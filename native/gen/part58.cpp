#include "game.hpp"
// inside 9162
double f25(Value w_7561, Value s2_7562) { Globals& G = *now_; 
double k_7563 = 0.0;
for (Walk t244(({ const Value t245 = w_7561; ({ const Value t246[] = {Value((num(s2_7562) - 20.0)), add(s2_7562, Value(20.0)), TX(47)}; invoke(t245, NM(74), SITE(156), t246, uint32_t(3)); }); })); t244.next();) { Value t_7564 = t244.now();
if (!truthy(get(t_7564, NM(76), SITE(157)))) {
(void)(k_7563 = ({ double t250 = k_7563; Jmax(t250, ({ Value t249 = ({ const Value t247[] = {Value((num(s2_7562) - num(get(t_7564, NM(77), SITE(158))))), Value((-1.0)), Value(15.0)}; call(G.ease_227, undefined, t247, uint32_t(3)); }); (num(t249) * (1.0 - num(({ const Value t248[] = {Value((num(s2_7562) - num(get(t_7564, NM(75), SITE(159))))), Value((-15.0)), Value(1.0)}; call(G.ease_227, undefined, t248, uint32_t(3)); })))); })); }));
}
}
if ((equal(get(get(w_7561, NM(78), SITE(160)), NM(49), SITE(161)), TX(42)) && (k_7563 < 0.4))) {
for (Walk t251(({ const Value t252 = w_7561; ({ const Value t253[] = {Value((num(s2_7562) - 20.0)), add(s2_7562, Value(20.0)), TX(48)}; invoke(t252, NM(74), SITE(162), t253, uint32_t(3)); }); })); t251.next();) { Value g_7565 = t251.now();
(void)(k_7563 = ({ double t257 = k_7563; Jmax(t257, ({ double t256 = (0.4 * num(({ const Value t254[] = {Value((num(s2_7562) - num(get(g_7565, NM(77), SITE(163))))), Value((-1.0)), Value(9.0)}; call(G.ease_227, undefined, t254, uint32_t(3)); }))); (t256 * (1.0 - num(({ const Value t255[] = {Value((num(s2_7562) - num(get(g_7565, NM(75), SITE(164))))), Value((-9.0)), Value(1.0)}; call(G.ease_227, undefined, t255, uint32_t(3)); })))); })); }));
}
}
return k_7563;
}
// onto 11336
Value f172(Value x_8665, Value f3_8666) { Globals& G = *now_; 
if (!truthy(G.c_436)) {
return call(f3_8666, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t1928 = equal(get(G.c_436, NM(327), SITE(1270)), Value(true)); !t1928 ? Value(t1928) : get(x_8665, NM(327), SITE(1271)); }))) {
{
Value was2_8670 = G.c_436;
(void)(G.c_436 = x_8665);
(void)({ const Value t1929 = global(NM(331), SITE(1272)); ({ const Value t1930[] = {x_8665}; invoke(t1929, NM(332), SITE(1273), t1930, uint32_t(1)); }); });
{ Finally fin_1931([&] {
(void)({ const Value t1932 = global(NM(331), SITE(1274)); ({ const Value t1933[] = {x_8665}; invoke(t1932, NM(75), SITE(1275), t1933, uint32_t(1)); }); });
(void)(G.c_436 = was2_8670);
});
{
return call(f3_8666, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
(void)(G.has_449 = false);
Value was_8667 = G.c_436; Value q2_8668 = listed({G.x0_437, G.y0_438, G.x1_439, G.y1_440, G.kx_444, G.ky_445}); Value l_8669 = ({ const Value t1934 = G.stack_446; ({ const Value t1935[] = {Value(0.0)}; invoke(t1934, NM(333), SITE(1276), t1935, uint32_t(1)); }); });
for (Walk t1936(G.NAMES_435); t1936.next();) { Value k_8671 = t1936.now();
(void)({ const Value t1937 = element(G.OWN2_466, k_8671); put(x_8665, k_8671, t1937); t1937; });
}
(void)(G.c_436 = x_8665);
(void)(G.x0_437 = (G.y0_438 = Value(1000000000.0)));
(void)(G.x1_439 = (G.y1_440 = Value((-1000000000.0))));
(void)(G.kx_444 = (G.ky_445 = Value(1.0)));
{ Finally fin_1938([&] {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
(void)(G.has_449 = false);
for (Walk t1939(G.NAMES_435); t1939.next();) { Value k_8672 = t1939.now();
(void)eraseAt(x_8665, k_8672);
}
(void)(G.c_436 = was_8667);
(void)({ const Value t1940 = q2_8668; const Value t1941 = listOf(t1940); G.x0_437 = element(t1941, 0.0); G.y0_438 = element(t1941, 1.0); G.x1_439 = element(t1941, 2.0); G.y1_440 = element(t1941, 3.0); G.kx_444 = element(t1941, 4.0); G.ky_445 = element(t1941, 5.0); t1940; });
(void)({ const double t1942 = 0.0; set(G.stack_446, NM(54), Value(t1942), SITE(1277)); t1942; });
(void)({ const Value t1943 = G.stack_446; ({ Arr* t1944 = array(1); spread(t1944, l_8669); const Value t1944r = invoke(t1943, NM(2), SITE(1278), t1944->a, uint32_t(t1944->n)); keep(t1944); t1944r; }); });
});
{
return call(f3_8666, undefined, nullptr, uint32_t(0));
}
}
}
// function 11707
Value w187(const Call& c) { Globals& G = *now_; (void)c;   const Value wide4_8868 = c.fn->held_()[0]; const Value b_8804 = c.fn->held_()[1]; const Value c2_8805 = c.fn->held_()[2]; const Value PX_8809 = c.fn->held_()[3]; const Value PY_8810 = c.fn->held_()[4]; const Value H6_8826 = c.fn->held_()[5];  Value p_8869 = c[0]; Value i_8870 = c[1]; 
double e_8871 = (num(wide4_8868) * (0.7 + (0.5 * num(({ const Value t2325[] = {get(b_8804, NM(135), SITE(1570)), Value(3121.0), Value((num(element(p_8869, 4.0)) / 40.0))}; call(G.noise_229, undefined, t2325, uint32_t(3)); }))))); double q2_8872 = (num(element(p_8869, 6.0)) * (1.0 + (e_8871 * 1.6)));
(void)({ const Value t2326 = c2_8805; const Value t2327 = element(t2326, (truthy(i_8870) ? TX(106) : TX(107))); ({ const Value t2328[] = {({ const Value t2329[] = {element(p_8869, 4.0), Value(q2_8872)}; call(PX_8809, undefined, t2329, uint32_t(2)); }), ({ const Value t2330[] = {add(H6_8826, Value(0.3)), Value(q2_8872)}; call(PY_8810, undefined, t2330, uint32_t(2)); })}; call(t2327, t2326, t2328, uint32_t(2)); }); });
return undefined;
}
// church 14152
Value f245(Value K_9333, Value x_9334, Value y_9335, Value m3_9336, Value o_9337) { Globals& G = *now_; 
const Value t3275 = K_9333; needObject(t3275); Value c2_9338 = get(t3275, NM(154), SITE(2116)); Value css12_9339 = get(t3275, NM(248), SITE(2117)); Value mixc17_9340 = get(t3275, NM(249), SITE(2118)); Value L3_9341 = get(t3275, NM(186), SITE(2119)); Value mat5_9343 = ({ const Value t3277 = get(o_9337, NM(255), SITE(2120)); truthy(t3277) ? t3277 : ({ const Value t3276[] = {K_9333}; call(G.near2_644, undefined, t3276, uint32_t(1)); }); }); Value fl_9344 = ({ const Value t3278 = L3_9341; ({ const Value t3279[] = {f246(12.0, o_9337)}; invoke(t3278, NM(279), SITE(2121), t3279, uint32_t(1)); }); }); Value wall5_9345 = ({ const Value t3280[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_9343, undefined, t3280, uint32_t(1)); }); double top3_9346 = (15.0 + (5.0 * num(f246(1.0, o_9337)))); double w_9347 = 4.4; Value onion2_9348 = ({ const Value t3281 = get(o_9337, NM(379), SITE(2122)); !t3281.none() ? t3281 : Value(less(f246(2.0, o_9337), Value(0.5), 0)); }); Value cap4_9349 = ({ const Value t3282[] = {(truthy(onion2_9348) ? (less(f246(3.0, o_9337), Value(0.5), 0) ? listed({Value(96.0), Value(142.0), Value(118.0)}) : listed({Value(128.0), Value(66.0), Value(54.0)})) : listed({Value(96.0), Value(84.0), Value(80.0)}))}; call(mat5_9343, undefined, t3282, uint32_t(1)); }); Value ink_9352 = ({ const Value t3283 = get(o_9337, NM(254), SITE(2123)); truthy(t3283) ? t3283 : get(K_9333, NM(254), SITE(2124)); }); bool snow2_9353 = less(get(K_9333, NM(347), SITE(2125)), Value(0.3), 1);
(void)({ const Value t3284 = ink_9352; set(c2_9338, NM(173), t3284, SITE(2126)); t3284; });
(void)({ const double t3285 = (less(m3_9336, Value(2.5), 1) ? 1.0 : 0.7); set(c2_9338, NM(177), Value(t3285), SITE(2127)); t3285; });

(void)({ const Value t3286 = c2_9338; invoke(t3286, NM(174), SITE(2128), nullptr, uint32_t(0)); });
(void)({ const Value t3287 = c2_9338; ({ const Value t3288[] = {f247((w_9347 - 0.3), x_9334, m3_9336), Value(f248(6.4, y_9335, m3_9336)), Value((15.0 * num(m3_9336))), Value((6.8 * num(m3_9336)))}; invoke(t3287, NM(229), SITE(2129), t3288, uint32_t(4)); }); });
(void)f249(wall5_9345, c2_9338, wall5_9345, fl_9344, css12_9339);
(void)({ const Value t3289 = c2_9338; invoke(t3289, NM(174), SITE(2130), nullptr, uint32_t(0)); });
(void)({ const Value t3290 = c2_9338; ({ const Value t3291[] = {f247((w_9347 - 0.4), x_9334, m3_9336), Value(f248(6.2, y_9335, m3_9336))}; invoke(t3290, NM(181), SITE(2131), t3291, uint32_t(2)); }); });
(void)({ const Value t3292 = c2_9338; ({ const Value t3293[] = {f247(w_9347, x_9334, m3_9336), Value(f248(11.4, y_9335, m3_9336))}; invoke(t3292, NM(180), SITE(2132), t3293, uint32_t(2)); }); });
(void)({ const Value t3294 = c2_9338; ({ const Value t3295[] = {f247((w_9347 + 13.0), x_9334, m3_9336), Value(f248(11.4, y_9335, m3_9336))}; invoke(t3294, NM(180), SITE(2133), t3295, uint32_t(2)); }); });
(void)({ const Value t3296 = c2_9338; ({ const Value t3297[] = {f247((w_9347 + 15.4), x_9334, m3_9336), Value(f248(6.2, y_9335, m3_9336))}; invoke(t3296, NM(180), SITE(2134), t3297, uint32_t(2)); }); });
(void)f249((snow2_9353 ? ({ const Value t3298[] = {({ const Value t3299[] = {get(L3_9341, NM(78), SITE(2135)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L3_9341, NM(278), SITE(2136))))))}; call(mixc17_9340, undefined, t3299, uint32_t(3)); })}; call(css12_9339, undefined, t3298, uint32_t(1)); }) : ({ const Value t3300[] = {listed({Value(112.0), Value(78.0), Value(64.0)})}; call(mat5_9343, undefined, t3300, uint32_t(1)); })), c2_9338, wall5_9345, fl_9344, css12_9339);
if (less(m3_9336, Value(0.8), 1)) {
{
(void)({ const Value t3308 = ({ const Value t3301[] = {({ const Value t3302[] = {({ const Value t3303[] = {({ const Value t3304 = L3_9341; ({ const Value t3305[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t3304, NM(282), SITE(2137), t3305, uint32_t(1)); }); }), get(L3_9341, NM(78), SITE(2138)), Value(0.3)}; call(mixc17_9340, undefined, t3303, uint32_t(3)); }), G.WARM7_639, Value((0.7 * num(({ const Value t3306 = L3_9341; ({ const Value t3307[] = {f246(13.0, o_9337), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t3306, NM(126), SITE(2139), t3307, uint32_t(4)); }); }))))}; call(mixc17_9340, undefined, t3302, uint32_t(3)); })}; call(css12_9339, undefined, t3301, uint32_t(1)); }); set(c2_9338, NM(25), t3308, SITE(2140)); t3308; });
{ double e_9360 = 0.0;
for (; (e_9360 < 4.0); (e_9360 = (e_9360 + 1.0))) {
{
(void)({ const Value t3310 = c2_9338; invoke(t3310, NM(174), SITE(2141), nullptr, uint32_t(0)); });
(void)({ const Value t3311 = c2_9338; ({ const Value t3312[] = {f247(((w_9347 + 2.0) + (e_9360 * 3.2)), x_9334, m3_9336), Value(f248(4.0, y_9335, m3_9336)), Value((0.9 * num(m3_9336))), Value((2.4 * num(m3_9336)))}; invoke(t3311, NM(229), SITE(2142), t3312, uint32_t(4)); }); });
(void)({ const Value t3313 = c2_9338; ({ const Value t3314[] = {f247(((w_9347 + 2.45) + (e_9360 * 3.2)), x_9334, m3_9336), Value(f248(4.0, y_9335, m3_9336)), Value((0.45 * num(m3_9336))), Value(M_PI), Value(0.0)}; invoke(t3313, NM(190), SITE(2143), t3314, uint32_t(5)); }); });
(void)({ const Value t3315 = c2_9338; invoke(t3315, NM(176), SITE(2144), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t3316 = c2_9338; invoke(t3316, NM(174), SITE(2145), nullptr, uint32_t(0)); });
(void)({ const Value t3317 = c2_9338; ({ const Value t3318[] = {f247(0.0, x_9334, m3_9336), Value(f248(top3_9346, y_9335, m3_9336)), Value((w_9347 * num(m3_9336))), Value(((top3_9346 + 0.4) * num(m3_9336)))}; invoke(t3317, NM(229), SITE(2146), t3318, uint32_t(4)); }); });
(void)f249(wall5_9345, c2_9338, wall5_9345, fl_9344, css12_9339);
(void)({ const Value t3319 = c2_9338; invoke(t3319, NM(174), SITE(2147), nullptr, uint32_t(0)); });
if (truthy(onion2_9348)) {
{
(void)({ const Value t3320 = c2_9338; ({ const Value t3321[] = {f247((-0.4), x_9334, m3_9336), Value(f248(top3_9346, y_9335, m3_9336))}; invoke(t3320, NM(181), SITE(2148), t3321, uint32_t(2)); }); });
(void)({ const Value t3322 = c2_9338; ({ const Value t3323[] = {f247((w_9347 + 0.4), x_9334, m3_9336), Value(f248(top3_9346, y_9335, m3_9336))}; invoke(t3322, NM(180), SITE(2149), t3323, uint32_t(2)); }); });
(void)({ const Value t3324 = c2_9338; ({ const Value t3325[] = {f247((w_9347 - 0.3), x_9334, m3_9336), Value(f248((top3_9346 + 0.8), y_9335, m3_9336))}; invoke(t3324, NM(180), SITE(2150), t3325, uint32_t(2)); }); });
(void)({ const Value t3326 = c2_9338; ({ const Value t3327[] = {f247((w_9347 + 1.2), x_9334, m3_9336), Value(f248((top3_9346 + 2.6), y_9335, m3_9336)), f247((w_9347 - 0.2), x_9334, m3_9336), Value(f248((top3_9346 + 4.0), y_9335, m3_9336)), f247(((w_9347 / 2.0) + 0.45), x_9334, m3_9336), Value(f248((top3_9346 + 4.9), y_9335, m3_9336))}; invoke(t3326, NM(228), SITE(2151), t3327, uint32_t(6)); }); });
(void)({ const Value t3328 = c2_9338; ({ const Value t3329[] = {f247(((w_9347 / 2.0) + 0.5), x_9334, m3_9336), Value(f248((top3_9346 + 6.0), y_9335, m3_9336))}; invoke(t3328, NM(180), SITE(2152), t3329, uint32_t(2)); }); });
(void)({ const Value t3330 = c2_9338; ({ const Value t3331[] = {f247(((w_9347 / 2.0) + 1.0), x_9334, m3_9336), Value(f248((top3_9346 + 6.8), y_9335, m3_9336)), f247(((w_9347 / 2.0) + 0.3), x_9334, m3_9336), Value(f248((top3_9346 + 7.4), y_9335, m3_9336)), f247((w_9347 / 2.0), x_9334, m3_9336), Value(f248((top3_9346 + 9.2), y_9335, m3_9336))}; invoke(t3330, NM(228), SITE(2153), t3331, uint32_t(6)); }); });
(void)({ const Value t3332 = c2_9338; ({ const Value t3333[] = {f247(((w_9347 / 2.0) - 0.3), x_9334, m3_9336), Value(f248((top3_9346 + 7.4), y_9335, m3_9336)), f247(((w_9347 / 2.0) - 1.0), x_9334, m3_9336), Value(f248((top3_9346 + 6.8), y_9335, m3_9336)), f247(((w_9347 / 2.0) - 0.5), x_9334, m3_9336), Value(f248((top3_9346 + 6.0), y_9335, m3_9336))}; invoke(t3332, NM(228), SITE(2154), t3333, uint32_t(6)); }); });
(void)({ const Value t3334 = c2_9338; ({ const Value t3335[] = {f247(((w_9347 / 2.0) - 0.45), x_9334, m3_9336), Value(f248((top3_9346 + 4.9), y_9335, m3_9336))}; invoke(t3334, NM(180), SITE(2155), t3335, uint32_t(2)); }); });
(void)({ const Value t3336 = c2_9338; ({ const Value t3337[] = {f247(0.2, x_9334, m3_9336), Value(f248((top3_9346 + 4.0), y_9335, m3_9336)), f247((-1.2), x_9334, m3_9336), Value(f248((top3_9346 + 2.6), y_9335, m3_9336)), f247(0.3, x_9334, m3_9336), Value(f248((top3_9346 + 0.8), y_9335, m3_9336))}; invoke(t3336, NM(228), SITE(2156), t3337, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t3338 = c2_9338; ({ const Value t3339[] = {f247((-0.5), x_9334, m3_9336), Value(f248(top3_9346, y_9335, m3_9336))}; invoke(t3338, NM(181), SITE(2157), t3339, uint32_t(2)); }); });
(void)({ const Value t3340 = c2_9338; ({ const Value t3341[] = {f247((w_9347 / 2.0), x_9334, m3_9336), Value(f248(((top3_9346 + 12.0) + (5.0 * num(f246(4.0, o_9337)))), y_9335, m3_9336))}; invoke(t3340, NM(180), SITE(2158), t3341, uint32_t(2)); }); });
(void)({ const Value t3342 = c2_9338; ({ const Value t3343[] = {f247((w_9347 + 0.5), x_9334, m3_9336), Value(f248(top3_9346, y_9335, m3_9336))}; invoke(t3342, NM(180), SITE(2159), t3343, uint32_t(2)); }); });
}
}
(void)f249(cap4_9349, c2_9338, wall5_9345, fl_9344, css12_9339);
double tip2_9355 = (truthy(onion2_9348) ? (top3_9346 + 9.2) : ((top3_9346 + 12.0) + (5.0 * num(f246(4.0, o_9337)))));
(void)({ const Value t3344 = c2_9338; invoke(t3344, NM(174), SITE(2160), nullptr, uint32_t(0)); });
(void)({ const Value t3345 = c2_9338; ({ const Value t3346[] = {f247((w_9347 / 2.0), x_9334, m3_9336), Value(f248(tip2_9355, y_9335, m3_9336))}; invoke(t3345, NM(181), SITE(2161), t3346, uint32_t(2)); }); });
(void)({ const Value t3347 = c2_9338; ({ const Value t3348[] = {f247((w_9347 / 2.0), x_9334, m3_9336), Value(f248((tip2_9355 + 1.7), y_9335, m3_9336))}; invoke(t3347, NM(180), SITE(2162), t3348, uint32_t(2)); }); });
if (less(m3_9336, Value(1.2), 1)) {
{
(void)({ const Value t3349 = c2_9338; ({ const Value t3350[] = {f247(((w_9347 / 2.0) - 0.5), x_9334, m3_9336), Value(f248((tip2_9355 + 1.1), y_9335, m3_9336))}; invoke(t3349, NM(181), SITE(2163), t3350, uint32_t(2)); }); });
(void)({ const Value t3351 = c2_9338; ({ const Value t3352[] = {f247(((w_9347 / 2.0) + 0.5), x_9334, m3_9336), Value(f248((tip2_9355 + 1.1), y_9335, m3_9336))}; invoke(t3351, NM(180), SITE(2164), t3352, uint32_t(2)); }); });
}
}
(void)({ const Value t3353 = c2_9338; invoke(t3353, NM(178), SITE(2165), nullptr, uint32_t(0)); });
if (less(m3_9336, Value(1.0), 1)) {
{
(void)({ const Value t3354 = c2_9338; invoke(t3354, NM(174), SITE(2166), nullptr, uint32_t(0)); });
(void)({ const Value t3355 = c2_9338; ({ const Value t3356[] = {f247((w_9347 / 2.0), x_9334, m3_9336), Value(f248((top3_9346 - 2.0), y_9335, m3_9336)), Value((1.1 * num(m3_9336))), Value(0.0), Value(G.TAU11_637)}; invoke(t3355, NM(190), SITE(2167), t3356, uint32_t(5)); }); });
(void)({ const Value t3358 = ({ const Value t3357[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_9343, undefined, t3357, uint32_t(1)); }); set(c2_9338, NM(25), t3358, SITE(2168)); t3358; });
(void)({ const Value t3359 = c2_9338; invoke(t3359, NM(176), SITE(2169), nullptr, uint32_t(0)); });
(void)({ const double t3360 = 0.7; set(c2_9338, NM(177), Value(t3360), SITE(2170)); t3360; });
(void)({ const Value t3361 = c2_9338; invoke(t3361, NM(178), SITE(2171), nullptr, uint32_t(0)); });
double t_9361 = ({ double t3362 = (num(get(get(K_9333, NM(146), SITE(2172)), NM(147), SITE(2173))) / 12.0); (t3362 * G.TAU11_637); }); double u_9362 = ({ Value t3363 = get(get(K_9333, NM(146), SITE(2174)), NM(147), SITE(2175)); (num(t3363) * G.TAU11_637); });
(void)({ const Value t3364 = c2_9338; invoke(t3364, NM(174), SITE(2176), nullptr, uint32_t(0)); });
(void)({ const Value t3365 = c2_9338; ({ const Value t3366[] = {f247((w_9347 / 2.0), x_9334, m3_9336), Value(f248((top3_9346 - 2.0), y_9335, m3_9336))}; invoke(t3365, NM(181), SITE(2177), t3366, uint32_t(2)); }); });
(void)({ const Value t3367 = c2_9338; ({ const Value t3368[] = {({ Value t3369 = f247((w_9347 / 2.0), x_9334, m3_9336); add(t3369, Value(((std::sin(t_9361) * 0.6) * num(m3_9336)))); }), Value(({ double t3370 = f248((top3_9346 - 2.0), y_9335, m3_9336); (t3370 - ((std::cos(t_9361) * 0.6) * num(m3_9336))); }))}; invoke(t3367, NM(180), SITE(2178), t3368, uint32_t(2)); }); });
(void)({ const Value t3371 = c2_9338; ({ const Value t3372[] = {f247((w_9347 / 2.0), x_9334, m3_9336), Value(f248((top3_9346 - 2.0), y_9335, m3_9336))}; invoke(t3371, NM(181), SITE(2179), t3372, uint32_t(2)); }); });
(void)({ const Value t3373 = c2_9338; ({ const Value t3374[] = {({ Value t3375 = f247((w_9347 / 2.0), x_9334, m3_9336); add(t3375, Value(((std::sin(u_9362) * 0.9) * num(m3_9336)))); }), Value(({ double t3376 = f248((top3_9346 - 2.0), y_9335, m3_9336); (t3376 - ((std::cos(u_9362) * 0.9) * num(m3_9336))); }))}; invoke(t3373, NM(180), SITE(2180), t3374, uint32_t(2)); }); });
(void)({ const Value t3377 = TX(141); set(c2_9338, NM(173), t3377, SITE(2181)); t3377; });
(void)({ const Value t3378 = c2_9338; invoke(t3378, NM(178), SITE(2182), nullptr, uint32_t(0)); });
(void)({ const Value t3379 = ink_9352; set(c2_9338, NM(173), t3379, SITE(2183)); t3379; });
(void)({ const Value t3384 = ({ const Value t3380[] = {({ const Value t3381[] = {({ const Value t3382 = L3_9341; ({ const Value t3383[] = {listed({Value(50.0), Value(58.0), Value(64.0)})}; invoke(t3382, NM(282), SITE(2184), t3383, uint32_t(1)); }); }), get(L3_9341, NM(78), SITE(2185)), Value(0.3)}; call(mixc17_9340, undefined, t3381, uint32_t(3)); })}; call(css12_9339, undefined, t3380, uint32_t(1)); }); set(c2_9338, NM(25), t3384, SITE(2186)); t3384; });
(void)({ const Value t3385 = c2_9338; ({ const Value t3386[] = {f247(((w_9347 / 2.0) - 0.5), x_9334, m3_9336), Value(f248((top3_9346 - 4.0), y_9335, m3_9336)), m3_9336, Value((1.7 * num(m3_9336)))}; invoke(t3385, NM(44), SITE(2187), t3386, uint32_t(4)); }); });
(void)({ const Value t3387 = c2_9338; invoke(t3387, NM(174), SITE(2188), nullptr, uint32_t(0)); });
(void)({ const Value t3388 = c2_9338; ({ const Value t3389[] = {f247(((w_9347 / 2.0) - 0.7), x_9334, m3_9336), Value(f248(2.0, y_9335, m3_9336)), Value((1.4 * num(m3_9336))), Value((2.4 * num(m3_9336)))}; invoke(t3388, NM(229), SITE(2189), t3389, uint32_t(4)); }); });
(void)({ const Value t3390 = c2_9338; ({ const Value t3391[] = {f247((w_9347 / 2.0), x_9334, m3_9336), Value(f248(2.0, y_9335, m3_9336)), Value((0.7 * num(m3_9336))), Value(M_PI), Value(0.0)}; invoke(t3390, NM(190), SITE(2190), t3391, uint32_t(5)); }); });
(void)({ const Value t3393 = ({ const Value t3392[] = {listed({Value(92.0), Value(64.0), Value(46.0)})}; call(mat5_9343, undefined, t3392, uint32_t(1)); }); set(c2_9338, NM(25), t3393, SITE(2191)); t3393; });
(void)({ const Value t3394 = c2_9338; invoke(t3394, NM(176), SITE(2192), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// strip5 15755
Value f262(double z1_9481, double h1_9482, double z2_9483, double h22_9484, Value col_9485, Value line8_9486, Value c2_9462, double n3_9474, Value XS_9473, Value PX_9467, Value PY_9468, Value css12_9463, Value K_9459, Value world_9466) { if (missing(line8_9486)) line8_9486 = Value(true); 
(void)({ const Value t3716 = c2_9462; invoke(t3716, NM(174), SITE(2430), nullptr, uint32_t(0)); });
{ double i_9487 = 0.0;
for (; (i_9487 <= n3_9474); (i_9487 = (i_9487 + 1.0))) {
{
Value X_9488 = element(XS_9473, i_9487);
(void)({ const Value t3718 = c2_9462; ({ const Value t3719[] = {({ const Value t3720[] = {X_9488, Value(z1_9481)}; call(PX_9467, undefined, t3720, uint32_t(2)); }), ({ const Value t3721[] = {add(f261(X_9488, world_9466), Value(h1_9482)), Value(z1_9481)}; call(PY_9468, undefined, t3721, uint32_t(2)); })}; invoke(t3718, NM(180), SITE(2431), t3719, uint32_t(2)); }); });
}
} }
{ double i_9489 = n3_9474;
for (; (i_9489 >= 0.0); (i_9489 = (i_9489 - 1.0))) {
{
Value X_9490 = element(XS_9473, i_9489);
(void)({ const Value t3723 = c2_9462; ({ const Value t3724[] = {({ const Value t3725[] = {X_9490, Value(z2_9483)}; call(PX_9467, undefined, t3725, uint32_t(2)); }), ({ const Value t3726[] = {add(f261(X_9490, world_9466), Value(h22_9484)), Value(z2_9483)}; call(PY_9468, undefined, t3726, uint32_t(2)); })}; invoke(t3723, NM(180), SITE(2432), t3724, uint32_t(2)); }); });
}
} }
(void)({ const Value t3727 = c2_9462; invoke(t3727, NM(179), SITE(2433), nullptr, uint32_t(0)); });
(void)({ const Value t3729 = ({ const Value t3728[] = {col_9485}; call(css12_9463, undefined, t3728, uint32_t(1)); }); set(c2_9462, NM(25), t3729, SITE(2434)); t3729; });
(void)({ const Value t3730 = c2_9462; invoke(t3730, NM(176), SITE(2435), nullptr, uint32_t(0)); });
if (truthy(line8_9486)) {
{
(void)({ const Value t3731 = get(K_9459, NM(254), SITE(2436)); set(c2_9462, NM(173), t3731, SITE(2437)); t3731; });
(void)({ const double t3732 = 0.9; set(c2_9462, NM(177), Value(t3732), SITE(2438)); t3732; });
(void)({ const Value t3733 = c2_9462; invoke(t3733, NM(178), SITE(2439), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// order3 19809
Value f376(double b_10251, Box* JOURNEYS_9857, Box* seed2_9853) { Globals& G = *now_; 
Value l_10252 = ({ const Value t5222 = JOURNEYS_9857->v; ({ const Value t5223[] = {Value(function(w377, "", 2, {}, 2))}; invoke(t5222, NM(16), SITE(3334), t5223, uint32_t(1)); }); });
{ double i_10255 = (num(lengthOf(l_10252, SITE(3335))) - 1.0);
for (; (i_10255 > 0.0); (i_10255 = (i_10255 - 1.0))) {
{
double k_10256 = std::floor(({ Value t5226 = ({ const Value t5225[] = {seed2_9853->v, Value(11.0), Value(b_10251), Value(i_10255)}; call(G.hash_228, undefined, t5225, uint32_t(4)); }); (num(t5226) * (i_10255 + 1.0)); }));
(void)({ const Value t5227 = listed({element(l_10252, k_10256), element(l_10252, i_10255)}); const Value t5228 = listOf(t5227); ({ const Value t5229 = element(t5228, 0.0); put(l_10252, Value(i_10255), t5229); t5229; }); ({ const Value t5230 = element(t5228, 1.0); put(l_10252, Value(k_10256), t5230); t5230; }); t5227; });
}
} }
return l_10252;
}
// function 19846
Value w394(const Call& c) { (void)c;   Box* REG_9856 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10301 = c[0]; 
return f374(q2_10301, TX(224), REG_9856);
}
// bone2 21027
Value f483(Value p_10762, double t_10763, Value col_10764, Value c2_10740, bool big3_10754, Value ink_10743, double w_10744) { Globals& G = *now_; 
(void)({ const Value t6165 = TX(86); set(c2_10740, NM(172), t6165, SITE(4041)); t6165; });
(void)({ const Value t6166[] = {c2_10740, p_10762}; call(G.line2_830, undefined, t6166, uint32_t(2)); });
if (big3_10754) {
{
(void)({ const Value t6167 = ink_10743; set(c2_10740, NM(173), t6167, SITE(4042)); t6167; });
(void)({ const double t6168 = (t_10763 + (1.5 * w_10744)); set(c2_10740, NM(177), Value(t6168), SITE(4043)); t6168; });
(void)({ const Value t6169 = c2_10740; invoke(t6169, NM(178), SITE(4044), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6170 = col_10764; set(c2_10740, NM(173), t6170, SITE(4045)); t6170; });
(void)({ const Value t6172 = ({ const Value t6171[] = {Value(t_10763), Value(w_10744)}; call(G.max_818, undefined, t6171, uint32_t(2)); }); set(c2_10740, NM(177), t6172, SITE(4046)); t6172; });
(void)({ const Value t6173 = c2_10740; invoke(t6173, NM(178), SITE(4047), nullptr, uint32_t(0)); });
return undefined;
}
// limb6 21763
Value f513(Value l_11027, double t_11028, Value col_11029, Value c2_11012, Value line8_11016, double w_11015, Value tone3_11017) { 
(void)({ const Value t6824 = TX(86); set(c2_11012, NM(172), t6824, SITE(4632)); t6824; });
(void)({ const Value t6825 = c2_11012; invoke(t6825, NM(174), SITE(4633), nullptr, uint32_t(0)); });
(void)({ const Value t6826 = l_11027; ({ const Value t6827[] = {Value(function(w514, "", 2, {c2_11012}, 2))}; invoke(t6826, NM(21), SITE(4634), t6827, uint32_t(1)); }); });
(void)({ const Value t6828 = line8_11016; set(c2_11012, NM(173), t6828, SITE(4635)); t6828; });
(void)({ const double t6829 = (t_11028 + (1.6 * w_11015)); set(c2_11012, NM(177), Value(t6829), SITE(4636)); t6829; });
(void)({ const Value t6830 = c2_11012; invoke(t6830, NM(178), SITE(4637), nullptr, uint32_t(0)); });
(void)({ const Value t6832 = ({ const Value t6831[] = {col_11029}; call(tone3_11017, undefined, t6831, uint32_t(1)); }); set(c2_11012, NM(173), t6832, SITE(4638)); t6832; });
(void)({ const double t6833 = t_11028; set(c2_11012, NM(177), Value(t6833), SITE(4639)); t6833; });
(void)({ const Value t6834 = c2_11012; invoke(t6834, NM(178), SITE(4640), nullptr, uint32_t(0)); });
return undefined;
}
// handfan 27018
Value w633(const Call& c) { (void)c;   const Value area5_11545 = c.fn->held_()[0]; const Value x_11550 = c.fn->held_()[1]; const Value y_11551 = c.fn->held_()[2]; const Value it_11552 = c.fn->held_()[3];   
(void)({ const Value t8437[] = {listed({listed({x_11550, y_11551}), listed({add(x_11550, Value(0.2)), add(y_11551, Value(0.14))}), listed({add(x_11550, Value(0.06)), add(y_11551, Value(0.24))}), listed({Value((num(x_11550) - 0.06)), add(y_11551, Value(0.2))})}), it_11552}; call(area5_11545, undefined, t8437, uint32_t(2)); });
return undefined;
}
// trumpet 27086
Value w650(const Call& c) { (void)c;   const Value S37_11547 = c.fn->held_()[0]; const Value tint4_11542 = c.fn->held_()[1]; const Value area5_11545 = c.fn->held_()[2]; const Value line8_11543 = c.fn->held_()[3]; const Value c2_11539 = c.fn->held_()[4]; const Value w_11540 = c.fn->held_()[5];   
(void)({ Value t8529 = listed({listed({add(element(S37_11547, 0.0), Value(0.14)), add(element(S37_11547, 1.0), Value(0.16))}), listed({add(element(S37_11547, 0.0), Value(0.55)), add(element(S37_11547, 1.0), Value(0.14))})}); f580(t8529, 0.035, ({ const Value t8528[] = {TX(458)}; call(tint4_11542, undefined, t8528, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ const Value t8530[] = {listed({listed({add(element(S37_11547, 0.0), Value(0.52)), add(element(S37_11547, 1.0), Value(0.15))}), listed({add(element(S37_11547, 0.0), Value(0.66)), add(element(S37_11547, 1.0), Value(0.23))}), listed({add(element(S37_11547, 0.0), Value(0.66)), add(element(S37_11547, 1.0), Value(0.05))})}), ({ const Value t8531[] = {TX(458)}; call(tint4_11542, undefined, t8531, uint32_t(1)); })}; call(area5_11545, undefined, t8530, uint32_t(2)); });
return undefined;
}
// gongs 27127
Value w661(const Call& c) { (void)c;   const Value tint4_11542 = c.fn->held_()[0]; const Value disc_11546 = c.fn->held_()[1]; const Value line8_11543 = c.fn->held_()[2]; const Value c2_11539 = c.fn->held_()[3]; const Value w_11540 = c.fn->held_()[4]; const Value area5_11545 = c.fn->held_()[5];   
(void)({ Value t8579 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f580(t8579, 0.03, ({ const Value t8578[] = {TX(466)}; call(tint4_11542, undefined, t8578, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ Value t8581 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f580(t8581, 0.03, ({ const Value t8580[] = {TX(466)}; call(tint4_11542, undefined, t8580, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)f579(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t8582[] = {TX(467)}; call(tint4_11542, undefined, t8582, uint32_t(1)); }), undefined, area5_11545);
{ double i_11608 = 0.0;
for (; (i_11608 < 4.0); (i_11608 = (i_11608 + 1.0))) {
(void)({ const Value t8584[] = {Value((0.2 + (i_11608 * 0.15))), Value(0.6), Value(0.065), ({ const Value t8585[] = {TX(468)}; call(tint4_11542, undefined, t8585, uint32_t(1)); })}; call(disc_11546, undefined, t8584, uint32_t(4)); });
} }
return undefined;
}
// st5 27610
Value f686(Value l_11794, double w_11795, double w2_11796, bool near13_11647, double m3_11640, Box* c2_11631, bool close3_11648, Value q2_11637, Value rings4_11790) { Globals& G = *now_; if (missing(w2_11796)) w2_11796 = (w_11795 * 0.35); 
double n3_11797 = (near13_11647 ? 7.0 : 4.0); Value pts3_11799 = Value(array()); Value ws_11800 = Value(array());
{ double i_11803 = 0.0;
for (; (i_11803 <= n3_11797); (i_11803 = (i_11803 + 1.0))) {
{
(void)({ const Value t9237 = pts3_11799; ({ const Value t9238[] = {f687((i_11803 / n3_11797), l_11794)}; invoke(t9237, NM(2), SITE(6075), t9238, uint32_t(1)); }); });
(void)({ const Value t9239 = ws_11800; ({ const Value t9240[] = {Value((num(({ const Value t9241[] = {({ const Value t9242[] = {Value(w_11795), Value(w2_11796), Value((i_11803 / n3_11797))}; call(G.mix3_225, undefined, t9242, uint32_t(3)); }), Value((0.9 / m3_11640))}; call(G.max3_1029, undefined, t9241, uint32_t(2)); })) / 2.0))}; invoke(t9239, NM(2), SITE(6076), t9240, uint32_t(1)); }); });
}
} }
(void)f676(c2_11631->v, pts3_11799, ws_11800);
if ((((close3_11648 && !truthy(get(q2_11637, NM(787), SITE(6077)))) && !equal(get(q2_11637, NM(815), SITE(6078)), TX(523))) && !equal(get(q2_11637, NM(815), SITE(6079)), TX(492)))) {
{ double i_11804 = 1.0;
for (; (i_11804 < 8.0); (i_11804 = (i_11804 + 1.0))) {
{
double t_11805 = (i_11804 / 9.0); Value p_11806 = f687(t_11805, l_11794); double r_11807 = (num(({ const Value t9244[] = {Value(w_11795), Value(w2_11796), Value(t_11805)}; call(G.mix3_225, undefined, t9244, uint32_t(3)); })) * 0.42);
(void)({ const Value t9245 = rings4_11790; ({ const Value t9246[] = {listed({Value((num(element(p_11806, 0.0)) - r_11807)), Value((num(element(p_11806, 1.0)) - (r_11807 * 0.4))), add(element(p_11806, 0.0), Value(r_11807)), add(element(p_11806, 1.0), Value((r_11807 * 0.4)))})}; invoke(t9245, NM(2), SITE(6080), t9246, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// at15 28073
Value f710(double t_11925, Value crest2_11700) { 
double u_11926 = (1.0 - t_11925);
return listed({Value(({ double t9690 = ({ double t9689 = ((u_11926 * u_11926) * num(element(crest2_11700, 0.0))); (t9689 + (((2.0 * u_11926) * t_11925) * num(element(crest2_11700, 2.0)))); }); (t9690 + ((t_11925 * t_11925) * num(element(crest2_11700, 4.0)))); })), Value(({ double t9692 = ({ double t9691 = ((u_11926 * u_11926) * num(element(crest2_11700, 1.0))); (t9691 + (((2.0 * u_11926) * t_11925) * num(element(crest2_11700, 3.0)))); }); (t9692 + ((t_11925 * t_11925) * num(element(crest2_11700, 5.0)))); }))});
}
// function 30565
Value w777(const Call& c) { Globals& G = *now_; (void)c;   const Value i_12595 = c.fn->held_()[0]; const Value side7_12606 = c.fn->held_()[1];  Value X_12608 = c[0]; 
return Value((({ double t12346 = ((num(X_12608) - num(get(i_12595, NM(77), SITE(8013)))) * num(side7_12606)); less(Value(t12346), add(get(G.STOP_774, NM(522), SITE(8014)), Value(2.0)), 1); }) && ({ Value t12348 = ({ const Value t12347[] = {Value((num(X_12608) - num(get(i_12595, NM(77), SITE(8015)))))}; call(G.abs4_1152, undefined, t12347, uint32_t(1)); }); less(t12348, add(get(G.STOP_774, NM(125), SITE(8016)), Value(30.0)), 0); })));
}
// text 31815
Value w834(const Call& c) { (void)c;   const Value N8_12902 = c.fn->held_()[0]; const double x02_12915 = num(c.fn->held_()[1]); const Value z_12916 = c.fn->held_()[2]; const Value y2_12965 = c.fn->held_()[3];  Value t2_12973 = c[0]; Value x_12974 = c[1]; Value u_12975 = c[2]; Value h4_12976 = c[3]; Value f3_12977 = c[4]; Value w_12978 = c[5]; Value a2_12979 = c[6]; 
return ({ const Value t13291 = N8_12902; ({ const Value t13292[] = {t2_12973, Value((x02_12915 + (num(x_12974) * num(z_12916)))), add(y2_12965, Value((num(u_12975) * num(z_12916)))), Value((num(h4_12976) * num(z_12916))), f3_12977, w_12978, a2_12979}; invoke(t13291, NM(37), SITE(8620), t13292, uint32_t(7)); }); });
}
// lines 31976
Value w859(const Call& c) { (void)c; Value self = c.self;  const Value c2_13087 = c.fn->held_()[0]; const Value css12_13089 = c.fn->held_()[1]; const Value mixc17_13090 = c.fn->held_()[2]; const Value line8_13095 = c.fn->held_()[3];  Value p_13119 = c[0]; Value t13523 = c[1]; if (t13523.undef()) t13523 = Value(0.8); Value w_13120 = t13523; Value t13524 = c[2]; if (t13524.undef()) t13524 = Value(0.7); Value al_13121 = t13524; Value col_13122 = c[3]; 
(void)({ const Value t13525 = c2_13087; invoke(t13525, NM(174), SITE(8778), nullptr, uint32_t(0)); });
for (Walk t13526(p_13119); t13526.next();) { Value l_13123 = t13526.now();
(void)({ const Value t13527 = l_13123; ({ const Value t13528[] = {Value(function(w860, "", 2, {c2_13087, self}, 2))}; invoke(t13527, NM(21), SITE(8779), t13528, uint32_t(1)); }); });
}
(void)({ const Value t13532 = ({ const Value t13529[] = {({ const Value t13531 = col_13122; truthy(t13531) ? t13531 : ({ const Value t13530[] = {line8_13095, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc17_13090, undefined, t13530, uint32_t(3)); }); }), al_13121}; call(css12_13089, undefined, t13529, uint32_t(2)); }); set(c2_13087, NM(173), t13532, SITE(8780)); t13532; });
(void)({ const Value t13533 = w_13120; set(c2_13087, NM(177), t13533, SITE(8781)); t13533; });
(void)({ const Value t13534 = c2_13087; invoke(t13534, NM(178), SITE(8782), nullptr, uint32_t(0)); });
return undefined;
}
// slab3 32684
Value f889(Value xa_13290, Value xb_13291, Value za_13292, Value zb_13293, Value q2_13294, Value al_13295, Value X02_13263, Value X12_13264, Value c2_13256, Value css12_13258, Value PX_13261, Value PY_13262, Value world_13257) { Globals& G = *now_; if (missing(al_13295)) al_13295 = Value(1.0); 
if ((less(xb_13291, X02_13263, 0) || less(xa_13290, X12_13264, 1))) {
return undefined;
}
(void)({ const Value t13961 = c2_13256; invoke(t13961, NM(174), SITE(9099), nullptr, uint32_t(0)); });
(void)({ const Value t13962 = c2_13256; ({ Arr* t13963 = array(1); spread(t13963, f886(xa_13290, za_13292, PX_13261, PY_13262, world_13257)); const Value t13963r = invoke(t13962, NM(181), SITE(9100), t13963->a, uint32_t(t13963->n)); keep(t13963); t13963r; }); });
(void)({ const Value t13964 = c2_13256; ({ Arr* t13965 = array(1); spread(t13965, f886(xb_13291, za_13292, PX_13261, PY_13262, world_13257)); const Value t13965r = invoke(t13964, NM(180), SITE(9101), t13965->a, uint32_t(t13965->n)); keep(t13965); t13965r; }); });
(void)({ const Value t13966 = c2_13256; ({ Arr* t13967 = array(1); spread(t13967, f886(xb_13291, zb_13293, PX_13261, PY_13262, world_13257)); const Value t13967r = invoke(t13966, NM(180), SITE(9102), t13967->a, uint32_t(t13967->n)); keep(t13967); t13967r; }); });
(void)({ const Value t13968 = c2_13256; ({ Arr* t13969 = array(1); spread(t13969, f886(xa_13290, zb_13293, PX_13261, PY_13262, world_13257)); const Value t13969r = invoke(t13968, NM(180), SITE(9103), t13969->a, uint32_t(t13969->n)); keep(t13969); t13969r; }); });
(void)({ const Value t13970 = c2_13256; invoke(t13970, NM(179), SITE(9104), nullptr, uint32_t(0)); });
(void)({ const Value t13972 = ({ const Value t13971[] = {q2_13294, al_13295}; call(css12_13258, undefined, t13971, uint32_t(2)); }); set(c2_13256, NM(25), t13972, SITE(9105)); t13972; });
(void)({ const Value t13973[] = {Value(function(w890, "", 0, {c2_13256}, 2))}; call(G.plain_468, undefined, t13973, uint32_t(1)); });
return undefined;
}
Value w889(const Call& c) { (void)c; const Value X02_13263 = c.fn->held_()[0]; const Value X12_13264 = c.fn->held_()[1]; const Value c2_13256 = c.fn->held_()[2]; const Value css12_13258 = c.fn->held_()[3]; const Value PX_13261 = c.fn->held_()[4]; const Value PY_13262 = c.fn->held_()[5]; const Value world_13257 = c.fn->held_()[6]; return Value(f889(c[0], c[1], c[2], c[3], c[4], c[5], X02_13263, X12_13264, c2_13256, css12_13258, PX_13261, PY_13262, world_13257)); }
// show4 32733
Value f895(double z_13331, double x02_13332, Value x12_13333, Value draw4_13334, Value box10_13320, Value out10_13321, Value c2_13312) { 
Value B13_13335 = ({ const Value t14020[] = {Value(z_13331)}; call(box10_13320, undefined, t14020, uint32_t(1)); });
if (truthy(({ const Value t14021 = B13_13335; ({ const Value t14022[] = {Value(x02_13332), x12_13333}; invoke(t14021, NM(905), SITE(9142), t14022, uint32_t(2)); }); }))) {
(void)({ const Value t14023 = out10_13321; ({ const Value t14024[] = {listed({Value(z_13331), Value(function(w896, "", 0, {c2_13312, draw4_13334, B13_13335}, 2))})}; invoke(t14023, NM(2), SITE(9143), t14024, uint32_t(1)); }); });
}
return undefined;
}
// function 33472
Value w985(const Call& c) { (void)c;     Value a2_13639 = c[0]; 
return ({ const Value t15224 = a2_13639; ({ const Value t15225[] = {Value(1.0)}; invoke(t15224, NM(951), SITE(9789), t15225, uint32_t(1)); }); });
}
// function 33616
static Sleeper g1010(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13690 = c[0]; 
Value a2_13691 = ({ const Value t15505 = S37_13690; ({ const Value t15506[] = {({ Obj* t15507 = object(9); copyInto(t15507, ({ const Value t15508 = S37_13690; ({ const Value t15509[] = {TX(715)}; invoke(t15508, NM(936), SITE(9983), t15509, uint32_t(1)); }); })); t15507->put(NM(86), TX(1045)); t15507->put(NM(92), TX(1045)); t15507->put(NM(84), TX(1046)); t15507->put(NM(696), Value(1.0)); t15507->put(NM(98), Value(0.0)); t15507->put(NM(95), Value(0.0)); t15507->put(NM(88), Value(0.0)); t15507->put(NM(159), Value(0.0)); Value{t15507}; }), TX(12)}; invoke(t15505, NM(947), SITE(9984), t15506, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15510 = a2_13691; ({ const Value t15511[] = {get(S37_13690, NM(7), SITE(9985)), get(S37_13690, NM(133), SITE(9986))}; invoke(t15510, NM(945), SITE(9987), t15511, uint32_t(2)); }); })});
Value k_13692 = ({ const Value t15512[] = {S37_13690, listed({TX(943), TX(1000), TX(762)}), Value(2.0), TX(9), Value(0.7)}; call(G.group_1287, undefined, t15512, uint32_t(5)); });
(void)(co_await Each{({ const Value t15513 = S37_13690; ({ Arr* t15514 = array(1); spread(t15514, ({ const Value t15515 = k_13692; ({ const Value t15516[] = {Value(function(w1011, "", 2, {S37_13690}, 2))}; invoke(t15515, NM(16), SITE(9988), t15516, uint32_t(1)); }); })); const Value t15514r = invoke(t15513, NM(285), SITE(9989), t15514->a, uint32_t(t15514->n)); keep(t15514); t15514r; }); })});
(void)({ const Value t15517 = k_13692; ({ const Value t15518[] = {Value(function(w1012, "", 1, {}, 2))}; invoke(t15517, NM(21), SITE(9990), t15518, uint32_t(1)); }); });
(void)({ const double t15519 = 1.0; set(a2_13691, NM(139), Value(t15519), SITE(9991)); t15519; });
(void)(co_await Each{({ const Value t15520 = S37_13690; ({ const Value t15521[] = {({ const Value t15522 = a2_13691; ({ const Value t15523[] = {TX(835), Value(2.5)}; invoke(t15522, NM(949), SITE(9992), t15523, uint32_t(2)); }); }), ({ const Value t15524 = element(k_13692, 0.0); ({ const Value t15525[] = {TX(661), Value(2.5), made(SHAPE(118), {TX(63)})}; invoke(t15524, NM(949), SITE(9993), t15525, uint32_t(3)); }); }), ({ const Value t15526 = element(k_13692, 1.0); ({ const Value t15527[] = {TX(776), Value(2.5)}; invoke(t15526, NM(949), SITE(9994), t15527, uint32_t(2)); }); })}; invoke(t15520, NM(285), SITE(9995), t15521, uint32_t(3)); }); })});
(void)({ const Value t15528 = S37_13690; ({ const Value t15529[] = {TX(1014), Value((-20.0)), element(k_13692, 1.0)}; invoke(t15528, NM(930), SITE(9996), t15529, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15530 = S37_13690; ({ const Value t15531[] = {({ const Value t15532 = a2_13691; ({ const Value t15533[] = {TX(1047), Value(3.0)}; invoke(t15532, NM(949), SITE(9997), t15533, uint32_t(2)); }); }), ({ const Value t15534 = element(k_13692, 0.0); ({ const Value t15535[] = {TX(1047), Value(3.0), made(SHAPE(118), {TX(63)})}; invoke(t15534, NM(949), SITE(9998), t15535, uint32_t(3)); }); }), ({ const Value t15536 = element(k_13692, 1.0); ({ const Value t15537[] = {TX(861), Value(3.0)}; invoke(t15536, NM(949), SITE(9999), t15537, uint32_t(2)); }); })}; invoke(t15530, NM(285), SITE(10000), t15531, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15538 = a2_13691; ({ const Value t15539[] = {TX(717), Value(5.0), made(SHAPE(118), {TX(737)})}; invoke(t15538, NM(949), SITE(10001), t15539, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15540 = S37_13690; ({ Arr* t15541 = array(2); t15541->push(({ const Value t15542 = a2_13691; ({ const Value t15543[] = {Value((-1.0))}; invoke(t15542, NM(951), SITE(10002), t15543, uint32_t(1)); }); })); spread(t15541, ({ const Value t15544 = k_13692; ({ const Value t15545[] = {Value(function(w1013, "", 1, {}, 2))}; invoke(t15544, NM(16), SITE(10003), t15545, uint32_t(1)); }); })); const Value t15541r = invoke(t15540, NM(285), SITE(10004), t15541->a, uint32_t(t15541->n)); keep(t15541); t15541r; }); })});
co_return undefined;
}
Value w1010(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1010(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34034
Value w1079(const Call& c) { (void)c;     Value S37_13833 = c[0]; 
return ({ Obj* t16386 = object(3); copyInto(t16386, ({ const Value t16387 = S37_13833; ({ const Value t16388[] = {TX(762)}; invoke(t16387, NM(936), SITE(10615), t16388, uint32_t(1)); }); })); t16386->put(NM(98), Value(4.0)); t16386->put(NM(99), ({ const Value t16389 = S37_13833; ({ const Value t16390[] = {TX(885), TX(996), TX(884)}; invoke(t16389, NM(946), SITE(10616), t16390, uint32_t(3)); }); })); Value{t16386}; });
}
// pose3 35637
Value f1287(Value p_14294, Value secs2_14295, Value o_14296, Value S37_14282, Value a2_14287) { if (missing(o_14296)) o_14296 = Value(object()); 
Value t0_14297 = get(S37_14282, NM(147), SITE(13018));
return ({ const Value t19905 = a2_14287; ({ const Value t19906[] = {p_14294, Value(function(w1288, "", 0, {S37_14282, t0_14297, secs2_14295}, 2)), ({ Obj* t19907 = object(2); t19907->put(NM(3), Value(60.0)); copyInto(t19907, o_14296); Value{t19907}; })}; invoke(t19905, NM(949), SITE(13019), t19906, uint32_t(3)); }); });
}
// function 35904
static Sleeper g1315(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14372 = c[0]; 
Value a2_14373 = ({ const Value t20327 = S37_14372; ({ const Value t20328[] = {({ const Value t20329 = S37_14372; ({ const Value t20330[] = {TX(1000), TX(39), TX(715), TX(765)}; invoke(t20329, NM(946), SITE(13241), t20330, uint32_t(4)); }); }), TX(12)}; invoke(t20327, NM(947), SITE(13242), t20328, uint32_t(2)); }); }); Value b_14374 = (truthy(({ const Value t20335 = S37_14372; ({ const Value t20336[] = {Value(0.5)}; invoke(t20335, NM(236), SITE(13245), t20336, uint32_t(1)); }); })) ? ({ const Value t20331 = S37_14372; ({ const Value t20332[] = {({ const Value t20333 = S37_14372; ({ const Value t20334[] = {TX(943), TX(715)}; invoke(t20333, NM(946), SITE(13243), t20334, uint32_t(2)); }); }), TX(12)}; invoke(t20331, NM(947), SITE(13244), t20332, uint32_t(2)); }); }) : null);
if (truthy(b_14374)) {
(void)({ const Value t20337 = S37_14372; ({ const Value t20338[] = {({ const Value t20339 = b_14374; ({ const Value t20340[] = {Value((G.SCOPE_1264 - 1.6)), Value(27.0)}; invoke(t20339, NM(945), SITE(13246), t20340, uint32_t(2)); }); })}; invoke(t20337, NM(332), SITE(13247), t20338, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t20341 = a2_14373; ({ const Value t20342[] = {Value((G.SCOPE_1264 - 0.55)), Value(27.35)}; invoke(t20341, NM(945), SITE(13248), t20342, uint32_t(2)); }); })});
(void)({ const double t20343 = 1.0; set(a2_14373, NM(139), Value(t20343), SITE(13249)); t20343; });
if (less(get(a2_14373, NM(158), SITE(13250)), Value(0.8), 0)) {
(void)({ const double t20344 = 0.0; set(a2_14373, NM(665), Value(t20344), SITE(13251)); t20344; });
}
(void)({ const Value t20345 = S37_14372; ({ const Value t20346[] = {TX(1007), Value((-28.0)), a2_14373}; invoke(t20345, NM(930), SITE(13252), t20346, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20347 = a2_14373; ({ const Value t20348[] = {TX(725), Value(1.0)}; invoke(t20347, NM(949), SITE(13253), t20348, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20349 = a2_14373; ({ const Value t20350[] = {TX(1016), ({ const Value t20351 = S37_14372; ({ const Value t20352[] = {Value(9.0), Value(18.0)}; invoke(t20351, NM(140), SITE(13254), t20352, uint32_t(2)); }); })}; invoke(t20349, NM(949), SITE(13255), t20350, uint32_t(2)); }); })});
if (truthy(b_14374)) {
{
(void)({ const double t20353 = 1.0; set(b_14374, NM(139), Value(t20353), SITE(13256)); t20353; });
(void)(co_await Each{({ const Value t20354 = S37_14372; ({ const Value t20355[] = {({ const Value t20356 = a2_14373; ({ const Value t20357[] = {TX(511), Value(2.4)}; invoke(t20356, NM(949), SITE(13257), t20357, uint32_t(2)); }); }), ({ const Value t20358 = b_14374; ({ const Value t20359[] = {TX(1015), Value(1.6)}; invoke(t20358, NM(949), SITE(13258), t20359, uint32_t(2)); }); })}; invoke(t20354, NM(285), SITE(13259), t20355, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t20360 = S37_14372; ({ Arr* t20361 = array(2); t20361->push(({ const Value t20362 = a2_14373; ({ const Value t20363[] = {Value((-1.0))}; invoke(t20362, NM(951), SITE(13260), t20363, uint32_t(1)); }); })); spread(t20361, (truthy(b_14374) ? listed({({ const Value t20364 = b_14374; ({ const Value t20365[] = {Value((-1.0))}; invoke(t20364, NM(951), SITE(13261), t20365, uint32_t(1)); }); })}) : Value(array()))); const Value t20361r = invoke(t20360, NM(285), SITE(13262), t20361->a, uint32_t(t20361->n)); keep(t20361); t20361r; }); })});
co_return undefined;
}
Value w1315(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1315(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonRest 36380
Value f1368(Value P15_14535) { Globals& G = *now_; 

(void)({ Value t21319 = made(SHAPE(285), {listed({TX(712), TX(721), TX(66)}), Value(1.0)}); f1369(TX(1289), 0.0, t21319, Value(function(w1372, "", 1, {}, 0)), P15_14535); });
(void)({ Value t21320 = made(SHAPE(286), {listed({TX(712), TX(721), TX(702)}), Value(6.0)}); f1369(TX(1290), 0.0, t21320, Value(function(w1373, "", 1, {}, 0)), P15_14535); });
(void)({ Value t21321 = made(SHAPE(286), {listed({TX(712), TX(721), TX(702)}), Value(8.0)}); f1369(TX(1291), 1.0, t21321, Value(function(w1374, "", 1, {}, 0)), P15_14535); });
(void)({ Value t21322 = made(SHAPE(286), {listed({TX(66), TX(721), TX(712)}), Value(4.0)}); f1369(TX(1292), 1.0, t21322, Value(function(w1375, "", 1, {}, 0)), P15_14535); });
(void)({ Value t21324 = made(SHAPE(287), {TX(703)}); f1370(TX(1293), 0.0, t21324, ({ const Value t21323[] = {made(SHAPE(277), {listed({TX(715), TX(943), TX(1000), TX(765), TX(762)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1221), TX(719), TX(1294)}), listed({TX(1065), TX(664), TX(1295)}), listed({TX(1065), TX(859), TX(1296)})})})}; call(G.meal_1295, undefined, t21323, uint32_t(1)); }), P15_14535); });
(void)({ Value t21326 = made(SHAPE(287), {TX(703)}); f1370(TX(1297), 0.0, t21326, ({ const Value t21325[] = {made(SHAPE(288), {listed({TX(39), TX(714), TX(715), TX(943)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(1065), TX(859), TX(1298)}), listed({TX(1221), TX(719), TX(450)})})})}; call(G.meal_1295, undefined, t21325, uint32_t(1)); }), P15_14535); });
(void)({ Value t21328 = made(SHAPE(287), {TX(703)}); f1370(TX(1299), 0.0, t21328, ({ const Value t21327[] = {made(SHAPE(288), {listed({TX(722), TX(1043), TX(732)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1221), TX(880), TX(1300)}), listed({TX(1065), TX(737), TX(884)})})})}; call(G.meal_1295, undefined, t21327, uint32_t(1)); }), P15_14535); });
(void)({ Value t21330 = made(SHAPE(287), {TX(703)}); f1370(TX(1301), 1.0, t21330, ({ const Value t21329[] = {made(SHAPE(288), {listed({TX(39), TX(714), TX(715)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1066), TX(736)}), listed({TX(921), TX(736)}), listed({TX(1065), TX(737), TX(1296)})})})}; call(G.meal_1295, undefined, t21329, uint32_t(1)); }), P15_14535); });
(void)({ Value t21331 = made(SHAPE(287), {TX(703)}); f1370(TX(1302), 0.0, t21331, Value(function(w1376, "", 1, {}, 0)), P15_14535); });
(void)({ Value t21332 = made(SHAPE(287), {TX(703)}); f1370(TX(1303), 0.0, t21332, Value(function(w1377, "", 1, {}, 0)), P15_14535); });
(void)({ Value t21333 = made(SHAPE(287), {TX(703)}); f1370(TX(1304), 2.0, t21333, Value(function(w1378, "", 1, {}, 0)), P15_14535); });
(void)({ Value t21334 = made(SHAPE(289), {TX(66), Value(1.0), TX(1306)}); f1370(TX(1305), 1.0, t21334, Value(function(w1379, "", 1, {}, 0)), P15_14535); });
(void)({ Value t21335 = made(SHAPE(290), {get(G.WC_1260, NM(886), SITE(13903)), TX(66), Value(1.0)}); f1370(TX(1307), 0.0, t21335, Value(function(w1380, "", 1, {}, 0)), P15_14535); });
(void)({ Value t21336 = made(SHAPE(290), {Value((num(get(G.WC_1260, NM(886), SITE(13904))) - 2.0)), TX(66), Value(1.0)}); f1370(TX(1308), 0.0, t21336, Value(function(w1381, "", 1, {}, 0)), P15_14535); });
(void)({ Value t21337 = made(SHAPE(290), {get(G.WC_1260, NM(121), SITE(13905)), TX(66), Value(1.0)}); f1370(TX(1309), 0.0, t21337, Value(function(w1385, "", 1, {}, 0)), P15_14535); });
(void)({ Value t21338 = made(SHAPE(290), {Value(G.BOARD2_1263), TX(66), Value(1.0)}); f1370(TX(1310), 0.0, t21338, Value(function(w1386, "", 1, {}, 0)), P15_14535); });
(void)({ Value t21339 = made(SHAPE(290), {Value(G.SCOPE_1264), TX(702), Value(1.0)}); f1370(TX(1311), 0.0, t21339, Value(function(w1391, "", 1, {}, 0)), P15_14535); });
(void)({ Value t21340 = made(SHAPE(286), {TX(702), Value(3.0)}); f1370(TX(1312), 0.0, t21340, Value(function(w1392, "", 1, {}, 0)), P15_14535); });
(void)({ Value t21341 = made(SHAPE(286), {listed({TX(66), TX(742), TX(721)}), Value(2.4)}); f1370(TX(1313), 0.0, t21341, Value(function(w1395, "", 1, {}, 0)), P15_14535); });
(void)({ Value t21342 = made(SHAPE(286), {listed({TX(702), TX(712)}), Value(3.4)}); f1370(TX(1314), 0.0, t21342, Value(function(w1396, "", 1, {}, 0)), P15_14535); });
(void)({ Value t21343 = made(SHAPE(286), {TX(702), Value(8.0)}); f1370(TX(1315), 0.0, t21343, Value(function(w1397, "", 1, {}, 0)), P15_14535); });
(void)({ Value t21344 = made(SHAPE(286), {TX(702), Value(4.0)}); f1370(TX(1316), 1.0, t21344, Value(function(w1401, "", 1, {}, 0)), P15_14535); });
(void)({ Value t21345 = made(SHAPE(286), {TX(702), Value(4.6)}); f1370(TX(1317), 1.0, t21345, Value(function(w1406, "", 1, {}, 0)), P15_14535); });
(void)({ Value t21346 = made(SHAPE(286), {TX(702), Value(4.0)}); f1370(TX(1318), 1.0, t21346, Value(function(w1412, "", 1, {}, 0)), P15_14535); });
(void)({ Value t21347 = made(SHAPE(290), {get(G.WC_1260, NM(886), SITE(13906)), TX(66), Value(1.0)}); f1370(TX(1319), 2.0, t21347, Value(function(w1413, "", 1, {}, 0)), P15_14535); });
(void)({ Value t21348 = made(SHAPE(291), {TX(703), Value(true), TX(1321)}); f1370(TX(1320), 3.0, t21348, Value(function(w1414, "", 1, {}, 0)), P15_14535); });
return undefined;
}
// function 38368
Value w1471(const Call& c) { (void)c;     Value a2_14867 = c[0]; Value i_14868 = c[1]; 
return ({ const Value t23425 = a2_14867; ({ const Value t23426[] = {Value((truthy(double(i32(num(i_14868)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t23425, NM(951), SITE(15252), t23426, uint32_t(1)); }); });
}
// shift 41204
Value f1544(Value f3_15247, Value c2_15191, double bob_15210) { 
(void)({ const Value t24557 = c2_15191; invoke(t24557, NM(31), SITE(16153), nullptr, uint32_t(0)); });
if (truthy(bob_15210)) {
(void)({ const Value t24558 = c2_15191; ({ const Value t24559[] = {Value(0.0), Value(bob_15210)}; invoke(t24558, NM(195), SITE(16154), t24559, uint32_t(2)); }); });
}
(void)call(f3_15247, undefined, nullptr, uint32_t(0));
(void)({ const Value t24560 = c2_15191; invoke(t24560, NM(38), SITE(16155), nullptr, uint32_t(0)); });
return undefined;
}
// tone 41810
Value w1563(const Call& c) { (void)c;   const Value dark5_15343 = c.fn->held_()[0];   
return dark5_15343;
}
// function 46608
Value w1673(const Call& c) { (void)c;     Value e_16308 = c[0]; 
return element(e_16308, 1.0);
}
// sweep 46927
Value f1704(Value q2_16486, double w_16487, double al_16488, double d2_16489, Value lit7_16375, Value ctx_16340, double u_16366, Value topL_16371, Value footL_16372, Value lum2_16361, Value fill_16360, Value d_16347, Value base10_16368) { 
for (Walk t27300(lit7_16375); t27300.next();) { Value l_16490 = t27300.now();
{
if (truthy(({ const Value t27301 = element(l_16490, 5.0); !truthy(t27301) ? t27301 : Value(less(element(l_16490, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t27302 = ctx_16340; invoke(t27302, NM(31), SITE(18141), nullptr, uint32_t(0)); });
(void)({ const Value t27303 = ctx_16340; ({ const Value t27304[] = {Value(((num(element(l_16490, 0.0)) * d2_16489) / u_16366)), Value(((num(element(l_16490, 1.0)) * d2_16489) / u_16366))}; invoke(t27303, NM(195), SITE(18142), t27304, uint32_t(2)); }); });
(void)({ const Value t27305 = f1691(l_16490, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_16340, topL_16371, footL_16372, lum2_16361, fill_16360, d_16347); set(ctx_16340, NM(173), t27305, SITE(18143)); t27305; });
(void)f1687(Value(w_16487), Value(({ double t27306 = (al_16488 * num(element(l_16490, 2.0))); (t27306 * (truthy(element(l_16490, 5.0)) ? 0.55 : 1.0)); })), u_16366, ctx_16340, base10_16368);
(void)({ const Value t27307 = ctx_16340; ({ const Value t27308[] = {q2_16486}; invoke(t27307, NM(178), SITE(18144), t27308, uint32_t(1)); }); });
(void)({ const Value t27309 = ctx_16340; invoke(t27309, NM(38), SITE(18145), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 47926
Value w1748(const Call& c) { (void)c;     Value t_16729 = c[0]; 
return ({ const Value t28395[] = {element(({ const Value t28396 = t_16729; ({ const Value t28397[] = {TX(1)}; invoke(t28396, NM(20), SITE(18950), t28397, uint32_t(1)); }); }), 1.0)}; call(global(NM(243), SITE(18949)), undefined, t28395, uint32_t(1)); });
}
// shape4 49289
static Sleeper g1761(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_17010 = c[0]; Value w_17011 = c[1]; Value h4_17012 = c[2]; Value seed2_17013 = c[3]; Value t28770 = c[4]; if (t28770.undef()) t28770 = Value(0.0); Value ph_17014 = t28770; Value t28771 = c[5]; if (t28771.undef()) t28771 = Value(object()); Value p_17015 = t28771; Value t28772 = c[6]; if (t28772.undef()) t28772 = ({ const Value t28773[] = {Value(((num(w_17011) * num(h4_17012)) * 4.0))}; construct(global(NM(1165), SITE(19009)), t28773, uint32_t(1)); }); Value out10_17016 = t28772; 
(void)(co_await Each{call(G.tiles_6464, undefined, nullptr, uint32_t(0))});
double W9_17017 = (num(w_17011) / num(h4_17012)); Value z_17018 = ({ const Value t28774[] = {Value((num(w_17011) * num(h4_17012)))}; construct(global(NM(528), SITE(19010)), t28774, uint32_t(1)); }); Value flat11_17019 = (truthy(element(G.BILL_1571, kind3_17010)) ? ({ const Value t28775[] = {Value((num(w_17011) * num(h4_17012)))}; construct(global(NM(528), SITE(19011)), t28775, uint32_t(1)); }) : null); Value plane2_17020 = element(G.PLANE2_1573, kind3_17010);
Value f3_17021 = undefined;
(void)(G.F__1565 = Value(1.0));
if (truthy(element(G.BILL_1571, kind3_17010))) {
{
const Value t28780 = listOf(({ const Value t28776 = G.BILL_1571; const Value t28777 = element(t28776, kind3_17010); ({ const Value t28778[] = {Value(W9_17017), seed2_17013, ({ const Value t28779[] = {seed2_17013, Value(30.0)}; call(G.dice3_1566, undefined, t28779, uint32_t(2)); }), p_17015}; call(t28777, t28776, t28778, uint32_t(4)); }); })); Value l_17023 = element(t28780, 0.0); Value how_17024 = element(t28780, 1.0); Value look7_17025 = element(t28780, 2.0); Value skin__17026 = ({ const Value t28781[] = {(co_await Each{({ const Value t28782[] = {w_17011, h4_17012, seed2_17013, ph_17014, l_17023, how_17024}; call(G.billow_6466, undefined, t28782, uint32_t(6)); })}), seed2_17013, ph_17014, look7_17025}; call(G.skin_1568, undefined, t28781, uint32_t(4)); }); Value q2_17027 = (equal(kind3_17010, TX(1644)) ? ({ const Value t28783[] = {skin__17026, Value(W9_17017), seed2_17013, ph_17014, p_17015, look7_17025}; call(G.anvil_6469, undefined, t28783, uint32_t(6)); }) : skin__17026); double e_17028 = (equal(kind3_17010, TX(1644)) ? 0.03 : (0.05 * Jmin(1.0, W9_17017)));
(void)(f3_17021 = Value(function(w1762, "f3", 3, {q2_17027, Value(W9_17017), Value(e_17028)}, 2)));
}
} else {
if (truthy(plane2_17020)) {
{
Value q2_17032 = ({ const Value t28784[] = {seed2_17013, ph_17014, ({ const Value t28785[] = {seed2_17013, Value(23.0)}; call(G.dice3_1566, undefined, t28785, uint32_t(2)); }), p_17015}; call(plane2_17020, undefined, t28784, uint32_t(4)); }); const Value t28786 = p_17015; needObject(t28786); Value t28787 = get(t28786, NM(1166), SITE(19012)); if (t28787.undef()) t28787 = Value(0.05); Value t0_17033 = t28787; Value t28788 = get(t28786, NM(1167), SITE(19013)); if (t28788.undef()) t28788 = Value(0.8); Value t1_17034 = t28788; Value t28789 = get(t28786, NM(314), SITE(19014)); if (t28789.undef()) t28789 = Value(1.0); Value wide4_17035 = t28789; Value t28790 = get(t28786, NM(192), SITE(19015)); if (t28790.undef()) t28790 = Value(1.0); Value size2_17036 = t28790; Value t28791 = get(t28786, NM(521), SITE(19016)); if (t28791.undef()) t28791 = Value(0.22); Value ends4_17037 = t28791;
(void)(f3_17021 = Value(function(w1763, "f3", 2, {t0_17033, t1_17034, Value(W9_17017), size2_17036, q2_17032, wide4_17035, seed2_17013, ends4_17037, p_17015}, 2)));
}
} else {
{
Value q2_17046 = ({ const Value t28792 = G.KIND10_1572; const Value t28793 = element(t28792, kind3_17010); ({ const Value t28794[] = {Value(W9_17017), seed2_17013, ph_17014, p_17015}; call(t28793, t28792, t28794, uint32_t(4)); }); }); double e_17047 = (equal(kind3_17010, TX(1644)) ? 0.04 : (0.09 * Jmin(1.0, (W9_17017 / 2.0))));
(void)(f3_17021 = Value(function(w1764, "f3", 2, {q2_17046, Value(W9_17017), Value(e_17047), kind3_17010}, 2)));
}
}
}
{ double j_17050 = 0.0;
for (; less(Value(j_17050), h4_17012, 0); (j_17050 = (j_17050 + 1.0))) {
{
double y_17051 = (1.0 - ((j_17050 + 0.5) / num(h4_17012))); double o_17052 = (j_17050 * num(w_17011));
{ double i_17053 = 0.0;
for (; less(Value(i_17053), w_17011, 0); (i_17053 = (i_17053 + 1.0))) {
{
(void)({ const Value t28797[] = {Value(((i_17053 + 0.5) / num(h4_17012))), Value(y_17051), Value((o_17052 + i_17053))}; call(f3_17021, undefined, t28797, uint32_t(3)); });
double q2_17054 = ((o_17052 + i_17053) * 4.0); Value n3_17055 = ({ Value t28799 = G.GRAIN_231; element(t28799, double(i32(({ double t28798 = ((o_17052 + i_17053) * 7.0); (t28798 + (j_17050 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t28801 = add(Value((num(({ const Value t28800[] = {G.A_1562}; call(G.clamp4_224, undefined, t28800, uint32_t(1)); })) * 254.9)), n3_17055); put(out10_17016, Value(q2_17054), t28801); t28801; });
(void)({ const Value t28806 = ({ double t28805 = (num(({ const Value t28802[] = {G.O_1564}; call(G.clamp4_224, undefined, t28802, uint32_t(1)); })) * 254.9); add(Value(t28805), ({ Value t28804 = G.GRAIN_231; element(t28804, double(i32((({ double t28803 = ((o_17052 + i_17053) * 7.0); (t28803 + (j_17050 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out10_17016, Value((q2_17054 + 3.0)), t28806); t28806; });
(void)({ double t28808 = (o_17052 + i_17053); ({ const Value t28807 = G.H2_1563; put(z_17018, Value(t28808), t28807); t28807; }); });
if (truthy(flat11_17019)) {
(void)({ double t28810 = (o_17052 + i_17053); ({ const Value t28809 = G.F__1565; put(flat11_17019, Value(t28810), t28809); t28809; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_1571, kind3_17010)) ? Value((num(w_17011) * 0.6)) : w_17011)});
}
} }
double k_17022 = (num(h4_17012) * num(({ const Value t28811 = get(p_17015, NM(1168), SITE(19017)); !t28811.none() ? t28811 : Value(0.3); })));
{ double j_17056 = 0.0;
for (; less(Value(j_17056), h4_17012, 0); (j_17056 = (j_17056 + 1.0))) {
{
double o_17057 = (j_17056 * num(w_17011)); double a2_17058 = (truthy(j_17056) ? (-num(w_17011)) : 0.0); Value b_17059 = (({ double t28813 = j_17056; (t28813 < (num(h4_17012) - 1.0)); }) ? w_17011 : Value(0.0));
{ double i_17060 = 0.0;
for (; less(Value(i_17060), w_17011, 0); (i_17060 = (i_17060 + 1.0))) {
{
double q2_17061 = (o_17057 + i_17060); double K_17062 = (truthy(flat11_17019) ? (k_17022 * num(element(flat11_17019, q2_17061))) : k_17022); double dx_17063 = (({ Value t28816 = element(z_17018, (q2_17061 + (({ double t28815 = i_17060; (t28815 < (num(w_17011) - 1.0)); }) ? 1.0 : 0.0))); (num(t28816) - num(element(z_17018, (q2_17061 - (truthy(i_17060) ? 1.0 : 0.0))))); }) * K_17062); double dy_17064 = (({ Value t28817 = element(z_17018, (q2_17061 + a2_17058)); (num(t28817) - num(element(z_17018, add(Value(q2_17061), b_17059)))); }) * K_17062); double l_17065 = (1.0 / std::sqrt(((1.0 + (dx_17063 * dx_17063)) + (dy_17064 * dy_17064))));
(void)({ const double t28818 = (128.0 - ((dx_17063 * l_17065) * 127.0)); put(out10_17016, Value(((q2_17061 * 4.0) + 1.0)), Value(t28818)); t28818; });
(void)({ const double t28819 = (128.0 - ((dy_17064 * l_17065) * 127.0)); put(out10_17016, Value(((q2_17061 * 4.0) + 2.0)), Value(t28819)); t28819; });
}
} }
(void)(co_await Rest{Value((num(w_17011) * 0.25))});
}
} }
co_return out10_17016;
}
Value w1761(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1761(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// f3 49296
Value w1762(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17027 = c.fn->held_()[0]; const double W9_17017 = num(c.fn->held_()[1]); const double e_17028 = num(c.fn->held_()[2]);  Value x_17029 = c[0]; Value y_17030 = c[1]; Value o_17031 = c[2]; 
(void)({ const Value t28820[] = {x_17029, y_17030, o_17031}; call(q2_17027, undefined, t28820, uint32_t(3)); });
(void)(G.A_1562 = Value(({ Value t28824 = G.A_1562; (num(t28824) * ({ Value t28823 = ({ const Value t28821[] = {Value(Jmin(num(x_17029), (W9_17017 - num(x_17029)))), Value(0.0), Value(e_17028)}; call(G.ease_227, undefined, t28821, uint32_t(3)); }); (num(t28823) * (1.0 - num(({ const Value t28822[] = {y_17030, Value(0.95), Value(0.998)}; call(G.ease_227, undefined, t28822, uint32_t(3)); })))); })); })));
return undefined;
}
// f3 49302
Value w1763(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_17033 = c.fn->held_()[0]; const Value t1_17034 = c.fn->held_()[1]; const double W9_17017 = num(c.fn->held_()[2]); const Value size2_17036 = c.fn->held_()[3]; const Value q2_17032 = c.fn->held_()[4]; const Value wide4_17035 = c.fn->held_()[5]; const Value seed2_17013 = c.fn->held_()[6]; const Value ends4_17037 = c.fn->held_()[7]; const Value p_17015 = c.fn->held_()[8];  Value x_17038 = c[0]; Value y_17039 = c[1]; 
double t_17040 = Jmax(0.02, num(({ const Value t28825[] = {t0_17033, t1_17034, y_17039}; call(G.mix3_225, undefined, t28825, uint32_t(3)); }))); double Z6_17041 = (1.0 / t_17040); double u_17042 = (((num(x_17038) / W9_17017) * 2.0) - 1.0); Value lod_17043 = ({ const Value t28826[] = {Value((t_17040 * num(size2_17036))), Value(0.05), Value(0.2)}; call(G.ease_227, undefined, t28826, uint32_t(3)); });
(void)({ const Value t28827[] = {Value((((u_17042 * num(wide4_17035)) * Z6_17041) * num(size2_17036))), Value((Z6_17041 * num(size2_17036))), lod_17043}; call(q2_17032, undefined, t28827, uint32_t(3)); });
double U2_17044 = std::fabs(u_17042); double e_17045 = ({ double t28841 = ({ double t28838 = (1.0 - num(({ const Value t28828[] = {Value(({ double t28835 = (U2_17044 + (0.22 * num(({ const Value t28829[] = {Value(({ double t28830 = (num(x_17038) * 0.16); (t28830 + (num(seed2_17013) * 0.137)); })), Value(((num(y_17039) * 0.22) + 0.5))}; call(G.fb_1560, undefined, t28829, uint32_t(2)); })))); (t28835 + ((U2_17044 > 0.3) ? ({ double t28834 = (0.34 * num(({ const Value t28831[] = {Value(U2_17044), Value(0.3), Value(0.7)}; call(G.ease_227, undefined, t28831, uint32_t(3)); }))); (t28834 * num(({ const Value t28832[] = {Value(({ double t28833 = (num(x_17038) * 0.5); (t28833 + (num(seed2_17013) * 0.071)); })), Value(((num(y_17039) * 2.6) + (0.4 * u_17042)))}; call(G.fb_1560, undefined, t28832, uint32_t(2)); }))); }) : 0.0)); })), Value((1.0 - (num(ends4_17037) * 3.0))), Value(0.97)}; call(G.ease_227, undefined, t28828, uint32_t(3)); }))); (t28838 * num(({ const Value t28836[] = {y_17039, Value((-0.02)), ({ const Value t28837 = get(p_17015, NM(468), SITE(19018)); !t28837.none() ? t28837 : Value(0.22); })}; call(G.ease_227, undefined, t28836, uint32_t(3)); }))); }); (t28841 * (1.0 - num(({ const Value t28839[] = {y_17039, ({ const Value t28840 = get(p_17015, NM(444), SITE(19019)); !t28840.none() ? t28840 : Value(0.86); }), Value(1.02)}; call(G.ease_227, undefined, t28839, uint32_t(3)); })))); });
(void)(G.A_1562 = Value((num(({ const Value t28842[] = {Value(({ double t28843 = (num(G.A_1562) * ((1.25 * e_17045) - (0.25 * (1.0 - e_17045)))); (t28843 - ((0.35 * (1.0 - e_17045)) * (1.0 - num(G.A_1562)))); }))}; call(G.clamp4_224, undefined, t28842, uint32_t(1)); })) * Jmin(1.0, (e_17045 * 4.0)))));
return undefined;
}
// function 54655
Value w1880(const Call& c) { (void)c;   const Value c2_18151 = c.fn->held_()[0];  Value p_18246 = c[0]; Value x_18247 = c[1]; Value y_18248 = c[2]; Value k_18249 = c[3]; 
if (equal(get(p_18246, NM(158), SITE(20289)), TX(1794))) {
(void)f1879(p_18246, x_18247, y_18248, k_18249, ((-0.08) * num(k_18249)), 1.06, c2_18151);
}
return undefined;
}
// tuft3 54689
Value f1885(Value p_18272, Value x_18273, Value y_18274, Value k_18275, bool light5_18276, Value o_18150, Value c2_18151) { Globals& G = *now_; 
double N8_18277 = (2.0 + double(i32((num(get(p_18272, NM(371), SITE(20309))) * 4.0)) | i32(0.0)));
{ double g_18278 = 0.0;
for (; (g_18278 < N8_18277); (g_18278 = (g_18278 + 1.0))) {
{
if (!(less(({ const Value t31129[] = {get(p_18272, NM(135), SITE(20310)), Value((60.0 + g_18278))}; call(G.hash_228, undefined, t31129, uint32_t(2)); }), Value(0.45), 0) == light5_18276)) {
continue;
}
Value X_18279 = add(x_18273, Value((((num(({ const Value t31130[] = {get(p_18272, NM(135), SITE(20311)), Value((64.0 + g_18278))}; call(G.hash_228, undefined, t31130, uint32_t(2)); })) - 0.5) * 5.0) * num(k_18275)))); Value Y_18280 = add(y_18274, Value((((num(({ const Value t31131[] = {get(p_18272, NM(135), SITE(20312)), Value((68.0 + g_18278))}; call(G.hash_228, undefined, t31131, uint32_t(2)); })) - 0.5) * 0.9) * num(k_18275)))); double h4_18281 = (({ Value t31133 = get(o_18150, NM(1029), SITE(20313)); (num(t31133) * (0.6 + (0.7 * num(({ const Value t31132[] = {get(p_18272, NM(135), SITE(20314)), Value((72.0 + g_18278))}; call(G.hash_228, undefined, t31132, uint32_t(2)); }))))); }) * num(k_18275));
if ((h4_18281 < 1.4)) {
continue;
}
{ double e_18282 = (-1.0);
for (; (e_18282 <= 1.0); (e_18282 = (e_18282 + 1.0))) {
{
double w_18283 = (h4_18281 * 0.17);
(void)({ const Value t31135 = c2_18151; ({ const Value t31136[] = {Value((num(add(X_18279, Value(((e_18282 * w_18283) * 1.2)))) - w_18283)), Y_18280}; invoke(t31135, NM(181), SITE(20315), t31136, uint32_t(2)); }); });
(void)({ const Value t31137 = c2_18151; ({ const Value t31138[] = {({ Value t31139 = add(X_18279, Value(((e_18282 * h4_18281) * 0.5))); add(t31139, Value((num(get(o_18150, NM(669), SITE(20316))) * h4_18281))); }), Value((num(Y_18280) - (h4_18281 * (1.0 - ({ double t31140 = (0.25 * e_18282); (t31140 * e_18282); })))))}; invoke(t31137, NM(180), SITE(20317), t31138, uint32_t(2)); }); });
(void)({ const Value t31141 = c2_18151; ({ const Value t31142[] = {add(add(X_18279, Value(((e_18282 * w_18283) * 1.2))), Value(w_18283)), Y_18280}; invoke(t31141, NM(180), SITE(20318), t31142, uint32_t(2)); }); });
(void)({ const Value t31143 = c2_18151; invoke(t31143, NM(179), SITE(20319), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// h4 55148
Value f1922(double e_18506, Value hash3_18457, Value sd_18462, Box* i_18500) { 
return ({ const Value t31527[] = {sd_18462, Value((1762.0 + e_18506)), i_18500->v}; call(hash3_18457, undefined, t31527, uint32_t(3)); });
}
// across3 58277
Value f2083(Value z_20056, Value q2_20057, Value flat11_20058, Value al_20059, Box* ground5_19475, Box* c2_19382, Value box10_19383, Box* right_19417, Box* L3_19439, Box* w_19387, Box* sunX_19424, Box* airy2_19480, Value st4_19385, Box* here3_19410) { Globals& G = *now_; if (missing(q2_20057)) q2_20057 = ground5_19475->v; if (missing(flat11_20058)) flat11_20058 = Value(false); if (missing(al_20059)) al_20059 = Value(1.0); 
Value g_20060 = ({ const Value t35221 = c2_19382->v; ({ const Value t35222[] = {get(box10_19383, NM(7), SITE(22780)), Value(0.0), right_19417->v, Value(0.0)}; invoke(t35221, NM(280), SITE(22781), t35222, uint32_t(4)); }); }); double a2_20061 = f2338(z_20056, airy2_19480, L3_19439, st4_19385, here3_19410);
double lit__20062 = (less(get(L3_19439->v, NM(649), SITE(22783)), Value(0.01), 1) ? ({ double t35224 = (0.14 + (0.11 * num(({ const Value t35223[] = {z_20056, Value(60.0), Value(600.0)}; call(G.ease_227, undefined, t35223, uint32_t(3)); })))); (t35224 * num(get(L3_19439->v, NM(649), SITE(22782)))); }) : 0.0);
{ double i_20063 = 0.0;
for (; (i_20063 <= 4.0); (i_20063 = (i_20063 + 1.0))) {
{
double d_20064 = ({ double t35227 = (num(({ Value t35226 = get(box10_19383, NM(7), SITE(22784)); add(t35226, Value(((num(w_19387->v) * i_20063) / 4.0))); })) - num(sunX_19424->v)); (t35227 / (num(w_19387->v) * 0.42)); });
(void)({ const Value t35228 = g_20060; ({ const Value t35229[] = {Value((i_20063 / 4.0)), ({ const Value t35230[] = {({ const Value t35231[] = {({ const Value t35232[] = {q2_20057, (truthy(flat11_20058) ? get(L3_19439->v, NM(352), SITE(22785)) : ({ const Value t35233 = L3_19439->v; ({ const Value t35234[] = {Value((i_20063 / 4.0))}; invoke(t35233, NM(1348), SITE(22786), t35234, uint32_t(1)); }); })), Value(a2_20061)}; call(G.mixc2_1814, undefined, t35232, uint32_t(3)); }), ({ const Value t35235 = L3_19439->v; ({ const Value t35236[] = {Value((i_20063 / 4.0))}; invoke(t35235, NM(363), SITE(22787), t35236, uint32_t(1)); }); }), Value((lit__20062 + ((0.16 * num(get(L3_19439->v, NM(1349), SITE(22788)))) * std::exp(((-d_20064) * d_20064)))))}; call(G.mixc2_1814, undefined, t35231, uint32_t(3)); }), al_20059}; call(G.css2_1813, undefined, t35230, uint32_t(2)); })}; invoke(t35228, NM(43), SITE(22789), t35229, uint32_t(2)); }); });
}
} }
return g_20060;
}
Value w2083(const Call& c) { (void)c; Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_19383 = c.fn->held_()[2]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_19387 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st4_19385 = c.fn->held_()[8]; Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2083(c[0], c[1], c[2], c[3], ground5_19475, c2_19382, box10_19383, right_19417, L3_19439, w_19387, sunX_19424, airy2_19480, st4_19385, here3_19410)); }
// footLow 59141
Value f2166(Value what_20660, Value X_20661, Value z_20662, Value st4_19385, Box* land2_19400) { Globals& G = *now_; 
Value w2_20663 = (truthy(get(st4_19385, NM(257), SITE(23569))) ? Value(0.0) : element(G.SPAN2_1920, what_20660));
if (!truthy(w2_20663)) {
return ({ const Value t36634 = land2_19400->v; ({ const Value t36635[] = {X_20661, z_20662}; invoke(t36634, NM(53), SITE(23570), t36635, uint32_t(2)); }); });
}
double low9_20664 = 1000000000.0;
{ double e_20665 = (-4.0);
for (; (e_20665 <= 4.0); (e_20665 = (e_20665 + 1.0))) {
(void)(low9_20664 = ({ double t36639 = low9_20664; Jmin(t36639, num(({ const Value t36637 = land2_19400->v; ({ const Value t36638[] = {add(X_20661, Value(((e_20665 * num(w2_20663)) / 4.0))), z_20662}; invoke(t36637, NM(53), SITE(23571), t36638, uint32_t(2)); }); }))); }));
} }
return Value(low9_20664);
}
// function 60340
Value w2232(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_21142 = c.fn->held_()[2]; Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19384 = c.fn->held_()[4]; Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_21141 = c.fn->held_()[11]; const double m3_21145 = num(c.fn->held_()[12]);  Value X_21168 = c[0]; Value i_21169 = c[1]; 
const Value t38260 = listOf(f2229(X_21168, PX_19418, zf_21142, PY_19419, world_19384, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412)); Value x_21170 = element(t38260, 0.0); Value y_21171 = element(t38260, 1.0);
(void)({ const Value t38261 = c2_19382->v; const Value t38262 = element(t38261, (truthy(i_21169) ? TX(106) : TX(107))); ({ const Value t38263[] = {x_21170, Value((num(y_21171) - (f2230(X_21168, g_21141, m3_21145) * 0.5)))}; call(t38262, t38261, t38263, uint32_t(2)); }); });
return undefined;
}
// posts3 60615
Value f2259(Value far7_21336, Box* X02_19517, Box* X12_19518, Value world_19384, Box* blocked_19532, Box* land2_19400, Box* stop2_19530, Box* near13_19526, Box* f3_19403, Box* dz_19395, Box* PX_19418, Box* PY_19419, Box* hot3_19620, Box* smear_19483, Box* mo_19389, Box* tunnels_19528, Box* stations_19529, Value st4_19385, Box* keep4_19493, Box* big3_19486, Box* turn5_19399, Box* sunX_19424, Box* view10_19420, Box* along3_19600, Box* inTunnel_19499, Box* c2_19382, Value box10_19383, Box* right_19417, Box* s2_19405, Box* v_19392, Box* vel_19391, Box* k_19402, Box* H0_19412, Box* yh_19415, Box* bot_19416, Box* L3_19439, Box* line8_19478, Box* pale2_19477, Box* white2_19433, Box* here3_19410, Box* here__19437, Box* time_19397, Box* sky2_19421, Box* lamps3_19452, Box* lampK_19449, Box* glare_19456, Box* thick_19458, Box* win3_19461, Box* hour_19457, Box* dew_19485, Box* doy_19428, Box* sunEl_19422, Box* bare6_19430, Box* autumn2_19429, Box* snow2_19431, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* RG_19396, Box* now4_19464, Box* own9_19390, Box* len2_19401, Box* water5_19498, Box* seaNow_19507, Box* FARS2_19512, Box* motor_19513, Box* tone3_19482, Box* across3_19558, Box* airy2_19480, Box* frost_19472, Box* dry6_19473, Box* ground5_19475, Box* rock3_19476, Box* ride6_19637, Box* veh_19639, Box* folk3_19593, Box* lives_19589, Box* herd_19597, Box* animal_19595, Box* stroll2_19594, Box* looks_19592, Box* dust2_19598, Box* blinkOn_19599, Box* headlamp_19641, Box* clearOf_19533, Box* kit__19489, Box* carX_19413, Box* highK_19450) { Globals& G = *now_; 
{ double k2_21337 = std::floor(((num(X02_19517->v) - 4.0) / 100.0));
for (; ({ double t38655 = (k2_21337 * 100.0); less(Value(t38655), add(X12_19518->v, Value(4.0)), 0); }); (k2_21337 = (k2_21337 + 1.0))) {
for (Walk t38656(f521(world_19384, k2_21337)); t38656.next();) { Value e_21338 = t38656.now();
{
Value X_21339 = get(e_21338, NM(108), SITE(24724));
if (truthy(({ const Value t38672 = ({ const Value t38669 = ({ const Value t38665 = ({ const Value t38661 = ({ const Value t38660 = ({ const bool t38659 = (less(X_21339, Value((num(X02_19517->v) - 4.0)), 0) || less(X_21339, add(X12_19518->v, Value(4.0)), 1)); t38659 ? Value(t38659) : ({ const Value t38658 = get(e_21338, NM(109), SITE(24725)); !truthy(t38658) ? t38658 : Value(({ Value t38657 = get(e_21338, NM(109), SITE(24726)); !equal(t38657, Value((truthy(far7_21336) ? (-1.0) : 1.0))); })); }); }); truthy(t38660) ? t38660 : Value(f2370(X_21339, tunnels_19528, stations_19529)); }); truthy(t38661) ? t38661 : f2418(X_21339, near13_19526); }); truthy(t38665) ? t38665 : ({ const Value t38664 = far7_21336; !truthy(t38664) ? t38664 : Value(less(({ const Value t38662 = get(land2_19400->v, NM(109), SITE(24727)); ({ const Value t38663[] = {X_21339, Value((-1.0))}; invoke(t38662, NM(1409), SITE(24728), t38663, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t38669) ? t38669 : ({ const Value t38668 = ({ const bool t38666 = !truthy(far7_21336); !t38666 ? Value(t38666) : stop2_19530->v; }); !truthy(t38668) ? t38668 : Value(({ double t38667 = std::fabs((num(X_21339) - num(get(stop2_19530->v, NM(77), SITE(24729))))); less(Value(t38667), add(get(G.STOP_774, NM(125), SITE(24730)), Value(8.0)), 0); })); }); }); truthy(t38672) ? t38672 : ({ const Value t38670 = near13_19526->v; ({ const Value t38671[] = {Value(function(w2260, "", 1, {X_21339}, 2))}; invoke(t38670, NM(55), SITE(24731), t38671, uint32_t(1)); }); }); }))) {
continue;
}
Value q__21340 = ({ const Value t38673 = world_19384; ({ const Value t38674[] = {X_21339}; invoke(t38673, NM(141), SITE(24732), t38674, uint32_t(1)); }); }); Value rail4_21341 = ({ const Value t38677 = far7_21336; !truthy(t38677) ? t38677 : ({ const Value t38675 = get(land2_19400->v, NM(109), SITE(24733)); ({ const Value t38676[] = {X_21339, Value((-1.0))}; invoke(t38675, NM(523), SITE(24734), t38676, uint32_t(2)); }); }); });
if (truthy(({ const Value t38678 = rail4_21341; !truthy(t38678) ? t38678 : Value(equal(get(e_21338, NM(56), SITE(24735)), TX(355))); }))) {
continue;
}
Value z_21342 = (truthy(far7_21336) ? ({ Value t38682 = ({ const Value t38679[] = {q__21340}; call(G.farOf_243, undefined, t38679, uint32_t(1)); }); add(t38682, (truthy(rail4_21341) ? Value((num(({ const Value t38680[] = {q__21340, Value((-1.0))}; call(G.railOff_1141, undefined, t38680, uint32_t(2)); })) - 0.12)) : ({ const Value t38681[] = {q__21340, Value((-1.0))}; call(G.postOff_1142, undefined, t38681, uint32_t(2)); }))); }) : Value(({ Value t38685 = ({ const Value t38683[] = {q__21340}; call(G.nearOf_242, undefined, t38683, uint32_t(1)); }); (num(t38685) - Jmin(1.7, num(({ const Value t38684[] = {q__21340, Value(1.0)}; call(G.postOff_1142, undefined, t38684, uint32_t(2)); })))); }))); double m3_21343 = (num(f3_19403->v) / num(add(z_21342, dz_19395->v)));
(void)({ Value t38688 = f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); Value t38689 = get(e_21338, NM(56), SITE(24736)); Value t38690 = f2318(X_21339, z_21342, carX_19413, s2_19405, f3_19403, dz_19395); double t38691 = f2319(({ const Value t38686 = world_19384; ({ const Value t38687[] = {X_21339}; invoke(t38686, NM(40), SITE(24737), t38687, uint32_t(1)); }); }), z_21342, yh_19415, H0_19412, f3_19403, dz_19395); f1564(t38688, t38689, t38690, t38691, m3_21343, far7_21336, f2417(X_21339, lamps3_19452, lampK_19449, glare_19456, own9_19390, highK_19450), num(smear_19483->v), mo_19389->v); });
}
}
} }
return undefined;
}
Value w2259(const Call& c) { (void)c; Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_19384 = c.fn->held_()[2]; Box* blocked_19532 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stop2_19530 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* hot3_19620 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_19389 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tunnels_19528 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* stations_19529 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value st4_19385 = c.fn->held_()[16]; Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box10_19383 = c.fn->held_()[25]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* highK_19450 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2259(c[0], X02_19517, X12_19518, world_19384, blocked_19532, land2_19400, stop2_19530, near13_19526, f3_19403, dz_19395, PX_19418, PY_19419, hot3_19620, smear_19483, mo_19389, tunnels_19528, stations_19529, st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, s2_19405, v_19392, vel_19391, k_19402, H0_19412, yh_19415, bot_19416, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, clearOf_19533, kit__19489, carX_19413, highK_19450)); }
// function 60618
Value w2260(const Call& c) { (void)c;   const Value X_21339 = c.fn->held_()[0];  Value i_21344 = c[0]; 
return Value((((equal(get(i_21344, NM(56), SITE(24738)), TX(60)) || equal(get(i_21344, NM(56), SITE(24739)), TX(48))) && less(X_21339, get(i_21344, NM(77), SITE(24740)), 1)) && less(X_21339, get(i_21344, NM(75), SITE(24741)), 0)));
}
// function 61475
Value w2436(const Call& c) { (void)c;   const double y_22274 = num(c.fn->held_()[0]); const double up6_22284 = num(c.fn->held_()[1]); const Value a2_22306 = c.fn->held_()[2];  Value b_22307 = c[0]; 
return add(Value((y_22274 + (up6_22284 * num(a2_22306)))), b_22307);
}
// dim15 63133
Value f2475(Value q2_22550, Value css12_22532, Value mixc17_22533, Value K_22526, Value o_22530, Value L3_22534) { 
return ({ const Value t41059[] = {({ const Value t41060[] = {({ const Value t41061 = K_22526; ({ const Value t41062[] = {get(o_22530, NM(133), SITE(26307)), ({ const Value t41063 = L3_22534; ({ const Value t41064[] = {q2_22550}; invoke(t41063, NM(282), SITE(26308), t41064, uint32_t(1)); }); })}; invoke(t41061, NM(299), SITE(26309), t41062, uint32_t(2)); }); }), get(L3_22534, NM(78), SITE(26310)), Value((0.2 + (0.5 * (1.0 - num(get(L3_22534, NM(278), SITE(26311)))))))}; call(mixc17_22533, undefined, t41060, uint32_t(3)); })}; call(css12_22532, undefined, t41059, uint32_t(1)); });
}
Value w2475(const Call& c) { (void)c; const Value css12_22532 = c.fn->held_()[0]; const Value mixc17_22533 = c.fn->held_()[1]; const Value K_22526 = c.fn->held_()[2]; const Value o_22530 = c.fn->held_()[3]; const Value L3_22534 = c.fn->held_()[4]; return Value(f2475(c[0], css12_22532, mixc17_22533, K_22526, o_22530, L3_22534)); }
// r 66575
Value f2576(double q3_23227, Value sd_23210, Box* j_23217, Value n3_23199) { Globals& G = *now_; 
return ({ const Value t42448[] = {sd_23210, Value((1795.0 + q3_23227)), j_23217->v, n3_23199}; call(G.hash_228, undefined, t42448, uint32_t(4)); });
}
// function 67003
Value w2621(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23520 = c.fn->held_()[0];  Value q2_23523 = c[0]; 
return ({ const Value t42987[] = {K_23520, q2_23523}; call(G.typeOf_2175, undefined, t42987, uint32_t(2)); });
}
// function 72526
Value w2704(const Call& c) { (void)c;   const Value x_24041 = c.fn->held_()[0]; const Value w_24042 = c.fn->held_()[1]; const Value h4_24043 = c.fn->held_()[2];  Value a2_24056 = c[0]; 
return listed({listed({add(x_24041, Value((num(a2_24056) * num(w_24042)))), Value(0.0)}), listed({add(x_24041, Value((num(a2_24056) * num(w_24042)))), Value((num(h4_24043) - 0.3))})});
}
// function 74699
Value w2773(const Call& c) { (void)c;   const Value K_24578 = c.fn->held_()[0]; const double i_24581 = num(c.fn->held_()[1]); const Value o_24582 = c.fn->held_()[2]; const Value S37_24592 = c.fn->held_()[3]; const Value X_24579 = c.fn->held_()[4]; const Value z_24580 = c.fn->held_()[5];  Value x_24608 = c[0]; Value t45422 = c[1]; if (t45422.undef()) t45422 = Value(object()); Value q2_24609 = t45422; Value t45423 = c[2]; if (t45423.undef()) t45423 = Value(0.0); Value e_24610 = t45423; 
Value lk_24611 = ({ Obj* t45424 = object(2); copyInto(t45424, ({ const Value t45425 = K_24578; ({ const Value t45426[] = {Value(double(i32(num(add(Value((i_24581 * 3.0)), e_24610))) & i32(8191.0)))}; invoke(t45425, NM(368), SITE(29009), t45426, uint32_t(1)); }); })); copyInto(t45424, q2_24609); Value{t45424}; });
if (truthy(get(o_24582, NM(151), SITE(29010)))) { (void)({ const Value t45427 = o_24582; ({ const Value t45428[] = {S37_24592, x_24608, lk_24611, e_24610}; invoke(t45427, NM(151), SITE(29011), t45428, uint32_t(4)); }); });
 } else { (void)({ const Value t45429 = K_24578; ({ const Value t45430[] = {add(X_24579, x_24608), Value((num(z_24580) - num(({ const Value t45431 = get(q2_24609, NM(212), SITE(29012)); truthy(t45431) ? t45431 : Value(0.5); })))), lk_24611}; invoke(t45429, NM(151), SITE(29013), t45430, uint32_t(3)); }); });
 }
return undefined;
}
// function 76042
Value w2845(const Call& c) { (void)c;     Value q2_25128 = c[0]; 
return element(q2_25128, 1.0);
}
// out10 84241
bool f3001(double X_26611, Value gone2_26606, double G17_26600) { 
return (std::fabs((X_26611 - num(gone2_26606))) < (G17_26600 * 1.2));
}
// canal 84277
Value f3002(Value K_26622) { Globals& G = *now_; 
const Value t49697 = K_26622; needObject(t49697); Value c2_26623 = get(t49697, NM(154), SITE(31408)); Value css12_26624 = get(t49697, NM(248), SITE(31409)); Value mixc17_26625 = get(t49697, NM(249), SITE(31410)); Value L3_26626 = get(t49697, NM(186), SITE(31411)); Value PX_26627 = get(t49697, NM(311), SITE(31412)); Value PY_26628 = get(t49697, NM(312), SITE(31413)); Value world_26629 = get(t49697, NM(144), SITE(31414)); Value box10_26630 = get(t49697, NM(107), SITE(31415)); Value right_26631 = get(t49697, NM(315), SITE(31416)); Value f3_26632 = get(t49697, NM(196), SITE(31417)); Value dz_26633 = get(t49697, NM(300), SITE(31418)); double st4_26634 = 8.0; double z1_26635 = 79.0; double z0_26636 = 56.5; double m3_26637 = (num(f3_26632) / num(add(Value(z1_26635), dz_26633))); double a2_26638 = (std::floor((({ Value t49700 = get(K_26622, NM(77), SITE(31419)); (num(t49700) - (({ Value t49699 = ({ const Value t49698[] = {get(K_26622, NM(77), SITE(31420)), Value(z1_26635)}; call(PX_26627, undefined, t49698, uint32_t(2)); }); (num(t49699) - num(get(box10_26630, NM(7), SITE(31421)))); }) / m3_26637)); }) / st4_26634)) - 2.0); double b_26639 = (std::ceil((num(({ Value t49702 = get(K_26622, NM(77), SITE(31422)); add(t49702, Value(((num(right_26631) - num(({ const Value t49701[] = {get(K_26622, NM(77), SITE(31423)), Value(z1_26635)}; call(PX_26627, undefined, t49701, uint32_t(2)); }))) / m3_26637))); })) / st4_26634)) + 2.0);
Box* l_26642 = box(Value(array()));
Value water5_26643 = (truthy(get(L3_26626, NM(336), SITE(31427))) ? ({ const Value t49703[] = {get(L3_26626, NM(289), SITE(31424)), get(L3_26626, NM(13), SITE(31425)), Value(0.35)}; call(mixc17_26625, undefined, t49703, uint32_t(3)); }) : get(L3_26626, NM(289), SITE(31426)));

{ double i_26652 = a2_26638;
for (; (i_26652 <= b_26639); (i_26652 = (i_26652 + 1.0))) {
{
double X_26653 = (i_26652 * st4_26634);
if (f3004(X_26653, K_26622)) {
(void)({ const Value t49705 = l_26642->v; ({ const Value t49706[] = {Value(X_26653)}; invoke(t49705, NM(2), SITE(31428), t49706, uint32_t(1)); }); });
} else {
(void)f3005(l_26642, c2_26623, PX_26627, z1_26635, PY_26628, z0_26636, css12_26624, mixc17_26625, water5_26643, L3_26626, K_26622, world_26629);
}
}
} }
(void)f3005(l_26642, c2_26623, PX_26627, z1_26635, PY_26628, z0_26636, css12_26624, mixc17_26625, water5_26643, L3_26626, K_26622, world_26629);
(void)({ const Value t49707 = c2_26623; invoke(t49707, NM(174), SITE(31429), nullptr, uint32_t(0)); });
{ double e_26654 = 0.0;
for (; (e_26654 < 3.0); (e_26654 = (e_26654 + 1.0))) {
{
double z_26655 = (75.0 - (e_26654 * 6.0)); double m22_26656 = (num(f3_26632) / num(add(Value(z_26655), dz_26633)));
{ double i_26657 = (a2_26638 * 3.0);
for (; (i_26657 <= (b_26639 * 3.0)); (i_26657 = (i_26657 + 1.0))) {
{
double X_26658 = ((num(({ double t49711 = i_26657; add(Value(t49711), ({ const Value t49710[] = {get(world_26629, NM(131), SITE(31430)), Value((1680.0 + e_26654)), Value(i_26657)}; call(G.hash_228, undefined, t49710, uint32_t(3)); })); })) * st4_26634) / 3.0); Value n3_26659 = ({ const Value t49712[] = {get(world_26629, NM(131), SITE(31431)), Value((1683.0 + e_26654)), Value((X_26658 / 26.0))}; call(G.noise_229, undefined, t49712, uint32_t(3)); });
if ((less(n3_26659, Value(0.12), 0) || !f3004(X_26658, K_26622))) {
continue;
}
Value x_26660 = ({ const Value t49713[] = {Value(X_26658), Value(z_26655)}; call(PX_26627, undefined, t49713, uint32_t(2)); }); Value y_26661 = ({ const Value t49714[] = {f3003(Value(X_26658), K_26622, world_26629), Value(z_26655)}; call(PY_26628, undefined, t49714, uint32_t(2)); }); double w_26662 = ((0.3 + (0.3 * num(({ const Value t49715[] = {get(world_26629, NM(131), SITE(31432)), Value(1686.0), Value(i_26657), Value(e_26654)}; call(G.hash_228, undefined, t49715, uint32_t(4)); })))) * m22_26656);
(void)({ const Value t49716 = c2_26623; ({ const Value t49717[] = {add(x_26660, Value(w_26662)), y_26661}; invoke(t49716, NM(181), SITE(31433), t49717, uint32_t(2)); }); });
(void)({ const Value t49718 = c2_26623; ({ const Value t49719[] = {x_26660, y_26661, Value(w_26662), Value(Jmax(0.7, (w_26662 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU43_2659)}; invoke(t49718, NM(175), SITE(31434), t49719, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t49724 = ({ const Value t49720[] = {({ const Value t49721[] = {({ const Value t49722 = L3_26626; ({ const Value t49723[] = {listed({Value(113.0), Value(132.0), Value(85.0)})}; invoke(t49722, NM(282), SITE(31435), t49723, uint32_t(1)); }); }), get(L3_26626, NM(78), SITE(31436)), Value(0.15)}; call(mixc17_26625, undefined, t49721, uint32_t(3)); })}; call(css12_26624, undefined, t49720, uint32_t(1)); }); set(c2_26623, NM(25), t49724, SITE(31437)); t49724; });
(void)({ const Value t49725 = c2_26623; invoke(t49725, NM(176), SITE(31438), nullptr, uint32_t(0)); });
return undefined;
}
// groves3 84406
Value f3012(Value K_26761, Value n3_26762, Value z_26763, Value i0_26764, Value N8_26765, Value x02_26766, Value dx_26767, Value SP_26768, Value Y_26769) { Globals& G = *now_; 
const Value t49926 = K_26761; needObject(t49926); Value c2_26770 = get(t49926, NM(154), SITE(31578)); Value css12_26771 = get(t49926, NM(248), SITE(31579)); Value L3_26772 = get(t49926, NM(186), SITE(31580)); Value world_26773 = get(t49926, NM(144), SITE(31581)); Value PX_26774 = get(t49926, NM(311), SITE(31582)); Value PY_26775 = get(t49926, NM(312), SITE(31583)); Value land2_26776 = get(t49926, NM(78), SITE(31584)); Value f3_26777 = get(t49926, NM(196), SITE(31585)); Value dz_26778 = get(t49926, NM(300), SITE(31586)); Value G17_26779 = element(G.ROWS_2_2701, z_26763); double m3_26780 = (num(f3_26777) / num(add(z_26763, dz_26778))); double a2_26781 = (std::floor(((num(i0_26764) * num(dx_26767)) / num(G17_26779))) - 1.0); double b_26782 = (std::ceil(((num(add(i0_26764, N8_26765)) * num(dx_26767)) / num(G17_26779))) + 1.0); Value leaf4_26783 = ({ const Value t49927 = K_26761; ({ const Value t49928[] = {z_26763, ({ const Value t49929 = L3_26772; ({ const Value t49930[] = {listed({Value(84.0), Value(101.0), Value(63.0)})}; invoke(t49929, NM(282), SITE(31587), t49930, uint32_t(1)); }); })}; invoke(t49927, NM(299), SITE(31588), t49928, uint32_t(2)); }); }); double d_26784 = Jmod(num(({ Value t49931 = get(world_26773, NM(366), SITE(31589)); add(t49931, Value((num(get(get(K_26761, NM(146), SITE(31590)), NM(147), SITE(31591))) / 24.0))); })), 365.0); double ripe_26785 = (((d_26784 > 300.0) || (d_26784 < 40.0)) ? 1.0 : ((d_26784 < 150.0) ? 0.7 : 0.12)); Value dots3_26786 = Value(array());
(void)({ const Value t49932 = c2_26770; invoke(t49932, NM(174), SITE(31592), nullptr, uint32_t(0)); });
double any2_26787 = 0.0;
{ double i_26788 = a2_26781;
for (; (i_26788 <= b_26782); (i_26788 = (i_26788 + 1.0))) {
{
double X_26789 = (i_26788 * num(G17_26779));
if ((((less(({ const Value t49934[] = {get(world_26773, NM(131), SITE(31593)), Value(1743.0), Value(i_26788), n3_26762}; call(G.hash_228, undefined, t49934, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t49935[] = {K_26761, Value(X_26789), TX(2089)}; call(G.share4_2696, undefined, t49935, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t49936[] = {K_26761, Value(X_26789), z_26763}; call(G.planted2_2702, undefined, t49936, uint32_t(3)); }))) || less(({ const Value t49937 = land2_26776; ({ const Value t49938[] = {Value(X_26789), z_26763}; invoke(t49937, NM(321), SITE(31594), t49938, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_26763, Value(100.0), 0) && !truthy(({ const Value t49939 = K_26761; ({ const Value t49940[] = {Value(X_26789), Value(26.0)}; invoke(t49939, NM(320), SITE(31595), t49940, uint32_t(2)); }); })))) {
continue;
}
double j_26790 = Jround((X_26789 / num(dx_26767))); Value h0_26791 = ({ Value t49943 = get(element(get(land2_26776, NM(641), SITE(31596)), n3_26762), NM(197), SITE(31597)); element(t49943, ({ const Value t49941 = land2_26776; ({ const Value t49942[] = {n3_26762, f3_26777, Value(j_26790)}; invoke(t49941, NM(1404), SITE(31598), t49942, uint32_t(3)); }); })); }); Value x_26792 = ({ const Value t49944[] = {Value(X_26789), z_26763}; call(PX_26774, undefined, t49944, uint32_t(2)); }); Value y_26793 = add(({ const Value t49945[] = {h0_26791, z_26763}; call(PY_26775, undefined, t49945, uint32_t(2)); }), Value(1.5)); double R4_26794 = ((1.9 + (0.5 * num(({ const Value t49946[] = {Value(i_26788), Value(4.0), n3_26762}; call(G.hash_228, undefined, t49946, uint32_t(3)); })))) * m3_26780);
if ((less(x_26792, Value((num(get(get(K_26761, NM(107), SITE(31599)), NM(7), SITE(31600))) - (R4_26794 * 2.0))), 0) || less(x_26792, add(get(K_26761, NM(315), SITE(31601)), Value((R4_26794 * 2.0))), 1))) {
continue;
}
(any2_26787 = (any2_26787 + 1.0));
Value g_26795 = ({ Value t49948 = G.BUSH_2703; element(t49948, ({ double t49947 = Jmod(num(add(Value((i_26788 * 7.0)), n3_26762)), 6.0); (t49947 + ((Jmod(num(add(Value((i_26788 * 7.0)), n3_26762)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_26763, Value(400.0), 1)) {
{
(void)({ const Value t49949 = c2_26770; ({ const Value t49950[] = {add(x_26792, Value((R4_26794 * 1.1))), y_26793}; invoke(t49949, NM(181), SITE(31602), t49950, uint32_t(2)); }); });
(void)({ const Value t49951 = c2_26770; ({ const Value t49952[] = {x_26792, Value((num(y_26793) - (R4_26794 * 0.9))), Value((R4_26794 * 1.1)), Value(R4_26794), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t49951, NM(175), SITE(31603), t49952, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t49953 = c2_26770; ({ Arr* t49954 = array(1); spread(t49954, f3013(0.0, x_26792, g_26795, R4_26794, y_26793)); const Value t49954r = invoke(t49953, NM(181), SITE(31604), t49954->a, uint32_t(t49954->n)); keep(t49954); t49954r; }); });
{ double e_26798 = 1.0;
for (; (e_26798 < 14.0); (e_26798 = (e_26798 + 1.0))) {
{
Value p_26799 = f3013(e_26798, x_26792, g_26795, R4_26794, y_26793); Value q2_26800 = f3013((e_26798 + 1.0), x_26792, g_26795, R4_26794, y_26793);
(void)({ const Value t49956 = c2_26770; ({ const Value t49957[] = {element(p_26799, 0.0), element(p_26799, 1.0), Value((num(({ Value t49958 = element(p_26799, 0.0); add(t49958, element(q2_26800, 0.0)); })) / 2.0)), Value((num(({ Value t49959 = element(p_26799, 1.0); add(t49959, element(q2_26800, 1.0)); })) / 2.0))}; invoke(t49956, NM(227), SITE(31605), t49957, uint32_t(4)); }); });
}
} }
(void)({ const Value t49960 = c2_26770; ({ Arr* t49961 = array(1); spread(t49961, f3013(14.0, x_26792, g_26795, R4_26794, y_26793)); const Value t49961r = invoke(t49960, NM(180), SITE(31606), t49961->a, uint32_t(t49961->n)); keep(t49961); t49961r; }); });
(void)({ const Value t49962 = c2_26770; ({ Arr* t49963 = array(3); t49963->push(x_26792); t49963->push(add(y_26793, Value((0.06 * R4_26794)))); spread(t49963, f3013(0.0, x_26792, g_26795, R4_26794, y_26793)); const Value t49963r = invoke(t49962, NM(227), SITE(31607), t49963->a, uint32_t(t49963->n)); keep(t49963); t49963r; }); });
}
}
if (less(z_26763, Value(300.0), 0)) {
{ double e_26801 = 0.0;
for (; ({ double t49965 = e_26801; (t49965 < ((less(z_26763, Value(100.0), 0) ? 9.0 : 4.0) * ripe_26785)); }); (e_26801 = (e_26801 + 1.0))) {
{
double q2_26802 = ({ Value t49967 = ({ const Value t49966[] = {Value(i_26788), Value(e_26801), Value(11.0)}; call(G.hash_228, undefined, t49966, uint32_t(3)); }); (num(t49967) * G.TAU43_2659); }); double p_26803 = (0.25 + (0.65 * num(({ const Value t49968[] = {Value(i_26788), Value(e_26801), Value(12.0)}; call(G.hash_228, undefined, t49968, uint32_t(3)); }))));
(void)({ const Value t49969 = dots3_26786; ({ const Value t49970[] = {listed({add(x_26792, Value(((std::cos(q2_26802) * R4_26794) * p_26803))), Value(((num(y_26793) - R4_26794) + ((std::sin(q2_26802) * R4_26794) * p_26803)))})}; invoke(t49969, NM(2), SITE(31608), t49970, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_26787)) {
return undefined;
}
(void)({ const Value t49972 = ({ const Value t49971[] = {leaf4_26783}; call(css12_26771, undefined, t49971, uint32_t(1)); }); set(c2_26770, NM(25), t49972, SITE(31609)); t49972; });
(void)({ const Value t49973 = c2_26770; invoke(t49973, NM(176), SITE(31610), nullptr, uint32_t(0)); });
(void)({ const Value t49979 = ({ const Value t49974[] = {({ const Value t49975 = K_26761; ({ const Value t49976[] = {get(K_26761, NM(48), SITE(31611)), get(L3_26772, NM(289), SITE(31612)), Value((num(({ const Value t49977 = K_26761; ({ const Value t49978[] = {z_26763}; invoke(t49977, NM(307), SITE(31613), t49978, uint32_t(1)); }); })) * 0.8))}; invoke(t49975, NM(249), SITE(31614), t49976, uint32_t(3)); }); }), Value(0.34)}; call(css12_26771, undefined, t49974, uint32_t(2)); }); set(c2_26770, NM(173), t49979, SITE(31615)); t49979; });
(void)({ const double t49980 = 0.8; set(c2_26770, NM(177), Value(t49980), SITE(31616)); t49980; });
(void)({ const Value t49981 = c2_26770; invoke(t49981, NM(178), SITE(31617), nullptr, uint32_t(0)); });
if (truthy(({ const Value t49982 = lengthOf(dots3_26786, SITE(31618)); !truthy(t49982) ? t49982 : Value(less(get(L3_26772, NM(278), SITE(31619)), Value(0.03), 1)); }))) {
{
Value w_26804 = ({ const Value t49983[] = {Value((0.2 * m3_26780)), Value(1.0), Value(2.6)}; call(G.clamp4_224, undefined, t49983, uint32_t(3)); });
(void)({ const Value t49989 = ({ const Value t49984[] = {({ const Value t49985 = K_26761; ({ const Value t49986[] = {z_26763, ({ const Value t49987 = L3_26772; ({ const Value t49988[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t49987, NM(282), SITE(31620), t49988, uint32_t(1)); }); })}; invoke(t49985, NM(299), SITE(31621), t49986, uint32_t(2)); }); }), Value(0.95)}; call(css12_26771, undefined, t49984, uint32_t(2)); }); set(c2_26770, NM(25), t49989, SITE(31622)); t49989; });
for (Walk t49990(dots3_26786); t49990.next();) { const Value t49991 = listOf(t49990.now()); Value x_26805 = element(t49991, 0.0); Value y_26806 = element(t49991, 1.0);
(void)({ const Value t49992 = c2_26770; ({ const Value t49993[] = {Value((num(x_26805) - (num(w_26804) / 2.0))), Value((num(y_26806) - (num(w_26804) / 2.0))), w_26804, w_26804}; invoke(t49992, NM(44), SITE(31623), t49993, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 86602
Value w3063(const Call& c) { (void)c;   const Value c2_27150 = c.fn->held_()[0];   
return ({ const Value t50802 = c2_27150; invoke(t50802, NM(176), SITE(32072), nullptr, uint32_t(0)); });
}
// y 91595
Value f3158(double X_27978, Value K_27965, Value Q4_27966, double drop3_27969, Value z_27967) { 
return ({ const Value t52736 = K_27965; ({ const Value t52737[] = {Value((num(({ const Value t52738 = Q4_27966; ({ const Value t52739[] = {Value(X_27978)}; invoke(t52738, NM(381), SITE(33219), t52739, uint32_t(1)); }); })) - drop3_27969)), z_27967}; invoke(t52736, NM(312), SITE(33220), t52737, uint32_t(2)); }); });
}
// function 92128
Value w3214(const Call& c) { (void)c;   const Value K_28215 = c.fn->held_()[0]; const Value Q4_28216 = c.fn->held_()[1]; const Value st4_28217 = c.fn->held_()[2];   
return f3228(K_28215, Q4_28216, 40.4, get(st4_28217, NM(1638), SITE(33748)));
}
// hauliers 92390
Value f3251(Value K_28514, Value Q4_28515, double z_28516, double d_28517, double v_28518, double G17_28519) { Globals& G = *now_; 
double off3_28520 = ((d_28517 * v_28518) * num(get(K_28514, NM(148), SITE(34005)))); const Value t54083 = listOf(({ const Value t54082[] = {K_28514, Value(z_28516), Value(9.0)}; call(G.span3_2932, undefined, t54082, uint32_t(3)); })); Value x02_28521 = element(t54083, 0.0); Value x12_28522 = element(t54083, 1.0);
if (truthy(get(K_28514, NM(1619), SITE(34006)))) {
{
{ double i_28523 = std::floor((num(x02_28521) / G17_28519));
for (; ({ double t54085 = i_28523; (t54085 <= std::ceil((num(x12_28522) / G17_28519))); }); (i_28523 = (i_28523 + 1.0))) {
if (((less(({ const Value t54086[] = {Value(double(i32(num(add(get(Q4_28515, NM(131), SITE(34007)), Value(z_28516)))) | i32(0.0))), Value(7391.0), Value(i_28523)}; call(G.hash_228, undefined, t54086, uint32_t(3)); }), Value(0.62), 0) && ({ double t54089 = (i_28523 * G17_28519); less(Value(t54089), add(({ const Value t54087 = Q4_28515; ({ const Value t54088[] = {Value(z_28516)}; invoke(t54087, NM(120), SITE(34008), t54088, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t54092 = (i_28523 * G17_28519); (t54092 < (num(({ const Value t54090 = Q4_28515; ({ const Value t54091[] = {Value(z_28516)}; invoke(t54090, NM(121), SITE(34009), t54091, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t54093[] = {K_28514, Q4_28515, add(TX(2186), Value(d_28517)), Value(function(w3252, "", 2, {Value(z_28516), Value(d_28517)}, 2)), Value((i_28523 * G17_28519)), Value(z_28516), Value(0.0), Value(14.0), Value(7.0)}; call(G.still5_2965, undefined, t54093, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_28526 = (std::floor(((num(x02_28521) - off3_28520) / G17_28519)) - 1.0);
for (; ({ double t54095 = i_28526; (t54095 <= std::ceil(((num(x12_28522) - off3_28520) / G17_28519))); }); (i_28526 = (i_28526 + 1.0))) {
{
if (less(({ const Value t54096[] = {Value(double(i32(num(add(get(Q4_28515, NM(131), SITE(34010)), Value(z_28516)))) | i32(0.0))), Value(7391.0), Value(i_28526)}; call(G.hash_228, undefined, t54096, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_28527 = ((i_28526 * G17_28519) + off3_28520);
if ((less(Value(X_28527), add(({ const Value t54097 = Q4_28515; ({ const Value t54098[] = {Value(z_28516)}; invoke(t54097, NM(120), SITE(34011), t54098, uint32_t(1)); }); }), Value(20.0)), 0) || (X_28527 > (num(({ const Value t54099 = Q4_28515; ({ const Value t54100[] = {Value(z_28516)}; invoke(t54099, NM(121), SITE(34012), t54100, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_28528 = ({ Value t54101 = get(K_28514, NM(196), SITE(34013)); (num(t54101) / num(add(Value(z_28516), get(K_28514, NM(300), SITE(34014))))); }); Value P15_28529 = ({ const Value t54102[] = {K_28514, ({ const Value t54103 = K_28514; ({ const Value t54104[] = {Value(X_28527), Value(z_28516)}; invoke(t54103, NM(311), SITE(34015), t54104, uint32_t(2)); }); }), ({ const Value t54105 = K_28514; ({ const Value t54106[] = {add(({ const Value t54107 = Q4_28515; ({ const Value t54108[] = {Value(X_28527)}; invoke(t54107, NM(381), SITE(34016), t54108, uint32_t(1)); }); }), Value(0.3)), Value(z_28516)}; invoke(t54105, NM(312), SITE(34017), t54106, uint32_t(2)); }); }), Value(m3_28528), ({ const Value t54109 = K_28514; ({ const Value t54110[] = {get(K_28514, NM(48), SITE(34018)), Value(0.7)}; invoke(t54109, NM(248), SITE(34019), t54110, uint32_t(2)); }); }), Value(d_28517)}; call(G.pen5_2427, undefined, t54102, uint32_t(6)); }); double roll4_28531 = ((X_28527 / 1.05) * d_28517);
(void)({ Value t54114 = get(K_28514, NM(154), SITE(34021)); ({ const Value t54113 = ({ const Value t54111 = K_28514; ({ const Value t54112[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t54111, NM(248), SITE(34020), t54112, uint32_t(2)); }); }); set(t54114, NM(25), t54113, SITE(34022)); t54113; }); });
(void)({ const Value t54115 = get(K_28514, NM(154), SITE(34023)); invoke(t54115, NM(174), SITE(34024), nullptr, uint32_t(0)); });
(void)({ const Value t54116 = get(K_28514, NM(154), SITE(34025)); ({ const Value t54117[] = {({ const Value t54118 = P15_28529; ({ const Value t54119[] = {Value(0.0)}; invoke(t54118, NM(108), SITE(34026), t54119, uint32_t(1)); }); }), ({ const Value t54120 = P15_28529; ({ const Value t54121[] = {Value(0.0)}; invoke(t54120, NM(256), SITE(34027), t54121, uint32_t(1)); }); }), Value((5.0 * m3_28528)), Value((0.35 * m3_28528)), Value(0.0), Value(0.0), Value(G.TAU48_2928)}; invoke(t54116, NM(175), SITE(34028), t54117, uint32_t(7)); }); });
(void)({ const Value t54122 = get(K_28514, NM(154), SITE(34029)); invoke(t54122, NM(176), SITE(34030), nullptr, uint32_t(0)); });
(void)({ const Value t54123 = P15_28529; ({ const Value t54124[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f3253(listed({Value(222.0), Value(162.0), Value(48.0)}), K_28514)}; invoke(t54123, NM(260), SITE(34031), t54124, uint32_t(2)); }); });
(void)({ const Value t54125 = P15_28529; ({ const Value t54126[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f3253(listed({Value(134.0), Value(122.0), Value(114.0)}), K_28514)}; invoke(t54125, NM(501), SITE(34032), t54126, uint32_t(2)); }); });
(void)({ const Value t54127 = P15_28529; ({ const Value t54128[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f3253(listed({Value(60.0), Value(64.0), Value(70.0)}), K_28514), Value(true)}; invoke(t54127, NM(107), SITE(34033), t54128, uint32_t(6)); }); });
(void)({ const Value t54129 = P15_28529; ({ const Value t54130[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f3253(listed({Value(222.0), Value(162.0), Value(48.0)}), K_28514)}; invoke(t54129, NM(260), SITE(34034), t54130, uint32_t(2)); }); });
(void)({ const Value t54131 = P15_28529; ({ const Value t54132[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t54133 = K_28514; ({ const Value t54134[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t54133, NM(248), SITE(34035), t54134, uint32_t(2)); }); })}; invoke(t54131, NM(260), SITE(34036), t54132, uint32_t(2)); }); });
(void)({ const Value t54135 = P15_28529; ({ const Value t54136[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f3253(listed({Value(214.0), Value(120.0), Value(50.0)}), K_28514), Value(true)}; invoke(t54135, NM(107), SITE(34037), t54136, uint32_t(6)); }); });
(void)({ const Value t54137 = P15_28529; ({ const Value t54138[] = {Value(2.56), Value(3.0), Value(0.15), f3253(listed({Value(188.0), Value(146.0), Value(112.0)}), K_28514), Value(true)}; invoke(t54137, NM(246), SITE(34038), t54138, uint32_t(5)); }); });
(void)({ const Value t54139 = P15_28529; ({ const Value t54140[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f3253(listed({Value(232.0), Value(210.0), Value(70.0)}), K_28514), Value(true)}; invoke(t54139, NM(260), SITE(34039), t54140, uint32_t(3)); }); });
for (Walk t54141(listed({Value((-3.1)), Value(2.9)})); t54141.next();) { Value x_28533 = t54141.now();
{
(void)({ const Value t54142 = P15_28529; ({ const Value t54143[] = {x_28533, Value(1.05), Value(1.05), f3253(listed({Value(34.0), Value(36.0), Value(40.0)}), K_28514), Value(true)}; invoke(t54142, NM(246), SITE(34040), t54143, uint32_t(5)); }); });
(void)({ const Value t54144 = P15_28529; ({ const Value t54145[] = {x_28533, Value(1.05), Value(0.5), f3253(listed({Value(170.0), Value(150.0), Value(90.0)}), K_28514), Value(true)}; invoke(t54144, NM(246), SITE(34041), t54145, uint32_t(5)); }); });
(void)({ const Value t54146 = P15_28529; ({ const Value t54147[] = {listed({listed({listed({x_28533, Value(1.05)}), listed({add(x_28533, Value((0.45 * std::cos(roll4_28531)))), Value((1.05 - (0.45 * std::sin(roll4_28531))))})})}), f3253(listed({Value(60.0), Value(60.0), Value(60.0)}), K_28514), Value(1.4)}; invoke(t54146, NM(261), SITE(34042), t54147, uint32_t(3)); }); });
}
}
(void)({ const Value t54148[] = {K_28514, ({ const Value t54149 = P15_28529; ({ const Value t54150[] = {Value(4.6)}; invoke(t54149, NM(108), SITE(34043), t54150, uint32_t(1)); }); }), ({ const Value t54151 = P15_28529; ({ const Value t54152[] = {Value(2.0)}; invoke(t54151, NM(256), SITE(34044), t54152, uint32_t(1)); }); }), Value((2.4 * m3_28528)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow3_2428, undefined, t54148, uint32_t(6)); });
(void)({ const Value t54153 = TX(2185); set(get(K_28514, NM(154), SITE(34045)), NM(25), t54153, SITE(34046)); t54153; });
(void)({ const Value t54154 = get(K_28514, NM(154), SITE(34047)); ({ const Value t54155[] = {Value((num(({ const Value t54156 = P15_28529; ({ const Value t54157[] = {Value(4.55)}; invoke(t54156, NM(108), SITE(34048), t54157, uint32_t(1)); }); })) - 1.0)), ({ const Value t54158 = P15_28529; ({ const Value t54159[] = {Value(2.15)}; invoke(t54158, NM(256), SITE(34049), t54159, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_28528))}; invoke(t54154, NM(44), SITE(34050), t54155, uint32_t(4)); }); });
if ((Jmod((num(get(K_28514, NM(148), SITE(34051))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t54160[] = {K_28514, ({ const Value t54161 = P15_28529; ({ const Value t54162[] = {Value(2.4)}; invoke(t54161, NM(108), SITE(34052), t54162, uint32_t(1)); }); }), ({ const Value t54163 = P15_28529; ({ const Value t54164[] = {Value(3.9)}; invoke(t54163, NM(256), SITE(34053), t54164, uint32_t(1)); }); }), Value((1.8 * m3_28528)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow3_2428, undefined, t54160, uint32_t(6)); });
}
(void)({ const Value t54165[] = {K_28514, P15_28529, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_28528), Value(i_28526), Value(4.0)}; call(G.dusty_2967, undefined, t54165, uint32_t(8)); });
}
} }
return undefined;
}
// pools2 92716
Value f3279(Value K_28723, Value Q4_28724, double z_28725) { Globals& G = *now_; 
if (truthy(get(K_28723, NM(1619), SITE(34325)))) {
{
(void)({ const Value t54633 = K_28723; ({ const Value t54634[] = {TX(2196), made(SHAPE(500), {Value(z_28725)})}; invoke(t54633, NM(1619), SITE(34326), t54634, uint32_t(2)); }); });
return undefined;
}
}
double G17_28726 = 90.0; const Value t54636 = listOf(({ const Value t54635[] = {K_28723, Value(z_28725), Value(30.0)}; call(G.span3_2932, undefined, t54635, uint32_t(3)); })); Value x02_28727 = element(t54636, 0.0); Value x12_28728 = element(t54636, 1.0);
{ double i_28729 = std::floor((num(x02_28727) / G17_28726));
for (; ({ double t54638 = i_28729; (t54638 <= std::ceil((num(x12_28728) / G17_28726))); }); (i_28729 = (i_28729 + 1.0))) {
{
if (less(({ const Value t54639[] = {get(Q4_28724, NM(131), SITE(34327)), Value(7660.0), Value(i_28729)}; call(G.hash_228, undefined, t54639, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_28730 = ((i_28729 + 0.5) * G17_28726); double m3_28731 = ({ Value t54640 = get(K_28723, NM(196), SITE(34328)); (num(t54640) / num(add(Value(z_28725), get(K_28723, NM(300), SITE(34329))))); }); Value x_28732 = ({ const Value t54641 = K_28723; ({ const Value t54642[] = {Value(X_28730), Value(z_28725)}; invoke(t54641, NM(311), SITE(34330), t54642, uint32_t(2)); }); }); Value y_28733 = ({ const Value t54643 = K_28723; ({ const Value t54644[] = {({ const Value t54645 = Q4_28724; ({ const Value t54646[] = {Value(X_28730)}; invoke(t54645, NM(381), SITE(34331), t54646, uint32_t(1)); }); }), Value(z_28725)}; invoke(t54643, NM(312), SITE(34332), t54644, uint32_t(2)); }); }); double w_28734 = (16.0 + (12.0 * num(({ const Value t54647[] = {get(Q4_28724, NM(131), SITE(34333)), Value(7661.0), Value(i_28729)}; call(G.hash_228, undefined, t54647, uint32_t(3)); }))));
if ((less(Value((X_28730 - w_28734)), ({ const Value t54648 = Q4_28724; ({ const Value t54649[] = {Value(z_28725)}; invoke(t54648, NM(120), SITE(34334), t54649, uint32_t(1)); }); }), 0) || less(Value((X_28730 + w_28734)), ({ const Value t54650 = Q4_28724; ({ const Value t54651[] = {Value(z_28725)}; invoke(t54650, NM(121), SITE(34335), t54651, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_28735 = ({ const Value t54653 = ({ Value t54652 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t54652, double(i32(Jmod(i_28729, 3.0)) & i32(3.0))); }); truthy(t54653) ? t54653 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_28736 = (0.5 + (0.12 * std::sin(({ double t54654 = (num(get(K_28723, NM(148), SITE(34336))) * 0.4); (t54654 + i_28729); }))));
(void)({ Value t54660 = get(K_28723, NM(154), SITE(34339)); ({ const Value t54659 = ({ const Value t54655 = K_28723; ({ const Value t54656[] = {({ const Value t54657 = K_28723; ({ const Value t54658[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_28735, Value((a2_28736 * 0.6))}; invoke(t54657, NM(249), SITE(34337), t54658, uint32_t(3)); }); })}; invoke(t54655, NM(248), SITE(34338), t54656, uint32_t(1)); }); }); set(t54660, NM(25), t54659, SITE(34340)); t54659; }); });
(void)({ const Value t54661 = get(K_28723, NM(154), SITE(34341)); invoke(t54661, NM(174), SITE(34342), nullptr, uint32_t(0)); });
(void)({ const Value t54662 = get(K_28723, NM(154), SITE(34343)); ({ const Value t54663[] = {x_28732, y_28733, Value((w_28734 * m3_28731)), Value(Jmax(1.5, (2.2 * m3_28731))), Value(0.0), Value(0.0), Value(G.TAU48_2928)}; invoke(t54662, NM(175), SITE(34344), t54663, uint32_t(7)); }); });
(void)({ const Value t54664 = get(K_28723, NM(154), SITE(34345)); invoke(t54664, NM(176), SITE(34346), nullptr, uint32_t(0)); });
(void)({ Value t54670 = get(K_28723, NM(154), SITE(34349)); ({ const Value t54669 = ({ const Value t54665 = K_28723; ({ const Value t54666[] = {({ const Value t54667 = K_28723; ({ const Value t54668[] = {col_28735, G.WHITE19_2929, Value(0.4)}; invoke(t54667, NM(249), SITE(34347), t54668, uint32_t(3)); }); }), Value(0.7)}; invoke(t54665, NM(248), SITE(34348), t54666, uint32_t(2)); }); }); set(t54670, NM(173), t54669, SITE(34350)); t54669; }); });
(void)({ const double t54671 = 0.8; set(get(K_28723, NM(154), SITE(34351)), NM(177), Value(t54671), SITE(34352)); t54671; });
(void)({ const Value t54672 = get(K_28723, NM(154), SITE(34353)); invoke(t54672, NM(178), SITE(34354), nullptr, uint32_t(0)); });
(void)({ const Value t54673[] = {K_28723, x_28732, y_28733, Value(((w_28734 * m3_28731) * 1.6)), col_28735, Value((0.3 * a2_28736))}; call(G.glow3_2428, undefined, t54673, uint32_t(6)); });
}
} }
return undefined;
}
// much 95503
Value w3448(const Call& c) { Globals& G = *now_; (void)c;   const double v_29998 = num(c.fn->held_()[0]); const Value K_29993 = c.fn->held_()[1];  Value q2_30016 = c[0]; 
return Value(({ Value t57408 = ({ const Value t57406[] = {Value((v_29998 / 26.0))}; call(G.clamp4_224, undefined, t57406, uint32_t(1)); }); (num(t57408) * (0.3 + (0.7 * num(({ const Value t57407[] = {get(get(K_29993, NM(144), SITE(36097)), NM(131), SITE(36098)), Value(3600.0), Value((num(q2_30016) / 90.0))}; call(G.noise_229, undefined, t57407, uint32_t(3)); }))))); }));
}
// function 95604
Value w3455(const Call& c) { (void)c;   const Value x_30041 = c.fn->held_()[0]; const Value u_30062 = c.fn->held_()[1]; const Value R4_30042 = c.fn->held_()[2]; const Value h4_30048 = c.fn->held_()[3];  Value __30063 = c[0]; Value i_30064 = c[1]; 
double a2_30065 = (((num(i_30064) / 8.0) * M_PI) / 2.0);
return listed({add(x_30041, Value(((num(u_30062) * num(R4_30042)) * std::cos(a2_30065)))), Value(((std::sin(a2_30065) * num(R4_30042)) * num(h4_30048)))});
}
// rim4 97023
double f3483(Value r_30242, Value far7_30215) { Globals& G = *now_; 
return ({ double t57884 = ({ Value t57882 = ({ Value t57880 = ({ const Value t57879[] = {r_30242}; call(G.high2_3200, undefined, t57879, uint32_t(1)); }); add(t57880, Value(((less(r_30242, Value((-0.4)), 1) && less(r_30242, Value(0.4), 0)) ? ((70.0 * std::sin((num(r_30242) * 21.0))) - 60.0) : 0.0))); }); (num(t57882) - ({ double t57881 = ((less(r_30242, Value(1.9), 1) && less(r_30242, Value(3.2), 0)) ? (210.0 * std::sin((((num(r_30242) - 1.9) / 1.3) * M_PI))) : 0.0); (t57881 * (truthy(far7_30215) ? 0.0 : 1.0)); })); }); (t57884 + ((std::fabs(num(r_30242)) > 0.5) ? (26.0 * num(({ const Value t57883[] = {Value(5.0), Value(3.0), Value((num(r_30242) * 3.1))}; call(G.noise_229, undefined, t57883, uint32_t(3)); }))) : 0.0)); });
}
// function 97587
Value w3530(const Call& c) { (void)c;   const Value key7_30598 = c.fn->held_()[0];  Value q2_30655 = c[0]; 
return ({ const Value t58660 = element(q2_30655, key7_30598); truthy(t58660) ? t58660 : Value(0.0); });
}
// function 98705
Value w3650(const Call& c) { (void)c;   const double x_31447 = num(c.fn->held_()[0]); const double pw_31457 = num(c.fn->held_()[1]); const double y_31458 = num(c.fn->held_()[2]);  Value d_31459 = c[0]; 
return listed({listed({Value((x_31447 + ((num(d_31459) * pw_31457) * 0.46))), Value(0.6)}), listed({Value((x_31447 + ((num(d_31459) * pw_31457) * 0.46))), Value(y_31458)})});
}
// most 103497
Value f3753(double x_32343, Value s2_32344, double h0_32345, double h1_32346, double k_32314, Value m3_32316, double k2_32315, double foot8_32321, double W9_32312, Value d_32319) { 
if ((h1_32346 <= h0_32345)) {
return null;
}
Value n4_32347 = construct(global(NM(412), SITE(39096)), nullptr, uint32_t(0)); double dx_32348 = Jmax(1.0, double(i32(((k_32314 * num(m3_32316)) * 0.22)) | i32(0.0))); double dy_32349 = Jmax(1.0, double(i32(((k2_32315 * num(m3_32316)) * 0.16)) | i32(0.0)));
Value best2_32350 = null;
{ double y_32351 = Jmax(0.0, (foot8_32321 - Jround(((h1_32346 * k2_32315) * num(m3_32316)))));
for (; ({ double t63274 = y_32351; (t63274 < (foot8_32321 - ((h0_32345 * k2_32315) * num(m3_32316)))); }); (void)(y_32351 = (y_32351 + dy_32349))) {
{ double e_32352 = 0.0;
for (; ({ double t63276 = e_32352; (t63276 < ((5.0 * k_32314) * num(m3_32316))); }); (void)(e_32352 = (e_32352 + dx_32348))) {
{
double X_32353 = (x_32343 + (num(s2_32344) * e_32352));
if (((X_32353 < 0.0) || (X_32353 >= W9_32312))) {
break;
}
double q2_32354 = (((y_32351 * W9_32312) + X_32353) * 4.0);
if ((less(element(d_32319, (q2_32354 + 3.0)), Value(200.0), 0) || (({ Value t63277 = element(d_32319, (q2_32354 + 2.0)); less(t63277, Value((num(element(d_32319, q2_32354)) - 8.0)), 1); }) && less(({ Value t63279 = ({ Value t63278 = element(d_32319, q2_32354); add(t63278, element(d_32319, (q2_32354 + 1.0))); }); add(t63279, element(d_32319, (q2_32354 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_32355 = ({ double t63281 = ({ double t63280 = double(int32_t(u32(double(i32(num(element(d_32319, q2_32354))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t63280) | i32(double(int32_t(u32(double(i32(num(element(d_32319, (q2_32354 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t63281) | i32(double(i32(num(element(d_32319, (q2_32354 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_32356 = ({ const Value t63282 = n4_32347; ({ const Value t63283[] = {Value(id_32355)}; invoke(t63282, NM(191), SITE(39097), t63283, uint32_t(1)); }); });
if (!truthy(v_32356)) {
(void)({ const Value t63284 = n4_32347; ({ const Value t63285[] = {Value(id_32355), (v_32356 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t63284, NM(194), SITE(39098), t63285, uint32_t(2)); }); });
}
(void)({ const Value t63286 = v_32356; const Value t63287 = Value(0.0); const Value t63288 = element(t63286, t63287); const Value t63289 = add(t63288, element(d_32319, q2_32354)); put(t63286, t63287, t63289); t63289; });
(void)({ const Value t63290 = v_32356; const Value t63291 = Value(1.0); const Value t63292 = element(t63290, t63291); const Value t63293 = add(t63292, element(d_32319, (q2_32354 + 1.0))); put(t63290, t63291, t63293); t63293; });
(void)({ const Value t63294 = v_32356; const Value t63295 = Value(2.0); const Value t63296 = element(t63294, t63295); const Value t63297 = add(t63296, element(d_32319, (q2_32354 + 2.0))); put(t63294, t63295, t63297); t63297; });
({ const Value t63298 = v_32356; const Value t63299 = Value(3.0); const Value t63300 = element(t63298, t63299); const double t63301 = (num(t63300) + 1.0); put(t63298, t63299, Value(t63301)); t63301; });
if ((!truthy(best2_32350) || ({ Value t63302 = element(v_32356, 3.0); less(t63302, element(best2_32350, 3.0), 1); }))) {
(void)(best2_32350 = v_32356);
}
}
} }
} }
return ({ const Value t63306 = best2_32350; !truthy(t63306) ? t63306 : listed({Value(({ Value t63303 = element(best2_32350, 0.0); (num(t63303) / num(element(best2_32350, 3.0))); })), Value(({ Value t63304 = element(best2_32350, 1.0); (num(t63304) / num(element(best2_32350, 3.0))); })), Value(({ Value t63305 = element(best2_32350, 2.0); (num(t63305) / num(element(best2_32350, 3.0))); }))}); });
}
// sh3 103746
Value f3788(Value c2_32603, double k_32604) { 
return listed({Value((num(element(c2_32603, 0.0)) * k_32604)), Value((num(element(c2_32603, 1.0)) * k_32604)), Value((num(element(c2_32603, 2.0)) * k_32604))});
}
// function 104452
Value w3895(const Call& c) { (void)c;     Value n3_33510 = c[0]; Value e_33511 = c[1]; 
return add(n3_33510, Value((!equal(get(e_33511, NM(508), SITE(40215)), null) ? 1.0 : 0.0)));
}
// function 104675
Value w3961(const Call& c) { (void)c;     Value l_33774 = c[0]; 
return element(l_33774, (num(lengthOf(l_33774, SITE(40671))) - 2.0));
}
// pumps2 104963
bool f3970(Value T5_33846, Value L3_33847, Value k_33848, Value dock_33849, double n3_33850) { Globals& G = *now_; 
const Value t65597 = T5_33846; needObject(t65597); Value box10_33851 = get(t65597, NM(107), SITE(40723)); Value a2_33852 = get(t65597, NM(120), SITE(40724)); Value q2_33853 = element(G.OLDPUMP_569, k_33848);
if (equal(k_33848, TX(698))) {
{
for (Walk t65598(listed({listed({Value((-0.42)), Value(0.0)}), listed({Value(0.42), Value(1.0)})})); t65598.next();) { const Value t65599 = listOf(t65598.now()); Value u_33862 = element(t65599, 0.0); Value e_33863 = element(t65599, 1.0);
{
Value s2_33864 = add(dock_33849, u_33862); double h4_33865 = (1.1 + (1.05 * (0.35 + (0.5 * num(({ const Value t65600[] = {Value(n3_33850), e_33863, Value(7.0)}; call(G.hash_228, undefined, t65600, uint32_t(3)); }))))));
(void)({ double t65601 = G.P13_3473; f3968(L3_33847, a2_33852, s2_33864, t65601, 0.33, 0.15, 1.06, element(G.DRUMS_570, e_33863), 3.0, Value(1.0), MISSING); });
(void)({ double t65602 = G.P13_3473; Value t65603 = (truthy(e_33863) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)})); f3968(L3_33847, a2_33852, s2_33864, t65602, 0.15, 1.06, h4_33865, t65603, G.UNDER2_3476, undefined, MISSING); });
(void)({ double t65604 = G.P13_3473; f3968(L3_33847, a2_33852, s2_33864, t65604, 0.15, h4_33865, 2.2, listed({Value(198.0), Value(208.0), Value(202.0)}), 3.0, undefined, MISSING); });
(void)({ double t65605 = G.P13_3473; f3968(L3_33847, a2_33852, s2_33864, t65605, 0.2, 2.2, 2.28, listed({Value(96.0), Value(90.0), Value(84.0)}), 3.0, Value(1.0), MISSING); });
}
}
return true;
}
}
if (!truthy(q2_33853)) {
return false;
}
const Value t65606 = listOf(q2_33853); Value b_33854 = element(t65606, 0.0); Value c2_33855 = element(t65606, 1.0); double x02_33856 = (num(dock_33849) - 0.36); Value x12_33857 = add(dock_33849, Value(0.36)); double u0_33858 = (num(dock_33849) - 0.2); Value u1_33859 = add(dock_33849, Value(0.2)); double o0_33860 = (G.P13_3473 - 0.25); double o1_33861 = (G.P13_3473 + 0.25);
(void)({ const Value t65607[] = {Value(x02_33856), x12_33857, Value(o0_33860), Value(o1_33861), Value(0.15), Value(1.4), b_33854}; call(box10_33851, undefined, t65607, uint32_t(7)); });
(void)({ const Value t65608[] = {Value((num(dock_33849) - 0.375)), add(dock_33849, Value(0.375)), Value((G.P13_3473 - 0.265)), Value((G.P13_3473 + 0.265)), Value(0.5), Value(0.8), c2_33855}; call(box10_33851, undefined, t65608, uint32_t(7)); });
(void)({ const Value t65609 = L3_33847; ({ const Value t65610[] = {({ const Value t65611[] = {Value(x02_33856), Value(o0_33860), Value(1.4)}; call(a2_33852, undefined, t65611, uint32_t(3)); }), ({ const Value t65612[] = {Value(x02_33856), Value(o1_33861), Value(1.4)}; call(a2_33852, undefined, t65612, uint32_t(3)); }), ({ const Value t65613[] = {Value(u0_33858), Value((G.P13_3473 + 0.16)), Value(1.68)}; call(a2_33852, undefined, t65613, uint32_t(3)); }), ({ const Value t65614[] = {Value(u0_33858), Value((G.P13_3473 - 0.16)), Value(1.68)}; call(a2_33852, undefined, t65614, uint32_t(3)); }), ({ const Value t65615[] = {b_33854, Value(0.92)}; call(G.dim4_3474, undefined, t65615, uint32_t(2)); }), Value(3.0)}; invoke(t65609, NM(1650), SITE(40725), t65610, uint32_t(6)); }); });
(void)({ const Value t65616 = L3_33847; ({ const Value t65617[] = {({ const Value t65618[] = {x12_33857, Value(o1_33861), Value(1.4)}; call(a2_33852, undefined, t65618, uint32_t(3)); }), ({ const Value t65619[] = {x12_33857, Value(o0_33860), Value(1.4)}; call(a2_33852, undefined, t65619, uint32_t(3)); }), ({ const Value t65620[] = {u1_33859, Value((G.P13_3473 - 0.16)), Value(1.68)}; call(a2_33852, undefined, t65620, uint32_t(3)); }), ({ const Value t65621[] = {u1_33859, Value((G.P13_3473 + 0.16)), Value(1.68)}; call(a2_33852, undefined, t65621, uint32_t(3)); }), ({ const Value t65622[] = {b_33854, Value(0.75)}; call(G.dim4_3474, undefined, t65622, uint32_t(2)); }), Value(3.0)}; invoke(t65616, NM(1650), SITE(40726), t65617, uint32_t(6)); }); });
(void)({ const Value t65623 = L3_33847; ({ const Value t65624[] = {({ const Value t65625[] = {x12_33857, Value(o0_33860), Value(1.4)}; call(a2_33852, undefined, t65625, uint32_t(3)); }), ({ const Value t65626[] = {Value(x02_33856), Value(o0_33860), Value(1.4)}; call(a2_33852, undefined, t65626, uint32_t(3)); }), ({ const Value t65627[] = {Value(u0_33858), Value((G.P13_3473 - 0.16)), Value(1.68)}; call(a2_33852, undefined, t65627, uint32_t(3)); }), ({ const Value t65628[] = {u1_33859, Value((G.P13_3473 - 0.16)), Value(1.68)}; call(a2_33852, undefined, t65628, uint32_t(3)); }), ({ const Value t65629[] = {b_33854, Value(0.85)}; call(G.dim4_3474, undefined, t65629, uint32_t(2)); }), Value(3.0)}; invoke(t65623, NM(1650), SITE(40727), t65624, uint32_t(6)); }); });
(void)({ const Value t65630 = L3_33847; ({ const Value t65631[] = {({ const Value t65632[] = {Value(x02_33856), Value(o1_33861), Value(1.4)}; call(a2_33852, undefined, t65632, uint32_t(3)); }), ({ const Value t65633[] = {x12_33857, Value(o1_33861), Value(1.4)}; call(a2_33852, undefined, t65633, uint32_t(3)); }), ({ const Value t65634[] = {u1_33859, Value((G.P13_3473 + 0.16)), Value(1.68)}; call(a2_33852, undefined, t65634, uint32_t(3)); }), ({ const Value t65635[] = {Value(u0_33858), Value((G.P13_3473 + 0.16)), Value(1.68)}; call(a2_33852, undefined, t65635, uint32_t(3)); }), ({ const Value t65636[] = {b_33854, Value(0.95)}; call(G.dim4_3474, undefined, t65636, uint32_t(2)); }), Value(3.0)}; invoke(t65630, NM(1650), SITE(40728), t65631, uint32_t(6)); }); });
for (Walk t65637(listed({Value((-1.0)), Value(1.0)})); t65637.next();) { Value e_33866 = t65637.now();
{

(void)f3973((-0.2), 1.0, 0.4, 0.34, 0.262, listed({Value(238.0), Value(236.0), Value(226.0)}), e_33866, a2_33852, dock_33849, L3_33847);
(void)f3973((-0.012), 1.15, 0.024, 0.15, 0.268, listed({Value(70.0), Value(66.0), Value(64.0)}), e_33866, a2_33852, dock_33849, L3_33847);
(void)f3973(0.22, 0.84, 0.1, 0.3, 0.262, listed({Value(52.0), Value(54.0), Value(58.0)}), e_33866, a2_33852, dock_33849, L3_33847);
(void)f3973(0.24, 0.92, 0.05, 0.34, 0.28, listed({Value(150.0), Value(154.0), Value(156.0)}), e_33866, a2_33852, dock_33849, L3_33847);
Value H6_33869 = listed({listed({Value(0.41), Value(1.36)}), listed({Value(0.43), Value(0.68)}), listed({Value(0.36), Value(0.485)}), listed({Value(0.27), Value(0.52)}), listed({Value(0.265), Value(0.92)})});
{ double n4_33883 = 1.0;
for (; ({ double t65639 = n4_33883; less(Value(t65639), lengthOf(H6_33869, SITE(40729)), 0); }); (n4_33883 = (n4_33883 + 1.0))) {
{
const Value t65640 = listOf(element(H6_33869, (n4_33883 - 1.0))); Value p_33884 = element(t65640, 0.0); Value r_33885 = element(t65640, 1.0); const Value t65641 = listOf(element(H6_33869, n4_33883)); Value t_33886 = element(t65641, 0.0); Value w_33887 = element(t65641, 1.0); double g_33888 = ({ double t65642 = (num(t_33886) - num(p_33884)); Jhypot(t65642, (num(w_33887) - num(r_33885))); }); double u_33889 = (((num(w_33887) - num(r_33885)) / g_33888) * 0.02); double v_33890 = (((-(num(t_33886) - num(p_33884))) / g_33888) * 0.02);
(void)({ Value t65643 = listed({listed({Value((num(p_33884) - u_33889)), Value((num(r_33885) - v_33890))}), listed({add(p_33884, Value(u_33889)), add(r_33885, Value(v_33890))}), listed({add(t_33886, Value(u_33889)), add(w_33887, Value(v_33890))}), listed({Value((num(t_33886) - u_33889)), Value((num(w_33887) - v_33890))})}); f3971(t65643, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_33866, a2_33852, dock_33849, L3_33847); });
(void)({ Value t65644 = listed({listed({add(p_33884, Value(u_33889)), add(r_33885, Value(v_33890))}), listed({Value((num(p_33884) - u_33889)), Value((num(r_33885) - v_33890))}), listed({Value((num(t_33886) - u_33889)), Value((num(w_33887) - v_33890))}), listed({add(t_33886, Value(u_33889)), add(w_33887, Value(v_33890))})}); f3971(t65644, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_33866, a2_33852, dock_33849, L3_33847); });
}
} }
}
}
(void)({ double t65645 = G.P13_3473; Value t65646 = listed({Value(246.0), Value(236.0), Value(208.0)}); f3968(L3_33847, a2_33852, dock_33849, t65645, 0.11, 1.68, 1.86, t65646, G.UNDER2_3476, Value(0.0), 0.23); });
(void)({ double t65647 = G.P13_3473; Value t65648 = listed({Value(250.0), Value(242.0), Value(218.0)}); f3968(L3_33847, a2_33852, dock_33849, t65647, 0.23, 1.86, 2.08, t65648, G.UNDER2_3476, Value(1.0), 0.1); });
return true;
}
// function 108537
Value w4105(const Call& c) { (void)c;   const Value h4_34950 = c.fn->held_()[0]; const Value j_34953 = c.fn->held_()[1];  Value e_34956 = restArgs(c, 0); 
return ({ Arr* t67387 = array(3); t67387->push(j_34953); t67387->push(Value(7.0)); spread(t67387, e_34956); const Value t67387r = call(h4_34950, undefined, t67387->a, uint32_t(t67387->n)); keep(t67387); t67387r; });
}
// function 108686
Value w4124(const Call& c) { (void)c;   const Value out10_34848 = c.fn->held_()[0]; const Value L3_34849 = c.fn->held_()[1]; const Value R4_34850 = c.fn->held_()[2];  Value i_35091 = c[0]; Value X_35092 = c[1]; Value h4_35093 = c[2]; 
if (less(({ const Value t67527[] = {Value(0.0)}; call(h4_35093, undefined, t67527, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t67528 = out10_34848; ({ const Value t67529[] = {made(SHAPE(616), {listed({listed({X_35092, add(L3_34849, Value(0.5))}), listed({add(X_35092, Value(1.0)), Value((-2.0))}), listed({add(X_35092, Value(0.4)), R4_34850})}), Value(0.05), listed({Value(0.62), Value(0.62), Value(0.62)})})}; invoke(t67528, NM(2), SITE(41555), t67529, uint32_t(1)); }); });
}
return undefined;
}
// function 110972
Value w4199(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_35709 = c.fn->held_()[0];  Value s2_35721 = c[0]; 
return Value((((({ Value t68770 = ({ const Value t68769[] = {get(q2_35709, NM(237), SITE(42399)), get(q2_35709, NM(238), SITE(42400)), Value((num(get(s2_35721, NM(237), SITE(42401))) - 0.3)), add(get(s2_35721, NM(238), SITE(42402)), Value(0.3))}; call(G.cross3_3679, undefined, t68769, uint32_t(4)); }); less(t68770, Value((0.55 * num(get(q2_35709, NM(4), SITE(42403))))), 1); }) && ({ Value t68771 = get(q2_35709, NM(239), SITE(42404)); less(t68771, add((truthy(get(s2_35721, NM(264), SITE(42408))) ? get(get(s2_35721, NM(264), SITE(42405)), NM(240), SITE(42406)) : get(s2_35721, NM(240), SITE(42407))), Value(0.45)), 0); })) && ({ Value t68772 = get(q2_35709, NM(239), SITE(42409)); less(t68772, Value((num(get(s2_35721, NM(239), SITE(42410))) - 0.3)), 1); })) && !truthy(get(s2_35721, NM(600), SITE(42411)))));
}
// p 111452
Value f4248(double t_35984, Value y_35985, double x_35977, Value w_35972, Value z_35978) { 
return listed({Value((x_35977 + ((num(w_35972) / 2.0) * std::sin(t_35984)))), y_35985, Value((num(z_35978) - ((num(w_35972) / 2.0) * std::cos(t_35984))))});
}
// function 111456
Value w4252(const Call& c) { (void)c;     Value v_36004 = c[0]; 
return Value((Jround((num(v_36004) * 20.0)) / 20.0));
}
// function 111456
Value w4253(const Call& c) { (void)c;     Value a2_36005 = c[0]; Value b_36006 = c[1]; 
return Value((num(a2_36005) - num(b_36006)));
}
// above2 111557
Value f4283(Value q2_36134, Value h4_36135, double up6_36136) { Globals& G = *now_; 
Value out10_36137 = Value(array());
{ double i_36138 = 0.0; double j_36139 = (num(lengthOf(q2_36134, SITE(43134))) - 1.0);
for (; ({ double t69524 = i_36138; less(Value(t69524), lengthOf(q2_36134, SITE(43135)), 0); }); (void)(j_36139 = ({ const double t69522 = i_36138; i_36138 = (t69522 + 1.0); t69522; }))) {
{
double e2_36140 = ((num(element(element(q2_36134, j_36139), 1.0)) - num(h4_36135)) * up6_36136); double g_36141 = ((num(element(element(q2_36134, i_36138), 1.0)) - num(h4_36135)) * up6_36136);
if (!((e2_36140 >= 0.0) == (g_36141 >= 0.0))) {
{
double t_36142 = (e2_36140 / (e2_36140 - g_36141));
(void)({ const Value t69525 = out10_36137; ({ const Value t69526[] = {listed({element(element(q2_36134, i_36138), 0.0), h4_36135, ({ const Value t69527[] = {element(element(q2_36134, j_36139), 2.0), element(element(q2_36134, i_36138), 2.0), Value(t_36142)}; call(G.mix3_225, undefined, t69527, uint32_t(3)); })})}; invoke(t69525, NM(2), SITE(43136), t69526, uint32_t(1)); }); });
}
}
if ((g_36141 >= 0.0)) {
(void)({ const Value t69528 = out10_36137; ({ const Value t69529[] = {element(q2_36134, i_36138)}; invoke(t69528, NM(2), SITE(43137), t69529, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(out10_36137, SITE(43138)), Value(2.0), 1) ? out10_36137 : null);
}
// function 111651
Value w4299(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_35851 = c.fn->held_()[0]; const Value c1_35852 = c.fn->held_()[1];  Value v_36243 = c[0]; 
return ({ const Value t69592[] = {v_36243, c0_35851, c1_35852}; call(G.clamp4_224, undefined, t69592, uint32_t(3)); });
}
// under14 113321
Value f4441(double X_37082, Value S37_37060, Value sc_37042) { 
return f4460(get(S37_37060, NM(684), SITE(44427)), sc_37042);
}
// fade 117017
Value f4619(double t_38219, Value W22_38200) { 
return ((t_38219 <= 0.0) ? Value(0.5) : ((t_38219 >= 1.0) ? Value(0.0) : element(W22_38200, double(i32((t_38219 * 256.0)) | i32(0.0)))));
}
// card4 117454
Value f4693(double z_38621, double r_38622, double dir_38623, double X_38617, double Y_38618, Value put7_38443, Value V4_38442, Value len2_38403, double tw_38407, double kE_38409, double S37_38397, double sideY_38406, double th2_38408, double TT_38399) { 
Value a2_38624 = listed({Value((-X_38617)), Value(0.0), Value(z_38621)}); Value b_38625 = listed({Value(X_38617), Value(0.0), Value(z_38621)}); Value d_38626 = listed({Value(X_38617), Value(Y_38618), Value(z_38621)}); Value e_38627 = listed({Value((-X_38617)), Value(Y_38618), Value(z_38621)}); double m3_38628 = (truthy(r_38622) ? 2.0 : 1.0); Value n3_38630 = listed({Value(0.0), Value(0.0), Value(((dir_38623 > 0.0) ? (-1.0) : 1.0))});
for (Walk t74058(listed({a2_38624, b_38625, d_38626, a2_38624, d_38626, e_38627})); t74058.next();) { Value p_38632 = t74058.now();
(void)f4692(p_38632, f4694(p_38632, dir_38623, r_38622, tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399), Value(6.0), Value(m3_38628), n3_38630, V4_38442, len2_38403);
}
return undefined;
}
// f3 117533
Value w4716(const Call& c) { (void)c;   const double kS_38405 = num(c.fn->held_()[0]); const double S37_38397 = num(c.fn->held_()[1]); const double sideY_38406 = num(c.fn->held_()[2]); const double TT_38399 = num(c.fn->held_()[3]);  Value p_38752 = c[0]; 
return ({ Value t74226 = element(p_38752, 2.0); f4690(t74226, element(p_38752, 1.0), kS_38405, S37_38397, sideY_38406, TT_38399); });
}
// function 117759
Value w4771(const Call& c) { (void)c;   const Value p_38969 = c.fn->held_()[0]; const Value a2_38977 = c.fn->held_()[1]; const double kS_38405 = num(c.fn->held_()[2]); const double S37_38397 = num(c.fn->held_()[3]); const double sideY_38406 = num(c.fn->held_()[4]); const double TT_38399 = num(c.fn->held_()[5]);  Value v_39019 = c[0]; 
return (truthy(get(p_38969, NM(665), SITE(46240))) ? ({ Value t74447 = add(a2_38977, Value(3.0)); f4690(t74447, element(v_39019, 1.0), kS_38405, S37_38397, sideY_38406, TT_38399); }) : listed({Value(0.0), Value(0.0)}));
}
// function 118849
Value w4854(const Call& c) { (void)c;   const Value q2_39478 = c.fn->held_()[0]; const Value P15_39486 = c.fn->held_()[1];   
return ({ Value t75007; t75007 = ({ const Value t75008 = q2_39478; const Value t75009 = get(t75008, NM(674), SITE(46501)); if (t75009.none()) goto L75006; ({ const Value t75010[] = {P15_39486}; call(t75009, t75008, t75010, uint32_t(1)); }); }); L75006: t75007; });
}
// X 138285
Value f4955(Value lat2_40176, Value d_40177, Value G17_40170, double F6_40171, double hand7_40166, Value R4_40163, double off3_40173) { Globals& G = *now_; 
return ({ Value t76734 = get(G17_40170, NM(7), SITE(47527)); add(t76734, Value(((F6_40171 * ((hand7_40166 * num(add(lat2_40176, ({ const Value t76733[] = {R4_40163, get(R4_40163, NM(7), SITE(47528)), d_40177}; call(G.lay2_4403, undefined, t76733, uint32_t(3)); })))) - off3_40173)) / num(d_40177)))); });
}
Value w4955(const Call& c) { (void)c; const Value G17_40170 = c.fn->held_()[0]; const double F6_40171 = num(c.fn->held_()[1]); const double hand7_40166 = num(c.fn->held_()[2]); const Value R4_40163 = c.fn->held_()[3]; const double off3_40173 = num(c.fn->held_()[4]); return Value(f4955(c[0], c[1], G17_40170, F6_40171, hand7_40166, R4_40163, off3_40173)); }
// clip 141121
Value w4968(const Call& c) { (void)c;   const Value q2_40266 = c.fn->held_()[0]; const Value near13_40268 = c.fn->held_()[1]; const double s2_40267 = num(c.fn->held_()[2]); const Value far7_40269 = c.fn->held_()[3];  Value c2_40281 = c[0]; Value kind3_40282 = c[1]; 
if (!truthy(get(q2_40266, NM(388), SITE(47555)))) {
(void)({ const Value t76791 = c2_40281; ({ const Value t76792[] = {f4964(kind3_40282, near13_40268, s2_40267, far7_40269)}; invoke(t76791, NM(305), SITE(47556), t76792, uint32_t(1)); }); });
}
return undefined;
}
// fork 141714
Value f4972(Value x_40297, Value box10_40298, Value q2_40299) { Globals& G = *now_; 
Value B13_40300 = ({ Value t76816 = G.BIKES3_4486; element(t76816, get(q2_40299, NM(957), SITE(47566))); });
if (!truthy(B13_40300)) {
return undefined;
}
const Value t76817 = q2_40299; needObject(t76817); Value f3_40301 = get(t76817, NM(196), SITE(47567)); Value hy2_40302 = get(t76817, NM(637), SITE(47568)); Value cx_40303 = ({ Value t76818 = get(box10_40298, NM(7), SITE(47569)); add(t76818, Value((num(get(box10_40298, NM(4), SITE(47570))) / 2.0))); }); double turn5_40304 = (num(({ const Value t76819[] = {({ const Value t76820 = get(q2_40299, NM(380), SITE(47571)); truthy(t76820) ? t76820 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp17_4485, undefined, t76819, uint32_t(3)); })) * 0.12); Value P15_40305 = Value(function(w4973, "P15", 3, {B13_40300, Value(turn5_40304), cx_40303, f3_40301, box10_40298, hy2_40302}, 2));


(void)({ const Value t76821 = x_40297; invoke(t76821, NM(31), SITE(47572), nullptr, uint32_t(0)); });
(void)({ const Value t76823 = ({ const Value t76822 = get(q2_40299, NM(639), SITE(47573)); !t76822.none() ? t76822 : Value(1.0); }); set(x_40297, NM(45), t76823, SITE(47574)); t76823; });
(void)({ const Value t76824 = x_40297; invoke(t76824, NM(174), SITE(47575), nullptr, uint32_t(0)); });
(void)({ const Value t76825 = x_40297; ({ const Value t76826[] = {get(box10_40298, NM(7), SITE(47576)), get(box10_40298, NM(8), SITE(47577)), get(box10_40298, NM(4), SITE(47578)), get(box10_40298, NM(197), SITE(47579))}; invoke(t76825, NM(229), SITE(47580), t76826, uint32_t(4)); }); });
(void)({ const Value t76827 = x_40297; invoke(t76827, NM(305), SITE(47581), nullptr, uint32_t(0)); });
(void)({ const Value t76828 = TX(86); set(x_40297, NM(171), t76828, SITE(47582)); t76828; });
double crown3_40310 = 90.0; double best2_40311 = 1000000000.0;
{ double a2_40340 = 40.0;
for (; (a2_40340 < 110.0); (void)(a2_40340 = (a2_40340 + 2.0))) {
{
const Value t76831 = listOf(({ Value t76830 = get(B13_40300, NM(152), SITE(47583)); f4978(t76830, a2_40340, B13_40300); })); Value h4_40341 = element(t76831, 0.0); Value z_40342 = element(t76831, 1.0); double y_40343 = ((num(get(B13_40300, NM(665), SITE(47584))) - num(h4_40341)) / num(z_40342));
if ((y_40343 < best2_40311)) {
{
(void)(best2_40311 = y_40343);
(void)(crown3_40310 = a2_40340);
}
}
}
} }
(void)({ Value t76832 = get(B13_40300, NM(152), SITE(47585)); Value t76833 = get(B13_40300, NM(4), SITE(47586)); double t76834 = crown3_40310; f4979(t76832, t76833, t76834, 178.0, f4974(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_40299), MISSING, MISSING, x_40297, P15_40305, B13_40300); });
(void)({ Value t76835 = get(B13_40300, NM(152), SITE(47587)); Value t76836 = get(B13_40300, NM(4), SITE(47588)); double t76837 = crown3_40310; Value t76838 = f4974(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_40299); f4979(t76835, t76836, t76837, 178.0, t76838, 1.0, (num(get(B13_40300, NM(4), SITE(47589))) * 0.62), x_40297, P15_40305, B13_40300); });
(void)({ Value t76839 = get(B13_40300, NM(152), SITE(47590)); Value t76840 = get(B13_40300, NM(4), SITE(47591)); double t76841 = crown3_40310; Value t76842 = f4974(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_40299); f4979(t76839, t76840, t76841, 178.0, t76842, (-1.0), (num(get(B13_40300, NM(4), SITE(47592))) * 0.62), x_40297, P15_40305, B13_40300); });
{
double gap3_40344 = (truthy(get(B13_40300, NM(1880), SITE(47593))) ? 0.062 : 0.04); Value sharp_40345 = ({ const Value t76843[] = {Value((1.25 - (std::fabs(num(get(q2_40299, NM(182), SITE(47594)))) / 7.0)))}; call(G.clamp17_4485, undefined, t76843, uint32_t(1)); }); double step4_40346 = (((gap3_40344 / num(get(B13_40300, NM(152), SITE(47595)))) * 180.0) / M_PI); double o_40347 = Jmod(((({ double t76844 = Jmod(num(get(q2_40299, NM(77), SITE(47596))), (gap3_40344 * 10000.0)); (t76844 / num(get(B13_40300, NM(152), SITE(47597)))); }) * 180.0) / M_PI), step4_40346);
if (less(sharp_40345, Value(0.02), 1)) {
{
(void)({ const Value t76846 = ({ Value t76845 = (truthy(get(B13_40300, NM(1880), SITE(47598))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f4974(t76845, (0.85 * num(sharp_40345)), q2_40299); }); set(x_40297, NM(173), t76846, SITE(47599)); t76846; });
{ double a2_40348 = ((crown3_40310 + step4_40346) - Jmod((Jmod(o_40347, step4_40346) + step4_40346), step4_40346));
for (; (a2_40348 < 176.0); (void)(a2_40348 = (a2_40348 + step4_40346))) {
{
double w_40349 = (num(get(B13_40300, NM(4), SITE(47600))) * 0.9); double c2_40350 = (num(get(B13_40300, NM(4), SITE(47601))) * 0.16); const Value t76849 = listOf(({ Value t76848 = get(B13_40300, NM(152), SITE(47602)); f4978(t76848, a2_40348, B13_40300); })); Value h4_40351 = element(t76849, 0.0); Value z_40352 = element(t76849, 1.0); const Value t76851 = listOf(({ Value t76850 = get(B13_40300, NM(152), SITE(47603)); f4978(t76850, (a2_40348 - (step4_40346 * 0.8)), B13_40300); })); Value h22_40353 = element(t76851, 0.0); Value z2_40354 = element(t76851, 1.0);
(void)({ const double t76852 = Jmax(1.0, (((truthy(get(B13_40300, NM(1880), SITE(47604))) ? 0.02 : 0.008) / num(z_40352)) * num(f3_40301))); set(x_40297, NM(177), Value(t76852), SITE(47605)); t76852; });
(void)({ const Value t76853 = x_40297; invoke(t76853, NM(174), SITE(47606), nullptr, uint32_t(0)); });
for (Walk t76854(listed({Value((-1.0)), Value(1.0)})); t76854.next();) { Value e_40355 = t76854.now();
{
(void)({ const Value t76855 = x_40297; ({ Arr* t76856 = array(1); spread(t76856, ({ const Value t76857[] = {Value((num(e_40355) * w_40349)), h4_40351, z_40352}; call(P15_40305, undefined, t76857, uint32_t(3)); })); const Value t76856r = invoke(t76855, NM(181), SITE(47607), t76856->a, uint32_t(t76856->n)); keep(t76856); t76856r; }); });
(void)({ const Value t76858 = x_40297; ({ Arr* t76859 = array(1); spread(t76859, ({ const Value t76860[] = {Value((num(e_40355) * c2_40350)), h22_40353, z2_40354}; call(P15_40305, undefined, t76860, uint32_t(3)); })); const Value t76859r = invoke(t76858, NM(180), SITE(47608), t76859->a, uint32_t(t76859->n)); keep(t76859); t76859r; }); });
}
}
(void)({ const Value t76861 = x_40297; invoke(t76861, NM(178), SITE(47609), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t76862 = get(B13_40300, NM(152), SITE(47610)); double t76863 = (num(get(B13_40300, NM(4), SITE(47611))) * 0.12); double t76864 = crown3_40310; f4979(t76862, Value(t76863), t76864, 178.0, f4974(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_40299), MISSING, MISSING, x_40297, P15_40305, B13_40300); });
}
Value body3_40312 = get(q2_40299, NM(6), SITE(47612));
if (truthy(get(B13_40300, NM(1880), SITE(47613)))) {
{
Value L3_40356 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_40359 = f4980((-1.0), L3_40356, P15_40305); Value ri_40360 = ({ const Value t76865 = f4980(1.0, L3_40356, P15_40305); invoke(t76865, NM(216), SITE(47614), nullptr, uint32_t(0)); }); Value n0_40361 = ({ const Value t76866[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P15_40305, undefined, t76866, uint32_t(3)); }); Value n1_40362 = ({ const Value t76867[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P15_40305, undefined, t76867, uint32_t(3)); });
(void)({ const Value t76868 = x_40297; invoke(t76868, NM(174), SITE(47615), nullptr, uint32_t(0)); });
(void)({ const Value t76869 = x_40297; ({ Arr* t76870 = array(1); spread(t76870, element(le_40359, 0.0)); const Value t76870r = invoke(t76869, NM(181), SITE(47616), t76870->a, uint32_t(t76870->n)); keep(t76870); t76870r; }); });
(void)f4982(le_40359, x_40297);
(void)({ const Value t76871 = x_40297; ({ Arr* t76872 = array(3); spread(t76872, n0_40361); spread(t76872, n1_40362); spread(t76872, element(ri_40360, 0.0)); const Value t76872r = invoke(t76871, NM(228), SITE(47617), t76872->a, uint32_t(t76872->n)); keep(t76872); t76872r; }); });
(void)f4982(ri_40360, x_40297);
(void)({ const Value t76873 = x_40297; invoke(t76873, NM(179), SITE(47618), nullptr, uint32_t(0)); });
Value y02_40363 = element(({ const Value t76874[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P15_40305, undefined, t76874, uint32_t(3)); }), 1.0); Value y12_40364 = element(({ const Value t76875[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P15_40305, undefined, t76875, uint32_t(3)); }), 1.0); Value g_40365 = ({ const Value t76876 = x_40297; ({ const Value t76877[] = {Value(0.0), y02_40363, Value(0.0), y12_40364}; invoke(t76876, NM(280), SITE(47619), t76877, uint32_t(4)); }); });
(void)({ const Value t76878 = g_40365; ({ const Value t76879[] = {Value(0.0), f4974(f4976(body3_40312, Value(1.06)), MISSING, q2_40299)}; invoke(t76878, NM(43), SITE(47620), t76879, uint32_t(2)); }); });
(void)({ const Value t76880 = g_40365; ({ const Value t76881[] = {Value(0.5), f4974(f4976(body3_40312, Value(0.92)), MISSING, q2_40299)}; invoke(t76880, NM(43), SITE(47621), t76881, uint32_t(2)); }); });
(void)({ const Value t76882 = g_40365; ({ const Value t76883[] = {Value(1.0), f4974(f4976(body3_40312, Value(0.7)), MISSING, q2_40299)}; invoke(t76882, NM(43), SITE(47622), t76883, uint32_t(2)); }); });
(void)({ const Value t76884 = g_40365; set(x_40297, NM(25), t76884, SITE(47623)); t76884; });
(void)({ const Value t76885 = x_40297; invoke(t76885, NM(176), SITE(47624), nullptr, uint32_t(0)); });
(void)({ const Value t76886 = f4974(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_40299); set(x_40297, NM(173), t76886, SITE(47625)); t76886; });
(void)({ const double t76887 = 1.2; set(x_40297, NM(177), Value(t76887), SITE(47626)); t76887; });
(void)({ const Value t76888 = x_40297; invoke(t76888, NM(178), SITE(47627), nullptr, uint32_t(0)); });
(void)({ const Value t76889 = f4974(f4976(body3_40312, Value(0.55)), 0.8, q2_40299); set(x_40297, NM(173), t76889, SITE(47628)); t76889; });
(void)({ const double t76890 = 1.0; set(x_40297, NM(177), Value(t76890), SITE(47629)); t76890; });
for (Walk t76891(listed({Value((-1.0)), Value(1.0)})); t76891.next();) { Value e_40372 = t76891.now();
{
(void)({ const Value t76892 = x_40297; invoke(t76892, NM(174), SITE(47630), nullptr, uint32_t(0)); });
for (Walk t76893(L3_40356); t76893.next();) { const Value t76894 = listOf(t76893.now()); Value z_40373 = element(t76894, 0.0); Value w_40374 = element(t76894, 1.0); Value h4_40375 = element(t76894, 2.0);
(void)({ const Value t76895 = x_40297; ({ Arr* t76896 = array(1); spread(t76896, ({ const Value t76897[] = {Value(((num(e_40372) * num(w_40374)) * 0.5)), h4_40375, z_40373}; call(P15_40305, undefined, t76897, uint32_t(3)); })); const Value t76896r = invoke(t76895, NM(180), SITE(47631), t76896->a, uint32_t(t76896->n)); keep(t76896); t76896r; }); });
}
(void)({ const Value t76898 = x_40297; invoke(t76898, NM(178), SITE(47632), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t76899 = listOf(get(B13_40300, NM(448), SITE(47633))); Value a1_40376 = element(t76899, 1.0); Value w_40377 = element(t76899, 2.0); Value up6_40378 = element(t76899, 3.0); Value r_40379 = add(get(B13_40300, NM(152), SITE(47634)), up6_40378); Value base10_40380 = (truthy(({ const Value t76902 = get(B13_40300, NM(274), SITE(47636)); !truthy(t76902) ? t76902 : Value(less(({ Value t76901 = ({ Value t76900 = element(body3_40312, 0.0); add(t76900, element(body3_40312, 1.0)); }); add(t76901, element(body3_40312, 2.0)); }), Value(60.0), 0)); })) ? get(B13_40300, NM(274), SITE(47635)) : body3_40312);
double a0_40381 = 90.0; double m3_40382 = 1000000000.0;
{ double a2_40390 = 40.0;
for (; (a2_40390 < 120.0); (void)(a2_40390 = (a2_40390 + 1.0))) {
{
const Value t76904 = listOf(f4978(r_40379, a2_40390, B13_40300)); Value h4_40391 = element(t76904, 0.0); Value z_40392 = element(t76904, 1.0); double y_40393 = ((num(get(B13_40300, NM(665), SITE(47637))) - num(h4_40391)) / num(z_40392));
if ((y_40393 < m3_40382)) {
{
(void)(m3_40382 = y_40393);
(void)(a0_40381 = a2_40390);
}
}
}
} }
Value L3_40383 = Value(array()); Value R4_40384 = Value(array());
{ double a2_40394 = a0_40381;
for (; less(Value(a2_40394), a1_40376, 2); (void)(a2_40394 = (a2_40394 + 3.0))) {
{
const Value t76906 = listOf(f4978(r_40379, a2_40394, B13_40300)); Value h4_40395 = element(t76906, 0.0); Value z_40396 = element(t76906, 1.0);
(void)({ const Value t76907 = L3_40383; ({ const Value t76908[] = {({ const Value t76909[] = {Value((-num(w_40377))), Value((num(h4_40395) - 0.022)), z_40396}; call(P15_40305, undefined, t76909, uint32_t(3)); })}; invoke(t76907, NM(2), SITE(47638), t76908, uint32_t(1)); }); });
(void)({ const Value t76910 = R4_40384; ({ const Value t76911[] = {({ const Value t76912[] = {w_40377, Value((num(h4_40395) - 0.022)), z_40396}; call(P15_40305, undefined, t76912, uint32_t(3)); })}; invoke(t76910, NM(2), SITE(47639), t76911, uint32_t(1)); }); });
}
} }
double wide4_40385 = (num(element(element(R4_40384, double(i32(num(lengthOf(R4_40384, SITE(47640)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_40303)); Value g_40386 = ({ const Value t76913 = x_40297; ({ const Value t76914[] = {Value((num(cx_40303) - wide4_40385)), Value(0.0), add(cx_40303, Value(wide4_40385)), Value(0.0)}; invoke(t76913, NM(280), SITE(47641), t76914, uint32_t(4)); }); });
for (Walk t76915(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t76915.next();) { const Value t76916 = listOf(t76915.now()); Value t_40397 = element(t76916, 0.0); Value k_40398 = element(t76916, 1.0);
(void)({ const Value t76917 = g_40386; ({ const Value t76918[] = {t_40397, f4974(f4976(base10_40380, k_40398), MISSING, q2_40299)}; invoke(t76917, NM(43), SITE(47642), t76918, uint32_t(2)); }); });
}
Value tip2_40387 = ({ Arr* t76919 = array(2); t76919->push(Value(0.0)); spread(t76919, f4978(r_40379, a0_40381, B13_40300)); const Value t76919r = call(P15_40305, undefined, t76919->a, uint32_t(t76919->n)); keep(t76919); t76919r; }); Value e_40388 = element(R4_40384, 0.0);
(void)({ const Value t76920 = x_40297; invoke(t76920, NM(174), SITE(47643), nullptr, uint32_t(0)); });
(void)({ const Value t76921 = x_40297; ({ Arr* t76922 = array(1); spread(t76922, element(L3_40383, (num(lengthOf(L3_40383, SITE(47644))) - 1.0))); const Value t76922r = invoke(t76921, NM(181), SITE(47645), t76922->a, uint32_t(t76922->n)); keep(t76922); t76922r; }); });
{ double n3_40399 = (num(lengthOf(L3_40383, SITE(47646))) - 1.0);
for (; (n3_40399 >= 0.0); (n3_40399 = (n3_40399 - 1.0))) {
(void)({ const Value t76924 = x_40297; ({ Arr* t76925 = array(1); spread(t76925, element(L3_40383, n3_40399)); const Value t76925r = invoke(t76924, NM(180), SITE(47647), t76925->a, uint32_t(t76925->n)); keep(t76925); t76925r; }); });
} }
(void)({ const Value t76926 = x_40297; ({ Arr* t76927 = array(5); t76927->push(({ Value t76929 = element(element(L3_40383, 0.0), 0.0); add(t76929, Value((({ Value t76928 = element(tip2_40387, 0.0); (num(t76928) - num(element(element(L3_40383, 0.0), 0.0))); }) * 0.1))); })); t76927->push(({ Value t76931 = element(tip2_40387, 1.0); add(t76931, Value((({ Value t76930 = element(e_40388, 1.0); (num(t76930) - num(element(tip2_40387, 1.0))); }) * 0.25))); })); t76927->push(Value(({ Value t76933 = element(tip2_40387, 0.0); (num(t76933) - (({ Value t76932 = element(e_40388, 0.0); (num(t76932) - num(element(tip2_40387, 0.0))); }) * 0.55)); }))); t76927->push(element(tip2_40387, 1.0)); spread(t76927, tip2_40387); const Value t76927r = invoke(t76926, NM(228), SITE(47648), t76927->a, uint32_t(t76927->n)); keep(t76927); t76927r; }); });
(void)({ const Value t76934 = x_40297; ({ Arr* t76935 = array(5); t76935->push(({ Value t76937 = element(tip2_40387, 0.0); add(t76937, Value((({ Value t76936 = element(e_40388, 0.0); (num(t76936) - num(element(tip2_40387, 0.0))); }) * 0.55))); })); t76935->push(element(tip2_40387, 1.0)); t76935->push(Value(({ Value t76939 = element(e_40388, 0.0); (num(t76939) - (({ Value t76938 = element(e_40388, 0.0); (num(t76938) - num(element(tip2_40387, 0.0))); }) * 0.1)); }))); t76935->push(({ Value t76941 = element(tip2_40387, 1.0); add(t76941, Value((({ Value t76940 = element(e_40388, 1.0); (num(t76940) - num(element(tip2_40387, 1.0))); }) * 0.25))); })); spread(t76935, e_40388); const Value t76935r = invoke(t76934, NM(228), SITE(47649), t76935->a, uint32_t(t76935->n)); keep(t76935); t76935r; }); });
for (Walk t76942(R4_40384); t76942.next();) { Value q3_40400 = t76942.now();
(void)({ const Value t76943 = x_40297; ({ Arr* t76944 = array(1); spread(t76944, q3_40400); const Value t76944r = invoke(t76943, NM(180), SITE(47650), t76944->a, uint32_t(t76944->n)); keep(t76944); t76944r; }); });
}
(void)({ const Value t76945 = x_40297; invoke(t76945, NM(179), SITE(47651), nullptr, uint32_t(0)); });
(void)({ const Value t76946 = g_40386; set(x_40297, NM(25), t76946, SITE(47652)); t76946; });
(void)({ const Value t76947 = x_40297; invoke(t76947, NM(176), SITE(47653), nullptr, uint32_t(0)); });
(void)({ const Value t76948 = f4974(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_40299); set(x_40297, NM(173), t76948, SITE(47654)); t76948; });
(void)({ const double t76949 = 1.2; set(x_40297, NM(177), Value(t76949), SITE(47655)); t76949; });
(void)({ const Value t76950 = x_40297; invoke(t76950, NM(178), SITE(47656), nullptr, uint32_t(0)); });
Value sh3_40389 = ({ const Value t76951 = x_40297; ({ const Value t76952[] = {Value(0.0), element(tip2_40387, 1.0), Value(0.0), ({ Value t76955 = element(tip2_40387, 1.0); add(t76955, Value((({ Value t76954 = ({ Value t76953 = get(box10_40298, NM(8), SITE(47657)); add(t76953, get(box10_40298, NM(197), SITE(47658))); }); (num(t76954) - num(element(tip2_40387, 1.0))); }) * 0.6))); })}; invoke(t76951, NM(280), SITE(47659), t76952, uint32_t(4)); }); });
(void)({ const Value t76956 = sh3_40389; ({ const Value t76957[] = {Value(0.0), TX(2662)}; invoke(t76956, NM(43), SITE(47660), t76957, uint32_t(2)); }); });
(void)({ const Value t76958 = sh3_40389; ({ const Value t76959[] = {Value(0.35), TX(2663)}; invoke(t76958, NM(43), SITE(47661), t76959, uint32_t(2)); }); });
(void)({ const Value t76960 = sh3_40389; ({ const Value t76961[] = {Value(1.0), TX(2664)}; invoke(t76960, NM(43), SITE(47662), t76961, uint32_t(2)); }); });
(void)({ const Value t76962 = sh3_40389; set(x_40297, NM(25), t76962, SITE(47663)); t76962; });
(void)({ const Value t76963 = x_40297; invoke(t76963, NM(176), SITE(47664), nullptr, uint32_t(0)); });
(void)({ const Value t76964 = f4974(f4976(base10_40380, Value(0.45)), 0.7, q2_40299); set(x_40297, NM(173), t76964, SITE(47665)); t76964; });
(void)({ const double t76965 = 1.0; set(x_40297, NM(177), Value(t76965), SITE(47666)); t76965; });
for (Walk t76966(listed({Value((-1.0)), Value(1.0)})); t76966.next();) { Value s2_40401 = t76966.now();
{
(void)({ const Value t76967 = x_40297; invoke(t76967, NM(174), SITE(47667), nullptr, uint32_t(0)); });
{ double a2_40402 = (a0_40381 + 3.0);
for (; less(Value(a2_40402), a1_40376, 2); (void)(a2_40402 = (a2_40402 + 3.0))) {
{
const Value t76969 = listOf(f4978(r_40379, a2_40402, B13_40300)); Value h4_40403 = element(t76969, 0.0); Value z_40404 = element(t76969, 1.0);
(void)({ const Value t76970 = x_40297; ({ Arr* t76971 = array(1); spread(t76971, ({ const Value t76972[] = {Value(((num(s2_40401) * num(w_40377)) * 0.86)), Value((num(h4_40403) - 0.014)), z_40404}; call(P15_40305, undefined, t76972, uint32_t(3)); })); const Value t76971r = invoke(t76970, NM(180), SITE(47668), t76971->a, uint32_t(t76971->n)); keep(t76971); t76971r; }); });
}
} }
(void)({ const Value t76973 = x_40297; invoke(t76973, NM(178), SITE(47669), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t76974 = x_40297; invoke(t76974, NM(38), SITE(47670), nullptr, uint32_t(0)); });
return undefined;
}
// rolled 142195
Value f4984(double x_40421, double t_40422) { Globals& G = *now_; 
double q2_40423 = ((t_40422 > 0.0) ? G.HEEL_4528 : G.BALL_4532); double C1_40424 = std::cos(t_40422); double S110_40425 = std::sin(t_40422);
(void)({ Value t77036 = G._f_4542; ({ const double t77035 = (((x_40421 + q2_40423) - (q2_40423 * C1_40424)) - (G.AN_4523 * S110_40425)); put(t77036, Value(0.0), Value(t77035)); t77035; }); });
(void)({ Value t77038 = G._f_4542; ({ const double t77037 = ((G.AN_4523 * C1_40424) - (q2_40423 * S110_40425)); put(t77038, Value(1.0), Value(t77037)); t77037; }); });
(void)({ const double t77039 = t_40422; put(G._f_4542, Value(2.0), Value(t77039)); t77039; });
return undefined;
}
// function 146489
Value w5028(const Call& c) { (void)c;     Value g_40736 = c[0]; 
return lengthOf(get(g_40736, NM(1417), SITE(48156)), SITE(48157));
}
// real2 156233
Value w5084(const Call& c) { Globals& G = *now_; (void)c;     Value lists_41045 = restArgs(c, 0); 
if (G.REAL2_4878) {
{
for (Walk t78350(({ const Value t78351 = lists_41045; invoke(t78351, NM(667), SITE(48501), nullptr, uint32_t(0)); })); t78350.next();) { Value c2_41046 = t78350.now();
if (truthy(({ Value t78352 = G.NAMES11_4879; element(t78352, get(c2_41046, NM(135), SITE(48502))); }))) {
{
for (Walk t78353(listed({get(c2_41046, NM(488), SITE(48503)), get(c2_41046, NM(1196), SITE(48504))})); t78353.next();) { Value v_41047 = t78353.now();
if (truthy(v_41047)) {
(void)({ const Value t78355 = ({ Value t78354 = G.NAMES11_4879; element(t78354, get(c2_41046, NM(135), SITE(48505))); }); set(v_41047, NM(64), t78355, SITE(48506)); t78355; });
}
}
}
}
}
}
}
return undefined;
}
// function 156279
Value w5087(const Call& c) { (void)c;   Box* FAULTS2_41051 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_41138 = c.fn->held_()[1]; const Value c2_41136 = c.fn->held_()[2];  Value x_41141 = c[0]; 
return ({ const bool t78379 = equal(get(element(FAULTS2_41051->v, get(x_41141, NM(196), SITE(48571))), NM(1828), SITE(48572)), TX(55)); !t78379 ? Value(t78379) : ({ const Value t78378 = ({ const Value t78374 = get(o_41138, NM(1968), SITE(48573)); ({ const Value t78375[] = {Value(function(w5088, "", 1, {x_41141}, 2))}; invoke(t78374, NM(55), SITE(48574), t78375, uint32_t(1)); }); }); truthy(t78378) ? t78378 : Value(!truthy(({ const Value t78376 = get(get(c2_41136, NM(467), SITE(48575)), NM(1583), SITE(48576)); ({ const Value t78377[] = {get(x_41141, NM(196), SITE(48577))}; invoke(t78376, NM(292), SITE(48578), t78377, uint32_t(1)); }); }))); }); });
}
// function 156400
Value w5171(const Call& c) { (void)c;     Value x_41375 = c[0]; 
return Value(!equal(x_41375, TX(2788)));
}
// function 156512
Value w5186(const Call& c) { (void)c;   const Value c2_41420 = c.fn->held_()[0];  Value x_41422 = c[0]; 
return Value(!truthy(({ const Value t79221 = get(get(c2_41420, NM(467), SITE(49435)), NM(885), SITE(49436)); ({ const Value t79222[] = {get(x_41422, NM(49), SITE(49437))}; invoke(t79221, NM(292), SITE(49438), t79222, uint32_t(1)); }); })));
}
// steps3 156637
Value f5197(Value k_41437, Value done2_41438, Value at15_41439, Value keep4_41440, Box* money2_41081) { Globals& G = *now_; 
return made(SHAPE(768), {TX(2994), TX(2871), ({ const Value t79247 = get(element(G.KITS_94, k_41437), NM(656), SITE(49468)); ({ const Value t79248[] = {Value(function(w5198, "", 1, {keep4_41440, Value(reinterpret_cast<uint64_t>(money2_41081), 0), done2_41438, at15_41439}, 2))}; invoke(t79247, NM(16), SITE(49469), t79248, uint32_t(1)); }); }), Value(array())});
}
// fall2 157572
Value f5209(Value x_41457, Value k_41458, Value D10_41459) { 
if (equal(k_41458, TX(3002))) {
return undefined;
}
(void)({ Value t79306 = get(x_41457, NM(196), SITE(49533)); ({ const Value t79305 = (truthy(get(get(x_41457, NM(196), SITE(49531)), NM(74), SITE(49532))) ? TX(3003) : TX(3004)); set(t79306, NM(2037), t79305, SITE(49534)); t79305; }); });
(void)({ const Value t79307 = D10_41459; ({ const Value t79308[] = {get(x_41457, NM(77), SITE(49535)), TX(3005), Value((truthy(get(get(x_41457, NM(196), SITE(49536)), NM(74), SITE(49537))) ? 2.0 : 0.0))}; invoke(t79307, NM(951), SITE(49538), t79308, uint32_t(3)); }); });
return undefined;
}
// function 159851
Value w5363(const Call& c) { (void)c;   const Value s2_42019 = c.fn->held_()[0];  Value g_42025 = c[0]; 
return ({ const bool t80960 = !equal(g_42025, TX(3294)); t80960 ? Value(t80960) : ({ const Value t80958 = get(s2_42019, NM(1417), SITE(50981)); ({ const Value t80959[] = {Value(function(w5364, "", 1, {}, 2))}; invoke(t80958, NM(55), SITE(50982), t80959, uint32_t(1)); }); }); });
}
// function 161897
Value w5549(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42681 = c[0]; 
return ({ const Value t83415[] = {p2_42681}; call(G.bench_1714, undefined, t83415, uint32_t(1)); });
}
// function 163288
Value w5670(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43114 = c[0]; 
(void)({ const Value t84369 = p2_43114; ({ const Value t84370[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH6_5267 - 0.74)), ({ const Value t84371 = p2_43114; ({ const Value t84372[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(4089)}), listed({Value(0.35), TX(4090)}), listed({Value(1.0), TX(4091)})}; invoke(t84371, NM(251), SITE(53876), t84372, uint32_t(7)); }); }), Value(0.0)}; invoke(t84369, NM(152), SITE(53877), t84370, uint32_t(6)); }); });
for (Walk t84373(listed({Value(1.5), Value(2.4)})); t84373.next();) { Value y_43115 = t84373.now();
(void)({ const Value t84374 = p2_43114; ({ const Value t84375[] = {Value((-0.075)), y_43115, Value(0.15), Value(0.04), TX(4092)}; invoke(t84374, NM(152), SITE(53878), t84375, uint32_t(5)); }); });
}
(void)({ const Value t84376 = p2_43114; ({ const Value t84377[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(1687)}; invoke(t84376, NM(152), SITE(53879), t84377, uint32_t(5)); }); });
return undefined;
}
// function 163663
Value w5697(const Call& c) { (void)c;     Value p3_43191 = c[0]; 
for (Walk t84544(listed({Value((-0.03)), Value(0.03)})); t84544.next();) { Value a2_43192 = t84544.now();
(void)({ const Value t84545 = p3_43191; ({ const Value t84546[] = {a2_43192, Value(0.018), Value(0.024), TX(4121), TX(4053), Value(0.006)}; invoke(t84545, NM(137), SITE(53977), t84546, uint32_t(6)); }); });
}
(void)({ const Value t84547 = p3_43191; ({ const Value t84548[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(4053), Value(0.006)}; invoke(t84547, NM(198), SITE(53978), t84548, uint32_t(3)); }); });
return undefined;
}
// blanket 165542
Value f5844(Value p_43660, Value w_43661, Value h4_43662, Value u_43663, double x_43664, double y_43665, Value t_43666) { Globals& G = *now_; 
Value P15_43667 = listed({listed({Value(((-num(w_43661)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_43661)) - 0.06)), Value((num(h4_43662) * 0.5))}), listed({Value(((-num(w_43661)) + 0.02)), Value((num(h4_43662) * 0.9))}), listed({Value(((-num(w_43661)) * 0.45)), add(h4_43662, Value(0.015))}), listed({Value(0.0), add(h4_43662, Value(0.03))}), listed({Value((num(w_43661) * 0.5)), add(h4_43662, Value(0.01))}), listed({Value((num(w_43661) - 0.02)), Value((num(h4_43662) * 0.88))}), listed({add(w_43661, Value(0.07)), Value((num(h4_43662) * 0.45))}), listed({add(w_43661, Value(0.12)), Value(0.02)}), listed({Value((num(w_43661) * 0.6)), Value(0.05)}), listed({Value((num(w_43661) * 0.2)), Value(0.0)}), listed({Value(((-num(w_43661)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_43661)) * 0.7)), Value(0.01)})}); Value n3_43668 = lengthOf(P15_43667, SITE(54760)); Value Q4_43669 = ({ const Value t86049 = P15_43667; ({ const Value t86050[] = {Value(function(w5845, "", 2, {u_43663, n3_43668, Value(x_43664), t_43666, Value(y_43665)}, 2))}; invoke(t86049, NM(16), SITE(54761), t86050, uint32_t(1)); }); });
(void)({ const Value t86051 = p_43660; ({ const Value t86052[] = {Q4_43669, TX(4401), G.INK14_5400, Value(0.012)}; invoke(t86051, NM(236), SITE(54762), t86052, uint32_t(4)); }); });
if (less(u_43663, Value(0.5), 0)) {
{
(void)({ const Value t86053 = get(p_43660, NM(7), SITE(54763)); invoke(t86053, NM(31), SITE(54764), nullptr, uint32_t(0)); });
(void)({ const Value t86054 = get(p_43660, NM(7), SITE(54765)); const Value t86056 = get(t86054, NM(45), SITE(54766)); const double t86057 = (num(t86056) * (1.0 - (num(u_43663) * 2.0))); set(t86054, NM(45), Value(t86057), SITE(54767)); t86057; });
for (Walk t86058(listed({listed({Value(1.0), Value(7.0), TX(4402)}), listed({Value(0.0), Value(8.0), TX(4111)})})); t86058.next();) { const Value t86059 = listOf(t86058.now()); Value i_43676 = element(t86059, 0.0); Value j_43677 = element(t86059, 1.0); Value c2_43678 = element(t86059, 2.0);
(void)({ const Value t86060 = p_43660; ({ const Value t86061[] = {listed({element(Q4_43669, i_43676), ({ const Value t86062 = element(Q4_43669, (equal(i_43676, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t86063[] = {Value(function(w5846, "", 2, {Q4_43669, i_43676, j_43677}, 2))}; invoke(t86062, NM(16), SITE(54768), t86063, uint32_t(1)); }); }), element(Q4_43669, j_43677)}), c2_43678, Value(0.03)}; invoke(t86060, NM(198), SITE(54769), t86061, uint32_t(3)); }); });
}
for (Walk t86064(listed({Value(3.0), Value(5.0)})); t86064.next();) { Value i_43681 = t86064.now();
(void)({ const Value t86065 = p_43660; ({ const Value t86066[] = {listed({element(Q4_43669, i_43681), listed({Value((num(element(element(Q4_43669, i_43681), 0.0)) * 1.1)), Value((num(element(element(Q4_43669, i_43681), 1.0)) * 0.35))})}), TX(4403), Value(0.02)}; invoke(t86065, NM(198), SITE(54770), t86066, uint32_t(3)); }); });
}
(void)({ const Value t86067 = p_43660; ({ const Value t86068[] = {TX(4404), Value(0.0), Value((num(h4_43662) * 0.3)), Value(0.085), TX(4402), TX(11), Value(600.0)}; invoke(t86067, NM(147), SITE(54771), t86068, uint32_t(7)); }); });
(void)({ const Value t86069 = get(p_43660, NM(7), SITE(54772)); invoke(t86069, NM(38), SITE(54773), nullptr, uint32_t(0)); });
}
}
{ double i_43682 = 0.0;
for (; (i_43682 < 6.0); (i_43682 = (i_43682 + 1.0))) {
(void)({ const Value t86071 = p_43660; ({ const Value t86072[] = {listed({listed({Value(({ double t86073 = (num(element(element(Q4_43669, 8.0), 0.0)) - 0.02); (t86073 - (i_43682 * 0.03)); })), element(element(Q4_43669, 8.0), 1.0)}), listed({Value(({ double t86074 = (num(element(element(Q4_43669, 8.0), 0.0)) - 0.02); (t86074 - (i_43682 * 0.03)); })), Value((num(element(element(Q4_43669, 8.0), 1.0)) - 0.03))})}), TX(4402), Value(0.008)}; invoke(t86071, NM(198), SITE(54774), t86072, uint32_t(3)); }); });
} }
return undefined;
}
// at 166225
Value w5900(const Call& c) { Globals& G = *now_; (void)c;   const double t0_43814 = num(c.fn->held_()[0]); const double t1_43815 = num(c.fn->held_()[1]); const Value X_43813 = c.fn->held_()[2]; const Value G17_43812 = c.fn->held_()[3]; const Value d_43810 = c.fn->held_()[4]; const Value f3_43817 = c.fn->held_()[5];  Value t_43820 = c[0]; 
bool run9_43821 = less(t_43820, Value(0.6), 1); double down5_43822 = ({ double t86472 = (Jpow(num(({ const Value t86470[] = {Value(((num(t_43820) - t0_43814) / (t1_43815 - t0_43814)))}; call(G.clamp40_5397, undefined, t86470, uint32_t(1)); })), 2.0) * 0.85); (t86472 + (0.15 * num(({ const Value t86471[] = {t_43820, Value((t0_43814 - 0.4)), Value(t0_43814)}; call(G.S19_5401, undefined, t86471, uint32_t(3)); })))); }); double bump3_43823 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_43820) - t1_43815) - 0.1)) * 10.0))) * 0.012); Value a2_43824 = ({ const Value t86473[] = {Value((-0.05)), Value(G.CHIN_5422), Value(down5_43822)}; call(G.mix25_5396, undefined, t86473, uint32_t(3)); }); Value y_43825 = ({ Value t86474 = listed({listed({Value(0.0), X_43813, TX(807)}), listed({Value(t0_43814), X_43813, TX(983)}), listed({Value(9.6), X_43813, TX(65)}), listed({Value(10.4), Value((num(X_43813) - 0.5)), TX(833)}), listed({Value(12.0), Value((num(X_43813) - 0.5)), TX(65)}), listed({Value(13.3), Value((num(get(G17_43812, NM(154), SITE(54983))) - 0.1)), TX(4405)}), listed({Value(14.6), Value((num(get(G17_43812, NM(154), SITE(54984))) - 0.1)), TX(837)})}); f5602(t_43820, TX(2925), t86474, made(SHAPE(209), {Value((-1.0))})); }); Value z_43826 = ({ Value t86475 = listed({listed({Value(0.0), add(X_43813, Value(0.85)), TX(997)}), listed({Value((t0_43814 + 0.4)), add(X_43813, Value(0.85)), TX(725)}), listed({Value(8.6), add(X_43813, Value(0.85)), TX(807)})}); f5602(t_43820, TX(2821), t86475, made(SHAPE(209), {Value((-1.0))})); });
return made(SHAPE(936), {made(SHAPE(937), {Value(true), Value(run9_43821), add(a2_43824, Value(bump3_43823)), Value((run9_43821 ? (0.014 * std::sin((num(t_43820) * 34.0))) : 0.0))}), listed({z_43826, y_43825}), listed({({ const Value t86476[] = {d_43810, G17_43812, add(a2_43824, Value(bump3_43823)), Value(0.0), Value((run9_43821 ? (0.01 * std::sin((num(t_43820) * 34.0))) : 0.0))}; call(G.ghost_5426, undefined, t86476, uint32_t(5)); })}), made(SHAPE(938), {Value(Jmin(num(t_43820), 12.4)), Value(Jmax(0.0, (num(t_43820) - 11.85))), ({ const Value t86477[] = {t_43820, Value(7.0), Value(9.0)}; call(G.S19_5401, undefined, t86477, uint32_t(3)); })}), made(SHAPE(939), {Value(less(t_43820, Value(12.4), 3))}), Value(function(w5901, "fx", 3, {Value(run9_43821), G17_43812, d_43810, t_43820, Value(t1_43815)}, 2)), listed({Value(function(w5902, "", 1, {t_43820, Value(t1_43815), G17_43812, f3_43817}, 2))})});
}
// function 166541
Value w6009(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44143 = c[0]; 
(void)({ const Value t87014[] = {p2_44143, Value(0.52)}; call(G.half3_5407, undefined, t87014, uint32_t(2)); });
(void)({ const Value t87015 = p2_44143; ({ const Value t87016[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4495), Value(0.0)}; invoke(t87015, NM(236), SITE(55381), t87016, uint32_t(3)); }); });
(void)({ const Value t87017 = p2_44143; ({ const Value t87018[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4494), Value(0.05)}; invoke(t87017, NM(198), SITE(55382), t87018, uint32_t(3)); }); });
return undefined;
}
// function 169691
Value w6191(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44968 = c[0]; 
(void)({ const Value t88502 = p2_44968; ({ const Value t88503[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4623), G.INK15_5544, Value(0.02)}; invoke(t88502, NM(152), SITE(56359), t88503, uint32_t(7)); }); });
(void)({ const Value t88504 = p2_44968; ({ const Value t88505[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4624), G.INK15_5544, Value(0.01)}; invoke(t88504, NM(152), SITE(56360), t88505, uint32_t(7)); }); });
return undefined;
}
// picture4 180828
Value f6372(Value now4_45645) { Globals& G = *now_; 
(void)({ const Value t90905 = G.beat2_6198; ({ const Value t90906[] = {now4_45645}; invoke(t90905, NM(2457), SITE(58798), t90906, uint32_t(1)); }); });
(void)({ Value t90908 = G.TICK_208; ({ const Value t90907 = get(G.beat2_6198, NM(147), SITE(58799)); set(t90908, NM(147), t90907, SITE(58800)); t90907; }); });
(void)({ const Value t90909 = now4_45645; set(G.TICK_208, NM(2349), t90909, SITE(58801)); t90909; });
double dt_45646 = Jmin(0.1, (num(get(G.beat2_6198, NM(2460), SITE(58802))) / 1000.0));
Box* t_45647 = box(({ const Value t90910 = G.host3_5878; ({ const Value t90911[] = {get(G.beat2_6198, NM(147), SITE(58803))}; invoke(t90910, NM(283), SITE(58804), t90911, uint32_t(1)); }); }));
if (truthy(({ const bool t90912 = (equal(get(G.S36_5897, NM(1047), SITE(58805)), TX(2243)) && equal(get(G.S36_5897, NM(337), SITE(58806)), TX(2243))); !t90912 ? Value(t90912) : get(t_45647->v, NM(251), SITE(58807)); }))) {
(void)(t_45647->v = ({ Obj* t90913 = object(3); copyInto(t90913, t_45647->v); t90913->put(NM(2), get(t_45647->v, NM(251), SITE(58808))); t90913->put(NM(251), Value(0.0)); Value{t90913}; }));
}
if (truthy(({ const bool t90915 = (({ Value t90914 = get(t_45647->v, NM(0), SITE(58809)); equal(t90914, ({ 0.0; undefined; })); }) || !truthy(get(G.S36_5897, NM(957), SITE(58810)))); t90915 ? Value(t90915) : G.hello_6091; }))) {
return undefined;
}
(void)({ const Value t90916 = G.report_207; ({ const Value t90917[] = {TX(5059)}; invoke(t90916, NM(786), SITE(58811), t90917, uint32_t(1)); }); });
(void)f6367(t_45647->v, dt_45646);
(void)({ const Value t90918 = G.report_207; ({ const Value t90919[] = {TX(3690)}; invoke(t90918, NM(786), SITE(58812), t90919, uint32_t(1)); }); });
if ((equal(get(G.S36_5897, NM(337), SITE(58813)), TX(213)) || equal(get(G.S36_5897, NM(337), SITE(58814)), TX(4843)))) {
(void)({ Value t90921; t90921 = ({ const Value t90923 = ({ const Value t90922 = get(G.CHIP_43, NM(298), SITE(58815)); if (t90922.none()) goto L90920; get(t90922, NM(2245), SITE(58816)); }); if (t90923.none()) goto L90920; ({ const Value t90924[] = {Value(false)}; invoke(t90923, NM(2461), SITE(58817), t90924, uint32_t(1)); }); }); L90920: t90921; });
}
(void)f6368();
if (equal(get(G.S36_5897, NM(337), SITE(58818)), TX(213))) {
{
(void)({ const Value t90925 = G.garage2_6149; ({ const Value t90926[] = {t_45647->v}; invoke(t90925, NM(283), SITE(58819), t90926, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S36_5897, NM(337), SITE(58820)), TX(4843))) {
{
(void)({ const Value t90927 = G.career_6152; ({ const Value t90928[] = {Value(dt_45646)}; invoke(t90927, NM(283), SITE(58821), t90928, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S36_5897, NM(1047), SITE(58822)), TX(2832))) {
{
(void)({ const Value t90929 = G.venue_6144; ({ const Value t90930[] = {Value(dt_45646), made(SHAPE(1110), {Value(equal(get(G.S36_5897, NM(1047), SITE(58823)), TX(38))), Value((!!truthy(get(G.S36_5897, NM(1826), SITE(58824))) || equal(get(G.S36_5897, NM(1047), SITE(58825)), TX(2243)))), Value(function(w6373, "send", 2, {}, 2)), get(t_45647->v, NM(1798), SITE(58826)), get(t_45647->v, NM(1428), SITE(58827))})}; invoke(t90929, NM(413), SITE(58828), t90930, uint32_t(2)); }); });
(void)({ Value t90932 = get(G.strip4_5889, NM(2044), SITE(58830)); ({ const Value t90931 = get(G.venue_6144, NM(59), SITE(58829)); set(t90932, NM(59), t90931, SITE(58831)); t90931; }); });
if (equal(get(G.S36_5897, NM(1047), SITE(58832)), TX(38))) {
(void)f6369(t_45647->v, dt_45646);
}
if (truthy(({ const Value t90935 = ({ const Value t90934 = ({ const Value t90933 = get(G.S36_5897, NM(351), SITE(58833)); !truthy(t90933) ? t90933 : Value(less(get(t_45647->v, NM(1799), SITE(58834)), Value(1.0), 3)); }); !truthy(t90934) ? t90934 : Value(less(get(t_45647->v, NM(1799), SITE(58835)), Value(3.0), 2)); }); !truthy(t90935) ? t90935 : Value(!truthy(get(G.venue_6144, NM(365), SITE(58836)))); }))) {
(void)({ Value t90937 = get(G.S36_5897, NM(351), SITE(58838)); ({ const Value t90936 = get(G.venue_6144, NM(1540), SITE(58837)); set(t90937, NM(508), t90936, SITE(58839)); t90936; }); });
}
if ((((equal(get(G.S36_5897, NM(1047), SITE(58840)), TX(38)) && !less(get(t_45647->v, NM(1799), SITE(58841)), Value(0.0), 1)) && ({ Value t90938 = get(G.S36_5897, NM(1429), SITE(58842)); !equal(t90938, get(G.venue_6144, NM(381), SITE(58843))); })) && !truthy(({ Value t90940; t90940 = ({ const Value t90941 = get(G.S36_5897, NM(1826), SITE(58844)); if (t90941.none()) goto L90939; get(t90941, NM(2388), SITE(58845)); }); L90939: t90940; })))) {
(void)f6297(undefined);
}
if (((equal(get(G.S36_5897, NM(1047), SITE(58846)), TX(38)) && !less(get(t_45647->v, NM(1799), SITE(58847)), Value(0.0), 1)) && (std::fabs(({ Value t90943 = ({ const Value t90942 = get(G.S36_5897, NM(435), SITE(58848)); truthy(t90942) ? t90942 : Value(1.0); }); (num(t90943) - num(get(G.venue_6144, NM(435), SITE(58849)))); })) > 0.08))) {
{
(void)({ Value t90945 = G.S36_5897; ({ const Value t90944 = get(G.venue_6144, NM(435), SITE(58850)); set(t90945, NM(435), t90944, SITE(58851)); t90944; }); });
Value k_45650 = ({ Value t90948 = get(G.S36_5897, NM(957), SITE(58853)); ({ const Value t90947 = ({ const Value t90946[] = {get(G.S36_5897, NM(135), SITE(58852))}; call(G.track2_5902, undefined, t90946, uint32_t(1)); }); set(t90948, NM(1459), t90947, SITE(58854)); t90947; }); });
(void)({ const Value t90949 = G.strip4_5889; ({ const Value t90950[] = {get(G.S36_5897, NM(135), SITE(58855)), get(G.S36_5897, NM(957), SITE(58856)), k_45650}; invoke(t90949, NM(2363), SITE(58857), t90950, uint32_t(3)); }); });
(void)({ const Value t90951 = G.host3_5878; ({ const Value t90952[] = {TX(2777), made(SHAPE(1090), {Value(7.0), get(k_45650, NM(1916), SITE(58858))})}; invoke(t90951, NM(2366), SITE(58859), t90952, uint32_t(2)); }); });
(void)({ const Value t90953 = G.stand7_5880; ({ const Value t90954[] = {made(SHAPE(1099), {get(G.S36_5897, NM(135), SITE(58860)), get(k_45650, NM(1750), SITE(58861)), ({ Value t90955 = get(k_45650, NM(1750), SITE(58862)); add(t90955, get(k_45650, NM(1916), SITE(58863))); })})}; invoke(t90953, NM(2044), SITE(58864), t90954, uint32_t(1)); }); });
(void)f6314();
}
}
if (((equal(get(G.S36_5897, NM(1047), SITE(58865)), TX(38)) && !less(get(t_45647->v, NM(1799), SITE(58866)), Value(0.0), 1)) && ({ Value t90956 = get(G.S36_5897, NM(407), SITE(58867)); !equal(t90956, get(G.venue_6144, NM(407), SITE(58868))); }))) {
{
Value first3_45651 = ({ const Value t90960 = ({ const Value t90959 = ({ const bool t90958 = ({ Value t90957 = get(G.S36_5897, NM(407), SITE(58869)); equal(t90957, ({ 0.0; undefined; })); }); !t90958 ? Value(t90958) : get(G.venue_6144, NM(365), SITE(58870)); }); !truthy(t90959) ? t90959 : Value(!truthy(get(get(G.venue_6144, NM(381), SITE(58871)), NM(1912), SITE(58872)))); }); !truthy(t90960) ? t90960 : Value(equal(get(get(G.venue_6144, NM(381), SITE(58873)), NM(672), SITE(58874)), Value(1.0))); });
(void)({ Value t90962 = G.S36_5897; ({ const Value t90961 = get(G.venue_6144, NM(407), SITE(58875)); set(t90962, NM(407), t90961, SITE(58876)); t90961; }); });
if (!truthy(first3_45651)) {
(void)f6314();
}
}
}
}
}
if ((((((equal(get(G.S36_5897, NM(1047), SITE(58877)), TX(2832)) && equal(get(G.S36_5897, NM(337), SITE(58878)), TX(2832))) && !truthy(get(G.S36_5897, NM(1826), SITE(58879)))) && ({ Value t90963 = get(G.S36_5897, NM(2369), SITE(58880)); equal(t90963, get(G.S36_5897, NM(135), SITE(58881))); })) && less(get(t_45647->v, NM(2426), SITE(58882)), Value(0.0), 3)) && (({ Value t90965 = ({ const Value t90964 = global(NM(1058), SITE(58883)); invoke(t90964, NM(966), SITE(58884), nullptr, uint32_t(0)); }); (num(t90965) - num(get(G.S36_5897, NM(2373), SITE(58885)))); }) > 1200.0))) {
{
if ((std::fabs(({ Value t90968 = ({ const Value t90967 = ({ Value t90966 = G.tanks_5918; element(t90966, get(G.S36_5897, NM(135), SITE(58886))); }); !t90967.none() ? t90967 : Value((-1.0)); }); (num(t90968) - num(get(t_45647->v, NM(2426), SITE(58887)))); })) > 0.02)) {
{
(void)({ Value t90970 = G.tanks_5918; Value t90971 = get(G.S36_5897, NM(135), SITE(58889)); ({ const Value t90969 = get(t_45647->v, NM(2426), SITE(58888)); put(t90970, t90971, t90969); t90969; }); });
(void)({ const double t90972 = 1.0; set(G.tanks_5918, NM(53), Value(t90972), SITE(58890)); t90972; });
}
}
}
}
(void)({ const Value t90973[] = {t_45647->v, (equal(get(G.S36_5897, NM(1047), SITE(58894)), TX(2832)) ? Value(!!truthy(get(G.tour_6143, NM(218), SITE(58891)))) : ({ const bool t90974 = equal(get(G.S36_5897, NM(1047), SITE(58892)), TX(38)); !t90974 ? Value(t90974) : get(G.venue_6144, NM(218), SITE(58893)); }))}; call(G.lampStep_6024, undefined, t90973, uint32_t(2)); });
(void)({ Value t90982 = G.tour_6143; ({ const Value t90981 = ({ Value t90980 = get(G.strip4_5889, NM(2044), SITE(58899)); ({ const Value t90979 = ({ Value t90978 = get(G.stage_5890, NM(2044), SITE(58897)); ({ const Value t90977 = ({ Value t90976 = get(G.tour_6143, NM(2044), SITE(58895)); ({ const Value t90975 = G.lamps2_6017; set(t90976, NM(273), t90975, SITE(58896)); t90975; }); }); set(t90978, NM(273), t90977, SITE(58898)); t90977; }); }); set(t90980, NM(273), t90979, SITE(58900)); t90979; }); }); set(t90982, NM(273), t90981, SITE(58901)); t90981; }); });
if (((less(get(G.S36_5897, NM(1919), SITE(58902)), Value(0.0), 1) || less(get(G.S36_5897, NM(564), SITE(58903)), Value(0.0), 1)) && (({ Value t90984 = ({ const Value t90983 = global(NM(1058), SITE(58904)); invoke(t90983, NM(966), SITE(58905), nullptr, uint32_t(0)); }); (num(t90984) - num(G.heldAt_5943)); }) > 250.0))) {
(void)call(G.pedals_5945, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S36_5897, NM(1047), SITE(58906)), TX(2832))) {
{
{
Value q2_45653 = ({ const Value t90985[] = {TX(4902)}; call(G.__5870, undefined, t90985, uint32_t(1)); }); bool off3_45654 = !truthy(({ const Value t90989 = get(G.tour_6143, NM(1747), SITE(58907)); !truthy(t90989) ? t90989 : ({ Value t90987; t90987 = ({ const Value t90988 = get(G.tour_6143, NM(1500), SITE(58908)); if (t90988.none()) goto L90986; get(t90988, NM(2451), SITE(58909)); }); L90986: t90987; }); }));
if ((equal(get(G.S36_5897, NM(337), SITE(58910)), TX(2832)) && !equal(get(q2_45653, NM(979), SITE(58911)), Value(off3_45654)))) {
(void)({ const bool t90990 = off3_45654; set(q2_45653, NM(979), Value(t90990), SITE(58912)); t90990; });
}
}
(void)({ const Value t90991 = G.tour_6143; ({ const Value t90992[] = {t_45647->v, Value(dt_45646)}; invoke(t90991, NM(413), SITE(58913), t90992, uint32_t(2)); }); });
(void)({ const Value t90993 = G.report_207; ({ const Value t90994[] = {TX(181)}; invoke(t90993, NM(786), SITE(58914), t90994, uint32_t(1)); }); });
(void)({ Value t90996 = G.tour_6143; ({ const Value t90995 = G.trip3_6180; set(t90996, NM(2462), t90995, SITE(58915)); t90995; }); });
{
Value go4_45655 = ({ const Value t91001 = ({ const Value t90997 = get(G.body2_5871, NM(18), SITE(58916)); ({ const Value t90998[] = {TX(4926)}; invoke(t90997, NM(2393), SITE(58917), t90998, uint32_t(1)); }); }); !truthy(t91001) ? t91001 : Value(!truthy(({ const Value t90999 = get(G.body2_5871, NM(18), SITE(58918)); ({ const Value t91000[] = {TX(5060)}; invoke(t90999, NM(2393), SITE(58919), t91000, uint32_t(1)); }); }))); });
if (!truthy(go4_45655)) {
(void)(G.coverAt_6074 = ({ const Value t91002 = global(NM(1058), SITE(58920)); invoke(t91002, NM(966), SITE(58921), nullptr, uint32_t(0)); }));
}
(void)({ Value t91009 = G.tour_6143; ({ const Value t91008 = ({ const Value t91007 = go4_45655; !truthy(t91007) ? t91007 : Value((!truthy(({ const Value t91003 = get(G.body2_5871, NM(18), SITE(58922)); ({ const Value t91004[] = {TX(1794)}; invoke(t91003, NM(2393), SITE(58923), t91004, uint32_t(1)); }); })) || (({ Value t91006 = ({ const Value t91005 = global(NM(1058), SITE(58924)); invoke(t91005, NM(966), SITE(58925), nullptr, uint32_t(0)); }); (num(t91006) - num(G.coverAt_6074)); }) > 320.0))); }); set(t91009, NM(193), t91008, SITE(58926)); t91008; }); });
}
(void)({ const Value t91010[] = {Value(function(w6374, "", 0, {Value(reinterpret_cast<uint64_t>(t_45647), 0)}, 2))}; call(G.safely_6197, undefined, t91010, uint32_t(1)); });
(void)({ const Value t91011 = G.report_207; ({ const Value t91012[] = {TX(2832)}; invoke(t91011, NM(786), SITE(58927), t91012, uint32_t(1)); }); });
Value c2_45652 = ({ const Value t91013[] = {TX(4913)}; call(G.__5870, undefined, t91013, uint32_t(1)); });
(void)({ const Value t91014 = get(c2_45652, NM(18), SITE(58928)); ({ const Value t91015[] = {TX(2461), Value((less(get(t_45647->v, NM(2429), SITE(58929)), Value(0.0), 1) || less(({ Value t91017; t91017 = ({ const Value t91018 = get(G.tour_6143, NM(2463), SITE(58930)); if (t91018.none()) goto L91016; get(t91018, NM(1403), SITE(58931)); }); L91016: t91017; }), Value(0.0), 1)))}; invoke(t91014, NM(19), SITE(58932), t91015, uint32_t(2)); }); });
(void)f6363(c2_45652, TX(4914));
}
}
(void)({ const Value t91019[] = {Value(dt_45646)}; call(G.showBuild_6070, undefined, t91019, uint32_t(1)); });
(void)({ const Value t91020 = G.radio2_5882; ({ const Value t91021[] = {({ const Value t91023 = ({ const bool t91022 = equal(get(G.S36_5897, NM(1047), SITE(58933)), TX(2243)); !t91022 ? Value(t91022) : get(G.S36_5897, NM(2385), SITE(58934)); }); !truthy(t91023) ? t91023 : Value(!truthy(get(global(NM(5), SITE(58935)), NM(979), SITE(58936)))); })}; invoke(t91020, NM(413), SITE(58937), t91021, uint32_t(1)); }); });
(void)({ Value t91025 = G.curve7_5888; ({ const Value t91024 = (equal(get(G.S36_5897, NM(1047), SITE(58938)), TX(2243)) ? G.stage_5890 : null); set(t91025, NM(351), t91024, SITE(58939)); t91024; }); });
if (equal(get(G.S36_5897, NM(1047), SITE(58940)), TX(2243))) {
{
(void)({ const Value t91026 = G.stage_5890; ({ const Value t91027[] = {t_45647->v, Value(dt_45646)}; invoke(t91026, NM(413), SITE(58941), t91027, uint32_t(2)); }); });
if (truthy(get(get(G.stage_5890, NM(77), SITE(58942)), NM(4), SITE(58943)))) {
(void)({ const Value t91028[] = {Value(function(w6375, "", 0, {Value(reinterpret_cast<uint64_t>(t_45647), 0)}, 2))}; call(G.safely_6197, undefined, t91028, uint32_t(1)); });
}
}
}
{
Value B13_45656 = get(G.body2_5871, NM(18), SITE(58944));
if (truthy(({ const bool t91033 = !truthy(({ const Value t91029 = B13_45656; ({ const Value t91030[] = {TX(4926)}; invoke(t91029, NM(2393), SITE(58945), t91030, uint32_t(1)); }); })); t91033 ? Value(t91033) : ({ const Value t91031 = B13_45656; ({ const Value t91032[] = {TX(5060)}; invoke(t91031, NM(2393), SITE(58946), t91032, uint32_t(1)); }); }); }))) {
(void)(G.coverAt_6074 = ({ const Value t91034 = global(NM(1058), SITE(58947)); invoke(t91034, NM(966), SITE(58948), nullptr, uint32_t(0)); }));
}
(void)({ Value t91044 = G.HUD_63; ({ const Value t91043 = ({ const Value t91042 = ({ const Value t91039 = ({ const Value t91035 = B13_45656; ({ const Value t91036[] = {TX(1794)}; invoke(t91035, NM(2393), SITE(58949), t91036, uint32_t(1)); }); }); !truthy(t91039) ? t91039 : ({ const Value t91037 = B13_45656; ({ const Value t91038[] = {TX(4865)}; invoke(t91037, NM(2393), SITE(58950), t91038, uint32_t(1)); }); }); }); !truthy(t91042) ? t91042 : Value((({ Value t91041 = ({ const Value t91040 = global(NM(1058), SITE(58951)); invoke(t91040, NM(966), SITE(58952), nullptr, uint32_t(0)); }); (num(t91041) - num(G.coverAt_6074)); }) < 320.0)); }); set(t91044, NM(873), t91043, SITE(58953)); t91043; }); });
}
(void)f6366(t_45647->v);
{
Value seat3_45657 = ({ const Value t91053 = ({ const Value t91049 = ({ const Value t91047 = ({ const Value t91045 = get(G.body2_5871, NM(18), SITE(58954)); ({ const Value t91046[] = {TX(4901)}; invoke(t91045, NM(2393), SITE(58955), t91046, uint32_t(1)); }); }); !truthy(t91047) ? t91047 : Value(!!truthy(get(G.mini_5885, NM(154), SITE(58956)))); }); !truthy(t91049) ? t91049 : Value(!equal(get(({ const Value t91048[] = {get(get(G.mini_5885, NM(77), SITE(58958)), NM(339), SITE(58959))}; call(global(NM(2464), SITE(58957)), undefined, t91048, uint32_t(1)); }), NM(2465), SITE(58960)), TX(226))); }); !truthy(t91053) ? t91053 : Value(!!truthy(({ Value t91051; t91051 = ({ const Value t91052 = (equal(get(G.S36_5897, NM(1047), SITE(58964)), TX(2832)) ? get(G.tour_6143, NM(1500), SITE(58961)) : (equal(get(G.S36_5897, NM(1047), SITE(58963)), TX(38)) ? get(G.strip4_5889, NM(1500), SITE(58962)) : null)); if (t91052.none()) goto L91050; get(t91052, NM(2451), SITE(58965)); }); L91050: t91051; }))); });
if (!equal(({ const Value t91054 = get(G.body2_5871, NM(18), SITE(58966)); ({ const Value t91055[] = {TX(4865)}; invoke(t91054, NM(2393), SITE(58967), t91055, uint32_t(1)); }); }), seat3_45657)) {
{
(void)({ const Value t91056 = get(G.body2_5871, NM(18), SITE(58968)); ({ const Value t91057[] = {TX(4865), seat3_45657}; invoke(t91056, NM(19), SITE(58969), t91057, uint32_t(2)); }); });
(void)({ Value t91060 = G.tour_6143; ({ const double t91059 = ({ const double t91058 = 0.0; set(G.strip4_5889, NM(1720), Value(t91058), SITE(58970)); t91058; }); set(t91060, NM(1720), Value(t91059), SITE(58971)); t91059; }); });
(void)({ Value t91062 = G.mini_5885; ({ const Value t91061 = (truthy(seat3_45657) ? G.tach_5883 : null); set(t91062, NM(595), t91061, SITE(58972)); t91061; }); });
(void)({ Value t91065 = get(G.mini_5885, NM(77), SITE(58975)); ({ const bool t91064 = ({ const bool t91063 = true; set(get(G.tach_5883, NM(77), SITE(58973)), NM(2409), Value(t91063), SITE(58974)); t91063; }); set(t91065, NM(2409), Value(t91064), SITE(58976)); t91064; }); });
}
}
Value off3_45658 = ({ const Value t91069 = seat3_45657; !truthy(t91069) ? t91069 : Value(!!truthy(({ Value t91067; t91067 = ({ const Value t91068 = (equal(get(G.S36_5897, NM(1047), SITE(58979)), TX(2832)) ? get(G.tour_6143, NM(1500), SITE(58977)) : get(G.strip4_5889, NM(1500), SITE(58978))); if (t91068.none()) goto L91066; get(t91068, NM(315), SITE(58980)); }); L91066: t91067; }))); });
if (!equal(({ const Value t91070 = get(G.body2_5871, NM(18), SITE(58981)); ({ const Value t91071[] = {TX(5061)}; invoke(t91070, NM(2393), SITE(58982), t91071, uint32_t(1)); }); }), off3_45658)) {
{
(void)({ const Value t91072 = get(G.body2_5871, NM(18), SITE(58983)); ({ const Value t91073[] = {TX(5061), off3_45658}; invoke(t91072, NM(19), SITE(58984), t91073, uint32_t(2)); }); });
(void)({ Value t91076 = G.tour_6143; ({ const double t91075 = ({ const double t91074 = 0.0; set(G.strip4_5889, NM(1720), Value(t91074), SITE(58985)); t91074; }); set(t91076, NM(1720), Value(t91075), SITE(58986)); t91075; }); });
}
}
}
if (less(get(G.EYE_77, NM(30), SITE(58987)), Value(0.0), 1)) {
({ const Value t91077 = G.EYE_77; const Value t91079 = get(t91077, NM(30), SITE(58988)); const double t91080 = (num(t91079) - 1.0); set(t91077, NM(30), Value(t91080), SITE(58989)); t91080; });
}
{
(void)({ Value t91082 = G.EYE_77; ({ const bool t91081 = equal(get(G.S36_5897, NM(1047), SITE(58990)), TX(38)); set(t91082, NM(1826), Value(t91081), SITE(58991)); t91081; }); });
Value run9_45659 = ({ const Value t91083 = get(G.EYE_77, NM(1826), SITE(58992)); !truthy(t91083) ? t91083 : Value((equal(get(t_45647->v, NM(1799), SITE(58993)), Value(1.0)) || equal(get(t_45647->v, NM(1799), SITE(58994)), Value(2.0)))); }); double e_45660 = Jmin(1.0, Jmax(0.0, num(({ Value t91084 = get(G.EYE_77, NM(126), SITE(58995)); add(t91084, Value(((truthy(run9_45659) ? dt_45646 : (-dt_45646)) * 4.0))); }))));
(void)({ const double t91085 = e_45660; set(G.EYE_77, NM(126), Value(t91085), SITE(58996)); t91085; });
if (!equal(({ const Value t91086 = get(G.body2_5871, NM(18), SITE(58997)); ({ const Value t91087[] = {TX(2941)}; invoke(t91086, NM(2393), SITE(58998), t91087, uint32_t(1)); }); }), run9_45659)) {
(void)({ const Value t91088 = get(G.body2_5871, NM(18), SITE(58999)); ({ const Value t91089[] = {TX(2941), run9_45659}; invoke(t91088, NM(19), SITE(59000), t91089, uint32_t(2)); }); });
}
}
{
Value l_45661 = get(G.SEEN_142, NM(272), SITE(59001)); double to_45662 = ((!equal(get(G.S36_5897, NM(1047), SITE(59002)), TX(2243)) && less(get(G.lamps2_6017, NM(468), SITE(59003)), Value(0.0), 1)) ? 1.0 : 0.0);
(void)({ const Value t91092 = ((std::fabs((to_45662 - num(get(l_45661, NM(126), SITE(59007))))) < 0.01) ? Value(to_45662) : ({ Value t91091 = get(l_45661, NM(126), SITE(59004)); add(t91091, Value(({ double t91090 = (less(Value(to_45662), get(l_45661, NM(126), SITE(59005)), 1) ? 1.0 : (-1.0)); (t91090 * Jmin(std::fabs((to_45662 - num(get(l_45661, NM(126), SITE(59006))))), (dt_45646 / 0.3))); }))); })); set(l_45661, NM(126), t91092, SITE(59008)); t91092; });
(void)({ const Value t91094 = ({ const Value t91093 = (equal(get(G.S36_5897, NM(1047), SITE(59012)), TX(2832)) ? get(G.tour_6143, NM(510), SITE(59009)) : (equal(get(G.S36_5897, NM(1047), SITE(59011)), TX(38)) ? get(G.strip4_5889, NM(510), SITE(59010)) : null)); truthy(t91093) ? t91093 : call(G.noon_293, undefined, nullptr, uint32_t(0)); }); set(l_45661, NM(510), t91094, SITE(59013)); t91094; });
if (truthy(({ const bool t91097 = ({ Value t91096 = G.nightI_6015; !equal(t91096, ({ const Value t91095[] = {get(G.S36_5897, NM(135), SITE(59014))}; call(G.bodyOf_91, undefined, t91095, uint32_t(1)); })); }); !t91097 ? Value(t91097) : G.panels_6014; }))) {
{
(void)(G.nightI_6015 = ({ const Value t91098[] = {get(G.S36_5897, NM(135), SITE(59015))}; call(G.bodyOf_91, undefined, t91098, uint32_t(1)); }));
(void)({ const Value t91099 = global(NM(50), SITE(59016)); ({ const Value t91100[] = {l_45661, ({ const Value t91101[] = {G.nightI_6015}; call(G.nightOf_6016, undefined, t91101, uint32_t(1)); })}; invoke(t91099, NM(443), SITE(59017), t91100, uint32_t(2)); }); });
}
}
(void)({ const Value t91103 = ({ const Value t91102 = get(G.lamps2_6017, NM(1396), SITE(59018)); !truthy(t91102) ? t91102 : Value(less(get(t_45647->v, NM(1420), SITE(59019)), Value(0.0), 1)); }); set(l_45661, NM(1396), t91103, SITE(59020)); t91103; });
}
(void)({ const Value t91104 = global(NM(50), SITE(59021)); ({ const Value t91105[] = {G.SEEN_142, made(SHAPE(1111), {get(get(get(G.S36_5897, NM(957), SITE(59022)), NM(2172), SITE(59023)), NM(1970), SITE(59024)), Value((!!truthy(get(get(G.S36_5897, NM(2375), SITE(59025)), NM(286), SITE(59026))) && !equal(get(get(G.S36_5897, NM(1064), SITE(59027)), NM(286), SITE(59028)), Value(4.0)))), ({ Value t91106 = listed({TX(1405), TX(3079), TX(1388), TX(5062), TX(3279)}); element(t91106, get(get(G.S36_5897, NM(1064), SITE(59029)), NM(286), SITE(59030))); }), get(G.tach_5883, NM(132), SITE(59031)), get(G.tach_5883, NM(592), SITE(59032))})}; invoke(t91104, NM(443), SITE(59033), t91105, uint32_t(2)); }); });
if (less(get(G.HUD_63, NM(233), SITE(59034)), Value(3.0), 0)) {
{
(void)({ const Value t91107 = G.tach_5883; ({ const Value t91108[] = {t_45647->v, G.SEEN_142, Value(dt_45646)}; invoke(t91107, NM(322), SITE(59035), t91108, uint32_t(3)); }); });
if (truthy(get(get(G.mini_5885, NM(77), SITE(59036)), NM(4), SITE(59037)))) {
(void)({ const Value t91109 = G.mini_5885; ({ const Value t91110[] = {t_45647->v}; invoke(t91109, NM(322), SITE(59038), t91110, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_5884, NM(77), SITE(59039)), NM(4), SITE(59040)))) {
(void)({ const Value t91111 = G.chan_5884; ({ const Value t91112[] = {t_45647->v, Value(dt_45646)}; invoke(t91111, NM(322), SITE(59041), t91112, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces2_5886, NM(77), SITE(59042)), NM(4), SITE(59043)))) {
(void)({ const Value t91113 = G.traces2_5886; ({ const Value t91114[] = {t_45647->v}; invoke(t91113, NM(322), SITE(59044), t91114, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_5887, NM(77), SITE(59045)), NM(4), SITE(59046)))) {
(void)({ const Value t91115 = G.cyl_5887; ({ const Value t91116[] = {t_45647->v, get(G.host3_5878, NM(2467), SITE(59047))}; invoke(t91115, NM(322), SITE(59048), t91116, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve7_5888, NM(77), SITE(59049)), NM(4), SITE(59050)))) {
(void)({ const Value t91117 = G.curve7_5888; ({ const Value t91118[] = {t_45647->v}; invoke(t91117, NM(322), SITE(59051), t91118, uint32_t(1)); }); });
}
(void)({ const Value t91119 = G.report_207; ({ const Value t91120[] = {TX(5063)}; invoke(t91119, NM(786), SITE(59052), t91120, uint32_t(1)); }); });
if (truthy(({ const Value t91121 = get(get(G.strip4_5889, NM(77), SITE(59053)), NM(4), SITE(59054)); !truthy(t91121) ? t91121 : Value(equal(get(G.S36_5897, NM(1047), SITE(59055)), TX(38))); }))) {
{
(void)({ const Value t91122[] = {Value(function(w6376, "", 0, {Value(reinterpret_cast<uint64_t>(t_45647), 0), Value(dt_45646)}, 2))}; call(G.safely_6197, undefined, t91122, uint32_t(1)); });
(void)({ const Value t91123 = G.report_207; ({ const Value t91124[] = {TX(38)}; invoke(t91123, NM(786), SITE(59056), t91124, uint32_t(1)); }); });
}
}
if (((G.slow4_6177 = (G.slow4_6177 + dt_45646)) > 0.5)) {
{
(void)(G.slow4_6177 = 0.0);
(void)({ Value t91127 = ({ const Value t91125[] = {TX(5066)}; call(G.__5870, undefined, t91125, uint32_t(1)); }); ({ const Value t91126 = glue({TX(5064), Value(Jround((num(get(G.host3_5878, NM(2468), SITE(59057))) * 100.0))), TX(5065)}); set(t91127, NM(2365), t91126, SITE(59058)); t91126; }); });
}
}
return undefined;
}
// word4 180976
Value f6378(Value c2_45666) { Globals& G = *now_; 
return ({ const Value t91147 = G.pad2_6168; ({ const Value t91148[] = {element(({ const Value t91149[] = {c2_45666}; call(G.codes_4864, undefined, t91149, uint32_t(1)); }), 0.0)}; invoke(t91147, NM(64), SITE(59067), t91148, uint32_t(1)); }); });
}
// createElement 11
Value w6391(const Call& c) { (void)c;   const Value el2_45673 = c.fn->held_()[0]; const Value no_45672 = c.fn->held_()[1];  Value k_45674 = c[0]; 
return (equal(k_45674, TX(18)) ? ({ const Value t91195[] = {Value(1.0), Value(1.0)}; construct(global(NM(1924), SITE(59112)), t91195, uint32_t(2)); }) : f6388(no_45672));
}
// under 30
Value w6406(const Call& c) { Globals& G = *now_; (void)c;      
return G.under_194;
}
// constructor 507
Value w6456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_45818 = c[0]; 
(void)({ const Value t91668 = ({ const Value t91667[] = {el2_45818}; construct(G.Surface_48, t91667, uint32_t(1)); }); set(self, NM(77), t91668, SITE(59607)); t91668; });
(void)({ const Value t91669 = Value(object()); set(self, NM(2517), t91669, SITE(59608)); t91669; });
(void)({ const Value t91670 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(789), t91670, SITE(59609)); t91670; });
return self;
}
// flank 663
Value w6478(const Call& c) { Globals& G = *now_; (void)c;     Value w_45895 = c[0]; 
return (truthy(get(G.HUD_63, NM(233), SITE(59769))) ? Value(0.0) : (truthy(call(G.roomy_67, undefined, nullptr, uint32_t(0))) ? call(G.slim_69, undefined, nullptr, uint32_t(0)) : (truthy(get(G.upright_59, NM(2413), SITE(59768))) ? ({ const Value t91817[] = {Value((num(w_45895) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp_34, undefined, t91817, uint32_t(3)); }) : (truthy(({ const Value t91819 = get(G.low_60, NM(2413), SITE(59767)); !truthy(t91819) ? t91819 : call(G.there_61, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t91818[] = {Value((num(w_45895) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t91818, uint32_t(3)); }) : Value(0.0)))));
}
// function 732
Value w6499(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_45932 = num(c.fn->held_()[0]); const Value b_45949 = c.fn->held_()[1]; const double fs_45935 = num(c.fn->held_()[2]); const Value cw_45931 = c.fn->held_()[3]; const Value row7_45930 = c.fn->held_()[4]; const Value h4_45928 = c.fn->held_()[5]; const double L3_45929 = num(c.fn->held_()[6]); const Value w_45927 = c.fn->held_()[7]; const double y02_45933 = num(c.fn->held_()[8]);  Value c2_45950 = c[0]; Value i_45951 = c[1]; 
const Value t91935 = listOf(f6494(i_45951, row7_45930, cw_45931, h4_45928, ch2_45932, L3_45929, w_45927, y02_45933)); Value px3_45952 = element(t91935, 0.0); Value py2_45953 = element(t91935, 1.0); double y_45954 = (num(add(py2_45953, Value(ch2_45932))) - 9.0);
(void)({ const Value t91936[] = {b_45949, element(c2_45950, 1.0), px3_45952, Value(((y_45954 - (fs_45935 * 0.82)) - 9.0)), Value(13.0)}; call(G.label_52, undefined, t91936, uint32_t(5)); });
(void)({ const Value t91938 = ({ const Value t91937[] = {Value(12.0)}; call(G.F_31, undefined, t91937, uint32_t(1)); }); set(b_45949, NM(24), t91938, SITE(59879)); t91938; });
(void)({ const Value t91939 = get(G.C_30, NM(265), SITE(59880)); set(b_45949, NM(25), t91939, SITE(59881)); t91939; });
(void)({ const Value t91940 = TX(9); set(b_45949, NM(28), t91940, SITE(59882)); t91940; });
(void)({ const Value t91941 = b_45949; ({ const Value t91942[] = {element(c2_45950, 2.0), Value((num(add(px3_45952, cw_45931)) - 2.0)), Value((y_45954 - 6.0))}; invoke(t91941, NM(29), SITE(59883), t91942, uint32_t(3)); }); });
(void)({ const Value t91943 = TX(12); set(b_45949, NM(28), t91943, SITE(59884)); t91943; });
(void)({ const Value t91944 = get(G.C_30, NM(48), SITE(59885)); set(b_45949, NM(25), t91944, SITE(59886)); t91944; });
(void)({ const Value t91945 = b_45949; ({ const Value t91946[] = {px3_45952, Value(y_45954), cw_45931, Value(2.0)}; invoke(t91945, NM(44), SITE(59887), t91946, uint32_t(4)); }); });
{ double k_45955 = 0.0;
for (; (k_45955 <= 10.0); (k_45955 = (k_45955 + 1.0))) {
{
(void)({ const Value t91948 = (truthy(Jmod(k_45955, 5.0)) ? TX(5140) : TX(5141)); set(b_45949, NM(25), t91948, SITE(59888)); t91948; });
(void)({ const Value t91949 = b_45949; ({ const Value t91950[] = {add(px3_45952, Value((({ double t91951 = (num(cw_45931) - 1.0); (t91951 * k_45955); }) / 10.0))), Value((y_45954 + 2.0)), Value(1.0), Value((truthy(Jmod(k_45955, 5.0)) ? 2.0 : 4.0))}; invoke(t91949, NM(44), SITE(59889), t91950, uint32_t(4)); }); });
}
} }
return undefined;
}
// Y 947
Value w6522(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base10_46092 = num(c.fn->held_()[0]); const double H6_46093 = num(c.fn->held_()[1]);  Value v_46107 = c[0]; 
return Value((base10_46092 - (num(({ const Value t92295[] = {Value((num(v_46107) / num(get(self, NM(13), SITE(60177)))))}; call(G.clamp_34, undefined, t92295, uint32_t(1)); })) * H6_46093)));
}
// function 1146
Value w6557(const Call& c) { (void)c;   const Value l2_46286 = c.fn->held_()[0]; const double H6_46269 = num(c.fn->held_()[1]); const Value clk2_46197 = c.fn->held_()[2]; const Value mix40_46198 = c.fn->held_()[3]; const Value a0_46253 = c.fn->held_()[4]; const Value a1_46254 = c.fn->held_()[5]; const double n3_46268 = num(c.fn->held_()[6]); const Value x_46249 = c.fn->held_()[7]; const Value r_46251 = c.fn->held_()[8]; const Value q2_46259 = c.fn->held_()[9]; const Value y_46250 = c.fn->held_()[10]; const Value st4_46258 = c.fn->held_()[11]; const Value fit3_46263 = c.fn->held_()[12];  Value i_46287 = c[0]; Value k_46288 = c[1]; 
if (!truthy(k_46288)) {
return Value(true);
}
const Value t92534 = listOf(f6554(i_46287, clk2_46197, mix40_46198, a0_46253, a1_46254, n3_46268, x_46249, r_46251, q2_46259, y_46250)); Value a2_46289 = element(t92534, 0.0); Value b_46290 = element(t92534, 1.0); const Value t92535 = listOf(f6554(element(l2_46286, (num(k_46288) - 1.0)), clk2_46197, mix40_46198, a0_46253, a1_46254, n3_46268, x_46249, r_46251, q2_46259, y_46250)); Value c2_46291 = element(t92535, 0.0); Value d_46292 = element(t92535, 1.0);
return Value((({ double t92537 = std::fabs((num(a2_46289) - num(c2_46291))); (t92537 > ((({ double t92536 = f6553(Value(toStr(Value((num(i_46287) * 10.0)))), st4_46258, r_46251, fit3_46263, H6_46269); (t92536 + f6553(Value(toStr(Value((num(element(l2_46286, (num(k_46288) - 1.0))) * 10.0)))), st4_46258, r_46251, fit3_46263, H6_46269)); }) / 2.0) + (0.22 * H6_46269))); }) || (std::fabs((num(b_46290) - num(d_46292))) > (1.16 * H6_46269))));
}
// live 1202
Value w6561(const Call& c) { (void)c;   const Value fuel2_46203 = c.fn->held_()[0]; const Value oilP2_46200 = c.fn->held_()[1]; const Value water5_46202 = c.fn->held_()[2]; const Value num22_46206 = c.fn->held_()[3]; const Value clk2_46197 = c.fn->held_()[4]; const Value SOFT9_46215 = c.fn->held_()[5]; const Value TOP13_46219 = c.fn->held_()[6]; const Value bodyOf3_46209 = c.fn->held_()[7]; const Value clamp54_46199 = c.fn->held_()[8]; const Value U2_46208 = c.fn->held_()[9];  Value p_46325 = c[0]; Value S37_46326 = c[1]; Value D10_46327 = c[2]; Value v_46328 = c[3]; 
Value t_46329 = get(v_46328, NM(147), SITE(60414));
(void)({ const Value t92588 = listed({({ const Value t92585[] = {t_46329, D10_46327}; call(fuel2_46203, undefined, t92585, uint32_t(2)); }), ({ const Value t92586[] = {t_46329}; call(oilP2_46200, undefined, t92586, uint32_t(1)); }), ({ const Value t92587[] = {t_46329}; call(water5_46202, undefined, t92587, uint32_t(1)); })}); ({ const Value t92589[] = {Value(function(w6562, "", 2, {p_46325}, 2))}; invoke(t92588, NM(21), SITE(60415), t92589, uint32_t(1)); }); });
(void)({ const Value t92590[] = {p_46325, get(v_46328, NM(927), SITE(60416)), Value(69.0), Value(63.0), Value(18.0), TX(5214), Value(40.0)}; call(num22_46206, undefined, t92590, uint32_t(7)); });
(void)({ Value t92593 = get(v_46328, NM(35), SITE(60417)); f6546(p_46325, t92593, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t92591 = v_46328; ({ const Value t92592[] = {TX(5214), TX(5222)}; invoke(t92591, NM(254), SITE(60418), t92592, uint32_t(2)); }); }), undefined, SOFT9_46215); });
(void)({ const Value t92594 = p_46325; ({ const Value t92595[] = {Value(69.0), Value(27.0), ({ const Value t92596[] = {Value(((-130.0) + (260.0 * num(f6551(v_46328, f6547(D10_46327, TOP13_46219, bodyOf3_46209), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t92596, uint32_t(1)); }), TX(5223), Value(56.0), Value(4.0), TX(5224), Value(10.0)}; invoke(t92594, NM(579), SITE(60419), t92595, uint32_t(8)); }); });
(void)({ const Value t92597 = p_46325; ({ const Value t92598[] = {Value(69.0), Value(27.0), Value(9.0), TX(5225)}; invoke(t92597, NM(246), SITE(60420), t92598, uint32_t(4)); }); });
(void)({ const Value t92599 = p_46325; ({ const Value t92600[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(5226)}; invoke(t92599, NM(47), SITE(60421), t92600, uint32_t(5)); }); });
(void)({ const Value t92601 = p_46325; ({ const Value t92602[] = {Value((-69.0)), Value(27.0), ({ const Value t92603 = p_46325; ({ const Value t92604[] = {S37_46326, get(v_46328, NM(0), SITE(60422))}; invoke(t92603, NM(1411), SITE(60423), t92604, uint32_t(2)); }); }), TX(5223), Value(56.0), Value(4.0), TX(5224), Value(10.0)}; invoke(t92601, NM(579), SITE(60424), t92602, uint32_t(8)); }); });
(void)({ const Value t92605 = p_46325; ({ const Value t92606[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(5225)}; invoke(t92605, NM(246), SITE(60425), t92606, uint32_t(4)); }); });
(void)({ const Value t92607 = p_46325; ({ const Value t92608[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(5226)}; invoke(t92607, NM(47), SITE(60426), t92608, uint32_t(5)); }); });
return undefined;
}
// oilt 3884
Value w6743(const Call& c) { (void)c;     Value p_47548 = c[0]; Value x_47549 = c[1]; Value y_47550 = c[2]; Value h4_47551 = c[3]; Value c2_47552 = c[4]; Value w_47553 = c[5]; 
double q2_47554 = (num(h4_47551) / 2.0); double X_47555 = (num(x_47549) - (q2_47554 * 0.5));
(void)({ const Value t95716 = p_47548; ({ const Value t95717[] = {c2_47552, w_47553, Value(X_47555), Value((num(y_47550) - q2_47554)), Value(X_47555), add(y_47550, Value((q2_47554 * 0.4)))}; invoke(t95716, NM(48), SITE(62226), t95717, uint32_t(6)); }); });
(void)({ const Value t95718 = p_47548; ({ const Value t95719[] = {c2_47552, w_47553, Value(X_47555), Value((num(y_47550) - (q2_47554 * 0.8))), Value((X_47555 + (q2_47554 * 0.45))), Value((num(y_47550) - (q2_47554 * 0.8)))}; invoke(t95718, NM(48), SITE(62227), t95719, uint32_t(6)); }); });
(void)({ const Value t95720 = p_47548; ({ const Value t95721[] = {c2_47552, w_47553, Value(X_47555), Value((num(y_47550) - (q2_47554 * 0.3))), Value((X_47555 + (q2_47554 * 0.45))), Value((num(y_47550) - (q2_47554 * 0.3)))}; invoke(t95720, NM(48), SITE(62228), t95721, uint32_t(6)); }); });
(void)({ const Value t95722 = p_47548; ({ const Value t95723[] = {Value(X_47555), add(y_47550, Value((q2_47554 * 0.62))), Value((q2_47554 * 0.34)), c2_47552}; invoke(t95722, NM(246), SITE(62229), t95723, uint32_t(4)); }); });
(void)({ const Value t95724 = p_47548; ({ const Value t95725[] = {c2_47552, w_47553, add(x_47549, Value((q2_47554 * 0.62))), Value((num(y_47550) - (q2_47554 * 0.15))), add(x_47549, Value((q2_47554 * 0.24))), add(y_47550, Value((q2_47554 * 0.5))), add(x_47549, Value((q2_47554 * 0.4))), add(y_47550, Value((q2_47554 * 0.9))), add(x_47549, Value((q2_47554 * 0.84))), add(y_47550, Value((q2_47554 * 0.9))), add(x_47549, Value(q2_47554)), add(y_47550, Value((q2_47554 * 0.5))), add(x_47549, Value((q2_47554 * 0.62))), Value((num(y_47550) - (q2_47554 * 0.15)))}; invoke(t95724, NM(48), SITE(62230), t95725, uint32_t(14)); }); });
return undefined;
}
// constructor 3907
Value w6746(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47571 = c[0]; Value k_47572 = c[1]; 
(void)({ const Value t95736 = x_47571; set(self, NM(7), t95736, SITE(62236)); t95736; });
(void)({ const Value t95737 = k_47572; set(self, NM(158), t95737, SITE(62237)); t95737; });
return self;
}
// rect 4452
Value w6811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_47999 = c[0]; Value t_48000 = c[1]; Value w_48001 = c[2]; Value h4_48002 = c[3]; Value c2_48003 = c[4]; 
if (truthy(({ const Value t96471 = get(self, NM(32), SITE(62740)); !truthy(t96471) ? t96471 : ({ const Value t96469 = self; ({ const Value t96470[] = {add(l_47999, Value((num(w_48001) / 2.0))), add(t_48000, Value((num(h4_48002) / 2.0)))}; invoke(t96469, NM(499), SITE(62741), t96470, uint32_t(2)); }); }); }))) {
(void)({ const Value t96472[] = {l_47999, t_48000, w_48001, h4_48002, c2_48003}; call(superGet(HOMECLASS, NM(229), false, self), self, t96472, uint32_t(5)); });
} else {
if (truthy(({ const bool t96478 = equal(Value(kindOf(c2_48003)), TX(104)); !t96478 ? Value(t96478) : ({ const Value t96477 = ({ const Value t96473 = self; ({ const Value t96474[] = {c2_48003}; invoke(t96473, NM(1645), SITE(62742), t96474, uint32_t(1)); }); }); truthy(t96477) ? t96477 : Value((less(get(({ const Value t96475[] = {c2_48003}; call(G.hue_113, undefined, t96475, uint32_t(1)); }), NM(77), SITE(62743)), Value(0.5), 1) && less(get(({ const Value t96476[] = {c2_48003}; call(G.hue_113, undefined, t96476, uint32_t(1)); }), NM(198), SITE(62744)), Value(0.3), 1))); }); }))) {
(void)({ const Value t96479[] = {l_47999, t_48000, w_48001, h4_48002, c2_48003}; call(superGet(HOMECLASS, NM(229), false, self), self, t96479, uint32_t(5)); });
}
}
return undefined;
}
// live 4581
Value w6835(const Call& c) { Globals& G = *now_; (void)c;     Value p_48080 = c[0]; Value S37_48081 = c[1]; Value D10_48082 = c[2]; Value v_48083 = c[3]; 
Value t_48084 = get(v_48083, NM(147), SITE(62858));
(void)({ const Value t96648 = listed({({ const Value t96644[] = {t_48084}; call(G.oilP_118, undefined, t96644, uint32_t(1)); }), ({ const Value t96645[] = {t_48084}; call(G.oilT_119, undefined, t96645, uint32_t(1)); }), ({ const Value t96646[] = {t_48084}; call(G.water_120, undefined, t96646, uint32_t(1)); }), ({ const Value t96647[] = {t_48084, D10_48082}; call(G.fuel_121, undefined, t96647, uint32_t(2)); })}); ({ const Value t96649[] = {Value(function(w6836, "", 2, {p_48080}, 2))}; invoke(t96648, NM(21), SITE(62859), t96649, uint32_t(1)); }); });
(void)({ const Value t96650 = p_48080; ({ const Value t96651[] = {Value((-40.0)), Value(1.0), ({ const Value t96652 = p_48080; ({ const Value t96653[] = {S37_48081, get(v_48083, NM(0), SITE(62860))}; invoke(t96652, NM(1411), SITE(62861), t96653, uint32_t(2)); }); }), TX(5252), Value(78.0), Value(4.2), TX(5849), Value(0.0)}; invoke(t96650, NM(579), SITE(62862), t96651, uint32_t(8)); }); });
(void)({ const Value t96654 = p_48080; ({ const Value t96655[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4390)}; invoke(t96654, NM(246), SITE(62863), t96655, uint32_t(4)); }); });
(void)({ const Value t96656 = p_48080; ({ const Value t96657[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(5850)}; invoke(t96656, NM(47), SITE(62864), t96657, uint32_t(5)); }); });
(void)({ const Value t96658 = p_48080; ({ const Value t96659[] = {get(v_48083, NM(35), SITE(62865)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t96660 = v_48083; ({ const Value t96661[] = {TX(5851), TX(5852)}; invoke(t96660, NM(254), SITE(62866), t96661, uint32_t(2)); }); }), ({ Obj* t96662 = object(2); copyInto(t96662, G.DIN_131); t96662->put(NM(2510), Value(21.0)); Value{t96662}; })}; invoke(t96658, NM(2557), SITE(62867), t96659, uint32_t(6)); }); });
(void)({ const Value t96663 = p_48080; ({ const Value t96664[] = {get(v_48083, NM(927), SITE(62868)), Value((-28.0)), Value(53.5), Value(15.5), TX(5851), ({ Obj* t96665 = object(2); copyInto(t96665, G.DIN_131); t96665->put(NM(2510), Value(46.0)); Value{t96665}; })}; invoke(t96663, NM(2557), SITE(62869), t96664, uint32_t(6)); }); });
(void)({ const Value t96666 = p_48080; ({ const Value t96667[] = {get(v_48083, NM(2566), SITE(62870)), Value((-28.0)), Value(68.5), Value(7.5), TX(5853), made(SHAPE(1193), {Value(1.0)})}; invoke(t96666, NM(37), SITE(62871), t96667, uint32_t(6)); }); });
return undefined;
}
// live 4828
Value w6856(const Call& c) { Globals& G = *now_; (void)c;     Value p_48178 = c[0]; Value S37_48179 = c[1]; Value D10_48180 = c[2]; Value v_48181 = c[3]; 
Value x_48182 = get(p_48178, NM(7), SITE(63099));
(void)({ const Value t97031 = x_48182; invoke(t97031, NM(31), SITE(63100), nullptr, uint32_t(0)); });
(void)({ const Value t97032 = x_48182; invoke(t97032, NM(174), SITE(63101), nullptr, uint32_t(0)); });
(void)({ const Value t97033 = x_48182; ({ const Value t97034[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t97033, NM(229), SITE(63102), t97034, uint32_t(4)); }); });
(void)({ const Value t97035 = x_48182; ({ const Value t97036[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU2_99), Value(true)}; invoke(t97035, NM(190), SITE(63103), t97036, uint32_t(6)); }); });
(void)({ const Value t97037 = x_48182; invoke(t97037, NM(305), SITE(63104), nullptr, uint32_t(0)); });
for (Walk t97038(listed({listed({Value((-1.0)), ({ const Value t97040[] = {get(v_48181, NM(147), SITE(63105))}; call(G.oilT_119, undefined, t97040, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t97041 = get(v_48181, NM(1883), SITE(63106)); (num(t97041) / num(get(get(D10_48180, NM(957), SITE(63107)), NM(2359), SITE(63108)))); })))})})); t97038.next();) { const Value t97039 = listOf(t97038.now()); Value m3_48183 = element(t97039, 0.0); Value f3_48184 = element(t97039, 1.0);
(void)({ const Value t97042 = p_48178; ({ const Value t97043[] = {Value((num(m3_48183) * 89.0)), Value(5.0), ({ const Value t97044[] = {Value((less(m3_48183, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t97045[] = {f3_48184}; call(G.clamp2_100, undefined, t97045, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t97046[] = {f3_48184}; call(G.clamp2_100, undefined, t97046, uint32_t(1)); })))))))}; call(G.clk_101, undefined, t97044, uint32_t(1)); }), TX(5252), Value(50.0), Value(3.6), TX(5934), Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t97042, NM(579), SITE(63109), t97043, uint32_t(9)); }); });
}
(void)({ const Value t97047 = x_48182; invoke(t97047, NM(38), SITE(63110), nullptr, uint32_t(0)); });
(void)({ const Value t97048 = p_48178; ({ const Value t97049[] = {get(v_48181, NM(35), SITE(63111)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t97050 = v_48181; ({ const Value t97051[] = {TX(5935), TX(5936)}; invoke(t97050, NM(254), SITE(63112), t97051, uint32_t(2)); }); }), TX(5937), made(SHAPE(1156), {Value(18.0)})}; invoke(t97048, NM(2565), SITE(63113), t97049, uint32_t(7)); }); });
(void)({ const Value t97052 = p_48178; ({ const Value t97053[] = {get(v_48181, NM(927), SITE(63114)), Value(12.0), Value(60.0), Value(14.0), TX(5935), TX(5937), made(SHAPE(1157), {Value(3.0), Value(32.0)})}; invoke(t97052, NM(2565), SITE(63115), t97053, uint32_t(7)); }); });
(void)({ const Value t97054 = p_48178; ({ const Value t97055[] = {get(v_48181, NM(2566), SITE(63116)), Value(12.0), Value(72.4), Value(6.4), TX(5938), made(SHAPE(1158), {Value(1.0), Value(32.0)})}; invoke(t97054, NM(37), SITE(63117), t97055, uint32_t(6)); }); });
(void)({ const Value t97056 = p_48178; ({ const Value t97057[] = {Value(0.0), Value(0.0), ({ const Value t97058 = p_48178; ({ const Value t97059[] = {S37_48179, get(v_48181, NM(0), SITE(63118))}; invoke(t97058, NM(1411), SITE(63119), t97059, uint32_t(2)); }); }), TX(5252), Value(85.0), Value(5.0), TX(5934), Value(0.0)}; invoke(t97056, NM(579), SITE(63120), t97057, uint32_t(8)); }); });
(void)({ const Value t97060 = p_48178; ({ const Value t97061[] = {Value(0.0), Value(0.0), Value(17.0), TX(5229)}; invoke(t97060, NM(246), SITE(63121), t97061, uint32_t(4)); }); });
(void)({ const Value t97062 = p_48178; ({ const Value t97063[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(5371)}; invoke(t97062, NM(47), SITE(63122), t97063, uint32_t(5)); }); });
return undefined;
}
// back 5351
Value w6891(const Call& c) { Globals& G = *now_; (void)c;     Value p_48379 = c[0]; Value S37_48380 = c[1]; 
Value x_48381 = get(p_48379, NM(7), SITE(63602));
Box* s2_48382 = box(Value(9.0));
Value edge5_48384 = Value(array());

(void)f6893((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge5_48384, s2_48382);
(void)f6893(104.0, (-96.0), 111.0, 88.0, 13.0, edge5_48384, s2_48382);
(void)f6893(111.0, 88.0, (-104.0), 95.0, 15.0, edge5_48384, s2_48382);
(void)f6893((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge5_48384, s2_48382);
(void)({ const Value t97850 = p_48379; ({ const Value t97851[] = {({ const Value t97852 = edge5_48384; ({ const Value t97853[] = {Value(function(w6894, "", 2, {}, 2))}; invoke(t97852, NM(16), SITE(63603), t97853, uint32_t(1)); }); }), Value(0.0), TX(6092)}; invoke(t97850, NM(293), SITE(63604), t97851, uint32_t(3)); }); });
(void)({ const Value t97854 = p_48379; ({ const Value t97855[] = {edge5_48384, Value(0.0), TX(6093)}; invoke(t97854, NM(293), SITE(63605), t97855, uint32_t(3)); }); });
(void)({ const Value t97856 = x_48381; invoke(t97856, NM(31), SITE(63606), nullptr, uint32_t(0)); });
(void)({ const Value t97857 = x_48381; invoke(t97857, NM(305), SITE(63607), nullptr, uint32_t(0)); });
{ double i_48396 = (-100.0);
for (; (i_48396 < 100.0); (void)(i_48396 = (i_48396 + 7.0))) {
(void)({ const Value t97859 = p_48379; ({ const Value t97860[] = {TX(6094), Value(1.6), Value((-115.0)), Value(i_48396), Value(115.0), Value((i_48396 + 2.0))}; invoke(t97859, NM(48), SITE(63608), t97860, uint32_t(6)); }); });
} }
(void)({ const Value t97861 = p_48379; ({ const Value t97862[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(6095)}; invoke(t97861, NM(107), SITE(63609), t97862, uint32_t(6)); }); });
(void)({ const Value t97863 = x_48381; invoke(t97863, NM(38), SITE(63610), nullptr, uint32_t(0)); });
for (Walk t97864(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t97864.next();) { const Value t97865 = listOf(t97864.now()); Value a2_48397 = element(t97865, 0.0); Value b_48398 = element(t97865, 1.0); Value r_48399 = element(t97865, 2.0);
{
(void)({ const Value t97866 = x_48381; invoke(t97866, NM(31), SITE(63611), nullptr, uint32_t(0)); });
(void)({ const Value t97867 = x_48381; ({ const Value t97868[] = {a2_48397, b_48398}; invoke(t97867, NM(195), SITE(63612), t97868, uint32_t(2)); }); });
(void)({ const Value t97869 = x_48381; ({ const Value t97870[] = {r_48399}; invoke(t97869, NM(583), SITE(63613), t97870, uint32_t(1)); }); });
(void)({ const Value t97871 = p_48379; ({ const Value t97872[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(6096), TX(6097), Value(0.8)}; invoke(t97871, NM(107), SITE(63614), t97872, uint32_t(8)); }); });
(void)({ const Value t97873 = x_48381; invoke(t97873, NM(38), SITE(63615), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t97874 = TX(86); set(x_48381, NM(172), t97874, SITE(63616)); t97874; });
(void)({ const Value t97875 = p_48379; ({ const Value t97876[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(3903), ({ const Value t97877 = p_48379; ({ const Value t97878[] = {S37_48380, Value(0.0)}; invoke(t97877, NM(1411), SITE(63617), t97878, uint32_t(2)); }); }), ({ const Value t97879 = p_48379; ({ const Value t97880[] = {S37_48380, get(S37_48380, NM(303), SITE(63618))}; invoke(t97879, NM(1411), SITE(63619), t97880, uint32_t(2)); }); })}; invoke(t97875, NM(47), SITE(63620), t97876, uint32_t(7)); }); });
(void)({ const Value t97881 = TX(706); set(x_48381, NM(172), t97881, SITE(63621)); t97881; });
(void)({ const Value t97882 = p_48379; ({ const Value t97883[] = {S37_48380, Value(76.0), made(SHAPE(1194), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(6098), TX(6098), Value(0.0)}), TX(6099)})}; invoke(t97882, NM(2558), SITE(63622), t97883, uint32_t(3)); }); });
(void)({ const Value t97884 = p_48379; ({ const Value t97885[] = {S37_48380, Value(53.0), Value(17.0), TX(6098), made(SHAPE(1153), {made(SHAPE(1218), {Value(0.62), Value(0.13), Value(0.9), TX(86), Value(0.07)}), TX(6099)})}; invoke(t97884, NM(2559), SITE(63623), t97885, uint32_t(5)); }); });
(void)({ const Value t97886 = TX(6099); set(x_48381, NM(173), t97886, SITE(63624)); t97886; });
(void)({ const double t97887 = 2.4; set(x_48381, NM(177), Value(t97887), SITE(63625)); t97887; });
(void)({ const Value t97888 = x_48381; invoke(t97888, NM(174), SITE(63626), nullptr, uint32_t(0)); });
Value A3_48386 = ({ const Value t97889 = p_48379; ({ const Value t97890[] = {S37_48380, get(S37_48380, NM(1126), SITE(63627))}; invoke(t97889, NM(1411), SITE(63628), t97890, uint32_t(2)); }); }); Value Z6_48387 = ({ const Value t97891 = p_48379; ({ const Value t97892[] = {S37_48380, get(S37_48380, NM(303), SITE(63629))}; invoke(t97891, NM(1411), SITE(63630), t97892, uint32_t(2)); }); });
{ double i_48400 = 0.0;
for (; (i_48400 <= 22.0); (i_48400 = (i_48400 + 1.0))) {
{
Value q2_48401 = ({ const Value t97894[] = {A3_48386, Z6_48387, Value((i_48400 / 22.0))}; call(G.mix_102, undefined, t97894, uint32_t(3)); }); double k_48402 = (truthy(double(i32(i_48400) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t97895 = x_48381; ({ const Value t97896[] = {Value(((-2.0) + (std::cos(num(q2_48401)) * k_48402))), Value(((-8.0) + (std::sin(num(q2_48401)) * k_48402)))}; invoke(t97895, NM(180), SITE(63631), t97896, uint32_t(2)); }); });
}
} }
(void)({ const Value t97897 = x_48381; invoke(t97897, NM(178), SITE(63632), nullptr, uint32_t(0)); });
(void)({ const Value t97898 = p_48379; ({ const Value t97899[] = {add(TX(6100), get(S37_48380, NM(2560), SITE(63633))), Value((-2.0)), Value(34.0), Value(10.5), TX(6101), made(SHAPE(1196), {TX(4664), Value(700.0), Value(62.0)})}; invoke(t97898, NM(37), SITE(63634), t97899, uint32_t(6)); }); });
for (Walk t97900(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(6102)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(6103)})})); t97900.next();) { const Value t97901 = listOf(t97900.now()); Value a2_48403 = element(t97901, 0.0); Value b_48404 = element(t97901, 1.0); Value w_48405 = element(t97901, 2.0); Value h4_48406 = element(t97901, 3.0); Value r_48407 = element(t97901, 4.0); Value c2_48408 = element(t97901, 5.0);
{
(void)({ const Value t97902 = x_48381; invoke(t97902, NM(31), SITE(63635), nullptr, uint32_t(0)); });
(void)({ const Value t97903 = x_48381; ({ const Value t97904[] = {a2_48403, b_48404}; invoke(t97903, NM(195), SITE(63636), t97904, uint32_t(2)); }); });
(void)({ const Value t97905 = x_48381; ({ const Value t97906[] = {r_48407}; invoke(t97905, NM(583), SITE(63637), t97906, uint32_t(1)); }); });
(void)({ const Value t97907 = p_48379; ({ const Value t97908[] = {Value((((-num(w_48405)) / 2.0) + 1.5)), Value((((-num(h4_48406)) / 2.0) + 2.5)), w_48405, h4_48406, Value(0.0), TX(6104)}; invoke(t97907, NM(107), SITE(63638), t97908, uint32_t(6)); }); });
(void)({ const Value t97909 = p_48379; ({ const Value t97910[] = {Value(((-num(w_48405)) / 2.0)), Value(((-num(h4_48406)) / 2.0)), w_48405, h4_48406, Value(0.0), c2_48408}; invoke(t97909, NM(107), SITE(63639), t97910, uint32_t(6)); }); });
(void)({ const Value t97911 = x_48381; invoke(t97911, NM(38), SITE(63640), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t97912 = p_48379; ({ const Value t97913[] = {TX(6105), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t97912, NM(48), SITE(63641), t97913, uint32_t(10)); }); });
(void)({ const Value t97914 = p_48379; ({ const Value t97915[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(6105)}; invoke(t97914, NM(107), SITE(63642), t97915, uint32_t(6)); }); });
return undefined;
}
// hole5 5773
Value f6929(Value x_48585, Value y_48586, Value r_48587, Value p_48581) { 
(void)({ const Value t98456 = p_48581; ({ const Value t98457[] = {x_48585, y_48586, add(r_48587, Value(6.0)), ({ const Value t98458 = p_48581; ({ const Value t98459[] = {Value(0.0), Value(((num(y_48586) - num(r_48587)) - 6.0)), Value(0.0), add(add(y_48586, r_48587), Value(6.0)), TX(6209), TX(6208)}; invoke(t98458, NM(1092), SITE(63995), t98459, uint32_t(6)); }); })}; invoke(t98456, NM(246), SITE(63996), t98457, uint32_t(4)); }); });
(void)({ const Value t98460 = p_48581; ({ const Value t98461[] = {x_48585, y_48586, add(r_48587, Value(1.5)), TX(6207)}; invoke(t98460, NM(246), SITE(63997), t98461, uint32_t(4)); }); });
(void)({ const Value t98462 = p_48581; ({ const Value t98463[] = {x_48585, y_48586, r_48587, TX(6210), TX(6211)}; invoke(t98462, NM(712), SITE(63998), t98463, uint32_t(5)); }); });
return undefined;
}
// function 5870
Value w6936(const Call& c) { (void)c;   const double top3_48620 = num(c.fn->held_()[0]);  Value q2_48624 = c[0]; 
return Value(((top3_48620 / num(q2_48624)) <= 6.5));
}
// quiet 6475
Value w7008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_48894 = get(self, NM(232), SITE(64649));
return Value((((((less(get(G.EYE_77, NM(30), SITE(64650)), Value(0.0), 1) && !truthy(get(self, NM(30), SITE(64651)))) && less(global(NM(10), SITE(64652)), Value(520.0), 2)) && !truthy(get(D10_48894, NM(2010), SITE(64653)))) && !truthy(get(D10_48894, NM(2585), SITE(64654)))) && !truthy(({ const Value t99432 = G.DIGITAL_146; ({ const Value t99433[] = {({ const Value t99434 = G.DIALS_138; ({ const Value t99435[] = {D10_48894}; invoke(t99434, NM(372), SITE(64655), t99435, uint32_t(1)); }); })}; invoke(t99432, NM(57), SITE(64656), t99433, uint32_t(1)); }); }))));
}
// wide4 6811
Value f7035(Value i_49096, Value x_49083) { 
return get(({ const Value t99934 = x_49083; ({ const Value t99935[] = {element(i_49096, 0.0)}; invoke(t99934, NM(26), SITE(65225), t99935, uint32_t(1)); }); }), NM(27), SITE(65226));
}
// clamp3 6904
Value w7042(const Call& c) { (void)c;     Value x_49143 = c[0]; Value t100013 = c[1]; if (t100013.undef()) t100013 = Value(0.0); Value a2_49144 = t100013; Value t100014 = c[2]; if (t100014.undef()) t100014 = Value(1.0); Value b_49145 = t100014; 
return (less(x_49143, a2_49144, 0) ? a2_49144 : (less(x_49143, b_49145, 1) ? b_49145 : x_49143));
}
// large 7424
Value w7098(const Call& c) { Globals& G = *now_; (void)c;     Value i_49364 = c[0]; 
Value q2_49365 = ({ const Value t100374 = G.mains_186; ({ const Value t100375[] = {i_49364}; invoke(t100374, NM(191), SITE(65594), t100375, uint32_t(1)); }); });
if (!truthy(q2_49365)) {
(void)({ const Value t100376 = G.mains_186; ({ const Value t100377[] = {i_49364, (q2_49365 = ({ const Value t100381 = ({ const Value t100379 = ({ const Value t100378[] = {i_49364}; call(G.norm_185, undefined, t100378, uint32_t(1)); }); ({ const Value t100380[] = {Value(function(w7099, "", 1, {}, 2))}; invoke(t100379, NM(52), SITE(65595), t100380, uint32_t(1)); }); }); ({ const Value t100382[] = {Value(function(w7100, "", 1, {}, 2))}; invoke(t100381, NM(16), SITE(65596), t100382, uint32_t(1)); }); }))}; invoke(t100376, NM(194), SITE(65597), t100377, uint32_t(2)); }); });
}
return q2_49365;
}
// function 7434
Value w7108(const Call& c) { (void)c;     Value c2_49383 = c[0]; 
return listed({get(c2_49383, NM(158), SITE(65627)), Value(({ Value t100409 = get(c2_49383, NM(7), SITE(65628)); (num(t100409) - num(get(c2_49383, NM(152), SITE(65629)))); })), ({ Value t100410 = get(c2_49383, NM(7), SITE(65630)); add(t100410, get(c2_49383, NM(152), SITE(65631))); })});
}
// under 7454
Value w7118(const Call& c) { Globals& G = *now_; (void)c;     Value i_49402 = c[0]; Value x_49403 = c[1]; Value r_49404 = c[2]; Value tilt2_49405 = c[3]; 
double y_49406 = INFINITY;
for (Walk t100454(({ const Value t100456[] = {i_49402}; call(G.large_187, undefined, t100456, uint32_t(1)); })); t100454.next();) { const Value t100455 = listOf(t100454.now()); Value a2_49407 = element(t100455, 0.0); Value b_49408 = element(t100455, 1.0); Value q2_49409 = element(t100455, 2.0); Value a0_49410 = element(t100455, 3.0); Value a1_49411 = element(t100455, 4.0);
{ double j_49412 = 0.0;
for (; (j_49412 <= 16.0); (j_49412 = (j_49412 + 1.0))) {
{
Value g_49413 = ({ const Value t100458[] = {({ const Value t100459[] = {a0_49410, a1_49411, Value((j_49412 / 16.0))}; call(G.mix2_153, undefined, t100459, uint32_t(3)); })}; call(G.rad_154, undefined, t100458, uint32_t(1)); }); double X_49414 = (num(add(a2_49407, Value(((std::cos(num(g_49413)) * num(q2_49409)) * 0.8)))) - num(x_49403)); double Y_49415 = ((num(b_49408) - ((std::sin(num(g_49413)) * num(q2_49409)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_49414)), r_49404, 0)) {
(void)(y_49406 = ({ double t100460 = y_49406; Jmin(t100460, (Y_49415 - (num(tilt2_49405) * std::sqrt(((num(r_49404) * num(r_49404)) - (X_49414 * X_49414)))))); }));
}
}
} }
}
return Value(y_49406);
}
// built 8334
Value w7227(const Call& c) { (void)c;     Value q2_49879 = c[0]; 
if (!truthy(get(q2_49879, NM(140), SITE(66994)))) {
return Value(1.0);
}
double n3_49880 = 0.0;
for (Walk t101784(get(q2_49879, NM(456), SITE(66995))); t101784.next();) { Value i_49881 = t101784.now();
if (!equal(i_49881, ({ 0.0; undefined; }))) {
(n3_49880 = (n3_49880 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t101785 = n3_49880; (t101785 / num(get(q2_49879, NM(140), SITE(66996)))); })));
}
// function 8344
Value w7229(const Call& c) { (void)c;   const Value v_49889 = c.fn->held_()[0];  const Value t101800 = listOf(c[0]); Value w_49890 = element(t101800, 0.0); Value g_49891 = element(t101800, 1.0); Value i_49892 = c[1]; 
return listed({(equal(i_49892, Value(1.0)) ? TX(6497) : (equal(i_49892, Value(2.0)) ? TX(6498) : w_49890)), element(v_49889, i_49892), g_49891});
}
// lanesOf 8515
Value w7261(const Call& c) { (void)c;     Value q2_50003 = c[0]; Value dir_50004 = c[1]; 
return Value(std::floor(num(add((less(dir_50004, Value(0.0), 1) ? get(q2_50003, NM(140), SITE(67150)) : get(q2_50003, NM(250), SITE(67151))), Value(0.02)))));
}
// tail 9118
Value w7303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_50390 = c[0]; Value x_50391 = c[1]; Value y_50392 = c[2]; Value k_50393 = c[3]; Value len2_50394 = c[4]; Value dark5_50395 = c[5]; 
if (!truthy(get(self, NM(1016), SITE(67761)))) {
return undefined;
}
const Value t102791 = get(self, NM(1016), SITE(67762)); needObject(t102791); Value css12_50396 = get(t102791, NM(248), SITE(67763)); Value RED20_50397 = get(t102791, NM(1355), SITE(67764));
double n3_50398 = ({ double t102792 = (num(get(self, NM(2), SITE(67765))) * 0.6); (t102792 + (num(get(get(self, NM(187), SITE(67766)), NM(7), SITE(67767))) * 0.7)); }); double l_50399 = ({ double t102796 = ({ double t102795 = (({ Value t102793 = get(self, NM(1484), SITE(67768)); (num(t102793) * std::fabs(num(get(self, NM(182), SITE(67769))))); }) * num(k_50393)); (t102795 * ((0.1 * num(({ const Value t102794[] = {Value(std::fabs(num(get(self, NM(182), SITE(67770))))), Value(40.0), Value(80.0)}; call(G.ease_227, undefined, t102794, uint32_t(3)); }))) + (0.55 * n3_50398))); }); (t102796 * (truthy(dark5_50395) ? 1.0 : 0.55)); });
if (((l_50399 < 4.0) || less(get(self, NM(182), SITE(67771)), Value(1.0), 0))) {
return undefined;
}
Value g_50400 = ({ const Value t102797 = c2_50390; ({ const Value t102798[] = {Value((num(x_50391) - ((num(len2_50394) * 0.49) * num(k_50393)))), Value(0.0), Value(((num(x_50391) - ((num(len2_50394) * 0.49) * num(k_50393))) - l_50399)), Value(0.0)}; invoke(t102797, NM(280), SITE(67772), t102798, uint32_t(4)); }); });
(void)({ const Value t102799 = g_50400; ({ const Value t102800[] = {Value(0.0), ({ const Value t102801[] = {RED20_50397, Value((truthy(dark5_50395) ? 0.7 : 0.38))}; call(css12_50396, undefined, t102801, uint32_t(2)); })}; invoke(t102799, NM(43), SITE(67773), t102800, uint32_t(2)); }); });
(void)({ const Value t102802 = g_50400; ({ const Value t102803[] = {Value(1.0), ({ const Value t102804[] = {RED20_50397, Value(0.0)}; call(css12_50396, undefined, t102804, uint32_t(2)); })}; invoke(t102802, NM(43), SITE(67774), t102803, uint32_t(2)); }); });
(void)({ const Value t102805 = g_50400; set(c2_50390, NM(25), t102805, SITE(67775)); t102805; });
(void)({ const Value t102806 = c2_50390; ({ const Value t102807[] = {Value(((num(x_50391) - ((num(len2_50394) * 0.49) * num(k_50393))) - l_50399)), Value((num(y_50392) - (0.8 * num(k_50393)))), Value(l_50399), Value(1.8)}; invoke(t102806, NM(44), SITE(67776), t102807, uint32_t(4)); }); });
return undefined;
}
// niche 9383
Value w7340(const Call& c) { (void)c;     Value q2_50495 = c[0]; 
return (equal(get(q2_50495, NM(110), SITE(67844)), TX(53)) ? made(SHAPE(1263), {Value(1.7), Value(2.5), Value(0.8)}) : (equal(get(q2_50495, NM(110), SITE(67843)), TX(54)) ? made(SHAPE(1263), {Value(1.5), Value(2.4), Value(1.1)}) : null));
}
// sight 11465
Value w7446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_50879 = c[0]; 
double k_50880 = (-Jround(num(get(i_50879, NM(77), SITE(68267)))));
Value b_50881 = ({ const Value t103468 = get(self, NM(1635), SITE(68268)); ({ const Value t103469[] = {Value((k_50880 + 0.5))}; invoke(t103468, NM(191), SITE(68269), t103469, uint32_t(1)); }); });
if (({ Value t103470 = b_50881; equal(t103470, ({ 0.0; undefined; })); })) {
{
(void)(b_50881 = ({ const Value t103471 = self; ({ const Value t103472[] = {made(SHAPE(1270), {get(i_50879, NM(77), SITE(68270)), TX(194), ({ Obj* t103473 = object(2); copyInto(t103473, ({ Value t103474 = G.KIND3_472; element(t103474, (equal(get(get(get(self, NM(4), SITE(68271)), NM(78), SITE(68272)), NM(49), SITE(68273)), TX(42)) ? TX(6509) : TX(6510))); })); t103473->put(NM(361), Value(1.0)); Value{t103473}; }), Value(330.0), Value((equal(get(get(get(self, NM(4), SITE(68274)), NM(78), SITE(68275)), NM(49), SITE(68276)), TX(42)) ? 172.0 : 136.0)), Value(620.0), Value(k_50880), TX(2)}), Value(0.85)}; invoke(t103471, NM(438), SITE(68277), t103472, uint32_t(2)); }); }));
(void)({ const Value t103475 = get(self, NM(1635), SITE(68278)); ({ const Value t103476[] = {Value((k_50880 + 0.5)), b_50881}; invoke(t103475, NM(194), SITE(68279), t103476, uint32_t(2)); }); });
}
}
return b_50881;
}
// function 13513
Value w7642(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t106065 = ({ const Value t106063 = G.FAMILY_590; ({ const Value t106064[] = {Value(12.0)}; invoke(t106063, NM(197), SITE(69976), t106064, uint32_t(1)); }); }); add(t106065, get(G.FAMILY_590, NM(147), SITE(69977))); });
}
// function 13556
Value w7655(const Call& c) { (void)c;   const Value S37_51929 = c.fn->held_()[0];  Value x_51945 = c[0]; 
return listed({x_51945, ({ const Value t106157 = S37_51929; ({ const Value t106158[] = {x_51945, ({ const Value t106159 = S37_51929; ({ const Value t106160[] = {x_51945}; invoke(t106159, NM(212), SITE(70038), t106160, uint32_t(1)); }); })}; invoke(t106157, NM(197), SITE(70039), t106158, uint32_t(2)); }); })});
}
// function 13733
Value w7678(const Call& c) { (void)c;     Value x_52082 = c[0]; 
return listed({listed({x_52082, Value(0.0)}), listed({x_52082, Value(16.3)})});
}
// function 13888
Value w7703(const Call& c) { (void)c;   const double a2_52198 = num(c.fn->held_()[0]); const Value b_52199 = c.fn->held_()[1];  Value __52202 = c[0]; Value e_52203 = c[1]; 
return Value((a2_52198 + (((num(b_52199) - a2_52198) * num(e_52203)) / 16.0)));
}
// q2 14339
Value f7733(Value l_52357, Value f3_52358, Value c2_52342, Value X_52346, Value m3_52345, Value y_52347) { 
(void)({ const Value t107318 = c2_52342; invoke(t107318, NM(174), SITE(70773), nullptr, uint32_t(0)); });
(void)({ const Value t107319 = l_52357; ({ const Value t107320[] = {Value(function(w7734, "", 2, {c2_52342, X_52346, m3_52345, y_52347}, 2))}; invoke(t107319, NM(21), SITE(70774), t107320, uint32_t(1)); }); });
(void)({ const Value t107321 = c2_52342; invoke(t107321, NM(179), SITE(70775), nullptr, uint32_t(0)); });
(void)({ const Value t107322 = f3_52358; set(c2_52342, NM(25), t107322, SITE(70776)); t107322; });
(void)({ const Value t107323 = c2_52342; invoke(t107323, NM(176), SITE(70777), nullptr, uint32_t(0)); });
(void)({ const Value t107324 = c2_52342; invoke(t107324, NM(178), SITE(70778), nullptr, uint32_t(0)); });
return undefined;
}
// market 15456
Value w7807(const Call& c) { Globals& G = *now_; (void)c;     Value K_52893 = c[0]; Value q2_52894 = c[1]; Value T5_52895 = c[2]; 
const Value t109000 = K_52893; needObject(t109000); Value c2_52896 = get(t109000, NM(154), SITE(72019)); const Value t109001 = T5_52895; needObject(t109001); Value m3_52897 = get(t109001, NM(250), SITE(72020));
{ double j_52898 = 0.0;
for (; (j_52898 < 3.0); (j_52898 = (j_52898 + 1.0))) {
{
const Value t109006 = listOf(({ const Value t109003 = T5_52895; ({ const Value t109004[] = {({ Value t109005 = get(q2_52894, NM(77), SITE(72021)); add(t109005, Value(((j_52898 - 1.0) * 4.4))); })}; invoke(t109003, NM(53), SITE(72022), t109004, uint32_t(1)); }); })); Value x_52899 = element(t109006, 0.0); Value y_52900 = element(t109006, 1.0); Value a2_52901 = ({ Value t109007 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t109007, j_52898); });
(void)({ const Value t109008 = get(T5_52895, NM(254), SITE(72023)); set(c2_52896, NM(173), t109008, SITE(72024)); t109008; });
(void)({ const double t109009 = 0.8; set(c2_52896, NM(177), Value(t109009), SITE(72025)); t109009; });
(void)({ const Value t109012 = ({ const Value t109010 = T5_52895; ({ const Value t109011[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t109010, NM(176), SITE(72026), t109011, uint32_t(1)); }); }); set(c2_52896, NM(25), t109012, SITE(72027)); t109012; });
(void)({ const Value t109013 = c2_52896; invoke(t109013, NM(174), SITE(72028), nullptr, uint32_t(0)); });
(void)({ const Value t109014 = c2_52896; ({ const Value t109015[] = {Value((num(x_52899) - (1.5 * num(m3_52897)))), Value((num(y_52900) - (0.9 * num(m3_52897)))), Value((3.0 * num(m3_52897))), Value((0.9 * num(m3_52897)))}; invoke(t109014, NM(229), SITE(72029), t109015, uint32_t(4)); }); });
(void)({ const Value t109016 = c2_52896; invoke(t109016, NM(176), SITE(72030), nullptr, uint32_t(0)); });
(void)({ const Value t109017 = c2_52896; invoke(t109017, NM(178), SITE(72031), nullptr, uint32_t(0)); });
{ double e_52902 = 0.0;
for (; (e_52902 < 6.0); (e_52902 = (e_52902 + 1.0))) {
{
(void)({ const Value t109021 = ({ const Value t109019 = T5_52895; ({ const Value t109020[] = {(truthy(double(i32(e_52902) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_52901)}; invoke(t109019, NM(176), SITE(72032), t109020, uint32_t(1)); }); }); set(c2_52896, NM(25), t109021, SITE(72033)); t109021; });
(void)({ const Value t109022 = c2_52896; invoke(t109022, NM(174), SITE(72034), nullptr, uint32_t(0)); });
(void)({ const Value t109023 = c2_52896; ({ const Value t109024[] = {add(x_52899, Value((((-1.6) + (e_52902 * 0.535)) * num(m3_52897)))), Value((num(y_52900) - (2.6 * num(m3_52897))))}; invoke(t109023, NM(181), SITE(72035), t109024, uint32_t(2)); }); });
(void)({ const Value t109025 = c2_52896; ({ const Value t109026[] = {add(x_52899, Value((((-1.6) + ((e_52902 + 1.0) * 0.535)) * num(m3_52897)))), Value((num(y_52900) - (2.6 * num(m3_52897))))}; invoke(t109025, NM(180), SITE(72036), t109026, uint32_t(2)); }); });
(void)({ const Value t109027 = c2_52896; ({ const Value t109028[] = {add(x_52899, Value((((-1.9) + ((e_52902 + 1.0) * 0.635)) * num(m3_52897)))), Value((num(y_52900) - (2.0 * num(m3_52897))))}; invoke(t109027, NM(180), SITE(72037), t109028, uint32_t(2)); }); });
(void)({ const Value t109029 = c2_52896; ({ const Value t109030[] = {add(x_52899, Value((((-1.9) + (e_52902 * 0.635)) * num(m3_52897)))), Value((num(y_52900) - (2.0 * num(m3_52897))))}; invoke(t109029, NM(180), SITE(72038), t109030, uint32_t(2)); }); });
(void)({ const Value t109031 = c2_52896; invoke(t109031, NM(176), SITE(72039), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t109032 = c2_52896; invoke(t109032, NM(174), SITE(72040), nullptr, uint32_t(0)); });
(void)({ const Value t109033 = c2_52896; ({ const Value t109034[] = {Value((num(x_52899) - (1.5 * num(m3_52897)))), Value((num(y_52900) - (2.5 * num(m3_52897))))}; invoke(t109033, NM(181), SITE(72041), t109034, uint32_t(2)); }); });
(void)({ const Value t109035 = c2_52896; ({ const Value t109036[] = {Value((num(x_52899) - (1.5 * num(m3_52897)))), y_52900}; invoke(t109035, NM(180), SITE(72042), t109036, uint32_t(2)); }); });
(void)({ const Value t109037 = c2_52896; ({ const Value t109038[] = {add(x_52899, Value((1.5 * num(m3_52897)))), Value((num(y_52900) - (2.5 * num(m3_52897))))}; invoke(t109037, NM(181), SITE(72043), t109038, uint32_t(2)); }); });
(void)({ const Value t109039 = c2_52896; ({ const Value t109040[] = {add(x_52899, Value((1.5 * num(m3_52897)))), y_52900}; invoke(t109039, NM(180), SITE(72044), t109040, uint32_t(2)); }); });
(void)({ const Value t109041 = c2_52896; invoke(t109041, NM(178), SITE(72045), nullptr, uint32_t(0)); });
{ double e_52903 = 0.0;
for (; (e_52903 < 8.0); (e_52903 = (e_52903 + 1.0))) {
{
(void)({ const Value t109047 = ({ const Value t109043 = T5_52895; ({ const Value t109044[] = {({ Value t109046 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(126.0), Value(147.0), Value(90.0)})}); element(t109046, Jmod(({ double t109045 = e_52903; (t109045 + j_52898); }), 3.0)); })}; invoke(t109043, NM(176), SITE(72046), t109044, uint32_t(1)); }); }); set(c2_52896, NM(25), t109047, SITE(72047)); t109047; });
(void)({ const Value t109048 = c2_52896; invoke(t109048, NM(174), SITE(72048), nullptr, uint32_t(0)); });
(void)({ const Value t109049 = c2_52896; ({ const Value t109050[] = {add(x_52899, Value((((-1.2) + (e_52903 * 0.34)) * num(m3_52897)))), Value((num(y_52900) - (0.98 * num(m3_52897)))), Value((0.15 * num(m3_52897))), Value(0.0), Value(G.TAU11_637)}; invoke(t109049, NM(190), SITE(72049), t109050, uint32_t(5)); }); });
(void)({ const Value t109051 = c2_52896; invoke(t109051, NM(176), SITE(72050), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t109052 = K_52893; ({ const Value t109053[] = {add(({ Value t109054 = get(q2_52894, NM(77), SITE(72051)); add(t109054, Value(((j_52898 - 1.0) * 4.4))); }), Value(2.2)), get(q2_52894, NM(133), SITE(72052)), ({ Obj* t109055 = object(3); copyInto(t109055, ({ const Value t109056 = K_52893; ({ const Value t109057[] = {({ Value t109058 = get(q2_52894, NM(135), SITE(72053)); add(t109058, Value(j_52898)); })}; invoke(t109056, NM(368), SITE(72054), t109057, uint32_t(1)); }); })); t109055->put(NM(139), Value((-1.0))); t109055->put(NM(138), (truthy(double(i32(j_52898) & i32(1.0))) ? TX(65) : TX(666))); Value{t109055}; })}; invoke(t109052, NM(151), SITE(72055), t109053, uint32_t(3)); }); });
}
} }
return undefined;
}
// tollcastle 16906
Value w7886(const Call& c) { Globals& G = *now_; (void)c;     Value K_53603 = c[0]; Value i_53604 = c[1]; Value T5_53605 = c[2]; 
Value R4_53606 = ({ const Value t111166[] = {K_53603}; call(G.river2_669, undefined, t111166, uint32_t(1)); });
if (!truthy(R4_53606)) {
return undefined;
}
Value P15_53607 = ({ Value t111172 = ({ Obj* t111167 = object(2); copyInto(t111167, T5_53605); t111167->put(NM(8), ({ const Value t111168 = K_53603; ({ const Value t111169[] = {get(R4_53606, NM(438), SITE(73397)), get(i_53604, NM(133), SITE(73398))}; invoke(t111168, NM(312), SITE(73399), t111169, uint32_t(2)); }); })); Value{t111167}; }); f128(K_53603, t111172, made(SHAPE(209), {Value((less(({ const Value t111170 = T5_53605; ({ const Value t111171[] = {Value(1.0)}; invoke(t111170, NM(152), SITE(73400), t111171, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_53608 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t111173 = P15_53607; ({ const Value t111174[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t111173, NM(260), SITE(73401), t111174, uint32_t(2)); }); });
(void)({ const Value t111175 = P15_53607; ({ const Value t111176[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_53608}; invoke(t111175, NM(260), SITE(73402), t111176, uint32_t(2)); }); });
(void)({ const Value t111177 = P15_53607; ({ const Value t111178[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t111179 = P15_53607; ({ const Value t111180[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t111179, NM(264), SITE(73403), t111180, uint32_t(1)); }); })}; invoke(t111177, NM(260), SITE(73404), t111178, uint32_t(2)); }); });
for (Walk t111181(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t111181.next();) { Value a2_53609 = t111181.now();
{
(void)({ const Value t111182 = P15_53607; ({ const Value t111183[] = {a2_53609, Value(11.0), Value(3.4), Value(5.0), w_53608}; invoke(t111182, NM(107), SITE(73405), t111183, uint32_t(5)); }); });
(void)({ const Value t111184 = P15_53607; ({ const Value t111185[] = {listed({listed({Value((num(a2_53609) - 0.4)), Value(16.0)}), listed({add(a2_53609, Value(1.7)), Value(20.4)}), listed({add(a2_53609, Value(3.8)), Value(16.0)})}), ({ const Value t111186 = P15_53607; ({ const Value t111187[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t111186, NM(264), SITE(73406), t111187, uint32_t(1)); }); })}; invoke(t111184, NM(260), SITE(73407), t111185, uint32_t(2)); }); });
}
}
(void)({ const Value t111188 = P15_53607; ({ const Value t111189[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_53608}; invoke(t111188, NM(107), SITE(73408), t111189, uint32_t(5)); }); });
(void)({ const Value t111190 = P15_53607; ({ const Value t111191[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t111192 = P15_53607; ({ const Value t111193[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t111192, NM(264), SITE(73409), t111193, uint32_t(1)); }); })}; invoke(t111190, NM(260), SITE(73410), t111191, uint32_t(2)); }); });
(void)({ const Value t111194 = P15_53607; ({ const Value t111195[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_53604, NM(131), SITE(73411)), made(SHAPE(450), {Value(1.0), Value(0.7)})}; invoke(t111194, NM(269), SITE(73412), t111195, uint32_t(10)); }); });
(void)({ const Value t111196 = P15_53607; ({ const Value t111197[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_53604, NM(131), SITE(73413)), Value(1.0))}; invoke(t111196, NM(269), SITE(73414), t111197, uint32_t(9)); }); });
(void)({ const Value t111198 = P15_53607; ({ const Value t111199[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t111198, NM(267), SITE(73415), t111199, uint32_t(3)); }); });
(void)({ const Value t111200 = P15_53607; ({ const Value t111201[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t111200, NM(267), SITE(73416), t111201, uint32_t(3)); }); });
(void)({ const Value t111202 = P15_53607; ({ const Value t111203[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P15_53607, NM(254), SITE(73417)), Value(0.8)}; invoke(t111202, NM(261), SITE(73418), t111203, uint32_t(3)); }); });
(void)({ const Value t111204[] = {K_53603, P15_53607, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror_433, undefined, t111204, uint32_t(5)); });
return undefined;
}
// tanks 17487
Value w7938(const Call& c) { Globals& G = *now_; (void)c;     Value P15_53985 = c[0]; Value r_53986 = c[1]; Value s2_53987 = c[2]; 
double n3_53988 = (3.0 + double(i32((num(({ const Value t112239[] = {Value(2.0)}; call(r_53986, undefined, t112239, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_53989 = 0.0;
for (; (e_53989 < n3_53988); (e_53989 = (e_53989 + 1.0))) {
{
double w_53990 = (15.0 + (7.0 * num(({ const Value t112241[] = {s2_53987, Value(e_53989)}; call(G.hash_228, undefined, t112241, uint32_t(2)); })))); double a2_53991 = ((e_53989 - (n3_53988 / 2.0)) * 23.0); double h4_53992 = (11.0 + (5.0 * num(({ const Value t112242[] = {s2_53987, Value(e_53989), Value(1.0)}; call(G.hash_228, undefined, t112242, uint32_t(3)); }))));
(void)({ const Value t112243 = P15_53985; ({ const Value t112244[] = {Value(a2_53991), Value((-1.0)), Value(w_53990), Value((h4_53992 + 1.0)), ({ Value t112246 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t112246, double(i32((num(({ const Value t112245[] = {s2_53987, Value(e_53989), Value(2.0)}; call(G.hash_228, undefined, t112245, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t112243, NM(270), SITE(74033), t112244, uint32_t(5)); }); });
(void)({ const Value t112247 = P15_53985; ({ const Value t112248[] = {listed({listed({listed({Value(a2_53991), Value(h4_53992)}), listed({Value((a2_53991 + w_53990)), Value(h4_53992)})}), listed({listed({Value((a2_53991 + (w_53990 * 0.2))), Value(0.0)}), listed({Value((a2_53991 + (w_53990 * 0.7))), Value(h4_53992)})})}), get(P15_53985, NM(254), SITE(74034)), Value(0.7)}; invoke(t112247, NM(261), SITE(74035), t112248, uint32_t(3)); }); });
}
} }
(void)({ const Value t112249 = P15_53985; ({ const Value t112250[] = {listed({listed({listed({Value(((-n3_53988) * 11.5)), Value(2.0)}), listed({Value((n3_53988 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t112249, NM(261), SITE(74036), t112250, uint32_t(3)); }); });
return undefined;
}
// W0 22497
double f8235(Value moto2_55213, Box* free4_55215, Value T5_55203, Value here3_55201, double wild3_55216, double lim9_55212, Box* over21_55214, double cap4_55209) { 
return ({ Value t115057 = (truthy(moto2_55213) ? free4_55215->v : Value((num(({ const Value t115055 = T5_55203; ({ const Value t115056[] = {here3_55201}; invoke(t115055, NM(500), SITE(75956), t115056, uint32_t(1)); }); })) * wild3_55216))); Jmin(Jmin(num(t115057), (truthy(lim9_55212) ? (lim9_55212 * num(over21_55214->v)) : 1000000000.0)), cap4_55209); });
}
// reach7 22760
double f8266(Value o_55373, Value T5_55366) { 
return std::fabs(({ Value t115519 = get(o_55373, NM(77), SITE(76435)); (num(t115519) - num(get(T5_55366, NM(77), SITE(76436)))); }));
}
// function 23138
Value w8302(const Call& c) { (void)c;   const Value o_55564 = c.fn->held_()[0];  Value q2_55568 = c[0]; 
return ({ const Value t116014 = ({ const Value t116012 = ({ const Value t116010 = get(q2_55568, NM(20), SITE(76997)); !truthy(t116010) ? t116010 : Value(less(get(q2_55568, NM(139), SITE(76998)), Value(0.0), 1)); }); !truthy(t116012) ? t116012 : Value(({ Value t116011 = get(q2_55568, NM(77), SITE(76999)); less(t116011, get(o_55564, NM(77), SITE(77000)), 1); })); }); !truthy(t116014) ? t116014 : Value((({ Value t116013 = get(q2_55568, NM(77), SITE(77001)); (num(t116013) - num(get(o_55564, NM(77), SITE(77002)))); }) < 30.0)); });
}
// look 24748
Value w8448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56385 = c[0]; Value at15_56386 = c[1]; Value r_56387 = c[2]; 
(void)({ const double t118243 = ({ const double t118242 = G.FAR2_981; set(r_56387, NM(562), Value(t118242), SITE(79266)); t118242; }); set(r_56387, NM(376), Value(t118243), SITE(79267)); t118243; });
(void)({ const double t118245 = ({ const double t118244 = 0.0; set(r_56387, NM(2845), Value(t118244), SITE(79268)); t118244; }); set(r_56387, NM(2846), Value(t118245), SITE(79269)); t118245; });
(void)({ const double t118246 = G.FAR2_981; set(r_56387, NM(872), Value(t118246), SITE(79270)); t118246; });
(void)({ const Value t118247 = null; set(r_56387, NM(936), t118247, SITE(79271)); t118247; });
for (Walk t118248(get(self, NM(198), SITE(79272))); t118248.next();) { Value q2_56388 = t118248.now();
{
if (truthy(({ const Value t118261 = ({ const Value t118252 = ({ const bool t118250 = (equal(q2_56388, o_56385) || ({ Value t118249 = get(q2_56388, NM(139), SITE(79273)); !equal(t118249, get(o_56385, NM(139), SITE(79274))); })); t118250 ? Value(t118250) : get(q2_56388, NM(541), SITE(79275)); }); truthy(t118252) ? t118252 : ({ const Value t118251 = get(o_56385, NM(15), SITE(79276)); !truthy(t118251) ? t118251 : Value(equal(get(q2_56388, NM(158), SITE(79277)), TX(2016))); }); }); truthy(t118261) ? t118261 : Value(((({ double t118259 = std::fabs((num(((less(get(q2_56388, NM(139), SITE(79279)), Value(0.0), 1) && less(get(q2_56388, NM(53), SITE(79280)), Value(0.0), 0)) ? Value(0.0) : get(q2_56388, NM(53), SITE(79278)))) - num(at15_56386))); (t118259 > (truthy(get(o_56385, NM(801), SITE(79282))) ? 0.5 : Jmin(0.86, Jmax(0.64, num(({ double t118258 = (num(add(({ Value t118255 = ({ const Value t118253[] = {o_56385}; call(G.halfOf_957, undefined, t118253, uint32_t(1)); }); add(t118255, ({ const Value t118254[] = {q2_56388}; call(G.halfOf_957, undefined, t118254, uint32_t(1)); })); }), Value(0.2))) / 3.7); add(Value(t118258), ({ const Value t118256 = self; ({ const Value t118257[] = {q2_56388}; invoke(t118256, NM(2268), SITE(79281), t118257, uint32_t(1)); }); })); })))))); }) && (std::fabs((num(((less(get(q2_56388, NM(139), SITE(79284)), Value(0.0), 1) && less(get(q2_56388, NM(522), SITE(79285)), Value(0.0), 0)) ? Value(0.0) : get(q2_56388, NM(522), SITE(79283)))) - num(at15_56386))) > 0.3)) && !(((less(at15_56386, Value((-0.6)), 0) && ({ Value t118260 = get(o_56385, NM(2782), SITE(79286)); !equal(t118260, ({ 0.0; undefined; })); })) && less(get(q2_56388, NM(139), SITE(79287)), Value(0.0), 1)) && (std::fabs((num(get(q2_56388, NM(53), SITE(79288))) - num(at15_56386))) < 0.55)))); }))) {
continue;
}
double d_56389 = ({ double t118263 = ({ Value t118262 = get(q2_56388, NM(77), SITE(79289)); (num(t118262) - num(get(o_56385, NM(77), SITE(79290)))); }); (t118263 * num(get(o_56385, NM(139), SITE(79291)))); }); double g_56390 = (std::fabs(d_56389) - (num(({ Value t118264 = get(q2_56388, NM(58), SITE(79292)); add(t118264, get(o_56385, NM(58), SITE(79293))); })) / 2.0));
if (((d_56389 > 0.0) || ((d_56389 == 0.0) && ({ Value t118265 = get(q2_56388, NM(49), SITE(79294)); less(t118265, get(o_56385, NM(49), SITE(79295)), 1); })))) {
{
if (less(Value(g_56390), get(r_56387, NM(376), SITE(79296)), 0)) {
{
(void)({ const double t118266 = g_56390; set(r_56387, NM(376), Value(t118266), SITE(79297)); t118266; });
(void)({ const Value t118267 = get(q2_56388, NM(182), SITE(79298)); set(r_56387, NM(2846), t118267, SITE(79299)); t118267; });
(void)({ const Value t118268 = q2_56388; set(r_56387, NM(936), t118268, SITE(79300)); t118268; });
}
}
}
} else {
if (less(Value(g_56390), get(r_56387, NM(562), SITE(79301)), 0)) {
{
(void)({ const double t118269 = g_56390; set(r_56387, NM(562), Value(t118269), SITE(79302)); t118269; });
(void)({ const Value t118270 = get(q2_56388, NM(182), SITE(79303)); set(r_56387, NM(2845), t118270, SITE(79304)); t118270; });
}
}
}
}
}
if ((less(get(o_56385, NM(139), SITE(79305)), Value(0.0), 1) && !equal(get(self, NM(2840), SITE(79306)), null))) {
{
double d_56391 = ({ Value t118271 = get(self, NM(77), SITE(79307)); (num(t118271) - num(get(o_56385, NM(77), SITE(79308)))); }); double g_56392 = (std::fabs(d_56391) - (num(({ Value t118272 = get(self, NM(58), SITE(79309)); add(t118272, get(o_56385, NM(58), SITE(79310))); })) / 2.0));
if (truthy(({ const Value t118275 = get(self, NM(1612), SITE(79311)); !truthy(t118275) ? t118275 : Value(((g_56392 < 3.0) || (((d_56391 > 0.0) && ({ Value t118273 = get(o_56385, NM(182), SITE(79312)); less(t118273, get(self, NM(182), SITE(79313)), 1); })) && ((g_56392 / ({ Value t118274 = get(o_56385, NM(182), SITE(79314)); (num(t118274) - num(get(self, NM(182), SITE(79315)))); })) < 3.0)))); }))) {
return r_56387;
}
double me_56393 = Jmax(0.0, num(({ const Value t118276 = self; ({ const Value t118277[] = {get(self, NM(951), SITE(79316))}; invoke(t118276, NM(499), SITE(79317), t118277, uint32_t(1)); }); })));
bool here3_56394 = (({ double t118281 = std::fabs((me_56393 - num(at15_56386))); less(Value(t118281), ((less(get(self, NM(182), SITE(79320)), Value((-0.3)), 0) && ({ Value t118280 = get(o_56385, NM(2782), SITE(79321)); !equal(t118280, ({ 0.0; undefined; })); })) ? ({ const Value t118278 = self; ({ const Value t118279[] = {o_56385}; invoke(t118278, NM(1349), SITE(79318), t118279, uint32_t(1)); }); }) : Value((truthy(get(o_56385, NM(801), SITE(79319))) ? 0.5 : 0.66))), 0); }) || (std::fabs((num(({ const Value t118282 = self; ({ const Value t118283[] = {get(self, NM(552), SITE(79322))}; invoke(t118282, NM(499), SITE(79323), t118283, uint32_t(1)); }); })) - num(at15_56386))) < 0.3));
if ((((!here3_56394 && less(at15_56386, Value(0.5), 1)) && less(get(self, NM(2652), SITE(79324)), Value(9.0), 0)) && (d_56391 > 0.0))) {
{
double t_56395 = (({ Value t118287 = get(o_56385, NM(182), SITE(79329)); less(t118287, add(get(self, NM(182), SITE(79330)), Value(0.3)), 1); }) ? ({ double t118286 = ((d_56391 + (num(({ Value t118284 = get(self, NM(58), SITE(79325)); add(t118284, get(o_56385, NM(58), SITE(79326))); })) / 2.0)) + 6.0); (t118286 / ({ Value t118285 = get(o_56385, NM(182), SITE(79327)); (num(t118285) - num(get(self, NM(182), SITE(79328)))); })); }) : 99.0);
(void)(here3_56394 = (t_56395 > (num(get(self, NM(2652), SITE(79331))) - 0.8)));
}
}
if (here3_56394) {
{
if ((d_56391 > 0.0)) {
{
if (less(Value(g_56392), get(r_56387, NM(376), SITE(79332)), 0)) {
{
(void)({ const double t118288 = g_56392; set(r_56387, NM(376), Value(t118288), SITE(79333)); t118288; });
(void)({ const double t118289 = Jmax(0.0, num(get(self, NM(182), SITE(79334)))); set(r_56387, NM(2846), Value(t118289), SITE(79335)); t118289; });
(void)({ const Value t118290 = self; set(r_56387, NM(936), t118290, SITE(79336)); t118290; });
}
}
}
} else {
{
(void)({ const double t118291 = g_56392; set(r_56387, NM(872), Value(t118291), SITE(79337)); t118291; });
if (less(Value(g_56392), get(r_56387, NM(562), SITE(79338)), 0)) {
{
(void)({ const double t118292 = g_56392; set(r_56387, NM(562), Value(t118292), SITE(79339)); t118292; });
(void)({ const double t118293 = Jmax(0.0, num(get(self, NM(182), SITE(79340)))); set(r_56387, NM(2845), Value(t118293), SITE(79341)); t118293; });
}
}
}
}
}
}
}
}
return r_56387;
}
// gunup 26260
Value w8612(const Call& c) { Globals& G = *now_; (void)c;     Value t_56959 = c[0]; 
return made(SHAPE(1450), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t120043[] = {Value((num(t_56959) * 70.0))}; call(G.sin2_1004, undefined, t120043, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// still4 27233
Value w8634(const Call& c) { Globals& G = *now_; (void)c;     Value c2_57013 = c[0]; Value key7_57014 = c[1]; Value box10_57015 = c[2]; Value paint4_57016 = c[3]; 
if ((!G.DOM3_1036 || !truthy(get(c2_57013, NM(230), SITE(81245))))) {
return ({ const Value t120127[] = {c2_57013}; call(paint4_57016, undefined, t120127, uint32_t(1)); });
}
Value q2_57017 = ({ const Value t120128 = c2_57013; invoke(t120128, NM(230), SITE(81246), nullptr, uint32_t(0)); });
if (!truthy(q2_57017)) {
return ({ const Value t120129[] = {c2_57013}; call(paint4_57016, undefined, t120129, uint32_t(1)); });
}
Value s2_57018 = ({ const Value t120130[] = {get(q2_57017, NM(154), SITE(81247)), get(q2_57017, NM(232), SITE(81248))}; call(G.hypot3_1033, undefined, t120130, uint32_t(2)); });
if (!less(s2_57018, Value(0.0), 1)) {
return ({ const Value t120131[] = {c2_57013}; call(paint4_57016, undefined, t120131, uint32_t(1)); });
}
double z_57019 = Jpow(1.09, std::ceil((std::log((num(s2_57018) * 1.08)) / std::log(1.09)))); double w_57020 = std::ceil((({ Value t120132 = element(box10_57015, 2.0); (num(t120132) - num(element(box10_57015, 0.0))); }) * z_57019)); double h4_57021 = std::ceil((({ Value t120133 = element(box10_57015, 3.0); (num(t120133) - num(element(box10_57015, 1.0))); }) * z_57019));
if (((((w_57020 * h4_57021) > 900000.0) || (w_57020 < 8.0)) || (h4_57021 < 8.0))) {
return ({ const Value t120134[] = {c2_57013}; call(paint4_57016, undefined, t120134, uint32_t(1)); });
}
(void)(key7_57014 = ({ Value t120135 = key7_57014; add(t120135, add(TX(529), Value(w_57020))); }));
Value p_57022 = ({ const Value t120136 = G.KEPT3_1043; ({ const Value t120137[] = {key7_57014}; invoke(t120136, NM(191), SITE(81249), t120137, uint32_t(1)); }); });
if (!truthy(p_57022)) {
{
Value n3_57023 = add(({ const Value t120140 = ({ const Value t120138 = G.ASKED_1044; ({ const Value t120139[] = {key7_57014}; invoke(t120138, NM(191), SITE(81250), t120139, uint32_t(1)); }); }); truthy(t120140) ? t120140 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_1044, NM(192), SITE(81251)), Value(400.0), 1)) {
(void)({ const Value t120141 = G.ASKED_1044; invoke(t120141, NM(193), SITE(81252), nullptr, uint32_t(0)); });
}
(void)({ const Value t120142 = G.ASKED_1044; ({ const Value t120143[] = {key7_57014, n3_57023}; invoke(t120142, NM(194), SITE(81253), t120143, uint32_t(2)); }); });
if (less(n3_57023, Value(4.0), 0)) {
return ({ const Value t120144[] = {c2_57013}; call(paint4_57016, undefined, t120144, uint32_t(1)); });
}
(void)({ const Value t120145 = G.ASKED_1044; ({ const Value t120146[] = {key7_57014}; invoke(t120145, NM(516), SITE(81254), t120146, uint32_t(1)); }); });
(void)(p_57022 = ({ const Value t120147 = global(NM(5), SITE(81255)); ({ const Value t120148[] = {TX(18)}; invoke(t120147, NM(39), SITE(81256), t120148, uint32_t(1)); }); }));
(void)({ const double t120149 = w_57020; set(p_57022, NM(27), Value(t120149), SITE(81257)); t120149; });
(void)({ const double t120150 = h4_57021; set(p_57022, NM(40), Value(t120150), SITE(81258)); t120150; });
Value g_57024 = ({ const Value t120151 = p_57022; ({ const Value t120152[] = {TX(19)}; invoke(t120151, NM(41), SITE(81259), t120152, uint32_t(1)); }); });
(void)({ const Value t120153 = g_57024; ({ const Value t120154[] = {Value(z_57019), Value(0.0), Value(0.0), Value((-z_57019)), Value(((-num(element(box10_57015, 0.0))) * z_57019)), Value((num(element(box10_57015, 3.0)) * z_57019))}; invoke(t120153, NM(1069), SITE(81260), t120154, uint32_t(6)); }); });
(void)({ const Value t120156 = ({ const Value t120155 = TX(86); set(g_57024, NM(172), t120155, SITE(81261)); t120155; }); set(g_57024, NM(171), t120156, SITE(81262)); t120156; });
(void)({ const Value t120157[] = {g_57024}; call(paint4_57016, undefined, t120157, uint32_t(1)); });
(void)(G.area3_1045 = (G.area3_1045 + (w_57020 * h4_57021)));
for (Walk t120158(G.KEPT3_1043); t120158.next();) { const Value t120159 = listOf(t120158.now()); Value k_57025 = element(t120159, 0.0); Value v_57026 = element(t120159, 1.0);
{
if (((G.area3_1045 < 5000000.0) && less(get(G.KEPT3_1043, NM(192), SITE(81263)), Value(90.0), 0))) {
break;
}
(void)({ const Value t120160 = G.KEPT3_1043; ({ const Value t120161[] = {k_57025}; invoke(t120160, NM(516), SITE(81264), t120161, uint32_t(1)); }); });
(void)(G.area3_1045 = ({ double t120163 = G.area3_1045; (t120163 - ({ Value t120162 = get(v_57026, NM(27), SITE(81265)); (num(t120162) * num(get(v_57026, NM(40), SITE(81266)))); })); }));
}
}
}
} else {
(void)({ const Value t120164 = G.KEPT3_1043; ({ const Value t120165[] = {key7_57014}; invoke(t120164, NM(516), SITE(81267), t120165, uint32_t(1)); }); });
}
(void)({ const Value t120166 = G.KEPT3_1043; ({ const Value t120167[] = {key7_57014, p_57022}; invoke(t120166, NM(194), SITE(81268), t120167, uint32_t(2)); }); });
(void)({ const Value t120168 = c2_57013; invoke(t120168, NM(31), SITE(81269), nullptr, uint32_t(0)); });
(void)({ const Value t120169 = c2_57013; ({ const Value t120170[] = {Value(1.0), Value((-1.0))}; invoke(t120169, NM(170), SITE(81270), t120170, uint32_t(2)); }); });
(void)({ const Value t120171 = c2_57013; ({ const Value t120172[] = {p_57022, element(box10_57015, 0.0), Value((-num(element(box10_57015, 3.0)))), Value((w_57020 / z_57019)), Value((h4_57021 / z_57019))}; invoke(t120171, NM(46), SITE(81271), t120172, uint32_t(5)); }); });
(void)({ const Value t120173 = c2_57013; invoke(t120173, NM(38), SITE(81272), nullptr, uint32_t(0)); });
return undefined;
}
// function 27397
Value w8646(const Call& c) { Globals& G = *now_; (void)c;     Value __57080 = c[0]; Value i_57081 = c[1]; 
double x_57082 = ({ double t120239 = ((-0.56) + ((0.94 * ({ double t120237 = Jmod(num(i_57081), 10.0); (t120237 + (0.5 * double(i32(num(({ const Value t120236[] = {Value((num(i_57081) / 10.0))}; call(G.floor_1034, undefined, t120236, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t120239 + (0.02 * num(({ const Value t120238[] = {Value(3.0), i_57081}; call(G.hash_228, undefined, t120238, uint32_t(2)); })))); }); double y_57083 = ({ double t120242 = (0.92 - (0.085 * num(({ const Value t120240[] = {Value((num(i_57081) / 10.0))}; call(G.floor_1034, undefined, t120240, uint32_t(1)); })))); (t120242 + (0.02 * num(({ const Value t120241[] = {Value(4.0), i_57081}; call(G.hash_228, undefined, t120241, uint32_t(2)); })))); }); double r_57084 = (0.013 + (0.006 * num(({ const Value t120243[] = {Value(8.0), i_57081}; call(G.hash_228, undefined, t120243, uint32_t(2)); }))));
return glue({TX(1694), Value((x_57082 - r_57084)), TX(220), Value(y_57083), TX(1486), Value(r_57084), TX(220), Value(r_57084), TX(2639), Value((2.0 * r_57084)), TX(6760), Value(r_57084), TX(220), Value(r_57084), TX(2639), Value(((-2.0) * r_57084)), TX(6761)});
}
// function 29098
Value w8654(const Call& c) { Globals& G = *now_; (void)c;   const Value b_57129 = c.fn->held_()[0]; const Value k_57130 = c.fn->held_()[1];  Value p_57131 = c[0]; Value i_57132 = c[1]; 
return listed({({ const Value t120305[] = {element(p_57131, 0.0), element(element(b_57129, i_57132), 0.0), k_57130}; call(G.mix3_225, undefined, t120305, uint32_t(3)); }), ({ const Value t120306[] = {element(p_57131, 1.0), element(element(b_57129, i_57132), 1.0), k_57130}; call(G.mix3_225, undefined, t120306, uint32_t(3)); })});
}
// dome 29914
Value w8674(const Call& c) { (void)c;     Value s2_57205 = c[0]; 
Value n3_57206 = ({ const Value t120442 = ({ const Value t120441 = ({ const Value t120439 = s2_57205; ({ const Value t120440[] = {regex(TX(6770), "g")}; invoke(t120439, NM(1075), SITE(81389), t120440, uint32_t(1)); }); }); truthy(t120441) ? t120441 : Value(array()); }); ({ const Value t120443[] = {global(NM(1073), SITE(81390))}; invoke(t120442, NM(16), SITE(81391), t120443, uint32_t(1)); }); }); Value l_57207 = Value(array());
{ double i_57212 = 0.0;
for (; ({ double t120445 = (i_57212 + 1.0); less(Value(t120445), lengthOf(n3_57206, SITE(81392)), 0); }); (void)(i_57212 = (i_57212 + 2.0))) {
if (less(element(n3_57206, (i_57212 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t120446 = l_57207; ({ const Value t120447[] = {listed({element(n3_57206, i_57212), element(n3_57206, (i_57212 + 1.0))})}; invoke(t120446, NM(2), SITE(81393), t120447, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_57207, SITE(81394)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_57208 = ({ const Value t120448 = l_57207; ({ const Value t120449[] = {Value(function(w8675, "", 1, {}, 2))}; invoke(t120448, NM(16), SITE(81395), t120449, uint32_t(1)); }); }); Value b_57209 = ({ const Value t120450 = l_57207; ({ const Value t120451[] = {Value(function(w8676, "", 1, {}, 2))}; invoke(t120450, NM(16), SITE(81396), t120451, uint32_t(1)); }); }); double X_57210 = (num(({ Value t120456 = ({ const Value t120452 = global(NM(14), SITE(81397)); ({ Arr* t120453 = array(1); spread(t120453, a2_57208); const Value t120453r = invoke(t120452, NM(302), SITE(81398), t120453->a, uint32_t(t120453->n)); keep(t120453); t120453r; }); }); add(t120456, ({ const Value t120454 = global(NM(14), SITE(81399)); ({ Arr* t120455 = array(1); spread(t120455, a2_57208); const Value t120455r = invoke(t120454, NM(303), SITE(81400), t120455->a, uint32_t(t120455->n)); keep(t120455); t120455r; }); })); })) / 2.0); double Y_57211 = (num(({ Value t120461 = ({ const Value t120457 = global(NM(14), SITE(81401)); ({ Arr* t120458 = array(1); spread(t120458, b_57209); const Value t120458r = invoke(t120457, NM(302), SITE(81402), t120458->a, uint32_t(t120458->n)); keep(t120458); t120458r; }); }); add(t120461, ({ const Value t120459 = global(NM(14), SITE(81403)); ({ Arr* t120460 = array(1); spread(t120460, b_57209); const Value t120460r = invoke(t120459, NM(303), SITE(81404), t120460->a, uint32_t(t120460->n)); keep(t120460); t120460r; }); })); })) / 2.0);
return listed({Value(X_57210), Value(Y_57211), Value(((num(({ const Value t120462 = global(NM(14), SITE(81405)); ({ Arr* t120463 = array(1); spread(t120463, ({ const Value t120464 = l_57207; ({ const Value t120465[] = {Value(function(w8677, "", 1, {Value(X_57210), Value(Y_57211)}, 2))}; invoke(t120464, NM(16), SITE(81406), t120465, uint32_t(1)); }); })); const Value t120463r = invoke(t120462, NM(303), SITE(81407), t120463->a, uint32_t(t120463->n)); keep(t120463); t120463r; }); })) * 0.9) + 0.012))});
}
// spot 30851
Value w8780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_57587 = c[0]; 
Value p_57588 = get(self, NM(236), SITE(81973)); Value l_57589 = ({ const Value t121204 = ({ const Value t121202 = get(p_57588, NM(890), SITE(81974)); ({ const Value t121203[] = {Value(function(w8781, "", 1, {}, 2))}; invoke(t121202, NM(52), SITE(81975), t121203, uint32_t(1)); }); }); ({ const Value t121205[] = {Value(function(w8782, "", 1, {}, 2))}; invoke(t121204, NM(16), SITE(81976), t121205, uint32_t(1)); }); });
if (truthy(get(p_57588, NM(441), SITE(81977)))) {
{ Value x_57593 = add(element(get(p_57588, NM(441), SITE(81978)), 0.0), Value(0.3));
for (; ({ Value t121207 = x_57593; less(t121207, element(get(p_57588, NM(441), SITE(81979)), 1.0), 0); }); (void)(x_57593 = add(x_57593, Value(0.9)))) {
(void)({ const Value t121208 = l_57589; ({ const Value t121209[] = {made(SHAPE(211), {x_57593, get(G.IN_1209, NM(376), SITE(81980)), TX(172)}), made(SHAPE(211), {x_57593, get(G.IN_1209, NM(562), SITE(81981)), TX(172)})}; invoke(t121208, NM(2), SITE(81982), t121209, uint32_t(2)); }); });
} }
}
Value f3_57590 = ({ const Value t121210 = l_57589; ({ const Value t121211[] = {Value(function(w8783, "", 1, {self}, 2))}; invoke(t121210, NM(52), SITE(81983), t121211, uint32_t(1)); }); });
return ({ const Value t121212 = S37_57587; ({ const Value t121213[] = {(truthy(lengthOf(f3_57590, SITE(81984))) ? f3_57590 : l_57589)}; invoke(t121212, NM(946), SITE(81985), t121213, uint32_t(1)); }); });
}
// begin 30949
static Sleeper g8789(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_57621 = c[0]; 
Value p_57622 = get(self, NM(236), SITE(82116)); Value N8_57623 = get(S37_57621, NM(966), SITE(82117)); Value k_57624 = ({ const Value t121351 = S37_57621; ({ const Value t121352[] = {({ Obj* t121353 = object(8); copyInto(t121353, ({ const Value t121354 = S37_57621; ({ const Value t121355[] = {({ const Value t121356 = S37_57621; ({ const Value t121357[] = {TX(964), TX(943), TX(715), TX(758)}; invoke(t121356, NM(946), SITE(82118), t121357, uint32_t(4)); }); })}; invoke(t121354, NM(936), SITE(82119), t121355, uint32_t(1)); }); })); t121353->put(NM(57), ({ 0.0; undefined; })); t121353->put(NM(98), ({ const Value t121358 = S37_57621; ({ const Value t121359[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t121358, NM(946), SITE(82120), t121359, uint32_t(3)); }); })); t121353->put(NM(697), Value(0.0)); t121353->put(NM(88), Value(0.0)); t121353->put(NM(163), Value(0.0)); t121353->put(NM(684), ({ const Value t121360 = S37_57621; ({ const Value t121361[] = {TX(755), TX(6782), TX(1281), TX(78)}; invoke(t121360, NM(946), SITE(82121), t121361, uint32_t(4)); }); })); t121353->put(NM(158), Value(1.0)); Value{t121353}; }), get(p_57622, NM(889), SITE(82122)), get(G.IN_1209, NM(894), SITE(82123))}; invoke(t121351, NM(466), SITE(82124), t121352, uint32_t(3)); }); });
(void)({ const bool t121362 = true; set(k_57624, NM(447), Value(t121362), SITE(82125)); t121362; });
(void)({ const double t121363 = (-num(get(p_57622, NM(77), SITE(82126)))); set(k_57624, NM(139), Value(t121363), SITE(82127)); t121363; });
(void)({ const Value t121364 = k_57624; set(self, NM(2873), t121364, SITE(82128)); t121364; });
(void)({ const Value t121365 = S37_57621; ({ const Value t121366[] = {({ const Value t121367 = self; ({ const Value t121368[] = {S37_57621, k_57624}; invoke(t121367, NM(668), SITE(82129), t121368, uint32_t(2)); }); })}; invoke(t121365, NM(332), SITE(82130), t121366, uint32_t(1)); }); });
bool wide4_57625 = (({ Value t121369 = get(get(self, NM(2263), SITE(82131)), NM(121), SITE(82132)); (num(t121369) - num(get(get(self, NM(2263), SITE(82133)), NM(120), SITE(82134)))); }) > 12.5);

{ double i_57630 = 0.0; Value n3_57631 = (f8791(S37_57621) ? ({ const Value t121371 = S37_57621; ({ const Value t121372[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t121371, NM(946), SITE(82135), t121372, uint32_t(3)); }); }) : (wide4_57625 ? ({ const Value t121373 = S37_57621; ({ const Value t121374[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t121373, NM(946), SITE(82136), t121374, uint32_t(3)); }); }) : ({ const Value t121375 = S37_57621; ({ const Value t121376[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t121375, NM(946), SITE(82137), t121376, uint32_t(3)); }); })));
for (; less(Value(i_57630), n3_57631, 0); (i_57630 = (i_57630 + 1.0))) {
(void)({ const Value t121377 = S37_57621; ({ const Value t121378[] = {({ const Value t121379 = self; ({ const Value t121380[] = {S37_57621, Value(true), Value(i_57630)}; invoke(t121379, NM(937), SITE(82138), t121380, uint32_t(3)); }); })}; invoke(t121377, NM(332), SITE(82139), t121378, uint32_t(1)); }); });
} }
if (wide4_57625) {
(void)({ const Value t121381 = S37_57621; ({ const Value t121382[] = {({ const Value t121383 = self; ({ const Value t121384[] = {S37_57621}; invoke(t121383, NM(579), SITE(82140), t121384, uint32_t(1)); }); })}; invoke(t121381, NM(332), SITE(82141), t121382, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t121386 = S37_57621; ({ const Value t121387[] = {Value(({ Value t121390 = ({ const Value t121388 = S37_57621; ({ const Value t121389[] = {Value(40.0), Value(120.0)}; invoke(t121388, NM(140), SITE(82142), t121389, uint32_t(2)); }); }); (num(t121390) / std::sqrt(num(get(get(self, NM(896), SITE(82143)), NM(500), SITE(82144))))); }))}; invoke(t121386, NM(881), SITE(82145), t121387, uint32_t(1)); }); })});
if (truthy(({ const bool t121393 = (({ Value t121391 = f8792(S37_57621, k_57624); less(t121391, Value(f8790(wide4_57625, S37_57621)), 0); }) && !truthy(get(self, NM(2871), SITE(82146)))); !t121393 ? Value(t121393) : ({ const Value t121392 = get(self, NM(896), SITE(82147)); invoke(t121392, NM(2158), SITE(82148), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t121394 = S37_57621; ({ const Value t121395[] = {({ const Value t121396 = self; ({ const Value t121397[] = {S37_57621, Value(false)}; invoke(t121396, NM(937), SITE(82149), t121397, uint32_t(2)); }); })}; invoke(t121394, NM(332), SITE(82150), t121395, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w8789(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8789(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32307
Value w8871(const Call& c) { (void)c;     Value g_58043 = c[0]; 
return get(g_58043, NM(107), SITE(82919));
}
// steps 32981
Value w8921(const Call& c) { (void)c;     Value who4_58256 = c[0]; Value list5_58257 = c[1]; Value t123502 = c[2]; if (t123502.undef()) t123502 = Value(object()); Value o_58258 = t123502; 
return Value(function(w8922, "", 1, {who4_58256, o_58258, list5_58257}, 0));
}
// into 39305
static Sleeper g9145(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L3_58923 = c.fn->held_()[0]; const Value g_58922 = c.fn->held_()[1]; Value a2_58930 = c[0]; Value t126990 = c[1]; if (t126990.undef()) t126990 = Value(0.0); Value seat3_58931 = t126990; 
(void)(co_await Each{({ const Value t126991 = a2_58930; ({ const Value t126992[] = {Value(({ Value t126993 = add(get(self, NM(7), SITE(86254)), Value(0.3)); (num(t126993) - (num(seat3_58931) * 0.9)); })), ({ Value t126994 = get(self, NM(109), SITE(86255)); add(t126994, Value((num(seat3_58931) * 0.05))); })}; invoke(t126991, NM(945), SITE(86256), t126992, uint32_t(2)); }); })});
(void)({ const Value t126995 = L3_58923; ({ const Value t126996[] = {(truthy(({ const Value t126997 = L3_58923; ({ const Value t126998[] = {Value(0.5)}; invoke(t126997, NM(236), SITE(86257), t126998, uint32_t(1)); }); })) ? TX(1121) : TX(1220)), Value((-14.0)), self}; invoke(t126995, NM(930), SITE(86258), t126996, uint32_t(3)); }); });
(void)({ const bool t126999 = true; set(a2_58930, NM(955), Value(t126999), SITE(86259)); t126999; });
if (!truthy(seat3_58931)) {
(void)({ const bool t127000 = true; set(g_58922, NM(987), Value(t127000), SITE(86260)); t127000; });
}
co_return undefined;
}
Value w9145(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9145(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bottles 48098
Value w9544(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_1713;
}
// box 48099
Value w9545(const Call& c) { Globals& G = *now_; (void)c;      
return G.box4_1728;
}
// area5 48334
Value f9641(Value p_60808, Value f3_60809, Value o_60810, Value out10_60781) { Globals& G = *now_; if (missing(o_60810)) o_60810 = Value(object()); 
Value a2_60811 = Value(1000000000000.0); Value b_60812 = Value((-1000000000000.0));
for (Walk t131148(p_60808); t131148.next();) { Value q2_60813 = t131148.now();
{
(void)(a2_60811 = ({ const Value t131149[] = {a2_60811, element(q2_60813, 0.0)}; call(G.min9_1528, undefined, t131149, uint32_t(2)); }));
(void)(b_60812 = ({ const Value t131150[] = {b_60812, element(q2_60813, 0.0)}; call(G.max9_1529, undefined, t131150, uint32_t(2)); }));
}
}
(void)({ const Value t131151 = out10_60781; ({ const Value t131152[] = {({ Obj* t131153 = object(8); t131153->put(NM(147), TX(1801)); t131153->put(NM(236), p_60808); t131153->put(NM(196), (equal(Value(kindOf(f3_60809)), TX(1805)) ? listed({f3_60809, f3_60809, f3_60809}) : f3_60809)); t131153->put(NM(120), a2_60811); t131153->put(NM(121), b_60812); t131153->put(NM(221), Value(0.0)); t131153->put(NM(468), Value(0.0)); copyInto(t131153, o_60810); Value{t131153}; })}; invoke(t131151, NM(2), SITE(89268), t131152, uint32_t(1)); }); });
return undefined;
}
Value w9641(const Call& c) { (void)c; const Value out10_60781 = c.fn->held_()[0]; return Value(f9641(c[0], c[1], c[2], out10_60781)); }
// near13 48354
double f9644(Value X_60825, Value w_60782) { Globals& G = *now_; 
return ({ Value t131168 = ({ const Value t131165[] = {({ const Value t131166 = w_60782; ({ const Value t131167[] = {X_60825}; invoke(t131166, NM(141), SITE(89275), t131167, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t131165, uint32_t(1)); }); (num(t131168) - G.OURS_233); });
}
Value w9644(const Call& c) { (void)c; const Value w_60782 = c.fn->held_()[0]; return Value(f9644(c[0], w_60782)); }
// moon 48577
Value w9686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_61065 = c[0]; Value S03_61066 = c[1]; Value k_61067 = c[2]; Value throwN_61068 = c[3]; Value area5_61069 = c[4]; Value line8_61070 = c[5]; Value near13_61071 = c[6]; Value far7_61072 = c[7]; Value on13_61073 = c[8]; 
Value w_61074 = get(self, NM(4), SITE(89365)); Value K_61075 = get(self, NM(1016), SITE(89366)); Value rate_61076 = get(k_61067, NM(1614), SITE(89367));
{ double X_61077 = (std::ceil((num(S03_61066) / 8.0)) * 8.0);
for (; ({ double t131594 = X_61077; less(Value(t131594), add(S03_61066, Value(G.CELL7_1522)), 0); }); (void)(X_61077 = (X_61077 + 8.0))) {
if (({ Value t131597 = get(({ const Value t131595 = self; ({ const Value t131596[] = {Value(X_61077)}; invoke(t131595, NM(116), SITE(89368), t131596, uint32_t(1)); }); }), NM(208), SITE(89369)); equal(t131597, get(k_61067, NM(208), SITE(89370))); })) {
{
Value Q4_61078 = ({ const Value t131598 = w_61074; ({ const Value t131599[] = {Value(X_61077)}; invoke(t131598, NM(141), SITE(89371), t131599, uint32_t(1)); }); }); Value e_61079 = (less(get(Q4_61078, NM(523), SITE(89373)), Value(0.5), 1) ? Value(({ double t131600 = G.LANE_232; (t131600 * (num(get(Q4_61078, NM(140), SITE(89372))) - 0.5)); })) : ({ const Value t131601[] = {Value(X_61077)}; call(far7_61072, undefined, t131601, uint32_t(1)); }));
(void)({ const Value t131602[] = {listed({listed({Value(X_61077), ({ const Value t131603[] = {Value(X_61077)}; call(near13_61071, undefined, t131603, uint32_t(1)); })}), listed({Value(X_61077), e_61079})}), Value(0.035), Value(0.72), made(SHAPE(1556), {Value(1.0)})}; call(line8_61070, undefined, t131602, uint32_t(4)); });
}
}
} }
(void)({ const Value t131604[] = {Value(({ Value t131606 = get(K_61075, NM(600), SITE(89374)); (num(t131606) * num(({ const Value t131605[] = {Value(0.2), rate_61076}; call(G.max9_1529, undefined, t131605, uint32_t(2)); }))); })), Value(0.0), Value(function(w9687, "", 1, {S03_61066, on13_61073, area5_61069, self}, 2))}; call(throwN_61068, undefined, t131604, uint32_t(3)); });
(void)({ const Value t131607[] = {Value((equal(get(({ const Value t131608 = self; ({ const Value t131609[] = {add(S03_61066, Value(25.0))}; invoke(t131608, NM(116), SITE(89376), t131609, uint32_t(1)); }); }), NM(56), SITE(89377)), TX(2156)) ? 0.0 : (num(get(K_61075, NM(204), SITE(89375))) * 0.7))), Value(8.0), Value(function(w9688, "", 1, {S03_61066, on13_61073, near13_61071, far7_61072, j_61065, area5_61069, k_61067, self}, 2))}; call(throwN_61068, undefined, t131607, uint32_t(3)); });
(void)({ const Value t131610 = self; ({ const Value t131611[] = {j_61065, S03_61066, K_61075, throwN_61068, on13_61073, line8_61070, Value(function(w9691, "", 2, {self}, 2))}; invoke(t131610, NM(2914), SITE(89378), t131611, uint32_t(7)); }); });
(void)({ const Value t131612 = self; ({ const Value t131613[] = {({ const Value t131614 = self; ({ const Value t131615[] = {add(S03_61066, Value(1.0))}; invoke(t131614, NM(1385), SITE(89379), t131615, uint32_t(1)); }); }), S03_61066, line8_61070, area5_61069}; invoke(t131612, NM(836), SITE(89380), t131613, uint32_t(4)); }); });
return undefined;
}
// place2 49423
Value w9766(const Call& c) { Globals& G = *now_; (void)c;     Value K_61727 = c[0]; 
double d_61728 = ({ Value t132457 = get(get(get(K_61727, NM(336), SITE(89459)), NM(277), SITE(89460)), NM(342), SITE(89461)); (num(t132457) - num(get(K_61727, NM(337), SITE(89462)))); });
(void)(d_61728 = ({ double t132460 = d_61728; (t132460 - ({ double t132459 = G.TAU25_1585; (t132459 * Jround(({ double t132458 = d_61728; (t132458 / G.TAU25_1585); }))); })); }));
Value q2_61729 = ({ const Value t132461[] = {Value(d_61728), Value((-1.25)), Value(1.25)}; call(G.clamp4_224, undefined, t132461, uint32_t(3)); }); Value round13_61730 = get(get(K_61727, NM(146), SITE(89463)), NM(15), SITE(89464));
return made(SHAPE(1574), {Value(d_61728), ({ Value t132465 = ({ Value t132463 = get(get(K_61727, NM(107), SITE(89465)), NM(7), SITE(89466)); add(t132463, Value((({ Value t132462 = get(K_61727, NM(315), SITE(89467)); (num(t132462) - num(get(get(K_61727, NM(107), SITE(89468)), NM(7), SITE(89469)))); }) / 2.0))); }); add(t132465, Value(({ Value t132464 = get(K_61727, NM(196), SITE(89470)); (num(t132464) * (truthy(round13_61730) ? d_61728 : std::tan(num(q2_61729)))); }))); }), Value(({ Value t132469 = get(K_61727, NM(642), SITE(89471)); (num(t132469) - ({ double t132468 = ({ Value t132467 = get(K_61727, NM(196), SITE(89472)); (num(t132467) * std::tan(num(({ const Value t132466[] = {get(get(get(K_61727, NM(336), SITE(89473)), NM(277), SITE(89474)), NM(339), SITE(89475)), Value((-0.1)), Value(1.3)}; call(G.clamp4_224, undefined, t132466, uint32_t(3)); })))); }); (t132468 / (truthy(round13_61730) ? 1.0 : std::cos(num(q2_61729)))); })); })), Value((1.0 - num(({ const Value t132470[] = {Value(std::fabs(d_61728)), Value(0.8), Value(1.35)}; call(G.ease_227, undefined, t132470, uint32_t(3)); }))))});
}
// function 54060
Value w10114(const Call& c) { Globals& G = *now_; (void)c;     Value p2_63866 = c[0]; 
return ({ const Value t138019[] = {p2_63866}; call(G.gearbox_1703, undefined, t138019, uint32_t(1)); });
}
// lin1 55544
Value w10201(const Call& c) { (void)c;     Value v_64257 = c[0]; 
return Value((less((v_64257 = Value((num(v_64257) / 255.0))), Value(0.04045), 2) ? (num(v_64257) / 12.92) : Jpow((num(add(v_64257, Value(0.055))) / 1.055), 2.4)));
}
// tintOf 55565
Value w10205(const Call& c) { (void)c;     Value a2_64276 = c[0]; Value b_64277 = c[1]; Value k_64278 = c[2]; 
double l_64279 = Jpow(({ double t138758 = (0.75 + (0.3963377774 * num(a2_64276))); (t138758 + (0.2158037573 * num(b_64277))); }), 3.0); double m3_64280 = Jpow(({ double t138759 = (0.75 - (0.1055613458 * num(a2_64276))); (t138759 - (0.0638541728 * num(b_64277))); }), 3.0); double s2_64281 = Jpow(({ double t138760 = (0.75 - (0.0894841775 * num(a2_64276))); (t138760 - (1.291485548 * num(b_64277))); }), 3.0); double r_64282 = Jmax(0.02, (((4.0767416621 * l_64279) - (3.3077115913 * m3_64280)) + (0.2309699292 * s2_64281))); double g_64283 = Jmax(0.02, ((((-1.2684380046) * l_64279) + (2.6097574011 * m3_64280)) - (0.3413193965 * s2_64281))); double c2_64284 = Jmax(0.02, ((((-0.0041960863) * l_64279) - (0.7034186147 * m3_64280)) + (1.707614701 * s2_64281))); double y_64285 = (((0.2126 * r_64282) + (0.7152 * g_64283)) + (0.0722 * c2_64284));
return listed({Value(Jpow((r_64282 / y_64285), num(k_64278))), Value(Jpow((g_64283 / y_64285), num(k_64278))), Value(Jpow((c2_64284 / y_64285), num(k_64278)))});
}
// solid 56603
Value w10259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64551 = c[0]; 
Value w_64552 = get(self, NM(4), SITE(94802)); Value c2_64553 = ({ const Value t139384 = w_64552; ({ const Value t139385[] = {X_64551}; invoke(t139384, NM(112), SITE(94803), t139385, uint32_t(1)); }); }); double mid5_64554 = (num(({ Value t139386 = get(c2_64553, NM(123), SITE(94804)); add(t139386, get(c2_64553, NM(75), SITE(94805))); })) / 2.0); Value a2_64555 = get(({ const Value t139387 = w_64552; ({ const Value t139388[] = {Value((num(get(c2_64553, NM(123), SITE(94806))) - 1.0))}; invoke(t139387, NM(112), SITE(94807), t139388, uint32_t(1)); }); }), NM(114), SITE(94808)); Value b_64556 = get(({ const Value t139389 = w_64552; ({ const Value t139390[] = {add(get(c2_64553, NM(75), SITE(94809)), Value(1.0))}; invoke(t139389, NM(112), SITE(94810), t139390, uint32_t(1)); }); }), NM(114), SITE(94811));
return listed({a2_64555, b_64556, ({ const Value t139391[] = {X_64551, Value((mid5_64554 - 3000.0)), Value((mid5_64554 + 3000.0))}; call(G.ease_227, undefined, t139391, uint32_t(3)); })});
}
// open3 63336
Value w10496(const Call& c) { Globals& G = *now_; (void)c;     Value e_65971 = c[0]; 
return ({ const Value t142750 = ({ const Value t142748[] = {e_65971}; call(G.warm5_2027, undefined, t142748, uint32_t(1)); }); !truthy(t142750) ? t142750 : ({ const Value t142749[] = {e_65971}; call(G.day2_2028, undefined, t142749, uint32_t(1)); }); });
}
// umbrella2 63609
Value w10526(const Call& c) { (void)c;     Value P15_66023 = c[0]; Value a2_66024 = c[1]; Value h4_66025 = c[2]; Value w_66026 = c[3]; Value q2_66027 = c[4]; 
(void)({ const Value t142790 = P15_66023; ({ const Value t142791[] = {listed({listed({listed({a2_66024, Value(0.0)}), listed({a2_66024, h4_66025})})}), get(P15_66023, NM(254), SITE(96940)), Value(1.0)}; invoke(t142790, NM(261), SITE(96941), t142791, uint32_t(3)); }); });
(void)({ const Value t142792 = P15_66023; ({ const Value t142793[] = {listed({listed({Value((num(a2_66024) - num(w_66026))), Value((num(h4_66025) - 0.5))}), listed({Value((num(a2_66024) - (num(w_66026) * 0.5))), Value((num(h4_66025) - 0.05))}), listed({a2_66024, add(h4_66025, Value(0.15))}), listed({add(a2_66024, Value((num(w_66026) * 0.5))), Value((num(h4_66025) - 0.05))}), listed({add(a2_66024, w_66026), Value((num(h4_66025) - 0.5))})}), q2_66027}; invoke(t142792, NM(260), SITE(96942), t142793, uint32_t(2)); }); });
return undefined;
}
// stall2 63617
Value w10528(const Call& c) { (void)c;     Value P15_66031 = c[0]; Value a2_66032 = c[1]; Value w_66033 = c[2]; Value q1_66034 = c[3]; Value q2_66035 = c[4]; Value t142799 = c[5]; if (t142799.undef()) t142799 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood4_66036 = t142799; 
(void)({ const Value t142800 = P15_66031; ({ const Value t142801[] = {listed({listed({listed({a2_66032, Value(0.0)}), listed({a2_66032, Value(2.4)})}), listed({listed({add(a2_66032, w_66033), Value(0.0)}), listed({add(a2_66032, w_66033), Value(2.4)})})}), get(P15_66031, NM(254), SITE(96947)), Value(1.1)}; invoke(t142800, NM(261), SITE(96948), t142801, uint32_t(3)); }); });
(void)({ const Value t142802 = P15_66031; ({ const Value t142803[] = {Value((num(a2_66032) - 0.1)), Value(0.35), add(w_66033, Value(0.2)), Value(0.6), wood4_66036}; invoke(t142802, NM(107), SITE(96949), t142803, uint32_t(5)); }); });
{ double e_66037 = 0.0;
for (; (e_66037 < 6.0); (e_66037 = (e_66037 + 1.0))) {
(void)({ const Value t142805 = P15_66031; ({ const Value t142806[] = {listed({listed({Value(({ double t142808 = (num(a2_66032) - 0.2); (t142808 + (({ Value t142807 = add(w_66033, Value(0.4)); (num(t142807) * e_66037); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t142810 = (num(a2_66032) - 0.2); (t142810 + (({ Value t142809 = add(w_66033, Value(0.4)); (num(t142809) * (e_66037 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t142812 = (num(a2_66032) - 0.5); (t142812 + (({ Value t142811 = add(w_66033, Value(1.0)); (num(t142811) * (e_66037 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t142814 = (num(a2_66032) - 0.5); (t142814 + (({ Value t142813 = add(w_66033, Value(1.0)); (num(t142813) * e_66037); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_66037) & i32(1.0))) ? q1_66034 : q2_66035), Value(false)}; invoke(t142805, NM(260), SITE(96950), t142806, uint32_t(3)); }); });
} }
(void)({ const Value t142815 = P15_66031; ({ const Value t142816[] = {listed({listed({listed({Value((num(a2_66032) - 0.5)), Value(2.25)}), listed({add(add(a2_66032, w_66033), Value(0.5)), Value(2.25)})})}), get(P15_66031, NM(254), SITE(96951)), Value(0.8)}; invoke(t142815, NM(261), SITE(96952), t142816, uint32_t(3)); }); });
return undefined;
}
// function 63904
Value w10557(const Call& c) { (void)c;   const Value P15_66204 = c.fn->held_()[0];  const Value t143185 = listOf(c[0]); Value t_66205 = element(t143185, 0.0); Value a2_66206 = element(t143185, 1.0); 
(void)({ const Value t143186 = P15_66204; ({ const Value t143187[] = {Value((num(a2_66206) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t143186, NM(107), SITE(97157), t143187, uint32_t(5)); }); });
(void)({ const Value t143188 = P15_66204; ({ const Value t143189[] = {Value((num(a2_66206) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t143188, NM(107), SITE(97158), t143189, uint32_t(5)); }); });
(void)({ const Value t143190 = P15_66204; ({ const Value t143191[] = {t_66205, a2_66206, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t143190, NM(37), SITE(97159), t143191, uint32_t(5)); }); });
return undefined;
}
// species 64192
Value w10586(const Call& c) { (void)c;     Value r_66339 = c[0]; 
return (less(r_66339, Value(0.4), 0) ? listed({TX(109), Value(10.0), Value(20.0)}) : (less(r_66339, Value(0.85), 0) ? listed({TX(86), Value(6.0), Value(12.0)}) : listed({TX(92), Value(1.2), Value(2.4)})));
}
// function 66405
Value w10798(const Call& c) { (void)c;   const double lean5_67448 = num(c.fn->held_()[0]); const double y_67455 = num(c.fn->held_()[1]);  const Value t146474 = listOf(c[0]); Value a2_67456 = element(t146474, 0.0); Value b_67457 = element(t146474, 1.0); 
return listed({add(a2_67456, Value((lean5_67448 * y_67455))), b_67457});
}
// placed3 67203
Value w10841(const Call& c) { (void)c;     Value things21_67615 = c[0]; 
return ({ const Value t146742 = global(NM(50), SITE(99340)); ({ const Value t146743[] = {({ const Value t146746 = ({ const Value t146744 = global(NM(50), SITE(99341)); ({ const Value t146745[] = {things21_67615}; invoke(t146744, NM(51), SITE(99342), t146745, uint32_t(1)); }); }); ({ const Value t146747[] = {Value(function(w10842, "", 1, {}, 2))}; invoke(t146746, NM(16), SITE(99343), t146747, uint32_t(1)); }); })}; invoke(t146742, NM(1111), SITE(99344), t146743, uint32_t(1)); }); });
}
// rise 68165
double f10895(Value d_67752, double L3_67744, double R4_67745) { 
double a2_67753 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_67752)) - 105.0) / ((L3_67744 + R4_67745) - 105.0))));
return (5.0 + (((30.0 * a2_67753) * a2_67753) * (3.0 - (2.0 * a2_67753))));
}
// shorehouses 69184
Value w10995(const Call& c) { Globals& G = *now_; (void)c;     Value K_68394 = c[0]; Value i_68395 = c[1]; Value T5_68396 = c[2]; 
Value o_68397 = ({ const Value t148687[] = {K_68394, i_68395, T5_68396, Value(16.0)}; call(G.across_1956, undefined, t148687, uint32_t(4)); });
if (!truthy(o_68397)) {
return undefined;
}
Value P15_68398 = ({ const Value t148688[] = {K_68394, get(o_68397, NM(550), SITE(100519)), made(SHAPE(844), {Value(Jmax(1.0, (0.9 / num(get(get(o_68397, NM(550), SITE(100520)), NM(250), SITE(100521))))))})}; call(G.kit3_2231, undefined, t148688, uint32_t(3)); });
{ double e_68399 = 0.0;
for (; (e_68399 < 13.0); (e_68399 = (e_68399 + 1.0))) {
(void)({ const Value t148690 = P15_68398; ({ const Value t148691[] = {Value(((-70.0) + (e_68399 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t148692[] = {get(i_68395, NM(131), SITE(100522)), Value(e_68399), Value(8.0)}; call(G.hash_228, undefined, t148692, uint32_t(3)); }))))), TX(109), Value(e_68399)}; invoke(t148690, NM(276), SITE(100523), t148691, uint32_t(5)); }); });
} }
{ double e_68400 = 0.0;
for (; (e_68400 < 4.0); (e_68400 = (e_68400 + 1.0))) {
{
double a2_68401 = ({ double t148695 = ((-58.0) + (e_68400 * 32.0)); (t148695 + (8.0 * num(({ const Value t148694[] = {get(i_68395, NM(131), SITE(100524)), Value(e_68400)}; call(G.hash_228, undefined, t148694, uint32_t(2)); })))); }); double w_68402 = (13.0 + (6.0 * num(({ const Value t148696[] = {get(i_68395, NM(131), SITE(100525)), Value(e_68400), Value(1.0)}; call(G.hash_228, undefined, t148696, uint32_t(3)); })))); Value q2_68403 = ({ Value t148698 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t148698, Jmod(num(({ double t148697 = e_68400; add(Value(t148697), get(i_68395, NM(131), SITE(100526))); })), 4.0)); });
(void)({ const Value t148699 = P15_68398; ({ const Value t148700[] = {Value(a2_68401), Value((-1.0)), Value(w_68402), Value(6.4), Value((w_68402 * 0.36)), q2_68403, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t148699, NM(268), SITE(100527), t148700, uint32_t(8)); }); });
(void)({ const Value t148701 = P15_68398; ({ const Value t148702[] = {listed({listed({Value((a2_68401 + (w_68402 * 0.3))), Value(0.0)}), listed({Value((a2_68401 + (w_68402 * 0.3))), Value(6.0)}), listed({Value((a2_68401 + (w_68402 / 2.0))), Value((6.0 + (w_68402 * 0.2)))}), listed({Value((a2_68401 + (w_68402 * 0.7))), Value(6.0)}), listed({Value((a2_68401 + (w_68402 * 0.7))), Value(0.0)})}), ({ const Value t148703 = K_68394; ({ const Value t148704[] = {({ const Value t148705 = K_68394; ({ const Value t148706[] = {({ const Value t148707 = get(K_68394, NM(186), SITE(100528)); ({ const Value t148708[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t148707, NM(282), SITE(100529), t148708, uint32_t(1)); }); }), G.WARM4_422, Value((0.8 * num(({ const Value t148709 = get(K_68394, NM(186), SITE(100530)); ({ const Value t148710[] = {({ const Value t148711[] = {get(i_68395, NM(131), SITE(100531)), Value(e_68400), Value(5.0)}; call(G.hash_228, undefined, t148711, uint32_t(3)); }), ({ const Value t148712[] = {get(i_68395, NM(131), SITE(100532)), Value(e_68400), Value(6.0)}; call(G.hash_228, undefined, t148712, uint32_t(3)); })}; invoke(t148709, NM(284), SITE(100533), t148710, uint32_t(2)); }); }))))}; invoke(t148705, NM(249), SITE(100534), t148706, uint32_t(3)); }); })}; invoke(t148703, NM(248), SITE(100535), t148704, uint32_t(1)); }); })}; invoke(t148701, NM(260), SITE(100536), t148702, uint32_t(2)); }); });
(void)({ const Value t148713 = P15_68398; ({ const Value t148714[] = {Value((a2_68401 + (w_68402 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t148713, NM(107), SITE(100537), t148714, uint32_t(5)); }); });
(void)({ const Value t148715 = P15_68398; ({ const Value t148716[] = {Value(((a2_68401 + (w_68402 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t148715, NM(107), SITE(100538), t148716, uint32_t(5)); }); });
}
} }
(void)({ const Value t148717[] = {K_68394, P15_68398, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror_433, undefined, t148717, uint32_t(6)); });
return undefined;
}
// chair 69667
Value w11042(const Call& c) { (void)c;     Value K_68689 = c[0]; Value X_68690 = c[1]; Value z_68691 = c[2]; Value d_68692 = c[3]; Value t149563 = c[4]; if (t149563.undef()) t149563 = Value(0.0); Value i_68693 = t149563; 
const Value t149564 = K_68689; needObject(t149564); Value c2_68694 = get(t149564, NM(154), SITE(101003)); double m3_68695 = ({ Value t149565 = get(K_68689, NM(196), SITE(101004)); (num(t149565) / num(add(z_68691, get(K_68689, NM(300), SITE(101005))))); }); Value x_68696 = ({ const Value t149566 = K_68689; ({ const Value t149567[] = {X_68690, z_68691}; invoke(t149566, NM(311), SITE(101006), t149567, uint32_t(2)); }); }); Value y_68697 = (less(z_68691, Value(52.0), 0) ? ({ const Value t149568 = K_68689; ({ const Value t149569[] = {({ const Value t149570 = get(K_68689, NM(144), SITE(101007)); ({ const Value t149571[] = {X_68690}; invoke(t149570, NM(40), SITE(101008), t149571, uint32_t(1)); }); }), z_68691}; invoke(t149568, NM(312), SITE(101009), t149569, uint32_t(2)); }); }) : add(({ const Value t149572 = K_68689; ({ const Value t149573[] = {({ const Value t149574 = get(K_68689, NM(78), SITE(101010)); ({ const Value t149575[] = {X_68690, z_68691}; invoke(t149574, NM(53), SITE(101011), t149575, uint32_t(2)); }); }), z_68691}; invoke(t149572, NM(312), SITE(101012), t149573, uint32_t(2)); }); }), Value(1.0))); Value q2_68698 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_68693))) & i32(3.0)));
(void)({ const Value t149576 = c2_68694; invoke(t149576, NM(31), SITE(101013), nullptr, uint32_t(0)); });
(void)({ const Value t149577 = TX(86); set(c2_68694, NM(172), t149577, SITE(101014)); t149577; });
(void)({ Value t149578 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f11043(t149578, Jmax(0.7, (0.035 * m3_68695)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_68694, x_68696, d_68692, m3_68695, y_68697, K_68689); });
(void)({ Value t149579 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f11043(t149579, Jmax(0.7, (0.035 * m3_68695)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_68694, x_68696, d_68692, m3_68695, y_68697, K_68689); });
(void)f11043(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_68695)), q2_68698, c2_68694, x_68696, d_68692, m3_68695, y_68697, K_68689);
(void)({ const Value t149580 = c2_68694; invoke(t149580, NM(38), SITE(101015), nullptr, uint32_t(0)); });
return undefined;
}
// campfire 69909
Value w11080(const Call& c) { Globals& G = *now_; (void)c;     Value K_68897 = c[0]; Value q2_68898 = c[1]; Value T5_68899 = c[2]; 
Value P15_68900 = f128(K_68897, T5_68899, undefined); double n3_68901 = (3.0 + double(i32((num(({ const Value t150001 = T5_68899; ({ const Value t150002[] = {Value(1.0)}; invoke(t150001, NM(152), SITE(101340), t150002, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_68902 = 0.0;
for (; (e_68902 < 7.0); (e_68902 = (e_68902 + 1.0))) {
(void)({ const Value t150004 = P15_68900; ({ const Value t150005[] = {Value(((-0.75) + (e_68902 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t150004, NM(246), SITE(101341), t150005, uint32_t(5)); }); });
} }
(void)({ const Value t150006[] = {K_68897, P15_68900, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_2269, undefined, t150006, uint32_t(5)); });
{ double e_68903 = 0.0;
for (; (e_68903 < n3_68901); (e_68903 = (e_68903 + 1.0))) {
{
Value d_68904 = ({ Value t150008 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t150008, e_68903); });
(void)({ const Value t150009[] = {K_68897, q2_68898, d_68904, made(SHAPE(1686), {TX(921), Value((less(d_68904, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_68903) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_68903)}; call(G.one4_2257, undefined, t150009, uint32_t(5)); });
}
} }
(void)({ const Value t150010[] = {P15_68900, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t150011 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t150011, Jmod(std::fabs(num(get(q2_68898, NM(135), SITE(101342)))), 3.0)); })}; call(G.tent_2266, undefined, t150010, uint32_t(5)); });
if (less(({ const Value t150012 = T5_68899; ({ const Value t150013[] = {Value(5.0)}; invoke(t150012, NM(152), SITE(101343), t150013, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t150014[] = {K_68897, q2_68898, Value(9.0), TX(1338), Value(5.4), ({ Value t150015 = G.PAINT2_2261; element(t150015, Jmod(std::fabs(num(get(q2_68898, NM(135), SITE(101344)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2262, undefined, t150014, uint32_t(7)); });
}
return undefined;
}
// function 71391
Value w11237(const Call& c) { (void)c;   const Value K_69819 = c.fn->held_()[0]; const Value i_69820 = c.fn->held_()[1];  Value X_69831 = c[0]; 
return Value((num(({ const Value t152410 = get(K_69819, NM(78), SITE(102794)); ({ const Value t152411[] = {X_69831, get(i_69820, NM(133), SITE(102795))}; invoke(t152410, NM(53), SITE(102796), t152411, uint32_t(2)); }); })) - 2.4));
}
// rimlodge 71438
Value w11242(const Call& c) { Globals& G = *now_; (void)c;     Value K_69863 = c[0]; Value i_69864 = c[1]; Value T5_69865 = c[2]; 
Value P15_69866 = ({ const Value t152496[] = {K_69863, ({ const Value t152497[] = {K_69863, i_69864, T5_69865}; call(G.atRoad_2275, undefined, t152497, uint32_t(3)); })}; call(G.kit4_2273, undefined, t152496, uint32_t(2)); }); Value log_69867 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st4_69868 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_69869 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f11243((-24.0), 19.0, 2.0, P15_69866, st4_69868, log_69867, i_69864, rf_69869);
(void)f11243(6.0, 19.0, 2.0, P15_69866, st4_69868, log_69867, i_69864, rf_69869);
(void)f11243((-6.0), 13.0, 3.0, P15_69866, st4_69868, log_69867, i_69864, rf_69869);
(void)({ const Value t152498 = P15_69866; ({ const Value t152499[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_69867}; invoke(t152498, NM(260), SITE(102846), t152499, uint32_t(2)); }); });
(void)({ const Value t152500 = P15_69866; ({ const Value t152501[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t152502 = P15_69866; ({ const Value t152503[] = {rf_69869}; invoke(t152502, NM(264), SITE(102847), t152503, uint32_t(1)); }); })}; invoke(t152500, NM(260), SITE(102848), t152501, uint32_t(2)); }); });
(void)({ const Value t152504 = P15_69866; ({ const Value t152505[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st4_69868}; invoke(t152504, NM(107), SITE(102849), t152505, uint32_t(5)); }); });
(void)({ const Value t152506 = P15_69866; ({ const Value t152507[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st4_69868}; invoke(t152506, NM(107), SITE(102850), t152507, uint32_t(5)); }); });
(void)({ const Value t152508 = P15_69866; ({ const Value t152509[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t152510 = P15_69866; ({ const Value t152511[] = {rf_69869}; invoke(t152510, NM(264), SITE(102851), t152511, uint32_t(1)); }); })}; invoke(t152508, NM(260), SITE(102852), t152509, uint32_t(2)); }); });
for (Walk t152512(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t152512.next();) { Value a2_69878 = t152512.now();
(void)({ const Value t152513 = P15_69866; ({ const Value t152514[] = {Value((num(a2_69878) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_69867, Value(false)}; invoke(t152513, NM(107), SITE(102853), t152514, uint32_t(6)); }); });
}
(void)({ const Value t152515 = P15_69866; ({ const Value t152516[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t152515, NM(107), SITE(102854), t152516, uint32_t(5)); }); });
(void)({ const Value t152517 = P15_69866; ({ const Value t152518[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM4_422, Value(0.3)}; invoke(t152517, NM(274), SITE(102855), t152518, uint32_t(5)); }); });
(void)({ const Value t152519 = P15_69866; ({ const Value t152520[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t152519, NM(275), SITE(102856), t152520, uint32_t(7)); }); });
if (less(({ const Value t152521[] = {K_69863}; call(G.doyOf_430, undefined, t152521, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_69879 = 0.0;
for (; (e_69879 < 30.0); (e_69879 = (e_69879 + 1.0))) {
(void)({ const Value t152523 = P15_69866; ({ const Value t152524[] = {Value(((-24.0) + (e_69879 * 1.7))), Value(8.2), Value(1.8), ({ Value t152525 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t152525, Jmod(e_69879, 3.0)); }), Value(0.9)}; invoke(t152523, NM(272), SITE(102857), t152524, uint32_t(5)); }); });
} }
}
(void)({ const Value t152526 = P15_69866; ({ const Value t152527[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(113), Value(1.0)}; invoke(t152526, NM(276), SITE(102858), t152527, uint32_t(5)); }); });
(void)({ const Value t152528[] = {K_69863, i_69864, Value((num(get(i_69864, NM(133), SITE(102859))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(4), {TX(921), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(4), {TX(921), Value(1.0)})}), listed({Value(3.4), made(SHAPE(213), {Value((-1.0)), TX(664)})}), listed({Value(10.0), made(SHAPE(209), {Value(1.0)})})})}; call(G.people4_2276, undefined, t152528, uint32_t(4)); });
(void)({ const Value t152529[] = {K_69863, i_69864, Value((num(get(i_69864, NM(133), SITE(102860))) - 0.6)), listed({listed({Value((-17.0)), TX(1901), TX(402), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(2098), TX(7493)})})}; call(G.cars3_2277, undefined, t152529, uint32_t(4)); });
return undefined;
}
// maize 72443
Value w11331(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153085[] = {Value(5.0), G.maize_2322}; call(G.set6_2306, undefined, t153085, uint32_t(2)); });
}
// shops 73564
Value w11491(const Call& c) { Globals& G = *now_; (void)c;     Value K_70991 = c[0]; Value i_70992 = c[1]; Value T5_70993 = c[2]; 
if (!truthy(({ const Value t154926[] = {K_70991, i_70992, Value((-24.0)), Value(26.0)}; call(G.wide2_2371, undefined, t154926, uint32_t(4)); }))) {
return undefined;
}
double x_70994 = (-20.0);
{ Box* e_70995 = box(Value(0.0));
for (bool t154927 = false;; t154927 = true) { if (t154927) { e_70995 = box(e_70995->v); (e_70995->v = Value((num(e_70995->v) + 1.0)));
 } if (!less(e_70995->v, Value(4.0), 0)) break;
{
Value P15_70996 = ({ const Value t154928[] = {K_70991, i_70992, T5_70993, Value(x_70994)}; call(G.at6_2370, undefined, t154928, uint32_t(4)); }); double w_70997 = ({ Value t154930 = Value(function(w11492, "", 1, {i_70992, Value(reinterpret_cast<uint64_t>(e_70995), 0)}, 2)); Value t154931 = get(T5_70993, NM(255), SITE(104259)); Value t154932 = ({ Value t154929 = get(i_70992, NM(131), SITE(104260)); add(t154929, e_70995->v); }); f2729(K_70991, P15_70996, t154930, t154931, t154932, get(i_70992, NM(77), SITE(104261))); });
(void)(x_70994 = ({ double t154935 = x_70994; (t154935 + ((w_70997 + 1.4) + (2.0 * num(({ const Value t154933 = T5_70993; ({ const Value t154934[] = {add(e_70995->v, Value(5.0))}; invoke(t154933, NM(152), SITE(104262), t154934, uint32_t(1)); }); }))))); }));
}
} }
{ double j_70999 = 0.0;
for (; (j_70999 < 5.0); (j_70999 = (j_70999 + 1.0))) {
(void)({ const Value t154937 = K_70991; ({ const Value t154938[] = {Value(({ double t154942 = ({ double t154939 = (num(get(i_70992, NM(77), SITE(104263))) - 17.0); (t154939 + (j_70999 * 8.0)); }); (t154942 + (num(({ const Value t154940 = T5_70993; ({ const Value t154941[] = {Value((30.0 + j_70999))}; invoke(t154940, NM(152), SITE(104264), t154941, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_70992, NM(133), SITE(104265))) - 1.4)), ({ Obj* t154943 = object(3); copyInto(t154943, ({ const Value t154944 = K_70991; ({ const Value t154945[] = {Value(Jmod(num(({ Value t154946 = get(i_70992, NM(131), SITE(104266)); add(t154946, Value(j_70999)); })), 71.0))}; invoke(t154944, NM(368), SITE(104267), t154945, uint32_t(1)); }); })); t154943->put(NM(138), ({ Value t154947 = listed({TX(65), TX(921), TX(63), TX(65), TX(1015)}); element(t154947, j_70999); })); t154943->put(NM(139), Value((truthy(double(i32(j_70999) & i32(1.0))) ? (-1.0) : 1.0))); Value{t154943}; })}; invoke(t154937, NM(151), SITE(104268), t154938, uint32_t(3)); }); });
} }
(void)({ const Value t154948 = K_70991; ({ const Value t154949[] = {made(SHAPE(1795), {TX(1341), add(get(i_70992, NM(77), SITE(104269)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(6636), Value(0.0), Value(1.0), Value(true), TX(8053)}), Value((num(get(i_70992, NM(133), SITE(104270))) - 2.5)), get(get(K_70991, NM(144), SITE(104271)), NM(40), SITE(104272))}; invoke(t154948, NM(1501), SITE(104273), t154949, uint32_t(3)); }); });
return undefined;
}
// bank3 74619
Value w11559(const Call& c) { (void)c;     Value K_71421 = c[0]; Value i_71422 = c[1]; Value T5_71423 = c[2]; Value w_71424 = c[3]; 
const Value t156394 = K_71421; needObject(t156394); Value c2_71425 = get(t156394, NM(154), SITE(105251)); Value m3_71426 = get(T5_71423, NM(250), SITE(105252)); double n3_71427 = 8.0; Value low9_71429 = ({ const Value t156395 = global(NM(169), SITE(105253)); ({ const Value t156396[] = {made(SHAPE(12), {Value((n3_71427 + 1.0))}), Value(function(w11561, "", 2, {K_71421, i_71422, T5_71423, w_71424, Value(n3_71427)}, 2))}; invoke(t156395, NM(125), SITE(105254), t156396, uint32_t(2)); }); });
if (({ Value t156399 = ({ const Value t156397 = global(NM(14), SITE(105255)); ({ Arr* t156398 = array(1); spread(t156398, low9_71429); const Value t156398r = invoke(t156397, NM(303), SITE(105256), t156398->a, uint32_t(t156398->n)); keep(t156398); t156398r; }); }); less(t156399, Value((0.35 * num(m3_71426))), 0); })) {
return undefined;
}
double l_71430 = (Jmax(0.0, num(element(low9_71429, 0.0))) / num(m3_71426)); double r_71431 = (Jmax(0.0, num(element(low9_71429, n3_71427))) / num(m3_71426));
(void)({ const Value t156400 = c2_71425; invoke(t156400, NM(174), SITE(105257), nullptr, uint32_t(0)); });
(void)({ const Value t156401 = c2_71425; ({ const Value t156402[] = {Value(({ Value t156403 = get(T5_71423, NM(108), SITE(105258)); (num(t156403) - (num(w_71424) * num(m3_71426))); })), get(T5_71423, NM(8), SITE(105259))}; invoke(t156401, NM(181), SITE(105260), t156402, uint32_t(2)); }); });
(void)({ const Value t156404 = c2_71425; ({ const Value t156405[] = {({ Value t156406 = get(T5_71423, NM(108), SITE(105261)); add(t156406, Value((num(w_71424) * num(m3_71426)))); }), get(T5_71423, NM(8), SITE(105262))}; invoke(t156404, NM(180), SITE(105263), t156405, uint32_t(2)); }); });
(void)({ const Value t156407 = c2_71425; ({ const Value t156408[] = {({ Value t156409 = get(T5_71423, NM(108), SITE(105264)); add(t156409, Value((num(add(w_71424, Value((1.4 * (r_71431 + 8.0))))) * num(m3_71426)))); }), ({ Value t156410 = get(T5_71423, NM(8), SITE(105265)); add(t156410, Value(((r_71431 + 8.0) * num(m3_71426)))); })}; invoke(t156407, NM(180), SITE(105266), t156408, uint32_t(2)); }); });
{ double e_71435 = n3_71427;
for (; (e_71435 >= 0.0); (e_71435 = (e_71435 - 1.0))) {
(void)({ const Value t156412 = c2_71425; ({ const Value t156413[] = {({ Value t156415 = get(T5_71423, NM(108), SITE(105267)); add(t156415, Value((({ double t156414 = f11560(Value(e_71435), i_71422, w_71424, n3_71427); (t156414 - num(get(i_71422, NM(77), SITE(105268)))); }) * num(m3_71426)))); }), ({ Value t156417 = ({ Value t156416 = get(T5_71423, NM(8), SITE(105269)); add(t156416, Value(Jmax(0.0, num(element(low9_71429, e_71435))))); }); add(t156417, Value((8.0 * num(m3_71426)))); })}; invoke(t156412, NM(180), SITE(105270), t156413, uint32_t(2)); }); });
} }
(void)({ const Value t156418 = c2_71425; ({ const Value t156419[] = {Value(({ Value t156420 = get(T5_71423, NM(108), SITE(105271)); (num(t156420) - (num(add(w_71424, Value((1.4 * (l_71430 + 8.0))))) * num(m3_71426))); })), ({ Value t156421 = get(T5_71423, NM(8), SITE(105272)); add(t156421, Value(((l_71430 + 8.0) * num(m3_71426)))); })}; invoke(t156418, NM(180), SITE(105273), t156419, uint32_t(2)); }); });
(void)({ const Value t156422 = c2_71425; invoke(t156422, NM(179), SITE(105274), nullptr, uint32_t(0)); });
(void)({ const Value t156423 = get(T5_71423, NM(1313), SITE(105275)); set(c2_71425, NM(25), t156423, SITE(105276)); t156423; });
(void)({ const Value t156424 = c2_71425; invoke(t156424, NM(176), SITE(105277), nullptr, uint32_t(0)); });
(void)({ const Value t156427 = ({ const Value t156425 = K_71421; ({ const Value t156426[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t156425, NM(248), SITE(105278), t156426, uint32_t(2)); }); }); set(c2_71425, NM(25), t156427, SITE(105279)); t156427; });
(void)({ const Value t156428 = c2_71425; invoke(t156428, NM(176), SITE(105280), nullptr, uint32_t(0)); });
return undefined;
}
// mats 75133
Value w11640(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71672 = c[0]; 
const Value t157118 = S37_71672; needObject(t157118); Value P15_71673 = get(t157118, NM(663), SITE(105692)); Value mat5_71674 = get(t157118, NM(255), SITE(105693));
{ double e_71675 = 0.0;
for (; (e_71675 < 5.0); (e_71675 = (e_71675 + 1.0))) {
{
double x_71676 = ((-1.8) + (e_71675 * 0.5)); double h4_71677 = (1.5 + (0.3 * num(({ const Value t157120 = S37_71672; ({ const Value t157121[] = {Value((10.0 + e_71675))}; invoke(t157120, NM(152), SITE(105694), t157121, uint32_t(1)); }); }))));
(void)({ const Value t157122 = P15_71673; ({ const Value t157123[] = {listed({listed({Value((x_71676 - 0.17)), Value(0.0)}), listed({Value((x_71676 - 0.13)), Value(h4_71677)}), listed({Value((x_71676 + 0.15)), Value(h4_71677)}), listed({Value((x_71676 + 0.19)), Value(0.0)})}), ({ const Value t157124[] = {({ Value t157126 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t157126, Jmod(num(({ double t157125 = e_71675; add(Value(t157125), get(S37_71672, NM(135), SITE(105695))); })), 4.0)); })}; call(mat5_71674, undefined, t157124, uint32_t(1)); })}; invoke(t157122, NM(260), SITE(105696), t157123, uint32_t(2)); }); });
}
} }
(void)({ const Value t157127 = S37_71672; ({ const Value t157128[] = {Value(function(w11641, "", 0, {P15_71673, mat5_71674, S37_71672}, 2))}; invoke(t157127, NM(1064), SITE(105697), t157128, uint32_t(1)); }); });
(void)({ const Value t157129[] = {S37_71672, Value(0.4)}; call(G.seller_2405, undefined, t157129, uint32_t(2)); });
(void)({ const Value t157130[] = {S37_71672, listed({Value(3.0)})}; call(G.buyers_2406, undefined, t157130, uint32_t(2)); });
return undefined;
}
// function 75662
Value w11705(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_72012 = c.fn->held_()[0];  Value s2_72013 = c[0]; 
Value g_72014 = ({ const Value t157764[] = {s2_72013}; call(f3_72012, undefined, t157764, uint32_t(1)); });
(void)(G.FINE2_2439 = 0.0);
(void)({ const Value t157766 = ({ const Value t157765[] = {s2_72013}; call(f3_72012, undefined, t157765, uint32_t(1)); }); set(g_72014, NM(580), t157766, SITE(106000)); t157766; });
(void)(G.FINE2_2439 = 1.0);
return g_72014;
}
// function 75683
Value w11725(const Call& c) { (void)c;     const Value t157805 = listOf(c[0]); Value x_72021 = element(t157805, 0.0); Value y_72022 = element(t157805, 1.0); 
return glue({TX(1694), Value((num(x_72021) - 0.17)), TX(220), Value((num(y_72022) - 0.62)), TX(1673), Value((num(y_72022) - 0.24)), TX(1578), x_72021, TX(220), Value((num(y_72022) - 0.1)), TX(220), add(x_72021, Value(0.17)), TX(220), Value((num(y_72022) - 0.24)), TX(1673), Value((num(y_72022) - 0.62)), TX(8106), add(x_72021, Value(0.12)), TX(220), y_72022, TX(8107), add(x_72021, Value(0.12)), TX(220), add(y_72022, Value(0.01)), TX(3739)});
}
// bikes 77235
Value w11798(const Call& c) { Globals& G = *now_; (void)c;     Value K_72719 = c[0]; Value q2_72720 = c[1]; Value T5_72721 = c[2]; 
const Value t159948 = T5_72721; needObject(t159948); Value r_72722 = get(t159948, NM(152), SITE(107426)); double n3_72723 = (3.0 + double(i32((num(({ const Value t159949[] = {Value(1.0)}; call(r_72722, undefined, t159949, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_72724 = double(i32((num(({ const Value t159950[] = {Value(6.0)}; call(r_72722, undefined, t159950, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_72725 = 0.0;
for (; (e_72725 < n3_72723); (e_72725 = (e_72725 + 1.0))) {
if ((n3_72723 > 3.0)) {
{
const Value t159955 = listOf(({ const Value t159952[] = {K_72719, ({ Value t159953 = get(q2_72720, NM(77), SITE(107427)); add(t159953, Value(((e_72725 - (n3_72723 / 2.0)) * 0.95))); }), ({ Value t159954 = get(q2_72720, NM(133), SITE(107428)); add(t159954, Value((double(i32(e_72725) & i32(1.0)) * 0.2))); })}; call(G.foot4_2473, undefined, t159952, uint32_t(3)); })); Value x_72726 = element(t159955, 0.0); Value y_72727 = element(t159955, 1.0); Value m3_72728 = element(t159955, 2.0);
(void)({ const Value t159956[] = {({ const Value t159957[] = {K_72719, x_72726, y_72727, m3_72728, get(T5_72721, NM(254), SITE(107429))}; call(G.pen5_2427, undefined, t159957, uint32_t(5)); }), Value((k_72724 + e_72725)), get(T5_72721, NM(176), SITE(107430))}; call(G.rear_2488, undefined, t159956, uint32_t(3)); });
}
} else {
(void)({ const Value t159958[] = {K_72719, ({ Value t159959 = get(q2_72720, NM(77), SITE(107431)); add(t159959, Value(((e_72725 - (n3_72723 / 2.0)) * 2.1))); }), get(q2_72720, NM(133), SITE(107432)), Value((k_72724 + e_72725)), Value((less(({ const Value t159960[] = {Value(2.0)}; call(r_72722, undefined, t159960, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_2489, undefined, t159958, uint32_t(5)); });
}
} }
if (less(({ const Value t159961[] = {Value(3.0)}; call(r_72722, undefined, t159961, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t159962 = K_72719; ({ const Value t159963[] = {Value(((num(get(q2_72720, NM(77), SITE(107433))) - (n3_72723 / 2.0)) - 1.0)), get(q2_72720, NM(133), SITE(107434)), ({ Obj* t159964 = object(3); copyInto(t159964, ({ const Value t159965 = K_72719; ({ const Value t159966[] = {get(q2_72720, NM(135), SITE(107435))}; invoke(t159965, NM(368), SITE(107436), t159966, uint32_t(1)); }); })); t159964->put(NM(138), (less(({ const Value t159967[] = {Value(4.0)}; call(r_72722, undefined, t159967, uint32_t(1)); }), Value(0.5), 0) ? TX(63) : TX(65))); t159964->put(NM(139), Value(1.0)); Value{t159964}; })}; invoke(t159962, NM(151), SITE(107437), t159963, uint32_t(3)); }); });
}
if (less(({ const Value t159968[] = {Value(5.0)}; call(r_72722, undefined, t159968, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t159969 = K_72719; ({ const Value t159970[] = {add(add(get(q2_72720, NM(77), SITE(107438)), Value((n3_72723 / 2.0))), Value(1.0)), get(q2_72720, NM(133), SITE(107439)), ({ Obj* t159971 = object(4); copyInto(t159971, ({ const Value t159972 = K_72719; ({ const Value t159973[] = {add(get(q2_72720, NM(135), SITE(107440)), Value(4.0))}; invoke(t159972, NM(368), SITE(107441), t159973, uint32_t(1)); }); })); t159971->put(NM(138), TX(65)); t159971->put(NM(139), Value((-1.0))); t159971->put(NM(57), TX(664)); Value{t159971}; })}; invoke(t159969, NM(151), SITE(107442), t159970, uint32_t(3)); }); });
}
return undefined;
}
// barber 77592
Value w11827(const Call& c) { Globals& G = *now_; (void)c;     Value K_73006 = c[0]; Value q2_73007 = c[1]; Value T5_73008 = c[2]; 
Value P15_73009 = ({ const Value t160679[] = {K_73006, get(T5_73008, NM(7), SITE(107982)), get(T5_73008, NM(8), SITE(107983)), get(T5_73008, NM(250), SITE(107984)), get(T5_73008, NM(254), SITE(107985))}; call(G.pen5_2427, undefined, t160679, uint32_t(5)); }); Value f3_73010 = get(T5_73008, NM(176), SITE(107986));
(void)({ const Value t160680 = P15_73009; ({ const Value t160681[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t160682[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_73010, undefined, t160682, uint32_t(1)); })}; invoke(t160680, NM(107), SITE(107987), t160681, uint32_t(5)); }); });
(void)({ const Value t160683 = P15_73009; ({ const Value t160684[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t160685 = K_73006; ({ const Value t160686[] = {({ const Value t160687 = K_73006; ({ const Value t160688[] = {get(get(K_73006, NM(186), SITE(107988)), NM(289), SITE(107989)), G.WHITE13_2417, Value(0.3)}; invoke(t160687, NM(249), SITE(107990), t160688, uint32_t(3)); }); })}; invoke(t160685, NM(248), SITE(107991), t160686, uint32_t(1)); }); })}; invoke(t160683, NM(107), SITE(107992), t160684, uint32_t(5)); }); });
(void)({ const Value t160689[] = {K_73006, P15_73009, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t160690[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_73010, undefined, t160690, uint32_t(1)); })}; call(G.tarp2_2486, undefined, t160689, uint32_t(6)); });
(void)({ const Value t160691 = P15_73009; ({ const Value t160692[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t160693[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_73010, undefined, t160693, uint32_t(1)); })}; invoke(t160691, NM(107), SITE(107993), t160692, uint32_t(5)); }); });
(void)({ const Value t160694 = K_73006; ({ const Value t160695[] = {get(q2_73007, NM(77), SITE(107994)), get(q2_73007, NM(133), SITE(107995)), ({ Obj* t160696 = object(4); copyInto(t160696, ({ const Value t160697 = K_73006; ({ const Value t160698[] = {get(q2_73007, NM(135), SITE(107996))}; invoke(t160697, NM(368), SITE(107997), t160698, uint32_t(1)); }); })); t160696->put(NM(138), TX(921)); t160696->put(NM(139), Value(1.0)); t160696->put(NM(86), TX(8159)); Value{t160696}; })}; invoke(t160694, NM(151), SITE(107998), t160695, uint32_t(3)); }); });
(void)({ const Value t160699 = K_73006; ({ const Value t160700[] = {Value((num(get(q2_73007, NM(77), SITE(107999))) - 0.62)), get(q2_73007, NM(133), SITE(108000)), ({ Obj* t160701 = object(3); copyInto(t160701, ({ const Value t160702 = K_73006; ({ const Value t160703[] = {add(get(q2_73007, NM(135), SITE(108001)), Value(1.0))}; invoke(t160702, NM(368), SITE(108002), t160703, uint32_t(1)); }); })); t160701->put(NM(138), TX(696)); t160701->put(NM(139), Value(1.0)); Value{t160701}; })}; invoke(t160699, NM(151), SITE(108003), t160700, uint32_t(3)); }); });
return undefined;
}
// scooterpark 79628
Value w11949(const Call& c) { Globals& G = *now_; (void)c;     Value K_73915 = c[0]; Value q2_73916 = c[1]; Value T5_73917 = c[2]; 
{ Box* j_73919 = box(Value(1.0));
for (bool t163369 = false;; t163369 = true) { if (t163369) { j_73919 = box(j_73919->v); (j_73919->v = Value((num(j_73919->v) - 1.0)));
 } if (!less(j_73919->v, Value(0.0), 3)) break;
{
const Value t163372 = listOf(({ const Value t163370[] = {K_73915, get(q2_73916, NM(77), SITE(109597)), ({ Value t163371 = get(q2_73916, NM(133), SITE(109598)); add(t163371, Value((num(j_73919->v) * 1.9))); })}; call(G.foot4_2473, undefined, t163370, uint32_t(3)); })); Value x02_73920 = element(t163372, 0.0); Value y02_73921 = element(t163372, 1.0); Value m0_73922 = element(t163372, 2.0);
(void)({ const Value t163373[] = {K_73915, glue({TX(7360), Value(Jround(num(get(q2_73916, NM(77), SITE(109599))))), TX(119), j_73919->v}), x02_73920, y02_73921, m0_73922, listed({Value(6.0), Value(2.6), Value(7.0), Value(1.2)}), Value(function(w11950, "", 1, {T5_73917, Value(reinterpret_cast<uint64_t>(j_73919), 0), q2_73916}, 2)), Value(function(w11951, "", 0, {}, 2))}; call(G.kept4_1869, undefined, t163373, uint32_t(8)); });
}
} }
(void)({ const Value t163374 = K_73915; ({ const Value t163375[] = {Value((num(get(q2_73916, NM(77), SITE(109600))) - 6.8)), get(q2_73916, NM(133), SITE(109601)), ({ Obj* t163376 = object(5); copyInto(t163376, ({ const Value t163377 = K_73915; ({ const Value t163378[] = {get(q2_73916, NM(135), SITE(109602))}; invoke(t163377, NM(368), SITE(109603), t163378, uint32_t(1)); }); })); t163376->put(NM(86), TX(1268)); t163376->put(NM(139), Value(1.0)); t163376->put(NM(98), Value(1.0)); t163376->put(NM(99), TX(8178)); Value{t163376}; })}; invoke(t163374, NM(151), SITE(109604), t163375, uint32_t(3)); }); });
Value P15_73918 = ({ const Value t163379[] = {K_73915, Value(({ Value t163380 = get(T5_73917, NM(7), SITE(109605)); (num(t163380) - (7.6 * num(get(T5_73917, NM(250), SITE(109606))))); })), get(T5_73917, NM(8), SITE(109607)), get(T5_73917, NM(250), SITE(109608)), get(T5_73917, NM(254), SITE(109609))}; call(G.pen5_2427, undefined, t163379, uint32_t(5)); });
(void)({ const Value t163381 = P15_73918; ({ const Value t163382[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T5_73917, NM(254), SITE(109610)), Value(1.2)}; invoke(t163381, NM(261), SITE(109611), t163382, uint32_t(3)); }); });
(void)({ const Value t163383 = P15_73918; ({ const Value t163384[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t163385 = T5_73917; ({ const Value t163386[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t163385, NM(176), SITE(109612), t163386, uint32_t(1)); }); })}; invoke(t163383, NM(260), SITE(109613), t163384, uint32_t(2)); }); });
return undefined;
}
// backhouse 81229
Value w12083(const Call& c) { Globals& G = *now_; (void)c;     Value K_74828 = c[0]; Value P15_74829 = c[1]; Value mat5_74830 = c[2]; Value look7_74831 = c[3]; Value i_74832 = c[4]; Value r_74833 = c[5]; 
if (equal(look7_74831, TX(2031))) {
{
(void)({ Value t165953 = ({ const Value t165944[] = {K_74828, ({ const Value t165945 = P15_74829; ({ const Value t165946[] = {Value(4.0)}; invoke(t165945, NM(108), SITE(111146), t165946, uint32_t(1)); }); }), ({ const Value t165947 = P15_74829; ({ const Value t165948[] = {Value(0.0)}; invoke(t165947, NM(256), SITE(111147), t165948, uint32_t(1)); }); }), get(P15_74829, NM(250), SITE(111148)), get(P15_74829, NM(254), SITE(111149))}; call(G.pen5_2427, undefined, t165944, uint32_t(5)); }); double t165954 = (6.0 + (4.0 * num(({ const Value t165949[] = {Value(5.0)}; call(r_74833, undefined, t165949, uint32_t(1)); })))); double t165955 = (3.0 + (2.4 * num(({ const Value t165950[] = {Value(6.0)}; call(r_74833, undefined, t165950, uint32_t(1)); })))); Value t165956 = ({ Value t165952 = G.MUD_2557; element(t165952, double(i32((num(({ const Value t165951[] = {Value(20.0)}; call(r_74833, undefined, t165951, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2958(K_74828, t165953, mat5_74830, r_74833, Value(t165954), Value(t165955), t165956, less(get(P15_74829, NM(250), SITE(111150)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t165957[] = {K_74828, P15_74829, mat5_74830, i_74832, made(SHAPE(1849), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t165958[] = {Value(5.0)}; call(r_74833, undefined, t165958, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t165959[] = {Value(6.0)}; call(r_74833, undefined, t165959, uint32_t(1)); }))))), get(get(K_74828, NM(186), SITE(111151)), NM(218), SITE(111152)), Value(false)})}; call(G.tinhouse_6582, undefined, t165957, uint32_t(5)); });
return undefined;
}
// delta 83082
Value w12240(const Call& c) { Globals& G = *now_; (void)c;     Value X_75331 = c[0]; Value z_75332 = c[1]; Value base10_75333 = c[2]; Value k_75334 = c[3]; Value sd_75335 = c[4]; Value w_75336 = c[5]; 
Value q2_75337 = ({ const Value t166970[] = {sd_75335, add(Value(1440.0), k_75334), Value((num(X_75331) / ((num(z_75332) * 0.22) + 90.0)))}; call(G.noise_229, undefined, t166970, uint32_t(3)); }); double up6_75338 = Jmax(0.0, (num(base10_75333) - 9.5)); double W9_75339 = (G.WATER2_2638 + up6_75338);
if (((up6_75338 > 1.0) && less(z_75332, Value(60.0), 1))) {
return Value(({ double t166971 = (num(base10_75333) - 2.0); (t166971 + (0.4 * num(q2_75337))); }));
}
if (less(z_75332, Value(60.0), 0)) {
return Value(({ double t166972 = Jmax((W9_75339 + 1.9), (num(base10_75333) - 1.6)); (t166972 + (0.3 * num(q2_75337))); }));
}
if (less(z_75332, Value(80.0), 0)) {
return Value(((W9_75339 + 1.7) + (0.4 * num(q2_75337))));
}
if (less(z_75332, Value(120.0), 0)) {
return Value((W9_75339 + (less(({ const Value t166973[] = {sd_75335, Value(1450.0), Value((num(X_75331) / 500.0))}; call(G.noise_229, undefined, t166973, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_75337))) : (-3.0))));
}
if (less(z_75332, Value(200.0), 0)) {
return Value((W9_75339 - 4.0));
}
if (less(z_75332, Value(300.0), 0)) {
return Value((less(({ const Value t166974[] = {w_75336, X_75331}; call(G.far2_505, undefined, t166974, uint32_t(2)); }), Value(262.0), 0) ? ((W9_75339 + 1.4) + (0.6 * num(q2_75337))) : (W9_75339 - 4.0)));
}
return Value(({ double t166976 = ((W9_75339 + 2.0) + (num(q2_75337) * 0.8)); (t166976 + ({ double t166975 = (Jmax(0.0, (num(z_75332) - 6000.0)) * 0.0014); (t166975 * num(add(Value(1.0), q2_75337))); })); }));
}
// baldcypress 84014
Value w12293(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75477 = c[0]; 
Value bark2_75478 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_75479 = listed({bark2_75478});
{ double i_75481 = 0.0;
for (; (i_75481 < 9.0); (i_75481 = (i_75481 + 1.0))) {
{
double y_75482 = (0.42 + ((0.5 * i_75481) / 8.0)); double d_75483 = (truthy(double(i32(i_75481) & i32(1.0))) ? 1.0 : (-1.0)); double w_75484 = ({ double t167168 = (0.17 - ((0.1 * i_75481) / 8.0)); (t167168 * (0.6 + (0.6 * num(({ const Value t167167[] = {s2_75477, Value(i_75481)}; call(G.hash_228, undefined, t167167, uint32_t(2)); }))))); });
(void)({ const Value t167169 = m3_75479; ({ const Value t167170[] = {({ const Value t167171[] = {Value(0.0), Value((y_75482 - 0.02)), Value((d_75483 * w_75484)), Value((y_75482 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_2438, undefined, t167171, uint32_t(6)); })}; invoke(t167169, NM(2), SITE(111788), t167170, uint32_t(1)); }); });
(void)({ const Value t167172 = m3_75479; ({ const Value t167173[] = {({ const Value t167174[] = {Value(({ double t167175 = (num(s2_75477) * 9.0); (t167175 + i_75481); })), Value(((d_75483 * w_75484) * 0.8)), Value((y_75482 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_2441, undefined, t167174, uint32_t(7)); })}; invoke(t167172, NM(2), SITE(111789), t167173, uint32_t(1)); }); });
if (less(({ const Value t167176[] = {s2_75477, Value(i_75481), Value(4.0)}; call(G.hash_228, undefined, t167176, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t167177 = m3_75479; ({ const Value t167178[] = {listed({listed({Value((((d_75483 * w_75484) * 0.7) - 0.01)), Value((y_75482 + 0.01))}), listed({Value(((d_75483 * w_75484) * 0.7)), Value((y_75482 - 0.1))}), listed({Value((((d_75483 * w_75484) * 0.7) + 0.01)), Value((y_75482 + 0.01))})})}; invoke(t167177, NM(2), SITE(111790), t167178, uint32_t(1)); }); });
}
}
} }
for (Walk t167179(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t167179.next();) { Value x_75485 = t167179.now();
(void)({ const Value t167180 = m3_75479; ({ const Value t167181[] = {listed({listed({Value((num(x_75485) - 0.012)), Value(0.0)}), listed({Value((num(x_75485) - 0.004)), Value(0.05)}), listed({add(x_75485, Value(0.005)), Value(0.05)}), listed({add(x_75485, Value(0.012)), Value(0.0)})})}; invoke(t167180, NM(2), SITE(111791), t167181, uint32_t(1)); }); });
}
Value g_75480 = ({ const Value t167182[] = {m3_75479}; call(G.many3_2437, undefined, t167182, uint32_t(1)); });
(void)({ const Value t167183 = bark2_75478; set(g_75480, NM(224), t167183, SITE(111792)); t167183; });
(void)({ const double t167184 = 14.0; set(g_75480, NM(1446), Value(t167184), SITE(111793)); t167184; });
(void)({ const Value t167185 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_75480, NM(352), t167185, SITE(111794)); t167185; });
return g_75480;
}
// either 84135
Value w12314(const Call& c) { (void)c;     Value K_75538 = c[0]; Value k_75539 = c[1]; 
return ({ const Value t167286 = element(({ Value t167284 = get(K_75538, NM(389), SITE(111814)); element(t167284, get(K_75538, NM(390), SITE(111815))); }), k_75539); truthy(t167286) ? t167286 : element(({ Value t167285 = get(K_75538, NM(389), SITE(111816)); element(t167285, get(K_75538, NM(392), SITE(111817))); }), k_75539); });
}
// airboats 84921
Value w12357(const Call& c) { Globals& G = *now_; (void)c;     Value K_75903 = c[0]; Value i_75904 = c[1]; Value T5_75905 = c[2]; 
const Value t168393 = T5_75905; needObject(t168393); Value r_75906 = get(t168393, NM(152), SITE(112467)); Value P15_75907 = ({ const Value t168394[] = {K_75903, i_75904, T5_75905}; call(G.begin_2671, undefined, t168394, uint32_t(3)); }); Value mat5_75908 = ({ const Value t168395[] = {K_75903}; call(G.near6_2424, undefined, t168395, uint32_t(1)); }); Value wood4_75909 = ({ const Value t168396[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_75908, undefined, t168396, uint32_t(1)); });
(void)({ const Value t168397 = P15_75907; ({ const Value t168398[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t168399[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_75908, undefined, t168399, uint32_t(1)); }), Value(false)}; invoke(t168397, NM(501), SITE(112468), t168398, uint32_t(3)); }); });
(void)({ const Value t168400 = P15_75907; ({ const Value t168401[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t168402[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_75908, undefined, t168402, uint32_t(1)); })}; invoke(t168400, NM(107), SITE(112469), t168401, uint32_t(5)); }); });
(void)({ const Value t168403 = P15_75907; ({ const Value t168404[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t168405[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_75908, undefined, t168405, uint32_t(1)); })}; invoke(t168403, NM(260), SITE(112470), t168404, uint32_t(2)); }); });
(void)({ const Value t168406 = P15_75907; ({ const Value t168407[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t168408[] = {K_75903, ({ const Value t168409[] = {Value(1.0)}; call(r_75906, undefined, t168409, uint32_t(1)); })}; call(G.pane3_2426, undefined, t168408, uint32_t(2)); })}; invoke(t168406, NM(107), SITE(112471), t168407, uint32_t(5)); }); });
(void)({ const Value t168410 = P15_75907; ({ const Value t168411[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t168412[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_75908, undefined, t168412, uint32_t(1)); })}; invoke(t168410, NM(107), SITE(112472), t168411, uint32_t(5)); }); });
(void)({ const Value t168413 = P15_75907; ({ const Value t168414[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t168415[] = {K_75903, ({ const Value t168416[] = {Value(2.0)}; call(r_75906, undefined, t168416, uint32_t(1)); })}; call(G.pane3_2426, undefined, t168415, uint32_t(2)); })}; invoke(t168413, NM(107), SITE(112473), t168414, uint32_t(5)); }); });
(void)({ const Value t168417 = P15_75907; ({ const Value t168418[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood4_75909, Value(Jmax(1.4, (0.3 * num(get(P15_75907, NM(250), SITE(112474))))))}; invoke(t168417, NM(261), SITE(112475), t168418, uint32_t(3)); }); });
(void)({ const Value t168419 = P15_75907; ({ const Value t168420[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t168421[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_75908, undefined, t168421, uint32_t(1)); })}; invoke(t168419, NM(107), SITE(112476), t168420, uint32_t(5)); }); });
(void)({ const Value t168422 = P15_75907; ({ const Value t168423[] = {TX(8354), Value(3.0), Value(5.55), Value(0.96), ({ const Value t168424 = K_75903; ({ const Value t168425[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t168424, NM(248), SITE(112477), t168425, uint32_t(1)); }); })}; invoke(t168422, NM(37), SITE(112478), t168423, uint32_t(5)); }); });
(void)({ const Value t168426 = P15_75907; ({ const Value t168427[] = {({ Value t168428 = listed({TX(8355), TX(8356), TX(8357)}); element(t168428, Jmod(num(get(i_75904, NM(131), SITE(112479))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t168429 = K_75903; ({ const Value t168430[] = {G.WHITE16_2660, Value(0.95)}; invoke(t168429, NM(248), SITE(112480), t168430, uint32_t(2)); }); })}; invoke(t168426, NM(37), SITE(112481), t168427, uint32_t(5)); }); });
(void)({ const Value t168431[] = {K_75903, P15_75907, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_2422, NM(71), SITE(112482)), Value(1.2)}; call(G.tube4_2429, undefined, t168431, uint32_t(5)); });
{ double e_75910 = 0.0;
for (; (e_75910 < 2.0); (e_75910 = (e_75910 + 1.0))) {
(void)({ Value t168440 = ({ const Value t168433[] = {K_75903, ({ const Value t168434 = P15_75907; ({ const Value t168435[] = {Value((12.0 + (e_75910 * 9.0)))}; invoke(t168434, NM(108), SITE(112483), t168435, uint32_t(1)); }); }), ({ const Value t168436 = P15_75907; ({ const Value t168437[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t168438 = get(K_75903, NM(148), SITE(112484)); add(t168438, Value(e_75910)); }))))))}; invoke(t168436, NM(256), SITE(112485), t168437, uint32_t(1)); }); }), get(P15_75907, NM(250), SITE(112486)), get(P15_75907, NM(254), SITE(112487))}; call(G.pen5_2427, undefined, t168433, uint32_t(5)); }); f3019(K_75903, t168440, mat5_75908, ({ Value t168439 = get(i_75904, NM(131), SITE(112488)); add(t168439, Value(e_75910)); }), Value(0.0), false); });
} }
(void)({ const Value t168441 = P15_75907; ({ const Value t168442[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood4_75909}; invoke(t168441, NM(107), SITE(112489), t168442, uint32_t(5)); }); });
(void)({ const Value t168443[] = {K_75903, i_75904, Value((num(get(i_75904, NM(133), SITE(112490))) - 4.0)), listed({listed({Value((-12.0)), TX(1338), ({ Value t168444 = G.COATS4_2676; element(t168444, Jmod(num(get(i_75904, NM(131), SITE(112491))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(2098), ({ Value t168445 = G.COATS4_2676; element(t168445, Jmod(double(i32(num(get(i_75904, NM(131), SITE(112492)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2674, undefined, t168443, uint32_t(4)); });
(void)({ const Value t168446[] = {K_75903, P15_75907, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM17_2661}; call(G.lampRow_2482, undefined, t168446, uint32_t(4)); });
return undefined;
}
// dark2 86320
Value w12474(const Call& c) { Globals& G = *now_; (void)c;     Value K_76709 = c[0]; Value a2_76710 = c[1]; 
return ({ const Value t170962 = K_76709; ({ const Value t170963[] = {G.BLACK15_2729, a2_76710}; invoke(t170962, NM(248), SITE(114138), t170963, uint32_t(2)); }); });
}
// bayway 86365
Value w12486(const Call& c) { Globals& G = *now_; (void)c;     Value X_76768 = c[0]; Value z_76769 = c[1]; Value base10_76770 = c[2]; Value k_76771 = c[3]; Value sd_76772 = c[4]; Value w_76773 = c[5]; Value land2_76774 = c[6]; 
Value d_76775 = ({ const Value t171055 = land2_76774; ({ const Value t171056[] = {X_76768, z_76769}; invoke(t171055, NM(321), SITE(114196), t171056, uint32_t(2)); }); }); Value n3_76776 = ({ const Value t171057[] = {sd_76772, k_76771, X_76768, z_76769}; call(G.roll3_2746, undefined, t171057, uint32_t(4)); });
(void)({ const Value t171058 = land2_76774; ({ const Value t171059[] = {X_76768, Value(1000000000.0), Value(0.0)}; invoke(t171058, NM(357), SITE(114197), t171059, uint32_t(3)); }); });
Value end_76777 = ({ const Value t171060[] = {land2_76774, X_76768, Value((46.0 + (34.0 * num(({ const Value t171061[] = {({ const Value t171062[] = {sd_76772, Value(1621.0), Value((num(X_76768) / 520.0))}; call(G.noise_229, undefined, t171062, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_227, undefined, t171061, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_2748, undefined, t171060, uint32_t(4)); });
if (less(z_76769, add(end_76777, Value(14.0)), 0)) {
{
Value h4_76778 = ({ const Value t171063[] = {({ Value t171066 = ({ const Value t171064[] = {Value((num(base10_76770) - 0.5)), Value(Jmax(1.3, (num(base10_76770) - 3.2))), ({ const Value t171065[] = {z_76769, Value(40.0), Value(58.0)}; call(G.ease_227, undefined, t171065, uint32_t(3)); })}; call(G.mix3_225, undefined, t171064, uint32_t(3)); }); add(t171066, Value((0.12 * num(n3_76776)))); }), Value((-5.0)), ({ const Value t171067[] = {z_76769, Value((num(end_76777) - 4.0)), add(end_76777, Value(14.0))}; call(G.ease_227, undefined, t171067, uint32_t(3)); })}; call(G.mix3_225, undefined, t171063, uint32_t(3)); });
return (less(d_76775, Value(0.0), 1) ? Value(Jmin(num(h4_76778), (num(base10_76770) - num(d_76775)))) : h4_76778);
}
}
return Value(((less(z_76769, Value(1500.0), 1) && less(({ const Value t171068[] = {sd_76772, add(k_76771, Value(200.0)), Value((num(X_76768) / ((num(z_76769) * 0.3) + 900.0)))}; call(G.noise_229, undefined, t171068, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_76769))) : (-8.0)));
}
// dominopark 87144
Value w12520(const Call& c) { Globals& G = *now_; (void)c;     Value K_76994 = c[0]; Value i_76995 = c[1]; Value T5_76996 = c[2]; 
Value P15_76997 = ({ const Value t171605[] = {K_76994, i_76995, T5_76996}; call(G.PT3_2736, undefined, t171605, uint32_t(3)); }); Value mat5_76998 = ({ const Value t171606[] = {K_76994}; call(G.near6_2424, undefined, t171606, uint32_t(1)); }); Value post2_76999 = ({ const Value t171607[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_76998, undefined, t171607, uint32_t(1)); }); Value tile_77000 = ({ const Value t171608[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_76998, undefined, t171608, uint32_t(1)); });
(void)({ const Value t171609 = P15_76997; ({ const Value t171610[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t171611[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_76998, undefined, t171611, uint32_t(1)); })}; invoke(t171609, NM(107), SITE(114476), t171610, uint32_t(5)); }); });
(void)({ const Value t171612 = P15_76997; ({ const Value t171613[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t171614[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_76998, undefined, t171614, uint32_t(1)); })}; invoke(t171612, NM(107), SITE(114477), t171613, uint32_t(5)); }); });
(void)({ const Value t171615 = P15_76997; ({ const Value t171616[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t171617[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_76998, undefined, t171617, uint32_t(1)); }), Value(false)}; invoke(t171615, NM(246), SITE(114478), t171616, uint32_t(5)); }); });
(void)({ const Value t171618 = P15_76997; ({ const Value t171619[] = {({ const Value t171620 = global(NM(169), SITE(114479)); ({ const Value t171621[] = {made(SHAPE(12), {Value(10.0)}), Value(function(w12521, "", 2, {}, 2))}; invoke(t171620, NM(125), SITE(114480), t171621, uint32_t(2)); }); }), ({ const Value t171622[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_76998, undefined, t171622, uint32_t(1)); }), Value(1.4)}; invoke(t171618, NM(261), SITE(114481), t171619, uint32_t(3)); }); });
(void)({ const Value t171623 = P15_76997; ({ const Value t171624[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t171625[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_76998, undefined, t171625, uint32_t(1)); })}; invoke(t171623, NM(501), SITE(114482), t171624, uint32_t(2)); }); });
(void)({ const Value t171626 = P15_76997; ({ const Value t171627[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t171628[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_76998, undefined, t171628, uint32_t(1)); }), Value(2.4)}; invoke(t171626, NM(261), SITE(114483), t171627, uint32_t(3)); }); });
{ double e_77006 = 0.0;
for (; (e_77006 < 6.0); (e_77006 = (e_77006 + 1.0))) {
(void)({ const Value t171630 = P15_76997; ({ const Value t171631[] = {listed({listed({Value((2.0 + (e_77006 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_77006 * 2.4))), Value((2.2 + double(i32(e_77006) & i32(1.0)))), Value((4.4 + (e_77006 * 2.4))), Value(0.5)})}), ({ const Value t171632[] = {({ Value t171633 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(134.0), Value(162.0), Value(112.0)})}); element(t171633, double(i32(e_77006) & i32(1.0))); })}; call(mat5_76998, undefined, t171632, uint32_t(1)); }), Value(false)}; invoke(t171630, NM(501), SITE(114484), t171631, uint32_t(3)); }); });
} }
for (Walk t171634(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t171634.next();) { Value a2_77007 = t171634.now();
(void)({ const Value t171635 = P15_76997; ({ const Value t171636[] = {listed({listed({listed({a2_77007, Value(0.3)}), listed({a2_77007, Value(4.0)})})}), post2_76999, Value(Jmax(1.6, (0.34 * num(get(P15_76997, NM(250), SITE(114485))))))}; invoke(t171635, NM(261), SITE(114486), t171636, uint32_t(3)); }); });
}
(void)({ const Value t171637 = P15_76997; ({ const Value t171638[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile_77000}; invoke(t171637, NM(260), SITE(114487), t171638, uint32_t(2)); }); });
if (less(get(P15_76997, NM(250), SITE(114488)), Value(3.0), 1)) {
(void)({ const Value t171639 = P15_76997; ({ const Value t171640[] = {({ const Value t171641 = global(NM(169), SITE(114489)); ({ const Value t171642[] = {made(SHAPE(12), {Value(27.0)}), Value(function(w12522, "", 2, {}, 2))}; invoke(t171641, NM(125), SITE(114490), t171642, uint32_t(2)); }); }), ({ const Value t171643[] = {K_76994, Value(0.14)}; call(G.dark2_2737, undefined, t171643, uint32_t(2)); }), Value(0.8)}; invoke(t171639, NM(261), SITE(114491), t171640, uint32_t(3)); }); });
}
double H6_77001 = 58.4; bool on13_77002 = ((less(get(get(K_76994, NM(146), SITE(114492)), NM(147), SITE(114493)), Value(8.0), 1) && less(get(get(K_76994, NM(146), SITE(114494)), NM(147), SITE(114495)), Value(21.0), 0)) && less(get(get(K_76994, NM(145), SITE(114496)), NM(128), SITE(114497)), Value(0.4), 0));
{ double e_77010 = 0.0;
for (; (e_77010 < 5.0); (e_77010 = (e_77010 + 1.0))) {
{
double a2_77011 = ((-16.0) + (e_77010 * 8.0));
(void)({ const Value t171645 = P15_76997; ({ const Value t171646[] = {Value((a2_77011 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t171647[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_76998, undefined, t171647, uint32_t(1)); })}; invoke(t171645, NM(107), SITE(114498), t171646, uint32_t(5)); }); });
(void)({ const Value t171648 = P15_76997; ({ const Value t171649[] = {listed({listed({listed({Value(a2_77011), Value(0.2)}), listed({Value(a2_77011), Value(0.9)})})}), post2_76999, Value(2.0)}; invoke(t171648, NM(261), SITE(114499), t171649, uint32_t(3)); }); });
if (on13_77002) {
{
(void)({ const Value t171650[] = {K_76994, P15_76997, Value((num(add(get(i_76995, NM(77), SITE(114500)), Value(a2_77011))) - 1.15)), Value(H6_77001), ({ Obj* t171651 = object(6); copyInto(t171651, ({ const Value t171652 = K_76994; ({ const Value t171653[] = {({ Value t171654 = get(i_76995, NM(131), SITE(114501)); add(t171654, Value((e_77010 * 4.0))); })}; invoke(t171652, NM(368), SITE(114502), t171653, uint32_t(1)); }); })); t171651->put(NM(138), TX(921)); t171651->put(NM(567), TX(985)); t171651->put(NM(139), Value(1.0)); t171651->put(NM(98), Value(double(i32(e_77010) & i32(1.0)))); t171651->put(NM(99), TX(8456)); Value{t171651}; })}; call(G.folkAt_2742, undefined, t171650, uint32_t(5)); });
(void)({ const Value t171655[] = {K_76994, P15_76997, add(add(get(i_76995, NM(77), SITE(114503)), Value(a2_77011)), Value(1.15)), Value(H6_77001), ({ Obj* t171656 = object(6); copyInto(t171656, ({ const Value t171657 = K_76994; ({ const Value t171658[] = {add(({ Value t171659 = get(i_76995, NM(131), SITE(114504)); add(t171659, Value((e_77010 * 4.0))); }), Value(1.0))}; invoke(t171657, NM(368), SITE(114505), t171658, uint32_t(1)); }); })); t171656->put(NM(138), TX(921)); t171656->put(NM(567), TX(985)); t171656->put(NM(139), Value((-1.0))); t171656->put(NM(98), Value(1.0)); t171656->put(NM(99), TX(7886)); Value{t171656}; })}; call(G.folkAt_2742, undefined, t171655, uint32_t(5)); });
if (truthy(Jmod(e_77010, 2.0))) {
(void)({ const Value t171660[] = {K_76994, P15_76997, add(add(get(i_76995, NM(77), SITE(114506)), Value(a2_77011)), Value(2.6)), Value((H6_77001 + 0.4)), ({ Obj* t171661 = object(2); copyInto(t171661, ({ const Value t171662 = K_76994; ({ const Value t171663[] = {add(({ Value t171664 = get(i_76995, NM(131), SITE(114507)); add(t171664, Value((e_77010 * 4.0))); }), Value(2.0))}; invoke(t171662, NM(368), SITE(114508), t171663, uint32_t(1)); }); })); t171661->put(NM(139), Value((-1.0))); Value{t171661}; })}; call(G.folkAt_2742, undefined, t171660, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t171665 = P15_76997; ({ const Value t171666[] = {TX(8457), Value(0.0), Value(4.5), Value(0.8), ({ const Value t171667 = K_76994; ({ const Value t171668[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t171667, NM(248), SITE(114509), t171668, uint32_t(2)); }); })}; invoke(t171665, NM(37), SITE(114510), t171666, uint32_t(5)); }); });
(void)({ const Value t171669[] = {K_76994, P15_76997, ({ const Value t171670 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t171671[] = {Value(function(w12523, "", 1, {}, 2))}; invoke(t171670, NM(16), SITE(114511), t171671, uint32_t(1)); }); }), G.WARM18_2728, Value(1.0), Value(3.0)}; call(G.lampRow_2482, undefined, t171669, uint32_t(6)); });
return undefined;
}
// species 89224
Value w12720(const Call& c) { (void)c;     Value r_78120 = c[0]; 
return (less(r_78120, Value(0.5), 0) ? listed({TX(2091), Value(10.0), Value(15.0)}) : (less(r_78120, Value(0.8), 0) ? listed({TX(2090), Value(7.0), Value(11.0)}) : listed({TX(2092), Value(7.0), Value(10.0)})));
}
// reach4 89816
Value w12770(const Call& c) { (void)c;     Value v_78213 = c[0]; Value t175127 = c[1]; if (t175127.undef()) t175127 = Value(0.0); Value a2_78214 = t175127; 
Value u_78215 = add(v_78213, Value((Jmax(0.0, num(a2_78214)) * 0.8)));
return Value(({ double t175128 = ((num(u_78215) * 1.42) + 7.0); Jmax(t175128, Jmin(13.0, ((num(u_78215) * 3.0) + 6.0))); }));
}
// css3 90155
Value w12795(const Call& c) { (void)c;     Value q2_78326 = c[0]; Value t175297 = c[1]; if (t175297.undef()) t175297 = Value(1.0); Value a2_78327 = t175297; 
return glue({TX(89), Value(double(i32(num(element(q2_78326, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_78326, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_78326, 2.0))) | i32(0.0))), TX(1), (less(a2_78327, Value(0.004), 0) ? Value(0.0) : ({ const Value t175298 = Value(num(a2_78327)); ({ const Value t175299[] = {Value(3.0)}; invoke(t175298, NM(189), SITE(116566), t175299, uint32_t(1)); }); })), TX(21)});
}
// r 90369
Value f12815(double i_78432, Value sd_78430) { Globals& G = *now_; 
return ({ const Value t175492[] = {sd_78430, Value(61.0), Value(i_78432)}; call(G.hash_228, undefined, t175492, uint32_t(3)); });
}
// still5 92219
Value w12986(const Call& c) { (void)c;     Value K_79188 = c[0]; Value Q4_79189 = c[1]; Value name_79190 = c[2]; Value f3_79191 = c[3]; Value X_79192 = c[4]; Value z_79193 = c[5]; Value i_79194 = c[6]; Value w_79195 = c[7]; Value h4_79196 = c[8]; 
double v_79197 = Jmod(std::fabs(num(i_79194)), 3.0);
(void)({ const Value t177141 = K_79188; ({ const Value t177142[] = {TX(2150), made(SHAPE(1913), {glue({TX(8622), name_79190, TX(529), Value(v_79197)}), w_79195, Value((-0.4)), h4_79196, X_79192, z_79193, add(({ const Value t177143 = Q4_79189; ({ const Value t177144[] = {X_79192}; invoke(t177143, NM(381), SITE(117570), t177144, uint32_t(1)); }); }), Value(0.3)), Value(function(w12987, "paint", 1, {f3_79191, z_79193, Value(v_79197), name_79190}, 2))})}; invoke(t177141, NM(1619), SITE(117571), t177142, uint32_t(2)); }); });
return undefined;
}
// function 95698
Value w13163(const Call& c) { (void)c;   const double R4_80004 = num(c.fn->held_()[0]);  Value u_80008 = c[0]; 
return listed({listed({Value((num(u_80008) * R4_80004)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// upTo 96281
Value w13216(const Call& c) { Globals& G = *now_; (void)c;     Value z_80360 = c[0]; 
{ double i_80361 = 1.0;
for (; ({ double t180209 = i_80361; less(Value(t180209), lengthOf(G.RISE2_3124, SITE(119394)), 0); }); (i_80361 = (i_80361 + 1.0))) {
if (less(z_80360, element(({ Value t180210 = G.RISE2_3124; element(t180210, i_80361); }), 0.0), 2)) {
{
const Value t180212 = listOf(({ Value t180211 = G.RISE2_3124; element(t180211, (i_80361 - 1.0)); })); Value a2_80362 = element(t180212, 0.0); Value p_80363 = element(t180212, 1.0); const Value t180214 = listOf(({ Value t180213 = G.RISE2_3124; element(t180213, i_80361); })); Value b_80364 = element(t180214, 0.0); Value q2_80365 = element(t180214, 1.0);
return ({ const Value t180215[] = {p_80363, q2_80365, Value(Jmax(0.0, ({ double t180216 = (num(z_80360) - num(a2_80362)); (t180216 / (num(b_80364) - num(a2_80362))); })))}; call(G.mix3_225, undefined, t180215, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// suburb 98129
Value w13360(const Call& c) { Globals& G = *now_; (void)c;     Value K_81073 = c[0]; Value P15_81074 = c[1]; Value r_81075 = c[2]; Value i_81076 = c[3]; Value G17_81077 = c[4]; Value X_81078 = c[5]; 
Value u_81079 = ({ const Value t181367[] = {Value(1.0)}; call(r_81075, undefined, t181367, uint32_t(1)); }); double n3_81080 = ((std::fabs(num(i_81076)) * 4.0) + 7.0);
if (less(u_81079, Value(0.14), 0)) {
(void)({ const Value t181368[] = {K_81073, P15_81074, Value(0.5), Value((num(G17_81077) - 2.0)), Value(n3_81080), X_81078, Value((3.0 + double(i32((num(({ const Value t181369[] = {Value(2.0)}; call(r_81075, undefined, t181369, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_3236, undefined, t181368, uint32_t(7)); });
} else {
if (less(u_81079, Value(0.24), 0)) {
{
(void)f3595(K_81073, P15_81074, 0.4, (num(G17_81077) - 0.8), n3_81080, X_81078);
}
} else {
if (less(u_81079, Value(0.3), 0)) {
{
(void)({ const Value t181370[] = {K_81073, P15_81074, Value(0.0), Value((num(G17_81077) * 0.6)), Value(n3_81080), X_81078}; call(G.oldshop_3238, undefined, t181370, uint32_t(6)); });
(void)f3557(K_81073, P15_81074, Value((num(G17_81077) * 0.68)), Value(n3_81080), MISSING);
}
} else {
{
(void)({ const Value t181371[] = {K_81073, P15_81074, Value(0.4), Value((num(G17_81077) - 0.8)), Value(n3_81080), X_81078}; call(G.villa_3243, undefined, t181371, uint32_t(6)); });
}
}
}
}
return undefined;
}
// brackets 98683
Value w13378(const Call& c) { Globals& G = *now_; (void)c;     Value K_81162 = c[0]; Value P15_81163 = c[1]; Value x_81164 = c[2]; Value w_81165 = c[3]; Value y_81166 = c[4]; Value h4_81167 = c[5]; Value red_81168 = c[6]; 
Value f3_81169 = ({ const Value t181490[] = {K_81162}; call(G.near6_2424, undefined, t181490, uint32_t(1)); });
(void)({ const Value t181491 = P15_81163; ({ const Value t181492[] = {Value(((num(x_81164) - (num(w_81165) / 2.0)) - 0.5)), y_81166, add(w_81165, Value(1.0)), h4_81167, ({ const Value t181493[] = {(truthy(red_81168) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_81169, undefined, t181493, uint32_t(1)); })}; invoke(t181491, NM(107), SITE(119952), t181492, uint32_t(5)); }); });
if (less(get(P15_81163, NM(250), SITE(119953)), Value(3.0), 0)) {
return undefined;
}
Value l_81170 = Value(array()); double n3_81171 = Jmax(4.0, Jround((num(w_81165) / 1.6)));
{ double e_81172 = 0.0;
for (; (e_81172 <= n3_81171); (e_81172 = (e_81172 + 1.0))) {
{
double a2_81173 = ({ double t181496 = ((num(x_81164) - (num(w_81165) / 2.0)) - 0.3); (t181496 + (({ double t181495 = e_81172; (t181495 * num(add(w_81165, Value(0.6)))); }) / n3_81171)); });
(void)({ const Value t181497 = l_81170; ({ const Value t181498[] = {listed({listed({Value((a2_81173 - 0.34)), add(y_81166, h4_81167)}), listed({Value((a2_81173 - 0.34)), add(y_81166, Value((num(h4_81167) * 0.5)))}), listed({Value(a2_81173), add(y_81166, Value((num(h4_81167) * 0.1)))}), listed({Value((a2_81173 + 0.34)), add(y_81166, Value((num(h4_81167) * 0.5)))}), listed({Value((a2_81173 + 0.34)), add(y_81166, h4_81167)})})}; invoke(t181497, NM(2), SITE(119954), t181498, uint32_t(1)); }); });
}
} }
(void)({ const Value t181499 = P15_81163; ({ const Value t181500[] = {l_81170, ({ const Value t181501[] = {(truthy(red_81168) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_81169, undefined, t181501, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P15_81163, NM(250), SITE(119955))))))}; invoke(t181499, NM(261), SITE(119956), t181500, uint32_t(3)); }); });
return undefined;
}
// onsenhotel 100108
Value w13440(const Call& c) { Globals& G = *now_; (void)c;     Value K_81651 = c[0]; Value i_81652 = c[1]; Value T5_81653 = c[2]; 
Value P15_81654 = ({ const Value t182788[] = {K_81651, T5_81653}; call(G.at7_3264, undefined, t182788, uint32_t(2)); }); Value f3_81655 = ({ const Value t182789[] = {K_81651}; call(G.near6_2424, undefined, t182789, uint32_t(1)); }); Value s2_81656 = get(i_81652, NM(131), SITE(120615)); const Value t182790 = K_81651; needObject(t182790); Value L3_81657 = get(t182790, NM(186), SITE(120616)); double fl_81658 = (7.0 + double(i32((num(({ const Value t182791 = T5_81653; ({ const Value t182792[] = {Value(1.0)}; invoke(t182791, NM(152), SITE(120617), t182792, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_81659 = (fl_81658 * 3.2);
(void)({ const Value t182793 = P15_81654; ({ const Value t182794[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_81659), ({ const Value t182795[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_81655, undefined, t182795, uint32_t(1)); })}; invoke(t182793, NM(107), SITE(120618), t182794, uint32_t(5)); }); });
{ double e_81660 = 1.0;
for (; (e_81660 < fl_81658); (e_81660 = (e_81660 + 1.0))) {
{
(void)({ const Value t182797 = P15_81654; ({ const Value t182798[] = {Value((-17.3)), Value(((e_81660 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t182799[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_81655, undefined, t182799, uint32_t(1)); }), Value(false)}; invoke(t182797, NM(107), SITE(120619), t182798, uint32_t(6)); }); });
}
} }
(void)({ const Value t182800[] = {K_81651, P15_81654, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_81659 - 4.4)), Value(11.0), Value((fl_81658 - 1.0)), s2_81656, made(SHAPE(557), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_3164, undefined, t182800, uint32_t(10)); });
(void)({ const Value t182801[] = {K_81651, P15_81654, Value(0.0), Value(34.0), Value(h4_81659), Value(2.6), ({ const Value t182802[] = {({ Value t182804 = G.TILE5_3252; element(t182804, ({ const Value t182803[] = {s2_81656, Value(3.0)}; call(G.mod2_3211, undefined, t182803, uint32_t(2)); })); })}; call(f3_81655, undefined, t182802, uint32_t(1)); }), made(SHAPE(1956), {Value(1.2), TX(185)})}; call(G.roof2_3166, undefined, t182801, uint32_t(8)); });
(void)({ const Value t182805[] = {K_81651, P15_81654, Value((-8.0)), Value((h4_81659 - 2.9)), Value(16.0), Value(2.6), ({ Value t182807 = listed({TX(8706), TX(8707), TX(8708), TX(8709)}); element(t182807, ({ const Value t182806[] = {s2_81656, Value(4.0)}; call(G.mod2_3211, undefined, t182806, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(556), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate4_3163, undefined, t182805, uint32_t(9)); });
(void)({ const Value t182808 = P15_81654; ({ const Value t182809[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t182810 = K_81651; ({ const Value t182811[] = {({ const Value t182812 = K_81651; ({ const Value t182813[] = {({ const Value t182814 = L3_81657; ({ const Value t182815[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t182814, NM(282), SITE(120620), t182815, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t182816[] = {K_81651}; call(G.eve3_3157, undefined, t182816, uint32_t(1)); })))))}; invoke(t182812, NM(249), SITE(120621), t182813, uint32_t(3)); }); })}; invoke(t182810, NM(248), SITE(120622), t182811, uint32_t(1)); }); })}; invoke(t182808, NM(107), SITE(120623), t182809, uint32_t(5)); }); });
(void)({ const Value t182817 = P15_81654; ({ const Value t182818[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t182819[] = {element(G.TILE5_3252, 0.0)}; call(f3_81655, undefined, t182819, uint32_t(1)); })}; invoke(t182817, NM(260), SITE(120624), t182818, uint32_t(2)); }); });
(void)({ const Value t182820 = P15_81654; ({ const Value t182821[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t182822[] = {element(G.WOOD4_3253, 1.0)}; call(f3_81655, undefined, t182822, uint32_t(1)); }), Value(2.0)}; invoke(t182820, NM(261), SITE(120625), t182821, uint32_t(3)); }); });
(void)({ const Value t182823[] = {K_81651, P15_81654, Value(13.0), Value((h4_81659 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_81656}; call(G.steam_3206, undefined, t182823, uint32_t(8)); });
(void)({ const Value t182824[] = {K_81651, P15_81654, listed({listed({Value((-20.0)), Value(8.0), TX(2296)}), listed({Value(20.0), Value(7.0), TX(2335)}), listed({Value((-23.0)), Value(6.0), TX(2296)})}), s2_81656}; call(G.trees_3269, undefined, t182824, uint32_t(4)); });
(void)({ const Value t182825[] = {K_81651, Value((num(get(i_81652, NM(77), SITE(120626))) - 11.0)), Value((num(get(i_81652, NM(133), SITE(120627))) - 3.4)), TX(1901), Value(1.0), s2_81656}; call(G.park3_3267, undefined, t182825, uint32_t(6)); });
(void)({ const Value t182826 = K_81651; ({ const Value t182827[] = {add(get(i_81652, NM(77), SITE(120628)), Value(3.0)), Value((num(get(i_81652, NM(133), SITE(120629))) - 0.6)), ({ Obj* t182828 = object(3); copyInto(t182828, ({ const Value t182829 = K_81651; ({ const Value t182830[] = {s2_81656}; invoke(t182829, NM(368), SITE(120630), t182830, uint32_t(1)); }); })); t182828->put(NM(86), TX(8710)); t182828->put(NM(92), TX(8710)); Value{t182828}; })}; invoke(t182826, NM(151), SITE(120631), t182827, uint32_t(3)); }); });
return undefined;
}
// seatorii 100139
Value w13442(const Call& c) { Globals& G = *now_; (void)c;     Value K_81671 = c[0]; Value i_81672 = c[1]; Value T5_81673 = c[2]; 
Value P15_81674 = ({ const Value t182867[] = {K_81671, get(T5_81673, NM(108), SITE(120650)), ({ const Value t182868 = K_81671; ({ const Value t182869[] = {Value(0.0), get(i_81672, NM(133), SITE(120651))}; invoke(t182868, NM(312), SITE(120652), t182869, uint32_t(2)); }); }), get(T5_81673, NM(250), SITE(120653)), get(T5_81673, NM(48), SITE(120654))}; call(G.pen6_3148, undefined, t182867, uint32_t(5)); });
for (Walk t182870(listed({Value((-1.0)), Value(1.0)})); t182870.next();) { Value d_81675 = t182870.now();
(void)({ const Value t182871 = P15_81674; ({ const Value t182872[] = {listed({listed({listed({Value((num(d_81675) * 7.0)), Value(0.0)}), listed({Value((num(d_81675) * 6.1)), Value(6.0)})})}), ({ const Value t182873 = T5_81673; ({ const Value t182874[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t182873, NM(255), SITE(120655), t182874, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P15_81674, NM(250), SITE(120656))))))}; invoke(t182871, NM(261), SITE(120657), t182872, uint32_t(3)); }); });
}
(void)({ const Value t182875[] = {K_81671, P15_81674, Value(0.0), Value(16.0), G.VERM_3142, made(SHAPE(1957), {null, Value(1.0)})}; call(G.torii_3168, undefined, t182875, uint32_t(6)); });
(void)({ const Value t182876[] = {K_81671, P15_81674, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3286, undefined, t182876, uint32_t(4)); });
if (less(({ const Value t182877[] = {K_81671}; call(G.eve3_3157, undefined, t182877, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t182878[] = {K_81671, P15_81674, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_3162, undefined, t182878, uint32_t(8)); });
}
return undefined;
}
// function 100399
Value w13468(const Call& c) { (void)c;     Value __81852 = c[0]; Value e_81853 = c[1]; 
return listed({Value(((-13.0) + ((num(e_81853) * 13.0) / 6.0))), Value(f13467(Value(((-13.0) + ((num(e_81853) * 13.0) / 6.0)))))});
}
// busstop 100911
Value w13517(const Call& c) { Globals& G = *now_; (void)c;     Value K_82143 = c[0]; Value q2_82144 = c[1]; Value T5_82145 = c[2]; 
Value P15_82146 = ({ const Value t184178[] = {K_82143, T5_82145}; call(G.at8_3303, undefined, t184178, uint32_t(2)); }); Value f3_82147 = ({ const Value t184179[] = {K_82143}; call(G.near6_2424, undefined, t184179, uint32_t(1)); }); bool hut8_82148 = (less(({ const Value t184180 = T5_82145; ({ const Value t184181[] = {Value(1.0)}; invoke(t184180, NM(152), SITE(121341), t184181, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_82144, NM(133), SITE(121342)), Value(52.0), 0));
(void)({ const Value t184182 = P15_82146; ({ const Value t184183[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t184184[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_82147, undefined, t184184, uint32_t(1)); })}; invoke(t184182, NM(260), SITE(121343), t184183, uint32_t(2)); }); });
(void)({ const Value t184185 = P15_82146; ({ const Value t184186[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t184187[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_82147, undefined, t184187, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_82146, NM(250), SITE(121344))))))}; invoke(t184185, NM(261), SITE(121345), t184186, uint32_t(3)); }); });
(void)({ const Value t184188 = P15_82146; ({ const Value t184189[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t184190[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_82147, undefined, t184190, uint32_t(1)); })}; invoke(t184188, NM(246), SITE(121346), t184189, uint32_t(4)); }); });
(void)({ const Value t184191 = P15_82146; ({ const Value t184192[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t184193[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_82147, undefined, t184193, uint32_t(1)); }), Value(false)}; invoke(t184191, NM(246), SITE(121347), t184192, uint32_t(5)); }); });
(void)({ const Value t184194 = P15_82146; ({ const Value t184195[] = {TX(8735), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t184196[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_82147, undefined, t184196, uint32_t(1)); })}; invoke(t184194, NM(37), SITE(121348), t184195, uint32_t(5)); }); });
(void)({ const Value t184197 = P15_82146; ({ const Value t184198[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t184199[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_82147, undefined, t184199, uint32_t(1)); })}; invoke(t184197, NM(107), SITE(121349), t184198, uint32_t(5)); }); });
if (hut8_82148) {
{
(void)({ const Value t184200 = P15_82146; ({ const Value t184201[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t184202[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_82147, undefined, t184202, uint32_t(1)); })}; invoke(t184200, NM(107), SITE(121350), t184201, uint32_t(5)); }); });
(void)({ const Value t184203 = P15_82146; ({ const Value t184204[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t184205[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_82147, undefined, t184205, uint32_t(1)); }), Value(false)}; invoke(t184203, NM(107), SITE(121351), t184204, uint32_t(6)); }); });
(void)({ const Value t184206 = P15_82146; ({ const Value t184207[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t184208[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_82147, undefined, t184208, uint32_t(1)); })}; invoke(t184206, NM(107), SITE(121352), t184207, uint32_t(5)); }); });
(void)({ const Value t184209 = P15_82146; ({ const Value t184210[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t184211[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_82147, undefined, t184211, uint32_t(1)); })}; invoke(t184209, NM(260), SITE(121353), t184210, uint32_t(2)); }); });
}
} else {
(void)({ const Value t184212 = P15_82146; ({ const Value t184213[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t184214[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_82147, undefined, t184214, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P15_82146, NM(250), SITE(121354))))))}; invoke(t184212, NM(261), SITE(121355), t184213, uint32_t(3)); }); });
}
Value t_82149 = ({ const Value t184215[] = {K_82143}; call(G.hourOf_3146, undefined, t184215, uint32_t(1)); });
if (((less(t_82149, Value(5.5), 1) && less(t_82149, Value(22.0), 0)) && less(({ const Value t184216 = T5_82145; ({ const Value t184217[] = {Value(2.0)}; invoke(t184216, NM(152), SITE(121356), t184217, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t184218 = K_82143; ({ const Value t184219[] = {add(get(q2_82144, NM(77), SITE(121357)), Value(0.4)), Value((num(get(q2_82144, NM(133), SITE(121358))) - 0.1)), ({ Obj* t184220 = object(3); copyInto(t184220, ({ const Value t184221 = K_82143; ({ const Value t184222[] = {get(q2_82144, NM(135), SITE(121359))}; invoke(t184221, NM(368), SITE(121360), t184222, uint32_t(1)); }); })); t184220->put(NM(138), TX(921)); t184220->put(NM(139), Value((-1.0))); Value{t184220}; })}; invoke(t184218, NM(151), SITE(121361), t184219, uint32_t(3)); }); });
}
return undefined;
}
// granny 100980
Value w13527(const Call& c) { Globals& G = *now_; (void)c;     Value K_82200 = c[0]; Value q2_82201 = c[1]; Value T5_82202 = c[2]; 
(void)({ const Value t184347[] = {K_82200, get(q2_82201, NM(77), SITE(121443)), get(q2_82201, NM(133), SITE(121444)), get(q2_82201, NM(135), SITE(121445)), Value(30.0), Value(0.5), Value(object()), Value(function(w13528, "", 3, {K_82200, q2_82201, T5_82202}, 2))}; call(G.goes_3268, undefined, t184347, uint32_t(8)); });
return undefined;
}
// postbox 101311
Value w13561(const Call& c) { Globals& G = *now_; (void)c;     Value K_82454 = c[0]; Value q2_82455 = c[1]; Value T5_82456 = c[2]; 
Value P15_82457 = ({ const Value t185141[] = {K_82454, T5_82456}; call(G.at8_3303, undefined, t185141, uint32_t(2)); }); Value f3_82458 = ({ const Value t185142[] = {K_82454}; call(G.near6_2424, undefined, t185142, uint32_t(1)); }); Value old3_82459 = ({ const bool t185149 = less(({ const Value t185143 = T5_82456; ({ const Value t185144[] = {Value(1.0)}; invoke(t185143, NM(152), SITE(121910), t185144, uint32_t(1)); }); }), Value(0.4), 0); t185149 ? Value(t185149) : ({ const Value t185145 = listed({TX(1387), TX(179), TX(2334)}); ({ const Value t185146[] = {get(get(({ const Value t185147 = get(K_82454, NM(144), SITE(121911)); ({ const Value t185148[] = {get(q2_82455, NM(77), SITE(121912))}; invoke(t185147, NM(112), SITE(121913), t185148, uint32_t(1)); }); }), NM(115), SITE(121914)), NM(116), SITE(121915))}; invoke(t185145, NM(292), SITE(121916), t185146, uint32_t(1)); }); }); });
(void)({ const Value t185150 = T5_82456; ({ const Value t185151[] = {get(T5_82456, NM(7), SITE(121917)), get(T5_82456, NM(8), SITE(121918)), Value(0.4)}; invoke(t185150, NM(330), SITE(121919), t185151, uint32_t(3)); }); });
if (truthy(old3_82459)) {
{
(void)({ const Value t185152 = P15_82457; ({ const Value t185153[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t185154[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_82458, undefined, t185154, uint32_t(1)); })}; invoke(t185152, NM(107), SITE(121920), t185153, uint32_t(5)); }); });
(void)({ const Value t185155 = P15_82457; ({ const Value t185156[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t185157[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_82458, undefined, t185157, uint32_t(1)); })}; invoke(t185155, NM(107), SITE(121921), t185156, uint32_t(5)); }); });
(void)({ const Value t185158 = P15_82457; ({ const Value t185159[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t185160[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_82458, undefined, t185160, uint32_t(1)); })}; invoke(t185158, NM(501), SITE(121922), t185159, uint32_t(2)); }); });
(void)({ const Value t185161 = P15_82457; ({ const Value t185162[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t185163[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_82458, undefined, t185163, uint32_t(1)); }), Value(false)}; invoke(t185161, NM(107), SITE(121923), t185162, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t185164 = P15_82457; ({ const Value t185165[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t185166[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_82458, undefined, t185166, uint32_t(1)); })}; invoke(t185164, NM(107), SITE(121924), t185165, uint32_t(5)); }); });
(void)({ const Value t185167 = P15_82457; ({ const Value t185168[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t185169[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_82458, undefined, t185169, uint32_t(1)); })}; invoke(t185167, NM(107), SITE(121925), t185168, uint32_t(5)); }); });
(void)({ const Value t185170 = P15_82457; ({ const Value t185171[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t185172[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_82458, undefined, t185172, uint32_t(1)); }), Value(false)}; invoke(t185170, NM(107), SITE(121926), t185171, uint32_t(6)); }); });
}
}
(void)({ const Value t185173 = P15_82457; ({ const Value t185174[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t185175[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_82458, undefined, t185175, uint32_t(1)); }), Value(1.0)}; invoke(t185173, NM(261), SITE(121927), t185174, uint32_t(3)); }); });
return undefined;
}
// species 102568
Value w13681(const Call& c) { (void)c;     Value r_83074 = c[0]; 
return (less(r_83074, Value(0.36), 0) ? listed({TX(2372), Value(10.0), Value(18.0)}) : (less(r_83074, Value(0.56), 0) ? listed({TX(8661), Value(8.0), Value(13.0)}) : (less(r_83074, Value(0.74), 0) ? listed({TX(2355), Value(5.0), Value(8.0)}) : (less(r_83074, Value(0.88), 0) ? listed({TX(2398), Value(3.0), Value(5.0)}) : listed({TX(8660), Value(6.0), Value(11.0)})))));
}
// reset 102983
Value w13695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83093 = c[0]; 
(void)({ const Value t186637 = construct(global(NM(412), SITE(122698)), nullptr, uint32_t(0)); set(self, NM(2556), t186637, SITE(122699)); t186637; });
(void)({ const Value t186638 = construct(global(NM(412), SITE(122700)), nullptr, uint32_t(0)); set(self, NM(3135), t186638, SITE(122701)); t186638; });
(void)({ const double t186640 = ({ double t186639 = std::floor((num(s2_83093) / G.STEP9_3381)); (t186639 * G.STEP9_3381); }); set(self, NM(123), Value(t186640), SITE(122702)); t186640; });
Value a2_83094 = ({ const Value t186641 = self; ({ const Value t186642[] = {get(self, NM(123), SITE(122703))}; invoke(t186641, NM(3136), SITE(122704), t186642, uint32_t(1)); }); });
(void)({ const double t186643 = 1.0; set(self, NM(140), Value(t186643), SITE(122705)); t186643; });
(void)({ const double t186644 = 0.0; set(self, NM(250), Value(t186644), SITE(122706)); t186644; });
(void)({ const double t186645 = G.BLOCK2_3382; set(self, NM(137), Value(t186645), SITE(122707)); t186645; });
double N8_83095 = (G.BLOCK2_3382 * 2.0);
(void)({ const Value t186647 = ({ const Value t186646[] = {Value(N8_83095)}; construct(global(NM(440), SITE(122708)), t186646, uint32_t(1)); }); set(self, NM(108), t186647, SITE(122709)); t186647; });
(void)({ const Value t186649 = ({ const Value t186648[] = {Value(N8_83095)}; construct(global(NM(440), SITE(122710)), t186648, uint32_t(1)); }); set(self, NM(653), t186649, SITE(122711)); t186649; });
(void)({ const Value t186651 = ({ const Value t186650[] = {Value(N8_83095)}; construct(global(NM(440), SITE(122712)), t186650, uint32_t(1)); }); set(self, NM(1411), t186651, SITE(122713)); t186651; });
(void)({ const Value t186653 = ({ const Value t186652[] = {Value(N8_83095)}; construct(global(NM(440), SITE(122714)), t186652, uint32_t(1)); }); set(self, NM(1016), t186653, SITE(122715)); t186653; });
(void)({ Value t186655 = get(self, NM(1411), SITE(122716)); ({ const Value t186654 = a2_83094; put(t186655, get(self, NM(137), SITE(122717)), t186654); t186654; }); });
return undefined;
}
// noon2 103273
Value w13734(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_83225 = c.fn->held_()[0]; const Value at15_83192 = c.fn->held_()[1]; Box* notes_83200 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out10_83220 = c.fn->held_()[3]; Box* m3_83197 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_83221 = num(c.fn->held_()[5]); const double TW_83215 = num(c.fn->held_()[6]); const double kx2_83217 = num(c.fn->held_()[7]); const double oy_83222 = num(c.fn->held_()[8]); const double TH2_83216 = num(c.fn->held_()[9]); const double ky2_83218 = num(c.fn->held_()[10]); Box* form2_83226 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_83291 = get(self, NM(127), SITE(123021));
(void)({ const double t187009 = 12.5; set(self, NM(127), Value(t187009), SITE(123022)); t187009; });
{ Finally fin_187010([&] {
(void)({ const Value t187011 = h5_83291; set(self, NM(127), t187011, SITE(123023)); t187011; });
});
{
(void)call(go4_83225, undefined, nullptr, uint32_t(0));
(void)(form2_83226->v = ({ const Value t187012 = at15_83192; ({ const Value t187013[] = {made(SHAPE(1978), {notes_83200->v, out10_83220, m3_83197->v, Value(((-ox_83221) / num(m3_83197->v))), Value((((TW_83215 / kx2_83217) - ox_83221) / num(m3_83197->v))), Value((oy_83222 / num(m3_83197->v))), Value(((oy_83222 - (TH2_83216 / ky2_83218)) / num(m3_83197->v)))})}; invoke(t187012, NM(1299), SITE(123024), t187013, uint32_t(1)); }); }));
}
}
return undefined;
}
// function 103418
Value w13749(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_83344 = c.fn->held_()[0]; const double n3_83346 = num(c.fn->held_()[1]); const double z_83345 = num(c.fn->held_()[2]); const Value q2_83343 = c.fn->held_()[3]; const double high4_83348 = num(c.fn->held_()[4]); const double k_83349 = num(c.fn->held_()[5]);  Value K_83352 = c[0]; 
(void)eraseName(c2_83344, NM(305));
Value land2_83353 = get(K_83352, NM(78), SITE(123142)); Value keep4_83354 = get(land2_83353, NM(926), SITE(123143)); Value slot_83355 = element(get(K_83352, NM(1392), SITE(123144)), n3_83346); double i0_83356 = Jround((num(get(K_83352, NM(77), SITE(123145))) / num(slot_83355))); Value id_83357 = ({ const Value t187135[] = {Value(512.0)}; construct(global(NM(1311), SITE(123146)), t187135, uint32_t(1)); }); Value v_83358 = ({ const Value t187137 = ({ const Value t187136[] = {Value(512.0)}; construct(global(NM(169), SITE(123147)), t187136, uint32_t(1)); }); ({ const Value t187138[] = {null}; invoke(t187137, NM(176), SITE(123148), t187138, uint32_t(1)); }); });
{ double i_83370 = (i0_83356 - 256.0);
for (; (i_83370 < (i0_83356 + 256.0)); (i_83370 = (i_83370 + 1.0))) {
(void)({ double t187141 = double(i32(i_83370) & i32(511.0)); ({ const double t187140 = i_83370; put(id_83357, Value(t187141), Value(t187140)); t187140; }); });
} }
Value H6_83359 = ({ const Value t187142 = land2_83353; ({ const Value t187143[] = {get(K_83352, NM(77), SITE(123149)), Value(z_83345)}; invoke(t187142, NM(53), SITE(123150), t187143, uint32_t(2)); }); });
(void)({ const Value t187144 = made(SHAPE(1981), {get(K_83352, NM(77), SITE(123151)), H6_83359, get(q2_83343, NM(64), SITE(123152)), Value(high4_83348), Value((num(add(get(q2_83343, NM(946), SITE(123153)), Value(0.5))) / 4.0)), get(q2_83343, NM(371), SITE(123154))}); put(v_83358, Value(double(i32(i0_83356) & i32(511.0))), t187144); t187144; });
(void)({ const Value t187147 = ({ const Value t187145 = get(K_83352, NM(653), SITE(123155)); ({ const Value t187146[] = {Value(function(w13750, "", 0, {id_83357, v_83358}, 2))}; invoke(t187145, NM(16), SITE(123156), t187146, uint32_t(1)); }); }); set(land2_83353, NM(926), t187147, SITE(123157)); t187147; });
Value x_83360 = ({ const Value t187148 = K_83352; ({ const Value t187149[] = {get(K_83352, NM(77), SITE(123158)), Value(z_83345)}; invoke(t187148, NM(311), SITE(123159), t187149, uint32_t(2)); }); }); Value y_83361 = add(({ const Value t187150 = K_83352; ({ const Value t187151[] = {H6_83359, Value(z_83345)}; invoke(t187150, NM(312), SITE(123160), t187151, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t187152 = c2_83344; ({ const Value t187153[] = {Value(k_83349), Value(0.0), Value(0.0), Value(k_83349), Value(({ double t187154 = (G.TREE_3390 / 2.0); (t187154 - (num(x_83360) * k_83349)); })), Value(({ double t187155 = (G.TREE_3390 * 0.97); (t187155 - (num(y_83361) * k_83349)); }))}; invoke(t187152, NM(1069), SITE(123161), t187153, uint32_t(6)); }); });
Value L3_83362 = get(K_83352, NM(186), SITE(123162)); Value P15_83363 = get(L3_83362, NM(282), SITE(123163)); Value Q4_83364 = get(L3_83362, NM(219), SITE(123164)); Value S37_83365 = get(L3_83362, NM(330), SITE(123165)); Value W9_83366 = ({ const Value t187156[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; call(P15_83363, undefined, t187156, uint32_t(1)); });
(void)({ const Value t187157 = Value(function(w13753, "", 1, {}, 2)); set(L3_83362, NM(282), t187157, SITE(123166)); t187157; });
(void)({ const Value t187158 = Value(function(w13754, "", 1, {Q4_83364, W9_83366}, 2)); set(L3_83362, NM(219), t187158, SITE(123167)); t187158; });
(void)({ const Value t187159 = Value(function(w13755, "", 1, {S37_83365, W9_83366}, 2)); set(L3_83362, NM(330), t187159, SITE(123168)); t187159; });
Value faces3_83368 = ({ const Value t187161 = ({ Value t187160 = get(K_83352, NM(290), SITE(123169)); element(t187160, get(q2_83343, NM(64), SITE(123170))); }); truthy(t187161) ? t187161 : Value(array()); }); Value as_83369 = ({ const Value t187162 = faces3_83368; invoke(t187162, NM(226), SITE(123171), nullptr, uint32_t(0)); });
(void)({ const Value t187163 = as_83369; ({ const Value t187164[] = {Value(function(w13756, "", 2, {faces3_83368}, 2))}; invoke(t187163, NM(21), SITE(123172), t187164, uint32_t(1)); }); });
{ Finally fin_187165([&] {
(void)({ const Value t187166 = as_83369; ({ const Value t187167[] = {Value(function(w13757, "", 2, {faces3_83368}, 2))}; invoke(t187166, NM(21), SITE(123173), t187167, uint32_t(1)); }); });
(void)({ const Value t187168 = keep4_83354; set(land2_83353, NM(926), t187168, SITE(123174)); t187168; });
(void)({ const Value t187169 = P15_83363; set(L3_83362, NM(282), t187169, SITE(123175)); t187169; });
(void)({ const Value t187170 = Q4_83364; set(L3_83362, NM(219), t187170, SITE(123176)); t187170; });
(void)({ const Value t187171 = S37_83365; set(L3_83362, NM(330), t187171, SITE(123177)); t187171; });
});
{
(void)({ const Value t187172 = K_83352; ({ const Value t187173[] = {Value(n3_83346), Value(z_83345)}; invoke(t187172, NM(234), SITE(123178), t187173, uint32_t(2)); }); });
}
}
return Value(1.0);
}
// b 104782
Value f13816(Value v_83658, Value d_83659, Value a2_83627, Value m3_83629, double y2_83655) { 
return ({ const Value t187568[] = {add(m3_83629, element(v_83658, 0.0)), element(v_83658, 1.0), add(Value(y2_83655), d_83659)}; call(a2_83627, undefined, t187568, uint32_t(3)); });
}
// at15 104836
Value f13825(Value x_83746, Value o2_83747, Value d_83748, Value a2_83728, Value m3_83730, Value S37_83731) { if (missing(d_83748)) d_83748 = Value(0.0); 
return ({ const Value t187769[] = {add(m3_83730, x_83746), o2_83747, add(({ const Value t187770 = S37_83731; ({ const Value t187771[] = {x_83746, o2_83747}; invoke(t187770, NM(197), SITE(123510), t187771, uint32_t(2)); }); }), d_83748)}; call(a2_83728, undefined, t187769, uint32_t(3)); });
}
// line 105374
Value w13861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_83948 = c[0]; 
Value l_83949 = ({ const Value t188056 = get(self, NM(250), SITE(123633)); ({ const Value t188057[] = {get(g_83948, NM(77), SITE(123634))}; invoke(t188056, NM(191), SITE(123635), t188057, uint32_t(1)); }); });
if (truthy(l_83949)) {
return l_83949;
}
Value F6_83950 = ({ Value t188058 = G.LINES_3513; element(t188058, get(g_83948, NM(110), SITE(123636))); }); Value c2_83951 = get(self, NM(154), SITE(123637)); Value z_83952 = ({ const Value t188059 = self; ({ const Value t188060[] = {g_83948, F6_83950}; invoke(t188059, NM(3151), SITE(123638), t188060, uint32_t(2)); }); }); double lat2_83953 = (30.0 - num(z_83952)); double n3_83954 = std::ceil(({ Value t188061 = add(get(F6_83950, NM(360), SITE(123639)), Value(100.0)); (num(t188061) / G.GAP2_3514); })); Value G17_83955 = Value(array()); Value top3_83956 = Value(array()); Value S37_83957 = Value(array());
{ double e_83963 = (-n3_83954);
for (; (e_83963 <= n3_83954); (e_83963 = (e_83963 + 1.0))) {
{
Value X_83964 = ({ Value t188064 = get(g_83948, NM(77), SITE(123640)); add(t188064, Value(({ double t188063 = e_83963; (t188063 * G.GAP2_3514); }))); });
(void)({ const Value t188065 = G17_83955; ({ const Value t188066[] = {({ const Value t188067 = self; ({ const Value t188068[] = {X_83964, Value(lat2_83953)}; invoke(t188067, NM(381), SITE(123641), t188068, uint32_t(2)); }); })}; invoke(t188065, NM(2), SITE(123642), t188066, uint32_t(1)); }); });
if (truthy(({ const Value t188069 = lengthOf(S37_83957, SITE(123643)); !truthy(t188069) ? t188069 : Value(double(i32(e_83963) & i32(1.0))); }))) {
(void)({ const Value t188070 = S37_83957; ({ const Value t188071[] = {element(S37_83957, (num(lengthOf(S37_83957, SITE(123644))) - 1.0))}; invoke(t188070, NM(2), SITE(123645), t188071, uint32_t(1)); }); });
} else {
{
Value eye4_83965 = add(({ const Value t188072 = get(c2_83951, NM(4), SITE(123646)); ({ const Value t188073[] = {X_83964}; invoke(t188072, NM(40), SITE(123647), t188073, uint32_t(1)); }); }), Value(2.0));
double t_83966 = (-9.0);
for (Walk t188074(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t188074.next();) { Value u_83967 = t188074.now();
(void)(t_83966 = ({ double t188077 = t_83966; Jmax(t188077, ((num(({ const Value t188075 = self; ({ const Value t188076[] = {X_83964, Value((lat2_83953 * num(u_83967)))}; invoke(t188075, NM(381), SITE(123648), t188076, uint32_t(2)); }); })) - num(eye4_83965)) / num(u_83967))); }));
}
(void)({ const Value t188078 = S37_83957; ({ const Value t188079[] = {add(add(eye4_83965, Value(t_83966)), Value(1.0))}; invoke(t188078, NM(2), SITE(123649), t188079, uint32_t(1)); }); });
}
}
}
} }
Value N8_83958 = lengthOf(G17_83955, SITE(123650)); double d_83959 = ({ Value t188080 = get(F6_83950, NM(3152), SITE(123651)); (num(t188080) * G.GAP2_3514); }); double most_83961 = (truthy(get(F6_83950, NM(92), SITE(123652))) ? 14.0 : 17.0);
{ double i_83972 = 0.0;
for (; less(Value(i_83972), N8_83958, 0); (i_83972 = (i_83972 + 1.0))) {
(void)({ const Value t188082 = top3_83956; ({ const Value t188083[] = {Value(({ Value t188086 = element(G17_83955, i_83972); Jmax(num(t188086), ({ double t188085 = ({ Value t188084 = element(S37_83957, i_83972); (num(t188084) - num(get(F6_83950, NM(665), SITE(123653)))); }); Jmin(t188085, (f13862(Value(i_83972), G17_83955) + most_83961)); })); }))}; invoke(t188082, NM(2), SITE(123654), t188083, uint32_t(1)); }); });
} }
{ double i_83973 = 1.0;
for (; less(Value(i_83973), N8_83958, 0); (i_83973 = (i_83973 + 1.0))) {
(void)({ double t188090 = i_83973; ({ const double t188089 = ({ Value t188088 = element(top3_83956, i_83973); Jmax(num(t188088), (num(element(top3_83956, (i_83973 - 1.0))) - d_83959)); }); put(top3_83956, Value(t188090), Value(t188089)); t188089; }); });
} }
{ double i_83974 = (num(N8_83958) - 2.0);
for (; (i_83974 >= 0.0); (i_83974 = (i_83974 - 1.0))) {
(void)({ double t188094 = i_83974; ({ const double t188093 = ({ Value t188092 = element(top3_83956, i_83974); Jmax(num(t188092), (num(element(top3_83956, (i_83974 + 1.0))) - d_83959)); }); put(top3_83956, Value(t188094), Value(t188093)); t188093; }); });
} }
Value H6_83962 = ({ const Value t188095 = G17_83955; ({ const Value t188096[] = {Value(function(w13863, "", 2, {top3_83956, Value(most_83961), G17_83955}, 2))}; invoke(t188095, NM(16), SITE(123655), t188096, uint32_t(1)); }); });
{ double r_83977 = 0.0;
for (; (r_83977 < 6.0); (r_83977 = (r_83977 + 1.0))) {
{ double i_83978 = 1.0;
for (; ({ double t188099 = i_83978; (t188099 < (num(N8_83958) - 1.0)); }); (i_83978 = (i_83978 + 1.0))) {
(void)({ Value t188106 = H6_83962; double t188107 = i_83978; ({ const double t188105 = (num(({ Value t188104 = ({ Value t188102 = ({ Value t188100 = H6_83962; element(t188100, (i_83978 - 1.0)); }); add(t188102, Value((2.0 * num(({ Value t188101 = H6_83962; element(t188101, i_83978); }))))); }); add(t188104, ({ Value t188103 = H6_83962; element(t188103, (i_83978 + 1.0)); })); })) / 4.0); put(t188106, Value(t188107), Value(t188105)); t188105; }); });
} }
} }
(void)(H6_83962 = ({ const Value t188108 = H6_83962; ({ const Value t188109[] = {Value(function(w13864, "", 2, {G17_83955, F6_83950}, 2))}; invoke(t188108, NM(16), SITE(123656), t188109, uint32_t(1)); }); }));
(void)(l_83949 = ({ Obj* t188110 = object(9); copyInto(t188110, F6_83950); t188110->put(NM(110), get(g_83948, NM(110), SITE(123657))); t188110->put(NM(77), get(g_83948, NM(77), SITE(123658))); t188110->put(NM(133), z_83952); t188110->put(NM(131), get(g_83948, NM(131), SITE(123659))); t188110->put(NM(410), Value(lat2_83953)); t188110->put(NM(140), Value(n3_83954)); t188110->put(NM(215), H6_83962); t188110->put(NM(441), G17_83955); Value{t188110}; }));
if (less(get(get(self, NM(250), SITE(123660)), NM(192), SITE(123661)), Value(40.0), 1)) {
(void)({ const Value t188111 = get(self, NM(250), SITE(123662)); invoke(t188111, NM(193), SITE(123663), nullptr, uint32_t(0)); });
}
(void)({ const Value t188112 = get(self, NM(250), SITE(123664)); ({ const Value t188113[] = {get(g_83948, NM(77), SITE(123665)), l_83949}; invoke(t188112, NM(194), SITE(123666), t188113, uint32_t(2)); }); });
return l_83949;
}
// r 105540
Value f13889(Value n3_84131, Value i_84132, Value l_84123) { Globals& G = *now_; if (missing(i_84132)) i_84132 = Value(0.0); 
return ({ const Value t188347[] = {get(l_84123, NM(131), SITE(123863)), n3_84131, i_84132}; call(G.hash_228, undefined, t188347, uint32_t(3)); });
}
Value w13889(const Call& c) { (void)c; const Value l_84123 = c.fn->held_()[0]; return Value(f13889(c[0], c[1], l_84123)); }
// place9 105540
Value f13890(double X_84133, Value h4_84124, Value l_84123, double end_84129, Value T5_84118, Value o_84128, Value E2_84119) { Globals& G = *now_; 
double k_84134 = std::floor((X_84133 / 100.0)); Value H6_84135 = ({ const Value t188348 = h4_84124; ({ const Value t188349[] = {Value(k_84134)}; invoke(t188348, NM(191), SITE(123864), t188349, uint32_t(1)); }); });
if ((!truthy(H6_84135) || (std::fabs((X_84133 - num(get(l_84123, NM(77), SITE(123865))))) > end_84129))) {
return null;
}
double u_84136 = ((X_84133 - (k_84134 * 100.0)) / G.PACE2_3516); double i_84137 = Jmin((num(lengthOf(H6_84135, SITE(123866))) - 2.0), std::floor(u_84136)); Value p_84138 = ({ const Value t188350 = T5_84118; ({ const Value t188351[] = {Value(X_84133), Value(object())}; invoke(t188350, NM(53), SITE(123867), t188351, uint32_t(2)); }); }); Value b_84139 = ({ const Value t188352[] = {({ Obj* t188353 = object(2); copyInto(t188353, p_84138); copyInto(t188353, ({ const Value t188354 = T5_84118; ({ const Value t188355[] = {Value(X_84133), Value(object())}; invoke(t188354, NM(1009), SITE(123868), t188355, uint32_t(2)); }); })); Value{t188353}; }), o_84128}; call(G.bow2_3387, undefined, t188352, uint32_t(2)); });
return listed({Value(({ Value t188357 = ({ Value t188356 = get(p_84138, NM(7), SITE(123869)); add(t188356, Value((std::cos(num(get(p_84138, NM(120), SITE(123870)))) * num(b_84139)))); }); (num(t188357) - num(element(E2_84119, 0.0))); })), Value(({ Value t188359 = add(({ const Value t188358[] = {element(H6_84135, i_84137), element(H6_84135, (i_84137 + 1.0)), Value((u_84136 - i_84137))}; call(G.mix3_225, undefined, t188358, uint32_t(3)); }), Value(0.16)); (num(t188359) - num(element(E2_84119, 1.0))); })), Value(({ Value t188361 = ({ Value t188360 = get(p_84138, NM(133), SITE(123871)); add(t188360, Value((std::sin(num(get(p_84138, NM(120), SITE(123872)))) * num(b_84139)))); }); (num(t188361) - num(element(E2_84119, 2.0))); }))});
}
// trolley 106728
Value w13948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84486 = c[0]; Value d_84487 = c[1]; 
(void)({ const Value t188783 = self; ({ const Value t188784[] = {X_84486, d_84487}; invoke(t188783, NM(53), SITE(124102), t188784, uint32_t(2)); }); });
Value c2_84488 = listed({Value(156.0), Value(162.0), Value(164.0)});
{ double i_84489 = 0.0;
for (; (i_84489 < 6.0); (i_84489 = (i_84489 + 1.0))) {
(void)({ const Value t188786 = self; ({ const Value t188787[] = {add(X_84486, Value((i_84489 * 0.15))), Value((0.5 - (0.015 * i_84489))), d_84487, add(X_84486, Value((i_84489 * 0.17))), Value(0.95), d_84487, Value(0.015), c2_84488}; invoke(t188786, NM(603), SITE(124103), t188787, uint32_t(8)); }); });
} }
for (Walk t188788(listed({Value(0.5), Value(0.65), Value(0.8), Value(0.95)})); t188788.next();) { Value y_84490 = t188788.now();
{
(void)({ const Value t188789 = self; ({ const Value t188790[] = {X_84486, y_84490, d_84487, add(X_84486, Value(0.88)), y_84490, d_84487, Value(0.018), c2_84488}; invoke(t188789, NM(603), SITE(124104), t188790, uint32_t(8)); }); });
(void)({ const Value t188791 = self; ({ const Value t188792[] = {X_84486, y_84490, add(d_84487, Value(0.5)), add(X_84486, Value(0.88)), y_84490, add(d_84487, Value(0.5)), Value(0.018), ({ const Value t188793[] = {c2_84488, Value(0.8)}; call(G.dim8_3568, undefined, t188793, uint32_t(2)); })}; invoke(t188791, NM(603), SITE(124105), t188792, uint32_t(8)); }); });
}
}
(void)({ const Value t188794 = self; ({ const Value t188795[] = {X_84486, Value(0.22), d_84487, add(X_84486, Value(0.85)), Value(0.22), d_84487, Value(0.025), c2_84488}; invoke(t188794, NM(603), SITE(124106), t188795, uint32_t(8)); }); });
(void)({ const Value t188796 = self; ({ const Value t188797[] = {X_84486, Value(0.22), d_84487, add(X_84486, Value(0.1)), Value(0.5), d_84487, Value(0.025), c2_84488}; invoke(t188796, NM(603), SITE(124107), t188797, uint32_t(8)); }); });
(void)({ const Value t188798 = self; ({ const Value t188799[] = {Value((num(X_84486) - 0.22)), Value(1.0), d_84487, X_84486, Value(0.92), d_84487, Value(0.03), listed({Value(160.0), Value(62.0), Value(50.0)})}; invoke(t188798, NM(603), SITE(124108), t188799, uint32_t(8)); }); });
for (Walk t188800(listed({Value(0.05), Value(0.8)})); t188800.next();) { Value q2_84491 = t188800.now();
(void)({ const Value t188801 = self; ({ const Value t188802[] = {add(X_84486, q2_84491), Value(0.07), Value(0.07), d_84487, get(G.C2_3569, NM(779), SITE(124109))}; invoke(t188801, NM(246), SITE(124110), t188802, uint32_t(5)); }); });
}
return undefined;
}
// ball 106908
Value w13972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84643 = c[0]; Value y_84644 = c[1]; Value d_84645 = c[2]; Value r_84646 = c[3]; Value c2_84647 = c[4]; Value t189076 = c[5]; if (t189076.undef()) t189076 = Value(0.82); Value flat11_84648 = t189076; 
if (!truthy(get(self, NM(1747), SITE(124253)))) {
{
double a2_84651 = (std::sin(({ double t189077 = (num(X_84643) * 7.0); (t189077 + (num(y_84644) * 3.0)); })) * 0.5);
(void)({ const Value t189078 = self; ({ const Value t189079[] = {X_84643, y_84644, Value((num(r_84646) * 0.9)), d_84645, ({ const Value t189080[] = {c2_84647, Value(0.8)}; call(G.dim8_3568, undefined, t189080, uint32_t(2)); })}; invoke(t189078, NM(246), SITE(124254), t189079, uint32_t(5)); }); });
for (Walk t189081(listed({Value(0.2), Value(1.9), Value(3.3)})); t189081.next();) { Value t_84652 = t189081.now();
(void)({ const Value t189082 = self; ({ const Value t189083[] = {add(X_84643, Value(((std::cos(num(add(t_84652, Value(a2_84651)))) * num(r_84646)) * 0.55))), add(y_84644, Value((((std::sin(num(add(t_84652, Value(a2_84651)))) * num(r_84646)) * 0.5) * num(flat11_84648)))), Value((num(r_84646) * 0.52)), Value((num(d_84645) - 0.01)), ({ const Value t189084[] = {c2_84647, Value(0.88)}; call(G.dim8_3568, undefined, t189084, uint32_t(2)); })}; invoke(t189082, NM(246), SITE(124255), t189083, uint32_t(5)); }); });
}
(void)({ const Value t189085 = self; ({ const Value t189086[] = {add(X_84643, Value((num(r_84646) * 0.12))), add(y_84644, Value(((num(r_84646) * 0.34) * num(flat11_84648)))), Value((num(r_84646) * 0.5)), Value((num(d_84645) - 0.02)), ({ const Value t189087[] = {c2_84647, Value(1.1)}; call(G.dim8_3568, undefined, t189087, uint32_t(2)); })}; invoke(t189085, NM(246), SITE(124256), t189086, uint32_t(5)); }); });
return undefined;
}
}
Value R4_84649 = listed({listed({Value(0.62), Value((-0.74))}), listed({Value(1.0), Value((-0.1))}), listed({Value(0.82), Value(0.52)}), listed({Value(0.1), Value(0.96)})}); double n3_84650 = 7.0;
{ double k_84653 = 0.0;
for (; (k_84653 < 3.0); (k_84653 = (k_84653 + 1.0))) {
{ double i_84654 = 0.0;
for (; (i_84654 < n3_84650); (i_84654 = (i_84654 + 1.0))) {
{
double a2_84655 = (((({ double t189090 = i_84654; (t189090 + (k_84653 * 0.5)); }) / n3_84650) * M_PI) * 2.0); double b_84656 = (a2_84655 + ((M_PI * 2.0) / n3_84650)); Value P15_84657 = Value(function(w13973, "P15", 2, {X_84643, r_84646, y_84644, flat11_84648, d_84645}, 2));
(void)({ const Value t189091 = self; ({ const Value t189092[] = {listed({({ const Value t189093[] = {element(R4_84649, k_84653), Value(a2_84655)}; call(P15_84657, undefined, t189093, uint32_t(2)); }), ({ const Value t189094[] = {element(R4_84649, k_84653), Value(b_84656)}; call(P15_84657, undefined, t189094, uint32_t(2)); }), ({ const Value t189095[] = {element(R4_84649, (k_84653 + 1.0)), Value(b_84656)}; call(P15_84657, undefined, t189095, uint32_t(2)); }), ({ const Value t189096[] = {element(R4_84649, (k_84653 + 1.0)), Value(a2_84655)}; call(P15_84657, undefined, t189096, uint32_t(2)); })}), ({ const Value t189097[] = {c2_84647, Value(({ Value t189099 = ({ Value t189098 = listed({Value(0.66), Value(0.86), Value(1.08)}); element(t189098, k_84653); }); (num(t189099) * (1.0 + (0.09 * std::sin(num(add(Value((i_84654 * 2.4)), X_84643)))))); }))}; call(G.dim8_3568, undefined, t189097, uint32_t(2)); }), Value(3.0), Value(((k_84653 == 2.0) ? 1.0 : 0.0))}; invoke(t189091, NM(674), SITE(124257), t189092, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// blk 107361
Value f14012(Value X02_84981, Value X12_84982, double d0_84983, double d1_84984, double y02_84985, double y12_84986, Value c2_84987, Value top3_84988, Value K_84962) { Globals& G = *now_; 
(void)({ const Value t189803 = K_84962; ({ const Value t189804[] = {X02_84981, X12_84982, Value(y02_84985), Value(y12_84986), Value(d0_84983), ({ const Value t189805[] = {c2_84987, Value(0.92)}; call(G.dim8_3568, undefined, t189805, uint32_t(2)); })}; invoke(t189803, NM(356), SITE(124567), t189804, uint32_t(6)); }); });
(void)({ const Value t189806 = K_84962; ({ const Value t189807[] = {X02_84981, Value(d0_84983), Value(d1_84984), Value(y02_84985), Value(y12_84986), ({ const Value t189808[] = {c2_84987, Value(0.74)}; call(G.dim8_3568, undefined, t189808, uint32_t(2)); })}; invoke(t189806, NM(109), SITE(124568), t189807, uint32_t(6)); }); });
if (truthy(top3_84988)) {
(void)({ const Value t189809 = K_84962; ({ const Value t189810[] = {X02_84981, X12_84982, Value(d0_84983), Value(d1_84984), Value(y12_84986), Value(y12_84986), ({ const Value t189811[] = {c2_84987, Value(1.06)}; call(G.dim8_3568, undefined, t189811, uint32_t(2)); })}; invoke(t189809, NM(434), SITE(124569), t189810, uint32_t(7)); }); });
}
return undefined;
}
// up 107497
Value w14037(const Call& c) { (void)c;      
return TX(8858);
}
// function 108756
Value w14095(const Call& c) { (void)c;     Value q2_85436 = c[0]; 
return get(q2_85436, NM(504), SITE(125341));
}
// function 109665
Value w14166(const Call& c) { (void)c;     Value q2_85761 = c[0]; 
return made(SHAPE(478), {get(q2_85761, NM(120), SITE(125796)), get(q2_85761, NM(121), SITE(125797))});
}
// function 109863
Value w14216(const Call& c) { (void)c;     Value f3_85985 = c[0]; 
return add(get(f3_85985, NM(1703), SITE(126057)), Value(0.8));
}
// function 110151
Value w14279(const Call& c) { (void)c;   const double l_86379 = num(c.fn->held_()[0]);  Value v_86380 = c[0]; 
return Value((num(v_86380) / l_86379));
}
// function 110308
Value w14328(const Call& c) { (void)c;   const Value o_86612 = c.fn->held_()[0]; const Value e_86616 = c.fn->held_()[1];  Value f3_86618 = c[0]; 
return add(({ const Value t193158[] = {f3_86618}; call(o_86612, undefined, t193158, uint32_t(1)); }), e_86616);
}
// constructor 110510
Value w14385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_86871 = c[0]; Value id_86872 = c[1]; Value q2_86873 = c[2]; 
(void)({ const Value t193458 = M7_86871; set(self, NM(1324), t193458, SITE(126747)); t193458; });
(void)({ const Value t193459 = id_86872; set(self, NM(49), t193459, SITE(126748)); t193459; });
(void)({ const Value t193460 = q2_86873; set(self, NM(581), t193460, SITE(126749)); t193460; });
(void)({ const double t193461 = 0.0; set(self, NM(3189), Value(t193461), SITE(126750)); t193461; });
(void)({ const double t193462 = 0.0; set(self, NM(140), Value(t193462), SITE(126751)); t193462; });
(void)({ const bool t193463 = false; set(self, NM(1934), Value(t193463), SITE(126752)); t193463; });
(void)({ const Value t193464 = null; set(self, NM(147), t193464, SITE(126753)); t193464; });
(void)({ const Value t193465 = null; set(self, NM(887), t193465, SITE(126754)); t193465; });
(void)({ const double t193466 = G.SHEET2_3648; set(self, NM(3200), Value(t193466), SITE(126755)); t193466; });
(void)({ const double t193467 = G.SHEET2_3648; set(self, NM(3201), Value(t193467), SITE(126756)); t193467; });
return self;
}
// mid22 111381
Value w14461(const Call& c) { (void)c;     Value l_87252 = c[0]; 
return ({ Value t194087 = ({ const Value t194085 = ({ const Value t194084 = l_87252; invoke(t194084, NM(226), SITE(127343), nullptr, uint32_t(0)); }); ({ const Value t194086[] = {Value(function(w14462, "", 2, {}, 2))}; invoke(t194085, NM(67), SITE(127344), t194086, uint32_t(1)); }); }); element(t194087, double(i32(num(lengthOf(l_87252, SITE(127345)))) >> (u32(1.0) & 31))); });
}
// now 114379
Value w14590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87634 = c[0]; 
return (equal(Value(kindOf(q2_87634)), TX(115)) ? ({ const Value t195063[] = {get(self, NM(348), SITE(128056))}; call(q2_87634, undefined, t195063, uint32_t(1)); }) : q2_87634);
}
// yardOf 114874
Value f14672(Value X2_88130, Value z_88131, Value fine_88017, Value side7_88081, Value stops2_88035, Value town2_88034) { 
return ({ const Value t196218 = ({ const Value t196215 = ({ const Value t196211 = fine_88017; !truthy(t196211) ? t196211 : Value(less(z_88131, Value(62.0), 0)); }); !truthy(t196215) ? t196215 : Value(!truthy(({ const bool t196214 = less(side7_88081, Value(0.0), 1); !t196214 ? Value(t196214) : ({ const Value t196212 = stops2_88035; ({ const Value t196213[] = {Value(function(w14673, "", 1, {X2_88130}, 2))}; invoke(t196212, NM(55), SITE(129074), t196213, uint32_t(1)); }); }); }))); }); !truthy(t196218) ? t196218 : ({ const Value t196216 = town2_88034; ({ const Value t196217[] = {Value(function(w14674, "", 1, {X2_88130}, 2))}; invoke(t196216, NM(55), SITE(129075), t196217, uint32_t(1)); }); }); });
}
Value w14672(const Call& c) { (void)c; const Value fine_88017 = c.fn->held_()[0]; const Value side7_88081 = c.fn->held_()[1]; const Value stops2_88035 = c.fn->held_()[2]; const Value town2_88034 = c.fn->held_()[3]; return Value(f14672(c[0], c[1], fine_88017, side7_88081, stops2_88035, town2_88034)); }
// fence 115318
Value w14764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_88504 = c[0]; Value at15_88505 = c[1]; Value out10_88506 = c[2]; 
Value a2_88507 = get(out10_88506, NM(77), SITE(129554)); Value b_88508 = add(a2_88507, get(out10_88506, NM(58), SITE(129555))); Value E2_88509 = get(self, NM(109), SITE(129556)); Value WALL6_88510 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols2_88512 = construct(global(NM(412), SITE(129557)), nullptr, uint32_t(0)); Value C6_88513 = Value(function(w14767, "C6", 1, {cols2_88512, out10_88506, self}, 2));
for (Walk t196766(listed({Value((-1.0)), Value(1.0)})); t196766.next();) { Value side7_88525 = t196766.now();
{
Value runs5_88526 = ({ Arr* t196767 = array(1); spread(t196767, ({ const Value t196768 = E2_88509; ({ const Value t196769[] = {Value((num(a2_88507) - 32.0)), add(b_88508, Value(32.0)), side7_88525}; invoke(t196768, NM(1476), SITE(129558), t196769, uint32_t(3)); }); })); Value{t196767}; }); Value bri_88527 = ({ const Value t196770 = get(out10_88506, NM(74), SITE(129559)); ({ const Value t196771[] = {Value(function(w14769, "", 1, {}, 2))}; invoke(t196770, NM(52), SITE(129560), t196771, uint32_t(1)); }); }); Value steel_88528 = ({ const Value t196772 = runs5_88526; ({ const Value t196773[] = {Value(function(w14770, "", 1, {}, 2))}; invoke(t196772, NM(52), SITE(129561), t196773, uint32_t(1)); }); });
for (Walk t196774(bri_88527); t196774.next();) { Value i_88531 = t196774.now();
for (Walk t196775(listed({listed({get(i_88531, NM(77), SITE(129562)), Value((-1.0))}), listed({get(i_88531, NM(75), SITE(129563)), Value(1.0)})})); t196775.next();) { const Value t196776 = listOf(t196775.now()); Value s2_88532 = element(t196776, 0.0); Value d_88533 = element(t196776, 1.0);
{
Value f3_88534 = add(s2_88532, Value((num(d_88533) * 16.0)));
if (((!truthy(({ const Value t196777 = steel_88528; ({ const Value t196778[] = {Value(function(w14771, "", 1, {d_88533, s2_88532}, 2))}; invoke(t196777, NM(55), SITE(129564), t196778, uint32_t(1)); }); })) && !truthy(({ const Value t196779 = bri_88527; ({ const Value t196780[] = {Value(function(w14772, "", 1, {i_88531, s2_88532, f3_88534}, 2))}; invoke(t196779, NM(55), SITE(129565), t196780, uint32_t(1)); }); }))) && !truthy(({ const Value t196781 = get(out10_88506, NM(74), SITE(129566)); ({ const Value t196782[] = {Value(function(w14773, "", 1, {s2_88532, f3_88534}, 2))}; invoke(t196781, NM(55), SITE(129567), t196782, uint32_t(1)); }); })))) {
(void)({ const Value t196783 = runs5_88526; ({ const Value t196784[] = {made(SHAPE(2063), {Value(Jmin(num(s2_88532), num(f3_88534))), Value(Jmax(num(s2_88532), num(f3_88534))), Value(0.0), Value(1.0), Value(function(w14774, "up", 1, {s2_88532}, 2))})}; invoke(t196783, NM(2), SITE(129568), t196784, uint32_t(1)); }); });
}
}
}
}
for (Walk t196785(runs5_88526); t196785.next();) { Value g_88539 = t196785.now();
{
Box* ga_88540 = box(get(g_88539, NM(120), SITE(129569))); Box* gb_88541 = box(get(g_88539, NM(121), SITE(129570)));
Value to_88542 = (equal(get(g_88539, NM(56), SITE(129573)), Value(2.0)) ? Value(array()) : ({ const Value t196786 = get(out10_88506, NM(74), SITE(129571)); ({ const Value t196787[] = {Value(function(w14775, "", 1, {}, 2))}; invoke(t196786, NM(52), SITE(129572), t196787, uint32_t(1)); }); }));
for (Walk t196788(to_88542); t196788.next();) { Value i_88551 = t196788.now();
{
if ((({ Value t196789 = get(i_88551, NM(77), SITE(129574)); less(t196789, Value((num(gb_88541->v) - 1.0)), 3); }) && ({ Value t196790 = get(i_88551, NM(77), SITE(129575)); less(t196790, add(gb_88541->v, Value(32.0)), 0); }))) {
(void)(gb_88541->v = get(i_88551, NM(77), SITE(129576)));
}
if ((({ Value t196791 = get(i_88551, NM(75), SITE(129577)); less(t196791, add(ga_88540->v, Value(1.0)), 2); }) && ({ Value t196792 = get(i_88551, NM(75), SITE(129578)); less(t196792, Value((num(ga_88540->v) - 32.0)), 1); }))) {
(void)(ga_88540->v = get(i_88551, NM(75), SITE(129579)));
}
}
}
double x02_88543 = Jmax(num(ga_88540->v), num(a2_88507)); double x12_88544 = Jmin(num(gb_88541->v), num(b_88508));
if (((x12_88544 - x02_88543) < 0.5)) {
continue;
}
Value o_88546 = Value(function(w14777, "o", 1, {to_88542, side7_88525, self}, 2)); Value l_88549 = f14768(x02_88543, x12_88544, 10.0);
if (equal(get(g_88539, NM(56), SITE(129580)), Value(2.0))) {
{
{ Box* X_88564 = box(Value((std::ceil(((x02_88543 + 0.9) / 5.0)) * 5.0)));
for (bool t196793 = false;; t196793 = true) { if (t196793) { X_88564 = box(X_88564->v); (void)(X_88564->v = add(X_88564->v, Value(5.0)));
 } if (!less(X_88564->v, Value(x12_88544), 0)) break;
if (((({ Value t196794 = add(X_88564->v, Value(1.7)); less(t196794, get(g_88539, NM(121), SITE(129581)), 0); }) && !truthy(({ const Value t196795 = bri_88527; ({ const Value t196796[] = {Value(function(w14780, "", 1, {Value(reinterpret_cast<uint64_t>(X_88564), 0)}, 2))}; invoke(t196795, NM(55), SITE(129582), t196796, uint32_t(1)); }); }))) && !truthy(({ const Value t196797 = runs5_88526; ({ const Value t196798[] = {Value(function(w14781, "", 1, {Value(reinterpret_cast<uint64_t>(X_88564), 0)}, 2))}; invoke(t196797, NM(55), SITE(129583), t196798, uint32_t(1)); }); })))) {
{
Value p_88567 = ({ const Value t196799[] = {X_88564->v}; call(C6_88513, undefined, t196799, uint32_t(1)); });
(void)({ const Value t196800 = self; ({ const Value t196801[] = {L3_88504, p_88567, at15_88505, ({ const Value t196802[] = {p_88567}; call(o_88546, undefined, t196802, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t196803 = self; ({ const Value t196804[] = {WALL6_88510, Value(0.6)}; invoke(t196803, NM(296), SITE(129584), t196804, uint32_t(2)); }); })}; invoke(t196800, NM(913), SITE(129585), t196801, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_88568 = 0.0;
for (; ({ double t196806 = (i_88568 + 1.0); less(Value(t196806), lengthOf(l_88549, SITE(129586)), 0); }); (i_88568 = (i_88568 + 1.0))) {
{
Value A3_88569 = element(l_88549, i_88568); Value B13_88570 = element(l_88549, (i_88568 + 1.0));
if (equal(get(g_88539, NM(56), SITE(129587)), Value(1.0))) {
{
Value f3_88577 = Value(function(w14783, "f3", 1, {C6_88513, o_88546, self}, 2)); Value fa_88578 = ({ const Value t196807[] = {A3_88569}; call(f3_88577, undefined, t196807, uint32_t(1)); }); Value fb2_88579 = ({ const Value t196808[] = {B13_88570}; call(f3_88577, undefined, t196808, uint32_t(1)); });
if ((Jmin(num(fa_88578), num(fb2_88579)) < (-0.2))) {
(void)({ const Value t196809 = L3_88504; ({ const Value t196810[] = {f14779(A3_88569, 0.0, fa_88578, C6_88513, at15_88505, o_88546, side7_88525, gb_88541, g_88539, ga_88540, to_88542), f14779(B13_88570, 0.0, fb2_88579, C6_88513, at15_88505, o_88546, side7_88525, gb_88541, g_88539, ga_88540, to_88542), f14779(B13_88570, 0.0, Value((-0.1)), C6_88513, at15_88505, o_88546, side7_88525, gb_88541, g_88539, ga_88540, to_88542), f14779(A3_88569, 0.0, Value((-0.1)), C6_88513, at15_88505, o_88546, side7_88525, gb_88541, g_88539, ga_88540, to_88542), f14765(WALL6_88510, 0.86), Value(3.0)}; invoke(t196809, NM(1650), SITE(129588), t196810, uint32_t(6)); }); });
}
(void)f14782((-0.1), 0.78, f14765(WALL6_88510, 0.92), MISSING, MISSING, L3_88504, A3_88569, B13_88570, C6_88513, at15_88505, o_88546, side7_88525, gb_88541, g_88539, ga_88540, to_88542);
(void)f14782(0.78, 0.78, ({ const Value t196811 = self; ({ const Value t196812[] = {f14765(WALL6_88510, 1.06), Value(0.9)}; invoke(t196811, NM(296), SITE(129589), t196812, uint32_t(2)); }); }), 0.0, 0.42, L3_88504, A3_88569, B13_88570, C6_88513, at15_88505, o_88546, side7_88525, gb_88541, g_88539, ga_88540, to_88542);
(void)f14782(0.78, (-0.6), f14765(WALL6_88510, 0.7), 0.42, MISSING, L3_88504, A3_88569, B13_88570, C6_88513, at15_88505, o_88546, side7_88525, gb_88541, g_88539, ga_88540, to_88542);
}
} else {
{
(void)f14782(0.44, 0.74, G.STEEL8_3846, MISSING, MISSING, L3_88504, A3_88569, B13_88570, C6_88513, at15_88505, o_88546, side7_88525, gb_88541, g_88539, ga_88540, to_88542);
(void)f14782(0.74, 0.77, G.WHITE29_3848, MISSING, MISSING, L3_88504, A3_88569, B13_88570, C6_88513, at15_88505, o_88546, side7_88525, gb_88541, g_88539, ga_88540, to_88542);
}
}
}
} }
if (!truthy(get(g_88539, NM(56), SITE(129590)))) {
{ double X_88582 = (std::ceil((x02_88543 / 5.0)) * 5.0);
for (; (X_88582 < x12_88544); (void)(X_88582 = (X_88582 + 5.0))) {
{
Value p_88583 = ({ const Value t196814[] = {Value(X_88582)}; call(C6_88513, undefined, t196814, uint32_t(1)); }); Value u_88584 = f14776(Value(X_88582), gb_88541, g_88539, ga_88540);
if (less(u_88584, Value(0.15), 1)) {
{
double b2_88585 = Jmin((-0.5), (num(({ const Value t196815 = self; ({ const Value t196816[] = {p_88583, ({ Value t196818 = ({ const Value t196817[] = {p_88583}; call(o_88546, undefined, t196817, uint32_t(1)); }); add(t196818, Value((num(side7_88525) * 0.06))); })}; invoke(t196815, NM(2223), SITE(129591), t196816, uint32_t(2)); }); })) - 0.15));
(void)({ const Value t196819 = self; ({ const Value t196820[] = {L3_88504, p_88583, at15_88505, ({ Value t196822 = ({ const Value t196821[] = {p_88583}; call(o_88546, undefined, t196821, uint32_t(1)); }); add(t196822, Value((num(side7_88525) * 0.06))); }), Value(0.1), Value((((0.5 + f14778(Value(X_88582), g_88539, to_88542)) * num(u_88584)) - b2_88585)), Value(0.1), G.POLE4_3847, Value(b2_88585)}; invoke(t196819, NM(913), SITE(129592), t196820, uint32_t(9)); }); });
}
}
}
} }
}
}
}
if (truthy(({ const Value t196823 = E2_88509; ({ const Value t196824[] = {add(a2_88507, Value(1.0))}; invoke(t196823, NM(1520), SITE(129593), t196824, uint32_t(1)); }); }))) {
{
Value ch2_88586 = ({ const Value t196825 = get(self, NM(4), SITE(129594)); ({ const Value t196826[] = {add(a2_88507, Value(1.0))}; invoke(t196825, NM(112), SITE(129595), t196826, uint32_t(1)); }); }); Value m3_88587 = (less(side7_88525, Value(0.0), 1) ? ({ Value t196827 = get(ch2_88586, NM(123), SITE(129596)); add(t196827, get(ch2_88586, NM(75), SITE(129597))); }) : Value(0.0)); Value l_88588 = (less(side7_88525, Value(0.0), 0) ? ({ const Value t196828 = get(self, NM(146), SITE(129598)); ({ const Value t196829[] = {a2_88507, b_88508}; invoke(t196828, NM(1702), SITE(129599), t196829, uint32_t(2)); }); }) : ({ const Value t196830 = get(self, NM(146), SITE(129600)); ({ const Value t196831[] = {Value((num(m3_88587) - num(b_88508))), Value((num(m3_88587) - num(a2_88507)))}; invoke(t196830, NM(1702), SITE(129601), t196831, uint32_t(2)); }); }));
for (Walk t196832(l_88588); t196832.next();) { Value q2_88589 = t196832.now();
{
Value X_88590 = (less(side7_88525, Value(0.0), 0) ? get(q2_88589, NM(77), SITE(129602)) : Value((num(m3_88587) - num(get(q2_88589, NM(77), SITE(129603))))));
if (truthy(({ const Value t196841 = ({ const Value t196838 = ({ const Value t196837 = ({ const Value t196836 = ({ const Value t196833 = get(q2_88589, NM(1409), SITE(129604)); truthy(t196833) ? t196833 : Value(less(get(q2_88589, NM(133), SITE(129605)), Value(46.0), 0)); }); truthy(t196836) ? t196836 : Value(!truthy(({ const Value t196834 = E2_88509; ({ const Value t196835[] = {get(q2_88589, NM(64), SITE(129606))}; invoke(t196834, NM(1415), SITE(129607), t196835, uint32_t(1)); }); }))); }); truthy(t196837) ? t196837 : Value(less(X_88590, a2_88507, 0)); }); truthy(t196838) ? t196838 : Value(less(X_88590, b_88508, 3)); }); truthy(t196841) ? t196841 : Value(!truthy(({ const Value t196839 = E2_88509; ({ const Value t196840[] = {X_88590, get(q2_88589, NM(133), SITE(129608)), side7_88525}; invoke(t196839, NM(1459), SITE(129609), t196840, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_88591 = ({ const Value t196842 = self; ({ const Value t196843[] = {X_88590, out10_88506}; invoke(t196842, NM(188), SITE(129610), t196843, uint32_t(2)); }); }); Value e_88592 = (less(side7_88525, Value(0.0), 0) ? get(p_88591, NM(1688), SITE(129611)) : get(p_88591, NM(1703), SITE(129612))); double o1_88593 = (less(side7_88525, Value(0.0), 0) ? ((num(get(q2_88589, NM(133), SITE(129613))) - 30.0) + 2.0) : ((num(({ Value t196844 = get(p_88591, NM(1689), SITE(129614)); add(t196844, get(q2_88589, NM(133), SITE(129615))); })) - 35.6) + 2.0)); Value col_88594 = ({ const Value t196845 = self; ({ const Value t196846[] = {({ const Value t196847[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t196848 = self; ({ const Value t196849[] = {X_88590, Value(56.0), Value(0.0), side7_88525}; invoke(t196848, NM(1693), SITE(129616), t196849, uint32_t(4)); }); }), NM(154), SITE(129617)), Value(0.4)}; call(G.mixc11_3845, undefined, t196847, uint32_t(3)); }), Value(0.6)}; invoke(t196845, NM(296), SITE(129618), t196846, uint32_t(2)); }); }); Value P15_88595 = Value(function(w14784, "P15", 2, {e_88592, X_88590, out10_88506, at15_88505, side7_88525, self}, 2));
{ double o_88600 = (num(e_88592) - 0.05);
for (; (o_88600 < o1_88593); (void)(o_88600 = (o_88600 + 2.5))) {
{
double u_88601 = Jmin(o1_88593, (o_88600 + 2.5));
for (Walk t196851(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t196851.next();) { const Value t196852 = listOf(t196851.now()); Value d0_88602 = element(t196852, 0.0); Value d1_88603 = element(t196852, 1.0);
{
Value s0_88604 = (less(side7_88525, Value(0.0), 0) ? d1_88603 : d0_88602); Value s1_88605 = (less(side7_88525, Value(0.0), 0) ? d0_88602 : d1_88603);
(void)({ const Value t196853 = L3_88504; ({ const Value t196854[] = {({ const Value t196855[] = {Value(o_88600), s0_88604}; call(P15_88595, undefined, t196855, uint32_t(2)); }), ({ const Value t196856[] = {Value(o_88600), s1_88605}; call(P15_88595, undefined, t196856, uint32_t(2)); }), ({ const Value t196857[] = {Value(u_88601), s1_88605}; call(P15_88595, undefined, t196857, uint32_t(2)); }), ({ const Value t196858[] = {Value(u_88601), s0_88604}; call(P15_88595, undefined, t196858, uint32_t(2)); }), col_88594, Value(0.0), listed({add(X_88590, d0_88602), Value(o_88600)}), listed({add(X_88590, d1_88603), Value(o_88600)}), listed({add(X_88590, d1_88603), Value(u_88601)}), listed({add(X_88590, d0_88602), Value(u_88601)})}; invoke(t196853, NM(1650), SITE(129619), t196854, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t196859(({ const Value t196860 = E2_88509; ({ const Value t196861[] = {a2_88507, b_88508, side7_88525}; invoke(t196860, NM(1456), SITE(129620), t196861, uint32_t(3)); }); })); t196859.next();) { Value q2_88606 = t196859.now();
if (!truthy(get(q2_88606, NM(124), SITE(129621)))) {
{
Value l_88607 = ({ double t196862 = Jmax(num(a2_88507), num(get(q2_88606, NM(120), SITE(129622)))); f14768(t196862, Jmin(num(b_88508), num(get(q2_88606, NM(121), SITE(129623)))), 2.5); }); Value tar5_88610 = ({ const Value t196866 = get(({ const Value t196864 = ({ const Value t196863[] = {get(self, NM(4), SITE(129624))}; call(G.ageOf_1547, undefined, t196863, uint32_t(1)); }); ({ const Value t196865[] = {get(q2_88606, NM(77), SITE(129625))}; invoke(t196864, NM(116), SITE(129626), t196865, uint32_t(1)); }); }), NM(306), SITE(129627)); ({ const Value t196867[] = {Value(function(w14787, "", 1, {}, 2))}; invoke(t196866, NM(16), SITE(129628), t196867, uint32_t(1)); }); }); Value col_88611 = ({ const Value t196868 = self; ({ const Value t196869[] = {(truthy(get(q2_88606, NM(1413), SITE(129632))) ? tar5_88610 : ({ const Value t196870[] = {listed({Value(156.0), Value(147.0), Value(133.0)}), get(({ const Value t196871 = self; ({ const Value t196872[] = {get(q2_88606, NM(77), SITE(129629)), Value(46.0), Value(0.0), side7_88525}; invoke(t196871, NM(1693), SITE(129630), t196872, uint32_t(4)); }); }), NM(154), SITE(129631)), Value(0.1)}; call(G.mixc11_3845, undefined, t196870, uint32_t(3)); })), Value(0.95)}; invoke(t196868, NM(296), SITE(129633), t196869, uint32_t(2)); }); });
{ double i_88615 = 0.0;
for (; ({ double t196874 = (i_88615 + 1.0); less(Value(t196874), lengthOf(l_88607, SITE(129634)), 0); }); (i_88615 = (i_88615 + 1.0))) {
{
Value A3_88616 = element(l_88607, i_88615); Value B13_88617 = element(l_88607, (i_88615 + 1.0)); bool j_88620 = less(side7_88525, Value(0.0), 0); double k0_88621 = double(j_88620); double k1_88622 = (1.0 - k0_88621);
(void)({ const Value t196875 = L3_88504; ({ const Value t196876[] = {(j_88620 ? f14788(A3_88616, 1.0, C6_88513, at15_88505, side7_88525, q2_88606) : f14788(A3_88616, 0.0, C6_88513, at15_88505, side7_88525, q2_88606)), (j_88620 ? f14788(A3_88616, 0.0, C6_88513, at15_88505, side7_88525, q2_88606) : f14788(A3_88616, 1.0, C6_88513, at15_88505, side7_88525, q2_88606)), (j_88620 ? f14788(B13_88617, 0.0, C6_88513, at15_88505, side7_88525, q2_88606) : f14788(B13_88617, 1.0, C6_88513, at15_88505, side7_88525, q2_88606)), (j_88620 ? f14788(B13_88617, 1.0, C6_88513, at15_88505, side7_88525, q2_88606) : f14788(B13_88617, 0.0, C6_88513, at15_88505, side7_88525, q2_88606)), col_88611, Value(0.0), f14789(A3_88616, k0_88621, side7_88525), f14789(A3_88616, k1_88622, side7_88525), f14789(B13_88617, k1_88622, side7_88525), f14789(B13_88617, k0_88621, side7_88525)}; invoke(t196875, NM(1650), SITE(129635), t196876, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// function 116196
Value w14893(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_89425 = c[0]; 
return (truthy(({ const Value t198518 = self; ({ const Value t198519[] = {k_89425}; invoke(t198518, NM(1934), SITE(131448), t198519, uint32_t(1)); }); })) ? ({ const Value t198514 = self; ({ const Value t198515[] = {k_89425, Value(G.PIECE_3829), Value(10.0), ({ const Value t198516 = self; ({ const Value t198517[] = {k_89425}; invoke(t198516, NM(3238), SITE(131446), t198517, uint32_t(1)); }); }), Value(true)}; invoke(t198514, NM(3271), SITE(131447), t198515, uint32_t(5)); }); }) : null);
}
// wrap 116292
Value w14902(const Call& c) { (void)c;     Value d_89462 = c[0]; 
return Value((num(d_89462) - ((2.0 * M_PI) * Jround(((num(d_89462) / 2.0) / M_PI)))));
}
// soft7 116298
Value w14904(const Call& c) { (void)c;     Value u_89464 = c[0]; 
(void)(u_89464 = Value(Jmax(0.0, Jmin(1.0, num(u_89464)))));
return Value(({ double t198698 = ({ Value t198697 = u_89464; (num(t198697) * num(u_89464)); }); (t198698 * (3.0 - (2.0 * num(u_89464)))); }));
}
// box 116801
Value w14960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_89723 = c[0]; 
Value q2_89724 = ({ const Value t199458 = G.boxes2_3877; ({ const Value t199459[] = {d_89723}; invoke(t199458, NM(191), SITE(132409), t199459, uint32_t(1)); }); });
if (({ Value t199460 = q2_89724; !equal(t199460, ({ 0.0; undefined; })); })) {
return q2_89724;
}
double W9_89725 = 170.0; double H6_89726 = 220.0; Value k_89727 = ({ const Value t199466 = ({ Value t199461 = G.probe2_3876; if (!truthy(t199461)) { t199461 = ({ const Value t199462 = Value(function(w14961, "", 1, {Value(W9_89725), Value(H6_89726)}, 2)); ({ const Value t199463[] = {({ const Value t199464 = global(NM(5), SITE(132410)); ({ const Value t199465[] = {TX(18)}; invoke(t199464, NM(39), SITE(132411), t199465, uint32_t(1)); }); })}; call(t199462, undefined, t199463, uint32_t(1)); }); }); G.probe2_3876 = t199461; } t199461; }); set(self, NM(767), t199466, SITE(132412)); t199466; });
(void)({ const Value t199467 = k_89727; ({ const Value t199468[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t199467, NM(1069), SITE(132413), t199468, uint32_t(6)); }); });
(void)({ const Value t199469 = k_89727; ({ const Value t199470[] = {Value(0.0), Value(0.0), Value(W9_89725), Value(H6_89726)}; invoke(t199469, NM(1814), SITE(132414), t199470, uint32_t(4)); }); });
(void)({ const Value t199471 = k_89727; ({ const Value t199472[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W9_89725 / 2.0)), Value(0.0)}; invoke(t199471, NM(1069), SITE(132415), t199472, uint32_t(6)); }); });
(void)({ const Value t199473 = TX(1411); set(k_89727, NM(25), t199473, SITE(132416)); t199473; });
(void)({ const Value t199474 = k_89727; ({ const Value t199475[] = {element(({ const Value t199476[] = {d_89723}; call(G.path3_3878, undefined, t199476, uint32_t(1)); }), 0.0)}; invoke(t199474, NM(176), SITE(132417), t199475, uint32_t(1)); }); });
Value e_89728 = get(({ const Value t199477 = k_89727; ({ const Value t199478[] = {Value(0.0), Value(0.0), Value(W9_89725), Value(H6_89726)}; invoke(t199477, NM(1070), SITE(132418), t199478, uint32_t(4)); }); }), NM(659), SITE(132419));
double x02_89729 = W9_89725; double x12_89730 = (-1.0); double y02_89731 = H6_89726; double y12_89732 = (-1.0);
{ double y_89734 = 0.0;
for (; (y_89734 < H6_89726); (y_89734 = (y_89734 + 1.0))) {
{ double x_89735 = 0.0;
for (; (x_89735 < W9_89725); (x_89735 = (x_89735 + 1.0))) {
if (less(element(e_89728, ((({ double t199481 = (y_89734 * W9_89725); (t199481 + x_89735); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t199482 = x_89735; (t199482 < x02_89729); })) {
(void)(x02_89729 = x_89735);
}
if (({ double t199483 = x_89735; (t199483 > x12_89730); })) {
(void)(x12_89730 = x_89735);
}
if (({ double t199484 = y_89734; (t199484 < y02_89731); })) {
(void)(y02_89731 = y_89734);
}
if (({ double t199485 = y_89734; (t199485 > y12_89732); })) {
(void)(y12_89732 = y_89734);
}
}
}
} }
} }
(void)(q2_89724 = ((x12_89730 < 0.0) ? null : listed({Value(((x02_89729 - (W9_89725 / 2.0)) * 2.0)), Value((y02_89731 * 2.0)), Value((((x12_89730 + 1.0) - (W9_89725 / 2.0)) * 2.0)), Value(((y12_89732 + 1.0) * 2.0))})));
(void)({ const Value t199486 = G.boxes2_3877; ({ const Value t199487[] = {d_89723, q2_89724}; invoke(t199486, NM(194), SITE(132420), t199487, uint32_t(2)); }); });
return q2_89724;
}
// face 118729
Value w15041(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89991 = c[0]; 
if (equal(get(get(P15_89991, NM(137), SITE(132627)), NM(591), SITE(132628)), TX(315))) {
(void)({ const Value t200143[] = {P15_89991, G.PATROL_3939}; call(G.livery_3933, undefined, t200143, uint32_t(2)); });
}
return undefined;
}
// function 119394
Value w15088(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90119 = c.fn->held_()[0];   
return ({ const Value t200952 = P15_90119; ({ const Value t200953[] = {({ const Value t200954[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx_3900, undefined, t200954, uint32_t(4)); }), TX(1477), Value(0.34)}; invoke(t200952, NM(196), SITE(132860), t200953, uint32_t(3)); }); });
}
// function 119825
Value w15122(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90191 = c.fn->held_()[0];   
for (Walk t201439(listed({Value((-66.0)), Value((-34.0)), Value(14.0), Value(46.0)})); t201439.next();) { Value x_90193 = t201439.now();
(void)({ const Value t201440 = P15_90191; ({ const Value t201441[] = {({ const Value t201442[] = {x_90193, Value(210.0), add(x_90193, Value(22.0)), Value(246.0), Value(6.0)}; call(G.bx_3900, undefined, t201442, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t201440, NM(196), SITE(132996), t201441, uint32_t(3)); }); });
}
return undefined;
}
// function 119981
Value w15140(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90216 = c.fn->held_()[0];   
(void)({ const Value t201649 = P15_90216; ({ const Value t201650[] = {({ const Value t201651[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3900, undefined, t201651, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t201649, NM(196), SITE(133053), t201650, uint32_t(2)); }); });
(void)({ const Value t201652 = P15_90216; ({ const Value t201653[] = {({ const Value t201654[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3900, undefined, t201654, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.3), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t201652, NM(251), SITE(133054), t201653, uint32_t(4)); }); });
return undefined;
}
// back 120995
Value w15211(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90384 = c[0]; 
(void)f4858(P15_90384, 117.0, 114.0, 364.0, made(SHAPE(2106), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t202515[] = {P15_90384, ({ const Value t202516[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3900, undefined, t202516, uint32_t(5)); }), Value(function(w15212, "", 0, {P15_90384}, 2))}; call(G.inside10_3907, undefined, t202515, uint32_t(3)); });
(void)({ const Value t202517 = P15_90384; ({ const Value t202518[] = {({ const Value t202519[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3900, undefined, t202519, uint32_t(5)); }), Value(2.4), TX(1476), Value(0.9)}; invoke(t202517, NM(198), SITE(133310), t202518, uint32_t(4)); }); });
(void)({ const Value t202520 = P15_90384; ({ const Value t202521[] = {TX(9121), Value(1.4), TX(1477), Value(0.7)}; invoke(t202520, NM(198), SITE(133311), t202521, uint32_t(4)); }); });
{ double x_90392 = 10.0;
for (; (x_90392 < 120.0); (void)(x_90392 = (x_90392 + 20.0))) {
(void)({ const Value t202523 = P15_90384; ({ const Value t202524[] = {({ const Value t202525[] = {Value(x_90392), Value(368.0), Value(2.6)}; call(G.ov_3901, undefined, t202525, uint32_t(3)); }), TX(1479)}; invoke(t202523, NM(121), SITE(133312), t202524, uint32_t(2)); }); });
} }
{ double y_90393 = 122.0;
for (; (y_90393 < 360.0); (void)(y_90393 = (y_90393 + 20.0))) {
(void)({ const Value t202527 = P15_90384; ({ const Value t202528[] = {({ const Value t202529[] = {Value(120.6), Value(y_90393), Value(2.2)}; call(G.ov_3901, undefined, t202529, uint32_t(3)); }), TX(1479)}; invoke(t202527, NM(121), SITE(133313), t202528, uint32_t(2)); }); });
} }
Value d_90385 = ({ const Value t202530[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx_3900, undefined, t202530, uint32_t(5)); });
(void)({ const Value t202531 = P15_90384; ({ const Value t202532[] = {d_90385, TX(1476)}; invoke(t202531, NM(196), SITE(133314), t202532, uint32_t(2)); }); });
(void)({ const Value t202533 = P15_90384; ({ const Value t202534[] = {d_90385, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.4), TX(1628), Value(0.3)}), listed({Value(0.55), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t202533, NM(251), SITE(133315), t202534, uint32_t(4)); }); });
for (Walk t202535(listed({Value(58.0), Value(80.0), Value(102.0)})); t202535.next();) { Value x_90394 = t202535.now();
(void)f4834(P15_90384, (equal(x_90394, Value(58.0)) ? TX(2569) : (equal(x_90394, Value(80.0)) ? TX(1905) : TX(46))), x_90394, 86.0, 8.4, TX(2555), undefined);
}
{ double x_90395 = 10.0;
for (; (x_90395 < 120.0); (void)(x_90395 = (x_90395 + 16.0))) {
(void)({ const Value t202537 = P15_90384; ({ const Value t202538[] = {({ const Value t202539[] = {Value(x_90395), Value(67.0), Value(2.4)}; call(G.ov_3901, undefined, t202539, uint32_t(3)); }), TX(45)}; invoke(t202537, NM(121), SITE(133316), t202538, uint32_t(2)); }); });
} }
(void)({ const Value t202540 = P15_90384; ({ const Value t202541[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t202540, NM(600), SITE(133317), t202541, uint32_t(4)); }); });
(void)({ const Value t202542 = P15_90384; ({ const Value t202543[] = {({ const Value t202544[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx_3900, undefined, t202544, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t202542, NM(196), SITE(133318), t202543, uint32_t(2)); }); });
Value m3_90386 = ({ const Value t202545[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_3899, undefined, t202545, uint32_t(4)); });
(void)({ const Value t202546 = P15_90384; ({ const Value t202547[] = {m3_90386, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t202546, NM(121), SITE(133319), t202547, uint32_t(2)); }); });
(void)({ const Value t202548 = P15_90384; ({ const Value t202549[] = {m3_90386, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t202548, NM(1848), SITE(133320), t202549, uint32_t(4)); }); });
(void)({ const Value t202550 = P15_90384; ({ const Value t202551[] = {TX(9122), Value(1.4), TX(1476), Value(0.7)}; invoke(t202550, NM(1847), SITE(133321), t202551, uint32_t(4)); }); });
return undefined;
}
// nose 121152
Value w15219(const Call& c) { (void)c; Value self = c.self;    Value P15_90421 = c[0]; 
(void)({ Value t202666 = get(self, NM(77), SITE(133358)); f4860(P15_90421, t202666, get(self, NM(2566), SITE(133359))); });
return undefined;
}
// first 121197
Value w15225(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90430 = c[0]; 
(void)({ const Value t202701 = P15_90430; ({ const Value t202702[] = {TX(9129), Value(2.6), TX(2594), Value(1.0)}; invoke(t202701, NM(198), SITE(133368), t202702, uint32_t(4)); }); });
(void)({ const Value t202703 = P15_90430; ({ const Value t202704[] = {({ const Value t202705[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx_3900, undefined, t202705, uint32_t(4)); }), TX(2555)}; invoke(t202703, NM(121), SITE(133369), t202704, uint32_t(2)); }); });
return undefined;
}
// back 121220
Value w15229(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90435 = c[0]; 
(void)({ const Value t202740[] = {P15_90435, ({ const Value t202741[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan2_3902, undefined, t202741, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one6_3943, undefined, t202740, uint32_t(5)); });
(void)({ const Value t202742 = P15_90435; ({ const Value t202743[] = {({ const Value t202744[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx_3900, undefined, t202744, uint32_t(5)); }), Value(0.7), TX(2550), Value(0.5)}; invoke(t202742, NM(198), SITE(133381), t202743, uint32_t(4)); }); });
(void)({ const Value t202745[] = {P15_90435}; call(G.bare3_3992, undefined, t202745, uint32_t(1)); });
return undefined;
}
// first 121592
Value w15262(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90506 = c[0]; Value back5_90507 = c[1]; 
(void)({ const Value t203194 = P15_90506; ({ const Value t203195[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t203194, NM(568), SITE(133518), t203195, uint32_t(3)); }); });
(void)({ const Value t203196 = P15_90506; ({ const Value t203197[] = {({ const Value t203198[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx_3900, undefined, t203198, uint32_t(5)); }), TX(2594)}; invoke(t203196, NM(121), SITE(133519), t203197, uint32_t(2)); }); });
(void)({ const Value t203199 = P15_90506; ({ const Value t203200[] = {({ const Value t203201[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx_3900, undefined, t203201, uint32_t(5)); }), TX(2594)}; invoke(t203199, NM(121), SITE(133520), t203200, uint32_t(2)); }); });
(void)({ const Value t203202 = P15_90506; ({ const Value t203203[] = {({ const Value t203204[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3900, undefined, t203204, uint32_t(5)); }), TX(2594)}; invoke(t203202, NM(196), SITE(133521), t203203, uint32_t(2)); }); });
(void)({ const Value t203205 = P15_90506; ({ const Value t203206[] = {({ const Value t203207[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3900, undefined, t203207, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t203205, NM(251), SITE(133522), t203206, uint32_t(4)); }); });
(void)({ const Value t203208 = P15_90506; ({ const Value t203209[] = {({ const Value t203210[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_3899, undefined, t203210, uint32_t(4)); }), TX(2577)}; invoke(t203208, NM(121), SITE(133523), t203209, uint32_t(2)); }); });
(void)({ const Value t203211 = P15_90506; ({ const Value t203212[] = {({ const Value t203213[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx_3900, undefined, t203213, uint32_t(4)); }), TX(2594)}; invoke(t203211, NM(121), SITE(133524), t203212, uint32_t(2)); }); });
(void)({ const Value t203214 = P15_90506; ({ const Value t203215[] = {TX(9157), Value(0.9), TX(1477), Value(0.4)}; invoke(t203214, NM(1847), SITE(133525), t203215, uint32_t(4)); }); });
Value t_90508 = ({ const Value t203216[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan2_3902, undefined, t203216, uint32_t(7)); });
(void)({ const Value t203217 = P15_90506; ({ const Value t203218[] = {t_90508, TX(1409)}; invoke(t203217, NM(196), SITE(133526), t203218, uint32_t(2)); }); });
(void)({ const Value t203219 = P15_90506; ({ const Value t203220[] = {t_90508, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t203219, NM(251), SITE(133527), t203220, uint32_t(4)); }); });
(void)({ const Value t203221 = P15_90506; ({ const Value t203222[] = {t_90508, Value(0.5), TX(2550), Value(0.6)}; invoke(t203221, NM(198), SITE(133528), t203222, uint32_t(4)); }); });
Value c2_90509 = ({ const Value t203223[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_3899, undefined, t203223, uint32_t(4)); });
(void)({ const Value t203224 = P15_90506; ({ const Value t203225[] = {c2_90509, TX(1409)}; invoke(t203224, NM(196), SITE(133529), t203225, uint32_t(2)); }); });
(void)({ const Value t203226 = P15_90506; ({ const Value t203227[] = {c2_90509, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t203226, NM(251), SITE(133530), t203227, uint32_t(4)); }); });
(void)({ const Value t203228 = P15_90506; ({ const Value t203229[] = {c2_90509, Value(0.5), TX(2550), Value(0.6)}; invoke(t203228, NM(198), SITE(133531), t203229, uint32_t(4)); }); });
(void)({ const Value t203230 = P15_90506; ({ const Value t203231[] = {({ const Value t203232[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_3902, undefined, t203232, uint32_t(5)); }), G.SKY3_3910, Value(0.85)}; invoke(t203230, NM(196), SITE(133532), t203231, uint32_t(3)); }); });
(void)({ const Value t203233 = P15_90506; ({ const Value t203234[] = {({ const Value t203235[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_3902, undefined, t203235, uint32_t(5)); }), Value(1.2), TX(2555), Value(0.9)}; invoke(t203233, NM(198), SITE(133533), t203234, uint32_t(4)); }); });
if (truthy(back5_90507)) {
{
(void)({ const Value t203236 = P15_90506; ({ const Value t203237[] = {({ const Value t203238[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3900, undefined, t203238, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t203236, NM(196), SITE(133534), t203237, uint32_t(2)); }); });
(void)({ const Value t203239 = P15_90506; ({ const Value t203240[] = {({ const Value t203241[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3900, undefined, t203241, uint32_t(5)); }), Value(0.5), TX(1477), Value(0.5)}; invoke(t203239, NM(198), SITE(133535), t203240, uint32_t(4)); }); });
}
}
for (Walk t203242(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t203242.next();) { Value x_90510 = t203242.now();
(void)({ const Value t203243 = P15_90506; ({ const Value t203244[] = {glue({TX(1694), x_90510, TX(9158), Value((num(x_90510) * 1.3)), TX(9159)}), Value(2.0), TX(2555), Value(1.0)}; invoke(t203243, NM(198), SITE(133536), t203244, uint32_t(4)); }); });
}
return undefined;
}
// first 122337
Value w15303(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90657 = c[0]; Value back5_90658 = c[1]; 
(void)({ const Value t204226 = P15_90657; ({ const Value t204227[] = {({ const Value t204228[] = {Value((-54.0)), Value(100.0), Value(54.0), Value(140.0), Value(12.0)}; call(G.bx_3900, undefined, t204228, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t204226, NM(196), SITE(133882), t204227, uint32_t(2)); }); });
for (Walk t204229(listed({Value(0.0)})); t204229.next();) { Value x_90660 = t204229.now();
(void)({ const Value t204230[] = {P15_90657, Value(26.0), Value(128.0), Value(1.3), Value(0.9)}; call(G.seat_3911, undefined, t204230, uint32_t(5)); });
}
if (!truthy(get(get(P15_90657, NM(137), SITE(133883)), NM(569), SITE(133884)))) {
{
if (truthy(back5_90658)) { (void)f4848(P15_90657, Value((-24.0)), Value(144.0), 0.92, listed({Value(92.0), Value(124.0), Value(122.0)}), undefined, undefined, undefined);
 } else { (void)({ Value t204231 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t204232 = ({ 0.0; undefined; }); f4848(P15_90657, Value(24.0), Value(144.0), 0.92, t204231, t204232, ({ 0.0; undefined; }), Value(true)); });
 }
}
}
Value d_90659 = TX(9233);
(void)({ const Value t204233 = P15_90657; ({ const Value t204234[] = {d_90659, Value(106.0), Value(176.0), listed({listed({Value(0.0), listed({Value(120.0), Value(150.0), Value(160.0)}), Value(0.16)}), listed({Value(0.6), listed({Value(140.0), Value(170.0), Value(182.0)}), Value(0.24)}), listed({Value(1.0), listed({Value(206.0), Value(224.0), Value(232.0)}), Value(0.5)})})}; invoke(t204233, NM(251), SITE(133885), t204234, uint32_t(4)); }); });
(void)({ const Value t204235 = P15_90657; ({ const Value t204236[] = {d_90659, Value(1.8), TX(2594), Value(0.9)}; invoke(t204235, NM(198), SITE(133886), t204236, uint32_t(4)); }); });
(void)({ const Value t204237 = P15_90657; ({ const Value t204238[] = {TX(9234), TX(1628), Value(0.3)}; invoke(t204237, NM(196), SITE(133887), t204238, uint32_t(3)); }); });
return undefined;
}
// bonnet 123752
Value w15405(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90953 = c[0]; 
Value d_90954 = ({ const Value t206357[] = {TX(9598)}; call(G.s_4029, undefined, t206357, uint32_t(1)); });
(void)({ const Value t206358 = P15_90953; ({ const Value t206359[] = {d_90954}; invoke(t206358, NM(196), SITE(134573), t206359, uint32_t(1)); }); });
(void)({ const Value t206360 = P15_90953; ({ const Value t206361[] = {d_90954, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t206360, NM(251), SITE(134574), t206361, uint32_t(4)); }); });
return undefined;
}
// bonnet 126295
Value w15514(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91680 = c[0]; 
Value b_91681 = ({ const Value t211609[] = {TX(10574)}; call(G.shut_4056, undefined, t211609, uint32_t(1)); });
(void)({ const Value t211610 = P15_91680; ({ const Value t211611[] = {b_91681, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t211610, NM(251), SITE(136370), t211611, uint32_t(4)); }); });
(void)({ const Value t211612 = P15_91680; ({ const Value t211613[] = {({ const Value t211614[] = {TX(10575)}; call(G.run4_4057, undefined, t211614, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t211612, NM(198), SITE(136371), t211613, uint32_t(4)); }); });
(void)({ const Value t211615 = P15_91680; ({ const Value t211616[] = {({ const Value t211617[] = {TX(10576)}; call(G.run4_4057, undefined, t211617, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t211615, NM(198), SITE(136372), t211616, uint32_t(4)); }); });
return undefined;
}
// f3 128413
Value f15600(double d_92117, Value x_92115) { 
return glue({TX(1694), Value((num(add(x_92115, Value(0.2))) - d_92117)), TX(1), Value((66.6 - d_92117)), TX(2547), add(add(x_92115, Value(6.2)), Value(d_92117)), TX(1), Value((66.6 - d_92117)), TX(2571), add(add(x_92115, Value(6.8)), Value(d_92117)), TX(1), Value((66.6 - d_92117)), TX(220), add(add(x_92115, Value(7.0)), Value(d_92117)), TX(1), Value((67.0 - d_92117)), TX(220), add(add(x_92115, Value(7.0)), Value(d_92117)), TX(1), Value(67.6), TX(2571), add(add(x_92115, Value(6.8)), Value(d_92117)), TX(11340), add(add(x_92115, Value(7.6)), Value(d_92117)), TX(11341), add(add(x_92115, Value(8.6)), Value(d_92117)), TX(1), Value(78.6), TX(2571), add(add(x_92115, Value(8.8)), Value(d_92117)), TX(1), Value((79.4 + d_92117)), TX(220), add(add(x_92115, Value(8.4)), Value(d_92117)), TX(1), Value((79.8 + d_92117)), TX(220), add(add(x_92115, Value(7.6)), Value(d_92117)), TX(1), Value((79.8 + d_92117)), TX(2547), Value((num(add(x_92115, Value(2.6))) - d_92117)), TX(1), Value((79.8 + d_92117)), TX(2571), Value((num(add(x_92115, Value(1.8))) - d_92117)), TX(1), Value((79.8 + d_92117)), TX(220), Value((num(add(x_92115, Value(1.4))) - d_92117)), TX(1), Value((79.4 + d_92117)), TX(220), Value((num(add(x_92115, Value(1.2))) - d_92117)), TX(11342), Value((num(add(x_92115, Value(0.2))) - d_92117)), TX(11341), Value(((num(x_92115) - 0.6) - d_92117)), TX(11340), Value(((num(x_92115) - 0.6) - d_92117)), TX(11343), Value(((num(x_92115) - 0.6) - d_92117)), TX(1), Value((67.0 - d_92117)), TX(220), Value(((num(x_92115) - 0.4) - d_92117)), TX(1), Value((66.6 - d_92117)), TX(220), Value((num(add(x_92115, Value(0.2))) - d_92117)), TX(1), Value((66.6 - d_92117)), TX(2548)});
}
// dim15 129071
Value f15627(Value d_92264, double y02_92265, double y12_92266, Value s2_92267, Value b_92268, Value P15_92253) { 
return ({ const Value t216722 = P15_92253; const Value t216723 = element(t216722, (truthy(b_92268) ? TX(10890) : TX(1410))); ({ const Value t216724[] = {d_92264, Value(y02_92265), Value(y12_92266), ({ const Value t216725 = s2_92267; ({ const Value t216726[] = {Value(function(w15628, "", 1, {}, 2))}; invoke(t216725, NM(16), SITE(138245), t216726, uint32_t(1)); }); })}; call(t216723, t216722, t216724, uint32_t(4)); }); });
}
// rr 129225
Value w15639(const Call& c) { (void)c;     Value x_92334 = c[0]; Value y_92335 = c[1]; Value w_92336 = c[2]; Value h4_92337 = c[3]; Value t216891 = c[4]; if (t216891.undef()) t216891 = Value(1.0); Value r_92338 = t216891; 
return glue({TX(1694), add(x_92334, r_92338), TX(1), y_92335, TX(2547), Value((num(add(x_92334, w_92336)) - num(r_92338))), TX(1), y_92335, TX(8930), add(x_92334, w_92336), TX(1), y_92335, TX(220), add(x_92334, w_92336), TX(1), add(y_92335, r_92338), TX(2547), add(x_92334, w_92336), TX(1), Value((num(add(y_92335, h4_92337)) - num(r_92338))), TX(8930), add(x_92334, w_92336), TX(1), add(y_92335, h4_92337), TX(220), Value((num(add(x_92334, w_92336)) - num(r_92338))), TX(1), add(y_92335, h4_92337), TX(2547), add(x_92334, r_92338), TX(1), add(y_92335, h4_92337), TX(8930), x_92334, TX(1), add(y_92335, h4_92337), TX(220), x_92334, TX(1), Value((num(add(y_92335, h4_92337)) - num(r_92338))), TX(2547), x_92334, TX(1), add(y_92335, r_92338), TX(8930), x_92334, TX(1), y_92335, TX(220), add(x_92334, r_92338), TX(1), y_92335, TX(2548)});
}
// lid3 129287
Value w15652(const Call& c) { (void)c;     Value P15_92405 = c[0]; Value d_92406 = c[1]; Value y02_92407 = c[2]; Value y12_92408 = c[3]; Value t217011 = c[4]; if (t217011.undef()) t217011 = TX(2555); Value col_92409 = t217011; Value t217012 = c[5]; if (t217012.undef()) t217012 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit7_92410 = t217012; 
(void)({ const Value t217013 = P15_92405; ({ const Value t217014[] = {d_92406, col_92409}; invoke(t217013, NM(196), SITE(138350), t217014, uint32_t(2)); }); });
(void)({ const Value t217015 = P15_92405; ({ const Value t217016[] = {d_92406, y02_92407, y12_92408, listed({listed({Value(0.0), lit7_92410, Value(0.0)}), listed({Value(1.0), lit7_92410, Value(0.75)})})}; invoke(t217015, NM(251), SITE(138351), t217016, uint32_t(4)); }); });
return undefined;
}
// rear 129927
Value w15677(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92523 = c[0]; 
(void)({ const Value t218148 = P15_92523; ({ const Value t218149[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t218148, NM(568), SITE(138779), t218149, uint32_t(3)); }); });
(void)({ const Value t218150 = P15_92523; ({ const Value t218151[] = {TX(11855), TX(1477)}; invoke(t218150, NM(196), SITE(138780), t218151, uint32_t(2)); }); });
(void)({ const Value t218152[] = {P15_92523, ({ const Value t218153[] = {G.S28_4159}; call(G.hull5_4137, undefined, t218153, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(2129), {Value(0.13), Value(0.3)})}; call(G.shell3_4141, undefined, t218152, uint32_t(5)); });
(void)({ const Value t218154 = P15_92523; ({ const Value t218155[] = {({ const Value t218156[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_4137, undefined, t218156, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1816), Value(0.55)}), listed({Value(0.35), TX(1499), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t218154, NM(251), SITE(138781), t218155, uint32_t(4)); }); });
(void)({ const Value t218157 = P15_92523; ({ const Value t218158[] = {({ const Value t218159[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_4137, undefined, t218159, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t218157, NM(198), SITE(138782), t218158, uint32_t(4)); }); });
(void)({ const Value t218160[] = {P15_92523, ({ const Value t218161[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull5_4137, undefined, t218161, uint32_t(1)); }), ({ const Value t218162[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull5_4137, undefined, t218162, uint32_t(1)); }), Value(85.0), Value(118.0), listed({listed({Value(17.0), Value(86.0), Value(18.0), Value(17.0)})})}; call(G.pane7_4142, undefined, t218160, uint32_t(6)); });
(void)({ const Value t218163 = P15_92523; ({ const Value t218164[] = {TX(11856), Value(0.55), TX(2550), Value(0.8)}; invoke(t218163, NM(1847), SITE(138783), t218164, uint32_t(4)); }); });
(void)({ const Value t218165 = P15_92523; ({ const Value t218166[] = {TX(11857), TX(1477)}; invoke(t218165, NM(121), SITE(138784), t218166, uint32_t(2)); }); });
(void)({ const Value t218167 = P15_92523; ({ const Value t218168[] = {TX(11858), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t218167, NM(1847), SITE(138785), t218168, uint32_t(4)); }); });
(void)({ const Value t218169 = P15_92523; ({ const Value t218170[] = {({ const Value t218171[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_4140, undefined, t218171, uint32_t(3)); }), TX(1477)}; invoke(t218169, NM(196), SITE(138786), t218170, uint32_t(2)); }); });
(void)({ const Value t218172 = P15_92523; ({ const Value t218173[] = {TX(11859), Value(1.1), TX(1477), Value(1.0)}; invoke(t218172, NM(198), SITE(138787), t218173, uint32_t(4)); }); });
(void)({ const Value t218174 = P15_92523; ({ const Value t218175[] = {TX(11860), Value(0.7), TX(1477), Value(1.0)}; invoke(t218174, NM(198), SITE(138788), t218175, uint32_t(4)); }); });
(void)({ const Value t218176 = P15_92523; ({ const Value t218177[] = {TX(11861), Value(0.9), TX(1477), Value(1.0)}; invoke(t218176, NM(198), SITE(138789), t218177, uint32_t(4)); }); });
(void)({ const Value t218178 = P15_92523; ({ const Value t218179[] = {TX(11862), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t218178, NM(198), SITE(138790), t218179, uint32_t(4)); }); });
Value v_92524 = TX(11863);
(void)({ const Value t218180 = P15_92523; ({ const Value t218181[] = {v_92524, TX(1477)}; invoke(t218180, NM(121), SITE(138791), t218181, uint32_t(2)); }); });
{ double y_92525 = 63.4;
for (; (y_92525 < 79.0); (void)(y_92525 = (y_92525 + 2.0))) {
(void)({ const Value t218183 = P15_92523; ({ const Value t218184[] = {glue({TX(11864), Value(y_92525), TX(2547), Value(((y_92525 > 76.0) ? 78.4 : ((y_92525 > 73.0) ? 80.4 : 81.8))), TX(1), Value(y_92525)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t218183, NM(1847), SITE(138792), t218184, uint32_t(4)); }); });
} }
(void)({ const Value t218185 = P15_92523; ({ const Value t218186[] = {v_92524, Value(0.6), TX(2550), Value(0.8)}; invoke(t218185, NM(1847), SITE(138793), t218186, uint32_t(4)); }); });
(void)({ const Value t218187 = P15_92523; ({ const Value t218188[] = {TX(11865), TX(1477)}; invoke(t218187, NM(121), SITE(138794), t218188, uint32_t(2)); }); });
(void)({ const Value t218189 = P15_92523; ({ const Value t218190[] = {TX(1905), TX(11866)}; invoke(t218189, NM(272), SITE(138795), t218190, uint32_t(2)); }); });
(void)({ const Value t218191 = P15_92523; ({ const Value t218192[] = {TX(46), TX(11867)}; invoke(t218191, NM(272), SITE(138796), t218192, uint32_t(2)); }); });
{ double y_92526 = 62.4;
for (; (y_92526 < 81.0); (void)(y_92526 = (y_92526 + 1.8))) {
(void)({ const Value t218194 = P15_92523; ({ const Value t218195[] = {glue({TX(11868), Value(y_92526), TX(2547), Value(((y_92526 > 72.0) ? 71.4 : 73.0)), TX(1), Value(y_92526)}), Value(0.22), TX(1477), Value(0.32)}; invoke(t218194, NM(1847), SITE(138797), t218195, uint32_t(4)); }); });
} }
(void)({ const Value t218196 = P15_92523; ({ const Value t218197[] = {TX(11869), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t218196, NM(1848), SITE(138798), t218197, uint32_t(4)); }); });
(void)({ const Value t218198 = P15_92523; ({ const Value t218199[] = {TX(11870), TX(1470), Value(0.55)}; invoke(t218198, NM(196), SITE(138799), t218199, uint32_t(3)); }); });
(void)({ const Value t218200 = P15_92523; ({ const Value t218201[] = {TX(11870), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(0.5), TX(1470), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t218200, NM(251), SITE(138800), t218201, uint32_t(4)); }); });
(void)({ const Value t218202 = P15_92523; ({ const Value t218203[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t218202, NM(600), SITE(138801), t218203, uint32_t(4)); }); });
(void)({ const Value t218204 = P15_92523; ({ const Value t218205[] = {({ const Value t218206[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_4139, undefined, t218206, uint32_t(5)); }), TX(1816)}; invoke(t218204, NM(121), SITE(138802), t218205, uint32_t(2)); }); });
(void)({ const Value t218207 = P15_92523; ({ const Value t218208[] = {({ const Value t218209[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_4139, undefined, t218209, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.2)})})}; invoke(t218207, NM(1848), SITE(138803), t218208, uint32_t(4)); }); });
(void)({ const Value t218210 = P15_92523; ({ const Value t218211[] = {({ const Value t218212[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_4139, undefined, t218212, uint32_t(5)); }), TX(1477)}; invoke(t218210, NM(121), SITE(138804), t218211, uint32_t(2)); }); });
(void)({ const Value t218213 = P15_92523; ({ const Value t218214[] = {TX(2569), ({ const Value t218215[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_4139, undefined, t218215, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t218213, NM(272), SITE(138805), t218214, uint32_t(3)); }); });
(void)({ const Value t218216 = P15_92523; ({ const Value t218217[] = {TX(11871), Value(0.3), TX(1477), Value(0.4)}; invoke(t218216, NM(1847), SITE(138806), t218217, uint32_t(4)); }); });
(void)({ const Value t218218 = P15_92523; ({ const Value t218219[] = {TX(11872), Value(0.4), TX(2550), Value(0.4)}; invoke(t218218, NM(198), SITE(138807), t218219, uint32_t(4)); }); });
(void)({ const Value t218220 = P15_92523; ({ const Value t218221[] = {({ const Value t218222[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_4140, undefined, t218222, uint32_t(3)); }), TX(1477)}; invoke(t218220, NM(196), SITE(138808), t218221, uint32_t(2)); }); });
(void)({ const Value t218223 = P15_92523; ({ const Value t218224[] = {({ const Value t218225[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_4140, undefined, t218225, uint32_t(3)); }), TX(2594)}; invoke(t218223, NM(196), SITE(138809), t218224, uint32_t(2)); }); });
(void)({ const Value t218226 = P15_92523; ({ const Value t218227[] = {TX(11873), TX(1816), Value(0.8)}; invoke(t218226, NM(196), SITE(138810), t218227, uint32_t(3)); }); });
(void)({ const Value t218228 = P15_92523; ({ const Value t218229[] = {TX(11874), Value(0.8), TX(2550), Value(0.9)}; invoke(t218228, NM(198), SITE(138811), t218229, uint32_t(4)); }); });
(void)({ const Value t218230 = P15_92523; ({ const Value t218231[] = {({ const Value t218232[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull5_4137, undefined, t218232, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(0.6), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t218230, NM(251), SITE(138812), t218231, uint32_t(4)); }); });
(void)({ const Value t218233 = P15_92523; ({ const Value t218234[] = {TX(11875), Value(0.5), TX(2550), Value(0.7)}; invoke(t218233, NM(198), SITE(138813), t218234, uint32_t(4)); }); });
(void)({ const Value t218235 = P15_92523; ({ const Value t218236[] = {({ const Value t218237[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull5_4137, undefined, t218237, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1816), Value(0.2)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t218235, NM(251), SITE(138814), t218236, uint32_t(4)); }); });
(void)({ const Value t218238 = P15_92523; ({ const Value t218239[] = {({ const Value t218240[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_4139, undefined, t218240, uint32_t(5)); }), TX(1816)}; invoke(t218238, NM(121), SITE(138815), t218239, uint32_t(2)); }); });
(void)({ const Value t218241 = P15_92523; ({ const Value t218242[] = {({ const Value t218243[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_4139, undefined, t218243, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t218241, NM(121), SITE(138816), t218242, uint32_t(2)); }); });
(void)({ const Value t218244 = P15_92523; ({ const Value t218245[] = {TX(11876), TX(1477)}; invoke(t218244, NM(196), SITE(138817), t218245, uint32_t(2)); }); });
(void)({ const Value t218246 = P15_92523; ({ const Value t218247[] = {TX(11877), Value(0.5), TX(2550), Value(0.8)}; invoke(t218246, NM(198), SITE(138818), t218247, uint32_t(4)); }); });
(void)({ const Value t218248 = P15_92523; ({ const Value t218249[] = {TX(11878), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t218248, NM(196), SITE(138819), t218249, uint32_t(2)); }); });
{ double x_92527 = (-20.0);
for (; (x_92527 < 46.0); (void)(x_92527 = (x_92527 + 11.0))) {
for (Walk t218251(listed({Value(20.0), Value(22.0), Value(24.0)})); t218251.next();) { Value y_92528 = t218251.now();
(void)({ const Value t218252 = P15_92523; ({ const Value t218253[] = {glue({TX(1694), Value(x_92527), TX(1), y_92528, TX(11879)}), TX(1477)}; invoke(t218252, NM(196), SITE(138820), t218253, uint32_t(2)); }); });
}
} }
(void)({ const Value t218254 = P15_92523; ({ const Value t218255[] = {({ const Value t218256[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_4139, undefined, t218256, uint32_t(5)); }), TX(1477)}; invoke(t218254, NM(196), SITE(138821), t218255, uint32_t(2)); }); });
(void)({ const Value t218257 = P15_92523; ({ const Value t218258[] = {({ const Value t218259[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_4139, undefined, t218259, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t218257, NM(196), SITE(138822), t218258, uint32_t(2)); }); });
(void)({ const Value t218260 = P15_92523; ({ const Value t218261[] = {Value((-36.0)), Value(24.0), Value(3.7), Value(3.7), Value(false)}; invoke(t218260, NM(772), SITE(138823), t218261, uint32_t(5)); }); });
(void)({ const Value t218262 = P15_92523; ({ const Value t218263[] = {({ const Value t218264[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_4140, undefined, t218264, uint32_t(3)); }), Value(0.7), TX(2594), Value(0.8)}; invoke(t218262, NM(198), SITE(138824), t218263, uint32_t(4)); }); });
return undefined;
}
// scales 131070
Value w15725(const Call& c) { (void)c;     Value P15_92823 = c[0]; Value d_92824 = c[1]; Value x02_92825 = c[2]; Value x12_92826 = c[3]; Value y02_92827 = c[4]; Value y12_92828 = c[5]; Value w_92829 = c[6]; Value h4_92830 = c[7]; Value col_92831 = c[8]; Value t220011 = c[9]; if (t220011.undef()) t220011 = Value(0.8); Value a2_92832 = t220011; 
Value c2_92833 = get(P15_92823, NM(154), SITE(139513));
(void)({ const Value t220012 = c2_92833; invoke(t220012, NM(31), SITE(139514), nullptr, uint32_t(0)); });
(void)({ const Value t220013 = c2_92833; ({ const Value t220014[] = {({ const Value t220015[] = {d_92824}; construct(global(NM(386), SITE(139515)), t220015, uint32_t(1)); })}; invoke(t220013, NM(305), SITE(139516), t220014, uint32_t(1)); }); });
{ Value y_92834 = y02_92827; double i_92835 = 0.0;
for (; less(y_92834, y12_92828, 0); (void)(y_92834 = add(y_92834, h4_92830)), (i_92835 = (i_92835 + 1.0))) {
{ Value x_92836 = Value((num(x02_92825) - ((Jmod(i_92835, 2.0) * num(w_92829)) / 2.0)));
for (; less(x_92836, x12_92826, 0); (void)(x_92836 = add(x_92836, w_92829))) {
(void)({ const Value t220018 = P15_92823; ({ const Value t220019[] = {glue({TX(1694), x_92836, TX(1), ({ Value t220020 = y_92834; add(t220020, Value((num(h4_92830) * 0.5))); }), TX(8930), ({ Value t220021 = x_92836; add(t220021, Value((num(w_92829) * 0.5))); }), TX(1), Value(({ Value t220022 = y_92834; (num(t220022) - (num(h4_92830) * 0.55)); })), TX(220), add(x_92836, w_92829), TX(1), ({ Value t220023 = y_92834; add(t220023, Value((num(h4_92830) * 0.5))); })}), Value(0.55), col_92831, a2_92832}; invoke(t220018, NM(198), SITE(139517), t220019, uint32_t(4)); }); });
} }
} }
(void)({ const Value t220024 = c2_92833; invoke(t220024, NM(38), SITE(139518), nullptr, uint32_t(0)); });
return undefined;
}
// p 131713
Value f15748(Value r_93007, double t_93008, double c2_93003, double s2_93004) { 
return glue({({ const Value t221218 = Value(((num(r_93007) * c2_93003) - (t_93008 * s2_93004))); ({ const Value t221219[] = {Value(2.0)}; invoke(t221218, NM(189), SITE(139983), t221219, uint32_t(1)); }); }), TX(1), ({ const Value t221220 = Value(((num(r_93007) * s2_93004) + (t_93008 * c2_93003))); ({ const Value t221221[] = {Value(2.0)}; invoke(t221220, NM(189), SITE(139984), t221221, uint32_t(1)); }); })});
}
// rear 131740
Value w15749(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93015 = c[0]; 
Value D10_93016 = ({ const Value t221222[] = {G.B39_4179}; call(G.sym_4105, undefined, t221222, uint32_t(1)); });
(void)({ const Value t221223 = P15_93015; ({ const Value t221224[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t221223, NM(568), SITE(139985), t221224, uint32_t(3)); }); });
(void)({ const Value t221225[] = {P15_93015, Value(124.0), Value(14.0), Value(36.0)}; call(G.under9_4111, undefined, t221225, uint32_t(4)); });
(void)({ const Value t221226 = P15_93015; ({ const Value t221227[] = {D10_93016}; invoke(t221226, NM(196), SITE(139986), t221227, uint32_t(1)); }); });
(void)({ const Value t221228[] = {P15_93015, D10_93016, Value(88.5), Value(25.0), Value(141.5)}; call(G.round11_4109, undefined, t221228, uint32_t(5)); });
(void)({ const Value t221229[] = {P15_93015, D10_93016, Value(52.0), Value(60.0), Value(66.0), TX(1409), Value(0.5)}; call(G.band5_4110, undefined, t221229, uint32_t(7)); });
(void)({ const Value t221230[] = {P15_93015, D10_93016, Value(32.0), Value(38.0), Value(43.0), TX(1409), Value(0.22)}; call(G.band5_4110, undefined, t221230, uint32_t(7)); });
Value W9_93017 = TX(12473);
(void)({ const Value t221231[] = {P15_93015, W9_93017, TX(12474), Value(106.0), Value(134.0), listed({listed({Value(33.0), Value(112.0), Value(20.0), Value(15.0)})})}; call(G.pane6_4112, undefined, t221231, uint32_t(6)); });
{ double y_93022 = 109.0;
for (; (y_93022 < 133.0); (void)(y_93022 = (y_93022 + 2.0))) {
(void)({ const Value t221233 = P15_93015; ({ const Value t221234[] = {glue({TX(1694), Value((-(56.4 - ((y_93022 - 109.0) * 0.37)))), TX(1), Value(y_93022), TX(2574), Value((y_93022 - 1.4)), TX(220), Value((56.4 - ((y_93022 - 109.0) * 0.37))), TX(1), Value(y_93022)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t221233, NM(198), SITE(139987), t221234, uint32_t(4)); }); });
} }
(void)({ const Value t221235 = P15_93015; ({ const Value t221236[] = {TX(12475), Value(0.4), TX(2550), Value(0.35)}; invoke(t221235, NM(1847), SITE(139988), t221236, uint32_t(4)); }); });
(void)({ const Value t221237 = P15_93015; ({ const Value t221238[] = {TX(12476), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t221237, NM(251), SITE(139989), t221238, uint32_t(4)); }); });
Value K_93018 = TX(12477);
(void)({ const Value t221239 = P15_93015; ({ const Value t221240[] = {TX(12478), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.06)})})}; invoke(t221239, NM(251), SITE(139990), t221240, uint32_t(4)); }); });
(void)({ const Value t221241 = P15_93015; ({ const Value t221242[] = {TX(12479), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(1470), Value(0.05)}), listed({Value(0.7), TX(1470), Value(0.16)}), listed({Value(1.0), TX(1816), Value(0.34)})})}; invoke(t221241, NM(251), SITE(139991), t221242, uint32_t(4)); }); });
(void)({ const Value t221243 = P15_93015; ({ const Value t221244[] = {K_93018, Value(0.55), TX(2550), Value(0.85)}; invoke(t221243, NM(1847), SITE(139992), t221244, uint32_t(4)); }); });
(void)({ const Value t221245 = P15_93015; ({ const Value t221246[] = {TX(12480), Value(0.35), TX(2550), Value(0.4)}; invoke(t221245, NM(198), SITE(139993), t221246, uint32_t(4)); }); });
(void)({ const Value t221247 = P15_93015; ({ const Value t221248[] = {({ const Value t221249[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_4107, undefined, t221249, uint32_t(3)); }), TX(1470)}; invoke(t221247, NM(196), SITE(139994), t221248, uint32_t(2)); }); });
(void)({ const Value t221250 = P15_93015; ({ const Value t221251[] = {({ const Value t221252[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_4107, undefined, t221252, uint32_t(3)); }), TX(2594)}; invoke(t221250, NM(196), SITE(139995), t221251, uint32_t(2)); }); });
(void)({ const Value t221253 = P15_93015; ({ const Value t221254[] = {({ const Value t221255[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box7_4108, undefined, t221255, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t221253, NM(196), SITE(139996), t221254, uint32_t(3)); }); });
Value L3_93019 = TX(12481);
(void)({ const Value t221256 = P15_93015; ({ const Value t221257[] = {L3_93019, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t221256, NM(121), SITE(139997), t221257, uint32_t(2)); }); });
(void)({ const Value t221258 = P15_93015; ({ const Value t221259[] = {TX(46), TX(12482), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t221258, NM(272), SITE(139998), t221259, uint32_t(3)); }); });
(void)({ const Value t221260 = P15_93015; ({ const Value t221261[] = {TX(1905), TX(12483), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t221260, NM(272), SITE(139999), t221261, uint32_t(3)); }); });
(void)({ const Value t221262 = P15_93015; ({ const Value t221263[] = {TX(2569), TX(12484), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t221262, NM(272), SITE(140000), t221263, uint32_t(3)); }); });
{ double y_93023 = 75.0;
for (; (y_93023 < 84.0); (void)(y_93023 = (y_93023 + 1.4))) {
(void)({ const Value t221265 = P15_93015; ({ const Value t221266[] = {glue({TX(1694), Value((47.0 + ((y_93023 - 73.0) * 0.4))), TX(1), Value(y_93023), TX(12485), Value((y_93023 + 1.0))}), Value(0.2), TX(1477), Value(0.35)}; invoke(t221265, NM(1847), SITE(140001), t221266, uint32_t(4)); }); });
} }
(void)({ const Value t221267 = P15_93015; ({ const Value t221268[] = {L3_93019, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(1477), Value(0.25)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t221267, NM(1848), SITE(140002), t221268, uint32_t(4)); }); });
(void)({ const Value t221269 = P15_93015; ({ const Value t221270[] = {L3_93019, Value(0.5), TX(2550), Value(0.85)}; invoke(t221269, NM(1847), SITE(140003), t221270, uint32_t(4)); }); });
(void)({ const Value t221271 = P15_93015; ({ const Value t221272[] = {TX(12486), Value(0.5), TX(2550), Value(0.7)}; invoke(t221271, NM(1847), SITE(140004), t221272, uint32_t(4)); }); });
(void)({ const Value t221273 = P15_93015; ({ const Value t221274[] = {TX(12487), Value(0.4), TX(2550), Value(0.5)}; invoke(t221273, NM(1847), SITE(140005), t221274, uint32_t(4)); }); });
(void)({ const Value t221275 = P15_93015; ({ const Value t221276[] = {TX(12488), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t221275, NM(1848), SITE(140006), t221276, uint32_t(4)); }); });
Value N8_93020 = TX(12489);
(void)({ const Value t221277 = P15_93015; ({ const Value t221278[] = {N8_93020, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(1409), Value(0.24)}), listed({Value(1.0), TX(1816), Value(0.6)})})}; invoke(t221277, NM(251), SITE(140007), t221278, uint32_t(4)); }); });
(void)({ const Value t221279 = P15_93015; ({ const Value t221280[] = {TX(12490), Value(0.4), TX(2550), Value(0.6)}; invoke(t221279, NM(198), SITE(140008), t221280, uint32_t(4)); }); });
(void)({ const Value t221281 = P15_93015; ({ const Value t221282[] = {({ const Value t221283[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box7_4108, undefined, t221283, uint32_t(5)); }), TX(1477)}; invoke(t221281, NM(196), SITE(140009), t221282, uint32_t(2)); }); });
for (Walk t221284(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t221284.next();) { Value x_93024 = t221284.now();
(void)({ const Value t221285 = P15_93015; ({ const Value t221286[] = {({ const Value t221287[] = {x_93024, Value(44.6), Value(1.0), Value(1.9)}; call(G.box7_4108, undefined, t221287, uint32_t(4)); }), TX(1470)}; invoke(t221285, NM(196), SITE(140010), t221286, uint32_t(2)); }); });
}
(void)({ const Value t221288 = P15_93015; ({ const Value t221289[] = {TX(12491), Value(0.35), TX(2550), Value(0.45)}; invoke(t221288, NM(198), SITE(140011), t221289, uint32_t(4)); }); });
(void)({ const Value t221290 = P15_93015; ({ const Value t221291[] = {TX(12492), Value(0.4), TX(2550), Value(0.45)}; invoke(t221290, NM(1847), SITE(140012), t221291, uint32_t(4)); }); });
(void)({ const Value t221292 = P15_93015; ({ const Value t221293[] = {TX(12493), Value(0.5), TX(1816), Value(0.8)}; invoke(t221292, NM(198), SITE(140013), t221293, uint32_t(4)); }); });
(void)({ const Value t221294 = P15_93015; ({ const Value t221295[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t221294, NM(600), SITE(140014), t221295, uint32_t(4)); }); });
(void)({ const Value t221296 = P15_93015; ({ const Value t221297[] = {TX(12494), TX(1477)}; invoke(t221296, NM(196), SITE(140015), t221297, uint32_t(2)); }); });
(void)({ const Value t221298 = P15_93015; ({ const Value t221299[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t221298, NM(772), SITE(140016), t221299, uint32_t(5)); }); });
Value G17_93021 = TX(12495);
(void)({ const Value t221300 = P15_93015; ({ const Value t221301[] = {({ const Value t221302[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box7_4108, undefined, t221302, uint32_t(4)); }), TX(1470)}; invoke(t221300, NM(196), SITE(140017), t221301, uint32_t(2)); }); });
(void)({ const Value t221303 = P15_93015; ({ const Value t221304[] = {G17_93021}; invoke(t221303, NM(196), SITE(140018), t221304, uint32_t(1)); }); });
(void)({ const Value t221305 = P15_93015; ({ const Value t221306[] = {G17_93021, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1816), Value(0.55)}), listed({Value(0.6), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t221305, NM(251), SITE(140019), t221306, uint32_t(4)); }); });
(void)({ const Value t221307 = P15_93015; ({ const Value t221308[] = {G17_93021, Value(0.4), TX(2550), Value(0.65)}; invoke(t221307, NM(198), SITE(140020), t221308, uint32_t(4)); }); });
(void)({ const Value t221309 = P15_93015; ({ const Value t221310[] = {TX(1475), TX(12496)}; invoke(t221309, NM(272), SITE(140021), t221310, uint32_t(2)); }); });
if (!truthy(get(get(P15_93015, NM(137), SITE(140022)), NM(1006), SITE(140023)))) {
{
Value U2_93025 = TX(12497); Value T5_93026 = TX(12498);
(void)({ const Value t221311 = P15_93015; ({ const Value t221312[] = {T5_93026}; invoke(t221311, NM(196), SITE(140024), t221312, uint32_t(1)); }); });
(void)({ const Value t221313 = P15_93015; ({ const Value t221314[] = {T5_93026, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1816), Value(0.55)}), listed({Value(0.5), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t221313, NM(251), SITE(140025), t221314, uint32_t(4)); }); });
(void)({ const Value t221315 = P15_93015; ({ const Value t221316[] = {T5_93026, Value(0.35), TX(2550), Value(0.6)}; invoke(t221315, NM(198), SITE(140026), t221316, uint32_t(4)); }); });
(void)({ const Value t221317 = P15_93015; ({ const Value t221318[] = {U2_93025}; invoke(t221317, NM(121), SITE(140027), t221318, uint32_t(1)); }); });
(void)({ const Value t221319 = P15_93015; ({ const Value t221320[] = {U2_93025, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.6), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.35)})})}; invoke(t221319, NM(1848), SITE(140028), t221320, uint32_t(4)); }); });
(void)({ const Value t221321 = P15_93015; ({ const Value t221322[] = {TX(12499), Value(0.3), TX(2550), Value(0.35)}; invoke(t221321, NM(1847), SITE(140029), t221322, uint32_t(4)); }); });
(void)({ const Value t221323 = P15_93015; ({ const Value t221324[] = {U2_93025, Value(0.4), TX(2550), Value(0.65)}; invoke(t221323, NM(1847), SITE(140030), t221324, uint32_t(4)); }); });
}
}
return undefined;
}
// cut3 134598
Value f15857(double y_93757, Value pts3_93744) { 
Value c2_93758 = Value(array());
{ double i_93759 = 0.0;
for (; ({ double t226623 = i_93759; less(Value(t226623), lengthOf(pts3_93744, SITE(141951)), 0); }); (i_93759 = (i_93759 + 1.0))) {
{
Value a2_93760 = element(pts3_93744, i_93759); Value b_93761 = element(pts3_93744, ({ double t226624 = (i_93759 + 1.0); Jmod(t226624, num(lengthOf(pts3_93744, SITE(141952)))); }));
if (({ bool t226625 = less(element(a2_93760, 1.0), Value(y_93757), 2); !(t226625 == less(element(b_93761, 1.0), Value(y_93757), 2)); })) {
(void)({ const Value t226626 = c2_93758; ({ const Value t226627[] = {({ Value t226632 = element(a2_93760, 0.0); add(t226632, Value(({ double t226631 = ({ double t226629 = ({ Value t226628 = element(b_93761, 0.0); (num(t226628) - num(element(a2_93760, 0.0))); }); (t226629 * (y_93757 - num(element(a2_93760, 1.0)))); }); (t226631 / ({ Value t226630 = element(b_93761, 1.0); (num(t226630) - num(element(a2_93760, 1.0))); })); }))); })}; invoke(t226626, NM(2), SITE(141953), t226627, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(c2_93758, SITE(141958)), Value(2.0), 0) ? null : listed({({ const Value t226633 = global(NM(14), SITE(141954)); ({ Arr* t226634 = array(1); spread(t226634, c2_93758); const Value t226634r = invoke(t226633, NM(302), SITE(141955), t226634->a, uint32_t(t226634->n)); keep(t226634); t226634r; }); }), ({ const Value t226635 = global(NM(14), SITE(141956)); ({ Arr* t226636 = array(1); spread(t226636, c2_93758); const Value t226636r = invoke(t226635, NM(303), SITE(141957), t226636->a, uint32_t(t226636->n)); keep(t226636); t226636r; }); })}));
}
// draw 135060
Value w15921(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94107 = c[0]; Value L3_94108 = c[1]; Value X_94109 = c[2]; 
const Value t227404 = listOf(({ const Value t227403[] = {P15_94107, L3_94108, X_94109, made(SHAPE(2135), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap2_4228, undefined, t227403, uint32_t(4)); })); Value x_94110 = element(t227404, 0.0); Value y_94111 = element(t227404, 1.0); double a2_94112 = (num(x_94110) * 0.66); double b_94113 = (num(x_94110) * 0.52);
(void)({ const Value t227405[] = {P15_94107, ({ const Value t227406[] = {Value(a2_94112), Value(0.0), Value(b_94113), Value((num(y_94111) - 3.0))}; call(G.between4_4239, undefined, t227406, uint32_t(4)); }), Value(0.0), y_94111, Value(0.11)}; call(G.raise_4231, undefined, t227405, uint32_t(5)); });
(void)({ const Value t227407[] = {P15_94107, ({ const Value t227408[] = {Value(a2_94112), Value(0.0), Value(b_94113), Value((num(y_94111) - 3.0))}; call(G.two7_4237, undefined, t227408, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_4230, undefined, t227407, uint32_t(4)); });
(void)({ const Value t227409[] = {P15_94107, ({ const Value t227410[] = {Value((a2_94112 + 2.4)), Value(0.0), Value((b_94113 + 2.4)), Value((num(y_94111) - 3.0))}; call(G.two7_4237, undefined, t227410, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim13_4227, undefined, t227409, uint32_t(4)); });
(void)({ const Value t227411[] = {P15_94107, Value(a2_94112), Value(b_94113), Value(0.0), Value((num(y_94111) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_4225, undefined, t227411, uint32_t(7)); });
(void)({ const Value t227412[] = {P15_94107, Value(0.0), Value(5.0), Value(12.0), Value((num(x_94110) * 0.46)), Value(3.0), Value(false)}; call(G.slits_4233, undefined, t227412, uint32_t(7)); });
(void)({ const Value t227413[] = {P15_94107, Value(0.0), Value((num(y_94111) * 0.62)), Value((num(y_94111) * 0.82)), Value((num(x_94110) * 0.38)), Value(6.0), Value(false)}; call(G.slits_4233, undefined, t227413, uint32_t(7)); });
(void)({ const Value t227414[] = {P15_94107, Value((num(x_94110) * 0.76)), Value((num(y_94111) * 0.72)), Value((num(y_94111) * 0.84)), Value((num(x_94110) * 0.1)), Value(4.0)}; call(G.slits_4233, undefined, t227414, uint32_t(6)); });
(void)({ const Value t227415[] = {P15_94107, Value((num(x_94110) * 0.3)), Value(2.6)}; call(G.jets_4236, undefined, t227415, uint32_t(3)); });
return undefined;
}
// function 135228
Value w15951(const Call& c) { (void)c;     Value v_94212 = c[0]; 
return Value((num(v_94212) / 2.0));
}
// constructor 136037
Value w16059(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_94575 = c[0]; 
(void)({ const Value t228444 = gl_94575; set(self, NM(327), t228444, SITE(142937)); t228444; });
(void)({ const Value t228445 = construct(global(NM(412), SITE(142938)), nullptr, uint32_t(0)); set(self, NM(581), t228445, SITE(142939)); t228445; });
(void)({ const Value t228446 = Value(array()); set(self, NM(488), t228446, SITE(142940)); t228446; });
(void)({ const Value t228451 = ({ const Value t228449 = ({ const Value t228447 = global(NM(5), SITE(142941)); ({ const Value t228448[] = {TX(18)}; invoke(t228447, NM(39), SITE(142942), t228448, uint32_t(1)); }); }); ({ const Value t228450[] = {TX(19)}; invoke(t228449, NM(41), SITE(142943), t228450, uint32_t(1)); }); }); set(self, NM(154), t228451, SITE(142944)); t228451; });
(void)({ const Value t228453 = ({ const Value t228452[] = {Value(30.0)}; construct(global(NM(528), SITE(142945)), t228452, uint32_t(1)); }); set(self, NM(232), t228453, SITE(142946)); t228453; });
(void)({ const double t228454 = 0.0; set(self, NM(140), Value(t228454), SITE(142947)); t228454; });
return self;
}
// function 136553
Value w16122(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_94973 = c.fn->held_()[0]; const Value S37_94989 = c.fn->held_()[1]; const Value time_94976 = c.fn->held_()[2]; const Value spot6_94977 = c.fn->held_()[3]; const double jr_94990 = num(c.fn->held_()[4]);  Value g_94991 = c[0]; Value k_94992 = c[1]; 
if ((less(g_94991, Value((num(s2_94973) - 4.0)), 0) || less(g_94991, add(s2_94973, Value(900.0)), 1))) {
return undefined;
}
Value o_94993 = element(get(S37_94989, NM(137), SITE(143622)), k_94992); bool move3_94994 = (std::fabs(num(element(get(S37_94989, NM(182), SITE(143623)), k_94992))) > 0.01); double n3_94995 = (less(o_94993, Value(0.97), 1) ? 0.0 : ((move3_94994 || less(o_94993, Value(0.0), 1)) ? 1.0 : 2.0)); bool on13_94996 = (!(n3_94995 == 1.0) || (Jmod((num(time_94976) * 3.0), 1.0) < 0.6)); Value C6_94997 = element(listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}), n3_94995); double near13_94998 = (1.0 - num(({ const Value t229322[] = {Value((num(g_94991) - num(s2_94973))), Value(40.0), Value(300.0)}; call(G.ease_227, undefined, t229322, uint32_t(3)); })));
{ double j_94999 = 0.0;
for (; (j_94999 < 3.0); (j_94999 = (j_94999 + 1.0))) {
{
bool lit7_95000 = ((j_94999 == n3_94995) && on13_94996); Value c2_95001 = ({ Value t229324 = listed({listed({Value(96.0), Value(236.0), Value(150.0)}), listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(255.0), Value(80.0), Value(62.0)})}); element(t229324, j_94999); });
(void)({ const Value t229325[] = {Value((num(g_94991) - 1.17)), Value(((j_94999 - 1.0) * 0.58)), Value(5.9), Value((lit7_95000 ? 0.24 : 0.17)), c2_95001, Value((lit7_95000 ? 1.0 : 0.1))}; call(spot6_94977, undefined, t229325, uint32_t(6)); });
(void)({ const Value t229326[] = {Value((num(g_94991) - 1.06)), Value((jr_94990 - 0.02)), Value((2.4 + (j_94999 * 0.56))), Value((lit7_95000 ? 0.22 : 0.15)), c2_95001, Value((lit7_95000 ? 1.0 : 0.1))}; call(spot6_94977, undefined, t229326, uint32_t(6)); });
if (lit7_95000) {
{
(void)({ const Value t229327[] = {Value((num(g_94991) - 1.2)), Value(((j_94999 - 1.0) * 0.58)), Value(5.9), ({ const Value t229328[] = {Value(1.6), Value(0.8), Value(near13_94998)}; call(G.mix3_225, undefined, t229328, uint32_t(3)); }), c2_95001, Value(0.5)}; call(spot6_94977, undefined, t229327, uint32_t(6)); });
(void)({ const Value t229329[] = {Value((num(g_94991) - 1.1)), Value((jr_94990 - 0.02)), Value((2.4 + (j_94999 * 0.56))), Value(1.1), c2_95001, Value(0.4)}; call(spot6_94977, undefined, t229329, uint32_t(6)); });
}
}
}
} }
(void)({ C6_94997; undefined; });
return undefined;
}
// H6 137718
Value f16182(Value X_95422, Value w_95414) { 
return ({ const Value t230686 = w_95414; ({ const Value t230687[] = {X_95422}; invoke(t230686, NM(40), SITE(144817), t230687, uint32_t(1)); }); });
}
Value w16182(const Call& c) { (void)c; const Value w_95414 = c.fn->held_()[0]; return Value(f16182(c[0], w_95414)); }
// function 137751
Value w16185(const Call& c) { (void)c;   const Value st4_95433 = c.fn->held_()[0]; const Value o_95425 = c.fn->held_()[1]; const Value t_95415 = c.fn->held_()[2]; const Value aside6_95430 = c.fn->held_()[3]; const Value own__95432 = c.fn->held_()[4]; const Value l_95416 = c.fn->held_()[5]; const Value s2_95412 = c.fn->held_()[6]; const Value bad_95431 = c.fn->held_()[7];  Value p_95435 = c[0]; Value n3_95436 = c[1]; 
Value q2_95437 = ({ const Value t230699 = element(st4_95433, n3_95436); truthy(t230699) ? t230699 : element(st4_95433, 0.0); }); Value X_95438 = ({ Value t230701 = get(q2_95437, NM(108), SITE(144835)); add(t230701, Value(({ Value t230700 = get(o_95425, NM(139), SITE(144836)); (num(t230700) * num((truthy(get(o_95425, NM(1419), SITE(144838))) ? Value(0.0) : get(p_95435, NM(580), SITE(144837))))); }))); }); Value at15_95439 = ({ const Value t230702 = t_95415; ({ const Value t230703[] = {X_95438, Value(object())}; invoke(t230702, NM(53), SITE(144839), t230703, uint32_t(2)); }); }); Value lat2_95440 = add(aside6_95430, Value((truthy(n3_95436) ? ({ Value t230704 = get(own__95432, NM(563), SITE(144840)); (num(t230704) * num(get(o_95425, NM(139), SITE(144841)))); }) : 0.0)));
(void)({ const Value t230705 = l_95416; ({ const Value t230706[] = {made(SHAPE(2201), {o_95425, p_95435, n3_95436, Value((num(X_95438) - num(s2_95412))), ({ Value t230707 = get(at15_95439, NM(7), SITE(144842)); add(t230707, Value((std::cos(num(get(at15_95439, NM(120), SITE(144843)))) * num(lat2_95440)))); }), ({ Value t230709 = get(q2_95437, NM(197), SITE(144844)); add(t230709, Value(({ double t230708 = (num(X_95438) - num(get(q2_95437, NM(108), SITE(144845)))); (t230708 * std::tan(num(get(q2_95437, NM(120), SITE(144846))))); }))); }), ({ Value t230710 = get(at15_95439, NM(133), SITE(144847)); add(t230710, Value((std::sin(num(get(at15_95439, NM(120), SITE(144848)))) * num(lat2_95440)))); }), ({ Value t230717 = ({ Value t230712 = ({ Value t230711 = get(at15_95439, NM(120), SITE(144849)); add(t230711, Value((less(get(o_95425, NM(139), SITE(144850)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t230712, (truthy(n3_95436) ? get(own__95432, NM(633), SITE(144851)) : get(own__95432, NM(632), SITE(144852)))); }); add(t230717, ({ const Value t230716 = ({ Value t230714; t230714 = ({ const Value t230715 = bad_95431; if (t230715.none()) goto L230713; get(t230715, NM(632), SITE(144853)); }); L230713: t230714; }); truthy(t230716) ? t230716 : Value(0.0); })); }), ({ Value t230724 = ({ double t230719 = ({ Value t230718 = get(q2_95437, NM(120), SITE(144854)); (num(t230718) * num(get(o_95425, NM(139), SITE(144855)))); }); add(Value(t230719), (truthy(n3_95436) ? Value(0.0) : get(own__95432, NM(634), SITE(144856)))); }); add(t230724, ({ const Value t230723 = ({ Value t230721; t230721 = ({ const Value t230722 = bad_95431; if (t230722.none()) goto L230720; get(t230722, NM(184), SITE(144857)); }); L230720: t230721; }); truthy(t230723) ? t230723 : Value(0.0); })); }), ({ double t230730 = ({ Value t230725 = get(own__95432, NM(553), SITE(144858)); (num(t230725) * (truthy(n3_95436) ? 0.6 : 1.0)); }); add(Value(t230730), ({ const Value t230729 = ({ Value t230727; t230727 = ({ const Value t230728 = bad_95431; if (t230728.none()) goto L230726; get(t230728, NM(553), SITE(144859)); }); L230726: t230727; }); truthy(t230729) ? t230729 : Value(0.0); })); })})}; invoke(t230705, NM(2), SITE(144860), t230706, uint32_t(1)); }); });
if (truthy(bad_95431)) {
{
Value e_95441 = ({ const Value t230731 = l_95416; ({ const Value t230732[] = {Value((-1.0))}; invoke(t230731, NM(53), SITE(144861), t230732, uint32_t(1)); }); });
(void)({ const Value t230733 = e_95441; const Value t230735 = get(t230733, NM(8), SITE(144862)); const Value t230736 = add(t230735, get(bad_95431, NM(665), SITE(144863))); set(t230733, NM(8), t230736, SITE(144864)); t230736; });
(void)({ const Value t230739 = ({ const Value t230737 = get(o_95425, NM(1466), SITE(144865)); ({ const Value t230738[] = {p_95435}; invoke(t230737, NM(3373), SITE(144866), t230738, uint32_t(1)); }); }); set(e_95441, NM(3142), t230739, SITE(144867)); t230739; });
}
}
return undefined;
}
// hex9 138036
Value w16218(const Call& c) { (void)c;     Value h4_95674 = c[0]; 
Value v_95675 = ({ const Value t231135[] = {({ const Value t231137 = Value(toStr(({ const Value t231136 = h4_95674; truthy(t231136) ? t231136 : TX(13485); }))); ({ const Value t231138[] = {Value(1.0), Value(7.0)}; invoke(t231137, NM(226), SITE(145236), t231138, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(145235)), undefined, t231135, uint32_t(2)); });
return listed({Value(double(i32(double(i32(num(v_95675)) >> (u32(16.0) & 31))) & i32(255.0))), Value(double(i32(double(i32(num(v_95675)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(v_95675)) & i32(255.0)))});
}
// function 138534
Value w16259(const Call& c) { (void)c;   const double k__95825 = num(c.fn->held_()[0]); const Value S37_95826 = c.fn->held_()[1]; const Value o_95832 = c.fn->held_()[2];  Value v_95833 = c[0]; Value i_95834 = c[1]; 
return Value(({ double t231528 = (num(v_95833) * (1.0 - (0.6 * k__95825))); (t231528 + ({ double t231527 = (k__95825 * num(element(S37_95826, i_95834))); (t231527 * (0.45 + ((0.55 * num(element(o_95832, i_95834))) / 230.0))); })); }));
}
// function 138891
Value w16290(const Call& c) { (void)c;     Value a2_96037 = c[0]; Value b_96038 = c[1]; 
return Value(({ Value t232457 = get(b_96038, NM(133), SITE(146383)); (num(t232457) - num(get(a2_96037, NM(133), SITE(146384)))); }));
}
// function 139295
Value w16329(const Call& c) { (void)c;     Value l2_96285 = c[0]; 
return Value((equal(get(l2_96285, NM(56), SITE(146951)), TX(202)) || equal(get(l2_96285, NM(56), SITE(146952)), TX(1544))));
}
// at15 139428
Value f16346(double i_96385, Value shut3_96379, Value a2_96378, Value n3_96380) { 
return (truthy(shut3_96379) ? element(a2_96378, Jmod(num(add(Value(i_96385), n3_96380)), num(n3_96380))) : element(a2_96378, Jmax(0.0, Jmin((num(n3_96380) - 1.0), i_96385))));
}
// function 141000
Value w16473(const Call& c) { (void)c;   Box* u_96887 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t235362 = listOf(c[0]); Value a2_96888 = element(t235362, 0.0); Value b_96889 = element(t235362, 1.0); 
return listed({add(u_96887->v, a2_96888), add(Value(((-28.0) - ((num(u_96887->v) - 46.0) * 0.12))), b_96889)});
}
// paper 141938
Value w16559(const Call& c) { (void)c;     Value c2_97243 = c[0]; Value w_97244 = c[1]; Value h4_97245 = c[2]; 
(void)(c2_97243 = ({ const Value t236354 = c2_97243; truthy(t236354) ? t236354 : ({ const Value t236352 = global(NM(5), SITE(148977)); ({ const Value t236353[] = {TX(18)}; invoke(t236352, NM(39), SITE(148978), t236353, uint32_t(1)); }); }); }));
if ((less(get(c2_97243, NM(27), SITE(148979)), w_97244, 0) || less(get(c2_97243, NM(40), SITE(148980)), h4_97245, 0))) {
{
(void)({ Value t236356 = c2_97243; ({ const double t236355 = Jmax(num(get(c2_97243, NM(27), SITE(148981))), num(w_97244)); set(t236356, NM(27), Value(t236355), SITE(148982)); t236355; }); });
(void)({ Value t236358 = c2_97243; ({ const double t236357 = Jmax(num(get(c2_97243, NM(40), SITE(148983))), num(h4_97245)); set(t236358, NM(40), Value(t236357), SITE(148984)); t236357; }); });
}
}
return c2_97243;
}
// fy 142615
Value w16627(const Call& c) { Globals& G = *now_; (void)c;     Value y_97544 = c[0]; 
return Value(({ double t237028 = G.Fy_4552; (t237028 - (num(y_97544) * num(G.Fk_4553))); }));
}
// crashStep 143153
Value w16658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_97658 = c[0]; Value t_97659 = c[1]; 
Value c2_97660 = get(self, NM(2037), SITE(149753)); Value g_97661 = get(self, NM(3211), SITE(149754)); Value old3_97662 = get(c2_97660, NM(147), SITE(149755)); Value h4_97663 = get(c2_97660, NM(1330), SITE(149756)); Value ps_97664 = get(self, NM(2455), SITE(149757)); Value k_97665 = get(self, NM(56), SITE(149758)); bool bike2_97666 = equal(k_97665, TX(1279));
(void)({ const Value t237402 = c2_97660; const Value t237404 = get(t237402, NM(147), SITE(149759)); const Value t237405 = add(t237404, dt_97658); set(t237402, NM(147), t237405, SITE(149760)); t237405; });
Value u_97667 = get(c2_97660, NM(147), SITE(149761));
(void)({ const Value t237407 = get(({ const Value t237406[] = {c2_97660, u_97667}; call(G.travel_3749, undefined, t237406, uint32_t(2)); }), NM(252), SITE(149762)); set(self, NM(252), t237407, SITE(149763)); t237407; });
if ((!truthy(get(c2_97660, NM(3001), SITE(149764))) && less(u_97667, Value((num(get(c2_97660, NM(550), SITE(149765))) * 0.3)), 1))) {
{
(void)({ const bool t237408 = true; set(c2_97660, NM(3001), Value(t237408), SITE(149766)); t237408; });
(void)({ const Value t237409 = self; ({ const Value t237410[] = {c2_97660}; invoke(t237409, NM(967), SITE(149767), t237410, uint32_t(1)); }); });
}
}
if (!bike2_97666) {
{
if (less(u_97667, get(c2_97660, NM(78), SITE(149768)), 0)) {
(void)({ const Value t237412 = ({ const Value t237411[] = {c2_97660, u_97667, k_97665, get(self, NM(1147), SITE(149769))}; call(G.tail_3750, undefined, t237411, uint32_t(4)); }); set(ps_97664, NM(675), t237412, SITE(149770)); t237412; });
} else {
if (!truthy(get(c2_97660, NM(793), SITE(149771)))) {
{
(void)({ const bool t237413 = true; set(c2_97660, NM(793), Value(t237413), SITE(149772)); t237413; });
(void)({ const double t237414 = 0.0; set(ps_97664, NM(675), Value(t237414), SITE(149773)); t237414; });
(void)({ const double t237415 = ((-0.9) * Jmin(1.0, num(h4_97663))); set(ps_97664, NM(3499), Value(t237415), SITE(149774)); t237415; });
(void)({ const Value t237416 = ps_97664; const Value t237418 = get(t237416, NM(3500), SITE(149775)); const Value t237419 = add(t237418, Value((0.5 * num(h4_97663)))); set(t237416, NM(3500), t237419, SITE(149776)); t237419; });
{ double n3_97668 = 0.0;
for (; ({ double t237421 = n3_97668; (t237421 < ((6.0 * num(h4_97663)) + 1.0)); }); (n3_97668 = (n3_97668 + 1.0))) {
(void)({ const Value t237422 = self; ({ const Value t237423[] = {Value(5.0), ({ Value t237424 = get(self, NM(237), SITE(149777)); add(t237424, Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t237425 = get(self, NM(288), SITE(149778)); add(t237425, Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_3733, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t237422, NM(822), SITE(149779), t237423, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t237426 = get(c2_97660, NM(3509), SITE(149780)); equal(t237426, ({ 0.0; undefined; })); })) {
(void)({ const Value t237429 = ({ const Value t237427 = self; ({ const Value t237428[] = {get(c2_97660, NM(1883), SITE(149781)), h4_97663}; invoke(t237427, NM(3510), SITE(149782), t237428, uint32_t(2)); }); }); set(c2_97660, NM(3509), t237429, SITE(149783)); t237429; });
}
if (((less(get(c2_97660, NM(3509), SITE(149784)), Value(0.0), 1) && less(old3_97662, get(c2_97660, NM(3509), SITE(149785)), 0)) && less(u_97667, get(c2_97660, NM(3509), SITE(149786)), 3))) {
{
(void)({ const double t237430 = ((-0.42) * Jmin(1.0, num(h4_97663))); set(ps_97664, NM(3499), Value(t237430), SITE(149787)); t237430; });
(void)({ const Value t237431 = ps_97664; const Value t237433 = get(t237431, NM(3500), SITE(149788)); const double t237434 = (num(t237433) - (0.3 * Jmin(1.0, num(h4_97663)))); set(t237431, NM(3500), Value(t237434), SITE(149789)); t237434; });
{ double n3_97669 = 0.0;
for (; ({ double t237436 = n3_97669; (t237436 < ((4.0 * num(h4_97663)) + 1.0)); }); (n3_97669 = (n3_97669 + 1.0))) {
(void)({ const Value t237437 = self; ({ const Value t237438[] = {Value(5.0), ({ Value t237440 = ({ Value t237439 = get(self, NM(237), SITE(149790)); add(t237439, get(g_97661, NM(376), SITE(149791))); }); add(t237440, Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t237441 = get(self, NM(288), SITE(149792)); add(t237441, call(G.bi_3734, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_3733, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t237437, NM(822), SITE(149793), t237438, uint32_t(6)); }); });
} }
}
}
if (bike2_97666) {
{
(void)({ const double t237445 = (less(u_97667, Value(0.85), 0) ? (({ double t237444 = std::sin((num(({ const Value t237442[] = {Value((num(u_97667) / 0.85))}; call(G.clamp19_4505, undefined, t237442, uint32_t(1)); })) * M_PI)); (t237444 * num(({ const Value t237443[] = {Value((num(h4_97663) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp19_4505, undefined, t237443, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_97664, NM(675), Value(t237445), SITE(149794)); t237445; });
if (truthy(get(c2_97660, NM(2003), SITE(149795)))) {
{
(void)({ const Value t237447 = ({ const Value t237446[] = {Value(((num(u_97667) - 0.75) / 0.45))}; call(G.ease9_4507, undefined, t237446, uint32_t(1)); }); set(c2_97660, NM(2946), t237447, SITE(149796)); t237447; });
if ((less(old3_97662, Value(1.2), 0) && less(u_97667, Value(1.2), 3))) {
{ double n3_97670 = 0.0;
for (; (n3_97670 < 5.0); (n3_97670 = (n3_97670 + 1.0))) {
(void)({ const Value t237449 = self; ({ const Value t237450[] = {Value(5.0), ({ Value t237451 = get(self, NM(237), SITE(149797)); add(t237451, Value((num(call(G.rnd2_3733, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_3734, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t237449, NM(822), SITE(149798), t237450, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t237454 = ({ const Value t237453 = ({ const Value t237452 = get(self, NM(3492), SITE(149799)); !truthy(t237452) ? t237452 : Value(less(h4_97663, Value(0.35), 1)); }); !truthy(t237453) ? t237453 : Value(less(u_97667, add(Value(0.12), get(c2_97660, NM(550), SITE(149800))), 1)); }); !truthy(t237454) ? t237454 : Value(equal(k_97665, TX(2570))); }))) {
{
(void)({ const bool t237455 = false; set(self, NM(3492), Value(t237455), SITE(149801)); t237455; });
(void)({ const Value t237461 = ({ const Value t237456 = self; ({ const Value t237457[] = {get(G.BIT_3741, NM(103), SITE(149802)), Value((num(({ Value t237458 = get(self, NM(237), SITE(149803)); add(t237458, get(g_97661, NM(376), SITE(149804))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t237459[] = {Value(1.9), Value(3.0)}; call(G.between3_3735, undefined, t237459, uint32_t(2)); }))) - num(h4_97663))), ({ const Value t237460[] = {Value(0.8), Value(2.0)}; call(G.between3_3735, undefined, t237460, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t237456, NM(3212), SITE(149805), t237457, uint32_t(8)); }); }); set(c2_97660, NM(103), t237461, SITE(149806)); t237461; });
}
}
if (((less(h4_97663, Value(0.25), 1) && less(u_97667, Value(0.7), 1)) && !truthy(({ const Value t237462 = G.AIR_4; ({ const Value t237463[] = {get(self, NM(135), SITE(149807))}; invoke(t237462, NM(57), SITE(149808), t237463, uint32_t(1)); }); })))) {
{
double s2_97671 = ((0.9 * Jmin(1.0, num(h4_97663))) * std::exp(((-(num(u_97667) - 0.7)) * 0.22)));
if ((s2_97671 > 0.06)) {
{ Value n3_97672 = ({ const Value t237465 = self; ({ const Value t237466[] = {Value(0.0), Value((26.0 * s2_97671)), dt_97658}; invoke(t237465, NM(2848), SITE(149809), t237466, uint32_t(3)); }); });
for (; truthy(({ const double t237467 = num(n3_97672); n3_97672 = Value((t237467 - 1.0)); t237467; })); ) {
(void)({ const Value t237468 = self; ({ const Value t237469[] = {Value(1.0), ({ Value t237475 = ({ Value t237474 = get(self, NM(237), SITE(149810)); add(t237474, Value((truthy(({ const Value t237472 = G.REAR_4518; ({ const Value t237473[] = {get(self, NM(135), SITE(149816))}; invoke(t237472, NM(57), SITE(149817), t237473, uint32_t(1)); }); })) ? (({ Value t237470 = get(g_97661, NM(561), SITE(149811)); (num(t237470) - num(get(c2_97660, NM(196), SITE(149812)))); }) - 0.4) : ({ Value t237471 = add(get(get(self, NM(154), SITE(149813)), NM(1972), SITE(149814)), Value(0.4)); (num(t237471) - (num(get(c2_97660, NM(196), SITE(149815))) * 0.6)); })))); }); add(t237475, Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_97661, NM(444), SITE(149818))) * 0.55)), Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_3733, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t237476[] = {Value(1.2), Value(2.4)}; call(G.between3_3735, undefined, t237476, uint32_t(2)); }), Value((0.5 + s2_97671))}; invoke(t237468, NM(822), SITE(149819), t237469, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2388), SITE(149820))) && less(get(t_97659, NM(1799), SITE(149821)), Value(4.0), 3)) && less(u_97667, Value((truthy(({ const bool t237479 = less(get(t_97659, NM(1232), SITE(149824)), Value(0.0), 1); t237479 ? Value(t237479) : ({ const Value t237477 = self; ({ const Value t237478[] = {t_97659}; invoke(t237477, NM(3511), SITE(149825), t237478, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_97660, NM(2003), SITE(149823)), Value(0.0)) ? 1.0 : (equal(get(c2_97660, NM(2003), SITE(149822)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t237480 = true; set(self, NM(2388), Value(t237480), SITE(149826)); t237480; });
(void)({ const Value t237481 = self; ({ const Value t237482[] = {TX(8564), t_97659}; invoke(t237481, NM(2982), SITE(149827), t237482, uint32_t(2)); }); });
}
}
return undefined;
}
// after 143298
Value w16670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_97744 = c[0]; Value t237684 = c[1]; if (t237684.undef()) t237684 = get(self, NM(966), SITE(149942)); Value t_97745 = t237684; Value t237685 = c[2]; if (t237685.undef()) t237685 = Value(false); Value hot3_97746 = t237685; 
Value g_97747 = get(self, NM(3211), SITE(149943)); Value c2_97748 = get(self, NM(2037), SITE(149944)); Value X_97749 = (truthy(c2_97748) ? Value(({ double t237688 = ({ Value t237687 = ({ Value t237686 = get(self, NM(561), SITE(149945)); add(t237686, get(c2_97748, NM(285), SITE(149946))); }); (num(t237687) - num(get(c2_97748, NM(562), SITE(149947)))); }); (t237688 - num(get(g_97747, NM(561), SITE(149948)))); })) : get(self, NM(237), SITE(149949))); double nose_97750 = ({ Value t237689 = add(X_97749, get(g_97747, NM(561), SITE(149950))); (num(t237689) - num((truthy(c2_97748) ? get(c2_97748, NM(1882), SITE(149951)) : Value(0.0)))); }); bool sober_97751 = less(get(self, NM(438), SITE(149952)), Value(2.0), 0); double home2_97752 = (num(add(X_97749, get(g_97747, NM(563), SITE(149953)))) - 60.0); Value eng_97753 = add(X_97749, get(get(self, NM(154), SITE(149954)), NM(1972), SITE(149955))); bool front6_97754 = (({ Value t237690 = get(get(self, NM(154), SITE(149956)), NM(1972), SITE(149957)); less(t237690, Value((num(get(self, NM(1147), SITE(149958))) * 0.45)), 1); }) && !equal(get(self, NM(56), SITE(149959)), TX(134))); bool modern2_97755 = ({ Value t237691 = get(self, NM(411), SITE(149960)); less(t237691, Value(G.PHONE_4519), 3); }); Value off3_97756 = (truthy(get(self, NM(895), SITE(149963))) ? listed({({ const Value t237692[] = {({ const Value t237693 = get(self, NM(3210), SITE(149961)); !t237693.none() ? t237693 : Value((num(add(X_97749, get(g_97747, NM(563), SITE(149962)))) - 1.2)); })}; call(G.walk3_4558, undefined, t237692, uint32_t(1)); }), ({ const Value t237694[] = {TX(13843), Value(0.9)}; call(G.act_4562, undefined, t237694, uint32_t(2)); }), ({ const Value t237695[] = {TX(664)}; call(G.has5_4565, undefined, t237695, uint32_t(1)); }), ({ const Value t237696[] = {Value(20.0), Value(0.5)}; call(G.turn4_4561, undefined, t237696, uint32_t(2)); }), ({ const Value t237697[] = {TX(662), Value(10000.0)}; call(G.act_4562, undefined, t237697, uint32_t(2)); })}) : listed({({ const Value t237698[] = {Value(home2_97752)}; call(G.walk3_4558, undefined, t237698, uint32_t(1)); })})); bool plane2_97758 = equal(get(self, NM(56), SITE(149964)), TX(134));
Value helm_97759 = listed({({ const Value t237699[] = {TX(13844), Value(1.3)}; call(G.act_4562, undefined, t237699, uint32_t(2)); }), ({ const Value t237700[] = {Value(function(w16672, "", 1, {}, 2))}; call(G.call2_4563, undefined, t237700, uint32_t(1)); })}); Value bye_97760 = listed({f16671(90.0), (less(call(G.rnd2_3733, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t237701[] = {TX(13845), Value(2.2)}; call(G.act_4562, undefined, t237701, uint32_t(2)); }) : ({ const Value t237702[] = {TX(1015), Value(2.4)}; call(G.act_4562, undefined, t237702, uint32_t(2)); })), f16671(180.0)}); Value kick_97762 = listed({({ const Value t237703[] = {Value(((num(X_97749) - num(get(g_97747, NM(152), SITE(149965)))) - 0.42))}; call(G.walk3_4558, undefined, t237703, uint32_t(1)); }), f16671(0.0)});
if (truthy(({ const Value t237706 = ({ const Value t237705 = ({ const bool t237704 = equal(get(self, NM(56), SITE(149966)), TX(1279)); !t237704 ? Value(t237704) : c2_97748; }); !truthy(t237705) ? t237705 : get(c2_97748, NM(2003), SITE(149967)); }); !truthy(t237706) ? t237706 : Value(!truthy(hot3_97746)); }))) {
{
Value head6_97766 = listed({({ const Value t237707[] = {add(X_97749, Value(1.1))}; call(G.walk3_4558, undefined, t237707, uint32_t(1)); })}); Value n3_97767 = (sober_97751 ? TX(200) : ({ const Value t237708 = self; ({ const Value t237709[] = {TX(999), listed({listed({Value(4.0), TX(200)}), listed({Value(2.0), TX(837)}), listed({Value(2.0), TX(13846)}), listed({Value(2.0), TX(2666)}), listed({Value(1.0), TX(965)}), listed({Value((modern2_97755 ? 1.5 : 0.0)), TX(63)})})}; invoke(t237708, NM(946), SITE(149968), t237709, uint32_t(2)); }); }));
return ({ const Value t237726 = element(made(SHAPE(2253), {({ Arr* t237710 = array(4); spread(t237710, head6_97766); t237710->push(({ const Value t237711[] = {TX(200), Value(2.0)}; call(G.act_4562, undefined, t237711, uint32_t(2)); })); t237710->push(({ const Value t237712[] = {TX(1044), Value(1.6)}; call(G.act_4562, undefined, t237712, uint32_t(2)); })); spread(t237710, bye_97760); Value{t237710}; }), ({ Arr* t237713 = array(5); spread(t237713, head6_97766); t237713->push(({ const Value t237714[] = {TX(200), Value(1.4)}; call(G.act_4562, undefined, t237714, uint32_t(2)); })); t237713->push(f16671(90.0)); t237713->push(({ const Value t237715[] = {TX(837), Value(1.3)}; call(G.act_4562, undefined, t237715, uint32_t(2)); })); t237713->push(f16671(180.0)); Value{t237713}; }), ({ Arr* t237716 = array(4); spread(t237716, head6_97766); t237716->push(({ const Value t237717[] = {TX(1170), Value(1.8)}; call(G.act_4562, undefined, t237717, uint32_t(2)); })); t237716->push(({ const Value t237718[] = {TX(65), Value(0.5)}; call(G.act_4562, undefined, t237718, uint32_t(2)); })); spread(t237716, bye_97760); Value{t237716}; }), ({ Arr* t237719 = array(6); spread(t237719, head6_97766); spread(t237719, helm_97759); t237719->push(({ const Value t237720[] = {TX(65), Value(1.0)}; call(G.act_4562, undefined, t237720, uint32_t(2)); })); t237719->push(f16671(90.0)); t237719->push(({ const Value t237721[] = {TX(1015), Value(2.0)}; call(G.act_4562, undefined, t237721, uint32_t(2)); })); t237719->push(f16671(180.0)); Value{t237719}; }), listed({f16671(90.0), ({ const Value t237722[] = {TX(13845), Value(1.8)}; call(G.act_4562, undefined, t237722, uint32_t(2)); }), ({ const Value t237723[] = {TX(965), Value(1.9)}; call(G.act_4562, undefined, t237723, uint32_t(2)); }), f16671(180.0)}), ({ Arr* t237724 = array(3); spread(t237724, head6_97766); t237724->push(({ const Value t237725[] = {TX(200), Value(1.4)}; call(G.act_4562, undefined, t237725, uint32_t(2)); })); spread(t237724, f16673(5.0)); Value{t237724}; })}), n3_97767); ({ const Value t237727[] = {off3_97756}; invoke(t237726, NM(402), SITE(149969), t237727, uint32_t(1)); }); });
}
}
if (truthy(hot3_97746)) {
{
Value n3_97768 = (sober_97751 ? TX(13847) : ({ const Value t237728 = self; ({ const Value t237729[] = {TX(5027), listed({listed({Value(3.0), TX(13847)}), listed({Value(2.0), TX(13848)}), listed({Value(2.0), TX(13849)}), listed({Value(1.0), TX(1030)})})}; invoke(t237728, NM(946), SITE(149970), t237729, uint32_t(2)); }); }));
return ({ Arr* t237730 = array(5); t237730->push(({ const Value t237731[] = {Value((truthy(get(self, NM(895), SITE(149973))) ? (num(add(X_97749, get(g_97747, NM(563), SITE(149971)))) - 1.5) : ({ Value t237733 = add(X_97749, get(g_97747, NM(563), SITE(149972))); (num(t237733) - num(({ const Value t237732[] = {Value(5.5), Value(7.5)}; call(G.between3_3735, undefined, t237732, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_4560, undefined, t237731, uint32_t(2)); })); t237730->push(({ const Value t237734[] = {Value(0.0), Value(0.5)}; call(G.turn4_4561, undefined, t237734, uint32_t(2)); })); spread(t237730, element(made(SHAPE(2254), {listed({({ const Value t237735[] = {TX(200), Value(3.0)}; call(G.act_4562, undefined, t237735, uint32_t(2)); }), ({ const Value t237736[] = {TX(1044), Value(2.0)}; call(G.act_4562, undefined, t237736, uint32_t(2)); }), ({ const Value t237737[] = {TX(13850), Value(6.0)}; call(G.act_4562, undefined, t237737, uint32_t(2)); })}), listed({({ const Value t237738[] = {TX(13848), Value(4.0)}; call(G.act_4562, undefined, t237738, uint32_t(2)); }), ({ const Value t237739[] = {TX(837), Value(1.4)}; call(G.act_4562, undefined, t237739, uint32_t(2)); }), ({ const Value t237740[] = {TX(13850), Value(4.0)}; call(G.act_4562, undefined, t237740, uint32_t(2)); })}), listed({({ const Value t237741[] = {TX(13849), Value(3.4)}; call(G.act_4562, undefined, t237741, uint32_t(2)); }), ({ const Value t237742[] = {TX(200), Value(5.0)}; call(G.act_4562, undefined, t237742, uint32_t(2)); })}), listed({({ const Value t237743[] = {TX(200), Value(8.0)}; call(G.act_4562, undefined, t237743, uint32_t(2)); }), ({ const Value t237744[] = {TX(1030), Value(2.4)}; call(G.act_4562, undefined, t237744, uint32_t(2)); }), ({ const Value t237745[] = {TX(65), Value(1.0)}; call(G.act_4562, undefined, t237745, uint32_t(2)); })})}), n3_97768)); spread(t237730, bye_97760); spread(t237730, off3_97756); Value{t237730}; });
}
}
if (truthy(c2_97748)) {
{
Value n3_97769 = (sober_97751 ? TX(13851) : ({ const Value t237746 = self; ({ const Value t237747[] = {add(TX(8564), get(c2_97748, NM(2003), SITE(149974))), (truthy(get(c2_97748, NM(2003), SITE(149977))) ? listed({listed({Value(4.0), TX(13851)}), listed({Value(2.0), TX(837)}), listed({Value(2.0), TX(1170)}), listed({Value(2.0), TX(810)}), listed({Value(2.0), TX(2666)}), listed({Value(1.0), TX(13846)}), listed({Value(1.4), TX(13848)}), listed({Value((modern2_97755 ? 2.0 : 0.0)), TX(63)}), listed({Value(0.6), TX(965)}), listed({Value(((less(get(c2_97748, NM(1330), SITE(149975)), Value(0.35), 1) && equal(get(self, NM(56), SITE(149976)), TX(2570))) ? 2.5 : 0.0)), TX(1459)})}) : listed({listed({Value(3.0), TX(13852)}), listed({Value(3.0), TX(13851)}), listed({Value(1.0), TX(13846)}), listed({Value(2.0), TX(837)}), listed({Value(1.0), TX(965)})}))}; invoke(t237746, NM(946), SITE(149978), t237747, uint32_t(2)); }); })); Value to_97770 = ({ const Value t237748[] = {Value((nose_97750 - (plane2_97758 ? 1.9 : 0.75)))}; call(G.walk3_4558, undefined, t237748, uint32_t(1)); });
return ({ const Value t237780 = element(made(SHAPE(2255), {({ Arr* t237749 = array(4); t237749->push(to_97770); t237749->push(({ const Value t237750[] = {TX(200), Value(2.0)}; call(G.act_4562, undefined, t237750, uint32_t(2)); })); t237749->push(({ const Value t237751[] = {TX(1044), Value(1.8)}; call(G.act_4562, undefined, t237751, uint32_t(2)); })); spread(t237749, bye_97760); Value{t237749}; }), listed({to_97770, ({ const Value t237752[] = {TX(1170), Value(1.8)}; call(G.act_4562, undefined, t237752, uint32_t(2)); }), ({ const Value t237753[] = {TX(65), Value(0.4)}; call(G.act_4562, undefined, t237753, uint32_t(2)); }), f16671(90.0), ({ const Value t237754[] = {TX(861), Value(1.4)}; call(G.act_4562, undefined, t237754, uint32_t(2)); }), f16671(180.0)}), listed({to_97770, ({ const Value t237755[] = {TX(200), Value(1.5)}; call(G.act_4562, undefined, t237755, uint32_t(2)); }), f16671(90.0), ({ const Value t237756[] = {TX(837), Value(1.4)}; call(G.act_4562, undefined, t237756, uint32_t(2)); }), f16671(180.0)}), ({ Arr* t237757 = array(4); t237757->push(to_97770); t237757->push(({ const Value t237758[] = {TX(1170), Value(2.2)}; call(G.act_4562, undefined, t237758, uint32_t(2)); })); t237757->push(({ const Value t237759[] = {TX(13842), Value(2.0)}; call(G.act_4562, undefined, t237759, uint32_t(2)); })); spread(t237757, bye_97760); Value{t237757}; }), ({ Arr* t237760 = array(5); spread(t237760, kick_97762); t237760->push(({ const Value t237761[] = {TX(200), Value(1.2)}; call(G.act_4562, undefined, t237761, uint32_t(2)); })); t237760->push(({ const Value t237762[] = {TX(810), Value(1.05)}; call(G.act_4562, undefined, t237762, uint32_t(2)); })); t237760->push((less(call(G.rnd2_3733, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t237763[] = {TX(1346), Value(1.6)}; call(G.act_4562, undefined, t237763, uint32_t(2)); }) : ({ const Value t237764[] = {TX(13850), Value(1.6)}; call(G.act_4562, undefined, t237764, uint32_t(2)); }))); t237760->push(f16671(180.0)); Value{t237760}; }), ({ Arr* t237765 = array(6); t237765->push(to_97770); spread(t237765, helm_97759); t237765->push(({ const Value t237766[] = {TX(65), Value(1.4)}; call(G.act_4562, undefined, t237766, uint32_t(2)); })); t237765->push(f16671(90.0)); t237765->push(({ const Value t237767[] = {TX(1015), Value(1.8)}; call(G.act_4562, undefined, t237767, uint32_t(2)); })); t237765->push(f16671(180.0)); Value{t237765}; }), ({ Arr* t237768 = array(4); t237768->push(to_97770); t237768->push(({ const Value t237769[] = {TX(13846), Value(2.4)}; call(G.act_4562, undefined, t237769, uint32_t(2)); })); t237768->push(({ const Value t237770[] = {TX(65), Value(0.4)}; call(G.act_4562, undefined, t237770, uint32_t(2)); })); spread(t237768, bye_97760); Value{t237768}; }), listed({to_97770, ({ const Value t237771[] = {TX(13848), Value(2.6)}; call(G.act_4562, undefined, t237771, uint32_t(2)); }), ({ const Value t237772[] = {TX(837), Value(1.4)}; call(G.act_4562, undefined, t237772, uint32_t(2)); }), f16671(180.0)}), ({ Arr* t237773 = array(5); t237773->push(to_97770); t237773->push(({ const Value t237774[] = {TX(200), Value(1.4)}; call(G.act_4562, undefined, t237774, uint32_t(2)); })); t237773->push(f16671(180.0)); t237773->push(({ const Value t237775[] = {Value((-1.6))}; call(G.stroll_4559, undefined, t237775, uint32_t(1)); })); spread(t237773, f16673(6.0)); Value{t237773}; }), listed({f16671(90.0), ({ const Value t237776[] = {TX(13845), Value(2.0)}; call(G.act_4562, undefined, t237776, uint32_t(2)); }), ({ const Value t237777[] = {TX(965), Value(2.0)}; call(G.act_4562, undefined, t237777, uint32_t(2)); }), f16671(180.0)}), listed({to_97770, ({ const Value t237778[] = {TX(200), Value(1.6)}; call(G.act_4562, undefined, t237778, uint32_t(2)); }), ({ const Value t237779[] = {Value(function(w16674, "", 1, {self}, 2))}; call(G.call2_4563, undefined, t237779, uint32_t(1)); })})}), n3_97769); ({ const Value t237781[] = {off3_97756}; invoke(t237780, NM(402), SITE(149979), t237781, uint32_t(1)); }); });
}
}
if (equal(why_97744, TX(13853))) {
{
Value n3_97772 = (sober_97751 ? TX(737) : ({ const Value t237782 = self; ({ const Value t237783[] = {TX(13853), listed({listed({Value(3.0), TX(737)}), listed({Value(2.0), TX(1166)}), listed({Value(2.0), TX(810)}), listed({Value((modern2_97755 ? 1.0 : 0.0)), TX(63)})})}; invoke(t237782, NM(946), SITE(149980), t237783, uint32_t(2)); }); })); Value take3_97773 = listed({({ const Value t237784[] = {Value((num(add(X_97749, get(g_97747, NM(563), SITE(149981)))) - 0.35))}; call(G.walk3_4558, undefined, t237784, uint32_t(1)); }), f16671(0.0), ({ const Value t237785[] = {TX(1338), Value(1.3)}; call(G.act_4562, undefined, t237785, uint32_t(2)); }), ({ const Value t237786[] = {TX(737)}; call(G.has5_4565, undefined, t237786, uint32_t(1)); })});
return ({ const Value t237799 = element(made(SHAPE(2256), {({ Arr* t237787 = array(2); spread(t237787, take3_97773); t237787->push(({ const Value t237788[] = {TX(65), Value(0.5)}; call(G.act_4562, undefined, t237788, uint32_t(2)); })); Value{t237787}; }), ({ Arr* t237789 = array(5); spread(t237789, take3_97773); t237789->push(({ const Value t237790[] = {TX(737), Value(1.8)}; call(G.act_4562, undefined, t237790, uint32_t(2)); })); t237789->push(f16671(90.0)); t237789->push(({ const Value t237791[] = {TX(837), Value(1.3)}; call(G.act_4562, undefined, t237791, uint32_t(2)); })); t237789->push(f16671(180.0)); Value{t237789}; }), ({ Arr* t237792 = array(4); spread(t237792, kick_97762); t237792->push(({ const Value t237793[] = {TX(810), Value(1.05)}; call(G.act_4562, undefined, t237793, uint32_t(2)); })); t237792->push(({ const Value t237794[] = {TX(1044), Value(1.5)}; call(G.act_4562, undefined, t237794, uint32_t(2)); })); spread(t237792, take3_97773); Value{t237792}; }), ({ Arr* t237795 = array(4); spread(t237795, take3_97773); t237795->push(({ const Value t237796[] = {TX(63)}; call(G.has5_4565, undefined, t237796, uint32_t(1)); })); t237795->push(({ const Value t237797[] = {TX(63), Value(4.0)}; call(G.act_4562, undefined, t237797, uint32_t(2)); })); t237795->push(({ const Value t237798[] = {TX(737)}; call(G.has5_4565, undefined, t237798, uint32_t(1)); })); Value{t237795}; })}), n3_97772); ({ const Value t237800[] = {off3_97756}; invoke(t237799, NM(402), SITE(149982), t237800, uint32_t(1)); }); });
}
}
if (equal(why_97744, TX(1165))) {
{
bool lid6_97774 = (front6_97754 && (equal(get(self, NM(56), SITE(149983)), TX(2570)) || equal(get(self, NM(56), SITE(149984)), TX(1339)))); Value at15_97775 = ({ const Value t237801[] = {Value((front6_97754 ? (num(eng_97753) - 0.75) : (num(eng_97753) - 0.2)))}; call(G.walk3_4558, undefined, t237801, uint32_t(1)); }); Value open11_97776 = listed({at15_97775, f16671(0.0), ({ const Value t237802[] = {TX(1338), Value(0.9)}; call(G.act_4562, undefined, t237802, uint32_t(2)); }), ({ const Value t237803[] = {Value(function(w16675, "", 0, {Value(lid6_97774), self}, 2))}; call(G.call2_4563, undefined, t237803, uint32_t(1)); })}); Value n3_97777 = (sober_97751 ? TX(200) : ({ const Value t237804 = self; ({ const Value t237805[] = {TX(1165), listed({listed({Value(3.0), TX(200)}), listed({Value(2.0), TX(5027)}), listed({Value(2.0), TX(837)}), listed({Value(2.0), TX(13848)}), listed({Value(1.0), TX(13846)}), listed({Value(((lid6_97774 && less(get(self, NM(411), SITE(149985)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(6929)}), listed({Value((modern2_97755 ? 1.5 : 0.0)), TX(63)})})}; invoke(t237804, NM(946), SITE(149986), t237805, uint32_t(2)); }); }));
return ({ const Value t237829 = element(made(SHAPE(2257), {({ Arr* t237806 = array(8); spread(t237806, open11_97776); t237806->push(({ const Value t237807[] = {TX(200), Value(1.6)}; call(G.act_4562, undefined, t237807, uint32_t(2)); })); t237806->push(({ const Value t237808[] = {Value(function(w16676, "", 0, {self}, 2))}; call(G.call2_4563, undefined, t237808, uint32_t(1)); })); t237806->push(({ const Value t237809[] = {TX(200), Value(0.25)}; call(G.act_4562, undefined, t237809, uint32_t(2)); })); t237806->push(({ const Value t237810[] = {Value(function(w16677, "", 0, {self}, 2))}; call(G.call2_4563, undefined, t237810, uint32_t(1)); })); t237806->push(({ const Value t237811[] = {TX(13848), Value(1.5)}; call(G.act_4562, undefined, t237811, uint32_t(2)); })); t237806->push(({ const Value t237812[] = {TX(1346), Value(1.3)}; call(G.act_4562, undefined, t237812, uint32_t(2)); })); spread(t237806, bye_97760); Value{t237806}; }), ({ Arr* t237813 = array(4); spread(t237813, open11_97776); t237813->push(({ const Value t237814[] = {TX(200), Value(2.2)}; call(G.act_4562, undefined, t237814, uint32_t(2)); })); t237813->push(({ const Value t237815[] = {TX(1044), Value(1.8)}; call(G.act_4562, undefined, t237815, uint32_t(2)); })); spread(t237813, bye_97760); Value{t237813}; }), ({ Arr* t237816 = array(4); spread(t237816, open11_97776); t237816->push(({ const Value t237817[] = {TX(5027), Value(2.4)}; call(G.act_4562, undefined, t237817, uint32_t(2)); })); t237816->push(({ const Value t237818[] = {TX(200), Value(1.4)}; call(G.act_4562, undefined, t237818, uint32_t(2)); })); t237816->push(f16671(180.0)); Value{t237816}; }), ({ Arr* t237819 = array(5); spread(t237819, open11_97776); t237819->push(({ const Value t237820[] = {TX(200), Value(1.4)}; call(G.act_4562, undefined, t237820, uint32_t(2)); })); t237819->push(f16671(90.0)); t237819->push(({ const Value t237821[] = {TX(837), Value(1.4)}; call(G.act_4562, undefined, t237821, uint32_t(2)); })); t237819->push(f16671(180.0)); Value{t237819}; }), ({ Arr* t237822 = array(4); t237822->push(at15_97775); t237822->push(f16671(0.0)); t237822->push(({ const Value t237823[] = {TX(13848), Value(2.4)}; call(G.act_4562, undefined, t237823, uint32_t(2)); })); spread(t237822, bye_97760); Value{t237822}; }), listed({at15_97775, f16671(0.0), ({ const Value t237824[] = {TX(200), Value(1.5)}; call(G.act_4562, undefined, t237824, uint32_t(2)); }), ({ const Value t237825[] = {TX(13846), Value(2.4)}; call(G.act_4562, undefined, t237825, uint32_t(2)); }), f16671(180.0)}), ({ Arr* t237826 = array(5); spread(t237826, open11_97776); t237826->push(({ const Value t237827[] = {TX(5027), Value(1.4)}; call(G.act_4562, undefined, t237827, uint32_t(2)); })); t237826->push(f16671(180.0)); t237826->push(({ const Value t237828[] = {Value((-1.5))}; call(G.stroll_4559, undefined, t237828, uint32_t(1)); })); spread(t237826, f16673(6.0)); Value{t237826}; })}), n3_97777); ({ const Value t237830[] = {off3_97756}; invoke(t237829, NM(402), SITE(149987), t237830, uint32_t(1)); }); });
}
}
if (equal(why_97744, TX(55))) {
{
Value m3_97778 = ({ const Value t237831[] = {Value((num(add(X_97749, Value((num(get(self, NM(1147), SITE(149988))) * 0.45)))) - 0.4))}; call(G.walk3_4558, undefined, t237831, uint32_t(1)); }); Value n3_97779 = (sober_97751 ? TX(1170) : ({ const Value t237832 = self; ({ const Value t237833[] = {TX(55), listed({listed({Value((truthy(({ const Value t237834 = get(self, NM(107), SITE(149989)); !truthy(t237834) ? t237834 : Value(equal(get(get(self, NM(107), SITE(149990)), NM(1047), SITE(149991)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2676)}), listed({Value(3.0), TX(1170)}), listed({Value(2.0), TX(810)}), listed({Value(2.0), TX(837)}), listed({Value(1.0), TX(13850)})})}; invoke(t237832, NM(946), SITE(149992), t237833, uint32_t(2)); }); }));
return ({ const Value t237849 = element(made(SHAPE(2258), {listed({({ const Value t237835[] = {TX(200), Value(0.8)}; call(G.act_4562, undefined, t237835, uint32_t(2)); }), ({ const Value t237836[] = {Value(function(w16678, "", 1, {self}, 2))}; call(G.call2_4563, undefined, t237836, uint32_t(1)); })}), ({ Arr* t237837 = array(6); t237837->push(m3_97778); t237837->push(f16671(0.0)); t237837->push(({ const Value t237838[] = {TX(1170), Value(2.6)}; call(G.act_4562, undefined, t237838, uint32_t(2)); })); t237837->push(({ const Value t237839[] = {TX(65), Value(0.4)}; call(G.act_4562, undefined, t237839, uint32_t(2)); })); t237837->push(({ const Value t237840[] = {TX(1044), Value(1.5)}; call(G.act_4562, undefined, t237840, uint32_t(2)); })); spread(t237837, bye_97760); Value{t237837}; }), ({ Arr* t237841 = array(4); spread(t237841, kick_97762); t237841->push(({ const Value t237842[] = {TX(810), Value(1.05)}; call(G.act_4562, undefined, t237842, uint32_t(2)); })); t237841->push(({ const Value t237843[] = {TX(1346), Value(1.3)}; call(G.act_4562, undefined, t237843, uint32_t(2)); })); t237841->push(f16671(180.0)); Value{t237841}; }), listed({m3_97778, f16671(0.0), ({ const Value t237844[] = {TX(1170), Value(1.6)}; call(G.act_4562, undefined, t237844, uint32_t(2)); }), f16671(90.0), ({ const Value t237845[] = {TX(837), Value(1.4)}; call(G.act_4562, undefined, t237845, uint32_t(2)); }), f16671(180.0)}), listed({({ const Value t237846[] = {Value((num(add(X_97749, get(g_97747, NM(563), SITE(149993)))) - 0.6))}; call(G.walk3_4558, undefined, t237846, uint32_t(1)); }), f16671(0.0), ({ const Value t237847[] = {TX(13850), Value(3.0)}; call(G.act_4562, undefined, t237847, uint32_t(2)); }), ({ const Value t237848[] = {TX(200), Value(1.5)}; call(G.act_4562, undefined, t237848, uint32_t(2)); }), f16671(180.0)})}), n3_97779); ({ const Value t237850[] = {off3_97756}; invoke(t237849, NM(402), SITE(149994), t237850, uint32_t(1)); }); });
}
}
if (equal(why_97744, TX(6832))) {
{
Value b_97781 = ({ const Value t237851 = get(self, NM(2126), SITE(149995)); !truthy(t237851) ? t237851 : get(get(self, NM(2126), SITE(149996)), NM(53), SITE(149997)); }); Value wx_97782 = listed({({ const Value t237852[] = {Value((num(add(X_97749, Value((truthy(b_97781) ? ({ Value t237853 = get(g_97747, NM(376), SITE(149998)); (num(t237853) - num(get(g_97747, NM(3215), SITE(149999)))); }) : ({ Value t237854 = get(g_97747, NM(582), SITE(150000)); (num(t237854) - num(get(g_97747, NM(152), SITE(150001)))); }))))) - 0.42))}; call(G.walk3_4558, undefined, t237852, uint32_t(1)); }), f16671(0.0)}); Value n3_97783 = (sober_97751 ? TX(200) : ({ const Value t237855 = self; ({ const Value t237856[] = {TX(6832), listed({listed({Value(3.0), TX(200)}), listed({Value(2.0), TX(810)}), listed({Value(2.0), TX(1170)}), listed({Value(1.0), TX(837)})})}; invoke(t237855, NM(946), SITE(150002), t237856, uint32_t(2)); }); }));
return ({ const Value t237870 = element(made(SHAPE(2259), {({ Arr* t237857 = array(4); spread(t237857, wx_97782); t237857->push(({ const Value t237858[] = {TX(200), Value(2.0)}; call(G.act_4562, undefined, t237858, uint32_t(2)); })); t237857->push(({ const Value t237859[] = {TX(1044), Value(1.5)}; call(G.act_4562, undefined, t237859, uint32_t(2)); })); spread(t237857, bye_97760); Value{t237857}; }), ({ Arr* t237860 = array(4); spread(t237860, wx_97782); t237860->push(({ const Value t237861[] = {TX(810), Value(1.05)}; call(G.act_4562, undefined, t237861, uint32_t(2)); })); t237860->push(({ const Value t237862[] = {TX(200), Value(1.6)}; call(G.act_4562, undefined, t237862, uint32_t(2)); })); t237860->push(f16671(180.0)); Value{t237860}; }), ({ Arr* t237863 = array(4); spread(t237863, wx_97782); t237863->push(({ const Value t237864[] = {TX(1170), Value(2.4)}; call(G.act_4562, undefined, t237864, uint32_t(2)); })); t237863->push(({ const Value t237865[] = {TX(13842), Value(1.6)}; call(G.act_4562, undefined, t237865, uint32_t(2)); })); t237863->push(f16671(180.0)); Value{t237863}; }), ({ Arr* t237866 = array(6); spread(t237866, wx_97782); t237866->push(({ const Value t237867[] = {TX(200), Value(1.0)}; call(G.act_4562, undefined, t237867, uint32_t(2)); })); t237866->push(f16671(90.0)); t237866->push(({ const Value t237868[] = {TX(837), Value(1.4)}; call(G.act_4562, undefined, t237868, uint32_t(2)); })); t237866->push(({ const Value t237869[] = {TX(1015), Value(1.6)}; call(G.act_4562, undefined, t237869, uint32_t(2)); })); t237866->push(f16671(180.0)); Value{t237866}; })}), n3_97783); ({ const Value t237871[] = {off3_97756}; invoke(t237870, NM(402), SITE(150003), t237871, uint32_t(1)); }); });
}
}
if (equal(why_97744, TX(5035))) {
return ({ Arr* t237872 = array(7); t237872->push(({ const Value t237873[] = {Value((num(get(self, NM(75), SITE(150004))) - 0.55))}; call(G.walk3_4558, undefined, t237873, uint32_t(1)); })); t237872->push(({ const Value t237874[] = {TX(200), Value(1.4)}; call(G.act_4562, undefined, t237874, uint32_t(2)); })); t237872->push(f16671(90.0)); t237872->push(({ const Value t237875[] = {TX(1487), Value(2.6)}; call(G.act_4562, undefined, t237875, uint32_t(2)); })); t237872->push(({ const Value t237876[] = {TX(1015), Value(2.0)}; call(G.act_4562, undefined, t237876, uint32_t(2)); })); t237872->push(f16671(180.0)); spread(t237872, off3_97756); Value{t237872}; });
}
return ({ Arr* t237877 = array(2); spread(t237877, bye_97760); spread(t237877, off3_97756); Value{t237877}; });
}
// strip5 145169
Value w16787(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_98720 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_98716 = c.fn->held_()[1]; const Value A3_98711 = c.fn->held_()[2]; const Value q2_98712 = c.fn->held_()[3]; const Value e_98717 = c.fn->held_()[4];  Value x02_98725 = c[0]; Value z0_98726 = c[1]; Value x12_98727 = c[2]; Value z1_98728 = c[3]; Value w_98729 = c[4]; Value c2_98730 = c[5]; Value a2_98731 = c[6]; 
if (({ Value t240723 = add(j_98720->v, Value(54.0)); less(t240723, lengthOf(l_98716, SITE(152607)), 1); })) {
return undefined;
}
double n3_98732 = ({ const double t240725 = ({ double t240724 = (num(x12_98727) - num(x02_98725)); Jhypot(t240724, (num(z1_98728) - num(z0_98726))); }); truthy(t240725) ? t240725 : 1.0; }); double ox_98733 = (((-(num(z1_98728) - num(z0_98726))) / n3_98732) * num(w_98729)); double oz_98734 = (((num(x12_98727) - num(x02_98725)) / n3_98732) * num(w_98729)); Value p_98735 = listed({({ const Value t240726 = self; ({ const Value t240727[] = {A3_98711, q2_98712, Value((num(x02_98725) - ox_98733)), Value((num(z0_98726) - oz_98734)), Value(0.022)}; invoke(t240726, NM(53), SITE(152608), t240727, uint32_t(5)); }); }), ({ const Value t240728 = self; ({ const Value t240729[] = {A3_98711, q2_98712, Value((num(x12_98727) - ox_98733)), Value((num(z1_98728) - oz_98734)), Value(0.022)}; invoke(t240728, NM(53), SITE(152609), t240729, uint32_t(5)); }); }), ({ const Value t240730 = self; ({ const Value t240731[] = {A3_98711, q2_98712, add(x12_98727, Value(ox_98733)), add(z1_98728, Value(oz_98734)), Value(0.022)}; invoke(t240730, NM(53), SITE(152610), t240731, uint32_t(5)); }); }), ({ const Value t240732 = self; ({ const Value t240733[] = {A3_98711, q2_98712, add(x02_98725, Value(ox_98733)), add(z0_98726, Value(oz_98734)), Value(0.022)}; invoke(t240732, NM(53), SITE(152611), t240733, uint32_t(5)); }); })});
for (Walk t240734(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t240734.next();) { const Value t240735 = listOf(t240734.now()); Value i_98736 = element(t240735, 0.0); Value v_98737 = element(t240735, 1.0);
{
(void)({ double t240739 = ({ const double t240737 = num(j_98720->v); j_98720->v = Value((t240737 + 1.0)); t240737; }); ({ const double t240738 = ({ Value t240736 = element(element(p_98735, i_98736), 0.0); (num(t240736) - num(element(e_98717, 0.0))); }); put(l_98716, Value(t240739), Value(t240738)); t240738; }); });
(void)({ double t240743 = ({ const double t240741 = num(j_98720->v); j_98720->v = Value((t240741 + 1.0)); t240741; }); ({ const double t240742 = ({ Value t240740 = element(element(p_98735, i_98736), 1.0); (num(t240740) - num(element(e_98717, 1.0))); }); put(l_98716, Value(t240743), Value(t240742)); t240742; }); });
(void)({ double t240747 = ({ const double t240745 = num(j_98720->v); j_98720->v = Value((t240745 + 1.0)); t240745; }); ({ const double t240746 = ({ Value t240744 = element(element(p_98735, i_98736), 2.0); (num(t240744) - num(element(e_98717, 2.0))); }); put(l_98716, Value(t240747), Value(t240746)); t240746; }); });
(void)({ const double t240749 = 0.0; put(l_98716, Value(({ const double t240748 = num(j_98720->v); j_98720->v = Value((t240748 + 1.0)); t240748; })), Value(t240749)); t240749; });
(void)({ const Value t240751 = v_98737; put(l_98716, Value(({ const double t240750 = num(j_98720->v); j_98720->v = Value((t240750 + 1.0)); t240750; })), t240751); t240751; });
(void)({ double t240754 = ({ const double t240752 = num(j_98720->v); j_98720->v = Value((t240752 + 1.0)); t240752; }); ({ const Value t240753 = element(c2_98730, 0.0); put(l_98716, Value(t240754), t240753); t240753; }); });
(void)({ double t240757 = ({ const double t240755 = num(j_98720->v); j_98720->v = Value((t240755 + 1.0)); t240755; }); ({ const Value t240756 = element(c2_98730, 1.0); put(l_98716, Value(t240757), t240756); t240756; }); });
(void)({ double t240760 = ({ const double t240758 = num(j_98720->v); j_98720->v = Value((t240758 + 1.0)); t240758; }); ({ const Value t240759 = element(c2_98730, 2.0); put(l_98716, Value(t240760), t240759); t240759; }); });
(void)({ const Value t240762 = a2_98731; put(l_98716, Value(({ const double t240761 = num(j_98720->v); j_98720->v = Value((t240761 + 1.0)); t240761; })), t240762); t240762; });
}
}
return undefined;
}
// down 145593
Value w16819(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2334), SITE(152998)))) {
{
(void)({ const Value t241180 = get(self, NM(2334), SITE(152999)); invoke(t241180, NM(2423), SITE(153000), nullptr, uint32_t(0)); });
(void)({ const Value t241181 = null; set(self, NM(2334), t241181, SITE(153001)); t241181; });
}
}
if (truthy(get(self, NM(499), SITE(153002)))) {
{
(void)({ const Value t241182 = TX(2); set(get(get(self, NM(499), SITE(153003)), NM(22), SITE(153004)), NM(3571), t241182, SITE(153005)); t241182; });
(void)({ const Value t241183 = null; set(self, NM(499), t241183, SITE(153006)); t241183; });
}
}
return undefined;
}
// function 148340
Value w17163(const Call& c) { Globals& G = *now_; (void)c;     Value e_100006 = c[0]; 
return Value(({ double t245261 = (equal(get(e_100006, NM(78), SITE(156858)), TX(34)) ? (num(({ const Value t245256[] = {e_100006, TX(14127), TX(14128), TX(6784)}; call(G.at13_4690, undefined, t245256, uint32_t(4)); })) * 0.5) : (num(({ const Value t245257 = e_100006; ({ const Value t245258[] = {TX(204)}; invoke(t245257, NM(53), SITE(156857), t245258, uint32_t(1)); }); })) * 0.5)); (t245261 * num(({ Value t245260 = ({ Value t245259 = get(e_100006, NM(278), SITE(156859)); add(t245259, get(e_100006, NM(3725), SITE(156860))); }); add(t245260, Value((0.3 * num(get(e_100006, NM(341), SITE(156861)))))); }))); }));
}
// function 148435
Value w17249(const Call& c) { Globals& G = *now_; (void)c;     Value e_100092 = c[0]; 
return Value((({ Value t245850 = ({ Value t245848 = ({ const Value t245842[] = {e_100092, TX(178), TX(121), TX(122), TX(188), TX(38), TX(14126), TX(1953), TX(14131), TX(2097), TX(6503), TX(14144), TX(1958), TX(357), TX(2127), TX(14155)}; call(G.at13_4690, undefined, t245842, uint32_t(16)); }); add(t245848, ({ const Value t245847 = ({ const Value t245843 = e_100092; ({ const Value t245844[] = {TX(14156), Value(1600.0)}; invoke(t245843, NM(2246), SITE(157132), t245844, uint32_t(2)); }); }); truthy(t245847) ? t245847 : ({ const Value t245845 = e_100092; ({ const Value t245846[] = {TX(7672), Value(1200.0)}; invoke(t245845, NM(2246), SITE(157133), t245846, uint32_t(2)); }); }); })); }); (num(t245850) * num(({ const Value t245849[] = {e_100092}; call(G.work_4693, undefined, t245849, uint32_t(1)); }))); }) * 0.7));
}
// eve5 148495
Value w17308(const Call& c) { (void)c;     Value e_100153 = c[0]; 
return Value(({ Value t246264 = ({ Value t246263 = get(e_100153, NM(3725), SITE(157331)); add(t246263, get(e_100153, NM(341), SITE(157332))); }); (num(t246264) * double((less(get(e_100153, NM(127), SITE(157333)), Value(4.0), 1) || less(get(e_100153, NM(127), SITE(157334)), Value(1.0), 0)))); }));
}
// function 148590
Value w17344(const Call& c) { (void)c;     Value e_100195 = c[0]; 
return Value((({ double t246374 = ({ Value t246371 = ({ const Value t246367 = e_100195; ({ const Value t246368[] = {TX(1902), TX(14117)}; invoke(t246367, NM(53), SITE(157372), t246368, uint32_t(2)); }); }); (num(t246371) * num(({ const Value t246369 = e_100195; ({ const Value t246370[] = {Value((-2.0)), Value(3.0)}; invoke(t246369, NM(394), SITE(157373), t246370, uint32_t(2)); }); }))); }); (t246374 * num(({ const Value t246372 = e_100195; ({ const Value t246373[] = {Value(78.0), Value(265.0)}; invoke(t246372, NM(411), SITE(157374), t246373, uint32_t(2)); }); }))); }) * 0.7));
}
// function 148640
Value w17391(const Call& c) { (void)c;     Value e_100242 = c[0]; 
return Value(({ double t246726 = ({ Value t246723 = ({ const Value t246719 = e_100242; ({ const Value t246720[] = {TX(92), TX(8070), TX(1849)}; invoke(t246719, NM(53), SITE(157559), t246720, uint32_t(3)); }); }); (num(t246723) * (truthy(({ const Value t246721 = e_100242; ({ const Value t246722[] = {TX(1794)}; invoke(t246721, NM(53), SITE(157560), t246722, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t246726 * num(({ Value t246725 = ({ Value t246724 = get(e_100242, NM(3724), SITE(157561)); add(t246724, Value((num(get(e_100242, NM(3725), SITE(157562))) * 1.4))); }); add(t246725, Value((0.3 * num(get(e_100242, NM(278), SITE(157563)))))); }))); }));
}
// step 148837
Value w17498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_100382 = c[0]; Value dt_100383 = c[1]; 
(void)({ const Value t247527 = self; const Value t247529 = get(t247527, NM(147), SITE(158059)); const Value t247530 = add(t247529, dt_100383); set(t247527, NM(147), t247530, SITE(158060)); t247530; });
Value t_100384 = get(self, NM(147), SITE(158061));
(void)({ const Value t247534 = ({ const Value t247533 = get(o_100382, NM(1798), SITE(158062)); !t247533.none() ? t247533 : ({ Value t247532 = get(self, NM(1798), SITE(158063)); add(t247532, Value(((num(({ const Value t247531 = get(o_100382, NM(1883), SITE(158064)); truthy(t247531) ? t247531 : Value(0.0); })) / 3.6) * num(dt_100383)))); }); }); set(self, NM(1798), t247534, SITE(158065)); t247534; });
double kmh_100385 = std::fabs(num(({ const Value t247535 = get(o_100382, NM(1883), SITE(158066)); truthy(t247535) ? t247535 : Value(0.0); })));
(void)({ const Value t247536 = o_100382; set(self, NM(2927), t247536, SITE(158067)); t247536; });
Value room8_100386 = (equal(get(o_100382, NM(78), SITE(158073)), TX(354)) ? ({ const Value t247543 = ({ Value t247538; t247538 = ({ const Value t247540 = ({ const Value t247539 = get(o_100382, NM(144), SITE(158068)); if (t247539.none()) goto L247537; get(t247539, NM(78), SITE(158069)); }); if (t247540.none()) goto L247537; const Value t247541 = get(t247540, NM(1920), SITE(158070)); if (t247541.none()) goto L247537; ({ const Value t247542[] = {get(o_100382, NM(144), SITE(158071)), get(self, NM(1798), SITE(158072))}; call(t247541, t247540, t247542, uint32_t(2)); }); }); L247537: t247538; }); truthy(t247543) ? t247543 : TX(2); }) : null);
if ((!truthy(get(o_100382, NM(78), SITE(158074))) || equal(room8_100386, TX(2)))) {
{
(void)({ const Value t247544 = Value(array()); set(self, NM(818), t247544, SITE(158075)); t247544; });
(void)({ const Value t247545 = get(self, NM(3728), SITE(158076)); invoke(t247545, NM(193), SITE(158077), nullptr, uint32_t(0)); });
(void)({ const Value t247546 = Value(array()); set(self, NM(3729), t247546, SITE(158078)); t247546; });
(void)({ const Value t247547 = ((kmh_100385 < 3.0) ? add(get(self, NM(541), SITE(158079)), dt_100383) : Value(0.0)); set(self, NM(541), t247547, SITE(158080)); t247547; });
if (truthy(get(o_100382, NM(78), SITE(158081)))) {
(void)({ const Value t247548 = self; ({ const Value t247549[] = {o_100382}; invoke(t247548, NM(3740), SITE(158082), t247549, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t247550 = get(self, NM(3741), SITE(158083)); !equal(t247550, get(o_100382, NM(78), SITE(158084))); })) {
{
if (truthy(get(self, NM(3741), SITE(158085)))) {
{
Value p_100389 = get(self, NM(1798), SITE(158086));
(void)({ const Value t247551 = self; invoke(t247551, NM(193), SITE(158087), nullptr, uint32_t(0)); });
(void)({ const Value t247552 = p_100389; set(self, NM(1798), t247552, SITE(158088)); t247552; });
}
}
(void)({ const Value t247553 = get(o_100382, NM(78), SITE(158089)); set(self, NM(3741), t247553, SITE(158090)); t247553; });
}
}
if ((((num(t_100384) - num(get(self, NM(116), SITE(158091)))) > 1.0) || !truthy(get(self, NM(231), SITE(158092))))) {
{
(void)({ const Value t247554 = t_100384; set(self, NM(116), t247554, SITE(158093)); t247554; });
(void)({ const Value t247555 = self; ({ const Value t247556[] = {o_100382}; invoke(t247555, NM(3742), SITE(158094), t247556, uint32_t(1)); }); });
(void)({ const Value t247559 = ({ const Value t247557 = self; ({ const Value t247558[] = {o_100382}; invoke(t247557, NM(2692), SITE(158095), t247558, uint32_t(1)); }); }); set(self, NM(231), t247559, SITE(158096)); t247559; });
(void)({ const Value t247560 = self; ({ const Value t247561[] = {Value(kmh_100385)}; invoke(t247560, NM(1065), SITE(158097), t247561, uint32_t(1)); }); });
(void)({ const Value t247562 = self; invoke(t247562, NM(474), SITE(158098), nullptr, uint32_t(0)); });
}
}
Value e_100387 = get(self, NM(231), SITE(158099));
(void)({ const double t247563 = kmh_100385; set(e_100387, NM(1883), Value(t247563), SITE(158100)); t247563; });
(void)({ const Value t247564 = self; const Value t247566 = get(t247564, NM(3721), SITE(158101)); const Value t247567 = add(t247566, Value(({ double t247571 = ({ Value t247569 = ({ const Value t247568 = get(o_100382, NM(3743), SITE(158102)); truthy(t247568) ? t247568 : Value(0.0); }); (num(t247569) - num(get(self, NM(3721), SITE(158103)))); }); (t247571 * num(({ const Value t247570[] = {Value((num(dt_100383) * 5.0))}; call(G.lim4_4709, undefined, t247570, uint32_t(1)); }))); }))); set(t247564, NM(3721), t247567, SITE(158104)); t247567; });
double open11_100388 = ((kmh_100385 > 45.0) ? 0.0 : (truthy(get(o_100382, NM(2370), SITE(158106))) ? (0.3 * num(({ const Value t247572[] = {Value((1.0 - (num(get(self, NM(3721), SITE(158105))) * 3.0)))}; call(G.lim4_4709, undefined, t247572, uint32_t(1)); }))) : 1.0));
(void)({ const Value t247573 = self; const Value t247575 = get(t247573, NM(824), SITE(158107)); const Value t247576 = add(t247575, Value(({ double t247578 = (open11_100388 - num(get(self, NM(824), SITE(158108)))); (t247578 * num(({ const Value t247577[] = {Value((num(dt_100383) * (less(Value(open11_100388), get(self, NM(824), SITE(158109)), 0) ? 2.5 : 0.075)))}; call(G.lim4_4709, undefined, t247577, uint32_t(1)); }))); }))); set(t247573, NM(824), t247576, SITE(158110)); t247576; });
(void)({ const Value t247579 = ((kmh_100385 < 3.0) ? add(get(self, NM(541), SITE(158111)), dt_100383) : Value(0.0)); set(self, NM(541), t247579, SITE(158112)); t247579; });
if ((less(get(self, NM(3721), SITE(158113)), Value(0.33), 1) && less(t_100384, ({ const Value t247580 = get(get(self, NM(2032), SITE(158114)), NM(3721), SITE(158115)); !t247580.none() ? t247580 : Value((-9.0)); }), 1))) {
{
(void)({ Value t247582 = get(self, NM(2032), SITE(158116)); ({ const Value t247581 = add(t_100384, Value(1.5)); set(t247582, NM(3721), t247581, SITE(158117)); t247581; }); });
(void)({ const Value t247583 = self; ({ const Value t247584[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t247583, NM(981), SITE(158118), t247584, uint32_t(3)); }); });
if (less(({ const Value t247585 = self; invoke(t247585, NM(1295), SITE(158119), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t247586 = self; ({ const Value t247587[] = {Value(1.2), Value(0.7)}; invoke(t247586, NM(1629), SITE(158120), t247587, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t247590 = ({ const Value t247588 = get(o_100382, NM(815), SITE(158121)); !truthy(t247588) ? t247588 : Value(!truthy(get(self, NM(3744), SITE(158122)))); }); !truthy(t247590) ? t247590 : Value(less(t_100384, ({ const Value t247589 = get(get(self, NM(2032), SITE(158123)), NM(815), SITE(158124)); !t247589.none() ? t247589 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t247592 = get(self, NM(2032), SITE(158125)); ({ const Value t247591 = add(t_100384, Value(7.0)); set(t247592, NM(815), t247591, SITE(158126)); t247591; }); });
(void)({ const Value t247593 = self; ({ const Value t247594[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t247593, NM(981), SITE(158127), t247594, uint32_t(3)); }); });
(void)({ const Value t247595 = self; ({ const Value t247596[] = {Value(0.9), Value(0.85)}; invoke(t247595, NM(1629), SITE(158128), t247596, uint32_t(2)); }); });
}
}
(void)({ const bool t247597 = !!truthy(get(o_100382, NM(815), SITE(158129))); set(self, NM(3744), Value(t247597), SITE(158130)); t247597; });
if (truthy(({ const Value t247599 = get(o_100382, NM(605), SITE(158131)); !truthy(t247599) ? t247599 : Value(less(t_100384, ({ const Value t247598 = get(get(self, NM(2032), SITE(158132)), NM(605), SITE(158133)); !t247598.none() ? t247598 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t247601 = get(self, NM(2032), SITE(158134)); ({ const Value t247600 = add(t_100384, Value(75.0)); set(t247601, NM(605), t247600, SITE(158135)); t247600; }); });
(void)({ const Value t247602 = self; ({ const Value t247603[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t247602, NM(1629), SITE(158136), t247603, uint32_t(3)); }); });
}
}
(void)({ const Value t247604 = self; ({ const Value t247605[] = {o_100382, dt_100383}; invoke(t247604, NM(3745), SITE(158137), t247605, uint32_t(2)); }); });
(void)({ const Value t247606 = self; ({ const Value t247607[] = {o_100382}; invoke(t247606, NM(2054), SITE(158138), t247607, uint32_t(1)); }); });
(void)({ const Value t247608 = self; ({ const Value t247609[] = {o_100382}; invoke(t247608, NM(1336), SITE(158139), t247609, uint32_t(1)); }); });
(void)({ const Value t247610 = self; ({ const Value t247611[] = {o_100382, dt_100383}; invoke(t247610, NM(3366), SITE(158140), t247611, uint32_t(2)); }); });
(void)({ const Value t247612 = self; ({ const Value t247613[] = {o_100382}; invoke(t247612, NM(3746), SITE(158141), t247613, uint32_t(1)); }); });
{ Value i_100390 = lengthOf(get(self, NM(2002), SITE(158142)), SITE(158143));
for (; truthy(({ const double t247615 = num(i_100390); i_100390 = Value((t247615 - 1.0)); t247615; })); ) {
if (less(get(({ Value t247616 = get(self, NM(2002), SITE(158144)); element(t247616, i_100390); }), NM(53), SITE(158145)), t_100384, 2)) {
(void)({ const Value t247619 = element(({ const Value t247617 = get(self, NM(2002), SITE(158146)); ({ const Value t247618[] = {i_100390, Value(1.0)}; invoke(t247617, NM(333), SITE(158147), t247618, uint32_t(2)); }); }), 0.0); invoke(t247619, NM(949), SITE(158148), nullptr, uint32_t(0)); });
}
} }
if (less(t_100384, get(self, NM(3405), SITE(158149)), 1)) {
{
(void)({ const Value t247620 = add(t_100384, get(self, NM(476), SITE(158150))); set(self, NM(3405), t247620, SITE(158151)); t247620; });
(void)({ const Value t247623 = add(t_100384, Value((less(get(e_100387, NM(341), SITE(158154)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t247621 = self; invoke(t247621, NM(1295), SITE(158152), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t247622 = self; invoke(t247622, NM(1295), SITE(158153), nullptr, uint32_t(0)); }))))))); set(self, NM(2158), t247623, SITE(158155)); t247623; });
(void)({ const double t247626 = ({ double t247625 = ((num(get(self, NM(2158), SITE(158156))) - num(t_100384)) + 28.0); (t247625 + (45.0 * num(({ const Value t247624 = self; invoke(t247624, NM(1295), SITE(158157), nullptr, uint32_t(0)); })))); }); set(self, NM(476), Value(t247626), SITE(158158)); t247626; });
}
}
if (((kmh_100385 < 62.0) && !truthy(get(e_100387, NM(471), SITE(158159))))) {
{
for (Walk t247627(get(self, NM(818), SITE(158160))); t247627.next();) { Value r_100391 = t247627.now();
if (less(t_100384, get(r_100391, NM(514), SITE(158161)), 3)) {
(void)({ const Value t247628 = self; ({ const Value t247629[] = {r_100391}; invoke(t247628, NM(241), SITE(158162), t247629, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t247630 = self; ({ const Value t247631[] = {Value(kmh_100385)}; invoke(t247630, NM(3747), SITE(158163), t247631, uint32_t(1)); }); });
for (Walk t247632(get(self, NM(818), SITE(158164))); t247632.next();) { Value r_100392 = t247632.now();
(void)({ const Value t247633 = r_100392; const Value t247635 = get(t247633, NM(7), SITE(158165)); const Value t247636 = add(t247635, Value((num(get(r_100392, NM(2693), SITE(158166))) * num(dt_100383)))); set(t247633, NM(7), t247636, SITE(158167)); t247636; });
}
return undefined;
}
// wide 150303
Value w17656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_101023 = c[0]; Value buf2_101024 = c[1]; const Value t249940 = listOf(c[2]); Value i_101025 = element(t249940, 0.0); Value o_101026 = element(t249940, 1.0); Value dr_101027 = c[3]; 
Value c2_101028 = get(self, NM(2047), SITE(160417)); Value g_101029 = ({ const Value t249941 = c2_101028; invoke(t249941, NM(3704), SITE(160418), nullptr, uint32_t(0)); }); Value f3_101030 = ({ const Value t249942 = c2_101028; invoke(t249942, NM(3705), SITE(160419), nullptr, uint32_t(0)); }); Value f22_101031 = ({ const Value t249943 = c2_101028; invoke(t249943, NM(3705), SITE(160420), nullptr, uint32_t(0)); }); double L3_101032 = (num(o_101026) - num(i_101025)); Value S37_101033 = Value(array()); Value a2_101034 = add(i_101025, Value((num(({ const Value t249944 = self; invoke(t249944, NM(1295), SITE(160421), nullptr, uint32_t(0)); })) * L3_101032)));
(void)({ const double t249945 = 0.0; set(get(g_101029, NM(657), SITE(160422)), NM(515), Value(t249945), SITE(160423)); t249945; });
(void)({ const Value t249947 = ({ const Value t249946 = TX(14113); set(f22_101031, NM(114), t249946, SITE(160424)); t249946; }); set(f3_101030, NM(114), t249947, SITE(160425)); t249947; });
(void)({ Value t249950 = get(f3_101030, NM(1182), SITE(160428)); ({ const double t249949 = ({ const double t249948 = (-6.02); set(get(f22_101031, NM(1182), SITE(160426)), NM(515), Value(t249948), SITE(160427)); t249948; }); set(t249950, NM(515), Value(t249949), SITE(160429)); t249949; }); });
(void)({ Value t249953 = get(f3_101030, NM(3706), SITE(160432)); ({ const double t249952 = ({ const double t249951 = 16000.0; set(get(f22_101031, NM(3706), SITE(160430)), NM(515), Value(t249951), SITE(160431)); t249951; }); set(t249953, NM(515), Value(t249952), SITE(160433)); t249952; }); });
(void)({ const Value t249954 = f3_101030; ({ const Value t249955[] = {f22_101031}; invoke(t249954, NM(3696), SITE(160434), t249955, uint32_t(1)); }); });
(void)({ const Value t249956 = f22_101031; ({ const Value t249957[] = {g_101029}; invoke(t249956, NM(3696), SITE(160435), t249957, uint32_t(1)); }); });
Value n3_101035 = ({ const Value t249962 = dr_101027; !truthy(t249962) ? t249962 : ({ Value t249959; t249959 = ({ const Value t249960 = c2_101028; const Value t249961 = get(t249960, NM(3714), SITE(160436)); if (t249961.none()) goto L249958; call(t249961, t249960, nullptr, uint32_t(0)); }); L249958: t249959; }); });
if (truthy(n3_101035)) {
{
(void)({ const Value t249963 = g_101029; ({ const Value t249964[] = {n3_101035}; invoke(t249963, NM(3696), SITE(160437), t249964, uint32_t(1)); }); });
(void)({ const Value t249965 = n3_101035; ({ const Value t249966[] = {get(self, NM(2207), SITE(160438))}; invoke(t249965, NM(3696), SITE(160439), t249966, uint32_t(1)); }); });
}
} else {
(void)({ const Value t249967 = g_101029; ({ const Value t249968[] = {get(self, NM(2207), SITE(160440))}; invoke(t249967, NM(3696), SITE(160441), t249968, uint32_t(1)); }); });
}
Box* h4_101036 = box(null);
if (equal(({ Value t249970; t249970 = ({ const Value t249971 = dr_101027; if (t249971.none()) goto L249969; get(t249971, NM(158), SITE(160442)); }); L249969: t249970; }), TX(3825))) {
{
(void)(h4_101036->v = ({ const Value t249972 = c2_101028; invoke(t249972, NM(3705), SITE(160443), nullptr, uint32_t(0)); }));
(void)({ const Value t249973 = TX(14223); set(h4_101036->v, NM(114), t249973, SITE(160444)); t249973; });
(void)({ const double t249974 = 1250.0; set(get(h4_101036->v, NM(3706), SITE(160445)), NM(515), Value(t249974), SITE(160446)); t249974; });
(void)({ const double t249975 = 0.9; set(get(h4_101036->v, NM(1182), SITE(160447)), NM(515), Value(t249975), SITE(160448)); t249975; });
(void)({ const Value t249976 = h4_101036->v; ({ const Value t249977[] = {f3_101030}; invoke(t249976, NM(3696), SITE(160449), t249977, uint32_t(1)); }); });
}
}
for (Walk t249978((truthy(dr_101027) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t249978.next();) { Value side7_101037 = t249978.now();
{
Value s2_101038 = ({ const Value t249979 = c2_101028; invoke(t249979, NM(3709), SITE(160450), nullptr, uint32_t(0)); });
(void)({ const Value t249980 = buf2_101024; set(s2_101038, NM(1685), t249980, SITE(160451)); t249980; });
(void)({ const bool t249981 = true; set(s2_101038, NM(964), Value(t249981), SITE(160452)); t249981; });
(void)({ const Value t249982 = i_101025; set(s2_101038, NM(3718), t249982, SITE(160453)); t249982; });
(void)({ const Value t249983 = o_101026; set(s2_101038, NM(3719), t249983, SITE(160454)); t249983; });
(void)({ Value t249989 = get(s2_101038, NM(3710), SITE(160460)); ({ const Value t249988 = (truthy(dr_101027) ? get(dr_101027, NM(1614), SITE(160455)) : Value(({ double t249987 = (1.0 + (num(side7_101037) * 0.02)); (t249987 * num((equal(get(b_101023, NM(158), SITE(160459)), TX(862)) ? Value(1.0) : ({ const Value t249985 = b_101023; Value t249984 = get(t249985, NM(2172), SITE(160456)); if (t249984.none()) { t249984 = Value((0.94 + (0.12 * num(({ const Value t249986 = self; invoke(t249986, NM(1295), SITE(160458), nullptr, uint32_t(0)); }))))); set(t249985, NM(2172), t249984, SITE(160457)); } t249984; })))); }))); set(t249989, NM(515), t249988, SITE(160461)); t249988; }); });
if (truthy(({ const Value t249990 = dr_101027; truthy(t249990) ? t249990 : Value(!truthy(get(c2_101028, NM(3714), SITE(160462)))); }))) {
(void)({ const Value t249991 = s2_101038; ({ const Value t249992[] = {({ const Value t249993 = h4_101036->v; truthy(t249993) ? t249993 : f3_101030; })}; invoke(t249991, NM(3696), SITE(160463), t249992, uint32_t(1)); }); });
} else {
{
Value p_101039 = ({ const Value t249994 = c2_101028; invoke(t249994, NM(3714), SITE(160464), nullptr, uint32_t(0)); });
(void)({ const Value t249995 = side7_101037; set(get(p_101039, NM(770), SITE(160465)), NM(515), t249995, SITE(160466)); t249995; });
Value w_101040 = ({ const Value t249996 = c2_101028; invoke(t249996, NM(3704), SITE(160467), nullptr, uint32_t(0)); });
(void)({ const double t249997 = 0.7; set(get(w_101040, NM(657), SITE(160468)), NM(515), Value(t249997), SITE(160469)); t249997; });
(void)({ const Value t249998 = s2_101038; ({ const Value t249999[] = {p_101039}; invoke(t249998, NM(3696), SITE(160470), t249999, uint32_t(1)); }); });
(void)({ const Value t250000 = p_101039; ({ const Value t250001[] = {w_101040}; invoke(t250000, NM(3696), SITE(160471), t250001, uint32_t(1)); }); });
(void)({ const Value t250002 = w_101040; ({ const Value t250003[] = {f3_101030}; invoke(t250002, NM(3696), SITE(160472), t250003, uint32_t(1)); }); });
(void)({ const Value t250006 = ({ const Value t250005 = b_101023; Value t250004 = get(t250005, NM(1438), SITE(160473)); if (!truthy(t250004)) { t250004 = Value(array()); set(t250005, NM(1438), t250004, SITE(160474)); } t250004; }); ({ const Value t250007[] = {w_101040}; invoke(t250006, NM(2), SITE(160475), t250007, uint32_t(1)); }); });
}
}
(void)({ const Value t250008 = s2_101038; ({ const Value t250009[] = {Value(0.0), add(i_101025, Value(Jmod(({ double t250010 = (num(a2_101034) - num(i_101025)); (t250010 + (less(side7_101037, Value(0.0), 1) ? (L3_101032 * 0.47) : 0.0)); }), L3_101032)))}; invoke(t250008, NM(959), SITE(160476), t250009, uint32_t(2)); }); });
(void)({ const Value t250011 = S37_101033; ({ const Value t250012[] = {s2_101038}; invoke(t250011, NM(2), SITE(160477), t250012, uint32_t(1)); }); });
}
}
(void)({ const Value t250013 = made(SHAPE(271), {Value(function(w17657, "stop", 1, {S37_101033}, 2))}); set(b_101023, NM(871), t250013, SITE(160478)); t250013; });
(void)({ Value t250015 = element(S37_101033, 0.0); ({ const Value t250014 = Value(function(w17659, "", 0, {g_101029, f3_101030, f22_101031, n3_101035, Value(reinterpret_cast<uint64_t>(h4_101036), 0)}, 2)); set(t250015, NM(3716), t250014, SITE(160479)); t250014; }); });
(void)({ const Value t250016 = g_101029; set(b_101023, NM(657), t250016, SITE(160480)); t250016; });
(void)({ const Value t250017 = made(SHAPE(2396), {f3_101030, f22_101031, n3_101035, element(S37_101033, 0.0)}); set(b_101023, NM(3805), t250017, SITE(160481)); t250017; });
return undefined;
}
// stop 150622
Value w17692(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_101178 = get(self, NM(966), SITE(160848));
(void)({ const Value t250406 = null; set(self, NM(966), t250406, SITE(160849)); t250406; });
if (!truthy(n3_101178)) {
return undefined;
}
(void)({ const bool t250407 = true; set(n3_101178, NM(2187), Value(t250407), SITE(160850)); t250407; });
{ try {
(void)({ Value t250410; t250410 = ({ const Value t250411 = get(n3_101178, NM(871), SITE(160851)); if (t250411.none()) goto L250409; invoke(t250411, NM(971), SITE(160852), nullptr, uint32_t(0)); }); L250409: t250410; });
(void)({ Value t250413; t250413 = ({ const Value t250414 = get(n3_101178, NM(871), SITE(160853)); if (t250414.none()) goto L250412; invoke(t250414, NM(3623), SITE(160854), nullptr, uint32_t(0)); }); L250412: t250413; });
}
 catch (Thrown& t250408) { (void)t250408; 
} }
return undefined;
}
// options 150760
Value w17704(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_101239 = c[0]; 
const Value t250568 = get(self, NM(194), SITE(160986)); needObject(t250568); Value who4_101240 = get(t250568, NM(936), SITE(160987)); Value wild3_101241 = get(t250568, NM(1071), SITE(160988));
(void)({ const Value t250569 = global(NM(50), SITE(160989)); ({ const Value t250570[] = {get(self, NM(194), SITE(160990)), o_101239}; invoke(t250569, NM(443), SITE(160991), t250570, uint32_t(2)); }); });
(void)({ Value t250572 = get(self, NM(194), SITE(160994)); ({ const double t250571 = (equal(get(get(self, NM(194), SITE(160992)), NM(936), SITE(160993)), Value(1.0)) ? 1.0 : 0.0); set(t250572, NM(936), Value(t250571), SITE(160995)); t250571; }); });
(void)({ const Value t250573 = self; invoke(t250573, NM(117), SITE(160996), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(194), SITE(160997)), NM(2335), SITE(160998)))) {
(void)({ const Value t250574 = self; invoke(t250574, NM(2425), SITE(160999), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t250575 = get(self, NM(2385), SITE(161000)); !truthy(t250575) ? t250575 : Value((!equal(who4_101240, get(get(self, NM(194), SITE(161001)), NM(936), SITE(161002))) || !equal(wild3_101241, get(get(self, NM(194), SITE(161003)), NM(1071), SITE(161004))))); }))) {
(void)({ const Value t250576 = self; invoke(t250576, NM(597), SITE(161005), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 151803
Value w17858(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_101791 = c[0]; Value i_101792 = c[1]; 
return listed({r_101791, element(get(self, NM(1895), SITE(162337)), i_101792)});
}
// dim14 152345
Value w17887(const Call& c) { (void)c;     Value c2_102003 = c[0]; Value f3_102004 = c[1]; 
return listed({Value((num(element(c2_102003, 0.0)) * num(f3_102004))), Value((num(element(c2_102003, 1.0)) * num(f3_102004))), Value((num(element(c2_102003, 2.0)) * num(f3_102004)))});
}
// constructor 152365
Value w17889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_102016 = c[0]; 
(void)({ const Value t252933 = tour2_102016; set(self, NM(3580), t252933, SITE(162907)); t252933; });
(void)({ const double t252934 = 0.0; set(self, NM(148), Value(t252934), SITE(162908)); t252934; });
(void)({ const Value t252935 = null; set(self, NM(145), t252935, SITE(162909)); t252935; });
(void)({ const Value t252936 = construct(G.Lamp_1862, nullptr, uint32_t(0)); set(self, NM(272), t252936, SITE(162910)); t252936; });
(void)({ const double t252937 = 0.0; set(self, NM(140), Value(t252937), SITE(162911)); t252937; });
(void)({ const Value t252938 = null; set(self, NM(337), t252938, SITE(162912)); t252938; });
(void)({ const bool t252939 = true; set(self, NM(1189), Value(t252939), SITE(162913)); t252939; });
(void)({ const double t252940 = 1.0; set(self, NM(2875), Value(t252940), SITE(162914)); t252940; });
return self;
}
// function 153074
Value w17988(const Call& c) { (void)c;   const Value n3_102561 = c.fn->held_()[0];  Value q2_102565 = c[0]; 
double X_102566 = num(({ const Value t254239 = global(NM(14), SITE(164046)); ({ Arr* t254240 = array(1); spread(t254240, ({ const Value t254242 = ({ const Value t254241 = get(q2_102565, NM(236), SITE(164047)); truthy(t254241) ? t254241 : get(q2_102565, NM(198), SITE(164048)); }); ({ const Value t254243[] = {Value(function(w17989, "", 1, {}, 2))}; invoke(t254242, NM(16), SITE(164049), t254243, uint32_t(1)); }); })); const Value t254240r = invoke(t254239, NM(302), SITE(164050), t254240->a, uint32_t(t254240->n)); keep(t254240); t254240r; }); }));
return Value(((X_102566 >= (num(n3_102561) * 50.0)) && (X_102566 < ((num(n3_102561) * 50.0) + 50.0))));
}
// function 153838
Value w18051(const Call& c) { (void)c;     Value l_102910 = c[0]; 
return get(l_102910, NM(48), SITE(164959));
}
// open 154003
Value w18069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(144), SITE(165221)))) {
{
(void)({ const Value t255393 = ({ const Value t255392 = get(get(self, NM(668), SITE(165222)), NM(131), SITE(165223)); !t255392.none() ? t255392 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(131), t255393, SITE(165224)); t255393; });
(void)({ const Value t255406 = ({ const Value t255405 = ({ Value t255395; t255395 = ({ const Value t255396 = get(self, NM(937), SITE(165225)); if (t255396.none()) goto L255394; get(t255396, NM(278), SITE(165226)); }); L255394: t255395; }); !t255405.none() ? t255405 : (equal(get(get(self, NM(194), SITE(165233)), NM(1370), SITE(165234)), Value(5.0)) ? ({ const Value t255398 = self; Value t255397 = get(t255398, NM(932), SITE(165227)); if (t255397.none()) { t255397 = ({ const Value t255402 = ({ Value t255400; t255400 = ({ const Value t255401 = get(self, NM(562), SITE(165229)); if (t255401.none()) goto L255399; get(t255401, NM(278), SITE(165230)); }); L255399: t255400; }); truthy(t255402) ? t255402 : Value((1.0 + std::floor((chance() * 365.0)))); }); set(t255398, NM(932), t255397, SITE(165228)); } t255397; }) : ({ const Value t255404 = ({ Value t255403 = G.DAY2_4833; element(t255403, get(get(self, NM(194), SITE(165231)), NM(1370), SITE(165232))); }); truthy(t255404) ? t255404 : call(G.today_4835, undefined, nullptr, uint32_t(0)); })); }); set(self, NM(278), t255406, SITE(165235)); t255406; });
(void)({ const Value t255409 = ({ Value t255408 = get(self, NM(131), SITE(165236)); f311(t255408, made(SHAPE(2463), {get(self, NM(278), SITE(165237)), ({ Value t255407 = G.LANDS2_3380; element(t255407, get(get(self, NM(194), SITE(165238)), NM(78), SITE(165239))); })})); }); set(self, NM(144), t255409, SITE(165240)); t255409; });
Value map_102952 = ({ const Value t255411 = get(({ Value t255410 = G.LANDS2_3380; element(t255410, get(get(self, NM(194), SITE(165241)), NM(78), SITE(165242))); }), NM(16), SITE(165243)); truthy(t255411) ? t255411 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(668), SITE(165244)), NM(77), SITE(165245)), null) && !equal(({ const Value t255412 = get(get(self, NM(668), SITE(165246)), NM(16), SITE(165247)); truthy(t255412) ? t255412 : Value(1.0); }), map_102952))) {
(void)({ const double t255414 = ({ Value t255413 = get(self, NM(144), SITE(165248)); f307(t255413, get(self, NM(1798), SITE(165249))); }); set(self, NM(1798), Value(t255414), SITE(165250)); t255414; });
}
(void)({ const Value t255416 = ({ const Value t255415[] = {get(self, NM(144), SITE(165251))}; construct(G.Dock_4797, t255415, uint32_t(1)); }); set(self, NM(914), t255416, SITE(165252)); t255416; });
(void)({ const Value t255417 = self; ({ const Value t255418[] = {Value(true)}; invoke(t255417, NM(31), SITE(165253), t255418, uint32_t(1)); }); });
}
}
if (({ Value t255422 = ({ Value t255420; t255420 = ({ const Value t255421 = get(self, NM(2293), SITE(165254)); if (t255421.none()) goto L255419; get(t255421, NM(144), SITE(165255)); }); L255419: t255420; }); !equal(t255422, get(self, NM(144), SITE(165256))); })) {
{
(void)({ const Value t255425 = ({ const Value t255423[] = {({ Obj* t255424 = object(4); t255424->put(NM(144), get(self, NM(144), SITE(165257))); t255424->put(NM(2934), get(get(self, NM(194), SITE(165258)), NM(426), SITE(165259))); t255424->put(NM(119), get(self, NM(194), SITE(165260))); copyInto(t255424, (truthy(get(self, NM(937), SITE(165263))) ? made(SHAPE(2464), {get(get(self, NM(937), SITE(165261)), NM(1295), SITE(165262))}) : Value(object()))); Value{t255424}; })}; construct(G.Weather_1649, t255423, uint32_t(1)); }); set(self, NM(2293), t255425, SITE(165264)); t255425; });
if (truthy(({ const Value t255430 = ({ Value t255427; t255427 = ({ const Value t255428 = get(self, NM(562), SITE(165265)); if (t255428.none()) goto L255426; get(t255428, NM(966), SITE(165266)); }); L255426: t255427; }); !truthy(t255430) ? t255430 : Value(({ Value t255429 = get(get(self, NM(562), SITE(165267)), NM(426), SITE(165268)); equal(t255429, get(get(self, NM(194), SITE(165269)), NM(426), SITE(165270))); })); }))) {
(void)({ const Value t255431 = get(self, NM(2293), SITE(165271)); ({ const Value t255432[] = {get(get(self, NM(562), SITE(165272)), NM(966), SITE(165273)), Value(0.0)}; invoke(t255431, NM(380), SITE(165274), t255432, uint32_t(2)); }); });
} else {
if (equal(get(get(self, NM(194), SITE(165275)), NM(426), SITE(165276)), Value(2.0))) {
{
(void)({ Value t255436 = get(self, NM(2293), SITE(165281)); ({ const Value t255435 = get(({ const Value t255433 = get(self, NM(144), SITE(165277)); ({ const Value t255434[] = {get(self, NM(1798), SITE(165278)), Value(12.0)}; invoke(t255433, NM(53), SITE(165279), t255434, uint32_t(2)); }); }), NM(129), SITE(165280)); set(t255436, NM(2491), t255435, SITE(165282)); t255435; }); });
(void)({ const Value t255437 = get(self, NM(2293), SITE(165283)); ({ const Value t255438[] = {Value(2.0), Value(true)}; invoke(t255437, NM(466), SITE(165284), t255438, uint32_t(2)); }); });
}
}
}
(void)({ const Value t255439 = self; invoke(t255439, NM(1244), SITE(165285), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t255440 = get(self, NM(2293), SITE(165286)); ({ const Value t255441[] = {get(self, NM(194), SITE(165287))}; invoke(t255440, NM(1778), SITE(165288), t255441, uint32_t(1)); }); });
if ((looseEqual(get(self, NM(127), SITE(165289)), null) && !looseEqual(({ Value t255443; t255443 = ({ const Value t255444 = get(self, NM(562), SITE(165290)); if (t255444.none()) goto L255442; get(t255444, NM(127), SITE(165291)); }); L255442: t255443; }), null))) {
(void)({ const Value t255445 = get(get(self, NM(562), SITE(165292)), NM(127), SITE(165293)); set(self, NM(127), t255445, SITE(165294)); t255445; });
}
(void)({ const Value t255446 = null; set(self, NM(562), t255446, SITE(165295)); t255446; });
if (looseEqual(get(self, NM(127), SITE(165296)), null)) {
(void)({ const Value t255449 = ({ const Value t255447[] = {get(self, NM(144), SITE(165297)), get(get(self, NM(194), SITE(165298)), NM(127), SITE(165299)), made(SHAPE(2465), {(({ Value t255448 = get(get(self, NM(194), SITE(165303)), NM(426), SITE(165304)); equal(t255448, Value(G.LIVE2_1625)); }) ? f1804(get(get(get(self, NM(2293), SITE(165300)), NM(956), SITE(165301)), NM(2937), SITE(165302)), undefined) : null)})}; call(G.startAt_6491, undefined, t255447, uint32_t(3)); }); set(self, NM(127), t255449, SITE(165305)); t255449; });
}
return undefined;
}
// function 154809
Value w18166(const Call& c) { (void)c;   const double air_103351 = num(c.fn->held_()[0]); const Value x_103162 = c.fn->held_()[1];  Value s2_103357 = c[0]; Value q2_103358 = c[1]; 
return add(add(s2_103357, f18164(q2_103358, x_103162)), Value(air_103351));
}
// function 155244
Value w18199(const Call& c) { Globals& G = *now_; (void)c;     const Value t257278 = listOf(c[0]); Value n3_103540 = element(t257278, 0.0); Value w_103541 = element(t257278, 1.0); 
return ({ const Value t257279[] = {n3_103540, w_103541}; call(G.pic_4858, undefined, t257279, uint32_t(2)); });
}
// function 156131
Value w18298(const Call& c) { (void)c;      
return undefined;
}
// monthOf 156247
Value w18302(const Call& c) { Globals& G = *now_; (void)c;     Value week2_103900 = c[0]; 
return Value(Jmin(11.0, std::floor(((num(({ const Value t258292[] = {week2_103900}; call(G.yearDay_4880, undefined, t258292, uint32_t(1)); })) - 1.0) / 30.44))));
}
// ask 156859
Value w18343(const Call& c) { (void)c;      
return listed({TX(14683), listed({listed({TX(3274), TX(14684), TX(14685)}), listed({TX(2828), TX(14686), TX(14687)})})});
}
// none 157175
Value w18445(const Call& c) { (void)c;      
return TX(15061);
}
// none 157308
Value w18484(const Call& c) { (void)c;     Value x_104068 = c[0]; Value D10_104069 = c[1]; 
(void)({ const Value t258400 = TX(3009); set(get(get(x_104068, NM(77), SITE(168444)), NM(2039), SITE(168445)), NM(75), t258400, SITE(168446)); t258400; });
(void)({ const Value t258401 = D10_104069; ({ const Value t258402[] = {get(x_104068, NM(77), SITE(168447))}; invoke(t258401, NM(2553), SITE(168448), t258402, uint32_t(1)); }); });
return TX(15229);
}
// tease 157430
Value w18511(const Call& c) { (void)c;      
return TX(15328);
}
// only 157535
Value w18543(const Call& c) { (void)c;     Value x_104138 = c[0]; 
return get(get(x_104138, NM(196), SITE(168589)), NM(2060), SITE(168590));
}
// setting 158224
Value w18664(const Call& c) { (void)c;     Value car3_104321 = c[0]; 
return glue({({ const Value t258701 = ({ Value t258699; t258699 = ({ const Value t258700 = get(car3_104321, NM(194), SITE(168784)); if (t258700.none()) goto L258698; get(t258700, NM(2106), SITE(168785)); }); L258698: t258699; }); truthy(t258701) ? t258701 : Value(0.0); }), TX(1451), ({ const Value t258705 = ({ Value t258703; t258703 = ({ const Value t258704 = get(car3_104321, NM(194), SITE(168786)); if (t258704.none()) goto L258702; get(t258704, NM(1970), SITE(168787)); }); L258702: t258703; }); truthy(t258705) ? t258705 : Value(1.0); }), TX(1451), get(get(car3_104321, NM(1742), SITE(168788)), NM(56), SITE(168789))});
}
// flatK 158233
Value w18671(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104334 = c[0]; Value e_104335 = c[1]; Value i_104336 = c[2]; Value dist_104337 = c[3]; 
return (truthy(({ const Value t258736[] = {s2_104334, e_104335, dist_104337}; call(G.flat9_5022, undefined, t258736, uint32_t(3)); })) ? ({ const Value t258735[] = {i_104336}; call(G.shortK_5020, undefined, t258735, uint32_t(1)); }) : Value(1.0));
}
// function 158815
Value w18818(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104540 = c.fn->held_()[0];  Value c2_104541 = c[0]; 
return ({ const Value t259125 = ({ const Value t259124[] = {s2_104540, c2_104541}; call(G.fit_5096, undefined, t259124, uint32_t(2)); }); !truthy(t259125) ? t259125 : Value(!truthy(get(c2_104541, NM(1976), SITE(169089)))); });
}
// ok 158817
Value w18824(const Call& c) { (void)c;     Value s2_104543 = c[0]; 
return ({ const Value t259126 = get(s2_104543, NM(1417), SITE(169093)); ({ const Value t259127[] = {Value(function(w18825, "", 1, {s2_104543}, 2))}; invoke(t259126, NM(55), SITE(169094), t259127, uint32_t(1)); }); });
}
// free2 158933
Value w18855(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104570 = c[0]; 
(void)({ const Value t259173[] = {Value(((!truthy(get(s2_104570, NM(2090), SITE(169136))) && !truthy(get(s2_104570, NM(2049), SITE(169137)))) && !truthy(get(s2_104570, NM(499), SITE(169138))))), TX(15625)}; call(G.need2_5104, undefined, t259173, uint32_t(2)); });
return undefined;
}
// next 159704
Value w18945(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104843 = c[0]; 
Value e_104844 = get(s2_104843, NM(2090), SITE(170017));
(void)({ const Value t260346[] = {Value(equal(({ Value t260348; t260348 = ({ const Value t260349 = e_104844; if (t260349.none()) goto L260347; get(t260349, NM(1799), SITE(170018)); }); L260347: t260348; }), TX(3377))), TX(15669)}; call(G.need2_5104, undefined, t260346, uint32_t(2)); });
(void)f5383(s2_104843);
return undefined;
}
// function 159752
Value w18965(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104876 = c.fn->held_()[0];  const Value t260404 = listOf(c[0]); Value k_104877 = element(t260404, 0.0); Value v_104878 = element(t260404, 1.0); 
return (equal(k_104877, TX(3646)) ? glue({TX(15858), get(f5342(s2_104876), NM(2079), SITE(170071)), TX(2709), ({ const Value t260405[] = {({ const Value t260406[] = {s2_104876}; call(G.shiftPay_5030, undefined, t260406, uint32_t(1)); })}; call(G.money_4917, undefined, t260405, uint32_t(1)); })}) : glue({({ const Value t260407[] = {k_104877}; call(G.cap3_4991, undefined, t260407, uint32_t(1)); }), TX(220), ({ const Value t260408[] = {v_104878}; call(G.plus_4996, undefined, t260408, uint32_t(1)); })}));
}
// function 160980
Value w19087(const Call& c) { (void)c;     Value x_105140 = c[0]; 
return element(x_105140, 1.0);
}
// function 160981
Value w19096(const Call& c) { (void)c;     Value c3_105152 = c[0]; 
return Value(less(get(c3_105152, NM(1893), SITE(171039)), Value(20.0), 1));
}
// function 160994
Value w19102(const Call& c) { (void)c;     Value x_105170 = c[0]; 
return ({ const Value t261661 = ({ const Value t261660 = get(x_105170, NM(1952), SITE(171302)); truthy(t261660) ? t261660 : get(x_105170, NM(1932), SITE(171303)); }); truthy(t261661) ? t261661 : get(x_105170, NM(2128), SITE(171304)); });
}
// ctx 161116
Value w19182(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105305 = c[0]; 
return ({ const Value t262049 = G.TALE_5184; ({ const Value t262050[] = {s2_105305}; invoke(t262049, NM(2047), SITE(171747), t262050, uint32_t(1)); }); });
}
// fits 162712
Value w19394(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_5280;
}
// boiler 164561
Value w19673(const Call& c) { (void)c;     Value p_106393 = c[0]; Value t_106394 = c[1]; Value t264898 = c[2]; if (t264898.undef()) t264898 = Value(object()); Value s2_106395 = t264898; 
(void)({ const Value t264899 = p_106393; ({ const Value t264900[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(4271)}; invoke(t264899, NM(152), SITE(174388), t264900, uint32_t(5)); }); });
(void)({ const Value t264901 = p_106393; ({ const Value t264902[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t264903 = p_106393; ({ const Value t264904[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16626)}), listed({Value(0.3), TX(16627)}), listed({Value(1.0), TX(16628)})}; invoke(t264903, NM(251), SITE(174389), t264904, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t264901, NM(152), SITE(174390), t264902, uint32_t(7)); }); });
(void)({ const Value t264905 = p_106393; ({ const Value t264906[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(16629), Value(1.0), Value(0.01)}; invoke(t264905, NM(152), SITE(174391), t264906, uint32_t(7)); }); });
{ double n3_106397 = 0.0;
for (; (n3_106397 < 4.0); (n3_106397 = (n3_106397 + 1.0))) {
{
double f3_106398 = (0.02 + (0.014 * std::fabs(std::sin(({ double t264908 = (num(t_106394) * 9.0); (t264908 + (n3_106397 * 1.7)); })))));
(void)({ const Value t264909 = p_106393; ({ const Value t264910[] = {listed({listed({Value((0.145 + (n3_106397 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_106397 * 0.036))), Value((0.108 + f3_106398))}), listed({Value((0.172 + (n3_106397 * 0.036))), Value(0.108)})}), TX(16630), Value(0.0)}; invoke(t264909, NM(236), SITE(174392), t264910, uint32_t(3)); }); });
}
} }
(void)({ const Value t264911 = p_106393; ({ const Value t264912[] = {Value(0.32), Value(0.24), Value(0.045), TX(16621)}; invoke(t264911, NM(137), SITE(174393), t264912, uint32_t(4)); }); });
double v_106396 = (1.4 + (0.1 * std::sin((num(t_106394) * 0.7))));
(void)({ const Value t264913 = p_106393; ({ const Value t264914[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_106396)))), Value((0.24 + (0.035 * std::sin(v_106396))))})}), TX(3952), Value(0.006)}; invoke(t264913, NM(198), SITE(174394), t264914, uint32_t(3)); }); });
(void)({ const Value t264915 = p_106393; ({ const Value t264916[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(16631), Value(0.0)}; invoke(t264915, NM(152), SITE(174395), t264916, uint32_t(6)); }); });
(void)({ const Value t264917 = p_106393; ({ const Value t264918[] = {TX(16632), Value(0.18), Value(0.485), Value(0.05), TX(16633)}; invoke(t264917, NM(147), SITE(174396), t264918, uint32_t(5)); }); });
(void)({ const Value t264919 = p_106393; ({ const Value t264920[] = {TX(16634), Value(0.18), Value(0.425), Value(0.05), TX(16633)}; invoke(t264919, NM(147), SITE(174397), t264920, uint32_t(5)); }); });
for (Walk t264921(listed({Value(0.08), Value(0.2), Value(0.32)})); t264921.next();) { Value a2_106399 = t264921.now();
(void)({ const Value t264922 = p_106393; ({ const Value t264923[] = {listed({listed({a2_106399, Value(0.0)}), listed({a2_106399, Value((-0.32))})}), TX(4276), Value(0.022)}; invoke(t264922, NM(270), SITE(174398), t264923, uint32_t(3)); }); });
}
return undefined;
}
// shell4 164645
Value w19685(const Call& c) { (void)c;     Value p_106431 = c[0]; 
(void)({ const Value t265045 = p_106431; ({ const Value t265046[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4073)}; invoke(t265045, NM(152), SITE(174455), t265046, uint32_t(5)); }); });
(void)({ const Value t265047 = p_106431; ({ const Value t265048[] = {Value(0.1), Value(0.09), Value(function(w19686, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t265047, NM(447), SITE(174456), t265048, uint32_t(6)); }); });
(void)({ const Value t265049 = p_106431; ({ const Value t265050[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4271), Value(0.006)}; invoke(t265049, NM(198), SITE(174457), t265050, uint32_t(3)); }); });
(void)({ const Value t265051 = p_106431; ({ const Value t265052[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4271), Value(0.006)}; invoke(t265051, NM(198), SITE(174458), t265052, uint32_t(3)); }); });
(void)({ const Value t265053 = p_106431; ({ const Value t265054[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(4269), Value(1.0), Value(0.004)}; invoke(t265053, NM(152), SITE(174459), t265054, uint32_t(7)); }); });
(void)({ const Value t265055 = p_106431; ({ const Value t265056[] = {TX(4284), Value(0.255), Value(0.063), Value(0.03), TX(4352)}; invoke(t265055, NM(147), SITE(174460), t265056, uint32_t(5)); }); });
(void)({ const Value t265057 = p_106431; ({ const Value t265058[] = {TX(16667), Value(0.255), Value(0.034), Value(0.024), TX(4352)}; invoke(t265057, NM(147), SITE(174461), t265058, uint32_t(5)); }); });
return undefined;
}
// function 165684
Value w19822(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106765 = c[0]; 
return ({ const Value t266104[] = {p3_106765, Value(0.7)}; call(G.sack_1765, undefined, t266104, uint32_t(2)); });
}
// play 165997
Value w19892(const Call& c) { (void)c;   const Value d_106967 = c.fn->held_()[0];  Value c2_106970 = c[0]; 
return f5913(c2_106970, d_106967);
}
// onseat 166161
Value w19910(const Call& c) { (void)c;     Value p_107005 = c[0]; Value x_107006 = c[1]; Value y_107007 = c[2]; Value bottle2_107008 = c[3]; 
(void)({ const Value t266660 = p_107005; ({ const Value t266661[] = {Value((num(x_107006) - 0.9)), Value((num(y_107007) - 0.7)), Value(1.8), Value(1.4), TX(3822), Value(0.0)}; invoke(t266660, NM(152), SITE(175501), t266661, uint32_t(6)); }); });
(void)({ const Value t266662 = p_107005; ({ const Value t266663[] = {x_107006, y_107007, Value(function(w19911, "", 1, {bottle2_107008}, 2))}; invoke(t266662, NM(447), SITE(175502), t266663, uint32_t(3)); }); });
return undefined;
}
// function 166579
Value w19930(const Call& c) { (void)c;   const Value c2_107062 = c.fn->held_()[0];  Value n3_107063 = c[0]; 
return ({ const Value t266769[] = {({ const Value t266770 = c2_107062; ({ const Value t266771[] = {n3_107063, add(n3_107063, Value(2.0))}; invoke(t266770, NM(226), SITE(175552), t266771, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(175551)), undefined, t266769, uint32_t(2)); });
}
// function 167547
Value w19984(const Call& c) { (void)c;   const double a2_107207 = num(c.fn->held_()[0]);  Value p_107219 = c[0]; 
return ({ const Value t267008 = p_107219; ({ const Value t267009[] = {Value((a2_107207 - 0.7)), Value(0.0), Value(function(w19985, "", 1, {}, 2))}; invoke(t267008, NM(447), SITE(175734), t267009, uint32_t(3)); }); });
}
// at 167595
Value w20003(const Call& c) { (void)c;   const double stop2_107259 = num(c.fn->held_()[0]); const Value P15_107253 = c.fn->held_()[1]; const Value w_107258 = c.fn->held_()[2]; const Value r_107255 = c.fn->held_()[3]; const Value G17_107254 = c.fn->held_()[4]; const Value a2_107256 = c.fn->held_()[5]; const Value c2_107252 = c.fn->held_()[6]; const double v_107257 = num(c.fn->held_()[7]);  Value t_107263 = c[0]; 
double back5_107264 = ((({ double t267110 = Jmin((stop2_107259 - 0.5), (num(get(P15_107253, NM(315), SITE(175818))) - 0.9)); (t267110 - num(get(P15_107253, NM(465), SITE(175819)))); }) / 1.9) + 1.9); Value m3_107265 = ({ const Value t267111 = w_107258; ({ const Value t267112[] = {t_107263}; invoke(t267111, NM(53), SITE(175820), t267112, uint32_t(1)); }); }); double x_107266 = (less(t_107263, Value(back5_107264), 0) ? Jmin(num(f20002(t_107263, a2_107256, v_107257)), stop2_107259) : Jmin(stop2_107259, ((num(get(m3_107265, NM(7), SITE(175821))) - 0.1) - num(r_107255)))); bool gone2_107267 = less(t_107263, Value((num(get(w_107258, NM(147), SITE(175822))) - 0.1)), 1);
if ((({ Value t267113 = get(m3_107265, NM(136), SITE(175823)); !equal(t267113, ({ 0.0; undefined; })); }) && less(t_107263, Value(back5_107264), 1))) {
{
(void)({ const double t267114 = (-1.0); set(m3_107265, NM(139), Value(t267114), SITE(175824)); t267114; });
(void)({ const double t267115 = 1.0; set(m3_107265, NM(668), Value(t267115), SITE(175825)); t267115; });
(void)({ const Value t267116 = made(SHAPE(640), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_107265, NM(663), t267116, SITE(175826)); t267116; });
}
}
return made(SHAPE(2645), {m3_107265, (gone2_107267 ? Value(array()) : listed({Value(function(w20004, "", 1, {Value(x_107266), r_107255, G17_107254, a2_107256, c2_107252}, 2))}))});
}
// function 167604
Value w20006(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_107254 = c.fn->held_()[0]; const double x_107266 = num(c.fn->held_()[1]); const Value a2_107256 = c.fn->held_()[2]; const Value r_107255 = c.fn->held_()[3]; const Value c2_107252 = c.fn->held_()[4];  Value p2_107270 = c[0]; 
return ({ const Value t267123[] = {p2_107270, get(G17_107254, NM(135), SITE(175830)), get(G17_107254, NM(568), SITE(175831)), Value(((-(x_107266 - num(a2_107256))) / num(r_107255))), get(c2_107252, NM(1049), SITE(175832))}; call(G.wheel4_1690, undefined, t267123, uint32_t(5)); });
}
// function 169038
Value w20251(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G17_107880 = c.fn->held_()[0]; const Value car3_107887 = c.fn->held_()[1];  Value p2_107941 = c[0]; 
Value q2_107942 = get(G17_107880, NM(562), SITE(177996));
if (equal(get(self, NM(435), SITE(177997)), TX(2243))) {
{
if ((!truthy(get(car3_107887, NM(1131), SITE(177998))) && !truthy(get(car3_107887, NM(252), SITE(177999))))) {
(void)({ const Value t269460 = p2_107941; ({ const Value t269461[] = {listed({listed({({ const Value t269462[] = {get(q2_107942, NM(7), SITE(178000)), get(get(G17_107880, NM(376), SITE(178001)), NM(7), SITE(178002)), Value(0.42)}; call(G.mix29_5525, undefined, t269462, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t269463[] = {get(q2_107942, NM(7), SITE(178003)), get(get(G17_107880, NM(376), SITE(178004)), NM(7), SITE(178005)), Value(0.37)}; call(G.mix29_5525, undefined, t269463, uint32_t(3)); }), Value(0.012)})}), TX(233), Value(0.02)}; invoke(t269460, NM(270), SITE(178006), t269461, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t269464(listed({Value((-1.0)), Value(1.0)})); t269464.next();) { Value d2_107943 = t269464.now();
(void)({ const Value t269465 = p2_107941; ({ const Value t269466[] = {listed({listed({get(q2_107942, NM(7), SITE(178007)), Value((num(get(q2_107942, NM(8), SITE(178008))) * 0.95))}), listed({Value((num(({ Value t269467 = get(q2_107942, NM(7), SITE(178009)); add(t269467, Value((num(d2_107943) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(7062), Value(0.024)}; invoke(t269465, NM(270), SITE(178010), t269466, uint32_t(3)); }); });
}
(void)({ const Value t269468 = p2_107941; ({ const Value t269469[] = {listed({listed({Value((num(get(q2_107942, NM(7), SITE(178011))) - 0.22)), Value(0.015)}), listed({add(get(q2_107942, NM(7), SITE(178012)), Value(0.18)), Value(0.015)})}), TX(7062), Value(0.026)}; invoke(t269468, NM(270), SITE(178013), t269469, uint32_t(3)); }); });
return undefined;
}
// function 169047
Value w20252(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_107879 = c.fn->held_()[0];  Value p2_107944 = c[0]; 
return f5601(p2_107944, get(self, NM(147), SITE(178014)), s2_107879);
}
// hold 169242
Value w20286(const Call& c) { (void)c;   const Value snd_108057 = c.fn->held_()[0];  Value q2_108061 = restArgs(c, 0); 
return ({ const Value t269728 = snd_108057; ({ Arr* t269729 = array(1); spread(t269729, q2_108061); const Value t269729r = invoke(t269728, NM(518), SITE(178281), t269729->a, uint32_t(t269729->n)); keep(t269729); t269729r; }); });
}
// pipe5 169425
Value w20329(const Call& c) { Globals& G = *now_; (void)c;     Value G17_108155 = c[0]; 
return ({ const Value t270046 = ({ Value t270043; t270043 = ({ const Value t270045 = get(({ Value t270044 = G.ART_1497; element(t270044, get(G17_108155, NM(135), SITE(178598))); }), NM(1079), SITE(178599)); if (t270045.none()) goto L270042; element(t270045, 0.0); }); L270042: t270043; }); truthy(t270046) ? t270046 : made(SHAPE(88), {add(get(G17_108155, NM(563), SITE(178600)), Value(0.1)), Value(0.3)}); });
}
// tyre2 170206
Value f20458(double a2_108500, double r_108501, double n3_108502, Value p_108495, Value cream_108498, Value red_108497, Value o_108496) { Globals& G = *now_; 
(void)({ const Value t270781 = p_108495; ({ const Value t270782[] = {Value(a2_108500), Value(r_108501), Value(r_108501), TX(5760)}; invoke(t270781, NM(137), SITE(179162), t270782, uint32_t(4)); }); });
(void)({ const Value t270783 = p_108495; ({ const Value t270784[] = {Value(a2_108500), Value(r_108501), Value((r_108501 * 0.62)), cream_108498}; invoke(t270783, NM(137), SITE(179163), t270784, uint32_t(4)); }); });
(void)({ const Value t270785 = p_108495; ({ const Value t270786[] = {Value(a2_108500), Value(r_108501), Value((r_108501 * 0.5)), TX(17061), Value(0.0)}; invoke(t270785, NM(137), SITE(179164), t270786, uint32_t(5)); }); });
(void)({ const Value t270787 = p_108495; ({ const Value t270788[] = {Value(a2_108500), Value(r_108501), Value((r_108501 * 0.2)), red_108497}; invoke(t270787, NM(137), SITE(179165), t270788, uint32_t(4)); }); });
if (!truthy(get(o_108496, NM(132), SITE(179166)))) {
{ double i_108503 = 0.0;
for (; (i_108503 < n3_108502); (i_108503 = (i_108503 + 1.0))) {
{
double e_108504 = ({ double t270790 = (i_108503 / n3_108502); (t270790 * num(G.TAU82_5596)); });
(void)({ const Value t270791 = p_108495; ({ const Value t270792[] = {listed({listed({Value((a2_108500 + ((std::cos(e_108504) * r_108501) * 0.84))), Value((r_108501 + ((std::sin(e_108504) * r_108501) * 0.84)))}), listed({Value((a2_108500 + ((std::cos((e_108504 + 0.12)) * r_108501) * 0.99))), Value((r_108501 + ((std::sin((e_108504 + 0.12)) * r_108501) * 0.99)))})}), TX(17062), Value((r_108501 * 0.07))}; invoke(t270791, NM(198), SITE(179167), t270792, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// lamps 170491
Value w20484(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108652 = c[0]; 
Value L3_108653 = ({ const Value t271148 = G.barn_5634; ({ const Value t271149[] = {c2_108652}; invoke(t271148, NM(286), SITE(179318), t271149, uint32_t(1)); }); }); double o_108654 = (truthy(get(c2_108652, NM(126), SITE(179319))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM26_5606, Value((1.25 * num(L3_108653)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM26_5606, Value((0.5 * num(L3_108653)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM26_5606, Value((0.62 * num(L3_108653)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL6_5607, Value((0.75 * o_108654))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL6_5607, Value((0.5 * o_108654))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_108654))})});
}
// sheet10 171765
Value w20647(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_109381 = num(c.fn->held_()[0]); const double h4_109382 = num(c.fn->held_()[1]);  Value r_109410 = c[0]; Value col_109411 = c[1]; Value z_109412 = c[2]; Value more7_109413 = c[3]; 
return ({ const Value t273159 = self; ({ const Value t273160[] = {Value(2.0), z_109412, Value(function(w20648, "", 1, {Value(w_109381), Value(h4_109382), col_109411, more7_109413, r_109410}, 2))}; invoke(t273159, NM(1220), SITE(180923), t273160, uint32_t(3)); }); });
}
// function 172189
Value w20704(const Call& c) { (void)c;   const Value w_109569 = c.fn->held_()[0]; const Value h4_109570 = c.fn->held_()[1];  Value p2_109572 = c[0]; 
return ({ const Value t273635 = p2_109572; ({ const Value t273636[] = {Value(((-num(w_109569)) / 2.0)), Value((-num(h4_109570))), w_109569, h4_109570, TX(17399), Value(0.0)}; invoke(t273635, NM(152), SITE(181306), t273636, uint32_t(6)); }); });
}
// function 172243
Value w20720(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_109621 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_109622 = c[0]; 
return ({ const Value t273791 = self; ({ const Value t273792[] = {p6_109622, i_109621->v}; invoke(t273791, NM(845), SITE(181405), t273792, uint32_t(2)); }); });
}
// back 173675
Value w20928(const Call& c) { Globals& G = *now_; (void)c;     Value p_110353 = c[0]; Value w_110354 = c[1]; Value h4_110355 = c[2]; 
(void)({ const Value t275614[] = {p_110353, Value((-0.1)), add(w_110354, Value(0.2)), h4_110355, TX(17639), TX(17640), Value(0.11), Value(0.34)}; call(G.block6_5748, undefined, t275614, uint32_t(8)); });
(void)({ const Value t275615 = p_110353; ({ const Value t275616[] = {Value((-0.1)), Value(0.0), add(w_110354, Value(0.2)), Value(0.42), TX(16816), Value(0.0)}; invoke(t275615, NM(152), SITE(182254), t275616, uint32_t(6)); }); });
for (Walk t275617(listed({Value(2.3), Value(4.6), Value(6.9)})); t275617.next();) { Value a2_110356 = t275617.now();
{
(void)({ const Value t275618 = p_110353; ({ const Value t275619[] = {Value((num(a2_110356) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(4159)}; invoke(t275618, NM(152), SITE(182255), t275619, uint32_t(5)); }); });
{ double i_110357 = 0.0;
for (; (i_110357 < 3.0); (i_110357 = (i_110357 + 1.0))) {
(void)({ const Value t275621 = p_110353; ({ const Value t275622[] = {add(a2_110356, Value((i_110357 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t275623 = p_110353; ({ const Value t275624[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(17641)}), listed({Value(1.0), TX(1775)})}; invoke(t275623, NM(251), SITE(182256), t275624, uint32_t(6)); }); }), G.INK21_5726}; invoke(t275621, NM(152), SITE(182257), t275622, uint32_t(6)); }); });
} }
{ Box* i_110358 = box(Value(0.0));
for (bool t275625 = false;; t275625 = true) { if (t275625) { i_110358 = box(i_110358->v); (i_110358->v = Value((num(i_110358->v) + 1.0)));
 } if (!less(i_110358->v, Value(4.0), 0)) break;
(void)({ const Value t275626 = p_110353; ({ const Value t275627[] = {({ Value t275628 = add(a2_110356, Value(0.14)); add(t275628, Value((num(i_110358->v) * 0.42))); }), Value(1.36), Value(function(w20929, "", 1, {Value(reinterpret_cast<uint64_t>(i_110358), 0), a2_110356}, 2))}; invoke(t275626, NM(447), SITE(182258), t275627, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t275629 = p_110353; ({ const Value t275630[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(17642), G.INK21_5726}; invoke(t275629, NM(152), SITE(182259), t275630, uint32_t(6)); }); });
(void)({ const Value t275631 = p_110353; ({ const Value t275632[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(17643), G.INK21_5726}; invoke(t275631, NM(152), SITE(182260), t275632, uint32_t(6)); }); });
(void)({ const Value t275633 = p_110353; ({ const Value t275634[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(17643), G.INK21_5726}; invoke(t275633, NM(152), SITE(182261), t275634, uint32_t(6)); }); });
(void)({ const Value t275635 = p_110353; ({ const Value t275636[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK21_5726, Value(0.02)}; invoke(t275635, NM(198), SITE(182262), t275636, uint32_t(3)); }); });
(void)({ const Value t275637[] = {p_110353, w_110354, TX(17644), Value(0.3)}; call(G.tarmac2_5747, undefined, t275637, uint32_t(4)); });
(void)({ const Value t275638 = p_110353; ({ const Value t275639[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(17645), Value(0.04)}; invoke(t275638, NM(190), SITE(182263), t275639, uint32_t(7)); }); });
return undefined;
}
// left 173930
Value f20970(Value p2_110473, double W9_110464, double H6_110465) { Globals& G = *now_; 
return ({ const Value t275976[] = {p2_110473, Value(W9_110464), Value(H6_110465), Value(10.0), Value(function(w20971, "", 1, {Value(W9_110464), Value(H6_110465)}, 2))}; call(G.page3_5759, undefined, t275976, uint32_t(5)); });
}
Value w20970(const Call& c) { (void)c; const double W9_110464 = num(c.fn->held_()[0]); const double H6_110465 = num(c.fn->held_()[1]); return Value(f20970(c[0], W9_110464, H6_110465)); }
// eye3 174402
Value w21013(const Call& c) { Globals& G = *now_; (void)c;     Value p_110638 = c[0]; Value a2_110639 = c[1]; Value y_110640 = c[2]; Value t276289 = c[3]; if (t276289.undef()) t276289 = Value(object()); Value o_110641 = t276289; 
(void)({ const Value t276290 = p_110638; ({ const Value t276291[] = {Value((num(a2_110639) - 0.035)), y_110640, Value(0.07), Value(0.5), TX(1687)}; invoke(t276290, NM(152), SITE(182604), t276291, uint32_t(5)); }); });
(void)({ const Value t276292 = p_110638; ({ const Value t276293[] = {Value((num(a2_110639) - 0.13)), add(y_110640, Value(0.5)), Value(0.26), Value(0.17), TX(4521), G.INK22_5781, Value(0.02)}; invoke(t276292, NM(152), SITE(182605), t276293, uint32_t(7)); }); });
(void)({ const Value t276294 = p_110638; ({ const Value t276295[] = {add(a2_110639, Value(0.06)), add(y_110640, Value(0.585)), Value(0.045), TX(1572)}; invoke(t276294, NM(137), SITE(182606), t276295, uint32_t(4)); }); });
(void)({ const Value t276296 = p_110638; ({ const Value t276297[] = {add(a2_110639, Value(0.06)), add(y_110640, Value(0.585)), Value(0.022), (equal(get(o_110641, NM(126), SITE(182607)), Value(0.0)) ? TX(17756) : TX(5789)), Value(0.0)}; invoke(t276296, NM(137), SITE(182608), t276297, uint32_t(5)); }); });
return undefined;
}
// function 174843
Value w21095(const Call& c) { Globals& G = *now_; (void)c;     Value p_110895 = c[0]; Value w_110896 = c[1]; Value h4_110897 = c[2]; Value q2_110898 = c[3]; 
(void)({ const Value t276961 = p_110895; ({ const Value t276962[] = {Value((-0.1)), Value((-0.2)), add(w_110896, Value(0.2)), add(h4_110897, Value(0.3)), TX(5736), Value(0.0)}; invoke(t276961, NM(152), SITE(182940), t276962, uint32_t(6)); }); });
{ double i_110899 = 0.0;
for (; (i_110899 < 700.0); (i_110899 = (i_110899 + 1.0))) {
(void)({ const Value t276964 = p_110895; ({ const Value t276965[] = {Value((num(({ const Value t276966[] = {Value(1.0), Value(i_110899)}; call(G.hash_228, undefined, t276966, uint32_t(2)); })) * num(w_110896))), Value(((-0.1) + ({ Value t276968 = ({ const Value t276967[] = {Value(2.0), Value(i_110899)}; call(G.hash_228, undefined, t276967, uint32_t(2)); }); (num(t276968) * num(add(h4_110897, Value(0.1)))); }))), Value(0.008), Value(0.005), (truthy(Jmod(i_110899, 2.0)) ? TX(17863) : TX(17864)), Value(0.0)}; invoke(t276964, NM(152), SITE(182941), t276965, uint32_t(6)); }); });
} }
(void)({ const Value t276969 = p_110895; ({ const Value t276970[] = {Value((-0.1)), Value(0.41), add(w_110896, Value(0.2)), Value(0.1), TX(17865), Value(0.0)}; invoke(t276969, NM(152), SITE(182942), t276970, uint32_t(6)); }); });
{ double i_110900 = 0.0;
for (; (i_110900 < 30.0); (i_110900 = (i_110900 + 1.0))) {
(void)({ const Value t276972 = p_110895; ({ const Value t276973[] = {Value((num(({ const Value t276974[] = {Value(i_110900), Value(3.0)}; call(G.hash_228, undefined, t276974, uint32_t(2)); })) * num(w_110896))), Value((0.41 + (0.1 * num(({ const Value t276975[] = {Value(i_110900), Value(4.0)}; call(G.hash_228, undefined, t276975, uint32_t(2)); }))))), Value(0.02), Value(0.008), TX(5736), Value(0.0)}; invoke(t276972, NM(231), SITE(182943), t276973, uint32_t(6)); }); });
} }
if (truthy(({ const Value t276976 = q2_110898; ({ const Value t276977[] = {TX(3015), TX(204)}; invoke(t276976, NM(4090), SITE(182944), t276977, uint32_t(2)); }); }))) {
(void)({ const Value t276978 = p_110895; ({ const Value t276979[] = {Value((-0.1)), Value(0.13), Value(function(w21096, "", 1, {}, 2)), Value(0.012)}; invoke(t276978, NM(447), SITE(182945), t276979, uint32_t(4)); }); });
} else {
(void)({ const Value t276980 = p_110895; ({ const Value t276981[] = {Value((-0.1)), Value(0.13), Value(function(w21097, "", 1, {}, 2)), Value(0.012)}; invoke(t276980, NM(447), SITE(182946), t276981, uint32_t(4)); }); });
}
(void)({ const Value t276982 = p_110895; ({ const Value t276983[] = {listed({listed({Value(0.72), Value(0.05)}), listed({Value(0.735), Value(0.33)})}), TX(4066), Value(0.016)}; invoke(t276982, NM(198), SITE(182947), t276983, uint32_t(3)); }); });
(void)({ const Value t276984[] = {p_110895, TX(17866), Value(0.8), Value(0.25), Value(0.11), TX(4066), Value(0.06)}; call(G.hand5_5825, undefined, t276984, uint32_t(7)); });
for (Walk t276985(listed({listed({Value(1.12), Value(0.6)}), listed({Value(1.36), Value(0.6)}), listed({Value(1.12), Value(0.73)}), listed({Value(1.36), Value(0.73)})})); t276985.next();) { const Value t276986 = listOf(t276985.now()); Value a2_110908 = element(t276986, 0.0); Value b_110909 = element(t276986, 1.0);
{
(void)({ const Value t276987 = p_110895; ({ const Value t276988[] = {a2_110908, b_110909, Value(0.03), TX(17768), G.INK22_5781, Value(0.003)}; invoke(t276987, NM(137), SITE(182948), t276988, uint32_t(6)); }); });
(void)({ const Value t276989 = p_110895; ({ const Value t276990[] = {a2_110908, b_110909, Value(0.02), TX(17769), Value(0.0)}; invoke(t276989, NM(137), SITE(182949), t276990, uint32_t(5)); }); });
}
}
(void)({ const Value t276991 = p_110895; ({ const Value t276992[] = {Value(1.36), Value(0.6), Value(function(w21098, "", 1, {}, 2))}; invoke(t276991, NM(447), SITE(182950), t276992, uint32_t(3)); }); });
return undefined;
}
// tapetwo 174871
Value w21099(const Call& c) { (void)c;      
return made(SHAPE(1079), {Value(5.4), Value(0.55), listed({Value(168.0), Value(152.0), Value(160.0)}), listed({listed({Value(4.4), Value(1.2), Value(3.0), Value(2.0), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.3)})}), listed({listed({Value(1.0), TX(4768), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w21100, "back", 3, {}, 2)), Value(function(w21101, "live", 3, {}, 2))});
}
// rail 175023
Value w21127(const Call& c) { (void)c;      
return made(SHAPE(2846), {listed({Value(0.8), Value(0.55), Value(0.26)}), Value(5.2), Value(0.55), listed({Value(206.0), Value(208.0), Value(212.0)}), listed({listed({Value(0.7), TX(17913), Value((-14.0)), Value(0.2), Value(0.8)}), listed({Value(2.4), TX(3980), Value((-10.0)), Value(0.6)})}), Value(function(w21128, "back", 3, {}, 2)), Value(function(w21129, "live", 3, {}, 2))});
}
// over 175507
Value w21206(const Call& c) { Globals& G = *now_; (void)c;     Value p_111161 = c[0]; Value t_111162 = c[1]; 
(void)({ const Value t277871 = p_111161; ({ const Value t277872[] = {Value(3.75), Value(3.2), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t277871, NM(329), SITE(183314), t277872, uint32_t(5)); }); });
(void)({ const Value t277873 = p_111161; ({ const Value t277874[] = {Value(6.4), Value(3.4), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.4 + (0.3 * num(({ const Value t277875[] = {Value((num(t_111162) * 2.0))}; call(G.sin11_5784, undefined, t277875, uint32_t(1)); })))))}; invoke(t277873, NM(329), SITE(183315), t277874, uint32_t(5)); }); });
return undefined;
}
// function 176188
Value w21348(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_111606 = c.fn->held_()[0];  Value p2_111607 = c[0]; 
(void)({ const Value t278899 = p2_111607; ({ const Value t278900[] = {Value((-0.17)), Value((-0.215)), Value(0.34), Value(0.43), TX(17764), G.INK22_5781, Value(0.003), Value(0.002)}; invoke(t278899, NM(152), SITE(183803), t278900, uint32_t(8)); }); });
if (equal(get(q3_111606, NM(946), SITE(183804)), TX(2828))) {
{
(void)({ const Value t278901 = p2_111607; ({ const Value t278902[] = {TX(18192), Value(0.0), Value(0.15), Value(0.044), TX(3866)}; invoke(t278901, NM(147), SITE(183805), t278902, uint32_t(5)); }); });
for (Walk t278903(listed({listed({Value(0.0), TX(18193)}), listed({Value(1.0), TX(18194)}), listed({Value(2.0), TX(18195)}), listed({Value(3.0), TX(17889)})})); t278903.next();) { const Value t278904 = listOf(t278903.now()); Value i_111608 = element(t278904, 0.0); Value s2_111609 = element(t278904, 1.0);
{
(void)({ const Value t278905 = p2_111607; ({ const Value t278906[] = {s2_111609, Value((-0.13)), Value((0.09 - (num(i_111608) * 0.05))), Value(0.03), TX(17373), TX(12)}; invoke(t278905, NM(147), SITE(183806), t278906, uint32_t(6)); }); });
(void)({ const Value t278907 = p2_111607; ({ const Value t278908[] = {TX(18196), Value(0.13), Value((0.09 - (num(i_111608) * 0.05))), Value(0.03), TX(17373), TX(9)}; invoke(t278907, NM(147), SITE(183807), t278908, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t278909 = p2_111607; ({ const Value t278910[] = {listed({listed({Value((-0.15)), Value(0.02)}), listed({Value(0.15), Value(0.02)})}), TX(17373), Value(0.003)}; invoke(t278909, NM(198), SITE(183808), t278910, uint32_t(3)); }); });
(void)({ const Value t278911 = p2_111607; ({ const Value t278912[] = {listed({listed({Value((-0.15)), Value((-0.05))}), listed({Value(0.15), Value((-0.05))})}), TX(17373), Value(0.003)}; invoke(t278911, NM(198), SITE(183809), t278912, uint32_t(3)); }); });
for (Walk t278913(listed({listed({Value((-0.02)), TX(17866), TX(17373)}), listed({Value(0.09), TX(18197), TX(3866)})})); t278913.next();) { const Value t278914 = listOf(t278913.now()); Value a2_111610 = element(t278914, 0.0); Value s2_111611 = element(t278914, 1.0); Value c2_111612 = element(t278914, 2.0);
{
(void)({ const Value t278915 = p2_111607; ({ const Value t278916[] = {listed({listed({a2_111610, Value(0.06)}), listed({a2_111610, Value((-0.09))})}), c2_111612, Value(0.004)}; invoke(t278915, NM(198), SITE(183810), t278916, uint32_t(3)); }); });
(void)({ const Value t278917[] = {p2_111607, s2_111611, Value((num(a2_111610) - 0.022)), Value(0.075), Value(0.026), c2_111612}; call(G.hand5_5825, undefined, t278917, uint32_t(6)); });
}
}
(void)({ const Value t278918 = p2_111607; ({ const Value t278919[] = {listed({listed({Value((-0.015)), Value((-0.075))}), listed({Value(0.085), Value((-0.075))})}), TX(3866), Value(0.0025)}; invoke(t278918, NM(198), SITE(183811), t278919, uint32_t(3)); }); });
(void)({ const Value t278920 = p2_111607; ({ const Value t278921[] = {listed({listed({Value(0.075), Value((-0.069))}), listed({Value(0.085), Value((-0.075))}), listed({Value(0.075), Value((-0.081))})}), TX(3866), Value(0.0025)}; invoke(t278920, NM(198), SITE(183812), t278921, uint32_t(3)); }); });
(void)({ const Value t278922[] = {p2_111607, TX(18198), Value((-0.14)), Value((-0.13)), Value(0.026), TX(17836)}; call(G.hand5_5825, undefined, t278922, uint32_t(6)); });
(void)({ const Value t278923[] = {p2_111607, TX(18199), Value(0.03), Value((-0.13)), Value(0.026), TX(17836)}; call(G.hand5_5825, undefined, t278923, uint32_t(6)); });
(void)({ const Value t278924 = p2_111607; ({ const Value t278925[] = {Value((-0.09)), Value(0.13), Value(function(w21349, "", 1, {}, 2))}; invoke(t278924, NM(447), SITE(183813), t278925, uint32_t(3)); }); });
if (equal(get(q3_111606, NM(946), SITE(183814)), TX(3009))) {
{
(void)({ const Value t278926 = p2_111607; ({ const Value t278927[] = {Value(0.09), Value(0.16), Value(0.028), Value(1.2), Value(5.2), TX(17836), Value(0.003)}; invoke(t278926, NM(190), SITE(183815), t278927, uint32_t(7)); }); });
{ double i_111614 = 0.0;
for (; (i_111614 < 5.0); (i_111614 = (i_111614 + 1.0))) {
(void)({ const Value t278929 = p2_111607; ({ const Value t278930[] = {listed({listed({Value((0.04 + (i_111614 * 0.024))), Value(0.125)}), listed({Value((0.034 + (i_111614 * 0.024))), Value(0.105)})}), TX(17836), Value(0.0025)}; invoke(t278929, NM(198), SITE(183816), t278930, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_111606, NM(946), SITE(183817)), TX(3008))) {
{
(void)({ const Value t278931 = p2_111607; ({ const Value t278932[] = {Value(0.09), Value(0.15), Value(0.022), Value(0.0), TX(17848), Value(0.003)}; invoke(t278931, NM(137), SITE(183818), t278932, uint32_t(6)); }); });
{ double i_111615 = 0.0;
for (; (i_111615 < 8.0); (i_111615 = (i_111615 + 1.0))) {
(void)({ const Value t278934 = p2_111607; ({ const Value t278935[] = {listed({listed({Value((0.09 + (0.03 * num(({ const Value t278936[] = {Value((i_111615 * 0.785))}; call(G.cos10_5785, undefined, t278936, uint32_t(1)); }))))), Value((0.15 + (0.03 * num(({ const Value t278937[] = {Value((i_111615 * 0.785))}; call(G.sin11_5784, undefined, t278937, uint32_t(1)); })))))}), listed({Value((0.09 + (0.042 * num(({ const Value t278938[] = {Value((i_111615 * 0.785))}; call(G.cos10_5785, undefined, t278938, uint32_t(1)); }))))), Value((0.15 + (0.042 * num(({ const Value t278939[] = {Value((i_111615 * 0.785))}; call(G.sin11_5784, undefined, t278939, uint32_t(1)); })))))})}), TX(17848), Value(0.003)}; invoke(t278934, NM(198), SITE(183819), t278935, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_111606, NM(946), SITE(183820)), TX(2441))) {
{
(void)({ const Value t278940[] = {p2_111607, TX(14975), Value(0.03), Value(0.14), Value(0.034), TX(17848)}; call(G.hand5_5825, undefined, t278940, uint32_t(6)); });
(void)({ const Value t278941 = p2_111607; ({ const Value t278942[] = {listed({listed({Value(0.03), Value(0.128)}), listed({Value(0.13), Value(0.132)})}), TX(17848), Value(0.003)}; invoke(t278941, NM(198), SITE(183821), t278942, uint32_t(3)); }); });
}
}
return undefined;
}
// subtract 176439
Value w21397(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111764 = c[0]; 
return ({ const Value t279279[] = {Value(0.56), Value(0.0), Value(function(w21398, "", 3, {}, 2)), made(SHAPE(2880), {listed({Value(232.0), Value(226.0), Value(216.0)}), listed({listed({Value(0.5), TX(736), Value((-8.0)), Value(0.5)})}), Value(function(w21399, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t279279, uint32_t(4)); });
}
// function 177418
Value w21568(const Call& c) { (void)c;   const Value car3_112121 = c.fn->held_()[0];  Value c2_112131 = c[0]; 
return Value(!equal(c2_112131, car3_112121));
}
// function 177459
Value w21591(const Call& c) { (void)c;   const Value m3_112175 = c.fn->held_()[0];  Value c2_112178 = c[0]; 
return Value(!equal(c2_112178, m3_112175));
}
// function 177502
Value w21608(const Call& c) { Globals& G = *now_; (void)c;   const Value keys4_112216 = c.fn->held_()[0];  Value x_112222 = c[0]; 
return glue({TX(18493), ({ const Value t281132[] = {element(keys4_112216, x_112222)}; call(G.h3_5857, undefined, t281132, uint32_t(1)); }), TX(18494)});
}
// function 178147
Value w21731(const Call& c) { (void)c;     Value q2_112439 = c[0]; 
return Value(equal(element(q2_112439, 0.0), Value(3.0)));
}
// horn2 178860
Value w21789(const Call& c) { Globals& G = *now_; (void)c;     Value v_112525 = c[0]; 
if (equal(v_112525, G.honking_6010)) {
return undefined;
}
Value none2_112526 = ({ const Value t282405 = v_112525; !truthy(t282405) ? t282405 : ({ Value t282401; t282401 = ({ const Value t282403 = ({ const Value t282402 = G.hornBook_6012; if (t282402.none()) goto L282400; get(t282402, NM(1417), SITE(187160)); }); if (t282403.none()) goto L282400; element(t282403, ({ const Value t282404[] = {get(G.S36_5897, NM(135), SITE(187161))}; call(G.bodyOf_91, undefined, t282404, uint32_t(1)); })); }); L282400: t282401; }); });
if (truthy(({ Value t282407; t282407 = ({ const Value t282408 = none2_112526; if (t282408.none()) goto L282406; get(t282408, NM(37), SITE(187162)); }); L282406: t282407; }))) {
(void)({ const Value t282409[] = {get(none2_112526, NM(37), SITE(187163)), TX(2), Value(2200.0)}; call(G.say4_7355, undefined, t282409, uint32_t(3)); });
}
(void)(G.honking_6010 = v_112525);
(void)({ const Value t282410 = G.host3_5878; ({ const Value t282411[] = {TX(2777), made(SHAPE(1090), {Value(75.0), Value(num(v_112525))})}; invoke(t282410, NM(2366), SITE(187164), t282411, uint32_t(2)); }); });
(void)({ Value t282413; t282413 = ({ const Value t282414 = G.tour_6143; if (t282414.none()) goto L282412; const Value t282415 = get(t282414, NM(815), SITE(187165)); if (t282415.none()) goto L282412; ({ const Value t282416[] = {v_112525}; call(t282415, t282414, t282416, uint32_t(1)); }); }); L282412: t282413; });
return undefined;
}
// peek 179104
Value w21844(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t282618 = get(G.body2_5871, NM(18), SITE(187344)); ({ const Value t282619[] = {TX(5060)}; invoke(t282618, NM(247), SITE(187345), t282619, uint32_t(1)); }); });
(void)({ const Value t282620[] = {G.peekT_6061}; call(global(NM(1240), SITE(187346)), undefined, t282620, uint32_t(1)); });
(void)(G.peekT_6061 = ({ const Value t282621[] = {Value(function(w21845, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(1060), SITE(187347)), undefined, t282621, uint32_t(2)); }));
return undefined;
}
// function 179456
Value w21914(const Call& c) { (void)c;     const Value t282984 = listOf(c[0]); Value k_112641 = element(t282984, 0.0); Value n3_112642 = element(t282984, 1.0); 
return listed({k_112641, n3_112642});
}
// function 179675
Value w21991(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283571 = G.pa_5879; ({ const Value t283572[] = {Value(2.0), TX(18601)}; invoke(t283571, NM(994), SITE(188234), t283572, uint32_t(2)); }); });
}
// damage 180029
Value w22025(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t283640 = G.DAMAGE_4277; element(t283640, get(get(G.S36_5897, NM(2375), SITE(188309)), NM(1893), SITE(188310))); });
}
// venue 180040
Value w22030(const Call& c) { Globals& G = *now_; (void)c;      
return G.venue_6144;
}
// drive 180046
Value w22036(const Call& c) { Globals& G = *now_; (void)c;     Value car3_112774 = c[0]; Value o_112775 = c[1]; 
return ({ const Value t283657 = G.runs4_6151; ({ const Value t283658[] = {car3_112774, o_112775}; invoke(t283657, NM(1901), SITE(188345), t283658, uint32_t(2)); }); });
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)f25, "shelter.js:10 inside"},
{(const void*)f172, "form.js:58 onto"},
{(const void*)w187, "waterface.js:38 function"},
{(const void*)f245, "alpsview.js:26 church"},
{(const void*)f262, "alpsview.js:177 strip5"},
{(const void*)f376, "road.js:23 order3"},
{(const void*)w394, "road.js:38 function"},
{(const void*)f483, "roadfine.js:65 bone2"},
{(const void*)f513, "roadcars.js:171 limb6"},
{(const void*)w633, "figure.js:212 handfan"},
{(const void*)w650, "figure.js:213 trumpet"},
{(const void*)w661, "figure.js:215 gongs"},
{(const void*)f686, "fauna.js:159 st5"},
{(const void*)f710, "fauna.js:213 at15"},
{(const void*)w777, "roadyard.js:18 function"},
{(const void*)w834, "stationkinds.js:146 text"},
{(const void*)w859, "roadstop.js:37 lines"},
{(const void*)f889, "restplace.js:25 slab3"}, {(const void*)w889, "restplace.js:25 slab3"},
{(const void*)f895, "restplace.js:39 show4"},
{(const void*)w985, "stationlocal.js:71 function"},
{(const void*)g1010, "stationlocal.js:93 function"}, {(const void*)w1010, "stationlocal.js:93 function"},
{(const void*)w1079, "stationlocal.js:133 function"},
{(const void*)f1287, "stationrest.js:16 pose3"},
{(const void*)g1315, "stationrest.js:55 function"}, {(const void*)w1315, "stationrest.js:55 function"},
{(const void*)f1368, "stationmoonrest.js:12 moonRest"},
{(const void*)w1471, "stationmoon.js:25 function"},
{(const void*)f1544, "africabeasts.js:94 shift"},
{(const void*)w1563, "roadherd.js:76 tone"},
{(const void*)w1673, "carart.js:1297 function"},
{(const void*)f1704, "carart.js:1384 sweep"},
{(const void*)w1748, "carart.js:1483 function"},
{(const void*)g1761, "cloudpaint.js:188 shape4"}, {(const void*)w1761, "cloudpaint.js:188 shape4"},
{(const void*)w1762, "cloudpaint.js:190 f3"},
{(const void*)w1763, "cloudpaint.js:191 f3"},
{(const void*)w1880, "groundwork.js:19 function"},
{(const void*)f1885, "groundwork.js:24 tuft3"},
{(const void*)f1922, "roadpaint.js:50 h4"},
{(const void*)f2083, "roadview.js:391 across3"}, {(const void*)w2083, "roadview.js:391 across3"},
{(const void*)f2166, "roadview.js:524 footLow"},
{(const void*)w2232, "roadview.js:673 function"},
{(const void*)f2259, "roadview.js:714 posts3"}, {(const void*)w2259, "roadview.js:714 posts3"},
{(const void*)w2260, "roadview.js:714 function"},
{(const void*)w2436, "roadview.js:845 function"},
{(const void*)f2475, "alpsland.js:45 dim15"}, {(const void*)w2475, "alpsland.js:45 dim15"},
{(const void*)f2576, "nevadaland.js:59 r"},
{(const void*)w2621, "nevadaland.js:146 function"},
{(const void*)w2704, "africahouses.js:26 function"},
{(const void*)w2773, "stalls.js:31 function"},
{(const void*)w2845, "asiaview.js:145 function"},
{(const void*)f3001, "floridaview.js:86 out10"},
{(const void*)f3002, "floridaview.js:90 canal"},
{(const void*)f3012, "floridaview.js:115 groves3"},
{(const void*)w3063, "floridaplaces.js:74 function"},
{(const void*)f3158, "mooncity.js:42 y"},
{(const void*)w3214, "mooncity.js:110 function"},
{(const void*)f3251, "mooncity.js:143 hauliers"},
{(const void*)f3279, "mooncity.js:184 pools2"},
{(const void*)w3448, "dreamview.js:58 much"},
{(const void*)w3455, "dreamview.js:92 function"},
{(const void*)f3483, "japankit.js:127 rim4"},
{(const void*)w3530, "japantokyo.js:51 function"},
{(const void*)w3650, "japantowns.js:17 function"},
{(const void*)f3753, "stamps.js:70 most"},
{(const void*)f3788, "coarse.js:80 sh3"},
{(const void*)w3895, "earth.js:58 function"},
{(const void*)w3961, "earth.js:120 function"},
{(const void*)f3970, "roofs.js:91 pumps2"},
{(const void*)w4105, "sites.js:320 function"},
{(const void*)w4124, "sites.js:348 function"},
{(const void*)w4199, "form3.js:31 function"},
{(const void*)f4248, "form3.js:149 p"},
{(const void*)w4252, "form3.js:151 function"},
{(const void*)w4253, "form3.js:151 function"},
{(const void*)f4283, "form3.js:125 above2"},
{(const void*)w4299, "form3.js:132 function"},
{(const void*)f4441, "meet.js:39 under14"},
{(const void*)f4619, "skin.js:30 fade"},
{(const void*)f4693, "solid.js:59 card4"},
{(const void*)w4716, "solid.js:69 f3"},
{(const void*)w4771, "solid.js:101 function"},
{(const void*)w4854, "traffic.js:153 function"},
{(const void*)f4955, "rear.js:58 X"}, {(const void*)w4955, "rear.js:58 X"},
{(const void*)w4968, "sides.js:11 clip"},
{(const void*)f4972, "fork.js:12 fork"},
{(const void*)f4984, "scene.js:113 rolled"},
{(const void*)w5028, "order.js:11 function"},
{(const void*)w5084, "realnames.js:20 real2"},
{(const void*)w5087, "builder.js:23 function"},
{(const void*)w5171, "builder.js:46 function"},
{(const void*)w5186, "builder.js:59 function"},
{(const void*)f5197, "builder.js:98 steps3"},
{(const void*)f5209, "story.js:452 fall2"},
{(const void*)w5363, "career.js:690 function"},
{(const void*)w5549, "shoprudy.js:39 function"},
{(const void*)w5670, "shopollie.js:72 function"},
{(const void*)w5697, "shopollie.js:132 function"},
{(const void*)f5844, "shopshed.js:29 blanket"},
{(const void*)w5900, "shopshed.js:191 at"},
{(const void*)w6009, "shopshed.js:296 function"},
{(const void*)w6191, "shopdeal.js:100 function"},
{(const void*)f6372, "main.js:633 picture4"},
{(const void*)f6378, "main.js:661 word4"},
{(const void*)w6391, "shim.js:2 createElement"},
{(const void*)w6406, "clocks.js:1 under"},
{(const void*)w6456, "draw.js:112 constructor"},
{(const void*)w6478, "draw.js:172 flank"},
{(const void*)w6499, "draw.js:191 function"},
{(const void*)w6522, "draw.js:241 Y"},
{(const void*)w6557, "dials2.js:16 function"},
{(const void*)w6561, "dials2.js:29 live"},
{(const void*)w6743, "dials.js:29 oilt"},
{(const void*)w6746, "dials.js:36 constructor"},
{(const void*)w6811, "dials.js:141 rect"},
{(const void*)w6835, "dials.js:172 live"},
{(const void*)w6856, "dials.js:220 live"},
{(const void*)w6891, "dials.js:316 back"},
{(const void*)f6929, "dials.js:387 hole5"},
{(const void*)w6936, "dials.js:401 function"},
{(const void*)w7008, "dials.js:498 quiet"},
{(const void*)f7035, "dials.js:575 wide4"},
{(const void*)w7042, "clocks.js:6 clamp3"},
{(const void*)w7098, "clocks.js:203 large"},
{(const void*)w7108, "clocks.js:208 function"},
{(const void*)w7118, "clocks.js:214 under"},
{(const void*)w7227, "ready.js:9 built"},
{(const void*)w7229, "ready.js:12 function"},
{(const void*)w7261, "roadshape.js:22 lanesOf"},
{(const void*)w7303, "motion.js:138 tail"},
{(const void*)w7340, "tunnelwall.js:24 niche"},
{(const void*)w7446, "water.js:59 sight"},
{(const void*)w7642, "pumproofs.js:39 function"},
{(const void*)w7655, "pumproofs.js:63 function"},
{(const void*)w7678, "germanystation.js:45 function"},
{(const void*)w7703, "germanystation.js:94 function"},
{(const void*)f7733, "alpsview.js:44 q2"},
{(const void*)w7807, "alpsview.js:151 market"},
{(const void*)w7886, "germanysights.js:126 tollcastle"},
{(const void*)w7938, "germanyland.js:44 tanks"},
{(const void*)f8235, "roadfast.js:29 W0"},
{(const void*)f8266, "roadfast.js:81 reach7"},
{(const void*)w8302, "roadclose.js:85 function"},
{(const void*)w8448, "traffic.js:48 look"},
{(const void*)w8612, "figure.js:127 gunup"},
{(const void*)w8634, "fauna.js:18 still4"},
{(const void*)w8646, "fauna.js:118 function"},
{(const void*)w8654, "wildkin.js:9 function"},
{(const void*)w8674, "roadbeasts.js:31 dome"},
{(const void*)w8780, "stationroom.js:26 spot"},
{(const void*)g8789, "stationroom.js:45 begin"}, {(const void*)w8789, "stationroom.js:45 begin"},
{(const void*)w8871, "roadstop.js:121 function"},
{(const void*)w8921, "stationlocal.js:6 steps"},
{(const void*)g9145, "stationlife.js:106 into"}, {(const void*)w9145, "stationlife.js:106 into"},
{(const void*)w9544, "shopthings.js:1 bottles"},
{(const void*)w9545, "shopthings.js:1 box"},
{(const void*)f9641, "roadage.js:88 area5"}, {(const void*)w9641, "roadage.js:88 area5"},
{(const void*)f9644, "roadage.js:90 near13"}, {(const void*)w9644, "roadage.js:90 near13"},
{(const void*)w9686, "roadage.js:147 moon"},
{(const void*)w9766, "skylight.js:7 place2"},
{(const void*)w10114, "shopwrecks.js:62 function"},
{(const void*)w10201, "light.js:14 lin1"},
{(const void*)w10205, "light.js:21 tintOf"},
{(const void*)w10259, "roadview.js:73 solid"},
{(const void*)w10496, "alpsregions.js:5 open3"},
{(const void*)w10526, "alpslittles.js:5 umbrella2"},
{(const void*)w10528, "alpslittles.js:7 stall2"},
{(const void*)w10557, "alpslittles.js:56 function"},
{(const void*)w10586, "alps.js:35 species"},
{(const void*)w10798, "nevadaland.js:28 function"},
{(const void*)w10841, "nevadaland.js:182 placed3"},
{(const void*)f10895, "lap.js:14 rise"},
{(const void*)w10995, "nevadasights.js:117 shorehouses"},
{(const void*)w11042, "nevadalittles.js:9 chair"},
{(const void*)w11080, "nevadalittles.js:51 campfire"},
{(const void*)w11237, "nevadacity.js:84 function"},
{(const void*)w11242, "nevadacity.js:100 rimlodge"},
{(const void*)w11331, "africaplants.js:32 maize"},
{(const void*)w11491, "africaview.js:34 shops"},
{(const void*)w11559, "stalls.js:8 bank3"},
{(const void*)w11640, "africamarket.js:44 mats"},
{(const void*)w11705, "asiaview.js:60 function"},
{(const void*)w11725, "asiaview.js:76 function"},
{(const void*)w11798, "asiaview.js:328 bikes"},
{(const void*)w11827, "asiaview.js:376 barber"},
{(const void*)w11949, "asiaplaces.js:245 scooterpark"},
{(const void*)w12083, "africaplaces.js:237 backhouse"},
{(const void*)w12240, "asia.js:22 delta"},
{(const void*)w12293, "floridaview.js:24 baldcypress"},
{(const void*)w12314, "floridaview.js:63 either"},
{(const void*)w12357, "floridaview.js:183 airboats"},
{(const void*)w12474, "floridaplaces.js:7 dark2"},
{(const void*)w12486, "floridaplaces.js:25 bayway"},
{(const void*)w12520, "floridaplaces.js:161 dominopark"},
{(const void*)w12720, "florida.js:67 species"},
{(const void*)w12770, "moonlock.js:37 reach4"},
{(const void*)w12795, "moonstamp.js:5 css3"},
{(const void*)f12815, "moonstamp.js:50 r"},
{(const void*)w12986, "mooncity.js:127 still5"},
{(const void*)w13163, "dreamview.js:107 function"},
{(const void*)w13216, "dream.js:11 upTo"},
{(const void*)w13360, "japantokyo.js:157 suburb"},
{(const void*)w13378, "japantowns.js:14 brackets"},
{(const void*)w13440, "japanplaces.js:56 onsenhotel"},
{(const void*)w13442, "japanplaces.js:59 seatorii"},
{(const void*)w13468, "japanplaces.js:81 function"},
{(const void*)w13517, "japanlittles.js:54 busstop"},
{(const void*)w13527, "japanlittles.js:62 granny"},
{(const void*)w13561, "japanlittles.js:93 postbox"},
{(const void*)w13681, "japan.js:69 species"},
{(const void*)w13695, "track.js:8 reset"},
{(const void*)w13734, "stamps.js:32 noon2"},
{(const void*)w13749, "stamps.js:56 function"},
{(const void*)f13816, "roofs.js:37 b"},
{(const void*)f13825, "roofs.js:56 at15"},
{(const void*)w13861, "rails.js:13 line"},
{(const void*)f13889, "rails.js:62 r"}, {(const void*)w13889, "rails.js:62 r"},
{(const void*)f13890, "rails.js:62 place9"},
{(const void*)w13948, "sites.js:49 trolley"},
{(const void*)w13972, "sites.js:78 ball"},
{(const void*)f14012, "sites.js:137 blk"},
{(const void*)w14037, "sites.js:162 up"},
{(const void*)w14095, "mend.js:9 function"},
{(const void*)w14166, "moon.js:25 function"},
{(const void*)w14216, "moon.js:74 function"},
{(const void*)w14279, "moon.js:130 function"},
{(const void*)w14328, "moon.js:157 function"},
{(const void*)w14385, "moon.js:186 constructor"},
{(const void*)w14461, "form3.js:101 mid22"},
{(const void*)w14590, "scene.js:37 now"},
{(const void*)f14672, "scene.js:156 yardOf"}, {(const void*)w14672, "scene.js:156 yardOf"},
{(const void*)w14764, "scene.js:235 fence"},
{(const void*)w14893, "scene.js:399 function"},
{(const void*)w14902, "sky.js:6 wrap"},
{(const void*)w14904, "sky.js:7 soft7"},
{(const void*)w14960, "pen.js:43 box"},
{(const void*)w15041, "traffic.js:135 face"},
{(const void*)w15088, "traffic.js:232 function"},
{(const void*)w15122, "traffic.js:279 function"},
{(const void*)w15140, "traffic.js:294 function"},
{(const void*)w15211, "traffic.js:435 back"},
{(const void*)w15219, "traffic.js:460 nose"},
{(const void*)w15225, "traffic.js:467 first"},
{(const void*)w15229, "traffic.js:469 back"},
{(const void*)w15262, "traffic.js:514 first"},
{(const void*)w15303, "traffic.js:604 first"},
{(const void*)w15405, "eight.js:270 bonnet"},
{(const void*)w15514, "young.js:362 bonnet"},
{(const void*)f15600, "street.js:277 f3"},
{(const void*)f15627, "street.js:505 dim15"},
{(const void*)w15639, "icons.js:6 rr"},
{(const void*)w15652, "icons.js:29 lid3"},
{(const void*)w15677, "icons.js:318 rear"},
{(const void*)w15725, "cars3.js:37 scales"},
{(const void*)f15748, "cars3.js:216 p"},
{(const void*)w15749, "cars3.js:223 rear"},
{(const void*)f15857, "hoods.js:17 cut3"},
{(const void*)w15921, "hoods.js:106 draw"},
{(const void*)w15951, "out.js:22 function"},
{(const void*)w16059, "herd.js:8 constructor"},
{(const void*)w16122, "moonview.js:96 function"},
{(const void*)f16182, "others.js:37 H6"}, {(const void*)w16182, "others.js:37 H6"},
{(const void*)w16185, "others.js:42 function"},
{(const void*)w16218, "rear.js:5 hex9"},
{(const void*)w16259, "view.js:18 function"},
{(const void*)w16290, "view.js:72 function"},
{(const void*)w16329, "view.js:143 function"},
{(const void*)f16346, "room.js:12 at15"},
{(const void*)w16473, "cars2.js:40 function"},
{(const void*)w16559, "heat.js:6 paper"},
{(const void*)w16627, "scene.js:201 fy"},
{(const void*)w16658, "scene.js:334 crashStep"},
{(const void*)w16670, "scene.js:385 after"},
{(const void*)w16787, "crash.js:87 strip5"},
{(const void*)w16819, "ride.js:24 down"},
{(const void*)w17163, "surroundlife.js:61 function"},
{(const void*)w17249, "surroundlife.js:153 function"},
{(const void*)w17308, "surroundlife.js:206 eve5"},
{(const void*)w17344, "surround.js:42 function"},
{(const void*)w17391, "surround.js:91 function"},
{(const void*)w17498, "surround.js:198 step"},
{(const void*)w17656, "station.js:210 wide"},
{(const void*)w17692, "radio.js:46 stop"},
{(const void*)w17704, "announcer.js:25 options"},
{(const void*)w17858, "stage.js:120 function"},
{(const void*)w17887, "venue.js:9 dim14"},
{(const void*)w17889, "venue.js:14 constructor"},
{(const void*)w17988, "venue.js:161 function"},
{(const void*)w18051, "tour.js:5 function"},
{(const void*)w18069, "tour.js:42 open"},
{(const void*)w18166, "tour.js:234 function"},
{(const void*)w18199, "hello.js:25 function"},
{(const void*)w18298, "rumble.js:41 function"},
{(const void*)w18302, "yearday.js:4 monthOf"},
{(const void*)w18343, "story.js:92 ask"},
{(const void*)w18445, "story.js:272 none"},
{(const void*)w18484, "story.js:336 none"},
{(const void*)w18511, "story.js:376 tease"},
{(const void*)w18543, "story.js:435 only"},
{(const void*)w18664, "career.js:231 setting"},
{(const void*)w18671, "career.js:237 flatK"},
{(const void*)w18818, "career.js:497 function"},
{(const void*)w18824, "career.js:499 ok"},
{(const void*)w18855, "career.js:545 free2"},
{(const void*)w18945, "career.js:632 next"},
{(const void*)w18965, "career.js:647 function"},
{(const void*)w19087, "career.js:1007 function"},
{(const void*)w19096, "career.js:1007 function"},
{(const void*)w19102, "career.js:1011 function"},
{(const void*)w19182, "career.js:1065 ctx"},
{(const void*)w19394, "shopollie.js:1 fits"},
{(const void*)w19673, "shophome.js:26 boiler"},
{(const void*)w19685, "shophome.js:33 shell4"},
{(const void*)w19822, "shopshed.js:52 function"},
{(const void*)w19892, "shopshed.js:114 play"},
{(const void*)w19910, "shopshed.js:177 onseat"},
{(const void*)w19930, "shoppaint.js:8 function"},
{(const void*)w19984, "shoplife.js:23 function"},
{(const void*)w20003, "shoplife.js:28 at"},
{(const void*)w20006, "shoplife.js:28 function"},
{(const void*)w20251, "shop.js:93 function"},
{(const void*)w20252, "shop.js:93 function"},
{(const void*)w20286, "shopview.js:18 hold"},
{(const void*)w20329, "shopdeal.js:17 pipe5"},
{(const void*)f20458, "firstplaces.js:22 tyre2"},
{(const void*)w20484, "firstplaces.js:86 lamps"},
{(const void*)w20647, "firstevening.js:186 sheet10"},
{(const void*)w20704, "tin.js:99 function"},
{(const void*)w20720, "tin.js:110 function"},
{(const void*)w20928, "weekcard.js:164 back"},
{(const void*)f20970, "weekcard.js:191 left"}, {(const void*)w20970, "weekcard.js:191 left"},
{(const void*)w21013, "storyart.js:28 eye3"},
{(const void*)w21095, "storyart.js:94 function"},
{(const void*)w21099, "storyart.js:95 tapetwo"},
{(const void*)w21127, "storyart.js:110 rail"},
{(const void*)w21206, "storyart.js:143 over"},
{(const void*)w21348, "storyart.js:211 function"},
{(const void*)w21397, "storyart.js:229 subtract"},
{(const void*)w21568, "careerview.js:180 function"},
{(const void*)w21591, "careerview.js:198 function"},
{(const void*)w21608, "careerview.js:217 function"},
{(const void*)w21731, "main.js:129 function"},
{(const void*)w21789, "main.js:269 horn2"},
{(const void*)w21844, "main.js:300 peek"},
{(const void*)w21914, "main.js:371 function"},
{(const void*)w21991, "main.js:429 function"},
{(const void*)w22025, "main.js:475 damage"},
{(const void*)w22030, "main.js:479 venue"},
{(const void*)w22036, "main.js:480 drive"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
