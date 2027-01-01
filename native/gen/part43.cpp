#include "game.hpp"
// fittings 9848
Value f29(Value w_8349, Value t_8350, double a2_8351, double b_8352, Value K2_8353) { Globals& G = *now_; if (missing(K2_8353)) K2_8353 = ({ const Value t347[] = {w_8349, t_8350}; call(G.kitOf2_368, undefined, t347, uint32_t(2)); }); 
Value l_8354 = Value(array()); double len3_8355 = ({ Value t348 = get(t_8350, NM(76), SITE(245)); (num(t348) - num(get(t_8350, NM(78), SITE(246)))); });
if ((len3_8355 > 180.0)) {
(void)({ Value t349 = get(K2_8353, NM(110), SITE(247)); double t350 = Jmin((num(get(K2_8353, NM(110), SITE(248))) * 0.5), (len3_8355 * 0.5)); f30(t349, t350, listed({get(K2_8353, NM(111), SITE(249))}), TX(58), a2_8351, t_8350, len3_8355, b_8352, l_8354); });
}
(void)({ Value t351 = get(K2_8353, NM(112), SITE(250)); f30(t351, Jmin(64.0, (len3_8355 * 0.32)), listed({Value((-1.0)), Value(1.0)}), TX(59), a2_8351, t_8350, len3_8355, b_8352, l_8354); });
(void)({ Value t352 = get(K2_8353, NM(113), SITE(251)); f30(t352, 25.0, listed({Value((-1.0)), Value(1.0)}), TX(60), a2_8351, t_8350, len3_8355, b_8352, l_8354); });
return l_8354;
}
// function 10825
Value w104(const Call& c) { (void)c;   const Value o_8929 = c.fn->held_()[0]; const double w_8927 = num(c.fn->held_()[1]);  Value p_8930 = c[0]; 
return listed({({ Value t1103 = element(p_8930, 0.0); add(t1103, Value((((truthy(o_8929) ? 1.0 : (-1.0)) * w_8927) * 2.2))); }), element(p_8930, 1.0)});
}
// function 11038
Value w126(const Call& c) { (void)c;   const Value t_9048 = c.fn->held_()[0]; const Value o_9045 = c.fn->held_()[1]; const Value m3_9046 = c.fn->held_()[2]; const Value e_9047 = c.fn->held_()[3];  Value i_9049 = c[0]; 
return Value(({ double t1246 = ({ double t1244 = ({ double t1241 = Jpow((1.0 - num(t_9048)), 2.0); (t1241 * num(element(o_9045, i_9049))); }); (t1244 + ({ double t1243 = ({ double t1242 = (2.0 * num(t_9048)); (t1242 * (1.0 - num(t_9048))); }); (t1243 * num(element(m3_9046, i_9049))); })); }); (t1246 + ({ double t1245 = (num(t_9048) * num(t_9048)); (t1245 * num(element(e_9047, i_9049))); })); }));
}
// church 14692
Value f256(Value K2_10135, Value x_10136, Value y_10137, Value m3_10138, Value o_10139) { Globals& G = *now_; 
const Value t3345 = K2_10135; needObject(t3345); Value c2_10140 = get(t3345, NM(160), SITE(2166)); Value css12_10141 = get(t3345, NM(263), SITE(2167)); Value mixc17_10142 = get(t3345, NM(264), SITE(2168)); Value L5_10143 = get(t3345, NM(192), SITE(2169)); Value mat5_10145 = ({ const Value t3347 = get(o_10139, NM(270), SITE(2170)); truthy(t3347) ? t3347 : ({ const Value t3346[] = {K2_10135}; call(G.near2_689, undefined, t3346, uint32_t(1)); }); }); Value fl_10146 = ({ const Value t3348 = L5_10143; ({ const Value t3349[] = {f257(12.0, o_10139)}; invoke(t3348, NM(294), SITE(2171), t3349, uint32_t(1)); }); }); Value wall6_10147 = ({ const Value t3350[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_10145, undefined, t3350, uint32_t(1)); }); double top3_10148 = (15.0 + (5.0 * num(f257(1.0, o_10139)))); double w_10149 = 4.4; Value onion2_10150 = ({ const Value t3351 = get(o_10139, NM(390), SITE(2172)); !t3351.none() ? t3351 : Value(less(f257(2.0, o_10139), Value(0.5), 0)); }); Value cap5_10151 = ({ const Value t3352[] = {(truthy(onion2_10150) ? (less(f257(3.0, o_10139), Value(0.5), 0) ? listed({Value(96.0), Value(142.0), Value(118.0)}) : listed({Value(128.0), Value(66.0), Value(54.0)})) : listed({Value(96.0), Value(84.0), Value(80.0)}))}; call(mat5_10145, undefined, t3352, uint32_t(1)); }); Value ink2_10154 = ({ const Value t3353 = get(o_10139, NM(269), SITE(2173)); truthy(t3353) ? t3353 : get(K2_10135, NM(269), SITE(2174)); }); bool snow2_10155 = less(get(K2_10135, NM(358), SITE(2175)), Value(0.3), 1);
(void)({ const Value t3354 = ink2_10154; set(c2_10140, NM(179), t3354, SITE(2176)); t3354; });
(void)({ const double t3355 = (less(m3_10138, Value(2.5), 1) ? 1.0 : 0.7); set(c2_10140, NM(183), Value(t3355), SITE(2177)); t3355; });

(void)({ const Value t3356 = c2_10140; invoke(t3356, NM(180), SITE(2178), nullptr, uint32_t(0)); });
(void)({ const Value t3357 = c2_10140; ({ const Value t3358[] = {f258((w_10149 - 0.3), x_10136, m3_10138), Value(f259(6.4, y_10137, m3_10138)), Value((15.0 * num(m3_10138))), Value((6.8 * num(m3_10138)))}; invoke(t3357, NM(245), SITE(2179), t3358, uint32_t(4)); }); });
(void)f260(wall6_10147, c2_10140, wall6_10147, fl_10146, css12_10141);
(void)({ const Value t3359 = c2_10140; invoke(t3359, NM(180), SITE(2180), nullptr, uint32_t(0)); });
(void)({ const Value t3360 = c2_10140; ({ const Value t3361[] = {f258((w_10149 - 0.4), x_10136, m3_10138), Value(f259(6.2, y_10137, m3_10138))}; invoke(t3360, NM(187), SITE(2181), t3361, uint32_t(2)); }); });
(void)({ const Value t3362 = c2_10140; ({ const Value t3363[] = {f258(w_10149, x_10136, m3_10138), Value(f259(11.4, y_10137, m3_10138))}; invoke(t3362, NM(186), SITE(2182), t3363, uint32_t(2)); }); });
(void)({ const Value t3364 = c2_10140; ({ const Value t3365[] = {f258((w_10149 + 13.0), x_10136, m3_10138), Value(f259(11.4, y_10137, m3_10138))}; invoke(t3364, NM(186), SITE(2183), t3365, uint32_t(2)); }); });
(void)({ const Value t3366 = c2_10140; ({ const Value t3367[] = {f258((w_10149 + 15.4), x_10136, m3_10138), Value(f259(6.2, y_10137, m3_10138))}; invoke(t3366, NM(186), SITE(2184), t3367, uint32_t(2)); }); });
(void)f260((snow2_10155 ? ({ const Value t3368[] = {({ const Value t3369[] = {get(L5_10143, NM(79), SITE(2185)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L5_10143, NM(293), SITE(2186))))))}; call(mixc17_10142, undefined, t3369, uint32_t(3)); })}; call(css12_10141, undefined, t3368, uint32_t(1)); }) : ({ const Value t3370[] = {listed({Value(112.0), Value(78.0), Value(64.0)})}; call(mat5_10145, undefined, t3370, uint32_t(1)); })), c2_10140, wall6_10147, fl_10146, css12_10141);
if (less(m3_10138, Value(0.8), 1)) {
{
(void)({ const Value t3378 = ({ const Value t3371[] = {({ const Value t3372[] = {({ const Value t3373[] = {({ const Value t3374 = L5_10143; ({ const Value t3375[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t3374, NM(297), SITE(2187), t3375, uint32_t(1)); }); }), get(L5_10143, NM(79), SITE(2188)), Value(0.3)}; call(mixc17_10142, undefined, t3373, uint32_t(3)); }), G.WARM7_684, Value((0.7 * num(({ const Value t3376 = L5_10143; ({ const Value t3377[] = {f257(13.0, o_10139), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t3376, NM(132), SITE(2189), t3377, uint32_t(4)); }); }))))}; call(mixc17_10142, undefined, t3372, uint32_t(3)); })}; call(css12_10141, undefined, t3371, uint32_t(1)); }); set(c2_10140, NM(27), t3378, SITE(2190)); t3378; });
{ double e_10162 = 0.0;
for (; (e_10162 < 4.0); (e_10162 = (e_10162 + 1.0))) {
{
(void)({ const Value t3380 = c2_10140; invoke(t3380, NM(180), SITE(2191), nullptr, uint32_t(0)); });
(void)({ const Value t3381 = c2_10140; ({ const Value t3382[] = {f258(((w_10149 + 2.0) + (e_10162 * 3.2)), x_10136, m3_10138), Value(f259(4.0, y_10137, m3_10138)), Value((0.9 * num(m3_10138))), Value((2.4 * num(m3_10138)))}; invoke(t3381, NM(245), SITE(2192), t3382, uint32_t(4)); }); });
(void)({ const Value t3383 = c2_10140; ({ const Value t3384[] = {f258(((w_10149 + 2.45) + (e_10162 * 3.2)), x_10136, m3_10138), Value(f259(4.0, y_10137, m3_10138)), Value((0.45 * num(m3_10138))), Value(M_PI), Value(0.0)}; invoke(t3383, NM(196), SITE(2193), t3384, uint32_t(5)); }); });
(void)({ const Value t3385 = c2_10140; invoke(t3385, NM(182), SITE(2194), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t3386 = c2_10140; invoke(t3386, NM(180), SITE(2195), nullptr, uint32_t(0)); });
(void)({ const Value t3387 = c2_10140; ({ const Value t3388[] = {f258(0.0, x_10136, m3_10138), Value(f259(top3_10148, y_10137, m3_10138)), Value((w_10149 * num(m3_10138))), Value(((top3_10148 + 0.4) * num(m3_10138)))}; invoke(t3387, NM(245), SITE(2196), t3388, uint32_t(4)); }); });
(void)f260(wall6_10147, c2_10140, wall6_10147, fl_10146, css12_10141);
(void)({ const Value t3389 = c2_10140; invoke(t3389, NM(180), SITE(2197), nullptr, uint32_t(0)); });
if (truthy(onion2_10150)) {
{
(void)({ const Value t3390 = c2_10140; ({ const Value t3391[] = {f258((-0.4), x_10136, m3_10138), Value(f259(top3_10148, y_10137, m3_10138))}; invoke(t3390, NM(187), SITE(2198), t3391, uint32_t(2)); }); });
(void)({ const Value t3392 = c2_10140; ({ const Value t3393[] = {f258((w_10149 + 0.4), x_10136, m3_10138), Value(f259(top3_10148, y_10137, m3_10138))}; invoke(t3392, NM(186), SITE(2199), t3393, uint32_t(2)); }); });
(void)({ const Value t3394 = c2_10140; ({ const Value t3395[] = {f258((w_10149 - 0.3), x_10136, m3_10138), Value(f259((top3_10148 + 0.8), y_10137, m3_10138))}; invoke(t3394, NM(186), SITE(2200), t3395, uint32_t(2)); }); });
(void)({ const Value t3396 = c2_10140; ({ const Value t3397[] = {f258((w_10149 + 1.2), x_10136, m3_10138), Value(f259((top3_10148 + 2.6), y_10137, m3_10138)), f258((w_10149 - 0.2), x_10136, m3_10138), Value(f259((top3_10148 + 4.0), y_10137, m3_10138)), f258(((w_10149 / 2.0) + 0.45), x_10136, m3_10138), Value(f259((top3_10148 + 4.9), y_10137, m3_10138))}; invoke(t3396, NM(244), SITE(2201), t3397, uint32_t(6)); }); });
(void)({ const Value t3398 = c2_10140; ({ const Value t3399[] = {f258(((w_10149 / 2.0) + 0.5), x_10136, m3_10138), Value(f259((top3_10148 + 6.0), y_10137, m3_10138))}; invoke(t3398, NM(186), SITE(2202), t3399, uint32_t(2)); }); });
(void)({ const Value t3400 = c2_10140; ({ const Value t3401[] = {f258(((w_10149 / 2.0) + 1.0), x_10136, m3_10138), Value(f259((top3_10148 + 6.8), y_10137, m3_10138)), f258(((w_10149 / 2.0) + 0.3), x_10136, m3_10138), Value(f259((top3_10148 + 7.4), y_10137, m3_10138)), f258((w_10149 / 2.0), x_10136, m3_10138), Value(f259((top3_10148 + 9.2), y_10137, m3_10138))}; invoke(t3400, NM(244), SITE(2203), t3401, uint32_t(6)); }); });
(void)({ const Value t3402 = c2_10140; ({ const Value t3403[] = {f258(((w_10149 / 2.0) - 0.3), x_10136, m3_10138), Value(f259((top3_10148 + 7.4), y_10137, m3_10138)), f258(((w_10149 / 2.0) - 1.0), x_10136, m3_10138), Value(f259((top3_10148 + 6.8), y_10137, m3_10138)), f258(((w_10149 / 2.0) - 0.5), x_10136, m3_10138), Value(f259((top3_10148 + 6.0), y_10137, m3_10138))}; invoke(t3402, NM(244), SITE(2204), t3403, uint32_t(6)); }); });
(void)({ const Value t3404 = c2_10140; ({ const Value t3405[] = {f258(((w_10149 / 2.0) - 0.45), x_10136, m3_10138), Value(f259((top3_10148 + 4.9), y_10137, m3_10138))}; invoke(t3404, NM(186), SITE(2205), t3405, uint32_t(2)); }); });
(void)({ const Value t3406 = c2_10140; ({ const Value t3407[] = {f258(0.2, x_10136, m3_10138), Value(f259((top3_10148 + 4.0), y_10137, m3_10138)), f258((-1.2), x_10136, m3_10138), Value(f259((top3_10148 + 2.6), y_10137, m3_10138)), f258(0.3, x_10136, m3_10138), Value(f259((top3_10148 + 0.8), y_10137, m3_10138))}; invoke(t3406, NM(244), SITE(2206), t3407, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t3408 = c2_10140; ({ const Value t3409[] = {f258((-0.5), x_10136, m3_10138), Value(f259(top3_10148, y_10137, m3_10138))}; invoke(t3408, NM(187), SITE(2207), t3409, uint32_t(2)); }); });
(void)({ const Value t3410 = c2_10140; ({ const Value t3411[] = {f258((w_10149 / 2.0), x_10136, m3_10138), Value(f259(((top3_10148 + 12.0) + (5.0 * num(f257(4.0, o_10139)))), y_10137, m3_10138))}; invoke(t3410, NM(186), SITE(2208), t3411, uint32_t(2)); }); });
(void)({ const Value t3412 = c2_10140; ({ const Value t3413[] = {f258((w_10149 + 0.5), x_10136, m3_10138), Value(f259(top3_10148, y_10137, m3_10138))}; invoke(t3412, NM(186), SITE(2209), t3413, uint32_t(2)); }); });
}
}
(void)f260(cap5_10151, c2_10140, wall6_10147, fl_10146, css12_10141);
double tip2_10157 = (truthy(onion2_10150) ? (top3_10148 + 9.2) : ((top3_10148 + 12.0) + (5.0 * num(f257(4.0, o_10139)))));
(void)({ const Value t3414 = c2_10140; invoke(t3414, NM(180), SITE(2210), nullptr, uint32_t(0)); });
(void)({ const Value t3415 = c2_10140; ({ const Value t3416[] = {f258((w_10149 / 2.0), x_10136, m3_10138), Value(f259(tip2_10157, y_10137, m3_10138))}; invoke(t3415, NM(187), SITE(2211), t3416, uint32_t(2)); }); });
(void)({ const Value t3417 = c2_10140; ({ const Value t3418[] = {f258((w_10149 / 2.0), x_10136, m3_10138), Value(f259((tip2_10157 + 1.7), y_10137, m3_10138))}; invoke(t3417, NM(186), SITE(2212), t3418, uint32_t(2)); }); });
if (less(m3_10138, Value(1.2), 1)) {
{
(void)({ const Value t3419 = c2_10140; ({ const Value t3420[] = {f258(((w_10149 / 2.0) - 0.5), x_10136, m3_10138), Value(f259((tip2_10157 + 1.1), y_10137, m3_10138))}; invoke(t3419, NM(187), SITE(2213), t3420, uint32_t(2)); }); });
(void)({ const Value t3421 = c2_10140; ({ const Value t3422[] = {f258(((w_10149 / 2.0) + 0.5), x_10136, m3_10138), Value(f259((tip2_10157 + 1.1), y_10137, m3_10138))}; invoke(t3421, NM(186), SITE(2214), t3422, uint32_t(2)); }); });
}
}
(void)({ const Value t3423 = c2_10140; invoke(t3423, NM(184), SITE(2215), nullptr, uint32_t(0)); });
if (less(m3_10138, Value(1.0), 1)) {
{
(void)({ const Value t3424 = c2_10140; invoke(t3424, NM(180), SITE(2216), nullptr, uint32_t(0)); });
(void)({ const Value t3425 = c2_10140; ({ const Value t3426[] = {f258((w_10149 / 2.0), x_10136, m3_10138), Value(f259((top3_10148 - 2.0), y_10137, m3_10138)), Value((1.1 * num(m3_10138))), Value(0.0), Value(G.TAU11_682)}; invoke(t3425, NM(196), SITE(2217), t3426, uint32_t(5)); }); });
(void)({ const Value t3428 = ({ const Value t3427[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_10145, undefined, t3427, uint32_t(1)); }); set(c2_10140, NM(27), t3428, SITE(2218)); t3428; });
(void)({ const Value t3429 = c2_10140; invoke(t3429, NM(182), SITE(2219), nullptr, uint32_t(0)); });
(void)({ const double t3430 = 0.7; set(c2_10140, NM(183), Value(t3430), SITE(2220)); t3430; });
(void)({ const Value t3431 = c2_10140; invoke(t3431, NM(184), SITE(2221), nullptr, uint32_t(0)); });
double t_10163 = ({ double t3432 = (num(get(get(K2_10135, NM(152), SITE(2222)), NM(153), SITE(2223))) / 12.0); (t3432 * G.TAU11_682); }); double u_10164 = ({ Value t3433 = get(get(K2_10135, NM(152), SITE(2224)), NM(153), SITE(2225)); (num(t3433) * G.TAU11_682); });
(void)({ const Value t3434 = c2_10140; invoke(t3434, NM(180), SITE(2226), nullptr, uint32_t(0)); });
(void)({ const Value t3435 = c2_10140; ({ const Value t3436[] = {f258((w_10149 / 2.0), x_10136, m3_10138), Value(f259((top3_10148 - 2.0), y_10137, m3_10138))}; invoke(t3435, NM(187), SITE(2227), t3436, uint32_t(2)); }); });
(void)({ const Value t3437 = c2_10140; ({ const Value t3438[] = {({ Value t3439 = f258((w_10149 / 2.0), x_10136, m3_10138); add(t3439, Value(((std::sin(t_10163) * 0.6) * num(m3_10138)))); }), Value(({ double t3440 = f259((top3_10148 - 2.0), y_10137, m3_10138); (t3440 - ((std::cos(t_10163) * 0.6) * num(m3_10138))); }))}; invoke(t3437, NM(186), SITE(2228), t3438, uint32_t(2)); }); });
(void)({ const Value t3441 = c2_10140; ({ const Value t3442[] = {f258((w_10149 / 2.0), x_10136, m3_10138), Value(f259((top3_10148 - 2.0), y_10137, m3_10138))}; invoke(t3441, NM(187), SITE(2229), t3442, uint32_t(2)); }); });
(void)({ const Value t3443 = c2_10140; ({ const Value t3444[] = {({ Value t3445 = f258((w_10149 / 2.0), x_10136, m3_10138); add(t3445, Value(((std::sin(u_10164) * 0.9) * num(m3_10138)))); }), Value(({ double t3446 = f259((top3_10148 - 2.0), y_10137, m3_10138); (t3446 - ((std::cos(u_10164) * 0.9) * num(m3_10138))); }))}; invoke(t3443, NM(186), SITE(2230), t3444, uint32_t(2)); }); });
(void)({ const Value t3447 = TX(151); set(c2_10140, NM(179), t3447, SITE(2231)); t3447; });
(void)({ const Value t3448 = c2_10140; invoke(t3448, NM(184), SITE(2232), nullptr, uint32_t(0)); });
(void)({ const Value t3449 = ink2_10154; set(c2_10140, NM(179), t3449, SITE(2233)); t3449; });
(void)({ const Value t3454 = ({ const Value t3450[] = {({ const Value t3451[] = {({ const Value t3452 = L5_10143; ({ const Value t3453[] = {listed({Value(50.0), Value(58.0), Value(64.0)})}; invoke(t3452, NM(297), SITE(2234), t3453, uint32_t(1)); }); }), get(L5_10143, NM(79), SITE(2235)), Value(0.3)}; call(mixc17_10142, undefined, t3451, uint32_t(3)); })}; call(css12_10141, undefined, t3450, uint32_t(1)); }); set(c2_10140, NM(27), t3454, SITE(2236)); t3454; });
(void)({ const Value t3455 = c2_10140; ({ const Value t3456[] = {f258(((w_10149 / 2.0) - 0.5), x_10136, m3_10138), Value(f259((top3_10148 - 4.0), y_10137, m3_10138)), m3_10138, Value((1.7 * num(m3_10138)))}; invoke(t3455, NM(46), SITE(2237), t3456, uint32_t(4)); }); });
(void)({ const Value t3457 = c2_10140; invoke(t3457, NM(180), SITE(2238), nullptr, uint32_t(0)); });
(void)({ const Value t3458 = c2_10140; ({ const Value t3459[] = {f258(((w_10149 / 2.0) - 0.7), x_10136, m3_10138), Value(f259(2.0, y_10137, m3_10138)), Value((1.4 * num(m3_10138))), Value((2.4 * num(m3_10138)))}; invoke(t3458, NM(245), SITE(2239), t3459, uint32_t(4)); }); });
(void)({ const Value t3460 = c2_10140; ({ const Value t3461[] = {f258((w_10149 / 2.0), x_10136, m3_10138), Value(f259(2.0, y_10137, m3_10138)), Value((0.7 * num(m3_10138))), Value(M_PI), Value(0.0)}; invoke(t3460, NM(196), SITE(2240), t3461, uint32_t(5)); }); });
(void)({ const Value t3463 = ({ const Value t3462[] = {listed({Value(92.0), Value(64.0), Value(46.0)})}; call(mat5_10145, undefined, t3462, uint32_t(1)); }); set(c2_10140, NM(27), t3463, SITE(2241)); t3463; });
(void)({ const Value t3464 = c2_10140; invoke(t3464, NM(182), SITE(2242), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 18436
Value w309(const Call& c) { (void)c;     Value v_10575 = c[0]; 
return Value((num(v_10575) * 0.9));
}
// h4 18531
Value f315(double n3_10629, Value sd_10614, Box* g_10618) { Globals& G = *now_; 
return ({ const Value t4517[] = {sd_10614, Value((1740.0 + n3_10629)), g_10618->v}; call(G.hash_264, undefined, t4517, uint32_t(3)); });
}
// function 20687
Value w359(const Call& c) { (void)c;   const Value c2_10775 = c.fn->held_()[0];  Value q2_10963 = c[0]; 
return Value(({ Value t5226 = get(q2_10963, NM(120), SITE(3295)); equal(t5226, get(c2_10775, NM(120), SITE(3296))); }));
}
// quad2 21508
Value f509(Value n3_11563, Value l_11564, Value nn_11565, double how_11566, double m3_11567, Value put7_11545, Value uv_11552) { if (missing(how_11566)) how_11566 = 0.0; if (missing(m3_11567)) m3_11567 = 0.0; 
Value U2_11568 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})});
for (Walk t6010(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t6010.next();) { Value i_11569 = t6010.now();
(void)({ const Value t6011[] = {element(l_11564, i_11569), ({ Arr* t6012 = array(2); t6012->push(n3_11563); spread(t6012, element(U2_11568, i_11569)); const Value t6012r = call(uv_11552, undefined, t6012->a, uint32_t(t6012->n)); keep(t6012); t6012r; }), Value(how_11566), Value(m3_11567), (truthy(lengthOf(element(nn_11565, 0.0), SITE(3903))) ? element(nn_11565, (less(i_11569, Value(1.0), 1) ? 1.0 : 0.0)) : nn_11565)}; call(put7_11545, undefined, t6011, uint32_t(5)); });
}
return undefined;
}
// tip 23811
Value f606(Value c2_12375, Value q2_12376, Value A3_12377, Value tone3_12378, bool fine2_12379) { Globals& G = *now_; 
Value g_12380 = ({ const Value t7232 = c2_12375; ({ const Value t7233[] = {({ Value t7235 = get(q2_12376, NM(647), SITE(4546)); add(t7235, Value(({ Value t7234 = get(q2_12376, NM(649), SITE(4547)); (num(t7234) * num(get(q2_12376, NM(431), SITE(4548)))); }))); }), ({ Value t7237 = get(q2_12376, NM(648), SITE(4549)); add(t7237, Value(({ Value t7236 = get(q2_12376, NM(650), SITE(4550)); (num(t7236) * num(get(q2_12376, NM(431), SITE(4551)))); }))); }), ({ Value t7239 = get(q2_12376, NM(647), SITE(4552)); add(t7239, Value(({ Value t7238 = get(q2_12376, NM(649), SITE(4553)); (num(t7238) * num(get(q2_12376, NM(432), SITE(4554)))); }))); }), ({ Value t7241 = get(q2_12376, NM(648), SITE(4555)); add(t7241, Value(({ Value t7240 = get(q2_12376, NM(650), SITE(4556)); (num(t7240) * num(get(q2_12376, NM(432), SITE(4557)))); }))); })}; invoke(t7232, NM(295), SITE(4558), t7233, uint32_t(4)); }); }); double w_12381 = ({ Value t7242 = get(q2_12376, NM(256), SITE(4559)); (num(t7242) - num(get(q2_12376, NM(255), SITE(4560)))); });
(void)({ const Value t7243 = c2_12375; invoke(t7243, NM(35), SITE(4561), nullptr, uint32_t(0)); });
(void)({ const Value t7244 = A3_12377; set(c2_12375, NM(30), t7244, SITE(4562)); t7244; });
(void)({ const Value t7246 = ({ const Value t7245[] = {g_12380, get(G.METAL_994, NM(651), SITE(4563)), tone3_12378}; call(G.round3_995, undefined, t7245, uint32_t(3)); }); set(c2_12375, NM(27), t7246, SITE(4564)); t7246; });
(void)({ const Value t7247 = c2_12375; ({ const Value t7248[] = {get(q2_12376, NM(254), SITE(4565))}; invoke(t7247, NM(182), SITE(4566), t7248, uint32_t(1)); }); });
(void)({ const Value t7249 = c2_12375; ({ const Value t7250[] = {get(q2_12376, NM(254), SITE(4567))}; invoke(t7249, NM(317), SITE(4568), t7250, uint32_t(1)); }); });
Value s2_12382 = ({ const Value t7251 = c2_12375; ({ const Value t7252[] = {get(q2_12376, NM(255), SITE(4569)), Value(0.0), get(q2_12376, NM(256), SITE(4570)), Value(0.0)}; invoke(t7251, NM(295), SITE(4571), t7252, uint32_t(4)); }); });
(void)({ const Value t7253 = s2_12382; ({ const Value t7254[] = {Value(0.0), TX(324)}; invoke(t7253, NM(45), SITE(4572), t7254, uint32_t(2)); }); });
(void)({ const Value t7255 = s2_12382; ({ const Value t7256[] = {Value(0.45), TX(325)}; invoke(t7255, NM(45), SITE(4573), t7256, uint32_t(2)); }); });
(void)({ const Value t7257 = s2_12382; ({ const Value t7258[] = {Value(1.0), TX(326)}; invoke(t7257, NM(45), SITE(4574), t7258, uint32_t(2)); }); });
(void)({ const Value t7259 = s2_12382; set(c2_12375, NM(27), t7259, SITE(4575)); t7259; });
(void)({ const Value t7260 = c2_12375; ({ const Value t7261[] = {Value((num(get(q2_12376, NM(255), SITE(4576))) - 1.0)), Value((num(get(q2_12376, NM(648), SITE(4577))) - 20.0)), Value((w_12381 + 2.0)), Value(40.0)}; invoke(t7260, NM(46), SITE(4578), t7261, uint32_t(4)); }); });
if (fine2_12379) {
{
double h4_12383 = ({ Value t7262 = get(q2_12376, NM(431), SITE(4579)); (num(t7262) - num(get(q2_12376, NM(432), SITE(4580)))); }); double e_12384 = Jmin(1.5, (w_12381 * 0.16)); Value y_12385 = ({ Value t7266 = get(q2_12376, NM(648), SITE(4581)); add(t7266, Value(({ double t7265 = ({ Value t7263 = get(q2_12376, NM(255), SITE(4582)); (num(t7263) - num(get(q2_12376, NM(647), SITE(4583)))); }); (t7265 * ({ double t7264 = (-num(get(q2_12376, NM(649), SITE(4584)))); (t7264 / num(get(q2_12376, NM(650), SITE(4585)))); })); }))); });
(void)({ const Value t7268 = ({ const Value t7267[] = {TX(327)}; call(tone3_12378, undefined, t7267, uint32_t(1)); }); set(c2_12375, NM(27), t7268, SITE(4586)); t7268; });
(void)({ const Value t7269 = c2_12375; invoke(t7269, NM(180), SITE(4587), nullptr, uint32_t(0)); });
(void)({ const Value t7270 = c2_12375; ({ const Value t7271[] = {add(get(q2_12376, NM(255), SITE(4588)), Value((e_12384 * 0.45))), y_12385, Value((e_12384 * 0.62)), Value((h4_12383 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t7270, NM(181), SITE(4589), t7271, uint32_t(7)); }); });
(void)({ const Value t7272 = c2_12375; invoke(t7272, NM(182), SITE(4590), nullptr, uint32_t(0)); });
(void)({ const Value t7273 = TX(328); set(c2_12375, NM(27), t7273, SITE(4591)); t7273; });
(void)({ const Value t7274 = c2_12375; ({ const Value t7275[] = {add(get(q2_12376, NM(255), SITE(4592)), Value((e_12384 * 1.35))), Value((num(y_12385) - h4_12383)), Value(0.35), Value((2.0 * h4_12383))}; invoke(t7274, NM(46), SITE(4593), t7275, uint32_t(4)); }); });
}
}
(void)({ const Value t7276 = c2_12375; invoke(t7276, NM(40), SITE(4594), nullptr, uint32_t(0)); });
return undefined;
}
// on13 28592
Value f753(Value w2_13425, Value o_13426) { if (missing(o_13426)) o_13426 = Value(0.0); 
Value x_13427 = (less(lengthOf(w2_13425, SITE(6665)), Value(1.0), 1) ? ({ const Value t10115 = w2_13425; ({ const Value t10116[] = {Value(function(w754, "", 1, {o_13426}, 2))}; invoke(t10115, NM(16), SITE(6664), t10116, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t10120 = ({ Value t10118; t10118 = ({ const Value t10119 = element(w2_13425, 0.0); if (t10119.none()) goto L10117; element(t10119, 0.0); }); L10117: t10118; }); !t10120.none() ? t10120 : Value(0.0); }), o_13426)) - 0.6)), add(add(({ const Value t10124 = ({ Value t10122; t10122 = ({ const Value t10123 = element(w2_13425, 0.0); if (t10123.none()) goto L10121; element(t10123, 0.0); }); L10121: t10122; }); !t10124.none() ? t10124 : Value(0.0); }), o_13426), Value(0.6))}));
return listed({({ const Value t10125 = global(NM(14), SITE(6666)); ({ Arr* t10126 = array(1); spread(t10126, x_13427); const Value t10126r = invoke(t10125, NM(252), SITE(6667), t10126->a, uint32_t(t10126->n)); keep(t10126); t10126r; }); }), ({ const Value t10127 = global(NM(14), SITE(6668)); ({ Arr* t10128 = array(1); spread(t10128, x_13427); const Value t10128r = invoke(t10127, NM(251), SITE(6669), t10128->a, uint32_t(t10128->n)); keep(t10128); t10128r; }); })});
}
// function 29034
Value w772(const Call& c) { (void)c;     Value p_13597 = c[0]; Value n3_13598 = c[1]; 
return add(p_13597, n3_13598);
}
// lit8 34188
Value f808(double a3_13884, Value col_13885, Value fire4_13866, Value line10_13867, Value c2_13845, Value css12_13846, Value K2_13835, double g_13852) { if (missing(col_13885)) col_13885 = fire4_13866; 
double y02_13886 = f804(add(line10_13867, Value(420.0)), K2_13835, g_13852); double y12_13887 = Jmax((y02_13886 + 3.0), f804(Value((num(line10_13867) - 420.0)), K2_13835, g_13852)); Value q2_13888 = ({ const Value t11387 = c2_13845; ({ const Value t11388[] = {Value(0.0), Value(y02_13886), Value(0.0), Value(y12_13887)}; invoke(t11387, NM(295), SITE(7740), t11388, uint32_t(4)); }); });
(void)({ const Value t11389 = q2_13888; ({ const Value t11390[] = {Value(0.0), ({ const Value t11391[] = {col_13885, Value(a3_13884)}; call(css12_13846, undefined, t11391, uint32_t(2)); })}; invoke(t11389, NM(45), SITE(7741), t11390, uint32_t(2)); }); });
(void)({ const Value t11392 = q2_13888; ({ const Value t11393[] = {Value(1.0), ({ const Value t11394[] = {col_13885, Value(0.0)}; call(css12_13846, undefined, t11394, uint32_t(2)); })}; invoke(t11392, NM(45), SITE(7742), t11393, uint32_t(2)); }); });
return q2_13888;
}
// tray 35456
Value w913(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value area5_14206 = c.fn->held_()[3];   
(void)({ double t12480 = (num(x_14211) - 0.1); Value t12481 = add(y_14212, Value(0.03)); f847(Value(t12480), t12481, 0.4, 0.03, ({ const Value t12479[] = {TX(90)}; call(tint4_14203, undefined, t12479, uint32_t(1)); }), undefined, area5_14206); });
for (Walk t12482(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t12482.next();) { Value a2_14260 = t12482.now();
(void)({ Value t12484 = add(x_14211, a2_14260); Value t12485 = add(y_14212, Value(0.06)); f847(t12484, t12485, 0.06, 0.1, ({ const Value t12483[] = {TX(764)}; call(tint4_14203, undefined, t12483, uint32_t(1)); }), Value(false), area5_14206); });
}
return undefined;
}
// case2 35543
Value w936(const Call& c) { (void)c;   const Value S37_14208 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value area5_14206 = c.fn->held_()[3];   
return ({ Value t12610 = add(element(S37_14208, 0.0), Value(0.1)); double t12611 = (num(y_14212) - 0.02); f847(t12610, Value(t12611), 0.34, 0.24, ({ const Value t12609[] = {TX(84)}; call(tint4_14203, undefined, t12609, uint32_t(1)); }), undefined, area5_14206); });
}
// monkey 37614
Value f1005(Value c2_14862_p, Value x_14863, Value y_14864, Value m0_14865, Value o_14866, Value q2_14867, double walks2_14868) { Globals& G = *now_; Box* c2_14862 = box(c2_14862_p); 
Value K2_14869 = f997(c2_14862->v, x_14863, y_14864, m0_14865, o_14866); const Value t15047 = K2_14869; needObject(t15047); Value id_14870 = get(t15047, NM(50), SITE(9835)); Value T6_14871 = get(t15047, NM(571), SITE(9836)); Value base11_14872 = get(t15047, NM(119), SITE(9837)); Value far8_14873 = get(t15047, NM(363), SITE(9838)); Value near14_14874 = get(t15047, NM(218), SITE(9839)); Value fine2_14875 = get(t15047, NM(631), SITE(9840)); Value close3_14876 = get(t15047, NM(1010), SITE(9841)); Value al_14877 = get(t15047, NM(301), SITE(9842)); Value eat_14878 = get(t15047, NM(950), SITE(9843)); Value red_14879 = ({ const Value t15048 = K2_14869; ({ const Value t15049[] = {get(q2_14867, NM(90), SITE(9844))}; invoke(t15048, NM(297), SITE(9845), t15049, uint32_t(1)); }); }); Value skin4_14880 = (truthy(get(q2_14867, NM(966), SITE(9846))) ? red_14879 : ({ const Value t15050[] = {red_14879, base11_14872, Value(0.12)}; call(G.blend3_1335, undefined, t15050, uint32_t(3)); })); Value hand7_14881 = (truthy(get(q2_14867, NM(966), SITE(9847))) ? ({ const Value t15051[] = {({ const Value t15052[] = {base11_14872, TX(925), Value(0.45)}; call(G.blend3_1335, undefined, t15052, uint32_t(3)); }), red_14879, Value(0.3)}; call(G.blend3_1335, undefined, t15051, uint32_t(3)); }) : ({ const Value t15053[] = {red_14879, TX(926), Value(0.35)}; call(G.blend3_1335, undefined, t15053, uint32_t(3)); })); Value B13_14882 = get(q2_14867, NM(1014), SITE(9848));
(void)({ const Value t15054[] = {q2_14867}; call(G.ready_1392, undefined, t15054, uint32_t(1)); });
Value look7_14883 = (truthy(({ const Value t15057 = get(K2_14869, NM(949), SITE(9850)); truthy(t15057) ? t15057 : Value((less(eat_14878, Value(0.2), 1) && !truthy(get(o_14866, NM(122), SITE(9851))))); })) ? Value(0.0) : ({ const Value t15056 = get(o_14866, NM(122), SITE(9849)); !t15056.none() ? t15056 : ({ const Value t15055[] = {T6_14871, id_14870, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_1360, undefined, t15055, uint32_t(8)); }); })); Value itch_14884 = (truthy(({ const Value t15059 = get(K2_14869, NM(949), SITE(9852)); truthy(t15059) ? t15059 : eat_14878; })) ? Value(0.0) : ({ const Value t15058[] = {T6_14871, id_14870, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_1360, undefined, t15058, uint32_t(8)); }));
double ph_14885 = (truthy(walks2_14868) ? ({ Value t15061 = ({ const Value t15060 = get(o_14866, NM(142), SITE(9853)); truthy(t15060) ? t15060 : Value(0.0); }); (num(t15061) / G.TAU18_1372); }) : 0.0); Value going2_14886 = ({ const double t15063 = walks2_14868; !truthy(t15063) ? Value(t15063) : Value(({ Value t15062 = get(o_14866, NM(142), SITE(9854)); !equal(t15062, ({ 0.0; undefined; })); })); }); double bob_14887 = (truthy(going2_14886) ? (0.009 * num(({ const Value t15064[] = {Value(((ph_14885 * G.TAU18_1372) * 2.0))}; call(G.sin4_1373, undefined, t15064, uint32_t(1)); }))) : 0.0); Value legs_14888 = Value(array()); Value arms_14889 = Value(array()); Value paws_14890 = Value(array());
Box* N9_14891 = box(undefined); Value turn7_14892 = undefined;
if (truthy(walks2_14868)) {
{
Value e_14902 = eat_14878;
(void)(N9_14891->v = listed({({ const Value t15065[] = {Value(0.258), Value(0.3), e_14902}; call(G.mix3_261, undefined, t15065, uint32_t(3)); }), add(({ const Value t15066[] = {Value(0.4), Value(0.235), e_14902}; call(G.mix3_261, undefined, t15066, uint32_t(3)); }), Value((bob_14887 * 0.6)))}));
(void)(turn7_14892 = Value(((-0.1) - (0.75 * num(e_14902)))));
for (Walk t15067(listed({Value(1.0), Value(0.0)})); t15067.next();) { Value f3_14903 = t15067.now();
{

Value h4_14905 = f1006((truthy(f3_14903) ? 0.5 : 0.0), 0.125, 0.055, going2_14886, f3_14903, ph_14885); Value a2_14906 = f1006((truthy(f3_14903) ? 0.75 : 0.25), 0.125, 0.05, going2_14886, f3_14903, ph_14885); Value H6_14907 = listed({Value(((-0.215) + (truthy(f3_14903) ? 0.025 : 0.0))), Value((0.355 + bob_14887))}); Value A4_14908 = listed({Value((0.195 + (truthy(f3_14903) ? 0.025 : 0.0))), Value(((0.37 + bob_14887) - (num(e_14902) * 0.05)))}); Value F7_14909 = listed({Value((num(({ Value t15068 = element(H6_14907, 0.0); add(t15068, element(h4_14905, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_14905, 1.0))}); Value W9_14910 = listed({add(({ Value t15069 = element(A4_14908, 0.0); add(t15069, element(a2_14906, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_14906, 1.0))}); Value kn_14911 = ({ const Value t15070[] = {element(H6_14907, 0.0), element(H6_14907, 1.0), element(F7_14909, 0.0), element(F7_14909, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_1353, undefined, t15070, uint32_t(7)); }); Value el2_14912 = ({ const Value t15071[] = {element(A4_14908, 0.0), element(A4_14908, 1.0), element(W9_14910, 0.0), element(W9_14910, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_1353, undefined, t15071, uint32_t(7)); }); double lift6_14913 = (num(element(h4_14905, 1.0)) * 1.6); double l2_14914 = (num(element(a2_14906, 1.0)) * 1.4);
(void)({ const Value t15076 = listed({listed({listed({H6_14907, listed({({ const Value t15072[] = {element(H6_14907, 0.0), element(kn_14911, 0.0), Value(0.55)}; call(G.mix3_261, undefined, t15072, uint32_t(3)); }), ({ const Value t15073[] = {element(H6_14907, 1.0), element(kn_14911, 1.0), Value(0.55)}; call(G.mix3_261, undefined, t15073, uint32_t(3)); })}), kn_14911, listed({({ const Value t15074[] = {element(kn_14911, 0.0), element(F7_14909, 0.0), Value(0.45)}; call(G.mix3_261, undefined, t15074, uint32_t(3)); }), ({ const Value t15075[] = {element(kn_14911, 1.0), element(F7_14909, 1.0), Value(0.45)}; call(G.mix3_261, undefined, t15075, uint32_t(3)); })}), F7_14909}), listed({Value((0.076 * num(B13_14882))), Value((0.062 * num(B13_14882))), Value((0.044 * num(B13_14882))), Value((0.032 * num(B13_14882))), Value((0.019 * num(B13_14882)))})})}); put(legs_14888, f3_14903, t15076); t15076; });
(void)({ const Value t15081 = listed({listed({listed({listed({Value((num(element(A4_14908, 0.0)) - 0.01)), add(element(A4_14908, 1.0), Value(0.02))}), listed({({ const Value t15077[] = {element(A4_14908, 0.0), element(el2_14912, 0.0), Value(0.5)}; call(G.mix3_261, undefined, t15077, uint32_t(3)); }), ({ const Value t15078[] = {element(A4_14908, 1.0), element(el2_14912, 1.0), Value(0.5)}; call(G.mix3_261, undefined, t15078, uint32_t(3)); })}), el2_14912, listed({({ const Value t15079[] = {element(el2_14912, 0.0), element(W9_14910, 0.0), Value(0.5)}; call(G.mix3_261, undefined, t15079, uint32_t(3)); }), ({ const Value t15080[] = {element(el2_14912, 1.0), element(W9_14910, 1.0), Value(0.5)}; call(G.mix3_261, undefined, t15080, uint32_t(3)); })}), W9_14910}), listed({Value((0.06 * num(B13_14882))), Value((0.046 * num(B13_14882))), Value((0.036 * num(B13_14882))), Value((0.029 * num(B13_14882))), Value((0.017 * num(B13_14882)))})})}); put(arms_14889, f3_14903, t15081); t15081; });
(void)({ const Value t15085 = listed({listed({listed({Value((num(element(F7_14909, 0.0)) - 0.024)), Value((num(element(F7_14909, 1.0)) - 0.024))}), listed({add(element(F7_14909, 0.0), Value(0.02)), Value(((num(element(F7_14909, 1.0)) - 0.024) - (lift6_14913 * 0.2)))}), listed({add(element(F7_14909, 0.0), Value(0.072)), ({ const Value t15082[] = {Value(0.011), Value(((num(element(F7_14909, 1.0)) - 0.031) - lift6_14913))}; call(G.max4_1375, undefined, t15082, uint32_t(2)); })})}), listed({listed({Value((num(element(W9_14910, 0.0)) - 0.008)), Value((num(element(W9_14910, 1.0)) - 0.012))}), listed({add(element(W9_14910, 0.0), Value(0.024)), ({ const Value t15083[] = {Value(0.012), Value((num(element(W9_14910, 1.0)) - 0.02))}; call(G.max4_1375, undefined, t15083, uint32_t(2)); })}), listed({add(element(W9_14910, 0.0), Value(0.056)), ({ const Value t15084[] = {Value(0.01), Value(((num(element(W9_14910, 1.0)) - 0.025) - l2_14914))}; call(G.max4_1375, undefined, t15084, uint32_t(2)); })})})}); put(paws_14890, f3_14903, t15085); t15085; });
}
}
}
} else {
{
(void)(N9_14891->v = listed({Value(0.03), Value((0.438 + (truthy(near14_14874) ? (0.004 * num(({ const Value t15086[] = {add(Value((num(T6_14871) * 1.7)), id_14870)}; call(G.sin4_1373, undefined, t15086, uint32_t(1)); }))) : 0.0)))}));
(void)(turn7_14892 = Value(((-0.12) * num(eat_14878))));
double s2_14922 = (truthy(eat_14878) ? (num(eat_14878) * num(({ const Value t15087[] = {({ const Value t15088[] = {add(Value((num(T6_14871) * 1.25)), id_14870)}; call(G.sin4_1373, undefined, t15088, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_263, undefined, t15087, uint32_t(3)); }))) : 0.0);
for (Walk t15089(listed({Value(1.0), Value(0.0)})); t15089.next();) { Value f3_14923 = t15089.now();
{
double d_14924 = (truthy(f3_14923) ? 0.045 : 0.0); Value H6_14925 = listed({Value(((-0.09) + d_14924)), Value(0.105)}); Value kn_14926 = listed({Value((0.13 + d_14924)), Value((0.262 + (truthy(f3_14923) ? 0.012 : 0.0)))}); Value F7_14927 = listed({Value((0.088 + d_14924)), Value(0.045)}); Value A4_14928 = listed({Value((0.022 + (d_14924 * 0.6))), Value(0.375)});
Value W9_14929 = listed({Value((0.165 + d_14924)), Value((0.292 + (truthy(f3_14923) ? 0.012 : 0.0)))}); Value tip2_14930 = listed({Value((0.206 + d_14924)), Value(0.246)});
if (!truthy(f3_14923)) {
{
Value to2_14932 = (truthy(eat_14878) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_14933 = (truthy(eat_14878) ? Value(s2_14922) : itch_14884);
(void)(W9_14929 = listed({({ const Value t15090[] = {element(W9_14929, 0.0), element(to2_14932, 0.0), k_14933}; call(G.mix3_261, undefined, t15090, uint32_t(3)); }), ({ Value t15093 = ({ const Value t15091[] = {element(W9_14929, 1.0), element(to2_14932, 1.0), k_14933}; call(G.mix3_261, undefined, t15091, uint32_t(3)); }); add(t15093, Value((truthy(itch_14884) ? ((0.014 * num(({ const Value t15092[] = {Value((num(T6_14871) * 34.0))}; call(G.sin4_1373, undefined, t15092, uint32_t(1)); }))) * num(itch_14884)) : 0.0))); })}));
(void)(tip2_14930 = listed({({ const Value t15094[] = {element(tip2_14930, 0.0), ({ Value t15095 = element(to2_14932, 0.0); add(t15095, Value((truthy(eat_14878) ? 0.042 : 0.012))); }), k_14933}; call(G.mix3_261, undefined, t15094, uint32_t(3)); }), ({ Value t15099 = ({ const Value t15096[] = {element(tip2_14930, 1.0), ({ Value t15097 = element(to2_14932, 1.0); add(t15097, Value((truthy(eat_14878) ? 0.016 : 0.04))); }), k_14933}; call(G.mix3_261, undefined, t15096, uint32_t(3)); }); add(t15099, Value((truthy(itch_14884) ? ((0.018 * num(({ const Value t15098[] = {Value((num(T6_14871) * 34.0))}; call(G.sin4_1373, undefined, t15098, uint32_t(1)); }))) * num(itch_14884)) : 0.0))); })}));
}
}
Value el2_14931 = ({ const Value t15100[] = {element(A4_14928, 0.0), element(A4_14928, 1.0), element(W9_14929, 0.0), element(W9_14929, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_1353, undefined, t15100, uint32_t(7)); });
(void)({ const Value t15105 = listed({listed({listed({H6_14925, listed({({ const Value t15101[] = {element(H6_14925, 0.0), element(kn_14926, 0.0), Value(0.55)}; call(G.mix3_261, undefined, t15101, uint32_t(3)); }), ({ const Value t15102[] = {element(H6_14925, 1.0), element(kn_14926, 1.0), Value(0.62)}; call(G.mix3_261, undefined, t15102, uint32_t(3)); })}), kn_14926}), listed({Value((0.085 * num(B13_14882))), Value((0.07 * num(B13_14882))), Value((0.044 * num(B13_14882)))})}), listed({listed({listed({Value((num(element(kn_14926, 0.0)) - 0.02)), add(element(kn_14926, 1.0), Value(0.008))}), listed({add(element(kn_14926, 0.0), Value(0.004)), Value((num(element(kn_14926, 1.0)) - 0.03))}), listed({add(({ const Value t15103[] = {element(kn_14926, 0.0), element(F7_14927, 0.0), Value(0.5)}; call(G.mix3_261, undefined, t15103, uint32_t(3)); }), Value(0.006)), ({ const Value t15104[] = {element(kn_14926, 1.0), element(F7_14927, 1.0), Value(0.5)}; call(G.mix3_261, undefined, t15104, uint32_t(3)); })}), F7_14927}), listed({Value((0.03 * num(B13_14882))), Value((0.042 * num(B13_14882))), Value((0.034 * num(B13_14882))), Value((0.02 * num(B13_14882)))})})}); put(legs_14888, f3_14923, t15105); t15105; });
(void)({ const Value t15110 = listed({listed({listed({A4_14928, listed({({ const Value t15106[] = {element(A4_14928, 0.0), element(el2_14931, 0.0), Value(0.5)}; call(G.mix3_261, undefined, t15106, uint32_t(3)); }), ({ const Value t15107[] = {element(A4_14928, 1.0), element(el2_14931, 1.0), Value(0.5)}; call(G.mix3_261, undefined, t15107, uint32_t(3)); })}), el2_14931, listed({({ const Value t15108[] = {element(el2_14931, 0.0), element(W9_14929, 0.0), Value(0.5)}; call(G.mix3_261, undefined, t15108, uint32_t(3)); }), ({ const Value t15109[] = {element(el2_14931, 1.0), element(W9_14929, 1.0), Value(0.5)}; call(G.mix3_261, undefined, t15109, uint32_t(3)); })}), W9_14929}), listed({Value((0.054 * num(B13_14882))), Value((0.046 * num(B13_14882))), Value((0.038 * num(B13_14882))), Value((0.031 * num(B13_14882))), Value((0.017 * num(B13_14882)))})})}); put(arms_14889, f3_14923, t15110); t15110; });
(void)({ const Value t15113 = listed({listed({listed({Value((num(element(F7_14927, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F7_14927, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F7_14927, 0.0), Value(0.1)), Value(0.013)})}), listed({W9_14929, listed({({ const Value t15111[] = {element(W9_14929, 0.0), element(tip2_14930, 0.0), Value(0.5)}; call(G.mix3_261, undefined, t15111, uint32_t(3)); }), add(({ const Value t15112[] = {element(W9_14929, 1.0), element(tip2_14930, 1.0), Value(0.5)}; call(G.mix3_261, undefined, t15112, uint32_t(3)); }), Value(0.006))}), tip2_14930})}); put(paws_14890, f3_14923, t15113); t15113; });
}
}
}
}

if (truthy(({ const Value t15114 = fine2_14875; truthy(t15114) ? t15114 : get(q2_14867, NM(703), SITE(9855)); }))) {
{
(void)({ const Value t15115 = c2_14862->v; invoke(t15115, NM(180), SITE(9856), nullptr, uint32_t(0)); });
double s2_14938 = (0.05 * num(({ const Value t15116[] = {add(Value((num(({ const Value t15117 = get(o_14866, NM(943), SITE(9857)); truthy(t15117) ? t15117 : T6_14871; })) * 1.1)), id_14870)}; call(G.sin4_1373, undefined, t15116, uint32_t(1)); })));
if (!truthy(get(q2_14867, NM(703), SITE(9858)))) {
{
if (truthy(walks2_14868)) {
(void)({ Value t15118 = c2_14862->v; Value t15119 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_14938 * 0.3)))})}); f944(t15118, t15119, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t15120 = c2_14862->v; Value t15121 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f944(t15120, t15121, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks2_14868)) {
(void)({ Value t15122 = c2_14862->v; Value t15123 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_14938)), Value(0.69)}), listed({Value(((-0.44) + (s2_14938 * 1.6))), Value(0.765)})}); f944(t15122, t15123, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t15124 = c2_14862->v; Value t15125 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_14938 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_14938))})}); f944(t15124, t15125, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t15126 = K2_14869; invoke(t15126, NM(48), SITE(9859), nullptr, uint32_t(0)); });
(void)({ const Value t15127 = K2_14869; ({ const Value t15128[] = {(truthy(get(q2_14867, NM(966), SITE(9860))) ? base11_14872 : ({ const Value t15129[] = {base11_14872, TX(814), Value(0.12)}; call(G.blend3_1335, undefined, t15129, uint32_t(3)); }))}; invoke(t15127, NM(182), SITE(9861), t15128, uint32_t(1)); }); });
}
}
(void)({ const Value t15130 = c2_14862->v; invoke(t15130, NM(180), SITE(9862), nullptr, uint32_t(0)); });
(void)f1007(element(legs_14888, 1.0), c2_14862);
(void)f1007(element(arms_14889, 1.0), c2_14862);
(void)({ const Value t15131 = K2_14869; invoke(t15131, NM(48), SITE(9863), nullptr, uint32_t(0)); });
(void)({ const Value t15132 = K2_14869; ({ const Value t15133[] = {far8_14873}; invoke(t15132, NM(182), SITE(9864), t15133, uint32_t(1)); }); });
if (truthy(fine2_14875)) {
(void)f1008(1.0, c2_14862, paws_14890, K2_14869, hand7_14881);
}

Value body3_14896 = (truthy(walks2_14868) ? get(q2_14867, NM(957), SITE(9865)) : get(q2_14867, NM(804), SITE(9866)));
if (truthy(fine2_14875)) {
{
(void)({ Value t15135 = c2_14862->v; ({ const double t15134 = (num(al_14877) * num(get(K2_14869, NM(208), SITE(9867)))); set(t15135, NM(30), Value(t15134), SITE(9868)); t15134; }); });
(void)({ Value t15137 = c2_14862->v; ({ const Value t15136 = get(K2_14869, NM(49), SITE(9869)); set(t15137, NM(179), t15136, SITE(9870)); t15136; }); });
(void)({ Value t15139 = c2_14862->v; ({ const double t15138 = (num(get(K2_14869, NM(1009), SITE(9871))) * 2.0); set(t15139, NM(183), Value(t15138), SITE(9872)); t15138; }); });
if (truthy(bob_14887)) {
(void)({ const Value t15140 = c2_14862->v; ({ const Value t15141[] = {Value(0.0), Value(bob_14887)}; invoke(t15140, NM(201), SITE(9873), t15141, uint32_t(2)); }); });
}
(void)({ const Value t15142 = c2_14862->v; ({ const Value t15143[] = {body3_14896}; invoke(t15142, NM(184), SITE(9874), t15143, uint32_t(1)); }); });
if (truthy(bob_14887)) {
(void)({ const Value t15144 = c2_14862->v; ({ const Value t15145[] = {Value(0.0), Value((-bob_14887))}; invoke(t15144, NM(201), SITE(9875), t15145, uint32_t(2)); }); });
}
(void)({ const Value t15146 = al_14877; set(c2_14862->v, NM(30), t15146, SITE(9876)); t15146; });
(void)({ const Value t15147 = c2_14862->v; invoke(t15147, NM(180), SITE(9877), nullptr, uint32_t(0)); });
(void)f1007(element(legs_14888, 0.0), c2_14862);
if (truthy(walks2_14868)) {
(void)f1007(element(arms_14889, 0.0), c2_14862);
}
(void)({ const Value t15148 = K2_14869; invoke(t15148, NM(48), SITE(9878), nullptr, uint32_t(0)); });
(void)f1009(c2_14862, walks2_14868, bob_14887, eat_14878, N9_14891, B13_14882);
(void)({ const Value t15149 = K2_14869; invoke(t15149, NM(48), SITE(9879), nullptr, uint32_t(0)); });
}
}
Box* A3_14897 = box(al_14877);

if (truthy(bob_14887)) {
(void)({ const Value t15150 = c2_14862->v; ({ const Value t15151[] = {Value(0.0), Value(bob_14887)}; invoke(t15150, NM(201), SITE(9880), t15151, uint32_t(2)); }); });
}
(void)({ Value t15152 = add(TX(250), Value(walks2_14868)); Value t15153 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f1010(t15152, t15153, Value(function(w1012, "", 0, {base11_14872, Value(reinterpret_cast<uint64_t>(c2_14862), 0), body3_14896, fine2_14875, Value(walks2_14868)}, 2)), c2_14862, q2_14867, base11_14872, fine2_14875, near14_14874, close3_14876, al_14877, A3_14897, K2_14869); });
if (truthy(bob_14887)) {
(void)({ const Value t15154 = c2_14862->v; ({ const Value t15155[] = {Value(0.0), Value((-bob_14887))}; invoke(t15154, NM(201), SITE(9881), t15155, uint32_t(2)); }); });
}
if (truthy(({ const Value t15157 = ({ const Value t15156 = get(q2_14867, NM(966), SITE(9882)); !truthy(t15156) ? t15156 : fine2_14875; }); !truthy(t15157) ? t15157 : Value(walks2_14868); }))) {
{
(void)({ const Value t15158 = c2_14862->v; invoke(t15158, NM(180), SITE(9883), nullptr, uint32_t(0)); });
(void)({ const Value t15159 = c2_14862->v; ({ const Value t15160[] = {Value((-0.318)), Value((0.372 + bob_14887)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU18_1372)}; invoke(t15159, NM(181), SITE(9884), t15160, uint32_t(7)); }); });
(void)({ const Value t15161 = K2_14869; ({ const Value t15162[] = {({ const Value t15163[] = {red_14879, base11_14872, Value(0.25)}; call(G.blend3_1335, undefined, t15163, uint32_t(3)); })}; invoke(t15161, NM(182), SITE(9885), t15162, uint32_t(1)); }); });
}
}
(void)({ const Value t15164 = c2_14862->v; invoke(t15164, NM(180), SITE(9886), nullptr, uint32_t(0)); });
(void)f1007(element(legs_14888, 0.0), c2_14862);
if (truthy(walks2_14868)) {
(void)f1007(element(arms_14889, 0.0), c2_14862);
}
(void)({ const Value t15165 = K2_14869; ({ const Value t15166[] = {base11_14872}; invoke(t15165, NM(182), SITE(9887), t15166, uint32_t(1)); }); });
if (truthy(fine2_14875)) {
(void)({ const Value t15167 = K2_14869; ({ const Value t15168[] = {Value((truthy(walks2_14868) ? 0.42 : 0.34)), Value(0.3)}; invoke(t15167, NM(1013), SITE(9888), t15168, uint32_t(2)); }); });
}
if (truthy(close3_14876)) {
{
(void)({ const Value t15169 = c2_14862->v; invoke(t15169, NM(180), SITE(9889), nullptr, uint32_t(0)); });
if (truthy(walks2_14868)) {
{
(void)({ const Value t15170 = c2_14862->v; ({ const Value t15171[] = {Value((-0.13)), Value((0.3 + bob_14887))}; invoke(t15170, NM(187), SITE(9890), t15171, uint32_t(2)); }); });
(void)({ const Value t15172 = c2_14862->v; ({ const Value t15173[] = {Value((-0.115)), Value((0.38 + bob_14887)), Value((-0.17)), Value((0.42 + bob_14887))}; invoke(t15172, NM(243), SITE(9891), t15173, uint32_t(4)); }); });
(void)({ const Value t15174 = c2_14862->v; ({ const Value t15175[] = {Value(0.125), Value((0.3 + bob_14887))}; invoke(t15174, NM(187), SITE(9892), t15175, uint32_t(2)); }); });
(void)({ const Value t15176 = c2_14862->v; ({ const Value t15177[] = {Value(0.115), Value((0.38 + bob_14887)), Value(0.16), Value((0.43 + bob_14887))}; invoke(t15176, NM(243), SITE(9893), t15177, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t15178 = c2_14862->v; ({ const Value t15179[] = {Value((-0.165)), Value(0.17)}; invoke(t15178, NM(187), SITE(9894), t15179, uint32_t(2)); }); });
(void)({ const Value t15180 = c2_14862->v; ({ const Value t15181[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t15180, NM(243), SITE(9895), t15181, uint32_t(4)); }); });
(void)({ const Value t15182 = c2_14862->v; ({ const Value t15183[] = {Value(0.02), Value(0.1)}; invoke(t15182, NM(187), SITE(9896), t15183, uint32_t(2)); }); });
(void)({ const Value t15184 = c2_14862->v; ({ const Value t15185[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t15184, NM(243), SITE(9897), t15185, uint32_t(4)); }); });
}
}
(void)({ const Value t15186 = K2_14869; ({ const Value t15187[] = {TX(927), Value(0.006)}; invoke(t15186, NM(334), SITE(9898), t15187, uint32_t(2)); }); });
}
}
(void)f1009(c2_14862, walks2_14868, bob_14887, eat_14878, N9_14891, B13_14882);
(void)({ const Value t15188 = K2_14869; ({ const Value t15189[] = {base11_14872}; invoke(t15188, NM(182), SITE(9899), t15189, uint32_t(1)); }); });
if (truthy(fine2_14875)) {
(void)f1008(0.0, c2_14862, paws_14890, K2_14869, hand7_14881);
}
bool front6_14899 = less(look7_14883, Value(0.5), 1); double sq_14900 = (less(look7_14883, Value(0.0), 1) ? (front6_14899 ? (0.55 + ((0.45 * (num(look7_14883) - 0.5)) * 2.0)) : (1.0 - (num(look7_14883) * 0.8))) : 1.0); double hs_14901 = ({ double t15190 = (truthy(get(K2_14869, NM(1011), SITE(9900))) ? 1.24 : 1.0); (t15190 * (truthy(get(q2_14867, NM(966), SITE(9901))) ? 1.06 : 1.04)); });
(void)({ const Value t15191 = c2_14862->v; invoke(t15191, NM(35), SITE(9902), nullptr, uint32_t(0)); });
(void)({ const Value t15192 = c2_14862->v; ({ const Value t15193[] = {element(N9_14891->v, 0.0), element(N9_14891->v, 1.0)}; invoke(t15192, NM(201), SITE(9903), t15193, uint32_t(2)); }); });
if (front6_14899) {
(void)({ const Value t15194 = c2_14862->v; ({ const Value t15195[] = {Value(0.022), Value(0.0)}; invoke(t15194, NM(201), SITE(9904), t15195, uint32_t(2)); }); });
} else {
(void)({ const Value t15196 = c2_14862->v; ({ const Value t15197[] = {turn7_14892}; invoke(t15196, NM(629), SITE(9905), t15197, uint32_t(1)); }); });
}
(void)({ const Value t15198 = c2_14862->v; ({ const Value t15199[] = {Value((hs_14901 * sq_14900)), Value(hs_14901)}; invoke(t15198, NM(176), SITE(9906), t15199, uint32_t(2)); }); });
if (front6_14899) {
(void)f1014(c2_14862->v, K2_14869, q2_14867, skin4_14880, base11_14872);
} else {
{
(void)({ Value t15201 = ({ Value t15200 = add(TX(878), skin4_14880); add(t15200, get(K2_14869, NM(49), SITE(9907))); }); Value t15202 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f1010(t15201, t15202, Value(function(w1013, "", 0, {q2_14867, Value(reinterpret_cast<uint64_t>(A3_14897), 0), K2_14869, Value(reinterpret_cast<uint64_t>(c2_14862), 0), fine2_14875, base11_14872, m0_14865, skin4_14880, near14_14874}, 2)), c2_14862, q2_14867, base11_14872, fine2_14875, near14_14874, close3_14876, al_14877, A3_14897, K2_14869); });
(void)({ const Value t15203 = K2_14869; ({ const Value t15204[] = {Value(0.074), Value(0.1), Value(0.0098), TX(928)}; invoke(t15203, NM(633), SITE(9908), t15204, uint32_t(4)); }); });
if (truthy(near14_14874)) {
{
(void)({ const Value t15205 = c2_14862->v; invoke(t15205, NM(180), SITE(9909), nullptr, uint32_t(0)); });
(void)({ const Value t15206 = c2_14862->v; ({ const Value t15207[] = {Value(0.121), Value(0.056)}; invoke(t15206, NM(187), SITE(9910), t15207, uint32_t(2)); }); });
(void)({ const Value t15208 = c2_14862->v; ({ const Value t15209[] = {Value(0.114), Value(0.05)}; invoke(t15208, NM(186), SITE(9911), t15209, uint32_t(2)); }); });
(void)({ const Value t15210 = K2_14869; ({ const Value t15211[] = {TX(929), Value(0.006)}; invoke(t15210, NM(334), SITE(9912), t15211, uint32_t(2)); }); });
double op_14948 = (truthy(eat_14878) ? (0.006 * num(add(Value(1.0), ({ const Value t15212[] = {Value((num(T6_14871) * 9.0))}; call(G.sin4_1373, undefined, t15212, uint32_t(1)); })))) : 0.0);
(void)({ const Value t15213 = c2_14862->v; invoke(t15213, NM(180), SITE(9913), nullptr, uint32_t(0)); });
(void)({ const Value t15214 = c2_14862->v; ({ const Value t15215[] = {Value((truthy(get(q2_14867, NM(966), SITE(9914))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t15214, NM(187), SITE(9915), t15215, uint32_t(2)); }); });
(void)({ const Value t15216 = c2_14862->v; ({ const Value t15217[] = {Value(0.108), Value((0.013 - op_14948)), Value(0.088), Value(0.023)}; invoke(t15216, NM(243), SITE(9916), t15217, uint32_t(4)); }); });
(void)({ const Value t15218 = K2_14869; ({ const Value t15219[] = {TX(930), Value(0.0055)}; invoke(t15218, NM(334), SITE(9917), t15219, uint32_t(2)); }); });
(void)({ const Value t15220 = c2_14862->v; invoke(t15220, NM(180), SITE(9918), nullptr, uint32_t(0)); });
(void)({ const Value t15221 = c2_14862->v; ({ const Value t15222[] = {Value(0.087), Value(0.088)}; invoke(t15221, NM(187), SITE(9919), t15222, uint32_t(2)); }); });
(void)({ const Value t15223 = c2_14862->v; ({ const Value t15224[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t15223, NM(243), SITE(9920), t15224, uint32_t(4)); }); });
(void)({ const Value t15225 = K2_14869; ({ const Value t15226[] = {TX(931), Value(0.005)}; invoke(t15225, NM(334), SITE(9921), t15226, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t15227 = c2_14862->v; invoke(t15227, NM(40), SITE(9922), nullptr, uint32_t(0)); });
if (!truthy(walks2_14868)) {
{
(void)({ const Value t15228 = c2_14862->v; invoke(t15228, NM(180), SITE(9923), nullptr, uint32_t(0)); });
(void)f1007(element(arms_14889, 0.0), c2_14862);
(void)({ const Value t15229 = K2_14869; invoke(t15229, NM(48), SITE(9924), nullptr, uint32_t(0)); });
(void)({ const Value t15230 = K2_14869; ({ const Value t15231[] = {base11_14872}; invoke(t15230, NM(182), SITE(9925), t15231, uint32_t(1)); }); });
(void)({ const Value t15232 = K2_14869; ({ const Value t15233[] = {Value(0.4), Value(0.22)}; invoke(t15232, NM(1013), SITE(9926), t15233, uint32_t(2)); }); });
if (truthy(fine2_14875)) {
{
(void)({ const Value t15234 = c2_14862->v; invoke(t15234, NM(180), SITE(9927), nullptr, uint32_t(0)); });
(void)({ Value t15235 = c2_14862->v; Value t15236 = element(element(paws_14890, 0.0), 1.0); f944(t15235, t15236, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t15237 = K2_14869; ({ const Value t15238[] = {hand7_14881}; invoke(t15237, NM(182), SITE(9928), t15238, uint32_t(1)); }); });
if (truthy(({ const bool t15239 = less(eat_14878, Value(0.3), 1); !t15239 ? Value(t15239) : near14_14874; }))) {
{
Value t_14949 = element(element(element(paws_14890, 0.0), 1.0), 2.0);
(void)({ const Value t15240 = c2_14862->v; invoke(t15240, NM(180), SITE(9929), nullptr, uint32_t(0)); });
(void)({ const Value t15241 = c2_14862->v; ({ const Value t15242[] = {add(element(t_14949, 0.0), Value(0.004)), add(element(t_14949, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU18_1372)}; invoke(t15241, NM(196), SITE(9930), t15242, uint32_t(5)); }); });
(void)({ const Value t15243 = K2_14869; ({ const Value t15244[] = {({ const Value t15245 = K2_14869; ({ const Value t15246[] = {TX(932)}; invoke(t15245, NM(297), SITE(9931), t15246, uint32_t(1)); }); })}; invoke(t15243, NM(182), SITE(9932), t15244, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_14876)) {
for (Walk t15247(({ const Value t15248 = element(paws_14890, 0.0); ({ const Value t15249[] = {Value(0.0), Value((truthy(walks2_14868) ? 2.0 : 1.0))}; invoke(t15248, NM(232), SITE(9933), t15249, uint32_t(2)); }); })); t15247.next();) { Value p_14950 = t15247.now();
{
(void)({ const Value t15250 = c2_14862->v; invoke(t15250, NM(180), SITE(9934), nullptr, uint32_t(0)); });
for (Walk t15251(listed({Value(0.0), Value(0.014)})); t15251.next();) { Value e_14951 = t15251.now();
{
(void)({ const Value t15252 = c2_14862->v; ({ const Value t15253[] = {Value(((num(element(element(p_14950, 2.0), 0.0)) - num(e_14951)) - 0.022)), add(element(element(p_14950, 2.0), 1.0), Value(0.009))}; invoke(t15252, NM(187), SITE(9935), t15253, uint32_t(2)); }); });
(void)({ const Value t15254 = c2_14862->v; ({ const Value t15255[] = {Value(((num(element(element(p_14950, 2.0), 0.0)) - num(e_14951)) - 0.006)), Value((num(element(element(p_14950, 2.0), 1.0)) - 0.004))}; invoke(t15254, NM(186), SITE(9936), t15255, uint32_t(2)); }); });
}
}
(void)({ const Value t15256 = K2_14869; ({ const Value t15257[] = {TX(933), Value(0.004)}; invoke(t15256, NM(334), SITE(9937), t15257, uint32_t(2)); }); });
}
}
}
(void)({ const Value t15258 = c2_14862->v; invoke(t15258, NM(40), SITE(9938), nullptr, uint32_t(0)); });
return undefined;
}
// iguana 37943
Value f1015(Value c2_14965_p, Value x_14966, Value y_14967, Value m0_14968, Value o_14969) { Globals& G = *now_; Box* c2_14965 = box(c2_14965_p); 
(void)call(G.iguanaReady_1398, undefined, nullptr, uint32_t(0));
Value K2_14970 = f997(c2_14965->v, x_14966, y_14967, m0_14968, o_14969); const Value t15433 = K2_14970; needObject(t15433); Value id_14971 = get(t15433, NM(50), SITE(10047)); Value T6_14972 = get(t15433, NM(571), SITE(10048)); Value base11_14973 = get(t15433, NM(119), SITE(10049)); Value near14_14974 = get(t15433, NM(218), SITE(10050)); Value fine2_14975 = get(t15433, NM(631), SITE(10051)); Value close3_14976 = get(t15433, NM(1010), SITE(10052)); Value al_14977 = get(t15433, NM(301), SITE(10053)); Value eat_14978 = get(t15433, NM(950), SITE(10054)); bool go4_14979 = ({ Value t15434 = get(o_14969, NM(142), SITE(10055)); !equal(t15434, ({ 0.0; undefined; })); }); double ph_14980 = (go4_14979 ? ({ Value t15435 = get(o_14969, NM(142), SITE(10056)); (num(t15435) / G.TAU18_1372); }) : 0.0); Value bob_14981 = (truthy(({ const Value t15438 = ({ const Value t15437 = near14_14974; !truthy(t15437) ? t15437 : Value(!go4_14979); }); !truthy(t15438) ? t15438 : Value(!truthy(eat_14978)); })) ? ({ const Value t15436[] = {T6_14972, id_14971, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_1360, undefined, t15436, uint32_t(8)); }) : Value(0.0)); double flap_14982 = ({ double t15439 = (0.35 + (0.65 * num(bob_14981))); (t15439 * (1.0 - (0.8 * num(eat_14978)))); }); Value dark5_14983 = ({ const Value t15440[] = {base11_14973, TX(942), Value(0.55)}; call(G.blend3_1335, undefined, t15440, uint32_t(3)); }); Value pale2_14984 = ({ const Value t15441[] = {base11_14973, TX(943), Value(0.45)}; call(G.blend3_1335, undefined, t15441, uint32_t(3)); }); double up6_14985 = (go4_14979 ? (0.012 * num(({ const Value t15442[] = {({ const Value t15443[] = {Value((ph_14980 * G.TAU18_1372))}; call(G.sin4_1373, undefined, t15443, uint32_t(1)); })}; call(G.abs3_1377, undefined, t15442, uint32_t(1)); }))) : 0.0);

(void)f1016(1.0, go4_14979, ph_14980, c2_14965, fine2_14975, K2_14970, base11_14973);
if (truthy(up6_14985)) {
(void)({ const Value t15444 = c2_14965->v; ({ const Value t15445[] = {Value(0.0), Value(up6_14985)}; invoke(t15444, NM(201), SITE(10057), t15445, uint32_t(2)); }); });
}
Value N9_14987 = listed({({ const Value t15446[] = {Value(0.245), Value(0.275), eat_14978}; call(G.mix3_261, undefined, t15446, uint32_t(3)); }), ({ const Value t15447[] = {Value(0.262), Value(0.175), eat_14978}; call(G.mix3_261, undefined, t15447, uint32_t(3)); })}); double turn7_14988 = ({ double t15453 = ({ double t15450 = (0.1 - (0.5 * num(eat_14978))); (t15450 + ({ double t15449 = (0.16 * num(bob_14981)); (t15449 * num(({ const Value t15448[] = {Value((num(T6_14972) * 7.5))}; call(G.sin4_1373, undefined, t15448, uint32_t(1)); }))); })); }); (t15453 - (truthy(eat_14978) ? (0.08 * num(({ const Value t15451[] = {({ const Value t15452[] = {Value((num(T6_14972) * 5.0))}; call(G.sin4_1373, undefined, t15452, uint32_t(1)); })}; call(G.abs3_1377, undefined, t15451, uint32_t(1)); }))) : 0.0)); });
Box* A3_14989 = box(al_14977);

(void)({ Value t15454 = add(TX(250), get(K2_14970, NM(49), SITE(10058))); Value t15455 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f1018(t15454, t15455, Value(function(w1020, "", 0, {fine2_14975, Value(reinterpret_cast<uint64_t>(A3_14989), 0), K2_14970, Value(reinterpret_cast<uint64_t>(c2_14965), 0), base11_14973, close3_14976}, 2)), c2_14965, base11_14973, fine2_14975, near14_14974, close3_14976, al_14977, A3_14989, K2_14970); });
Value chin_14992 = f1021(0.135, (-0.036), N9_14987, turn7_14988); Value thr_14993 = f1021((-0.02), (-0.05), N9_14987, turn7_14988);
(void)({ const Value t15456 = c2_14965->v; invoke(t15456, NM(180), SITE(10059), nullptr, uint32_t(0)); });
(void)({ Value t15458 = c2_14965->v; Value t15459 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t15457[] = {Value(0.225), Value(0.17), eat_14978}; call(G.mix3_261, undefined, t15457, uint32_t(3)); })}), f1021((-0.005), 0.0, N9_14987, turn7_14988)}); f944(t15458, t15459, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t15460 = K2_14970; ({ const Value t15461[] = {base11_14973}; invoke(t15460, NM(182), SITE(10060), t15461, uint32_t(1)); }); });
(void)({ const Value t15462 = c2_14965->v; invoke(t15462, NM(180), SITE(10061), nullptr, uint32_t(0)); });
(void)({ const Value t15463 = c2_14965->v; ({ const Value t15464[] = {element(chin_14992, 0.0), element(chin_14992, 1.0)}; invoke(t15463, NM(187), SITE(10062), t15464, uint32_t(2)); }); });
(void)({ const Value t15465 = c2_14965->v; ({ const Value t15466[] = {add(element(chin_14992, 0.0), Value(0.01)), ({ const Value t15467[] = {Value(0.03), Value(((num(element(chin_14992, 1.0)) - 0.06) - (0.05 * flap_14982)))}; call(G.max4_1375, undefined, t15467, uint32_t(2)); }), Value((num(element(chin_14992, 0.0)) - 0.045)), ({ const Value t15468[] = {Value(0.012), Value(((num(element(chin_14992, 1.0)) - 0.075) - (0.085 * flap_14982)))}; call(G.max4_1375, undefined, t15468, uint32_t(2)); })}; invoke(t15465, NM(243), SITE(10063), t15466, uint32_t(4)); }); });
(void)({ const Value t15469 = c2_14965->v; ({ const Value t15470[] = {Value((num(element(thr_14993, 0.0)) - 0.01)), ({ const Value t15471[] = {Value(0.02), Value(((num(element(thr_14993, 1.0)) - 0.05) - (0.05 * flap_14982)))}; call(G.max4_1375, undefined, t15471, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t15469, NM(243), SITE(10064), t15470, uint32_t(4)); }); });
(void)({ const Value t15472 = c2_14965->v; ({ const Value t15473[] = {element(thr_14993, 0.0), add(element(thr_14993, 1.0), Value(0.02))}; invoke(t15472, NM(186), SITE(10065), t15473, uint32_t(2)); }); });
(void)({ const Value t15474 = c2_14965->v; invoke(t15474, NM(185), SITE(10066), nullptr, uint32_t(0)); });
(void)({ const Value t15475 = K2_14970; invoke(t15475, NM(48), SITE(10067), nullptr, uint32_t(0)); });
(void)({ const Value t15476 = K2_14970; ({ const Value t15477[] = {({ const Value t15478[] = {base11_14973, TX(944), Value(0.3)}; call(G.blend3_1335, undefined, t15478, uint32_t(3)); })}; invoke(t15476, NM(182), SITE(10068), t15477, uint32_t(1)); }); });
if (truthy(near14_14974)) {
{
(void)({ const Value t15479 = c2_14965->v; invoke(t15479, NM(180), SITE(10069), nullptr, uint32_t(0)); });
for (Walk t15480(listed({Value(0.2), Value(0.42), Value(0.64)})); t15480.next();) { Value k_15023 = t15480.now();
{
double X_15024 = ({ Value t15481 = add(element(chin_14992, 0.0), Value(0.004)); (num(t15481) - (0.02 * num(k_15023))); }); double Y_15025 = ({ Value t15482 = element(chin_14992, 1.0); (num(t15482) - ((0.09 + (0.1 * flap_14982)) * num(k_15023))); });
(void)({ const Value t15483 = c2_14965->v; ({ const Value t15484[] = {Value(X_15024), Value(Y_15025)}; invoke(t15483, NM(187), SITE(10070), t15484, uint32_t(2)); }); });
(void)({ const Value t15485 = c2_14965->v; ({ const Value t15486[] = {Value((X_15024 + 0.02)), Value((Y_15025 - 0.012))}; invoke(t15485, NM(186), SITE(10071), t15486, uint32_t(2)); }); });
(void)({ const Value t15487 = c2_14965->v; ({ const Value t15488[] = {Value((X_15024 - 0.003)), Value((Y_15025 - 0.02))}; invoke(t15487, NM(186), SITE(10072), t15488, uint32_t(2)); }); });
}
}
(void)({ const Value t15489 = K2_14970; ({ const Value t15490[] = {({ const Value t15491[] = {base11_14973, TX(945), Value(0.4)}; call(G.blend3_1335, undefined, t15491, uint32_t(3)); })}; invoke(t15489, NM(182), SITE(10073), t15490, uint32_t(1)); }); });
}
}
if (truthy(fine2_14975)) {
{
Value a2_15026 = f1021(0.035, 0.08, N9_14987, turn7_14988); Value b_15027 = listed({Value(0.14), Value(0.296)}); double n3_15028 = 8.0;
(void)({ const Value t15492 = c2_14965->v; invoke(t15492, NM(180), SITE(10074), nullptr, uint32_t(0)); });
{ double i_15029 = 0.0;
for (; (i_15029 <= n3_15028); (i_15029 = (i_15029 + 1.0))) {
{
double u_15030 = (i_15029 / n3_15028); Value X_15031 = ({ const Value t15494[] = {element(a2_15026, 0.0), element(b_15027, 0.0), Value(u_15030)}; call(G.mix3_261, undefined, t15494, uint32_t(3)); }); Value Y_15032 = ({ Value t15497 = ({ const Value t15495[] = {element(a2_15026, 1.0), element(b_15027, 1.0), Value(u_15030)}; call(G.mix3_261, undefined, t15495, uint32_t(3)); }); add(t15497, Value((0.012 * num(({ const Value t15496[] = {Value((u_15030 * num(G.PI5_1378)))}; call(G.sin4_1373, undefined, t15496, uint32_t(1)); }))))); }); double h4_15033 = (0.034 + (0.03 * u_15030));
(void)({ const Value t15498 = c2_14965->v; ({ const Value t15499[] = {add(X_15031, Value(0.012)), Value((num(Y_15032) - 0.012))}; invoke(t15498, NM(187), SITE(10075), t15499, uint32_t(2)); }); });
(void)({ const Value t15500 = c2_14965->v; ({ const Value t15501[] = {add(X_15031, Value(0.002)), add(Y_15032, Value((h4_15033 * 0.6))), Value((num(X_15031) - (h4_15033 * 0.6))), add(Y_15032, Value(h4_15033))}; invoke(t15500, NM(243), SITE(10076), t15501, uint32_t(4)); }); });
(void)({ const Value t15502 = c2_14965->v; ({ const Value t15503[] = {Value((num(X_15031) - 0.012)), add(Y_15032, Value((h4_15033 * 0.3))), Value((num(X_15031) - 0.012)), Value((num(Y_15032) - 0.012))}; invoke(t15502, NM(243), SITE(10077), t15503, uint32_t(4)); }); });
}
} }
(void)({ const Value t15504 = K2_14970; ({ const Value t15505[] = {({ const Value t15506[] = {base11_14973, TX(946), Value(0.5)}; call(G.blend3_1335, undefined, t15506, uint32_t(3)); })}; invoke(t15504, NM(182), SITE(10078), t15505, uint32_t(1)); }); });
}
}
(void)({ const Value t15507 = c2_14965->v; invoke(t15507, NM(35), SITE(10079), nullptr, uint32_t(0)); });
(void)({ const Value t15508 = c2_14965->v; ({ const Value t15509[] = {element(N9_14987, 0.0), element(N9_14987, 1.0)}; invoke(t15508, NM(201), SITE(10080), t15509, uint32_t(2)); }); });
(void)({ const Value t15510 = c2_14965->v; ({ const Value t15511[] = {Value(turn7_14988)}; invoke(t15510, NM(629), SITE(10081), t15511, uint32_t(1)); }); });
if (truthy(fine2_14975)) {
{
(void)({ Value t15513 = c2_14965->v; ({ const double t15512 = (num(al_14977) * num(get(K2_14970, NM(208), SITE(10082)))); set(t15513, NM(30), Value(t15512), SITE(10083)); t15512; }); });
(void)({ Value t15515 = c2_14965->v; ({ const Value t15514 = get(K2_14970, NM(49), SITE(10084)); set(t15515, NM(179), t15514, SITE(10085)); t15514; }); });
(void)({ Value t15517 = c2_14965->v; ({ const double t15516 = (num(get(K2_14970, NM(1009), SITE(10086))) * 2.0); set(t15517, NM(183), Value(t15516), SITE(10087)); t15516; }); });
(void)({ const Value t15518 = c2_14965->v; ({ const Value t15519[] = {get(G.IG_1397, NM(203), SITE(10088))}; invoke(t15518, NM(184), SITE(10089), t15519, uint32_t(1)); }); });
(void)({ const Value t15520 = al_14977; set(c2_14965->v, NM(30), t15520, SITE(10090)); t15520; });
}
}
Value hc_14994 = ({ const Value t15521[] = {base11_14973, TX(947), Value(0.12)}; call(G.blend3_1335, undefined, t15521, uint32_t(3)); });
(void)({ const Value t15522 = hc_14994; set(c2_14965->v, NM(27), t15522, SITE(10091)); t15522; });
(void)({ const Value t15523 = c2_14965->v; ({ const Value t15524[] = {get(G.IG_1397, NM(203), SITE(10092))}; invoke(t15523, NM(182), SITE(10093), t15524, uint32_t(1)); }); });
(void)({ const Value t15525 = c2_14965->v; invoke(t15525, NM(180), SITE(10094), nullptr, uint32_t(0)); });
(void)({ const Value t15526 = c2_14965->v; ({ const Value t15527[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU18_1372)}; invoke(t15526, NM(181), SITE(10095), t15527, uint32_t(7)); }); });
(void)({ const Value t15528 = K2_14970; ({ const Value t15529[] = {base11_14973}; invoke(t15528, NM(182), SITE(10096), t15529, uint32_t(1)); }); });
if (truthy(near14_14974)) {
{
(void)({ const Value t15530 = c2_14965->v; invoke(t15530, NM(180), SITE(10097), nullptr, uint32_t(0)); });
(void)({ const Value t15531[] = {c2_14965->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace2_1382, undefined, t15531, uint32_t(2)); });
(void)({ const Value t15532 = K2_14970; ({ const Value t15533[] = {({ const Value t15534[] = {hc_14994, TX(948), Value(0.16)}; call(G.blend3_1335, undefined, t15534, uint32_t(3)); })}; invoke(t15532, NM(182), SITE(10098), t15533, uint32_t(1)); }); });
(void)({ const Value t15535 = c2_14965->v; invoke(t15535, NM(180), SITE(10099), nullptr, uint32_t(0)); });
(void)({ const Value t15536 = c2_14965->v; ({ const Value t15537[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU18_1372)}; invoke(t15536, NM(196), SITE(10100), t15537, uint32_t(5)); }); });
(void)({ const Value t15538 = K2_14970; ({ const Value t15539[] = {pale2_14984}; invoke(t15538, NM(182), SITE(10101), t15539, uint32_t(1)); }); });
(void)({ const Value t15540 = K2_14970; ({ const Value t15541[] = {TX(949), get(K2_14970, NM(1009), SITE(10102))}; invoke(t15540, NM(334), SITE(10103), t15541, uint32_t(2)); }); });
(void)({ const Value t15542 = c2_14965->v; invoke(t15542, NM(180), SITE(10104), nullptr, uint32_t(0)); });
(void)({ const Value t15543 = c2_14965->v; ({ const Value t15544[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU18_1372)}; invoke(t15543, NM(181), SITE(10105), t15544, uint32_t(7)); }); });
(void)({ const Value t15545 = K2_14970; ({ const Value t15546[] = {dark5_14983}; invoke(t15545, NM(182), SITE(10106), t15546, uint32_t(1)); }); });
(void)({ const Value t15547 = c2_14965->v; invoke(t15547, NM(180), SITE(10107), nullptr, uint32_t(0)); });
(void)({ const Value t15548 = c2_14965->v; ({ const Value t15549[] = {Value(0.205), Value(((-0.006) - (truthy(eat_14978) ? (0.004 * num(({ const Value t15550[] = {Value((num(T6_14972) * 9.0))}; call(G.sin4_1373, undefined, t15550, uint32_t(1)); }))) : 0.0)))}; invoke(t15548, NM(187), SITE(10108), t15549, uint32_t(2)); }); });
(void)({ const Value t15551 = c2_14965->v; ({ const Value t15552[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t15551, NM(243), SITE(10109), t15552, uint32_t(4)); }); });
(void)({ const Value t15553 = K2_14970; ({ const Value t15554[] = {TX(950), Value(0.006)}; invoke(t15553, NM(334), SITE(10110), t15554, uint32_t(2)); }); });
(void)({ const Value t15555 = c2_14965->v; invoke(t15555, NM(180), SITE(10111), nullptr, uint32_t(0)); });
(void)({ const Value t15556 = c2_14965->v; ({ const Value t15557[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU18_1372)}; invoke(t15556, NM(196), SITE(10112), t15557, uint32_t(5)); }); });
(void)({ const Value t15558 = K2_14970; ({ const Value t15559[] = {TX(951)}; invoke(t15558, NM(182), SITE(10113), t15559, uint32_t(1)); }); });
(void)({ const Value t15560 = c2_14965->v; invoke(t15560, NM(180), SITE(10114), nullptr, uint32_t(0)); });
(void)({ const Value t15561 = c2_14965->v; ({ const Value t15562[] = {Value(0.09), Value(0.058)}; invoke(t15561, NM(187), SITE(10115), t15562, uint32_t(2)); }); });
(void)({ const Value t15563 = c2_14965->v; ({ const Value t15564[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t15563, NM(243), SITE(10116), t15564, uint32_t(4)); }); });
(void)({ const Value t15565 = K2_14970; ({ const Value t15566[] = {dark5_14983, Value(0.008)}; invoke(t15565, NM(334), SITE(10117), t15566, uint32_t(2)); }); });
}
}
(void)({ const Value t15567 = K2_14970; ({ const Value t15568[] = {Value(0.114), Value(0.04), Value(0.0125), TX(952)}; invoke(t15567, NM(633), SITE(10118), t15568, uint32_t(4)); }); });
(void)({ const Value t15569 = c2_14965->v; invoke(t15569, NM(40), SITE(10119), nullptr, uint32_t(0)); });
if (truthy(up6_14985)) {
(void)({ const Value t15570 = c2_14965->v; ({ const Value t15571[] = {Value(0.0), Value((-up6_14985))}; invoke(t15570, NM(201), SITE(10120), t15571, uint32_t(2)); }); });
}
(void)f1016(0.0, go4_14979, ph_14980, c2_14965, fine2_14975, K2_14970, base11_14973);
if (truthy(fine2_14975)) {
{
(void)({ const Value t15572 = c2_14965->v; invoke(t15572, NM(180), SITE(10121), nullptr, uint32_t(0)); });
(void)({ Value t15573 = c2_14965->v; Value t15574 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f944(t15573, t15574, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t15575 = c2_14965->v; invoke(t15575, NM(40), SITE(10122), nullptr, uint32_t(0)); });
return undefined;
}
Value w1015(const Call& c) { (void)c;  return Value(f1015(c[0], c[1], c[2], c[3], c[4])); }
// leg3 38393
Value f1031(double i_15130, bool far8_15131, Value q2_15119, Value o_15118, Value c2_15113, Box* m3_15117, bool step5_15121, bool big4_15122) { 
const Value t16116 = listOf(element(get(q2_15119, NM(98), SITE(10477)), i_15130)); Value X_15132 = element(t16116, 0.0); Value H6_15133 = element(t16116, 1.0); Value T6_15134 = element(t16116, 2.0);
if (truthy(get(o_15118, NM(953), SITE(10478)))) {
return undefined;
}
if (truthy(({ const Value t16117 = get(o_15118, NM(951), SITE(10479)); !truthy(t16117) ? t16117 : Value((i_15130 < 2.0)); }))) {
{
(void)(H6_15133 = Value(({ Value t16118 = H6_15133; (num(t16118) * (1.0 - (0.42 * num(get(o_15118, NM(951), SITE(10480)))))); })));
(void)(X_15132 = add(X_15132, Value(0.05)));
}
}
if (truthy(({ const Value t16119 = get(o_15118, NM(839), SITE(10481)); !truthy(t16119) ? t16119 : Value((i_15130 == 1.0)); }))) {
{
(void)({ const Value t16120 = c2_15113; invoke(t16120, NM(180), SITE(10482), nullptr, uint32_t(0)); });
(void)({ const Value t16121 = c2_15113; ({ const Value t16122[] = {X_15132, H6_15133}; invoke(t16121, NM(187), SITE(10483), t16122, uint32_t(2)); }); });
(void)({ const Value t16123 = c2_15113; ({ const Value t16124[] = {Value(({ Value t16125 = X_15132; (num(t16125) - (0.3 * num(H6_15133))); })), Value((num(H6_15133) * 1.08))}; invoke(t16123, NM(186), SITE(10484), t16124, uint32_t(2)); }); });
(void)({ const Value t16126 = c2_15113; ({ const Value t16127[] = {Value(({ Value t16128 = X_15132; (num(t16128) - (0.72 * num(H6_15133))); })), Value((num(H6_15133) * 0.72))}; invoke(t16126, NM(186), SITE(10485), t16127, uint32_t(2)); }); });
(void)({ const Value t16129 = get(o_15118, NM(182), SITE(10486)); set(c2_15113, NM(179), t16129, SITE(10487)); t16129; });
(void)({ const double t16130 = Jmax(num(T6_15134), (1.1 / num(m3_15117->v))); set(c2_15113, NM(183), Value(t16130), SITE(10488)); t16130; });
(void)({ const Value t16131 = c2_15113; invoke(t16131, NM(184), SITE(10489), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_15135 = (step5_15121 ? ({ Value t16132 = get(o_15118, NM(142), SITE(10490)); add(t16132, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_15130) & i32(3.0)))); }) : Value(0.0)); double sw_15136 = (step5_15121 ? ((std::sin(num(a2_15135)) * num(H6_15133)) * 0.3) : 0.0); double up6_15137 = (step5_15121 ? ((Jmax(0.0, std::cos(num(a2_15135))) * num(H6_15133)) * 0.12) : 0.0); Value kx2_15138 = ({ Value t16134 = add(X_15132, Value((sw_15136 * 0.45))); add(t16134, Value(({ double t16133 = (((i_15130 < 2.0) && less(lengthOf(get(q2_15119, NM(98), SITE(10491)), SITE(10492)), Value(2.0), 1)) ? (-0.05) : 0.02); (t16133 * num(H6_15133)); }))); });
(void)({ const Value t16135 = c2_15113; invoke(t16135, NM(180), SITE(10493), nullptr, uint32_t(0)); });
(void)({ const Value t16136 = c2_15113; ({ const Value t16137[] = {X_15132, H6_15133}; invoke(t16136, NM(187), SITE(10494), t16137, uint32_t(2)); }); });
(void)({ const Value t16138 = c2_15113; ({ const Value t16139[] = {kx2_15138, Value(((num(H6_15133) * 0.5) + up6_15137))}; invoke(t16138, NM(186), SITE(10495), t16139, uint32_t(2)); }); });
(void)({ const Value t16140 = c2_15113; ({ const Value t16141[] = {add(X_15132, Value(sw_15136)), Value((up6_15137 + 0.01))}; invoke(t16140, NM(186), SITE(10496), t16141, uint32_t(2)); }); });
(void)({ const Value t16143 = (far8_15131 ? ({ const Value t16142 = get(o_15118, NM(341), SITE(10497)); truthy(t16142) ? t16142 : get(o_15118, NM(182), SITE(10498)); }) : get(o_15118, NM(182), SITE(10499))); set(c2_15113, NM(179), t16143, SITE(10500)); t16143; });
(void)({ const double t16144 = Jmax(num(T6_15134), (1.1 / num(m3_15117->v))); set(c2_15113, NM(183), Value(t16144), SITE(10501)); t16144; });
(void)({ const Value t16145 = c2_15113; invoke(t16145, NM(184), SITE(10502), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16146 = get(o_15118, NM(836), SITE(10503)); !truthy(t16146) ? t16146 : Value(big4_15122); }))) {
{
(void)({ const Value t16147 = c2_15113; invoke(t16147, NM(180), SITE(10504), nullptr, uint32_t(0)); });
(void)({ const Value t16148 = c2_15113; ({ const Value t16149[] = {add(X_15132, Value(sw_15136)), Value((up6_15137 + 0.012))}; invoke(t16148, NM(187), SITE(10505), t16149, uint32_t(2)); }); });
(void)({ const Value t16150 = c2_15113; ({ const Value t16151[] = {add(X_15132, Value(sw_15136)), Value((up6_15137 + (0.16 * num(H6_15133))))}; invoke(t16150, NM(186), SITE(10506), t16151, uint32_t(2)); }); });
(void)({ const Value t16152 = get(get(o_15118, NM(836), SITE(10507)), NM(718), SITE(10508)); set(c2_15113, NM(179), t16152, SITE(10509)); t16152; });
(void)({ const double t16153 = (Jmax(num(T6_15134), (1.1 / num(m3_15117->v))) * 1.25); set(c2_15113, NM(183), Value(t16153), SITE(10510)); t16153; });
(void)({ const Value t16154 = c2_15113; invoke(t16154, NM(184), SITE(10511), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 38672
Value w1041(const Call& c) { (void)c;     Value q2_15232 = c[0]; Value i_15233 = c[1]; 
return (equal(i_15233, Value(2.0)) ? f1035(q2_15232, false) : q2_15232);
}
// function 41263
Value w1178(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_15983 = c.fn->held_()[0];  Value B13_16033 = c[0]; 
(void)({ const Value t18103 = B13_16033; ({ const Value t18104[] = {Value((G.SCOPE_1567 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t18105[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P15_15983, undefined, t18105, uint32_t(1)); })}; invoke(t18103, NM(245), SITE(11795), t18104, uint32_t(5)); }); });
(void)({ const Value t18106 = B13_16033; ({ const Value t18107[] = {listed({listed({Value((G.SCOPE_1567 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_1567 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_1567 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_1567 + 0.3)), Value(1.12)})}), ({ const Value t18108[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P15_15983, undefined, t18108, uint32_t(1)); })}; invoke(t18106, NM(307), SITE(11796), t18107, uint32_t(2)); }); });
return undefined;
}
// function 41433
Value w1200(const Call& c) { (void)c;     Value v_16156 = c[0]; 
return Value((num(v_16156) * 0.8));
}
// function 42372
Value w1319(const Call& c) { (void)c;     Value a2_16437 = c[0]; 
return ({ const Value t20080 = a2_16437; ({ const Value t20081[] = {TX(1279), Value(3.0)}; invoke(t20080, NM(1093), SITE(13012), t20081, uint32_t(2)); }); });
}
// function 42666
Value w1377(const Call& c) { (void)c;     Value a2_16550 = c[0]; 
return get(a2_16550, NM(1097), SITE(13475));
}
// function 43926
Value w1525(const Call& c) { (void)c;   const Value S37_16884 = c.fn->held_()[0];  Value a2_16889 = c[0]; Value i_16890 = c[1]; 
return ({ const Value t23521 = a2_16889; ({ const Value t23522[] = {add(add(get(S37_16884, NM(7), SITE(15370)), Value(2.0)), i_16890), get(S37_16884, NM(139), SITE(15371))}; invoke(t23521, NM(1089), SITE(15372), t23522, uint32_t(2)); }); });
}
// function 43929
Value w1526(const Call& c) { (void)c;     Value a2_16891 = c[0]; 
return ({ const Value t23523 = a2_16891; ({ const Value t23524[] = {Value(1.0), made(SHAPE(269), {Value(true)})}; invoke(t23523, NM(590), SITE(15373), t23524, uint32_t(2)); }); });
}
// function 44238
Value w1561(const Call& c) { (void)c;   const Value S37_16971 = c.fn->held_()[0]; const Value k_16974 = c.fn->held_()[1]; const Value T6_16973 = c.fn->held_()[2];  Value q2_16977 = c[0]; Value i_16978 = c[1]; 
return ({ const Value t24020 = S37_16971; ({ const Value t24021[] = {({ const Value t24022 = Value(function(w1562, "", 0, {k_16974, q2_16977, i_16978, S37_16971, T6_16973}, 0)); call(t24022, undefined, nullptr, uint32_t(0)); })}; invoke(t24020, NM(343), SITE(15668), t24021, uint32_t(1)); }); });
}
// side8 47146
Value f1784(Value q2_17665) { Globals& G = *now_; 
return (less(q2_17665, Value((num(({ Value t27970 = get(G.H_1636, NM(126), SITE(18240)); add(t27970, get(G.H_1636, NM(127), SITE(18241))); })) / 2.0)), 0) ? get(G.H_1636, NM(126), SITE(18238)) : get(G.H_1636, NM(127), SITE(18239)));
}
// stone2 50415
Value f1837(Value K2_18076, Value x_18077, double y_18078, double m3_18079, Value n3_18080, Value a2_18081, Value txt_18082) { 
const Value t29080 = K2_18076; needObject(t29080); Value c2_18083 = get(t29080, NM(160), SITE(19297)); Value css12_18084 = get(t29080, NM(263), SITE(19298)); Value mixc17_18085 = get(t29080, NM(264), SITE(19299)); Value L5_18086 = get(t29080, NM(192), SITE(19300)); double k_18087 = (m3_18079 * 1.5); double w_18088 = (0.44 * k_18087); double b_18089 = (0.5 * k_18087); double R5_18090 = (w_18088 / 2.0); Value pale2_18091 = ({ const Value t29081[] = {({ const Value t29082[] = {get(L5_18086, NM(79), SITE(19301)), listed({Value(236.0), Value(236.0), Value(230.0)}), Value((0.2 + (0.8 * num(a2_18081))))}; call(mixc17_18085, undefined, t29082, uint32_t(3)); })}; call(css12_18084, undefined, t29081, uint32_t(1)); }); Value red_18092 = ({ const Value t29083[] = {({ const Value t29084[] = {get(L5_18086, NM(79), SITE(19302)), listed({Value(196.0), Value(44.0), Value(36.0)}), Value((0.2 + (0.8 * num(a2_18081))))}; call(mixc17_18085, undefined, t29084, uint32_t(3)); })}; call(css12_18084, undefined, t29083, uint32_t(1)); }); Value rim4_18093 = ({ const Value t29085[] = {({ const Value t29086[] = {get(L5_18086, NM(79), SITE(19303)), listed({Value(70.0), Value(72.0), Value(70.0)}), Value(0.6)}; call(mixc17_18085, undefined, t29086, uint32_t(3)); }), Value(0.8)}; call(css12_18084, undefined, t29085, uint32_t(2)); });
(void)({ const Value t29087 = pale2_18091; set(c2_18083, NM(27), t29087, SITE(19304)); t29087; });
(void)({ const Value t29088 = c2_18083; ({ const Value t29089[] = {Value((num(x_18077) - R5_18090)), Value((y_18078 - b_18089)), Value(w_18088), Value((b_18089 + 1.0))}; invoke(t29088, NM(46), SITE(19305), t29089, uint32_t(4)); }); });
(void)({ const Value t29090 = red_18092; set(c2_18083, NM(27), t29090, SITE(19306)); t29090; });
(void)({ const Value t29091 = c2_18083; invoke(t29091, NM(180), SITE(19307), nullptr, uint32_t(0)); });
(void)({ const Value t29092 = c2_18083; ({ const Value t29093[] = {x_18077, Value((y_18078 - b_18089)), Value(R5_18090), Value(M_PI), Value(0.0)}; invoke(t29092, NM(196), SITE(19308), t29093, uint32_t(5)); }); });
(void)({ const Value t29094 = c2_18083; invoke(t29094, NM(185), SITE(19309), nullptr, uint32_t(0)); });
(void)({ const Value t29095 = c2_18083; invoke(t29095, NM(182), SITE(19310), nullptr, uint32_t(0)); });
(void)({ const Value t29096 = rim4_18093; set(c2_18083, NM(179), t29096, SITE(19311)); t29096; });
(void)({ const double t29097 = 0.8; set(c2_18083, NM(183), Value(t29097), SITE(19312)); t29097; });
(void)({ const Value t29098 = c2_18083; invoke(t29098, NM(180), SITE(19313), nullptr, uint32_t(0)); });
(void)({ const Value t29099 = c2_18083; ({ const Value t29100[] = {Value((num(x_18077) - R5_18090)), Value(y_18078)}; invoke(t29099, NM(187), SITE(19314), t29100, uint32_t(2)); }); });
(void)({ const Value t29101 = c2_18083; ({ const Value t29102[] = {Value((num(x_18077) - R5_18090)), Value((y_18078 - b_18089))}; invoke(t29101, NM(186), SITE(19315), t29102, uint32_t(2)); }); });
(void)({ const Value t29103 = c2_18083; ({ const Value t29104[] = {x_18077, Value((y_18078 - b_18089)), Value(R5_18090), Value(M_PI), Value(0.0)}; invoke(t29103, NM(196), SITE(19316), t29104, uint32_t(5)); }); });
(void)({ const Value t29105 = c2_18083; ({ const Value t29106[] = {add(x_18077, Value(R5_18090)), Value(y_18078)}; invoke(t29105, NM(186), SITE(19317), t29106, uint32_t(2)); }); });
(void)({ const Value t29107 = c2_18083; invoke(t29107, NM(184), SITE(19318), nullptr, uint32_t(0)); });
(void)({ const Value t29108[] = {n3_18080, x_18077, Value((y_18078 - (b_18089 * 0.36))), ({ const Value t29109[] = {listed({Value(20.0), Value(22.0), Value(24.0)}), Value((0.4 + (0.6 * num(a2_18081))))}; call(css12_18084, undefined, t29109, uint32_t(2)); }), Value(Jmin((w_18088 / (0.58 * num(lengthOf(Value(toStr(n3_18080)), SITE(19319))))), (b_18089 * 0.62))), Value(700.0)}; call(txt_18082, undefined, t29108, uint32_t(6)); });
(void)({ const Value t29110[] = {TX(664), x_18077, Value(((y_18078 - b_18089) - (R5_18090 * 0.18))), ({ const Value t29111[] = {listed({Value(246.0), Value(246.0), Value(242.0)}), Value((0.4 + (0.6 * num(a2_18081))))}; call(css12_18084, undefined, t29111, uint32_t(2)); }), Value((R5_18090 * 0.8)), Value(700.0)}; call(txt_18082, undefined, t29110, uint32_t(6)); });
return undefined;
}
// groundwork 57497
Value f1974(Value K2_19616, double n3_19617, Value z_19618, Value z2_19619, Value o_19620) { Globals& G = *now_; 
const Value t31921 = K2_19616; needObject(t31921); Value c2_19621 = get(t31921, NM(160), SITE(20765)); Value css12_19622 = get(t31921, NM(263), SITE(20766)); Value mixc17_19623 = get(t31921, NM(264), SITE(20767)); Value L5_19624 = get(t31921, NM(192), SITE(20768)); Value PX_19625 = get(t31921, NM(323), SITE(20769)); Value PY_19626 = get(t31921, NM(324), SITE(20770)); Value world_19627 = get(t31921, NM(150), SITE(20771)); Value land2_19628 = get(t31921, NM(79), SITE(20772)); Value white2_19629 = get(t31921, NM(358), SITE(20773)); Value f3_19630 = get(t31921, NM(202), SITE(20774)); Value dz_19631 = get(t31921, NM(314), SITE(20775)); Value s2_19632 = get(t31921, NM(78), SITE(20776)); Value box11_19633 = get(t31921, NM(113), SITE(20777)); Value right2_19634 = get(t31921, NM(327), SITE(20778)); Value RG_19635 = get(t31921, NM(400), SITE(20779)); Value frost_19636 = get(t31921, NM(310), SITE(20780)); Value dry6_19637 = get(t31921, NM(376), SITE(20781)); Value smear_19638 = get(t31921, NM(398), SITE(20782)); Value tone3_19639 = get(t31921, NM(313), SITE(20783)); Value airy2_19640 = get(t31921, NM(319), SITE(20784)); Value BLACK23_19641 = get(t31921, NM(1188), SITE(20785)); Value seaNow_19642 = get(t31921, NM(1363), SITE(20786)); Value rill_19643 = get(o_19620, NM(1364), SITE(20787)); Value G21_19644 = element(G.CELL9_1988, n3_19617); Value sd_19645 = get(world_19627, NM(137), SITE(20788));
if ((!truthy(G21_19644) || !truthy(z2_19619))) {
return undefined;
}
double m3_19646 = (num(f3_19630) / num(add(z_19618, dz_19631))); double blur3_19647 = (num(smear_19638) * m3_19646); double crisp_19648 = (1.0 - num(({ const Value t31922[] = {Value(((blur3_19647 - 2.0) / 12.0))}; call(G.clamp4_260, undefined, t31922, uint32_t(1)); })));
if (((crisp_19648 < 0.04) || less(white2_19629, Value(0.55), 1))) {
return undefined;
}
double clear2_19649 = ({ double t31925 = ((1.0 - num(({ const Value t31923[] = {white2_19629, Value(0.15), Value(0.55)}; call(G.ease1_1990, undefined, t31923, uint32_t(3)); }))) * crisp_19648); (t31925 * (1.0 - num(({ const Value t31924[] = {z_19618}; call(airy2_19640, undefined, t31924, uint32_t(1)); })))); }); double a2_19650 = (std::floor(((num(s2_19632) - (({ Value t31926 = get(o_19620, NM(1248), SITE(20789)); (num(t31926) - num(get(box11_19633, NM(7), SITE(20790)))); }) / m3_19646)) / num(G21_19644))) - 2.0); double b_19651 = (std::ceil((num(add(s2_19632, Value(((num(right2_19634) - num(get(o_19620, NM(1248), SITE(20791)))) / m3_19646)))) / num(G21_19644))) + 1.0); Value at18_19652 = ({ const Value t31928 = ({ const Value t31931 = land2_19628; Value t31930 = get(t31931, NM(1365), SITE(20792)); if (!truthy(t31930)) { t31930 = Value(array()); set(t31931, NM(1365), t31930, SITE(20793)); } t31930; }); const Value t31929 = Value(n3_19617); Value t31927 = element(t31928, t31929); if (!truthy(t31927)) { t31927 = made(SHAPE(395), {({ const Value t31933 = ({ const Value t31932[] = {Value(512.0)}; construct(global(NM(1366), SITE(20794)), t31932, uint32_t(1)); }); ({ const Value t31934[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t31933, NM(182), SITE(20795), t31934, uint32_t(1)); }); }), Value(array())}); put(t31928, t31929, t31927); } t31927; });

Value l_19654 = Value(array());
{ double i_19682 = a2_19650;
for (; (i_19682 <= b_19651); (i_19682 = (i_19682 + 1.0))) {
{
double q2_19683 = double(i32(i_19682) & i32(511.0));
if (({ Value t31936 = element(get(at18_19652, NM(141), SITE(20796)), q2_19683); !equal(t31936, Value(i_19682)); })) {
{
(void)({ Value t31938 = get(at18_19652, NM(141), SITE(20797)); ({ const double t31937 = i_19682; put(t31938, Value(q2_19683), Value(t31937)); t31937; }); });
(void)({ Value t31940 = get(at18_19652, NM(188), SITE(20798)); ({ const Value t31939 = f1975(i_19682, sd_19645, n3_19617, G21_19644, world_19627, RG_19635, z_19618, z2_19619, land2_19628, seaNow_19642, rill_19643); put(t31940, Value(q2_19683), t31939); t31939; }); });
}
}
Value p_19684 = element(get(at18_19652, NM(188), SITE(20799)), q2_19683);
if (!truthy(p_19684)) {
continue;
}
Value y_19685 = ({ const Value t31941[] = {({ const Value t31942[] = {element(get(p_19684, NM(221), SITE(20800)), 0.0), z_19618}; call(PY_19626, undefined, t31942, uint32_t(2)); }), ({ const Value t31943[] = {element(get(p_19684, NM(221), SITE(20801)), 1.0), z2_19619}; call(PY_19626, undefined, t31943, uint32_t(2)); }), get(p_19684, NM(578), SITE(20802))}; call(G.mix3_261, undefined, t31941, uint32_t(3)); }); Value x_19686 = ({ const Value t31944[] = {get(p_19684, NM(114), SITE(20803)), get(p_19684, NM(1367), SITE(20804))}; call(PX_19625, undefined, t31944, uint32_t(2)); });
double open11_19687 = (({ Value t31947 = ({ const Value t31945[] = {element(get(p_19684, NM(221), SITE(20805)), 1.0), z2_19619}; call(PY_19626, undefined, t31945, uint32_t(2)); }); (num(t31947) - num(({ const Value t31946[] = {element(get(p_19684, NM(221), SITE(20806)), 0.0), z_19618}; call(PY_19626, undefined, t31946, uint32_t(2)); }))); }) - 1.0); double k_19688 = (num(f3_19630) / num(add(get(p_19684, NM(1367), SITE(20807)), dz_19631)));
if ((less(y_19685, add(get(K2_19616, NM(321), SITE(20808)), Value(4.0)), 1) || (open11_19687 < 0.0))) {
continue;
}
(void)({ const Value t31948 = l_19654; ({ const Value t31949[] = {listed({p_19684, x_19686, y_19685, Value((k_19688 * Jmin(1.0, (open11_19687 / (1.2 * k_19688))))), Value(k_19688)})}; invoke(t31948, NM(2), SITE(20809), t31949, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_19654, SITE(20810)))) {
return undefined;
}
Value ground7_19655 = get(o_19620, NM(392), SITE(20811)); double day17_19656 = (0.35 + (0.65 * num(get(L5_19624, NM(293), SITE(20812))))); Value dark5_19657 = ({ const Value t31950[] = {ground7_19655, BLACK23_19641, Value(0.5)}; call(mixc17_19623, undefined, t31950, uint32_t(3)); }); Value pale2_19658 = ({ const Value t31951[] = {ground7_19655, ({ const Value t31952 = L5_19624; ({ const Value t31953[] = {get(o_19620, NM(36), SITE(20813))}; invoke(t31952, NM(225), SITE(20814), t31953, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_19623, undefined, t31951, uint32_t(3)); });
for (Walk t31954(listed({Value(0.0), Value(1.0)})); t31954.next();) { Value side8_19693 = t31954.now();
(void)({ Value t31955 = (truthy(side8_19693) ? pale2_19658 : dark5_19657); double t31956 = (((truthy(side8_19693) ? 0.2 : 0.17) * clear2_19649) * day17_19656); f1977(t31955, t31956, Value(function(w1978, "", 5, {side8_19693, PY_19626, z_19618, z2_19619, box11_19633, right2_19634, c2_19621}, 2)), c2_19621, l_19654, css12_19622, tone3_19639, z_19618); });
}
Value soil_19660 = ({ const Value t31957[] = {get(o_19620, NM(1368), SITE(20815)), ground7_19655, Value(0.3)}; call(mixc17_19623, undefined, t31957, uint32_t(3)); });
(void)({ Value t31959 = ({ const Value t31958[] = {soil_19660, BLACK23_19641, Value(0.4)}; call(mixc17_19623, undefined, t31958, uint32_t(3)); }); f1977(t31959, ((0.5 * clear2_19649) * day17_19656), Value(function(w1981, "", 4, {c2_19621}, 2)), c2_19621, l_19654, css12_19622, tone3_19639, z_19618); });
(void)f1977(soil_19660, (0.75 * clear2_19649), Value(function(w1982, "", 4, {c2_19621}, 2)), c2_19621, l_19654, css12_19622, tone3_19639, z_19618);

(void)({ Value t31961 = ({ const Value t31960[] = {get(o_19620, NM(365), SITE(20816)), BLACK23_19641, Value(0.28)}; call(mixc17_19623, undefined, t31960, uint32_t(3)); }); f1977(t31961, (0.85 * clear2_19649), Value(function(w1984, "", 4, {c2_19621}, 2)), c2_19621, l_19654, css12_19622, tone3_19639, z_19618); });
(void)({ Value t31965 = ({ const Value t31962[] = {get(o_19620, NM(365), SITE(20817)), ({ const Value t31963 = L5_19624; ({ const Value t31964[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t31963, NM(225), SITE(20818), t31964, uint32_t(1)); }); }), Value(0.3)}; call(mixc17_19623, undefined, t31962, uint32_t(3)); }); f1977(t31965, ((0.7 * clear2_19649) * day17_19656), Value(function(w1985, "", 4, {c2_19621}, 2)), c2_19621, l_19654, css12_19622, tone3_19639, z_19618); });

if (less(z_19618, Value(300.0), 0)) {
{
(void)({ Value t31967 = ({ const Value t31966[] = {get(o_19620, NM(1028), SITE(20819)), BLACK23_19641, Value(0.34)}; call(mixc17_19623, undefined, t31966, uint32_t(3)); }); f1977(t31967, (0.7 * clear2_19649), Value(function(w1987, "", 4, {o_19620, c2_19621}, 2)), c2_19621, l_19654, css12_19622, tone3_19639, z_19618); });
(void)({ Value t31971 = ({ const Value t31968[] = {get(o_19620, NM(1028), SITE(20820)), ({ const Value t31969 = L5_19624; ({ const Value t31970[] = {get(o_19620, NM(36), SITE(20821))}; invoke(t31969, NM(225), SITE(20822), t31970, uint32_t(1)); }); }), Value(0.25)}; call(mixc17_19623, undefined, t31968, uint32_t(3)); }); f1977(t31971, ((0.75 * clear2_19649) * day17_19656), Value(function(w1988, "", 4, {o_19620, c2_19621}, 2)), c2_19621, l_19654, css12_19622, tone3_19639, z_19618); });
}
}
if (truthy(({ const Value t31973 = ({ const bool t31972 = less(z_19618, Value(160.0), 0); !t31972 ? Value(t31972) : get(o_19620, NM(1369), SITE(20823)); }); !truthy(t31973) ? t31973 : Value(less(get(L5_19624, NM(293), SITE(20824)), Value(0.1), 1)); }))) {
{ Box* q2_19762 = box(Value(0.0));
for (bool t31974 = false;; t31974 = true) { if (t31974) { q2_19762 = box(q2_19762->v); (q2_19762->v = Value((num(q2_19762->v) + 1.0)));
 } if (!({ Value t31975 = q2_19762->v; less(t31975, lengthOf(get(o_19620, NM(1369), SITE(20825)), SITE(20826)), 0); })) break;
(void)({ Value t31979 = ({ const Value t31976 = L5_19624; ({ const Value t31977[] = {({ Value t31978 = get(o_19620, NM(1369), SITE(20827)); element(t31978, q2_19762->v); })}; invoke(t31976, NM(297), SITE(20828), t31977, uint32_t(1)); }); }); double t31980 = ((0.85 * clear2_19649) * num(get(L5_19624, NM(293), SITE(20829)))); f1977(t31979, t31980, Value(function(w1989, "", 4, {o_19620, Value(reinterpret_cast<uint64_t>(q2_19762), 0), c2_19621}, 2)), c2_19621, l_19654, css12_19622, tone3_19639, z_19618); });
} }
}
return undefined;
}
// function 58192
Value w2025(const Call& c) { (void)c;   const Value z_19978 = c.fn->held_()[0];  Value X_19980 = c[0]; 
return add(z_19978, Value(0.16));
}
// function 58310
Value w2053(const Call& c) { (void)c;   Box* l_20117 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20119 = c[0]; 
return Value(({ Value t32743 = get(q2_20119, NM(265), SITE(21381)); less(t32743, add(l_20117->v, Value(0.55)), 1); }));
}
// w 59068
Value f2124(double x_20633, double n3_20634) { 
double i_20635 = Jmin((n3_20634 - 2.0), std::floor(x_20633)); double t_20636 = (x_20633 - i_20635); double u_20637 = (1.0 - t_20636);
return listed({Value(i_20635), Value(((((-0.5) * t_20636) * u_20637) * u_20637)), Value((1.0 + ((t_20636 * t_20636) * ((1.5 * t_20636) - 2.5)))), Value((1.0 + ((u_20637 * u_20637) * ((1.5 * u_20637) - 2.5)))), Value(((((-0.5) * u_20637) * t_20636) * t_20636))});
}
// X 59494
double f2145(double y_20915, double lean5_20887, double hip_20884) { 
return ((lean5_20887 * (y_20915 - hip_20884)) / 0.8);
}
// sheet 59704
Value f2152(Value c2_20986, double w_20987, Value tone3_20988, Value set8_20989) { Globals& G = *now_; if (missing(set8_20989)) set8_20989 = null; 
{ double n3_20990 = 0.0;
for (; ({ double t34165 = n3_20990; (t34165 < G.FANS_2085); }); (n3_20990 = (n3_20990 + 1.0))) {
{ double f3_20991 = 0.0;
for (; ({ double t34167 = f3_20991; (t34167 < G.FRAMES_2086); }); (f3_20991 = (f3_20991 + 1.0))) {
{
(void)({ const Value t34168 = c2_20986; invoke(t34168, NM(35), SITE(22035), nullptr, uint32_t(0)); });
(void)({ const Value t34169 = c2_20986; ({ const Value t34170[] = {Value((w_20987 / num(element(G.CELL10_2087, 0.0)))), Value(0.0), Value(0.0), Value(((-w_20987) / num(element(G.CELL10_2087, 0.0)))), Value(((n3_20990 + 0.5) * w_20987)), Value(((((f3_20991 + 1.0) * 2.0) * w_20987) - (w_20987 * 0.02)))}; invoke(t34169, NM(577), SITE(22036), t34170, uint32_t(6)); }); });
(void)({ const Value t34171 = c2_20986; invoke(t34171, NM(180), SITE(22037), nullptr, uint32_t(0)); });
(void)({ const Value t34172 = c2_20986; ({ const Value t34173[] = {Value((((-num(element(G.CELL10_2087, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL10_2087, 0.0)) - 0.024)), Value((num(element(G.CELL10_2087, 1.0)) - 0.012))}; invoke(t34172, NM(245), SITE(22038), t34173, uint32_t(4)); }); });
(void)({ const Value t34174 = c2_20986; invoke(t34174, NM(317), SITE(22039), nullptr, uint32_t(0)); });
(void)({ double t34175 = n3_20990; f2136(c2_20986, t34175, f3_20991, tone3_20988, set8_20989); });
(void)({ const Value t34176 = c2_20986; invoke(t34176, NM(40), SITE(22040), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// function 61798
Value w2186(const Call& c) { (void)c;   const Value L5_21056 = c.fn->held_()[0]; const Value R5_21057 = c.fn->held_()[1]; const Value out10_21055 = c.fn->held_()[2];  Value i_21211 = c[0]; Value X_21212 = c[1]; Value h4_21213 = c[2]; 
for (Walk t34595(listed({listed({L5_21056, Value(1.0), Value(0.0)}), listed({R5_21057, Value((-1.0)), Value(1.0)})})); t34595.next();) { const Value t34596 = listOf(t34595.now()); Value e_21214 = element(t34596, 0.0); Value g_21215 = element(t34596, 1.0); Value j_21216 = element(t34596, 2.0);
if (less(({ const Value t34597[] = {j_21216}; call(h4_21213, undefined, t34597, uint32_t(1)); }), Value(0.7), 0)) {
{
double w_21217 = ((0.7 + (1.3 * num(({ const Value t34598[] = {j_21216, Value(1.0)}; call(h4_21213, undefined, t34598, uint32_t(2)); })))) * num(g_21215)); double l_21218 = (5.0 + (7.0 * num(({ const Value t34599[] = {j_21216, Value(2.0)}; call(h4_21213, undefined, t34599, uint32_t(2)); })))); Value x_21219 = add(X_21212, Value((4.0 * num(({ const Value t34600[] = {j_21216, Value(3.0)}; call(h4_21213, undefined, t34600, uint32_t(2)); })))));
for (Walk t34601(listed({listed({Value(1.0), listed({Value(138.0), Value(119.0), Value(92.0)}), Value(5.0)}), listed({Value(0.66), listed({Value(172.0), Value(146.0), Value(106.0)}), Value(6.0)})})); t34601.next();) { const Value t34602 = listOf(t34601.now()); Value k_21220 = element(t34602, 0.0); Value c2_21221 = element(t34602, 1.0); Value z_21222 = element(t34602, 2.0);
{
(void)({ const Value t34603 = out10_21055; ({ const Value t34604[] = {made(SHAPE(414), {listed({listed({add(x_21219, Value(((l_21218 * (1.0 - num(k_21220))) * 0.4))), e_21214}), listed({add(x_21219, Value((l_21218 * num(k_21220)))), e_21214}), listed({add(x_21219, Value(((l_21218 * num(k_21220)) * 0.74))), add(e_21214, Value(((w_21217 * num(k_21220)) * 0.7)))}), listed({add(x_21219, Value((l_21218 * (0.2 + (0.2 * (1.0 - num(k_21220))))))), add(e_21214, Value((w_21217 * num(k_21220))))})}), c2_21221, z_21222, j_21216})}; invoke(t34603, NM(2), SITE(22185), t34604, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// J5 64051
double f2281(Value q2_22263, Value world_21663, double n3_22186) { Globals& G = *now_; 
return ((num(({ const Value t37302[] = {get(world_21663, NM(137), SITE(23880)), Value((1745.0 + n3_22186)), q2_22263}; call(G.hash_264, undefined, t37302, uint32_t(3)); })) - 0.5) * 9.0);
}
// tarOf 64194
Value f2297(Box* frost_21751, Box* L5_21718, Box* snowy7_21750, Box* white2_21712) { Globals& G = *now_; 
return ({ const Value t37467[] = {f2545(({ const Value t37468 = L5_21718->v; ({ const Value t37469[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t37468, NM(297), SITE(23974), t37469, uint32_t(1)); }); }), Value(0.3), snowy7_21750, white2_21712), get(L5_21718->v, NM(49), SITE(23975)), Value((0.1 + (0.06 * (1.0 - num(get(L5_21718->v, NM(352), SITE(23976)))))))}; call(G.mixc2_2024, undefined, t37467, uint32_t(3)); });
}
// see3 64882
Value f2359(Value T7_22836) { Globals& G = *now_; 
return ({ const Value t38653[] = {Value(((num(T7_22836) - 28.0) / 22.0))}; call(G.clamp4_260, undefined, t38653, uint32_t(1)); });
}
// touch3 66801
Value f2489(Value X_23771, Value x_23772, Value aside7_23773, Value world_21663, Box* L5_21718, Box* facing_21705, Box* sunX_21703, Box* w_21666, Box* near14_21805) { Globals& G = *now_; if (missing(aside7_23773)) aside7_23773 = Value(0.0); 
double kin6_23774 = f25(world_21663, X_23771);
if ((kin6_23774 > 0.45)) {
return ({ const Value t41345[] = {Value(0.0), Value(1.0), Value((0.45 * num(({ const Value t41346[] = {Value(kin6_23774), Value(0.45), Value(0.9)}; call(G.ease_263, undefined, t41346, uint32_t(3)); })))), TX(1992)}; call(G.from_887, undefined, t41345, uint32_t(4)); });
}
Value best2_23775 = ((less(get(L5_21718->v, NM(1402), SITE(26214)), Value(0.05), 1) && less(facing_21705->v, Value(0.05), 1)) ? ({ const Value t41347[] = {({ const Value t41348[] = {Value(({ double t41349 = (num(sunX_21703->v) - num(x_23772)); (t41349 / (num(w_21666->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp4_260, undefined, t41348, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L5_21718->v, NM(1402), SITE(26212)))) * num(facing_21705->v))), ({ const Value t41350[] = {get(L5_21718->v, NM(262), SITE(26213))}; call(G.hexOf2_2152, undefined, t41350, uint32_t(1)); })}; call(G.from_887, undefined, t41347, uint32_t(4)); }) : null);
for (Walk t41351(near14_21805->v); t41351.next();) { Value t_23776 = t41351.now();
if ((((equal(get(t_23776, NM(57), SITE(26215)), TX(61)) && !truthy(get(t_23776, NM(125), SITE(26216)))) && less(X_23771, get(t_23776, NM(78), SITE(26217)), 1)) && less(X_23771, get(t_23776, NM(76), SITE(26218)), 0))) {
{
double N9_23777 = Jround((num(X_23771) / 35.0)); Value on13_23778 = ((less(Value((N9_23777 * 35.0)), add(get(t_23776, NM(78), SITE(26220)), Value(20.0)), 1) && ((N9_23777 * 35.0) < (num(get(t_23776, NM(76), SITE(26221))) - 20.0))) ? ({ const Value t41352[] = {L5_21718->v, ({ const Value t41353[] = {get(world_21663, NM(137), SITE(26219)), Value(1400.0), Value(N9_23777)}; call(G.hash_264, undefined, t41353, uint32_t(3)); })}; call(G.street_2062, undefined, t41352, uint32_t(2)); }) : Value(0.0)); double d_23779 = ((N9_23777 * 35.0) - num(X_23771)); double k2_23780 = ({ double t41356 = ({ double t41354 = (0.8 * num(on13_23778)); (t41354 * num(get(L5_21718->v, NM(224), SITE(26222)))); }); (t41356 * (1.0 - num(({ const Value t41355[] = {Value(std::fabs(d_23779)), Value(5.0), Value(17.0)}; call(G.ease_263, undefined, t41355, uint32_t(3)); })))); });
if (less(Value(k2_23780), ({ const Value t41360 = ({ Value t41358; t41358 = ({ const Value t41359 = best2_23775; if (t41359.none()) goto L41357; get(t41359, NM(164), SITE(26223)); }); L41357: t41358; }); truthy(t41360) ? t41360 : Value(0.04); }), 1)) {
(void)(best2_23775 = ({ const Value t41361[] = {Value(d_23779), Value(7.0), Value(k2_23780), ({ const Value t41362[] = {G.WARM10_2165}; call(G.hexOf2_2152, undefined, t41362, uint32_t(1)); })}; call(G.from_887, undefined, t41361, uint32_t(4)); }));
}
}
}
}
if ((less(aside7_23773, Value(2.0), 1) && less(get(L5_21718->v, NM(224), SITE(26224)), Value(0.05), 1))) {
{
for (Walk t41363(near14_21805->v); t41363.next();) { Value t_23781 = t41363.now();
if (equal(get(t_23781, NM(57), SITE(26225)), TX(41))) {
{
double k2_23782 = ({ double t41367 = ({ double t41365 = (0.75 * num(get(L5_21718->v, NM(224), SITE(26226)))); (t41365 * num(({ const Value t41364[] = {aside7_23773, Value(2.0), Value(9.0)}; call(G.ease_263, undefined, t41364, uint32_t(3)); }))); }); (t41367 * (1.0 - num(({ const Value t41366[] = {Value(std::fabs((num(X_23771) - num(get(t_23781, NM(78), SITE(26227)))))), Value(14.0), Value(30.0)}; call(G.ease_263, undefined, t41366, uint32_t(3)); })))); });
if (less(Value(k2_23782), ({ const Value t41371 = ({ Value t41369; t41369 = ({ const Value t41370 = best2_23775; if (t41370.none()) goto L41368; get(t41370, NM(164), SITE(26228)); }); L41368: t41369; }); truthy(t41371) ? t41371 : Value(0.04); }), 1)) {
(void)(best2_23775 = ({ const Value t41372[] = {Value((num(get(t_23781, NM(78), SITE(26229))) - num(X_23771))), Value(9.0), Value(k2_23782), TX(1993)}; call(G.from_887, undefined, t41372, uint32_t(4)); }));
}
}
}
}
}
}
return best2_23775;
}
// onGround 63040
Value f2535(Value X_24103, Value z_24104, Box* land2_21679, Value world_21663) { Globals& G = *now_; 
return (less(z_24104, Value(53.0), 3) ? ({ const Value t42121 = land2_21679->v; ({ const Value t42122[] = {X_24103, z_24104}; invoke(t42121, NM(54), SITE(26649), t42122, uint32_t(2)); }); }) : (less(z_24104, Value(45.0), 2) ? ({ const Value t42123 = world_21663; ({ const Value t42124[] = {X_24103}; invoke(t42123, NM(42), SITE(26650), t42124, uint32_t(1)); }); }) : ({ const Value t42125[] = {({ const Value t42126 = world_21663; ({ const Value t42127[] = {X_24103}; invoke(t42126, NM(42), SITE(26651), t42127, uint32_t(1)); }); }), ({ const Value t42128 = land2_21679->v; ({ const Value t42129[] = {X_24103, Value(53.0)}; invoke(t42128, NM(54), SITE(26652), t42129, uint32_t(2)); }); }), Value(((num(z_24104) - 45.0) / 8.0))}; call(G.mix3_261, undefined, t42125, uint32_t(3)); })));
}
Value w2535(const Call& c) { (void)c; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_21663 = c.fn->held_()[1]; return Value(f2535(c[0], c[1], land2_21679, world_21663)); }
// still_ 63065
Value f2552(Value X_24129, Value paint4_24130, Box* c2_21661, Box* time_21676, Value st6_21664, Box* keep4_21772, Box* big4_21765, Box* turn7_21678, Box* sunX_21703, Box* view10_21699, Box* along4_21879, Box* inTunnel_21778, Value box11_21662, Box* right2_21696, Value world_21663, Box* land2_21679, Box* s2_21684, Box* v_21671, Box* vel_21670, Box* f3_21682, Box* k_21681, Box* dz_21674, Box* PX_21697, Box* PY_21698, Box* H0_21691, Box* yh_21694, Box* bot_21695, Box* X02_21796, Box* X12_21797, Box* L5_21718, Box* line10_21757, Box* pale2_21756, Box* white2_21712, Box* here3_21689, Box* here__21716, Box* sky3_21700, Box* lamps4_21731, Box* lampK_21728, Box* glare2_21735, Box* thick_21737, Box* win3_21740, Box* hour_21736, Box* dew_21764, Box* doy_21707, Box* sunEl_21701, Box* bare6_21709, Box* autumn2_21708, Box* snow2_21710, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* RG_21675, Box* now4_21743, Box* own9_21669, Box* len3_21680, Box* water5_21777, Box* seaNow_21786, Box* FARS2_21791, Box* motor_21792, Box* tone3_21761, Box* across3_21837, Box* airy2_21759, Box* frost_21751, Box* dry6_21752, Box* ground7_21754, Box* rock3_21755, Box* smear_21762, Box* ride6_21917, Box* veh_21919, Box* folk4_21872, Box* lives_21868, Box* herd_21876, Box* animal_21874, Box* stroll2_21873, Box* looks_21871, Box* dust2_21877, Box* blinkOn_21878, Box* headlamp_21921, Box* near14_21805, Box* clearOf_21812, Box* kit__21768) { 
Box* K2_24136 = box();
Value was_24131 = c2_21661->v; Value K0_24132 = f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768);
Box* moves_24133 = box(Value(false));
Value hold4_24134 = ({ const Value t42155 = global(NM(51), SITE(26675)); ({ const Value t42156[] = {Value(array()), made(SHAPE(481), {Value(array())})}; invoke(t42155, NM(470), SITE(26676), t42156, uint32_t(2)); }); }); K2_24136->v = ({ Obj* t42157 = object(6); copyInto(t42157, K0_24132); t42157->put(NM(160), X_24129); t42157->put(NM(539), hold4_24134); t42157->put(NM(710), Value(function(w2555, "keep", 7, {Value(reinterpret_cast<uint64_t>(K2_24136), 0)}, 2))); accessor(t42157, NM(154), Value(function(w2556, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_24133), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0)}, 0)), false); t42157->put(NM(152), ({ const Value t42158 = global(NM(51), SITE(26677)); ({ const Value t42159[] = {st6_21664, made(SHAPE(420), {made(SHAPE(482), {Value(function(w2557, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_24133), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0)}, 0))})})}; invoke(t42158, NM(1595), SITE(26678), t42159, uint32_t(2)); }); })); Value{t42157}; });
for (Walk t42160(listed({TX(1994), TX(1961)})); t42160.next();) { Value q2_24146 = t42160.now();
(void)({ const Value t42161 = Value(function(w2558, "", 0, {hold4_24134, q2_24146}, 2)); put(K2_24136->v, q2_24146, t42161); t42161; });
}
if (truthy(get(global(NM(728), SITE(26679)), NM(1596), SITE(26680)))) {
for (Walk t42162(listed({TX(387), TX(9), TX(60), TX(1997), TX(1998)})); t42162.next();) { Value q2_24149 = t42162.now();
{
Value v2_24150 = element(K2_24136->v, q2_24149);
(void)({ const Value t42163 = global(NM(51), SITE(26681)); ({ const Value t42164[] = {K2_24136->v, q2_24149, made(SHAPE(482), {Value(function(w2560, "get", 0, {q2_24149, v2_24150}, 0))})}; invoke(t42163, NM(1597), SITE(26682), t42164, uint32_t(3)); }); });
}
}
}
for (Walk t42165(listed({TX(1999), TX(2000), TX(2001), TX(2002), TX(2003), TX(2004), TX(1726), TX(2005)})); t42165.next();) { Value q2_24153 = t42165.now();
(void)({ const Value t42166 = f2553(element(K0_24132, q2_24153), moves_24133); put(K2_24136->v, q2_24153, t42166); t42166; });
}
(void)(c2_21661->v = X_24129);
{ Finally fin_42167([&] {
(void)(c2_21661->v = was_24131);
});
{
(void)({ const Value t42168[] = {K2_24136->v}; call(paint4_24130, undefined, t42168, uint32_t(1)); });
}
}
return (truthy(moves_24133->v) ? null : hold4_24134);
}
Value w2552(const Call& c) { (void)c; Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st6_21664 = c.fn->held_()[2]; Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_21662 = c.fn->held_()[10]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_21663 = c.fn->held_()[12]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f2552(c[0], c[1], c2_21661, time_21676, st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768)); }
// shoreFrom 63610
Value f2594(Value sea2_24299, double N9_24300, Value FAR__24301, Value edge8_24302, Value FAR15_21824) { if (missing(FAR__24301)) FAR__24301 = FAR15_21824; if (missing(edge8_24302)) edge8_24302 = null; 
double P16_24303 = 70.0;
Value d_24304 = Value(1000000000.0);
{ double i_24305 = (-P16_24303);
for (; (i_24305 < N9_24300); (i_24305 = (i_24305 + 1.0))) {
{
(void)(d_24304 = (truthy(({ const Value t42437[] = {Value(i_24305)}; call(sea2_24299, undefined, t42437, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t42436 = d_24304; truthy(t42436) ? t42436 : Value(!truthy(edge8_24302)); })) ? add(d_24304, Value(1.0)) : ({ const Value t42435[] = {Value(i_24305), Value(1.0)}; call(edge8_24302, undefined, t42435, uint32_t(2)); }))));
if ((i_24305 >= 0.0)) {
(void)({ double t42439 = i_24305; ({ const Value t42438 = d_24304; put(FAR__24301, Value(t42439), t42438); t42438; }); });
}
}
} }
(void)(d_24304 = Value(1000000000.0));
{ double i_24306 = ((N9_24300 - 1.0) + P16_24303);
for (; (i_24306 >= 0.0); (i_24306 = (i_24306 - 1.0))) {
{
(void)(d_24304 = (truthy(({ const Value t42443[] = {Value(i_24306)}; call(sea2_24299, undefined, t42443, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t42442 = d_24304; truthy(t42442) ? t42442 : Value(!truthy(edge8_24302)); })) ? add(d_24304, Value(1.0)) : ({ const Value t42441[] = {Value(i_24306), Value((-1.0))}; call(edge8_24302, undefined, t42441, uint32_t(2)); }))));
if (((i_24306 < N9_24300) && ({ Value t42444 = d_24304; less(t42444, element(FAR__24301, i_24306), 0); }))) {
(void)({ double t42446 = i_24306; ({ const Value t42445 = d_24304; put(FAR__24301, Value(t42446), t42445); t42445; }); });
}
}
} }
return undefined;
}
// function 66115
Value w2624(const Call& c) { (void)c;   const double M7_21798 = num(c.fn->held_()[0]); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_21795 = num(c.fn->held_()[2]); const Value A3_21801 = c.fn->held_()[3]; Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_21799 = c.fn->held_()[6]; Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_21662 = c.fn->held_()[10]; Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_24491 = 0.0;
for (; (i_24491 <= M7_21798); (i_24491 = (i_24491 + 1.0))) {
{
double X_24492 = num(add(X02_21796->v, Value((i_24491 * dX_21795)))); Value z_24493 = add(element(A3_21801, i_24491), Value(4.6)); Value x_24494 = f2528(Value(X_24492), z_24493, carX_21692, s2_21684, f3_21682, dz_21674); double y_24495 = f2529(element(P15_21799, i_24491), z_24493, yh_21694, H0_21691, f3_21682, dz_21674);
if (truthy(i_24491)) { (void)({ const Value t42520 = c2_21661->v; ({ const Value t42521[] = {x_24494, Value(y_24495)}; invoke(t42520, NM(186), SITE(26892), t42521, uint32_t(2)); }); });
 } else { (void)({ const Value t42522 = c2_21661->v; ({ const Value t42523[] = {x_24494, Value(y_24495)}; invoke(t42522, NM(187), SITE(26893), t42523, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t42524 = c2_21661->v; ({ const Value t42525[] = {add(right2_21696->v, Value(20.0)), add(bot_21695->v, Value(2.0))}; invoke(t42524, NM(186), SITE(26894), t42525, uint32_t(2)); }); });
(void)({ const Value t42526 = c2_21661->v; ({ const Value t42527[] = {Value((num(get(box11_21662, NM(7), SITE(26895))) - 20.0)), add(bot_21695->v, Value(2.0))}; invoke(t42526, NM(186), SITE(26896), t42527, uint32_t(2)); }); });
(void)({ const Value t42528 = c2_21661->v; invoke(t42528, NM(185), SITE(26897), nullptr, uint32_t(0)); });
return undefined;
}
// function 67487
Value w2667(const Call& c) { (void)c;   const Value q2_24703 = c.fn->held_()[0]; const Value st6_24615 = c.fn->held_()[1]; const double past_24654 = num(c.fn->held_()[2]); const double own9_24653 = num(c.fn->held_()[3]); const double per_24642 = num(c.fn->held_()[4]);  Value o_24704 = c[0]; 
return Value((((equal(o_24704, q2_24703) || !truthy(get(get(o_24704, NM(153), SITE(27292)), NM(132), SITE(27293)))) || (({ Value t42972 = get(st6_24615, NM(78), SITE(27294)); (num(t42972) - num(get(o_24704, NM(78), SITE(27295)))); }) > past_24654)) || !(({ Value t42973 = get(o_24704, NM(78), SITE(27296)); less(t42973, get(q2_24703, NM(78), SITE(27297)), 0); }) ? f2663(o_24704, q2_24703, own9_24653, past_24654, per_24642) : f2663(q2_24703, o_24704, own9_24653, past_24654, per_24642))));
}
// piste 68630
Value f2676(Value K2_24747, Value i_24748, Value T6_24749) { Globals& G = *now_; 
const Value t42991 = K2_24747; needObject(t42991); Value c2_24750 = get(t42991, NM(160), SITE(27309)); Value css12_24751 = get(t42991, NM(263), SITE(27310)); Value L5_24752 = get(t42991, NM(192), SITE(27311)); Value R5_24753 = ({ const Value t42992[] = {i_24748}; call(G.runOf_2265, undefined, t42992, uint32_t(1)); }); Value white2_24754 = ({ const Value t42993[] = {K2_24747}; call(G.snowy_2252, undefined, t42993, uint32_t(1)); }); Value zs_24755 = row({94.0, 108.0, 124.0, 142.0, 164.0, 190.0, 222.0, 262.0, 310.0, 370.0, 450.0, 550.0, 680.0, 820.0}); Value l_24757 = f2677((-1.0), zs_24755, K2_24747, R5_24753); Value r_24758 = f2677(1.0, zs_24755, K2_24747, R5_24753);
if ((({ Value t42998 = ({ const Value t42994 = global(NM(14), SITE(27312)); ({ Arr* t42995 = array(1); spread(t42995, ({ const Value t42996 = l_24757; ({ const Value t42997[] = {Value(function(w2679, "", 1, {}, 2))}; invoke(t42996, NM(16), SITE(27313), t42997, uint32_t(1)); }); })); const Value t42995r = invoke(t42994, NM(252), SITE(27314), t42995->a, uint32_t(t42995->n)); keep(t42995); t42995r; }); }); less(t42998, add(get(K2_24747, NM(327), SITE(27315)), Value(60.0)), 1); }) || ({ Value t43003 = ({ const Value t42999 = global(NM(14), SITE(27316)); ({ Arr* t43000 = array(1); spread(t43000, ({ const Value t43001 = r_24758; ({ const Value t43002[] = {Value(function(w2680, "", 1, {}, 2))}; invoke(t43001, NM(16), SITE(27317), t43002, uint32_t(1)); }); })); const Value t43000r = invoke(t42999, NM(251), SITE(27318), t43000->a, uint32_t(t43000->n)); keep(t43000); t43000r; }); }); less(t43003, Value((num(get(get(K2_24747, NM(113), SITE(27319)), NM(7), SITE(27320))) - 60.0)), 0); }))) {
return undefined;
}
for (Walk t43004(listed({l_24757, r_24758})); t43004.next();) { Value q2_24768 = t43004.now();
{ double n3_24769 = 1.0;
for (; ({ double t43006 = n3_24769; less(Value(t43006), lengthOf(q2_24768, SITE(27321)), 0); }); (n3_24769 = (n3_24769 + 1.0))) {
(void)({ Value t43009 = element(q2_24768, n3_24769); ({ const double t43008 = ({ Value t43007 = element(element(q2_24768, n3_24769), 1.0); Jmin(num(t43007), (num(element(element(q2_24768, (n3_24769 - 1.0)), 1.0)) - 0.3)); }); put(t43009, Value(1.0), Value(t43008)); t43008; }); });
} }
}
(void)({ const Value t43010 = c2_24750; invoke(t43010, NM(180), SITE(27322), nullptr, uint32_t(0)); });
(void)({ const Value t43011 = l_24757; ({ const Value t43012[] = {Value(function(w2681, "", 2, {c2_24750}, 2))}; invoke(t43011, NM(21), SITE(27323), t43012, uint32_t(1)); }); });
(void)({ const Value t43015 = ({ const Value t43014 = ({ const Value t43013 = r_24758; invoke(t43013, NM(232), SITE(27324), nullptr, uint32_t(0)); }); invoke(t43014, NM(222), SITE(27325), nullptr, uint32_t(0)); }); ({ const Value t43016[] = {Value(function(w2682, "", 1, {c2_24750}, 2))}; invoke(t43015, NM(21), SITE(27326), t43016, uint32_t(1)); }); });
(void)({ const Value t43017 = c2_24750; invoke(t43017, NM(185), SITE(27327), nullptr, uint32_t(0)); });
Value g_24759 = ({ const Value t43018 = c2_24750; ({ const Value t43019[] = {Value(0.0), element(element(l_24757, 0.0), 1.0), Value(0.0), element(({ const Value t43020 = l_24757; ({ const Value t43021[] = {Value((-1.0))}; invoke(t43020, NM(54), SITE(27328), t43021, uint32_t(1)); }); }), 1.0)}; invoke(t43018, NM(295), SITE(27329), t43019, uint32_t(4)); }); }); Value a2_24760 = (truthy(white2_24754) ? ({ const Value t43022 = K2_24747; ({ const Value t43023[] = {get(L5_24752, NM(79), SITE(27330)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.14 + (0.7 * num(get(L5_24752, NM(293), SITE(27331))))))}; invoke(t43022, NM(264), SITE(27332), t43023, uint32_t(3)); }); }) : ({ const Value t43024 = L5_24752; ({ const Value t43025[] = {listed({Value(121.0), Value(139.0), Value(89.0)})}; invoke(t43024, NM(297), SITE(27333), t43025, uint32_t(1)); }); })); Value b_24761 = (truthy(white2_24754) ? ({ const Value t43026 = K2_24747; ({ const Value t43027[] = {a2_24760, get(L5_24752, NM(303), SITE(27334)), Value(0.35)}; invoke(t43026, NM(264), SITE(27335), t43027, uint32_t(3)); }); }) : ({ const Value t43028 = K2_24747; ({ const Value t43029[] = {({ const Value t43030 = L5_24752; ({ const Value t43031[] = {listed({Value(110.0), Value(127.0), Value(84.0)})}; invoke(t43030, NM(297), SITE(27336), t43031, uint32_t(1)); }); }), get(L5_24752, NM(303), SITE(27337)), Value(0.3)}; invoke(t43028, NM(264), SITE(27338), t43029, uint32_t(3)); }); }));
(void)({ const Value t43032 = g_24759; ({ const Value t43033[] = {Value(0.0), ({ const Value t43034[] = {({ const Value t43035 = K2_24747; ({ const Value t43036[] = {a2_24760, get(L5_24752, NM(79), SITE(27339)), Value((truthy(white2_24754) ? 0.0 : (0.3 * (1.0 - num(get(L5_24752, NM(293), SITE(27340)))))))}; invoke(t43035, NM(264), SITE(27341), t43036, uint32_t(3)); }); })}; call(css12_24751, undefined, t43034, uint32_t(1)); })}; invoke(t43032, NM(45), SITE(27342), t43033, uint32_t(2)); }); });
(void)({ const Value t43037 = g_24759; ({ const Value t43038[] = {Value(1.0), ({ const Value t43039[] = {({ const Value t43040 = K2_24747; ({ const Value t43041[] = {b_24761, get(L5_24752, NM(79), SITE(27343)), Value((truthy(white2_24754) ? 0.0 : (0.3 * (1.0 - num(get(L5_24752, NM(293), SITE(27344)))))))}; invoke(t43040, NM(264), SITE(27345), t43041, uint32_t(3)); }); })}; call(css12_24751, undefined, t43039, uint32_t(1)); })}; invoke(t43037, NM(45), SITE(27346), t43038, uint32_t(2)); }); });
(void)({ const Value t43042 = g_24759; set(c2_24750, NM(27), t43042, SITE(27347)); t43042; });
(void)({ const Value t43043 = c2_24750; invoke(t43043, NM(182), SITE(27348), nullptr, uint32_t(0)); });
if (truthy(white2_24754)) {
{
(void)({ const Value t43044 = c2_24750; invoke(t43044, NM(180), SITE(27349), nullptr, uint32_t(0)); });
{ Box* u_24773 = box(Value((-3.0)));
for (bool t43045 = false;; t43045 = true) { if (t43045) { u_24773 = box(u_24773->v); (u_24773->v = Value((num(u_24773->v) + 1.0)));
 } if (!less(u_24773->v, Value(3.0), 2)) break;
(void)({ const Value t43048 = ({ const Value t43046 = zs_24755; ({ const Value t43047[] = {Value(0.0), Value(9.0)}; invoke(t43046, NM(232), SITE(27350), t43047, uint32_t(2)); }); }); ({ const Value t43049[] = {Value(function(w2683, "", 2, {R5_24753, Value(reinterpret_cast<uint64_t>(u_24773), 0), c2_24750, K2_24747}, 2))}; invoke(t43048, NM(21), SITE(27351), t43049, uint32_t(1)); }); });
} }
(void)({ const Value t43053 = ({ const Value t43050[] = {({ const Value t43051 = K2_24747; ({ const Value t43052[] = {get(L5_24752, NM(79), SITE(27352)), listed({Value(150.0), Value(170.0), Value(196.0)}), Value((0.3 + (0.4 * num(get(L5_24752, NM(293), SITE(27353))))))}; invoke(t43051, NM(264), SITE(27354), t43052, uint32_t(3)); }); }), Value(0.3)}; call(css12_24751, undefined, t43050, uint32_t(2)); }); set(c2_24750, NM(179), t43053, SITE(27355)); t43053; });
(void)({ const double t43054 = 0.8; set(c2_24750, NM(183), Value(t43054), SITE(27356)); t43054; });
(void)({ const Value t43055 = c2_24750; invoke(t43055, NM(184), SITE(27357), nullptr, uint32_t(0)); });
}
}
for (Walk t43056(listed({Value(100.0), Value(118.0), Value(140.0), Value(168.0), Value(204.0), Value(250.0), Value(310.0), Value(390.0)})); t43056.next();) { Value z_24777 = t43056.now();
for (Walk t43057(listed({Value((-1.0)), Value(1.0)})); t43057.next();) { Value d_24778 = t43057.now();
{
Value P15_24779 = ({ const Value t43058[] = {K2_24747, ({ Value t43063 = ({ const Value t43059 = R5_24753; ({ const Value t43060[] = {z_24777}; invoke(t43059, NM(114), SITE(27358), t43060, uint32_t(1)); }); }); add(t43063, Value((num(d_24778) * ((num(({ const Value t43061 = R5_24753; ({ const Value t43062[] = {z_24777}; invoke(t43061, NM(4), SITE(27359), t43062, uint32_t(1)); }); })) / 2.0) + 0.8)))); }), z_24777, get(i_24748, NM(137), SITE(27360))}; call(G.at6_2251, undefined, t43058, uint32_t(4)); });
(void)({ const Value t43064 = P15_24779; ({ const Value t43065[] = {listed({listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(2.0)})})}), (truthy(white2_24754) ? (less(d_24778, Value(0.0), 1) ? G.RED9_2246 : listed({Value(220.0), Value(130.0), Value(50.0)})) : listed({Value(150.0), Value(120.0), Value(86.0)})), Value(Jmax(0.8, (0.12 * num(get(P15_24779, NM(265), SITE(27361))))))}; invoke(t43064, NM(276), SITE(27362), t43065, uint32_t(3)); }); });
}
}
}
bool lateRun_24762 = (Jmod(Jmod(num(({ Value t43066 = get(get(K2_24747, NM(150), SITE(27363)), NM(377), SITE(27364)); add(t43066, Value(double(i32((num(get(get(K2_24747, NM(152), SITE(27365)), NM(153), SITE(27366))) / 24.0)) | i32(0.0)))); })), 7.0), 3.0) == 1.0); bool night11_24763 = (((less(get(L5_24752, NM(224), SITE(27367)), Value(0.3), 1) && lateRun_24762) && less(get(K2_24747, NM(133), SITE(27368)), Value(16.0), 1)) && less(get(K2_24747, NM(133), SITE(27369)), Value(21.6), 0));
if (truthy(({ const Value t43067 = white2_24754; !truthy(t43067) ? t43067 : Value(night11_24763); }))) {
for (Walk t43068(listed({Value(104.0), Value(150.0), Value(220.0), Value(330.0)})); t43068.next();) { Value z_24780 = t43068.now();
{
Value P15_24781 = ({ const Value t43069[] = {K2_24747, Value((({ Value t43074 = ({ const Value t43070 = R5_24753; ({ const Value t43071[] = {z_24780}; invoke(t43070, NM(114), SITE(27370), t43071, uint32_t(1)); }); }); (num(t43074) - (num(({ const Value t43072 = R5_24753; ({ const Value t43073[] = {z_24780}; invoke(t43072, NM(4), SITE(27371), t43073, uint32_t(1)); }); })) / 2.0)); }) - 2.0)), z_24780, Value(3.0)}; call(G.at6_2251, undefined, t43069, uint32_t(4)); });
(void)({ const Value t43075 = P15_24781; ({ const Value t43076[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(11.0)})})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t43075, NM(276), SITE(27372), t43076, uint32_t(3)); }); });
(void)({ const Value t43077 = P15_24781; ({ const Value t43078[] = {Value(0.0), Value(11.0), Value(3.4), listed({Value(236.0), Value(240.0), Value(255.0)}), Value(1.0)}; invoke(t43077, NM(287), SITE(27373), t43078, uint32_t(5)); }); });
(void)({ const Value t43079 = P15_24781; ({ const Value t43080[] = {Value(9.0), Value(5.0), Value(24.0), listed({Value(226.0), Value(234.0), Value(250.0)}), Value(0.4)}; invoke(t43079, NM(289), SITE(27374), t43080, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t43082 = ({ const Value t43081 = white2_24754; !truthy(t43081) ? t43081 : Value(less(get(L5_24752, NM(224), SITE(27375)), Value(0.3), 1)); }); !truthy(t43082) ? t43082 : Value(!night11_24763); }))) {
{
Value a3_24782 = ({ const Value t43083[] = {K2_24747, Value(1.0), Value(0.012), Value(0.3)}; call(G.toFro_473, undefined, t43083, uint32_t(4)); }); double z_24783 = (150.0 + ((130.0 * num(add(get(a3_24782, NM(7), SITE(27376)), Value(1.0)))) / 2.0)); Value P15_24784 = ({ const Value t43084[] = {K2_24747, add(({ const Value t43085 = R5_24753; ({ const Value t43086[] = {Value(z_24783)}; invoke(t43085, NM(114), SITE(27377), t43086, uint32_t(1)); }); }), Value(6.0)), Value(z_24783)}; call(G.at6_2251, undefined, t43084, uint32_t(3)); });
(void)({ const Value t43087 = P15_24784; ({ const Value t43088[] = {Value((-2.6)), Value(0.5), Value(5.2), Value(1.6), G.RED9_2246}; invoke(t43087, NM(113), SITE(27378), t43088, uint32_t(5)); }); });
(void)({ const Value t43089 = P15_24784; ({ const Value t43090[] = {Value((-0.6)), Value(2.1), Value(2.2), Value(1.3), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t43089, NM(113), SITE(27379), t43090, uint32_t(5)); }); });
(void)({ const Value t43091 = P15_24784; ({ const Value t43092[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t43091, NM(113), SITE(27380), t43092, uint32_t(5)); }); });
(void)({ const Value t43093 = P15_24784; ({ const Value t43094[] = {Value(2.4), Value(2.3), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}; invoke(t43093, NM(287), SITE(27381), t43094, uint32_t(5)); }); });
(void)({ const Value t43095 = P15_24784; ({ const Value t43096[] = {Value(6.0), Value(1.0), Value(11.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.45)}; invoke(t43095, NM(289), SITE(27382), t43096, uint32_t(5)); }); });
}
}
if (truthy(white2_24754)) {
{
if ((less(get(L5_24752, NM(378), SITE(27383)), Value(0.0), 1) || night11_24763)) {
{ Box* j_24785 = box(Value(15.0));
for (bool t43097 = false;; t43097 = true) { if (t43097) { j_24785 = box(j_24785->v); (j_24785->v = Value((num(j_24785->v) - 1.0)));
 } if (!less(j_24785->v, Value(0.0), 3)) break;
{
double u_24787 = Jmod(num(({ double t43099 = ({ Value t43098 = get(K2_24747, NM(154), SITE(27384)); (num(t43098) / (40.0 + (26.0 * num(f2684(1.0, i_24748, j_24785))))); }); add(Value(t43099), f2684(2.0, i_24748, j_24785)); })), 1.0); double z_24788 = (95.0 * std::exp((std::log(8.4) * (1.0 - u_24787)))); double f3_24789 = ({ double t43101 = ({ Value t43100 = get(K2_24747, NM(154), SITE(27385)); (num(t43100) * (1.1 + (0.5 * num(f2684(3.0, i_24748, j_24785))))); }); (t43101 + (6.0 * num(f2684(4.0, i_24748, j_24785)))); }); Value w_24790 = ({ const Value t43102 = R5_24753; ({ const Value t43103[] = {Value(z_24788)}; invoke(t43102, NM(4), SITE(27386), t43103, uint32_t(1)); }); }); Value X_24791 = ({ Value t43106 = ({ const Value t43104 = R5_24753; ({ const Value t43105[] = {Value(z_24788)}; invoke(t43104, NM(114), SITE(27387), t43105, uint32_t(1)); }); }); add(t43106, Value((num(w_24790) * ((0.22 * std::sin(f3_24789)) + (0.22 * (num(f2684(5.0, i_24748, j_24785)) - 0.5)))))); }); double m3_24792 = ({ Value t43107 = get(K2_24747, NM(202), SITE(27388)); (num(t43107) / num(add(Value(z_24788), get(K2_24747, NM(314), SITE(27389))))); }); double s2_24793 = ((1.72 * m3_24792) * (less(f2684(6.0, i_24748, j_24785), Value(0.3), 0) ? 0.72 : 1.0));
if ((s2_24793 < 1.6)) {
continue;
}
Value x_24794 = ({ const Value t43108 = K2_24747; ({ const Value t43109[] = {X_24791, Value(z_24788)}; invoke(t43108, NM(323), SITE(27390), t43109, uint32_t(2)); }); }); Value y_24795 = ({ const Value t43110 = K2_24747; ({ const Value t43111[] = {({ const Value t43112 = get(K2_24747, NM(79), SITE(27391)); ({ const Value t43113[] = {X_24791, Value(z_24788)}; invoke(t43112, NM(54), SITE(27392), t43113, uint32_t(2)); }); }), Value(z_24788)}; invoke(t43110, NM(324), SITE(27393), t43111, uint32_t(2)); }); }); double lean5_24796 = std::cos(f3_24789);
if (((s2_24793 > 5.0) && (std::fabs(lean5_24796) < 0.55))) {
(void)({ double t43114 = (num(x_24794) - ((Jsign(std::sin(f3_24789)) * s2_24793) * 0.3)); double t43115 = (num(y_24795) - (s2_24793 * 0.08)); Value t43116 = listed({Value(236.0), Value(240.0), Value(244.0)}); f69(c2_24750, Value(t43114), Value(t43115), (s2_24793 * 0.22), t43116, Value(0.4), j_24785->v); });
}
(void)({ const Value t43117[] = {K2_24747, x_24794, y_24795, Value(s2_24793), Value(lean5_24796), ({ const Value t43118[] = {({ const Value t43119 = L5_24752; ({ const Value t43120[] = {({ const Value t43121[] = {({ Value t43123 = G.SUITS2_2249; element(t43123, Jmod(num(({ Value t43122 = j_24785->v; add(t43122, get(i_24748, NM(137), SITE(27394))); })), 9.0)); })}; call(G.hex4_2267, undefined, t43121, uint32_t(1)); })}; invoke(t43119, NM(297), SITE(27395), t43120, uint32_t(1)); }); })}; call(css12_24751, undefined, t43118, uint32_t(1)); }), Value(less(f2684(7.0, i_24748, j_24785), Value(0.3), 0))}; call(G.rider3_2266, undefined, t43117, uint32_t(7)); });
}
} }
}
}
} else {
{
(void)({ const Value t43124 = c2_24750; invoke(t43124, NM(180), SITE(27396), nullptr, uint32_t(0)); });
{ double n3_24798 = 0.0;
for (; (n3_24798 <= 60.0); (n3_24798 = (n3_24798 + 1.0))) {
{
double z_24799 = (95.0 * std::exp(((std::log(5.0) * n3_24798) / 60.0))); Value X_24800 = ({ Value t43131 = ({ const Value t43126 = R5_24753; ({ const Value t43127[] = {Value(z_24799)}; invoke(t43126, NM(114), SITE(27397), t43127, uint32_t(1)); }); }); add(t43131, Value(({ double t43130 = (num(({ const Value t43128 = R5_24753; ({ const Value t43129[] = {Value(z_24799)}; invoke(t43128, NM(4), SITE(27398), t43129, uint32_t(1)); }); })) * 0.36); (t43130 * std::sin((n3_24798 * 0.62))); }))); });
(void)({ const Value t43132 = c2_24750; const Value t43133 = element(t43132, (truthy(n3_24798) ? TX(116) : TX(117))); ({ const Value t43134[] = {({ const Value t43135 = K2_24747; ({ const Value t43136[] = {X_24800, Value(z_24799)}; invoke(t43135, NM(323), SITE(27399), t43136, uint32_t(2)); }); }), ({ const Value t43137 = K2_24747; ({ const Value t43138[] = {({ const Value t43139 = get(K2_24747, NM(79), SITE(27400)); ({ const Value t43140[] = {X_24800, Value(z_24799)}; invoke(t43139, NM(54), SITE(27401), t43140, uint32_t(2)); }); }), Value(z_24799)}; invoke(t43137, NM(324), SITE(27402), t43138, uint32_t(2)); }); })}; call(t43133, t43132, t43134, uint32_t(2)); }); });
}
} }
(void)({ const Value t43143 = ({ const Value t43141 = T6_24749; ({ const Value t43142[] = {listed({Value(158.0), Value(130.0), Value(92.0)})}; invoke(t43141, NM(270), SITE(27403), t43142, uint32_t(1)); }); }); set(c2_24750, NM(179), t43143, SITE(27404)); t43143; });
(void)({ const double t43144 = 2.2; set(c2_24750, NM(183), Value(t43144), SITE(27405)); t43144; });
(void)({ const Value t43145 = TX(91); set(c2_24750, NM(177), t43145, SITE(27406)); t43145; });
(void)({ const Value t43146 = c2_24750; invoke(t43146, NM(184), SITE(27407), nullptr, uint32_t(0)); });
if (truthy(({ const Value t43148 = ({ const Value t43147[] = {K2_24747}; call(G.out3_2253, undefined, t43147, uint32_t(1)); }); !truthy(t43148) ? t43148 : Value(less(get(L5_24752, NM(378), SITE(27408)), Value(0.0), 1)); }))) {
{ double j_24801 = 0.0;
for (; (j_24801 < 5.0); (j_24801 = (j_24801 + 1.0))) {
{
double u_24802 = Jmod(({ double t43152 = (num(get(K2_24747, NM(154), SITE(27409))) / 48.0); (t43152 + (({ double t43151 = j_24801; (t43151 + (0.8 * num(({ const Value t43150[] = {Value(j_24801), get(i_24748, NM(137), SITE(27410))}; call(G.hash_264, undefined, t43150, uint32_t(2)); })))); }) / 5.0)); }), 1.0); double n3_24803 = (60.0 * (1.0 - u_24802)); double z_24804 = (95.0 * std::exp(((std::log(5.0) * n3_24803) / 60.0))); Value X_24805 = ({ Value t43157 = ({ const Value t43153 = R5_24753; ({ const Value t43154[] = {Value(z_24804)}; invoke(t43153, NM(114), SITE(27411), t43154, uint32_t(1)); }); }); add(t43157, Value(((num(({ const Value t43155 = R5_24753; ({ const Value t43156[] = {Value(z_24804)}; invoke(t43155, NM(4), SITE(27412), t43156, uint32_t(1)); }); })) * 0.36) * std::sin((n3_24803 * 0.62))))); }); Value P15_24806 = ({ const Value t43158[] = {K2_24747, X_24805, Value(z_24804), Value(j_24801)}; call(G.at6_2251, undefined, t43158, uint32_t(4)); }); double dir_24807 = ((std::cos((n3_24803 * 0.62)) > 0.0) ? (-1.0) : 1.0); double f3_24808 = ((std::fabs(std::sin((n3_24803 * 0.9))) > 0.94) ? 0.7 : 0.0);
if (less(get(P15_24806, NM(265), SITE(27413)), Value(1.1), 0)) {
continue;
}
for (Walk t43159(listed({Value((-0.55)), Value(0.55)})); t43159.next();) { Value b2_24809 = t43159.now();
(void)({ const Value t43160 = P15_24806; ({ const Value t43161[] = {b2_24809, Value((0.36 + f3_24808)), Value(0.34), null}; invoke(t43160, NM(262), SITE(27414), t43161, uint32_t(4)); }); });
}
(void)({ const Value t43162 = P15_24806; ({ const Value t43163[] = {listed({listed({listed({Value((-0.55)), Value((0.36 + f3_24808))}), listed({Value((-0.1)), Value((0.85 + f3_24808))}), listed({Value(0.4), Value((0.9 + f3_24808))}), listed({Value(0.55), Value((0.36 + f3_24808))})})}), ({ Value t43164 = G.SUITS__2264; element(t43164, Jmod(j_24801, 6.0)); }), Value(1.2)}; invoke(t43162, NM(276), SITE(27415), t43163, uint32_t(3)); }); });
(void)({ const Value t43165 = P15_24806; ({ const Value t43166[] = {Value((-0.2)), Value((0.95 + f3_24808)), Value((0.25 * dir_24807)), Value((1.5 + f3_24808)), Value(0.36), ({ Value t43167 = G.SUITS__2264; element(t43167, Jmod((j_24801 + 2.0), 6.0)); })}; invoke(t43165, NM(277), SITE(27416), t43166, uint32_t(6)); }); });
(void)({ const Value t43168 = P15_24806; ({ const Value t43169[] = {Value((0.34 * dir_24807)), Value((1.72 + f3_24808)), Value(0.2), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t43168, NM(262), SITE(27417), t43169, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
Value w2676(const Call& c) { (void)c;  return Value(f2676(c[0], c[1], c[2])); }
// function 79297
Value w2939(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_26504 = c.fn->held_()[0]; const Value P15_26509 = c.fn->held_()[1]; const Value X_26505 = c.fn->held_()[2]; const Value z_26506 = c.fn->held_()[3]; const Value i_26507 = c.fn->held_()[4];   
(void)f2922(K2_26504, P15_26509, 4.4, 0.9);
(void)({ const Value t46832[] = {K2_26504, ({ const Value t46833 = P15_26509; ({ const Value t46834[] = {Value((-3.0))}; invoke(t46833, NM(114), SITE(29656), t46834, uint32_t(1)); }); }), ({ const Value t46835 = P15_26509; ({ const Value t46836[] = {Value(1.7)}; invoke(t46835, NM(271), SITE(29657), t46836, uint32_t(1)); }); }), Value((3.0 * num(get(P15_26509, NM(265), SITE(29658))))), G.WARM12_2619, Value((0.35 * num(get(get(K2_26504, NM(192), SITE(29659)), NM(224), SITE(29660)))))}; call(G.glow2_2360, undefined, t46832, uint32_t(6)); });
(void)({ const Value t46837 = K2_26504; ({ const Value t46838[] = {add(X_26505, Value(5.7)), z_26506, ({ Obj* t46839 = object(4); copyInto(t46839, ({ const Value t46840 = K2_26504; ({ const Value t46841[] = {i_26507}; invoke(t46840, NM(379), SITE(29661), t46841, uint32_t(1)); }); })); t46839->put(NM(144), TX(1224)); t46839->put(NM(756), TX(2117)); t46839->put(NM(145), Value((-1.0))); Value{t46839}; })}; invoke(t46837, NM(157), SITE(29662), t46838, uint32_t(3)); }); });
(void)({ const Value t46842 = K2_26504; ({ const Value t46843[] = {add(X_26505, Value(3.0)), z_26506, ({ Obj* t46844 = object(4); copyInto(t46844, ({ const Value t46845 = K2_26504; ({ const Value t46846[] = {add(i_26507, Value(1.0))}; invoke(t46845, NM(379), SITE(29663), t46846, uint32_t(1)); }); })); t46844->put(NM(144), TX(1224)); t46844->put(NM(756), TX(2117)); t46844->put(NM(145), Value(1.0)); Value{t46844}; })}; invoke(t46842, NM(157), SITE(29664), t46843, uint32_t(3)); }); });
(void)({ const Value t46847[] = {K2_26504, P15_26509, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_2626, undefined, t46847, uint32_t(6)); });
return undefined;
}
// function 80154
Value w2958(const Call& c) { (void)c;     Value q2_26624 = c[0]; 
return Value((truthy(get(q2_26624, NM(464), SITE(29836))) ? 1.0 : 0.0));
}
// function 81806
Value w3035(const Call& c) { (void)c;   const Value stacks2_27195 = c.fn->held_()[0]; const bool isles2_27194 = truthy(c.fn->held_()[1]);  Value q2_27212 = c[0]; 
return ({ const Value t48264 = (truthy(stacks2_27195) ? get(q2_27212, NM(1658), SITE(30545)) : (isles2_27194 ? get(q2_27212, NM(1371), SITE(30546)) : get(q2_27212, NM(1659), SITE(30547)))); truthy(t48264) ? t48264 : Value(0.0); });
}
// function 83620
Value w3085(const Call& c) { (void)c;     Value e_27631 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_27631) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_27631) * 0.2))), Value(1.24)})});
}
// function 84563
Value w3147(const Call& c) { (void)c;   const double X_28246 = num(c.fn->held_()[0]); const Value wide4_28243 = c.fn->held_()[1];  Value q2_28252 = c[0]; 
return Value(((equal(get(q2_28252, NM(57), SITE(31807)), TX(204)) && less(get(q2_28252, NM(139), SITE(31808)), Value(90.0), 0)) && ({ double t50553 = std::fabs(((X_28246 + 11.0) - num(get(q2_28252, NM(78), SITE(31809))))); less(Value(t50553), add(({ const Value t50552 = element(wide4_28243, get(q2_28252, NM(116), SITE(31810))); truthy(t50552) ? t50552 : Value(9.0); }), Value(11.0)), 0); })));
}
// function 92034
Value w3257(const Call& c) { (void)c;   const double a2_29224 = num(c.fn->held_()[0]); const double w_29225 = num(c.fn->held_()[1]); const double y_29244 = num(c.fn->held_()[2]);  Value __29246 = c[0]; Value v_29247 = c[1]; 
return listed({listed({Value(((a2_29224 - 0.5) + ((num(v_29247) * (w_29225 + 1.0)) / 16.0))), Value((y_29244 + 0.1))}), listed({Value(((a2_29224 - 0.5) + ((num(v_29247) * (w_29225 + 1.0)) / 16.0))), Value((y_29244 + 0.95))})});
}
// p 92777
Value f3293(double x_29626, double y_29627, Value a2_29620, double k_29623) { 
return listed({add(a2_29620, Value((x_29626 * k_29623))), Value((y_29627 * k_29623))});
}
// function 97883
Value w3401(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_30445 = c.fn->held_()[0]; const Value z_30466 = c.fn->held_()[1]; Box* i_30471 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_30472 = c[0]; 
return ({ const Value t55483[] = {get(Q6_30445, NM(137), SITE(34744)), ({ Value t55484 = add(Value(7400.0), n3_30472); add(t55484, Value((double(i32(num(z_30466)) | i32(0.0)) * 3.0))); }), i_30471->v}; call(G.hash_264, undefined, t55483, uint32_t(3)); });
}
// want 98908
bool f3520(Value p_31168, Value pass2_31129, Value K2_31127, double Zc_31138, Value G21_31137) { 
return (equal(pass2_31129, TX(363)) ? (!f3515(p_31168, K2_31127, Zc_31138, G21_31137) && less(element(p_31168, 1.0), Value(36.0), 1)) : (equal(pass2_31129, TX(1013)) ? (f3515(p_31168, K2_31127, Zc_31138, G21_31137) && less(element(p_31168, 1.0), Value(36.0), 1)) : less(element(p_31168, 1.0), Value(36.0), 2)));
}
// function 100015
Value w3593(const Call& c) { (void)c;   const Value K2_31763 = c.fn->held_()[0]; const Value q2_31767 = c.fn->held_()[1]; const Value X_31770 = c.fn->held_()[2];   
return f3598(K2_31763, q2_31767, X_31770);
}
// function 100019
Value w3596(const Call& c) { (void)c;   const Value K2_31763 = c.fn->held_()[0]; const Value q2_31767 = c.fn->held_()[1];   
return f3600(K2_31763, q2_31767);
}
// function 103080
Value w3708(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_32580 = c.fn->held_()[0]; const Value o_32605 = c.fn->held_()[1]; const Value H22_32571 = c.fn->held_()[2]; const Value Y_32558 = c.fn->held_()[3]; const Value c2_32559 = c.fn->held_()[4]; const Value x02_32555 = c.fn->held_()[5]; const Value SP_32557 = c.fn->held_()[6]; const Value sd_32568 = c.fn->held_()[7]; const Value n3_32551 = c.fn->held_()[8]; const Value i0_32553 = c.fn->held_()[9]; const Value dx_32556 = c.fn->held_()[10]; const Value z_32552 = c.fn->held_()[11]; const Value here3_32573 = c.fn->held_()[12];  Value l_32608 = c[0]; 
{ double r_32609 = 1.0;
for (; less(Value(r_32609), G21_32580, 0); (r_32609 = (r_32609 + 1.0))) {
{
bool pen__32610 = false;
{ double e_32611 = 0.0;
for (; ({ double t60250 = e_32611; less(Value(t60250), lengthOf(l_32608, SITE(37617)), 0); }); (e_32611 = (e_32611 + 1.0))) {
{
Value i_32612 = element(l_32608, e_32611); double v_32613 = (num(({ Value t60251 = add(Value(r_32609), o_32605); add(t60251, Value(f3707(i_32612, sd_32568, n3_32551, i0_32553, dx_32556, z_32552))); })) / num(G21_32580)); double k_32614 = (((v_32613 * v_32613) * 0.45) + (v_32613 * 0.55)); double g_32615 = (({ Value t60252 = element(H22_32571, i_32612); (num(t60252) - num(element(Y_32558, i_32612))); }) / num(G21_32580));
if (((v_32613 < 0.0) || (v_32613 > 1.0))) {
{
(void)(pen__32610 = false);
continue;
}
}
if ((g_32615 < 1.3)) {
{
if (pen__32610) {
{
Value q2_32616 = ({ double t60253 = (num(i_32612) - 1.0); f3705(Value(t60253), i_32612, (1.3 * num(G21_32580)), here3_32573, H22_32571, Y_32558, x02_32555, SP_32557); });
if (truthy(q2_32616)) {
(void)({ const Value t60254 = c2_32559; ({ const Value t60255[] = {element(q2_32616, 0.0), ({ const Value t60256[] = {element(q2_32616, 1.0), element(q2_32616, 2.0), Value(k_32614)}; call(G.mix3_261, undefined, t60256, uint32_t(3)); })}; invoke(t60254, NM(186), SITE(37618), t60255, uint32_t(2)); }); });
}
}
}
(void)(pen__32610 = false);
continue;
}
}
if (truthy(({ const bool t60257 = !pen__32610; !t60257 ? Value(t60257) : Value(e_32611); }))) {
{
Value q2_32617 = ({ double t60258 = (num(i_32612) - 1.0); f3705(i_32612, Value(t60258), (1.3 * num(G21_32580)), here3_32573, H22_32571, Y_32558, x02_32555, SP_32557); });
if (truthy(q2_32617)) {
{
(void)({ const Value t60259 = c2_32559; ({ const Value t60260[] = {element(q2_32617, 0.0), ({ const Value t60261[] = {element(q2_32617, 1.0), element(q2_32617, 2.0), Value(k_32614)}; call(G.mix3_261, undefined, t60261, uint32_t(3)); })}; invoke(t60259, NM(187), SITE(37619), t60260, uint32_t(2)); }); });
(void)(pen__32610 = true);
}
}
}
}
(void)({ const Value t60262 = c2_32559; const Value t60263 = element(t60262, (pen__32610 ? TX(116) : TX(117))); ({ const Value t60264[] = {add(x02_32555, Value((num(i_32612) * num(SP_32557)))), ({ const Value t60265[] = {element(Y_32558, i_32612), element(H22_32571, i_32612), Value(k_32614)}; call(G.mix3_261, undefined, t60265, uint32_t(3)); })}; call(t60263, t60262, t60264, uint32_t(2)); }); });
(void)(pen__32610 = true);
}
} }
}
} }
return undefined;
}
// function 103797
Value w3770(const Call& c) { (void)c;     Value v_33139 = c[0]; 
return Value((num(v_33139) * 0.86));
}
// oldshop_ 103871
Value f3787(Value K2_33209, Value P15_33210, Value a2_33211, Value w_33212, Value s2_33213, Value X_33214) { Globals& G = *now_; 
const Value t61615 = K2_33209; needObject(t61615); Value L5_33215 = get(t61615, NM(192), SITE(38333)); Value f3_33216 = ({ const Value t61616[] = {K2_33209}; call(G.near6_2704, undefined, t61616, uint32_t(1)); }); bool two10_33218 = less(f3788(1.0, s2_33213), Value(0.75), 0); double y_33219 = (two10_33218 ? 5.6 : 3.1); Value wood5_33220 = ({ const Value t61617[] = {({ Value t61618 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t61618, double(i32((num(f3788(2.0, s2_33213)) * 3.0)) | i32(0.0))); })}; call(f3_33216, undefined, t61617, uint32_t(1)); }); Value tile2_33221 = ({ const Value t61619[] = {({ Value t61620 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t61620, double(i32((num(f3788(3.0, s2_33213)) * 3.0)) | i32(0.0))); })}; call(f3_33216, undefined, t61619, uint32_t(1)); });
(void)({ const Value t61621 = P15_33210; ({ const Value t61622[] = {add(a2_33211, Value(0.2)), Value(0.0), Value((num(w_33212) - 0.4)), Value(y_33219), ({ const Value t61623[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_33216, undefined, t61623, uint32_t(1)); })}; invoke(t61621, NM(113), SITE(38334), t61622, uint32_t(5)); }); });
(void)({ const Value t61624 = P15_33210; ({ const Value t61625[] = {add(a2_33211, Value(0.2)), Value(0.0), Value((num(w_33212) - 0.4)), Value(0.5), wood5_33220}; invoke(t61624, NM(113), SITE(38335), t61625, uint32_t(5)); }); });
(void)({ Value t61626 = add(a2_33211, Value(0.3)); double t61627 = (num(w_33212) - 0.6); f3757(K2_33209, P15_33210, t61626, t61627, 2.9, s2_33213, X_33214, made(SHAPE(217), {Value((num(f3788(4.0, s2_33213)) * 0.8))})); });
if (two10_33218) {
{
(void)({ const Value t61628 = P15_33210; ({ const Value t61629[] = {listed({listed({Value((num(a2_33211) - 0.2)), Value(2.95)}), listed({add(a2_33211, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_33211, w_33212)) - 0.3)), Value(3.6)}), listed({add(add(a2_33211, w_33212), Value(0.2)), Value(2.95)})}), tile2_33221}; invoke(t61628, NM(275), SITE(38336), t61629, uint32_t(2)); }); });
(void)({ const Value t61630 = P15_33210; ({ const Value t61631[] = {add(a2_33211, Value(0.8)), Value(4.0), Value((num(w_33212) - 1.6)), Value(1.2), ({ const Value t61632 = K2_33209; ({ const Value t61633[] = {({ const Value t61634 = K2_33209; ({ const Value t61635[] = {({ const Value t61636 = L5_33215; ({ const Value t61637[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t61636, NM(297), SITE(38337), t61637, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t61638[] = {K2_33209, f3788(5.0, s2_33213), Value(0.3)}; call(G.windows2_3437, undefined, t61638, uint32_t(3)); }))))}; invoke(t61634, NM(264), SITE(38338), t61635, uint32_t(3)); }); })}; invoke(t61632, NM(263), SITE(38339), t61633, uint32_t(1)); }); })}; invoke(t61630, NM(113), SITE(38340), t61631, uint32_t(5)); }); });
(void)({ const Value t61639 = P15_33210; ({ const Value t61640[] = {({ Arr* t61641 = array(1); spread(t61641, ({ const Value t61642 = global(NM(175), SITE(38341)); ({ const Value t61643[] = {made(SHAPE(12), {Value(Jmax(4.0, double(i32((num(w_33212) * 1.6)) | i32(0.0))))}), Value(function(w3789, "", 3, {a2_33211, w_33212}, 2))}; invoke(t61642, NM(131), SITE(38342), t61643, uint32_t(2)); }); })); Value{t61641}; }), wood5_33220, Value(1.0)}; invoke(t61639, NM(276), SITE(38343), t61640, uint32_t(3)); }); });
}
}
(void)({ const Value t61644[] = {K2_33209, P15_33210, add(a2_33211, Value((num(w_33212) / 2.0))), Value((num(w_33212) - 0.4)), Value(y_33219), Value((two10_33218 ? 2.0 : 1.9)), tile2_33221, made(SHAPE(609), {(less(f3788(6.0, s2_33213), Value(0.4), 0) ? TX(195) : TX(190)), Value(0.7), Value(0.5)})}; call(G.roof2_3445, undefined, t61644, uint32_t(8)); });
return undefined;
}
Value w3787(const Call& c) { (void)c;  return Value(f3787(c[0], c[1], c[2], c[3], c[4], c[5])); }
// wetlight 104410
Value f3841(Value K2_33593) { Globals& G = *now_; 
Value l_33594 = get(K2_33593, NM(1746), SITE(38803)); const Value t62600 = K2_33593; needObject(t62600); Value c2_33595 = get(t62600, NM(160), SITE(38804)); Value L5_33596 = get(t62600, NM(192), SITE(38805)); Value PX_33597 = get(t62600, NM(323), SITE(38806)); Value PY_33598 = get(t62600, NM(324), SITE(38807)); Value world_33599 = get(t62600, NM(150), SITE(38808)); Value f3_33600 = get(t62600, NM(202), SITE(38809)); Value dz_33601 = get(t62600, NM(314), SITE(38810));
if ((!truthy(l_33594) || less(({ const Value t62601[] = {K2_33593}; call(G.eve3_3436, undefined, t62601, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet7_33602 = ({ const Value t62602[] = {Value((num(get(get(K2_33593, NM(151), SITE(38811)), NM(529), SITE(38812))) * 1.3))}; call(G.clamp4_260, undefined, t62602, uint32_t(1)); }); Value sm_33603 = ({ const Value t62603[] = {get(K2_33593, NM(398), SITE(38813)), Value(0.0), Value(3.0)}; call(G.clamp4_260, undefined, t62603, uint32_t(3)); });
(void)({ const Value t62604 = c2_33595; invoke(t62604, NM(35), SITE(38814), nullptr, uint32_t(0)); });
(void)({ const Value t62605 = TX(642); set(c2_33595, NM(238), t62605, SITE(38815)); t62605; });
Value seen2_33605 = ({ const Value t62608 = ({ const Value t62606 = l_33594; ({ const Value t62607[] = {Value(function(w3843, "", 1, {PX_33597, K2_33593}, 2))}; invoke(t62606, NM(53), SITE(38816), t62607, uint32_t(1)); }); }); ({ const Value t62609[] = {Value(0.0), Value(26.0)}; invoke(t62608, NM(232), SITE(38817), t62609, uint32_t(2)); }); });
for (Walk t62610(seen2_33605); t62610.next();) { const Value t62611 = listOf(t62610.now()); Value X_33609 = element(t62611, 0.0); Value q2_33610 = element(t62611, 1.0); Value k_33611 = element(t62611, 2.0);
{
double z_33612 = 40.5; double m3_33613 = (num(f3_33600) / num(add(Value(z_33612), dz_33601))); Value x_33614 = ({ const Value t62612[] = {X_33609, Value(z_33612)}; call(PX_33597, undefined, t62612, uint32_t(2)); }); Value y_33615 = ({ const Value t62613[] = {f3842(X_33609, world_33599), Value(z_33612)}; call(PY_33598, undefined, t62613, uint32_t(2)); }); double R5_33616 = (5.4 * m3_33613);
(void)({ const Value t62614 = c2_33595; invoke(t62614, NM(35), SITE(38818), nullptr, uint32_t(0)); });
(void)({ const Value t62615 = c2_33595; ({ const Value t62616[] = {x_33614, y_33615}; invoke(t62615, NM(201), SITE(38819), t62616, uint32_t(2)); }); });
(void)({ const Value t62617 = c2_33595; ({ const Value t62618[] = {Value((1.0 + (0.5 * num(sm_33603)))), Value(0.2)}; invoke(t62617, NM(176), SITE(38820), t62618, uint32_t(2)); }); });
(void)({ const Value t62619[] = {K2_33593, Value(0.0), Value(0.0), Value(R5_33616), q2_33610, Value(({ double t62621 = (0.3 * num(k_33611)); (t62621 * num(({ const Value t62620[] = {K2_33593}; call(G.eve3_3436, undefined, t62620, uint32_t(1)); }))); }))}; call(G.glow3_2708, undefined, t62619, uint32_t(6)); });
(void)({ const Value t62622 = c2_33595; invoke(t62622, NM(40), SITE(38821), nullptr, uint32_t(0)); });
if (less(wet7_33602, Value(0.08), 1)) {
{
Value y02_33617 = ({ const Value t62623[] = {f3842(X_33609, world_33599), Value(45.0)}; call(PY_33598, undefined, t62623, uint32_t(2)); }); Value y12_33618 = ({ const Value t62624[] = {f3842(X_33609, world_33599), Value(27.6)}; call(PY_33598, undefined, t62624, uint32_t(2)); }); double w_33619 = ({ double t62625 = ((1.5 * m3_33613) * (1.0 + (0.4 * num(sm_33603)))); (t62625 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K2_33593, NM(154), SITE(38822))) * 1.3)), X_33609)))))); }); Value xx_33620 = ({ const Value t62626[] = {X_33609, Value(34.0)}; call(PX_33597, undefined, t62626, uint32_t(2)); }); Value g_33621 = ({ const Value t62627 = c2_33595; ({ const Value t62628[] = {Value(0.0), y02_33617, Value(0.0), y12_33618}; invoke(t62627, NM(295), SITE(38823), t62628, uint32_t(4)); }); }); double a2_33622 = ({ double t62630 = ((0.5 * num(k_33611)) * num(wet7_33602)); (t62630 * num(({ const Value t62629[] = {K2_33593}; call(G.eve3_3436, undefined, t62629, uint32_t(1)); }))); });
(void)({ const Value t62631 = g_33621; ({ const Value t62632[] = {Value(0.0), ({ const Value t62633 = K2_33593; ({ const Value t62634[] = {q2_33610, Value(a2_33622)}; invoke(t62633, NM(263), SITE(38824), t62634, uint32_t(2)); }); })}; invoke(t62631, NM(45), SITE(38825), t62632, uint32_t(2)); }); });
(void)({ const Value t62635 = g_33621; ({ const Value t62636[] = {Value(0.5), ({ const Value t62637 = K2_33593; ({ const Value t62638[] = {q2_33610, Value((a2_33622 * 0.55))}; invoke(t62637, NM(263), SITE(38826), t62638, uint32_t(2)); }); })}; invoke(t62635, NM(45), SITE(38827), t62636, uint32_t(2)); }); });
(void)({ const Value t62639 = g_33621; ({ const Value t62640[] = {Value(1.0), ({ const Value t62641 = K2_33593; ({ const Value t62642[] = {q2_33610, Value(0.0)}; invoke(t62641, NM(263), SITE(38828), t62642, uint32_t(2)); }); })}; invoke(t62639, NM(45), SITE(38829), t62640, uint32_t(2)); }); });
(void)({ const Value t62643 = g_33621; set(c2_33595, NM(27), t62643, SITE(38830)); t62643; });
(void)({ const Value t62644 = c2_33595; invoke(t62644, NM(180), SITE(38831), nullptr, uint32_t(0)); });
(void)({ const Value t62645 = c2_33595; ({ const Value t62646[] = {Value((num(xx_33620) - (w_33619 * 0.5))), y02_33617}; invoke(t62645, NM(187), SITE(38832), t62646, uint32_t(2)); }); });
double n3_33623 = 7.0;
{ double e_33624 = 1.0;
for (; (e_33624 <= n3_33623); (e_33624 = (e_33624 + 1.0))) {
(void)({ const Value t62648 = c2_33595; ({ const Value t62649[] = {add(xx_33620, Value((w_33619 * (0.5 + (0.22 * std::sin(num(({ Value t62650 = add(Value((e_33624 * 2.3)), X_33609); add(t62650, Value((num(get(K2_33593, NM(154), SITE(38833))) * 0.9))); })))))))), ({ const Value t62651[] = {y02_33617, y12_33618, Value((e_33624 / n3_33623))}; call(G.mix3_261, undefined, t62651, uint32_t(3)); })}; invoke(t62648, NM(186), SITE(38834), t62649, uint32_t(2)); }); });
} }
{ double e_33625 = n3_33623;
for (; (e_33625 >= 0.0); (e_33625 = (e_33625 - 1.0))) {
(void)({ const Value t62653 = c2_33595; ({ const Value t62654[] = {Value((num(xx_33620) - (w_33619 * (0.5 + (0.22 * std::sin(({ double t62656 = ({ double t62655 = (e_33625 * 1.9); (t62655 + (num(X_33609) * 2.0)); }); (t62656 + (num(get(K2_33593, NM(154), SITE(38835))) * 0.8)); }))))))), ({ const Value t62657[] = {y02_33617, y12_33618, Value((e_33625 / n3_33623))}; call(G.mix3_261, undefined, t62657, uint32_t(3)); })}; invoke(t62653, NM(186), SITE(38836), t62654, uint32_t(2)); }); });
} }
(void)({ const Value t62658 = c2_33595; invoke(t62658, NM(185), SITE(38837), nullptr, uint32_t(0)); });
(void)({ const Value t62659 = c2_33595; invoke(t62659, NM(182), SITE(38838), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t62660 = c2_33595; invoke(t62660, NM(40), SITE(38839), nullptr, uint32_t(0)); });
return undefined;
}
// function 105116
Value w3899(const Call& c) { (void)c;   const double a2_33997 = num(c.fn->held_()[0]); const double w_33992 = num(c.fn->held_()[1]);  Value __34001 = c[0]; Value k_34002 = c[1]; 
return listed({listed({Value((a2_33997 + 0.2)), Value((0.4 + (num(k_34002) * 0.4)))}), listed({Value(((a2_33997 + w_33992) - 0.2)), Value((0.4 + (num(k_34002) * 0.4)))})});
}
// levelcrossing 105216
Value f3907(Value K2_34077, Value i_34078, Value T6_34079) { Globals& G = *now_; 
Value P15_34080 = ({ const Value t63994[] = {K2_34077, T6_34079}; call(G.at9_3543, undefined, t63994, uint32_t(2)); }); Value f3_34081 = ({ const Value t63995[] = {K2_34077}; call(G.near6_2704, undefined, t63995, uint32_t(1)); }); const Value t63996 = K2_34077; needObject(t63996); Value L5_34082 = get(t63996, NM(192), SITE(39422)); Value c2_34083 = get(t63996, NM(160), SITE(39423)); Value s2_34084 = get(i_34078, NM(137), SITE(39424)); Value z2_34085 = add(get(i_34078, NM(139), SITE(39425)), Value(7.0)); double m22_34086 = ({ Value t63997 = get(K2_34077, NM(202), SITE(39426)); (num(t63997) / num(add(z2_34085, get(K2_34077, NM(314), SITE(39427))))); }); Value Q6_34087 = ({ const Value t63998[] = {K2_34077, ({ const Value t63999 = K2_34077; ({ const Value t64000[] = {get(i_34078, NM(78), SITE(39428)), z2_34085}; invoke(t63999, NM(323), SITE(39429), t64000, uint32_t(2)); }); }), Value(({ Value t64001 = get(T6_34079, NM(8), SITE(39430)); (num(t64001) - ((0.4 * num(get(T6_34079, NM(265), SITE(39431)))) * 1.0)); })), Value(m22_34086), get(T6_34079, NM(49), SITE(39432))}; call(G.pen6_3427, undefined, t63998, uint32_t(5)); }); const Value t64003 = ({ const Value t64002[] = {i_34078, get(K2_34077, NM(154), SITE(39433))}; call(G.gateAt_408, undefined, t64002, uint32_t(2)); }); needObject(t64003); Value t_34088 = get(t64003, NM(153), SITE(39434)); Value on13_34089 = get(t64003, NM(132), SITE(39435)); double dir_34090 = (truthy(double(i32(num(s2_34084)) & i32(1.0))) ? 1.0 : (-1.0)); double v_34091 = 17.0; double x_34092 = (((num(t_34088) - 20.0) * v_34091) * dir_34090); double low9_34093 = ({ Value t64006 = ({ const Value t64004[] = {t_34088, Value(6.0), Value(11.0)}; call(G.ease_263, undefined, t64004, uint32_t(3)); }); (num(t64006) * (1.0 - num(({ const Value t64005[] = {t_34088, Value((20.0 + (num(add(get(G.GATE2_3554, NM(59), SITE(39436)), Value(60.0))) / v_34091))), Value((23.0 + (num(add(get(G.GATE2_3554, NM(59), SITE(39437)), Value(60.0))) / v_34091)))}; call(G.ease_263, undefined, t64005, uint32_t(3)); })))); });
(void)({ const Value t64007 = P15_34080; ({ const Value t64008[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t64009[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_34081, undefined, t64009, uint32_t(1)); }), Value(false)}; invoke(t64007, NM(275), SITE(39438), t64008, uint32_t(3)); }); });
(void)({ const Value t64010 = P15_34080; ({ const Value t64011[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t64012[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_34081, undefined, t64012, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_34080, NM(265), SITE(39439))))))}; invoke(t64010, NM(276), SITE(39440), t64011, uint32_t(3)); }); });
(void)({ const Value t64013 = P15_34080; ({ const Value t64014[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t64015[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_34081, undefined, t64015, uint32_t(1)); }), Value(false)}; invoke(t64013, NM(275), SITE(39441), t64014, uint32_t(3)); }); });
(void)({ const Value t64016 = P15_34080; ({ const Value t64017[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t64018[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_34081, undefined, t64018, uint32_t(1)); }), Value(false)}; invoke(t64016, NM(275), SITE(39442), t64017, uint32_t(3)); }); });
{
Value l_34095 = Value(array());
{ double e_34096 = 0.0;
for (; (e_34096 < 150.0); (e_34096 = (e_34096 + 1.0))) {
{
double a2_34097 = ((-60.0) + (e_34096 * 0.8));
if ((std::fabs(a2_34097) > 4.8)) {
(void)({ const Value t64020 = l_34095; ({ const Value t64021[] = {listed({listed({Value(a2_34097), Value(0.5)}), listed({Value((a2_34097 - (0.04 * Jsign(a2_34097)))), Value(0.02)})})}; invoke(t64020, NM(2), SITE(39443), t64021, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t64022 = P15_34080; ({ const Value t64023[] = {l_34095, ({ const Value t64024[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_34081, undefined, t64024, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P15_34080, NM(265), SITE(39444))))))}; invoke(t64022, NM(276), SITE(39445), t64023, uint32_t(3)); }); });
}
(void)({ const Value t64025 = P15_34080; ({ const Value t64026[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t64027[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_34081, undefined, t64027, uint32_t(1)); }), Value(false)}; invoke(t64025, NM(275), SITE(39446), t64026, uint32_t(3)); }); });
(void)({ const Value t64028 = P15_34080; ({ const Value t64029[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t64030[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_34081, undefined, t64030, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P15_34080, NM(265), SITE(39447))))))}; invoke(t64028, NM(276), SITE(39448), t64029, uint32_t(3)); }); });
if ((std::fabs(x_34092) < 160.0)) {
{ double e_34098 = 0.0;
for (; (e_34098 < 4.0); (e_34098 = (e_34098 + 1.0))) {
(void)({ double t64033 = (x_34092 - ((dir_34090 * e_34098) * 20.2)); bool t64034 = (e_34098 == 0.0); bool t64035 = (e_34098 == 3.0); f3909(K2_34077, Q6_34087, t64033, dir_34090, t64034, t64035, ({ const Value t64032[] = {s2_34084, Value(4.0)}; call(G.mod2_3490, undefined, t64032, uint32_t(2)); })); });
} }
}
Value poles3_34094 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t64036 = P15_34080; ({ const Value t64037[] = {({ Arr* t64038 = array(3); spread(t64038, ({ const Value t64039 = poles3_34094; ({ const Value t64040[] = {Value(function(w3908, "", 1, {}, 2))}; invoke(t64039, NM(16), SITE(39449), t64040, uint32_t(1)); }); })); t64038->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t64038->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t64038}; }), ({ const Value t64041[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_34081, undefined, t64041, uint32_t(1)); }), Value(1.0)}; invoke(t64036, NM(276), SITE(39450), t64037, uint32_t(3)); }); });
for (Walk t64042(listed({Value((-1.0)), Value(1.0)})); t64042.next();) { Value d_34100 = t64042.now();
{
double a2_34101 = (num(d_34100) * 5.4);
(void)({ const Value t64043 = P15_34080; ({ const Value t64044[] = {Value((a2_34101 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t64045[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34081, undefined, t64045, uint32_t(1)); })}; invoke(t64043, NM(113), SITE(39451), t64044, uint32_t(5)); }); });
{ double e_34108 = 0.0;
for (; (e_34108 < 4.0); (e_34108 = (e_34108 + 1.0))) {
(void)({ const Value t64047 = P15_34080; ({ const Value t64048[] = {Value((a2_34101 - 0.09)), Value((0.4 + (e_34108 * 0.9))), Value(0.18), Value(0.42), ({ const Value t64049[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_34081, undefined, t64049, uint32_t(1)); }), Value(false)}; invoke(t64047, NM(113), SITE(39452), t64048, uint32_t(6)); }); });
} }
(void)({ const Value t64050 = P15_34080; ({ const Value t64051[] = {listed({listed({listed({Value((a2_34101 - 0.8)), Value(4.4)}), listed({Value((a2_34101 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_34101 - 0.8)), Value(3.4)}), listed({Value((a2_34101 + 0.8)), Value(4.4)})})}), ({ const Value t64052[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34081, undefined, t64052, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P15_34080, NM(265), SITE(39453))))))}; invoke(t64050, NM(276), SITE(39454), t64051, uint32_t(3)); }); });
(void)({ const Value t64053 = P15_34080; ({ const Value t64054[] = {Value((a2_34101 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t64055[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_34081, undefined, t64055, uint32_t(1)); })}; invoke(t64053, NM(113), SITE(39455), t64054, uint32_t(5)); }); });
for (Walk t64056(listed({Value((-0.5)), Value(0.5)})); t64056.next();) { Value u_34109 = t64056.now();
{
Value hot3_34110 = ({ const Value t64058 = on13_34089; !truthy(t64058) ? t64058 : Value(({ double t64057 = double(i32(std::floor((num(get(K2_34077, NM(154), SITE(39456))) * 1.7))) & i32(1.0)); (t64057 == (less(u_34109, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t64059 = P15_34080; ({ const Value t64060[] = {add(Value(a2_34101), u_34109), Value(2.75), Value(0.18), (truthy(hot3_34110) ? ({ const Value t64061 = K2_34077; ({ const Value t64062[] = {G.RED16_3420}; invoke(t64061, NM(263), SITE(39457), t64062, uint32_t(1)); }); }) : ({ const Value t64063[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_34081, undefined, t64063, uint32_t(1)); })), Value(false)}; invoke(t64059, NM(262), SITE(39458), t64060, uint32_t(5)); }); });
if (truthy(hot3_34110)) {
(void)({ const Value t64064[] = {K2_34077, ({ const Value t64065 = P15_34080; ({ const Value t64066[] = {add(Value(a2_34101), u_34109)}; invoke(t64065, NM(114), SITE(39459), t64066, uint32_t(1)); }); }), ({ const Value t64067 = P15_34080; ({ const Value t64068[] = {Value(2.75)}; invoke(t64067, NM(271), SITE(39460), t64068, uint32_t(1)); }); }), Value((2.2 * num(get(P15_34080, NM(265), SITE(39461))))), G.RED16_3420, Value(0.5)}; call(G.glow3_2708, undefined, t64064, uint32_t(6)); });
}
}
}
double an2_34102 = ((1.0 - low9_34093) * 1.45); double L__34103 = 4.8; double px3_34104 = (a2_34101 - (num(d_34100) * 0.1)); double ex_34105 = (px3_34104 - ((num(d_34100) * L__34103) * std::cos(an2_34102))); double ey_34106 = (1.0 + (L__34103 * std::sin(an2_34102)));
(void)({ const Value t64069 = P15_34080; ({ const Value t64070[] = {listed({listed({listed({Value(px3_34104), Value(1.0)}), listed({Value(ex_34105), Value(ey_34106)})})}), ({ const Value t64071[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_34081, undefined, t64071, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_34080, NM(265), SITE(39462))))))}; invoke(t64069, NM(276), SITE(39463), t64070, uint32_t(3)); }); });
Value l_34107 = Value(array());
{ double e_34111 = 0.0;
for (; (e_34111 < 5.0); (e_34111 = (e_34111 + 1.0))) {
(void)({ const Value t64073 = l_34107; ({ const Value t64074[] = {listed({listed({({ const Value t64075[] = {Value(px3_34104), Value(ex_34105), Value(((e_34111 / 5.0) + 0.02))}; call(G.mix3_261, undefined, t64075, uint32_t(3)); }), ({ const Value t64076[] = {Value(1.0), Value(ey_34106), Value(((e_34111 / 5.0) + 0.02))}; call(G.mix3_261, undefined, t64076, uint32_t(3)); })}), listed({({ const Value t64077[] = {Value(px3_34104), Value(ex_34105), Value(((e_34111 / 5.0) + 0.11))}; call(G.mix3_261, undefined, t64077, uint32_t(3)); }), ({ const Value t64078[] = {Value(1.0), Value(ey_34106), Value(((e_34111 / 5.0) + 0.11))}; call(G.mix3_261, undefined, t64078, uint32_t(3)); })})})}; invoke(t64073, NM(2), SITE(39464), t64074, uint32_t(1)); }); });
} }
(void)({ const Value t64079 = P15_34080; ({ const Value t64080[] = {l_34107, ({ const Value t64081[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_34081, undefined, t64081, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_34080, NM(265), SITE(39465))))))}; invoke(t64079, NM(276), SITE(39466), t64080, uint32_t(3)); }); });
}
}
(void)({ const Value t64082 = P15_34080; ({ const Value t64083[] = {TX(2481), Value(0.0), Value(4.9), Value(0.01), TX(2)}; invoke(t64082, NM(39), SITE(39467), t64083, uint32_t(5)); }); });
if (truthy(({ const Value t64086 = on13_34089; !truthy(t64086) ? t64086 : Value(less(({ const Value t64084 = T6_34079; ({ const Value t64085[] = {Value(6.0)}; invoke(t64084, NM(158), SITE(39468), t64085, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t64087[] = {K2_34077, add(get(i_34078, NM(78), SITE(39469)), Value(3.0)), Value((num(get(i_34078, NM(139), SITE(39470))) - 1.0)), Value(2.0), s2_34084, Value(3.0)}; call(G.crowd3_3545, undefined, t64087, uint32_t(6)); });
(void)G.goes_3547;
}
}
return undefined;
}
Value w3907(const Call& c) { (void)c;  return Value(f3907(c[0], c[1], c[2])); }
// farm 105474
Value f3926(Value K2_34258, Value P15_34259, double x_34260, Value s2_34261, Value o_34262) { Globals& G = *now_; if (missing(o_34262)) o_34262 = Value(object()); 
Value f3_34263 = ({ const Value t64628[] = {K2_34258}; call(G.near6_2704, undefined, t64628, uint32_t(1)); }); Value tile2_34265 = ({ const Value t64629[] = {({ Value t64631 = G.TILE5_3531; element(t64631, ({ const Value t64630[] = {s2_34261, Value(3.0)}; call(G.mod2_3490, undefined, t64630, uint32_t(2)); })); })}; call(f3_34263, undefined, t64629, uint32_t(1)); }); Value wood5_34266 = ({ const Value t64632[] = {({ Value t64634 = G.WOOD4_3532; element(t64634, ({ const Value t64633[] = {add(s2_34261, Value(1.0)), Value(3.0)}; call(G.mod2_3490, undefined, t64633, uint32_t(2)); })); })}; call(f3_34263, undefined, t64632, uint32_t(1)); }); double w_34267 = 15.0;
(void)({ const Value t64635 = P15_34259; ({ const Value t64636[] = {Value((x_34260 - (w_34267 / 2.0))), Value(0.0), Value(w_34267), Value(3.4), ({ const Value t64637[] = {G.PLASTER4_3533}; call(f3_34263, undefined, t64637, uint32_t(1)); })}; invoke(t64635, NM(113), SITE(39772), t64636, uint32_t(5)); }); });
(void)({ const Value t64638[] = {K2_34258, P15_34259, Value((x_34260 - (w_34267 * 0.44))), Value(0.7), Value((w_34267 * 0.42)), Value(1.9), Value(6.0), s2_34261, wood5_34266}; call(G.shoji_3535, undefined, t64638, uint32_t(9)); });
(void)({ const Value t64639[] = {K2_34258, P15_34259, Value((x_34260 + (w_34267 * 0.04))), Value(0.7), Value((w_34267 * 0.26)), Value(1.9), Value(4.0), add(s2_34261, Value(1.0)), wood5_34266}; call(G.shoji_3535, undefined, t64639, uint32_t(9)); });
(void)({ const Value t64640 = P15_34259; ({ const Value t64641[] = {Value((x_34260 + (w_34267 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood5_34266}; invoke(t64640, NM(113), SITE(39773), t64641, uint32_t(5)); }); });
(void)({ const Value t64642 = P15_34259; ({ const Value t64643[] = {Value((x_34260 - (w_34267 / 2.0))), Value(0.0), Value(w_34267), Value(0.6), wood5_34266, Value(false)}; invoke(t64642, NM(113), SITE(39774), t64643, uint32_t(6)); }); });
(void)({ const Value t64644[] = {K2_34258, P15_34259, Value(x_34260), Value(w_34267), Value(3.3), Value(2.2), tile2_34265, made(SHAPE(635), {Value(1.3), TX(195), Value(false)})}; call(G.roof2_3445, undefined, t64644, uint32_t(8)); });
(void)({ const Value t64645 = P15_34259; ({ const Value t64646[] = {Value((x_34260 - (w_34267 * 0.27))), Value(4.9), Value((w_34267 * 0.54)), Value(1.7), ({ const Value t64647[] = {G.PLASTER4_3533}; call(f3_34263, undefined, t64647, uint32_t(1)); })}; invoke(t64645, NM(113), SITE(39775), t64646, uint32_t(5)); }); });
(void)({ const Value t64648[] = {K2_34258, P15_34259, Value((x_34260 - (w_34267 * 0.22))), Value(5.2), Value((w_34267 * 0.44)), Value(1.1), Value(6.0), add(s2_34261, Value(2.0)), wood5_34266}; call(G.shoji_3535, undefined, t64648, uint32_t(9)); });
(void)({ const Value t64649[] = {K2_34258, P15_34259, Value(x_34260), Value((w_34267 * 0.54)), Value(6.5), Value(2.4), tile2_34265, made(SHAPE(610), {Value(1.0)})}; call(G.roof2_3445, undefined, t64649, uint32_t(8)); });
(void)({ const Value t64650[] = {K2_34258, P15_34259, Value((x_34260 + (w_34267 * 0.72))), Value(6.0), add(s2_34261, Value(1.0))}; call(G.storehouse_3542, undefined, t64650, uint32_t(5)); });
(void)({ const Value t64651 = P15_34259; ({ const Value t64652[] = {Value(((x_34260 - w_34267) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t64653[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_34263, undefined, t64653, uint32_t(1)); })}; invoke(t64651, NM(113), SITE(39776), t64652, uint32_t(5)); }); });
(void)({ const Value t64654 = P15_34259; ({ const Value t64655[] = {Value(((x_34260 - w_34267) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t64656[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_34263, undefined, t64656, uint32_t(1)); })}; invoke(t64654, NM(113), SITE(39777), t64655, uint32_t(5)); }); });
(void)({ const Value t64657 = P15_34259; ({ const Value t64658[] = {listed({listed({Value(((x_34260 - w_34267) - 3.6)), Value(3.1)}), listed({Value(((x_34260 - w_34267) - 3.0)), Value(4.2)}), listed({Value(((x_34260 - w_34267) + 5.0)), Value(4.4)}), listed({Value(((x_34260 - w_34267) + 5.6)), Value(3.1)})}), ({ const Value t64659[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_34263, undefined, t64659, uint32_t(1)); })}; invoke(t64657, NM(275), SITE(39778), t64658, uint32_t(2)); }); });
(void)({ const Value t64660[] = {K2_34258, P15_34259, Value((x_34260 - (w_34267 * 0.56))), Value(4.4), TX(2487), ({ const Value t64661[] = {s2_34261, Value(6.0)}; call(G.mod2_3490, undefined, t64661, uint32_t(2)); })}; call(G.grow2_3477, undefined, t64660, uint32_t(6)); });
(void)({ const Value t64662[] = {K2_34258, P15_34259, Value((x_34260 + (w_34267 * 1.24))), Value(5.4), TX(2386), ({ const Value t64663[] = {add(s2_34261, Value(2.0)), Value(6.0)}; call(G.mod2_3490, undefined, t64663, uint32_t(2)); })}; call(G.grow2_3477, undefined, t64662, uint32_t(6)); });
if (truthy(({ const Value t64668 = ({ const bool t64667 = !equal(get(o_34262, NM(1757), SITE(39779)), Value(false)); !t64667 ? Value(t64667) : ({ const Value t64664 = G.WHEN_3429; ({ const Value t64665[] = {({ const Value t64666[] = {K2_34258}; call(G.dayOf2_3424, undefined, t64666, uint32_t(1)); })}; invoke(t64664, NM(1757), SITE(39780), t64665, uint32_t(1)); }); }); }); !truthy(t64668) ? t64668 : Value(less(f3927(5.0, s2_34261), Value(0.55), 0)); }))) {
(void)f3928(K2_34258, P15_34259, (x_34260 - (w_34267 * 0.8)), 11.0, s2_34261);
}
return undefined;
}
// bounds 109523
Value f3958(Value c2_34513, double W9_34514, double H6_34515, double least_34516) { if (missing(least_34516)) least_34516 = 24.0; 
Value d_34517 = ({ const Value t65250[] = {get(get(({ const Value t65251 = c2_34513; ({ const Value t65252[] = {Value(0.0), Value(0.0), Value(W9_34514), Value(H6_34515)}; invoke(t65251, NM(601), SITE(40103), t65252, uint32_t(4)); }); }), NM(596), SITE(40104)), NM(1761), SITE(40105))}; construct(global(NM(1762), SITE(40106)), t65250, uint32_t(1)); });
double x02_34518 = W9_34514; double x12_34519 = (-1.0); double y02_34520 = H6_34515; double y12_34521 = (-1.0);
{ double y_34522 = 0.0;
for (; (y_34522 < H6_34515); (y_34522 = (y_34522 + 1.0))) {
{ double x_34523 = 0.0; double i_34524 = (y_34522 * W9_34514);
for (; (x_34523 < W9_34514); (x_34523 = (x_34523 + 1.0)), (i_34524 = (i_34524 + 1.0))) {
if ((double(u32(num(element(d_34517, i_34524))) >> (u32(24.0) & 31)) > least_34516)) {
{
if (({ double t65255 = x_34523; (t65255 < x02_34518); })) {
(void)(x02_34518 = x_34523);
}
if (({ double t65256 = x_34523; (t65256 > x12_34519); })) {
(void)(x12_34519 = x_34523);
}
if (({ double t65257 = y_34522; (t65257 < y02_34520); })) {
(void)(y02_34520 = y_34522);
}
if (({ double t65258 = y_34522; (t65258 > y12_34521); })) {
(void)(y12_34521 = y_34522);
}
}
}
} }
} }
return ((x12_34519 < 0.0) ? null : listed({Value(x02_34518), Value(y02_34520), Value(x12_34519), Value(y12_34521)}));
}
// function 110576
Value w4117(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_35736 = c.fn->held_()[0];  Value e_35766 = c[0]; 
return ({ const Value t67283[] = {sc_35736, get(e_35766, NM(1157), SITE(41409))}; call(G.G__3761, undefined, t67283, uint32_t(2)); });
}
// marks3 111942
Value f4219(Value w_36362, Value a2_36363, Value b_36364) { Globals& G = *now_; 
Value l_36365 = Value(array());
for (Walk t68158((truthy(({ const Value t68161 = get(w_36362, NM(123), SITE(42044)); truthy(t68161) ? t68161 : get(get(w_36362, NM(79), SITE(42045)), NM(1025), SITE(42046)); })) ? G.NONE6_3841 : ({ const Value t68159 = w_36362; ({ const Value t68160[] = {Value((num(a2_36363) - 90.0)), add(b_36364, Value(90.0)), TX(48)}; invoke(t68159, NM(75), SITE(42043), t68160, uint32_t(3)); }); }))); t68158.next();) { Value t_36366 = t68158.now();
for (Walk t68162(listed({listed({get(t_36366, NM(78), SITE(42047)), Value(1.0)}), listed({get(t_36366, NM(76), SITE(42048)), Value((-1.0))})})); t68162.next();) { const Value t68163 = listOf(t68162.now()); Value m3_36367 = element(t68163, 0.0); Value dir_36368 = element(t68163, 1.0);
for (Walk t68164(listed({Value((-26.0)), Value((-G.RUN4_3837)), Value((-13.0)), Value((-8.0)), Value((-4.0)), Value((-0.01)), Value(0.01), Value(5.0), Value(11.0), Value(18.0)})); t68164.next();) { Value e_36369 = t68164.now();
(void)({ const Value t68165 = l_36365; ({ const Value t68166[] = {add(m3_36367, Value((num(dir_36368) * num(e_36369))))}; invoke(t68165, NM(2), SITE(42049), t68166, uint32_t(1)); }); });
}
}
}
return l_36365;
}
// function 112235
Value w4260(const Call& c) { (void)c;     Value u_36720 = c[0]; 
return u_36720;
}
// function 112327
Value w4269(const Call& c) { (void)c;     Value v_36810 = c[0]; 
return Value((num(v_36810) / 255.0));
}
// cut3 112486
Value f4294(Value s2_36972, Value p_36960) { Globals& G = *now_; 
Value lo_36973 = Value(1000000000.0); Value hi_36974 = Value((-1000000000.0));
{ double i_36975 = 0.0;
for (; ({ double t69162 = i_36975; less(Value(t69162), lengthOf(p_36960, SITE(42544)), 0); }); (i_36975 = (i_36975 + 1.0))) {
{
Value q2_36976 = element(p_36960, i_36975); Value r_36977 = element(p_36960, ({ double t69163 = (i_36975 + 1.0); Jmod(t69163, num(lengthOf(p_36960, SITE(42545)))); })); double d_36978 = ({ Value t69164 = element(r_36977, 0.0); (num(t69164) - num(element(q2_36976, 0.0))); });
if ((std::fabs(d_36978) < 0.000001)) {
{
if ((std::fabs((num(element(q2_36976, 0.0)) - num(s2_36972))) < 0.002)) {
{
(void)(lo_36973 = ({ const Value t69165[] = {lo_36973, element(q2_36976, 1.0), element(r_36977, 1.0)}; call(G.min10_3861, undefined, t69165, uint32_t(3)); }));
(void)(hi_36974 = ({ const Value t69166[] = {hi_36974, element(q2_36976, 1.0), element(r_36977, 1.0)}; call(G.max10_3862, undefined, t69166, uint32_t(3)); }));
}
}
continue;
}
}
double u_36979 = ((num(s2_36972) - num(element(q2_36976, 0.0))) / d_36978);
if (((u_36979 < (-0.000001)) || (u_36979 > (1.0 + 0.000001)))) {
continue;
}
Value o_36980 = ({ Value t69168 = element(q2_36976, 1.0); add(t69168, Value((({ Value t69167 = element(r_36977, 1.0); (num(t69167) - num(element(q2_36976, 1.0))); }) * u_36979))); });
(void)(lo_36973 = ({ const Value t69169[] = {lo_36973, o_36980}; call(G.min10_3861, undefined, t69169, uint32_t(2)); }));
(void)(hi_36974 = ({ const Value t69170[] = {hi_36974, o_36980}; call(G.max10_3862, undefined, t69170, uint32_t(2)); }));
}
} }
return (({ Value t69171 = hi_36974; less(t69171, lo_36973, 3); }) ? listed({lo_36973, hi_36974}) : null);
}
// function 112563
Value w4301(const Call& c) { (void)c;   const Value w_36893 = c.fn->held_()[0];  Value q2_37047 = c[0]; 
return listed({({ Value t69217 = element(q2_37047, 0.0); add(t69217, get(get(w_36893, NM(123), SITE(42559)), NM(78), SITE(42560))); }), Value((-num(element(q2_37047, 1.0))))});
}
// P15 112744
Value f4321(double x_37248, Value y_37249, Value at18_37235, Value f3_37245, Value p_37234) { 
return ({ const Value t69467[] = {f3_37245, Value(x_37248), add(get(p_37234, NM(221), SITE(42713)), y_37249)}; call(at18_37235, undefined, t69467, uint32_t(3)); });
}
// function 112755
Value w4322(const Call& c) { (void)c;   const double o_37236 = num(c.fn->held_()[0]); const Value R5_37255 = c.fn->held_()[1]; const double n3_37256 = num(c.fn->held_()[2]); const Value y_37257 = c.fn->held_()[3]; const Value at18_37235 = c.fn->held_()[4]; const Value f3_37245 = c.fn->held_()[5]; const Value p_37234 = c.fn->held_()[6];  Value __37259 = c[0]; Value i_37260 = c[1]; 
return ({ double t69468 = (o_37236 + (num(R5_37255) * std::cos((((num(add(i_37260, Value(0.5))) / n3_37256) * 2.0) * M_PI)))); f4321(t69468, add(y_37257, Value((num(R5_37255) * std::sin((((num(add(i_37260, Value(0.5))) / n3_37256) * 2.0) * M_PI))))), at18_37235, f3_37245, p_37234); });
}
// function 114710
Value w4355(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_37604 = c.fn->held_()[0]; const Value L5_37608 = c.fn->held_()[1]; const Value roofs_37610 = c.fn->held_()[2];  Value r_37618 = c[0]; Value i_37619 = c[1]; 
Value up6_37620 = ({ const Value t70279[] = {get(r_37618, NM(254), SITE(43249)), ({ Value t70280 = get(r_37618, NM(257), SITE(43250)); add(t70280, Value((0.16 * num(get(r_37618, NM(203), SITE(43251)))))); })}; call(G.span5_3954, undefined, t70279, uint32_t(2)); });
if (truthy(({ const Value t70295 = ({ const Value t70291 = ({ const Value t70289 = ({ const Value t70288 = ({ const Value t70287 = ({ const Value t70286 = ({ const Value t70285 = ({ const bool t70282 = (({ Value t70281 = get(r_37618, NM(13), SITE(43252)); less(t70281, Value((0.3 * num(get(r_37618, NM(488), SITE(43253))))), 0); }) && less(get(r_37618, NM(4), SITE(43254)), Value(5.0), 1)); !t70282 ? Value(t70282) : up6_37620; }); !truthy(t70285) ? t70285 : Value(({ double t70284 = ({ Value t70283 = element(up6_37620, 1.0); (num(t70283) - num(element(up6_37620, 0.0))); }); (t70284 > (0.985 * num(get(r_37618, NM(4), SITE(43255))))); })); }); truthy(t70286) ? t70286 : get(r_37618, NM(1028), SITE(43256)); }); truthy(t70287) ? t70287 : get(r_37618, NM(1355), SITE(43257)); }); truthy(t70288) ? t70288 : Value(less(get(r_37618, NM(4), SITE(43258)), Value(1.8), 0)); }); truthy(t70289) ? t70289 : Value(less(get(r_37618, NM(203), SITE(43259)), Value(0.7), 0)); }); truthy(t70291) ? t70291 : Value(({ Value t70290 = get(r_37618, NM(257), SITE(43260)); less(t70290, add(get(r_37618, NM(266), SITE(43261)), Value(1.3)), 0); })); }); truthy(t70295) ? t70295 : Value(({ Value t70294 = get(r_37618, NM(182), SITE(43262)); less(t70294, Value(((({ Value t70292 = get(r_37618, NM(203), SITE(43263)); less(t70292, get(r_37618, NM(4), SITE(43264)), 1); }) && ({ Value t70293 = get(r_37618, NM(13), SITE(43265)); less(t70293, Value((0.2 * num(get(r_37618, NM(488), SITE(43266))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean5_37621 = ({ Value t70296 = get(r_37618, NM(13), SITE(43267)); less(t70296, Value((num(get(r_37618, NM(488), SITE(43268))) * 0.985)), 0); }); bool flat12_37622 = (equal(lengthOf(get(r_37618, NM(254), SITE(43269)), SITE(43270)), Value(4.0)) && less(get(r_37618, NM(182), SITE(43271)), Value(0.97), 1)); Value told5_37623 = ({ Value t70298; t70298 = ({ const Value t70299 = get(notes_37604, NM(261), SITE(43272)); if (t70299.none()) goto L70297; ({ const Value t70300[] = {Value(function(w4356, "", 1, {r_37618}, 2))}; invoke(t70299, NM(56), SITE(43273), t70300, uint32_t(1)); }); }); L70297: t70298; });
Value best2_37624 = null; double d_37625 = 0.95;
if (((((lean5_37621 && ({ Value t70301 = get(r_37618, NM(203), SITE(43274)); less(t70301, Value((0.5 * num(get(r_37618, NM(4), SITE(43275))))), 1); })) && less(get(r_37618, NM(182), SITE(43276)), Value(0.7), 1)) && !truthy(({ const Value t70302[] = {r_37618}; call(G.taper2_3965, undefined, t70302, uint32_t(1)); }))) || ((({ Value t70303 = get(r_37618, NM(203), SITE(43277)); less(t70303, Value((1.6 * num(get(r_37618, NM(4), SITE(43278))))), 1); }) && ({ Value t70304 = get(r_37618, NM(13), SITE(43279)); less(t70304, Value((0.3 * num(get(r_37618, NM(488), SITE(43280))))), 1); })) && less(get(r_37618, NM(4), SITE(43281)), Value(6.0), 1)))) {
return undefined;
}
{ double e_37628 = Jmax(0.0, (num(i_37619) - 60.0));
for (; ({ double t70307 = e_37628; (t70307 < ({ Value t70306 = lengthOf(L5_37608, SITE(43282)); Jmin(num(t70306), num(add(i_37619, Value(7.0)))); })); }); (e_37628 = (e_37628 + 1.0))) {
{
Value q2_37629 = element(L5_37608, e_37628);
if (((equal(Value(e_37628), i_37619) || !f4354(q2_37629)) || less(get(q2_37629, NM(203), SITE(43283)), Value(1.5), 0))) {
continue;
}
Value g_37630 = ({ const Value t70308[] = {Value(({ Value t70309 = get(q2_37629, NM(258), SITE(43284)); (num(t70309) - num(get(r_37618, NM(257), SITE(43285)))); }))}; call(G.abs10_3952, undefined, t70308, uint32_t(1)); });
if (((((lean5_37621 && ({ Value t70310 = get(r_37618, NM(13), SITE(43286)); less(t70310, Value((0.3 * num(get(r_37618, NM(488), SITE(43287))))), 0); })) && less(lengthOf(get(r_37618, NM(254), SITE(43288)), SITE(43289)), Value(6.0), 0)) && less(get(r_37618, NM(4), SITE(43290)), Value(3.5), 1)) && less(({ const Value t70311[] = {get(q2_37629, NM(160), SITE(43291)), get(r_37618, NM(160), SITE(43292))}; call(G.far4_3958, undefined, t70311, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t70312 = get(r_37618, NM(978), SITE(43293)); equal(t70312, ({ 0.0; undefined; })); })) {
(void)({ const Value t70314 = ({ const Value t70313[] = {r_37618}; call(G.curled_3963, undefined, t70313, uint32_t(1)); }); set(r_37618, NM(978), t70314, SITE(43294)); t70314; });
}
if (truthy(({ const Value t70325 = ({ const Value t70321 = ({ const Value t70320 = ({ const Value t70318 = ({ const Value t70317 = ({ const Value t70316 = ({ const Value t70315 = get(r_37618, NM(978), SITE(43295)); !truthy(t70315) ? t70315 : Value(lean5_37621); }); !truthy(t70316) ? t70316 : Value(less(get(q2_37629, NM(4), SITE(43296)), Value(4.5), 1)); }); !truthy(t70317) ? t70317 : Value(less(get(q2_37629, NM(257), SITE(43297)), Value(1.35), 0)); }); !truthy(t70318) ? t70318 : Value(less(get(q2_37629, NM(182), SITE(43298)), Value(0.9), 1)); }); !truthy(t70320) ? t70320 : Value(less(({ const Value t70319[] = {get(q2_37629, NM(160), SITE(43299)), get(r_37618, NM(160), SITE(43300))}; call(G.far4_3958, undefined, t70319, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t70321) ? t70321 : Value(less(g_37630, Value(d_37625), 2)); }); !truthy(t70325) ? t70325 : Value(({ Value t70324 = ({ const Value t70322[] = {get(q2_37629, NM(255), SITE(43301)), get(q2_37629, NM(256), SITE(43302)), get(r_37618, NM(255), SITE(43303)), get(r_37618, NM(256), SITE(43304))}; call(G.cross4_3961, undefined, t70322, uint32_t(4)); }); less(t70324, Value((0.85 * ({ Value t70323 = get(q2_37629, NM(4), SITE(43305)); Jmax(num(t70323), num(get(r_37618, NM(4), SITE(43306)))); }))), 1); })); }))) {
{
(void)({ const double t70326 = 1.0; set(r_37618, NM(1829), Value(t70326), SITE(43307)); t70326; });
(void)(best2_37624 = null);
break;
}
}
if (((less(g_37630, Value(d_37625), 1) || ({ Value t70329 = ({ const Value t70327[] = {get(q2_37629, NM(255), SITE(43308)), get(q2_37629, NM(256), SITE(43309)), get(r_37618, NM(255), SITE(43310)), get(r_37618, NM(256), SITE(43311))}; call(G.cross4_3961, undefined, t70327, uint32_t(4)); }); less(t70329, Value((0.72 * ({ Value t70328 = get(q2_37629, NM(4), SITE(43312)); Jmax(num(t70328), num(get(r_37618, NM(4), SITE(43313)))); }))), 0); })) || ({ Value t70330 = get(q2_37629, NM(258), SITE(43314)); less(t70330, Value((num(get(r_37618, NM(258), SITE(43315))) - 0.4)), 1); }))) {
continue;
}
if ((flat12_37622 && ((less(({ const Value t70331[] = {get(q2_37629, NM(160), SITE(43316)), get(r_37618, NM(160), SITE(43317))}; call(G.far4_3958, undefined, t70331, uint32_t(2)); }), Value(26.0), 0) || less(get(r_37618, NM(203), SITE(43318)), Value(1.1), 0)) || ({ Value t70332 = get(r_37618, NM(203), SITE(43319)); less(t70332, Value((num(get(q2_37629, NM(4), SITE(43320))) * 0.5)), 1); })))) {
continue;
}
if ((!lean5_37621 && !flat12_37622)) {
continue;
}
if (truthy(({ const Value t70336 = ({ const Value t70334 = told5_37623; !truthy(t70334) ? t70334 : Value((flat12_37622 || less(({ const Value t70333[] = {get(q2_37629, NM(160), SITE(43321)), get(r_37618, NM(160), SITE(43322))}; call(G.far4_3958, undefined, t70333, uint32_t(2)); }), Value(34.0), 0))); }); !truthy(t70336) ? t70336 : Value(less(({ const Value t70335[] = {L5_37608, r_37618}; call(G.lit32_3962, undefined, t70335, uint32_t(2)); }), Value(4.0), 0)); }))) {
{
(void)({ const double t70337 = 1.0; set(r_37618, NM(1823), Value(t70337), SITE(43323)); t70337; });
(void)(best2_37624 = null);
break;
}
}
(void)(d_37625 = (num(g_37630) - (less(Value(e_37628), i_37619, 0) ? 0.05 : 0.0)));
(void)(best2_37624 = q2_37629);
}
} }
if (truthy(({ const Value t70340 = best2_37624; !truthy(t70340) ? t70340 : Value(!truthy(({ const Value t70338 = roofs_37610; ({ const Value t70339[] = {best2_37624}; invoke(t70338, NM(58), SITE(43324), t70339, uint32_t(1)); }); }))); }))) {
{
Value n3_37631 = lengthOf(({ const Value t70341 = L5_37608; ({ const Value t70342[] = {Value(function(w4357, "", 1, {r_37618}, 2))}; invoke(t70341, NM(53), SITE(43325), t70342, uint32_t(1)); }); }), SITE(43326));
if ((flat12_37622 && less(n3_37631, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t70343 = roofs_37610; ({ const Value t70344[] = {best2_37624, r_37618}; invoke(t70343, NM(200), SITE(43327), t70344, uint32_t(2)); }); });
(void)({ const Value t70345 = best2_37624; set(r_37618, NM(1822), t70345, SITE(43328)); t70345; });
}
}
return undefined;
}
// order 115040
Value f4381(Value l_37744) { Globals& G = *now_; 
Value g_37745 = ({ const Value t70623 = l_37744; ({ const Value t70624[] = {Value(function(w4382, "", 1, {}, 2))}; invoke(t70623, NM(53), SITE(43704), t70624, uint32_t(1)); }); });
{ double i_37749 = (num(lengthOf(g_37745, SITE(43705))) - 1.0);
for (; (i_37749 >= 0.0); (i_37749 = (i_37749 - 1.0))) {
{
Value s2_37750 = element(g_37745, i_37749);
double b_37751 = 0.0;
{ double e_37752 = (i_37749 + 1.0);
for (; ({ double t70627 = e_37752; less(Value(t70627), lengthOf(g_37745, SITE(43706)), 0); }); (e_37752 = (e_37752 + 1.0))) {
{
Value q2_37753 = element(g_37745, e_37752); Value c2_37754 = ({ const Value t70628[] = {get(s2_37750, NM(255), SITE(43707)), get(s2_37750, NM(256), SITE(43708)), get(q2_37753, NM(255), SITE(43709)), get(q2_37753, NM(256), SITE(43710))}; call(G.cross4_3961, undefined, t70628, uint32_t(4)); });
if (less(c2_37754, Value(0.2), 2)) {
continue;
}
if ((less(c2_37754, Value((0.8 * ({ Value t70629 = get(s2_37750, NM(4), SITE(43711)); Jmin(num(t70629), num(get(q2_37753, NM(4), SITE(43712)))); }))), 1) && (((equal(get(q2_37753, NM(57), SITE(43713)), TX(1999)) && ({ Value t70630 = get(s2_37750, NM(203), SITE(43714)); less(t70630, Value((0.5 * num(get(q2_37753, NM(203), SITE(43715))))), 0); })) && ({ Value t70631 = get(s2_37750, NM(4), SITE(43716)); less(t70631, Value((num(get(q2_37753, NM(4), SITE(43717))) * 0.7)), 1); })) || ((equal(get(s2_37750, NM(57), SITE(43718)), TX(1999)) && ({ Value t70632 = get(q2_37753, NM(203), SITE(43719)); less(t70632, Value((0.5 * num(get(s2_37750, NM(203), SITE(43720))))), 0); })) && ({ Value t70633 = get(q2_37753, NM(4), SITE(43721)); less(t70633, Value((num(get(s2_37750, NM(4), SITE(43722))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_37753, NM(57), SITE(43723)), TX(1999))) {
{
(void)({ const double t70635 = ({ Value t70634 = get(s2_37750, NM(1035), SITE(43724)); Jmax(num(t70634), (num(get(q2_37753, NM(1035), SITE(43725))) * 0.8)); }); set(s2_37750, NM(1035), Value(t70635), SITE(43726)); t70635; });
(void)(b_37751 = ({ double t70638 = b_37751; Jmax(t70638, num(({ Value t70637 = get(q2_37753, NM(127), SITE(43727)); add(t70637, Value((({ Value t70636 = get(q2_37753, NM(1035), SITE(43728)); (num(t70636) - num(get(s2_37750, NM(1035), SITE(43729)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t70640 = ({ Value t70639 = get(q2_37753, NM(1035), SITE(43730)); Jmax(num(t70639), (num(get(s2_37750, NM(1035), SITE(43731))) * 0.8)); }); set(q2_37753, NM(1035), Value(t70640), SITE(43732)); t70640; });
(void)(b_37751 = ({ double t70643 = b_37751; Jmax(t70643, num(({ Value t70642 = get(q2_37753, NM(127), SITE(43733)); add(t70642, Value((({ Value t70641 = get(q2_37753, NM(1035), SITE(43734)); (num(t70641) - num(get(s2_37750, NM(1035), SITE(43735)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_37754, Value((0.45 * num(get(s2_37750, NM(4), SITE(43736))))), 1) && !(({ Value t70644 = get(q2_37753, NM(203), SITE(43737)); less(t70644, Value((0.55 * num(get(s2_37750, NM(203), SITE(43738))))), 0); }) && ({ Value t70645 = get(q2_37753, NM(4), SITE(43739)); less(t70645, Value((0.5 * num(get(s2_37750, NM(4), SITE(43740))))), 0); })))) {
(void)(b_37751 = ({ double t70647 = b_37751; Jmax(t70647, num(add(({ Value t70646 = get(q2_37753, NM(127), SITE(43741)); add(t70646, get(q2_37753, NM(1035), SITE(43742))); }), Value(0.8)))); }));
} else {
if (((({ Value t70648 = get(q2_37753, NM(4), SITE(43743)); less(t70648, Value((0.6 * num(get(s2_37750, NM(4), SITE(43744))))), 0); }) && less(c2_37754, Value((0.8 * num(get(q2_37753, NM(4), SITE(43745))))), 1)) && ({ Value t70649 = get(q2_37753, NM(203), SITE(43746)); less(t70649, Value((0.8 * num(get(s2_37750, NM(203), SITE(43747))))), 0); }))) {
(void)({ const Value t70650 = s2_37750; set(q2_37753, NM(442), t70650, SITE(43748)); t70650; });
}
}
}
} }
(void)({ const double t70651 = b_37751; set(s2_37750, NM(127), Value(t70651), SITE(43749)); t70651; });
}
} }
for (Walk t70652(g_37745); t70652.next();) { Value q2_37755 = t70652.now();
if (truthy(({ const Value t70653 = get(q2_37755, NM(442), SITE(43750)); !truthy(t70653) ? t70653 : Value(equal(get(q2_37755, NM(127), SITE(43751)), Value(0.0))); }))) {
{
(void)({ const double t70655 = ({ Value t70654 = get(q2_37755, NM(1035), SITE(43752)); Jmin(num(t70654), (less(get(q2_37755, NM(203), SITE(43754)), Value(14.0), 1) ? Jmax(1.8, num(get(q2_37755, NM(4), SITE(43753)))) : 1.8)); }); set(q2_37755, NM(1035), Value(t70655), SITE(43755)); t70655; });
(void)({ const double t70657 = ({ Value t70656 = get(get(q2_37755, NM(442), SITE(43756)), NM(127), SITE(43757)); (num(t70656) - num(get(q2_37755, NM(1035), SITE(43758)))); }); set(q2_37755, NM(127), Value(t70657), SITE(43759)); t70657; });
}
}
}
double base11_37746 = num(({ const Value t70658 = global(NM(14), SITE(43760)); ({ Arr* t70659 = array(2); t70659->push(Value(0.0)); spread(t70659, ({ const Value t70660 = g_37745; ({ const Value t70661[] = {Value(function(w4383, "", 1, {}, 2))}; invoke(t70660, NM(16), SITE(43761), t70661, uint32_t(1)); }); })); const Value t70659r = invoke(t70658, NM(252), SITE(43762), t70659->a, uint32_t(t70659->n)); keep(t70659); t70659r; }); }));
for (Walk t70662(g_37745); t70662.next();) { Value s2_37757 = t70662.now();
(void)({ const Value t70663 = s2_37757; const Value t70665 = get(t70663, NM(127), SITE(43763)); const double t70666 = (num(t70665) - base11_37746); set(t70663, NM(127), Value(t70666), SITE(43764)); t70666; });
}

for (Walk t70667(l_37744); t70667.next();) { Value s2_37761 = t70667.now();
if (equal(get(s2_37761, NM(1825), SITE(43765)), TX(2519))) {
(void)f4384(s2_37761);
}
}
for (Walk t70668(l_37744); t70668.next();) { Value s2_37762 = t70668.now();
if (equal(get(s2_37762, NM(1825), SITE(43766)), TX(2518))) {
{
Value u_37763 = ({ const Value t70669 = g_37745; ({ const Value t70670[] = {Value(function(w4385, "", 1, {s2_37762}, 2))}; invoke(t70669, NM(381), SITE(43767), t70670, uint32_t(1)); }); });
(void)({ const double t70671 = (truthy(u_37763) ? (num(get(u_37763, NM(127), SITE(43768))) - 0.5) : 0.0); set(s2_37762, NM(127), Value(t70671), SITE(43769)); t70671; });
}
}
}
return undefined;
}
// w 115270
Value f4420(Value x_37923, double ha_37913, double hb_37914, Value a2_37911, Value b_37912) { Globals& G = *now_; 
return ({ const Value t71039[] = {Value(ha_37913), Value(hb_37914), ({ const Value t71040[] = {Value(({ double t71041 = (num(x_37923) - num(a2_37911)); (t71041 / (num(b_37912) - num(a2_37911))); }))}; call(G.clamp4_260, undefined, t71040, uint32_t(1)); })}; call(G.mix3_261, undefined, t71039, uint32_t(3)); });
}
// round14 115290
Value w4425(const Call& c) { Globals& G = *now_; (void)c;   Box* B13_37841 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_37842 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_37810 = c.fn->held_()[2]; const Value U2_37819 = c.fn->held_()[3]; const Value card5_37808 = c.fn->held_()[4]; const Value V5_37811 = c.fn->held_()[5]; Box* at18_37835 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W9_37817 = num(c.fn->held_()[7]); const double T6_37818 = num(c.fn->held_()[8]); Box* ex_37836 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_37837 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_37947 = c[0]; Value q2_37948 = c[1]; Value tube8_37949 = c[2]; 
double xs_37950 = (num(({ Value t71045 = get(q2_37948, NM(255), SITE(44067)); add(t71045, get(q2_37948, NM(256), SITE(44068))); })) / 2.0); Value z_37951 = add(B13_37841->v, Value((num(D10_37842->v) / 2.0))); double N9_37952 = (less(get(q2_37948, NM(4), SITE(44070)), Value(2.5), 0) ? 8.0 : (less(get(q2_37948, NM(4), SITE(44069)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_37953 = (truthy(get(q2_37948, NM(15), SITE(44072))) ? (less(get(q2_37948, NM(4), SITE(44071)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_37954 = ({ const Value t71057 = ({ const Value t71055 = ({ Arr* t71046 = array(1); spread(t71046, ({ const Value t71047[] = {({ const Value t71053 = ({ Arr* t71048 = array(2); spread(t71048, ({ const Value t71049 = p_37947; ({ const Value t71050[] = {Value(function(w4426, "", 1, {}, 2))}; invoke(t71049, NM(16), SITE(44073), t71050, uint32_t(1)); }); })); spread(t71048, ({ const Value t71051 = global(NM(175), SITE(44074)); ({ const Value t71052[] = {made(SHAPE(12), {Value((nl_37953 + 1.0))}), Value(function(w4427, "", 2, {q2_37948, Value(nl_37953)}, 2))}; invoke(t71051, NM(131), SITE(44075), t71052, uint32_t(2)); }); })); Value{t71048}; }); ({ const Value t71054[] = {Value(function(w4428, "", 1, {}, 2))}; invoke(t71053, NM(16), SITE(44076), t71054, uint32_t(1)); }); })}; construct(global(NM(492), SITE(44077)), t71047, uint32_t(1)); })); Value{t71046}; }); ({ const Value t71056[] = {Value(function(w4429, "", 2, {}, 2))}; invoke(t71055, NM(68), SITE(44078), t71056, uint32_t(1)); }); }); ({ const Value t71058[] = {Value(function(w4430, "", 3, {q2_37948}, 2))}; invoke(t71057, NM(53), SITE(44079), t71058, uint32_t(1)); }); }); Value lv_37956 = ({ const Value t71059 = ys_37954; ({ const Value t71060[] = {Value(function(w4432, "", 1, {p_37947, q2_37948}, 2))}; invoke(t71059, NM(16), SITE(44080), t71060, uint32_t(1)); }); });
Value c2_37957 = ({ const Value t71064 = get(q2_37948, NM(160), SITE(44081)); truthy(t71064) ? t71064 : ({ const Value t71061 = tone3_37810; ({ const Value t71062[] = {Value((xs_37950 - (0.1 * num(get(q2_37948, NM(4), SITE(44082)))))), ({ Value t71063 = get(q2_37948, NM(257), SITE(44083)); add(t71063, Value((0.4 * num(get(q2_37948, NM(203), SITE(44084)))))); })}; invoke(t71061, NM(1090), SITE(44085), t71062, uint32_t(2)); }); }); });

{ double k_37981 = 0.0;
for (; ({ double t71066 = (k_37981 + 1.0); less(Value(t71066), lengthOf(lv_37956, SITE(44086)), 0); }); (k_37981 = (k_37981 + 1.0))) {
{
const Value t71067 = listOf(element(lv_37956, k_37981)); Value ya_37982 = element(t71067, 0.0); Value a2_37983 = element(t71067, 1.0); const Value t71068 = listOf(element(lv_37956, (k_37981 + 1.0))); Value yb_37984 = element(t71068, 0.0); Value b_37985 = element(t71068, 1.0); double sl_37986 = ({ double t71069 = (num(a2_37983) - num(b_37985)); (t71069 / Jmax(0.05, (num(yb_37984) - num(ya_37982)))); });
{ double e_37987 = 0.0;
for (; (e_37987 < N9_37952); (e_37987 = (e_37987 + 1.0))) {
{
double t0_37988 = ((e_37987 / N9_37952) * 6.2832); double t1_37989 = (((e_37987 + 1.0) / N9_37952) * 6.2832); Value l_37991 = listed({listed({Value(t0_37988), a2_37983, ya_37982}), listed({Value(t1_37989), a2_37983, ya_37982}), listed({Value(t1_37989), b_37985, yb_37984}), listed({Value(t0_37988), a2_37983, ya_37982}), listed({Value(t1_37989), b_37985, yb_37984}), listed({Value(t0_37988), b_37985, yb_37984})});
for (Walk t71071(l_37991); t71071.next();) { const Value t71072 = listOf(t71071.now()); Value t_37993 = element(t71072, 0.0); Value w2_37994 = element(t71072, 1.0); Value y2_37995 = element(t71072, 2.0);
{
Value q3_37996 = f4433(t_37993, Jmin(num(get(card5_37808, NM(258), SITE(44087))), num(y2_37995)), w2_37994, U2_37819, xs_37950, tube8_37949, card5_37808, W9_37817, T6_37818);
(void)({ const Value t71073 = V5_37811; ({ const Value t71074[] = {({ Arr* t71075 = array(1); spread(t71075, f4434(t_37993, w2_37994, y2_37995, xs_37950, z_37951)); const Value t71075r = call(at18_37835->v, undefined, t71075->a, uint32_t(t71075->n)); keep(t71075); t71075r; }), q3_37996, c2_37957, Value(((less(element(q3_37996, 0.0), Value(0.0), 0) || less(element(q3_37996, 0.0), Value(1.0), 1)) ? G.PLAIN6_3982 : G.SKIN7_3979)), f4435(t_37993, sl_37986, ex_37836, eb_37837)}; invoke(t71073, NM(486), SITE(44088), t71074, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t71076 = listOf(element(lv_37956, (num(lengthOf(lv_37956, SITE(44089))) - 1.0))); Value y_37960 = element(t71076, 0.0); Value w_37961 = element(t71076, 1.0);
if (less(w_37961, Value(0.25), 1)) {
{ double e_37997 = 0.0;
for (; (e_37997 < N9_37952); (e_37997 = (e_37997 + 1.0))) {
(void)({ Value t71080 = listed({listed({Value(xs_37950), y_37960, z_37951}), f4434(Value(((e_37997 / N9_37952) * 6.2832)), w_37961, y_37960, xs_37950, z_37951), f4434(Value((((e_37997 + 1.0) / N9_37952) * 6.2832)), w_37961, y_37960, xs_37950, z_37951)}); double t71081 = G.PLAIN6_3982; Value t71082 = ({ const Value t71079 = get(tone3_37810, NM(273), SITE(44090)); truthy(t71079) ? t71079 : ({ const Value t71078[] = {c2_37957, Value(0.85)}; call(G.dark3_3985, undefined, t71078, uint32_t(2)); }); }); f4439(t71080, t71081, t71082, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_37811, at18_37835); });
} }
}
return undefined;
}
// at_ 115291
double f4431(Value y2_37971, Value p_37947, Value q2_37948) { Globals& G = *now_; 
Value g_37972 = ({ const Value t71087[] = {p_37947, ({ const Value t71088[] = {y2_37971, add(get(q2_37948, NM(257), SITE(44096)), Value(0.02)), Value((num(get(q2_37948, NM(258), SITE(44097))) - 0.02))}; call(G.clamp4_260, undefined, t71088, uint32_t(3)); })}; call(G.span5_3954, undefined, t71087, uint32_t(2)); });
return (truthy(g_37972) ? (({ Value t71089 = element(g_37972, 1.0); (num(t71089) - num(element(g_37972, 0.0))); }) / 2.0) : 0.0);
}
// back6 115425
Value f4458(Value x_38120, Value sx_38121, Value n3_38122, Value col2_38123, double high4_38124, Value s2_37829, Value f3_37807, Box* B13_37841, Box* D10_37842, Value tone3_37810, Value V5_37811, Box* at18_37835) { Globals& G = *now_; 
Value d_38128 = add(B13_37841->v, Value((num(D10_37842->v) * (0.5 + (0.25 * num(f4459(1.0, s2_37829, sx_38121))))))); Value y_38129 = get(s2_37829, NM(257), SITE(44170)); double top3_38130 = ({ Value t71187 = get(s2_37829, NM(258), SITE(44171)); Jmin(Jmin(num(t71187), num(add(y_38129, get(s2_37829, NM(203), SITE(44172))))), high4_38124); });
(void)({ Value t71189 = add(B13_37841->v, D10_37842->v); Value t71190 = add(y_38129, Value(0.45)); f4462(B13_37841->v, t71189, y_38129, t71190, ({ const Value t71188[] = {col2_38123, Value(0.7)}; call(G.dark3_3985, undefined, t71188, uint32_t(2)); }), MISSING, x_38120, sx_38121, n3_38122, f3_37807, V5_37811, at18_37835); });
(void)({ Value t71192 = add(B13_37841->v, D10_37842->v); f4462(B13_37841->v, t71192, Value((top3_38130 - 0.28)), Value(top3_38130), ({ const Value t71191[] = {col2_38123, Value(0.82)}; call(G.dark3_3985, undefined, t71191, uint32_t(2)); }), MISSING, x_38120, sx_38121, n3_38122, f3_37807, V5_37811, at18_37835); });
(void)({ double t71194 = (num(d_38128) - 0.62); Value t71195 = add(d_38128, Value(0.62)); Value t71196 = add(y_38129, Value(2.2)); f4462(Value(t71194), t71195, y_38129, t71196, ({ const Value t71193[] = {col2_38123, Value(0.55)}; call(G.dark3_3985, undefined, t71193, uint32_t(2)); }), 2.0, x_38120, sx_38121, n3_38122, f3_37807, V5_37811, at18_37835); });
(void)({ double t71202 = (num(d_38128) - 0.5); Value t71203 = add(d_38128, Value(0.5)); Value t71204 = add(y_38129, Value(2.1)); f4462(Value(t71202), t71203, y_38129, t71204, ({ const Value t71201 = ({ Value t71198; t71198 = ({ const Value t71199 = get(tone3_37810, NM(1034), SITE(44173)); if (t71199.none()) goto L71197; element(t71199, (less(f4459(2.0, s2_37829, sx_38121), Value(0.5), 0) ? 0.0 : 1.0)); }); L71197: t71198; }); truthy(t71201) ? t71201 : ({ const Value t71200[] = {col2_38123, Value(0.7)}; call(G.dark3_3985, undefined, t71200, uint32_t(2)); }); }), 3.0, x_38120, sx_38121, n3_38122, f3_37807, V5_37811, at18_37835); });
Value e2_38131 = add(B13_37841->v, Value((num(D10_37842->v) * (0.16 + (0.14 * num(f4459(3.0, s2_37829, sx_38121)))))));
if (!truthy(({ Value t71206; t71206 = ({ const Value t71207 = get(f3_37807, NM(542), SITE(44174)); if (t71207.none()) goto L71205; ({ const Value t71208[] = {Value(function(w4463, "", 1, {x_38120, y_38129, e2_38131}, 2))}; invoke(t71207, NM(56), SITE(44175), t71208, uint32_t(1)); }); }); L71205: t71206; }))) {
(void)({ Value t71211 = add(e2_38131, Value(1.2)); Value t71212 = add(y_38129, Value(1.75)); Value t71213 = add(y_38129, Value(2.35)); f4462(e2_38131, t71211, t71212, t71213, ({ const Value t71209[] = {({ const Value t71210 = get(tone3_37810, NM(1066), SITE(44176)); truthy(t71210) ? t71210 : col2_38123; }), Value(0.38)}; call(G.dark3_3985, undefined, t71209, uint32_t(2)); }), 1.0, x_38120, sx_38121, n3_38122, f3_37807, V5_37811, at18_37835); });
}
return undefined;
}
// plate6 116150
Value f4562(double i_38753, double n3_38754, Value wide4_38755, Value x_38726, double X_38727, double s2_38732, Value Y_38728) { 
(void)({ const Value t72112 = TX(2539); set(x_38726, NM(27), t72112, SITE(44976)); t72112; });
(void)({ const Value t72113 = x_38726; invoke(t72113, NM(180), SITE(44977), nullptr, uint32_t(0)); });
(void)({ const Value t72114 = x_38726; ({ const Value t72115[] = {Value(((X_38727 - num(wide4_38755)) - 13.0)), Value((num(f4560(Value(i_38753), Y_38728, s2_38732)) - 10.0)), add(wide4_38755, Value(11.0)), Value(((s2_38732 * (n3_38754 - 1.0)) + 20.0)), Value(5.0)}; invoke(t72114, NM(1613), SITE(44978), t72115, uint32_t(5)); }); });
(void)({ const Value t72116 = x_38726; invoke(t72116, NM(182), SITE(44979), nullptr, uint32_t(0)); });
return undefined;
}
// crew 116240
Value f4565(Value c2_38773, double m3_38774, Value H6_38775, Value tone3_38776) { Globals& G = *now_; if (missing(tone3_38776)) tone3_38776 = Value(function(w4566, "tone3", 1, {}, 2)); 
Value P15_38778 = get(H6_38775, NM(832), SITE(45007));
if (!truthy(P15_38778)) {
return undefined;
}
double w_38779 = (1.5 / m3_38774); double st6_38780 = (truthy(get(H6_38775, NM(142), SITE(45009))) ? std::sin(num(get(H6_38775, NM(142), SITE(45008)))) : 0.0); double up6_38781 = (0.02 * std::fabs(st6_38780));
(void)({ const Value t72155 = c2_38773; invoke(t72155, NM(35), SITE(45010), nullptr, uint32_t(0)); });
(void)({ const Value t72156 = c2_38773; ({ const Value t72157[] = {Value(m3_38774), Value((-m3_38774))}; invoke(t72156, NM(176), SITE(45011), t72157, uint32_t(2)); }); });
(void)({ const Value t72159 = ({ const Value t72158 = TX(91); set(c2_38773, NM(177), t72158, SITE(45012)); t72158; }); set(c2_38773, NM(178), t72159, SITE(45013)); t72159; });

for (Walk t72160(listed({Value((-1.0)), Value(1.0)})); t72160.next();) { Value s2_38791 = t72160.now();
{
double l_38792 = (Jmax(0.0, (num(s2_38791) * st6_38780)) * 0.1);
(void)({ Value t72162 = listed({listed({Value((num(s2_38791) * 0.085)), Value((0.9 + up6_38781))}), listed({Value((num(s2_38791) * 0.11)), Value((0.48 + l_38792))}), listed({Value((num(s2_38791) * 0.125)), Value((0.07 + l_38792))})}); f4567(t72162, 0.135, ({ const Value t72161[] = {G.LEGS7_4010}; call(tone3_38776, undefined, t72161, uint32_t(1)); }), tone3_38776, w_38779, c2_38773); });
(void)({ Value t72164 = listed({listed({Value((num(s2_38791) * 0.125)), Value((0.045 + l_38792))}), listed({Value((num(s2_38791) * 0.16)), Value((0.035 + l_38792))})}); f4567(t72164, 0.085, ({ const Value t72163[] = {TX(2547)}; call(tone3_38776, undefined, t72163, uint32_t(1)); }), tone3_38776, w_38779, c2_38773); });
}
}
double y_38783 = (1.42 + up6_38781);
(void)({ const Value t72165 = c2_38773; invoke(t72165, NM(180), SITE(45014), nullptr, uint32_t(0)); });
(void)({ const Value t72166 = c2_38773; ({ const Value t72167[] = {Value((-0.21)), Value(y_38783)}; invoke(t72166, NM(187), SITE(45015), t72167, uint32_t(2)); }); });
(void)({ const Value t72168 = c2_38773; ({ const Value t72169[] = {Value(0.0), Value((y_38783 + 0.07)), Value(0.21), Value(y_38783)}; invoke(t72168, NM(243), SITE(45016), t72169, uint32_t(4)); }); });
(void)({ const Value t72170 = c2_38773; ({ const Value t72171[] = {Value(0.165), Value((0.88 + up6_38781))}; invoke(t72170, NM(186), SITE(45017), t72171, uint32_t(2)); }); });
(void)({ const Value t72172 = c2_38773; ({ const Value t72173[] = {Value((-0.165)), Value((0.88 + up6_38781))}; invoke(t72172, NM(186), SITE(45018), t72173, uint32_t(2)); }); });
(void)({ const Value t72174 = c2_38773; invoke(t72174, NM(185), SITE(45019), nullptr, uint32_t(0)); });
(void)({ const Value t72176 = ({ const Value t72175[] = {G.SHIRT2_4008}; call(tone3_38776, undefined, t72175, uint32_t(1)); }); set(c2_38773, NM(27), t72176, SITE(45020)); t72176; });
(void)({ const Value t72178 = ({ const Value t72177[] = {G.DARK10_4012}; call(tone3_38776, undefined, t72177, uint32_t(1)); }); set(c2_38773, NM(179), t72178, SITE(45021)); t72178; });
(void)({ const double t72179 = w_38779; set(c2_38773, NM(183), Value(t72179), SITE(45022)); t72179; });
(void)({ const Value t72180 = c2_38773; invoke(t72180, NM(184), SITE(45023), nullptr, uint32_t(0)); });
(void)({ const Value t72181 = c2_38773; invoke(t72181, NM(182), SITE(45024), nullptr, uint32_t(0)); });
(void)({ const Value t72183 = ({ const Value t72182[] = {G.BAND2_4009}; call(tone3_38776, undefined, t72182, uint32_t(1)); }); set(c2_38773, NM(27), t72183, SITE(45025)); t72183; });
(void)({ const Value t72184 = c2_38773; ({ const Value t72185[] = {Value((-0.172)), Value((1.02 + up6_38781)), Value(0.344), Value(0.05)}; invoke(t72184, NM(46), SITE(45026), t72185, uint32_t(4)); }); });
for (Walk t72186(listed({Value((-1.0)), Value(1.0)})); t72186.next();) { Value s2_38793 = t72186.now();
(void)({ const Value t72187 = c2_38773; ({ const Value t72188[] = {Value(((num(s2_38793) * 0.115) - 0.022)), Value((1.07 + up6_38781)), Value(0.044), Value(0.36)}; invoke(t72187, NM(46), SITE(45027), t72188, uint32_t(4)); }); });
}
(void)({ const Value t72190 = ({ const Value t72189[] = {G.SKIN8_4011}; call(tone3_38776, undefined, t72189, uint32_t(1)); }); set(c2_38773, NM(27), t72190, SITE(45028)); t72190; });
(void)({ const Value t72191 = c2_38773; ({ const Value t72192[] = {Value((-0.045)), Value(y_38783), Value(0.09), Value(0.12)}; invoke(t72191, NM(46), SITE(45029), t72192, uint32_t(4)); }); });
(void)({ const Value t72193 = c2_38773; invoke(t72193, NM(180), SITE(45030), nullptr, uint32_t(0)); });
(void)({ const Value t72194 = c2_38773; ({ const Value t72195[] = {Value(0.0), Value((1.62 + up6_38781)), Value(0.088), Value(0.115), Value(0.0), Value(0.0), Value(G.TAU55_3999)}; invoke(t72194, NM(181), SITE(45031), t72195, uint32_t(7)); }); });
(void)({ const Value t72196 = c2_38773; invoke(t72196, NM(184), SITE(45032), nullptr, uint32_t(0)); });
(void)({ const Value t72197 = c2_38773; invoke(t72197, NM(182), SITE(45033), nullptr, uint32_t(0)); });
(void)({ const Value t72198 = c2_38773; invoke(t72198, NM(180), SITE(45034), nullptr, uint32_t(0)); });
(void)({ const Value t72199 = c2_38773; ({ const Value t72200[] = {Value(0.0), Value((1.655 + up6_38781)), Value(0.098), Value(0.092), Value(0.0), Value(0.0), Value(M_PI)}; invoke(t72199, NM(181), SITE(45035), t72200, uint32_t(7)); }); });
(void)({ const Value t72201 = c2_38773; invoke(t72201, NM(185), SITE(45036), nullptr, uint32_t(0)); });
(void)({ const Value t72203 = ({ const Value t72202[] = {G.CAP2_4013}; call(tone3_38776, undefined, t72202, uint32_t(1)); }); set(c2_38773, NM(27), t72203, SITE(45037)); t72203; });
(void)({ const Value t72204 = c2_38773; invoke(t72204, NM(182), SITE(45038), nullptr, uint32_t(0)); });
(void)({ const Value t72205 = c2_38773; ({ const Value t72206[] = {Value((-0.1)), Value((1.635 + up6_38781)), Value(0.2), Value(0.025)}; invoke(t72205, NM(46), SITE(45039), t72206, uint32_t(4)); }); });
(void)({ const Value t72208 = ({ const Value t72207[] = {TX(2548)}; call(tone3_38776, undefined, t72207, uint32_t(1)); }); set(c2_38773, NM(179), t72208, SITE(45040)); t72208; });
(void)({ const double t72209 = 0.012; set(c2_38773, NM(183), Value(t72209), SITE(45041)); t72209; });
(void)({ const Value t72210 = c2_38773; invoke(t72210, NM(180), SITE(45042), nullptr, uint32_t(0)); });
(void)({ const Value t72211 = c2_38773; ({ const Value t72212[] = {Value((-0.028)), Value((1.565 + up6_38781))}; invoke(t72211, NM(187), SITE(45043), t72212, uint32_t(2)); }); });
(void)({ const Value t72213 = c2_38773; ({ const Value t72214[] = {Value(0.028), Value((1.565 + up6_38781))}; invoke(t72213, NM(186), SITE(45044), t72214, uint32_t(2)); }); });
(void)({ const Value t72215 = c2_38773; invoke(t72215, NM(184), SITE(45045), nullptr, uint32_t(0)); });
for (Walk t72216(listed({Value((-1.0)), Value(1.0)})); t72216.next();) { Value s2_38794 = t72216.now();
{
Value S37_38795 = listed({Value((num(s2_38794) * 0.2)), Value((y_38783 - 0.045))}); Value e_38796 = listed({({ Value t72217 = element(S37_38795, 0.0); add(t72217, Value((num(s2_38794) * num(element(get(P15_38778, NM(247), SITE(45046)), 0.0))))); }), ({ Value t72218 = element(S37_38795, 1.0); add(t72218, element(get(P15_38778, NM(247), SITE(45047)), 1.0)); })}); Value h4_38797 = listed({({ Value t72219 = element(S37_38795, 0.0); add(t72219, Value((num(s2_38794) * num(element(get(P15_38778, NM(203), SITE(45048)), 0.0))))); }), ({ Value t72220 = element(S37_38795, 1.0); add(t72220, element(get(P15_38778, NM(203), SITE(45049)), 1.0)); })});
(void)({ Value t72222 = listed({S37_38795, e_38796, h4_38797}); f4567(t72222, 0.092, ({ const Value t72221[] = {G.SHIRT2_4008}; call(tone3_38776, undefined, t72221, uint32_t(1)); }), tone3_38776, w_38779, c2_38773); });
Value f3_38798 = get(H6_38775, NM(202), SITE(45050));
(void)({ const Value t72224 = ({ const Value t72223[] = {(equal(f3_38798, Value(1.0)) ? TX(2549) : TX(2550))}; call(tone3_38776, undefined, t72223, uint32_t(1)); }); set(c2_38773, NM(27), t72224, SITE(45051)); t72224; });
(void)({ const Value t72226 = ({ const Value t72225[] = {G.DARK10_4012}; call(tone3_38776, undefined, t72225, uint32_t(1)); }); set(c2_38773, NM(179), t72226, SITE(45052)); t72226; });
(void)({ const double t72227 = w_38779; set(c2_38773, NM(183), Value(t72227), SITE(45053)); t72227; });
(void)({ const Value t72228 = c2_38773; invoke(t72228, NM(180), SITE(45054), nullptr, uint32_t(0)); });
if (equal(f3_38798, Value(1.0))) {
(void)({ const Value t72229 = c2_38773; ({ const Value t72230[] = {element(h4_38797, 0.0), add(element(h4_38797, 1.0), Value(0.035)), Value(0.068), Value(0.066), Value(0.0), Value(0.0), Value(G.TAU55_3999)}; invoke(t72229, NM(181), SITE(45055), t72230, uint32_t(7)); }); });
} else {
if (equal(f3_38798, Value(2.0))) {
(void)({ const Value t72231 = c2_38773; ({ const Value t72232[] = {element(h4_38797, 0.0), add(element(h4_38797, 1.0), Value(0.05)), Value(0.038), Value(0.105), Value(0.0), Value(0.0), Value(G.TAU55_3999)}; invoke(t72231, NM(181), SITE(45056), t72232, uint32_t(7)); }); });
} else {
if (equal(f3_38798, Value(3.0))) {
(void)({ const Value t72233 = c2_38773; ({ const Value t72234[] = {element(h4_38797, 0.0), add(element(h4_38797, 1.0), Value(0.05)), Value(0.075), Value(0.095), Value(0.0), Value(0.0), Value(G.TAU55_3999)}; invoke(t72233, NM(181), SITE(45057), t72234, uint32_t(7)); }); });
} else {
(void)({ const Value t72235 = c2_38773; ({ const Value t72236[] = {element(h4_38797, 0.0), add(element(h4_38797, 1.0), Value(0.045)), Value(0.058), Value((0.088 - (0.03 * num(get(P15_38778, NM(248), SITE(45058)))))), Value(0.0), Value(0.0), Value(G.TAU55_3999)}; invoke(t72235, NM(181), SITE(45059), t72236, uint32_t(7)); }); });
}
}
}
(void)({ const Value t72237 = c2_38773; invoke(t72237, NM(184), SITE(45060), nullptr, uint32_t(0)); });
(void)({ const Value t72238 = c2_38773; invoke(t72238, NM(182), SITE(45061), nullptr, uint32_t(0)); });
if (equal(f3_38798, Value(1.0))) {
{
(void)({ const double t72239 = (w_38779 * 0.7); set(c2_38773, NM(183), Value(t72239), SITE(45062)); t72239; });
(void)({ const Value t72240 = c2_38773; invoke(t72240, NM(180), SITE(45063), nullptr, uint32_t(0)); });
for (Walk t72241(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t72241.next();) { Value i_38799 = t72241.now();
{
(void)({ const Value t72242 = c2_38773; ({ const Value t72243[] = {({ Value t72244 = element(h4_38797, 0.0); add(t72244, Value((num(i_38799) * 0.028))); }), add(element(h4_38797, 1.0), Value(0.05))}; invoke(t72242, NM(187), SITE(45064), t72243, uint32_t(2)); }); });
(void)({ const Value t72245 = c2_38773; ({ const Value t72246[] = {({ Value t72247 = element(h4_38797, 0.0); add(t72247, Value((num(i_38799) * 0.028))); }), add(element(h4_38797, 1.0), Value(0.085))}; invoke(t72245, NM(186), SITE(45065), t72246, uint32_t(2)); }); });
}
}
(void)({ const Value t72248 = c2_38773; invoke(t72248, NM(184), SITE(45066), nullptr, uint32_t(0)); });
}
}
if ((equal(f3_38798, Value(3.0)) || equal(f3_38798, Value(0.0)))) {
{
(void)({ const double t72249 = (w_38779 * 0.7); set(c2_38773, NM(183), Value(t72249), SITE(45067)); t72249; });
(void)({ const Value t72250 = c2_38773; invoke(t72250, NM(180), SITE(45068), nullptr, uint32_t(0)); });
for (Walk t72251(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t72251.next();) { Value i_38800 = t72251.now();
{
(void)({ const Value t72252 = c2_38773; ({ const Value t72253[] = {({ Value t72254 = element(h4_38797, 0.0); add(t72254, Value((num(i_38800) * 0.022))); }), add(element(h4_38797, 1.0), Value(0.075))}; invoke(t72252, NM(187), SITE(45069), t72253, uint32_t(2)); }); });
(void)({ const Value t72255 = c2_38773; ({ const Value t72256[] = {({ Value t72257 = element(h4_38797, 0.0); add(t72257, Value((num(i_38800) * 0.024))); }), add(element(h4_38797, 1.0), Value(0.125))}; invoke(t72255, NM(186), SITE(45070), t72256, uint32_t(2)); }); });
}
}
(void)({ const Value t72258 = c2_38773; invoke(t72258, NM(184), SITE(45071), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t72259 = c2_38773; invoke(t72259, NM(40), SITE(45072), nullptr, uint32_t(0)); });
return undefined;
}
// p 117305
Value f4626(double q2_39117, double k_39118, double X_39108, Value o_39109, double r_39111, Value y_39110, Value out10_39027, Value cache2_39032, Value sc_39025, Value S03_39029) { 
return ({ Value t73135 = add(o_39109, Value(((std::cos(q2_39117) * r_39111) * k_39118))); f4632(Value(X_39108), t73135, add(y_39110, Value(((std::sin(q2_39117) * r_39111) * k_39118))), out10_39027, cache2_39032, sc_39025, S03_39029); });
}
// smooth3 121176
Value f4782(Value l_40120, double r_40121) { 
Value have2_40122 = ({ const Value t74582 = ({ const Value t74580 = l_40120; ({ const Value t74581[] = {Value(function(w4783, "", 2, {}, 2))}; invoke(t74580, NM(16), SITE(46462), t74581, uint32_t(1)); }); }); ({ const Value t74583[] = {Value(function(w4784, "", 1, {}, 2))}; invoke(t74582, NM(53), SITE(46463), t74583, uint32_t(1)); }); });
if (!truthy(lengthOf(have2_40122, SITE(46464)))) {
return null;
}
return ({ const Value t74584 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t74585[] = {Value(function(w4785, "", 1, {l_40120, have2_40122, Value(r_40121)}, 2))}; invoke(t74584, NM(16), SITE(46465), t74585, uint32_t(1)); }); });
}
// function 121361
Value w4813(const Call& c) { (void)c;   const Value n4_40305 = c.fn->held_()[0]; const Value K2_40278 = c.fn->held_()[1]; const double back6_40280 = num(c.fn->held_()[2]);  Value w_40306 = c[0]; 
return made(SHAPE(720), {Value(((num(({ Value t74709 = (truthy(n4_40305) ? element(get(element(get(K2_40278, NM(751), SITE(46592)), 0.0), NM(474), SITE(46593)), 0.0) : Value(0.0)); add(t74709, element(w_40306, 0.0)); })) * 100.0) - back6_40280)), Value((num(element(w_40306, 1.0)) * 100.0))});
}
// f3 121814
Value w4897(const Call& c) { (void)c;   const double kS_40406 = num(c.fn->held_()[0]); const double S37_40398 = num(c.fn->held_()[1]); const double sideY_40407 = num(c.fn->held_()[2]); const double TT_40400 = num(c.fn->held_()[3]);  Value p_40773 = c[0]; 
return ({ Value t76072 = element(p_40773, 2.0); f4866(t76072, element(p_40773, 1.0), kS_40406, S37_40398, sideY_40407, TT_40400); });
}
// tone3 150107
Value f5199(double v_42746, Value light5_42732, Value c2_42740) { 
return ({ const Value t79482 = light5_42732; ({ const Value t79483[] = {({ const Value t79484 = c2_42740; ({ const Value t79485[] = {Value(function(w5200, "", 1, {Value(v_42746)}, 2))}; invoke(t79484, NM(16), SITE(49306), t79485, uint32_t(1)); }); })}; invoke(t79482, NM(297), SITE(49307), t79483, uint32_t(1)); }); });
}
// function 150144
Value w5206(const Call& c) { (void)c;   const Value x_42726 = c.fn->held_()[0]; const Value P15_42741 = c.fn->held_()[1];  const Value t79517 = listOf(c[0]); Value X_42765 = element(t79517, 0.0); Value Y_42766 = element(t79517, 1.0); Value n3_42767 = c[1]; 
return ({ const Value t79518 = x_42726; const Value t79519 = element(t79518, (truthy(n3_42767) ? TX(116) : TX(117))); ({ Arr* t79520 = array(1); spread(t79520, ({ const Value t79521[] = {X_42765, Value((num(Y_42766) - 0.5))}; call(P15_42741, undefined, t79521, uint32_t(2)); })); const Value t79520r = call(t79519, t79518, t79520->a, uint32_t(t79520->n)); keep(t79520); t79520r; }); });
}
// function 158898
Value w5333(const Call& c) { (void)c;   const Value q2_43423 = c.fn->held_()[0];  Value s2_43443 = c[0]; Value v_43444 = c[1]; Value i_43445 = c[2]; 
return add(s2_43443, Value((truthy(i_43445) ? Jmax(0.0, (num(v_43444) - num(({ Value t80782 = get(q2_43423, NM(1460), SITE(50276)); element(t80782, (num(i_43445) - 1.0)); })))) : 0.0)));
}
// function 164707
Value w5370(const Call& c) { (void)c;   const Value step5_43839 = c.fn->held_()[0];  Value x2_43849 = c[0]; 
return Value(equal(get(x2_43849, NM(50), SITE(50784)), step5_43839));
}
// function 164732
Value w5376(const Call& c) { (void)c;   const Value f3_43858 = c.fn->held_()[0]; Box* FAULTS2_43743 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_43842 = c.fn->held_()[2];  Value x2_43859 = c[0]; 
return ({ const Value t81331 = ({ const bool t81330 = (equal(get(x2_43859, NM(202), SITE(50794)), f3_43858) && equal(get(element(FAULTS2_43743->v, f3_43858), NM(1895), SITE(50795)), TX(60))); !t81330 ? Value(t81330) : get(b_43842, NM(710), SITE(50796)); }); !truthy(t81331) ? t81331 : Value(!truthy(f5423(b_43842))); });
}
// keepOld 164688
Value f5435(Value c2_44024, Box* bodily_43801, Box* OWNED2_43800, Box* FAULTS2_43743) { 
(void)({ const Value t81793 = made(SHAPE(830), {made(SHAPE(831), {get(get(c2_44024, NM(751), SITE(51306)), NM(2043), SITE(51307))}), get(c2_44024, NM(2091), SITE(51308)), ({ const Value t81791 = get(c2_44024, NM(2090), SITE(51309)); ({ const Value t81792[] = {Value(function(w5436, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_43801), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_43743), 0)}, 2))}; invoke(t81791, NM(53), SITE(51310), t81792, uint32_t(1)); }); })}); set(c2_44024, NM(87), t81793, SITE(51311)); t81793; });
for (Walk t81794(OWNED2_43800->v); t81794.next();) { Value f3_44026 = t81794.now();
if (({ Value t81795 = element(c2_44024, f3_44026); !equal(t81795, ({ 0.0; undefined; })); })) {
(void)({ Value t81798 = get(c2_44024, NM(87), SITE(51313)); ({ const Value t81797 = ({ const Value t81796[] = {element(c2_44024, f3_44026)}; call(global(NM(2147), SITE(51312)), undefined, t81796, uint32_t(1)); }); put(t81798, f3_44026, t81797); t81797; }); });
}
}
return undefined;
}
// after 166140
Value f5520(Value s2_44284, Value id_44285, Value k_44286, Box* ctx_44161, Box* n3_44160, Value D10_44159) { Globals& G = *now_; 
Value c2_44287 = element(G.SCENES_5414, id_44285);
if (!truthy(get(c2_44287, NM(1296), SITE(51907)))) {
return Value(array());
}
Value s1_44288 = ({ const Value t82437[] = {s2_44284}; call(global(NM(2147), SITE(51908)), undefined, t82437, uint32_t(1)); });
(void)({ const Value t82438 = k_44286; put(get(get(s1_44288, NM(2156), SITE(51909)), NM(2081), SITE(51910)), id_44285, t82438); t82438; });
Value x_44289 = f5510(s1_44288, n3_44160, D10_44159);
if (equal(id_44285, TX(3197))) {
(void)({ Value t82440 = get(x_44289, NM(202), SITE(51914)); ({ const Value t82439 = get(get(get(s2_44284, NM(2156), SITE(51911)), NM(202), SITE(51912)), NM(75), SITE(51913)); set(t82440, NM(75), t82439, SITE(51915)); t82439; }); });
}
return ({ const Value t82441 = c2_44287; ({ const Value t82442[] = {x_44289, k_44286}; invoke(t82441, NM(1296), SITE(51916), t82442, uint32_t(2)); }); });
}
Value w5520(const Call& c) { (void)c; Box* ctx_44161 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_44160 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_44159 = c.fn->held_()[2]; return Value(f5520(c[0], c[1], c[2], ctx_44161, n3_44160, D10_44159)); }
// sponsorTick 167430
Value f5668(Value s2_44806, Value what_44807, Value d_44808) { Globals& G = *now_; if (missing(d_44808)) d_44808 = Value(object()); 

for (Walk t83948(({ Arr* t83949 = array(1); spread(t83949, get(s2_44806, NM(2104), SITE(53245))); Value{t83949}; })); t83948.next();) { Value p_44812 = t83948.now();
{
Value was_44813 = get(p_44812, NM(586), SITE(53246));
if (((equal(get(p_44812, NM(266), SITE(53247)), what_44807) && (!equal(get(p_44812, NM(266), SITE(53248)), TX(3465)) || ({ Value t83950 = get(d_44808, NM(731), SITE(53249)); equal(t83950, get(p_44812, NM(731), SITE(53250))); }))) && (!equal(get(p_44812, NM(266), SITE(53251)), TX(3466)) || (({ Value t83951 = get(d_44808, NM(141), SITE(53252)); equal(t83951, get(p_44812, NM(141), SITE(53253))); }) && ({ Value t83952 = get(d_44808, NM(2252), SITE(53254)); less(t83952, get(p_44812, NM(2252), SITE(53255)), 2); }))))) {
({ const Value t83953 = p_44812; const Value t83955 = get(t83953, NM(586), SITE(53256)); const double t83956 = (num(t83955) + 1.0); set(t83953, NM(586), Value(t83956), SITE(53257)); t83956; });
}
if ((equal(get(p_44812, NM(266), SITE(53258)), TX(3462)) && equal(what_44807, TX(3467)))) {
(void)({ const double t83957 = 0.0; set(p_44812, NM(586), Value(t83957), SITE(53259)); t83957; });
}
Value lost2_44814 = ({ const Value t83958 = get(p_44812, NM(1550), SITE(53260)); !truthy(t83958) ? t83958 : Value(equal(what_44807, TX(1957))); });
if ((({ Value t83959 = get(p_44812, NM(586), SITE(53261)); less(t83959, get(p_44812, NM(1284), SITE(53262)), 3); }) && less(was_44813, get(p_44812, NM(1284), SITE(53263)), 0))) {
{
(void)({ const Value t83960 = get(s2_44806, NM(2104), SITE(53264)); ({ const Value t83961[] = {({ const Value t83962 = get(s2_44806, NM(2104), SITE(53265)); ({ const Value t83963[] = {p_44812}; invoke(t83962, NM(383), SITE(53266), t83963, uint32_t(1)); }); }), Value(1.0)}; invoke(t83960, NM(344), SITE(53267), t83961, uint32_t(2)); }); });
(void)f5590(s2_44806, Value(({ Value t83964 = get(p_44812, NM(1036), SITE(53268)); (num(t83964) - num(get(p_44812, NM(614), SITE(53269)))); })), TX(3468), Value(false));
(void)({ const Value t83965[] = {s2_44806, Value(1.5)}; call(G.known3_5533, undefined, t83965, uint32_t(2)); });
(void)f5669(({ const Value t83966[] = {s2_44806, TX(3469), listed({glue({({ const Value t83967[] = {get(p_44812, NM(1612), SITE(53270))}; call(G.cap3_5526, undefined, t83967, uint32_t(1)); }), TX(3470), ({ const Value t83968[] = {Value(({ Value t83969 = get(p_44812, NM(1036), SITE(53271)); (num(t83969) - num(get(p_44812, NM(614), SITE(53272)))); }))}; call(G.money_5452, undefined, t83968, uint32_t(1)); }), TX(3471)}), glue({TX(3472), get(p_44812, NM(1612), SITE(53273)), TX(3473), ({ const Value t83970[] = {Value(({ Value t83971 = get(p_44812, NM(1036), SITE(53274)); (num(t83971) - num(get(p_44812, NM(614), SITE(53275)))); }))}; call(G.money_5452, undefined, t83970, uint32_t(1)); }), TX(3474)}), glue({({ const Value t83972[] = {get(p_44812, NM(1612), SITE(53276))}; call(G.cap3_5526, undefined, t83972, uint32_t(1)); }), TX(3475), ({ const Value t83973[] = {Value(({ Value t83974 = get(p_44812, NM(1036), SITE(53277)); (num(t83974) - num(get(p_44812, NM(614), SITE(53278)))); }))}; call(G.money_5452, undefined, t83973, uint32_t(1)); }), TX(2852)})})}; call(G.say3_5461, undefined, t83966, uint32_t(3)); }), TX(3024), s2_44806);
}
} else {
if (truthy(({ const Value t83976 = lost2_44814; truthy(t83976) ? t83976 : Value((equal(what_44807, TX(3129)) && ({ Value t83975 = get(s2_44806, NM(2079), SITE(53279)); less(t83975, get(p_44812, NM(1042), SITE(53280)), 3); }))); }))) {
{
(void)({ const Value t83977 = get(s2_44806, NM(2104), SITE(53281)); ({ const Value t83978[] = {({ const Value t83979 = get(s2_44806, NM(2104), SITE(53282)); ({ const Value t83980[] = {p_44812}; invoke(t83979, NM(383), SITE(53283), t83980, uint32_t(1)); }); }), Value(1.0)}; invoke(t83977, NM(344), SITE(53284), t83978, uint32_t(2)); }); });
(void)({ const Value t83981[] = {s2_44806, Value((-6.0))}; call(G.known3_5533, undefined, t83981, uint32_t(2)); });
(void)({ const Value t83983 = add(({ const Value t83982[] = {s2_44806}; call(G.stamp2_5566, undefined, t83982, uint32_t(1)); }), Value(6.0)); set(s2_44806, NM(2238), t83983, SITE(53285)); t83983; });
(void)({ Value t83985 = get(s2_44806, NM(2102), SITE(53286)); ({ const double t83984 = 1.0; put(t83985, add(TX(3021), get(p_44812, NM(1612), SITE(53287))), Value(t83984)); t83984; }); });
(void)f5669(({ const Value t83986[] = {s2_44806, TX(3476), listed({glue({({ const Value t83987[] = {get(p_44812, NM(1612), SITE(53288))}; call(G.cap3_5526, undefined, t83987, uint32_t(1)); }), TX(3477)}), glue({TX(3478), get(p_44812, NM(1612), SITE(53289)), TX(3479)}), glue({({ const Value t83988[] = {get(p_44812, NM(1612), SITE(53290))}; call(G.cap3_5526, undefined, t83988, uint32_t(1)); }), TX(3480)})})}; call(G.say3_5461, undefined, t83986, uint32_t(3)); }), TX(2993), s2_44806);
}
}
}
}
}
return undefined;
}
// function 168743
Value w5723(const Call& c) { (void)c;   const Value car3_44999 = c.fn->held_()[0];  Value q2_45004 = c[0]; 
return Value(({ Value t84715 = get(q2_45004, NM(50), SITE(54001)); equal(t84715, get(car3_44999, NM(50), SITE(54002))); }));
}
// n3 168762
Value f5728(Value l_45020) { 
return ({ const Value t84748 = ({ Value t84746; t84746 = lengthOf(({ const Value t84747 = l_45020; if (t84747.none()) goto L84745; get(t84747, NM(2240), SITE(54051)); }), SITE(54052)); L84745: t84746; }); truthy(t84748) ? t84748 : Value(0.0); });
}
// function 169348
Value w5771(const Call& c) { Globals& G = *now_; (void)c;     Value c3_45212 = c[0]; 
return ({ const Value t85787[] = {c3_45212}; call(G.winterCar_5691, undefined, t85787, uint32_t(1)); });
}
// function 169490
Value w5790(const Call& c) { (void)c;   const Value s2_45242 = c.fn->held_()[0]; const Value q2_45264 = c.fn->held_()[1];  Value r_45268 = c[0]; 
return f5694(s2_45242, get(q2_45264, NM(214), SITE(55402)), r_45268);
}
// giveCoupe 169788
Value f5827(Value s2_45330) { Globals& G = *now_; 
if (truthy(({ const bool t86209 = !truthy(element(G.CARS6_5463, 59.0)); t86209 ? Value(t86209) : get(get(s2_45330, NM(2156), SITE(55560)), NM(2355), SITE(55561)); }))) {
return undefined;
}
(void)({ const double t86210 = 1.0; set(get(s2_45330, NM(2156), SITE(55562)), NM(2355), Value(t86210), SITE(55563)); t86210; });
Value c2_45331 = f5591(s2_45330, Value(59.0), Value(0.0));
(void)({ const Value t86211 = global(NM(51), SITE(55564)); ({ const Value t86212[] = {c2_45331, made(SHAPE(946), {TX(2557), Value(96.0), Value(92.0), Value(97.0), Value(90.0), Value(array()), made(SHAPE(879), {TX(3320), Value(88.0)})})}; invoke(t86211, NM(470), SITE(55565), t86212, uint32_t(2)); }); });
(void)({ const Value t86213 = get(s2_45330, NM(1503), SITE(55566)); ({ const Value t86214[] = {c2_45331}; invoke(t86213, NM(2), SITE(55567), t86214, uint32_t(1)); }); });
return undefined;
}
Value w5827(const Call& c) { (void)c;  return Value(f5827(c[0])); }
// function 170604
Value w5860(const Call& c) { (void)c;   const Value s2_45492 = c.fn->held_()[0];  Value p2_45534 = c[0]; 
return ({ const Value t86678 = p2_45534; ({ const Value t86679[] = {Value(0.21), Value(0.62), Value(function(w5861, "", 1, {s2_45492}, 2)), Value((-0.035))}; invoke(t86678, NM(419), SITE(55833), t86679, uint32_t(4)); }); });
}
// function 171880
Value w5975(const Call& c) { (void)c;   const Value w_45896 = c.fn->held_()[0]; const Value k_45893 = c.fn->held_()[1]; const Value X_45894 = c.fn->held_()[2]; const Value P15_45891 = c.fn->held_()[3];  Value p2_45923 = c[0]; 
double L5_45924 = (num(w_45896) / num(k_45893));
(void)({ const Value t87506 = p2_45923; ({ const Value t87507[] = {Value(0.0), Value(0.02), Value(L5_45924), Value(0.11), TX(4253)}; invoke(t87506, NM(158), SITE(56354), t87507, uint32_t(5)); }); });
(void)({ const Value t87508 = p2_45923; ({ const Value t87509[] = {Value(0.0), Value(0.0), Value(L5_45924), Value(0.025), TX(4254)}; invoke(t87508, NM(158), SITE(56355), t87509, uint32_t(5)); }); });
(void)({ const Value t87510 = p2_45923; ({ const Value t87511[] = {Value(0.0), Value(0.125), Value(L5_45924), Value(0.02), TX(4255)}; invoke(t87510, NM(158), SITE(56356), t87511, uint32_t(5)); }); });
(void)({ const Value t87512 = p2_45923; ({ const Value t87513[] = {TX(4256), Value((num(({ const Value t87514[] = {Value((num(get(P15_45891, NM(160), SITE(56357))) - 0.2))}; call(X_45894, undefined, t87514, uint32_t(1)); })) / num(k_45893))), Value(0.05), Value(0.055), TX(4257)}; invoke(t87512, NM(153), SITE(56358), t87513, uint32_t(5)); }); });
return undefined;
}
// function 173754
Value w6140(const Call& c) { (void)c;   const Value p2_46435 = c.fn->held_()[0];  const Value t89132 = listOf(c[0]); Value q2_46436 = element(t89132, 0.0); Value a2_46437 = element(t89132, 1.0); Value y_46438 = element(t89132, 2.0); 
return ({ const Value t89133 = p2_46435; ({ const Value t89134[] = {a2_46437, y_46438, Value(function(w6141, "", 1, {q2_46436}, 2))}; invoke(t89133, NM(419), SITE(57191), t89134, uint32_t(3)); }); });
}
// silence 175018
Value f6241(Value c2_46737, Value d_46738) { 
const Value t89863 = c2_46737; needObject(t89863); Value P15_46739 = get(t89863, NM(832), SITE(57608)); Value G21_46740 = get(t89863, NM(468), SITE(57609)); bool v_46741 = equal(get(d_46738, NM(164), SITE(57610)), TX(4650)); Value X_46742 = ({ Value t89864 = get(G21_46740, NM(752), SITE(57611)); add(t89864, Value((equal(get(d_46738, NM(164), SITE(57612)), TX(2708)) ? 0.95 : 0.45))); }); bool hall5_46743 = equal(get(c2_46737, NM(430), SITE(57613)), TX(3123)); double len3_46744 = 7.5; bool mute_46745 = (v_46741 || equal(get(d_46738, NM(164), SITE(57614)), TX(2708)));
return made(SHAPE(1032), {Value(len3_46744), Value((mute_46745 ? 0.0 : (len3_46744 - 0.1))), (mute_46745 ? null : listed({Value(0.62)})), (equal(get(d_46738, NM(164), SITE(57618)), TX(4664)) ? listed({Value((num(add(add(Value((num(get(G21_46740, NM(703), SITE(57615))) - 1.1)), X_46742), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall5_46743 ? listed({Value((num(add(add(get(G21_46740, NM(703), SITE(57616)), X_46742), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G21_46740, NM(703), SITE(57617)), X_46742), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w6242, "at", 1, {X_46742, Value(v_46741), d_46738, G21_46740}, 2))});
}
// function 175191
Value w6311(const Call& c) { Globals& G = *now_; (void)c;     Value p2_46940 = c[0]; 
(void)({ const Value t90181 = p2_46940; ({ const Value t90182[] = {Value(0.0), Value(0.0), Value(0.1), TX(1771)}; invoke(t90181, NM(143), SITE(57852), t90182, uint32_t(4)); }); });
(void)({ const Value t90183 = p2_46940; ({ const Value t90184[] = {Value(0.0), Value(0.0), Value(0.03), TX(1820), Value(0.0)}; invoke(t90183, NM(143), SITE(57853), t90184, uint32_t(5)); }); });
{ double n3_46941 = 0.0;
for (; (n3_46941 < 5.0); (n3_46941 = (n3_46941 + 1.0))) {
(void)({ const Value t90186 = p2_46940; ({ const Value t90187[] = {listed({listed({Value((std::cos((({ double t90188 = n3_46941; (t90188 * num(G.TAU75_5936)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t90189 = n3_46941; (t90189 * num(G.TAU75_5936)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t90190 = n3_46941; (t90190 * num(G.TAU75_5936)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t90191 = n3_46941; (t90191 * num(G.TAU75_5936)); }) / 5.0)) * 0.085))})}), TX(1747), Value(0.012)}; invoke(t90186, NM(204), SITE(57854), t90187, uint32_t(3)); }); });
} }
return undefined;
}
// function 175564
Value w6376(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47211 = c.fn->held_()[0];  Value p2_47231 = c[0]; 
return ({ const Value t90738 = p2_47231; ({ const Value t90739[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t90740[] = {t_47211, Value(2.6), Value(2.9)}; call(G.S21_5996, undefined, t90740, uint32_t(3)); })))))}; invoke(t90738, NM(341), SITE(58204), t90739, uint32_t(3)); }); });
}
// hoisting 175665
Value f6405(Value c2_47319, Value G21_47320, Value y_47321, double dx_47322, double pump_47323) { Globals& G = *now_; 
const Value t90909 = ({ const Value t90908[] = {G21_47320}; call(G.arch3_6005, undefined, t90908, uint32_t(1)); }); needObject(t90909); Value d_47324 = get(t90909, NM(248), SITE(58286)); Value post2_47325 = get(t90909, NM(1059), SITE(58287)); Value out10_47326 = get(t90909, NM(590), SITE(58288)); Value hook_47327 = add(add(y_47321, get(G21_47320, NM(221), SITE(58289))), Value(0.2)); double arm3_47328 = std::asin(num(({ const Value t90910[] = {Value(((num(add(hook_47327, Value(0.1))) - 1.42) / Jmax(num(out10_47326), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp50_5993, undefined, t90910, uint32_t(3)); }))); double L5_47329 = ((num(out10_47326) / std::cos(arm3_47328)) - 0.2); Value X_47330 = add(post2_47325, Value((num(d_47324) * dx_47322)));
return made(SHAPE(1100), {X_47330, d_47324, Value(function(w6406, "draw", 2, {X_47330, Value(arm3_47328), Value(L5_47329), Value(pump_47323), y_47321, G21_47320, d_47324, out10_47326}, 2)), Value((num(X_47330) - (num(d_47324) * num(out10_47326))))});
}
// hand2 178383
Value f6509(Value a2_47781, Value b_47782, Value t_47783, Value t0_47784, Value what_47785) { Globals& G = *now_; 
Value u_47786 = ({ const Value t91715[] = {t_47783, t0_47784, add(t0_47784, Value(0.9))}; call(G.S24_6082, undefined, t91715, uint32_t(3)); }); Value x_47787 = ({ const Value t91716[] = {({ Value t91717 = get(a2_47781, NM(7), SITE(58829)); add(t91717, Value((0.4 * num(get(a2_47781, NM(145), SITE(58830)))))); }), ({ Value t91718 = get(b_47782, NM(7), SITE(58831)); add(t91718, Value((0.4 * num(get(b_47782, NM(145), SITE(58832)))))); }), u_47786}; call(G.mix30_6079, undefined, t91716, uint32_t(3)); });
for (Walk t91719(listed({listed({a2_47781, Value((less(t_47783, Value((num(t0_47784) - 0.5)), 1) && less(t_47783, add(t0_47784, Value(1.0)), 0)))}), listed({b_47782, Value((less(t_47783, Value((num(t0_47784) - 0.2)), 1) && less(t_47783, add(t0_47784, Value(1.5)), 0)))})})); t91719.next();) { const Value t91720 = listOf(t91719.now()); Value m3_47788 = element(t91720, 0.0); Value k_47789 = element(t91720, 1.0);
if (truthy(k_47789)) {
{
(void)({ const Value t91721 = TX(70); set(m3_47788, NM(144), t91721, SITE(58833)); t91721; });
(void)f5931(m3_47788, (((less(u_47786, Value(0.0), 1) && less(u_47786, Value(1.0), 0)) || equal(m3_47788, (less(u_47786, Value(0.5), 0) ? a2_47781 : b_47782))) ? x_47787 : ({ Value t91722 = get(m3_47788, NM(7), SITE(58834)); add(t91722, Value((0.4 * num(get(m3_47788, NM(145), SITE(58835)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_47783, Value((num(t0_47784) - 0.5)), 1) && less(t_47783, add(t0_47784, Value(1.4)), 0)) ? Value(function(w6510, "", 1, {x_47787, what_47785}, 2)) : null);
}
// function 182957
Value w6594(const Call& c) { (void)c;   const Value f3_48144 = c.fn->held_()[0]; const Value c2_48151 = c.fn->held_()[1]; const Value d_48147 = c.fn->held_()[2]; const Value o_48143 = c.fn->held_()[3]; const double W9_48150 = num(c.fn->held_()[4]); const Value fat_48149 = c.fn->held_()[5]; const double lw_48152 = num(c.fn->held_()[6]); const double breath_48146 = num(c.fn->held_()[7]); const Value old3_48148 = c.fn->held_()[8]; const double sway2_48153 = num(c.fn->held_()[9]);  Value p2_48154 = c[0]; 

if (equal(get(o_48143, NM(617), SITE(59400)), TX(1300))) {
(void)f6595(listed({listed({Value(0.09), Value((-0.12))}), listed({Value(0.17), Value((-0.36))}), listed({Value(0.0), Value((-0.36))})}), p2_48154, f3_48144);
}
if (truthy(({ const bool t92427 = equal(get(o_48143, NM(617), SITE(59401)), TX(1279)); !t92427 ? Value(t92427) : get(o_48143, NM(363), SITE(59402)); }))) {
{
(void)f6595(listed({listed({Value(0.1), Value((-0.12))}), listed({Value(0.13), Value((-0.4))}), get(o_48143, NM(363), SITE(59403))}), p2_48154, f3_48144);
(void)({ Value t92430 = ({ const Value t92428 = get(o_48143, NM(2471), SITE(59404)); truthy(t92428) ? t92428 : TX(4949); }); Value t92431 = element(get(o_48143, NM(363), SITE(59405)), 0.0); Value t92432 = element(get(o_48143, NM(363), SITE(59406)), 1.0); Value t92433 = ({ const Value t92429 = get(o_48143, NM(2472), SITE(59407)); truthy(t92429) ? t92429 : Value(0.0); }); f6601(p2_48154, t92430, t92431, t92432, t92433, 1.0, made(SHAPE(1160), {get(f3_48144, NM(90), SITE(59408)), get(f3_48144, NM(1198), SITE(59409)), Value(0.0)})); });
}
}
(void)({ const Value t92434 = p2_48154; ({ const Value t92435[] = {Value(0.0), Value(0.0), Value(function(w6598, "", 1, {Value(W9_48150), fat_48149, c2_48151, Value(lw_48152), f3_48144}, 2)), Value(0.0), Value(1.0), Value((1.0 + breath_48146))}; invoke(t92434, NM(419), SITE(59410), t92435, uint32_t(6)); }); });
(void)({ const Value t92436 = p2_48154; ({ const Value t92437[] = {Value(((0.012 + (0.03 * num(old3_48148))) + (sway2_48153 * 0.4))), Value((0.165 - (0.02 * num(old3_48148)))), Value(function(w6599, "", 1, {f3_48144, o_48143, old3_48148, Value(sway2_48153)}, 2)), Value(0.0)}; invoke(t92436, NM(419), SITE(59411), t92437, uint32_t(4)); }); });
if (equal(get(f3_48144, NM(2473), SITE(59412)), TX(376))) {
{
(void)({ const Value t92438 = p2_48154; ({ const Value t92439[] = {TX(4950), c2_48151, Value(1.0), Value(lw_48152)}; invoke(t92438, NM(248), SITE(59413), t92439, uint32_t(4)); }); });
(void)({ const Value t92440 = p2_48154; ({ const Value t92441[] = {listed({listed({Value(0.1), Value((-0.13))}), listed({Value(0.145), Value((-0.52))})}), TX(4951), Value(0.006)}; invoke(t92440, NM(204), SITE(59414), t92441, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_48144, NM(2473), SITE(59415)), TX(1868))) {
(void)({ const Value t92442 = p2_48154; ({ const Value t92443[] = {TX(4952), (equal(c2_48151, get(f3_48144, NM(1048), SITE(59418))) ? get(f3_48144, NM(224), SITE(59416)) : get(f3_48144, NM(1048), SITE(59417))), Value(1.0), Value(0.003)}; invoke(t92442, NM(248), SITE(59419), t92443, uint32_t(4)); }); });
} else {
if (equal(get(f3_48144, NM(2473), SITE(59420)), TX(4953))) {
{
(void)({ const Value t92444 = p2_48154; ({ const Value t92445[] = {TX(4954), get(f3_48144, NM(1048), SITE(59421)), Value(1.0), Value(0.003)}; invoke(t92444, NM(248), SITE(59422), t92445, uint32_t(4)); }); });
(void)({ const Value t92446 = p2_48154; ({ const Value t92447[] = {TX(4955), get(f3_48144, NM(224), SITE(59423)), Value(0.0)}; invoke(t92446, NM(248), SITE(59424), t92447, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_48144, NM(2473), SITE(59425)), TX(91))) {
(void)({ const Value t92448 = p2_48154; ({ const Value t92449[] = {TX(4956), get(f3_48144, NM(224), SITE(59426)), Value(1.0), Value(0.003)}; invoke(t92448, NM(248), SITE(59427), t92449, uint32_t(4)); }); });
} else {
if (equal(get(f3_48144, NM(2473), SITE(59428)), TX(1882))) {
{
(void)({ const Value t92450 = p2_48154; ({ const Value t92451[] = {TX(4957), get(f3_48144, NM(224), SITE(59429)), Value(1.0), Value(lw_48152)}; invoke(t92450, NM(248), SITE(59430), t92451, uint32_t(4)); }); });
(void)({ const Value t92452 = p2_48154; ({ const Value t92453[] = {listed({listed({Value(0.075), Value((-0.04))}), listed({Value(0.08), Value((-0.2))})}), TX(4958), Value(0.008)}; invoke(t92452, NM(204), SITE(59431), t92453, uint32_t(3)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t92454 = get(f3_48144, NM(2474), SITE(59432)); truthy(t92454) ? t92454 : get(o_48143, NM(2474), SITE(59433)); }))) {
{
(void)({ const Value t92455 = p2_48154; ({ const Value t92456[] = {TX(4959), TX(4960), Value(1.0), Value(0.0035)}; invoke(t92455, NM(248), SITE(59434), t92456, uint32_t(4)); }); });
for (Walk t92457(listed({Value((-0.28)), Value((-0.31))})); t92457.next();) { Value y_48167 = t92457.now();
(void)({ const Value t92458 = p2_48154; ({ const Value t92459[] = {listed({listed({Value(0.085), y_48167}), listed({Value(0.165), add(y_48167, Value(0.01))})}), TX(4961), Value(0.007)}; invoke(t92458, NM(204), SITE(59435), t92459, uint32_t(3)); }); });
}
}
}
Value S37_48157 = listed({Value(((-0.1) * W9_48150)), Value((-0.1))});
if (equal(get(o_48143, NM(617), SITE(59436)), TX(1300))) {
{
(void)f6596(listed({S37_48157, listed({Value((-0.09)), Value((-0.4))}), listed({Value(0.12), Value((-0.3))})}), MISSING, p2_48154, c2_48151, f3_48144, d_48147);
(void)f6601(p2_48154, TX(194), Value(0.12), Value((-0.3)), Value(0.35), 1.0, made(SHAPE(1161), {get(f3_48144, NM(90), SITE(59437)), get(f3_48144, NM(1198), SITE(59438))}));
}
} else {
if (equal(get(o_48143, NM(617), SITE(59439)), TX(4962))) {
{
(void)f6596(listed({S37_48157, listed({Value((-0.17)), Value((-0.42))}), listed({Value(0.03), Value((-0.62))})}), MISSING, p2_48154, c2_48151, f3_48144, d_48147);
(void)({ const Value t92460 = p2_48154; ({ const Value t92461[] = {TX(4963), c2_48151, Value(0.0)}; invoke(t92460, NM(248), SITE(59440), t92461, uint32_t(3)); }); });
(void)({ const Value t92462 = p2_48154; ({ const Value t92463[] = {listed({listed({Value((-0.025)), Value((-0.525))}), listed({Value(0.11), Value((-0.6))})}), TX(4964), Value(0.009)}; invoke(t92462, NM(204), SITE(59441), t92463, uint32_t(3)); }); });
}
} else {
if (equal(get(o_48143, NM(617), SITE(59442)), TX(1279))) {
{
Value h4_48168 = f6596(listed({S37_48157, ({ const Value t92464 = get(o_48143, NM(609), SITE(59443)); truthy(t92464) ? t92464 : listed({Value((-0.08)), Value((-0.42))}); }), get(o_48143, NM(54), SITE(59444))}), MISSING, p2_48154, c2_48151, f3_48144, d_48147);
if (truthy(get(o_48143, NM(116), SITE(59445)))) {
(void)({ const Value t92465 = o_48143; ({ const Value t92466[] = {p2_48154, h4_48168}; invoke(t92465, NM(116), SITE(59446), t92466, uint32_t(2)); }); });
}
(void)({ Value t92469 = ({ const Value t92467 = get(o_48143, NM(1508), SITE(59447)); truthy(t92467) ? t92467 : TX(4949); }); Value t92470 = element(h4_48168, 0.0); Value t92471 = element(h4_48168, 1.0); Value t92472 = ({ const Value t92468 = get(o_48143, NM(834), SITE(59448)); truthy(t92468) ? t92468 : Value(0.0); }); f6601(p2_48154, t92469, t92470, t92471, t92472, 1.0, made(SHAPE(1161), {get(f3_48144, NM(90), SITE(59449)), get(f3_48144, NM(1198), SITE(59450))})); });
}
} else {
(void)f6596(listed({S37_48157, listed({Value((-0.13)), Value((-0.44))}), listed({Value((-0.09)), Value((-0.8))})}), 0.0, p2_48154, c2_48151, f3_48144, d_48147);
}
}
}
return undefined;
}
// function 185642
Value w6627(const Call& c) { (void)c;   const Value o_48255 = c.fn->held_()[0];  Value q3_48256 = c[0]; 
return Value(({ Value t92673 = get(get(q3_48256, NM(731), SITE(59560)), NM(65), SITE(59561)); equal(t92673, get(get(o_48255, NM(731), SITE(59562)), NM(65), SITE(59563))); }));
}
// getOut 189964
Value f6694(Value kind3_48469) { Globals& G = *now_; 
(void)(G.holdOut_6803 = Value(0.0));
if (truthy(({ const Value t93696 = ({ const Value t93695 = ({ const Value t93694 = get(G.tour_6800, NM(2554), SITE(60677)); !truthy(t93694) ? t93694 : Value(!truthy(get(G.tour_6800, NM(590), SITE(60678)))); }); !truthy(t93695) ? t93695 : get(get(G.host4_6487, NM(586), SITE(60679)), NM(38), SITE(60680)); }); !truthy(t93696) ? t93696 : Value(!truthy(get(get(G.S36_6506, NM(1099), SITE(60681)), NM(719), SITE(60682)))); }))) {
{
(void)(G.inD_6804 = ({ const Value t93697 = call(G.auto2_6667, undefined, nullptr, uint32_t(0)); !truthy(t93697) ? t93697 : Value(less(get(get(G.host4_6487, NM(586), SITE(60683)), NM(38), SITE(60684)), Value(0.0), 1)); }));
(void)({ const Value t93698 = G.host4_6487; ({ const Value t93699[] = {TX(5159), made(SHAPE(69), {Value(0.0)})}; invoke(t93698, NM(2494), SITE(60685), t93699, uint32_t(2)); }); });
}
}
(void)({ const Value t93700[] = {Value(0.0)}; call(G.setGas_6568, undefined, t93700, uint32_t(1)); });
(void)({ const Value t93701[] = {Value(0.0)}; call(G.setBrake_6569, undefined, t93701, uint32_t(1)); });
(void)(G.byUp_6589 = (G.byDown_6590 = num((G.byPad_6591 = Value((G.byKey2_6592 = 0.0))))));
(void)(G.downFoot_6664 = Value(false));
(void)call(G.foot7_6593, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_6599)) {
{
(void)(G.handSelf_6602 = true);
(void)({ const Value t93702[] = {Value(true)}; call(G.takes2_6612, undefined, t93702, uint32_t(1)); });
(void)({ const Value t93703[] = {Value(true)}; call(G.hand6_6603, undefined, t93703, uint32_t(1)); });
}
}
(void)call(G.aUp_6649, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6670, undefined, nullptr, uint32_t(0));
(void)f6673(Value(false));
(void)({ const Value t93704[] = {Value(false)}; call(G.horn2_6626, undefined, t93704, uint32_t(1)); });
if (truthy(({ const Value t93705 = G.tour_6800; ({ const Value t93706[] = {kind3_48469}; invoke(t93705, NM(142), SITE(60686), t93706, uint32_t(1)); }); }))) {
(void)({ const Value t93707[] = {Value(15.0)}; call(G.buzz_6544, undefined, t93707, uint32_t(1)); });
}
return undefined;
}
// read 537
Value w6809(const Call& c) { Globals& G = *now_; (void)c;     const Value t95347 = listOf(c[0]); Value k_48778 = element(t95347, 0.0); Value name_48779 = element(t95347, 1.0); Value unit5_48780 = element(t95347, 2.0); Value dec_48781 = element(t95347, 3.0); Value top3_48782 = element(t95347, 4.0); Value t95348 = element(t95347, 5.0); if (t95348.undef()) t95348 = Value(0.0); Value warn_48783 = t95348; Value t95349 = element(t95347, 6.0); if (t95349.undef()) t95349 = Value(0.0); Value alarm_48784 = t95349; Value t95350 = element(t95347, 7.0); if (t95350.undef()) t95350 = Value(0.0); Value low9_48785 = t95350; Value t95351 = element(t95347, 8.0); if (t95351.undef()) t95351 = Value(1.0); Value mul_48786 = t95351; 
if (!truthy(element(get(G.U_21, NM(763), SITE(62538)), unit5_48780))) {
return listed({k_48778, name_48779, unit5_48780, dec_48781, top3_48782, warn_48783, alarm_48784, low9_48785, mul_48786, Value(0.0)});
}

return listed({k_48778, name_48779, ({ const Value t95352 = G.U_21; ({ const Value t95353[] = {unit5_48780}; invoke(t95352, NM(65), SITE(62539), t95353, uint32_t(1)); }); }), ({ const Value t95354 = G.U_21; ({ const Value t95355[] = {unit5_48780, dec_48781}; invoke(t95354, NM(2618), SITE(62540), t95355, uint32_t(2)); }); }), f6810(top3_48782, unit5_48780), ({ const Value t95356 = warn_48783; !truthy(t95356) ? t95356 : f6810(warn_48783, unit5_48780); }), ({ const Value t95357 = alarm_48784; !truthy(t95357) ? t95357 : f6810(alarm_48784, unit5_48780); }), (truthy(({ const Value t95358 = low9_48785; truthy(t95358) ? t95358 : element(element(get(G.U_21, NM(763), SITE(62541)), unit5_48780), 2.0); })) ? f6810(low9_48785, unit5_48780) : Value(0.0)), Value((num(mul_48786) * num(element(element(get(G.U_21, NM(763), SITE(62542)), unit5_48780), 0.0)))), ({ const Value t95359 = element(element(get(G.U_21, NM(763), SITE(62543)), unit5_48780), 2.0); truthy(t95359) ? t95359 : Value(0.0); })});
}
// function 593
Value w6824(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_48826 = c.fn->held_()[0]; const Value cw_48824 = c.fn->held_()[1]; const double pad3_48827 = num(c.fn->held_()[2]); const Value row8_48825 = c.fn->held_()[3]; const double base11_48832 = num(c.fn->held_()[4]); const Value small11_48830 = c.fn->held_()[5]; const double foot8_48831 = num(c.fn->held_()[6]);  Value b_48833 = c[0]; 
for (Walk t95459(out10_48826); t95459.next();) { Value i_48834 = t95459.now();
{
double px3_48835 = ((num(get(i_48834, NM(194), SITE(62620))) * num(cw_48824)) + pad3_48827); double W9_48836 = (num(cw_48824) - (pad3_48827 * 2.0)); Value y_48837 = get(i_48834, NM(8), SITE(62621));
if (truthy(get(i_48834, NM(146), SITE(62622)))) {
{
(void)({ const Value t95460[] = {b_48833, get(i_48834, NM(146), SITE(62623)), Value(px3_48835), Value((num(add(y_48837, Value((num(row8_48825) * 0.72)))) - 6.0)), Value(12.0), get(G.C_30, NM(39), SITE(62624)), TX(13), Value(600.0)}; call(G.label_59, undefined, t95460, uint32_t(8)); });
continue;
}
}
(void)({ const Value t95461[] = {b_48833, element(get(i_48834, NM(160), SITE(62625)), 1.0), Value(px3_48835), Value((num(add(y_48837, row8_48825)) - base11_48832)), small11_48830, get(G.C_30, NM(280), SITE(62626))}; call(G.label_59, undefined, t95461, uint32_t(6)); });
(void)({ const Value t95463 = ({ const Value t95462[] = {Value(Jmin(11.0, num(small11_48830))), Value(500.0)}; call(G.F_31, undefined, t95462, uint32_t(2)); }); set(b_48833, NM(26), t95463, SITE(62627)); t95463; });
(void)({ const Value t95464 = get(G.C_30, NM(280), SITE(62628)); set(b_48833, NM(27), t95464, SITE(62629)); t95464; });
(void)({ const Value t95465 = TX(9); set(b_48833, NM(31), t95465, SITE(62630)); t95465; });
(void)({ const Value t95466 = b_48833; ({ const Value t95467[] = {element(get(i_48834, NM(160), SITE(62631)), 2.0), Value((px3_48835 + W9_48836)), Value((num(add(y_48837, row8_48825)) - base11_48832))}; invoke(t95466, NM(33), SITE(62632), t95467, uint32_t(3)); }); });
(void)({ const Value t95468 = TX(13); set(b_48833, NM(31), t95468, SITE(62633)); t95468; });
(void)({ const Value t95469 = get(G.C_30, NM(49), SITE(62634)); set(b_48833, NM(27), t95469, SITE(62635)); t95469; });
(void)({ const Value t95470 = b_48833; ({ const Value t95471[] = {Value(px3_48835), Value((num(add(y_48837, row8_48825)) - foot8_48831)), Value(W9_48836), Value(2.0)}; invoke(t95470, NM(46), SITE(62636), t95471, uint32_t(4)); }); });
{ double k_48838 = 0.0;
for (; (k_48838 <= 10.0); (k_48838 = (k_48838 + 1.0))) {
{
(void)({ const Value t95473 = (truthy(Jmod(k_48838, 5.0)) ? TX(5374) : TX(2892)); set(b_48833, NM(27), t95473, SITE(62637)); t95473; });
(void)({ const Value t95474 = b_48833; ({ const Value t95475[] = {Value((px3_48835 + (((W9_48836 - 1.0) * k_48838) / 10.0))), Value(((num(add(y_48837, row8_48825)) - foot8_48831) + 2.0)), Value(1.0), Value((truthy(Jmod(k_48838, 5.0)) ? 1.0 : 2.0))}; invoke(t95474, NM(46), SITE(62638), t95475, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// live 2240
Value w7024(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_49432 = c.fn->held_()[0]; const Value water5_49431 = c.fn->held_()[1]; const Value oilP2_49429 = c.fn->held_()[2]; const Value clk2_49426 = c.fn->held_()[3]; const Value clamp63_49428 = c.fn->held_()[4]; const Value SOFT10_49444 = c.fn->held_()[5]; const Value TOP16_49448 = c.fn->held_()[6]; const Value bodyOf3_49438 = c.fn->held_()[7]; const Value U2_49437 = c.fn->held_()[8];  Value p_49862 = c[0]; Value S37_49863 = c[1]; Value D10_49864 = c[2]; Value v_49865 = c[3]; 
Value t_49866 = get(v_49865, NM(153), SITE(64404)); Value N9_49867 = TX(5735); Value hub2_49868 = TX(5736);
(void)({ const Value t97814 = listed({({ const Value t97811[] = {t_49866, D10_49864}; call(fuel2_49432, undefined, t97811, uint32_t(2)); }), ({ const Value t97812[] = {t_49866}; call(water5_49431, undefined, t97812, uint32_t(1)); }), ({ const Value t97813[] = {t_49866}; call(oilP2_49429, undefined, t97813, uint32_t(1)); })}); ({ const Value t97815[] = {Value(function(w7025, "", 2, {p_49862, clk2_49426, clamp63_49428, N9_49867, hub2_49868, self}, 2))}; invoke(t97814, NM(21), SITE(64405), t97815, uint32_t(1)); }); });
(void)f6961(p_49862, get(v_49865, NM(1072), SITE(64406)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT10_49444);
(void)({ Value t97818 = get(v_49865, NM(38), SITE(64407)); f6961(p_49862, t97818, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t97816 = v_49865; ({ const Value t97817[] = {TX(5449), TX(5470)}; invoke(t97816, NM(269), SITE(64408), t97817, uint32_t(2)); }); }), undefined, SOFT10_49444); });
for (Walk t97819(listed({listed({Value((-96.0)), ({ const Value t97821[] = {Value(((-132.0) + (264.0 * num(f6966(v_49865, f6962(D10_49864, TOP16_49448, bodyOf3_49438), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t97821, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t97822 = p_49862; ({ const Value t97823[] = {S37_49863, get(v_49865, NM(0), SITE(64409))}; invoke(t97822, NM(1497), SITE(64410), t97823, uint32_t(2)); }); })})})); t97819.next();) { const Value t97820 = listOf(t97819.now()); Value X_49873 = element(t97820, 0.0); Value w_49874 = element(t97820, 1.0);
{
(void)({ const Value t97824 = p_49862; ({ const Value t97825[] = {X_49873, Value((-6.0)), w_49874, TX(5471), Value(52.0), Value(3.8), N9_49867, Value(8.0)}; invoke(t97824, NM(1508), SITE(64411), t97825, uint32_t(8)); }); });
(void)({ const Value t97826 = p_49862; ({ const Value t97827[] = {X_49873, Value((-6.0)), Value(7.4), hub2_49868}; invoke(t97826, NM(262), SITE(64412), t97827, uint32_t(4)); }); });
(void)({ const Value t97828 = p_49862; ({ const Value t97829[] = {X_49873, Value((-6.0)), Value(7.4), Value(1.0), TX(5737)}; invoke(t97828, NM(48), SITE(64413), t97829, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2399
Value w7038(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_49954 = c.fn->held_()[0]; const Value clk2_49426 = c.fn->held_()[1]; const Value clamp63_49428 = c.fn->held_()[2]; const Value N9_49959 = c.fn->held_()[3]; const Value hub2_49960 = c.fn->held_()[4];  Value f3_49961 = c[0]; Value i_49962 = c[1]; 
const Value t98055 = listOf(element(get(self, NM(1216), SITE(64553)), i_49962)); Value X_49963 = element(t98055, 0.0); Value y_49964 = element(t98055, 1.0);
(void)({ const Value t98056 = p_49954; ({ const Value t98057[] = {Value((num(X_49963) - 12.0)), y_49964, ({ const Value t98058[] = {Value((110.0 - (90.0 * num(({ const Value t98059[] = {f3_49961, Value((-0.02)), Value(1.02)}; call(clamp63_49428, undefined, t98059, uint32_t(3)); })))))}; call(clk2_49426, undefined, t98058, uint32_t(1)); }), TX(5500), Value(33.0), Value(2.4), N9_49959, Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t98056, NM(1508), SITE(64554), t98057, uint32_t(9)); }); });
(void)({ const Value t98060 = p_49954; ({ const Value t98061[] = {Value((num(X_49963) - 12.0)), y_49964, Value(6.0), hub2_49960}; invoke(t98060, NM(262), SITE(64555), t98061, uint32_t(4)); }); });
return undefined;
}
// function 2710
Value w7063(const Call& c) { (void)c;   const Value clk2_49426 = c.fn->held_()[0]; const Value p_50135 = c.fn->held_()[1]; const Value W9_50138 = c.fn->held_()[2];  const Value t98521 = listOf(c[0]); Value x_50144 = element(t98521, 0.0); Value y_50145 = element(t98521, 1.0); Value i_50146 = c[1]; 
double r_50147 = (less(i_50146, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_50148 = 0.0;
for (; (k_50148 <= 4.0); (k_50148 = (k_50148 + 1.0))) {
{
Value a2_50149 = ({ const Value t98523[] = {Value(((-60.0) + (k_50148 * 30.0)))}; call(clk2_49426, undefined, t98523, uint32_t(1)); }); double c2_50150 = std::cos(num(a2_50149)); double s2_50151 = std::sin(num(a2_50149));
(void)({ const Value t98524 = p_50135; ({ const Value t98525[] = {((equal(i_50146, Value(3.0)) ? (k_50148 == 0.0) : (!equal(i_50146, Value(1.0)) && (k_50148 == 4.0))) ? TX(5863) : W9_50138), Value((truthy(Jmod(k_50148, 2.0)) ? 0.9 : 1.6)), add(x_50144, Value((c2_50150 * r_50147))), add(add(y_50145, Value(6.0)), Value((s2_50151 * r_50147))), add(x_50144, Value((c2_50150 * (r_50147 - 4.4)))), add(add(y_50145, Value(6.0)), Value((s2_50151 * (r_50147 - 4.4))))}; invoke(t98524, NM(49), SITE(64827), t98525, uint32_t(6)); }); });
}
} }
(void)({ const Value t98526 = p_50135; ({ const Value t98527[] = {element(listed({TX(5421), TX(5423), TX(5428), TX(5425)}), i_50146), x_50144, add(y_50145, Value((less(i_50146, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(524), made(SHAPE(1272), {Value(4.6), Value(26.0)})}; invoke(t98526, NM(109), SITE(64828), t98527, uint32_t(6)); }); });
return undefined;
}
// live 3204
Value w7105(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_49429 = c.fn->held_()[0]; const Value volt2_49434 = c.fn->held_()[1]; const Value water5_49431 = c.fn->held_()[2]; const Value fuel2_49432 = c.fn->held_()[3]; const Value clk2_49426 = c.fn->held_()[4]; const Value clamp63_49428 = c.fn->held_()[5]; const Value SANS3_49440 = c.fn->held_()[6]; const Value SOFT10_49444 = c.fn->held_()[7]; const Value TOP16_49448 = c.fn->held_()[8]; const Value bodyOf3_49438 = c.fn->held_()[9]; const Value U2_49437 = c.fn->held_()[10];  Value p_50470 = c[0]; Value S37_50471 = c[1]; Value D10_50472 = c[2]; Value v_50473 = c[3]; 
Value t_50474 = get(v_50473, NM(153), SITE(65256)); Value N9_50475 = TX(5569); Value hub2_50476 = TX(5980);
(void)({ const Value t99290 = listed({({ const Value t99286[] = {t_50474}; call(oilP2_49429, undefined, t99286, uint32_t(1)); }), ({ const Value t99287[] = {t_50474}; call(volt2_49434, undefined, t99287, uint32_t(1)); }), ({ const Value t99288[] = {t_50474}; call(water5_49431, undefined, t99288, uint32_t(1)); }), ({ const Value t99289[] = {t_50474, D10_50472}; call(fuel2_49432, undefined, t99289, uint32_t(2)); })}); ({ const Value t99291[] = {Value(function(w7106, "", 2, {p_50470, clk2_49426, clamp63_49428, N9_50475, hub2_50476, self}, 2))}; invoke(t99290, NM(21), SITE(65257), t99291, uint32_t(1)); }); });
(void)({ const Value t99297 = listed({listed({TX(5767), ({ const Value t99292 = get(v_50473, NM(132), SITE(65258)); !truthy(t99292) ? t99292 : Value(!truthy(get(t_50474, NM(2498), SITE(65259)))); })}), listed({TX(5767), ({ const Value t99295 = ({ const Value t99293 = get(v_50473, NM(132), SITE(65260)); !truthy(t99293) ? t99293 : get(t_50474, NM(2498), SITE(65261)); }); !truthy(t99295) ? t99295 : Value(less(({ const Value t99294 = get(t_50474, NM(2650), SITE(65262)); truthy(t99294) ? t99294 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5491), ({ const Value t99296 = get(v_50473, NM(132), SITE(65263)); !truthy(t99296) ? t99296 : Value(!!truthy(get(t_50474, NM(2651), SITE(65264)))); })}), listed({TX(5767), Value(!!truthy(get(t_50474, NM(1508), SITE(65265))))})}); ({ const Value t99298[] = {Value(function(w7107, "", 2, {p_50470}, 2))}; invoke(t99297, NM(21), SITE(65266), t99298, uint32_t(1)); }); });
(void)f6961(p_50470, get(v_50473, NM(1072), SITE(65267)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT10_49444);
(void)({ const Value t99299 = p_50470; ({ const Value t99300[] = {get(v_50473, NM(38), SITE(65268)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t99301 = v_50473; ({ const Value t99302[] = {TX(5977), TX(5892)}; invoke(t99301, NM(269), SITE(65269), t99302, uint32_t(2)); }); }), ({ Obj* t99303 = object(2); copyInto(t99303, SANS3_49440); t99303->put(NM(1912), Value(16.0)); Value{t99303}; })}; invoke(t99299, NM(2687), SITE(65270), t99300, uint32_t(6)); }); });
for (Walk t99304(listed({listed({Value(58.0), ({ const Value t99306[] = {Value(((-140.0) + (268.0 * num(f6966(v_50473, f6962(D10_50472, TOP16_49448, bodyOf3_49438), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t99306, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t99307 = p_50470; ({ const Value t99308[] = {S37_50471, get(v_50473, NM(0), SITE(65271))}; invoke(t99307, NM(1497), SITE(65272), t99308, uint32_t(2)); }); })})})); t99304.next();) { const Value t99305 = listOf(t99304.now()); Value X_50484 = element(t99305, 0.0); Value w_50485 = element(t99305, 1.0);
{
(void)({ const Value t99309 = p_50470; ({ const Value t99310[] = {X_50484, Value(6.0), w_50485, TX(5471), Value(52.0), Value(3.2), N9_50475, Value(0.0)}; invoke(t99309, NM(1508), SITE(65273), t99310, uint32_t(8)); }); });
(void)({ const Value t99311 = p_50470; ({ const Value t99312[] = {X_50484, Value(6.0), Value(10.6), hub2_50476}; invoke(t99311, NM(262), SITE(65274), t99312, uint32_t(4)); }); });
(void)({ const Value t99313 = p_50470; ({ const Value t99314[] = {X_50484, Value(6.0), Value(10.6), Value(0.9), TX(5891)}; invoke(t99313, NM(48), SITE(65275), t99314, uint32_t(5)); }); });
}
}
return undefined;
}
// rnd5 4608
double f7197(Box* s2_51052) { 
return (num((s2_51052->v = Value(Jmod((num(s2_51052->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// max 5127
Value w7265(const Call& c) { (void)c;     Value r_51372 = c[0]; Value lim9_51373 = c[1]; 
return Value((std::ceil(((num(r_51372) * Jmax(1.05, (num(lim9_51373) * 1.04))) / 2000.0)) * 2000.0));
}
// back 5735
Value w7307(const Call& c) { Globals& G = *now_; (void)c;     Value p_51614 = c[0]; Value S37_51615 = c[1]; 
Value x_51616 = get(p_51614, NM(7), SITE(67050));
Box* s2_51617 = box(Value(9.0));
Value edge7_51619 = Value(array());

(void)f7309((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge7_51619, s2_51617);
(void)f7309(104.0, (-96.0), 111.0, 88.0, 13.0, edge7_51619, s2_51617);
(void)f7309(111.0, 88.0, (-104.0), 95.0, 15.0, edge7_51619, s2_51617);
(void)f7309((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge7_51619, s2_51617);
(void)({ const Value t102112 = p_51614; ({ const Value t102113[] = {({ const Value t102114 = edge7_51619; ({ const Value t102115[] = {Value(function(w7310, "", 2, {}, 2))}; invoke(t102114, NM(16), SITE(67051), t102115, uint32_t(1)); }); }), Value(0.0), TX(6339)}; invoke(t102112, NM(307), SITE(67052), t102113, uint32_t(3)); }); });
(void)({ const Value t102116 = p_51614; ({ const Value t102117[] = {edge7_51619, Value(0.0), TX(6340)}; invoke(t102116, NM(307), SITE(67053), t102117, uint32_t(3)); }); });
(void)({ const Value t102118 = x_51616; invoke(t102118, NM(35), SITE(67054), nullptr, uint32_t(0)); });
(void)({ const Value t102119 = x_51616; invoke(t102119, NM(317), SITE(67055), nullptr, uint32_t(0)); });
{ double i_51631 = (-100.0);
for (; (i_51631 < 100.0); (void)(i_51631 = (i_51631 + 7.0))) {
(void)({ const Value t102121 = p_51614; ({ const Value t102122[] = {TX(6341), Value(1.6), Value((-115.0)), Value(i_51631), Value(115.0), Value((i_51631 + 2.0))}; invoke(t102121, NM(49), SITE(67056), t102122, uint32_t(6)); }); });
} }
(void)({ const Value t102123 = p_51614; ({ const Value t102124[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(6342)}; invoke(t102123, NM(113), SITE(67057), t102124, uint32_t(6)); }); });
(void)({ const Value t102125 = x_51616; invoke(t102125, NM(40), SITE(67058), nullptr, uint32_t(0)); });
for (Walk t102126(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t102126.next();) { const Value t102127 = listOf(t102126.now()); Value a2_51632 = element(t102127, 0.0); Value b_51633 = element(t102127, 1.0); Value r_51634 = element(t102127, 2.0);
{
(void)({ const Value t102128 = x_51616; invoke(t102128, NM(35), SITE(67059), nullptr, uint32_t(0)); });
(void)({ const Value t102129 = x_51616; ({ const Value t102130[] = {a2_51632, b_51633}; invoke(t102129, NM(201), SITE(67060), t102130, uint32_t(2)); }); });
(void)({ const Value t102131 = x_51616; ({ const Value t102132[] = {r_51634}; invoke(t102131, NM(629), SITE(67061), t102132, uint32_t(1)); }); });
(void)({ const Value t102133 = p_51614; ({ const Value t102134[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(6343), TX(6344), Value(0.8)}; invoke(t102133, NM(113), SITE(67062), t102134, uint32_t(8)); }); });
(void)({ const Value t102135 = x_51616; invoke(t102135, NM(40), SITE(67063), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t102136 = TX(91); set(x_51616, NM(178), t102136, SITE(67064)); t102136; });
(void)({ const Value t102137 = p_51614; ({ const Value t102138[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(4134), ({ const Value t102139 = p_51614; ({ const Value t102140[] = {S37_51615, Value(0.0)}; invoke(t102139, NM(1497), SITE(67065), t102140, uint32_t(2)); }); }), ({ const Value t102141 = p_51614; ({ const Value t102142[] = {S37_51615, get(S37_51615, NM(251), SITE(67066))}; invoke(t102141, NM(1497), SITE(67067), t102142, uint32_t(2)); }); })}; invoke(t102137, NM(48), SITE(67068), t102138, uint32_t(7)); }); });
(void)({ const Value t102143 = TX(335); set(x_51616, NM(178), t102143, SITE(67069)); t102143; });
(void)({ const Value t102144 = p_51614; ({ const Value t102145[] = {S37_51615, Value(76.0), made(SHAPE(1302), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(6345), TX(6345), Value(0.0)}), TX(6346)})}; invoke(t102144, NM(2688), SITE(67070), t102145, uint32_t(3)); }); });
(void)({ const Value t102146 = p_51614; ({ const Value t102147[] = {S37_51615, Value(53.0), Value(17.0), TX(6345), made(SHAPE(1259), {made(SHAPE(1326), {Value(0.62), Value(0.13), Value(0.9), TX(91), Value(0.07)}), TX(6346)})}; invoke(t102146, NM(2689), SITE(67071), t102147, uint32_t(5)); }); });
(void)({ const Value t102148 = TX(6346); set(x_51616, NM(179), t102148, SITE(67072)); t102148; });
(void)({ const double t102149 = 2.4; set(x_51616, NM(183), Value(t102149), SITE(67073)); t102149; });
(void)({ const Value t102150 = x_51616; invoke(t102150, NM(180), SITE(67074), nullptr, uint32_t(0)); });
Value A3_51621 = ({ const Value t102151 = p_51614; ({ const Value t102152[] = {S37_51615, get(S37_51615, NM(24), SITE(67075))}; invoke(t102151, NM(1497), SITE(67076), t102152, uint32_t(2)); }); }); Value Z6_51622 = ({ const Value t102153 = p_51614; ({ const Value t102154[] = {S37_51615, get(S37_51615, NM(251), SITE(67077))}; invoke(t102153, NM(1497), SITE(67078), t102154, uint32_t(2)); }); });
{ double i_51635 = 0.0;
for (; (i_51635 <= 22.0); (i_51635 = (i_51635 + 1.0))) {
{
Value q2_51636 = ({ const Value t102156[] = {A3_51621, Z6_51622, Value((i_51635 / 22.0))}; call(G.mix_134, undefined, t102156, uint32_t(3)); }); double k_51637 = (truthy(double(i32(i_51635) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t102157 = x_51616; ({ const Value t102158[] = {Value(((-2.0) + (std::cos(num(q2_51636)) * k_51637))), Value(((-8.0) + (std::sin(num(q2_51636)) * k_51637)))}; invoke(t102157, NM(186), SITE(67079), t102158, uint32_t(2)); }); });
}
} }
(void)({ const Value t102159 = x_51616; invoke(t102159, NM(184), SITE(67080), nullptr, uint32_t(0)); });
(void)({ const Value t102160 = p_51614; ({ const Value t102161[] = {add(TX(6347), get(S37_51615, NM(2690), SITE(67081))), Value((-2.0)), Value(34.0), Value(10.5), TX(6348), made(SHAPE(1304), {TX(4892), Value(700.0), Value(62.0)})}; invoke(t102160, NM(39), SITE(67082), t102161, uint32_t(6)); }); });
for (Walk t102162(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(6349)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(6350)})})); t102162.next();) { const Value t102163 = listOf(t102162.now()); Value a2_51638 = element(t102163, 0.0); Value b_51639 = element(t102163, 1.0); Value w_51640 = element(t102163, 2.0); Value h4_51641 = element(t102163, 3.0); Value r_51642 = element(t102163, 4.0); Value c2_51643 = element(t102163, 5.0);
{
(void)({ const Value t102164 = x_51616; invoke(t102164, NM(35), SITE(67083), nullptr, uint32_t(0)); });
(void)({ const Value t102165 = x_51616; ({ const Value t102166[] = {a2_51638, b_51639}; invoke(t102165, NM(201), SITE(67084), t102166, uint32_t(2)); }); });
(void)({ const Value t102167 = x_51616; ({ const Value t102168[] = {r_51642}; invoke(t102167, NM(629), SITE(67085), t102168, uint32_t(1)); }); });
(void)({ const Value t102169 = p_51614; ({ const Value t102170[] = {Value((((-num(w_51640)) / 2.0) + 1.5)), Value((((-num(h4_51641)) / 2.0) + 2.5)), w_51640, h4_51641, Value(0.0), TX(6351)}; invoke(t102169, NM(113), SITE(67086), t102170, uint32_t(6)); }); });
(void)({ const Value t102171 = p_51614; ({ const Value t102172[] = {Value(((-num(w_51640)) / 2.0)), Value(((-num(h4_51641)) / 2.0)), w_51640, h4_51641, Value(0.0), c2_51643}; invoke(t102171, NM(113), SITE(67087), t102172, uint32_t(6)); }); });
(void)({ const Value t102173 = x_51616; invoke(t102173, NM(40), SITE(67088), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t102174 = p_51614; ({ const Value t102175[] = {TX(6352), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t102174, NM(49), SITE(67089), t102175, uint32_t(10)); }); });
(void)({ const Value t102176 = p_51614; ({ const Value t102177[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(6352)}; invoke(t102176, NM(113), SITE(67090), t102177, uint32_t(6)); }); });
return undefined;
}
// on 7692
Value w7511(const Call& c) { Globals& G = *now_; (void)c;     Value p_52613 = c[0]; Value v_52614 = c[1]; 
(void)({ const Value t104661 = p_52613; ({ const Value t104662[] = {get(v_52614, NM(1072), SITE(69124)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(398)}; invoke(t104661, NM(2619), SITE(69125), t104662, uint32_t(5)); }); });
(void)({ const Value t104663 = p_52613; ({ const Value t104664[] = {get(G.U_21, NM(146), SITE(69126)), Value((-1.2)), Value(3.2), Value(1.2), TX(6651)}; invoke(t104663, NM(2731), SITE(69127), t104664, uint32_t(5)); }); });
(void)({ const Value t104665 = p_52613; ({ const Value t104666[] = {get(v_52614, NM(38), SITE(69128)), Value(7.4), Value((-0.6)), Value(3.2), TX(398)}; invoke(t104665, NM(2619), SITE(69129), t104666, uint32_t(5)); }); });
return undefined;
}
// digits 8421
Value w7594(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53036 = c[0]; Value c2_53037 = c[1]; 
double h4_53038 = (truthy(get(c2_53037, NM(1048), SITE(70112))) ? 1.15 : (truthy(get(c2_53037, NM(152), SITE(70111))) ? (num(get(c2_53037, NM(203), SITE(70109))) * 0.66) : Jmin((num(get(c2_53037, NM(203), SITE(70110))) * 0.5), 1.25)));
(void)({ const Value t105672 = self; ({ const Value t105673[] = {p_53036, get(c2_53037, NM(116), SITE(70113)), get(c2_53037, NM(7), SITE(70114)), (truthy(get(c2_53037, NM(1048), SITE(70118))) ? Value(({ Value t105674 = get(c2_53037, NM(271), SITE(70115)); (num(t105674) - (num(get(c2_53037, NM(203), SITE(70116))) * 0.2)); })) : get(c2_53037, NM(271), SITE(70117))), Value(h4_53038), get(c2_53037, NM(194), SITE(70119))}; invoke(t105672, NM(594), SITE(70120), t105673, uint32_t(6)); }); });
if (truthy(get(c2_53037, NM(1048), SITE(70121)))) {
(void)({ const Value t105675 = self; ({ const Value t105676[] = {p_53036, get(c2_53037, NM(1048), SITE(70122)), get(c2_53037, NM(7), SITE(70123)), ({ Value t105677 = get(c2_53037, NM(271), SITE(70124)); add(t105677, Value((num(get(c2_53037, NM(203), SITE(70125))) * 0.22))); }), Value(h4_53038), get(c2_53037, NM(194), SITE(70126))}; invoke(t105675, NM(594), SITE(70127), t105676, uint32_t(6)); }); });
}
return undefined;
}
// rgb2 8843
Value w7663(const Call& c) { (void)c;     Value c2_53206 = c[0]; Value a2_53207 = c[1]; 
return glue({TX(94), Value(double(i32(num(element(c2_53206, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_53206, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_53206, 2.0))) | i32(0.0))), TX(1), a2_53207, TX(22)});
}
// each 10482
Value w7806(const Call& c) { (void)c;     Value a2_53924 = c[0]; Value n3_53925 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_53924))), (1.0 / num(n3_53925)))));
}
// transform 11763
Value w7853(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_54093 = c[0]; Value b_54094 = c[1]; Value d_54095 = c[2]; Value e_54096 = c[3]; Value x_54097 = c[4]; Value y_54098 = c[5]; 
if (G.held_494) {
(void)call(G.flush_505, undefined, nullptr, uint32_t(0));
}
(void)(G.has_493 = false);
(void)(G.kx_488 = Value((num(G.kx_488) * Jhypot(num(a2_54093), num(b_54094)))));
(void)(G.ky_489 = Value((num(G.ky_489) * Jhypot(num(d_54095), num(e_54096)))));
(void)({ const Value t107721 = get(G.P2_478, NM(1605), SITE(71740)); ({ const Value t107722[] = {self, a2_54093, b_54094, d_54095, e_54096, x_54097, y_54098}; invoke(t107721, NM(237), SITE(71741), t107722, uint32_t(7)); }); });
return undefined;
}
// resetTransform 11775
Value w7855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_494) {
(void)call(G.flush_505, undefined, nullptr, uint32_t(0));
}
(void)(G.has_493 = false);
(void)({ const Value t107725 = get(G.P2_478, NM(2822), SITE(71744)); ({ const Value t107726[] = {self}; invoke(t107725, NM(237), SITE(71745), t107726, uint32_t(1)); }); });
return undefined;
}
// draw 13080
Value w7960(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54714 = c[0]; Value r_54715 = c[1]; Value s2_54716 = c[2]; 
(void)({ const Value t109159 = P15_54714; ({ const Value t109160[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED3_554}; invoke(t109159, NM(113), SITE(72761), t109160, uint32_t(5)); }); });
(void)({ const Value t109161 = P15_54714; ({ const Value t109162[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t109163 = P15_54714; ({ const Value t109164[] = {G.SLATE2_559}; invoke(t109163, NM(279), SITE(72762), t109164, uint32_t(1)); }); })}; invoke(t109161, NM(275), SITE(72763), t109162, uint32_t(2)); }); });
{ double e_54717 = 0.0;
for (; (e_54717 < 3.0); (e_54717 = (e_54717 + 1.0))) {
{
double a2_54718 = (13.0 + (e_54717 * 11.0));
(void)({ const Value t109166 = P15_54714; ({ const Value t109167[] = {listed({listed({Value(a2_54718), Value((-2.0))}), listed({Value(a2_54718), Value(13.0)}), listed({Value((a2_54718 + 4.6)), Value(21.5)}), listed({Value((a2_54718 + 9.2)), Value(13.0)}), listed({Value((a2_54718 + 9.2)), Value((-2.0))})}), G.RED3_554}; invoke(t109166, NM(275), SITE(72764), t109167, uint32_t(2)); }); });
(void)({ const Value t109168 = P15_54714; ({ const Value t109169[] = {listed({listed({listed({Value(a2_54718), Value(13.0)}), listed({Value((a2_54718 + 4.6)), Value(21.5)}), listed({Value((a2_54718 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_54714, NM(265), SITE(72765))))))}; invoke(t109168, NM(276), SITE(72766), t109169, uint32_t(3)); }); });
(void)({ const Value t109170[] = {P15_54714, listed({listed({Value((a2_54718 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK2_569}; call(G.gothic_568, undefined, t109170, uint32_t(3)); });
(void)({ const Value t109171[] = {P15_54714, Value((a2_54718 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_54716, Value(e_54717)), Value(0.3)}; call(G.win_563, undefined, t109171, uint32_t(9)); });
}
} }
(void)({ const Value t109172 = P15_54714; ({ const Value t109173[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED3_554}; invoke(t109172, NM(113), SITE(72767), t109173, uint32_t(5)); }); });
for (Walk t109174(listed({Value(12.0), Value(24.0), Value(35.0)})); t109174.next();) { Value b_54719 = t109174.now();
(void)({ const Value t109175 = P15_54714; ({ const Value t109176[] = {listed({listed({listed({Value(0.0), b_54719}), listed({Value(10.0), b_54719})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P15_54714, NM(265), SITE(72768))))))}; invoke(t109175, NM(276), SITE(72769), t109176, uint32_t(3)); }); });
}
(void)({ const Value t109177[] = {P15_54714, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK2_569}; call(G.gothic_568, undefined, t109177, uint32_t(3)); });
(void)({ const Value t109178[] = {P15_54714, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_565, undefined, t109178, uint32_t(4)); });
(void)({ const Value t109179 = P15_54714; ({ const Value t109180[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t109181 = P15_54714; ({ const Value t109182[] = {G.COPPER_558}; invoke(t109181, NM(279), SITE(72770), t109182, uint32_t(1)); }); })}; invoke(t109179, NM(275), SITE(72771), t109180, uint32_t(2)); }); });
for (Walk t109183(listed({Value((-0.4)), Value(8.2)})); t109183.next();) { Value a2_54720 = t109183.now();
{
(void)({ const Value t109184 = P15_54714; ({ const Value t109185[] = {a2_54720, Value(33.0), Value(2.2), Value(5.0), G.RED3_554}; invoke(t109184, NM(113), SITE(72772), t109185, uint32_t(5)); }); });
(void)({ const Value t109186[] = {P15_54714, a2_54720, Value(38.0), Value(2.2), Value(6.4), G.COPPER_558, Value(0.2)}; call(G.tri_562, undefined, t109186, uint32_t(7)); });
}
}
(void)({ const Value t109187[] = {P15_54714, Value(5.0), Value(63.0)}; call(G.cross_564, undefined, t109187, uint32_t(3)); });
return undefined;
}
// r 13551
Value w8005(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_54920 = c.fn->held_()[0]; Box* e_54921 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_54924 = c[0]; 
return ({ const Value t109722[] = {sd_54920, e_54921->v, add(q2_54924, Value(50.0))}; call(G.hash_264, undefined, t109722, uint32_t(3)); });
}
// face7 14344
Value f8117(Value a2_55436, Value b_55437, Value fill_55438, Value c2_55434, Value N9_55430, Value W9_55428, Value F7_55431) { 
(void)({ const Value t111095 = c2_55434; invoke(t111095, NM(180), SITE(73965), nullptr, uint32_t(0)); });
(void)({ const Value t111096 = c2_55434; ({ const Value t111097[] = {({ const Value t111098 = N9_55430; ({ const Value t111099[] = {get(W9_55428, NM(126), SITE(73966))}; invoke(t111098, NM(114), SITE(73967), t111099, uint32_t(1)); }); }), ({ const Value t111100 = N9_55430; ({ const Value t111101[] = {a2_55436}; invoke(t111100, NM(271), SITE(73968), t111101, uint32_t(1)); }); })}; invoke(t111096, NM(187), SITE(73969), t111097, uint32_t(2)); }); });
(void)({ const Value t111102 = c2_55434; ({ const Value t111103[] = {({ const Value t111104 = N9_55430; ({ const Value t111105[] = {get(W9_55428, NM(127), SITE(73970))}; invoke(t111104, NM(114), SITE(73971), t111105, uint32_t(1)); }); }), ({ const Value t111106 = N9_55430; ({ const Value t111107[] = {a2_55436}; invoke(t111106, NM(271), SITE(73972), t111107, uint32_t(1)); }); })}; invoke(t111102, NM(186), SITE(73973), t111103, uint32_t(2)); }); });
(void)({ const Value t111108 = c2_55434; ({ const Value t111109[] = {({ const Value t111110 = F7_55431; ({ const Value t111111[] = {get(W9_55428, NM(127), SITE(73974))}; invoke(t111110, NM(114), SITE(73975), t111111, uint32_t(1)); }); }), ({ const Value t111112 = F7_55431; ({ const Value t111113[] = {b_55437}; invoke(t111112, NM(271), SITE(73976), t111113, uint32_t(1)); }); })}; invoke(t111108, NM(186), SITE(73977), t111109, uint32_t(2)); }); });
(void)({ const Value t111114 = c2_55434; ({ const Value t111115[] = {({ const Value t111116 = F7_55431; ({ const Value t111117[] = {get(W9_55428, NM(126), SITE(73978))}; invoke(t111116, NM(114), SITE(73979), t111117, uint32_t(1)); }); }), ({ const Value t111118 = F7_55431; ({ const Value t111119[] = {b_55437}; invoke(t111118, NM(271), SITE(73980), t111119, uint32_t(1)); }); })}; invoke(t111114, NM(186), SITE(73981), t111115, uint32_t(2)); }); });
(void)({ const Value t111120 = c2_55434; invoke(t111120, NM(185), SITE(73982), nullptr, uint32_t(0)); });
(void)({ const Value t111121 = fill_55438; set(c2_55434, NM(27), t111121, SITE(73983)); t111121; });
(void)({ const Value t111122 = c2_55434; invoke(t111122, NM(182), SITE(73984), nullptr, uint32_t(0)); });
return undefined;
}
// chairlift 15067
Value w8186(const Call& c) { (void)c;     Value K2_55789 = c[0]; Value i_55790 = c[1]; Value T6_55791 = c[2]; 
(void)f261(K2_55789, i_55790, T6_55791, 1.0);
return undefined;
}
// function 15604
Value w8223(const Call& c) { (void)c;   const Value T6_56021 = c.fn->held_()[0];  Value a2_56023 = c[0]; 
return ({ const Value t112638 = T6_56021; ({ const Value t112639[] = {a2_56023}; invoke(t112638, NM(182), SITE(75039), t112639, uint32_t(1)); }); });
}
// smock 16926
Value w8289(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56613 = c[0]; Value i_56614 = c[1]; Value T6_56615 = c[2]; 
Value P15_56616 = f139(K2_56613, T6_56615, made(SHAPE(1392), {Value(0.2)})); Value w_56617 = (less(({ const Value t114578 = T6_56615; ({ const Value t114579[] = {Value(1.0)}; invoke(t114578, NM(158), SITE(76408), t114579, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_56618 = ({ const Value t114580 = K2_56613; ({ const Value t114581[] = {add(TX(6885), get(i_56614, NM(78), SITE(76409))), Value((num(({ const Value t114582[] = {({ const Value t114583 = get(get(K2_56613, NM(151), SITE(76410)), NM(345), SITE(76411)); truthy(t114583) ? t114583 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp4_260, undefined, t114582, uint32_t(3)); })) * 0.09))}; invoke(t114580, NM(391), SITE(76412), t114581, uint32_t(2)); }); }); bool go4_56619 = less(get(get(K2_56613, NM(151), SITE(76413)), NM(135), SITE(76414)), Value((-9.0)), 1);
(void)({ const Value t114584 = P15_56616; ({ const Value t114585[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t114584, NM(113), SITE(76415), t114585, uint32_t(5)); }); });
(void)({ const Value t114586 = P15_56616; ({ const Value t114587[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_56614, NM(137), SITE(76416))}; invoke(t114586, NM(284), SITE(76417), t114587, uint32_t(9)); }); });
(void)({ const Value t114588 = P15_56616; ({ const Value t114589[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t114588, NM(113), SITE(76418), t114589, uint32_t(5)); }); });
(void)({ const Value t114590 = P15_56616; ({ const Value t114591[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_56617}; invoke(t114590, NM(275), SITE(76419), t114591, uint32_t(2)); }); });
(void)({ const Value t114592 = P15_56616; ({ const Value t114593[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t114592, NM(280), SITE(76420), t114593, uint32_t(2)); }); });
(void)({ const Value t114594 = P15_56616; ({ const Value t114595[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t114594, NM(275), SITE(76421), t114595, uint32_t(2)); }); });
if (less(get(K2_56613, NM(358), SITE(76422)), Value(0.4), 1)) {
(void)({ const Value t114596 = P15_56616; ({ const Value t114597[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t114598 = P15_56616; ({ const Value t114599[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t114598, NM(279), SITE(76423), t114599, uint32_t(1)); }); }), Value(false)}; invoke(t114596, NM(275), SITE(76424), t114597, uint32_t(3)); }); });
}
(void)({ const Value t114600 = P15_56616; ({ const Value t114601[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_56614, NM(137), SITE(76425)), Value(1.0))}; invoke(t114600, NM(284), SITE(76426), t114601, uint32_t(9)); }); });
(void)({ const Value t114602 = P15_56616; ({ const Value t114603[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_56616, NM(269), SITE(76427)), Value(0.7)}; invoke(t114602, NM(276), SITE(76428), t114603, uint32_t(3)); }); });
Value l_56620 = Value(array()); Value s2_56621 = Value(array());
{ double e_56622 = 0.0;
for (; (e_56622 < 4.0); (e_56622 = (e_56622 + 1.0))) {
{
Value q2_56623 = add((go4_56619 ? t_56618 : Value(0.6)), Value(((e_56622 * M_PI) / 2.0))); double u_56624 = std::cos(num(q2_56623)); double v_56625 = std::sin(num(q2_56623));
(void)({ const Value t114605 = l_56620; ({ const Value t114606[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_56624 * 12.0)), Value((17.0 + (v_56625 * 12.0)))})})}; invoke(t114605, NM(2), SITE(76429), t114606, uint32_t(1)); }); });
{ double k_56626 = 0.0;
for (; (k_56626 <= 6.0); (k_56626 = (k_56626 + 1.0))) {
{
double r_56627 = (2.6 + (k_56626 * 1.55));
(void)({ const Value t114608 = s2_56621; ({ const Value t114609[] = {listed({listed({Value((u_56624 * r_56627)), Value((17.0 + (v_56625 * r_56627)))}), listed({Value(((u_56624 * r_56627) - (v_56625 * 1.9))), Value(((17.0 + (v_56625 * r_56627)) + (u_56624 * 1.9)))})})}; invoke(t114608, NM(2), SITE(76430), t114609, uint32_t(1)); }); });
}
} }
(void)({ const Value t114610 = s2_56621; ({ const Value t114611[] = {listed({listed({Value(((u_56624 * 2.6) - (v_56625 * 1.9))), Value(((17.0 + (v_56625 * 2.6)) + (u_56624 * 1.9)))}), listed({Value(((u_56624 * 11.9) - (v_56625 * 1.9))), Value(((17.0 + (v_56625 * 11.9)) + (u_56624 * 1.9)))})})}; invoke(t114610, NM(2), SITE(76431), t114611, uint32_t(1)); }); });
}
} }
(void)({ const Value t114612 = P15_56616; ({ const Value t114613[] = {s2_56621, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T6_56615, NM(265), SITE(76432))))))}; invoke(t114612, NM(276), SITE(76433), t114613, uint32_t(3)); }); });
(void)({ const Value t114614 = P15_56616; ({ const Value t114615[] = {l_56620, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T6_56615, NM(265), SITE(76434))))))}; invoke(t114614, NM(276), SITE(76435), t114615, uint32_t(3)); }); });
(void)({ const Value t114616 = P15_56616; ({ const Value t114617[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t114616, NM(262), SITE(76436), t114617, uint32_t(4)); }); });
return undefined;
}
// conveyor 17186
Value w8303(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56749 = c[0]; Value i_56750 = c[1]; Value T6_56751 = c[2]; 
Value P15_56752 = f139(K2_56749, T6_56751, made(SHAPE(260), {Value((less(({ const Value t115055 = T6_56751; ({ const Value t115056[] = {Value(1.0)}; invoke(t115055, NM(158), SITE(76691), t115056, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_56753 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_56755 = 26.0; double a0_56756 = (-250.0); double a1_56757 = 250.0; Value up6_56758 = Value(array()); Value lo_56759 = Value(array());
{ double e_56761 = 0.0;
for (; (e_56761 <= n3_56755); (e_56761 = (e_56761 + 1.0))) {
{
Value a2_56762 = ({ const Value t115058[] = {Value(a0_56756), Value(a1_56757), Value((e_56761 / n3_56755))}; call(G.mix3_261, undefined, t115058, uint32_t(3)); });
(void)({ const Value t115059 = up6_56758; ({ const Value t115060[] = {listed({a2_56762, Value((f8304(a2_56762) + 11.0))})}; invoke(t115059, NM(2), SITE(76692), t115060, uint32_t(1)); }); });
(void)({ const Value t115061 = lo_56759; ({ const Value t115062[] = {listed({a2_56762, Value((f8304(a2_56762) - 3.0))})}; invoke(t115061, NM(2), SITE(76693), t115062, uint32_t(1)); }); });
}
} }
(void)({ const Value t115063 = P15_56752; ({ const Value t115064[] = {up6_56758, lo_56759, Value(40.0), q2_56753, Value(0.9)}; invoke(t115063, NM(286), SITE(76694), t115064, uint32_t(5)); }); });
(void)({ const Value t115065 = P15_56752; ({ const Value t115066[] = {listed({up6_56758, lo_56759, ({ const Value t115067 = up6_56758; ({ const Value t115068[] = {Value(function(w8305, "", 1, {}, 2))}; invoke(t115067, NM(16), SITE(76695), t115068, uint32_t(1)); }); })}), q2_56753, Value(Jmax(1.1, (2.0 * num(get(T6_56751, NM(265), SITE(76696))))))}; invoke(t115065, NM(276), SITE(76697), t115066, uint32_t(3)); }); });
for (Walk t115069(listed({Value((-140.0)), Value(110.0)})); t115069.next();) { Value a2_56765 = t115069.now();
{
(void)({ const Value t115070 = P15_56752; ({ const Value t115071[] = {listed({listed({Value((num(a2_56765) - 24.0)), Value(0.0)}), listed({Value((num(a2_56765) - 4.0)), Value((f8304(a2_56765) - 3.0))})}), listed({listed({add(a2_56765, Value(24.0)), Value(0.0)}), listed({add(a2_56765, Value(4.0)), Value((f8304(a2_56765) - 3.0))})}), Value(5.0), q2_56753, Value(1.2)}; invoke(t115070, NM(286), SITE(76698), t115071, uint32_t(5)); }); });
(void)({ const Value t115072 = P15_56752; ({ const Value t115073[] = {Value((num(a2_56765) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t115072, NM(113), SITE(76699), t115073, uint32_t(5)); }); });
}
}
(void)({ const Value t115074 = P15_56752; ({ const Value t115075[] = {Value(250.0), Value((f8304(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_56753}; invoke(t115074, NM(277), SITE(76700), t115075, uint32_t(6)); }); });
(void)({ const Value t115076 = P15_56752; ({ const Value t115077[] = {Value((a0_56756 - 20.0)), Value((f8304(Value(a0_56756)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t115076, NM(113), SITE(76701), t115077, uint32_t(5)); }); });
(void)({ const Value t115078 = P15_56752; ({ const Value t115079[] = {Value((a0_56756 - 18.0)), Value((f8304(Value(a0_56756)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_56750, NM(137), SITE(76702)), made(SHAPE(500), {Value(1.0)})}; invoke(t115078, NM(284), SITE(76703), t115079, uint32_t(10)); }); });
(void)({ const Value t115080 = P15_56752; ({ const Value t115081[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t115080, NM(275), SITE(76704), t115081, uint32_t(2)); }); });
{ double e_56766 = 0.0;
for (; (e_56766 < 12.0); (e_56766 = (e_56766 + 1.0))) {
(void)({ const Value t115083 = P15_56752; ({ const Value t115084[] = {({ const Value t115085[] = {Value(a0_56756), Value(a1_56757), Value((e_56766 / 11.0))}; call(G.mix3_261, undefined, t115085, uint32_t(3)); }), Value((f8304(({ const Value t115086[] = {Value(a0_56756), Value(a1_56757), Value((e_56766 / 11.0))}; call(G.mix3_261, undefined, t115086, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t115083, NM(287), SITE(76705), t115084, uint32_t(6)); }); });
} }
(void)({ const Value t115087 = P15_56752; ({ const Value t115088[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t115087, NM(287), SITE(76706), t115088, uint32_t(4)); }); });
return undefined;
}
// ruin 17485
Value w8324(const Call& c) { (void)c;     Value K2_56933 = c[0]; Value i_56934 = c[1]; Value T6_56935 = c[2]; 
double g_56936 = (num(({ const Value t115615 = K2_56933; ({ const Value t115616[] = {Value(0.5), get(T6_56935, NM(265), SITE(77024))}; invoke(t115615, NM(34), SITE(77025), t115616, uint32_t(2)); }); })) * 1.2); Value P15_56937 = f139(K2_56933, T6_56935, made(SHAPE(1428), {Value(g_56936), Value((less(({ const Value t115617 = T6_56935; ({ const Value t115618[] = {Value(1.0)}; invoke(t115617, NM(158), SITE(77026), t115618, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_56938 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t115619 = P15_56937; ({ const Value t115620[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T6_56935, NM(1368), SITE(77027))}; invoke(t115619, NM(275), SITE(77028), t115620, uint32_t(2)); }); });
(void)({ const Value t115621 = P15_56937; ({ const Value t115622[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_56938}; invoke(t115621, NM(275), SITE(77029), t115622, uint32_t(2)); }); });
(void)({ const Value t115623 = P15_56937; ({ const Value t115624[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_56938}; invoke(t115623, NM(275), SITE(77030), t115624, uint32_t(2)); }); });
(void)({ const Value t115625 = P15_56937; ({ const Value t115626[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_56938}; invoke(t115625, NM(275), SITE(77031), t115626, uint32_t(2)); }); });
(void)({ const Value t115627 = P15_56937; ({ const Value t115628[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1432), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t115627, NM(284), SITE(77032), t115628, uint32_t(10)); }); });
(void)({ const Value t115629 = P15_56937; ({ const Value t115630[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1432), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t115629, NM(284), SITE(77033), t115630, uint32_t(10)); }); });
(void)({ const Value t115631 = P15_56937; ({ const Value t115632[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1432), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t115631, NM(284), SITE(77034), t115632, uint32_t(10)); }); });
(void)({ const Value t115633 = P15_56937; ({ const Value t115634[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t115633, NM(280), SITE(77035), t115634, uint32_t(2)); }); });
(void)({ const Value t115635 = P15_56937; ({ const Value t115636[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(91), Value(2.0)}; invoke(t115635, NM(291), SITE(77036), t115636, uint32_t(5)); }); });
(void)({ const Value t115637 = P15_56937; ({ const Value t115638[] = {Value(30.0), Value(0.0), Value(8.0), TX(91), Value(4.0)}; invoke(t115637, NM(291), SITE(77037), t115638, uint32_t(5)); }); });
(void)({ const Value t115639 = P15_56937; ({ const Value t115640[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P15_56937, NM(269), SITE(77038)), Value(0.8)}; invoke(t115639, NM(276), SITE(77039), t115640, uint32_t(3)); }); });
double t_56939 = (num(get(K2_56933, NM(154), SITE(77040))) * 3.0);
(void)({ const Value t115641 = P15_56937; ({ const Value t115642[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_56939))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_56939))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t115641, NM(275), SITE(77041), t115642, uint32_t(2)); }); });
(void)({ const Value t115643 = P15_56937; ({ const Value t115644[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t115643, NM(282), SITE(77042), t115644, uint32_t(3)); }); });
return undefined;
}
// regionAt 17614
Value w8332(const Call& c) { (void)c;     Value K2_56994 = c[0]; Value i_56995 = c[1]; 
return get(({ const Value t115837 = get(K2_56994, NM(150), SITE(77172)); ({ const Value t115838[] = {get(i_56995, NM(78), SITE(77173)), Value(12.0)}; invoke(t115837, NM(54), SITE(77174), t115838, uint32_t(2)); }); }), NM(404), SITE(77175));
}
// foothills 17846
Value w8361(const Call& c) { Globals& G = *now_; (void)c;     Value X_57173 = c[0]; Value z_57174 = c[1]; Value base11_57175 = c[2]; Value k_57176 = c[3]; Value sd_57177 = c[4]; 
Value q2_57178 = ({ const Value t116324[] = {sd_57177, add(k_57176, Value(40.0)), Value((num(X_57173) / ((num(z_57174) * 0.15) + 70.0)))}; call(G.noise_265, undefined, t116324, uint32_t(3)); }); Value R5_57179 = ({ const Value t116325[] = {sd_57177, k_57176, Value((num(X_57173) / ((num(z_57174) * 0.42) + 230.0)))}; call(G.noise_265, undefined, t116325, uint32_t(3)); }); double off3_57180 = Jmax(0.0, (num(z_57174) - 36.0));
if (less(z_57174, Value(5000.0), 0)) {
return Value(({ Value t116327 = add(base11_57175, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_57180)) / 92.0)))) * (({ double t116326 = (num(R5_57179) * 1.05); (t116326 + (num(q2_57178) * 0.3)); }) + 0.2)))); (num(t116327) - (num(z_57174) * 0.0015)); }));
}
double r_57181 = (1.0 - std::fabs(num(({ const Value t116328[] = {sd_57177, k_57176, Value((num(X_57173) / ((num(z_57174) * 0.3) + 1300.0)))}; call(G.noise_265, undefined, t116328, uint32_t(3)); })))); double r22_57182 = (1.0 - std::fabs(num(({ const Value t116329[] = {sd_57177, add(k_57176, Value(40.0)), Value((num(X_57173) / ((num(z_57174) * 0.09) + 420.0)))}; call(G.noise_265, undefined, t116329, uint32_t(3)); })))); double r32_57183 = (1.0 - std::fabs(num(({ const Value t116330[] = {sd_57177, add(k_57176, Value(60.0)), Value((num(X_57173) / ((num(z_57174) * 0.03) + 120.0)))}; call(G.noise_265, undefined, t116330, uint32_t(3)); }))));
return add(base11_57175, Value((less(z_57174, Value(9000.0), 0) ? ((210.0 + ((420.0 * r_57181) * r_57181)) + (120.0 * r22_57182)) : (less(z_57174, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r_57181) * r_57181)) + ((460.0 * r22_57182) * r22_57182)) + (110.0 * r32_57183)) : (((1250.0 + ((1650.0 * r_57181) * r_57181)) + ((620.0 * r22_57182) * r22_57182)) + (170.0 * r32_57183))))));
}
// species 18763
Value w8445(const Call& c) { (void)c;     Value r_57585 = c[0]; 
return (less(r_57585, Value(0.5), 0) ? listed({TX(91), Value(6.0), Value(11.0)}) : (less(r_57585, Value(0.7), 0) ? listed({TX(1920), Value(12.0), Value(18.0)}) : listed({TX(97), Value(1.5), Value(3.0)})));
}
// wheelmonument 19701
Value w8512(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57947 = c[0]; Value q2_57948 = c[1]; Value T6_57949 = c[2]; 
Value P15_57950 = f139(K2_57947, T6_57949, undefined); double R5_57951 = 4.6; Value q1_57952 = listed({Value(176.0), Value(84.0), Value(56.0)});
(void)({ const Value t118084 = T6_57949; ({ const Value t118085[] = {get(T6_57949, NM(7), SITE(78573)), get(T6_57949, NM(8), SITE(78574)), Value(4.0)}; invoke(t118084, NM(341), SITE(78575), t118085, uint32_t(3)); }); });
(void)({ const Value t118086 = P15_57950; ({ const Value t118087[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t118086, NM(113), SITE(78576), t118087, uint32_t(5)); }); });
(void)({ const Value t118088 = P15_57950; ({ const Value t118089[] = {Value(0.0), Value((R5_57951 + 0.7)), Value(R5_57951), null}; invoke(t118088, NM(262), SITE(78577), t118089, uint32_t(4)); }); });
(void)({ const Value t118090 = P15_57950; ({ const Value t118091[] = {Value(0.0), Value((R5_57951 + 0.7)), Value((R5_57951 * 0.86)), null}; invoke(t118090, NM(262), SITE(78578), t118091, uint32_t(4)); }); });
(void)({ const Value t118092 = P15_57950; ({ const Value t118093[] = {Value(0.0), Value((R5_57951 + 0.7)), Value(0.8), q1_57952}; invoke(t118092, NM(262), SITE(78579), t118093, uint32_t(4)); }); });
(void)({ const Value t118094 = P15_57950; ({ const Value t118095[] = {({ const Value t118096 = global(NM(175), SITE(78580)); ({ const Value t118097[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w8513, "", 2, {Value(R5_57951)}, 2))}; invoke(t118096, NM(131), SITE(78581), t118097, uint32_t(2)); }); }), q1_57952, Value(Jmax(1.4, (0.2 * num(get(T6_57949, NM(265), SITE(78582))))))}; invoke(t118094, NM(276), SITE(78583), t118095, uint32_t(3)); }); });
{ double e_57956 = 0.0;
for (; (e_57956 < 10.0); (e_57956 = (e_57956 + 1.0))) {
{
double u_57957 = ((({ double t118099 = e_57956; (t118099 * G.TAU7_464); }) / 10.0) + 0.3);
(void)({ const Value t118100 = P15_57950; ({ const Value t118101[] = {listed({listed({Value((std::cos(u_57957) * R5_57951)), Value(((R5_57951 + 0.7) + (std::sin(u_57957) * R5_57951)))}), listed({Value((std::cos(u_57957) * (R5_57951 + 1.1))), Value(((R5_57951 + 0.7) + (std::sin(u_57957) * (R5_57951 + 1.1))))}), listed({Value((std::cos((u_57957 + 0.22)) * (R5_57951 + 1.0))), Value(((R5_57951 + 0.7) + (std::sin((u_57957 + 0.22)) * (R5_57951 + 1.0))))}), listed({Value((std::cos((u_57957 + 0.24)) * R5_57951)), Value(((R5_57951 + 0.7) + (std::sin((u_57957 + 0.24)) * R5_57951)))})}), q1_57952}; invoke(t118100, NM(275), SITE(78584), t118101, uint32_t(2)); }); });
}
} }
if (truthy(({ const Value t118105 = ({ const Value t118102[] = {K2_57947}; call(G.out_787, undefined, t118102, uint32_t(1)); }); !truthy(t118105) ? t118105 : Value(less(({ const Value t118103 = T6_57949; ({ const Value t118104[] = {Value(2.0)}; invoke(t118103, NM(158), SITE(78585), t118104, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
{
(void)({ const Value t118106[] = {K2_57947, q2_57948, Value(6.0), made(SHAPE(264), {Value((-1.0)), TX(978)})}; call(G.one2_789, undefined, t118106, uint32_t(4)); });
(void)({ const Value t118107 = K2_57947; ({ const Value t118108[] = {Value((num(get(q2_57948, NM(78), SITE(78586))) - 2.4)), get(q2_57948, NM(139), SITE(78587)), ({ const Value t118109[] = {K2_57947, add(get(q2_57948, NM(141), SITE(78588)), Value(2.0)), made(SHAPE(623), {TX(1317)})}; call(G.kids_475, undefined, t118109, uint32_t(3)); })}; invoke(t118107, NM(157), SITE(78589), t118108, uint32_t(3)); }); });
}
}
return undefined;
}
// soft2 22565
Value w8632(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58410 = c[0]; Value b_58411 = c[1]; Value v_58412 = c[2]; 
(void)(v_58412 = ({ const Value t119001[] = {Value(({ double t119002 = (num(v_58412) - num(a2_58410)); (t119002 / (num(b_58411) - num(a2_58410))); }))}; call(G.clamp5_900, undefined, t119001, uint32_t(1)); }));
return Value(({ double t119004 = ({ Value t119003 = v_58412; (num(t119003) * num(v_58412)); }); (t119004 * (3.0 - (2.0 * num(v_58412)))); }));
}
// manned 28410
Value w8841(const Call& c) { Globals& G = *now_; (void)c;     Value k_59061 = c[0]; 
return ({ const Value t120262 = ({ const Value t120261 = ({ const Value t120260 = ({ const Value t120258 = G.OPEN3_1084; ({ const Value t120259[] = {k_59061}; invoke(t120258, NM(58), SITE(79718), t120259, uint32_t(1)); }); }); truthy(t120260) ? t120260 : Value(isIn(k_59061, G.RIDER_1086)); }); truthy(t120261) ? t120261 : Value(equal(k_59061, TX(7067))); }); truthy(t120262) ? t120262 : Value(equal(k_59061, TX(2334))); });
}
// postKind 29672
Value w8919(const Call& c) { Globals& G = *now_; (void)c;     Value w_59294 = c[0]; Value X_59295 = c[1]; 
Value id_59296 = element(({ const Value t120840 = w_59294; ({ const Value t120841[] = {X_59295}; invoke(t120840, NM(444), SITE(80217), t120841, uint32_t(1)); }); }), 0.0); Value R5_59297 = element(get(get(w_59294, NM(79), SITE(80218)), NM(435), SITE(80219)), id_59296); Value k_59298 = ({ const Value t120843 = ({ const Value t120842 = get(R5_59297, NM(1050), SITE(80220)); !t120842.none() ? t120842 : get(get(w_59294, NM(79), SITE(80221)), NM(1050), SITE(80222)); }); !t120843.none() ? t120843 : TX(2650); });
return (truthy(get(R5_59297, NM(130), SITE(80224))) ? TX(241) : (equal(k_59298, TX(2650)) ? ({ const Value t120846 = ({ Value t120845 = G.NEAR2_1167; element(t120845, ({ const Value t120844[] = {get(w_59294, NM(79), SITE(80223)), id_59296}; call(G.kitOf4_1158, undefined, t120844, uint32_t(2)); })); }); truthy(t120846) ? t120846 : TX(1018); }) : k_59298));
}
// function 29914
Value w8934(const Call& c) { (void)c;   const Value art2_59347 = c.fn->held_()[0];  Value e_59349 = c[0]; 
return ({ const bool t120980 = less(element(e_59349, 1.0), Value(0.0), 1); !t120980 ? Value(t120980) : ({ const bool t120979 = (!equal(Value(kindOf(element(e_59349, 0.0))), TX(1863)) || !truthy(art2_59347)); t120979 ? Value(t120979) : element(art2_59347, element(e_59349, 0.0)); }); });
}
// function 29948
Value w8938(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_59365 = c.fn->held_()[0]; const Value e_59364 = c.fn->held_()[1]; const Value S37_59363 = c.fn->held_()[2]; const Value name_59367 = c.fn->held_()[3]; Box* over24_59371 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_59372 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap5_59366 = num(c.fn->held_()[6]); const double wild3_59373 = num(c.fn->held_()[7]); const Value moto2_59370 = c.fn->held_()[8]; const bool law_59368 = truthy(c.fn->held_()[9]);  Value o2_59380 = c[0]; 
(void)({ const Value t121050 = self; ({ const Value t121051[] = {o2_59380, k0_59365, e_59364, S37_59363}; invoke(t121050, NM(1553), SITE(80406), t121051, uint32_t(4)); }); });
(void)({ const Value t121052 = name_59367; set(o2_59380, NM(803), t121052, SITE(80407)); t121052; });
(void)({ const Value t121053 = over24_59371->v; set(o2_59380, NM(520), t121053, SITE(80408)); t121053; });
(void)({ const Value t121054 = free4_59372->v; set(o2_59380, NM(508), t121054, SITE(80409)); t121054; });
(void)({ const double t121055 = cap5_59366; set(o2_59380, NM(109), Value(t121055), SITE(80410)); t121055; });
(void)({ const double t121056 = wild3_59373; set(o2_59380, NM(604), Value(t121056), SITE(80411)); t121056; });
(void)({ const bool t121057 = (!truthy(moto2_59370) && !law_59368); set(o2_59380, NM(2901), Value(t121057), SITE(80412)); t121057; });
return undefined;
}
// function 30072
Value w8948(const Call& c) { (void)c;     Value o_59446 = c[0]; 
return get(o_59446, NM(780), SITE(80692));
}
// same 30387
Value w8984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_59618 = c[0]; Value b_59619 = c[1]; Value limit_59620 = c[2]; 
{ Value x_59621 = a2_59618;
for (; less(x_59621, b_59619, 0); (void)(x_59621 = add(x_59621, Value(40.0)))) {
if (!equal(get(({ const Value t121720 = get(get(self, NM(571), SITE(81156)), NM(111), SITE(81157)); ({ const Value t121721[] = {x_59621}; invoke(t121720, NM(54), SITE(81158), t121721, uint32_t(1)); }); }), NM(506), SITE(81159)), limit_59620)) {
return Value(false);
}
} }
return Value(true);
}
// along 31289
Value w9076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60095 = c[0]; Value v_60096 = c[1]; 
Value T6_60097 = get(self, NM(571), SITE(82243)); double l_60098 = (num(get(T6_60097, NM(59), SITE(82244))) / 2.0); Value h4_60099 = ({ const Value t122827[] = {T6_60097}; call(G.halfOf_1216, undefined, t122827, uint32_t(1)); }); double far8_60100 = ((l_60098 + 6.0) + (std::fabs(num(v_60096)) * 6.5)); double a2_60101 = (less(v_60096, Value(0.0), 0) ? (num(s2_60095) - far8_60100) : (num(s2_60095) - l_60098)); Value b_60102 = (less(v_60096, Value(0.0), 0) ? add(s2_60095, Value(l_60098)) : add(s2_60095, Value(far8_60100)));
double y_60103 = 9.0;
{ double i_60104 = std::floor((a2_60101 / 9.0)); double e_60105 = std::floor((num(b_60102) / 9.0));
for (; (i_60104 <= e_60105); (i_60104 = (i_60104 + 1.0))) {
{
Value g_60106 = ({ const Value t122829 = self; ({ const Value t122830[] = {Value(i_60104)}; invoke(t122829, NM(1368), SITE(82245), t122830, uint32_t(1)); }); });
if (({ double t122832 = ({ double t122831 = (num(g_60106) - num(h4_60099)); (t122831 / G.LANE_268); }); (t122832 >= G.SLIM_1228); })) {
{
(void)(y_60103 = Jmin(y_60103, num(g_60106)));
continue;
}
}
bool hard_60107 = false;
{ double X_60108 = (i_60104 * 9.0);
for (; (({ double t122834 = X_60108; (t122834 < ((i_60104 * 9.0) + 9.0)); }) && !hard_60107); (X_60108 = (X_60108 + 1.0))) {
{
Value B13_60109 = ({ const Value t122835 = self; ({ const Value t122836[] = {Value(X_60108)}; invoke(t122835, NM(1429), SITE(82246), t122836, uint32_t(1)); }); });
(void)(hard_60107 = (!!truthy(B13_60109) && ({ double t122842 = ({ Value t122837 = get(B13_60109, NM(139), SITE(82247)); (num(t122837) - G.OURS_269); }); less(Value(t122842), add(Value(({ double t122841 = G.LANE_268; (t122841 * num(({ Value t122840 = ({ const Value t122838 = self; ({ const Value t122839[] = {Value(X_60108)}; invoke(t122838, NM(2949), SITE(82248), t122839, uint32_t(1)); }); }); add(t122840, Value(G.SLIM_1228)); }))); })), h4_60099), 0); })));
}
} }
if (hard_60107) {
{
if (less(Value((i_60104 * 9.0)), s2_60095, 1)) {
break;
}
continue;
}
}
if (truthy(({ const Value t122845 = get(T6_60097, NM(316), SITE(82249)); !truthy(t122845) ? t122845 : Value(less(({ const Value t122843 = get(T6_60097, NM(316), SITE(82250)); ({ const Value t122844[] = {Value(((i_60104 * 9.0) + 4.0)), Value((-1.0))}; invoke(t122843, NM(1370), SITE(82251), t122844, uint32_t(2)); }); }), Value(0.21), 1)); }))) {
(void)(y_60103 = ({ double t122847 = y_60103; Jmin(t122847, num(add(Value(({ double t122846 = G.SLIM_1228; (t122846 * G.LANE_268); })), h4_60099))); }));
}
}
} }
return Value(((y_60103 > 8.0) ? ({ double t122848 = G.SLIM_1228; Jmax(t122848, num(get(self, NM(326), SITE(82252)))); }) : ({ double t122849 = (y_60103 - num(h4_60099)); (t122849 / G.LANE_268); })));
}
// frame 32397
Value w9150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_60627 = c[0]; Value v_60628 = c[1]; Value off3_60629 = c[2]; 
Value T6_60630 = get(self, NM(571), SITE(83904)); Value m3_60631 = ({ const Value t124408[] = {T6_60630}; call(G.mine2_1205, undefined, t124408, uint32_t(1)); }); Value was_60632 = get(self, NM(8), SITE(83905));
(void)({ const Value t124409 = get(m3_60631, NM(8), SITE(83906)); set(self, NM(8), t124409, SITE(83907)); t124409; });
if ((!equal(was_60632, null) && less(dt_60627, Value(0.0), 1))) {
(void)({ const Value t124410 = self; const Value t124412 = get(t124410, NM(578), SITE(83908)); const Value t124413 = add(t124412, Value(({ double t124416 = ({ Value t124415 = ({ const Value t124414[] = {Value(((num(get(m3_60631, NM(8), SITE(83909))) - num(was_60632)) / num(dt_60627))), Value((-6.0)), Value(6.0)}; call(G.clamp4_260, undefined, t124414, uint32_t(3)); }); (num(t124415) - num(get(self, NM(578), SITE(83910)))); }); (t124416 * Jmin(1.0, (num(dt_60627) * 6.0))); }))); set(t124410, NM(578), t124413, SITE(83911)); t124413; });
}
if (truthy(({ const bool t124418 = less(get(T6_60630, NM(272), SITE(83912)), Value(6.0), 1); t124418 ? Value(t124418) : ({ const Value t124417 = off3_60629; !truthy(t124417) ? t124417 : Value(!less(get(T6_60630, NM(272), SITE(83913)), Value(0.0), 1)); }); }))) {
{
(void)({ const double t124420 = ({ const double t124419 = G.GONE_1243; set(self, NM(1278), Value(t124419), SITE(83914)); t124419; }); set(self, NM(12), Value(t124420), SITE(83915)); t124420; });
(void)({ const bool t124421 = false; set(self, NM(1116), Value(t124421), SITE(83916)); t124421; });
return undefined;
}
}
(void)({ const double t124425 = ({ Value t124424 = ({ Value t124423 = get(m3_60631, NM(4), SITE(83917)); add(t124423, Value(({ Value t124422 = get(m3_60631, NM(203), SITE(83918)); (num(t124422) * std::fabs(std::sin(num(get(m3_60631, NM(126), SITE(83919)))))); }))); }); (num(t124424) - num(get(m3_60631, NM(8), SITE(83920)))); }); set(self, NM(12), Value(t124425), SITE(83921)); t124425; });
(void)({ const double t124429 = ({ double t124428 = ({ Value t124426 = get(self, NM(12), SITE(83922)); (num(t124426) - (2.0 * num(get(m3_60631, NM(4), SITE(83923))))); }); (t124428 - ({ double t124427 = (2.0 * num(get(m3_60631, NM(203), SITE(83924)))); (t124427 * std::fabs(std::sin(num(get(m3_60631, NM(126), SITE(83925)))))); })); }); set(self, NM(327), Value(t124429), SITE(83926)); t124429; });
(void)({ const double t124432 = ({ Value t124431 = get(self, NM(12), SITE(83927)); Jmax(num(t124431), Jmin(1.0, num(({ Value t124430 = get(self, NM(12), SITE(83928)); add(t124430, Value((Jmax(0.0, (-num(get(self, NM(578), SITE(83929))))) * 1.4))); })))); }); set(self, NM(1278), Value(t124432), SITE(83930)); t124432; });
(void)({ const Value t124434 = ((std::fabs(num(v_60628)) < 0.05) ? add(({ const Value t124433 = get(self, NM(1429), SITE(83931)); truthy(t124433) ? t124433 : Value(0.0); }), dt_60627) : Value(0.0)); set(self, NM(1429), t124434, SITE(83932)); t124434; });
(void)({ const bool t124435 = ((less(v_60628, Value(7.0), 0) || less(get(T6_60630, NM(590), SITE(83933)), Value((-0.35)), 0)) || less(get(T6_60630, NM(272), SITE(83934)), Value(0.05), 1)); set(self, NM(1116), Value(t124435), SITE(83935)); t124435; });
return undefined;
}
// step 32491
Value w9158(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60687 = c[0]; Value dt_60688 = c[1]; Value A3_60689 = c[2]; Value gap3_60690 = c[3]; Value want_60691 = c[4]; Value N9_60692 = c[5]; 
Value T6_60693 = get(self, NM(571), SITE(84087)); Value v_60694 = get(T6_60693, NM(188), SITE(84088));
Value small11_60695 = ({ const Value t124597 = ({ const bool t124591 = less(N9_60692, Value(2.0), 0); t124591 ? Value(t124591) : ({ const Value t124590 = get(o_60687, NM(542), SITE(84089)); !truthy(t124590) ? t124590 : Value(less(get(o_60687, NM(1250), SITE(84090)), Value(1.0), 0)); }); }); truthy(t124597) ? t124597 : Value(less(({ double t124596 = ({ Value t124594 = ({ const Value t124592 = self; ({ const Value t124593[] = {o_60687}; invoke(t124592, NM(1284), SITE(84091), t124593, uint32_t(1)); }); }); (num(t124594) * G.LANE4_1239); }); add(Value(t124596), ({ const Value t124595[] = {o_60687}; call(G.halfOf_1216, undefined, t124595, uint32_t(1)); })); }), Value(1.75), 0)); });
if (truthy(({ const Value t124603 = get(o_60687, NM(2911), SITE(84092)); !truthy(t124603) ? t124603 : ({ const Value t124602 = ({ const bool t124600 = ((!truthy(small11_60695) || ({ Value t124598 = get(self, NM(12), SITE(84093)); less(t124598, Value((G.GONE_1243 + 1.0)), 2); })) || ({ Value t124599 = get(o_60687, NM(2912), SITE(84094)); !equal(t124599, ({ 0.0; undefined; })); })); t124600 ? Value(t124600) : get(o_60687, NM(1097), SITE(84095)); }); truthy(t124602) ? t124602 : Value(({ Value t124601 = get(o_60687, NM(2646), SITE(84096)); !equal(t124601, ({ 0.0; undefined; })); })); }); }))) {
{
(void)({ const Value t124604 = self; ({ const Value t124605[] = {o_60687}; invoke(t124604, NM(1084), SITE(84097), t124605, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(({ const Value t124616 = ({ const Value t124615 = ({ const Value t124614 = ({ const Value t124613 = ({ const Value t124611 = ({ const Value t124610 = ({ const Value t124608 = ({ const bool t124607 = ((!truthy(small11_60695) || less(get(o_60687, NM(145), SITE(84098)), Value(0.0), 0)) || ({ Value t124606 = get(self, NM(12), SITE(84099)); less(t124606, Value((G.GONE_1243 + 1.0)), 2); })); t124607 ? Value(t124607) : get(o_60687, NM(780), SITE(84100)); }); truthy(t124608) ? t124608 : get(o_60687, NM(2876), SITE(84101)); }); truthy(t124610) ? t124610 : Value(({ Value t124609 = get(o_60687, NM(2912), SITE(84102)); !equal(t124609, ({ 0.0; undefined; })); })); }); truthy(t124611) ? t124611 : get(o_60687, NM(1097), SITE(84103)); }); truthy(t124613) ? t124613 : Value(({ Value t124612 = get(o_60687, NM(2646), SITE(84104)); !equal(t124612, ({ 0.0; undefined; })); })); }); truthy(t124614) ? t124614 : Value(less(get(o_60687, NM(2988), SITE(84105)), Value(0.0), 1)); }); truthy(t124615) ? t124615 : get(o_60687, NM(558), SITE(84106)); }); truthy(t124616) ? t124616 : get(o_60687, NM(15), SITE(84107)); }))) {
return undefined;
}
Value need3_60696 = ({ const Value t124617 = self; ({ const Value t124618[] = {o_60687}; invoke(t124617, NM(1284), SITE(84108), t124618, uint32_t(1)); }); }); Value L22_60697 = ({ Value t124619 = get(o_60687, NM(59), SITE(84109)); add(t124619, get(T6_60693, NM(59), SITE(84110))); });
if (equal(get(o_60687, NM(2911), SITE(84111)), Value(2.0))) {
{
if (less(gap3_60690, Value((((-num(L22_60697)) - 3.0) - (0.2 * Jmax(0.0, num(v_60694))))), 0)) {
{
({ const Value t124620 = get(self, NM(1940), SITE(84112)); const Value t124622 = get(t124620, NM(1612), SITE(84113)); const double t124623 = (num(t124622) + 1.0); set(t124620, NM(1612), Value(t124623), SITE(84114)); t124623; });
(void)({ const Value t124624 = self; ({ const Value t124625[] = {o_60687}; invoke(t124624, NM(1084), SITE(84115), t124625, uint32_t(1)); }); });
(void)({ const double t124626 = 0.0; set(o_60687, NM(2481), Value(t124626), SITE(84116)); t124626; });
return undefined;
}
}
if (((({ Value t124627 = get(o_60687, NM(78), SITE(84117)); less(t124627, get(T6_60693, NM(78), SITE(84118)), 0); }) && less(v_60694, Value(0.5), 1)) && ((less(v_60694, Value((num(want_60691) - 1.0)), 1) || (less(gap3_60690, Value(((-num(L22_60697)) * 0.7)), 1) && ({ Value t124631 = ({ const Value t124628 = self; ({ const Value t124629[] = {o_60687}; invoke(t124628, NM(752), SITE(84119), t124629, uint32_t(1)); }); }); less(t124631, Value((1.0 + (({ Value t124630 = get(o_60687, NM(188), SITE(84120)); (num(t124630) * num(get(o_60687, NM(188), SITE(84121)))); }) / 6.0))), 0); }))) || ((less(v_60694, add(get(o_60687, NM(188), SITE(84122)), Value(1.0)), 1) && less(get(T6_60693, NM(1116), SITE(84123)), Value(0.4), 1)) && less(gap3_60690, Value(((-num(L22_60697)) / 2.0)), 1))))) {
{
(void)({ const double t124632 = 3.0; set(o_60687, NM(2911), Value(t124632), SITE(84124)); t124632; });
({ const Value t124633 = get(self, NM(1940), SITE(84125)); const Value t124635 = get(t124633, NM(1221), SITE(84126)); const double t124636 = (num(t124635) + 1.0); set(t124633, NM(1221), Value(t124636), SITE(84127)); t124636; });
}
} else {
{
if (({ Value t124637 = add(need3_60696, Value(0.04)); less(t124637, get(o_60687, NM(1098), SITE(84128)), 1); })) {
(void)({ const double t124638 = Jmin(1.0, num(add(need3_60696, Value(0.06)))); set(o_60687, NM(1098), Value(t124638), SITE(84129)); t124638; });
}
if ((((less(gap3_60690, Value(1.0), 1) && !truthy(({ const Value t124639 = self; ({ const Value t124640[] = {o_60687}; invoke(t124639, NM(520), SITE(84130), t124640, uint32_t(1)); }); }))) && ({ double t124641 = (Jpow((num(get(o_60687, NM(188), SITE(84131))) - num(v_60694)), 2.0) / 8.0); (t124641 < (num(gap3_60690) - 0.5)); })) && (({ const Value t124642 = o_60687; const Value t124644 = get(t124642, NM(2989), SITE(84132)); const double t124645 = (num(t124644) - num(dt_60688)); set(t124642, NM(2989), Value(t124645), SITE(84133)); t124645; }) < 0.0))) {
{
(void)({ const double t124646 = 0.25; set(o_60687, NM(2989), Value(t124646), SITE(84134)); t124646; });
if (!truthy(({ const Value t124647 = self; ({ const Value t124648[] = {o_60687, gap3_60690, need3_60696, want_60691, Value(true)}; invoke(t124647, NM(1270), SITE(84135), t124648, uint32_t(5)); }); }))) {
{
(void)({ const Value t124649 = self; ({ const Value t124650[] = {o_60687}; invoke(t124649, NM(1084), SITE(84136), t124650, uint32_t(1)); }); });
(void)({ const double t124651 = 1.0; set(o_60687, NM(2911), Value(t124651), SITE(84137)); t124651; });
return undefined;
}
}
}
}
(void)({ const Value t124652 = self; ({ const Value t124653[] = {o_60687, gap3_60690, need3_60696}; invoke(t124652, NM(539), SITE(84138), t124653, uint32_t(3)); }); });
return undefined;
}
}
}
}
if (equal(get(o_60687, NM(2911), SITE(84139)), Value(3.0))) {
{
if ((less(gap3_60690, Value(1.2), 1) || ({ Value t124654 = get(o_60687, NM(78), SITE(84140)); less(t124654, get(T6_60693, NM(78), SITE(84141)), 1); }))) {
{
(void)({ const Value t124655 = self; ({ const Value t124656[] = {o_60687}; invoke(t124655, NM(1084), SITE(84142), t124656, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t124657 = self; ({ const Value t124658[] = {o_60687, gap3_60690, need3_60696}; invoke(t124657, NM(539), SITE(84143), t124658, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(({ const Value t124662 = ({ const bool t124661 = less(need3_60696, add(get(o_60687, NM(54), SITE(84144)), Value(0.02)), 0); t124661 ? Value(t124661) : ({ const Value t124659 = self; ({ const Value t124660[] = {o_60687}; invoke(t124659, NM(520), SITE(84145), t124660, uint32_t(1)); }); }); }); truthy(t124662) ? t124662 : Value(less(gap3_60690, Value((((-num(get(o_60687, NM(59), SITE(84146)))) / 2.0) - 1.0)), 0)); }))) {
{
if (truthy(get(o_60687, NM(2911), SITE(84147)))) {
(void)({ const Value t124663 = self; ({ const Value t124664[] = {o_60687}; invoke(t124663, NM(1084), SITE(84148), t124664, uint32_t(1)); }); });
}
return undefined;
}
}
if (((((!equal(get(A3_60689, NM(731), SITE(84149)), T6_60693) && !truthy(({ const Value t124667 = ({ const Value t124665 = get(T6_60693, NM(1116), SITE(84150)); !truthy(t124665) ? t124665 : Value(less(gap3_60690, Value((40.0 + (num(get(o_60687, NM(188), SITE(84151))) * 4.0))), 0)); }); !truthy(t124667) ? t124667 : Value((equal(get(A3_60689, NM(731), SITE(84152)), null) || (equal(get(get(A3_60689, NM(731), SITE(84153)), NM(2911), SITE(84154)), Value(2.0)) && ({ Value t124666 = get(get(A3_60689, NM(731), SITE(84155)), NM(78), SITE(84156)); less(t124666, get(o_60687, NM(78), SITE(84157)), 1); })))); }))) || less(want_60691, add(v_60694, Value(1.6)), 0)) || less(gap3_60690, Value((25.0 + (num(get(o_60687, NM(188), SITE(84158))) * 7.0))), 1)) || (std::fabs(num(v_60694)) > 23.0))) {
{
if (truthy(get(o_60687, NM(2911), SITE(84159)))) {
(void)({ const Value t124668 = self; ({ const Value t124669[] = {o_60687}; invoke(t124668, NM(1084), SITE(84160), t124669, uint32_t(1)); }); });
}
return undefined;
}
}
if ((less(get(self, NM(1429), SITE(84161)), Value(2.0), 1) && ({ Value t124671 = ({ const Value t124670 = get(o_60687, NM(2990), SITE(84162)); truthy(t124670) ? t124670 : Value(0.0); }); less(t124671, Value((G.BACK_1244 - 2.5)), 1); }))) {
(void)({ const double t124672 = (G.BACK_1244 - 2.5); set(o_60687, NM(2990), Value(t124672), SITE(84163)); t124672; });
}
if (!truthy(get(o_60687, NM(2911), SITE(84164)))) {
{
(void)({ const double t124673 = 1.0; set(o_60687, NM(2911), Value(t124673), SITE(84165)); t124673; });
(void)({ const double t124674 = 0.0; set(o_60687, NM(2984), Value(t124674), SITE(84166)); t124674; });
({ const Value t124675 = get(self, NM(1940), SITE(84167)); const Value t124677 = get(t124675, NM(1694), SITE(84168)); const double t124678 = (num(t124677) + 1.0); set(t124675, NM(1694), Value(t124678), SITE(84169)); t124678; });
(void)({ const double t124680 = (less(v_60694, Value((num(want_60691) * 0.75)), 1) ? (1.5 + (3.0 * num(({ const Value t124679 = T6_60693; invoke(t124679, NM(1347), SITE(84170), nullptr, uint32_t(0)); })))) : 0.0); set(o_60687, NM(2989), Value(t124680), SITE(84171)); t124680; });
}
}
(void)({ const Value t124681 = o_60687; const Value t124683 = get(t124681, NM(2984), SITE(84172)); const Value t124684 = add(t124683, dt_60688); set(t124681, NM(2984), t124684, SITE(84173)); t124684; });
if ((({ const Value t124685 = o_60687; const Value t124687 = get(t124685, NM(2989), SITE(84174)); const double t124688 = (num(t124687) - num(dt_60688)); set(t124685, NM(2989), Value(t124688), SITE(84175)); t124688; }) > 0.0)) {
return undefined;
}
(void)({ const double t124689 = 0.2; set(o_60687, NM(2989), Value(t124689), SITE(84176)); t124689; });
if (truthy(({ const Value t124690 = self; ({ const Value t124691[] = {o_60687, gap3_60690, need3_60696, want_60691}; invoke(t124690, NM(1270), SITE(84177), t124691, uint32_t(4)); }); }))) {
{
(void)({ const double t124692 = 2.0; set(o_60687, NM(2911), Value(t124692), SITE(84178)); t124692; });
(void)({ const Value t124693 = self; ({ const Value t124694[] = {o_60687, gap3_60690, need3_60696}; invoke(t124693, NM(539), SITE(84179), t124694, uint32_t(3)); }); });
}
} else {
if ((equal(get(o_60687, NM(1247), SITE(84180)), Value(4.0)) && (std::fabs(num(v_60694)) < 3.0))) {
(void)({ const Value t124695 = self; ({ const Value t124696[] = {o_60687}; invoke(t124695, NM(556), SITE(84181), t124696, uint32_t(1)); }); });
}
}
return undefined;
}
// mix5 34441
Value w9265(const Call& c) { (void)c;     Value a2_61347 = c[0]; Value b_61348 = c[1]; Value u_61349 = c[2]; 
return add(a2_61347, Value(((num(b_61348) - num(a2_61347)) * num(u_61349))));
}
// pee 34535
Value w9309(const Call& c) { Globals& G = *now_; (void)c;     Value t_61416 = c[0]; 
return made(SHAPE(1565), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t127035[] = {t_61416, Value(7.0), Value(1.2)}; call(G.tog_1310, undefined, t127035, uint32_t(3)); })))))});
}
// pour 34536
Value w9310(const Call& c) { Globals& G = *now_; (void)c;     Value t_61417 = c[0]; 
Value a2_61418 = ({ const Value t127036[] = {t_61417, Value(0.0), Value(0.7)}; call(G.ease3_1309, undefined, t127036, uint32_t(3)); });
return made(SHAPE(1565), {Value(0.06), ({ const Value t127037[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_61418}; call(G.mid2_1311, undefined, t127037, uint32_t(3)); }), ({ const Value t127038[] = {G.E_1313, listed({Value(0.16), Value(0.16)}), a2_61418}; call(G.mid2_1311, undefined, t127038, uint32_t(3)); }), Value(0.16)});
}
// overone 34660
Value w9385(const Call& c) { Globals& G = *now_; (void)c;     Value t_61503 = c[0]; 
return made(SHAPE(1565), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t127193[] = {Value((num(t_61503) * 5.0))}; call(G.sin2_1299, undefined, t127193, uint32_t(1)); }))))), Value(0.47)}), G.E_1313, Value((-0.4))});
}
// function 37932
Value w9433(const Call& c) { (void)c;     Value u_61717 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_61717)), 1.1)) + 0.009));
}
// function 38788
Value w9475(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_61869 = c.fn->held_()[0]; const Value side8_61870 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(4), SITE(87319)), NM(123), SITE(87320)))) {
return Value(array());
}
double m3_61871 = ({ double t127809 = G.CELL5_1428; (t127809 / G.STEP3_1429); }); double N9_61872 = (m3_61871 + (2.0 * G.PAD_1430));
Value v_61874 = ({ const Value t127810 = global(NM(175), SITE(87321)); ({ const Value t127811[] = {made(SHAPE(12), {Value(N9_61872)}), Value(function(w9477, "", 2, {side8_61870, n3_61869, Value(m3_61871), self}, 2))}; invoke(t127810, NM(131), SITE(87322), t127811, uint32_t(2)); }); });

(void)(v_61874 = ({ Value t127813 = ({ Value t127812 = v_61874; f9478(t127812, G.HOLE_1431, true); }); f9478(t127813, G.HOLE_1431, false); }));
(void)(v_61874 = ({ Value t127815 = ({ Value t127814 = v_61874; f9478(t127814, G.LONG3_1432, false); }); f9478(t127815, G.LONG3_1432, true); }));
Value cut3_61876 = ({ const Value t127816 = v_61874; ({ const Value t127817[] = {Value(function(w9480, "", 2, {side8_61870, n3_61869, Value(m3_61871), self}, 2))}; invoke(t127816, NM(16), SITE(87323), t127817, uint32_t(1)); }); });
return ({ const Value t127818 = cut3_61876; ({ const Value t127819[] = {Value(G.PAD_1430), Value((N9_61872 - G.PAD_1430))}; invoke(t127818, NM(232), SITE(87324), t127819, uint32_t(2)); }); });
}
// function 39168
Value w9534(const Call& c) { (void)c;   const double mid5_62100 = num(c.fn->held_()[0]);  Value t_62110 = c[0]; 
return ({ Obj* t128369 = object(2); copyInto(t128369, t_62110); t128369->put(NM(113), ({ Obj* t128370 = object(3); copyInto(t128370, get(t_62110, NM(113), SITE(87718))); t128370->put(NM(7), Value(((2.0 * mid5_62100) - num(get(get(t_62110, NM(113), SITE(87719)), NM(7), SITE(87720)))))); t128370->put(NM(78), Value((-num(get(get(t_62110, NM(113), SITE(87721)), NM(78), SITE(87722)))))); Value{t128370}; })); Value{t128369}; });
}
// front 40600
Value w9637(const Call& c) { Globals& G = *now_; (void)c;     Value B13_62558 = c[0]; Value T6_62559 = c[1]; Value L5_62560 = c[2]; 
for (Walk t129766(L5_62560); t129766.next();) { const Value t129767 = listOf(t129766.now()); Value k_62561 = element(t129767, 0.0); Value x_62562 = element(t129767, 1.0);
{
if (equal(k_62561, TX(1715))) {
{
(void)({ const Value t129768 = B13_62558; ({ const Value t129769[] = {x_62562, Value(0.0), Value(1.3), Value(1.9), ({ const Value t129770 = T6_62559; ({ const Value t129771[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t129770, NM(832), SITE(88566), t129771, uint32_t(1)); }); })}; invoke(t129768, NM(245), SITE(88567), t129769, uint32_t(5)); }); });
(void)({ const Value t129772 = B13_62558; ({ const Value t129773[] = {add(x_62562, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t129774 = T6_62559; ({ const Value t129775[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t129774, NM(832), SITE(88568), t129775, uint32_t(1)); }); }), Value(false)}; invoke(t129772, NM(245), SITE(88569), t129773, uint32_t(6)); }); });
(void)({ const Value t129776 = B13_62558; ({ const Value t129777[] = {TX(7162), add(x_62562, Value(0.65)), Value(1.48), Value(0.3), TX(7176), Value(700.0), TX(11)}; invoke(t129776, NM(39), SITE(88570), t129777, uint32_t(7)); }); });
}
} else {
if (equal(k_62561, TX(5076))) {
{
(void)({ const Value t129778 = B13_62558; ({ const Value t129779[] = {x_62562, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t129778, NM(245), SITE(88571), t129779, uint32_t(5)); }); });
{ double e_62563 = 0.0;
for (; (e_62563 < 2.0); (e_62563 = (e_62563 + 1.0))) {
{ double q2_62564 = 0.0;
for (; (q2_62564 < 4.0); (q2_62564 = (q2_62564 + 1.0))) {
(void)({ const Value t129782 = B13_62558; ({ const Value t129783[] = {({ Value t129784 = add(x_62562, Value(0.08)); add(t129784, Value((q2_62564 * 0.35))); }), Value((0.06 + (e_62563 * 0.58))), Value(0.28), Value(0.46), ({ const Value t129785 = T6_62559; ({ const Value t129786[] = {(truthy(e_62563) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t129785, NM(832), SITE(88572), t129786, uint32_t(1)); }); }), Value(false)}; invoke(t129782, NM(245), SITE(88573), t129783, uint32_t(6)); }); });
} }
} }
(void)({ const Value t129787 = B13_62558; ({ const Value t129788[] = {listed({listed({listed({x_62562, Value(0.6)}), listed({add(x_62562, Value(1.5)), Value(0.6)})})})}; invoke(t129787, NM(276), SITE(88574), t129788, uint32_t(1)); }); });
}
} else {
if (equal(k_62561, TX(993))) {
{
(void)({ const Value t129789 = B13_62558; ({ const Value t129790[] = {x_62562, Value(0.0), Value(0.8), Value(1.25), ({ const Value t129791 = T6_62559; ({ const Value t129792[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t129791, NM(832), SITE(88575), t129792, uint32_t(1)); }); })}; invoke(t129789, NM(245), SITE(88576), t129790, uint32_t(5)); }); });
{ double e_62565 = 0.0;
for (; (e_62565 < 3.0); (e_62565 = (e_62565 + 1.0))) {
(void)({ const Value t129794 = B13_62558; ({ const Value t129795[] = {add(x_62562, Value(0.08)), Value((0.18 + (e_62565 * 0.36))), Value(0.64), Value(0.28), ({ const Value t129796 = T6_62559; ({ const Value t129797[] = {(truthy(double(i32(e_62565) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t129796, NM(832), SITE(88577), t129797, uint32_t(1)); }); }), Value(false)}; invoke(t129794, NM(245), SITE(88578), t129795, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_62561, TX(7177))) {
{
(void)({ const Value t129798 = B13_62558; ({ const Value t129799[] = {x_62562, Value(0.0), Value(0.6), Value(0.38), ({ const Value t129800 = T6_62559; ({ const Value t129801[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t129800, NM(832), SITE(88579), t129801, uint32_t(1)); }); })}; invoke(t129798, NM(245), SITE(88580), t129799, uint32_t(5)); }); });
{ double q2_62566 = 0.0;
for (; (q2_62566 < 5.0); (q2_62566 = (q2_62566 + 1.0))) {
(void)({ const Value t129803 = B13_62558; ({ const Value t129804[] = {({ Value t129805 = add(x_62562, Value(0.05)); add(t129805, Value((q2_62566 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_62566) & i32(1.0))))), Value(0.1), ({ const Value t129806 = T6_62559; ({ const Value t129807[] = {(truthy(Jmod(q2_62566, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t129808 = T6_62559; ({ const Value t129809[] = {Value(80.0)}; invoke(t129808, NM(158), SITE(88581), t129809, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t129806, NM(832), SITE(88582), t129807, uint32_t(1)); }); })}; invoke(t129803, NM(262), SITE(88583), t129804, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_62561, TX(1638))) {
{
(void)({ const Value t129810 = B13_62558; ({ const Value t129811[] = {x_62562, Value(0.0), Value(0.42), Value(0.85), ({ const Value t129812 = T6_62559; ({ const Value t129813[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t129812, NM(832), SITE(88584), t129813, uint32_t(1)); }); })}; invoke(t129810, NM(245), SITE(88585), t129811, uint32_t(5)); }); });
(void)({ const Value t129814 = B13_62558; ({ const Value t129815[] = {Value((num(x_62562) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t129816 = T6_62559; ({ const Value t129817[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t129816, NM(832), SITE(88586), t129817, uint32_t(1)); }); })}; invoke(t129814, NM(245), SITE(88587), t129815, uint32_t(5)); }); });
}
} else {
if (equal(k_62561, TX(7178))) {
{
(void)({ const Value t129818 = B13_62558; ({ const Value t129819[] = {x_62562, Value(0.0), Value(0.95), Value(1.85), ({ const Value t129820 = T6_62559; ({ const Value t129821[] = {get(T6_62559, NM(1040), SITE(88588))}; invoke(t129820, NM(832), SITE(88589), t129821, uint32_t(1)); }); })}; invoke(t129818, NM(245), SITE(88590), t129819, uint32_t(5)); }); });
(void)({ const Value t129822 = B13_62558; ({ const Value t129823[] = {add(x_62562, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t129824 = T6_62559; ({ const Value t129825[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t129824, NM(832), SITE(88591), t129825, uint32_t(1)); }); }), Value(false)}; invoke(t129822, NM(245), SITE(88592), t129823, uint32_t(6)); }); });
{ double e_62567 = 0.0;
for (; (e_62567 < 3.0); (e_62567 = (e_62567 + 1.0))) {
{ double q2_62568 = 0.0;
for (; (q2_62568 < 3.0); (q2_62568 = (q2_62568 + 1.0))) {
(void)({ const Value t129828 = B13_62558; ({ const Value t129829[] = {({ Value t129830 = add(x_62562, Value(0.14)); add(t129830, Value((q2_62568 * 0.17))); }), Value((0.64 + (e_62567 * 0.33))), Value(0.11), Value(0.22), ({ const Value t129831 = T6_62559; ({ const Value t129832[] = {({ Value t129834 = G.GOODS2_1540; element(t129834, Jmod(({ double t129833 = (e_62567 * 3.0); (t129833 + q2_62568); }), 7.0)); })}; invoke(t129831, NM(832), SITE(88593), t129832, uint32_t(1)); }); }), Value(false)}; invoke(t129828, NM(245), SITE(88594), t129829, uint32_t(6)); }); });
} }
} }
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
// roofTop 40646
Value w9639(const Call& c) { Globals& G = *now_; (void)c;     Value id_62575 = c[0]; Value i_62576 = c[1]; Value front6_62577 = c[2]; 
Value known5_62578 = (truthy(front6_62577) ? ({ const Value t129857[] = {id_62575, i_62576}; call(G.topAhead_660, undefined, t129857, uint32_t(2)); }) : ({ const Value t129858[] = {id_62575, i_62576}; call(G.topSide_661, undefined, t129858, uint32_t(2)); }));
return ({ const Value t129859 = known5_62578; truthy(t129859) ? t129859 : Value(function(w9640, "", 1, {front6_62577, id_62575, i_62576}, 2)); });
}
// berth 40812
Value w9661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_62653 = c[0]; Value len3_62654 = c[1]; Value t130145 = c[2]; if (t130145.undef()) t130145 = Value(less(({ const Value t130146 = self; invoke(t130146, NM(158), SITE(88861), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead3_62655 = t130145; Value t130147 = c[3]; if (t130147.undef()) t130147 = null; Value but_62656 = t130147; 
Value i_62657 = get(self, NM(141), SITE(88862)); Value row8_62658 = get(self, NM(1436), SITE(88863)); bool rest5_62659 = equal(get(i_62657, NM(57), SITE(88864)), TX(42)); Value us_62660 = (less(get(self, NM(1060), SITE(88866)), Value(0.0), 3) ? get(self, NM(1060), SITE(88865)) : Value(2.0)); Value l_62661 = ({ const Value t130150 = ({ const Value t130148 = get(self, NM(204), SITE(88867)); ({ const Value t130149[] = {Value(function(w9662, "", 1, {but_62656, lane3_62653}, 2))}; invoke(t130148, NM(53), SITE(88868), t130149, uint32_t(1)); }); }); ({ const Value t130151[] = {Value(function(w9663, "", 1, {lane3_62653, row8_62658, self}, 2))}; invoke(t130150, NM(16), SITE(88869), t130151, uint32_t(1)); }); });
if (truthy(({ const Value t130153 = ({ const Value t130152 = get(self, NM(1023), SITE(88870)); !truthy(t130152) ? t130152 : Value(equal(lane3_62653, row8_62658)); }); !truthy(t130153) ? t130153 : Value(less(get(get(self, NM(1023), SITE(88871)), NM(742), SITE(88872)), Value(4.0), 1)); }))) {
(void)({ const Value t130154 = l_62661; ({ const Value t130155[] = {listed({get(get(self, NM(1023), SITE(88873)), NM(78), SITE(88874)), get(get(self, NM(1023), SITE(88875)), NM(59), SITE(88876))})}; invoke(t130154, NM(2), SITE(88877), t130155, uint32_t(1)); }); });
}
if (rest5_62659) {
{
for (Walk t130156(get(self, NM(204), SITE(88878))); t130156.next();) { Value g_62669 = t130156.now();
if (truthy(get(g_62669, NM(3043), SITE(88879)))) {
(void)({ const Value t130157 = l_62661; ({ const Value t130158[] = {listed({get(g_62669, NM(78), SITE(88880)), Value((num(get(g_62669, NM(59), SITE(88881))) - 4.0))})}; invoke(t130157, NM(2), SITE(88882), t130158, uint32_t(1)); }); });
}
}
}
}
Value docks_62663 = (rest5_62659 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t130163 = ({ const Value t130162 = ({ Arr* t130159 = array(1); spread(t130159, ({ const Value t130161 = ({ const Value t130160[] = {get(G.STOP_824, NM(1051), SITE(88884))}; call(global(NM(175), SITE(88883)), undefined, t130160, uint32_t(1)); }); invoke(t130161, NM(479), SITE(88885), nullptr, uint32_t(0)); })); Value{t130159}; }); invoke(t130162, NM(222), SITE(88886), nullptr, uint32_t(0)); }); ({ const Value t130164[] = {Value(function(w9667, "", 1, {lane3_62653, us_62660, ahead3_62655}, 2))}; invoke(t130163, NM(53), SITE(88887), t130164, uint32_t(1)); }); })); Value beside7_62665 = Value(function(w9669, "beside7", 1, {len3_62654, l_62661, self}, 2));
for (Walk t130165(docks_62663); t130165.next();) { Value q2_62679 = t130165.now();
{
Box* x_62680 = box(f9668(q2_62679, i_62657));
for (Walk t130166(l_62661); t130166.next();) { const Value t130167 = listOf(t130166.now()); Value s2_62681 = element(t130167, 0.0); Value n3_62682 = element(t130167, 1.0); Value t130168 = element(t130167, 2.0); if (t130168.undef()) t130168 = Value(0.0); Value in__62683 = t130168;
if (less(s2_62681, x_62680->v, 1)) {
(void)(x_62680->v = Value(({ Value t130172 = x_62680->v; Jmin(num(t130172), ({ double t130171 = (num(s2_62681) - (num(add(n3_62682, len3_62654)) / 2.0)); (t130171 - ({ double t130170 = G.KEEP4_1459; Jmax(Jmax(t130170, num(add(({ const Value t130169[] = {len3_62654}; call(G.need_1483, undefined, t130169, uint32_t(1)); }), Value(0.15)))), num(in__62683)); })); })); })));
}
}
if (truthy(({ const Value t130184 = ({ const Value t130179 = ({ const Value t130176 = ({ const bool t130174 = (({ Value t130173 = f9668(q2_62679, i_62657); (num(t130173) - num(x_62680->v)); }) < 1.6); !t130174 ? Value(t130174) : f9665(x_62680->v, l_62661, len3_62654, lane3_62653, rest5_62659); }); !truthy(t130176) ? t130176 : Value(((!equal(lane3_62653, TX(1465)) || rest5_62659) || !truthy(({ const Value t130175[] = {x_62680->v}; call(beside7_62665, undefined, t130175, uint32_t(1)); })))); }); !truthy(t130179) ? t130179 : ({ const bool t130178 = (!equal(lane3_62653, TX(7128)) || rest5_62659); t130178 ? Value(t130178) : ({ const Value t130177[] = {x_62680->v, len3_62654, get(i_62657, NM(78), SITE(88888)), get(self, NM(945), SITE(88889))}; call(G.opens_1484, undefined, t130177, uint32_t(4)); }); }); }); !truthy(t130184) ? t130184 : ({ const Value t130183 = ({ const Value t130180 = ahead3_62655; truthy(t130180) ? t130180 : Value(rest5_62659); }); truthy(t130183) ? t130183 : Value(!truthy(({ const Value t130181 = l_62661; ({ const Value t130182[] = {Value(function(w9672, "", 1, {Value(reinterpret_cast<uint64_t>(x_62680), 0)}, 2))}; invoke(t130181, NM(56), SITE(88890), t130182, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1629), {q2_62679, x_62680->v});
}
}
}
return null;
}
// function 40813
Value w9662(const Call& c) { (void)c;   const Value but_62656 = c.fn->held_()[0]; const Value lane3_62653 = c.fn->held_()[1];  Value g_62666 = c[0]; 
return Value(((!equal(g_62666, but_62656) && equal(get(g_62666, NM(558), SITE(88891)), lane3_62653)) && !truthy(get(g_62666, NM(1097), SITE(88892)))));
}
// function 41060
Value w9690(const Call& c) { (void)c;   const Value b_62798 = c.fn->held_()[0];  Value t_62799 = c[0]; 
return Value(f1047(b_62798, get(t_62799, NM(113), SITE(89464)), Value(0.05), Value(0.05)));
}
// function 41212
Value w9702(const Call& c) { Globals& G = *now_; (void)c;   const Value b_62821 = c.fn->held_()[0]; const Value u_62822 = c.fn->held_()[1];  Value v_62823 = c[0]; Value q2_62824 = c[1]; 
return add(v_62823, Value(({ double t130756 = (num(element(b_62821, q2_62824)) - num(v_62823)); (t130756 * num(({ const Value t130755[] = {u_62822}; call(G.clamp4_260, undefined, t130755, uint32_t(1)); }))); })));
}
// stall 41546
Value w9719(const Call& c) { (void)c;     Value o_62895 = c[0]; Value t131007 = c[1]; if (t131007.undef()) t131007 = TX(1026); Value eat_62896 = t131007; 
return Value(function(w9720, "", 1, {o_62895, eat_62896}, 0));
}
// function 45931
static Sleeper g9794(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63105 = c[0]; 
Value s2_63106 = ({ const Value t132151 = S37_63105; ({ const Value t132152[] = {TX(13), TX(9)}; invoke(t132151, NM(1090), SITE(90559), t132152, uint32_t(2)); }); }); Value a2_63107 = ({ const Value t132153 = S37_63105; ({ const Value t132154[] = {({ const Value t132155 = S37_63105; ({ const Value t132156[] = {TX(1023), TX(1246), TX(1069)}; invoke(t132155, NM(1090), SITE(90560), t132156, uint32_t(3)); }); }), s2_63106}; invoke(t132153, NM(1091), SITE(90561), t132154, uint32_t(2)); }); });
(void)({ const double t132157 = 1.0; set(a2_63107, NM(94), Value(t132157), SITE(90562)); t132157; });
(void)({ const double t132158 = 1.0; set(a2_63107, NM(101), Value(t132158), SITE(90563)); t132158; });
(void)({ const Value t132161 = ({ const Value t132159 = S37_63105; ({ const Value t132160[] = {TX(1320), TX(1321), TX(2327)}; invoke(t132159, NM(1090), SITE(90564), t132160, uint32_t(3)); }); }); set(a2_63107, NM(92), t132161, SITE(90565)); t132161; });
(void)({ const Value t132162 = S37_63105; ({ const Value t132163[] = {TX(1520), Value((-26.0)), a2_63107}; invoke(t132162, NM(1075), SITE(90566), t132163, uint32_t(3)); }); });
if (truthy(({ const Value t132164 = S37_63105; ({ const Value t132165[] = {Value(0.5)}; invoke(t132164, NM(254), SITE(90567), t132165, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t132166 = a2_63107; ({ const Value t132167[] = {get(S37_63105, NM(7), SITE(90568)), get(S37_63105, NM(139), SITE(90569)), made(SHAPE(258), {Value(2.8)})}; invoke(t132166, NM(1089), SITE(90570), t132167, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t132168 = a2_63107; ({ const Value t132169[] = {({ const Value t132170 = S37_63105; ({ const Value t132171[] = {TX(1398), TX(866), TX(1082), TX(1116)}; invoke(t132170, NM(1090), SITE(90571), t132171, uint32_t(4)); }); }), ({ const Value t132172 = S37_63105; ({ const Value t132173[] = {Value(3.0), Value(6.0)}; invoke(t132172, NM(146), SITE(90572), t132173, uint32_t(2)); }); })}; invoke(t132168, NM(1093), SITE(90573), t132169, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132174 = a2_63107; ({ const Value t132175[] = {TX(1113), Value(3.0)}; invoke(t132174, NM(1093), SITE(90574), t132175, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t132176 = a2_63107; ({ const Value t132177[] = {Value((equal(s2_63106, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(258), {Value(2.8)})}; invoke(t132176, NM(590), SITE(90575), t132177, uint32_t(2)); }); })});
co_return undefined;
}
Value w9794(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9794(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46255
Value w9823(const Call& c) { (void)c;     Value a2_63186 = c[0]; 
return ({ const Value t132862 = a2_63186; ({ const Value t132863[] = {Value(1.0)}; invoke(t132862, NM(590), SITE(91047), t132863, uint32_t(1)); }); });
}
// function 46257
static Sleeper g9824(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_63187 = c[0]; 
if ((({ double t132864 = G.BINS_1612; less(Value(t132864), add(element(get(S37_63187, NM(348), SITE(91048)), 0.0), Value(0.5)), 0); }) || ({ double t132865 = G.BINS_1612; (t132865 > (num(element(get(S37_63187, NM(348), SITE(91049)), 1.0)) - 2.0)); }))) {
co_return undefined;
}
Value a2_63188 = ({ const Value t132866 = S37_63187; ({ const Value t132867[] = {TX(1035)}; invoke(t132866, NM(1091), SITE(91050), t132867, uint32_t(1)); }); });
(void)({ const Value t132868 = TX(1044); set(a2_63188, NM(58), t132868, SITE(91051)); t132868; });
(void)(co_await Each{({ const Value t132869 = a2_63188; ({ const Value t132870[] = {Value((G.BINS_1612 + 1.8)), get(S37_63187, NM(139), SITE(91052))}; invoke(t132869, NM(1089), SITE(91053), t132870, uint32_t(2)); }); })});
(void)({ const double t132871 = (-1.0); set(a2_63188, NM(145), Value(t132871), SITE(91054)); t132871; });
Value hit3_63189 = ({ const Value t132872 = S37_63187; ({ const Value t132873[] = {Value(0.35)}; invoke(t132872, NM(254), SITE(91055), t132873, uint32_t(1)); }); }); Value c2_63190 = ({ const Value t132874 = S37_63187; ({ const Value t132875[] = {TX(1044), get(a2_63188, NM(7), SITE(91056)), get(S37_63187, NM(139), SITE(91057)), made(SHAPE(347), {Value(true)})}; invoke(t132874, NM(719), SITE(91058), t132875, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t132876 = a2_63188; ({ const Value t132877[] = {TX(1294), Value(1.1)}; invoke(t132876, NM(1093), SITE(91059), t132877, uint32_t(2)); }); })});
(void)({ const Value t132878 = ({ 0.0; undefined; }); set(a2_63188, NM(58), t132878, SITE(91060)); t132878; });
(void)({ const bool t132879 = false; set(c2_63190, NM(1120), Value(t132879), SITE(91061)); t132879; });
double t_63191 = 0.0;
while ((t_63191 < 1.0)) {
{
(void)(t_63191 = ({ double t132880 = t_63191; (t132880 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const double t132883 = ({ double t132882 = (num(get(a2_63188, NM(7), SITE(91062))) - 0.3); (t132882 - ({ double t132881 = t_63191; (t132881 * (truthy(hit3_63189) ? 1.5 : 0.95)); })); }); set(c2_63190, NM(7), Value(t132883), SITE(91063)); t132883; });
(void)({ const double t132886 = Jmax(0.0, ({ double t132885 = (1.4 + (1.6 * t_63191)); (t132885 - ({ double t132884 = (3.0 * t_63191); (t132884 * t_63191); })); })); set(c2_63190, NM(614), Value(t132886), SITE(91064)); t132886; });
}
}
(void)({ const Value t132887 = S37_63187; ({ const Value t132888[] = {(truthy(hit3_63189) ? TX(1290) : TX(1325)), Value((-22.0)), c2_63190}; invoke(t132887, NM(1075), SITE(91065), t132888, uint32_t(3)); }); });
if (truthy(hit3_63189)) {
{
(void)({ const bool t132889 = true; set(c2_63190, NM(1097), Value(t132889), SITE(91066)); t132889; });
(void)(co_await Each{({ const Value t132890 = a2_63188; ({ const Value t132891[] = {TX(1140), Value(1.8)}; invoke(t132890, NM(1093), SITE(91067), t132891, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t132892 = 0.0; set(c2_63190, NM(614), Value(t132892), SITE(91068)); t132892; });
(void)(co_await Each{({ const Value t132893 = a2_63188; ({ const Value t132894[] = {TX(1286), Value(1.4)}; invoke(t132893, NM(1093), SITE(91069), t132894, uint32_t(2)); }); })});
if (truthy(({ const Value t132895 = S37_63187; ({ const Value t132896[] = {Value(0.7)}; invoke(t132895, NM(254), SITE(91070), t132896, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t132897 = a2_63188; ({ const Value t132898[] = {add(get(c2_63190, NM(7), SITE(91071)), Value(0.3)), get(S37_63187, NM(139), SITE(91072))}; invoke(t132897, NM(1089), SITE(91073), t132898, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132899 = a2_63188; ({ const Value t132900[] = {TX(1138), Value(1.2)}; invoke(t132899, NM(1093), SITE(91074), t132900, uint32_t(2)); }); })});
(void)({ const bool t132901 = true; set(c2_63190, NM(1097), Value(t132901), SITE(91075)); t132901; });
(void)(co_await Each{({ const Value t132902 = a2_63188; ({ const Value t132903[] = {Value((G.BINS_1612 + 0.6)), get(S37_63187, NM(139), SITE(91076))}; invoke(t132902, NM(1089), SITE(91077), t132903, uint32_t(2)); }); })});
(void)({ const double t132904 = (-1.0); set(a2_63188, NM(145), Value(t132904), SITE(91078)); t132904; });
(void)(co_await Each{({ const Value t132905 = a2_63188; ({ const Value t132906[] = {TX(216), Value(1.0)}; invoke(t132905, NM(1093), SITE(91079), t132906, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t132907 = true; set(c2_63190, NM(1097), Value(t132907), SITE(91080)); t132907; });
(void)({ const Value t132908 = S37_63187; ({ const Value t132909[] = {TX(1044), get(c2_63190, NM(7), SITE(91081)), get(S37_63187, NM(139), SITE(91082)), Value(90.0)}; invoke(t132908, NM(1102), SITE(91083), t132909, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t132910 = a2_63188; invoke(t132910, NM(590), SITE(91084), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9824(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9824(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// until 47738
static Sleeper g9915(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_63505 = c[0]; Value t134236 = c[1]; if (t134236.undef()) t134236 = Value(60.0); Value most2_63506 = t134236; 
Value t_63507 = Value(0.0);
while ((!truthy(call(f3_63505, undefined, nullptr, uint32_t(0))) && less(t_63507, most2_63506, 0))) {
(void)(t_63507 = ({ Value t134237 = t_63507; add(t134237, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w9915(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9915(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 47751
Value w9919(const Call& c) { (void)c;     Value q2_63513 = c[0]; 
return Value(!truthy(get(q2_63513, NM(1033), SITE(92115))));
}
// start 47792
Value w9931(const Call& c) { (void)c; Value self = c.self;  const Value L5_63517 = c.fn->held_()[0];   
(void)({ const Value t134300 = L5_63517; ({ const Value t134301[] = {TX(1501), Value((-16.0)), self}; invoke(t134300, NM(1075), SITE(92158), t134301, uint32_t(3)); }); });
return undefined;
}
// function 48066
Value w9963(const Call& c) { (void)c;     Value S37_63633 = c[0]; 
return Value(!truthy(get(get(S37_63633, NM(1065), SITE(92624)), NM(125), SITE(92625))));
}
// function 48184
Value w9994(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_63726 = c[0]; 
return Value(((!truthy(get(t_63726, NM(1612), SITE(92890))) && ({ Value t135023 = get(t_63726, NM(7), SITE(92891)); less(t135023, Value((num(element(get(self, NM(348), SITE(92892)), 0.0)) - 1.0)), 1); })) && ({ Value t135024 = get(t_63726, NM(7), SITE(92893)); less(t135024, add(element(get(self, NM(348), SITE(92894)), 1.0), Value(1.0)), 0); })));
}
// function 48195
Value w9995(const Call& c) { (void)c;   const Value E2_63714 = c.fn->held_()[0]; const double near14_63715 = num(c.fn->held_()[1]);  Value q2_63727 = c[0]; 
return (truthy(E2_63714) ? ({ Value t135025 = get(E2_63714, NM(78), SITE(92895)); add(t135025, Value(((num(q2_63727) - num(get(E2_63714, NM(78), SITE(92896)))) * near14_63715))); }) : q2_63727);
}
// function 48315
Value w10015(const Call& c) { (void)c;   Box* z0_63797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_63799 = c.fn->held_()[1];  const Value t135240 = listOf(c[0]); Value z2_63828 = element(t135240, 0.0); 
return Value((({ double t135241 = (num(z2_63828) - num(z0_63797->v)); (t135241 * (num(z2_63828) - num(z1_63799))); }) < 0.0));
}
// creeper 50477
Value w10202(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_1902;
}
// put7 50684
Value f10270(Value x02_64815, Value x12_64816, Value o0_64817, Value o1_64818, Value f3_64819, Value more8_64820, Value a2_64810, Value b_64811, Value out10_64812) { Globals& G = *now_; 
Value p_64821 = ({ const Value t137312[] = {a2_64810, x02_64815}; call(G.max9_1716, undefined, t137312, uint32_t(2)); }); Value q2_64822 = ({ const Value t137313[] = {b_64811, x12_64816}; call(G.min9_1715, undefined, t137313, uint32_t(2)); });
if (((num(q2_64822) - num(p_64821)) > 0.5)) {
(void)({ const Value t137314 = out10_64812; ({ const Value t137315[] = {({ Obj* t137316 = object(6); t137316->put(NM(126), p_64821); t137316->put(NM(127), q2_64822); t137316->put(NM(1046), o0_64817); t137316->put(NM(1047), o1_64818); t137316->put(NM(202), f3_64819); copyInto(t137316, more8_64820); Value{t137316}; })}; invoke(t137314, NM(2), SITE(94573), t137315, uint32_t(1)); }); });
}
return undefined;
}
// dirt2 50973
Value w10330(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_65175 = c[0]; 
return Value(equal(get(({ const Value t137882 = self; ({ const Value t137883[] = {X_65175}; invoke(t137882, NM(122), SITE(94763), t137883, uint32_t(1)); }); }), NM(57), SITE(94764)), TX(29)));
}
// now2 51863
Value w10423(const Call& c) { (void)c;      
return ({ const Value t138976 = global(NM(585), SITE(94897)); invoke(t138976, NM(586), SITE(94898), nullptr, uint32_t(0)); });
}
// when 54031
Value w10530(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66448 = c[0]; 
return Value(({ Value t140770 = ({ const Value t140769[] = {get(q2_66448, NM(152), SITE(96650)), Value(0.45), Value(0.8)}; call(G.ease_263, undefined, t140769, uint32_t(3)); }); (num(t140770) * (1.0 - num(get(q2_66448, NM(273), SITE(96651))))); }));
}
// when 54033
Value w10532(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66450 = c[0]; 
return ({ const Value t140772[] = {get(q2_66450, NM(152), SITE(96653)), Value(0.5), Value(0.8)}; call(G.ease_263, undefined, t140772, uint32_t(3)); });
}
// function 55285
Value w10636(const Call& c) { (void)c;   const double w_67096 = num(c.fn->held_()[0]);  Value q2_67097 = c[0]; 
return add(q2_67097, Value(w_67096));
}
// function 55533
Value w10656(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K2_67281 = c.fn->held_()[0]; const double X_67318 = num(c.fn->held_()[1]);   
const Value t143072 = K2_67281; needObject(t143072); Value c3_67319 = get(t143072, NM(160), SITE(98547)); Value was_67320 = get(c3_67319, NM(30), SITE(98548));
(void)({ const double t143074 = (num(was_67320) * num(({ const Value t143073[] = {get(get(get(self, NM(957), SITE(98549)), NM(392), SITE(98550)), NM(282), SITE(98551)), Value(3.0), Value(7.0)}; call(G.ease_263, undefined, t143073, uint32_t(3)); }))); set(c3_67319, NM(30), Value(t143074), SITE(98552)); t143074; });
(void)({ const Value t143075 = self; ({ const Value t143076[] = {K2_67281, Value(X_67318)}; invoke(t143075, NM(407), SITE(98553), t143076, uint32_t(2)); }); });
(void)({ const Value t143077 = was_67320; set(c3_67319, NM(30), t143077, SITE(98554)); t143077; });
return undefined;
}
// car 56128
Value w10701(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_67886 = c[0]; Value a2_67887 = c[1]; Value b_67888 = c[2]; Value s2_67889 = c[3]; Value t143929 = c[4]; if (t143929.undef()) t143929 = Value(object()); Value o_67890 = t143929; 
Value x_67891 = get(self, NM(7), SITE(99238));
(void)({ const Value t143930 = x_67891; invoke(t143930, NM(35), SITE(99239), nullptr, uint32_t(0)); });
(void)({ const Value t143931 = x_67891; ({ const Value t143932[] = {a2_67887, b_67888}; invoke(t143931, NM(201), SITE(99240), t143932, uint32_t(2)); }); });
(void)({ const Value t143933 = x_67891; ({ const Value t143934[] = {Value((1.0 / num(get(self, NM(164), SITE(99241))))), Value(((-1.0) / num(get(self, NM(164), SITE(99242)))))}; invoke(t143933, NM(176), SITE(99243), t143934, uint32_t(2)); }); });
(void)({ double t143938 = (num(get(self, NM(164), SITE(99244))) * num(s2_67889)); f675(x_67891, i_67886, Value(0.0), Value(0.0), Value(t143938), ({ Obj* t143935 = object(3); t143935->put(NM(681), Value(false)); copyInto(t143935, o_67890); copyInto(t143935, (({ Value t143937 = get(o_67890, NM(1185), SITE(99246)); !equal(t143937, ({ 0.0; undefined; })); }) ? made(SHAPE(1758), {({ const Value t143936[] = {i_67886, get(o_67890, NM(1185), SITE(99245))}; call(G.paintOf_930, undefined, t143936, uint32_t(2)); })}) : Value(object()))); Value{t143935}; })); });
(void)({ const Value t143939 = x_67891; invoke(t143939, NM(40), SITE(99247), nullptr, uint32_t(0)); });
return undefined;
}
// box4 56640
Value w10752(const Call& c) { Globals& G = *now_; (void)c;     Value p_68075 = c[0]; Value t_68076 = c[1]; Value t144580 = c[2]; if (t144580.undef()) t144580 = Value(object()); Value s2_68077 = t144580; 
(void)({ const Value t144581 = p_68075; ({ const Value t144582[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t144583 = p_68075; ({ const Value t144584[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(7449)}), listed({Value(1.0), G.CARD_1892})}; invoke(t144583, NM(266), SITE(99593), t144584, uint32_t(6)); }); })}; invoke(t144581, NM(158), SITE(99594), t144582, uint32_t(5)); }); });
(void)({ const Value t144585 = p_68075; ({ const Value t144586[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_1892, Value(0.018)}; invoke(t144585, NM(204), SITE(99595), t144586, uint32_t(3)); }); });
(void)({ const Value t144587 = p_68075; ({ const Value t144588[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_1892, Value(0.018)}; invoke(t144587, NM(204), SITE(99596), t144588, uint32_t(3)); }); });
(void)({ const Value t144589 = p_68075; ({ const Value t144590[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(7450), Value(0.0)}; invoke(t144589, NM(158), SITE(99597), t144590, uint32_t(6)); }); });
Value l_68078 = ({ const Value t144591 = t_68076; ({ const Value t144592[] = {TX(348)}; invoke(t144591, NM(20), SITE(99598), t144592, uint32_t(1)); }); });
(void)({ const Value t144593 = l_68078; ({ const Value t144594[] = {Value(function(w10753, "", 2, {p_68075, l_68078}, 2))}; invoke(t144593, NM(21), SITE(99599), t144594, uint32_t(1)); }); });
return undefined;
}
// head2 56714
Value w10765(const Call& c) { Globals& G = *now_; (void)c;     Value p_68120 = c[0]; Value s2_68121 = c[1]; Value f3_68122 = c[2]; Value d_68123 = c[3]; Value w_68124 = c[4]; 
(void)({ const Value t144704 = p_68120; ({ const Value t144705[] = {TX(7478), f3_68122}; invoke(t144704, NM(248), SITE(99663), t144705, uint32_t(2)); }); });
(void)({ const Value t144706 = p_68120; ({ const Value t144707[] = {TX(7479), w_68124, Value(0.0)}; invoke(t144706, NM(248), SITE(99664), t144707, uint32_t(3)); }); });
(void)({ const Value t144708 = p_68120; ({ const Value t144709[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK5_1893, Value(0.0)}; invoke(t144708, NM(247), SITE(99665), t144709, uint32_t(6)); }); });
(void)({ const Value t144710 = p_68120; ({ const Value t144711[] = {(truthy(({ const bool t144712 = equal(get(s2_68121, NM(1825), SITE(99666)), TX(71)); t144712 ? Value(t144712) : get(s2_68121, NM(635), SITE(99667)); })) ? TX(7480) : TX(7481)), d_68123}; invoke(t144710, NM(248), SITE(99668), t144711, uint32_t(2)); }); });
if (truthy(({ const Value t144713 = get(s2_68121, NM(633), SITE(99669)); truthy(t144713) ? t144713 : get(s2_68121, NM(1825), SITE(99670)); }))) {
(void)({ const Value t144714 = p_68120; ({ const Value t144715[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK5_1893, Value(0.0)}; invoke(t144714, NM(143), SITE(99671), t144715, uint32_t(5)); }); });
} else {
(void)({ const Value t144716 = p_68120; ({ const Value t144717[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK5_1893, Value(0.009)}; invoke(t144716, NM(204), SITE(99672), t144717, uint32_t(3)); }); });
}
if (truthy(get(s2_68121, NM(3166), SITE(99673)))) {
(void)({ const Value t144718 = p_68120; ({ const Value t144719[] = {TX(7482), TX(7483), Value(0.0)}; invoke(t144718, NM(248), SITE(99674), t144719, uint32_t(3)); }); });
}
if (truthy(get(s2_68121, NM(2150), SITE(99675)))) {
(void)({ const Value t144720 = p_68120; ({ const Value t144721[] = {Value(0.17), Value((-0.045)), Value(function(w10766, "", 1, {}, 2)), Value(1.3)}; invoke(t144720, NM(419), SITE(99676), t144721, uint32_t(4)); }); });
}
if (truthy(get(s2_68121, NM(1911), SITE(99677)))) {
(void)({ const Value t144722 = p_68120; ({ const Value t144723[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_68123, Value(0.012)}; invoke(t144722, NM(204), SITE(99678), t144723, uint32_t(3)); }); });
}
return undefined;
}
// torquecase 56749
Value w10771(const Call& c) { (void)c;     Value p_68142 = c[0]; Value t144774 = c[1]; if (t144774.undef()) t144774 = Value(object()); Value s2_68143 = t144774; 
(void)({ const Value t144775 = p_68142; ({ const Value t144776[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(4183), Value(1.0), Value(0.012)}; invoke(t144775, NM(158), SITE(99706), t144776, uint32_t(7)); }); });
if (truthy(get(s2_68143, NM(399), SITE(99707)))) {
{
(void)({ const Value t144777 = p_68142; ({ const Value t144778[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(728)}; invoke(t144777, NM(158), SITE(99708), t144778, uint32_t(5)); }); });
(void)({ const Value t144779 = p_68142; ({ const Value t144780[] = {Value(0.0), Value(0.055), Value(function(w10772, "", 1, {}, 2)), Value(1.2)}; invoke(t144779, NM(419), SITE(99709), t144780, uint32_t(4)); }); });
}
}
if (!equal(get(s2_68143, NM(419), SITE(99710)), Value(0.0))) {
(void)({ const Value t144781 = p_68142; ({ const Value t144782[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(4033), Value(0.022)}; invoke(t144781, NM(204), SITE(99711), t144782, uint32_t(3)); }); });
}
return undefined;
}
// blown 57004
Value w10809(const Call& c) { (void)c;     Value p_68223 = c[0]; Value G21_68224 = c[1]; Value t144947 = c[2]; if (t144947.undef()) t144947 = Value(0.0); Value pitch_68225 = t144947; Value t144948 = c[3]; if (t144948.undef()) t144948 = Value(0.0); Value j_68226 = t144948; Value t144949 = c[4]; if (t144949.undef()) t144949 = Value(object()); Value o_68227 = t144949; 
return ({ const Value t144950 = p_68223; ({ const Value t144951[] = {Value(0.0), get(G21_68224, NM(158), SITE(99794)), Value(function(w10810, "", 1, {G21_68224, j_68226, o_68227}, 2)), pitch_68225}; invoke(t144950, NM(419), SITE(99795), t144951, uint32_t(4)); }); });
}
// pick 59776
Value w10955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_68898 = c[0]; 
return element(l_68898, double(i32(({ Value t146315 = ({ const Value t146314 = self; invoke(t146314, NM(158), SITE(100713), nullptr, uint32_t(0)); }); (num(t146315) * num(lengthOf(l_68898, SITE(100714)))); })) | i32(0.0)));
}
// build 60801
Value w11072(const Call& c) { Globals& G = *now_; (void)c;     Value K2_69733 = c[0]; Value X_69734 = c[1]; Value near14_69735 = c[2]; Value s2_69736 = c[3]; 
Value n3_69737 = get(K2_69733, NM(146), SITE(101443));
if (equal(n3_69737, Value((less(s2_69736, Value(0.0), 0) ? 1.0 : (-1.0))))) {
{
(void)({ const Value t147907 = K2_69733; ({ const Value t147908[] = {add(X_69734, Value(8.0)), Value(7.0)}; invoke(t147907, NM(54), SITE(101444), t147908, uint32_t(2)); }); });
(void)({ const Value t147909 = K2_69733; ({ const Value t147910[] = {add(X_69734, Value(2.0)), add(X_69734, Value(15.0)), Value(7.0), Value(14.0), Value(0.0), Value(3.0), Value(2.9), get(G.C2_2107, NM(823), SITE(101445)), listed({Value(92.0), Value(84.0), Value(78.0)}), Value(1.0)}; invoke(t147909, NM(283), SITE(101446), t147910, uint32_t(10)); }); });
(void)({ const Value t147911 = K2_69733; ({ const Value t147912[] = {add(X_69734, Value(2.0)), add(X_69734, Value(15.0)), Value(0.0), Value(0.8), Value(6.96), ({ const Value t147913[] = {get(G.C2_2107, NM(3179), SITE(101447)), Value(0.84)}; call(G.dim_2106, undefined, t147913, uint32_t(2)); })}; invoke(t147911, NM(367), SITE(101448), t147912, uint32_t(6)); }); });
{ double i_69738 = 0.0;
for (; (i_69738 < 3.0); (i_69738 = (i_69738 + 1.0))) {
{
(void)({ const Value t147915 = K2_69733; ({ const Value t147916[] = {({ Value t147917 = add(X_69734, Value(3.0)); add(t147917, Value((i_69738 * 4.0))); }), ({ Value t147918 = add(X_69734, Value(4.3)); add(t147918, Value((i_69738 * 4.0))); }), Value(1.3), Value(2.4), Value(6.95), get(G.C2_2107, NM(296), SITE(101449))}; invoke(t147915, NM(367), SITE(101450), t147916, uint32_t(6)); }); });
(void)({ const Value t147919 = K2_69733; ({ const Value t147920[] = {({ Value t147921 = add(X_69734, Value(2.9)); add(t147921, Value((i_69738 * 4.0))); }), ({ Value t147922 = add(X_69734, Value(4.4)); add(t147922, Value((i_69738 * 4.0))); }), Value(1.1), Value(1.3), Value(6.8), listed({Value(142.0), Value(62.0), Value(50.0)})}; invoke(t147919, NM(367), SITE(101451), t147920, uint32_t(6)); }); });
for (Walk t147923(listed({Value((-0.5)), Value(1.35)})); t147923.next();) { Value e_69739 = t147923.now();
(void)({ const Value t147924 = K2_69733; ({ const Value t147925[] = {add(({ Value t147926 = add(X_69734, Value(3.0)); add(t147926, Value((i_69738 * 4.0))); }), e_69739), add(({ Value t147927 = add(X_69734, Value(3.45)); add(t147927, Value((i_69738 * 4.0))); }), e_69739), Value(1.25), Value(2.45), Value(6.93), listed({Value(84.0), Value(98.0), Value(74.0)})}; invoke(t147924, NM(367), SITE(101452), t147925, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t147928 = K2_69733; ({ const Value t147929[] = {add(X_69734, Value(5.2)), add(X_69734, Value(6.3)), Value(0.0), Value(2.2), Value(6.94), ({ const Value t147930[] = {get(G.C2_2107, NM(823), SITE(101453)), Value(0.6)}; call(G.dim_2106, undefined, t147930, uint32_t(2)); })}; invoke(t147928, NM(367), SITE(101454), t147929, uint32_t(6)); }); });
(void)({ const Value t147931 = K2_69733; ({ const Value t147932[] = {add(X_69734, Value(2.2)), add(X_69734, Value(14.8)), Value(2.72), Value(2.78), Value(6.2), get(G.C2_2107, NM(287), SITE(101455)), Value(2.0)}; invoke(t147931, NM(367), SITE(101456), t147932, uint32_t(7)); }); });
(void)({ const Value t147933 = get(K2_69733, NM(288), SITE(101457)); ({ const Value t147934[] = {made(SHAPE(1772), {add(X_69734, Value(8.0)), Value(6.4), Value(2.7), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.4), Value(1.0)})}; invoke(t147933, NM(2), SITE(101458), t147934, uint32_t(1)); }); });
{ double i_69740 = 0.0;
for (; (i_69740 < 3.0); (i_69740 = (i_69740 + 1.0))) {
{
(void)({ const Value t147936 = K2_69733; ({ const Value t147937[] = {({ Value t147938 = add(X_69734, Value(4.0)); add(t147938, Value((i_69740 * 4.0))); }), Value(4.4)}; invoke(t147936, NM(54), SITE(101459), t147937, uint32_t(2)); }); });
(void)({ const Value t147939 = K2_69733; ({ const Value t147940[] = {({ Value t147941 = add(X_69734, Value(3.0)); add(t147941, Value((i_69740 * 4.0))); }), ({ Value t147942 = add(X_69734, Value(5.2)); add(t147942, Value((i_69740 * 4.0))); }), Value(4.2), Value(5.0), Value(0.68), Value(0.76), get(G.C2_2107, NM(823), SITE(101460))}; invoke(t147939, NM(113), SITE(101461), t147940, uint32_t(7)); }); });
(void)({ const Value t147943 = K2_69733; ({ const Value t147944[] = {({ Value t147945 = add(X_69734, Value(3.3)); add(t147945, Value((i_69740 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_2107, NM(823), SITE(101462))}; invoke(t147943, NM(498), SITE(101463), t147944, uint32_t(6)); }); });
(void)({ const Value t147946 = K2_69733; ({ const Value t147947[] = {({ Value t147948 = add(X_69734, Value(4.9)); add(t147948, Value((i_69740 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_2107, NM(823), SITE(101464))}; invoke(t147946, NM(498), SITE(101465), t147947, uint32_t(6)); }); });
(void)({ const Value t147949 = K2_69733; ({ const Value t147950[] = {({ Value t147951 = add(X_69734, Value(3.5)); add(t147951, Value((i_69740 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t147949, NM(1424), SITE(101466), t147950, uint32_t(4)); }); });
(void)({ const Value t147952 = K2_69733; ({ const Value t147953[] = {({ Value t147954 = add(X_69734, Value(4.5)); add(t147954, Value((i_69740 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t147952, NM(1424), SITE(101467), t147953, uint32_t(4)); }); });
}
} }
(void)({ const Value t147955 = K2_69733; ({ const Value t147956[] = {X_69734, add(X_69734, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t147955, NM(1414), SITE(101468), t147956, uint32_t(4)); }); });
}
} else {
if (equal(n3_69737, Value((less(s2_69736, Value(0.0), 0) ? 3.0 : 5.0)))) {
{
(void)({ const Value t147957 = K2_69733; ({ const Value t147958[] = {add(X_69734, Value(10.0)), Value(16.0)}; invoke(t147957, NM(54), SITE(101469), t147958, uint32_t(2)); }); });
(void)({ const Value t147959 = K2_69733; ({ const Value t147960[] = {X_69734, add(X_69734, Value(20.0)), Value(16.0), Value(30.0), Value(0.0), Value(4.6), Value(2.6), listed({Value(150.0), Value(146.0), Value(134.0)}), listed({Value(120.0), Value(78.0), Value(62.0)}), Value(0.6)}; invoke(t147959, NM(283), SITE(101470), t147960, uint32_t(10)); }); });
(void)({ const Value t147961 = K2_69733; ({ const Value t147962[] = {add(X_69734, Value(2.0)), add(X_69734, Value(18.0)), Value(0.0), Value(4.0), Value(15.95), listed({Value(66.0), Value(68.0), Value(68.0)})}; invoke(t147961, NM(367), SITE(101471), t147962, uint32_t(6)); }); });
{ double i_69741 = 0.0;
for (; (i_69741 < 4.0); (i_69741 = (i_69741 + 1.0))) {
(void)({ const Value t147964 = K2_69733; ({ const Value t147965[] = {({ Value t147966 = add(X_69734, Value(2.0)); add(t147966, Value((i_69741 * 1.4))); }), ({ Value t147967 = add(X_69734, Value(3.3)); add(t147967, Value((i_69741 * 1.4))); }), Value(0.0), Value(4.0), Value(15.92), listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t147964, NM(367), SITE(101472), t147965, uint32_t(6)); }); });
} }
(void)f2156(K2_69733, add(X_69734, Value(1.0)), 9.0);
(void)({ const Value t147968 = K2_69733; ({ const Value t147969[] = {X_69734, add(X_69734, Value(25.0)), Value(0.8), Value(0.9)}; invoke(t147968, NM(1414), SITE(101473), t147969, uint32_t(4)); }); });
}
} else {
(void)({ const Value t147970[] = {K2_69733, X_69734, near14_69735, s2_69736, made(SHAPE(1778), {Value(1.0), Value(1.0)})}; call(G.fields_7236, undefined, t147970, uint32_t(5)); });
}
}
if (((Jmod(num(n3_69737), 4.0) == 2.0) && less(near14_69735, Value(0.6), 0))) {
(void)f2156(K2_69733, add(X_69734, Value(6.0)), 9.0);
}
if ((Jmod(num(n3_69737), 2.0) == 0.0)) {
(void)({ const Value t147971 = K2_69733; ({ const Value t147972[] = {Value((num(X_69734) - 2.6)), Value(3.0)}; invoke(t147971, NM(3184), SITE(101474), t147972, uint32_t(2)); }); });
}
if ((Jmod(num(n3_69737), 3.0) == 0.0)) {
(void)({ const Value t147973 = K2_69733; ({ const Value t147974[] = {add(X_69734, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t147975 = K2_69733; ({ const Value t147976[] = {listed({get(G.C2_2107, NM(24), SITE(101475)), get(G.C2_2107, NM(358), SITE(101476)), get(G.C2_2107, NM(1644), SITE(101477))})}; invoke(t147975, NM(1090), SITE(101478), t147976, uint32_t(1)); }); }), get(G.C2_2107, NM(358), SITE(101479))}; invoke(t147973, NM(3185), SITE(101480), t147974, uint32_t(5)); }); });
}
return undefined;
}
// build 60837
Value w11074(const Call& c) { Globals& G = *now_; (void)c;     Value K2_69742 = c[0]; Value X_69743 = c[1]; Value near14_69744 = c[2]; Value s2_69745 = c[3]; 
(void)({ const Value t147977 = K2_69742; ({ const Value t147978[] = {add(X_69743, Value(12.0)), Value(5.0)}; invoke(t147977, NM(54), SITE(101481), t147978, uint32_t(2)); }); });
if (less(near14_69744, Value(0.04), 1)) {
(void)({ const Value t147979[] = {K2_69742, Value((num(X_69743) - 4.0)), add(X_69743, Value(30.0)), Value(9.0)}; call(G.rope_2119, undefined, t147979, uint32_t(4)); });
}
Value x_69746 = add(X_69743, Value(1.0));
if ((less(s2_69745, Value(0.0), 0) && equal(get(K2_69742, NM(146), SITE(101482)), Value(0.0)))) {
{
(void)({ const Value t147980 = K2_69742; ({ const Value t147981[] = {add(x_69746, Value(1.0)), Value(6.0), Value(6.0), get(G.C2_2107, NM(1419), SITE(101483)), Value(3.0)}; invoke(t147980, NM(1421), SITE(101484), t147981, uint32_t(5)); }); });
(void)({ const Value t147982 = K2_69742; ({ const Value t147983[] = {add(x_69746, Value(2.0)), add(x_69746, Value(6.0)), Value(6.6), Value(7.2), Value(0.0), Value(0.8), get(G.C2_2107, NM(358), SITE(101485))}; invoke(t147982, NM(113), SITE(101486), t147983, uint32_t(7)); }); });
(void)({ const Value t147984 = K2_69742; ({ const Value t147985[] = {add(x_69746, Value(3.0)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t147984, NM(1424), SITE(101487), t147985, uint32_t(4)); }); });
(void)({ const Value t147986 = K2_69742; ({ const Value t147987[] = {add(x_69746, Value(4.6)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t147986, NM(1424), SITE(101488), t147987, uint32_t(4)); }); });
(void)({ const Value t147988 = K2_69742; ({ const Value t147989[] = {add(x_69746, Value(8.4)), Value(6.4), Value(4.4)}; invoke(t147988, NM(972), SITE(101489), t147989, uint32_t(3)); }); });
(void)({ const Value t147990 = K2_69742; ({ const Value t147991[] = {add(x_69746, Value(10.0)), Value(13.0)}; invoke(t147990, NM(1423), SITE(101490), t147991, uint32_t(2)); }); });
(void)(x_69746 = add(x_69746, Value(18.0)));
}
}
while (({ Value t147992 = x_69746; less(t147992, add(X_69743, Value(22.0)), 0); })) {
{
Value q2_69747 = ({ const Value t147993 = K2_69742; invoke(t147993, NM(158), SITE(101491), nullptr, uint32_t(0)); });
if (({ Value t147995 = ({ const Value t147994 = K2_69742; invoke(t147994, NM(158), SITE(101492), nullptr, uint32_t(0)); }); less(t147995, Value((0.25 + (0.75 * num(near14_69744)))), 1); })) {
{
(void)(x_69746 = add(x_69746, Value(6.0)));
continue;
}
}
if (less(q2_69747, Value(0.3), 0)) {
{
(void)({ const Value t147996 = K2_69742; ({ const Value t147997[] = {x_69746, Value((11.0 + (3.0 * num(({ const Value t147998 = K2_69742; invoke(t147998, NM(158), SITE(101493), nullptr, uint32_t(0)); }))))), ({ const Value t147999 = K2_69742; ({ const Value t148000[] = {G.CARS3_2110}; invoke(t147999, NM(1090), SITE(101494), t148000, uint32_t(1)); }); }), Value(3.0)}; invoke(t147996, NM(1425), SITE(101495), t147997, uint32_t(4)); }); });
(void)(x_69746 = add(x_69746, Value(6.4)));
}
} else {
if (less(q2_69747, Value(0.55), 0)) {
{
double d_69748 = (11.0 + (2.0 * num(({ const Value t148001 = K2_69742; invoke(t148001, NM(158), SITE(101496), nullptr, uint32_t(0)); }))));
(void)({ const Value t148002 = K2_69742; ({ const Value t148003[] = {x_69746, Value(d_69748), Value(3.4), ({ const Value t148004 = K2_69742; ({ const Value t148005[] = {G.TENTS_2108}; invoke(t148004, NM(1090), SITE(101497), t148005, uint32_t(1)); }); })}; invoke(t148002, NM(1421), SITE(101498), t148003, uint32_t(4)); }); });
{ double i_69749 = 0.0;
for (; (i_69749 < 3.0); (i_69749 = (i_69749 + 1.0))) {
(void)({ const Value t148007 = K2_69742; ({ const Value t148008[] = {({ Value t148009 = add(x_69746, Value(0.6)); add(t148009, Value(i_69749)); }), Value((d_69748 + 0.9))}; invoke(t148007, NM(3186), SITE(101499), t148008, uint32_t(2)); }); });
} }
(void)(x_69746 = add(x_69746, Value(4.6)));
}
} else {
if (less(q2_69747, Value(0.72), 0)) {
{
(void)({ const Value t148010 = K2_69742; ({ const Value t148011[] = {x_69746, Value((15.0 + (4.0 * num(({ const Value t148012 = K2_69742; invoke(t148012, NM(158), SITE(101500), nullptr, uint32_t(0)); })))))}; invoke(t148010, NM(1423), SITE(101501), t148011, uint32_t(2)); }); });
(void)({ const Value t148013 = K2_69742; ({ const Value t148014[] = {add(x_69746, Value(5.4)), Value(12.6), ({ const Value t148015 = K2_69742; ({ const Value t148016[] = {G.TENTS_2108}; invoke(t148015, NM(1090), SITE(101502), t148016, uint32_t(1)); }); })}; invoke(t148013, NM(1418), SITE(101503), t148014, uint32_t(3)); }); });
(void)({ const Value t148017 = K2_69742; ({ const Value t148018[] = {add(x_69746, Value(4.5)), Value(12.8)}; invoke(t148017, NM(3186), SITE(101504), t148018, uint32_t(2)); }); });
(void)(x_69746 = add(x_69746, Value(8.0)));
}
} else {
if (less(q2_69747, Value(0.86), 0)) {
{
(void)({ const Value t148019 = K2_69742; ({ const Value t148020[] = {x_69746, Value(14.0), ({ const Value t148021 = K2_69742; ({ const Value t148022[] = {G.CARS3_2110}; invoke(t148021, NM(1090), SITE(101505), t148022, uint32_t(1)); }); })}; invoke(t148019, NM(1420), SITE(101506), t148020, uint32_t(3)); }); });
(void)(x_69746 = add(x_69746, Value(6.6)));
}
} else {
{
(void)({ const Value t148023 = K2_69742; ({ const Value t148024[] = {x_69746, Value(12.0)}; invoke(t148023, NM(54), SITE(101507), t148024, uint32_t(2)); }); });
(void)({ const Value t148025 = K2_69742; ({ const Value t148026[] = {add(x_69746, Value(1.4)), Value(12.0), ({ const Value t148027 = K2_69742; ({ const Value t148028[] = {G.TENTS_2108}; invoke(t148027, NM(1090), SITE(101508), t148028, uint32_t(1)); }); })}; invoke(t148025, NM(1418), SITE(101509), t148026, uint32_t(3)); }); });
(void)({ const Value t148029 = K2_69742; ({ const Value t148030[] = {add(x_69746, Value(0.7)), Value(12.2)}; invoke(t148029, NM(3186), SITE(101510), t148030, uint32_t(2)); }); });
(void)({ const Value t148031 = K2_69742; ({ const Value t148032[] = {add(x_69746, Value(2.0)), Value(12.2)}; invoke(t148031, NM(3186), SITE(101511), t148032, uint32_t(2)); }); });
(void)(x_69746 = add(x_69746, Value(4.0)));
}
}
}
}
}
}
}
if (((Jmod(num(get(K2_69742, NM(146), SITE(101512))), 3.0) == 0.0) && less(X_69743, Value(420.0), 0))) {
(void)({ const Value t148033 = K2_69742; ({ const Value t148034[] = {Value((num(X_69743) - 2.6)), Value(3.4)}; invoke(t148033, NM(3184), SITE(101513), t148034, uint32_t(2)); }); });
}
if ((Jmod(num(get(K2_69742, NM(146), SITE(101514))), 3.0) == 1.0)) {
(void)({ const Value t148035 = K2_69742; ({ const Value t148036[] = {Value((num(X_69743) - 2.0)), Value(4.0), Value(4.2), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t148035, NM(3185), SITE(101515), t148036, uint32_t(4)); }); });
}
return undefined;
}
// topOf 62864
Value w11177(const Call& c) { Globals& G = *now_; (void)c;     Value l_70392 = c[0]; 
Value y_70393 = ({ const Value t149843 = G.TOPS3_2193; ({ const Value t149844[] = {l_70392}; invoke(t149843, NM(197), SITE(102526), t149844, uint32_t(1)); }); });
if (({ Value t149845 = y_70393; equal(t149845, ({ 0.0; undefined; })); })) {
{
(void)(y_70393 = Value(1.0));
for (Walk t149846(({ const Value t149847 = get(l_70392, NM(229), SITE(102527)); truthy(t149847) ? t149847 : Value(array()); })); t149846.next();) { Value q2_70394 = t149846.now();
if (less(lengthOf(q2_70394, SITE(102528)), Value(5.0), 1)) {
{ double i_70395 = 0.0;
for (; ({ double t149849 = i_70395; less(Value(t149849), lengthOf(q2_70394, SITE(102529)), 0); }); (i_70395 = (i_70395 + 1.0))) {
{
Value a2_70396 = element(q2_70394, i_70395); Value b_70397 = element(q2_70394, ({ double t149850 = (i_70395 + 1.0); Jmod(t149850, num(lengthOf(q2_70394, SITE(102530)))); }));
if (({ bool t149851 = less(element(a2_70396, 0.0), Value(0.0), 2); !(t149851 == less(element(b_70397, 0.0), Value(0.0), 2)); })) {
{
Value v_70398 = ({ Value t149856 = element(a2_70396, 1.0); add(t149856, Value(({ double t149855 = ({ double t149853 = ({ Value t149852 = element(b_70397, 1.0); (num(t149852) - num(element(a2_70396, 1.0))); }); (t149853 * (0.0 - num(element(a2_70396, 0.0)))); }); (t149855 / ({ Value t149854 = element(b_70397, 0.0); (num(t149854) - num(element(a2_70396, 0.0))); })); }))); });
if (less(v_70398, Value(0.1), 1)) {
(void)(y_70393 = Value(Jmin(num(y_70393), num(v_70398))));
}
}
}
}
} }
}
}
(void)({ const Value t149857 = G.TOPS3_2193; ({ const Value t149858[] = {l_70392, (y_70393 = (less(y_70393, Value(1.0), 0) ? add(y_70393, Value(0.015)) : Value(0.42)))}; invoke(t149857, NM(200), SITE(102531), t149858, uint32_t(2)); }); });
}
}
return y_70393;
}
// Pk 69563
Value w11406(const Call& c) { (void)c;     Value K2_71595 = c[0]; Value T6_71596 = c[1]; 
return ({ const Value t152757 = global(NM(51), SITE(104325)); ({ const Value t152758[] = {f139(K2_71595, T6_71596, undefined), made(SHAPE(494), {K2_71595})}; invoke(t152757, NM(470), SITE(104326), t152758, uint32_t(2)); }); });
}
// function 69743
Value w11421(const Call& c) { Globals& G = *now_; (void)c;   const double t_71693 = num(c.fn->held_()[0]);  Value e_71696 = c[0]; 
double u_71697 = (t_71693 + ((num(e_71696) * G.TAU7_464) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_71697) * 0.75))), Value((1.5 - (std::sin(u_71697) * 0.75)))}), listed({Value((3.0 + (std::cos(u_71697) * 0.75))), Value((1.5 + (std::sin(u_71697) * 0.75)))})});
}
// crystals 69874
Value w11436(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71773 = c[0]; Value q2_71774 = c[1]; Value T6_71775 = c[2]; 
Value P15_71776 = f139(K2_71773, T6_71775, undefined);
(void)({ const Value t153164[] = {P15_71776, Value((-1.4)), Value(2.8)}; call(G.table4_2328, undefined, t153164, uint32_t(3)); });
{ double e_71777 = 0.0;
for (; (e_71777 < 7.0); (e_71777 = (e_71777 + 1.0))) {
{
double a2_71778 = ((-1.2) + (e_71777 * 0.38)); double h4_71779 = (0.16 + (0.22 * num(({ const Value t153166[] = {get(q2_71774, NM(141), SITE(104553)), Value(e_71777)}; call(G.hash_264, undefined, t153166, uint32_t(2)); }))));
(void)({ const Value t153167 = P15_71776; ({ const Value t153168[] = {listed({listed({Value((a2_71778 - 0.09)), Value(0.8)}), listed({Value((a2_71778 - 0.06)), Value((0.8 + (h4_71779 * 0.7)))}), listed({Value(a2_71778), Value((0.8 + h4_71779))}), listed({Value((a2_71778 + 0.08)), Value((0.8 + (h4_71779 * 0.66)))}), listed({Value((a2_71778 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_71777, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t153167, NM(275), SITE(104554), t153168, uint32_t(2)); }); });
}
} }
(void)({ const Value t153169[] = {P15_71776, TX(7795), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_2332, undefined, t153169, uint32_t(7)); });
if (truthy(({ const Value t153170[] = {K2_71773}; call(G.out4_2323, undefined, t153170, uint32_t(1)); }))) {
{
(void)({ const Value t153171[] = {K2_71773, q2_71774, Value((-2.3)), made(SHAPE(1814), {Value(1.0), Value(2.0), TX(6868)})}; call(G.one3_2326, undefined, t153171, uint32_t(4)); });
(void)({ const Value t153172[] = {K2_71773, q2_71774, Value(2.4), made(SHAPE(260), {Value((-1.0))}), Value(1.0)}; call(G.one3_2326, undefined, t153172, uint32_t(5)); });
}
}
return undefined;
}
// function 71488
Value w11563(const Call& c) { (void)c;   const Value K2_72394 = c.fn->held_()[0]; const Value i_72395 = c.fn->held_()[1];  Value X_72416 = c[0]; 
return ({ const Value t154886 = get(K2_72394, NM(79), SITE(105540)); ({ const Value t154887[] = {X_72416, Value((num(get(i_72395, NM(139), SITE(105541))) - 9.0))}; invoke(t154886, NM(54), SITE(105542), t154887, uint32_t(2)); }); });
}
// function 71945
Value w11627(const Call& c) { (void)c;     const Value t156012 = listOf(c[0]); Value a2_72775 = element(t156012, 0.0); Value b_72776 = element(t156012, 1.0); 
return listed({add(a2_72775, Value((num(b_72776) * 0.2))), b_72776});
}
// sweptShop 72175
Value w11637(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72829 = c[0]; Value i_72830 = c[1]; Value B13_72831 = c[2]; Value T6_72832 = c[3]; 
Value P15_72833 = ({ const Value t156119[] = {K2_72829, ({ const Value t156120 = B13_72831; ({ const Value t156121[] = {Value(0.0)}; invoke(t156120, NM(114), SITE(106411), t156121, uint32_t(1)); }); }), ({ const Value t156122 = B13_72831; ({ const Value t156123[] = {Value(0.0)}; invoke(t156122, NM(271), SITE(106412), t156123, uint32_t(1)); }); }), get(B13_72831, NM(265), SITE(106413)), get(T6_72832, NM(269), SITE(106414))}; call(G.pen4_2359, undefined, t156119, uint32_t(5)); }); const Value t156124 = K2_72829; needObject(t156124); Value c2_72835 = get(t156124, NM(160), SITE(106415)); Value L5_72836 = get(t156124, NM(192), SITE(106416)); Value n3_72837 = ({ const Value t156125 = get(i_72830, NM(65), SITE(106417)); truthy(t156125) ? t156125 : TX(5223); });
(void)({ const double t156126 = 1.0; set(c2_72835, NM(183), Value(t156126), SITE(106418)); t156126; });
(void)({ const Value t156127 = P15_72833; ({ const Value t156128[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), f11638(listed({Value(232.0), Value(224.0), Value(204.0)}), K2_72829, T6_72832)}; invoke(t156127, NM(113), SITE(106419), t156128, uint32_t(5)); }); });
(void)({ const Value t156129 = T6_72832; ({ const Value t156130[] = {B13_72831}; invoke(t156129, NM(430), SITE(106420), t156130, uint32_t(1)); }); });
(void)({ const Value t156131 = P15_72833; ({ const Value t156132[] = {Value((-8.2)), Value(3.05), Value(17.4), Value(0.6), f11638(listed({Value(239.0), Value(232.0), Value(216.0)}), K2_72829, T6_72832)}; invoke(t156131, NM(113), SITE(106421), t156132, uint32_t(5)); }); });
(void)({ const Value t156133 = P15_72833; ({ const Value t156134[] = {Value((-8.2)), Value(3.2), Value(17.4), Value(0.12), ({ const Value t156135 = K2_72829; ({ const Value t156136[] = {({ const Value t156137 = K2_72829; ({ const Value t156138[] = {({ const Value t156139 = T6_72832; ({ const Value t156140[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; invoke(t156139, NM(832), SITE(106422), t156140, uint32_t(1)); }); }), listed({Value(220.0), Value(84.0), Value(58.0)}), Value((0.7 * num(get(L5_72836, NM(224), SITE(106423)))))}; invoke(t156137, NM(264), SITE(106424), t156138, uint32_t(3)); }); })}; invoke(t156135, NM(263), SITE(106425), t156136, uint32_t(1)); }); }), Value(false)}; invoke(t156133, NM(113), SITE(106426), t156134, uint32_t(6)); }); });
double size2_72838 = Jmin(0.74, (15.0 / num(lengthOf(n3_72837, SITE(106427)))));
if (less(get(L5_72836, NM(224), SITE(106428)), Value(0.25), 1)) {
(void)({ const Value t156141[] = {K2_72829, P15_72833, n3_72837, Value((-1.7)), Value(3.86), Value(size2_72838), get(G.NEON2_2356, NM(1069), SITE(106429)), ({ const Value t156142[] = {K2_72829, get(i_72830, NM(137), SITE(106430))}; call(G.flick_2363, undefined, t156142, uint32_t(2)); })}; call(G.neonText_2362, undefined, t156141, uint32_t(8)); });
} else {
(void)({ const Value t156143 = P15_72833; ({ const Value t156144[] = {n3_72837, Value((-1.7)), Value(3.86), Value(size2_72838), f11638(listed({Value(128.0), Value(50.0), Value(36.0)}), K2_72829, T6_72832)}; invoke(t156143, NM(39), SITE(106431), t156144, uint32_t(5)); }); });
}
(void)({ const Value t156145 = P15_72833; ({ const Value t156146[] = {Value(8.3), Value(0.0), Value(1.3), Value(1.6), f11638(listed({Value(222.0), Value(226.0), Value(226.0)}), K2_72829, T6_72832)}; invoke(t156145, NM(113), SITE(106432), t156146, uint32_t(5)); }); });
(void)({ const Value t156147 = P15_72833; ({ const Value t156148[] = {TX(7162), Value(8.95), Value(0.6), Value(0.56), ({ const Value t156149 = K2_72829; ({ const Value t156150[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t156149, NM(263), SITE(106433), t156150, uint32_t(2)); }); })}; invoke(t156147, NM(39), SITE(106434), t156148, uint32_t(5)); }); });
(void)({ const Value t156151 = P15_72833; ({ const Value t156152[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f11638(listed({Value(176.0), Value(56.0), Value(46.0)}), K2_72829, T6_72832)}; invoke(t156151, NM(113), SITE(106435), t156152, uint32_t(5)); }); });
(void)({ const Value t156153 = P15_72833; ({ const Value t156154[] = {TX(7915), Value(10.35), Value(1.2), Value(0.38), ({ const Value t156155 = K2_72829; ({ const Value t156156[] = {G.WHITE12_2352, Value(0.9)}; invoke(t156155, NM(263), SITE(106436), t156156, uint32_t(2)); }); })}; invoke(t156153, NM(39), SITE(106437), t156154, uint32_t(5)); }); });
return undefined;
}
// badlands 72296
Value w11662(const Call& c) { Globals& G = *now_; (void)c;     Value X_72937 = c[0]; Value z_72938 = c[1]; Value base11_72939 = c[2]; Value k_72940 = c[3]; Value sd_72941 = c[4]; 
double off3_72942 = Jmax(0.0, (num(z_72938) - 36.0)); double R5_72943 = (0.5 + (0.5 * num(({ const Value t156363[] = {sd_72941, add(Value(1430.0), k_72940), Value((num(X_72937) / ((num(z_72938) * 0.9) + 300.0)))}; call(G.noise_265, undefined, t156363, uint32_t(3)); }))));
if (less(z_72938, Value(60.0), 0)) {
return base11_72939;
}
if (less(z_72938, Value(5000.0), 1)) {
return ({ const Value t156365 = ({ const Value t156364[] = {Value(300.0), Value(900.0), Value(9000.0)}; call(G.range2_2418, undefined, t156364, uint32_t(3)); }); ({ const Value t156366[] = {X_72937, z_72938, base11_72939, k_72940, sd_72941}; call(t156365, undefined, t156366, uint32_t(5)); }); });
}
Value on13_72944 = ({ const Value t156367[] = {({ const Value t156368[] = {sd_72941, Value((1435.0 + (less(z_72938, Value(1200.0), 1) ? 1.0 : 0.0))), Value((num(X_72937) / (900.0 + (num(z_72938) * 0.4))))}; call(G.noise_265, undefined, t156368, uint32_t(3)); }), Value((-0.34)), Value(0.1)}; call(G.ease_263, undefined, t156367, uint32_t(3)); }); double w_72945 = (less(z_72938, Value(120.0), 0) ? 26.0 : ((num(z_72938) * 0.16) + 22.0)); double h4_72946 = (less(z_72938, Value(120.0), 0) ? 3.0 : (less(z_72938, Value(200.0), 0) ? 8.0 : (less(z_72938, Value(300.0), 0) ? 19.0 : (less(z_72938, Value(600.0), 0) ? 36.0 : (less(z_72938, Value(1200.0), 0) ? 62.0 : (less(z_72938, Value(2400.0), 0) ? 96.0 : 140.0))))));
return ({ Value t156371 = add(base11_72939, Value((off3_72942 * 0.004))); add(t156371, Value((({ double t156370 = ((h4_72946 * 0.1) + (h4_72946 * num(({ const Value t156369[] = {sd_72941, Value((1770.0 + (num(k_72940) * 3.0))), X_72937, Value(w_72945)}; call(G.cone3_2417, undefined, t156369, uint32_t(4)); })))); (t156370 * (0.12 + (0.88 * num(on13_72944)))); }) * (0.6 + (0.5 * R5_72943))))); });
}
// function 74321
Value w11804(const Call& c) { (void)c;     Value p_73489 = c[0]; Value q2_73490 = c[1]; 
return Value(({ Value t157264 = element(p_73489, 1.0); (num(t157264) - num(element(q2_73490, 1.0))); }));
}
// shorehouses 75130
Value w11876(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73958 = c[0]; Value i_73959 = c[1]; Value T6_73960 = c[2]; 
Value o_73961 = ({ const Value t158650[] = {K2_73958, i_73959, T6_73960, Value(16.0)}; call(G.across_2233, undefined, t158650, uint32_t(4)); });
if (!truthy(o_73961)) {
return undefined;
}
Value P15_73962 = ({ const Value t158651[] = {K2_73958, get(o_73961, NM(571), SITE(107900)), made(SHAPE(932), {Value(Jmax(1.0, (0.9 / num(get(get(o_73961, NM(571), SITE(107901)), NM(265), SITE(107902))))))})}; call(G.kit3_2511, undefined, t158651, uint32_t(3)); });
{ double e_73963 = 0.0;
for (; (e_73963 < 13.0); (e_73963 = (e_73963 + 1.0))) {
(void)({ const Value t158653 = P15_73962; ({ const Value t158654[] = {Value(((-70.0) + (e_73963 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t158655[] = {get(i_73959, NM(137), SITE(107903)), Value(e_73963), Value(8.0)}; call(G.hash_264, undefined, t158655, uint32_t(3)); }))))), TX(119), Value(e_73963)}; invoke(t158653, NM(291), SITE(107904), t158654, uint32_t(5)); }); });
} }
{ double e_73964 = 0.0;
for (; (e_73964 < 4.0); (e_73964 = (e_73964 + 1.0))) {
{
double a2_73965 = ({ double t158658 = ((-58.0) + (e_73964 * 32.0)); (t158658 + (8.0 * num(({ const Value t158657[] = {get(i_73959, NM(137), SITE(107905)), Value(e_73964)}; call(G.hash_264, undefined, t158657, uint32_t(2)); })))); }); double w_73966 = (13.0 + (6.0 * num(({ const Value t158659[] = {get(i_73959, NM(137), SITE(107906)), Value(e_73964), Value(1.0)}; call(G.hash_264, undefined, t158659, uint32_t(3)); })))); Value q2_73967 = ({ Value t158661 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t158661, Jmod(num(({ double t158660 = e_73964; add(Value(t158660), get(i_73959, NM(137), SITE(107907))); })), 4.0)); });
(void)({ const Value t158662 = P15_73962; ({ const Value t158663[] = {Value(a2_73965), Value((-1.0)), Value(w_73966), Value(6.4), Value((w_73966 * 0.36)), q2_73967, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t158662, NM(283), SITE(107908), t158663, uint32_t(8)); }); });
(void)({ const Value t158664 = P15_73962; ({ const Value t158665[] = {listed({listed({Value((a2_73965 + (w_73966 * 0.3))), Value(0.0)}), listed({Value((a2_73965 + (w_73966 * 0.3))), Value(6.0)}), listed({Value((a2_73965 + (w_73966 / 2.0))), Value((6.0 + (w_73966 * 0.2)))}), listed({Value((a2_73965 + (w_73966 * 0.7))), Value(6.0)}), listed({Value((a2_73965 + (w_73966 * 0.7))), Value(0.0)})}), ({ const Value t158666 = K2_73958; ({ const Value t158667[] = {({ const Value t158668 = K2_73958; ({ const Value t158669[] = {({ const Value t158670 = get(K2_73958, NM(192), SITE(107909)); ({ const Value t158671[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t158670, NM(297), SITE(107910), t158671, uint32_t(1)); }); }), G.WARM4_466, Value((0.8 * num(({ const Value t158672 = get(K2_73958, NM(192), SITE(107911)); ({ const Value t158673[] = {({ const Value t158674[] = {get(i_73959, NM(137), SITE(107912)), Value(e_73964), Value(5.0)}; call(G.hash_264, undefined, t158674, uint32_t(3)); }), ({ const Value t158675[] = {get(i_73959, NM(137), SITE(107913)), Value(e_73964), Value(6.0)}; call(G.hash_264, undefined, t158675, uint32_t(3)); })}; invoke(t158672, NM(299), SITE(107914), t158673, uint32_t(2)); }); }))))}; invoke(t158668, NM(264), SITE(107915), t158669, uint32_t(3)); }); })}; invoke(t158666, NM(263), SITE(107916), t158667, uint32_t(1)); }); })}; invoke(t158664, NM(275), SITE(107917), t158665, uint32_t(2)); }); });
(void)({ const Value t158676 = P15_73962; ({ const Value t158677[] = {Value((a2_73965 + (w_73966 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t158676, NM(113), SITE(107918), t158677, uint32_t(5)); }); });
(void)({ const Value t158678 = P15_73962; ({ const Value t158679[] = {Value(((a2_73965 + (w_73966 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t158678, NM(113), SITE(107919), t158679, uint32_t(5)); }); });
}
} }
(void)({ const Value t158680[] = {K2_73958, P15_73962, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror_477, undefined, t158680, uint32_t(6)); });
return undefined;
}
// function 75616
Value w11925(const Call& c) { (void)c;   const Value c2_74258 = c.fn->held_()[0]; const Value x_74260 = c.fn->held_()[1]; const Value d_74256 = c.fn->held_()[2]; const double m3_74259 = num(c.fn->held_()[3]); const Value y_74261 = c.fn->held_()[4];  const Value t159554 = listOf(c[0]); Value a2_74267 = element(t159554, 0.0); Value b_74268 = element(t159554, 1.0); Value e_74269 = c[1]; 
return ({ const Value t159555 = c2_74258; const Value t159556 = element(t159555, (truthy(e_74269) ? TX(116) : TX(117))); ({ const Value t159557[] = {add(x_74260, Value(((num(a2_74267) * num(d_74256)) * m3_74259))), Value((num(y_74261) - (num(b_74268) * m3_74259)))}; call(t159556, t159555, t159557, uint32_t(2)); }); });
}
// dogwalk 76128
Value w11990(const Call& c) { (void)c;     Value K2_74621 = c[0]; Value q2_74622 = c[1]; Value T6_74623 = c[2]; 
if (less(get(get(K2_74621, NM(151), SITE(108935)), NM(134), SITE(108936)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t160310 = K2_74621; ({ const Value t160311[] = {q2_74622, Value(26.0), Value(1.2), ({ Obj* t160312 = object(2); copyInto(t160312, ({ const Value t160313 = K2_74621; ({ const Value t160314[] = {get(q2_74622, NM(141), SITE(108937))}; invoke(t160313, NM(379), SITE(108938), t160314, uint32_t(1)); }); })); t160312->put(NM(104), Value(1.0)); Value{t160312}; }), TX(869), (less(({ const Value t160317 = T6_74623; ({ const Value t160318[] = {Value(2.0)}; invoke(t160317, NM(158), SITE(108941), t160318, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t160315 = K2_74621; ({ const Value t160316[] = {add(get(q2_74622, NM(141), SITE(108939)), Value(9.0))}; invoke(t160315, NM(379), SITE(108940), t160316, uint32_t(1)); }); }) : Value(0.0))}; invoke(t160310, NM(1585), SITE(108942), t160311, uint32_t(6)); }); });
return undefined;
}
// add3 78590
Value w12231(const Call& c) { Globals& G = *now_; (void)c;     Value name_75882 = c[0]; Value q2_75883 = c[1]; 
for (Walk t163129(listed({TX(250), TX(7074), TX(294), TX(2510), TX(1889), TX(7075), TX(7076)})); t163129.next();) { Value k_75884 = t163129.now();
if (equal(Value(kindOf(element(q2_75883, k_75884))), TX(112))) {
(void)({ const Value t163131 = ({ const Value t163130[] = {element(q2_75883, k_75884)}; call(G.P25_2627, undefined, t163130, uint32_t(1)); }); put(q2_75883, k_75884, t163131); t163131; });
}
}
(void)({ const Value t163133 = G.CARS_1108; const Value t163134 = name_75882; Value t163132 = element(t163133, t163134); if (!truthy(t163132)) { t163132 = q2_75883; put(t163133, t163134, t163132); } t163132; });
return undefined;
}
// waterhole 79465
Value w12364(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76546 = c[0]; Value i_76547 = c[1]; Value T6_76548 = c[2]; 
if (!truthy(({ const Value t164758[] = {K2_76546, i_76547, Value((-50.0)), Value(50.0)}; call(G.wide2_2651, undefined, t164758, uint32_t(4)); }))) {
return undefined;
}
const Value t164759 = K2_76546; needObject(t164759); Value c2_76549 = get(t164759, NM(160), SITE(111535)); Value y_76550 = add(({ const Value t164760 = get(K2_76546, NM(79), SITE(111536)); ({ const Value t164761[] = {get(i_76547, NM(78), SITE(111537)), get(i_76547, NM(139), SITE(111538))}; invoke(t164760, NM(54), SITE(111539), t164761, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t164762 = c2_76549; invoke(t164762, NM(180), SITE(111540), nullptr, uint32_t(0)); });
(void)({ const Value t164763 = c2_76549; ({ const Value t164764[] = {get(T6_76548, NM(114), SITE(111541)), ({ const Value t164765 = K2_76546; ({ const Value t164766[] = {y_76550, get(i_76547, NM(139), SITE(111542))}; invoke(t164765, NM(324), SITE(111543), t164766, uint32_t(2)); }); }), Value((40.0 * num(get(T6_76548, NM(265), SITE(111544))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU39_2617)}; invoke(t164763, NM(181), SITE(111545), t164764, uint32_t(7)); }); });
(void)({ const Value t164773 = ({ const Value t164767 = K2_76546; ({ const Value t164768[] = {({ const Value t164769 = K2_76546; ({ const Value t164770[] = {get(i_76547, NM(139), SITE(111546)), ({ const Value t164771 = get(K2_76546, NM(192), SITE(111547)); ({ const Value t164772[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t164771, NM(297), SITE(111548), t164772, uint32_t(1)); }); })}; invoke(t164769, NM(313), SITE(111549), t164770, uint32_t(2)); }); }), Value(0.75)}; invoke(t164767, NM(263), SITE(111550), t164768, uint32_t(2)); }); }); set(c2_76549, NM(27), t164773, SITE(111551)); t164773; });
(void)({ const Value t164774 = c2_76549; invoke(t164774, NM(182), SITE(111552), nullptr, uint32_t(0)); });
(void)({ const Value t164775[] = {K2_76546, i_76547, Value((-26.0)), Value(26.0), Value((num(get(i_76547, NM(139), SITE(111553))) - 6.0)), add(get(i_76547, NM(139), SITE(111554)), Value(9.0)), y_76550}; call(G.flatWater_2656, undefined, t164775, uint32_t(7)); });
(void)({ const Value t164776[] = {K2_76546, Value(({ Value t164777 = get(T6_76548, NM(114), SITE(111555)); (num(t164777) - (14.0 * num(get(T6_76548, NM(265), SITE(111556))))); })), ({ const Value t164778 = K2_76546; ({ const Value t164779[] = {y_76550, get(i_76547, NM(139), SITE(111557))}; invoke(t164778, NM(324), SITE(111558), t164779, uint32_t(2)); }); }), Value((3.0 * num(get(T6_76548, NM(265), SITE(111559)))))}; call(G.ripple_2657, undefined, t164776, uint32_t(4)); });
Value late3_76551 = ({ const Value t164780 = get(K2_76546, NM(192), SITE(111560)); ({ const Value t164781[] = {({ const Value t164782 = T6_76548; ({ const Value t164783[] = {Value(7.0)}; invoke(t164782, NM(158), SITE(111561), t164783, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t164780, NM(132), SITE(111562), t164781, uint32_t(4)); }); });
(void)({ const Value t164784[] = {K2_76546, late3_76551, Value(function(w12367, "", 0, {T6_76548, K2_76546, i_76547}, 2))}; call(G.show_2615, undefined, t164784, uint32_t(3)); });
(void)({ const Value t164785[] = {K2_76546, Value((1.0 - num(late3_76551))), Value(function(w12368, "", 0, {T6_76548, K2_76546, i_76547}, 2))}; call(G.show_2615, undefined, t164785, uint32_t(3)); });
return undefined;
}
// taro 81532
Value w12580(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77547 = c[0]; 
Value m3_77548 = Value(array()); double n3_77549 = 5.0;
{ double i_77550 = 0.0;
for (; (i_77550 < n3_77549); (i_77550 = (i_77550 + 1.0))) {
{
double u_77551 = (((i_77550 / (n3_77549 - 1.0)) * 2.0) - 1.0); double y_77552 = (0.5 + ((0.42 * num(({ const Value t167662[] = {s2_77547, Value(i_77550)}; call(G.hash_264, undefined, t167662, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_77551))))); double x_77553 = (u_77551 * 0.52); double d_77554 = ((u_77551 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t167663 = m3_77548; ({ const Value t167664[] = {({ const Value t167665[] = {Value(0.0), Value(0.0), Value((x_77553 * 0.9)), Value(y_77552), Value(0.014), Value(0.01)}; call(G.stick3_2718, undefined, t167665, uint32_t(6)); })}; invoke(t167663, NM(2), SITE(113367), t167664, uint32_t(1)); }); });
(void)({ const Value t167666 = m3_77548; ({ const Value t167667[] = {listed({listed({Value((x_77553 - (0.02 * d_77554))), Value((y_77552 + 0.1))}), listed({Value((x_77553 + (0.13 * d_77554))), Value((y_77552 + 0.11))}), listed({Value((x_77553 + (0.27 * d_77554))), Value((y_77552 - 0.04))}), listed({Value((x_77553 + (0.33 * d_77554))), Value((y_77552 - 0.24))}), listed({Value((x_77553 + (0.16 * d_77554))), Value((y_77552 - 0.14))}), listed({Value((x_77553 - (0.02 * d_77554))), Value((y_77552 - 0.1))}), listed({Value((x_77553 + (0.01 * d_77554))), Value(y_77552)})})}; invoke(t167666, NM(2), SITE(113368), t167667, uint32_t(1)); }); });
}
} }
return ({ const Value t167668[] = {m3_77548}; call(G.many3_2717, undefined, t167668, uint32_t(1)); });
}
// tinhouses 82586
Value w12642(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77916 = c[0]; Value i_77917 = c[1]; Value T6_77918 = c[2]; 
const Value t168649 = T6_77918; needObject(t168649); Value r_77919 = get(t168649, NM(158), SITE(113959)); Value sea_77920 = get(({ Value t168652 = get(K2_77916, NM(400), SITE(113960)); element(t168652, get(({ const Value t168650 = get(K2_77916, NM(150), SITE(113961)); ({ const Value t168651[] = {get(i_77917, NM(78), SITE(113962)), Value(12.0)}; invoke(t168650, NM(54), SITE(113963), t168651, uint32_t(2)); }); }), NM(404), SITE(113964))); }), NM(497), SITE(113965)); Value lev_77921 = (less(({ Value t168654; t168654 = ({ const Value t168658 = get(({ Value t168657 = get(K2_77916, NM(400), SITE(113966)); element(t168657, get(({ const Value t168655 = get(K2_77916, NM(150), SITE(113967)); ({ const Value t168656[] = {get(i_77917, NM(78), SITE(113968)), Value(12.0)}; invoke(t168655, NM(54), SITE(113969), t168656, uint32_t(2)); }); }), NM(404), SITE(113970))); }), NM(464), SITE(113971)); if (t168658.none()) goto L168653; get(t168658, NM(465), SITE(113972)); }); L168653: t168654; }), Value(1.0), 1) ? Value(3.0) : null); Value B13_77922 = (truthy(({ const Value t168660 = lev_77921; !truthy(t168660) ? t168660 : Value(less(get(i_77917, NM(139), SITE(113976)), Value(150.0), 1)); })) ? Value((num(({ const Value t168659[] = {get(K2_77916, NM(150), SITE(113973)), get(i_77917, NM(78), SITE(113974))}; call(G.far2_549, undefined, t168659, uint32_t(2)); })) - 5.0)) : get(i_77917, NM(139), SITE(113975))); Value y_77923 = (!equal(B13_77922, get(i_77917, NM(139), SITE(113979))) ? ({ const Value t168661 = K2_77916; ({ const Value t168662[] = {lev_77921, B13_77922}; invoke(t168661, NM(324), SITE(113977), t168662, uint32_t(2)); }); }) : get(T6_77918, NM(8), SITE(113978))); Value P15_77924 = ({ const Value t168663[] = {K2_77916, (!equal(B13_77922, get(i_77917, NM(139), SITE(113983))) ? ({ const Value t168664 = K2_77916; ({ const Value t168665[] = {get(i_77917, NM(78), SITE(113980)), B13_77922}; invoke(t168664, NM(323), SITE(113981), t168665, uint32_t(2)); }); }) : get(T6_77918, NM(114), SITE(113982))), y_77923, Value(({ Value t168666 = get(K2_77916, NM(202), SITE(113984)); (num(t168666) / num(add(B13_77922, get(K2_77916, NM(314), SITE(113985))))); })), get(T6_77918, NM(49), SITE(113986))}; call(G.pen5_2707, undefined, t168663, uint32_t(5)); }); double n3_77925 = (5.0 + double(i32((num(({ const Value t168667[] = {Value(1.0)}; call(r_77919, undefined, t168667, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t168668 = K2_77916; needObject(t168668); Value c2_77926 = get(t168668, NM(160), SITE(113987));
(void)({ const double t168669 = 0.9; set(c2_77926, NM(183), Value(t168669), SITE(113988)); t168669; });
double a2_77927 = ((-n3_77925) * 4.6);
(void)({ const Value t168670[] = {K2_77916, P15_77924, Value((a2_77927 - 3.0)), Value(12.0), Value(4.0), ({ const Value t168671 = T6_77918; ({ const Value t168672[] = {listed({Value(85.0), Value(102.0), Value(64.0)})}; invoke(t168671, NM(270), SITE(113989), t168672, uint32_t(1)); }); })}; call(G.plant4_2757, undefined, t168670, uint32_t(6)); });
(void)({ const Value t168673[] = {K2_77916, P15_77924, Value((a2_77927 + (n3_77925 * 5.0))), Value(14.0), Value(6.0), ({ const Value t168674 = T6_77918; ({ const Value t168675[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t168674, NM(270), SITE(113990), t168675, uint32_t(1)); }); })}; call(G.plant4_2757, undefined, t168673, uint32_t(6)); });
{ Box* j_77928 = box(Value(0.0));
for (bool t168676 = false;; t168676 = true) { if (t168676) { j_77928 = box(j_77928->v); (j_77928->v = Value((num(j_77928->v) + 1.0)));
 } if (!less(j_77928->v, Value(n3_77925), 0)) break;
{
double w_77929 = (5.4 + (2.6 * num(({ const Value t168677[] = {add(Value(10.0), j_77928->v)}; call(r_77919, undefined, t168677, uint32_t(1)); })))); double up6_77930 = (2.5 + (0.5 * num(({ const Value t168678[] = {add(Value(16.0), j_77928->v)}; call(r_77919, undefined, t168678, uint32_t(1)); }))));
if (less(({ const Value t168679[] = {add(Value(80.0), j_77928->v)}; call(r_77919, undefined, t168679, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t168680[] = {K2_77916, P15_77924, Value((a2_77927 + (w_77929 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t168681[] = {add(Value(84.0), j_77928->v)}; call(r_77919, undefined, t168681, uint32_t(1)); }))))), add(Value(2.0), j_77928->v), ({ const Value t168682 = T6_77918; ({ const Value t168683[] = {listed({Value(83.0), Value(100.0), Value(62.0)})}; invoke(t168682, NM(270), SITE(113991), t168683, uint32_t(1)); }); })}; call(G.plant4_2757, undefined, t168680, uint32_t(6)); });
}
(void)({ double t168686 = a2_77927; Value t168687 = ({ const Value t168684 = Value(function(w12643, "", 1, {Value(reinterpret_cast<uint64_t>(j_77928), 0)}, 2)); ({ const Value t168685[] = {r_77919}; call(t168684, undefined, t168685, uint32_t(1)); }); }); Value t168688 = get(T6_77918, NM(270), SITE(113992)); f3080(K2_77916, P15_77924, t168686, w_77929, up6_77930, t168687, 30.0, t168688, made(SHAPE(624), {Value(0.6)})); });
if (truthy(({ const Value t168690 = lev_77921; !truthy(t168690) ? t168690 : Value(less(({ const Value t168689[] = {add(Value(60.0), j_77928->v)}; call(r_77919, undefined, t168689, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t168691[] = {K2_77916, P15_77924, Value((a2_77927 + (w_77929 * 0.5))), Value(4.4), ({ const Value t168692 = T6_77918; ({ const Value t168693[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t168692, NM(270), SITE(113993), t168693, uint32_t(1)); }); })}; call(G.boat_2759, undefined, t168691, uint32_t(5)); });
}
(void)(a2_77927 = ({ double t168695 = a2_77927; (t168695 + ((w_77929 + 1.0) + (1.6 * num(({ const Value t168694[] = {add(Value(70.0), j_77928->v)}; call(r_77919, undefined, t168694, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_77921)) {
(void)({ const Value t168696[] = {K2_77916, ({ const Value t168697 = P15_77924; ({ const Value t168698[] = {Value((((-n3_77925) * 4.6) + (n3_77925 * 4.0)))}; invoke(t168697, NM(114), SITE(113994), t168698, uint32_t(1)); }); }), add(y_77923, Value(1.0)), Value(((n3_77925 * 8.4) * num(get(P15_77924, NM(265), SITE(113995))))), Value((2.0 * num(get(P15_77924, NM(265), SITE(113996))))), Value(0.22)}; call(G.mirrorOf_2760, undefined, t168696, uint32_t(6)); });
}
if (less(get(get(K2_77916, NM(192), SITE(113997)), NM(224), SITE(113998)), Value(0.01), 1)) {
{
Value l_77934 = Value(array());
{ double j_77935 = 0.0;
for (; (j_77935 < n3_77925); (j_77935 = (j_77935 + 1.0))) {
(void)({ const Value t168700 = l_77934; ({ const Value t168701[] = {listed({Value(((((-n3_77925) * 4.6) + 3.0) + (j_77935 * 8.0))), Value(4.2)})}; invoke(t168700, NM(2), SITE(113999), t168701, uint32_t(1)); }); });
} }
(void)({ const Value t168702[] = {K2_77916, P15_77924, l_77934, G.KEROSENE_2748, Value(0.9), Value(2.6)}; call(G.lampRow_2763, undefined, t168702, uint32_t(6)); });
(void)({ const Value t168705 = ({ const Value t168703 = K2_77916; ({ const Value t168704[] = {G.KEROSENE_2748, Value((0.2 * num(get(get(K2_77916, NM(192), SITE(114000)), NM(224), SITE(114001)))))}; invoke(t168703, NM(263), SITE(114002), t168704, uint32_t(2)); }); }); set(c2_77926, NM(27), t168705, SITE(114003)); t168705; });
for (Walk t168706(l_77934); t168706.next();) { const Value t168707 = listOf(t168706.now()); Value x_77936 = element(t168707, 0.0);
(void)({ const Value t168708 = c2_77926; ({ const Value t168709[] = {Value((num(({ const Value t168710 = P15_77924; ({ const Value t168711[] = {x_77936}; invoke(t168710, NM(114), SITE(114004), t168711, uint32_t(1)); }); })) - 0.6)), add(y_77923, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t168708, NM(46), SITE(114005), t168709, uint32_t(4)); }); });
}
}
}
(void)({ sea_77920; undefined; });
return undefined;
}
// shade 83801
Value w12726(const Call& c) { (void)c;      
return undefined;
}
// horsemen 85325
Value w12820(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79370 = c[0]; Value q2_79371 = c[1]; Value T6_79372 = c[2]; 
double n3_79373 = (1.0 + double(i32((num(({ const Value t172929 = T6_79372; ({ const Value t172930[] = {Value(1.0)}; invoke(t172929, NM(158), SITE(116700), t172930, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_79374 = (less(({ const Value t172931 = T6_79372; ({ const Value t172932[] = {Value(2.0)}; invoke(t172931, NM(158), SITE(116701), t172932, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_79375 = less(({ const Value t172933 = T6_79372; ({ const Value t172934[] = {Value(3.0)}; invoke(t172933, NM(158), SITE(116702), t172934, uint32_t(1)); }); }), Value(0.45), 0); double u_79376 = (run9_79375 ? (Jmod((Jmod(({ double t172937 = (num(get(K2_79370, NM(154), SITE(116703))) * 2.0); (t172937 + (num(({ const Value t172935 = T6_79372; ({ const Value t172936[] = {Value(4.0)}; invoke(t172935, NM(158), SITE(116704), t172936, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_79377 = 0.0;
for (; (j_79377 < n3_79373); (j_79377 = (j_79377 + 1.0))) {
{
Value X_79378 = ({ Value t172939 = get(q2_79371, NM(78), SITE(116705)); add(t172939, Value((dir_79374 * (u_79376 - (j_79377 * 3.4))))); }); const Value t172941 = listOf(({ const Value t172940[] = {K2_79370, X_79378, get(q2_79371, NM(139), SITE(116706))}; call(G.foot4_2754, undefined, t172940, uint32_t(3)); })); Value x_79379 = element(t172941, 0.0); Value y_79380 = element(t172941, 1.0); Value m3_79381 = element(t172941, 2.0); Value P15_79382 = ({ const Value t172942[] = {K2_79370, x_79379, y_79380, m3_79381, get(T6_79372, NM(269), SITE(116707)), Value(dir_79374)}; call(G.pen5_2707, undefined, t172942, uint32_t(6)); }); Value f3_79383 = get(T6_79372, NM(182), SITE(116708)); Value a2_79384 = get(get(K2_79370, NM(160), SITE(116709)), NM(30), SITE(116710));
if (run9_79375) {
(void)({ Value t172945 = get(K2_79370, NM(160), SITE(116711)); ({ const double t172944 = (num(a2_79384) * num(({ const Value t172943[] = {Value(std::fabs(u_79376)), Value(36.0), Value(31.0)}; call(G.ease_263, undefined, t172943, uint32_t(3)); }))); set(t172945, NM(30), Value(t172944), SITE(116712)); t172944; }); });
}
(void)({ const Value t172946 = K2_79370; ({ const Value t172947[] = {TX(1335), X_79378, get(q2_79371, NM(139), SITE(116713)), made(SHAPE(2007), {Value(dir_79374), (run9_79375 ? Value(((u_79376 * 1.5) + j_79377)) : ({ 0.0; undefined; })), Value((run9_79375 ? 0.0 : (truthy(j_79377) ? 0.8 : 0.1))), ({ Value t172949 = listed({TX(8495), TX(6933), TX(8496), TX(8497)}); element(t172949, Jmod(double(i32(num(({ Value t172948 = get(q2_79371, NM(141), SITE(116714)); add(t172948, Value(j_79377)); }))) & i32(255.0)), 4.0)); }), ({ Value t172950 = get(K2_79370, NM(154), SITE(116715)); add(t172950, Value(j_79377)); }), Value(0.84)})}; invoke(t172946, NM(1114), SITE(116716), t172947, uint32_t(4)); }); });
double b_79385 = (run9_79375 ? (0.03 * std::sin((u_79376 * 3.0))) : 0.0);
(void)({ const Value t172951 = P15_79382; ({ const Value t172952[] = {listed({listed({Value((-0.34)), Value((1.3 + b_79385))}), listed({Value(0.0), Value((1.18 + b_79385)), Value(0.34), Value((1.3 + b_79385))}), listed({Value(0.3), Value((0.82 + b_79385))}), listed({Value((-0.3)), Value((0.82 + b_79385))})}), ({ const Value t172953[] = {({ Value t172954 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t172954, Jmod(j_79377, 3.0)); })}; call(f3_79383, undefined, t172953, uint32_t(1)); })}; invoke(t172951, NM(522), SITE(116717), t172952, uint32_t(2)); }); });
if ((run9_79375 || !truthy(j_79377))) {
{
(void)({ const Value t172955 = P15_79382; ({ const Value t172956[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_79385))}), listed({Value(0.26), Value((1.08 + b_79385))}), listed({Value(0.16), Value((0.7 + b_79385))})})}), ({ const Value t172957[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_79383, undefined, t172957, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_79381))))}; invoke(t172955, NM(276), SITE(116718), t172956, uint32_t(3)); }); });
(void)({ const Value t172958 = P15_79382; ({ const Value t172959[] = {listed({listed({Value((-0.2)), Value((1.3 + b_79385))}), listed({Value((-0.2)), Value((1.92 + b_79385))}), listed({Value(0.12), Value((1.94 + b_79385))}), listed({Value(0.18), Value((1.3 + b_79385))})}), ({ const Value t172960[] = {({ Value t172962 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t172962, Jmod(double(i32(num(({ Value t172961 = get(q2_79371, NM(141), SITE(116719)); add(t172961, Value(j_79377)); }))) & i32(255.0)), 3.0)); })}; call(f3_79383, undefined, t172960, uint32_t(1)); })}; invoke(t172958, NM(275), SITE(116720), t172959, uint32_t(2)); }); });
(void)({ const Value t172963 = P15_79382; ({ const Value t172964[] = {Value(0.0), Value((2.1 + b_79385)), Value(0.13), ({ const Value t172965[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_79383, undefined, t172965, uint32_t(1)); })}; invoke(t172963, NM(262), SITE(116721), t172964, uint32_t(4)); }); });
(void)({ const Value t172966 = P15_79382; ({ const Value t172967[] = {listed({listed({Value((-0.15)), Value((2.08 + b_79385))}), listed({Value((-0.13)), Value((2.28 + b_79385))}), listed({Value(0.13), Value((2.28 + b_79385))}), listed({Value(0.15), Value((2.1 + b_79385))})}), ({ const Value t172968[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_79383, undefined, t172968, uint32_t(1)); })}; invoke(t172966, NM(275), SITE(116722), t172967, uint32_t(2)); }); });
(void)({ const Value t172969 = P15_79382; ({ const Value t172970[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_79385))}), listed({Value(0.5), Value((1.5 + b_79385))})})}), ({ const Value t172971[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_79383, undefined, t172971, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_79381))))}; invoke(t172969, NM(276), SITE(116723), t172970, uint32_t(3)); }); });
}
}
(void)({ const Value t172972 = a2_79384; set(get(K2_79370, NM(160), SITE(116724)), NM(30), t172972, SITE(116725)); t172972; });
}
} }
return undefined;
}
// berg 85750
Value w12865(const Call& c) { Globals& G = *now_; (void)c;     Value X_79694 = c[0]; Value z_79695 = c[1]; Value base11_79696 = c[2]; Value k_79697 = c[3]; Value sd_79698 = c[4]; 
Value n3_79699 = ({ const Value t173707[] = {sd_79698, k_79697, X_79694, z_79695}; call(G.roll_2828, undefined, t173707, uint32_t(4)); }); double off3_79700 = Jmax(0.0, (num(z_79695) - 45.0)); Value a2_79701 = ({ const Value t173708[] = {sd_79698, k_79697, Value((num(X_79694) / ((num(z_79695) * 0.3) + 420.0)))}; call(G.ridge4_2829, undefined, t173708, uint32_t(3)); }); Value low9_79702 = ({ Value t173710 = add(base11_79696, Value(((num(({ const Value t173709[] = {Value(off3_79700), Value(10.0), Value(260.0)}; call(G.ease_263, undefined, t173709, uint32_t(3)); })) * 9.0) * num(n3_79699)))); add(t173710, Value(((Jmin(off3_79700, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_79701)))), n3_79699))))); });
if (less(z_79695, Value(2600.0), 0)) {
return low9_79702;
}
Value cut3_79703 = ({ const Value t173711[] = {sd_79698, add(k_79697, Value(300.0)), Value((num(X_79694) / ((num(z_79695) * 0.07) + 260.0)))}; call(G.noise_265, undefined, t173711, uint32_t(3)); }); double top3_79704 = (less(z_79695, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_79702, ({ const Value t173712[] = {Value((150.0 * num(a2_79701))), Value((top3_79704 * ({ double t173717 = ({ double t173715 = (0.8 + (0.16 * num(({ const Value t173713[] = {cut3_79703, Value((-0.2)), Value(0.1)}; call(G.ease_263, undefined, t173713, uint32_t(3)); })))); (t173715 + (0.12 * num(({ const Value t173714[] = {cut3_79703, Value(0.24), Value(0.38)}; call(G.ease_263, undefined, t173714, uint32_t(3)); })))); }); (t173717 - (0.3 * num(({ const Value t173716[] = {Value((-num(cut3_79703))), Value(0.28), Value(0.5)}; call(G.ease_263, undefined, t173716, uint32_t(3)); })))); }))), ({ const Value t173718[] = {Value(std::log(num(z_79695))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_263, undefined, t173718, uint32_t(3)); })}; call(G.mix3_261, undefined, t173712, uint32_t(3)); }));
}
// function 86364
Value w12886(const Call& c) { (void)c;     Value __79851 = c[0]; Value e_79852 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_79852) * 2.0)))}), listed({Value(((-134.0) + (num(e_79852) * 13.0))), Value(15.0)})});
}
// q2 86465
Value f12900(double k_79947, Value i_79929, Box* y_79936, Box* e_79937) { Globals& G = *now_; 
return ({ const Value t174446[] = {get(i_79929, NM(137), SITE(117599)), Value(((num(y_79936->v) * 20.0) + k_79947)), e_79937->v}; call(G.hash_264, undefined, t174446, uint32_t(3)); });
}
// function 87108
Value w12966(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80404 = c.fn->held_()[0]; const Value q2_80405 = c.fn->held_()[1]; const double dir_80407 = num(c.fn->held_()[2]); const Value u_80408 = c.fn->held_()[3]; const Value T6_80406 = c.fn->held_()[4]; const Value f3_80410 = c.fn->held_()[5];   
(void)({ Value t175881 = ({ Value t175880 = get(q2_80405, NM(78), SITE(118502)); add(t175880, Value((dir_80407 * num(add(u_80408, Value(2.2)))))); }); Value t175882 = get(q2_80405, NM(139), SITE(118503)); Value t175883 = get(q2_80405, NM(141), SITE(118504)); f3198(K2_80404, t175881, t175882, t175883, Value(dir_80407), Value((num(u_80408) * 4.0))); });
{ double j_80411 = 0.0;
for (; (j_80411 < 2.0); (j_80411 = (j_80411 + 1.0))) {
{
Value X_80412 = ({ Value t175885 = get(q2_80405, NM(78), SITE(118505)); add(t175885, Value((dir_80407 * (num(u_80408) - (j_80411 * 2.8))))); }); const Value t175887 = listOf(({ const Value t175886[] = {K2_80404, X_80412, get(q2_80405, NM(139), SITE(118506))}; call(G.foot4_2754, undefined, t175886, uint32_t(3)); })); Value x_80413 = element(t175887, 0.0); Value y_80414 = element(t175887, 1.0); Value m3_80415 = element(t175887, 2.0); Value P15_80416 = ({ const Value t175888[] = {K2_80404, x_80413, y_80414, m3_80415, get(T6_80406, NM(269), SITE(118507)), Value(dir_80407)}; call(G.pen5_2707, undefined, t175888, uint32_t(6)); });
(void)({ const Value t175889 = K2_80404; ({ const Value t175890[] = {TX(8367), X_80412, get(q2_80405, NM(139), SITE(118508)), made(SHAPE(2022), {Value(dir_80407), Value(({ double t175891 = (num(u_80408) * 1.8); (t175891 + j_80411); })), ({ Value t175892 = get(K2_80404, NM(154), SITE(118509)); add(t175892, Value(j_80411)); }), (truthy(j_80411) ? TX(8507) : TX(8506)), Value(1.14)})}; invoke(t175889, NM(1114), SITE(118510), t175890, uint32_t(4)); }); });
(void)({ const Value t175893 = P15_80416; ({ const Value t175894[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t175895[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_80410, undefined, t175895, uint32_t(1)); })}; invoke(t175893, NM(522), SITE(118511), t175894, uint32_t(2)); }); });
(void)({ const Value t175896 = P15_80416; ({ const Value t175897[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T6_80406, NM(269), SITE(118512)), Value(0.7)}; invoke(t175896, NM(276), SITE(118513), t175897, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 87147
Value w12973(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_80442 = c.fn->held_()[0]; const Value wet7_80443 = c.fn->held_()[1]; const Value most2_80444 = c.fn->held_()[2];  Value d_80445 = c[0]; 
return ({ const Value t175954[] = {dry6_80442, wet7_80443, Value((num(({ const Value t175955[] = {d_80445}; call(G.green2_2855, undefined, t175955, uint32_t(1)); })) * num(most2_80444)))}; call(G.rgb6_2856, undefined, t175954, uint32_t(3)); });
}
// mesas 87169
Value w12984(const Call& c) { Globals& G = *now_; (void)c;     Value X_80480 = c[0]; Value z_80481 = c[1]; Value base11_80482 = c[2]; Value k_80483 = c[3]; Value sd_80484 = c[4]; 
Value n3_80485 = ({ const Value t175992[] = {sd_80484, k_80483, X_80480, z_80481}; call(G.roll2_2864, undefined, t175992, uint32_t(4)); }); double off3_80486 = Jmax(0.0, (num(z_80481) - 45.0)); Value low9_80487 = add(add(base11_80482, Value(({ double t175994 = (num(({ const Value t175993[] = {Value(off3_80486), Value(10.0), Value(200.0)}; call(G.ease_263, undefined, t175993, uint32_t(3)); })) * 1.8); (t175994 * (num(n3_80485) - 0.1)); }))), Value((Jmin(off3_80486, 5000.0) * 0.004)));
if (less(z_80481, Value(1200.0), 0)) {
return low9_80487;
}
Value q2_80488 = ({ Value t175997 = ({ const Value t175995[] = {sd_80484, add(k_80483, Value(300.0)), Value((num(X_80480) / ((num(z_80481) * 0.17) + 520.0)))}; call(G.noise_265, undefined, t175995, uint32_t(3)); }); add(t175997, Value((0.1 * num(({ const Value t175996[] = {sd_80484, add(k_80483, Value(310.0)), Value((num(X_80480) / ((num(z_80481) * 0.03) + 90.0)))}; call(G.noise_265, undefined, t175996, uint32_t(3)); }))))); }); double sheet10_80489 = (less(z_80481, Value(2600.0), 0) ? 120.0 : (less(z_80481, Value(5000.0), 0) ? 190.0 : (less(z_80481, Value(9000.0), 0) ? 330.0 : (less(z_80481, Value(20000.0), 0) ? 560.0 : 900.0)))); double step5_80490 = ({ double t176000 = (0.6 * num(({ const Value t175998[] = {q2_80488, Value(0.02), Value(0.3)}; call(G.ease_263, undefined, t175998, uint32_t(3)); }))); (t176000 + (0.4 * num(({ const Value t175999[] = {q2_80488, Value(0.27), Value(0.315)}; call(G.ease_263, undefined, t175999, uint32_t(3)); })))); }); Value butte_80491 = ({ const Value t176001[] = {sd_80484, add(k_80483, Value(330.0)), Value((num(X_80480) / ((num(z_80481) * 0.05) + 160.0)))}; call(G.noise_265, undefined, t176001, uint32_t(3)); }); double b2_80492 = ({ double t176004 = (0.52 * num(({ const Value t176002[] = {butte_80491, Value(0.34), Value(0.6)}; call(G.ease_263, undefined, t176002, uint32_t(3)); }))); (t176004 + (0.3 * num(({ const Value t176003[] = {butte_80491, Value(0.58), Value(0.63)}; call(G.ease_263, undefined, t176003, uint32_t(3)); })))); });
return ({ Value t176005 = add(low9_80487, Value((sheet10_80489 * Jmax(step5_80490, (b2_80492 * 0.8))))); add(t176005, Value(((step5_80490 > 0.98) ? (3.0 * num(n3_80485)) : 0.0))); });
}
// buyers2 88469
Value w13040(const Call& c) { (void)c;     Value S37_80613 = c[0]; Value l_80614 = c[1]; 
return ({ const Value t176127 = S37_80613; ({ const Value t176128[] = {Value(function(w13041, "", 0, {l_80614, S37_80613}, 2))}; invoke(t176127, NM(594), SITE(118595), t176128, uint32_t(1)); }); });
}
// cart 88483
Value w13044(const Call& c) { Globals& G = *now_; (void)c;     Value S37_80623 = c[0]; Value x_80624 = c[1]; Value w_80625 = c[2]; Value q2_80626 = c[3]; 
const Value t176158 = S37_80623; needObject(t176158); Value P15_80627 = get(t176158, NM(832), SITE(118611)); Value mat5_80628 = get(t176158, NM(270), SITE(118612));
(void)({ const Value t176159 = P15_80627; ({ const Value t176160[] = {Value((num(x_80624) - (num(w_80625) / 2.0))), Value(0.5), w_80625, Value(0.62), ({ const Value t176161[] = {q2_80626}; call(mat5_80628, undefined, t176161, uint32_t(1)); })}; invoke(t176159, NM(113), SITE(118613), t176160, uint32_t(5)); }); });
if (truthy(get(S37_80623, NM(34), SITE(118614)))) {
(void)({ const Value t176162 = P15_80627; ({ const Value t176163[] = {listed({listed({listed({Value((num(x_80624) - (num(w_80625) / 2.0))), Value(0.8)}), listed({add(x_80624, Value((num(w_80625) / 2.0))), Value(0.8)})})}), ({ const Value t176164[] = {S37_80623, Value(0.2)}; call(G.K__2677, undefined, t176164, uint32_t(2)); }), Value(0.8)}; invoke(t176162, NM(276), SITE(118615), t176163, uint32_t(3)); }); });
}
for (Walk t176165(listed({Value((-0.32)), Value(0.32)})); t176165.next();) { Value a2_80629 = t176165.now();
{
(void)({ const Value t176166 = P15_80627; ({ const Value t176167[] = {add(x_80624, Value((num(a2_80629) * num(w_80625)))), Value(0.3), Value(0.3), get(S37_80623, NM(269), SITE(118616)), Value(false)}; invoke(t176166, NM(262), SITE(118617), t176167, uint32_t(5)); }); });
(void)({ const Value t176168 = P15_80627; ({ const Value t176169[] = {add(x_80624, Value((num(a2_80629) * num(w_80625)))), Value(0.3), Value(0.2), ({ const Value t176170[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_80628, undefined, t176170, uint32_t(1)); }), Value(false)}; invoke(t176168, NM(262), SITE(118618), t176169, uint32_t(5)); }); });
}
}
(void)({ const Value t176171 = P15_80627; ({ const Value t176172[] = {listed({listed({listed({add(x_80624, Value((num(w_80625) / 2.0))), Value(1.0)}), listed({add(add(x_80624, Value((num(w_80625) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S37_80623, NM(269), SITE(118619)), Value(1.4)}; invoke(t176171, NM(276), SITE(118620), t176172, uint32_t(3)); }); });
return undefined;
}
// regions7 88932
Value w13106(const Call& c) { (void)c;     Value town2_80859 = c[0]; 
Value people9_80860 = listed({listed({TX(8541), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8542), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(8543), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(8544), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1448), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8545), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w13107, "", 1, {}, 2))})});
Value own9_80861 = ({ Obj* t176888 = object(7); copyInto(t176888, town2_80859); t176888->put(NM(61), Value(2.4)); t176888->put(NM(521), Value(8.5)); t176888->put(NM(500), Value(true)); t176888->put(NM(1664), Value(0.3)); t176888->put(NM(495), listed({Value(900.0), Value(1400.0)})); t176888->put(NM(250), Value(0.1)); Value{t176888}; });
return made(SHAPE(2027), {({ Obj* t176889 = object(5); copyInto(t176889, own9_80861); t176889->put(NM(65), TX(8546)); t176889->put(NM(122), TX(2124)); t176889->put(NM(493), listed({listed({TX(8547), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(8548), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(8549), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(8550), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(1206), Value(76.0), Value(80.0), Value(1.0)})})); t176889->put(NM(93), ({ Arr* t176890 = array(2); spread(t176890, people9_80860); t176890->push(listed({TX(8551), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w13108, "", 1, {}, 2))})); Value{t176890}; })); Value{t176889}; }), ({ Obj* t176891 = object(6); copyInto(t176891, own9_80861); t176891->put(NM(65), TX(8552)); t176891->put(NM(122), TX(8537)); t176891->put(NM(61), Value(1.8)); t176891->put(NM(493), listed({listed({TX(8537), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(8553), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(8550), Value(64.0), Value(68.0), Value(1.0)})})); t176891->put(NM(93), ({ Arr* t176892 = array(2); spread(t176892, people9_80860); t176892->push(listed({TX(1204), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w13109, "", 1, {}, 2))})); Value{t176892}; })); Value{t176891}; })});
}
// cars4 89840
Value w13168(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81006 = c[0]; Value i_81007 = c[1]; Value z_81008 = c[2]; Value l_81009 = c[3]; 
for (Walk t177052(l_81009); t177052.next();) { const Value t177053 = listOf(t177052.now()); Value x_81010 = element(t177053, 0.0); Value k_81011 = element(t177053, 1.0); Value col_81012 = element(t177053, 2.0); Value dir_81013 = element(t177053, 3.0);
(void)({ const Value t177054[] = {K2_81006, made(SHAPE(507), {k_81011, add(get(i_81007, NM(78), SITE(119124)), x_81010), ({ const Value t177055 = dir_81013; truthy(t177055) ? t177055 : Value(1.0); }), Value(0.0), Value(5.0), col_81012, Value(0.0), Value(1.0), Value(true)}), z_81008, Value(function(w13169, "", 1, {z_81008, K2_81006}, 2))}; call(G.park_2956, undefined, t177054, uint32_t(4)); });
}
return undefined;
}
// flats 91558
Value w13306(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82018 = c[0]; Value q2_82019 = c[1]; Value T6_82020 = c[2]; 
Value z_82021 = get(q2_82019, NM(139), SITE(120897)); double m3_82022 = ({ Value t180046 = get(K2_82018, NM(202), SITE(120898)); (num(t180046) / num(add(z_82021, get(K2_82018, NM(314), SITE(120899))))); }); Value P15_82023 = ({ const Value t180047[] = {K2_82018, ({ const Value t180048 = K2_82018; ({ const Value t180049[] = {({ Value t180050 = get(q2_82019, NM(78), SITE(120900)); add(t180050, Value((3.0 * std::sin((num(get(K2_82018, NM(154), SITE(120901))) * 0.04))))); }), z_82021}; invoke(t180048, NM(323), SITE(120902), t180049, uint32_t(2)); }); }), ({ const Value t180051 = K2_82018; ({ const Value t180052[] = {Value(0.0), z_82021}; invoke(t180051, NM(324), SITE(120903), t180052, uint32_t(2)); }); }), Value(m3_82022), get(T6_82020, NM(269), SITE(120904))}; call(G.pen5_2707, undefined, t180047, uint32_t(5)); }); Value f3_82024 = get(T6_82020, NM(182), SITE(120905));
(void)({ const Value t180053[] = {K2_82018, P15_82023, Value(0.0), Value(5.6), ({ const Value t180054[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_82024, undefined, t180054, uint32_t(1)); }), made(SHAPE(562), {Value(0.5)})}; call(G.boat2_2939, undefined, t180053, uint32_t(6)); });
(void)({ const Value t180055 = P15_82023; ({ const Value t180056[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T6_82020, NM(269), SITE(120906)), Value(1.0)}; invoke(t180055, NM(276), SITE(120907), t180056, uint32_t(3)); }); });

(void)f13307((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P15_82023, f3_82024, m3_82022);
(void)f13307(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P15_82023, f3_82024, m3_82022);
(void)({ const Value t180057 = P15_82023; ({ const Value t180058[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t180059 = K2_82018; ({ const Value t180060[] = {get(K2_82018, NM(49), SITE(120908)), Value(0.7)}; invoke(t180059, NM(263), SITE(120909), t180060, uint32_t(2)); }); }), Value(0.8)}; invoke(t180057, NM(276), SITE(120910), t180058, uint32_t(3)); }); });
return undefined;
}
// armadillo 91754
Value w13334(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82183 = c[0]; Value q2_82184 = c[1]; Value T6_82185 = c[2]; 
const Value t180542 = listOf(({ const Value t180538[] = {({ Value t180541 = get(K2_82183, NM(154), SITE(121225)); add(t180541, Value((num(({ const Value t180539 = T6_82185; ({ const Value t180540[] = {Value(2.0)}; invoke(t180539, NM(158), SITE(121226), t180540, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_2985, undefined, t180538, uint32_t(3)); })); Value at18_82186 = element(t180542, 0.0); Value dir_82187 = element(t180542, 1.0); Value P15_82188 = ({ const Value t180543[] = {K2_82183, ({ Value t180544 = get(T6_82185, NM(7), SITE(121227)); add(t180544, Value((num(at18_82186) * num(get(T6_82185, NM(265), SITE(121228)))))); }), get(T6_82185, NM(8), SITE(121229)), get(T6_82185, NM(265), SITE(121230)), get(T6_82185, NM(269), SITE(121231)), dir_82187}; call(G.pen5_2707, undefined, t180543, uint32_t(6)); });
Value g_82189 = ({ const Value t180545 = T6_82185; ({ const Value t180546[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t180545, NM(182), SITE(121232), t180546, uint32_t(1)); }); }); double s2_82190 = (0.05 * std::sin((num(get(K2_82183, NM(154), SITE(121233))) * 7.0)));
for (Walk t180547(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t180547.next();) { const Value t180548 = listOf(t180547.now()); Value a2_82191 = element(t180548, 0.0); Value e_82192 = element(t180548, 1.0);
(void)({ const Value t180549 = P15_82188; ({ const Value t180550[] = {listed({listed({listed({a2_82191, Value(0.12)}), listed({add(a2_82191, Value((s2_82190 * num(e_82192)))), Value(0.01)})})}), g_82189, Value(Jmax(1.2, (0.05 * num(get(T6_82185, NM(265), SITE(121234))))))}; invoke(t180549, NM(276), SITE(121235), t180550, uint32_t(3)); }); });
}
(void)({ const Value t180551 = P15_82188; ({ const Value t180552[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_82189, Value(Jmax(1.0, (0.035 * num(get(T6_82185, NM(265), SITE(121236))))))}; invoke(t180551, NM(276), SITE(121237), t180552, uint32_t(3)); }); });
(void)({ const Value t180553 = P15_82188; ({ const Value t180554[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_82189}; invoke(t180553, NM(275), SITE(121238), t180554, uint32_t(2)); }); });
(void)({ const Value t180555 = P15_82188; ({ const Value t180556[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_82189}; invoke(t180555, NM(522), SITE(121239), t180556, uint32_t(2)); }); });
(void)({ const Value t180557 = P15_82188; ({ const Value t180558[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t180559 = K2_82183; ({ const Value t180560[] = {G.BLACK15_2943, Value(0.4)}; invoke(t180559, NM(263), SITE(121240), t180560, uint32_t(2)); }); }), Value(0.8)}; invoke(t180557, NM(276), SITE(121241), t180558, uint32_t(3)); }); });
return undefined;
}
// function 93564
Value w13457(const Call& c) { (void)c;     const Value t182837 = listOf(c[0]); Value x_82964 = element(t182837, 0.0); Value y_82965 = element(t182837, 1.0); 
return listed({x_82964, Value((num(y_82965) - 3.0))});
}
// garrison 94237
Value w13523(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83438 = c[0]; Value q2_83439 = c[1]; Value T6_83440 = c[2]; 
double dir_83441 = (less(({ const Value t184388 = T6_83440; ({ const Value t184389[] = {Value(1.0)}; invoke(t184388, NM(158), SITE(123349), t184389, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t184391 = listOf(({ const Value t184390[] = {K2_83438, T6_83440, Value(0.9), Value(34.0)}; call(G.pace3_3059, undefined, t184390, uint32_t(4)); })); Value u_83442 = element(t184391, 0.0); Value a2_83443 = element(t184391, 1.0);
(void)({ const Value t184392[] = {K2_83438, a2_83443, Value(function(w13524, "", 0, {q2_83439, Value(dir_83441), u_83442, K2_83438, T6_83440}, 2))}; call(G.faded2_3060, undefined, t184392, uint32_t(3)); });
return undefined;
}
// function 95256
Value w13615(const Call& c) { Globals& G = *now_; (void)c;     Value e_83732 = c[0]; 
return ({ const Value t185006 = ({ const Value t185005[] = {e_83732}; call(G.night6_3092, undefined, t185005, uint32_t(1)); }); !truthy(t185006) ? t185006 : Value(less(get(get(e_83732, NM(151), SITE(123713)), NM(134), SITE(123714)), Value(0.05), 0)); });
}
// function 95960
Value w13660(const Call& c) { (void)c;     Value q2_83844 = c[0]; 
return Value(equal(get(q2_83844, NM(57), SITE(123854)), TX(188)));
}
// W9 96373
double f13717(double u_84121, Value w_84114) { 
return (num(w_84114) * ((0.34 + (0.16 * Jpow(((2.0 * u_84121) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_84121) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// function 96574
Value w13743(const Call& c) { (void)c;     Value p_84283 = c[0]; 
return element(p_84283, 1.0);
}
// line 96817
Value w13765(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84427 = c[0]; Value w_84428 = c[1]; 
for (Walk t186271(listed({Value((-1.0)), Value(1.0)})); t186271.next();) { Value s2_84429 = t186271.now();
{
(void)({ const Value t186272 = B13_84427; ({ const Value t186273[] = {listed({listed({Value(((num(s2_84429) * num(w_84428)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_84429) * num(w_84428)) / 2.0)), Value(2.1)})}), G.POST2_3196, Value(0.1)}; invoke(t186272, NM(49), SITE(124383), t186273, uint32_t(3)); }); });
(void)({ const Value t186274 = B13_84427; ({ const Value t186275[] = {listed({listed({Value((((num(s2_84429) * num(w_84428)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_84429) * num(w_84428)) / 2.0) + 0.4)), Value(2.0)})}), G.POST2_3196, Value(0.08)}; invoke(t186274, NM(49), SITE(124384), t186275, uint32_t(3)); }); });
}
}
(void)({ const Value t186276 = B13_84427; ({ const Value t186277[] = {listed({listed({Value(((-num(w_84428)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_84428) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t186276, NM(49), SITE(124385), t186277, uint32_t(3)); }); });
return undefined;
}
// p 99933
Value f13942(Value z_85028, Value h4_85029, Value d_85030, Value K2_85024, Value X_85025, Value G21_85026) { if (missing(d_85030)) d_85030 = Value(0.0); 
return listed({({ const Value t187631 = K2_85024; ({ const Value t187632[] = {add(X_85025, d_85030), z_85028}; invoke(t187631, NM(323), SITE(125224), t187632, uint32_t(2)); }); }), ({ const Value t187633 = K2_85024; ({ const Value t187634[] = {add(G21_85026, h4_85029), z_85028}; invoke(t187633, NM(324), SITE(125225), t187634, uint32_t(2)); }); })});
}
Value w13942(const Call& c) { (void)c; const Value K2_85024 = c.fn->held_()[0]; const Value X_85025 = c.fn->held_()[1]; const Value G21_85026 = c.fn->held_()[2]; return Value(f13942(c[0], c[1], c[2], K2_85024, X_85025, G21_85026)); }
// massdriver 101586
Value w14051(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85629 = c[0]; Value i_85630 = c[1]; Value T6_85631 = c[2]; 
Value P15_85632 = ({ const Value t189345[] = {K2_85629, i_85630, T6_85631}; call(G.begin2_3370, undefined, t189345, uint32_t(3)); }); Value mat5_85633 = ({ const Value t189346[] = {K2_85629, T6_85631}; call(G.matOf_3387, undefined, t189346, uint32_t(2)); }); const Value t189347 = K2_85629; needObject(t189347); Value L5_85634 = get(t189347, NM(192), SITE(126248)); Value c2_85635 = get(t189347, NM(160), SITE(126249)); double W9_85636 = 360.0; Value l_85638 = ({ const Value t189348 = global(NM(175), SITE(126250)); ({ const Value t189349[] = {made(SHAPE(12), {Value(31.0)}), Value(function(w14053, "", 2, {Value(W9_85636)}, 2))}; invoke(t189348, NM(131), SITE(126251), t189349, uint32_t(2)); }); });
(void)({ const Value t189350 = P15_85632; ({ const Value t189351[] = {({ const Value t189354 = ({ const Value t189352 = l_85638; ({ const Value t189353[] = {Value(function(w14054, "", 2, {}, 2))}; invoke(t189352, NM(53), SITE(126252), t189353, uint32_t(1)); }); }); ({ const Value t189355[] = {Value(function(w14055, "", 1, {}, 2))}; invoke(t189354, NM(510), SITE(126253), t189355, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t189350, NM(276), SITE(126254), t189351, uint32_t(3)); }); });
(void)({ const Value t189356 = P15_85632; ({ const Value t189357[] = {listed({l_85638}), ({ const Value t189358 = T6_85631; ({ const Value t189359[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t189358, NM(270), SITE(126255), t189359, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P15_85632, NM(265), SITE(126256))))))}; invoke(t189356, NM(276), SITE(126257), t189357, uint32_t(3)); }); });
(void)({ const Value t189360 = P15_85632; ({ const Value t189361[] = {listed({l_85638}), null, Value(0.8)}; invoke(t189360, NM(276), SITE(126258), t189361, uint32_t(3)); }); });
for (Walk t189362(l_85638); t189362.next();) { const Value t189363 = listOf(t189362.now()); Value x_85648 = element(t189363, 0.0); Value y_85649 = element(t189363, 1.0);
{
(void)({ const Value t189364 = P15_85632; ({ const Value t189365[] = {Value((num(x_85648) - 1.4)), Value((num(y_85649) - 4.6)), Value(2.8), Value(9.2), ({ const Value t189366[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_85633, undefined, t189366, uint32_t(1)); })}; invoke(t189364, NM(113), SITE(126259), t189365, uint32_t(5)); }); });
}
}
double u_85639 = (truthy(get(K2_85629, NM(562), SITE(126262))) ? 9.0 : (Jmod(num(({ Value t189367 = get(K2_85629, NM(154), SITE(126260)); add(t189367, Value(Jmod(num(get(i_85630, NM(137), SITE(126261))), 17.0))); })), 17.0) / 2.4));
if ((u_85639 < 1.0)) {
{
double x_85650 = ((-W9_85636) + (((2.0 * W9_85636) * u_85639) * u_85639)); double y_85651 = f14052(x_85650, W9_85636);
(void)({ const Value t189370 = ({ const Value t189368 = K2_85629; ({ const Value t189369[] = {G.CYAN2_3362, Value(0.95)}; invoke(t189368, NM(263), SITE(126263), t189369, uint32_t(2)); }); }); set(c2_85635, NM(27), t189370, SITE(126264)); t189370; });
(void)({ const Value t189371 = c2_85635; ({ const Value t189372[] = {Value((num(({ const Value t189373 = P15_85632; ({ const Value t189374[] = {Value(x_85650)}; invoke(t189373, NM(114), SITE(126265), t189374, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t189375 = P15_85632; ({ const Value t189376[] = {Value(y_85651)}; invoke(t189375, NM(271), SITE(126266), t189376, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t189371, NM(46), SITE(126267), t189372, uint32_t(4)); }); });
(void)({ const Value t189377[] = {K2_85629, ({ const Value t189378 = P15_85632; ({ const Value t189379[] = {Value(x_85650)}; invoke(t189378, NM(114), SITE(126268), t189379, uint32_t(1)); }); }), ({ const Value t189380 = P15_85632; ({ const Value t189381[] = {Value(y_85651)}; invoke(t189380, NM(271), SITE(126269), t189381, uint32_t(1)); }); }), Value(16.0), G.CYAN2_3362, Value(0.7)}; call(G.glow3_2708, undefined, t189377, uint32_t(6)); });
}
} else {
if ((u_85639 < 1.9)) {
{
double q2_85652 = (u_85639 - 1.0); double x_85653 = (W9_85636 + (q2_85652 * 900.0)); double y_85654 = (f14052(W9_85636, W9_85636) + (q2_85652 * 420.0));
(void)({ const Value t189384 = ({ const Value t189382 = K2_85629; ({ const Value t189383[] = {G.WHITE25_3360, Value((1.0 - q2_85652))}; invoke(t189382, NM(263), SITE(126270), t189383, uint32_t(2)); }); }); set(c2_85635, NM(27), t189384, SITE(126271)); t189384; });
(void)({ const Value t189385 = c2_85635; ({ const Value t189386[] = {Value((num(({ const Value t189387 = P15_85632; ({ const Value t189388[] = {Value(x_85653)}; invoke(t189387, NM(114), SITE(126272), t189388, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t189389 = P15_85632; ({ const Value t189390[] = {Value(y_85654)}; invoke(t189389, NM(271), SITE(126273), t189390, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t189385, NM(46), SITE(126274), t189386, uint32_t(4)); }); });
}
}
}
(void)({ const Value t189391 = P15_85632; ({ const Value t189392[] = {Value(((-W9_85636) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t189393[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_85633, undefined, t189393, uint32_t(1)); })}; invoke(t189391, NM(113), SITE(126275), t189392, uint32_t(5)); }); });
(void)({ L5_85634; undefined; });
return undefined;
}
// function 102521
Value w14149(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_86112 = c.fn->held_()[0]; const Value a2_86113 = c.fn->held_()[1]; const Value b_86114 = c.fn->held_()[2]; const Value w_86115 = c.fn->held_()[3]; const Value h4_86116 = c.fn->held_()[4]; const Value K2_86111 = c.fn->held_()[5]; const Value q2_86118 = c.fn->held_()[6]; const Value on13_86121 = c.fn->held_()[7]; const Value o_86119 = c.fn->held_()[8];   
return ({ const Value t190456 = P15_86112; ({ const Value t190457[] = {a2_86113, b_86114, w_86115, h4_86116, ({ const Value t190458[] = {K2_86111, q2_86118, on13_86121}; call(G.lit6_3438, undefined, t190458, uint32_t(3)); }), ({ const Value t190459 = get(o_86119, NM(49), SITE(126894)); !t190459.none() ? t190459 : Value(less(get(P15_86112, NM(265), SITE(126895)), Value(6.0), 1)); })}; invoke(t190456, NM(113), SITE(126896), t190457, uint32_t(6)); }); });
}
// nightly 103408
Value w14223(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86600 = c[0]; Value x_86601 = c[1]; Value y_86602 = c[2]; Value w_86603 = c[3]; Value h4_86604 = c[4]; Value cw_86605 = c[5]; Value ch2_86606 = c[6]; Value seed2_86607 = c[7]; Value t191271 = c[8]; if (t191271.undef()) t191271 = Value(1.0); Value al_86608 = t191271; 
double n3_86609 = (num(({ const Value t191272[] = {K2_86600}; call(G.eve3_3436, undefined, t191272, uint32_t(1)); })) * num(al_86608));
if ((((n3_86609 < 0.03) || less(w_86603, Value(1.0), 0)) || less(h4_86604, Value(1.0), 0))) {
return undefined;
}
double u_86610 = ((double(i32((num(({ const Value t191273[] = {seed2_86607, Value(71.0)}; call(G.hash_264, undefined, t191273, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_86611 = ((double(i32((num(({ const Value t191274[] = {seed2_86607, Value(72.0)}; call(G.hash_264, undefined, t191274, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_86614 = (num(cw_86605) * 2.2); double px3_86615 = ((want_86614 > 10.0) ? 14.0 : ((want_86614 > 5.0) ? 7.0 : 4.0)); Value t_86616 = ({ const Value t191275[] = {K2_86600, Value(px3_86615), Value(f14225(({ double t191277 = (0.45 * num(({ const Value t191276[] = {K2_86600}; call(G.eve3_3436, undefined, t191276, uint32_t(1)); }))); Jmax(t191277, num(f14224(u_86610, 0.75, K2_86600))); }))), Value(f14225((num(f14224(v_86611, 0.35, K2_86600)) * 0.95))), Value(((u_86610 < 0.5) ? f14225((num(f14224(v_86611, 0.55, K2_86600)) * 0.8)) : 0.0))}; call(G.nightTex_3504, undefined, t191275, uint32_t(5)); });
if (!truthy(t_86616)) {
return undefined;
}
const Value t191278 = K2_86600; needObject(t191278); Value c2_86617 = get(t191278, NM(160), SITE(127261)); double sx_86618 = (num(cw_86605) / px3_86615); double sy_86619 = (num(ch2_86606) / px3_86615); double ox_86620 = (num(({ const Value t191279[] = {Value((num(seed2_86607) * 5.0)), Value(16.0)}; call(G.mod2_3490, undefined, t191279, uint32_t(2)); })) * px3_86615); double oy_86621 = (num(({ const Value t191280[] = {Value((num(seed2_86607) * 11.0)), Value(32.0)}; call(G.mod2_3490, undefined, t191280, uint32_t(2)); })) * px3_86615);
(void)({ const Value t191281 = c2_86617; invoke(t191281, NM(35), SITE(127262), nullptr, uint32_t(0)); });
(void)({ const Value t191282 = c2_86617; const Value t191284 = get(t191282, NM(30), SITE(127263)); const double t191285 = (num(t191284) * n3_86609); set(t191282, NM(30), Value(t191285), SITE(127264)); t191285; });
(void)({ const Value t191286 = c2_86617; ({ const Value t191287[] = {x_86601, y_86602}; invoke(t191286, NM(201), SITE(127265), t191287, uint32_t(2)); }); });
(void)({ const Value t191288 = c2_86617; ({ const Value t191289[] = {Value(sx_86618), Value(sy_86619)}; invoke(t191288, NM(176), SITE(127266), t191289, uint32_t(2)); }); });
(void)({ const Value t191290 = c2_86617; ({ const Value t191291[] = {Value((-ox_86620)), Value((-oy_86621))}; invoke(t191290, NM(201), SITE(127267), t191291, uint32_t(2)); }); });
(void)({ const Value t191292 = t_86616; set(c2_86617, NM(27), t191292, SITE(127268)); t191292; });
(void)({ const Value t191293 = c2_86617; ({ const Value t191294[] = {Value(ox_86620), Value(oy_86621), Value((num(w_86603) / sx_86618)), Value((num(h4_86604) / sy_86619))}; invoke(t191293, NM(46), SITE(127269), t191294, uint32_t(4)); }); });
(void)({ const Value t191295 = c2_86617; invoke(t191295, NM(40), SITE(127270), nullptr, uint32_t(0)); });
return undefined;
}
// mirror6 103664
Value w14227(const Call& c) { (void)c;     Value K2_86627 = c[0]; Value x_86628 = c[1]; Value y_86629 = c[2]; Value w_86630 = c[3]; Value h4_86631 = c[4]; Value q2_86632 = c[5]; Value a2_86633 = c[6]; 
if (less(a2_86633, Value(0.02), 0)) {
return undefined;
}
const Value t191299 = K2_86627; needObject(t191299); Value c2_86634 = get(t191299, NM(160), SITE(127277)); Value g_86635 = ({ const Value t191300 = c2_86634; ({ const Value t191301[] = {Value(0.0), y_86629, Value(0.0), add(y_86629, h4_86631)}; invoke(t191300, NM(295), SITE(127278), t191301, uint32_t(4)); }); });
(void)({ const Value t191302 = g_86635; ({ const Value t191303[] = {Value(0.0), ({ const Value t191304 = K2_86627; ({ const Value t191305[] = {q2_86632, a2_86633}; invoke(t191304, NM(263), SITE(127279), t191305, uint32_t(2)); }); })}; invoke(t191302, NM(45), SITE(127280), t191303, uint32_t(2)); }); });
(void)({ const Value t191306 = g_86635; ({ const Value t191307[] = {Value(1.0), ({ const Value t191308 = K2_86627; ({ const Value t191309[] = {q2_86632, Value(0.0)}; invoke(t191308, NM(263), SITE(127281), t191309, uint32_t(2)); }); })}; invoke(t191306, NM(45), SITE(127282), t191307, uint32_t(2)); }); });
(void)({ const Value t191310 = g_86635; set(c2_86634, NM(27), t191310, SITE(127283)); t191310; });
(void)({ const Value t191311 = c2_86634; ({ const Value t191312[] = {Value((num(x_86628) - (num(w_86630) / 2.0))), y_86629, w_86630, h4_86631}; invoke(t191311, NM(46), SITE(127284), t191312, uint32_t(4)); }); });
return undefined;
}
// shoji 104498
Value w14257(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86709 = c[0]; Value P15_86710 = c[1]; Value a2_86711 = c[2]; Value b_86712 = c[3]; Value w_86713 = c[4]; Value h4_86714 = c[5]; Value n3_86715 = c[6]; Value s2_86716 = c[7]; Value wood5_86717 = c[8]; 
Value on13_86718 = ({ const Value t191379[] = {K2_86709, ({ const Value t191380[] = {s2_86716, Value(3.0)}; call(G.hash_264, undefined, t191380, uint32_t(2)); }), Value(0.35)}; call(G.windows2_3437, undefined, t191379, uint32_t(3)); });
(void)({ const Value t191381 = P15_86710; ({ const Value t191382[] = {a2_86711, b_86712, w_86713, h4_86714, ({ const Value t191383 = K2_86709; ({ const Value t191384[] = {({ const Value t191385 = K2_86709; ({ const Value t191386[] = {({ const Value t191387 = get(K2_86709, NM(192), SITE(127297)); ({ const Value t191388[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t191387, NM(297), SITE(127298), t191388, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on13_86718)))}; invoke(t191385, NM(264), SITE(127299), t191386, uint32_t(3)); }); })}; invoke(t191383, NM(263), SITE(127300), t191384, uint32_t(1)); }); })}; invoke(t191381, NM(113), SITE(127301), t191382, uint32_t(5)); }); });
if (less(get(P15_86710, NM(265), SITE(127302)), Value(2.4), 0)) {
return undefined;
}
Value l_86719 = Value(array());
{ double e_86720 = 0.0;
for (; less(Value(e_86720), n3_86715, 2); (e_86720 = (e_86720 + 1.0))) {
(void)({ const Value t191390 = l_86719; ({ const Value t191391[] = {listed({listed({add(a2_86711, Value(((num(w_86713) * e_86720) / num(n3_86715)))), b_86712}), listed({add(a2_86711, Value(((num(w_86713) * e_86720) / num(n3_86715)))), add(b_86712, h4_86714)})})}; invoke(t191390, NM(2), SITE(127303), t191391, uint32_t(1)); }); });
} }
{ double e_86721 = 1.0;
for (; (e_86721 < 3.0); (e_86721 = (e_86721 + 1.0))) {
(void)({ const Value t191393 = l_86719; ({ const Value t191394[] = {listed({listed({a2_86711, add(b_86712, Value(((num(h4_86714) * e_86721) / 3.0)))}), listed({add(a2_86711, w_86713), add(b_86712, Value(((num(h4_86714) * e_86721) / 3.0)))})})}; invoke(t191393, NM(2), SITE(127304), t191394, uint32_t(1)); }); });
} }
(void)({ const Value t191395 = P15_86710; ({ const Value t191396[] = {l_86719, wood5_86717, Value(Jmax(0.7, (0.06 * num(get(P15_86710, NM(265), SITE(127305))))))}; invoke(t191395, NM(276), SITE(127306), t191396, uint32_t(3)); }); });
if (less(on13_86718, Value(0.1), 1)) {
(void)({ const Value t191397[] = {K2_86709, P15_86710, a2_86711, b_86712, w_86713, h4_86714, G.WARM24_3417, Value((0.22 * num(on13_86718)))}; call(G.halo4_3441, undefined, t191397, uint32_t(8)); });
}
return undefined;
}
// fire3 106406
Value w14366(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87569 = c[0]; Value P15_87570 = c[1]; Value a2_87571 = c[2]; Value s2_87572 = c[3]; 
Value n3_87573 = ({ const Value t193756[] = {Value(double(i32(num(s2_87572)) & i32(63.0))), Value(5.0), Value((num(get(K2_87569, NM(154), SITE(128507))) * 4.0))}; call(G.noise_265, undefined, t193756, uint32_t(3)); });
Value n22_87574 = ({ const Value t193757[] = {Value(double(i32(num(s2_87572)) & i32(63.0))), Value(9.0), Value((num(get(K2_87569, NM(154), SITE(128508))) * 5.0))}; call(G.noise_265, undefined, t193757, uint32_t(3)); }); double t_87575 = (0.06 * num(({ const Value t193758[] = {Value(double(i32(num(s2_87572)) & i32(63.0))), Value(2.0), Value((num(get(K2_87569, NM(154), SITE(128509))) * 3.0))}; call(G.noise_265, undefined, t193758, uint32_t(3)); })));
(void)({ const Value t193759 = P15_87570; ({ const Value t193760[] = {listed({listed({Value((num(a2_87571) - 0.3)), Value(0.1)}), listed({Value((num(a2_87571) - 0.44)), Value(0.34), Value((num(a2_87571) - 0.2)), Value((0.56 + (0.12 * num(n22_87574))))}), listed({Value((num(a2_87571) - 0.2)), Value(0.4), Value((num(a2_87571) - 0.08)), Value(0.44)}), listed({Value((num(a2_87571) - 0.08)), Value(0.7), add(add(a2_87571, Value(0.04)), Value(t_87575)), Value((0.9 + (0.2 * num(n3_87573))))}), listed({add(a2_87571, Value(0.06)), Value(0.6), add(a2_87571, Value(0.16)), Value(0.46)}), listed({add(a2_87571, Value(0.24)), Value(0.5), add(a2_87571, Value(0.24)), Value((0.66 - (0.1 * num(n22_87574))))}), listed({add(a2_87571, Value(0.44)), Value(0.4), add(a2_87571, Value(0.3)), Value(0.1)})}), ({ const Value t193761 = K2_87569; ({ const Value t193762[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t193761, NM(263), SITE(128510), t193762, uint32_t(2)); }); }), Value(false)}; invoke(t193759, NM(522), SITE(128511), t193760, uint32_t(3)); }); });
(void)({ const Value t193763 = P15_87570; ({ const Value t193764[] = {listed({listed({Value((num(a2_87571) - 0.16)), Value(0.1)}), listed({Value((num(a2_87571) - 0.22)), Value(0.3), Value((num(a2_87571) - 0.02)), Value((0.5 + (0.1 * num(n3_87573))))}), listed({add(a2_87571, Value(0.2)), Value(0.32), add(a2_87571, Value(0.16)), Value(0.1)})}), ({ const Value t193765 = K2_87569; ({ const Value t193766[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t193765, NM(263), SITE(128512), t193766, uint32_t(2)); }); }), Value(false)}; invoke(t193763, NM(522), SITE(128513), t193764, uint32_t(3)); }); });
(void)({ const Value t193767 = P15_87570; ({ const Value t193768[] = {listed({listed({listed({Value((num(a2_87571) - 0.5)), Value(0.05)}), listed({add(a2_87571, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_87571) - 0.5)), Value(0.16)}), listed({add(a2_87571, Value(0.5)), Value(0.05)})})}), ({ const Value t193770 = ({ const Value t193769[] = {K2_87569}; call(G.near6_2704, undefined, t193769, uint32_t(1)); }); ({ const Value t193771[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t193770, undefined, t193771, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P15_87570, NM(265), SITE(128514))))))}; invoke(t193767, NM(276), SITE(128515), t193768, uint32_t(3)); }); });
(void)({ const Value t193772[] = {K2_87569, ({ const Value t193773 = P15_87570; ({ const Value t193774[] = {a2_87571}; invoke(t193773, NM(114), SITE(128516), t193774, uint32_t(1)); }); }), ({ const Value t193775 = P15_87570; ({ const Value t193776[] = {Value(0.5)}; invoke(t193775, NM(271), SITE(128517), t193776, uint32_t(1)); }); }), Value(({ double t193777 = (3.0 + (0.5 * num(n3_87573))); (t193777 * num(get(P15_87570, NM(265), SITE(128518)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t193778[] = {K2_87569}; call(G.eve3_3436, undefined, t193778, uint32_t(1)); })))))}; call(G.glow3_2708, undefined, t193772, uint32_t(6)); });
return undefined;
}
// one9 107125
Value f14441(Value X_88028, Value j_88029, Value dir_88030, Value u_88031, Value K2_88020, Value q2_88021, Value summer3_88024, bool par_88026, Value T6_88022) { Globals& G = *now_; 
(void)({ Value t194991 = get(q2_88021, NM(139), SITE(129221)); Value t194992 = add(Value((num(get(q2_88021, NM(141), SITE(129222))) * 3.0)), j_88029); f3947(K2_88020, X_88028, t194991, t194992, made(SHAPE(2138), {summer3_88024, dir_88030, (equal(u_88031, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t194990[] = {u_88031}; call(G.step3_3587, undefined, t194990, uint32_t(1)); })) * 1.25)), j_88029)), Value((equal(j_88029, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_88026 && !truthy(j_88029))) {
{
Value P15_88032 = ({ const Value t194993[] = {K2_88020, ({ const Value t194994 = K2_88020; ({ const Value t194995[] = {X_88028, get(q2_88021, NM(139), SITE(129223))}; invoke(t194994, NM(323), SITE(129224), t194995, uint32_t(2)); }); }), ({ const Value t194996 = K2_88020; ({ const Value t194997[] = {({ const Value t194998 = get(K2_88020, NM(150), SITE(129225)); ({ const Value t194999[] = {X_88028}; invoke(t194998, NM(42), SITE(129226), t194999, uint32_t(1)); }); }), get(q2_88021, NM(139), SITE(129227))}; invoke(t194996, NM(324), SITE(129228), t194997, uint32_t(2)); }); }), get(T6_88022, NM(265), SITE(129229)), get(T6_88022, NM(269), SITE(129230)), dir_88030}; call(G.pen6_3427, undefined, t194993, uint32_t(6)); }); Value f3_88033 = ({ const Value t195000[] = {K2_88020}; call(G.near6_2704, undefined, t195000, uint32_t(1)); }); Value c2_88034 = ({ Value t195002 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t195002, ({ const Value t195001[] = {get(q2_88021, NM(141), SITE(129231)), Value(3.0)}; call(G.mod2_3490, undefined, t195001, uint32_t(2)); })); });
(void)({ const Value t195003 = P15_88032; ({ const Value t195004[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t195005[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_88033, undefined, t195005, uint32_t(1)); }), Value(1.0)}; invoke(t195003, NM(276), SITE(129232), t195004, uint32_t(3)); }); });
(void)({ const Value t195006 = P15_88032; ({ const Value t195007[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t195008[] = {c2_88034}; call(f3_88033, undefined, t195008, uint32_t(1)); })}; invoke(t195006, NM(522), SITE(129233), t195007, uint32_t(2)); }); });
(void)({ const Value t195009 = P15_88032; ({ const Value t195010[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t195011[] = {({ const Value t195012[] = {c2_88034, G.WHITE26_3416, Value(0.4)}; call(G.rgb7_3431, undefined, t195012, uint32_t(3)); })}; call(f3_88033, undefined, t195011, uint32_t(1)); }), Value(0.8)}; invoke(t195009, NM(276), SITE(129234), t195010, uint32_t(3)); }); });
}
}
return undefined;
}
Value w14441(const Call& c) { (void)c; const Value K2_88020 = c.fn->held_()[0]; const Value q2_88021 = c.fn->held_()[1]; const Value summer3_88024 = c.fn->held_()[2]; const bool par_88026 = truthy(c.fn->held_()[3]); const Value T6_88022 = c.fn->held_()[4]; return Value(f14441(c[0], c[1], c[2], c[3], K2_88020, q2_88021, summer3_88024, par_88026, T6_88022)); }
// night8 108098
Value w14533(const Call& c) { (void)c;     Value e_88553 = c[0]; 
return Value(less(get(e_88553, NM(224), SITE(130065)), Value(0.6), 1));
}
// shore4 108156
Value w14554(const Call& c) { Globals& G = *now_; (void)c;     Value X_88638 = c[0]; Value z_88639 = c[1]; Value base11_88640 = c[2]; Value k_88641 = c[3]; Value sd_88642 = c[4]; 
Value s2_88643 = ({ const Value t196558[] = {sd_88642, X_88638}; call(G.SHORE2_3643, undefined, t196558, uint32_t(2)); }); Value n3_88644 = ({ const Value t196559[] = {sd_88642, k_88641, X_88638, Value(((num(z_88639) * 0.42) + 230.0)), Value(((num(z_88639) * 0.15) + 70.0)), Value(((num(z_88639) * 0.05) + 22.0))}; call(G.N34_3631, undefined, t196559, uint32_t(6)); });
if (less(z_88639, s2_88643, 0)) {
return ({ Value t196564 = ({ const Value t196560[] = {Value((num(base11_88640) - 0.6)), ({ const Value t196561[] = {Value(Jmax(2.2, (num(base11_88640) - 3.4))), Value(0.9), ({ const Value t196562[] = {z_88639, Value(58.0), s2_88643}; call(G.ease_263, undefined, t196562, uint32_t(3)); })}; call(G.mix3_261, undefined, t196561, uint32_t(3)); }), ({ const Value t196563[] = {z_88639, Value(40.0), Value(57.0)}; call(G.ease_263, undefined, t196563, uint32_t(3)); })}; call(G.mix3_261, undefined, t196560, uint32_t(3)); }); add(t196564, Value((0.2 * num(n3_88644)))); });
}
double cape2_88645 = (less(z_88639, Value(420.0), 1) ? (num(({ const Value t196565[] = {sd_88642, add(k_88641, Value(200.0)), Value((num(X_88638) / ((num(z_88639) * 0.5) + 500.0)))}; call(G.noise_265, undefined, t196565, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_88645 > 0.0) ? ({ double t196567 = ((1.0 - std::exp(((-cape2_88645) * 4.4))) * (110.0 + (num(z_88639) * 0.035))); (t196567 * (0.55 + (0.7 * num(({ const Value t196566[] = {sd_88642, add(k_88641, Value(100.0)), X_88638, Value(((num(z_88639) * 0.2) + 200.0))}; call(G.ribs2_3633, undefined, t196566, uint32_t(4)); }))))); }) : (-8.0)));
}
// get 108997
Value w14594(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_88774 = c[0]; 
Value q2_88775 = ({ const Value t196921 = get(self, NM(1258), SITE(130277)); ({ const Value t196922[] = {j_88774}; invoke(t196921, NM(197), SITE(130278), t196922, uint32_t(1)); }); });
if (!truthy(q2_88775)) {
{
(void)(q2_88775 = listed({Value(0.0), Value(0.0)}));
double m3_88776 = (num(j_88774) * 10.0);
if (less(Value((m3_88776 + 260.0)), get(self, NM(146), SITE(130279)), 1)) {
(void)({ const Value t196923 = self; ({ const Value t196924[] = {Value((m3_88776 + 300.0))}; invoke(t196923, NM(1529), SITE(130280), t196924, uint32_t(1)); }); });
}
if (less(Value((m3_88776 - 240.0)), get(self, NM(265), SITE(130281)), 2)) {
(void)({ const Value t196925 = self; ({ const Value t196926[] = {Value((m3_88776 - 300.0))}; invoke(t196925, NM(694), SITE(130282), t196926, uint32_t(1)); }); });
}
{ double e_88777 = (-240.0);
for (; (e_88777 <= 240.0); (void)(e_88777 = (e_88777 + 2.0))) {
{
double k_88778 = ({ Value t196930 = ({ Value t196929 = get(self, NM(1157), SITE(130283)); element(t196929, ({ Value t196928 = add(get(self, NM(143), SITE(130284)), Value(m3_88776)); add(t196928, Value(e_88777)); })); }); (num(t196930) * (1.0 - (std::fabs(e_88777) / 270.0))); });
(void)({ Value t196932 = q2_88775; ({ const double t196931 = Jmax(num(element(q2_88775, 0.0)), (-k_88778)); put(t196932, Value(0.0), Value(t196931)); t196931; }); });
(void)({ Value t196934 = q2_88775; ({ const double t196933 = Jmax(num(element(q2_88775, 1.0)), k_88778); put(t196934, Value(1.0), Value(t196933)); t196933; }); });
}
} }
if (less(get(get(self, NM(1258), SITE(130285)), NM(198), SITE(130286)), Value(4000.0), 1)) {
(void)({ const Value t196935 = get(self, NM(1258), SITE(130287)); invoke(t196935, NM(199), SITE(130288), nullptr, uint32_t(0)); });
}
(void)({ const Value t196936 = get(self, NM(1258), SITE(130289)); ({ const Value t196937[] = {j_88774, q2_88775}; invoke(t196936, NM(200), SITE(130290), t196937, uint32_t(2)); }); });
}
}
return q2_88775;
}
// one 109464
Value w14656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89074 = c[0]; 
Value c2_89075 = get(get(self, NM(250), SITE(130686)), NM(160), SITE(130687)); double z_89076 = 150.0; double n3_89077 = 8.0; double T6_89078 = ({ double t197405 = G.TREE_3684; (t197405 * num(get(q2_89074, NM(198), SITE(130688)))); }); double high4_89079 = 10.0; double k_89080 = 2.0; double m3_89081 = ((T6_89078 / k_89080) / high4_89079); Value hour_89082 = get(self, NM(133), SITE(130689));
(void)({ const double t197406 = 12.4; set(self, NM(133), Value(t197406), SITE(130690)); t197406; });
(void)({ const Value t197407 = c2_89075; ({ const Value t197408[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t197407, NM(577), SITE(130691), t197408, uint32_t(6)); }); });
(void)({ const Value t197409 = c2_89075; ({ const Value t197410[] = {Value(0.0), Value(0.0), Value(G.TREE_3684), Value(G.TREE_3684)}; invoke(t197409, NM(1880), SITE(130692), t197410, uint32_t(4)); }); });
(void)({ const Value t197411 = c2_89075; invoke(t197411, NM(35), SITE(130693), nullptr, uint32_t(0)); });
(void)({ const Value t197412 = Value(function(w14657, "", 0, {}, 2)); set(c2_89075, NM(317), t197412, SITE(130694)); t197412; });
{ Finally fin_197413([&] {
(void)eraseName(c2_89075, NM(317));
(void)({ const Value t197414 = c2_89075; invoke(t197414, NM(40), SITE(130695), nullptr, uint32_t(0)); });
(void)({ const Value t197415 = hour_89082; set(self, NM(133), t197415, SITE(130696)); t197415; });
});
try {
(void)({ const Value t197417 = self; ({ const Value t197418[] = {c2_89075, Value(1200.0), Value(100000.0), made(SHAPE(2154), {({ const Value t197419 = get(self, NM(54), SITE(130697)); !t197419.none() ? t197419 : Value(0.0); }), Value(((m3_89081 * z_89076) / 30.0)), Value(0.5), Value(1.0)}), Value(function(w14658, "", 1, {c2_89075, Value(n3_89077), Value(z_89076), q2_89074, Value(high4_89079), Value(k_89080)}, 2))}; invoke(t197417, NM(2029), SITE(130698), t197418, uint32_t(5)); }); });
}
 catch (Thrown& t197416) { (void)t197416; Value e_89116 = t197416.v;
(void)({ const Value t197420 = global(NM(2462), SITE(130699)); ({ const Value t197421[] = {TX(591), get(q2_89074, NM(65), SITE(130700)), get(e_89116, NM(2771), SITE(130701))}; invoke(t197420, NM(32), SITE(130702), t197421, uint32_t(3)); }); });
} }
(void)({ const Value t197422 = get(self, NM(339), SITE(130703)); ({ const Value t197423[] = {get(self, NM(2806), SITE(130704)), get(c2_89075, NM(1419), SITE(130705)), Value(({ double t197424 = Jmod(num(get(q2_89074, NM(146), SITE(130706))), 8.0); (t197424 * G.TREE_3684); })), Value(({ double t197425 = double(i32(num(get(q2_89074, NM(146), SITE(130707)))) >> (u32(3.0) & 31)); (t197425 * G.TREE_3684); })), Value(false)}; invoke(t197422, NM(182), SITE(130708), t197423, uint32_t(5)); }); });
return undefined;
}
// side8 111751
Value f14830(Value u0_90023, Value u1_90024, double y02_90025, double y12_90026, double w2_90027, Value c3_90028, double k_90029, double e_90030, Value L5_89990, double near14_89998, Value m3_89995, Value U2_89993, Value V5_89994) { if (missing(k_90029)) k_90029 = 3.0; if (missing(e_90030)) e_90030 = 0.0; 
return ({ const Value t198812 = L5_89990; ({ const Value t198813[] = {f14827(u0_90023, Value(y02_90025), Value((near14_89998 * (w2_90027 + e_90030))), m3_89995, U2_89993, V5_89994), f14827(u1_90024, Value(y02_90025), Value((near14_89998 * (w2_90027 + e_90030))), m3_89995, U2_89993, V5_89994), f14827(u1_90024, Value(y12_90026), Value((near14_89998 * (w2_90027 + e_90030))), m3_89995, U2_89993, V5_89994), f14827(u0_90023, Value(y12_90026), Value((near14_89998 * (w2_90027 + e_90030))), m3_89995, U2_89993, V5_89994), c3_90028, Value(k_90029)}; invoke(t198812, NM(1437), SITE(131540), t198813, uint32_t(6)); }); });
}
// r 113231
double f14896(double i_90299, Value p_90295) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t199155[] = {p_90295, Value(i_90299), Value(32.0)}; call(G.hash_264, undefined, t199155, uint32_t(3)); }))));
}
// function 113681
Value w14983(const Call& c) { (void)c;     Value f3_90717 = c[0]; 
return add(get(f3_90717, NM(1779), SITE(132322)), Value(1.4));
}
// function 114125
Value w15090(const Call& c) { (void)c;   const Value o_91340 = c.fn->held_()[0]; const Value e_91344 = c.fn->held_()[1];  Value f3_91345 = c[0]; 
return add(({ const Value t200736[] = {f3_91345}; call(o_91340, undefined, t200736, uint32_t(1)); }), e_91344);
}
// P15 114212
Value f15128(double e_91499, double r_91500, Value pt_91495, Value f3_91496, Value o_91497, Value wd_91489) { 
Value p_91501 = ({ const Value t200887[] = {f3_91496, add(o_91497, Value(((std::sin(e_91499) * r_91500) * 34.0))), Value((-0.18))}; call(pt_91495, undefined, t200887, uint32_t(3)); }); double d_91502 = (((std::cos(e_91499) * r_91500) * num(wd_91489)) * 0.8);
return listed({({ Value t200888 = element(p_91501, 0.0); add(t200888, Value((num(get(f3_91496, NM(146), SITE(132875))) * d_91502))); }), element(p_91501, 1.0), Value(({ Value t200889 = element(p_91501, 2.0); (num(t200889) - (num(get(f3_91496, NM(160), SITE(132876))) * d_91502)); }))});
}
// function 114596
Value w15182(const Call& c) { (void)c;   const double w_91778 = num(c.fn->held_()[0]); const double h4_91779 = num(c.fn->held_()[1]); const Value t_91780 = c.fn->held_()[2];  Value B13_91782 = c[0]; 
(void)({ const Value t201366 = B13_91782; ({ const Value t201367[] = {Value(((-w_91778) / 2.0)), Value(0.0), Value(w_91778), Value(h4_91779), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t201366, NM(113), SITE(133374), t201367, uint32_t(6)); }); });
(void)({ const Value t201368 = B13_91782; ({ const Value t201369[] = {t_91780, Value(0.0), Value((h4_91779 * 0.27)), Value(Jmin((h4_91779 * 0.72), ((w_91778 * 1.9) / num(lengthOf(t_91780, SITE(133375)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t201368, NM(39), SITE(133376), t201369, uint32_t(5)); }); });
return undefined;
}
// at18 118864
Value f15453(Value p_92962, Value o_92963, Value h4_92964, Value oy_92912) { Globals& G = *now_; 
Value v_92965 = ({ const Value t204109[] = {p_92962, o_92963}; call(G.lay2_3677, undefined, t204109, uint32_t(2)); });
return listed({({ Value t204110 = get(p_92962, NM(7), SITE(135511)); add(t204110, element(v_92965, 0.0)); }), Value((num(h4_92964) - num(oy_92912))), ({ Value t204111 = get(p_92962, NM(139), SITE(135512)); add(t204111, element(v_92965, 1.0)); })});
}
Value w15453(const Call& c) { (void)c; const Value oy_92912 = c.fn->held_()[0]; return Value(f15453(c[0], c[1], c[2], oy_92912)); }
// function 118963
Value w15464(const Call& c) { (void)c;   const Value X2_93038 = c.fn->held_()[0];  Value t_93041 = c[0]; 
return Value((less(X2_93038, add(get(t_93041, NM(78), SITE(135658)), Value(40.0)), 1) && less(X2_93038, Value((num(get(t_93041, NM(76), SITE(135659))) - 40.0)), 0)));
}
// strip6 119352
Value f15540(Value oa_93347, Value ob_93348, double h0_93349, double h1_93350, Value col_93351, double k_93352, Value L5_93327, Value R03_93339, Value a2_93344, Value b_93345) { if (missing(k_93352)) k_93352 = 3.0; 
(void)({ const Value t204767 = L5_93327; ({ const Value t204768[] = {({ const Value t204769[] = {a2_93344, oa_93347, Value(h0_93349)}; call(R03_93339, undefined, t204769, uint32_t(3)); }), ({ const Value t204770[] = {b_93345, ob_93348, Value(h0_93349)}; call(R03_93339, undefined, t204770, uint32_t(3)); }), ({ const Value t204771[] = {b_93345, ob_93348, Value(h1_93350)}; call(R03_93339, undefined, t204771, uint32_t(3)); }), ({ const Value t204772[] = {a2_93344, oa_93347, Value(h1_93350)}; call(R03_93339, undefined, t204772, uint32_t(3)); }), col_93351, Value(k_93352)}; invoke(t204767, NM(1437), SITE(136095), t204768, uint32_t(6)); }); });
return undefined;
}
// function 119471
Value w15565(const Call& c) { (void)c;   const Value i_93477 = c.fn->held_()[0]; const Value s2_93478 = c.fn->held_()[1]; const Value f3_93480 = c.fn->held_()[2];  Value o_93482 = c[0]; 
return Value(((!equal(o_93482, i_93477) && less(get(o_93482, NM(78), SITE(136255)), Value(Jmax(num(s2_93478), num(f3_93480))), 0)) && less(get(o_93482, NM(76), SITE(136256)), Value(Jmin(num(s2_93478), num(f3_93480))), 1)));
}
// function 119918
Value w15637(const Call& c) { (void)c;   const Value i_93874 = c.fn->held_()[0];  Value p2_93935 = c[0]; 
return (less(get(i_93874, NM(115), SITE(137431)), Value(0.0), 0) ? Value(({ double t206022 = (-num(get(p2_93935, NM(1764), SITE(137427)))); (t206022 - num(({ const Value t206021 = get(i_93874, NM(742), SITE(137428)); truthy(t206021) ? t206021 : Value(11.0); }))); })) : ({ Value t206024 = get(p2_93935, NM(1765), SITE(137429)); add(t206024, ({ const Value t206023 = get(i_93874, NM(742), SITE(137430)); truthy(t206023) ? t206023 : Value(11.0); })); }));
}
// plate 121069
Value w15762(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94740 = c[0]; Value y_94741 = c[1]; Value w_94742 = c[2]; Value h4_94743 = c[3]; 
Value d_94744 = glue({TX(264), Value((num(x_94740) - (num(w_94742) / 2.0))), TX(1), Value((num(y_94741) - (num(h4_94743) / 2.0))), TX(2630), w_94742, TX(2631), h4_94743, TX(2630), Value((-num(w_94742))), TX(266)});
(void)({ const Value t207708 = self; ({ const Value t207709[] = {d_94744, TX(2518)}; invoke(t207708, NM(202), SITE(139154), t207709, uint32_t(2)); }); });
(void)({ const Value t207710 = self; ({ const Value t207711[] = {d_94744, Value(0.5), TX(246), Value(0.7)}; invoke(t207710, NM(204), SITE(139155), t207711, uint32_t(4)); }); });
return undefined;
}
// round9 121098
Value w15768(const Call& c) { Globals& G = *now_; (void)c;     Value g_94764 = c[0]; Value y_94765 = c[1]; 
double d_94766 = ({ double t207737 = (num(element(get(g_94764, NM(8), SITE(139160)), 0.0)) - num(y_94765)); Jmax(t207737, (num(y_94765) - num(element(get(g_94764, NM(8), SITE(139161)), 1.0)))); });
return ((d_94766 <= 0.0) ? Value(1.0) : ({ const Value t207738[] = {Value((d_94766 / 11.0))}; call(G.soft8_4181, undefined, t207738, uint32_t(1)); }));
}
// eye2 122498
Value w15804(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94949 = c[0]; Value y_94950 = c[1]; Value r_94951 = c[2]; 
(void)({ const Value t207895 = P15_94949; ({ const Value t207896[] = {({ const Value t207897[] = {Value(0.0), y_94950, add(r_94951, Value(1.6))}; call(G.ov2_4194, undefined, t207897, uint32_t(3)); }), TX(378)}; invoke(t207895, NM(202), SITE(139225), t207896, uint32_t(2)); }); });
(void)({ const Value t207898 = P15_94949; ({ const Value t207899[] = {TX(216), glue({TX(2651), Value((num(y_94950) - num(r_94951))), TX(6956), r_94951, TX(1), r_94951, TX(9221), add(y_94950, r_94951), TX(266)})}; invoke(t207898, NM(287), SITE(139226), t207899, uint32_t(2)); }); });
(void)({ const Value t207900 = P15_94949; ({ const Value t207901[] = {({ const Value t207902[] = {Value(0.0), y_94950, add(r_94951, Value(1.6))}; call(G.ov2_4194, undefined, t207902, uint32_t(3)); }), Value(0.6), TX(246), Value(0.6)}; invoke(t207900, NM(204), SITE(139227), t207901, uint32_t(4)); }); });
return undefined;
}
// front 122524
Value w15807(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94959 = c[0]; 
Value d_94960 = TX(9224);
(void)({ const Value t207924 = P15_94959; ({ const Value t207925[] = {d_94960, TX(403)}; invoke(t207924, NM(202), SITE(139235), t207925, uint32_t(2)); }); });
(void)({ const Value t207926[] = {P15_94959, d_94960, Value(40.0), Value(104.0)}; call(G.shade9_4218, undefined, t207926, uint32_t(4)); });
(void)({ const Value t207927[] = {P15_94959, Value(82.0), Value(6.2)}; call(G.eye2_4217, undefined, t207927, uint32_t(3)); });
(void)({ const Value t207928 = P15_94959; ({ const Value t207929[] = {({ const Value t207930[] = {Value((-20.0)), Value(197.0), Value(20.0), Value(209.0)}; call(G.bx2_4193, undefined, t207930, uint32_t(4)); }), G.GOLD__4204}; invoke(t207928, NM(202), SITE(139236), t207929, uint32_t(2)); }); });
return undefined;
}
// A3 122638
Value f15824(double y12_94997, double w_94998) { 
return f15817(w_94998, 95.0, y12_94997, 26.0);
}
// function 122740
Value w15837(const Call& c) { Globals& G = *now_; (void)c;   const Value p_95024 = c.fn->held_()[0]; const Value n3_95026 = c.fn->held_()[1]; Box* t_95025 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_95027 = c[0]; Value i_95028 = c[1]; 
Value a2_95029 = element(p_95024, Jmod((num(add(i_95028, n3_95026)) - 1.0), num(n3_95026))); Value b_95030 = element(p_95024, Jmod(num(add(i_95028, Value(1.0))), num(n3_95026)));
(void)(t_95025->v = ({ Value t208180 = t_95025->v; add(t208180, ({ Value t208179 = (truthy(i_95028) ? TX(2035) : TX(264)); add(t208179, (truthy(element(q2_95027, 2.0)) ? glue({f15838(a2_95029, q2_95027), TX(265), ({ const Value t208175[] = {element(q2_95027, 0.0)}; call(G.N4_4220, undefined, t208175, uint32_t(1)); }), TX(1), ({ const Value t208176[] = {element(q2_95027, 1.0)}; call(G.N4_4220, undefined, t208176, uint32_t(1)); }), TX(235), f15838(b_95030, q2_95027), TX(235)}) : glue({({ const Value t208177[] = {element(q2_95027, 0.0)}; call(G.N4_4220, undefined, t208177, uint32_t(1)); }), TX(1), ({ const Value t208178[] = {element(q2_95027, 1.0)}; call(G.N4_4220, undefined, t208178, uint32_t(1)); }), TX(235)}))); })); }));
return undefined;
}
// face 123462
Value w15897(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95203 = c[0]; 
if (equal(({ const Value t208784 = get(get(P15_95203, NM(143), SITE(139483)), NM(770), SITE(139484)); truthy(t208784) ? t208784 : TX(618); }), TX(618))) {
(void)({ const Value t208785[] = {P15_95203, G.PATOKA_4263, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_4256, undefined, t208785, uint32_t(3)); });
}
return undefined;
}
// nose 124118
Value w15942(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95332 = c[0]; 
Value v_95333 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f5051(P15_95332, v_95333, made(SHAPE(745), {Value(0.0), Value(2.4)}));
(void)({ const Value t209569[] = {P15_95332, ({ Arr* t209570 = array(1); spread(t209570, v_95333); const Value t209570r = call(G.pan2_4225, undefined, t209570->a, uint32_t(t209570->n)); keep(t209570); t209570r; }), Value(function(w15943, "", 0, {P15_95332}, 2))}; call(G.inside9_4230, undefined, t209569, uint32_t(3)); });
(void)({ const Value t209571[] = {P15_95332, Value(136.0), Value(112.0)}; call(G.wipe2_4240, undefined, t209571, uint32_t(3)); });
(void)({ Value t209573 = ({ const Value t209572[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_4222, undefined, t209572, uint32_t(4)); }); f5033(P15_95332, t209573, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t209574 = P15_95332; ({ const Value t209575[] = {({ const Value t209576[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov3_4224, undefined, t209576, uint32_t(3)); }), Value(0.8), TX(2672), Value(0.7)}; invoke(t209574, NM(579), SITE(139706), t209575, uint32_t(4)); }); });
(void)({ const Value t209577 = P15_95332; ({ const Value t209578[] = {TX(1999), ({ const Value t209579[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_4222, undefined, t209579, uint32_t(4)); })}; invoke(t209577, NM(287), SITE(139707), t209578, uint32_t(2)); }); });
(void)({ const Value t209580[] = {P15_95332, ({ const Value t209581[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan2_4225, undefined, t209581, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole2_4248, undefined, t209580, uint32_t(4)); });
(void)({ const Value t209582[] = {P15_95332, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_4247, undefined, t209582, uint32_t(6)); });
(void)({ const Value t209583[] = {P15_95332, Value(42.0), Value(70.0), TX(403), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_7766, undefined, t209583, uint32_t(7)); });
(void)({ const Value t209584[] = {P15_95332, Value(57.0), TX(2650)}; call(G.plate5_7767, undefined, t209584, uint32_t(3)); });
(void)({ const Value t209585 = P15_95332; ({ const Value t209586[] = {({ const Value t209587[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov3_4224, undefined, t209587, uint32_t(4)); }), TX(246)}; invoke(t209585, NM(127), SITE(139708), t209586, uint32_t(2)); }); });
(void)f5043(P15_95332, 88.0, 57.0, 4.6);
(void)({ const Value t209588 = P15_95332; ({ const Value t209589[] = {({ const Value t209590[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx3_4223, undefined, t209590, uint32_t(5)); }), TX(380)}; invoke(t209588, NM(127), SITE(139709), t209589, uint32_t(2)); }); });
return undefined;
}
// nose 124784
Value w15996(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95435 = c[0]; 
(void)f5051(P15_95435, listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}), undefined);
(void)({ Value t210342 = ({ const Value t210341[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_4222, undefined, t210341, uint32_t(4)); }); f5033(P15_95435, t210342, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t210343 = P15_95435; ({ const Value t210344[] = {TX(1999), ({ const Value t210345[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx3_4223, undefined, t210345, uint32_t(5)); })}; invoke(t210343, NM(287), SITE(139924), t210344, uint32_t(2)); }); });
(void)({ const Value t210346 = P15_95435; ({ const Value t210347[] = {({ const Value t210348[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx3_4223, undefined, t210348, uint32_t(5)); }), Value(0.6), TX(2629), Value(0.6)}; invoke(t210346, NM(204), SITE(139925), t210347, uint32_t(4)); }); });
(void)({ const Value t210349[] = {P15_95435, ({ const Value t210350[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx3_4223, undefined, t210350, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole2_4248, undefined, t210349, uint32_t(4)); });
(void)({ const Value t210351[] = {P15_95435, Value(34.0), Value(53.0), TX(2656), Value(73.0), Value(64.0)}; call(G.bump2_7766, undefined, t210351, uint32_t(6)); });
(void)({ const Value t210352[] = {P15_95435, Value(44.0)}; call(G.keip_4294, undefined, t210352, uint32_t(2)); });
return undefined;
}
// draw 129255
Value w16275(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96392 = c[0]; 
Value R5_96393 = ({ const Value t216700[] = {TX(10240)}; call(G.m_4355, undefined, t216700, uint32_t(1)); });
(void)({ const Value t216701 = P15_96392; ({ const Value t216702[] = {R5_96393, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t216701, NM(204), SITE(142086), t216702, uint32_t(4)); }); });
(void)({ const Value t216703 = P15_96392; ({ const Value t216704[] = {({ const Value t216705[] = {TX(10241)}; call(G.s_4354, undefined, t216705, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t216703, NM(579), SITE(142087), t216704, uint32_t(4)); }); });
(void)({ const Value t216706 = P15_96392; ({ const Value t216707[] = {({ const Value t216708[] = {TX(10242)}; call(G.s_4354, undefined, t216708, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t216706, NM(579), SITE(142088), t216707, uint32_t(4)); }); });
(void)({ const Value t216709 = P15_96392; ({ const Value t216710[] = {TX(10243), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t216709, NM(579), SITE(142089), t216710, uint32_t(4)); }); });
Value F7_96394 = ({ const Value t216711[] = {TX(10244)}; call(G.m_4355, undefined, t216711, uint32_t(1)); });
(void)({ const Value t216712 = P15_96392; ({ const Value t216713[] = {F7_96394, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t216712, NM(202), SITE(142090), t216713, uint32_t(2)); }); });
(void)({ const Value t216714 = P15_96392; ({ const Value t216715[] = {F7_96394, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t216714, NM(266), SITE(142091), t216715, uint32_t(4)); }); });
(void)({ const Value t216716 = P15_96392; ({ const Value t216717[] = {F7_96394, Value(0.35), TX(246), Value(0.8)}; invoke(t216716, NM(204), SITE(142092), t216717, uint32_t(4)); }); });
for (Walk t216718(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t216718.next();) { const Value t216719 = listOf(t216718.now()); Value x_96397 = element(t216719, 0.0); Value w_96398 = element(t216719, 1.0);
{
(void)({ const Value t216720 = P15_96392; ({ const Value t216721[] = {({ const Value t216722[] = {x_96397, Value(11.7), w_96398, Value(1.8), Value(0.3)}; call(G.box6_4358, undefined, t216722, uint32_t(5)); }), TX(246)}; invoke(t216720, NM(202), SITE(142093), t216721, uint32_t(2)); }); });
(void)({ const Value t216723 = P15_96392; ({ const Value t216724[] = {({ const Value t216725[] = {x_96397, Value(11.7), w_96398, Value(1.8), Value(0.3)}; call(G.box6_4358, undefined, t216725, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t216723, NM(204), SITE(142094), t216724, uint32_t(4)); }); });
}
}
(void)({ const Value t216726 = P15_96392; ({ const Value t216727[] = {({ const Value t216728[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box6_4358, undefined, t216728, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t216726, NM(202), SITE(142095), t216727, uint32_t(2)); }); });
(void)({ const Value t216729 = P15_96392; ({ const Value t216730[] = {({ const Value t216731[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box6_4358, undefined, t216731, uint32_t(5)); }), Value(0.4), TX(246), Value(0.8)}; invoke(t216729, NM(204), SITE(142096), t216730, uint32_t(4)); }); });
(void)({ const Value t216732 = P15_96392; ({ const Value t216733[] = {({ const Value t216734[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box6_4358, undefined, t216734, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t216732, NM(202), SITE(142097), t216733, uint32_t(2)); }); });
(void)({ const Value t216735 = P15_96392; ({ const Value t216736[] = {({ const Value t216737[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box6_4358, undefined, t216737, uint32_t(5)); }), Value(0.3), TX(246), Value(0.8)}; invoke(t216735, NM(204), SITE(142098), t216736, uint32_t(4)); }); });

(void)f16277((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P15_96392);
(void)f16277(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P15_96392);
(void)f16277((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P15_96392);
(void)f16277(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_96392);
(void)f16277((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_96392);
(void)f16277(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P15_96392);
(void)f16276((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_96392);
(void)f16276((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P15_96392);
(void)f16276((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P15_96392);
(void)f16276(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P15_96392);
(void)f16276(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_96392);
(void)f16276((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_96392);
(void)f16276((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P15_96392);
(void)f16276(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P15_96392);
(void)f16276(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P15_96392);
(void)f16277((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_96392);
(void)f16277(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_96392);
(void)f16276(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P15_96392);
return undefined;
}
// rear 134530
Value w16521(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97725 = c[0]; 
(void)({ const Value t226527 = P15_97725; ({ const Value t226528[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t226527, NM(754), SITE(145602), t226528, uint32_t(3)); }); });
(void)({ const Value t226529 = P15_97725; ({ const Value t226530[] = {TX(12116), TX(246)}; invoke(t226529, NM(202), SITE(145603), t226530, uint32_t(2)); }); });
(void)({ const Value t226531[] = {P15_97725, ({ const Value t226532[] = {G.S28_4484}; call(G.hull5_4462, undefined, t226532, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(2280), {Value(0.13), Value(0.3)})}; call(G.shell3_4466, undefined, t226531, uint32_t(5)); });
(void)({ const Value t226533 = P15_97725; ({ const Value t226534[] = {({ const Value t226535[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_4462, undefined, t226535, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1913), Value(0.55)}), listed({Value(0.35), TX(403), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t226533, NM(266), SITE(145604), t226534, uint32_t(4)); }); });
(void)({ const Value t226536 = P15_97725; ({ const Value t226537[] = {({ const Value t226538[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_4462, undefined, t226538, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.6)}; invoke(t226536, NM(204), SITE(145605), t226537, uint32_t(4)); }); });
(void)({ const Value t226539[] = {P15_97725, ({ const Value t226540[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull5_4462, undefined, t226540, uint32_t(1)); }), ({ const Value t226541[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull5_4462, undefined, t226541, uint32_t(1)); }), Value(85.0), Value(118.0)}; call(G.pane8_4467, undefined, t226539, uint32_t(5)); });
(void)({ const Value t226542 = P15_97725; ({ const Value t226543[] = {TX(12117), Value(0.55), TX(2629), Value(0.8)}; invoke(t226542, NM(579), SITE(145606), t226543, uint32_t(4)); }); });
(void)({ const Value t226544 = P15_97725; ({ const Value t226545[] = {TX(12118), TX(246)}; invoke(t226544, NM(127), SITE(145607), t226545, uint32_t(2)); }); });
(void)({ const Value t226546 = P15_97725; ({ const Value t226547[] = {TX(12119), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t226546, NM(579), SITE(145608), t226547, uint32_t(4)); }); });
(void)({ const Value t226548 = P15_97725; ({ const Value t226549[] = {({ const Value t226550[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_4465, undefined, t226550, uint32_t(3)); }), TX(246)}; invoke(t226548, NM(202), SITE(145609), t226549, uint32_t(2)); }); });
(void)({ const Value t226551 = P15_97725; ({ const Value t226552[] = {TX(12120), Value(1.1), TX(246), Value(1.0)}; invoke(t226551, NM(204), SITE(145610), t226552, uint32_t(4)); }); });
(void)({ const Value t226553 = P15_97725; ({ const Value t226554[] = {TX(12121), Value(0.7), TX(246), Value(1.0)}; invoke(t226553, NM(204), SITE(145611), t226554, uint32_t(4)); }); });
(void)({ const Value t226555 = P15_97725; ({ const Value t226556[] = {TX(12122), Value(0.9), TX(246), Value(1.0)}; invoke(t226555, NM(204), SITE(145612), t226556, uint32_t(4)); }); });
(void)({ const Value t226557 = P15_97725; ({ const Value t226558[] = {TX(12123), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t226557, NM(204), SITE(145613), t226558, uint32_t(4)); }); });
Value v_97726 = TX(12124);
(void)({ const Value t226559 = P15_97725; ({ const Value t226560[] = {v_97726, TX(246)}; invoke(t226559, NM(127), SITE(145614), t226560, uint32_t(2)); }); });
{ double y_97727 = 63.4;
for (; (y_97727 < 79.0); (void)(y_97727 = (y_97727 + 2.0))) {
(void)({ const Value t226562 = P15_97725; ({ const Value t226563[] = {glue({TX(12125), Value(y_97727), TX(245), Value(((y_97727 > 76.0) ? 78.4 : ((y_97727 > 73.0) ? 80.4 : 81.8))), TX(1), Value(y_97727)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t226562, NM(579), SITE(145615), t226563, uint32_t(4)); }); });
} }
(void)({ const Value t226564 = P15_97725; ({ const Value t226565[] = {v_97726, Value(0.6), TX(2629), Value(0.8)}; invoke(t226564, NM(579), SITE(145616), t226565, uint32_t(4)); }); });
(void)({ const Value t226566 = P15_97725; ({ const Value t226567[] = {TX(12126), TX(246)}; invoke(t226566, NM(127), SITE(145617), t226567, uint32_t(2)); }); });
(void)({ const Value t226568 = P15_97725; ({ const Value t226569[] = {TX(1999), TX(12127)}; invoke(t226568, NM(287), SITE(145618), t226569, uint32_t(2)); }); });
(void)({ const Value t226570 = P15_97725; ({ const Value t226571[] = {TX(47), TX(12128)}; invoke(t226570, NM(287), SITE(145619), t226571, uint32_t(2)); }); });
{ double y_97728 = 62.4;
for (; (y_97728 < 81.0); (void)(y_97728 = (y_97728 + 1.8))) {
(void)({ const Value t226573 = P15_97725; ({ const Value t226574[] = {glue({TX(12129), Value(y_97728), TX(245), Value(((y_97728 > 72.0) ? 71.4 : 73.0)), TX(1), Value(y_97728)}), Value(0.22), TX(246), Value(0.32)}; invoke(t226573, NM(579), SITE(145620), t226574, uint32_t(4)); }); });
} }
(void)({ const Value t226575 = P15_97725; ({ const Value t226576[] = {TX(12130), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.16)})})}; invoke(t226575, NM(1923), SITE(145621), t226576, uint32_t(4)); }); });
(void)({ const Value t226577 = P15_97725; ({ const Value t226578[] = {TX(12131), TX(371), Value(0.55)}; invoke(t226577, NM(202), SITE(145622), t226578, uint32_t(3)); }); });
(void)({ const Value t226579 = P15_97725; ({ const Value t226580[] = {TX(12131), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(293), Value(0.3)}), listed({Value(0.5), TX(371), Value(0.0)}), listed({Value(1.0), TX(1913), Value(0.5)})})}; invoke(t226579, NM(266), SITE(145623), t226580, uint32_t(4)); }); });
(void)({ const Value t226581 = P15_97725; ({ const Value t226582[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t226581, NM(670), SITE(145624), t226582, uint32_t(4)); }); });
(void)({ const Value t226583 = P15_97725; ({ const Value t226584[] = {({ const Value t226585[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_4464, undefined, t226585, uint32_t(5)); }), TX(1913)}; invoke(t226583, NM(127), SITE(145625), t226584, uint32_t(2)); }); });
(void)({ const Value t226586 = P15_97725; ({ const Value t226587[] = {({ const Value t226588[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_4464, undefined, t226588, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(293), Value(0.2)})})}; invoke(t226586, NM(1923), SITE(145626), t226587, uint32_t(4)); }); });
(void)({ const Value t226589 = P15_97725; ({ const Value t226590[] = {({ const Value t226591[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_4464, undefined, t226591, uint32_t(5)); }), TX(246)}; invoke(t226589, NM(127), SITE(145627), t226590, uint32_t(2)); }); });
(void)({ const Value t226592 = P15_97725; ({ const Value t226593[] = {TX(2648), ({ const Value t226594[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_4464, undefined, t226594, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t226592, NM(287), SITE(145628), t226593, uint32_t(3)); }); });
(void)({ const Value t226595 = P15_97725; ({ const Value t226596[] = {TX(12132), Value(0.3), TX(246), Value(0.4)}; invoke(t226595, NM(579), SITE(145629), t226596, uint32_t(4)); }); });
(void)({ const Value t226597 = P15_97725; ({ const Value t226598[] = {TX(12133), Value(0.4), TX(2629), Value(0.4)}; invoke(t226597, NM(204), SITE(145630), t226598, uint32_t(4)); }); });
(void)({ const Value t226599 = P15_97725; ({ const Value t226600[] = {({ const Value t226601[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_4465, undefined, t226601, uint32_t(3)); }), TX(246)}; invoke(t226599, NM(202), SITE(145631), t226600, uint32_t(2)); }); });
(void)({ const Value t226602 = P15_97725; ({ const Value t226603[] = {({ const Value t226604[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_4465, undefined, t226604, uint32_t(3)); }), TX(2672)}; invoke(t226602, NM(202), SITE(145632), t226603, uint32_t(2)); }); });
(void)({ const Value t226605 = P15_97725; ({ const Value t226606[] = {TX(12134), TX(1913), Value(0.8)}; invoke(t226605, NM(202), SITE(145633), t226606, uint32_t(3)); }); });
(void)({ const Value t226607 = P15_97725; ({ const Value t226608[] = {TX(12135), Value(0.8), TX(2629), Value(0.9)}; invoke(t226607, NM(204), SITE(145634), t226608, uint32_t(4)); }); });
(void)({ const Value t226609 = P15_97725; ({ const Value t226610[] = {({ const Value t226611[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull5_4462, undefined, t226611, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(371), Value(0.1)}), listed({Value(0.6), TX(293), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t226609, NM(266), SITE(145635), t226610, uint32_t(4)); }); });
(void)({ const Value t226612 = P15_97725; ({ const Value t226613[] = {TX(12136), Value(0.5), TX(2629), Value(0.7)}; invoke(t226612, NM(204), SITE(145636), t226613, uint32_t(4)); }); });
(void)({ const Value t226614 = P15_97725; ({ const Value t226615[] = {({ const Value t226616[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull5_4462, undefined, t226616, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1913), Value(0.2)}), listed({Value(1.0), TX(1913), Value(0.5)})})}; invoke(t226614, NM(266), SITE(145637), t226615, uint32_t(4)); }); });
(void)({ const Value t226617 = P15_97725; ({ const Value t226618[] = {({ const Value t226619[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_4464, undefined, t226619, uint32_t(5)); }), TX(1913)}; invoke(t226617, NM(127), SITE(145638), t226618, uint32_t(2)); }); });
(void)({ const Value t226620 = P15_97725; ({ const Value t226621[] = {({ const Value t226622[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_4464, undefined, t226622, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t226620, NM(127), SITE(145639), t226621, uint32_t(2)); }); });
(void)({ const Value t226623 = P15_97725; ({ const Value t226624[] = {TX(12137), TX(246)}; invoke(t226623, NM(202), SITE(145640), t226624, uint32_t(2)); }); });
(void)({ const Value t226625 = P15_97725; ({ const Value t226626[] = {TX(12138), Value(0.5), TX(2629), Value(0.8)}; invoke(t226625, NM(204), SITE(145641), t226626, uint32_t(4)); }); });
(void)({ const Value t226627 = P15_97725; ({ const Value t226628[] = {TX(12139), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t226627, NM(202), SITE(145642), t226628, uint32_t(2)); }); });
{ double x_97729 = (-20.0);
for (; (x_97729 < 46.0); (void)(x_97729 = (x_97729 + 11.0))) {
for (Walk t226630(listed({Value(20.0), Value(22.0), Value(24.0)})); t226630.next();) { Value y_97730 = t226630.now();
(void)({ const Value t226631 = P15_97725; ({ const Value t226632[] = {glue({TX(264), Value(x_97729), TX(1), y_97730, TX(12140)}), TX(246)}; invoke(t226631, NM(202), SITE(145643), t226632, uint32_t(2)); }); });
}
} }
(void)({ const Value t226633 = P15_97725; ({ const Value t226634[] = {({ const Value t226635[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_4464, undefined, t226635, uint32_t(5)); }), TX(246)}; invoke(t226633, NM(202), SITE(145644), t226634, uint32_t(2)); }); });
(void)({ const Value t226636 = P15_97725; ({ const Value t226637[] = {({ const Value t226638[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_4464, undefined, t226638, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t226636, NM(202), SITE(145645), t226637, uint32_t(2)); }); });
(void)({ const Value t226639 = P15_97725; ({ const Value t226640[] = {Value((-36.0)), Value(24.0), Value(3.7), Value(3.7), Value(false)}; invoke(t226639, NM(932), SITE(145646), t226640, uint32_t(5)); }); });
(void)({ const Value t226641 = P15_97725; ({ const Value t226642[] = {({ const Value t226643[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_4465, undefined, t226643, uint32_t(3)); }), Value(0.7), TX(2672), Value(0.8)}; invoke(t226641, NM(204), SITE(145647), t226642, uint32_t(4)); }); });
return undefined;
}
// oct 135643
Value w16565(const Call& c) { (void)c;     Value x_97999 = c[0]; Value y_98000 = c[1]; Value w_98001 = c[2]; Value h4_98002 = c[3]; Value c2_98003 = c[4]; 
return glue({TX(264), add(Value((num(x_97999) - (num(w_98001) / 2.0))), c2_98003), TX(1), Value((num(y_98000) - (num(h4_98002) / 2.0))), TX(2630), Value((num(w_98001) - (2.0 * num(c2_98003)))), TX(2675), c2_98003, TX(1), c2_98003, TX(2631), Value((num(h4_98002) - (2.0 * num(c2_98003)))), TX(2675), Value((-num(c2_98003))), TX(1), c2_98003, TX(2630), Value(((2.0 * num(c2_98003)) - num(w_98001))), TX(2675), Value((-num(c2_98003))), TX(1), Value((-num(c2_98003))), TX(2631), Value(((2.0 * num(c2_98003)) - num(h4_98002))), TX(266)});
}
// draw 136092
Value w16585(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98144 = c[0]; 
(void)({ const Value t229134 = P15_98144; ({ const Value t229135[] = {({ const Value t229136[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4432, undefined, t229136, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t229134, NM(204), SITE(146626), t229135, uint32_t(4)); }); });
(void)({ const Value t229137 = P15_98144; ({ const Value t229138[] = {({ const Value t229139[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_4432, undefined, t229139, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t229137, NM(204), SITE(146627), t229138, uint32_t(4)); }); });
(void)({ const Value t229140 = P15_98144; ({ const Value t229141[] = {({ const Value t229142[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_4432, undefined, t229142, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t229140, NM(204), SITE(146628), t229141, uint32_t(4)); }); });
{ double i_98145 = 0.0;
for (; (i_98145 < 44.0); (i_98145 = (i_98145 + 1.0))) {
{
double a2_98146 = (i_98145 * 0.1428); double r_98147 = (18.3 + (Jmod(i_98145, 3.0) * 0.35));
(void)({ const Value t229144 = P15_98144; ({ const Value t229145[] = {glue({TX(264), ({ const Value t229146 = Value((r_98147 * std::cos(a2_98146))); ({ const Value t229147[] = {Value(2.0)}; invoke(t229146, NM(195), SITE(146629), t229147, uint32_t(1)); }); }), TX(1), ({ const Value t229148 = Value((r_98147 * std::sin(a2_98146))); ({ const Value t229149[] = {Value(2.0)}; invoke(t229148, NM(195), SITE(146630), t229149, uint32_t(1)); }); }), TX(245), ({ const Value t229150 = Value((r_98147 * std::cos((a2_98146 + 0.1)))); ({ const Value t229151[] = {Value(2.0)}; invoke(t229150, NM(195), SITE(146631), t229151, uint32_t(1)); }); }), TX(1), ({ const Value t229152 = Value((r_98147 * std::sin((a2_98146 + 0.1)))); ({ const Value t229153[] = {Value(2.0)}; invoke(t229152, NM(195), SITE(146632), t229153, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t229144, NM(204), SITE(146633), t229145, uint32_t(4)); }); });
}
} }
for (Walk t229154(listed({Value(8.0), Value(172.0), Value(270.0)})); t229154.next();) { Value a2_98148 = t229154.now();
{
double c2_98149 = std::cos(((num(a2_98148) * M_PI) / 180.0)); double s2_98150 = std::sin(((num(a2_98148) * M_PI) / 180.0)); Value S37_98152 = glue({TX(264), f16586(4.0, 3.4, c2_98149, s2_98150), TX(2652), f16586(9.0, 2.0, c2_98149, s2_98150), TX(235), f16586(13.0, 1.9, c2_98149, s2_98150), TX(235), f16586(18.2, 2.8, c2_98149, s2_98150), TX(245), f16586(18.2, (-2.8), c2_98149, s2_98150), TX(2652), f16586(13.0, (-1.9), c2_98149, s2_98150), TX(235), f16586(9.0, (-2.0), c2_98149, s2_98150), TX(235), f16586(4.0, (-3.4), c2_98149, s2_98150), TX(266)});
(void)({ const Value t229155 = P15_98144; ({ const Value t229156[] = {S37_98152, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t229155, NM(202), SITE(146634), t229156, uint32_t(2)); }); });
(void)({ const Value t229157 = P15_98144; ({ const Value t229158[] = {S37_98152, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t229157, NM(204), SITE(146635), t229158, uint32_t(4)); }); });
(void)({ const Value t229159 = P15_98144; ({ const Value t229160[] = {glue({TX(264), f16586(11.0, 0.8, c2_98149, s2_98150), TX(245), f16586(15.4, 0.9, c2_98149, s2_98150), TX(245), f16586(15.4, (-0.9), c2_98149, s2_98150), TX(245), f16586(11.0, (-0.8), c2_98149, s2_98150), TX(266)}), TX(246)}; invoke(t229159, NM(202), SITE(146636), t229160, uint32_t(2)); }); });
}
}
(void)({ const Value t229161 = P15_98144; ({ const Value t229162[] = {({ const Value t229163[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_4432, undefined, t229163, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t229161, NM(202), SITE(146637), t229162, uint32_t(2)); }); });
(void)({ const Value t229164 = P15_98144; ({ const Value t229165[] = {({ const Value t229166[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_4432, undefined, t229166, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t229164, NM(266), SITE(146638), t229165, uint32_t(4)); }); });
(void)({ const Value t229167 = P15_98144; ({ const Value t229168[] = {({ const Value t229169[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_4432, undefined, t229169, uint32_t(3)); }), Value(0.4), TX(246), Value(0.8)}; invoke(t229167, NM(204), SITE(146639), t229168, uint32_t(4)); }); });
(void)({ const Value t229170 = P15_98144; ({ const Value t229171[] = {({ const Value t229172[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_4432, undefined, t229172, uint32_t(3)); }), Value(0.25), TX(246), Value(0.6)}; invoke(t229170, NM(204), SITE(146640), t229171, uint32_t(4)); }); });
(void)({ const Value t229173 = P15_98144; ({ const Value t229174[] = {({ const Value t229175[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_4432, undefined, t229175, uint32_t(3)); }), TX(2672)}; invoke(t229173, NM(202), SITE(146641), t229174, uint32_t(2)); }); });
(void)({ const Value t229176 = P15_98144; ({ const Value t229177[] = {({ const Value t229178[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_4432, undefined, t229178, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t229176, NM(202), SITE(146642), t229177, uint32_t(2)); }); });
return undefined;
}
// draw 137430
Value w16625(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98507 = c[0]; 
Value c2_98508 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t231498[] = {P15_98507, Value(3.0), Value(24.0)}; call(G.stalks_4393, undefined, t231498, uint32_t(3)); });
for (Walk t231499(listed({Value((-1.0)), Value(1.0)})); t231499.next();) { Value k_98510 = t231499.now();
{
(void)({ const Value t231500[] = {P15_98507, listed({listed({Value((num(k_98510) * 3.0)), Value(0.0)}), listed({Value((num(k_98510) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_98508}; call(G.spoke2_4391, undefined, t231500, uint32_t(5)); });
(void)({ const Value t231501 = P15_98507; ({ const Value t231502[] = {glue({TX(264), Value((num(k_98510) * 7.0)), TX(13115), Value((num(k_98510) * 15.0)), TX(13116)}), Value(0.5), TX(267), Value(0.35)}; invoke(t231501, NM(204), SITE(147540), t231502, uint32_t(4)); }); });
}
}
(void)({ const Value t231503[] = {P15_98507, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_98508}; call(G.spoke2_4391, undefined, t231503, uint32_t(5)); });
(void)({ const Value t231504[] = {P15_98507, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim2_4390, undefined, t231504, uint32_t(4)); });
Value h4_98509 = ({ const Value t231505[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov4_4383, undefined, t231505, uint32_t(3)); });
(void)({ const Value t231506 = P15_98507; ({ const Value t231507[] = {h4_98509, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t231506, NM(266), SITE(147541), t231507, uint32_t(4)); }); });
(void)({ const Value t231508 = P15_98507; ({ const Value t231509[] = {({ const Value t231510[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov4_4383, undefined, t231510, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t231508, NM(266), SITE(147542), t231509, uint32_t(4)); }); });
(void)({ const Value t231511 = P15_98507; ({ const Value t231512[] = {h4_98509, Value(0.35), TX(246), Value(0.7)}; invoke(t231511, NM(204), SITE(147543), t231512, uint32_t(4)); }); });
(void)({ const Value t231513 = P15_98507; ({ const Value t231514[] = {({ const Value t231515[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov4_4383, undefined, t231515, uint32_t(3)); }), Value(0.3), TX(246), Value(0.8)}; invoke(t231513, NM(204), SITE(147544), t231514, uint32_t(4)); }); });
return undefined;
}
// function 138504
Value w16667(const Call& c) { (void)c;     Value v_98727 = c[0]; 
return Value(Jmin(255.0, num(add(v_98727, Value(60.0)))));
}
// bonnet 138654
Value w16677(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98765 = c[0]; 
Value T6_98766 = ({ const Value t233929[] = {P15_98765}; call(G.top2_4536, undefined, t233929, uint32_t(1)); }); Value N9_98767 = ({ const Value t233930[] = {TX(13553)}; call(G.shut_4381, undefined, t233930, uint32_t(1)); });
(void)({ const Value t233931 = P15_98765; ({ const Value t233932[] = {N9_98767, T6_98766}; invoke(t233931, NM(202), SITE(148383), t233932, uint32_t(2)); }); });
(void)({ const Value t233933 = P15_98765; ({ const Value t233934[] = {N9_98767, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(246), Value(0.28)}), listed({Value(0.5), TX(246), Value(0.06)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t233933, NM(266), SITE(148384), t233934, uint32_t(4)); }); });
(void)({ const Value t233935 = P15_98765; ({ const Value t233936[] = {({ const Value t233937[] = {TX(13554)}; call(G.run4_4382, undefined, t233937, uint32_t(1)); }), Value(0.35), TX(246), Value(0.5)}; invoke(t233935, NM(204), SITE(148385), t233936, uint32_t(4)); }); });
for (Walk t233938(listed({Value((-86.0)), Value(26.0)})); t233938.next();) { Value x_98768 = t233938.now();
(void)({ const Value t233939 = P15_98765; ({ const Value t233940[] = {({ const Value t233941[] = {glue({Value((num(x_98768) - 14.0)), TX(13555), Value((num(x_98768) - 8.0)), TX(13556), x_98768, TX(13557), add(x_98768, Value(8.0)), TX(13558), add(x_98768, Value(12.0)), TX(13559)})}; call(G.shut_4381, undefined, t233941, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t233939, NM(266), SITE(148386), t233940, uint32_t(4)); }); });
}
for (Walk t233942(listed({Value((-46.0)), Value((-20.0))})); t233942.next();) { Value s2_98769 = t233942.now();
(void)({ const Value t233943 = P15_98765; ({ const Value t233944[] = {({ const Value t233945[] = {glue({s2_98769, TX(13560), add(s2_98769, Value(1.0)), TX(13561), add(s2_98769, Value(8.0)), TX(13562), add(s2_98769, Value(9.0)), TX(13563)})}; call(G.shut_4381, undefined, t233945, uint32_t(1)); }), TX(246), Value(0.7)}; invoke(t233943, NM(202), SITE(148387), t233944, uint32_t(3)); }); });
}
(void)({ const Value t233946 = P15_98765; ({ const Value t233947[] = {TX(13564), Value(1.0), TX(246), Value(1.0)}; invoke(t233946, NM(204), SITE(148388), t233947, uint32_t(4)); }); });
(void)({ const Value t233948 = P15_98765; ({ const Value t233949[] = {TX(13565), Value(0.3), TX(2656), Value(0.5)}; invoke(t233948, NM(204), SITE(148389), t233949, uint32_t(4)); }); });
return undefined;
}
// two8 139215
Value w16708(const Call& c) { Globals& G = *now_; (void)c;     Value x02_99001 = c[0]; Value y02_99002 = c[1]; Value x12_99003 = c[2]; Value y12_99004 = c[3]; Value t234967 = c[4]; if (t234967.undef()) t234967 = Value(0.0); Value b_99005 = t234967; 
return glue({TX(264), ({ const Value t234968[] = {x02_99001}; call(G.N5_4549, undefined, t234968, uint32_t(1)); }), TX(1), ({ const Value t234969[] = {y02_99002}; call(G.N5_4549, undefined, t234969, uint32_t(1)); }), TX(265), ({ const Value t234970[] = {add(Value((num(add(x02_99001, x12_99003)) / 2.0)), b_99005)}; call(G.N5_4549, undefined, t234970, uint32_t(1)); }), TX(1), ({ const Value t234971[] = {Value((num(add(y02_99002, y12_99004)) / 2.0))}; call(G.N5_4549, undefined, t234971, uint32_t(1)); }), TX(235), ({ const Value t234972[] = {x12_99003}; call(G.N5_4549, undefined, t234972, uint32_t(1)); }), TX(1), ({ const Value t234973[] = {y12_99004}; call(G.N5_4549, undefined, t234973, uint32_t(1)); })});
}
// quad 139729
Value w16789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_99385 = c[0]; Value n3_99386 = c[1]; Value col_99387 = c[2]; Value uv_99388 = c[3]; 
if (!truthy(({ const Value t235811 = global(NM(175), SITE(148906)); ({ const Value t235812[] = {element(n3_99386, 0.0)}; invoke(t235811, NM(1574), SITE(148907), t235812, uint32_t(1)); }); }))) {
(void)(n3_99386 = listed({n3_99386, n3_99386, n3_99386, n3_99386}));
}

(void)({ const Value t235813 = self; ({ const Value t235814[] = {f16790(p_99385), f16790(n3_99386), col_99387, f16790(uv_99388)}; invoke(t235813, NM(3492), SITE(148908), t235814, uint32_t(4)); }); });
(void)({ const Value t235815 = self; ({ const Value t235816[] = {f16791(p_99385), f16791(n3_99386), col_99387, f16791(uv_99388)}; invoke(t235815, NM(3492), SITE(148909), t235816, uint32_t(4)); }); });
return undefined;
}
// run 143760
Value w17167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_101340 = c[0]; Value g_101341 = c[1]; const Value t241048 = c[2]; needObject(t241048); Value v_101342 = get(t241048, NM(188), SITE(153466)); Value f3_101343 = get(t241048, NM(202), SITE(153467)); Value w_101344 = get(t241048, NM(4), SITE(153468)); Value h4_101345 = get(t241048, NM(203), SITE(153469)); Value yh_101346 = get(t241048, NM(814), SITE(153470)); Value gr_101347 = get(t241048, NM(1782), SITE(153471)); Value up6_101348 = get(t241048, NM(614), SITE(153472)); Value dir_101349 = get(t241048, NM(145), SITE(153473)); Value chase_101350 = get(t241048, NM(2896), SITE(153474)); Value hood_101351 = get(t241048, NM(1359), SITE(153475)); Value K2_101352 = get(t241048, NM(1157), SITE(153476)); Value L5_101353 = get(t241048, NM(192), SITE(153477)); 
double far8_101354 = ((std::fabs(num(v_101342)) * 0.024) * num(({ const Value t241049[] = {Value(std::fabs(num(v_101342))), Value(22.0), Value(72.0)}; call(G.ease_263, undefined, t241049, uint32_t(3)); })));
(void)({ const Value t241050 = g_101341; ({ const Value t241051[] = {get(g_101341, NM(3464), SITE(153478))}; invoke(t241050, NM(1951), SITE(153479), t241051, uint32_t(1)); }); });
if ((far8_101354 > 0.06)) {
{
{
(void)({ const Value t241052 = g_101341; ({ const Value t241053[] = {get(g_101341, NM(3464), SITE(153480))}; invoke(t241052, NM(1801), SITE(153481), t241053, uint32_t(1)); }); });
(void)({ const Value t241054 = g_101341; ({ const Value t241055[] = {get(g_101341, NM(3535), SITE(153482))}; invoke(t241054, NM(3536), SITE(153483), t241055, uint32_t(1)); }); });
(void)({ const Value t241056 = g_101341; ({ const Value t241057[] = {Value(false)}; invoke(t241056, NM(1802), SITE(153484), t241057, uint32_t(1)); }); });
(void)({ const Value t241058 = g_101341; ({ const Value t241059[] = {get(g_101341, NM(1800), SITE(153485))}; invoke(t241058, NM(1951), SITE(153486), t241059, uint32_t(1)); }); });
(void)({ const Value t241060 = g_101341; ({ const Value t241061[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t241060, NM(3593), SITE(153487), t241061, uint32_t(4)); }); });
(void)({ const Value t241062 = g_101341; ({ const Value t241063[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t241062, NM(3538), SITE(153488), t241063, uint32_t(4)); }); });
(void)({ const Value t241064 = g_101341; ({ const Value t241065[] = {get(g_101341, NM(3544), SITE(153489))}; invoke(t241064, NM(199), SITE(153490), t241065, uint32_t(1)); }); });
{ double n3_101357 = 1.0;
for (; (n3_101357 < 9.0); (n3_101357 = (n3_101357 + 1.0))) {
{
(void)({ const Value t241067 = gl_101340; ({ const Value t241068[] = {TX(13799), made(SHAPE(2371), {({ const Value t241069 = gl_101340; ({ const Value t241070[] = {Value((4.0 * Jpow(1.7, (n3_101357 - 1.0))))}; invoke(t241069, NM(159), SITE(153491), t241070, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_101357)))})}; invoke(t241067, NM(797), SITE(153492), t241068, uint32_t(2)); }); });
(void)({ const Value t241071 = g_101341; ({ const Value t241072[] = {get(get(gl_101340, NM(1437), SITE(153493)), NM(188), SITE(153494))}; invoke(t241071, NM(3465), SITE(153495), t241072, uint32_t(1)); }); });
(void)({ const Value t241073 = g_101341; ({ const Value t241074[] = {get(g_101341, NM(3466), SITE(153496)), Value(0.0), Value(4.0)}; invoke(t241073, NM(3467), SITE(153497), t241074, uint32_t(3)); }); });
}
} }
(void)({ const Value t241075 = g_101341; ({ const Value t241076[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t241075, NM(3593), SITE(153498), t241076, uint32_t(4)); }); });
(void)({ const Value t241077 = g_101341; ({ const Value t241078[] = {Value(true)}; invoke(t241077, NM(1802), SITE(153499), t241078, uint32_t(1)); }); });
(void)({ const Value t241079 = g_101341; ({ const Value t241080[] = {get(g_101341, NM(3464), SITE(153500))}; invoke(t241079, NM(1951), SITE(153501), t241080, uint32_t(1)); }); });
}
Value pace5_101355 = ({ const Value t241081 = get(get(self, NM(1148), SITE(153502)), NM(204), SITE(153503)); ({ const Value t241082[] = {Value(function(w17168, "", 1, {v_101342}, 2))}; invoke(t241081, NM(53), SITE(153504), t241082, uint32_t(1)); }); });
if (truthy(chase_101350)) {
(void)({ const Value t241083 = pace5_101355; ({ const Value t241084[] = {chase_101350}; invoke(t241083, NM(2), SITE(153505), t241084, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_101355, SITE(153506)))) {
{
(void)({ const Value t241085 = g_101341; ({ const Value t241086[] = {get(g_101341, NM(3464), SITE(153507))}; invoke(t241085, NM(1801), SITE(153508), t241086, uint32_t(1)); }); });
(void)({ const Value t241087 = g_101341; ({ const Value t241088[] = {Value(false)}; invoke(t241087, NM(1802), SITE(153509), t241088, uint32_t(1)); }); });
(void)({ const Value t241089 = g_101341; ({ const Value t241090[] = {get(g_101341, NM(1800), SITE(153510))}; invoke(t241089, NM(1951), SITE(153511), t241090, uint32_t(1)); }); });
(void)({ const Value t241091 = g_101341; ({ const Value t241092[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t241091, NM(3593), SITE(153512), t241092, uint32_t(4)); }); });
for (Walk t241093(pace5_101355); t241093.next();) { Value q2_101359 = t241093.now();
(void)({ const Value t241094 = self; ({ const Value t241095[] = {get(q2_101359, NM(254), SITE(153513)), listed({get(q2_101359, NM(7), SITE(153514)), get(q2_101359, NM(8), SITE(153515)), get(q2_101359, NM(139), SITE(153516))}), get(q2_101359, NM(126), SITE(153517)), get(q2_101359, NM(190), SITE(153518)), get(q2_101359, NM(574), SITE(153519)), listed({Value(0.0), Value(0.0), Value(0.0)}), K2_101352, L5_101353, Value(2.0), get(q2_101359, NM(3333), SITE(153520)), get(q2_101359, NM(143), SITE(153521))}; invoke(t241094, NM(6), SITE(153522), t241095, uint32_t(11)); }); });
}
(void)({ const Value t241096 = g_101341; ({ const Value t241097[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t241096, NM(3593), SITE(153523), t241097, uint32_t(4)); }); });
(void)({ const Value t241098 = g_101341; ({ const Value t241099[] = {Value(true)}; invoke(t241098, NM(1802), SITE(153524), t241099, uint32_t(1)); }); });
(void)({ const Value t241100 = g_101341; ({ const Value t241101[] = {get(g_101341, NM(3464), SITE(153525))}; invoke(t241100, NM(1951), SITE(153526), t241101, uint32_t(1)); }); });
}
}
Value t_101356 = ({ const Value t241102 = gl_101340; invoke(t241102, NM(3605), SITE(153527), nullptr, uint32_t(0)); });
(void)({ const Value t241103 = g_101341; ({ const Value t241104[] = {get(g_101341, NM(1800), SITE(153528))}; invoke(t241103, NM(1951), SITE(153529), t241104, uint32_t(1)); }); });
(void)({ const Value t241105 = gl_101340; ({ const Value t241106[] = {TX(6744), made(SHAPE(2372), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t241107[] = {dir_101349, Value((-0.6)), Value(0.6)}; call(G.clamp4_260, undefined, t241107, uint32_t(3)); }))) * num(f3_101343)) / num(w_101344)))), Value((1.0 - ((num(yh_101346) - (num(gr_101347) * num(f3_101343))) / num(h4_101345))))}), listed({Value(({ double t241108 = (far8_101354 * num(h4_101345)); (t241108 / (num(up6_101348) * num(f3_101343))); })), Value(({ double t241109 = (far8_101354 * num(w_101344)); (t241109 / (8.5 * num(f3_101343))); })), Value(0.3), Value(far8_101354)})})}; invoke(t241105, NM(797), SITE(153530), t241106, uint32_t(2)); }); });
(void)({ const Value t241110 = gl_101340; ({ const Value t241111[] = {t_101356}; invoke(t241110, NM(1090), SITE(153531), t241111, uint32_t(1)); }); });
(void)({ const Value t241112 = gl_101340; ({ const Value t241113[] = {({ Obj* t241114 = object(2); copyInto(t241114, get(gl_101340, NM(1437), SITE(153532))); t241114->put(NM(146), Value(0.0)); Value{t241114}; }), Value(0.0), Value(0.0)}; invoke(t241112, NM(334), SITE(153533), t241113, uint32_t(3)); }); });
(void)({ const Value t241115 = g_101341; ({ const Value t241116[] = {get(get(gl_101340, NM(1437), SITE(153534)), NM(188), SITE(153535))}; invoke(t241115, NM(3465), SITE(153536), t241116, uint32_t(1)); }); });
(void)({ const Value t241117 = g_101341; ({ const Value t241118[] = {get(g_101341, NM(3466), SITE(153537)), Value(0.0), Value(4.0)}; invoke(t241117, NM(3467), SITE(153538), t241118, uint32_t(3)); }); });
(void)({ const Value t241119 = g_101341; ({ const Value t241120[] = {get(g_101341, NM(1800), SITE(153539))}; invoke(t241119, NM(1801), SITE(153540), t241120, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t241121 = g_101341; ({ const Value t241122[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t241121, NM(3593), SITE(153541), t241122, uint32_t(4)); }); });
(void)({ const Value t241123 = g_101341; ({ const Value t241124[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t241123, NM(3538), SITE(153542), t241124, uint32_t(4)); }); });
(void)({ const Value t241125 = g_101341; ({ const Value t241126[] = {get(g_101341, NM(3544), SITE(153543))}; invoke(t241125, NM(199), SITE(153544), t241126, uint32_t(1)); }); });
(void)({ const Value t241127 = g_101341; ({ const Value t241128[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t241127, NM(3593), SITE(153545), t241128, uint32_t(4)); }); });
if (truthy(({ const Value t241129 = hood_101351; !truthy(t241129) ? t241129 : Value(double(i32(num(get(self, NM(146), SITE(153546)))) & i32(1.0))); }))) {
(void)({ const Value t241130 = gl_101340; invoke(t241130, NM(3605), SITE(153547), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t241131 = g_101341; ({ const Value t241132[] = {get(g_101341, NM(3464), SITE(153548))}; invoke(t241131, NM(1801), SITE(153549), t241132, uint32_t(1)); }); });
return undefined;
}
// function 144105
Value w17200(const Call& c) { (void)c;     Value a2_101644 = c[0]; Value b_101645 = c[1]; 
return Value(({ Value t241787 = element(a2_101644, 0.0); (num(t241787) - num(element(b_101645, 0.0))); }));
}
// ease8 146339
Value w17396(const Call& c) { Globals& G = *now_; (void)c;     Value x_102487 = c[0]; Value a2_102488 = c[1]; Value b_102489 = c[2]; 
(void)(x_102487 = ({ const Value t244817[] = {Value(({ double t244818 = (num(x_102487) - num(a2_102488)); (t244818 / (num(b_102489) - num(a2_102488))); }))}; call(G.clamp16_4815, undefined, t244817, uint32_t(1)); }));
return Value(({ double t244820 = ({ Value t244819 = x_102487; (num(t244819) * num(x_102487)); }); (t244820 * (3.0 - (2.0 * num(x_102487)))); }));
}
// waveBoth 147041
Value w17450(const Call& c) { Globals& G = *now_; (void)c;     Value o_102741 = c[0]; Value u_102742 = c[1]; 
(void)({ const Value t245259[] = {o_102741, Value(G.STAND2_4867), Value((-3.0)), Value((-10.0)), TX(1317), TX(1317)}; call(G.pose3_4883, undefined, t245259, uint32_t(6)); });
double s2_102743 = std::sin(((num(u_102742) * G.TAU62_4843) * 1.1));
(void)({ const Value t245260 = o_102741; const Value t245261 = Value(11.0); const Value t245262 = element(t245260, t245261); const Value t245263 = add(t245262, Value((0.14 * s2_102743))); put(t245260, t245261, t245263); t245263; });
(void)({ const Value t245264 = o_102741; const Value t245265 = Value(9.0); const Value t245266 = element(t245264, t245265); const Value t245267 = add(t245266, Value((0.14 * s2_102743))); put(t245264, t245265, t245267); t245267; });
(void)({ const double t245268 = 1.0; put(o_102741, Value(13.0), Value(t245268)); t245268; });
return undefined;
}
// has6 147679
Value w17493(const Call& c) { Globals& G = *now_; (void)c;     Value w_102893 = c[0]; 
return ({ const Value t245672[] = {Value(function(w17494, "", 1, {w_102893}, 2))}; call(G.call2_4903, undefined, t245672, uint32_t(1)); });
}
// piece 148895
Value w17570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103461 = c[0]; Value ox_103462 = c[1]; Value y_103463 = c[2]; Value k_103464 = c[3]; Value o_103465 = c[4]; Value a2_103466 = c[5]; Value b_103467 = c[6]; Value a22_103468 = c[7]; Value b2_103469 = c[8]; Value y02_103470 = c[9]; Value y12_103471 = c[10]; Value h0_103472 = c[11]; Value h1_103473 = c[12]; 
if (((num(b_103467) - num(a2_103466)) < 0.01)) {
return undefined;
}
double sx_103474 = ({ double t247781 = (num(b2_103469) - num(a22_103468)); (t247781 / (num(b_103467) - num(a2_103466))); }); double sh3_103475 = ({ double t247782 = (-(num(h1_103473) - num(h0_103472))); (t247782 / (num(b_103467) - num(a2_103466))); }); Value A3_103476 = add(ox_103462, Value((num(a2_103466) * num(k_103464))));
(void)({ const Value t247783 = x_103461; invoke(t247783, NM(35), SITE(158316), nullptr, uint32_t(0)); });
(void)({ const Value t247784 = x_103461; ({ const Value t247785[] = {Value(sx_103474), Value(sh3_103475), Value(0.0), Value(1.0), Value(({ Value t247786 = add(ox_103462, Value((num(a22_103468) * num(k_103464)))); (num(t247786) - (num(A3_103476) * sx_103474)); })), Value(({ double t247787 = ((-num(h0_103472)) * num(k_103464)); (t247787 - (num(A3_103476) * sh3_103475)); }))}; invoke(t247784, NM(1605), SITE(158317), t247785, uint32_t(6)); }); });
(void)({ const Value t247788 = x_103461; invoke(t247788, NM(180), SITE(158318), nullptr, uint32_t(0)); });
(void)({ const Value t247789 = x_103461; ({ const Value t247790[] = {Value((num(A3_103476) - 0.6)), Value((num(y_103463) - (num(y12_103471) * num(k_103464)))), Value((((num(b_103467) - num(a2_103466)) * num(k_103464)) + 1.2)), Value(({ double t247791 = ((num(y12_103471) - num(y02_103470)) * num(k_103464)); (t247791 + (truthy(y02_103470) ? 0.6 : 6.0)); }))}; invoke(t247789, NM(245), SITE(158319), t247790, uint32_t(4)); }); });
(void)({ const Value t247792 = x_103461; invoke(t247792, NM(317), SITE(158320), nullptr, uint32_t(0)); });
(void)f675(x_103461, get(self, NM(141), SITE(158321)), ox_103462, y_103463, k_103464, o_103465);
(void)({ const Value t247793 = x_103461; invoke(t247793, NM(40), SITE(158322), nullptr, uint32_t(0)); });
return undefined;
}
// hex11 149517
Value w17612(const Call& c) { (void)c;     Value s2_103785 = c[0]; 
Value q2_103786 = ({ const Value t248643 = regex(TX(13723), "i"); ({ const Value t248644[] = {({ const Value t248645 = s2_103785; truthy(t248645) ? t248645 : TX(2); })}; invoke(t248643, NM(260), SITE(159050), t248644, uint32_t(1)); }); });
return (truthy(q2_103786) ? ({ const Value t248646 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t248647[] = {Value(function(w17613, "", 1, {q2_103786}, 2))}; invoke(t248646, NM(16), SITE(159051), t248647, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// constructor 149524
Value w17614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t248652 = ({ Obj* t248651 = object(1); copyInto(t248651, G.REST3_4929); Value{t248651}; }); set(self, NM(254), t248652, SITE(159054)); t248652; });
(void)({ const double t248653 = (-1.0); set(self, NM(153), Value(t248653), SITE(159055)); t248653; });
(void)({ const Value t248654 = TX(2); set(self, NM(57), t248654, SITE(159056)); t248654; });
(void)({ const Value t248655 = null; set(self, NM(548), t248655, SITE(159057)); t248655; });
(void)({ const Value t248657 = ({ const Value t248656[] = {Value(340.0)}; construct(global(NM(549), SITE(159058)), t248656, uint32_t(1)); }); set(self, NM(558), t248657, SITE(159059)); t248657; });
(void)({ const bool t248658 = false; set(self, NM(520), Value(t248658), SITE(159060)); t248658; });
(void)({ const Value t248659 = Value(array()); set(self, NM(3740), t248659, SITE(159061)); t248659; });
(void)({ const double t248660 = 0.0; set(self, NM(1282), Value(t248660), SITE(159062)); t248660; });
(void)({ const double t248661 = 0.0; set(self, NM(741), Value(t248661), SITE(159063)); t248661; });
(void)({ const Value t248662 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(137), t248662, SITE(159064)); t248662; });
return self;
}
// clear 149541
Value w17616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t248670 = global(NM(51), SITE(159073)); ({ const Value t248671[] = {get(self, NM(254), SITE(159074)), G.REST3_4929}; invoke(t248670, NM(470), SITE(159075), t248671, uint32_t(2)); }); });
(void)({ const double t248672 = (-1.0); set(self, NM(153), Value(t248672), SITE(159076)); t248672; });
(void)({ const Value t248673 = TX(2); set(self, NM(57), t248673, SITE(159077)); t248673; });
(void)({ const bool t248674 = false; set(self, NM(520), Value(t248674), SITE(159078)); t248674; });
(void)({ const double t248675 = 0.0; set(get(self, NM(3740), SITE(159079)), NM(55), Value(t248675), SITE(159080)); t248675; });
(void)({ const double t248677 = ({ const double t248676 = 0.0; set(self, NM(741), Value(t248676), SITE(159081)); t248676; }); set(self, NM(1282), Value(t248677), SITE(159082)); t248677; });
(void)({ const Value t248680 = ({ const Value t248679 = ({ const Value t248678 = null; set(self, NM(679), t248678, SITE(159083)); t248678; }); set(self, NM(265), t248679, SITE(159084)); t248679; }); set(self, NM(125), t248680, SITE(159085)); t248680; });
(void)({ const Value t248681 = null; set(self, NM(1402), t248681, SITE(159086)); t248681; });
(void)({ const bool t248684 = ({ const bool t248683 = ({ const bool t248682 = false; set(self, NM(953), Value(t248682), SITE(159087)); t248682; }); set(self, NM(3741), Value(t248683), SITE(159088)); t248683; }); set(self, NM(3742), Value(t248684), SITE(159089)); t248684; });
(void)({ const Value t248685 = ({ 0.0; undefined; }); set(self, NM(209), t248685, SITE(159090)); t248685; });
(void)({ const Value t248686 = null; set(self, NM(1250), t248686, SITE(159091)); t248686; });
return undefined;
}
// look 149814
Value w17630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_103943 = c[0]; Value e_103944 = c[1]; Value t249139 = c[2]; if (t249139.undef()) t249139 = Value(object()); Value q2_103945 = t249139; 
Value p_103946 = get(self, NM(254), SITE(159529)); Value C7_103947 = get(self, NM(160), SITE(159530)); double u_103948 = Jmax(0.0, num(get(self, NM(153), SITE(159531)))); Value o_103949 = ({ const Value t249141 = self; Value t249140 = get(t249141, NM(382), SITE(159532)); if (!truthy(t249140)) { t249140 = Value(object()); set(t249141, NM(382), t249140, SITE(159533)); } t249140; });
(void)({ const Value t249142 = global(NM(51), SITE(159534)); ({ const Value t249143[] = {o_103949, made(SHAPE(2423), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t249142, NM(470), SITE(159535), t249143, uint32_t(2)); }); });
if ((less(get(self, NM(153), SITE(159536)), Value(0.0), 0) && !truthy(get(p_103946, NM(190), SITE(159537))))) {
return null;
}
Value crash2_103950 = ({ const bool t249147 = equal(get(self, NM(57), SITE(159538)), TX(2760)); t249147 ? Value(t249147) : ({ const Value t249146 = get(self, NM(125), SITE(159539)); !truthy(t249146) ? t249146 : ({ const Value t249144 = listed({TX(5258), TX(1435), TX(14115)}); ({ const Value t249145[] = {get(self, NM(57), SITE(159540))}; invoke(t249144, NM(306), SITE(159541), t249145, uint32_t(1)); }); }); }); });
if (equal(eye5_103943, TX(656))) {
{
if (!truthy(crash2_103950)) {
return null;
}
bool k_103968 = equal(get(self, NM(57), SITE(159542)), TX(2760)); Value s2_103969 = ({ const Value t249148[] = {Value(((u_103948 - (k_103968 ? 0.04 : 0.25)) / (k_103968 ? 1.05 : 2.2)))}; call(G.ease11_4923, undefined, t249148, uint32_t(1)); }); Value free4_103970 = ({ const Value t249149 = get(q2_103945, NM(508), SITE(159543)); truthy(t249149) ? t249149 : Value((-1.0)); }); Value deep4_103971 = (k_103968 ? ({ const Value t249150[] = {Value(((num(get(p_103946, NM(394), SITE(159544))) - 0.9) / 2.0))}; call(G.clamp20_4921, undefined, t249150, uint32_t(1)); }) : Value(0.0)); double al_103972 = (({ double t249151 = (num(s2_103969) * (k_103968 ? (64.0 - (26.0 * num(deep4_103971))) : 34.0)); (t249151 * G.D7_4925); }) * num(free4_103970)); Value far8_103973 = ({ const Value t249152[] = {Value((-num(element(e_103944, 2.0)))), Value((k_103968 ? (2.9 + (num(get(C7_103947, NM(59), SITE(159545))) * 0.5)) : (6.2 + (num(get(C7_103947, NM(59), SITE(159546))) * 0.25)))), s2_103969}; call(G.mix14_4922, undefined, t249152, uint32_t(3)); }); Value high4_103974 = ({ const Value t249153[] = {element(e_103944, 1.0), Value((k_103968 ? ({ double t249154 = (1.2 + (num(get(C7_103947, NM(203), SITE(159547))) * 0.55)); (t249154 + (1.0 * num(deep4_103971))); }) : 2.5)), s2_103969}; call(G.mix14_4922, undefined, t249153, uint32_t(3)); }); Value tz_103975 = ({ const Value t249155[] = {Value(0.0), Value((k_103968 ? (num(get(C7_103947, NM(59), SITE(159548))) * 0.2) : 0.0)), s2_103969}; call(G.mix14_4922, undefined, t249155, uint32_t(3)); });
(void)({ const double t249157 = ({ double t249156 = (num(tz_103975) - (std::cos(al_103972) * num(far8_103973))); (t249156 - num(element(e_103944, 2.0))); }); set(o_103949, NM(202), Value(t249157), SITE(159549)); t249157; });
(void)({ const double t249159 = ({ double t249158 = (std::sin(al_103972) * num(far8_103973)); (t249158 + (num(get(p_103946, NM(115), SITE(159550))) * (k_103968 ? 0.5 : 1.0))); }); set(o_103949, NM(158), Value(t249159), SITE(159551)); t249159; });
(void)({ const double t249160 = (num(high4_103974) - num(element(e_103944, 1.0))); set(o_103949, NM(578), Value(t249160), SITE(159552)); t249160; });
double df_103976 = (num(tz_103975) - num(({ Value t249161 = element(e_103944, 2.0); add(t249161, get(o_103949, NM(202), SITE(159553))); }))); double dr_103977 = ({ Value t249162 = get(p_103946, NM(115), SITE(159554)); (num(t249162) - num(get(o_103949, NM(158), SITE(159555)))); });
(void)({ const double t249163 = (num(s2_103969) * std::atan2(dr_103977, Jmax(0.5, df_103976))); set(o_103949, NM(805), Value(t249163), SITE(159556)); t249163; });
(void)({ const double t249165 = (({ double t249164 = (-num(s2_103969)); (t249164 * std::atan2((num(high4_103974) - (num(get(C7_103947, NM(203), SITE(159557))) * 0.45)), Jhypot(df_103976, dr_103977))); }) * 0.62); set(o_103949, NM(190), Value(t249165), SITE(159558)); t249165; });
return o_103949;
}
}
Value a2_103951 = get(p_103946, NM(805), SITE(159559)); double ca_103952 = std::cos(num(a2_103951)); double sa_103953 = std::sin(num(a2_103951)); double cp_103954 = std::cos(num(get(p_103946, NM(190), SITE(159560)))); double sp_103955 = std::sin(num(get(p_103946, NM(190), SITE(159561)))); double cr_103956 = std::cos(num(get(p_103946, NM(574), SITE(159562)))); double sr_103957 = std::sin(num(get(p_103946, NM(574), SITE(159563))));
const Value t249166 = listOf(e_103944); Value x_103958 = element(t249166, 0.0); Value y_103959 = element(t249166, 1.0); Value z_103960 = element(t249166, 2.0); double head6_103961 = 0.0; double hp_103962 = 0.0; double hy2_103963 = 0.0;
if (truthy(({ const Value t249167 = crash2_103950; !truthy(t249167) ? t249167 : Value(equal(eye5_103943, TX(13783))); }))) {
{
double T6_103978 = (truthy(get(self, NM(679), SITE(159566))) ? Jmax(0.09, (num(get(get(self, NM(679), SITE(159564)), NM(571), SITE(159565))) * 1.15)) : 0.12); double h4_103979 = Jmin(1.0, num(get(self, NM(421), SITE(159567)))); double w_103980 = (u_103948 - T6_103978);
(void)(head6_103961 = ((u_103948 < T6_103978) ? std::sin((((u_103948 / T6_103978) * M_PI) / 2.0)) : (std::exp(((-w_103980) * 5.5)) * std::cos((w_103980 * 7.5)))));
if (!truthy(get(self, NM(679), SITE(159568)))) {
(void)(head6_103961 = (head6_103961 * 0.25));
}
(void)(hp_103962 = (((-head6_103961) * 0.3) * h4_103979));
(void)(hy2_103963 = ((({ double t249168 = head6_103961; (t249168 * num(element(get(self, NM(137), SITE(159569)), 2.0))); }) * 0.1) * h4_103979));
(void)(head6_103961 = (head6_103961 * (0.24 * std::sqrt(h4_103979))));
(void)(z_103960 = ({ Value t249169 = z_103960; add(t249169, Value(head6_103961)); }));
(void)(y_103959 = Value(({ Value t249170 = y_103959; (num(t249170) - (std::fabs(head6_103961) * 0.25)); })));
}
}
double X_103964 = ({ double t249171 = (num(x_103958) * cr_103956); (t249171 - (num(y_103959) * sr_103957)); }); double Y_103965 = ({ double t249172 = (num(x_103958) * sr_103957); (t249172 + (num(y_103959) * cr_103956)); }); double F7_103966 = ((num(z_103960) * cp_103954) - (Y_103965 * sp_103955)); double U2_103967 = ((num(z_103960) * sp_103955) + (Y_103965 * cp_103954));
(void)({ const double t249173 = (((F7_103966 * ca_103952) - (X_103964 * sa_103953)) - num(element(e_103944, 2.0))); set(o_103949, NM(202), Value(t249173), SITE(159570)); t249173; });
(void)({ const double t249175 = ({ Value t249174 = add(Value(((F7_103966 * sa_103953) + (X_103964 * ca_103952))), get(p_103946, NM(115), SITE(159571))); (num(t249174) - num(element(e_103944, 0.0))); }); set(o_103949, NM(158), Value(t249175), SITE(159572)); t249175; });
(void)({ const double t249177 = ({ Value t249176 = add(Value(U2_103967), get(p_103946, NM(614), SITE(159573))); (num(t249176) - num(element(e_103944, 1.0))); }); set(o_103949, NM(578), Value(t249177), SITE(159574)); t249177; });
(void)({ const Value t249178 = add(a2_103951, Value(hy2_103963)); set(o_103949, NM(805), t249178, SITE(159575)); t249178; });
(void)({ const Value t249181 = ({ const Value t249179[] = {({ Value t249180 = get(p_103946, NM(190), SITE(159576)); add(t249180, Value(hp_103962)); }), Value((-1.15)), Value(1.15)}; call(G.clamp20_4921, undefined, t249179, uint32_t(3)); }); set(o_103949, NM(190), t249181, SITE(159577)); t249181; });
(void)({ const Value t249183 = ({ const Value t249182[] = {get(p_103946, NM(574), SITE(159578)), Value((-0.5)), Value(0.5)}; call(G.clamp20_4921, undefined, t249182, uint32_t(3)); }); set(o_103949, NM(574), t249183, SITE(159579)); t249183; });
if ((equal(eye5_103943, TX(1882)) && equal(get(self, NM(57), SITE(159580)), TX(2760)))) {
{
(void)({ const Value t249184 = o_103949; const Value t249186 = get(t249184, NM(578), SITE(159581)); const Value t249187 = add(t249186, Value((0.15 * num(get(p_103946, NM(1958), SITE(159582)))))); set(t249184, NM(578), t249187, SITE(159583)); t249187; });
(void)({ const Value t249188 = o_103949; const Value t249190 = get(t249188, NM(190), SITE(159584)); const double t249191 = (num(t249190) - (0.03 * num(get(p_103946, NM(1958), SITE(159585))))); set(t249188, NM(190), Value(t249191), SITE(159586)); t249191; });
}
}
(void)({ const Value t249193 = made(SHAPE(2424), {Value((-hy2_103963)), Value((-hp_103962)), Value(head6_103961), Value((truthy(crash2_103950) ? ((({ double t249192 = (num(element(get(self, NM(137), SITE(159587)), 3.0)) * 1.5); (t249192 * Jmin(1.0, num(get(self, NM(421), SITE(159588))))); }) * (1.0 - std::exp(((-u_103948) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_103948) * 3.0))))) : 0.0))}); set(o_103949, NM(1560), t249193, SITE(159589)); t249193; });
return o_103949;
}
// draw 150340
Value w17672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104252 = c[0]; Value box11_104253 = c[1]; Value st6_104254 = c[2]; Value q2_104255 = c[3]; Value flat12_104256 = c[4]; 
Value on13_104257 = ({ const bool t249755 = less(get(self, NM(164), SITE(160092)), Value(1.0), 3); !t249755 ? Value(t249755) : ({ const Value t249754 = self; invoke(t249754, NM(1518), SITE(160093), nullptr, uint32_t(0)); }); }); Value r_104258 = (truthy(on13_104257) ? ({ const Value t249756 = self; ({ const Value t249757[] = {x_104252, box11_104253, st6_104254, q2_104255}; invoke(t249756, NM(442), SITE(160094), t249757, uint32_t(4)); }); }) : null);
(void)({ const bool t249758 = !!truthy(r_104258); set(self, NM(745), Value(t249758), SITE(160095)); t249758; });
if (truthy(r_104258)) {
return r_104258;
}
Value f3_104259 = call(flat12_104256, undefined, nullptr, uint32_t(0));
if (!truthy(on13_104257)) {
(void)({ const Value t249759 = self; ({ const Value t249760[] = {x_104252, box11_104253, st6_104254, q2_104255}; invoke(t249759, NM(442), SITE(160096), t249760, uint32_t(4)); }); });
}
return f3_104259;
}
// constructor 151506
Value w17795(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_104773 = c[0]; Value app_104774 = c[1]; 
(void)({ const Value t251525 = el2_104773; set(self, NM(350), t251525, SITE(161878)); t251525; });
(void)({ const Value t251526 = app_104774; set(self, NM(3778), t251526, SITE(161879)); t251526; });
(void)({ const Value t251527 = TX(14182); set(el2_104773, NM(83), t251527, SITE(161880)); t251527; });
(void)({ const Value t251528 = get(el2_104773, NM(3796), SITE(161881)); set(self, NM(75), t251528, SITE(161882)); t251528; });
(void)({ const Value t251529 = get(el2_104773, NM(2538), SITE(161883)); set(self, NM(113), t251529, SITE(161884)); t251529; });
(void)({ Value t251531 = get(self, NM(75), SITE(161885)); ({ const Value t251530 = Value(function(w17796, "", 1, {app_104774, self}, 2)); set(t251531, NM(3797), t251530, SITE(161886)); t251530; }); });
(void)({ const Value t251532 = self; invoke(t251532, NM(3798), SITE(161887), nullptr, uint32_t(0)); });
return self;
}
// at18 151554
Value w17800(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t251579 = get(self, NM(113), SITE(161961)); ({ const Value t251580[] = {TX(14187)}; invoke(t251579, NM(2542), SITE(161962), t251580, uint32_t(1)); }); });
}
// function 151650
Value w17815(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_104828 = c.fn->held_()[0]; const Value i_104826 = c.fn->held_()[1];  Value g_104840 = c[0]; 
return ({ Value t251788 = (truthy(get(g_104840, NM(616), SITE(162156))) ? glue({TX(14251), get(g_104840, NM(616), SITE(162155)), TX(14252)}) : TX(2)); add(t251788, ({ const Value t251786 = ({ const Value t251784 = get(g_104840, NM(1503), SITE(162157)); ({ const Value t251785[] = {Value(function(w17816, "", 1, {best2_104828, i_104826, self}, 2))}; invoke(t251784, NM(16), SITE(162158), t251785, uint32_t(1)); }); }); ({ const Value t251787[] = {TX(2)}; invoke(t251786, NM(17), SITE(162159), t251787, uint32_t(1)); }); })); });
}
// set8 151658
Value f17818(Value k_104844, Value name_104845, double lo_104846, Value hi_104847, double st6_104848, Value note2_104849, Value open11_104835) { 
return glue({TX(14261), name_104845, TX(14262), k_104844, TX(14263), k_104844, TX(14264), Value(lo_104846), TX(14265), hi_104847, TX(14266), Value(st6_104848), TX(14267), (equal(k_104844, TX(41)) ? TX(2) : (truthy(open11_104835) ? TX(2) : TX(5104))), TX(14268), note2_104849, TX(14269)});
}
// function 153176
Value w17980(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_105315 = c.fn->held_()[0];  Value x_105318 = c[0]; 
if (!truthy(x_105318)) {
(void)({ const Value t253613 = get(self, NM(3175), SITE(164047)); ({ const Value t253614[] = {id_105315}; invoke(t253613, NM(537), SITE(164048), t253614, uint32_t(1)); }); });
}
return x_105318;
}
// hours 153441
Value w18008(const Call& c) { Globals& G = *now_; (void)c;     Value e_105413 = c[0]; Value a2_105414 = c[1]; Value b_105415 = c[2]; Value t253986 = c[3]; if (t253986.undef()) t253986 = Value(0.25); Value f3_105416 = t253986; 
return Value(({ Value t253989 = ({ const Value t253987[] = {get(e_105413, NM(133), SITE(164426)), Value((num(a2_105414) - num(f3_105416))), a2_105414}; call(G.up3_5052, undefined, t253987, uint32_t(3)); }); (num(t253989) * (1.0 - num(({ const Value t253988[] = {get(e_105413, NM(133), SITE(164427)), b_105415, add(b_105415, f3_105416)}; call(G.up3_5052, undefined, t253988, uint32_t(3)); })))); }));
}
// function 153504
Value w18065(const Call& c) { Globals& G = *now_; (void)c;     Value e_105475 = c[0]; 
return Value(({ double t254447 = ({ double t254446 = ({ double t254443 = ({ Value t254441 = ({ const Value t254438 = e_105475; ({ const Value t254439[] = {TX(61), TX(2185)}; invoke(t254438, NM(54), SITE(164656), t254439, uint32_t(2)); }); }); (num(t254441) * (truthy(({ const Value t254440[] = {e_105475, TX(2193), TX(63), TX(14453)}; call(G.at15_5054, undefined, t254440, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t254443 * num(({ Value t254442 = get(e_105475, NM(352), SITE(164657)); add(t254442, Value((0.5 * num(get(e_105475, NM(732), SITE(164658)))))); }))); }); (t254446 * num(({ const Value t254444 = e_105475; ({ const Value t254445[] = {Value(60.0), Value(270.0)}; invoke(t254444, NM(438), SITE(164659), t254445, uint32_t(2)); }); }))); }); (t254447 * (truthy(get(e_105475, NM(1404), SITE(164660))) ? 1.5 : 0.5)); }));
}
// function 153772
Value w18266(const Call& c) { (void)c;     Value e_105684 = c[0]; 
return Value(({ double t255716 = ({ double t255715 = ({ Value t255712 = ({ const Value t255708 = e_105684; ({ const Value t255709[] = {TX(243), TX(666), TX(14439)}; invoke(t255708, NM(54), SITE(165249), t255709, uint32_t(3)); }); }); (num(t255712) * num(({ const Value t255710 = e_105684; ({ const Value t255711[] = {Value(3.0), Value(8.0)}; invoke(t255710, NM(405), SITE(165250), t255711, uint32_t(2)); }); }))); }); (t255715 * num(({ const Value t255713 = e_105684; ({ const Value t255714[] = {Value(65.0), Value(310.0)}; invoke(t255713, NM(438), SITE(165251), t255714, uint32_t(2)); }); }))); }); (t255716 * (truthy(get(e_105684, NM(3951), SITE(165252))) ? 0.05 : 0.4)); }));
}
// function 153802
Value w18293(const Call& c) { (void)c;     Value e_105711 = c[0]; 
return Value((({ Value t255904 = ({ const Value t255900 = e_105711; ({ const Value t255901[] = {TX(237)}; invoke(t255900, NM(54), SITE(165354), t255901, uint32_t(1)); }); }); (num(t255904) * num(({ const Value t255902 = e_105711; ({ const Value t255903[] = {Value((-5.0)), Value(0.0)}; invoke(t255902, NM(405), SITE(165355), t255903, uint32_t(2)); }); }))); }) * 1.2));
}
// function 153828
Value w18318(const Call& c) { (void)c;     Value e_105736 = c[0]; 
return Value(({ double t256044 = ({ double t256041 = (truthy(get(e_105736, NM(1404), SITE(165437))) ? 1.6 : 0.15); (t256041 * num(({ Value t256040 = ({ Value t256039 = get(e_105736, NM(352), SITE(165438)); add(t256039, get(e_105736, NM(732), SITE(165439))); }); add(t256040, Value((0.3 * num(get(e_105736, NM(293), SITE(165440)))))); }))); }); (t256044 * num(({ const Value t256042 = e_105736; ({ const Value t256043[] = {TX(3617), TX(218), TX(61), TX(66)}; invoke(t256042, NM(54), SITE(165441), t256043, uint32_t(4)); }); }))); }));
}
// function 154124
Value w18408(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_105897 = c.fn->held_()[0];  Value i_105910 = c[0]; 
return Value(({ double t256977 = ({ double t256976 = ({ Value t256975 = get(i_105910, NM(78), SITE(166122)); (num(t256975) - num(get(self, NM(1864), SITE(166123)))); }); Jhypot(t256976, num(get(i_105910, NM(139), SITE(166124)))); }); (t256977 < (num(b_105897) * 1.6)); }));
}
// names 155933
Value w18607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((equal(get(get(self, NM(200), SITE(168797)), NM(731), SITE(168798)), Value(1.0)) || !truthy(lengthOf(get(self, NM(1148), SITE(168799)), SITE(168800))))) {
return listed({TX(1913)});
}
if (!truthy(get(self, NM(4040), SITE(168801)))) {
{
double n3_106709 = ({ Value t259745 = ({ const Value t259742 = self; invoke(t259742, NM(1347), SITE(168802), nullptr, uint32_t(0)); }); (num(t259745) * num(({ const Value t259743 = get(self, NM(1148), SITE(168803)); ({ const Value t259744[] = {Value(function(w18608, "", 2, {}, 2)), Value(0.0)}; invoke(t259743, NM(429), SITE(168804), t259744, uint32_t(2)); }); }))); }); double k_106710 = 0.0;
while ((({ double t259746 = k_106710; (t259746 < (num(lengthOf(get(self, NM(1148), SITE(168805)), SITE(168806))) - 1.0)); }) && ((n3_106709 = ({ double t259748 = n3_106709; (t259748 - num(element(({ Value t259747 = get(self, NM(1148), SITE(168807)); element(t259747, k_106710); }), 1.0))); })) > 0.0))) {
(k_106710 = (k_106710 + 1.0));
}
(void)({ const Value t259750 = element(({ Value t259749 = get(self, NM(1148), SITE(168808)); element(t259749, k_106710); }), 0.0); set(self, NM(4040), t259750, SITE(168809)); t259750; });
}
}
return listed({TX(1913), get(self, NM(4040), SITE(168810))});
}
// on13 156013
Value w18623(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn7_106744 = c.fn->held_()[0];   
return Value(equal(turn7_106744, get(self, NM(391), SITE(168947))));
}
// function 156202
Value w18682(const Call& c) { (void)c;     Value c2_106913 = c[0]; 
return get(c2_106913, NM(50), SITE(169238));
}
// function 157785
Value w18827(const Call& c) { (void)c;   const Value q2_107612 = c.fn->held_()[0]; const double e_107616 = num(c.fn->held_()[1]);  Value v_107620 = c[0]; Value i_107621 = c[1]; 
return Value(Jmin(255.0, num(add(v_107620, Value(({ double t262573 = (({ Value t262572 = element(q2_107612, i_107621); (num(t262572) * num(element(listed({Value(1.0), Value(0.93), Value(0.8)}), i_107621))); }) * e_107616); (t262573 * (1.0 - ((num(v_107620) / 255.0) * 0.75))); }))))));
}
// to2 159254
double f18980(Value x_108443, Value goes2_108438) { Globals& G = *now_; 
return (truthy(goes2_108438) ? ({ Value t264369 = ({ const Value t264368[] = {x_108443}; call(G.slip_829, undefined, t264368, uint32_t(1)); }); (num(t264369) * num(get(G.STOP_824, NM(742), SITE(172722)))); }) : 0.0);
}
// constructor 159345
Value w18989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t264414 = self; invoke(t264414, NM(199), SITE(172760), nullptr, uint32_t(0)); });
return self;
}
// clamp28 159828
Value w19022(const Call& c) { (void)c;     Value x_108663 = c[0]; Value t265104 = c[1]; if (t265104.undef()) t265104 = Value(0.0); Value a2_108664 = t265104; Value t265105 = c[2]; if (t265105.undef()) t265105 = Value(1.0); Value b_108665 = t265105; 
return (less(x_108663, a2_108664, 0) ? a2_108664 : (less(x_108663, b_108665, 1) ? b_108665 : x_108663));
}
// constructor 159831
Value w19023(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t265106 = self; invoke(t265106, NM(1354), SITE(173443), nullptr, uint32_t(0)); });
return self;
}
// function 161629
Value w19195(const Call& c) { (void)c;   Box* L5_109440 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* k_109448 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q3_109449 = c[0]; Value i2_109450 = c[1]; 
if (({ Value t268148 = element(q3_109449, 2.0); less(t268148, element(({ Value t268147 = L5_109440->v; element(t268147, k_109448->v); }), 2.0), 3); })) {
(void)(k_109448->v = i2_109450);
}
return undefined;
}
// tint 162062
Value w19230(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109613 = c[0]; Value y_109614 = c[1]; Value out10_109615 = c[2]; 
double k_109616 = ({ Value t268439 = get(c2_109613, NM(203), SITE(177184)); (num(t268439) / num(get(self, NM(221), SITE(177185)))); }); double m3_109617 = ({ Value t268440 = get(c2_109613, NM(188), SITE(177186)); (num(t268440) / num(get(self, NM(570), SITE(177187)))); }); Value S37_109618 = get(c2_109613, NM(1165), SITE(177188)); Value px3_109619 = get(c2_109613, NM(1934), SITE(177189)); double W9_109620 = (std::ceil((num(get(self, NM(4), SITE(177190))) * k_109616)) - 1.0); double L5_109621 = (std::ceil((num(get(self, NM(203), SITE(177191))) * m3_109617)) - 1.0);
if (((k_109616 == 1.0) && (m3_109617 == 1.0))) {
{
{ double x_109626 = 0.0;
for (; ({ double t268442 = x_109626; less(Value(t268442), get(self, NM(4), SITE(177192)), 0); }); (x_109626 = (x_109626 + 1.0))) {
(void)({ double t268445 = x_109626; ({ const double t268444 = (num(element(px3_109619, ({ double t268443 = (num(y_109614) * num(S37_109618)); (t268443 + x_109626); }))) * 16.0); put(out10_109615, Value(t268445), Value(t268444)); t268444; }); });
} }
return undefined;
}
}
double Y_109622 = double(i32((num(y_109614) * m3_109617)) | i32(0.0)); double Y2_109623 = ((m3_109617 == 1.0) ? Y_109622 : Jmax(0.0, Jmin(L5_109621, (truthy(double(i32(num(y_109614)) & i32(1.0))) ? (Y_109622 + 1.0) : (Y_109622 - 1.0))))); double a2_109624 = (Y_109622 * num(S37_109618)); double b_109625 = (Y2_109623 * num(S37_109618));
{ double x_109627 = 0.0;
for (; ({ double t268447 = x_109627; less(Value(t268447), get(self, NM(4), SITE(177193)), 0); }); (x_109627 = (x_109627 + 1.0))) {
{
double X_109628 = double(i32((x_109627 * k_109616)) | i32(0.0)); double X2_109629 = ((k_109616 == 1.0) ? X_109628 : Jmax(0.0, Jmin(W9_109620, (truthy(double(i32(x_109627) & i32(1.0))) ? (X_109628 + 1.0) : (X_109628 - 1.0)))));
(void)({ double t268452 = x_109627; ({ const Value t268451 = ({ double t268450 = ({ double t268449 = ({ double t268448 = (9.0 * num(element(px3_109619, (a2_109624 + X_109628)))); (t268448 + (3.0 * num(element(px3_109619, (a2_109624 + X2_109629))))); }); (t268449 + (3.0 * num(element(px3_109619, (b_109625 + X_109628))))); }); add(Value(t268450), element(px3_109619, (b_109625 + X2_109629))); }); put(out10_109615, Value(t268452), t268451); t268451; }); });
}
} }
return undefined;
}
// carOf 163570
Value w19362(const Call& c) { Globals& G = *now_; (void)c;     Value i_110117 = c[0]; 
return ({ const Value t269827 = G.CARS5_5347; ({ const Value t269828[] = {Value(function(w19363, "", 1, {i_110117}, 2))}; invoke(t269827, NM(381), SITE(178355), t269828, uint32_t(1)); }); });
}
// act 165180
Value w19444(const Call& c) { (void)c;     Value x_110614 = c[0]; Value k_110615 = c[1]; 
(void)({ Value t271158 = get(x_110614, NM(202), SITE(179853)); ({ const double t271157 = (equal(k_110615, TX(14929)) ? 1.0 : 0.0); set(t271158, NM(803), Value(t271157), SITE(179854)); t271157; }); });
return undefined;
}
// ask 165447
Value w19522(const Call& c) { Globals& G = *now_; (void)c;     Value x_110685 = c[0]; 
return listed({TX(15248), ({ Arr* t271193 = array(3); spread(t271193, (truthy(({ const Value t271195[] = {x_110685}; call(G.know_5412, undefined, t271195, uint32_t(1)); })) ? listed({listed({TX(3194), TX(15249), glue({({ const Value t271194[] = {G.FOOT4_5406}; call(G.cap2_5408, undefined, t271194, uint32_t(1)); }), TX(15250)})})}) : Value(array()))); t271193->push(listed({TX(3298), TX(15251), TX(15252)})); t271193->push(listed({TX(15126), TX(15253), TX(15254)})); Value{t271193}; })});
}
// function 166048
Value w19708(const Call& c) { (void)c;     Value x_110865 = c[0]; 
return Value(less(get(x_110865, NM(2170), SITE(180205)), Value(3.0), 1));
}
// kindOf7 166648
Value w19753(const Call& c) { Globals& G = *now_; (void)c;     Value i_110945 = c[0]; 
return ({ const Value t271418 = ({ Value t271416; t271416 = ({ const Value t271417 = element(G.CARS6_5463, i_110945); if (t271417.none()) goto L271415; get(t271417, NM(57), SITE(180255)); }); L271415: t271416; }); truthy(t271418) ? t271418 : TX(2649); });
}
// labour 167041
Value w19850(const Call& c) { (void)c;     Value car3_111129 = c[0]; 
return Value((less(({ const Value t271755 = get(car3_111129, NM(2145), SITE(180482)); truthy(t271755) ? t271755 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t271754 = get(car3_111129, NM(2145), SITE(180481)); truthy(t271754) ? t271754 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// ok 167496
Value w19987(const Call& c) { (void)c;      
return Value(true);
}
// finance 167727
Value w20020(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111345 = c[0]; Value id_111346 = c[1]; 
(void)({ const Value t272255[] = {s2_111345}; call(G.free2_5640, undefined, t272255, uint32_t(1)); });
Value l_111347 = ({ const Value t272256 = get(s2_111345, NM(1274), SITE(180876)); ({ const Value t272257[] = {Value(function(w20021, "", 1, {id_111346}, 2))}; invoke(t272256, NM(381), SITE(180877), t272257, uint32_t(1)); }); });
(void)({ const Value t272258[] = {l_111347, TX(15997)}; call(G.need2_5639, undefined, t272258, uint32_t(2)); });
(void)({ const Value t272259[] = {Value((((less(get(l_111347, NM(556), SITE(180878)), Value(12000.0), 3) && less(get(s2_111345, NM(65), SITE(180879)), Value(40.0), 3)) && !truthy(get(s2_111345, NM(2134), SITE(180880)))) && !({ Value t272261 = get(get(s2_111345, NM(2102), SITE(180881)), NM(4219), SITE(180882)); less(t272261, ({ const Value t272260[] = {s2_111345}; call(G.stamp2_5566, undefined, t272260, uint32_t(1)); }), 1); }))), TX(16030)}; call(G.need2_5639, undefined, t272259, uint32_t(2)); });
(void)({ const Value t272262[] = {Value(less(lengthOf(get(s2_111345, NM(1503), SITE(180883)), SITE(180884)), Value(4.0), 0)), TX(16005)}; call(G.need2_5639, undefined, t272262, uint32_t(2)); });
Value down5_111348 = ({ const Value t272263[] = {Value((num(get(l_111347, NM(556), SITE(180885))) * 0.35))}; call(G.round52_5453, undefined, t272263, uint32_t(1)); }); double rest5_111349 = (num(get(l_111347, NM(556), SITE(180886))) - num(down5_111348));
(void)({ const Value t272264[] = {s2_111345, down5_111348}; call(G.cash_5642, undefined, t272264, uint32_t(2)); });
(void)({ const Value t272265 = made(SHAPE(2742), {Value(Jround((rest5_111349 * 1.12))), Value(rest5_111349), Value(Jround((rest5_111349 * 0.006))), get(get(l_111347, NM(1099), SITE(180887)), NM(50), SITE(180888))}); set(s2_111345, NM(2134), t272265, SITE(180889)); t272265; });
(void)f5589(s2_111345, Value(rest5_111349), TX(3316));
(void)({ const Value t272266 = G.A2_5643; ({ const Value t272267[] = {s2_111345, id_111346}; invoke(t272266, NM(2290), SITE(180890), t272267, uint32_t(2)); }); });
(void)({ const Value t272268[] = {s2_111345, glue({({ const Value t272269[] = {Value(rest5_111349)}; call(G.money_5452, undefined, t272269, uint32_t(1)); }), TX(16031), ({ const Value t272270[] = {get(get(s2_111345, NM(2134), SITE(180891)), NM(2079), SITE(180892))}; call(G.money_5452, undefined, t272270, uint32_t(1)); }), TX(16032)})}; call(G.note_5529, undefined, t272268, uint32_t(2)); });
return undefined;
}
// base9 169559
Value w20170(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111726 = c[0]; 
return ({ Arr* t273536 = array(3); t273536->push(listed({TX(3929), ({ const Value t273537[] = {get(s2_111726, NM(2064), SITE(181917))}; call(G.money_5452, undefined, t273537, uint32_t(1)); })})); t273536->push(listed({TX(3087), Value(toStr(get(s2_111726, NM(2132), SITE(181918))))})); spread(t273536, (truthy(get(s2_111726, NM(2134), SITE(181921))) ? listed({listed({TX(16273), ({ const Value t273538[] = {get(get(s2_111726, NM(2134), SITE(181919)), NM(12), SITE(181920))}; call(G.money_5452, undefined, t273538, uint32_t(1)); })})}) : Value(array()))); Value{t273536}; });
}
// function 169571
Value w20177(const Call& c) { (void)c;   const Value s2_111737 = c.fn->held_()[0];  Value k_111743 = c[0]; 
return made(SHAPE(2212), {k_111743, f5686(s2_111737, k_111743)});
}
// function 169582
Value w20188(const Call& c) { Globals& G = *now_; (void)c;     Value c2_111760 = c[0]; 
return ({ const Value t273705[] = {glue({TX(16302), ({ const Value t273706[] = {get(c2_111760, NM(141), SITE(182107))}; call(G.the_5473, undefined, t273706, uint32_t(1)); })}), listed({TX(3102), get(c2_111760, NM(50), SITE(182108))}), made(SHAPE(2760), {glue({get(get(c2_111760, NM(2092), SITE(182109)), NM(12), SITE(182110)), TX(3185), (less(get(get(c2_111760, NM(2092), SITE(182111)), NM(12), SITE(182112)), Value(1.0), 1) ? TX(387) : TX(2)), TX(3100)}), Value(1.0)})}; call(G.ch_5709, undefined, t273705, uint32_t(3)); });
}
// pits 169617
Value w20199(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111791 = c[0]; 
Value e_111792 = get(s2_111791, NM(2200), SITE(182286)); Value c2_111793 = ({ const Value t273839[] = {s2_111791}; call(G.carOf2_5663, undefined, t273839, uint32_t(1)); }); Value g_111794 = Value(array()); Value l_111795 = ({ const Value t273840[] = {({ const Value t273841 = c2_111793; truthy(t273841) ? t273841 : made(SHAPE(953), {Value(array())}); }), get(e_111792, NM(1431), SITE(182287)), ({ const Value t273842[] = {e_111792}; call(G.groundOf_5553, undefined, t273842, uint32_t(1)); })}; call(G.lastRuns_5559, undefined, t273840, uint32_t(3)); }); Value facts_111796 = listed({listed({(truthy(get(e_111792, NM(1130), SITE(182288))) ? TX(16357) : TX(16358)), (truthy(get(e_111792, NM(1130), SITE(182294))) ? glue({Value(Jmax(1.0, num(get(e_111792, NM(15), SITE(182289))))), TX(2905), get(e_111792, NM(1130), SITE(182290))}) : (equal(get(e_111792, NM(57), SITE(182293)), TX(3515)) ? glue({get(e_111792, NM(636), SITE(182291)), TX(16359)}) : glue({get(e_111792, NM(2289), SITE(182292)), TX(16359)})))}), listed({TX(3929), ({ const Value t273843[] = {get(s2_111791, NM(2064), SITE(182295))}; call(G.money_5452, undefined, t273843, uint32_t(1)); })})});
if (truthy(c2_111793)) {
(void)({ const Value t273844 = facts_111796; ({ const Value t273845[] = {listed({TX(2786), ({ const Value t273846[] = {get(c2_111793, NM(1968), SITE(182296))}; call(G.cond_5708, undefined, t273846, uint32_t(1)); })}), listed({TX(2819), add(Value(Jround(num(get(get(c2_111793, NM(1422), SITE(182297)), NM(12), SITE(182298))))), TX(5074))})}; invoke(t273844, NM(2), SITE(182299), t273845, uint32_t(2)); }); });
}
if (equal(get(e_111792, NM(1865), SITE(182300)), TX(3269))) {
return made(SHAPE(2772), {TX(3601), TX(16360), ({ const Value t273850 = glue({get(e_111792, NM(2324), SITE(182301)), TX(235), ({ const Value t273848 = ({ const Value t273847 = get(e_111792, NM(1839), SITE(182302)); truthy(t273847) ? t273847 : Value(array()); }); ({ const Value t273849[] = {TX(235)}; invoke(t273848, NM(17), SITE(182303), t273849, uint32_t(1)); }); })}); invoke(t273850, NM(652), SITE(182304), nullptr, uint32_t(0)); }), ({ Arr* t273851 = array(2); spread(t273851, ({ const Value t273852[] = {e_111792}; call(G.ran2_5706, undefined, t273852, uint32_t(1)); })); spread(t273851, facts_111796); Value{t273851}; }), listed({made(SHAPE(814), {TX(2), listed({({ const Value t273853[] = {TX(16361), listed({TX(5166)}), made(SHAPE(2773), {Value(true), ({ const Value t273854[] = {s2_111791, e_111792}; call(G.roundPay_5687, undefined, t273854, uint32_t(2)); })})}; call(G.ch_5709, undefined, t273853, uint32_t(3)); }), ({ const Value t273855[] = {TX(16362), listed({TX(3298)}), ({ Obj* t273856 = object(2); copyInto(t273856, ({ const Value t273857[] = {s2_111791}; call(G.homeSum_5686, undefined, t273857, uint32_t(1)); })); t273856->put(NM(516), TX(16363)); Value{t273856}; })}; call(G.ch_5709, undefined, t273855, uint32_t(3)); })})})})});
}
if ((equal(get(e_111792, NM(1865), SITE(182305)), TX(3268)) || equal(get(e_111792, NM(1865), SITE(182306)), TX(2864)))) {
return made(SHAPE(2772), {TX(3601), (truthy(get(e_111792, NM(2211), SITE(182312))) ? (equal(get(e_111792, NM(57), SITE(182307)), TX(3515)) ? TX(16364) : TX(16365)) : (equal(get(e_111792, NM(57), SITE(182311)), TX(3515)) ? TX(16366) : (equal(get(e_111792, NM(1865), SITE(182310)), TX(2864)) ? TX(16367) : (truthy(({ const Value t273858 = listed({TX(3518), TX(670)}); ({ const Value t273859[] = {get(e_111792, NM(57), SITE(182308))}; invoke(t273858, NM(306), SITE(182309), t273859, uint32_t(1)); }); })) ? TX(16368) : TX(2885))))), ({ const Value t273864 = glue({({ const Value t273860 = get(e_111792, NM(2324), SITE(182313)); truthy(t273860) ? t273860 : TX(2); }), TX(235), ({ const Value t273862 = ({ const Value t273861 = get(e_111792, NM(1839), SITE(182314)); truthy(t273861) ? t273861 : Value(array()); }); ({ const Value t273863[] = {TX(235)}; invoke(t273862, NM(17), SITE(182315), t273863, uint32_t(1)); }); })}); invoke(t273864, NM(652), SITE(182316), nullptr, uint32_t(0)); }), ({ Arr* t273865 = array(2); spread(t273865, ({ const Value t273866[] = {e_111792}; call(G.ran2_5706, undefined, t273866, uint32_t(1)); })); spread(t273865, facts_111796); Value{t273865}; }), listed({made(SHAPE(814), {TX(2), ({ Arr* t273867 = array(2); spread(t273867, (truthy(get(e_111792, NM(2325), SITE(182320))) ? listed({({ const Value t273868[] = {TX(16369), listed({TX(16370)}), made(SHAPE(2774), {get(e_111792, NM(2290), SITE(182317)), Value(({ Value t273869 = get(s2_111791, NM(2064), SITE(182318)); less(t273869, get(e_111792, NM(2290), SITE(182319)), 3); })), TX(16371)})}; call(G.ch_5709, undefined, t273868, uint32_t(3)); })}) : Value(array()))); t273867->push(({ const Value t273870[] = {TX(16372), listed({TX(3298)}), ({ Obj* t273871 = object(2); copyInto(t273871, ({ const Value t273872[] = {s2_111791}; call(G.homeSum_5686, undefined, t273872, uint32_t(1)); })); t273871->put(NM(2135), Value((!truthy(get(e_111792, NM(2325), SITE(182321))) || ({ Value t273873 = get(s2_111791, NM(2064), SITE(182322)); less(t273873, get(e_111792, NM(2290), SITE(182323)), 0); })))); Value{t273871}; })}; call(G.ch_5709, undefined, t273870, uint32_t(3)); })); Value{t273867}; })})})});
}
if (truthy(({ const Value t273874 = get(e_111792, NM(2296), SITE(182324)); !truthy(t273874) ? t273874 : get(e_111792, NM(2155), SITE(182325)); }))) {
{
Value p_111799 = (truthy(get(e_111792, NM(2023), SITE(182327))) ? null : ({ const Value t273875[] = {s2_111791, get(e_111792, NM(2296), SITE(182326))}; call(G.person5_5571, undefined, t273875, uint32_t(2)); })); Value r_111800 = ({ Value t273876 = G.RIVALS_5516; element(t273876, get(e_111792, NM(2296), SITE(182328))); }); Value m3_111801 = ({ Value t273877 = get(s2_111791, NM(2125), SITE(182329)); element(t273877, get(e_111792, NM(2296), SITE(182330))); });
(void)({ const Value t273878 = g_111794; ({ const Value t273879[] = {made(SHAPE(2775), {get(get(e_111792, NM(2155), SITE(182331)), NM(141), SITE(182332)), (truthy(get(e_111792, NM(2023), SITE(182335))) ? ({ const Value t273880[] = {get(e_111792, NM(2023), SITE(182333))}; call(G.carName_5469, undefined, t273880, uint32_t(1)); }) : ({ const Value t273881[] = {s2_111791, get(e_111792, NM(2296), SITE(182334))}; call(G.nameOf2_5572, undefined, t273881, uint32_t(2)); })), (truthy(get(e_111792, NM(2023), SITE(182340))) ? ({ const Value t273882[] = {get(e_111792, NM(2023), SITE(182336))}; call(G.carName_5469, undefined, t273882, uint32_t(1)); }) : glue({({ const Value t273883[] = {s2_111791, get(e_111792, NM(2296), SITE(182337))}; call(G.nameOf2_5572, undefined, t273883, uint32_t(2)); }), TX(2807), ({ const Value t273884[] = {get(get(e_111792, NM(2155), SITE(182338)), NM(141), SITE(182339))}; call(G.carName_5469, undefined, t273884, uint32_t(1)); })})), ({ const Value t273897 = glue({(truthy(r_111800) ? add(get(r_111800, NM(49), SITE(182341)), TX(235)) : TX(2)), (truthy(get(e_111792, NM(2253), SITE(182345))) ? glue({(truthy(get(e_111792, NM(581), SITE(182342))) ? TX(16373) : TX(16374)), TX(235), ({ const Value t273885[] = {get(get(e_111792, NM(2155), SITE(182343)), NM(2254), SITE(182344))}; call(G.sec5_5454, undefined, t273885, uint32_t(1)); }), TX(3001)}) : glue({TX(16375), ({ const Value t273886[] = {f5717(s2_111791, e_111792)}; call(G.sec5_5454, undefined, t273886, uint32_t(1)); }), TX(3001)})), (truthy(({ const Value t273888 = m3_111801; !truthy(t273888) ? t273888 : ({ Value t273887 = get(m3_111801, NM(4), SITE(182349)); add(t273887, get(m3_111801, NM(204), SITE(182350))); }); })) ? glue({TX(14368), get(m3_111801, NM(204), SITE(182346)), TX(2807), (equal(get(r_111800, NM(4202), SITE(182347)), TX(344)) ? TX(15912) : TX(15913)), TX(235), get(m3_111801, NM(4), SITE(182348)), TX(3001)}) : TX(2)), (truthy(({ const Value t273895 = ({ Value t273893; t273893 = ({ const Value t273894 = m3_111801; if (t273894.none()) goto L273892; get(t273894, NM(2247), SITE(182352)); }); L273892: t273893; }); !truthy(t273895) ? t273895 : get(e_111792, NM(2253), SITE(182353)); })) ? glue({({ const Value t273889[] = {({ const Value t273890[] = {r_111800}; call(G.he_5524, undefined, t273890, uint32_t(1)); })}; call(G.cap3_5526, undefined, t273889, uint32_t(1)); }), TX(16376), ({ const Value t273891[] = {r_111800}; call(G.he_5524, undefined, t273891, uint32_t(1)); }), TX(16377), (less(get(r_111800, NM(581), SITE(182351)), Value(0.04), 1) ? TX(2512) : TX(16378)), TX(2852)}) : TX(2)), ({ const Value t273896 = get(e_111792, NM(2306), SITE(182354)); truthy(t273896) ? t273896 : TX(2); })}); invoke(t273897, NM(652), SITE(182355), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t273878, NM(2), SITE(182356), t273879, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t273901 = ({ const Value t273899 = ({ const Value t273898 = c2_111793; !truthy(t273898) ? t273898 : Value(!truthy(get(c2_111793, NM(2126), SITE(182357)))); }); !truthy(t273899) ? t273899 : Value(!truthy(get(e_111792, NM(594), SITE(182358)))); }); !truthy(t273901) ? t273901 : ({ const Value t273900 = get(get(c2_111793, NM(751), SITE(182359)), NM(2251), SITE(182360)); truthy(t273900) ? t273900 : get(get(c2_111793, NM(751), SITE(182361)), NM(2043), SITE(182362)); }); }))) {
(void)({ const Value t273902 = g_111794; ({ const Value t273903[] = {made(SHAPE(2776), {TX(16379), TX(2), ({ const Value t273904[] = {c2_111793}; call(G.tuneLimits_5678, undefined, t273904, uint32_t(1)); }), ({ const Value t273905[] = {s2_111791, c2_111793}; call(G.dials_5692, undefined, t273905, uint32_t(2)); })})}; invoke(t273902, NM(2), SITE(182363), t273903, uint32_t(1)); }); });
}
if (less(get(e_111792, NM(2289), SITE(182364)), Value(0.0), 1)) {
(void)({ const Value t273906 = g_111794; ({ const Value t273907[] = {made(SHAPE(817), {(equal(get(e_111792, NM(57), SITE(182365)), TX(3517)) ? TX(16380) : TX(16381)), ({ const Value t273920 = ({ const bool t273913 = equal(({ Value t273909; t273909 = ({ const Value t273912 = ({ const Value t273910 = get(e_111792, NM(2091), SITE(182366)); ({ const Value t273911[] = {Value((-1.0))}; invoke(t273910, NM(54), SITE(182367), t273911, uint32_t(1)); }); }); if (t273912.none()) goto L273908; get(t273912, NM(1183), SITE(182368)); }); L273908: t273909; }), TX(3620)); !t273913 ? Value(t273913) : get(e_111792, NM(2324), SITE(182369)); }); truthy(t273920) ? t273920 : (truthy(lengthOf(l_111795, SITE(182373))) ? glue({TX(16382), ({ const Value t273916 = ({ const Value t273914 = l_111795; ({ const Value t273915[] = {Value(function(w20200, "", 1, {}, 2))}; invoke(t273914, NM(16), SITE(182370), t273915, uint32_t(1)); }); }); ({ const Value t273917[] = {TX(2807)}; invoke(t273916, NM(17), SITE(182371), t273917, uint32_t(1)); }); }), TX(2852)}) : ({ const Value t273918[] = {c2_111793, get(e_111792, NM(1431), SITE(182372)), ({ const Value t273919[] = {e_111792}; call(G.groundOf_5553, undefined, t273919, uint32_t(1)); })}; call(G.noRuns_5563, undefined, t273918, uint32_t(3)); })); }), listed({({ const Value t273921[] = {(equal(get(e_111792, NM(57), SITE(182374)), TX(3517)) ? TX(16383) : TX(16384)), listed({TX(3620)}), made(SHAPE(2763), {glue({get(e_111792, NM(2289), SITE(182375)), TX(16385)}), Value((equal(get(e_111792, NM(57), SITE(182376)), TX(3517)) || !truthy(lengthOf(l_111795, SITE(182377)))))})}; call(G.ch_5709, undefined, t273921, uint32_t(3)); })})})}; invoke(t273906, NM(2), SITE(182378), t273907, uint32_t(1)); }); });
}
Value byEar_111797 = ({ const Value t273926 = get(e_111792, NM(1400), SITE(182379)); !truthy(t273926) ? t273926 : Value(less(({ const Value t273925 = ({ Value t273923; t273923 = ({ const Value t273924 = c2_111793; if (t273924.none()) goto L273922; get(t273924, NM(2145), SITE(182380)); }); L273922: t273923; }); truthy(t273925) ? t273925 : Value(0.0); }), Value(45.0), 3)); }); Value look7_111798 = ({ const Value t273927[] = {TX(16386), listed({TX(16387), TX(1873)}), made(SHAPE(819), {glue({(less(({ const Value t273931 = ({ Value t273929; t273929 = ({ const Value t273930 = c2_111793; if (t273930.none()) goto L273928; get(t273930, NM(2145), SITE(182381)); }); L273928: t273929; }); truthy(t273931) ? t273931 : Value(0.0); }), Value(70.0), 3) ? TX(16388) : TX(16389)), TX(16390)})})}; call(G.ch_5709, undefined, t273927, uint32_t(3)); });
if (truthy(({ const Value t273932 = byEar_111797; !truthy(t273932) ? t273932 : Value(!truthy(get(e_111792, NM(2001), SITE(182382)))); }))) {
(void)({ const Value t273933 = g_111794; ({ const Value t273934[] = {made(SHAPE(817), {TX(16391), TX(16392), listed({look7_111798})})}; invoke(t273933, NM(2), SITE(182383), t273934, uint32_t(1)); }); });
}
if (truthy(({ const Value t273935 = get(e_111792, NM(1400), SITE(182384)); !truthy(t273935) ? t273935 : Value(!truthy(get(e_111792, NM(2081), SITE(182385)))); }))) {
(void)({ const Value t273936 = g_111794; ({ const Value t273937[] = {made(SHAPE(817), {TX(16393), TX(16394), ({ Arr* t273938 = array(4); t273938->push(({ const Value t273939[] = {TX(16395), listed({TX(16387), TX(16195)}), made(SHAPE(819), {TX(16396)})}; call(G.ch_5709, undefined, t273939, uint32_t(3)); })); spread(t273938, (truthy(byEar_111797) ? Value(array()) : listed({look7_111798}))); t273938->push(({ const Value t273940[] = {TX(16397), listed({TX(16387), TX(5324)}), made(SHAPE(819), {TX(16398)})}; call(G.ch_5709, undefined, t273940, uint32_t(3)); })); t273938->push(({ const Value t273941[] = {glue({TX(16399), ({ const Value t273942[] = {({ const Value t273943[] = {s2_111791, get(e_111792, NM(2296), SITE(182386))}; call(G.nameOf2_5572, undefined, t273943, uint32_t(2)); })}; call(G.short_5612, undefined, t273942, uint32_t(1)); })}), listed({TX(16387), TX(14079)}), made(SHAPE(819), {TX(16400)})}; call(G.ch_5709, undefined, t273941, uint32_t(3)); })); Value{t273938}; })})}; invoke(t273936, NM(2), SITE(182387), t273937, uint32_t(1)); }); });
}
if (equal(get(e_111792, NM(57), SITE(182388)), TX(3515))) {
(void)({ const Value t273944 = g_111794; ({ const Value t273945[] = {made(SHAPE(817), {TX(16401), (truthy(({ const Value t273948 = regex(TX(16403), ""); ({ const Value t273949[] = {get(e_111792, NM(2324), SITE(182392))}; invoke(t273948, NM(231), SITE(182393), t273949, uint32_t(1)); }); })) ? get(e_111792, NM(2324), SITE(182389)) : glue({({ const Value t273946[] = {get(e_111792, NM(946), SITE(182390)), Value(3.0)}; call(G.sec5_5454, undefined, t273946, uint32_t(2)); }), TX(3001), ({ const Value t273947 = get(e_111792, NM(2324), SITE(182391)); truthy(t273947) ? t273947 : TX(16402); })})), listed({({ const Value t273950[] = {TX(14647), listed({TX(2305)}), made(SHAPE(870), {Value(true)})}; call(G.ch_5709, undefined, t273950, uint32_t(3)); })})})}; invoke(t273944, NM(2), SITE(182394), t273945, uint32_t(1)); }); });
} else {
if (!equal(get(e_111792, NM(57), SITE(182395)), TX(3517))) {
{
if (truthy(get(e_111792, NM(581), SITE(182396)))) {
(void)({ const Value t273951 = g_111794; ({ const Value t273952[] = {made(SHAPE(817), {TX(14363), (truthy(({ const Value t273960 = lengthOf(l_111795, SITE(182411)); truthy(t273960) ? t273960 : Value(!truthy(get(e_111792, NM(2289), SITE(182412)))); })) ? glue({(truthy(lengthOf(l_111795, SITE(182399))) ? glue({TX(16404), ({ const Value t273953[] = {get(e_111792, NM(2254), SITE(182397))}; call(G.sec5_5454, undefined, t273953, uint32_t(1)); }), TX(16405)}) : glue({TX(16406), ({ const Value t273954[] = {get(e_111792, NM(2254), SITE(182398))}; call(G.sec5_5454, undefined, t273954, uint32_t(1)); }), TX(16405)})), TX(235), ({ const Value t273955[] = {get(get(e_111792, NM(2155), SITE(182400)), NM(2254), SITE(182401))}; call(G.sec5_5454, undefined, t273955, uint32_t(1)); }), TX(3001), (({ Value t273959 = get(e_111792, NM(2254), SITE(182408)); equal(t273959, get(get(e_111792, NM(2155), SITE(182409)), NM(2254), SITE(182410))); }) ? TX(16407) : glue({(({ Value t273956 = get(e_111792, NM(2254), SITE(182402)); less(t273956, get(get(e_111792, NM(2155), SITE(182403)), NM(2254), SITE(182404)), 1); }) ? TX(16408) : TX(16409)), TX(235), ({ const Value t273957[] = {Value(std::fabs(({ Value t273958 = get(e_111792, NM(2254), SITE(182405)); (num(t273958) - num(get(get(e_111792, NM(2155), SITE(182406)), NM(2254), SITE(182407)))); })))}; call(G.sec5_5454, undefined, t273957, uint32_t(1)); }), TX(16410)}))}) : TX(16411)), listed({({ const Value t273961[] = {TX(16412), listed({TX(2305)}), made(SHAPE(870), {Value((!!truthy(lengthOf(l_111795, SITE(182413))) || !truthy(get(e_111792, NM(2289), SITE(182414)))))})}; call(G.ch_5709, undefined, t273961, uint32_t(3)); })})})}; invoke(t273951, NM(2), SITE(182415), t273952, uint32_t(1)); }); });
} else {
if (truthy(get(e_111792, NM(2253), SITE(182416)))) {
{
Value x_111803 = ({ const Value t273962[] = {c2_111793, get(e_111792, NM(1431), SITE(182417)), ({ const Value t273963[] = {e_111792}; call(G.groundOf_5553, undefined, t273963, uint32_t(1)); })}; call(G.expected_5560, undefined, t273962, uint32_t(3)); }); double sp_111804 = (less(lengthOf(l_111795, SITE(182420)), Value(2.0), 1) ? std::sqrt(({ Value t273967 = ({ const Value t273964[] = {({ const Value t273965 = l_111795; ({ const Value t273966[] = {Value(function(w20201, "", 1, {l_111795}, 2))}; invoke(t273965, NM(16), SITE(182418), t273966, uint32_t(1)); }); })}; call(G.sum3_5451, undefined, t273964, uint32_t(1)); }); (num(t273967) / num(lengthOf(l_111795, SITE(182419)))); })) : 0.06);
(void)({ const Value t273968 = g_111794; ({ const Value t273969[] = {made(SHAPE(2777), {glue({TX(16413), ({ const Value t273970[] = {({ Value t273972; t273972 = ({ const Value t273973 = c2_111793; if (t273973.none()) goto L273971; get(t273973, NM(141), SITE(182421)); }); L273971: t273972; })}; call(G.marked_5479, undefined, t273970, uint32_t(1)); })}), ({ const Value t273974[] = {({ Value t273976; t273976 = ({ const Value t273977 = c2_111793; if (t273977.none()) goto L273975; get(t273977, NM(141), SITE(182422)); }); L273975: t273976; })}; call(G.marked_5479, undefined, t273974, uint32_t(1)); }), ({ const Value t273990 = glue({(truthy(lengthOf(l_111795, SITE(182432))) ? glue({TX(16414), (less(lengthOf(l_111795, SITE(182423)), Value(1.0), 1) ? TX(387) : TX(2)), TX(2919), ({ const Value t273980 = ({ const Value t273978 = l_111795; ({ const Value t273979[] = {Value(function(w20203, "", 1, {}, 2))}; invoke(t273978, NM(16), SITE(182424), t273979, uint32_t(1)); }); }); ({ const Value t273981[] = {TX(2807)}; invoke(t273980, NM(17), SITE(182425), t273981, uint32_t(1)); }); }), TX(2852)}) : ((less(get(e_111792, NM(2289), SITE(182427)), Value(0.0), 1) && !truthy(({ const bool t273989 = equal(({ Value t273985; t273985 = ({ const Value t273988 = ({ const Value t273986 = get(e_111792, NM(2091), SITE(182428)); ({ const Value t273987[] = {Value((-1.0))}; invoke(t273986, NM(54), SITE(182429), t273987, uint32_t(1)); }); }); if (t273988.none()) goto L273984; get(t273988, NM(1183), SITE(182430)); }); L273984: t273985; }), TX(3620)); !t273989 ? Value(t273989) : get(e_111792, NM(2324), SITE(182431)); }))) ? TX(2) : ({ const Value t273982[] = {c2_111793, get(e_111792, NM(1431), SITE(182426)), ({ const Value t273983[] = {e_111792}; call(G.groundOf_5553, undefined, t273983, uint32_t(1)); })}; call(G.noRuns_5563, undefined, t273982, uint32_t(3)); }))), TX(16415)}); invoke(t273990, NM(652), SITE(182433), nullptr, uint32_t(0)); }), made(SHAPE(2778), {get(e_111792, NM(2254), SITE(182434)), Value(0.01)}), listed({f20202(Value((num(x_111803) - (sp_111804 * 0.8))), TX(16416), TX(16417), e_111792), ({ Obj* t273991 = object(2); copyInto(t273991, f20202(x_111803, TX(16418), ({ Value t273994 = made(SHAPE(2765), {TX(16419), TX(16420), TX(16421), TX(16422)}); element(t273994, ({ const Value t273992[] = {c2_111793, get(e_111792, NM(1431), SITE(182435)), ({ const Value t273993[] = {e_111792}; call(G.groundOf_5553, undefined, t273993, uint32_t(1)); })}; call(G.basis_5562, undefined, t273992, uint32_t(3)); })); }), e_111792)); t273991->put(NM(2135), Value(true)); Value{t273991}; }), f20202(add(x_111803, Value((sp_111804 * 1.2))), TX(16423), TX(16424), e_111792)})})}; invoke(t273968, NM(2), SITE(182436), t273969, uint32_t(1)); }); });
}
} else {
(void)({ const Value t273995 = g_111794; ({ const Value t273996[] = {made(SHAPE(817), {TX(16425), (truthy(get(e_111792, NM(1096), SITE(182440))) ? glue({(less(get(e_111792, NM(1096), SITE(182438)), Value(0.0), 1) ? TX(16408) : glue({({ const Value t273997[] = {s2_111791, get(e_111792, NM(2296), SITE(182437))}; call(G.nameOf2_5572, undefined, t273997, uint32_t(2)); }), TX(16426)})), TX(235), ({ const Value t273998[] = {Value(std::fabs(num(get(e_111792, NM(1096), SITE(182439)))))}; call(G.sec5_5454, undefined, t273998, uint32_t(1)); }), TX(16410)}) : TX(16427)), ({ Arr* t273999 = array(2); t273999->push(({ const Value t274000[] = {(equal(({ Value t274002; t274002 = ({ const Value t274003 = get(e_111792, NM(347), SITE(182441)); if (t274003.none()) goto L274001; get(t274003, NM(134), SITE(182442)); }); L274001: t274002; }), TX(3519)) ? TX(16428) : TX(16412)), listed({TX(2305)}), ({ Obj* t274004 = object(2); t274004->put(NM(2135), Value(true)); copyInto(t274004, (equal(({ Value t274006; t274006 = ({ const Value t274007 = get(e_111792, NM(347), SITE(182443)); if (t274007.none()) goto L274005; get(t274007, NM(134), SITE(182444)); }); L274005: t274006; }), TX(3519)) ? made(SHAPE(819), {TX(16429)}) : Value(object()))); Value{t274004}; })}; call(G.ch_5709, undefined, t274000, uint32_t(3)); })); spread(t273999, (truthy(({ const bool t274013 = equal(({ Value t274010; t274010 = ({ const Value t274011 = get(e_111792, NM(347), SITE(182445)); if (t274011.none()) goto L274009; get(t274011, NM(134), SITE(182446)); }); L274009: t274010; }), TX(3519)); !t274013 ? Value(t274013) : ({ const Value t274012[] = {s2_111791, e_111792}; call(G.roadRubber_5662, undefined, t274012, uint32_t(2)); }); })) ? listed({({ const Value t274008[] = {TX(16430), listed({TX(14625)}), made(SHAPE(819), {TX(16431)})}; call(G.ch_5709, undefined, t274008, uint32_t(3)); })}) : Value(array()))); Value{t273999}; })})}; invoke(t273995, NM(2), SITE(182447), t273996, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t274014 = g_111794; ({ const Value t274015[] = {made(SHAPE(814), {TX(2), listed({({ const Value t274016[] = {(equal(get(e_111792, NM(57), SITE(182448)), TX(3517)) ? TX(16372) : TX(3297)), listed({TX(3298)}), ({ Obj* t274017 = object(2); copyInto(t274017, ({ const Value t274018[] = {s2_111791}; call(G.homeSum_5686, undefined, t274018, uint32_t(1)); })); t274017->put(NM(516), ((equal(get(e_111792, NM(57), SITE(182452)), TX(3517)) || !truthy(get(e_111792, NM(1130), SITE(182453)))) ? TX(2) : (less(get(e_111792, NM(15), SITE(182451)), Value(1.0), 1) ? (less(get(({ const Value t274019[] = {s2_111791}; call(G.homeSum_5686, undefined, t274019, uint32_t(1)); }), NM(2153), SITE(182449)), Value(0.0), 1) ? TX(16432) : TX(16433)) : (equal(get(e_111792, NM(57), SITE(182450)), TX(3518)) ? TX(16434) : TX(3299))))); Value{t274017}; })}; call(G.ch_5709, undefined, t274016, uint32_t(3)); })})})}; invoke(t274014, NM(2), SITE(182454), t274015, uint32_t(1)); }); });
return made(SHAPE(2772), {TX(3601), get(e_111792, NM(65), SITE(182455)), ({ const Value t274025 = ({ Value t274021; t274021 = ({ const Value t274022 = get(e_111792, NM(1839), SITE(182456)); if (t274022.none()) goto L274020; ({ const Value t274023[] = {TX(235)}; invoke(t274022, NM(17), SITE(182457), t274023, uint32_t(1)); }); }); L274020: t274021; }); truthy(t274025) ? t274025 : ({ const Value t274024[] = {e_111792}; call(G.skyText_5661, undefined, t274024, uint32_t(1)); }); }), facts_111796, g_111794});
}
// function 169814
Value w20324(const Call& c) { (void)c;   const Value n3_112022 = c.fn->held_()[0];  Value x_112023 = c[0]; 
return Value(!equal(get(x_112023, NM(146), SITE(183339)), n3_112022));
}
// function 169821
Value w20334(const Call& c) { (void)c;      
return Value(0.0);
}
// lands 169929
Value w20357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS8_5724, SITE(183580))) ? ({ const Value t275115 = G.LANDS8_5724; ({ const Value t275116[] = {Value(function(w20358, "", 1, {}, 2))}; invoke(t275115, NM(16), SITE(183579), t275116, uint32_t(1)); }); }) : listed({TX(36)}));
}
// dayOf4 170411
Value w20413(const Call& c) { Globals& G = *now_; (void)c;     Value h4_112241 = c[0]; 
return ({ const Value t275592[] = {Value(((std::sin(({ double t275593 = ((num(h4_112241) - 6.6) / 24.0); (t275593 * G.TAU29_1879); })) + 0.2) / 0.55))}; call(G.clamp8_1880, undefined, t275592, uint32_t(1)); });
}
// function 170790
Value w20429(const Call& c) { (void)c;   const Value c2_112273 = c.fn->held_()[0];  Value p_112274 = c[0]; 
return ({ const Value t275666 = p_112274; ({ const Value t275667[] = {Value(0.19), Value(0.19), Value(function(w20430, "", 1, {c2_112273}, 2))}; invoke(t275666, NM(419), SITE(184294), t275667, uint32_t(3)); }); });
}
// pumping 170864
Value w20455(const Call& c) { (void)c;     Value t_112325 = c[0]; Value s2_112326 = c[1]; 
return (({ Value t275772 = get(s2_112326, NM(761), SITE(184433)); !equal(t275772, ({ 0.0; undefined; })); }) ? get(s2_112326, NM(761), SITE(184432)) : Value((Jmod(num(t_112325), 53.0) > 43.0)));
}
// lifting 170873
Value w20460(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_5766;
}
// put 171156
Value w20485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_112452 = c[0]; Value car3_112453 = c[1]; Value w_112454 = c[2]; Value h4_112455 = c[3]; 
if ((!equal(get(self, NM(141), SITE(184746)), i_112452) || !equal(get(self, NM(1099), SITE(184747)), car3_112453))) {
(void)({ const Value t276146 = self; ({ const Value t276147[] = {i_112452, car3_112453}; invoke(t276146, NM(2492), SITE(184748), t276147, uint32_t(2)); }); });
}
(void)({ const Value t276148 = self; ({ const Value t276149[] = {w_112454, h4_112455}; invoke(t276148, NM(483), SITE(184749), t276149, uint32_t(2)); }); });
return self;
}
// function 171246
Value w20486(const Call& c) { (void)c;     Value c2_112456 = c[0]; 
return ({ const Value t276150 = c2_112456; ({ const Value t276151[] = {TX(4060), Value(function(w20487, "", 1, {c2_112456}, 2))}; invoke(t276150, NM(2395), SITE(184750), t276151, uint32_t(2)); }); });
}
// swing2 171381
Value w20516(const Call& c) { (void)c;     Value t_112516 = c[0]; Value from3_112517 = c[1]; 
return Value((-std::cos(((num(t_112516) - num(from3_112517)) * 9.0))));
}
// soles 171527
Value w20575(const Call& c) { (void)c;     Value x_112581 = c[0]; Value t_112582 = c[1]; Value t276375 = c[2]; if (t276375.undef()) t276375 = Value(0.0); Value pull2_112583 = t276375; 
return Value(function(w20576, "", 1, {x_112581, pull2_112583}, 2));
}
// function 172220
Value w20626(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_112743 = c.fn->held_()[0];  Value p_112744 = c[0]; 
Value d_112745 = ({ const Value t276865[] = {Value(({ double t276867 = num(({ const Value t276866 = get(get(c2_112743, NM(78), SITE(185279)), NM(2408), SITE(185280)); truthy(t276866) ? t276866 : construct(global(NM(550), SITE(185281)), nullptr, uint32_t(0)); })); (t276867 + (truthy(get(get(c2_112743, NM(78), SITE(185282)), NM(327), SITE(185283))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(550), SITE(185284)), t276865, uint32_t(1)); }); double a2_112746 = (std::sin((num(get(c2_112743, NM(153), SITE(185285))) * M_PI)) * 0.16); Value m3_112747 = ({ Value t276870 = ({ const Value t276868 = d_112745; invoke(t276868, NM(1346), SITE(185286), nullptr, uint32_t(0)); }); add(t276870, Value((num(({ const Value t276869 = d_112745; invoke(t276869, NM(4049), SITE(185287), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t276871 = p_112744; ({ const Value t276872[] = {Value(0.21), Value(0.36), Value(function(w20628, "", 1, {}, 2)), Value(a2_112746)}; invoke(t276871, NM(419), SITE(185288), t276872, uint32_t(4)); }); });
{ double n3_112753 = 0.0;
for (; (n3_112753 < 12.0); (n3_112753 = (n3_112753 + 1.0))) {
(void)({ const Value t276874 = p_112744; ({ const Value t276875[] = {listed({listed({Value((0.21 + (std::sin((({ double t276876 = n3_112753; (t276876 * num(G.TAU72_5795)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t276877 = n3_112753; (t276877 * num(G.TAU72_5795)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t276878 = n3_112753; (t276878 * num(G.TAU72_5795)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t276879 = n3_112753; (t276879 * num(G.TAU72_5795)); }) / 12.0)) * 0.146)))})}), G.INK11_5799, Value((truthy(Jmod(n3_112753, 3.0)) ? 0.006 : 0.012))}; invoke(t276874, NM(204), SITE(185289), t276875, uint32_t(3)); }); });
} }
(void)f20627((({ double t276881 = Jmod(num(({ const Value t276880 = d_112745; invoke(t276880, NM(1345), SITE(185290), nullptr, uint32_t(0)); })), 12.0); (t276881 + (num(m3_112747) / 60.0)); }) / 12.0), 0.085, 0.014, p_112744);
(void)f20627((num(m3_112747) / 60.0), 0.13, 0.009, p_112744);
(void)({ const Value t276882 = p_112744; ({ const Value t276883[] = {Value(0.21), Value(0.51), Value(0.01), G.INK11_5799, Value(0.0)}; invoke(t276882, NM(143), SITE(185291), t276883, uint32_t(5)); }); });
(void)({ const Value t276884 = p_112744; ({ const Value t276885[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(4272), TX(4273), Value(0.004)}; invoke(t276884, NM(158), SITE(185292), t276885, uint32_t(7)); }); });
(void)({ const Value t276886 = p_112744; ({ const Value t276887[] = {(truthy(get(get(c2_112743, NM(78), SITE(185293)), NM(327), SITE(185294))) ? TX(16893) : TX(16894)), Value(0.21), Value((-0.057)), Value(0.028), TX(4274)}; invoke(t276886, NM(153), SITE(185295), t276887, uint32_t(5)); }); });
return undefined;
}
// function 172222
Value w20628(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112752 = c[0]; 
(void)({ const Value t276890 = p2_112752; ({ const Value t276891[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_5812, Value(0.008)}; invoke(t276890, NM(204), SITE(185297), t276891, uint32_t(3)); }); });
(void)({ const Value t276892 = p2_112752; ({ const Value t276893[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_5812}; invoke(t276892, NM(143), SITE(185298), t276893, uint32_t(4)); }); });
return undefined;
}
// function 172253
Value w20640(const Call& c) { (void)c;   const Value c2_112767 = c.fn->held_()[0];  Value p_112769 = c[0]; 
(void)({ const Value t276936 = p_112769; ({ const Value t276937[] = {Value(0.02), Value(0.0), Value(function(w20641, "", 1, {}, 2))}; invoke(t276936, NM(419), SITE(185345), t276937, uint32_t(3)); }); });
{ double n3_112771 = 0.0;
for (; (n3_112771 < 3.0); (n3_112771 = (n3_112771 + 1.0))) {
{
Value f3_112772 = ({ Value t276939 = get(c2_112767, NM(153), SITE(185346)); f61(t276939, 0.3, n3_112771, Value(3.0), undefined); });
(void)({ const Value t276940 = p_112769; ({ const Value t276941[] = {Value((0.02 + (0.02 * std::sin(({ double t276942 = (num(get(c2_112767, NM(153), SITE(185347))) * 1.6); (t276942 + (n3_112771 * 2.0)); }))))), Value((0.11 + (num(f3_112772) * 0.3))), Value((0.025 + (num(f3_112772) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_112772) * M_PI))))}; invoke(t276940, NM(240), SITE(185348), t276941, uint32_t(5)); }); });
}
} }
return undefined;
}
// mine4 172428
Value w20667(const Call& c) { (void)c;     Value a2_112867 = c[0]; Value more8_112868 = c[1]; 
return ({ Obj* t277137 = object(3); copyInto(t277137, a2_112867); t277137->put(NM(276), ({ const Value t277138 = get(a2_112867, NM(276), SITE(185534)); ({ const Value t277139[] = {Value(function(w20668, "", 1, {}, 2))}; invoke(t277138, NM(16), SITE(185535), t277139, uint32_t(1)); }); })); t277137->put(NM(54), Value(function(w20669, "at", 1, {a2_112867, more8_112868}, 2))); Value{t277137}; });
}
// DIM 172669
Value w20735(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_5896;
}
// chest2 173376
Value w20837(const Call& c) { (void)c;     Value p_113173 = c[0]; 
(void)({ const Value t277979 = p_113173; ({ const Value t277980[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t277979, NM(341), SITE(186167), t277980, uint32_t(3)); }); });
for (Walk t277981(listed({Value(0.08), Value(0.6)})); t277981.next();) { Value a2_113174 = t277981.now();
(void)({ const Value t277982 = p_113173; ({ const Value t277983[] = {a2_113174, Value(0.05), Value(0.05), TX(552)}; invoke(t277982, NM(143), SITE(186168), t277983, uint32_t(4)); }); });
}
(void)({ const Value t277984 = p_113173; ({ const Value t277985[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t277986 = p_113173; ({ const Value t277987[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(17008)}), listed({Value(1.0), TX(17009)})}; invoke(t277986, NM(266), SITE(186169), t277987, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t277984, NM(158), SITE(186170), t277985, uint32_t(7)); }); });
(void)({ const Value t277988 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t277989[] = {Value(function(w20838, "", 3, {p_113173}, 2)), Value(0.12)}; invoke(t277988, NM(429), SITE(186171), t277989, uint32_t(2)); }); });
(void)({ const Value t277990 = p_113173; ({ const Value t277991[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(4394)}; invoke(t277990, NM(158), SITE(186172), t277991, uint32_t(5)); }); });
return undefined;
}
// function 173870
Value w20873(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_113270 = c.fn->held_()[0];  Value p_113271 = c[0]; 
return ({ const Value t278288[] = {p_113271, get(c2_113270, NM(153), SITE(186349)), get(c2_113270, NM(78), SITE(186350))}; call(G.boiler_5904, undefined, t278288, uint32_t(3)); });
}
// function 174536
Value w20998(const Call& c) { (void)c;   const double L5_113566 = num(c.fn->held_()[0]); const Value R5_113564 = c.fn->held_()[1];  Value p2_113568 = c[0]; 
{ double a2_113569 = (-0.2);
for (; (a2_113569 < L5_113566); (void)(a2_113569 = (a2_113569 + 0.5))) {
(void)({ const Value t279210 = p2_113568; ({ const Value t279211[] = {Value(a2_113569), Value((0.7 + (num(call(R5_113564, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(1892), Value(double(i32((70.0 + (num(call(R5_113564, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((100.0 + (num(call(R5_113564, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((66.0 + (num(call(R5_113564, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t279210, NM(143), SITE(186994), t279211, uint32_t(5)); }); });
} }
(void)({ const Value t279212 = p2_113568; ({ const Value t279213[] = {Value(0.0), Value(0.0), Value(L5_113566), Value(0.8), TX(17164), Value(0.0)}; invoke(t279212, NM(158), SITE(186995), t279213, uint32_t(6)); }); });
(void)({ const Value t279214 = p2_113568; ({ const Value t279215[] = {Value(0.0), Value(0.2), Value(L5_113566), Value(0.3), TX(1838), Value(0.0)}; invoke(t279214, NM(158), SITE(186996), t279215, uint32_t(6)); }); });
(void)({ const Value t279216 = p2_113568; ({ const Value t279217[] = {Value(0.0), Value(0.26), Value(L5_113566), Value(0.05), TX(4411), Value(0.0)}; invoke(t279216, NM(158), SITE(186997), t279217, uint32_t(6)); }); });
{ double a2_113570 = 0.1;
for (; (a2_113570 < L5_113566); (void)(a2_113570 = (a2_113570 + 1.5))) {
(void)({ const Value t279219 = p2_113568; ({ const Value t279220[] = {Value(a2_113570), Value(0.0), Value(0.06), Value(2.1), TX(1747), Value(0.0)}; invoke(t279219, NM(158), SITE(186998), t279220, uint32_t(6)); }); });
} }
{ double y_113571 = 0.55;
for (; (y_113571 < 2.1); (void)(y_113571 = (y_113571 + 0.13))) {
(void)({ const Value t279222 = p2_113568; ({ const Value t279223[] = {listed({listed({Value(0.0), Value(y_113571)}), listed({Value(L5_113566), Value(y_113571)})}), TX(17165), Value(0.007)}; invoke(t279222, NM(204), SITE(186999), t279223, uint32_t(3)); }); });
} }
{ double a2_113572 = 0.0;
for (; (a2_113572 < L5_113566); (void)(a2_113572 = (a2_113572 + 0.13))) {
(void)({ const Value t279225 = p2_113568; ({ const Value t279226[] = {listed({listed({Value(a2_113572), Value(0.5)}), listed({Value(a2_113572), Value(2.1)})}), TX(17166), Value(0.006)}; invoke(t279225, NM(204), SITE(187000), t279226, uint32_t(3)); }); });
} }
(void)({ const Value t279227 = p2_113568; ({ const Value t279228[] = {Value((L5_113566 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(4438)}; invoke(t279227, NM(158), SITE(187001), t279228, uint32_t(5)); }); });
(void)({ const Value t279229 = p2_113568; ({ const Value t279230[] = {TX(17167), Value(((L5_113566 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(7570), TX(11), Value(600.0)}; invoke(t279229, NM(153), SITE(187002), t279230, uint32_t(7)); }); });
(void)({ const Value t279231 = p2_113568; ({ const Value t279232[] = {TX(17168), Value(((L5_113566 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(1747)}; invoke(t279231, NM(153), SITE(187003), t279232, uint32_t(5)); }); });
return undefined;
}
// dropped 174844
Value w21061(const Call& c) { Globals& G = *now_; (void)c;     Value p_113745 = c[0]; Value x_113746 = c[1]; Value t279608 = c[2]; if (t279608.undef()) t279608 = Value(object()); Value o_113747 = t279608; Value t279609 = c[3]; if (t279609.undef()) t279609 = Value(0.0); Value y_113748 = t279609; 
(void)({ const Value t279610 = p_113745; ({ const Value t279611[] = {add(x_113746, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t279610, NM(341), SITE(187219), t279611, uint32_t(3)); }); });
(void)({ const Value t279612 = p_113745; ({ const Value t279613[] = {glue({TX(264), add(x_113746, Value(0.3)), TX(17201), add(x_113746, Value(0.6)), TX(17045), add(x_113746, Value(0.95)), TX(17202), add(x_113746, Value(0.7)), TX(4705), add(x_113746, Value(0.3)), TX(17203)}), TX(4670), Value(0.0)}; invoke(t279612, NM(248), SITE(187220), t279613, uint32_t(3)); }); });
(void)({ const Value t279614 = p_113745; ({ const Value t279615[] = {x_113746, add(Value((-0.03)), y_113748), Value(function(w21062, "", 1, {o_113747}, 2)), Value(0.035)}; invoke(t279614, NM(419), SITE(187221), t279615, uint32_t(4)); }); });
(void)({ const Value t279616 = p_113745; ({ const Value t279617[] = {listed({listed({add(x_113746, Value(1.05)), Value(0.0)}), listed({add(x_113746, Value(1.2)), Value(0.01)}), listed({add(x_113746, Value(1.17)), Value(0.09)}), listed({add(x_113746, Value(1.08)), Value(0.06)})}), TX(1743), G.INK14_5937, Value(0.006)}; invoke(t279616, NM(254), SITE(187222), t279617, uint32_t(4)); }); });
(void)({ const Value t279618 = p_113745; ({ const Value t279619[] = {listed({listed({add(x_113746, Value(0.72)), Value(0.0)}), listed({add(x_113746, Value(0.8)), Value(0.0)}), listed({add(x_113746, Value(0.77)), Value(0.05)})}), TX(1743), G.INK14_5937, Value(0.005)}; invoke(t279618, NM(254), SITE(187223), t279619, uint32_t(4)); }); });
return undefined;
}
// X 175017
Value w21074(const Call& c) { (void)c;   const Value V5_113777 = c.fn->held_()[0]; const Value dx_113781 = c.fn->held_()[1];  Value m3_113784 = c[0]; 
return ({ const Value t279694 = V5_113777; ({ const Value t279695[] = {add(m3_113784, dx_113781)}; invoke(t279694, NM(114), SITE(187258), t279695, uint32_t(1)); }); });
}
// function 176329
Value w21154(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113998 = c[0]; 
Value w_113999 = ({ const Value t280049[] = {TX(3121), get(get(c2_113998, NM(832), SITE(187516)), NM(485), SITE(187517))}; construct(G.Way2_5779, t280049, uint32_t(2)); });
(void)({ const Value t280058 = ({ const Value t280056 = ({ const Value t280054 = ({ const Value t280052 = ({ const Value t280050 = w_113999; ({ const Value t280051[] = {Value(1.0)}; invoke(t280050, NM(838), SITE(187518), t280051, uint32_t(1)); }); }); ({ const Value t280053[] = {TX(69), Value(7.0), made(SHAPE(1009), {made(SHAPE(2898), {Value(0.1), Value(0.75)})})}; invoke(t280052, NM(1093), SITE(187519), t280053, uint32_t(3)); }); }); ({ const Value t280055[] = {TX(1286), Value(0.8)}; invoke(t280054, NM(1093), SITE(187520), t280055, uint32_t(2)); }); }); ({ const Value t280057[] = {TX(1037), Value(2.0)}; invoke(t280056, NM(1093), SITE(187521), t280057, uint32_t(2)); }); }); invoke(t280058, NM(76), SITE(187522), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_113999, NM(153), SITE(187523)), listed({listed({Value(8.0), TX(3121), TX(17232)})}), listed({listed({Value(0.98), TX(1365), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(1365), Value(0.0), Value(0.2)})}), Value(function(w21155, "at", 1, {w_113999, c2_113998}, 2))});
}
// function 176455
Value w21191(const Call& c) { (void)c;   const Value u_114110 = c.fn->held_()[0]; const Value t_114107 = c.fn->held_()[1];  Value p_114111 = c[0]; 
return ({ const Value t280330 = p_114111; ({ const Value t280331[] = {u_114110, Value(0.0), Value(function(w21192, "", 1, {t_114107}, 2))}; invoke(t280330, NM(419), SITE(187753), t280331, uint32_t(3)); }); });
}
// function 176593
Value w21237(const Call& c) { (void)c;      
return Value(1.0);
}
// function 177018
Value w21283(const Call& c) { (void)c;   const Value I2_114335 = c.fn->held_()[0];  Value q2_114337 = c[0]; 
return element(I2_114335, q2_114337);
}
// function 177589
Value w21367(const Call& c) { Globals& G = *now_; (void)c;   const Value l_114553 = c.fn->held_()[0]; const Value V5_114552 = c.fn->held_()[1];  Value m3_114558 = c[0]; Value n3_114559 = c[1]; 
return ({ const Value t281895 = l_114553; ({ const Value t281896[] = {made(SHAPE(2846), {add(TX(2252), n3_114559), ({ const Value t281897 = V5_114552; ({ const Value t281898[] = {Value((num(m3_114558) - 0.6))}; invoke(t281897, NM(114), SITE(189219), t281898, uint32_t(1)); }); }), Value(({ Value t281900 = get(V5_114552, NM(119), SITE(189220)); (num(t281900) - ({ double t281899 = (G.HIGH5_5745 - 0.25); (t281899 * num(get(V5_114552, NM(164), SITE(189221)))); })); })), Value((1.2 * num(get(V5_114552, NM(164), SITE(189222))))), Value((0.25 * num(get(V5_114552, NM(164), SITE(189223)))))})}; invoke(t281895, NM(2), SITE(189224), t281896, uint32_t(1)); }); });
}
// on10 178148
Value w21479(const Call& c) { (void)c;     Value t_114896 = c[0]; Value a2_114897 = c[1]; Value b_114898 = c[2]; 
return Value((less(t_114896, a2_114897, 3) && less(t_114896, b_114898, 0)));
}
// leads 178373
Value w21520(const Call& c) { (void)c;     Value who3_115006 = c[0]; Value G21_115007 = c[1]; Value t_115008 = c[2]; Value dx_115009 = c[3]; 
return made(SHAPE(2955), {who3_115006, add(Value((num(get(get(G21_115007, NM(387), SITE(190459)), NM(7), SITE(190460))) - 0.25)), dx_115009), Value(1.0), TX(70), t_115008, Value(1.0), Value(1.0), Value((num(dx_115009) / 0.42)), made(SHAPE(682), {listed({Value(0.4), Value(((-0.12) + (equal(get(G21_115007, NM(57), SITE(190461)), TX(675)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G21_115007, NM(57), SITE(190462)), TX(675)) ? 0.0 : (-0.3))))}), Value((equal(get(G21_115007, NM(57), SITE(190463)), TX(675)) ? 0.12 : 0.6))})});
}
// function 178635
Value w21547(const Call& c) { Globals& G = *now_; (void)c;   const Value u_115071 = c.fn->held_()[0]; const Value d_115070 = c.fn->held_()[1];  Value p2_115072 = c[0]; 
(void)({ const Value t283292 = p2_115072; ({ const Value t283293[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(4543), G.INK16_6107, Value(0.1)}; invoke(t283292, NM(158), SITE(190537), t283293, uint32_t(7)); }); });

(void)({ const Value t283294 = p2_115072; ({ const Value t283295[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(4414), G.INK16_6107, Value(0.1)}; invoke(t283294, NM(158), SITE(190538), t283295, uint32_t(7)); }); });
(void)f21548((-0.05), 0.07, 0.56, 0.115, p2_115072);
(void)f21548((-0.03), (-0.04), 0.64, 0.12, p2_115072);
(void)f21548((-0.04), (-0.155), 0.58, 0.115, p2_115072);
(void)f21548((-0.07), (-0.255), 0.44, 0.1, p2_115072);
(void)({ const Value t283296 = p2_115072; ({ const Value t283297[] = {Value((-0.3)), Value(0.06), Value(function(w21550, "", 1, {}, 2)), Value(0.62)}; invoke(t283296, NM(419), SITE(190539), t283297, uint32_t(4)); }); });
for (Walk t283298(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t283298.next();) { const Value t283299 = listOf(t283298.now()); Value a2_115081 = element(t283299, 0.0); Value b_115082 = element(t283299, 1.0); Value w_115083 = element(t283299, 2.0);
(void)({ const Value t283300 = p2_115072; ({ const Value t283301[] = {listed({listed({a2_115081, b_115082}), listed({add(a2_115081, w_115083), add(b_115082, Value(0.012))})}), TX(17380), Value(0.02)}; invoke(t283300, NM(204), SITE(190540), t283301, uint32_t(3)); }); });
}
for (Walk t283302(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t283302.next();) { const Value t283303 = listOf(t283302.now()); Value a2_115084 = element(t283303, 0.0); Value b_115085 = element(t283303, 1.0);
(void)({ const Value t283304 = p2_115072; ({ const Value t283305[] = {a2_115084, Value((num(b_115085) - 0.035)), Value(0.05), Value(0.07), TX(17381), Value(0.0), Value(0.02)}; invoke(t283304, NM(158), SITE(190541), t283305, uint32_t(7)); }); });
}
Value X_115074 = ({ const Value t283306[] = {Value(0.85), Value(0.19), u_115071}; call(G.mix31_6105, undefined, t283306, uint32_t(3)); });
(void)({ const Value t283307 = p2_115072; ({ const Value t283308[] = {X_115074, Value((-0.112)), Value(0.075), Value(0.144), TX(17365), G.INK16_6107, Value(0.02)}; invoke(t283307, NM(158), SITE(190542), t283308, uint32_t(7)); }); });
(void)({ const Value t283309 = p2_115072; ({ const Value t283310[] = {Value((num(X_115074) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4713), G.INK16_6107, Value(0.012)}; invoke(t283309, NM(158), SITE(190543), t283310, uint32_t(7)); }); });
(void)({ const Value t283311 = p2_115072; ({ const Value t283312[] = {get(d_115070, NM(946), SITE(190544)), add(X_115074, Value(0.037)), Value((-0.06)), Value(0.05), TX(17382), TX(11), Value(600.0)}; invoke(t283311, NM(153), SITE(190545), t283312, uint32_t(7)); }); });
if (less(u_115071, Value(0.97), 1)) {
{ double n3_115086 = 0.0;
for (; (n3_115086 < 4.0); (n3_115086 = (n3_115086 + 1.0))) {
(void)({ const Value t283314 = p2_115072; ({ const Value t283315[] = {listed({listed({({ Value t283316 = add(X_115074, Value(0.04)); add(t283316, Value((0.1 * std::cos(((n3_115086 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_115086 * 1.57) + 0.8)))))}), listed({({ Value t283317 = add(X_115074, Value(0.04)); add(t283317, Value((0.16 * std::cos(((n3_115086 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_115086 * 1.57) + 0.8)))))})}), TX(17383), Value(0.012)}; invoke(t283314, NM(204), SITE(190546), t283315, uint32_t(3)); }); });
} }
}
return undefined;
}
// hourOf2 178661
Value w21555(const Call& c) { (void)c;     Value e_115098 = c[0]; 
Value k_115099 = get(e_115098, NM(347), SITE(190565));
return (truthy(k_115099) ? Value(Jmod(num(({ Value t283338 = get(k_115099, NM(203), SITE(190566)); add(t283338, Value(({ Value t283337 = get(k_115099, NM(441), SITE(190567)); (num(t283337) * (truthy(get(e_115098, NM(1130), SITE(190571))) ? (Jmax(0.0, (num(get(e_115098, NM(15), SITE(190568))) - 1.0)) + 0.4) : Jmax(0.0, (num(lengthOf(get(e_115098, NM(2091), SITE(190569)), SITE(190570))) - 1.0)))); }))); })), 24.0)) : ({ 0.0; undefined; }));
}
// function 178915
Value w21604(const Call& c) { (void)c;   const Value r_115194 = c.fn->held_()[0]; const Value col_115195 = c.fn->held_()[1]; const Value al_115196 = c.fn->held_()[2]; const Value n3_115197 = c.fn->held_()[3];  Value x_115198 = c[0]; Value k_115199 = c[1]; 
return f69(x_115198, Value(0.0), Value(0.0), (num(r_115194) * num(k_115199)), col_115195, al_115196, n3_115197);
}
// over 179010
Value w21619(const Call& c) { Globals& G = *now_; (void)c;     Value p_115272 = c[0]; Value c2_115273 = c[1]; 
(void)({ const Value t283806 = p_115272; ({ const Value t283807[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17432), Value(0.0)}; invoke(t283806, NM(158), SITE(190907), t283807, uint32_t(6)); }); });
(void)({ const Value t283808 = p_115272; ({ const Value t283809[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(17433), Value(0.04)}; invoke(t283808, NM(204), SITE(190908), t283809, uint32_t(3)); }); });
if (truthy(get(c2_115273, NM(488), SITE(190909)))) {
{
(void)({ const Value t283810 = p_115272; ({ const Value t283811[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(17434), Value(0.0)}; invoke(t283810, NM(158), SITE(190910), t283811, uint32_t(6)); }); });
(void)({ const Value t283812 = p_115272; ({ const Value t283813[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(17433), Value(0.04)}; invoke(t283812, NM(204), SITE(190911), t283813, uint32_t(3)); }); });
}
}
(void)({ const Value t283814 = p_115272; ({ const Value t283815[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17435), Value(0.0)}; invoke(t283814, NM(247), SITE(190912), t283815, uint32_t(6)); }); });
(void)({ const Value t283816 = p_115272; ({ const Value t283817[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM26_6143, Value(0.42)}; invoke(t283816, NM(240), SITE(190913), t283817, uint32_t(5)); }); });
(void)({ const Value t283818 = p_115272; ({ const Value t283819[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM26_6143, Value(0.13), Value(2.2)}; invoke(t283818, NM(240), SITE(190914), t283819, uint32_t(6)); }); });
return undefined;
}
// live 179555
Value w21683(const Call& c) { Globals& G = *now_; (void)c;     Value p_115599 = c[0]; Value c2_115600 = c[1]; 
if (({ Value t284650 = get(c2_115600, NM(153), SITE(191356)); less(t284650, Value(G.COME_6177), 2); })) {
return undefined;
}
Value w_115601 = ({ const Value t284651 = G.bank6_6184; ({ const Value t284652[] = {c2_115600}; invoke(t284651, NM(111), SITE(191357), t284652, uint32_t(1)); }); }); double at18_115602 = ({ Value t284653 = get(w_115601, NM(114), SITE(191358)); (num(t284653) - num(get(G.TRUCK2_6182, NM(627), SITE(191359)))); }); double a2_115603 = std::asin(num(({ const Value t284654[] = {Value(({ Value t284655 = get(w_115601, NM(614), SITE(191360)); (num(t284655) / num(get(w_115601, NM(737), SITE(191361)))); }))}; call(G.clamp56_6135, undefined, t284654, uint32_t(1)); }))); double rear2_115604 = ({ double t284657 = ({ Value t284656 = (truthy(get(w_115601, NM(508), SITE(191364))) ? get(w_115601, NM(149), SITE(191362)) : get(w_115601, NM(114), SITE(191363))); (num(t284656) - num(get(G.TRUCK2_6182, NM(627), SITE(191365)))); }); (t284657 - (num(get(w_115601, NM(737), SITE(191366))) * std::cos(a2_115603))); }); Value r_115605 = get(element(get(get(w_115601, NM(1497), SITE(191367)), NM(597), SITE(191368)), 0.0), NM(158), SITE(191369)); double y_115606 = (-0.42);
(void)({ const Value t284658 = p_115599; ({ const Value t284659[] = {Value(0.0), Value(y_115606), Value(function(w21684, "", 1, {w_115601, Value(rear2_115604), r_115605, Value(a2_115603), c2_115600}, 2))}; invoke(t284658, NM(419), SITE(191370), t284659, uint32_t(3)); }); });
return undefined;
}
// bake 179992
Value w21739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_115765 = c[0]; 
return ({ const Value t285208 = get(self, NM(4320), SITE(191904)); const Value t285209 = k_115765; Value t285207 = element(t285208, t285209); if (!truthy(t285207)) { t285207 = (equal(k_115765, TX(1435)) ? ({ const Value t285210 = self; invoke(t285210, NM(367), SITE(191905), nullptr, uint32_t(0)); }) : (equal(k_115765, TX(1012)) ? ({ const Value t285211 = self; invoke(t285211, NM(1127), SITE(191906), nullptr, uint32_t(0)); }) : ({ const Value t285212 = self; ({ const Value t285213[] = {k_115765}; invoke(t285212, NM(1098), SITE(191907), t285213, uint32_t(1)); }); }))); put(t285208, t285209, t285207); } t285207; });
}
// things 180403
Value w21772(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t285911 = self; invoke(t285911, NM(214), SITE(192544), nullptr, uint32_t(0)); });
(void)({ const Value t285912 = self; invoke(t285912, NM(1839), SITE(192545), nullptr, uint32_t(0)); });
(void)({ const Value t285913 = self; invoke(t285913, NM(890), SITE(192546), nullptr, uint32_t(0)); });
return undefined;
}
// smoke5 181455
Value w21929(const Call& c) { Globals& G = *now_; (void)c;     Value p_116641 = c[0]; Value t_116642 = c[1]; Value a2_116643 = c[2]; Value y_116644 = c[3]; Value n3_116645 = c[4]; Value rate_116646 = c[5]; Value size2_116647 = c[6]; Value col_116648 = c[7]; Value al_116649 = c[8]; Value t287327 = c[9]; if (t287327.undef()) t287327 = Value(0.4); Value way4_116650 = t287327; Value t287328 = c[10]; if (t287328.undef()) t287328 = Value(0.5); Value up6_116651 = t287328; Value t287329 = c[11]; if (t287329.undef()) t287329 = Value(3.0); Value seed2_116652 = t287329; 
return ({ const Value t287330[] = {p_116641, a2_116643, y_116644, Value(function(w21930, "", 2, {n3_116645, t_116642, rate_116646, seed2_116652, way4_116650, up6_116651, size2_116647, col_116648, al_116649}, 2))}; call(G.px2_6145, undefined, t287330, uint32_t(4)); });
}
// back 181710
Value w21961(const Call& c) { Globals& G = *now_; (void)c;     Value p_116811 = c[0]; 
(void)({ const Value t287744 = p_116811; ({ const Value t287745[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(4410), Value(0.0)}; invoke(t287744, NM(158), SITE(193650), t287745, uint32_t(6)); }); });
{ double i_116812 = 0.0;
for (; (i_116812 < 40.0); (i_116812 = (i_116812 + 1.0))) {
(void)({ const Value t287747 = p_116811; ({ const Value t287748[] = {Value((num(({ const Value t287749[] = {Value(1.0), Value(i_116812)}; call(G.hash_264, undefined, t287749, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t287750[] = {Value(2.0), Value(i_116812)}; call(G.hash_264, undefined, t287750, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t287751[] = {Value(3.0), Value(i_116812)}; call(G.hash_264, undefined, t287751, uint32_t(2)); })), Value(0.012), TX(17884), Value(0.0)}; invoke(t287747, NM(158), SITE(193651), t287748, uint32_t(6)); }); });
} }
(void)({ const Value t287752 = p_116811; ({ const Value t287753[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(4435)}; invoke(t287752, NM(158), SITE(193652), t287753, uint32_t(5)); }); });
for (Walk t287754(listed({listed({Value(0.9), TX(17885)}), listed({Value(0.76), TX(17885)}), listed({Value(0.62), TX(17885)}), listed({Value(0.48), TX(17886)}), listed({Value(0.34), TX(17887)})})); t287754.next();) { const Value t287755 = listOf(t287754.now()); Value y_116813 = element(t287755, 0.0); Value c2_116814 = element(t287755, 1.0);
{
(void)({ const Value t287756 = p_116811; ({ const Value t287757[] = {Value(9.6), Value((num(y_116813) - 0.06)), Value(0.27), Value(0.12), TX(17888), G.INK21_6263, Value(0.02)}; invoke(t287756, NM(158), SITE(193653), t287757, uint32_t(7)); }); });
(void)({ const Value t287758 = p_116811; ({ const Value t287759[] = {Value(9.67), y_116813, Value(0.04), c2_116814, Value(0.0)}; invoke(t287758, NM(143), SITE(193654), t287759, uint32_t(5)); }); });
(void)({ const Value t287760 = p_116811; ({ const Value t287761[] = {Value(9.8), y_116813, Value(0.04), c2_116814, Value(0.0)}; invoke(t287760, NM(143), SITE(193655), t287761, uint32_t(5)); }); });
}
}
return undefined;
}
// him2 181932
Value f22002(bool back6_116901, Value p_116895, Value t_116896, double r_116900, double l_116899) { Globals& G = *now_; 
if (back6_116901) {
(void)({ const Value t287980 = p_116895; ({ const Value t287981[] = {Value(0.0), Value(0.12), Value(function(w22003, "", 1, {t_116896, Value(r_116900), Value(l_116899)}, 2))}; invoke(t287980, NM(419), SITE(193748), t287981, uint32_t(3)); }); });
} else {
(void)({ const Value t287982[] = {p_116895, t_116896, TX(4844), listed({listed({Value(0.0), Value(l_116899)}), listed({Value(2.6), Value(r_116900)}), listed({Value(2.7), Value(r_116900)})}), Value(object())}; call(G.walk4_6274, undefined, t287982, uint32_t(5)); });
}
return undefined;
}
// function 182508
Value w22097(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117153 = c[0]; 
return ({ const Value t288730[] = {p2_117153, made(SHAPE(1003), {TX(4105)})}; call(G.mug_1923, undefined, t288730, uint32_t(2)); });
}
// front6 182701
Value f22130(Value p2_117231, double W9_117214, double H6_117215) { Globals& G = *now_; 
return ({ const Value t288979[] = {p2_117231, Value(W9_117214), Value(H6_117215), Value(1.0), Value(function(w22131, "", 1, {Value(W9_117214), Value(H6_117215)}, 2))}; call(G.page3_6296, undefined, t288979, uint32_t(5)); });
}
Value w22130(const Call& c) { (void)c; const double W9_117214 = num(c.fn->held_()[0]); const double H6_117215 = num(c.fn->held_()[1]); return Value(f22130(c[0], W9_117214, H6_117215)); }
// at18 182796
Value w22149(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_117288 = c.fn->held_()[0];  Value f3_117290 = c[0]; 
return ({ const Value t289110 = p_117288; ({ const Value t289111[] = {Value(0.0), get(self, NM(257), SITE(194268)), f3_117290}; invoke(t289110, NM(54), SITE(194269), t289111, uint32_t(3)); }); });
}
// curve7 182832
Value w22154(const Call& c) { (void)c;     Value p_117299 = c[0]; Value a2_117300 = c[1]; Value b_117301 = c[2]; Value c2_117302 = c[3]; Value d_117303 = c[4]; Value u_117304 = c[5]; Value v_117305 = c[6]; Value col_117306 = c[7]; Value w_117307 = c[8]; 
Value x_117308 = get(p_117299, NM(7), SITE(194275));
(void)({ const Value t289121 = x_117308; invoke(t289121, NM(180), SITE(194276), nullptr, uint32_t(0)); });
(void)({ const Value t289122 = x_117308; ({ const Value t289123[] = {a2_117300, b_117301}; invoke(t289122, NM(187), SITE(194277), t289123, uint32_t(2)); }); });
(void)({ const Value t289124 = x_117308; ({ const Value t289125[] = {c2_117302, d_117303, u_117304, v_117305}; invoke(t289124, NM(243), SITE(194278), t289125, uint32_t(4)); }); });
(void)({ const Value t289126 = col_117306; set(x_117308, NM(179), t289126, SITE(194279)); t289126; });
(void)({ const Value t289129 = ({ const Value t289127 = p_117299; ({ const Value t289128[] = {w_117307}; invoke(t289127, NM(4), SITE(194280), t289128, uint32_t(1)); }); }); set(x_117308, NM(183), t289129, SITE(194281)); t289129; });
(void)({ const Value t289130 = x_117308; invoke(t289130, NM(184), SITE(194282), nullptr, uint32_t(0)); });
return undefined;
}
// back 183427
Value w22220(const Call& c) { Globals& G = *now_; (void)c;   const Value o_117578 = c.fn->held_()[0];  Value p_117579 = c[0]; Value w_117580 = c[1]; Value h4_117581 = c[2]; 
(void)({ const Value t289690[] = {p_117579, w_117580, h4_117581, ({ Obj* t289691 = object(4); t289691->put(NM(207), Value(1.0)); t289691->put(NM(2478), Value(0.8)); t289691->put(NM(2479), Value(0.2)); copyInto(t289691, o_117578); Value{t289691}; })}; call(G.strip3_6355, undefined, t289690, uint32_t(4)); });
(void)({ const Value t289692[] = {p_117579, Value((-0.1)), Value(3.1), Value(0.42), made(SHAPE(1163), {get(o_117578, NM(87), SITE(194557))})}; call(G.rail2_6331, undefined, t289692, uint32_t(5)); });
(void)({ const Value t289693[] = {p_117579, Value(4.15), Value(0.42)}; call(G.eye4_6332, undefined, t289693, uint32_t(3)); });
(void)({ const Value t289694[] = {p_117579, Value(4.05), Value(0.02), Value(0.4)}; call(G.flagline_6333, undefined, t289694, uint32_t(4)); });
(void)({ const Value t289695[] = {p_117579, w_117580, Value(0.06), TX(18172), TX(18173), Value(70.0)}; call(G.grass2_6326, undefined, t289695, uint32_t(6)); });
return undefined;
}
// function 183583
Value w22248(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117644 = c[0]; 
(void)({ const Value t289917 = p2_117644; ({ const Value t289918[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.07), TX(4347), G.INK22_6318, Value(0.004), Value(0.001)}; invoke(t289917, NM(158), SITE(194661), t289918, uint32_t(8)); }); });
(void)({ const Value t289919 = p2_117644; ({ const Value t289920[] = {TX(18211), Value(0.1), Value(0.025), Value(0.03), TX(18138)}; invoke(t289919, NM(153), SITE(194662), t289920, uint32_t(5)); }); });
return undefined;
}
// function 183693
Value w22266(const Call& c) { Globals& G = *now_; (void)c;     Value p_117687 = c[0]; Value t_117688 = c[1]; 
double u_117689 = (Jmod(num(t_117688), 9.0) / 1.1);
if ((u_117689 < 1.0)) {
(void)({ const Value t290089[] = {p_117687, made(SHAPE(1169), {Value(6.0), Value(2.0)}), ({ const Value t290090[] = {Value((-3.0)), Value(9.0), Value(u_117689)}; call(G.mix39_6320, undefined, t290090, uint32_t(3)); }), Value(1.0), made(SHAPE(1171), {Value((num(t_117688) * 40.0)), Value(1.0)}), Value(0.5)}; call(G.auto_6277, undefined, t290089, uint32_t(6)); });
}
return undefined;
}
// live 183830
Value w22292(const Call& c) { Globals& G = *now_; (void)c;     Value p_117736 = c[0]; Value t_117737 = c[1]; Value q2_117738 = c[2]; 
(void)({ const Value t290272 = q2_117738; ({ const Value t290273[] = {p_117736, t_117737, TX(15111), Value(0.72), made(SHAPE(3061), {Value(1.0), TX(1367), TX(977)}), Value((-0.02))}; invoke(t290272, NM(2149), SITE(194802), t290273, uint32_t(6)); }); });
(void)({ const Value t290274 = q2_117738; ({ const Value t290275[] = {p_117736, t_117737, TX(15107), Value(2.68), made(SHAPE(3062), {Value((-1.0)), Value(1.0), TX(1224)})}; invoke(t290274, NM(2149), SITE(194803), t290275, uint32_t(5)); }); });
(void)({ const Value t290276[] = {p_117736, t_117737, Value(1.88), Value(0.88), Value(2.0)}; call(G.steam3_6281, undefined, t290276, uint32_t(5)); });
(void)({ const Value t290277[] = {p_117736, t_117737, Value(3.98), Value(1.02), Value(3.0)}; call(G.steam3_6281, undefined, t290277, uint32_t(5)); });
return undefined;
}
// there 184127
Value w22345(const Call& c) { (void)c;      
return f6613(2.0);
}
// function 184553
Value w22419(const Call& c) { Globals& G = *now_; (void)c;     Value p_118089 = c[0]; Value w_118090 = c[1]; Value h4_118091 = c[2]; 
(void)({ const Value t291213[] = {p_118089, w_118090, h4_118091, TX(18443)}; call(G.boards11_6374, undefined, t291213, uint32_t(4)); });
(void)({ const Value t291214 = p_118089; ({ const Value t291215[] = {Value(0.23), Value((num(h4_118091) / 2.0)), Value(function(w22420, "", 1, {}, 2)), Value((-0.03))}; invoke(t291214, NM(419), SITE(195222), t291215, uint32_t(4)); }); });
return undefined;
}
// function 184806
Value w22472(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118268 = c[0]; 
(void)({ const Value t291662 = p2_118268; ({ const Value t291663[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.06), ({ const Value t291664 = p2_118268; ({ const Value t291665[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.06), listed({Value(0.0), TX(18217)}), listed({Value(0.5), TX(18218)}), listed({Value(1.0), TX(18219)})}; invoke(t291664, NM(266), SITE(195431), t291665, uint32_t(7)); }); }), G.INK22_6318, Value(0.002), Value(0.003)}; invoke(t291662, NM(158), SITE(195432), t291663, uint32_t(8)); }); });
{ double i_118269 = 0.0;
for (; (i_118269 < 110.0); (i_118269 = (i_118269 + 1.0))) {
(void)({ const Value t291667 = p2_118268; ({ const Value t291668[] = {listed({listed({Value((i_118269 * 0.01)), Value(0.06)}), listed({Value((i_118269 * 0.01)), Value((truthy(Jmod(i_118269, 10.0)) ? 0.052 : 0.04))})}), TX(5634), Value(0.0012)}; invoke(t291667, NM(204), SITE(195433), t291668, uint32_t(3)); }); });
} }
{ double i_118270 = 0.0;
for (; (i_118270 < 44.0); (i_118270 = (i_118270 + 1.0))) {
(void)({ const Value t291670 = p2_118268; ({ const Value t291671[] = {listed({listed({Value((i_118270 * 0.0254)), Value(0.0)}), listed({Value((i_118270 * 0.0254)), Value((truthy(Jmod(i_118270, 12.0)) ? 0.009 : 0.02))})}), TX(4097), Value(0.0014)}; invoke(t291670, NM(204), SITE(195434), t291671, uint32_t(3)); }); });
} }
(void)({ const Value t291672 = p2_118268; ({ const Value t291673[] = {TX(18216), Value(0.5), Value(0.026), Value(0.028), TX(5634)}; invoke(t291672, NM(153), SITE(195435), t291673, uint32_t(5)); }); });
(void)({ const Value t291674 = p2_118268; ({ const Value t291675[] = {TX(343), Value(0.57), Value(0.028), Value(0.02), TX(5634), TX(11), Value(500.0)}; invoke(t291674, NM(153), SITE(195436), t291675, uint32_t(7)); }); });
(void)({ const Value t291676 = p2_118268; ({ const Value t291677[] = {TX(18513), Value(0.47), Value(0.006), Value(0.015), TX(4097)}; invoke(t291676, NM(153), SITE(195437), t291677, uint32_t(5)); }); });
(void)({ const Value t291678 = p2_118268; ({ const Value t291679[] = {TX(2957), Value(0.53), Value(0.006), Value(0.013), TX(4097), TX(11), Value(500.0)}; invoke(t291678, NM(153), SITE(195438), t291679, uint32_t(7)); }); });
return undefined;
}
// twohold 185061
Value w22522(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118421 = c[0]; 
return ({ const Value t292051[] = {Value(2.1), Value(0.0), Value(function(w22523, "", 3, {}, 2)), made(SHAPE(3092), {listed({Value(246.0), Value(236.0), Value(218.0)}), listed({listed({Value(1.0), TX(18345), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22525, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t292051, uint32_t(4)); });
}
// open 185500
Value w22598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118654 = c[0]; 
Value S37_118655 = ({ const Value t292688 = ({ const Value t292686 = get(self, NM(3778), SITE(196112)); ({ const Value t292687[] = {id_118654}; invoke(t292686, NM(2161), SITE(196113), t292687, uint32_t(1)); }); }); set(self, NM(804), t292688, SITE(196114)); t292688; });
(void)({ const Value t292689 = id_118654; set(self, NM(50), t292689, SITE(196115)); t292689; });
(void)({ const bool t292690 = true; set(self, NM(132), Value(t292690), SITE(196116)); t292690; });
(void)({ const bool t292691 = false; set(self, NM(2196), Value(t292691), SITE(196117)); t292691; });
(void)({ const Value t292692 = Value(array()); set(self, NM(1720), t292692, SITE(196118)); t292692; });
(void)({ const Value t292694 = ({ const Value t292693 = get(S37_118655, NM(276), SITE(196119)); invoke(t292693, NM(232), SITE(196120), nullptr, uint32_t(0)); }); set(self, NM(276), t292694, SITE(196121)); t292694; });
(void)({ const Value t292695 = get(S37_118655, NM(556), SITE(196122)); set(self, NM(556), t292695, SITE(196123)); t292695; });
(void)({ const Value t292696 = get(S37_118655, NM(200), SITE(196124)); set(self, NM(200), t292696, SITE(196125)); t292696; });
(void)({ Value t292698 = get(self, NM(82), SITE(196127)); ({ const Value t292697 = get(S37_118655, NM(82), SITE(196126)); set(t292698, NM(84), t292697, SITE(196128)); t292697; }); });
(void)({ Value t292700; t292700 = ({ const Value t292701 = get(get(self, NM(3778), SITE(196129)), NM(2348), SITE(196130)); if (t292701.none()) goto L292699; ({ const Value t292702[] = {({ const Value t292703[] = {({ const Value t292706 = ({ const Value t292704 = get(S37_118655, NM(276), SITE(196131)); ({ const Value t292705[] = {Value(function(w22599, "", 1, {}, 2))}; invoke(t292704, NM(53), SITE(196132), t292705, uint32_t(1)); }); }); ({ const Value t292707[] = {Value(function(w22600, "", 1, {}, 2))}; invoke(t292706, NM(16), SITE(196133), t292707, uint32_t(1)); }); })}; construct(global(NM(492), SITE(196134)), t292703, uint32_t(1)); })}; invoke(t292701, NM(775), SITE(196135), t292702, uint32_t(1)); }); }); L292699: t292700; });
(void)({ const Value t292708 = TX(2); set(get(self, NM(2286), SITE(196136)), NM(83), t292708, SITE(196137)); t292708; });
(void)({ const Value t292709 = TX(2); set(self, NM(1269), t292709, SITE(196138)); t292709; });
(void)({ const bool t292710 = false; set(get(self, NM(7), SITE(196139)), NM(1120), Value(t292710), SITE(196140)); t292710; });
(void)({ const Value t292711 = get(self, NM(113), SITE(196141)); ({ const Value t292712[] = {TX(51), get(S37_118655, NM(82), SITE(196142))}; invoke(t292711, NM(81), SITE(196143), t292712, uint32_t(2)); }); });
(void)({ const Value t292713 = get(get(self, NM(350), SITE(196144)), NM(18), SITE(196145)); ({ const Value t292714[] = {TX(18625)}; invoke(t292713, NM(241), SITE(196146), t292714, uint32_t(1)); }); });
(void)({ const Value t292715 = get(self, NM(350), SITE(196147)); ({ const Value t292716[] = {get(self, NM(113), SITE(196148))}; invoke(t292715, NM(2521), SITE(196149), t292716, uint32_t(1)); }); });
(void)({ Value t292718; t292718 = ({ const Value t292719 = get(get(self, NM(3778), SITE(196150)), NM(1075), SITE(196151)); if (t292719.none()) goto L292717; invoke(t292719, NM(4289), SITE(196152), nullptr, uint32_t(0)); }); L292717: t292718; });
(void)({ const Value t292720 = self; ({ const Value t292721[] = {get(self, NM(1505), SITE(196153)), S37_118655}; invoke(t292720, NM(486), SITE(196154), t292721, uint32_t(2)); }); });
(void)({ const Value t292722 = self; invoke(t292722, NM(535), SITE(196155), nullptr, uint32_t(0)); });
(void)({ const Value t292723 = self; invoke(t292723, NM(2693), SITE(196156), nullptr, uint32_t(0)); });
return undefined;
}
// me 185687
Value w22626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_118705 = c[0]; 
Value A3_118706 = get(get(self, NM(188), SITE(196366)), NM(3778), SITE(196367)); Value sim_118707 = f5722(get(get(self, NM(188), SITE(196368)), NM(78), SITE(196369)), car3_118705); Value all6_118708 = ({ const Value t292922 = get(A3_118706, NM(300), SITE(196370)); truthy(t292922) ? t292922 : get(A3_118706, NM(1503), SITE(196371)); });
(void)({ const Value t292923[] = {get(A3_118706, NM(1503), SITE(196372))}; call(G.useCars_5348, undefined, t292923, uint32_t(1)); });
return ({ Obj* t292924 = object(2); copyInto(t292924, ({ Value t292932 = ({ const Value t292929 = ({ const Value t292925 = all6_118708; ({ const Value t292926[] = {Value(function(w22627, "", 1, {sim_118707}, 2))}; invoke(t292925, NM(381), SITE(196373), t292926, uint32_t(1)); }); }); truthy(t292929) ? t292929 : ({ Value t292928 = get(A3_118706, NM(1503), SITE(196374)); element(t292928, ({ const Value t292927[] = {get(sim_118707, NM(141), SITE(196375))}; call(G.bodyOf_123, undefined, t292927, uint32_t(1)); })); }); }); f6616(sim_118707, t292932, ({ Value t292931 = get(A3_118706, NM(1503), SITE(196376)); element(t292931, ({ const Value t292930[] = {get(sim_118707, NM(141), SITE(196377))}; call(G.bodyOf_123, undefined, t292930, uint32_t(1)); })); })); })); t292924->put(NM(2463), sim_118707); Value{t292924}; });
}
// function 185690
Value w22627(const Call& c) { (void)c;   const Value sim_118707 = c.fn->held_()[0];  Value c2_118709 = c[0]; 
return Value(({ Value t292933 = get(c2_118709, NM(141), SITE(196378)); equal(t292933, get(sim_118707, NM(141), SITE(196379))); }));
}
// function 185755
Value w22657(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_118800 = c.fn->held_()[0]; const Value v_118798 = c.fn->held_()[1]; const Value first4_118804 = c.fn->held_()[2];  Value q2_118812 = c[0]; 
return glue({TX(18717), (truthy(get(q2_118812, NM(1023), SITE(196699))) ? TX(986) : TX(2)), TX(18718), (truthy(get(q2_118812, NM(590), SITE(196701))) ? TX(2886) : get(q2_118812, NM(1098), SITE(196700))), TX(2828), (truthy(get(q2_118812, NM(1023), SITE(196703))) ? TX(3332) : ({ const Value t293233[] = {get(q2_118812, NM(65), SITE(196702))}; call(h4_118800, undefined, t293233, uint32_t(1)); })), TX(2926), ({ const Value t293234[] = {(truthy(get(q2_118812, NM(1023), SITE(196706))) ? ({ const Value t293235[] = {get(v_118798, NM(141), SITE(196704))}; call(G.ours2_5472, undefined, t293235, uint32_t(1)); }) : get(q2_118812, NM(1099), SITE(196705)))}; call(h4_118800, undefined, t293234, uint32_t(1)); }), TX(18719), (truthy(get(q2_118812, NM(590), SITE(196712))) ? TX(2885) : (looseEqual(get(q2_118812, NM(154), SITE(196711)), null) ? TX(2) : (equal(get(q2_118812, NM(154), SITE(196710)), first4_118804) ? ({ const Value t293236[] = {get(q2_118812, NM(154), SITE(196707))}; call(G.clock6_6394, undefined, t293236, uint32_t(1)); }) : glue({TX(2936), ({ const Value t293237 = Value((num(get(q2_118812, NM(154), SITE(196708))) - num(first4_118804))); ({ const Value t293238[] = {Value(1.0)}; invoke(t293237, NM(195), SITE(196709), t293238, uint32_t(1)); }); })})))), TX(2829)});
}
// way 186084
Value w22711(const Call& c) { Globals& G = *now_; (void)c;     Value q2_119052 = c[0]; 
double W9_119053 = 8.4;
return ({ const Value t293694[] = {q2_119052, Value(W9_119053), made(SHAPE(3144), {Value(6.5), listed({listed({Value(0.5), TX(4669), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(1.0), TX(1043), Value((-8.0)), Value(0.6)})}), Value(function(w22712, "back", 1, {}, 2)), Value(function(w22713, "live", 2, {q2_119052, Value(W9_119053)}, 2))})}; call(G.base10_6452, undefined, t293694, uint32_t(3)); });
}
// function 186118
Value w22719(const Call& c) { Globals& G = *now_; (void)c;   const Value p_119067 = c.fn->held_()[0]; const double X_119065 = num(c.fn->held_()[1]); const double gap3_119063 = num(c.fn->held_()[2]); const Value t_119068 = c.fn->held_()[3];  Value c2_119074 = c[0]; Value k_119075 = c[1]; 
if (truthy(c2_119074)) {
(void)({ const Value t293731 = p_119067; ({ const Value t293732[] = {Value(({ double t293734 = ((X_119065 - 0.05) - (num(add(k_119075, Value(0.5))) * gap3_119063)); (t293734 - (num(({ const Value t293733[] = {c2_119074}; call(G.long3_6275, undefined, t293733, uint32_t(1)); })) * 0.47)); })), Value(0.27), Value(function(w22720, "", 1, {c2_119074, k_119075, t_119068}, 2)), Value(0.0), Value(0.94)}; invoke(t293731, NM(419), SITE(196905), t293732, uint32_t(5)); }); });
}
return undefined;
}
// function 186983
Value w22864(const Call& c) { Globals& G = *now_; (void)c;   const Value e_119365 = c.fn->held_()[0];  Value w_119380 = c[0]; 
return ({ const Value t294881 = ({ const Value t294879 = element(element(get(({ Value t294878 = G.KITS_126; element(t294878, get(e_119365, NM(702), SITE(197958))); }), NM(2074), SITE(197959)), w_119380), 0.0); ({ const Value t294880[] = {TX(3045)}; invoke(t294879, NM(20), SITE(197960), t294880, uint32_t(1)); }); }); ({ const Value t294882[] = {Value(function(w22865, "", 1, {e_119365}, 2))}; invoke(t294881, NM(331), SITE(197961), t294882, uint32_t(1)); }); });
}
// load 187282
Value w23010(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value people9_119693 = c[0]; 
Value x_119694 = ({ const Value t295934 = self; invoke(t295934, NM(131), SITE(198994), nullptr, uint32_t(0)); });
return (truthy(x_119694) ? ({ const Value t295935 = get(self, NM(188), SITE(198995)); ({ const Value t295936[] = {x_119694, ({ Arr* t295937 = array(1); spread(t295937, people9_119693); Value{t295937}; })}; invoke(t295935, NM(775), SITE(198996), t295936, uint32_t(2)); }); }) : ({ const Value t295938 = global(NM(3168), SITE(198997)); ({ const Value t295939[] = {Value(false)}; invoke(t295938, NM(3169), SITE(198998), t295939, uint32_t(1)); }); }));
}
// burnHow 187563
Value w23045(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t296117 = get(get(G.S36_6506, NM(1099), SITE(199172)), NM(719), SITE(199173)); truthy(t296117) ? t296117 : Value(!truthy(call(G.live2_6597, undefined, nullptr, uint32_t(0)))); })) ? TX(2) : (equal(get(G.S36_6506, NM(141), SITE(199171)), Value(22.0)) ? TX(19152) : (truthy(({ const Value t296114 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t296115[] = {({ const Value t296116[] = {get(G.S36_6506, NM(141), SITE(199169))}; call(G.bodyOf_123, undefined, t296116, uint32_t(1)); })}; invoke(t296114, NM(306), SITE(199170), t296115, uint32_t(1)); }); })) ? TX(19153) : TX(19154))));
}
// function 189386
Value w23352(const Call& c) { (void)c;     Value k_120155 = c[0]; 
return Value((!equal(k_120155, TX(14677)) && !equal(k_120155, TX(14679))));
}
// lit 190342
Value w23519(const Call& c) { Globals& G = *now_; (void)c;     Value l_120313 = c[0]; 
if (equal(G.sheet9_6711, TX(19348))) {
(void)({ const Value t298774 = ({ const Value t298772 = G.shEl_6713; ({ const Value t298773[] = {TX(19757)}; invoke(t298772, NM(2546), SITE(201512), t298773, uint32_t(1)); }); }); ({ const Value t298775[] = {Value(function(w23520, "", 1, {l_120313}, 2))}; invoke(t298774, NM(21), SITE(201513), t298775, uint32_t(1)); }); });
}
return undefined;
}
// page 190453
Value w23562(const Call& c) { Globals& G = *now_; (void)c;     Value d_120327 = c[0]; 
if (truthy(G.hello_6708)) {
return ({ const Value t298880 = G.hello_6708; ({ const Value t298881[] = {d_120327}; invoke(t298880, NM(391), SITE(201578), t298881, uint32_t(1)); }); });
}
if (!truthy(get(G.S36_6506, NM(2513), SITE(201579)))) {
return undefined;
}
if (equal(G.sheet9_6711, TX(3466))) {
return undefined;
}
if (truthy(({ const Value t298883 = ({ const Value t298882 = G.sheet9_6711; !truthy(t298882) ? t298882 : Value(!equal(G.sheet9_6711, TX(3211))); }); !truthy(t298883) ? t298883 : Value(!equal(G.sheet9_6711, TX(2989))); }))) {
{
(void)(G.openK_6716 = TX(2));
Value k_120328 = ({ const Value t298884 = G.PAGES3_6714; ({ const Value t298885[] = {Value(function(w23563, "", 1, {}, 2))}; invoke(t298884, NM(16), SITE(201580), t298885, uint32_t(1)); }); });
(void)f6683(element(k_120328, ({ Value t298889 = ({ Value t298888 = add(({ const Value t298886 = k_120328; ({ const Value t298887[] = {G.sheet9_6711}; invoke(t298886, NM(383), SITE(201581), t298887, uint32_t(1)); }); }), d_120327); add(t298888, lengthOf(k_120328, SITE(201582))); }); Jmod(num(t298889), num(lengthOf(k_120328, SITE(201583)))); })), Value(true));
(void)({ const Value t298890[] = {call(G.first3_6839, undefined, nullptr, uint32_t(0))}; call(G.point_6837, undefined, t298890, uint32_t(1)); });
}
} else {
if (!equal(G.sheet9_6711, TX(3211))) {
{
Value v_120330 = ({ const Value t298894 = ({ Arr* t298891 = array(1); spread(t298891, ({ const Value t298892 = global(NM(5), SITE(201584)); ({ const Value t298893[] = {TX(19723)}; invoke(t298892, NM(2546), SITE(201585), t298893, uint32_t(1)); }); })); Value{t298891}; }); ({ const Value t298895[] = {Value(function(w23564, "", 1, {}, 2))}; invoke(t298894, NM(16), SITE(201586), t298895, uint32_t(1)); }); }); Value at18_120331 = (equal(G.sheet9_6711, TX(2989)) ? TX(3318) : call(G.lit7_6828, undefined, nullptr, uint32_t(0)));
if (truthy(G.sheet9_6711)) {
(void)f6683(G.sheet9_6711, undefined);
}
Value to__120332 = element(v_120330, ({ Value t298899 = ({ Value t298898 = add(({ const Value t298896 = v_120330; ({ const Value t298897[] = {at18_120331}; invoke(t298896, NM(383), SITE(201587), t298897, uint32_t(1)); }); }), d_120327); add(t298898, lengthOf(v_120330, SITE(201588))); }); Jmod(num(t298899), num(lengthOf(v_120330, SITE(201589)))); }));
if ((({ Value t298900 = to__120332; equal(t298900, get(G.S36_6506, NM(348), SITE(201590))); }) && !truthy(get(G.tour_6800, NM(2495), SITE(201591))))) {
(void)(to__120332 = element(v_120330, ({ Value t298904 = ({ Value t298903 = add(({ const Value t298901 = v_120330; ({ const Value t298902[] = {to__120332}; invoke(t298901, NM(383), SITE(201592), t298902, uint32_t(1)); }); }), d_120327); add(t298903, lengthOf(v_120330, SITE(201593))); }); Jmod(num(t298904), num(lengthOf(v_120330, SITE(201594)))); })));
}
(void)({ const Value t298905[] = {to__120332}; call(G.toward2_6827, undefined, t298905, uint32_t(1)); });
(void)({ const Value t298906[] = {(truthy(G.sheet9_6711) ? call(G.first3_6839, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_6837, undefined, t298906, uint32_t(1)); });
}
}
}
return undefined;
}
// function 191027
Value w23577(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t298982 = G.sheet9_6711; !truthy(t298982) ? t298982 : Value(({ Value t298981 = G.laid2_6712; !equal(t298981, call(G.flatWay_6726, undefined, nullptr, uint32_t(0))); })); }))) {
{
(void)(G.openK_6716 = TX(2));
(void)f6683(G.sheet9_6711, Value(true));
}
}
return undefined;
}
// take2 191442
static Sleeper g23615(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_120402 = c[0]; 
{ bool t299122 = false; Value t299121; try {
if (truthy(get(q2_120402, NM(496), SITE(201861)))) {
{
(void)(G.m2_6882 = null);
(void)(G.open10_6883 = Value(0.0));
(void)(G.buf_6885 = Value(array()));
(void)(G.move2_6886 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_120402, NM(399), SITE(201862)))) {
{
(void)(G.m2_6882 = null);
(void)(G.open10_6883 = Value(0.0));
(void)(G.buf_6885 = listed({listed({TX(243), get(get(q2_120402, NM(399), SITE(201863)), NM(146), SITE(201864))})}));
(void)(G.move2_6886 = Value(array()));
if (truthy(get(get(q2_120402, NM(399), SITE(201865)), NM(347), SITE(201866)))) {
(void)({ const Value t299123[] = {Value(1000000000.0)}; call(G.from2_4589, undefined, t299123, uint32_t(1)); });
}
{ bool t299126 = false; Value t299125; try {
if (truthy(({ const Value t299127 = get(global(NM(4410), SITE(201867)), NM(4411), SITE(201868)); !truthy(t299127) ? t299127 : get(global(NM(4410), SITE(201869)), NM(4312), SITE(201870)); }))) {
(void)(co_await Wait{({ const Value t299128 = global(NM(3168), SITE(201871)); ({ const Value t299129[] = {({ const Value t299130 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t299131[] = {Value(function(w23616, "", 1, {}, 2))}; invoke(t299130, NM(16), SITE(201872), t299131, uint32_t(1)); }); })}; invoke(t299128, NM(300), SITE(201873), t299129, uint32_t(1)); }); })});
}
}
 catch (Thrown& t299124) { t299126 = true; t299125 = t299124.v; } if (t299126) { 
} }
(void)(G.m2_6882 = ({ const Value t299132[] = {get(q2_120402, NM(399), SITE(201874)), G.say5_6888}; construct(G.Maker_4591, t299132, uint32_t(2)); }));
(void)call(G.send_6889, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t299133 = get(q2_120402, NM(54), SITE(201875)); !truthy(t299133) ? t299133 : G.m2_6882; }))) {
(void)({ const Value t299134 = G.m2_6882; ({ const Value t299135[] = {get(q2_120402, NM(54), SITE(201876))}; invoke(t299134, NM(54), SITE(201877), t299135, uint32_t(1)); }); });
}
if (truthy(({ const Value t299136 = get(q2_120402, NM(1099), SITE(201878)); !truthy(t299136) ? t299136 : G.m2_6882; }))) {
(void)({ const Value t299137 = G.m2_6882; ({ const Value t299138[] = {get(q2_120402, NM(1099), SITE(201879))}; invoke(t299137, NM(1099), SITE(201880), t299138, uint32_t(1)); }); });
}
if (truthy(({ const Value t299139 = get(q2_120402, NM(347), SITE(201881)); !truthy(t299139) ? t299139 : G.m2_6882; }))) {
{
(void)({ const Value t299140 = G.m2_6882; ({ const Value t299141[] = {get(get(q2_120402, NM(347), SITE(201882)), NM(152), SITE(201883))}; invoke(t299140, NM(531), SITE(201884), t299141, uint32_t(1)); }); });
(void)({ const Value t299142 = G.m2_6882; ({ const Value t299143[] = {get(q2_120402, NM(347), SITE(201885))}; invoke(t299142, NM(4412), SITE(201886), t299143, uint32_t(1)); }); });
}
}
(void)call(G.wake6_6891, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t299120) { t299122 = true; t299121 = t299120.v; } if (t299122) { Value e_120405 = t299121;
(void)({ const Value t299144[] = {listed({listed({TX(13729), ({ Value t299148 = add(get(e_120405, NM(2771), SITE(201888)), TX(235)); add(t299148, ({ const Value t299146 = ({ const Value t299145 = get(e_120405, NM(1599), SITE(201889)); truthy(t299145) ? t299145 : TX(2); }); ({ const Value t299147[] = {Value(0.0), Value(500.0)}; invoke(t299146, NM(232), SITE(201890), t299147, uint32_t(2)); }); })); })})})}; call(global(NM(2759), SITE(201887)), undefined, t299144, uint32_t(1)); });
} }
co_return undefined;
}
Value w23615(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g23615(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)f29, "tunnelwall.js:20 fittings"},
{(const void*)w104, "leafwork.js:41 function"},
{(const void*)w126, "mould.js:35 function"},
{(const void*)f256, "alpsview.js:26 church"},
{(const void*)w309, "germanyland.js:130 function"},
{(const void*)f315, "germanyland.js:149 h4"},
{(const void*)w359, "road.js:128 function"},
{(const void*)f509, "loads.js:40 quad2"},
{(const void*)f606, "carpipes.js:34 tip"},
{(const void*)f753, "roadcars.js:75 on13"},
{(const void*)w772, "roadcars.js:153 function"},
{(const void*)f808, "massif.js:23 lit8"},
{(const void*)w913, "figure.js:212 tray"},
{(const void*)w936, "figure.js:215 case2"},
{(const void*)f1005, "wildkin.js:31 monkey"},
{(const void*)f1015, "wildkin.js:94 iguana"}, {(const void*)w1015, "wildkin.js:94 iguana"},
{(const void*)f1031, "roadbeasts.js:47 leg3"},
{(const void*)w1041, "nature.js:22 function"},
{(const void*)w1178, "restplace.js:47 function"},
{(const void*)w1200, "restplace.js:83 function"},
{(const void*)w1319, "stationlocal.js:123 function"},
{(const void*)w1377, "stationlocal.js:151 function"},
{(const void*)w1525, "stationwild.js:60 function"},
{(const void*)w1526, "stationwild.js:60 function"},
{(const void*)w1561, "stationrest.js:45 function"},
{(const void*)f1784, "stationway.js:30 side8"},
{(const void*)f1837, "roadposts.js:22 stone2"},
{(const void*)f1974, "groundwork.js:8 groundwork"},
{(const void*)w2025, "roadpaint.js:50 function"},
{(const void*)w2053, "roadpaint.js:73 function"},
{(const void*)f2124, "light.js:167 w"},
{(const void*)f2145, "fans.js:32 X"},
{(const void*)f2152, "fans.js:63 sheet"},
{(const void*)w2186, "sites.js:330 function"},
{(const void*)f2281, "roadview.js:378 J5"},
{(const void*)f2297, "roadview.js:398 tarOf"},
{(const void*)f2359, "roadview.js:506 see3"},
{(const void*)f2489, "roadview.js:756 touch3"},
{(const void*)f2535, "roadview.js:199 onGround"}, {(const void*)w2535, "roadview.js:199 onGround"},
{(const void*)f2552, "roadview.js:215 still_"}, {(const void*)w2552, "roadview.js:215 still_"},
{(const void*)f2594, "roadview.js:311 shoreFrom"},
{(const void*)w2624, "roadview.js:657 function"},
{(const void*)w2667, "roadview.js:884 function"},
{(const void*)f2676, "alpsvillage.js:33 piste"}, {(const void*)w2676, "alpsvillage.js:33 piste"},
{(const void*)w2939, "africalittles.js:107 function"},
{(const void*)w2958, "africaview.js:107 function"},
{(const void*)w3035, "asiaview.js:123 function"},
{(const void*)w3085, "asiaview.js:397 function"},
{(const void*)w3147, "asiaplaces.js:139 function"},
{(const void*)w3257, "floridaview.js:346 function"},
{(const void*)f3293, "floridaplaces.js:122 p"},
{(const void*)w3401, "mooncity.js:95 function"},
{(const void*)f3520, "mooncity.js:214 want"},
{(const void*)w3593, "moonlockview.js:89 function"},
{(const void*)w3596, "moonlockview.js:90 function"},
{(const void*)w3708, "japankit.js:158 function"},
{(const void*)w3770, "japantokyo.js:126 function"},
{(const void*)f3787, "japantokyo.js:142 oldshop_"}, {(const void*)w3787, "japantokyo.js:142 oldshop_"},
{(const void*)f3841, "japantokyo.js:225 wetlight"},
{(const void*)w3899, "japansights.js:56 function"},
{(const void*)f3907, "japansights.js:71 levelcrossing"}, {(const void*)w3907, "japansights.js:71 levelcrossing"},
{(const void*)f3926, "japanplaces.js:8 farm"},
{(const void*)f3958, "stamps.js:62 bounds"},
{(const void*)w4117, "earth.js:75 function"},
{(const void*)f4219, "portal.js:20 marks3"},
{(const void*)w4260, "borewall.js:37 function"},
{(const void*)w4269, "borewall.js:52 function"},
{(const void*)f4294, "mend.js:21 cut3"},
{(const void*)w4301, "mend.js:26 function"},
{(const void*)f4321, "stakes.js:11 P15"},
{(const void*)w4322, "stakes.js:13 function"},
{(const void*)w4355, "form3.js:21 function"},
{(const void*)f4381, "form3.js:81 order"},
{(const void*)f4420, "form3.js:153 w"},
{(const void*)w4425, "form3.js:157 round14"},
{(const void*)f4431, "form3.js:158 at_"},
{(const void*)f4458, "form3.js:136 back6"},
{(const void*)f4562, "lineup.js:15 plate6"},
{(const void*)f4565, "lineup.js:41 crew"},
{(const void*)f4626, "meet.js:61 p"},
{(const void*)f4782, "skin.js:22 smooth3"},
{(const void*)w4813, "solid.js:10 function"},
{(const void*)w4897, "solid.js:73 f3"},
{(const void*)f5199, "crash.js:129 tone3"},
{(const void*)w5206, "crash.js:132 function"},
{(const void*)w5333, "board.js:135 function"},
{(const void*)w5370, "builder.js:28 function"},
{(const void*)w5376, "builder.js:31 function"},
{(const void*)f5435, "builder.js:21 keepOld"},
{(const void*)f5520, "story.js:552 after"}, {(const void*)w5520, "story.js:552 after"},
{(const void*)f5668, "career.js:470 sponsorTick"},
{(const void*)w5723, "career.js:750 function"},
{(const void*)f5728, "career.js:760 n3"},
{(const void*)w5771, "career.js:890 function"},
{(const void*)w5790, "career.js:927 function"},
{(const void*)f5827, "career.js:1067 giveCoupe"}, {(const void*)w5827, "career.js:1067 giveCoupe"},
{(const void*)w5860, "shoprudy.js:31 function"},
{(const void*)w5975, "shopollie.js:58 function"},
{(const void*)w6140, "shophome.js:68 function"},
{(const void*)f6241, "shopshed.js:206 silence"},
{(const void*)w6311, "shopshed.js:272 function"},
{(const void*)w6376, "shopacts.js:23 function"},
{(const void*)f6405, "shopacts.js:61 hoisting"},
{(const void*)f6509, "shopdeal.js:84 hand2"},
{(const void*)w6594, "storynear.js:69 function"},
{(const void*)w6627, "careerfield.js:15 function"},
{(const void*)f6694, "main.js:525 getOut"},
{(const void*)w6809, "draw.js:118 read"},
{(const void*)w6824, "draw.js:141 function"},
{(const void*)w7024, "dials2.js:159 live"},
{(const void*)w7038, "dials2.js:193 function"},
{(const void*)w7063, "dials2.js:263 function"},
{(const void*)w7105, "dials2.js:363 live"},
{(const void*)f7197, "dials.js:91 rnd5"},
{(const void*)w7265, "dials.js:204 max"},
{(const void*)w7307, "dials.js:316 back"},
{(const void*)w7511, "clocks.js:138 on"},
{(const void*)w7594, "clocks.js:334 digits"},
{(const void*)w7663, "ready.js:26 rgb2"},
{(const void*)w7806, "shadows.js:12 each"},
{(const void*)w7853, "form.js:44 transform"},
{(const void*)w7855, "form.js:44 resetTransform"},
{(const void*)w7960, "germanchurches.js:26 draw"},
{(const void*)w8005, "germanydom.js:54 r"},
{(const void*)f8117, "germanystation.js:67 face7"},
{(const void*)w8186, "alpsview.js:77 chairlift"},
{(const void*)w8223, "alpsview.js:137 function"},
{(const void*)w8289, "germanysights.js:71 smock"},
{(const void*)w8303, "germanysights.js:97 conveyor"},
{(const void*)w8324, "germanysights.js:128 ruin"},
{(const void*)w8332, "germanysights.js:141 regionAt"},
{(const void*)w8361, "germanyland.js:21 foothills"},
{(const void*)w8445, "germanyregions.js:18 species"},
{(const void*)w8512, "germanylittles.js:96 wheelmonument"},
{(const void*)w8632, "bodylight.js:5 soft2"},
{(const void*)w8841, "roadfine.js:58 manned"},
{(const void*)w8919, "roadkit.js:36 postKind"},
{(const void*)w8934, "roadfast.js:24 function"},
{(const void*)w8938, "roadfast.js:31 function"},
{(const void*)w8948, "roadfast.js:55 function"},
{(const void*)w8984, "roadclose.js:43 same"},
{(const void*)w9076, "roadhand.js:20 along"},
{(const void*)w9150, "roadpast.js:13 frame"},
{(const void*)w9158, "roadpast.js:41 step"},
{(const void*)w9265, "figure.js:5 mix5"},
{(const void*)w9309, "figure.js:52 pee"},
{(const void*)w9310, "figure.js:53 pour"},
{(const void*)w9385, "figure.js:129 overone"},
{(const void*)w9433, "wildkin.js:92 function"},
{(const void*)w9475, "roadside.js:50 function"},
{(const void*)w9534, "roadyard.js:79 function"},
{(const void*)w9637, "roadstop.js:80 front"},
{(const void*)w9639, "roadstop.js:92 roofTop"},
{(const void*)w9661, "roadstop.js:131 berth"},
{(const void*)w9662, "roadstop.js:132 function"},
{(const void*)w9690, "roadstop.js:186 function"},
{(const void*)w9702, "restplace.js:33 function"},
{(const void*)w9719, "stationlocal.js:20 stall"},
{(const void*)g9794, "stationplays.js:91 function"}, {(const void*)w9794, "stationplays.js:91 function"},
{(const void*)w9823, "stationplays.js:107 function"},
{(const void*)g9824, "stationplays.js:108 function"}, {(const void*)w9824, "stationplays.js:108 function"},
{(const void*)g9915, "stationlife.js:100 until"}, {(const void*)w9915, "stationlife.js:100 until"},
{(const void*)w9919, "stationlife.js:102 function"},
{(const void*)w9931, "stationlife.js:106 start"},
{(const void*)w9963, "stationlife.js:151 function"},
{(const void*)w9994, "stationlife.js:185 function"},
{(const void*)w9995, "stationlife.js:186 function"},
{(const void*)w10015, "stationlife.js:213 function"},
{(const void*)w10202, "shopthings.js:1 creeper"},
{(const void*)f10270, "roadage.js:72 put7"},
{(const void*)w10330, "roadage.js:149 dirt2"},
{(const void*)w10423, "leaf.js:5 now2"},
{(const void*)w10530, "wild.js:16 when"},
{(const void*)w10532, "wild.js:18 when"},
{(const void*)w10636, "weatherview.js:83 function"},
{(const void*)w10656, "weatherview.js:119 function"},
{(const void*)w10701, "shopthings.js:37 car"},
{(const void*)w10752, "shopthings.js:118 box4"},
{(const void*)w10765, "shopthings.js:130 head2"},
{(const void*)w10771, "shopthings.js:134 torquecase"},
{(const void*)w10809, "shopwrecks.js:78 blown"},
{(const void*)w10955, "sites.js:21 pick"},
{(const void*)w11072, "sites.js:178 build"},
{(const void*)w11074, "sites.js:184 build"},
{(const void*)w11177, "roadview.js:155 topOf"},
{(const void*)w11406, "alpslittles.js:9 Pk"},
{(const void*)w11421, "alpslittles.js:38 function"},
{(const void*)w11436, "alpslittles.js:60 crystals"},
{(const void*)w11563, "nevadaview.js:219 function"},
{(const void*)w11627, "nevadaview.js:296 function"},
{(const void*)w11637, "nevadaview.js:341 sweptShop"},
{(const void*)w11662, "nevadaland.js:17 badlands"},
{(const void*)w11804, "nevadasights.js:36 function"},
{(const void*)w11876, "nevadasights.js:117 shorehouses"},
{(const void*)w11925, "nevadalittles.js:9 function"},
{(const void*)w11990, "nevadalittles.js:92 dogwalk"},
{(const void*)w12231, "africahouses.js:39 add3"},
{(const void*)w12364, "africaview.js:30 waterhole"},
{(const void*)w12580, "asiaview.js:50 taro"},
{(const void*)w12642, "asiaview.js:262 tinhouses"},
{(const void*)w12726, "asiaview.js:432 shade"},
{(const void*)w12820, "asiaplaces.js:225 horsemen"},
{(const void*)w12865, "africaplaces.js:30 berg"},
{(const void*)w12886, "africaplaces.js:138 function"},
{(const void*)f12900, "africaplaces.js:150 q2"},
{(const void*)w12966, "africaplaces.js:233 function"},
{(const void*)w12973, "africa.js:8 function"},
{(const void*)w12984, "africa.js:18 mesas"},
{(const void*)w13040, "asiabazaar.js:9 buyers2"},
{(const void*)w13044, "asiabazaar.js:11 cart"},
{(const void*)w13106, "asiabazaar.js:80 regions7"},
{(const void*)w13168, "floridaview.js:13 cars4"},
{(const void*)w13306, "floridaview.js:257 flats"},
{(const void*)w13334, "floridaview.js:285 armadillo"},
{(const void*)w13457, "floridaplaces.js:209 function"},
{(const void*)w13523, "floridaplaces.js:280 garrison"},
{(const void*)w13615, "florida.js:81 function"},
{(const void*)w13660, "moonplace.js:14 function"},
{(const void*)f13717, "moonstamp.js:66 W9"},
{(const void*)w13743, "moontown.js:16 function"},
{(const void*)w13765, "moontown.js:53 line"},
{(const void*)f13942, "moonlockview.js:73 p"}, {(const void*)w13942, "moonlockview.js:73 p"},
{(const void*)w14051, "dreamview.js:111 massdriver"},
{(const void*)w14149, "japankit.js:50 function"},
{(const void*)w14223, "japantokyo.js:35 nightly"},
{(const void*)w14227, "japantokyo.js:87 mirror6"},
{(const void*)w14257, "japantowns.js:6 shoji"},
{(const void*)w14366, "japanplaces.js:100 fire3"},
{(const void*)f14441, "japanlittles.js:89 one9"}, {(const void*)w14441, "japanlittles.js:89 one9"},
{(const void*)w14533, "japan.js:4 night8"},
{(const void*)w14554, "japan.js:26 shore4"},
{(const void*)w14594, "track.js:38 get"},
{(const void*)w14656, "stamps.js:54 one"},
{(const void*)f14830, "rails.js:76 side8"},
{(const void*)f14896, "close.js:17 r"},
{(const void*)w14983, "moon.js:74 function"},
{(const void*)w15090, "moon.js:157 function"},
{(const void*)f15128, "moon.js:166 P15"},
{(const void*)w15182, "moon.js:235 function"},
{(const void*)f15453, "scene.js:189 at18"}, {(const void*)w15453, "scene.js:189 at18"},
{(const void*)w15464, "scene.js:198 function"},
{(const void*)f15540, "scene.js:265 strip6"},
{(const void*)w15565, "scene.js:287 function"},
{(const void*)w15637, "scene.js:369 function"},
{(const void*)w15762, "pen.js:49 plate"},
{(const void*)w15768, "skin.js:8 round9"},
{(const void*)w15804, "threewheel.js:24 eye2"},
{(const void*)w15807, "threewheel.js:30 front"},
{(const void*)f15824, "threewheel.js:55 A3"},
{(const void*)w15837, "traffic.js:9 function"},
{(const void*)w15897, "traffic.js:141 face"},
{(const void*)w15942, "traffic.js:237 nose"},
{(const void*)w15996, "traffic.js:317 nose"},
{(const void*)w16275, "eight.js:572 draw"},
{(const void*)w16521, "icons.js:318 rear"},
{(const void*)w16565, "cars3.js:14 oct"},
{(const void*)w16585, "cars3.js:159 draw"},
{(const void*)w16625, "cars2.js:75 draw"},
{(const void*)w16667, "groupc.js:5 function"},
{(const void*)w16677, "groupc.js:55 bonnet"},
{(const void*)w16708, "hoods.js:28 two8"},
{(const void*)w16789, "out.js:18 quad"},
{(const void*)w17167, "view.js:101 run"},
{(const void*)w17200, "view.js:176 function"},
{(const void*)w17396, "glass.js:3 ease8"},
{(const void*)w17450, "scene.js:129 waveBoth"},
{(const void*)w17493, "scene.js:250 has6"},
{(const void*)w17570, "scene.js:572 piece"},
{(const void*)w17612, "crash.js:9 hex11"},
{(const void*)w17614, "crash.js:12 constructor"},
{(const void*)w17616, "crash.js:14 clear"},
{(const void*)w17630, "crash.js:68 look"},
{(const void*)w17672, "ride.js:29 draw"},
{(const void*)w17795, "garage.js:18 constructor"},
{(const void*)w17800, "garage.js:31 at18"},
{(const void*)w17815, "garage.js:46 function"},
{(const void*)f17818, "garage.js:50 set8"},
{(const void*)w17980, "crowd.js:260 function"},
{(const void*)w18008, "surroundlife.js:7 hours"},
{(const void*)w18065, "surroundlife.js:66 function"},
{(const void*)w18266, "surround.js:66 function"},
{(const void*)w18293, "surround.js:95 function"},
{(const void*)w18318, "surround.js:121 function"},
{(const void*)w18408, "surround.js:222 function"},
{(const void*)w18607, "announcer.js:29 names"},
{(const void*)w18623, "announcer.js:55 on13"},
{(const void*)w18682, "announcer.js:103 function"},
{(const void*)w18827, "venue.js:89 function"},
{(const void*)f18980, "roaddock.js:56 to2"},
{(const void*)w18989, "roadaid.js:10 constructor"},
{(const void*)w19022, "bend.js:6 clamp28"},
{(const void*)w19023, "bend.js:8 constructor"},
{(const void*)w19195, "tour.js:283 function"},
{(const void*)w19230, "jpg.js:48 tint"},
{(const void*)w19362, "pace.js:9 carOf"},
{(const void*)w19444, "story.js:39 act"},
{(const void*)w19522, "story.js:189 ask"},
{(const void*)w19708, "story.js:510 function"},
{(const void*)w19753, "career.js:81 kindOf7"},
{(const void*)w19850, "career.js:313 labour"},
{(const void*)w19987, "career.js:503 ok"},
{(const void*)w20020, "career.js:561 finance"},
{(const void*)w20170, "career.js:960 base9"},
{(const void*)w20177, "career.js:968 function"},
{(const void*)w20188, "career.js:972 function"},
{(const void*)w20199, "career.js:989 pits"},
{(const void*)w20324, "career.js:1072 function"},
{(const void*)w20334, "careerrun.js:6 function"},
{(const void*)w20357, "careerrun.js:49 lands"},
{(const void*)w20413, "shopyard.js:5 dayOf4"},
{(const void*)w20429, "shoprudy.js:65 function"},
{(const void*)w20455, "shoprudy.js:76 pumping"},
{(const void*)w20460, "shopmarta.js:1 lifting"},
{(const void*)w20485, "shopmarta.js:6 put"},
{(const void*)w20486, "shopmarta.js:32 function"},
{(const void*)w20516, "shopway.js:11 swing2"},
{(const void*)w20575, "shopunder.js:23 soles"},
{(const void*)w20626, "shopollie.js:102 function"},
{(const void*)w20628, "shopollie.js:102 function"},
{(const void*)w20640, "shopollie.js:107 function"},
{(const void*)w20667, "shopollie.js:137 mine4"},
{(const void*)w20735, "shophome.js:1 DIM"},
{(const void*)w20837, "shophome.js:31 chest2"},
{(const void*)w20873, "shophome.js:92 function"},
{(const void*)w20998, "shopshed.js:69 function"},
{(const void*)w21061, "shopshed.js:160 dropped"},
{(const void*)w21074, "shopshed.js:204 X"},
{(const void*)w21154, "shoplife.js:27 function"},
{(const void*)w21191, "shoplife.js:37 function"},
{(const void*)w21237, "shoplife.js:55 function"},
{(const void*)w21283, "shopsound.js:18 function"},
{(const void*)w21367, "shop.js:57 function"},
{(const void*)w21479, "shopdeal.js:6 on10"},
{(const void*)w21520, "shopdeal.js:81 leads"},
{(const void*)w21547, "shopbig.js:57 function"},
{(const void*)w21555, "shopbig.js:61 hourOf2"},
{(const void*)w21604, "firstplaces.js:13 function"},
{(const void*)w21619, "firstplaces.js:37 over"},
{(const void*)w21683, "firstplaces.js:156 live"},
{(const void*)w21739, "firstevening.js:95 bake"},
{(const void*)w21772, "firstevening.js:165 things"},
{(const void*)w21929, "weekcard.js:30 smoke5"},
{(const void*)w21961, "weekcard.js:77 back"},
{(const void*)f22002, "weekcard.js:111 him2"},
{(const void*)w22097, "weekcard.js:175 function"},
{(const void*)f22130, "weekcard.js:192 front6"}, {(const void*)w22130, "weekcard.js:192 front6"},
{(const void*)w22149, "weekcard.js:214 at18"},
{(const void*)w22154, "storynear.js:23 curve7"},
{(const void*)w22220, "storyart.js:75 back"},
{(const void*)w22248, "storyart.js:94 function"},
{(const void*)w22266, "storyart.js:101 function"},
{(const void*)w22292, "storyart.js:117 live"},
{(const void*)w22345, "storyart.js:138 there"},
{(const void*)w22419, "storyart.js:184 function"},
{(const void*)w22472, "storyart.js:201 function"},
{(const void*)w22522, "storyart.js:219 twohold"},
{(const void*)w22598, "storyview.js:42 open"},
{(const void*)w22626, "roadpages.js:24 me"},
{(const void*)w22627, "roadpages.js:24 function"},
{(const void*)w22657, "roadpages.js:55 function"},
{(const void*)w22711, "roadcards.js:64 way"},
{(const void*)w22719, "roadcards.js:71 function"},
{(const void*)w22864, "careerview.js:147 function"},
{(const void*)w23010, "storyvoice.js:17 load"},
{(const void*)w23045, "main.js:80 burnHow"},
{(const void*)w23352, "main.js:449 function"},
{(const void*)w23519, "main.js:587 lit"},
{(const void*)w23562, "main.js:595 page"},
{(const void*)w23577, "main.js:716 function"},
{(const void*)g23615, "makerwork.js:6 take2"}, {(const void*)w23615, "makerwork.js:6 take2"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
