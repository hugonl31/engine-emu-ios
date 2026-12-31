#include "game.hpp"
// function 272
Value w3(const Call& c) { (void)c;   const Value B13_7637 = c.fn->held_()[0];  Value v_7640 = c[0]; Value i_7641 = c[1]; 
return ({ const Value t41 = get(B13_7637, NM(22), SITE(38)); ({ const Value t42[] = {element(listed({TX(4), TX(5), TX(6), TX(7)}), i_7641), add(v_7640, TX(8))}; invoke(t41, NM(23), SITE(39), t42, uint32_t(2)); }); });
}
// h4 13253
Value f227(double a2_9405, Value b_9406, Value world_9384, Value dom_9395, Value c2_9392) { Globals& G = *now_; 
return ({ const Value t2841[] = {get(world_9384, NM(144), SITE(1870)), Value((1820.0 + a2_9405)), (truthy(dom_9395) ? add(Value(7000.0), get(c2_9392, NM(387), SITE(1871))) : Value(double(i32((num(get(c2_9392, NM(137), SITE(1872))) / 100.0)) | i32(0.0)))), b_9406}; call(G.hash_260, undefined, t2841, uint32_t(4)); });
}
// church 14721
Value f257(Value K_9620, Value x_9621, Value y_9622, Value m3_9623, Value o_9624) { Globals& G = *now_; 
const Value t3372 = K_9620; needObject(t3372); Value c2_9625 = get(t3372, NM(167), SITE(2188)); Value css12_9626 = get(t3372, NM(268), SITE(2189)); Value mixc17_9627 = get(t3372, NM(269), SITE(2190)); Value L3_9628 = get(t3372, NM(198), SITE(2191)); Value mat5_9630 = ({ const Value t3374 = get(o_9624, NM(275), SITE(2192)); truthy(t3374) ? t3374 : ({ const Value t3373[] = {K_9620}; call(G.near2_702, undefined, t3373, uint32_t(1)); }); }); Value fl_9631 = ({ const Value t3375 = L3_9628; ({ const Value t3376[] = {f258(12.0, o_9624)}; invoke(t3375, NM(299), SITE(2193), t3376, uint32_t(1)); }); }); Value wall5_9632 = ({ const Value t3377[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_9630, undefined, t3377, uint32_t(1)); }); double top3_9633 = (15.0 + (5.0 * num(f258(1.0, o_9624)))); double w_9634 = 4.4; Value onion2_9635 = ({ const Value t3378 = get(o_9624, NM(395), SITE(2194)); !t3378.none() ? t3378 : Value(less(f258(2.0, o_9624), Value(0.5), 0)); }); Value cap4_9636 = ({ const Value t3379[] = {(truthy(onion2_9635) ? (less(f258(3.0, o_9624), Value(0.5), 0) ? listed({Value(96.0), Value(142.0), Value(118.0)}) : listed({Value(128.0), Value(66.0), Value(54.0)})) : listed({Value(96.0), Value(84.0), Value(80.0)}))}; call(mat5_9630, undefined, t3379, uint32_t(1)); }); Value ink2_9639 = ({ const Value t3380 = get(o_9624, NM(274), SITE(2195)); truthy(t3380) ? t3380 : get(K_9620, NM(274), SITE(2196)); }); bool snow2_9640 = less(get(K_9620, NM(363), SITE(2197)), Value(0.3), 1);
(void)({ const Value t3381 = ink2_9639; set(c2_9625, NM(185), t3381, SITE(2198)); t3381; });
(void)({ const double t3382 = (less(m3_9623, Value(2.5), 1) ? 1.0 : 0.7); set(c2_9625, NM(189), Value(t3382), SITE(2199)); t3382; });

(void)({ const Value t3383 = c2_9625; invoke(t3383, NM(186), SITE(2200), nullptr, uint32_t(0)); });
(void)({ const Value t3384 = c2_9625; ({ const Value t3385[] = {f259((w_9634 - 0.3), x_9621, m3_9623), Value(f260(6.4, y_9622, m3_9623)), Value((15.0 * num(m3_9623))), Value((6.8 * num(m3_9623)))}; invoke(t3384, NM(250), SITE(2201), t3385, uint32_t(4)); }); });
(void)f261(wall5_9632, c2_9625, wall5_9632, fl_9631, css12_9626);
(void)({ const Value t3386 = c2_9625; invoke(t3386, NM(186), SITE(2202), nullptr, uint32_t(0)); });
(void)({ const Value t3387 = c2_9625; ({ const Value t3388[] = {f259((w_9634 - 0.4), x_9621, m3_9623), Value(f260(6.2, y_9622, m3_9623))}; invoke(t3387, NM(193), SITE(2203), t3388, uint32_t(2)); }); });
(void)({ const Value t3389 = c2_9625; ({ const Value t3390[] = {f259(w_9634, x_9621, m3_9623), Value(f260(11.4, y_9622, m3_9623))}; invoke(t3389, NM(192), SITE(2204), t3390, uint32_t(2)); }); });
(void)({ const Value t3391 = c2_9625; ({ const Value t3392[] = {f259((w_9634 + 13.0), x_9621, m3_9623), Value(f260(11.4, y_9622, m3_9623))}; invoke(t3391, NM(192), SITE(2205), t3392, uint32_t(2)); }); });
(void)({ const Value t3393 = c2_9625; ({ const Value t3394[] = {f259((w_9634 + 15.4), x_9621, m3_9623), Value(f260(6.2, y_9622, m3_9623))}; invoke(t3393, NM(192), SITE(2206), t3394, uint32_t(2)); }); });
(void)f261((snow2_9640 ? ({ const Value t3395[] = {({ const Value t3396[] = {get(L3_9628, NM(79), SITE(2207)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L3_9628, NM(298), SITE(2208))))))}; call(mixc17_9627, undefined, t3396, uint32_t(3)); })}; call(css12_9626, undefined, t3395, uint32_t(1)); }) : ({ const Value t3397[] = {listed({Value(112.0), Value(78.0), Value(64.0)})}; call(mat5_9630, undefined, t3397, uint32_t(1)); })), c2_9625, wall5_9632, fl_9631, css12_9626);
if (less(m3_9623, Value(0.8), 1)) {
{
(void)({ const Value t3405 = ({ const Value t3398[] = {({ const Value t3399[] = {({ const Value t3400[] = {({ const Value t3401 = L3_9628; ({ const Value t3402[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t3401, NM(302), SITE(2209), t3402, uint32_t(1)); }); }), get(L3_9628, NM(79), SITE(2210)), Value(0.3)}; call(mixc17_9627, undefined, t3400, uint32_t(3)); }), G.WARM7_697, Value((0.7 * num(({ const Value t3403 = L3_9628; ({ const Value t3404[] = {f258(13.0, o_9624), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t3403, NM(81), SITE(2211), t3404, uint32_t(4)); }); }))))}; call(mixc17_9627, undefined, t3399, uint32_t(3)); })}; call(css12_9626, undefined, t3398, uint32_t(1)); }); set(c2_9625, NM(27), t3405, SITE(2212)); t3405; });
{ double e_9647 = 0.0;
for (; (e_9647 < 4.0); (e_9647 = (e_9647 + 1.0))) {
{
(void)({ const Value t3407 = c2_9625; invoke(t3407, NM(186), SITE(2213), nullptr, uint32_t(0)); });
(void)({ const Value t3408 = c2_9625; ({ const Value t3409[] = {f259(((w_9634 + 2.0) + (e_9647 * 3.2)), x_9621, m3_9623), Value(f260(4.0, y_9622, m3_9623)), Value((0.9 * num(m3_9623))), Value((2.4 * num(m3_9623)))}; invoke(t3408, NM(250), SITE(2214), t3409, uint32_t(4)); }); });
(void)({ const Value t3410 = c2_9625; ({ const Value t3411[] = {f259(((w_9634 + 2.45) + (e_9647 * 3.2)), x_9621, m3_9623), Value(f260(4.0, y_9622, m3_9623)), Value((0.45 * num(m3_9623))), Value(M_PI), Value(0.0)}; invoke(t3410, NM(202), SITE(2215), t3411, uint32_t(5)); }); });
(void)({ const Value t3412 = c2_9625; invoke(t3412, NM(188), SITE(2216), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t3413 = c2_9625; invoke(t3413, NM(186), SITE(2217), nullptr, uint32_t(0)); });
(void)({ const Value t3414 = c2_9625; ({ const Value t3415[] = {f259(0.0, x_9621, m3_9623), Value(f260(top3_9633, y_9622, m3_9623)), Value((w_9634 * num(m3_9623))), Value(((top3_9633 + 0.4) * num(m3_9623)))}; invoke(t3414, NM(250), SITE(2218), t3415, uint32_t(4)); }); });
(void)f261(wall5_9632, c2_9625, wall5_9632, fl_9631, css12_9626);
(void)({ const Value t3416 = c2_9625; invoke(t3416, NM(186), SITE(2219), nullptr, uint32_t(0)); });
if (truthy(onion2_9635)) {
{
(void)({ const Value t3417 = c2_9625; ({ const Value t3418[] = {f259((-0.4), x_9621, m3_9623), Value(f260(top3_9633, y_9622, m3_9623))}; invoke(t3417, NM(193), SITE(2220), t3418, uint32_t(2)); }); });
(void)({ const Value t3419 = c2_9625; ({ const Value t3420[] = {f259((w_9634 + 0.4), x_9621, m3_9623), Value(f260(top3_9633, y_9622, m3_9623))}; invoke(t3419, NM(192), SITE(2221), t3420, uint32_t(2)); }); });
(void)({ const Value t3421 = c2_9625; ({ const Value t3422[] = {f259((w_9634 - 0.3), x_9621, m3_9623), Value(f260((top3_9633 + 0.8), y_9622, m3_9623))}; invoke(t3421, NM(192), SITE(2222), t3422, uint32_t(2)); }); });
(void)({ const Value t3423 = c2_9625; ({ const Value t3424[] = {f259((w_9634 + 1.2), x_9621, m3_9623), Value(f260((top3_9633 + 2.6), y_9622, m3_9623)), f259((w_9634 - 0.2), x_9621, m3_9623), Value(f260((top3_9633 + 4.0), y_9622, m3_9623)), f259(((w_9634 / 2.0) + 0.45), x_9621, m3_9623), Value(f260((top3_9633 + 4.9), y_9622, m3_9623))}; invoke(t3423, NM(249), SITE(2223), t3424, uint32_t(6)); }); });
(void)({ const Value t3425 = c2_9625; ({ const Value t3426[] = {f259(((w_9634 / 2.0) + 0.5), x_9621, m3_9623), Value(f260((top3_9633 + 6.0), y_9622, m3_9623))}; invoke(t3425, NM(192), SITE(2224), t3426, uint32_t(2)); }); });
(void)({ const Value t3427 = c2_9625; ({ const Value t3428[] = {f259(((w_9634 / 2.0) + 1.0), x_9621, m3_9623), Value(f260((top3_9633 + 6.8), y_9622, m3_9623)), f259(((w_9634 / 2.0) + 0.3), x_9621, m3_9623), Value(f260((top3_9633 + 7.4), y_9622, m3_9623)), f259((w_9634 / 2.0), x_9621, m3_9623), Value(f260((top3_9633 + 9.2), y_9622, m3_9623))}; invoke(t3427, NM(249), SITE(2225), t3428, uint32_t(6)); }); });
(void)({ const Value t3429 = c2_9625; ({ const Value t3430[] = {f259(((w_9634 / 2.0) - 0.3), x_9621, m3_9623), Value(f260((top3_9633 + 7.4), y_9622, m3_9623)), f259(((w_9634 / 2.0) - 1.0), x_9621, m3_9623), Value(f260((top3_9633 + 6.8), y_9622, m3_9623)), f259(((w_9634 / 2.0) - 0.5), x_9621, m3_9623), Value(f260((top3_9633 + 6.0), y_9622, m3_9623))}; invoke(t3429, NM(249), SITE(2226), t3430, uint32_t(6)); }); });
(void)({ const Value t3431 = c2_9625; ({ const Value t3432[] = {f259(((w_9634 / 2.0) - 0.45), x_9621, m3_9623), Value(f260((top3_9633 + 4.9), y_9622, m3_9623))}; invoke(t3431, NM(192), SITE(2227), t3432, uint32_t(2)); }); });
(void)({ const Value t3433 = c2_9625; ({ const Value t3434[] = {f259(0.2, x_9621, m3_9623), Value(f260((top3_9633 + 4.0), y_9622, m3_9623)), f259((-1.2), x_9621, m3_9623), Value(f260((top3_9633 + 2.6), y_9622, m3_9623)), f259(0.3, x_9621, m3_9623), Value(f260((top3_9633 + 0.8), y_9622, m3_9623))}; invoke(t3433, NM(249), SITE(2228), t3434, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t3435 = c2_9625; ({ const Value t3436[] = {f259((-0.5), x_9621, m3_9623), Value(f260(top3_9633, y_9622, m3_9623))}; invoke(t3435, NM(193), SITE(2229), t3436, uint32_t(2)); }); });
(void)({ const Value t3437 = c2_9625; ({ const Value t3438[] = {f259((w_9634 / 2.0), x_9621, m3_9623), Value(f260(((top3_9633 + 12.0) + (5.0 * num(f258(4.0, o_9624)))), y_9622, m3_9623))}; invoke(t3437, NM(192), SITE(2230), t3438, uint32_t(2)); }); });
(void)({ const Value t3439 = c2_9625; ({ const Value t3440[] = {f259((w_9634 + 0.5), x_9621, m3_9623), Value(f260(top3_9633, y_9622, m3_9623))}; invoke(t3439, NM(192), SITE(2231), t3440, uint32_t(2)); }); });
}
}
(void)f261(cap4_9636, c2_9625, wall5_9632, fl_9631, css12_9626);
double tip2_9642 = (truthy(onion2_9635) ? (top3_9633 + 9.2) : ((top3_9633 + 12.0) + (5.0 * num(f258(4.0, o_9624)))));
(void)({ const Value t3441 = c2_9625; invoke(t3441, NM(186), SITE(2232), nullptr, uint32_t(0)); });
(void)({ const Value t3442 = c2_9625; ({ const Value t3443[] = {f259((w_9634 / 2.0), x_9621, m3_9623), Value(f260(tip2_9642, y_9622, m3_9623))}; invoke(t3442, NM(193), SITE(2233), t3443, uint32_t(2)); }); });
(void)({ const Value t3444 = c2_9625; ({ const Value t3445[] = {f259((w_9634 / 2.0), x_9621, m3_9623), Value(f260((tip2_9642 + 1.7), y_9622, m3_9623))}; invoke(t3444, NM(192), SITE(2234), t3445, uint32_t(2)); }); });
if (less(m3_9623, Value(1.2), 1)) {
{
(void)({ const Value t3446 = c2_9625; ({ const Value t3447[] = {f259(((w_9634 / 2.0) - 0.5), x_9621, m3_9623), Value(f260((tip2_9642 + 1.1), y_9622, m3_9623))}; invoke(t3446, NM(193), SITE(2235), t3447, uint32_t(2)); }); });
(void)({ const Value t3448 = c2_9625; ({ const Value t3449[] = {f259(((w_9634 / 2.0) + 0.5), x_9621, m3_9623), Value(f260((tip2_9642 + 1.1), y_9622, m3_9623))}; invoke(t3448, NM(192), SITE(2236), t3449, uint32_t(2)); }); });
}
}
(void)({ const Value t3450 = c2_9625; invoke(t3450, NM(190), SITE(2237), nullptr, uint32_t(0)); });
if (less(m3_9623, Value(1.0), 1)) {
{
(void)({ const Value t3451 = c2_9625; invoke(t3451, NM(186), SITE(2238), nullptr, uint32_t(0)); });
(void)({ const Value t3452 = c2_9625; ({ const Value t3453[] = {f259((w_9634 / 2.0), x_9621, m3_9623), Value(f260((top3_9633 - 2.0), y_9622, m3_9623)), Value((1.1 * num(m3_9623))), Value(0.0), Value(G.TAU11_695)}; invoke(t3452, NM(202), SITE(2239), t3453, uint32_t(5)); }); });
(void)({ const Value t3455 = ({ const Value t3454[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_9630, undefined, t3454, uint32_t(1)); }); set(c2_9625, NM(27), t3455, SITE(2240)); t3455; });
(void)({ const Value t3456 = c2_9625; invoke(t3456, NM(188), SITE(2241), nullptr, uint32_t(0)); });
(void)({ const double t3457 = 0.7; set(c2_9625, NM(189), Value(t3457), SITE(2242)); t3457; });
(void)({ const Value t3458 = c2_9625; invoke(t3458, NM(190), SITE(2243), nullptr, uint32_t(0)); });
double t_9648 = ({ double t3459 = (num(get(get(K_9620, NM(159), SITE(2244)), NM(160), SITE(2245))) / 12.0); (t3459 * G.TAU11_695); }); double u_9649 = ({ Value t3460 = get(get(K_9620, NM(159), SITE(2246)), NM(160), SITE(2247)); (num(t3460) * G.TAU11_695); });
(void)({ const Value t3461 = c2_9625; invoke(t3461, NM(186), SITE(2248), nullptr, uint32_t(0)); });
(void)({ const Value t3462 = c2_9625; ({ const Value t3463[] = {f259((w_9634 / 2.0), x_9621, m3_9623), Value(f260((top3_9633 - 2.0), y_9622, m3_9623))}; invoke(t3462, NM(193), SITE(2249), t3463, uint32_t(2)); }); });
(void)({ const Value t3464 = c2_9625; ({ const Value t3465[] = {({ Value t3466 = f259((w_9634 / 2.0), x_9621, m3_9623); add(t3466, Value(((std::sin(t_9648) * 0.6) * num(m3_9623)))); }), Value(({ double t3467 = f260((top3_9633 - 2.0), y_9622, m3_9623); (t3467 - ((std::cos(t_9648) * 0.6) * num(m3_9623))); }))}; invoke(t3464, NM(192), SITE(2250), t3465, uint32_t(2)); }); });
(void)({ const Value t3468 = c2_9625; ({ const Value t3469[] = {f259((w_9634 / 2.0), x_9621, m3_9623), Value(f260((top3_9633 - 2.0), y_9622, m3_9623))}; invoke(t3468, NM(193), SITE(2251), t3469, uint32_t(2)); }); });
(void)({ const Value t3470 = c2_9625; ({ const Value t3471[] = {({ Value t3472 = f259((w_9634 / 2.0), x_9621, m3_9623); add(t3472, Value(((std::sin(u_9649) * 0.9) * num(m3_9623)))); }), Value(({ double t3473 = f260((top3_9633 - 2.0), y_9622, m3_9623); (t3473 - ((std::cos(u_9649) * 0.9) * num(m3_9623))); }))}; invoke(t3470, NM(192), SITE(2252), t3471, uint32_t(2)); }); });
(void)({ const Value t3474 = TX(169); set(c2_9625, NM(185), t3474, SITE(2253)); t3474; });
(void)({ const Value t3475 = c2_9625; invoke(t3475, NM(190), SITE(2254), nullptr, uint32_t(0)); });
(void)({ const Value t3476 = ink2_9639; set(c2_9625, NM(185), t3476, SITE(2255)); t3476; });
(void)({ const Value t3481 = ({ const Value t3477[] = {({ const Value t3478[] = {({ const Value t3479 = L3_9628; ({ const Value t3480[] = {listed({Value(50.0), Value(58.0), Value(64.0)})}; invoke(t3479, NM(302), SITE(2256), t3480, uint32_t(1)); }); }), get(L3_9628, NM(79), SITE(2257)), Value(0.3)}; call(mixc17_9627, undefined, t3478, uint32_t(3)); })}; call(css12_9626, undefined, t3477, uint32_t(1)); }); set(c2_9625, NM(27), t3481, SITE(2258)); t3481; });
(void)({ const Value t3482 = c2_9625; ({ const Value t3483[] = {f259(((w_9634 / 2.0) - 0.5), x_9621, m3_9623), Value(f260((top3_9633 - 4.0), y_9622, m3_9623)), m3_9623, Value((1.7 * num(m3_9623)))}; invoke(t3482, NM(46), SITE(2259), t3483, uint32_t(4)); }); });
(void)({ const Value t3484 = c2_9625; invoke(t3484, NM(186), SITE(2260), nullptr, uint32_t(0)); });
(void)({ const Value t3485 = c2_9625; ({ const Value t3486[] = {f259(((w_9634 / 2.0) - 0.7), x_9621, m3_9623), Value(f260(2.0, y_9622, m3_9623)), Value((1.4 * num(m3_9623))), Value((2.4 * num(m3_9623)))}; invoke(t3485, NM(250), SITE(2261), t3486, uint32_t(4)); }); });
(void)({ const Value t3487 = c2_9625; ({ const Value t3488[] = {f259((w_9634 / 2.0), x_9621, m3_9623), Value(f260(2.0, y_9622, m3_9623)), Value((0.7 * num(m3_9623))), Value(M_PI), Value(0.0)}; invoke(t3487, NM(202), SITE(2262), t3488, uint32_t(5)); }); });
(void)({ const Value t3490 = ({ const Value t3489[] = {listed({Value(92.0), Value(64.0), Value(46.0)})}; call(mat5_9630, undefined, t3489, uint32_t(1)); }); set(c2_9625, NM(27), t3490, SITE(2263)); t3490; });
(void)({ const Value t3491 = c2_9625; invoke(t3491, NM(188), SITE(2264), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// heart 18529
Value f313(Value K_10080, Value q2_10081, Value T5_10082) { Globals& G = *now_; 
const Value t4472 = q2_10081; needObject(t4472); Value kind3_10083 = get(t4472, NM(57), SITE(2857)); Value g_10084 = get(t4472, NM(271), SITE(2858)); Value m3_10085 = get(T5_10082, NM(270), SITE(2859)); Value r_10086 = Value(function(w314, "r", 1, {K_10080, g_10084}, 2)); Value P16_10087 = f140(K_10080, made(SHAPE(38), {Value(({ Value t4473 = get(T5_10082, NM(122), SITE(2860)); (num(t4473) - ((num(get(element(G.CHURCH_583, kind3_10083), NM(4), SITE(2861))) / 2.0) * num(m3_10085))); })), add(get(T5_10082, NM(8), SITE(2862)), Value(1.0)), m3_10085, ({ const Value t4474[] = {K_10080}; call(G.near_549, undefined, t4474, uint32_t(1)); }), get(K_10080, NM(274), SITE(2863)), r_10086}), undefined);
(void)({ const Value t4475 = element(G.CHURCH_583, kind3_10083); ({ const Value t4476[] = {P16_10087, r_10086, Value(double(i32(num(g_10084)) & i32(1023.0)))}; invoke(t4475, NM(339), SITE(2864), t4476, uint32_t(3)); }); });
{
const Value t4477 = listOf(element(G.LIT2_782, kind3_10083)); Value x02_10089 = element(t4477, 0.0); Value x12_10090 = element(t4477, 1.0); Value up6_10091 = element(t4477, 2.0);
(void)({ const Value t4478 = P16_10087; ({ const Value t4479[] = {listed({listed({x02_10089, Value((-2.0))}), listed({x02_10089, up6_10091}), listed({x12_10090, up6_10091}), listed({x12_10090, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t4478, NM(287), SITE(2865), t4479, uint32_t(3)); }); });
}
(void)({ const Value t4480 = P16_10087; ({ const Value t4481[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(109), Value(2.0)}; invoke(t4480, NM(296), SITE(2866), t4481, uint32_t(5)); }); });
(void)({ const Value t4482 = P16_10087; ({ const Value t4483[] = {add(get(element(G.CHURCH_583, kind3_10083), NM(4), SITE(2867)), Value(6.0)), Value(0.0), Value(12.0), TX(109), Value(4.0)}; invoke(t4482, NM(296), SITE(2868), t4483, uint32_t(5)); }); });
return undefined;
}
Value w313(const Call& c) { (void)c;  return Value(f313(c[0], c[1], c[2])); }
// function 20704
Value w364(const Call& c) { (void)c;   const Value seen2_10261 = c.fn->held_()[0]; Box* x2_10444 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__10264 = c.fn->held_()[2];  Value q2_10453 = c[0]; 
return Value((!truthy(({ const Value t5234 = seen2_10261; ({ const Value t5235[] = {element(q2_10453, 0.0)}; invoke(t5234, NM(58), SITE(3319), t5235, uint32_t(1)); }); })) && !truthy(({ Value t5236 = element(q2_10453, 0.0); f361(t5236, x2_10444->v, put__10264); }))));
}
// lanes2 20932
Value f450(Value s2_10721, Value across3_10188, Box* find2_10181, Box* here3_10180, Box* journeys9_10150, Box* JOURNEYS_10144, Box* seed2_10140, Box* N8_10158, Box* chapters_10152, Box* build9_10176, Box* land2_10142, Box* REG_10143) { 
return get(f443(s2_10721, find2_10181, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176, land2_10142, REG_10143), NM(539), SITE(3635));
}
Value w450(const Call& c) { (void)c; const Value across3_10188 = c.fn->held_()[0]; Box* find2_10181 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10180 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10158 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10152 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10176 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_10142 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_10143 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f450(c[0], across3_10188, find2_10181, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176, land2_10142, REG_10143)); }
// heading 21043
Value w478(const Call& c) { Globals& G = *now_; (void)c;   Box* find2_10181 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10180 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10158 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10152 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10176 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_10805 = c[0]; 
Value c2_10806 = f437(s2_10805, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176); double u_10807 = ({ double t5667 = (num(s2_10805) - num(get(c2_10806, NM(137), SITE(3691)))); (t5667 / num(get(c2_10806, NM(198), SITE(3692)))); });
return ({ const Value t5668[] = {Value(f435(c2_10806, seed2_10140)), Value(f435(f407(c2_10806, journeys9_10150, JOURNEYS_10144, seed2_10140), seed2_10140)), ({ const Value t5669[] = {Value(u_10807)}; call(G.S2_258, undefined, t5669, uint32_t(1)); })}; call(G.mix3_257, undefined, t5668, uint32_t(3)); });
}
// upright2 21263
Value f488(Value o_10928, Value dt_10929) { 
(void)({ const Value t5832 = null; set(o_10928, NM(518), t5832, SITE(3812)); t5832; });
if ((!truthy(get(o_10928, NM(562), SITE(3813))) && !truthy(get(o_10928, NM(563), SITE(3814))))) {
{
(void)({ const double t5835 = ({ const double t5834 = ({ const double t5833 = 0.0; set(o_10928, NM(564), Value(t5833), SITE(3815)); t5833; }); set(o_10928, NM(563), Value(t5834), SITE(3816)); t5834; }); set(o_10928, NM(562), Value(t5835), SITE(3817)); t5835; });
return undefined;
}
}
Value g_10930 = made(SHAPE(77), {get(o_10928, NM(562), SITE(3818)), get(o_10928, NM(563), SITE(3819))});
(void)f491(g_10930, 0.0, dt_10929, MISSING);
if (((std::fabs(num(get(g_10930, NM(569), SITE(3820)))) < 0.001) && (std::fabs(num(get(g_10930, NM(563), SITE(3821)))) < 0.02))) {
(void)({ const double t5837 = ({ const double t5836 = 0.0; set(g_10930, NM(563), Value(t5836), SITE(3822)); t5836; }); set(g_10930, NM(569), Value(t5837), SITE(3823)); t5837; });
}
(void)({ const Value t5838 = get(g_10930, NM(569), SITE(3824)); set(o_10928, NM(562), t5838, SITE(3825)); t5838; });
(void)({ const Value t5840 = ({ const Value t5839 = get(g_10930, NM(563), SITE(3826)); set(o_10928, NM(564), t5839, SITE(3827)); t5839; }); set(o_10928, NM(563), t5840, SITE(3828)); t5840; });
return undefined;
}
// function 26290
Value w614(const Call& c) { (void)c;     Value e_12011 = c[0]; 
return element(e_12011, 0.0);
}
// disc 27146
Value f670(Value m3_12323, bool fine_12328, Value base10_12072, Value ctx_12044, Value line9_12327, Value lv_12057, Value tone3_12062, double fin2_12059, Value blur3_12321, double turn6_12322, double u_12070) { Globals& G = *now_; 
if ((!truthy(get(m3_12323, NM(267), SITE(5879))) || !fine_12328)) {
return undefined;
}
const Value t8949 = listOf(get(m3_12323, NM(267), SITE(5880))); Value A3_12338 = element(t8949, 0.0); Value B13_12339 = element(t8949, 1.0); Value H6_12340 = element(t8949, 3.0);
(void)f666(Value(function(w671, "", 0, {A3_12338, B13_12339, base10_12072, ctx_12044, line9_12327, tone3_12062, Value(u_12070)}, 2)), ctx_12044, turn6_12322);
if (equal(lv_12057, Value(2.0))) {
{
(void)({ const Value t8951 = ({ const Value t8950[] = {TX(481)}; call(tone3_12062, undefined, t8950, uint32_t(1)); }); set(ctx_12044, NM(27), t8951, SITE(5881)); t8951; });
(void)({ const double t8953 = ({ double t8952 = (num(base10_12072) * fin2_12059); (t8952 * (1.0 - num(blur3_12321))); }); set(ctx_12044, NM(30), Value(t8953), SITE(5882)); t8953; });
(void)({ const Value t8954 = ctx_12044; invoke(t8954, NM(186), SITE(5883), nullptr, uint32_t(0)); });
{ double k2_12341 = 0.0;
for (; ({ double t8956 = k2_12341; (t8956 < (num(H6_12340) * 3.0)); }); (k2_12341 = (k2_12341 + 1.0))) {
{
double t_12342 = ({ double t8958 = ({ double t8957 = k2_12341; (t8957 * G.TAU12_961); }); (t8958 / (num(H6_12340) * 3.0)); }); Value q2_12343 = add(B13_12339, Value(({ double t8960 = (num(A3_12338) - num(B13_12339)); (t8960 * num(({ Value t8959 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t8959, Jmod(k2_12341, 3.0)); }))); }))); double x2_12344 = (num(q2_12343) * std::cos(t_12342)); double y2_12345 = (num(q2_12343) * std::sin(t_12342));
(void)({ const Value t8961 = ctx_12044; ({ const Value t8962[] = {Value((x2_12344 + 0.42)), Value(y2_12345)}; invoke(t8961, NM(193), SITE(5884), t8962, uint32_t(2)); }); });
(void)({ const Value t8963 = ctx_12044; ({ const Value t8964[] = {Value(x2_12344), Value(y2_12345), Value(0.42), Value(0.0), Value(G.TAU12_961)}; invoke(t8963, NM(202), SITE(5885), t8964, uint32_t(5)); }); });
}
} }
(void)({ const Value t8965 = ctx_12044; invoke(t8965, NM(188), SITE(5886), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8966 = base10_12072; set(ctx_12044, NM(30), t8966, SITE(5887)); t8966; });
(void)({ const Value t8968 = ({ const Value t8967[] = {TX(507)}; call(tone3_12062, undefined, t8967, uint32_t(1)); }); set(ctx_12044, NM(185), t8968, SITE(5888)); t8968; });
(void)({ const double t8969 = 1.3; set(ctx_12044, NM(189), Value(t8969), SITE(5889)); t8969; });
(void)({ const Value t8970 = ctx_12044; invoke(t8970, NM(186), SITE(5890), nullptr, uint32_t(0)); });
{ double k2_12346 = 0.0;
for (; (k2_12346 < 6.0); (k2_12346 = (k2_12346 + 1.0))) {
{
double t_12347 = (({ double t8972 = k2_12346; (t8972 * G.TAU12_961); }) / 6.0);
(void)({ const Value t8973 = ctx_12044; ({ const Value t8974[] = {Value(((num(get(m3_12323, NM(637), SITE(5891))) * 0.7) * std::cos((t_12347 - 0.3)))), Value(((num(get(m3_12323, NM(637), SITE(5892))) * 0.7) * std::sin((t_12347 - 0.3))))}; invoke(t8973, NM(193), SITE(5893), t8974, uint32_t(2)); }); });
(void)({ const Value t8975 = ctx_12044; ({ const Value t8976[] = {Value((num(add(B13_12339, Value(0.5))) * std::cos(t_12347))), Value((num(add(B13_12339, Value(0.5))) * std::sin(t_12347)))}; invoke(t8975, NM(192), SITE(5894), t8976, uint32_t(2)); }); });
}
} }
(void)({ const Value t8977 = ctx_12044; invoke(t8977, NM(190), SITE(5895), nullptr, uint32_t(0)); });
return undefined;
}
// drawVehicle 28284
Value f714(Value c2_12658, Value o_12659, Value X_12660, Value Y_12661, double m3_12662, Value H6_12663) { Globals& G = *now_; 
Value tone3_12664 = get(o_12659, NM(230), SITE(6469)); Value list5_12665 = ({ Value t9813 = get(o_12659, NM(87), SITE(6470)); Value t9814 = get(o_12659, NM(731), SITE(6471)); Value t9815 = get(o_12659, NM(78), SITE(6472)); f707(t9813, t9814, t9815, get(o_12659, NM(152), SITE(6473)), H6_12663); }); Value roll4_12666 = ({ const Value t9816 = get(o_12659, NM(569), SITE(6474)); truthy(t9816) ? t9816 : Value(0.0); }); bool big4_12667 = (m3_12662 > 7.0);
(void)({ const Value t9817 = c2_12658; invoke(t9817, NM(35), SITE(6475), nullptr, uint32_t(0)); });
(void)({ const Value t9819 = ({ const Value t9818 = TX(109); set(c2_12658, NM(184), t9818, SITE(6476)); t9818; }); set(c2_12658, NM(183), t9819, SITE(6477)); t9819; });
{ double n3_12668 = (num(lengthOf(list5_12665, SITE(6478))) - 1.0);
for (; (n3_12668 >= 0.0); (n3_12668 = (n3_12668 - 1.0))) {
{
if ((({ Value t9821 = get(o_12659, NM(327), SITE(6479)); !equal(t9821, ({ 0.0; undefined; })); }) && ({ Value t9822 = get(o_12659, NM(327), SITE(6480)); !equal(t9822, Value(n3_12668)); }))) {
continue;
}
const Value t9823 = element(list5_12665, n3_12668); needObject(t9823); Value q2_12669 = get(t9823, NM(730), SITE(6481)); Value x02_12670 = get(t9823, NM(122), SITE(6482)); Value h4_12671 = get(t9823, NM(209), SITE(6483)); Value a2_12672 = get(t9823, NM(134), SITE(6484)); double w_12673 = (num(({ const Value t9824 = get(o_12659, NM(4), SITE(6485)); truthy(t9824) ? t9824 : Value(1.1); })) / m3_12662); Value pin_12674 = (truthy(n3_12668) ? get(get(element(list5_12665, 0.0), NM(730), SITE(6486)), NM(468), SITE(6487)) : null);
(void)({ const Value t9825 = c2_12658; invoke(t9825, NM(35), SITE(6488), nullptr, uint32_t(0)); });
(void)({ const Value t9826 = c2_12658; ({ const Value t9827[] = {({ const Value t9828[] = {x02_12670}; call(X_12660, undefined, t9828, uint32_t(1)); }), ({ const Value t9829[] = {h4_12671}; call(Y_12661, undefined, t9829, uint32_t(1)); })}; invoke(t9826, NM(207), SITE(6489), t9827, uint32_t(2)); }); });
(void)({ const Value t9830 = c2_12658; ({ const Value t9831[] = {Value((-num(a2_12672)))}; invoke(t9830, NM(654), SITE(6490), t9831, uint32_t(1)); }); });
(void)({ const Value t9832 = c2_12658; ({ const Value t9833[] = {Value((num(get(o_12659, NM(152), SITE(6491))) * m3_12662)), Value((-m3_12662))}; invoke(t9832, NM(182), SITE(6492), t9833, uint32_t(2)); }); });
(void)({ const Value t9834 = get(o_12659, NM(49), SITE(6493)); set(c2_12658, NM(185), t9834, SITE(6494)); t9834; });
(void)({ const double t9835 = w_12673; set(c2_12658, NM(189), Value(t9835), SITE(6495)); t9835; });
Value al_12675 = get(c2_12658, NM(30), SITE(6496));
Value night_2_12677 = ({ const Value t9836 = get(o_12659, NM(318), SITE(6497)); truthy(t9836) ? t9836 : Value(function(w716, "", 1, {}, 2)); }); Value low9_12678 = ({ const Value t9838 = get(o_12659, NM(215), SITE(6498)); truthy(t9838) ? t9838 : ({ const Value t9837[] = {TX(586)}; call(night_2_12677, undefined, t9837, uint32_t(1)); }); }); Value rub2_12679 = ({ const Value t9839[] = {TX(587)}; call(night_2_12677, undefined, t9839, uint32_t(1)); }); Value side7_12680 = ({ const Value t9840 = c2_12658; ({ const Value t9841[] = {Value(0.0), ({ const Value t9842 = get(q2_12669, NM(460), SITE(6499)); truthy(t9842) ? t9842 : Value(1.5); }), Value(0.0), Value(0.3)}; invoke(t9840, NM(300), SITE(6500), t9841, uint32_t(4)); }); });
(void)({ const Value t9843 = side7_12680; ({ const Value t9844[] = {Value(0.0), get(o_12659, NM(49), SITE(6501))}; invoke(t9843, NM(45), SITE(6502), t9844, uint32_t(2)); }); });
(void)({ const Value t9845 = side7_12680; ({ const Value t9846[] = {Value(0.45), get(o_12659, NM(49), SITE(6503))}; invoke(t9845, NM(45), SITE(6504), t9846, uint32_t(2)); }); });
(void)({ const Value t9847 = side7_12680; ({ const Value t9848[] = {Value(0.85), low9_12678}; invoke(t9847, NM(45), SITE(6505), t9848, uint32_t(2)); }); });
(void)({ const Value t9849 = side7_12680; ({ const Value t9850[] = {Value(1.0), low9_12678}; invoke(t9849, NM(45), SITE(6506), t9850, uint32_t(2)); }); });
(void)({ pin_12674; undefined; });
(void)({ const Value t9851 = low9_12678; set(c2_12658, NM(185), t9851, SITE(6507)); t9851; });
(void)f715(get(q2_12669, NM(732), SITE(6508)), tone3_12664, 0.7, 0.7, c2_12658, al_12675, w_12673);
Value metal_12681 = ({ const Value t9852 = get(o_12659, NM(733), SITE(6509)); truthy(t9852) ? t9852 : get(o_12659, NM(49), SITE(6510)); });
if ((m3_12662 > 4.0)) {
{
(void)f691(c2_12658, q2_12669, night_2_12677, get(o_12659, NM(87), SITE(6511)));
(void)({ const Value t9853 = low9_12678; set(c2_12658, NM(185), t9853, SITE(6512)); t9853; });
}
}
if (truthy(get(q2_12669, NM(719), SITE(6513)))) {
{
for (Walk t9854(get(q2_12669, NM(719), SITE(6514))); t9854.next();) { const Value t9855 = listOf(t9854.now()); Value p_12689 = element(t9855, 0.0); Value col_12690 = element(t9855, 1.0); Value back5_12691 = element(t9855, 2.0);
if (truthy(back5_12691)) {
{
(void)({ const Value t9857 = ({ const Value t9856[] = {col_12690}; call(night_2_12677, undefined, t9856, uint32_t(1)); }); set(c2_12658, NM(27), t9857, SITE(6515)); t9857; });
(void)({ const Value t9858 = c2_12658; ({ const Value t9859[] = {p_12689}; invoke(t9858, NM(188), SITE(6516), t9859, uint32_t(1)); }); });
}
}
}
}
}
for (Walk t9860(get(q2_12669, NM(4), SITE(6517))); t9860.next();) { const Value t9861 = listOf(t9860.now()); Value x_12692 = element(t9861, 0.0); Value r_12693 = element(t9861, 1.0);
{
(void)f692(c2_12658, o_12659, q2_12669, x_12692, r_12693, Value(m3_12662), Value(w_12673), night_2_12677, metal_12681, roll4_12666);
(void)({ const Value t9862 = rub2_12679; set(c2_12658, NM(185), t9862, SITE(6518)); t9862; });
(void)({ const double t9863 = (num(al_12675) * 0.7); set(c2_12658, NM(30), Value(t9863), SITE(6519)); t9863; });
(void)({ const double t9864 = (w_12673 * 0.7); set(c2_12658, NM(189), Value(t9864), SITE(6520)); t9864; });
if ((!truthy(get(q2_12669, NM(375), SITE(6521))) && big4_12667)) {
{
(void)({ const Value t9865 = c2_12658; invoke(t9865, NM(186), SITE(6522), nullptr, uint32_t(0)); });
(void)({ const Value t9866 = c2_12658; ({ const Value t9867[] = {x_12692, r_12693, r_12693, Value(0.0), Value(G.TAU14_1041)}; invoke(t9866, NM(202), SITE(6523), t9867, uint32_t(5)); }); });
(void)({ const Value t9868 = c2_12658; invoke(t9868, NM(190), SITE(6524), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9869 = al_12675; set(c2_12658, NM(30), t9869, SITE(6525)); t9869; });
}
}
if (((m3_12662 > 5.0) && !truthy(n3_12668))) {
(void)f697(c2_12658, o_12659, q2_12669, night_2_12677);
}
if (truthy(({ const Value t9870 = get(q2_12669, NM(734), SITE(6526)); !truthy(t9870) ? t9870 : Value((m3_12662 > 4.0)); }))) {
(void)({ const Value t9871 = get(q2_12669, NM(734), SITE(6527)); ({ const Value t9872[] = {Value(function(w717, "", 2, {c2_12658, o_12659, Value(m3_12662), Value(w_12673), night_2_12677}, 2))}; invoke(t9871, NM(21), SITE(6528), t9872, uint32_t(1)); }); });
}
if (truthy(({ const Value t9875 = get(q2_12669, NM(159), SITE(6529)); truthy(t9875) ? t9875 : ({ const bool t9874 = !truthy(n3_12668); !t9874 ? Value(t9874) : ({ Value t9873 = G.POSTS_1040; element(t9873, get(o_12659, NM(87), SITE(6530))); }); }); }))) {
(void)({ Value t9878 = ({ const Value t9877 = get(q2_12669, NM(159), SITE(6531)); truthy(t9877) ? t9877 : ({ Value t9876 = G.POSTS_1040; element(t9876, get(o_12659, NM(87), SITE(6532))); }); }); f704(c2_12658, t9878, night_2_12677, get(o_12659, NM(188), SITE(6533)), Value(w_12673)); });
}
(void)({ const Value t9879 = side7_12680; set(c2_12658, NM(185), t9879, SITE(6534)); t9879; });
if (truthy(({ const Value t9880 = get(q2_12669, NM(99), SITE(6535)); !truthy(t9880) ? t9880 : get(o_12659, NM(132), SITE(6536)); }))) {
{
(void)({ Value t9881 = get(q2_12669, NM(99), SITE(6537)); f715(t9881, get(o_12659, NM(188), SITE(6538)), MISSING, MISSING, c2_12658, al_12675, w_12673); });
(void)f715(get(q2_12669, NM(627), SITE(6539)), null, 0.7, 0.5, c2_12658, al_12675, w_12673);
}
}
(void)({ Value t9883 = get(q2_12669, NM(135), SITE(6540)); f715(t9883, (truthy(n3_12668) ? ({ const Value t9882 = get(o_12659, NM(735), SITE(6541)); truthy(t9882) ? t9882 : get(o_12659, NM(188), SITE(6542)); }) : get(o_12659, NM(188), SITE(6543))), MISSING, MISSING, c2_12658, al_12675, w_12673); });
if (truthy(get(q2_12669, NM(719), SITE(6544)))) {
{
for (Walk t9884(get(q2_12669, NM(719), SITE(6545))); t9884.next();) { const Value t9885 = listOf(t9884.now()); Value p_12696 = element(t9885, 0.0); Value col_12697 = element(t9885, 1.0); Value back5_12698 = element(t9885, 2.0);
if (!truthy(back5_12698)) {
{
(void)({ const Value t9887 = ({ const Value t9886[] = {col_12697}; call(night_2_12677, undefined, t9886, uint32_t(1)); }); set(c2_12658, NM(27), t9887, SITE(6546)); t9887; });
(void)({ const Value t9888 = c2_12658; ({ const Value t9889[] = {p_12696}; invoke(t9888, NM(188), SITE(6547), t9889, uint32_t(1)); }); });
if ((m3_12662 > 6.0)) {
{
(void)({ const Value t9890 = low9_12678; set(c2_12658, NM(185), t9890, SITE(6548)); t9890; });
(void)({ const double t9891 = (num(al_12675) * 0.6); set(c2_12658, NM(30), Value(t9891), SITE(6549)); t9891; });
(void)({ const double t9892 = (w_12673 * 0.7); set(c2_12658, NM(189), Value(t9892), SITE(6550)); t9892; });
(void)({ const Value t9893 = c2_12658; ({ const Value t9894[] = {p_12696}; invoke(t9893, NM(190), SITE(6551), t9894, uint32_t(1)); }); });
(void)({ const Value t9895 = al_12675; set(c2_12658, NM(30), t9895, SITE(6552)); t9895; });
}
}
}
}
}
}
}
if (truthy(({ const Value t9897 = ({ const Value t9896 = get(o_12659, NM(352), SITE(6553)); !truthy(t9896) ? t9896 : get(q2_12669, NM(135), SITE(6554)); }); !truthy(t9897) ? t9897 : Value((m3_12662 > 4.0)); }))) {
{
Value T5_12699 = ({ const Value t9898 = get(q2_12669, NM(460), SITE(6555)); truthy(t9898) ? t9898 : Value(1.5); }); bool box10_12700 = less(T5_12699, Value(2.6), 1); Value g_12701 = ({ const Value t9899 = c2_12658; ({ const Value t9900[] = {Value(0.0), T5_12699, Value(0.0), Value(0.25)}; invoke(t9899, NM(300), SITE(6556), t9900, uint32_t(4)); }); });
for (Walk t9901((box10_12700 ? listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.5), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.56), Value(0.0)})}))); t9901.next();) { const Value t9902 = listOf(t9901.now()); Value t_12702 = element(t9902, 0.0); Value a3_12703 = element(t9902, 1.0);
(void)({ const Value t9903 = g_12701; ({ const Value t9904[] = {t_12702, glue({TX(112), get(o_12659, NM(352), SITE(6557)), TX(1), a3_12703, TX(22)})}; invoke(t9903, NM(45), SITE(6558), t9904, uint32_t(2)); }); });
}
for (Walk t9905((box10_12700 ? listed({listed({Value(0.55), Value(0.0)}), listed({Value(0.85), Value(0.2)}), listed({Value(1.0), Value(0.42)})}) : listed({listed({Value(0.58), Value(0.0)}), listed({Value(0.74), Value(0.14)}), listed({Value(0.88), Value(0.42)}), listed({Value(1.0), Value(0.7)})}))); t9905.next();) { const Value t9906 = listOf(t9905.now()); Value t_12704 = element(t9906, 0.0); Value a3_12705 = element(t9906, 1.0);
(void)({ const Value t9907 = g_12701; ({ const Value t9908[] = {t_12704, glue({TX(451), a3_12705, TX(22)})}; invoke(t9907, NM(45), SITE(6559), t9908, uint32_t(2)); }); });
}
(void)({ const Value t9909 = g_12701; set(c2_12658, NM(27), t9909, SITE(6560)); t9909; });
(void)({ const Value t9910 = c2_12658; ({ const Value t9911[] = {get(q2_12669, NM(135), SITE(6561))}; invoke(t9910, NM(188), SITE(6562), t9911, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t9913 = ({ const Value t9912 = get(o_12659, NM(736), SITE(6563)); !truthy(t9912) ? t9912 : get(q2_12669, NM(135), SITE(6564)); }); !truthy(t9913) ? t9913 : Value((m3_12662 > 4.0)); }))) {
for (Walk t9914((truthy(n3_12668) ? ({ const Value t9915 = get(o_12659, NM(737), SITE(6565)); truthy(t9915) ? t9915 : get(o_12659, NM(736), SITE(6566)); }) : get(o_12659, NM(736), SITE(6567)))); t9914.next();) { Value l_12706 = t9914.now();
(void)({ Value t9917 = get(q2_12669, NM(135), SITE(6568)); double t9918 = ({ Value t9916 = get(l_12706, NM(7), SITE(6569)); (num(t9916) * num((truthy(get(l_12706, NM(352), SITE(6571))) ? Value(1.0) : get(o_12659, NM(152), SITE(6570))))); }); Value t9919 = get(l_12706, NM(8), SITE(6572)); Value t9920 = get(l_12706, NM(167), SITE(6573)); f512(c2_12658, t9917, (w_12673 * 1.5), Value(t9918), t9919, t9920, (num(al_12675) * num(get(l_12706, NM(87), SITE(6574))))); });
}
}
(void)({ const Value t9921 = side7_12680; set(c2_12658, NM(185), t9921, SITE(6575)); t9921; });
if (truthy(({ const Value t9922 = get(o_12659, NM(736), SITE(6576)); !truthy(t9922) ? t9922 : Value((m3_12662 > 4.0)); }))) {
(void)f715(get(q2_12669, NM(135), SITE(6577)), null, 0.8, MISSING, c2_12658, al_12675, w_12673);
}
if (truthy(({ const Value t9923 = get(o_12659, NM(738), SITE(6578)); !truthy(t9923) ? t9923 : Value(!truthy(n3_12668)); }))) {
(void)f720(c2_12658, o_12659, q2_12669, al_12675, w_12673);
}
if (truthy(({ const Value t9924 = get(q2_12669, NM(739), SITE(6579)); !truthy(t9924) ? t9924 : Value(!truthy(get(q2_12669, NM(310), SITE(6580)))); }))) {
(void)f715(get(q2_12669, NM(739), SITE(6581)), tone3_12664, 0.8, MISSING, c2_12658, al_12675, w_12673);
}
if (truthy(get(q2_12669, NM(740), SITE(6582)))) {
{
(void)({ const Value t9925 = c2_12658; invoke(t9925, NM(35), SITE(6583), nullptr, uint32_t(0)); });
(void)({ const Value t9926 = c2_12658; ({ const Value t9927[] = {get(q2_12669, NM(135), SITE(6584))}; invoke(t9926, NM(322), SITE(6585), t9927, uint32_t(1)); }); });
(void)({ const Value t9929 = ({ const Value t9928 = get(o_12659, NM(735), SITE(6586)); truthy(t9928) ? t9928 : metal_12681; }); set(c2_12658, NM(27), t9929, SITE(6587)); t9929; });
(void)({ const double t9930 = (num(al_12675) * 0.8); set(c2_12658, NM(30), Value(t9930), SITE(6588)); t9930; });
(void)({ const Value t9931 = c2_12658; ({ const Value t9932[] = {get(q2_12669, NM(740), SITE(6589))}; invoke(t9931, NM(188), SITE(6590), t9932, uint32_t(1)); }); });
if (truthy(get(q2_12669, NM(741), SITE(6591)))) {
{
(void)({ const Value t9933 = metal_12681; set(c2_12658, NM(27), t9933, SITE(6592)); t9933; });
(void)({ const double t9934 = (num(al_12675) * 0.4); set(c2_12658, NM(30), Value(t9934), SITE(6593)); t9934; });
(void)({ const Value t9935 = c2_12658; ({ const Value t9936[] = {get(q2_12669, NM(741), SITE(6594))}; invoke(t9935, NM(188), SITE(6595), t9936, uint32_t(1)); }); });
}
}
(void)({ const Value t9937 = c2_12658; invoke(t9937, NM(40), SITE(6596), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_12669, NM(694), SITE(6597)))) {
{
(void)({ const Value t9938 = c2_12658; invoke(t9938, NM(35), SITE(6598), nullptr, uint32_t(0)); });
if (truthy(get(q2_12669, NM(135), SITE(6599)))) {
(void)({ const Value t9939 = c2_12658; ({ const Value t9940[] = {get(q2_12669, NM(135), SITE(6600))}; invoke(t9939, NM(322), SITE(6601), t9940, uint32_t(1)); }); });
}
(void)({ const Value t9942 = ({ const Value t9941 = get(o_12659, NM(694), SITE(6602)); truthy(t9941) ? t9941 : metal_12681; }); set(c2_12658, NM(27), t9942, SITE(6603)); t9942; });
(void)({ const double t9943 = (num(al_12675) * (truthy(get(o_12659, NM(694), SITE(6604))) ? 1.0 : 0.35)); set(c2_12658, NM(30), Value(t9943), SITE(6605)); t9943; });
(void)({ const Value t9944 = c2_12658; ({ const Value t9945[] = {get(q2_12669, NM(694), SITE(6606))}; invoke(t9944, NM(188), SITE(6607), t9945, uint32_t(1)); }); });
(void)({ const Value t9946 = c2_12658; invoke(t9946, NM(40), SITE(6608), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9951 = ({ const Value t9948 = get(q2_12669, NM(604), SITE(6609)); !truthy(t9948) ? t9948 : Value(!({ Value t9947 = get(o_12659, NM(87), SITE(6610)); isIn(t9947, G.RIDER_1037); })); }); !truthy(t9951) ? t9951 : Value(!truthy(({ const Value t9949 = G.FOLK_1061; ({ const Value t9950[] = {get(o_12659, NM(87), SITE(6611))}; invoke(t9949, NM(58), SITE(6612), t9950, uint32_t(1)); }); }))); }))) {
(void)({ Value t9953 = get(q2_12669, NM(604), SITE(6613)); f715(t9953, ({ const Value t9952 = get(o_12659, NM(735), SITE(6614)); truthy(t9952) ? t9952 : tone3_12664; }), 0.9, MISSING, c2_12658, al_12675, w_12673); });
}
if (truthy(({ const Value t9954 = get(q2_12669, NM(739), SITE(6615)); !truthy(t9954) ? t9954 : get(q2_12669, NM(310), SITE(6616)); }))) {
(void)f715(get(q2_12669, NM(739), SITE(6617)), tone3_12664, 0.6, MISSING, c2_12658, al_12675, w_12673);
}
if (truthy(({ const Value t9955 = get(q2_12669, NM(271), SITE(6618)); !truthy(t9955) ? t9955 : Value((m3_12662 > 4.0)); }))) {
{
Value T5_12707 = ({ const Value t9956 = get(q2_12669, NM(460), SITE(6619)); truthy(t9956) ? t9956 : Value(1.5); }); Value g_12708 = ({ const Value t9957 = c2_12658; ({ const Value t9958[] = {Value(0.0), T5_12707, Value(0.0), Value((num(T5_12707) * 0.5))}; invoke(t9957, NM(300), SITE(6620), t9958, uint32_t(4)); }); });
for (Walk t9959(G.PANE_993); t9959.next();) { const Value t9960 = listOf(t9959.now()); Value t_12709 = element(t9960, 0.0); Value h5_12710 = element(t9960, 1.0);
(void)({ const Value t9961 = g_12708; ({ const Value t9962[] = {t_12709, ({ const Value t9963[] = {h5_12710}; call(night_2_12677, undefined, t9963, uint32_t(1)); })}; invoke(t9961, NM(45), SITE(6621), t9962, uint32_t(2)); }); });
}
(void)({ const Value t9964 = g_12708; set(c2_12658, NM(27), t9964, SITE(6622)); t9964; });
(void)({ const Value t9965 = c2_12658; ({ const Value t9966[] = {get(q2_12669, NM(271), SITE(6623))}; invoke(t9965, NM(188), SITE(6624), t9966, uint32_t(1)); }); });
}
}
if ((m3_12662 > 8.0)) {
{
(void)f694(c2_12658, q2_12669, night_2_12677, o_12659);
if (!truthy(n3_12668)) {
(void)({ Value t9967 = get(o_12659, NM(87), SITE(6625)); Value t9968 = get(o_12659, NM(188), SITE(6626)); f695(c2_12658, t9967, night_2_12677, t9968, w_12673, equal(q2_12669, G.CAB_1045)); });
}
}
}
if ((!truthy(n3_12668) && ({ Value t9969 = get(o_12659, NM(87), SITE(6627)); isIn(t9969, G.RIDER_1037); }))) {
(void)f699(c2_12658, o_12659, night_2_12677, low9_12678, w_12673, m3_12662);
}
if (truthy(({ const Value t9970 = get(q2_12669, NM(210), SITE(6628)); !truthy(t9970) ? t9970 : Value((m3_12662 > 5.0)); }))) {
(void)f715(get(q2_12669, NM(210), SITE(6629)), null, 0.7, 0.5, c2_12658, al_12675, w_12673);
}
if (truthy(({ const Value t9975 = ({ const Value t9973 = ({ const bool t9971 = !truthy(n3_12668); !t9971 ? Value(t9971) : get(o_12659, NM(742), SITE(6630)); }); !truthy(t9973) ? t9973 : ({ const Value t9972 = get(q2_12669, NM(743), SITE(6631)); truthy(t9972) ? t9972 : get(q2_12669, NM(284), SITE(6632)); }); }); !truthy(t9975) ? t9975 : ({ Value t9974 = G.LOADS_1060; element(t9974, get(o_12659, NM(742), SITE(6633))); }); }))) {
{
(void)({ const Value t9976 = c2_12658; invoke(t9976, NM(186), SITE(6634), nullptr, uint32_t(0)); });
Value R5_12711 = ({ const Value t9977 = get(q2_12669, NM(743), SITE(6635)); truthy(t9977) ? t9977 : get(q2_12669, NM(284), SITE(6636)); }); Value solid3_12712 = ({ const Value t9978 = G.LOADS_1060; const Value t9979 = element(t9978, get(o_12659, NM(742), SITE(6637))); ({ const Value t9980[] = {c2_12658, element(R5_12711, 0.0), element(R5_12711, 1.0), ({ const Value t9981 = element(R5_12711, 2.0); !t9981.none() ? t9981 : get(q2_12669, NM(460), SITE(6638)); })}; call(t9979, t9978, t9980, uint32_t(4)); }); });
if (truthy(solid3_12712)) {
{
(void)({ const Value t9982 = (equal(get(o_12659, NM(742), SITE(6639)), TX(589)) ? TX(588) : tone3_12664); set(c2_12658, NM(27), t9982, SITE(6640)); t9982; });
(void)({ const Value t9983 = c2_12658; invoke(t9983, NM(188), SITE(6641), nullptr, uint32_t(0)); });
}
}
(void)({ const double t9984 = (w_12673 * 0.85); set(c2_12658, NM(189), Value(t9984), SITE(6642)); t9984; });
(void)({ const Value t9985 = get(o_12659, NM(49), SITE(6643)); set(c2_12658, NM(185), t9985, SITE(6644)); t9985; });
(void)({ const double t9986 = (num(al_12675) * 0.9); set(c2_12658, NM(30), Value(t9986), SITE(6645)); t9986; });
(void)({ const Value t9987 = c2_12658; invoke(t9987, NM(190), SITE(6646), nullptr, uint32_t(0)); });
(void)({ const Value t9988 = al_12675; set(c2_12658, NM(30), t9988, SITE(6647)); t9988; });
}
}
double px3_12682 = (1.0 / m3_12662);
if (truthy(({ const Value t9992 = ({ const Value t9991 = ({ const Value t9989 = get(o_12659, NM(282), SITE(6648)); !truthy(t9989) ? t9989 : Value((m3_12662 > 5.0)); }); !truthy(t9991) ? t9991 : Value((({ Value t9990 = get(q2_12669, NM(720), SITE(6649)); (num(t9990) - num(get(q2_12669, NM(657), SITE(6650)))); }) > 6.4)); }); !truthy(t9992) ? t9992 : Value(!truthy(get(q2_12669, NM(375), SITE(6651)))); }))) {
{ Value e_12718 = add(get(q2_12669, NM(657), SITE(6652)), Value(1.1)); double k_12719 = Jround(((({ Value t9994 = get(q2_12669, NM(720), SITE(6653)); (num(t9994) - num(get(q2_12669, NM(657), SITE(6654)))); }) - 2.2) / 2.9)); double j_12720 = 0.0;
for (; (j_12720 <= k_12719); (j_12720 = (j_12720 + 1.0))) {
(void)f718(add(e_12718, Value((({ double t9996 = j_12720; (t9996 * (({ Value t9995 = get(q2_12669, NM(720), SITE(6655)); (num(t9995) - num(get(q2_12669, NM(657), SITE(6656)))); }) - 2.2)); }) / k_12719))), Value(1.02), TX(590), 1.8, 1.4, c2_12658, px3_12682);
} }
}
if (truthy(({ const Value t9998 = get(q2_12669, NM(669), SITE(6657)); !truthy(t9998) ? t9998 : Value(({ double t9997 = n3_12668; (t9997 == (num(lengthOf(list5_12665, SITE(6658))) - 1.0)); })); }))) {
{
if (truthy(get(o_12659, NM(670), SITE(6659)))) {
(void)({ Value t9999 = element(get(q2_12669, NM(669), SITE(6660)), 0.0); f713(c2_12658, t9999, element(get(q2_12669, NM(669), SITE(6661)), 1.0), Jmax(0.3, (8.5 / m3_12662)), TX(591)); });
}
if (truthy(({ const Value t10003 = ({ const Value t10000 = get(o_12659, NM(670), SITE(6662)); truthy(t10000) ? t10000 : get(o_12659, NM(282), SITE(6663)); }); truthy(t10003) ? t10003 : Value(!truthy(({ const bool t10002 = (m3_12662 > 8.0); !t10002 ? Value(t10002) : ({ const Value t10001[] = {q2_12669}; call(G.glazed_1030, undefined, t10001, uint32_t(1)); }); }))); }))) {
(void)({ Value t10004 = add(element(get(q2_12669, NM(669), SITE(6664)), 0.0), Value(px3_12682)); Value t10005 = element(get(q2_12669, NM(669), SITE(6665)), 1.0); Value t10006 = (truthy(get(o_12659, NM(670), SITE(6667))) ? TX(440) : (truthy(get(o_12659, NM(282), SITE(6666))) ? TX(592) : TX(593))); double t10007 = (truthy(get(o_12659, NM(670), SITE(6668))) ? 2.8 : 2.0); f718(t10004, t10005, t10006, t10007, Jmax((truthy(get(o_12659, NM(670), SITE(6669))) ? 3.4 : 2.0), (0.16 * m3_12662)), c2_12658, px3_12682); });
}
if (truthy(get(o_12659, NM(744), SITE(6670)))) {
{
Value y_12721 = ({ Value t10010 = element(get(q2_12669, NM(669), SITE(6671)), 1.0); add(t10010, Value((truthy(({ const Value t10009 = get(q2_12669, NM(135), SITE(6672)); !truthy(t10009) ? t10009 : ({ const Value t10008[] = {q2_12669}; call(G.glazed_1030, undefined, t10008, uint32_t(1)); }); })) ? 0.09 : 0.2))); });
(void)f713(c2_12658, element(get(q2_12669, NM(669), SITE(6673)), 0.0), y_12721, Jmax(0.22, (6.0 / m3_12662)), TX(594));
(void)f718(add(element(get(q2_12669, NM(669), SITE(6674)), 0.0), Value(px3_12682)), y_12721, TX(595), 3.0, 2.8, c2_12658, px3_12682);
}
}
if (truthy(get(o_12659, NM(635), SITE(6675)))) {
(void)({ Value t10011 = add(element(get(q2_12669, NM(669), SITE(6676)), 0.0), Value((px3_12682 * 0.6))); double t10012 = Jmax(0.45, (num(element(get(q2_12669, NM(669), SITE(6677)), 1.0)) - 0.28)); f718(t10011, Value(t10012), get(o_12659, NM(635), SITE(6678)), 1.6, 2.4, c2_12658, px3_12682); });
}
}
}
if (truthy(({ const bool t10013 = !truthy(n3_12668); !t10013 ? Value(t10013) : get(q2_12669, NM(292), SITE(6679)); }))) {
{
if (truthy(get(o_12659, NM(676), SITE(6680)))) {
(void)({ Value t10014 = element(get(q2_12669, NM(292), SITE(6681)), 0.0); f713(c2_12658, t10014, element(get(q2_12669, NM(292), SITE(6682)), 1.0), Jmax(0.55, (13.0 / m3_12662)), TX(596)); });
}
if (truthy(({ const Value t10015 = get(o_12659, NM(282), SITE(6683)); truthy(t10015) ? t10015 : get(o_12659, NM(676), SITE(6684)); }))) {
(void)({ Value t10016 = element(get(q2_12669, NM(292), SITE(6685)), 0.0); Value t10017 = element(get(q2_12669, NM(292), SITE(6686)), 1.0); Value t10018 = (truthy(get(o_12659, NM(676), SITE(6687))) ? TX(400) : TX(597)); double t10019 = (truthy(get(o_12659, NM(676), SITE(6688))) ? 4.0 : 2.6); f718(t10016, t10017, t10018, t10019, (truthy(get(o_12659, NM(676), SITE(6689))) ? 4.0 : 2.8), c2_12658, px3_12682); });
}
if (truthy(get(o_12659, NM(744), SITE(6690)))) {
{
(void)({ double t10020 = (num(element(get(q2_12669, NM(292), SITE(6691)), 0.0)) - 0.12); f713(c2_12658, Value(t10020), Value((num(element(get(q2_12669, NM(292), SITE(6692)), 1.0)) - 0.14)), Jmax(0.22, (6.0 / m3_12662)), TX(594)); });
(void)({ double t10021 = (num(element(get(q2_12669, NM(292), SITE(6693)), 0.0)) - 0.12); f718(Value(t10021), Value((num(element(get(q2_12669, NM(292), SITE(6694)), 1.0)) - 0.14)), TX(595), 3.0, 2.8, c2_12658, px3_12682); });
}
}
if (truthy(get(q2_12669, NM(673), SITE(6695)))) {
(void)({ Value t10022 = element(get(q2_12669, NM(673), SITE(6696)), 0.0); Value t10023 = element(get(q2_12669, NM(673), SITE(6697)), 1.0); f718(t10022, t10023, ((Jmod((num(get(o_12659, NM(161), SITE(6698))) * 2.0), 1.0) < 0.4) ? TX(598) : TX(599)), 3.2, 2.6, c2_12658, px3_12682); });
}
}
}
(void)({ const Value t10024 = c2_12658; invoke(t10024, NM(40), SITE(6699), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t10025 = c2_12658; invoke(t10025, NM(40), SITE(6700), nullptr, uint32_t(0)); });
return undefined;
}
// cig 33945
Value w816(const Call& c) { Globals& G = *now_; (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value c2_13359 = c.fn->held_()[3]; const Value time_13369 = c.fn->held_()[4]; const Value disc_13366 = c.fn->held_()[5]; const Value line9_13363 = c.fn->held_()[6]; const Value w_13360 = c.fn->held_()[7];   
(void)({ Value t11857 = listed({listed({x_13370, add(y_13371, Value(0.02))}), listed({add(x_13370, Value(0.07)), add(y_13371, Value(0.03))})}); f797(t11857, 0.018, ({ const Value t11856[] = {TX(707)}; call(tint4_13362, undefined, t11856, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ const Value t11858 = c2_13359; invoke(t11858, NM(35), SITE(8082), nullptr, uint32_t(0)); });
{ double i_13403 = 0.0;
for (; (i_13403 < 4.0); (i_13403 = (i_13403 + 1.0))) {
{
Value u_13404 = f62(time_13369, 0.3, i_13403, Value(4.0), undefined);
(void)({ const double t11860 = (0.22 * (1.0 - num(u_13404))); set(c2_13359, NM(30), Value(t11860), SITE(8083)); t11860; });
(void)({ const Value t11861[] = {({ Value t11864 = add(x_13370, Value(0.08)); add(t11864, Value((0.08 * num(({ const Value t11862[] = {Value(({ double t11863 = (num(u_13404) * 5.0); (t11863 + i_13403); }))}; call(G.sin2_1211, undefined, t11862, uint32_t(1)); }))))); }), ({ Value t11865 = add(y_13371, Value(0.05)); add(t11865, Value((num(u_13404) * 0.6))); }), Value((0.03 + (0.07 * num(u_13404)))), ({ const Value t11866[] = {TX(708)}; call(tint4_13362, undefined, t11866, uint32_t(1)); }), Value(false)}; call(disc_13366, undefined, t11861, uint32_t(5)); });
}
} }
(void)({ const Value t11867 = c2_13359; invoke(t11867, NM(40), SITE(8084), nullptr, uint32_t(0)); });
return undefined;
}
// q2 36857
Value f976(double u_14267, double v_14268, double X_14262, Value dx_14258, double L3_14257, double nx_14260, double w_14264, double Y_14263, Value dy_14259, Value ny_14261) { 
return listed({Value(((X_14262 + ((num(dx_14258) * L3_14257) * u_14267)) + ((nx_14260 * w_14264) * v_14268))), Value(({ double t15461 = (Y_14263 + ((num(dy_14259) * L3_14257) * u_14267)); (t15461 + ((num(ny_14261) * w_14264) * v_14268)); }))});
}
// play 40319
Value f1161(Value a2_15377, Value home2_15378, Value S37_15369) { 
return ({ const Value t18314 = Value(function(w1162, "", 0, {S37_15369, a2_15377, home2_15378}, 0)); call(t18314, undefined, nullptr, uint32_t(0)); });
}
// function 40390
Value w1169(const Call& c) { (void)c;     Value a2_15394 = c[0]; 
return ({ const Value t18456 = TX(1283); set(a2_15394, NM(58), t18456, SITE(11940)); t18456; });
}
// function 40691
Value w1232(const Call& c) { (void)c;   const Value S37_15516 = c.fn->held_()[0];  Value b_15519 = c[0]; Value i_15520 = c[1]; 
return ({ const Value t19141 = b_15519; ({ const Value t19142[] = {({ Value t19143 = add(get(S37_15516, NM(7), SITE(12391)), Value(1.2)); add(t19143, Value((num(i_15520) * 0.7))); }), get(S37_15516, NM(146), SITE(12392)), made(SHAPE(240), {Value(true)})}; invoke(t19141, NM(1065), SITE(12393), t19142, uint32_t(3)); }); });
}
// function 40696
Value w1235(const Call& c) { (void)c;     Value b_15523 = c[0]; 
return ({ const Value t19149 = b_15523; ({ const Value t19150[] = {Value(1.0)}; invoke(t19149, NM(585), SITE(12397), t19150, uint32_t(1)); }); });
}
// function 40989
Value w1279(const Call& c) { (void)c;     Value a2_15616 = c[0]; 
return ({ const Value t19744 = a2_15616; ({ const Value t19745[] = {Value(1.0)}; invoke(t19744, NM(585), SITE(12831), t19745, uint32_t(1)); }); });
}
// function 41277
static Sleeper g1329(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_15357 = c.fn->held_()[0]; Value S37_15721 = c[0]; 
Value a2_15722 = ({ const Value t20359 = S37_15721; ({ const Value t20360[] = {({ const Value t20361 = S37_15721; ({ const Value t20362[] = {TX(1020), ({ Obj* t20363 = object(2); copyInto(t20363, CREW_15357); t20363->put(NM(813), ({ 0.0; undefined; })); Value{t20363}; })}; invoke(t20361, NM(700), SITE(13267), t20362, uint32_t(2)); }); }), TX(268)}; invoke(t20359, NM(1067), SITE(13268), t20360, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20364 = a2_15722; ({ const Value t20365[] = {get(S37_15721, NM(7), SITE(13269)), get(S37_15721, NM(146), SITE(13270)), made(SHAPE(240), {Value(true)})}; invoke(t20364, NM(1065), SITE(13271), t20365, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20366 = a2_15722; ({ const Value t20367[] = {TX(1258), Value(1.7)}; invoke(t20366, NM(1069), SITE(13272), t20367, uint32_t(2)); }); })});
(void)({ const Value t20368 = S37_15721; ({ const Value t20369[] = {TX(1047), Value((-24.0)), a2_15722, Value(0.6)}; invoke(t20368, NM(1051), SITE(13273), t20369, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20370 = a2_15722; ({ const Value t20371[] = {TX(1032), ({ const Value t20372 = S37_15721; ({ const Value t20373[] = {Value(5.0), Value(8.0)}; invoke(t20372, NM(153), SITE(13274), t20373, uint32_t(2)); }); }), made(SHAPE(140), {TX(1121)})}; invoke(t20370, NM(1069), SITE(13275), t20371, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20374 = a2_15722; ({ const Value t20375[] = {TX(817), Value(1.6)}; invoke(t20374, NM(1069), SITE(13276), t20375, uint32_t(2)); }); })});
if (truthy(({ const Value t20376 = S37_15721; ({ const Value t20377[] = {Value(0.5)}; invoke(t20376, NM(259), SITE(13277), t20377, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20378 = a2_15722; ({ const Value t20379[] = {TX(1269), Value(3.0), made(SHAPE(140), {TX(1033)})}; invoke(t20378, NM(1069), SITE(13278), t20379, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t20380 = a2_15722; ({ const Value t20381[] = {TX(1258), Value(1.7)}; invoke(t20380, NM(1069), SITE(13279), t20381, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20382 = a2_15722; ({ const Value t20383[] = {TX(1258), Value(1.7)}; invoke(t20382, NM(1069), SITE(13280), t20383, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20384 = a2_15722; ({ const Value t20385[] = {TX(268), made(SHAPE(240), {Value(true)})}; invoke(t20384, NM(585), SITE(13281), t20385, uint32_t(2)); }); })});
co_return undefined;
}
Value w1329(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1329(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41332
Value w1340(const Call& c) { (void)c;   const Value S37_15743 = c.fn->held_()[0]; const Value KIMONO_15358 = c.fn->held_()[1];  Value i_15745 = c[0]; 
return ({ const Value t20547 = S37_15743; ({ const Value t20548[] = {({ const Value t20549 = S37_15743; ({ const Value t20550[] = {TX(1236), made(SHAPE(258), {element(KIMONO_15358, Jmod(num(({ double t20553 = (num(i_15745) * 2.0); add(Value(t20553), ({ const Value t20551 = S37_15743; ({ const Value t20552[] = {Value(0.0), Value(1.0)}; invoke(t20551, NM(1066), SITE(13377), t20552, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_15358, Jmod(num(({ double t20556 = (num(i_15745) * 2.0); add(Value(t20556), ({ const Value t20554 = S37_15743; ({ const Value t20555[] = {Value(0.0), Value(1.0)}; invoke(t20554, NM(1066), SITE(13378), t20555, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t20549, NM(700), SITE(13379), t20550, uint32_t(2)); }); }), TX(13)}; invoke(t20547, NM(1067), SITE(13380), t20548, uint32_t(2)); }); });
}
// function 42002
Value w1431(const Call& c) { (void)c;     Value a2_15948 = c[0]; 
return ({ const Value t22005 = a2_15948; ({ const Value t22006[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t22005, NM(585), SITE(14350), t22006, uint32_t(2)); }); });
}
// function 42810
Value w1510(const Call& c) { (void)c;   const Value S37_16129 = c.fn->held_()[0]; const Value k_16132 = c.fn->held_()[1]; const Value T5_16131 = c.fn->held_()[2];  Value q2_16135 = c[0]; Value i_16136 = c[1]; 
return ({ const Value t23576 = S37_16129; ({ const Value t23577[] = {({ const Value t23578 = Value(function(w1511, "", 0, {k_16132, q2_16135, i_16136, S37_16129, T5_16131}, 0)); call(t23578, undefined, nullptr, uint32_t(0)); })}; invoke(t23576, NM(348), SITE(15414), t23577, uint32_t(1)); }); });
}
// lob 43404
static Sleeper g1582(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16330 = c[0]; Value p_16331 = c[1]; Value x12_16332 = c[2]; Value up1_16333 = c[3]; Value high4_16334 = c[4]; 
Value x02_16335 = get(p_16331, NM(7), SITE(16242)); Value u0_16336 = ({ const Value t24843 = get(p_16331, NM(668), SITE(16243)); truthy(t24843) ? t24843 : Value(0.0); }); double g_16337 = 1.62; double T1_16338 = std::sqrt(((2.0 * num(high4_16334)) / g_16337)); double T23_16339 = std::sqrt(((2.0 * (num(add(high4_16334, u0_16336)) - num(up1_16333))) / g_16337)); double T5_16340 = (T1_16338 + T23_16339); double v_16341 = (g_16337 * T1_16338);
double t_16342 = 0.0;
while ((t_16342 < T5_16340)) {
{
(void)(t_16342 = Jmin(T5_16340, num(({ double t24844 = t_16342; add(Value(t24844), (co_await Rest{undefined})); }))));
(void)({ const Value t24846 = add(x02_16335, Value((({ double t24845 = (num(x12_16332) - num(x02_16335)); (t24845 * t_16342); }) / T5_16340))); set(p_16331, NM(7), t24846, SITE(16244)); t24846; });
(void)({ const double t24850 = ({ Value t24849 = (less(up1_16333, u0_16336, 0) ? up1_16333 : Value(0.0)); Jmax(num(t24849), ({ Value t24848 = add(u0_16336, Value((v_16341 * t_16342))); (num(t24848) - ({ double t24847 = ((g_16337 / 2.0) * t_16342); (t24847 * t_16342); })); })); }); set(p_16331, NM(668), Value(t24850), SITE(16245)); t24850; });
}
}
(void)({ const Value t24851 = up1_16333; set(p_16331, NM(668), t24851, SITE(16246)); t24851; });
co_return Value(T5_16340);
}
Value w1582(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1582(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43686
static Sleeper g1612(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16440 = c[0]; 
Value a2_16441 = ({ const Value t25520 = S37_16440; ({ const Value t25521[] = {({ const Value t25522 = S37_16440; ({ const Value t25523[] = {TX(1013), TX(1029), TX(1059), TX(1236)}; invoke(t25522, NM(1066), SITE(16654), t25523, uint32_t(4)); }); }), ({ const Value t25524 = S37_16440; ({ const Value t25525[] = {TX(13), TX(9)}; invoke(t25524, NM(1066), SITE(16655), t25525, uint32_t(2)); }); })}; invoke(t25520, NM(1067), SITE(16656), t25521, uint32_t(2)); }); });
(void)({ const Value t25526 = ({ 0.0; undefined; }); set(a2_16441, NM(58), t25526, SITE(16657)); t25526; });
(void)(co_await Each{({ const Value t25527 = a2_16441; ({ const Value t25528[] = {get(S37_16440, NM(7), SITE(16658)), get(S37_16440, NM(146), SITE(16659)), G.slow2_1506}; invoke(t25527, NM(1065), SITE(16660), t25528, uint32_t(3)); }); })});
Value b_16442 = ({ const Value t25529 = S37_16440; ({ const Value t25530[] = {TX(1288), get(S37_16440, NM(7), SITE(16661)), add(get(S37_16440, NM(146), SITE(16662)), Value(0.1)), made(SHAPE(238), {({ const Value t25531 = S37_16440; ({ const Value t25532[] = {TX(1625), TX(699), TX(1626)}; invoke(t25531, NM(1066), SITE(16663), t25532, uint32_t(3)); }); })})}; invoke(t25529, NM(688), SITE(16664), t25530, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25533 = a2_16441; ({ const Value t25534[] = {TX(230), Value(1.8)}; invoke(t25533, NM(1069), SITE(16665), t25534, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25535 = a2_16441; ({ const Value t25536[] = {TX(972), Value(5.0)}; invoke(t25535, NM(1069), SITE(16666), t25536, uint32_t(2)); }); })});
Value t0_16443 = get(S37_16440, NM(160), SITE(16667)); Value T5_16444 = ({ const Value t25537 = S37_16440; ({ const Value t25538[] = {Value(30.0), Value(60.0)}; invoke(t25537, NM(153), SITE(16668), t25538, uint32_t(2)); }); });
while (less(Value((num(get(S37_16440, NM(160), SITE(16669))) - num(t0_16443))), T5_16444, 0)) {
(void)(co_await Each{({ const Value t25539 = a2_16441; ({ const Value t25540[] = {TX(1563), Value(8.0)}; invoke(t25539, NM(1069), SITE(16670), t25540, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t25541 = a2_16441; ({ const Value t25542[] = {TX(972), Value(3.0)}; invoke(t25541, NM(1069), SITE(16671), t25542, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25543 = a2_16441; ({ const Value t25544[] = {TX(1072), Value(3.3)}; invoke(t25543, NM(1069), SITE(16672), t25544, uint32_t(2)); }); })});
(void)({ const bool t25545 = true; set(b_16442, NM(1073), Value(t25545), SITE(16673)); t25545; });
(void)(co_await Each{({ const Value t25546 = a2_16441; ({ const Value t25547[] = {Value(0.0), G.slow2_1506}; invoke(t25546, NM(585), SITE(16674), t25547, uint32_t(2)); }); })});
co_return undefined;
}
Value w1612(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1612(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45287
static Sleeper g1657(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16628 = c[0]; 
Value l_16629 = ({ const Value t26625[] = {S37_16628, listed({TX(1013), TX(1236), TX(1293), TX(40)}), Value(4.0)}; call(G.group5_1525, undefined, t26625, uint32_t(3)); }); Value c2_16630 = element(l_16629, 0.0);
(void)(co_await Each{({ const Value t26626 = S37_16628; ({ Arr* t26627 = array(1); spread(t26627, ({ const Value t26628 = l_16629; ({ const Value t26629[] = {Value(function(w1658, "", 2, {S37_16628}, 2))}; invoke(t26628, NM(16), SITE(17388), t26629, uint32_t(1)); }); })); const Value t26627r = invoke(t26626, NM(305), SITE(17389), t26627->a, uint32_t(t26627->n)); keep(t26627); t26627r; }); })});
(void)({ const double t26630 = 1.0; set(c2_16630, NM(152), Value(t26630), SITE(17390)); t26630; });
(void)({ const Value t26633 = ({ const Value t26631 = l_16629; ({ const Value t26632[] = {Value(1.0)}; invoke(t26631, NM(237), SITE(17391), t26632, uint32_t(1)); }); }); ({ const Value t26634[] = {Value(function(w1659, "", 1, {}, 2))}; invoke(t26633, NM(21), SITE(17392), t26634, uint32_t(1)); }); });
{ double i_16634 = 0.0;
for (; (i_16634 < 3.0); (i_16634 = (i_16634 + 1.0))) {
(void)(co_await Each{({ const Value t26636 = S37_16628; ({ Arr* t26637 = array(2); t26637->push(({ const Value t26638 = c2_16630; ({ const Value t26639[] = {TX(963), Value(2.6), made(SHAPE(140), {TX(967)})}; invoke(t26638, NM(1069), SITE(17393), t26639, uint32_t(3)); }); })); spread(t26637, ({ const Value t26642 = ({ const Value t26640 = l_16629; ({ const Value t26641[] = {Value(1.0)}; invoke(t26640, NM(237), SITE(17394), t26641, uint32_t(1)); }); }); ({ const Value t26643[] = {Value(function(w1660, "", 1, {S37_16628}, 2))}; invoke(t26642, NM(16), SITE(17395), t26643, uint32_t(1)); }); })); const Value t26637r = invoke(t26636, NM(305), SITE(17396), t26637->a, uint32_t(t26637->n)); keep(t26637); t26637r; }); })});
} }
(void)(co_await Each{({ const Value t26644 = S37_16628; ({ Arr* t26645 = array(2); t26645->push(({ const Value t26646 = c2_16630; ({ const Value t26647[] = {TX(817), Value(2.4)}; invoke(t26646, NM(1069), SITE(17397), t26647, uint32_t(2)); }); })); spread(t26645, ({ const Value t26650 = ({ const Value t26648 = l_16629; ({ const Value t26649[] = {Value(1.0)}; invoke(t26648, NM(237), SITE(17398), t26649, uint32_t(1)); }); }); ({ const Value t26651[] = {Value(function(w1661, "", 1, {}, 2))}; invoke(t26650, NM(16), SITE(17399), t26651, uint32_t(1)); }); })); const Value t26645r = invoke(t26644, NM(305), SITE(17400), t26645->a, uint32_t(t26645->n)); keep(t26645); t26645r; }); })});
(void)(co_await Each{({ const Value t26652 = S37_16628; ({ Arr* t26653 = array(1); spread(t26653, ({ const Value t26654 = l_16629; ({ const Value t26655[] = {Value(function(w1662, "", 1, {}, 2))}; invoke(t26654, NM(16), SITE(17401), t26655, uint32_t(1)); }); })); const Value t26653r = invoke(t26652, NM(305), SITE(17402), t26653->a, uint32_t(t26653->n)); keep(t26653); t26653r; }); })});
co_return undefined;
}
Value w1657(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1657(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45535
Value w1705(const Call& c) { (void)c;     Value a2_16732 = c[0]; 
return ({ const Value t27255 = a2_16732; ({ const Value t27256[] = {Value(1.0)}; invoke(t27255, NM(585), SITE(17807), t27256, uint32_t(1)); }); });
}
// function 46942
Value w1747(const Call& c) { (void)c;   const Value K_16932 = c.fn->held_()[0];  Value a2_16936 = c[0]; 
return ({ const Value t27726 = K_16932; ({ const Value t27727[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_16936}; invoke(t27726, NM(268), SITE(18138), t27727, uint32_t(2)); }); });
}
// X 47545
Value f1756(double i_16987, Value g_16970, Value q2_16980) { Globals& G = *now_; 
return ({ Value t27989 = get(g_16970, NM(122), SITE(18418)); add(t27989, Value((truthy(get(q2_16980, NM(490), SITE(18421))) ? (({ double t27988 = (num(({ const Value t27987[] = {get(g_16970, NM(50), SITE(18419)), Value(i_16987)}; call(G.hash_260, undefined, t27987, uint32_t(2)); })) - 0.5); (t27988 * num(get(q2_16980, NM(490), SITE(18420)))); }) * 2.0) : 0.0))); });
}
// shift 48258
Value f1760(Value f3_17065, Value c2_17009, double bob_17028) { 
(void)({ const Value t28107 = c2_17009; invoke(t28107, NM(35), SITE(18514), nullptr, uint32_t(0)); });
if (truthy(bob_17028)) {
(void)({ const Value t28108 = c2_17009; ({ const Value t28109[] = {Value(0.0), Value(bob_17028)}; invoke(t28108, NM(207), SITE(18515), t28109, uint32_t(2)); }); });
}
(void)call(f3_17065, undefined, nullptr, uint32_t(0));
(void)({ const Value t28110 = c2_17009; invoke(t28110, NM(40), SITE(18516), nullptr, uint32_t(0)); });
return undefined;
}
// function 51231
Value w1821(const Call& c) { (void)c;   const Value a2_17909 = c.fn->held_()[0];  Value q2_17948 = c[0]; 
return Value((equal(get(q2_17948, NM(57), SITE(19572)), TX(1694)) && less(get(a2_17909, NM(1214), SITE(19573)), Value(0.015), 1)));
}
// function 59999
Value w2181(const Call& c) { (void)c;     Value a2_20977 = c[0]; Value q2_20978 = c[1]; 
return Value(Jmax(num(a2_20977), num(lengthOf(get(q2_20978, NM(226), SITE(23441)), SITE(23442)))));
}
// txt 61889
Value f2315(Value t_21944, Value x_21945, Value y_21946, Value col_21947, Value size2_21948, Value w2_21949, Box* c2_19935) { Globals& G = *now_; if (missing(size2_21948)) size2_21948 = Value(11.0); if (missing(w2_21949)) w2_21949 = Value(600.0); 
(void)({ Value t39342 = c2_19935->v; ({ const Value t39341 = ({ const Value t39340[] = {size2_21948, w2_21949}; call(G.F_31, undefined, t39340, uint32_t(2)); }); set(t39342, NM(26), t39341, SITE(25117)); t39341; }); });
(void)({ const Value t39343 = TX(11); set(c2_19935->v, NM(31), t39343, SITE(25118)); t39343; });
(void)({ const Value t39344 = col_21947; set(c2_19935->v, NM(27), t39344, SITE(25119)); t39344; });
(void)({ const Value t39345 = c2_19935->v; ({ const Value t39346[] = {t_21944, x_21945, y_21946}; invoke(t39345, NM(33), SITE(25120), t39346, uint32_t(3)); }); });
(void)({ const Value t39347 = TX(13); set(c2_19935->v, NM(31), t39347, SITE(25121)); t39347; });
return undefined;
}
Value w2315(const Call& c) { (void)c; Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2315(c[0], c[1], c[2], c[3], c[4], c[5], c2_19935)); }
// function 62299
Value w2347(const Call& c) { Globals& G = *now_; (void)c;   Box* X_22140 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_22149 = c[0]; 
return Value(((((equal(get(i_22149, NM(57), SITE(25431)), TX(48)) || equal(get(i_22149, NM(57), SITE(25432)), TX(83))) && ({ Value t39833 = X_22140->v; less(t39833, Value((num(get(i_22149, NM(78), SITE(25433))) - 5.0)), 1); })) && ({ Value t39834 = X_22140->v; less(t39834, add(get(i_22149, NM(76), SITE(25434)), Value(5.0)), 0); })) || (equal(get(i_22149, NM(57), SITE(25435)), TX(41)) && ({ double t39836 = std::fabs(({ Value t39835 = X_22140->v; (num(t39835) - num(get(i_22149, NM(78), SITE(25436)))); })); less(Value(t39836), add(get(G.STOP_832, NM(139), SITE(25437)), Value(8.0)), 0); }))));
}
// land_2 61262
bool f2451(double i_22696, Value P16_20073, Value V5_20074) { 
return ((({ Value t40701 = element(P16_20073, i_22696); (num(t40701) - num(element(V5_20074, i_22696))); }) > (-0.3)) || less(element(V5_20074, i_22696), Value(1.0), 2));
}
// end 62741
Value f2487(Value s2_22935, double D10_22893, Value H6_22898, double i0_22895, double R5_22894) { 
double q2_22936 = std::floor((num(s2_22935) / D10_22893)); double f3_22937 = ((num(s2_22935) / D10_22893) - q2_22936);
return ({ Value t41143 = f2486(q2_22936, H6_22898, i0_22895, R5_22894); add(t41143, Value((({ Value t41142 = f2486((q2_22936 + 1.0), H6_22898, i0_22895, R5_22894); (num(t41142) - num(f2486(q2_22936, H6_22898, i0_22895, R5_22894))); }) * f3_22937))); });
}
// function 62907
Value w2510(const Call& c) { (void)c;   const Value m4_23014 = c.fn->held_()[0]; const double half6_23011 = num(c.fn->held_()[1]);  Value q2_23015 = c[0]; 
return Value((std::fabs((num(q2_23015) - num(m4_23014))) < (half6_23011 + 9.0)));
}
// piste 63938
Value f2511(Value K_23017, Value i_23018, Value T5_23019) { Globals& G = *now_; 
const Value t41191 = K_23017; needObject(t41191); Value c2_23020 = get(t41191, NM(167), SITE(26351)); Value css12_23021 = get(t41191, NM(268), SITE(26352)); Value L3_23022 = get(t41191, NM(198), SITE(26353)); Value R5_23023 = ({ const Value t41192[] = {i_23018}; call(G.runOf_2090, undefined, t41192, uint32_t(1)); }); Value white2_23024 = ({ const Value t41193[] = {K_23017}; call(G.snowy_2077, undefined, t41193, uint32_t(1)); }); Value zs_23025 = row({94.0, 108.0, 124.0, 142.0, 164.0, 190.0, 222.0, 262.0, 310.0, 370.0, 450.0, 550.0, 680.0, 820.0}); Value l_23027 = f2512((-1.0), zs_23025, K_23017, R5_23023); Value r_23028 = f2512(1.0, zs_23025, K_23017, R5_23023);
if ((({ Value t41198 = ({ const Value t41194 = global(NM(14), SITE(26354)); ({ Arr* t41195 = array(1); spread(t41195, ({ const Value t41196 = l_23027; ({ const Value t41197[] = {Value(function(w2514, "", 1, {}, 2))}; invoke(t41196, NM(16), SITE(26355), t41197, uint32_t(1)); }); })); const Value t41195r = invoke(t41194, NM(257), SITE(26356), t41195->a, uint32_t(t41195->n)); keep(t41195); t41195r; }); }); less(t41198, add(get(K_23017, NM(332), SITE(26357)), Value(60.0)), 1); }) || ({ Value t41203 = ({ const Value t41199 = global(NM(14), SITE(26358)); ({ Arr* t41200 = array(1); spread(t41200, ({ const Value t41201 = r_23028; ({ const Value t41202[] = {Value(function(w2515, "", 1, {}, 2))}; invoke(t41201, NM(16), SITE(26359), t41202, uint32_t(1)); }); })); const Value t41200r = invoke(t41199, NM(256), SITE(26360), t41200->a, uint32_t(t41200->n)); keep(t41200); t41200r; }); }); less(t41203, Value((num(get(get(K_23017, NM(84), SITE(26361)), NM(7), SITE(26362))) - 60.0)), 0); }))) {
return undefined;
}
for (Walk t41204(listed({l_23027, r_23028})); t41204.next();) { Value q2_23038 = t41204.now();
{ double n3_23039 = 1.0;
for (; ({ double t41206 = n3_23039; less(Value(t41206), lengthOf(q2_23038, SITE(26363)), 0); }); (n3_23039 = (n3_23039 + 1.0))) {
(void)({ Value t41209 = element(q2_23038, n3_23039); ({ const double t41208 = ({ Value t41207 = element(element(q2_23038, n3_23039), 1.0); Jmin(num(t41207), (num(element(element(q2_23038, (n3_23039 - 1.0)), 1.0)) - 0.3)); }); put(t41209, Value(1.0), Value(t41208)); t41208; }); });
} }
}
(void)({ const Value t41210 = c2_23020; invoke(t41210, NM(186), SITE(26364), nullptr, uint32_t(0)); });
(void)({ const Value t41211 = l_23027; ({ const Value t41212[] = {Value(function(w2516, "", 2, {c2_23020}, 2))}; invoke(t41211, NM(21), SITE(26365), t41212, uint32_t(1)); }); });
(void)({ const Value t41215 = ({ const Value t41214 = ({ const Value t41213 = r_23028; invoke(t41213, NM(237), SITE(26366), nullptr, uint32_t(0)); }); invoke(t41214, NM(228), SITE(26367), nullptr, uint32_t(0)); }); ({ const Value t41216[] = {Value(function(w2517, "", 1, {c2_23020}, 2))}; invoke(t41215, NM(21), SITE(26368), t41216, uint32_t(1)); }); });
(void)({ const Value t41217 = c2_23020; invoke(t41217, NM(191), SITE(26369), nullptr, uint32_t(0)); });
Value g_23029 = ({ const Value t41218 = c2_23020; ({ const Value t41219[] = {Value(0.0), element(element(l_23027, 0.0), 1.0), Value(0.0), element(({ const Value t41220 = l_23027; ({ const Value t41221[] = {Value((-1.0))}; invoke(t41220, NM(54), SITE(26370), t41221, uint32_t(1)); }); }), 1.0)}; invoke(t41218, NM(300), SITE(26371), t41219, uint32_t(4)); }); }); Value a2_23030 = (truthy(white2_23024) ? ({ const Value t41222 = K_23017; ({ const Value t41223[] = {get(L3_23022, NM(79), SITE(26372)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.14 + (0.7 * num(get(L3_23022, NM(298), SITE(26373))))))}; invoke(t41222, NM(269), SITE(26374), t41223, uint32_t(3)); }); }) : ({ const Value t41224 = L3_23022; ({ const Value t41225[] = {listed({Value(121.0), Value(139.0), Value(89.0)})}; invoke(t41224, NM(302), SITE(26375), t41225, uint32_t(1)); }); })); Value b_23031 = (truthy(white2_23024) ? ({ const Value t41226 = K_23017; ({ const Value t41227[] = {a2_23030, get(L3_23022, NM(308), SITE(26376)), Value(0.35)}; invoke(t41226, NM(269), SITE(26377), t41227, uint32_t(3)); }); }) : ({ const Value t41228 = K_23017; ({ const Value t41229[] = {({ const Value t41230 = L3_23022; ({ const Value t41231[] = {listed({Value(110.0), Value(127.0), Value(84.0)})}; invoke(t41230, NM(302), SITE(26378), t41231, uint32_t(1)); }); }), get(L3_23022, NM(308), SITE(26379)), Value(0.3)}; invoke(t41228, NM(269), SITE(26380), t41229, uint32_t(3)); }); }));
(void)({ const Value t41232 = g_23029; ({ const Value t41233[] = {Value(0.0), ({ const Value t41234[] = {({ const Value t41235 = K_23017; ({ const Value t41236[] = {a2_23030, get(L3_23022, NM(79), SITE(26381)), Value((truthy(white2_23024) ? 0.0 : (0.3 * (1.0 - num(get(L3_23022, NM(298), SITE(26382)))))))}; invoke(t41235, NM(269), SITE(26383), t41236, uint32_t(3)); }); })}; call(css12_23021, undefined, t41234, uint32_t(1)); })}; invoke(t41232, NM(45), SITE(26384), t41233, uint32_t(2)); }); });
(void)({ const Value t41237 = g_23029; ({ const Value t41238[] = {Value(1.0), ({ const Value t41239[] = {({ const Value t41240 = K_23017; ({ const Value t41241[] = {b_23031, get(L3_23022, NM(79), SITE(26385)), Value((truthy(white2_23024) ? 0.0 : (0.3 * (1.0 - num(get(L3_23022, NM(298), SITE(26386)))))))}; invoke(t41240, NM(269), SITE(26387), t41241, uint32_t(3)); }); })}; call(css12_23021, undefined, t41239, uint32_t(1)); })}; invoke(t41237, NM(45), SITE(26388), t41238, uint32_t(2)); }); });
(void)({ const Value t41242 = g_23029; set(c2_23020, NM(27), t41242, SITE(26389)); t41242; });
(void)({ const Value t41243 = c2_23020; invoke(t41243, NM(188), SITE(26390), nullptr, uint32_t(0)); });
if (truthy(white2_23024)) {
{
(void)({ const Value t41244 = c2_23020; invoke(t41244, NM(186), SITE(26391), nullptr, uint32_t(0)); });
{ Box* u_23043 = box(Value((-3.0)));
for (bool t41245 = false;; t41245 = true) { if (t41245) { u_23043 = box(u_23043->v); (u_23043->v = Value((num(u_23043->v) + 1.0)));
 } if (!less(u_23043->v, Value(3.0), 2)) break;
(void)({ const Value t41248 = ({ const Value t41246 = zs_23025; ({ const Value t41247[] = {Value(0.0), Value(9.0)}; invoke(t41246, NM(237), SITE(26392), t41247, uint32_t(2)); }); }); ({ const Value t41249[] = {Value(function(w2518, "", 2, {R5_23023, Value(reinterpret_cast<uint64_t>(u_23043), 0), c2_23020, K_23017}, 2))}; invoke(t41248, NM(21), SITE(26393), t41249, uint32_t(1)); }); });
} }
(void)({ const Value t41253 = ({ const Value t41250[] = {({ const Value t41251 = K_23017; ({ const Value t41252[] = {get(L3_23022, NM(79), SITE(26394)), listed({Value(150.0), Value(170.0), Value(196.0)}), Value((0.3 + (0.4 * num(get(L3_23022, NM(298), SITE(26395))))))}; invoke(t41251, NM(269), SITE(26396), t41252, uint32_t(3)); }); }), Value(0.3)}; call(css12_23021, undefined, t41250, uint32_t(2)); }); set(c2_23020, NM(185), t41253, SITE(26397)); t41253; });
(void)({ const double t41254 = 0.8; set(c2_23020, NM(189), Value(t41254), SITE(26398)); t41254; });
(void)({ const Value t41255 = c2_23020; invoke(t41255, NM(190), SITE(26399), nullptr, uint32_t(0)); });
}
}
for (Walk t41256(listed({Value(100.0), Value(118.0), Value(140.0), Value(168.0), Value(204.0), Value(250.0), Value(310.0), Value(390.0)})); t41256.next();) { Value z_23047 = t41256.now();
for (Walk t41257(listed({Value((-1.0)), Value(1.0)})); t41257.next();) { Value d_23048 = t41257.now();
{
Value P16_23049 = ({ const Value t41258[] = {K_23017, ({ Value t41263 = ({ const Value t41259 = R5_23023; ({ const Value t41260[] = {z_23047}; invoke(t41259, NM(122), SITE(26400), t41260, uint32_t(1)); }); }); add(t41263, Value((num(d_23048) * ((num(({ const Value t41261 = R5_23023; ({ const Value t41262[] = {z_23047}; invoke(t41261, NM(4), SITE(26401), t41262, uint32_t(1)); }); })) / 2.0) + 0.8)))); }), z_23047, get(i_23018, NM(144), SITE(26402))}; call(G.at4_2076, undefined, t41258, uint32_t(4)); });
(void)({ const Value t41264 = P16_23049; ({ const Value t41265[] = {listed({listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(2.0)})})}), (truthy(white2_23024) ? (less(d_23048, Value(0.0), 1) ? G.RED9_2071 : listed({Value(220.0), Value(130.0), Value(50.0)})) : listed({Value(150.0), Value(120.0), Value(86.0)})), Value(Jmax(0.8, (0.12 * num(get(P16_23049, NM(270), SITE(26403))))))}; invoke(t41264, NM(281), SITE(26404), t41265, uint32_t(3)); }); });
}
}
}
bool lateRun_23032 = (Jmod(Jmod(num(({ Value t41266 = get(get(K_23017, NM(157), SITE(26405)), NM(382), SITE(26406)); add(t41266, Value(double(i32((num(get(get(K_23017, NM(159), SITE(26407)), NM(160), SITE(26408))) / 24.0)) | i32(0.0)))); })), 7.0), 3.0) == 1.0); bool night11_23033 = (((less(get(L3_23022, NM(230), SITE(26409)), Value(0.3), 1) && lateRun_23032) && less(get(K_23017, NM(140), SITE(26410)), Value(16.0), 1)) && less(get(K_23017, NM(140), SITE(26411)), Value(21.6), 0));
if (truthy(({ const Value t41267 = white2_23024; !truthy(t41267) ? t41267 : Value(night11_23033); }))) {
for (Walk t41268(listed({Value(104.0), Value(150.0), Value(220.0), Value(330.0)})); t41268.next();) { Value z_23050 = t41268.now();
{
Value P16_23051 = ({ const Value t41269[] = {K_23017, Value((({ Value t41274 = ({ const Value t41270 = R5_23023; ({ const Value t41271[] = {z_23050}; invoke(t41270, NM(122), SITE(26412), t41271, uint32_t(1)); }); }); (num(t41274) - (num(({ const Value t41272 = R5_23023; ({ const Value t41273[] = {z_23050}; invoke(t41272, NM(4), SITE(26413), t41273, uint32_t(1)); }); })) / 2.0)); }) - 2.0)), z_23050, Value(3.0)}; call(G.at4_2076, undefined, t41269, uint32_t(4)); });
(void)({ const Value t41275 = P16_23051; ({ const Value t41276[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(11.0)})})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t41275, NM(281), SITE(26414), t41276, uint32_t(3)); }); });
(void)({ const Value t41277 = P16_23051; ({ const Value t41278[] = {Value(0.0), Value(11.0), Value(3.4), listed({Value(236.0), Value(240.0), Value(255.0)}), Value(1.0)}; invoke(t41277, NM(292), SITE(26415), t41278, uint32_t(5)); }); });
(void)({ const Value t41279 = P16_23051; ({ const Value t41280[] = {Value(9.0), Value(5.0), Value(24.0), listed({Value(226.0), Value(234.0), Value(250.0)}), Value(0.4)}; invoke(t41279, NM(294), SITE(26416), t41280, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t41282 = ({ const Value t41281 = white2_23024; !truthy(t41281) ? t41281 : Value(less(get(L3_23022, NM(230), SITE(26417)), Value(0.3), 1)); }); !truthy(t41282) ? t41282 : Value(!night11_23033); }))) {
{
Value a3_23052 = ({ const Value t41283[] = {K_23017, Value(1.0), Value(0.012), Value(0.3)}; call(G.toFro_486, undefined, t41283, uint32_t(4)); }); double z_23053 = (150.0 + ((130.0 * num(add(get(a3_23052, NM(7), SITE(26418)), Value(1.0)))) / 2.0)); Value P16_23054 = ({ const Value t41284[] = {K_23017, add(({ const Value t41285 = R5_23023; ({ const Value t41286[] = {Value(z_23053)}; invoke(t41285, NM(122), SITE(26419), t41286, uint32_t(1)); }); }), Value(6.0)), Value(z_23053)}; call(G.at4_2076, undefined, t41284, uint32_t(3)); });
(void)({ const Value t41287 = P16_23054; ({ const Value t41288[] = {Value((-2.6)), Value(0.5), Value(5.2), Value(1.6), G.RED9_2071}; invoke(t41287, NM(84), SITE(26420), t41288, uint32_t(5)); }); });
(void)({ const Value t41289 = P16_23054; ({ const Value t41290[] = {Value((-0.6)), Value(2.1), Value(2.2), Value(1.3), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t41289, NM(84), SITE(26421), t41290, uint32_t(5)); }); });
(void)({ const Value t41291 = P16_23054; ({ const Value t41292[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t41291, NM(84), SITE(26422), t41292, uint32_t(5)); }); });
(void)({ const Value t41293 = P16_23054; ({ const Value t41294[] = {Value(2.4), Value(2.3), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}; invoke(t41293, NM(292), SITE(26423), t41294, uint32_t(5)); }); });
(void)({ const Value t41295 = P16_23054; ({ const Value t41296[] = {Value(6.0), Value(1.0), Value(11.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.45)}; invoke(t41295, NM(294), SITE(26424), t41296, uint32_t(5)); }); });
}
}
if (truthy(white2_23024)) {
{
if ((less(get(L3_23022, NM(383), SITE(26425)), Value(0.0), 1) || night11_23033)) {
{ Box* j_23055 = box(Value(15.0));
for (bool t41297 = false;; t41297 = true) { if (t41297) { j_23055 = box(j_23055->v); (j_23055->v = Value((num(j_23055->v) - 1.0)));
 } if (!less(j_23055->v, Value(0.0), 3)) break;
{
double u_23057 = Jmod(num(({ double t41299 = ({ Value t41298 = get(K_23017, NM(161), SITE(26426)); (num(t41298) / (40.0 + (26.0 * num(f2519(1.0, i_23018, j_23055))))); }); add(Value(t41299), f2519(2.0, i_23018, j_23055)); })), 1.0); double z_23058 = (95.0 * std::exp((std::log(8.4) * (1.0 - u_23057)))); double f3_23059 = ({ double t41301 = ({ Value t41300 = get(K_23017, NM(161), SITE(26427)); (num(t41300) * (1.1 + (0.5 * num(f2519(3.0, i_23018, j_23055))))); }); (t41301 + (6.0 * num(f2519(4.0, i_23018, j_23055)))); }); Value w_23060 = ({ const Value t41302 = R5_23023; ({ const Value t41303[] = {Value(z_23058)}; invoke(t41302, NM(4), SITE(26428), t41303, uint32_t(1)); }); }); Value X_23061 = ({ Value t41306 = ({ const Value t41304 = R5_23023; ({ const Value t41305[] = {Value(z_23058)}; invoke(t41304, NM(122), SITE(26429), t41305, uint32_t(1)); }); }); add(t41306, Value((num(w_23060) * ((0.22 * std::sin(f3_23059)) + (0.22 * (num(f2519(5.0, i_23018, j_23055)) - 0.5)))))); }); double m3_23062 = ({ Value t41307 = get(K_23017, NM(208), SITE(26430)); (num(t41307) / num(add(Value(z_23058), get(K_23017, NM(319), SITE(26431))))); }); double s2_23063 = ((1.72 * m3_23062) * (less(f2519(6.0, i_23018, j_23055), Value(0.3), 0) ? 0.72 : 1.0));
if ((s2_23063 < 1.6)) {
continue;
}
Value x_23064 = ({ const Value t41308 = K_23017; ({ const Value t41309[] = {X_23061, Value(z_23058)}; invoke(t41308, NM(328), SITE(26432), t41309, uint32_t(2)); }); }); Value y_23065 = ({ const Value t41310 = K_23017; ({ const Value t41311[] = {({ const Value t41312 = get(K_23017, NM(79), SITE(26433)); ({ const Value t41313[] = {X_23061, Value(z_23058)}; invoke(t41312, NM(54), SITE(26434), t41313, uint32_t(2)); }); }), Value(z_23058)}; invoke(t41310, NM(329), SITE(26435), t41311, uint32_t(2)); }); }); double lean5_23066 = std::cos(f3_23059);
if (((s2_23063 > 5.0) && (std::fabs(lean5_23066) < 0.55))) {
(void)({ double t41314 = (num(x_23064) - ((Jsign(std::sin(f3_23059)) * s2_23063) * 0.3)); double t41315 = (num(y_23065) - (s2_23063 * 0.08)); Value t41316 = listed({Value(236.0), Value(240.0), Value(244.0)}); f70(c2_23020, Value(t41314), Value(t41315), (s2_23063 * 0.22), t41316, Value(0.4), j_23055->v); });
}
(void)({ const Value t41317[] = {K_23017, x_23064, y_23065, Value(s2_23063), Value(lean5_23066), ({ const Value t41318[] = {({ const Value t41319 = L3_23022; ({ const Value t41320[] = {({ const Value t41321[] = {({ Value t41323 = G.SUITS2_2074; element(t41323, Jmod(num(({ Value t41322 = j_23055->v; add(t41322, get(i_23018, NM(144), SITE(26436))); })), 9.0)); })}; call(G.hex4_2092, undefined, t41321, uint32_t(1)); })}; invoke(t41319, NM(302), SITE(26437), t41320, uint32_t(1)); }); })}; call(css12_23021, undefined, t41318, uint32_t(1)); }), Value(less(f2519(7.0, i_23018, j_23055), Value(0.3), 0))}; call(G.rider3_2091, undefined, t41317, uint32_t(7)); });
}
} }
}
}
} else {
{
(void)({ const Value t41324 = c2_23020; invoke(t41324, NM(186), SITE(26438), nullptr, uint32_t(0)); });
{ double n3_23068 = 0.0;
for (; (n3_23068 <= 60.0); (n3_23068 = (n3_23068 + 1.0))) {
{
double z_23069 = (95.0 * std::exp(((std::log(5.0) * n3_23068) / 60.0))); Value X_23070 = ({ Value t41331 = ({ const Value t41326 = R5_23023; ({ const Value t41327[] = {Value(z_23069)}; invoke(t41326, NM(122), SITE(26439), t41327, uint32_t(1)); }); }); add(t41331, Value(({ double t41330 = (num(({ const Value t41328 = R5_23023; ({ const Value t41329[] = {Value(z_23069)}; invoke(t41328, NM(4), SITE(26440), t41329, uint32_t(1)); }); })) * 0.36); (t41330 * std::sin((n3_23068 * 0.62))); }))); });
(void)({ const Value t41332 = c2_23020; const Value t41333 = element(t41332, (truthy(n3_23068) ? TX(134) : TX(135))); ({ const Value t41334[] = {({ const Value t41335 = K_23017; ({ const Value t41336[] = {X_23070, Value(z_23069)}; invoke(t41335, NM(328), SITE(26441), t41336, uint32_t(2)); }); }), ({ const Value t41337 = K_23017; ({ const Value t41338[] = {({ const Value t41339 = get(K_23017, NM(79), SITE(26442)); ({ const Value t41340[] = {X_23070, Value(z_23069)}; invoke(t41339, NM(54), SITE(26443), t41340, uint32_t(2)); }); }), Value(z_23069)}; invoke(t41337, NM(329), SITE(26444), t41338, uint32_t(2)); }); })}; call(t41333, t41332, t41334, uint32_t(2)); }); });
}
} }
(void)({ const Value t41343 = ({ const Value t41341 = T5_23019; ({ const Value t41342[] = {listed({Value(158.0), Value(130.0), Value(92.0)})}; invoke(t41341, NM(275), SITE(26445), t41342, uint32_t(1)); }); }); set(c2_23020, NM(185), t41343, SITE(26446)); t41343; });
(void)({ const double t41344 = 2.2; set(c2_23020, NM(189), Value(t41344), SITE(26447)); t41344; });
(void)({ const Value t41345 = TX(109); set(c2_23020, NM(183), t41345, SITE(26448)); t41345; });
(void)({ const Value t41346 = c2_23020; invoke(t41346, NM(190), SITE(26449), nullptr, uint32_t(0)); });
if (truthy(({ const Value t41348 = ({ const Value t41347[] = {K_23017}; call(G.out3_2078, undefined, t41347, uint32_t(1)); }); !truthy(t41348) ? t41348 : Value(less(get(L3_23022, NM(383), SITE(26450)), Value(0.0), 1)); }))) {
{ double j_23071 = 0.0;
for (; (j_23071 < 5.0); (j_23071 = (j_23071 + 1.0))) {
{
double u_23072 = Jmod(({ double t41352 = (num(get(K_23017, NM(161), SITE(26451))) / 48.0); (t41352 + (({ double t41351 = j_23071; (t41351 + (0.8 * num(({ const Value t41350[] = {Value(j_23071), get(i_23018, NM(144), SITE(26452))}; call(G.hash_260, undefined, t41350, uint32_t(2)); })))); }) / 5.0)); }), 1.0); double n3_23073 = (60.0 * (1.0 - u_23072)); double z_23074 = (95.0 * std::exp(((std::log(5.0) * n3_23073) / 60.0))); Value X_23075 = ({ Value t41357 = ({ const Value t41353 = R5_23023; ({ const Value t41354[] = {Value(z_23074)}; invoke(t41353, NM(122), SITE(26453), t41354, uint32_t(1)); }); }); add(t41357, Value(((num(({ const Value t41355 = R5_23023; ({ const Value t41356[] = {Value(z_23074)}; invoke(t41355, NM(4), SITE(26454), t41356, uint32_t(1)); }); })) * 0.36) * std::sin((n3_23073 * 0.62))))); }); Value P16_23076 = ({ const Value t41358[] = {K_23017, X_23075, Value(z_23074), Value(j_23071)}; call(G.at4_2076, undefined, t41358, uint32_t(4)); }); double dir_23077 = ((std::cos((n3_23073 * 0.62)) > 0.0) ? (-1.0) : 1.0); double f3_23078 = ((std::fabs(std::sin((n3_23073 * 0.9))) > 0.94) ? 0.7 : 0.0);
if (less(get(P16_23076, NM(270), SITE(26455)), Value(1.1), 0)) {
continue;
}
for (Walk t41359(listed({Value((-0.55)), Value(0.55)})); t41359.next();) { Value b2_23079 = t41359.now();
(void)({ const Value t41360 = P16_23076; ({ const Value t41361[] = {b2_23079, Value((0.36 + f3_23078)), Value(0.34), null}; invoke(t41360, NM(267), SITE(26456), t41361, uint32_t(4)); }); });
}
(void)({ const Value t41362 = P16_23076; ({ const Value t41363[] = {listed({listed({listed({Value((-0.55)), Value((0.36 + f3_23078))}), listed({Value((-0.1)), Value((0.85 + f3_23078))}), listed({Value(0.4), Value((0.9 + f3_23078))}), listed({Value(0.55), Value((0.36 + f3_23078))})})}), ({ Value t41364 = G.SUITS__2089; element(t41364, Jmod(j_23071, 6.0)); }), Value(1.2)}; invoke(t41362, NM(281), SITE(26457), t41363, uint32_t(3)); }); });
(void)({ const Value t41365 = P16_23076; ({ const Value t41366[] = {Value((-0.2)), Value((0.95 + f3_23078)), Value((0.25 * dir_23077)), Value((1.5 + f3_23078)), Value(0.36), ({ Value t41367 = G.SUITS__2089; element(t41367, Jmod((j_23071 + 2.0), 6.0)); })}; invoke(t41365, NM(282), SITE(26458), t41366, uint32_t(6)); }); });
(void)({ const Value t41368 = P16_23076; ({ const Value t41369[] = {Value((0.34 * dir_23077)), Value((1.72 + f3_23078)), Value(0.2), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t41368, NM(267), SITE(26459), t41369, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
Value w2511(const Call& c) { (void)c;  return Value(f2511(c[0], c[1], c[2])); }
// r 69156
Value f2701(double q2_24306, Value sd_24298, Box* j_24300) { Globals& G = *now_; 
return ({ const Value t43929[] = {sd_24298, Value((1750.0 + q2_24306)), j_24300->v}; call(G.hash_260, undefined, t43929, uint32_t(3)); });
}
// g 73043
double f2739(Value X_24540, Value K_24516) { 
return ({ Value t44530 = ({ const Value t44526 = get(K_24516, NM(157), SITE(28417)); ({ const Value t44527[] = {X_24540}; invoke(t44526, NM(42), SITE(28418), t44527, uint32_t(1)); }); }); (num(t44530) - num(({ const Value t44528 = get(K_24516, NM(157), SITE(28419)); ({ const Value t44529[] = {get(K_24516, NM(78), SITE(28420))}; invoke(t44528, NM(42), SITE(28421), t44529, uint32_t(1)); }); }))); });
}
// y 75647
Value f2810(Value X_25059, Value z_25060, Value PY_25046, Value world_25047) { 
return ({ const Value t45684[] = {({ const Value t45685 = world_25047; ({ const Value t45686[] = {X_25059}; invoke(t45685, NM(42), SITE(29114), t45686, uint32_t(1)); }); }), z_25060}; call(PY_25046, undefined, t45684, uint32_t(2)); });
}
// mat5 81269
Value f3007(Value q2_26743, Value K_26730, Value z_26738) { 
return ({ const Value t49122 = K_26730; ({ const Value t49123[] = {({ const Value t49124 = K_26730; ({ const Value t49125[] = {({ const Value t49126 = K_26730; ({ const Value t49127[] = {z_26738, ({ const Value t49128 = get(K_26730, NM(198), SITE(31074)); ({ const Value t49129[] = {q2_26743}; invoke(t49128, NM(302), SITE(31075), t49129, uint32_t(1)); }); })}; invoke(t49126, NM(318), SITE(31076), t49127, uint32_t(2)); }); }), get(get(K_26730, NM(198), SITE(31077)), NM(79), SITE(31078)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_26730, NM(198), SITE(31079)), NM(298), SITE(31080)))))))}; invoke(t49124, NM(269), SITE(31081), t49125, uint32_t(3)); }); })}; invoke(t49122, NM(268), SITE(31082), t49123, uint32_t(1)); }); });
}
Value w3007(const Call& c) { (void)c; const Value K_26730 = c.fn->held_()[0]; const Value z_26738 = c.fn->held_()[1]; return Value(f3007(c[0], K_26730, z_26738)); }
// r 81269
Value f3008(Value e_26744, Value i_26736, Value n3_26737) { Globals& G = *now_; 
return ({ const Value t49130[] = {i_26736, e_26744, n3_26737}; call(G.hash_260, undefined, t49130, uint32_t(3)); });
}
Value w3008(const Call& c) { (void)c; const Value i_26736 = c.fn->held_()[0]; const Value n3_26737 = c.fn->held_()[1]; return Value(f3008(c[0], i_26736, n3_26737)); }
// function 81357
Value w3015(const Call& c) { (void)c;   const Value X_26806 = c.fn->held_()[0];  Value q2_26815 = c[0]; 
return Value(((equal(get(q2_26815, NM(57), SITE(31185)), TX(79)) && less(X_26806, get(q2_26815, NM(78), SITE(31186)), 1)) && less(X_26806, get(q2_26815, NM(76), SITE(31187)), 0)));
}
// clayhouse 81443
Value f3026(Value K_26891, Value P16_26892, Value r_26893, Value mat5_26894, Value i_26895, Value W9_26896, Value X_26897) { Globals& G = *now_; 
if (less(({ const Value t49501[] = {Value(1.0)}; call(r_26893, undefined, t49501, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t49506 = (less(({ const Value t49502[] = {Value(2.0)}; call(r_26893, undefined, t49502, uint32_t(1)); }), Value(0.5), 0) ? TX(2129) : TX(2077)); Value t49507 = add(X_26897, Value(4.0)); double t49508 = (6.0 + (2.0 * num(({ const Value t49503[] = {Value(3.0)}; call(r_26893, undefined, t49503, uint32_t(1)); })))); double t49509 = double(i32(num(i_26895)) & i32(15.0)); Value t49510 = ({ 0.0; undefined; }); f2758(K_26891, t49506, t49507, Value(61.0), Value(t49508), Value(t49509), mat5_26894, t49510, ({ const Value t49504 = P16_26892; ({ const Value t49505[] = {Value(0.0)}; invoke(t49504, NM(276), SITE(31243), t49505, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_26898 = (less(({ const Value t49513[] = {Value(4.0)}; call(r_26893, undefined, t49513, uint32_t(1)); }), Value(0.6), 0) ? add(W9_26896, Value(0.03)) : Value(({ double t49512 = (num(W9_26896) - 0.6); (t49512 - (1.4 * num(({ const Value t49511[] = {Value(4.0)}; call(r_26893, undefined, t49511, uint32_t(1)); })))); }))); Value h4_26899 = (truthy(({ const double t49517 = double(i32(num(i_26895)) & i32(1.0)); !truthy(t49517) ? Value(t49517) : Value(less(({ const Value t49516[] = {Value(5.0)}; call(r_26893, undefined, t49516, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t49514[] = {Value(6.0)}; call(r_26893, undefined, t49514, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t49515[] = {Value(6.0)}; call(r_26893, undefined, t49515, uint32_t(1)); })))))); Value Q6_26900 = ({ Obj* t49518 = object(3); copyInto(t49518, P16_26892); t49518->put(NM(122), Value(function(w3027, "X", 1, {P16_26892, w_26898}, 2))); t49518->put(NM(276), get(P16_26892, NM(276), SITE(31244))); Value{t49518}; });
(void)({ Q6_26900; undefined; });
if (less(({ const Value t49519[] = {Value(7.0)}; call(r_26893, undefined, t49519, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f2833(K_26891, P16_26892, Value(function(w3028, "", 1, {r_26893}, 2)), mat5_26894, i_26895, w_26898, X_26897, TX(2130));
return undefined;
}
}
Value q2_26901 = ({ const Value t49520[] = {K_26891, ({ const Value t49521 = P16_26892; ({ const Value t49522[] = {Value((num(w_26898) / 2.0))}; invoke(t49521, NM(122), SITE(31245), t49522, uint32_t(1)); }); }), ({ const Value t49523 = P16_26892; ({ const Value t49524[] = {Value(0.0)}; invoke(t49523, NM(276), SITE(31246), t49524, uint32_t(1)); }); }), get(P16_26892, NM(270), SITE(31247)), get(P16_26892, NM(274), SITE(31248))}; call(G.pen5_2532, undefined, t49520, uint32_t(5)); });
(void)({ Value t49527 = ({ Value t49526 = G.MUD_2663; element(t49526, double(i32((num(({ const Value t49525[] = {Value(20.0)}; call(r_26893, undefined, t49525, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3005(K_26891, q2_26901, mat5_26894, r_26893, w_26898, h4_26899, t49527, less(get(P16_26892, NM(270), SITE(31249)), Value(3.0), 1)); });
if (less(h4_26899, Value(6.0), 1)) {
{
{ double e_26904 = 0.0;
for (; (e_26904 < 4.0); (e_26904 = (e_26904 + 1.0))) {
{
(void)({ const Value t49529 = q2_26901; ({ const Value t49530[] = {listed({listed({Value(({ double t49532 = (((-num(w_26898)) / 2.0) + 0.5); (t49532 + (({ double t49531 = e_26904; (t49531 * (num(w_26898) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t49534 = (((-num(w_26898)) / 2.0) + 0.6); (t49534 + (({ double t49533 = e_26904; (t49533 * (num(w_26898) - 1.4)); }) / 3.0)); })), add(h4_26899, Value(0.9))}), listed({Value(({ double t49536 = (((-num(w_26898)) / 2.0) + 0.9); (t49536 + (({ double t49535 = e_26904; (t49535 * (num(w_26898) - 1.4)); }) / 3.0)); })), add(h4_26899, Value(1.2))}), listed({Value(({ double t49538 = (((-num(w_26898)) / 2.0) + 1.0); (t49538 + (({ double t49537 = e_26904; (t49537 * (num(w_26898) - 1.4)); }) / 3.0)); })), add(h4_26899, Value(0.9))}), listed({Value(({ double t49540 = (((-num(w_26898)) / 2.0) + 1.1); (t49540 + (({ double t49539 = e_26904; (t49539 * (num(w_26898) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t49541[] = {({ const Value t49544 = ({ Value t49543 = G.MUD_2663; element(t49543, double(i32((num(({ const Value t49542[] = {Value(20.0)}; call(r_26893, undefined, t49542, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t49545[] = {Value(function(w3029, "", 1, {}, 2))}; invoke(t49544, NM(16), SITE(31250), t49545, uint32_t(1)); }); })}; call(mat5_26894, undefined, t49541, uint32_t(1)); }), Value(less(get(P16_26892, NM(270), SITE(31251)), Value(3.0), 1))}; invoke(t49529, NM(280), SITE(31252), t49530, uint32_t(3)); }); });
{ double k_26906 = 0.0;
for (; (k_26906 < 2.0); (k_26906 = (k_26906 + 1.0))) {
(void)({ const Value t49547 = q2_26901; ({ const Value t49548[] = {listed({listed({listed({Value(({ double t49550 = (((-num(w_26898)) / 2.0) + 0.5); (t49550 + (({ double t49549 = e_26904; (t49549 * (num(w_26898) - 1.4)); }) / 3.0)); })), Value((num(h4_26899) * (0.5 + (0.3 * k_26906))))}), listed({Value(({ double t49552 = (((-num(w_26898)) / 2.0) + 1.5); (t49552 + (({ double t49551 = e_26904; (t49551 * (num(w_26898) - 1.4)); }) / 3.0)); })), Value((num(h4_26899) * (0.5 + (0.3 * k_26906))))})})}), ({ const Value t49553[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_26894, undefined, t49553, uint32_t(1)); }), Value(1.3)}; invoke(t49547, NM(281), SITE(31253), t49548, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w3026(const Call& c) { (void)c;  return Value(f3026(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// robed 82164
Value f3033(Value K_26920, Value X_26921, Value z_26922, Value i_26923, Value dir_26924, Value walk6_26925) { Globals& G = *now_; if (missing(dir_26924)) dir_26924 = Value(1.0); 
double s2_26926 = (equal(walk6_26925, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_26925)) * 0.07)); Value q2_26927 = ({ Value t49586 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t49586, Jmod(double(i32(num(i_26923)) & i32(255.0)), 6.0)); });
(void)({ const Value t49587 = K_26920; ({ const Value t49588[] = {X_26921, z_26922, ({ Obj* t49589 = object(4); copyInto(t49589, ({ const Value t49590 = K_26920; ({ const Value t49591[] = {i_26923}; invoke(t49590, NM(384), SITE(31282), t49591, uint32_t(1)); }); })); t49589->put(NM(152), dir_26924); t49589->put(NM(149), walk6_26925); t49589->put(NM(107), TX(2134)); Value{t49589}; })}; invoke(t49587, NM(164), SITE(31283), t49588, uint32_t(3)); }); });
Value P16_26928 = ({ const Value t49592[] = {K_26920, X_26921, z_26922, dir_26924, listed({listed({Value(((-0.27) - s2_26926)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_26926)), Value(0.1)})}), q2_26927}; call(G.cloth_2671, undefined, t49592, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_26923)) & i32(255.0)), 3.0) == 1.0) && less(get(P16_26928, NM(270), SITE(31284)), Value(3.0), 1))) {
(void)({ const Value t49593 = P16_26928; ({ const Value t49594[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t49595 = K_26920; ({ const Value t49596[] = {({ const Value t49597 = K_26920; ({ const Value t49598[] = {({ const Value t49599 = get(K_26920, NM(198), SITE(31285)); ({ const Value t49600[] = {(truthy(Jmod(double(i32(num(i_26923)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_26927)}; invoke(t49599, NM(302), SITE(31286), t49600, uint32_t(1)); }); }), get(get(K_26920, NM(198), SITE(31287)), NM(79), SITE(31288)), Value((0.3 * num(get(get(K_26920, NM(198), SITE(31289)), NM(230), SITE(31290)))))}; invoke(t49597, NM(269), SITE(31291), t49598, uint32_t(3)); }); })}; invoke(t49595, NM(268), SITE(31292), t49596, uint32_t(1)); }); })}; invoke(t49593, NM(280), SITE(31293), t49594, uint32_t(2)); }); });
}
return undefined;
}
// function 88092
Value w3133(const Call& c) { (void)c;   const Value c2_27917 = c.fn->held_()[0]; const Value PX_27899 = c.fn->held_()[1]; const double z_27907 = num(c.fn->held_()[2]); const double h1_27924 = num(c.fn->held_()[3]); const double m3_27908 = num(c.fn->held_()[4]); const Value PY_27900 = c.fn->held_()[5]; const Value world_27906 = c.fn->held_()[6];  Value X_27927 = c[0]; Value e_27928 = c[1]; 
return ({ const Value t51748 = c2_27917; const Value t51749 = element(t51748, (truthy(e_27928) ? TX(134) : TX(135))); ({ const Value t51750[] = {({ const Value t51751[] = {X_27927, Value(z_27907)}; call(PX_27899, undefined, t51751, uint32_t(2)); }), Value((num(f3131(X_27927, PY_27900, world_27906, z_27907)) - (h1_27924 * m3_27908)))}; call(t51749, t51748, t51750, uint32_t(2)); }); });
}
// r 89748
Value f3139(double n3_27990, double i_27974) { Globals& G = *now_; 
return ({ const Value t51946[] = {Value(i_27974), Value(n3_27990), Value(91.0)}; call(G.hash_260, undefined, t51946, uint32_t(3)); });
}
// function 93192
Value w3241(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_28714 = c.fn->held_()[0]; const Value own9_28756 = c.fn->held_()[1]; const double sd_28755 = num(c.fn->held_()[2]); const Value i_28751 = c.fn->held_()[3];  Value B13_28758 = c[0]; 
return ({ const Value t53783 = G.FRONT_3018; const Value t53784 = element(t53783, get(Q6_28714, NM(1193), SITE(33832))); ({ const Value t53785[] = {B13_28758, Value(14.4), get(own9_28756, NM(209), SITE(33833)), Value(sd_28755), i_28751}; call(t53784, t53783, t53785, uint32_t(5)); }); });
}
// clear2 94059
bool f3343(double X_29346, Value t_29329) { 
return !truthy(({ const Value t55269 = get(t_29329, NM(77), SITE(34665)); ({ const Value t55270[] = {Value(function(w3344, "", 1, {Value(X_29346)}, 2))}; invoke(t55269, NM(56), SITE(34666), t55270, uint32_t(1)); }); }));
}
// function 94307
Value w3370(const Call& c) { Globals& G = *now_; (void)c;   Box* i_29512 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_29507 = c.fn->held_()[1];  Value B13_29525 = c[0]; 
return ({ const Value t55642[] = {B13_29525, Value(2.6), Value(0.7), Value(f3366(8.0, i_29512, Q6_29507))}; call(G.PLANTER_3063, undefined, t55642, uint32_t(4)); });
}
// css 94344
Value w3379(const Call& c) { (void)c;      
return TX(2);
}
// squeeze2 94630
double f3406(double az_29740, double k_29741, double view10_29735) { Globals& G = *now_; if (missing(k_29741)) k_29741 = 0.3; 
double d_29742 = (az_29740 - view10_29735);
(void)(d_29742 = ({ double t56027 = d_29742; (t56027 - ({ double t56026 = G.TAU49_3083; (t56026 * Jround(({ double t56025 = d_29742; (t56025 / G.TAU49_3083); }))); })); }));
return (view10_29735 + (d_29742 * k_29741));
}
// function 95510
Value w3454(const Call& c) { (void)c;     Value v_30191 = c[0]; 
return Value((num(v_30191) * 0.72));
}
// function 95511
Value w3455(const Call& c) { (void)c;     Value v_30193 = c[0]; 
return Value((num(v_30193) * 0.8));
}
// r 96614
Value f3486(double n3_30466, Value world_30450, Box* e_30456, Box* i_30462) { Globals& G = *now_; 
return ({ const Value t57600[] = {get(world_30450, NM(144), SITE(36132)), add(add(Value(3400.0), e_30456->v), Value((n3_30466 * 9.0))), i_30462->v}; call(G.hash_260, undefined, t57600, uint32_t(3)); });
}
// function 97096
Value w3507(const Call& c) { (void)c;   const Value c2_30596 = c.fn->held_()[0];  Value p_30606 = c[0]; Value e_30607 = c[1]; 
return ({ const Value t57891 = c2_30596; const Value t57892 = element(t57891, (truthy(e_30607) ? TX(134) : TX(135))); ({ const Value t57893[] = {element(p_30606, 0.0), element(p_30606, 1.0)}; call(t57892, t57891, t57893, uint32_t(2)); }); });
}
// planned 98723
Value f3569(Value K_31077, Value key7_31078) { Globals& G = *now_; 
if (!equal(get(G.PLAN_3320, NM(1133), SITE(36875)), K_31077)) {
{
(void)(G.PLAN_3320 = Value(object()));
Value near13_31079 = f3570(K_31077, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1884), null, undefined);
(void)(G.PLAN_3320 = made(SHAPE(551), {K_31077, get(near13_31079, NM(585), SITE(36876)), get(({ Value t58801 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); Value t58802 = get(near13_31079, NM(1485), SITE(36877)); f3570(K_31077, t58801, TX(2295), t58802, element(get(near13_31079, NM(585), SITE(36878)), 900.0)); }), NM(585), SITE(36879))}));
}
}
return element(G.PLAN_3320, key7_31078);
}
// function 99502
Value w3659(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31673 = c.fn->held_()[0];  Value X_31710 = c[0]; 
return ({ const Value t60500[] = {K_31673, X_31710}; call(G.lookAt2_3318, undefined, t60500, uint32_t(2)); });
}
// function 99741
Value w3681(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31896 = c.fn->held_()[0];  Value X_31900 = c[0]; 
return ({ Value t60889; t60889 = ({ const Value t60891 = ({ const Value t60890[] = {K_31896, X_31900}; call(G.lookAt2_3318, undefined, t60890, uint32_t(2)); }); if (t60891.none()) goto L60888; get(t60891, NM(130), SITE(37900)); }); L60888: t60889; });
}
// function 105325
Value w3885(const Call& c) { (void)c;   const Value fine_33590 = c.fn->held_()[0];  Value x_33596 = c[0]; Value i_33597 = c[1]; 
return ({ const Value t64650 = fine_33590; truthy(t64650) ? t64650 : Value((Jmod(num(i_33597), 2.0) == 0.0)); });
}
// pier 105376
Value f3894(Value sc_33661, Value L3_33662, Value F7_33663, Value R5_33664, Value b_33665, Value s2_33666, double deep4_33667, Value out10_33668) { Globals& G = *now_; 
Value p_33669 = ({ const Value t64734[] = {s2_33666}; call(F7_33663, undefined, t64734, uint32_t(1)); }); double bed3_33670 = num(({ const Value t64735 = global(NM(14), SITE(39852)); ({ Arr* t64736 = array(1); spread(t64736, ({ const Value t64737 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t64738[] = {Value(function(w3895, "", 1, {p_33669, sc_33661, s2_33666}, 2))}; invoke(t64737, NM(16), SITE(39853), t64738, uint32_t(1)); }); })); const Value t64736r = invoke(t64735, NM(257), SITE(39854), t64736->a, uint32_t(t64736->n)); keep(t64736); t64736r; }); })); Value sea_33671 = (truthy(get(b_33665, NM(404), SITE(39856))) ? Value(0.0) : ({ const Value t64739 = sc_33661; ({ const Value t64740[] = {s2_33666, Value(40.0), Value(bed3_33670)}; invoke(t64739, NM(1511), SITE(39855), t64740, uint32_t(3)); }); })); double low9_33672 = (equal(sea_33671, null) ? bed3_33670 : Jmax(bed3_33670, num(sea_33671))); Value H6_33673 = get(p_33669, NM(227), SITE(39857)); double l_33674 = ((-num(get(p_33669, NM(1700), SITE(39858)))) + 0.9); double r_33675 = (num(get(p_33669, NM(1716), SITE(39859))) - 0.9); double W9_33676 = (r_33675 - l_33674); double tall2_33677 = ((num(H6_33673) - low9_33672) - deep4_33667); bool wide4_33678 = (W9_33676 > 12.0); double one9_33679 = (wide4_33678 ? 1.5 : (W9_33676 * 0.62)); Value X_33680 = (wide4_33678 ? ({ Arr* t64741 = array(3); t64741->push(Value((l_33674 + 1.6))); spread(t64741, ((W9_33676 > 20.0) ? listed({Value(((l_33674 + r_33675) / 2.0))}) : Value(array()))); t64741->push(Value((r_33675 - 1.6))); Value{t64741}; }) : listed({Value(((l_33674 + r_33675) / 2.0))})); Value T5_33681 = ({ const Value t64742[] = {Value((tall2_33677 * 0.035)), Value(1.3), Value(2.8)}; call(G.clamp4_256, undefined, t64742, uint32_t(3)); }); double grow3_33682 = (1.0 + (num(({ const Value t64743[] = {Value((tall2_33677 / 90.0))}; call(G.clamp4_256, undefined, t64743, uint32_t(1)); })) * 0.5));

double foot8_33685 = ((low9_33672 - num(H6_33673)) - 3.0);
for (Walk t64744(X_33680); t64744.next();) { Value x_33712 = t64744.now();
(void)({ double t64745 = (num(x_33712) - (one9_33679 / 2.0)); Value t64746 = add(x_33712, Value((one9_33679 / 2.0))); f3897(t64745, t64746, foot8_33685, ((-deep4_33667) - (wide4_33678 ? 1.1 : 0.9)), T5_33681, G.CONCRETE2_3544, grow3_33682, F7_33663, s2_33666, R5_33664, H6_33673, out10_33668, L3_33662); });
}
(void)({ Value t64747 = add(T5_33681, Value(0.4)); f3897((l_33674 + (wide4_33678 ? 0.2 : (W9_33676 * 0.06))), Value((r_33675 - (wide4_33678 ? 0.2 : (W9_33676 * 0.06)))), ((-deep4_33667) - (wide4_33678 ? 1.1 : 0.9)), (-deep4_33667), t64747, G.CONCRETE2_3544, MISSING, F7_33663, s2_33666, R5_33664, H6_33673, out10_33668, L3_33662); });
if (!equal(sea_33671, null)) {
for (Walk t64748(X_33680); t64748.next();) { Value x_33713 = t64748.now();
{
double y_33714 = (low9_33672 - num(H6_33673));
(void)({ double t64749 = ((num(x_33713) - (one9_33679 / 2.0)) - 0.8); Value t64750 = add(add(x_33713, Value((one9_33679 / 2.0))), Value(0.8)); Value t64751 = add(T5_33681, Value(1.8)); f3897(t64749, t64750, (y_33714 - 1.0), (y_33714 + 0.7), t64751, listed({Value(126.0), Value(124.0), Value(114.0)}), MISSING, F7_33663, s2_33666, R5_33664, H6_33673, out10_33668, L3_33662); });
}
}
}
return undefined;
}
// on13 105873
double f4006(Value p_34239, double dx_34174, double dz_34175) { 
return ({ double t65769 = (num(element(p_34239, 0.0)) * dx_34174); (t65769 + (num(element(p_34239, 2.0)) * dz_34175)); });
}
// free4 110012
bool f4179(Value s3_35628, Value w_35623) { 
{ double a2_35629 = (-500.0);
for (; (a2_35629 <= 2100.0); (void)(a2_35629 = (a2_35629 + 260.0))) {
{
Value q2_35630 = ({ const Value t67912 = w_35623; ({ const Value t67913[] = {add(s3_35628, Value(a2_35629)), Value(12.0)}; invoke(t67912, NM(54), SITE(41748), t67913, uint32_t(2)); }); });
if (truthy(({ const Value t67914 = get(q2_35630, NM(487), SITE(41749)); truthy(t67914) ? t67914 : get(q2_35630, NM(522), SITE(41750)); }))) {
return false;
}
}
} }
return true;
}
// way3 110137
Value f4201(double i_35750, double k_35751, Value X_35741) { 
Value a2_35752 = element(X_35741, i_35750); Value b_35753 = element(X_35741, k_35751);
if ((!truthy(a2_35752) || !truthy(b_35753))) {
return null;
}
double x_35754 = ({ Value t68111 = element(b_35753, 0.0); (num(t68111) - num(element(a2_35752, 0.0))); }); double z_35755 = ({ Value t68112 = element(b_35753, 2.0); (num(t68112) - num(element(a2_35752, 2.0))); }); double d_35756 = ({ const double t68113 = Jhypot(x_35754, z_35755); truthy(t68113) ? t68113 : 1.0; });
return listed({Value(((-z_35755) / d_35756)), Value((x_35754 / d_35756))});
}
// place4 110510
Value f4236(Value T5_36106, Value L3_36107, Value sc_36108, Value i_36109, Value out10_36110) { Globals& G = *now_; 
const Value t68532 = T5_36106; needObject(t68532); Value a2_36111 = get(t68532, NM(134), SITE(42098)); Value up6_36112 = get(t68532, NM(668), SITE(42099)); Value flat11_36113 = get(t68532, NM(577), SITE(42100)); Value box10_36114 = get(t68532, NM(84), SITE(42101)); Value m3_36115 = get(i_36109, NM(78), SITE(42102)); Value R5_36116 = ({ const Value t68533[] = {get(sc_36108, NM(4), SITE(42103)), i_36109}; call(G.lookOf3_1476, undefined, t68533, uint32_t(2)); }); Value W9_36117 = ({ const Value t68534 = get(R5_36116, NM(788), SITE(42104)); truthy(t68534) ? t68534 : listed({Value(140.0), Value(108.0), Value(76.0)}); }); Value dark5_36119 = f4239(W9_36117, 0.74); Value roof5_36120 = ({ const Value t68535 = get(R5_36116, NM(284), SITE(42105)); truthy(t68535) ? t68535 : listed({Value(120.0), Value(78.0), Value(62.0)}); }); Value top3_36121 = ({ const Value t68536 = sc_36108; ({ const Value t68537[] = {roof5_36120}; invoke(t68536, NM(315), SITE(42106), t68537, uint32_t(1)); }); }); double IN3_36122 = 0.05;

for (Walk t68538(({ Arr* t68540 = array(3); spread(t68540, ({ const Value t68541 = G.TABLES_1464; ({ const Value t68542[] = {Value(function(w4242, "", 1, {}, 2))}; invoke(t68541, NM(16), SITE(42107), t68542, uint32_t(1)); }); })); t68540->push(listed({Value((-30.0)), Value(26.0)})); t68540->push(listed({Value(21.0), Value(26.0)})); Value{t68540}; })); t68538.next();) { const Value t68539 = listOf(t68538.now()); Value q2_36168 = element(t68539, 0.0); Value o_36169 = element(t68539, 1.0);
{
Value s2_36170 = add(m3_36115, q2_36168); Value g_36171 = ({ const Value t68543[] = {s2_36170, o_36169}; call(up6_36112, undefined, t68543, uint32_t(2)); });
(void)({ const Value t68544[] = {Value((num(s2_36170) - 0.56)), add(s2_36170, Value(0.56)), Value((num(o_36169) - 0.9)), add(o_36169, Value(0.9)), add(g_36171, Value(0.7)), add(g_36171, Value(0.78)), W9_36117}; call(box10_36114, undefined, t68544, uint32_t(7)); });
for (Walk t68545(listed({Value((-0.62)), Value(0.62)})); t68545.next();) { Value e_36172 = t68545.now();
(void)({ const Value t68546[] = {Value((num(s2_36170) - 0.3)), add(s2_36170, Value(0.3)), Value((num(add(o_36169, e_36172)) - 0.06)), add(add(o_36169, e_36172), Value(0.06)), Value((num(g_36171) - IN3_36122)), add(g_36171, Value(0.7)), dark5_36119}; call(box10_36114, undefined, t68546, uint32_t(7)); });
}
for (Walk t68547(listed({Value((-1.05)), Value(1.05)})); t68547.next();) { Value e_36173 = t68547.now();
{
(void)({ const Value t68548[] = {Value((num(add(s2_36170, e_36173)) - 0.2)), add(add(s2_36170, e_36173), Value(0.2)), Value((num(o_36169) - 0.9)), add(o_36169, Value(0.9)), add(g_36171, Value(0.41)), add(g_36171, Value(0.48)), W9_36117}; call(box10_36114, undefined, t68548, uint32_t(7)); });
for (Walk t68549(listed({Value((-0.7)), Value(0.7)})); t68549.next();) { Value z_36174 = t68549.now();
(void)({ const Value t68550[] = {Value((num(add(s2_36170, e_36173)) - 0.14)), add(add(s2_36170, e_36173), Value(0.14)), Value((num(add(o_36169, z_36174)) - 0.05)), add(add(o_36169, z_36174), Value(0.05)), Value((num(g_36171) - IN3_36122)), add(g_36171, Value(0.41)), dark5_36119}; call(box10_36114, undefined, t68550, uint32_t(7)); });
}
}
}
if (truthy(get(R5_36116, NM(346), SITE(42108)))) {
(void)f4237(s2_36170, o_36169, g_36171, R5_36116, W9_36117, box10_36114, IN3_36122, L3_36107, a2_36111, roof5_36120, sc_36108, flat11_36113, top3_36121);
}
}
}
Value F7_36125 = get(G.WC_1467, NM(146), SITE(42109)); Value y02_36126 = add(({ const Value t68551[] = {add(m3_36115, get(G.WC_1467, NM(624), SITE(42110))), Value((num(F7_36125) - 0.5))}; call(up6_36112, undefined, t68551, uint32_t(2)); }), Value(0.03));
(void)({ const Value t68552[] = {Value((num(add(m3_36115, get(G.WC_1467, NM(134), SITE(42111)))) - 0.4)), add(add(m3_36115, get(G.WC_1467, NM(135), SITE(42112))), Value(0.4)), Value((num(F7_36125) - 1.6)), add(F7_36125, Value(0.1)), G.WALK2_3751, y02_36126, Value(5.0)}; call(flat11_36113, undefined, t68552, uint32_t(7)); });
(void)({ const Value t68553 = get(out10_36110, NM(472), SITE(42113)); ({ const Value t68554[] = {made(SHAPE(628), {TX(1005), i_36109, add(m3_36115, get(G.WC_1467, NM(624), SITE(42114))), add(m3_36115, get(G.WC_1467, NM(624), SITE(42115))), Value(1.0), listed({Value(({ double t68555 = (num(get(G.WC_1467, NM(134), SITE(42116))) - 0.4); (t68555 - num(get(G.WC_1467, NM(624), SITE(42117)))); })), Value(({ Value t68556 = add(get(G.WC_1467, NM(135), SITE(42118)), Value(0.4)); (num(t68556) - num(get(G.WC_1467, NM(624), SITE(42119)))); })), y02_36126}), Value(1.0)})}; invoke(t68553, NM(2), SITE(42120), t68554, uint32_t(1)); }); });
(void)({ const Value t68557 = get(out10_36110, NM(293), SITE(42121)); ({ const Value t68558[] = {made(SHAPE(607), {({ const Value t68559[] = {add(add(m3_36115, get(G.WC_1467, NM(1008), SITE(42122))), Value(0.8)), Value((num(F7_36125) - 0.6)), Value(2.5)}; call(a2_36111, undefined, t68559, uint32_t(3)); }), Value(2.0), listed({Value(1.0), Value(0.85), Value(0.6)}), Value(0.6), Value(8.0), ({ const Value t68560[] = {add(add(m3_36115, get(G.WC_1467, NM(1008), SITE(42123))), Value(0.8)), Value((num(F7_36125) - 1.5)), Value(0.05)}; call(a2_36111, undefined, t68560, uint32_t(3)); })})}; invoke(t68557, NM(2), SITE(42124), t68558, uint32_t(1)); }); });
{
Value g_36175 = ({ const Value t68561[] = {add(m3_36115, Value(G.BIN_1469)), Value(24.5)}; call(up6_36112, undefined, t68561, uint32_t(2)); });
for (Walk t68562(listed({listed({Value((-0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value(0.2), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t68562.next();) { const Value t68563 = listOf(t68562.now()); Value x_36176 = element(t68563, 0.0); Value c2_36177 = element(t68563, 1.0);
{
(void)({ const Value t68564[] = {add(add(m3_36115, Value(G.BIN_1469)), x_36176), add(add(add(m3_36115, Value(G.BIN_1469)), x_36176), Value(0.42)), Value(24.3), Value(24.72), Value((num(g_36175) - IN3_36122)), add(g_36175, Value(0.84)), c2_36177}; call(box10_36114, undefined, t68564, uint32_t(7)); });
(void)({ const Value t68565[] = {Value((num(add(add(m3_36115, Value(G.BIN_1469)), x_36176)) - 0.03)), add(add(add(m3_36115, Value(G.BIN_1469)), x_36176), Value(0.45)), Value(24.27), Value(24.75), add(g_36175, Value(0.84)), add(g_36175, Value(0.95)), listed({Value(58.0), Value(64.0), Value(66.0)})}; call(box10_36114, undefined, t68565, uint32_t(7)); });
}
}
}
{
Value s2_36178 = add(m3_36115, Value(G.BOARD2_1470)); double o_36179 = 25.4; Value g_36180 = ({ const Value t68566[] = {s2_36178, Value(o_36179)}; call(up6_36112, undefined, t68566, uint32_t(2)); });
for (Walk t68567(listed({Value((-0.95)), Value(0.95)})); t68567.next();) { Value q2_36185 = t68567.now();
(void)({ const Value t68568[] = {Value((num(add(s2_36178, q2_36185)) - 0.05)), add(add(s2_36178, q2_36185), Value(0.05)), Value((o_36179 - 0.05)), Value((o_36179 + 0.05)), Value((num(g_36180) - IN3_36122)), add(g_36180, Value(2.2)), dark5_36119}; call(box10_36114, undefined, t68568, uint32_t(7)); });
}
(void)({ const Value t68569[] = {Value((num(s2_36178) - 0.9)), add(s2_36178, Value(0.9)), Value((o_36179 - 0.04)), Value((o_36179 + 0.04)), add(g_36180, Value(0.75)), add(g_36180, Value(2.0)), listed({Value(214.0), Value(212.0), Value(196.0)})}; call(box10_36114, undefined, t68569, uint32_t(7)); });
(void)({ const Value t68570 = L3_36107; ({ const Value t68571[] = {f4243(0.8, (-0.05), 0.85, a2_36111, s2_36178, o_36179, g_36180), f4243((-0.8), (-0.05), 0.85, a2_36111, s2_36178, o_36179, g_36180), f4243((-0.8), (-0.05), 1.6, a2_36111, s2_36178, o_36179, g_36180), f4243(0.8, (-0.05), 1.6, a2_36111, s2_36178, o_36179, g_36180), listed({Value(132.0), Value(158.0), Value(116.0)}), Value(3.0)}; invoke(t68570, NM(1665), SITE(42125), t68571, uint32_t(6)); }); });
(void)({ const Value t68572 = L3_36107; ({ const Value t68573[] = {f4243(0.8, (-0.06), 1.1, a2_36111, s2_36178, o_36179, g_36180), f4243((-0.8), (-0.06), 1.16, a2_36111, s2_36178, o_36179, g_36180), f4243((-0.8), (-0.06), 1.2, a2_36111, s2_36178, o_36179, g_36180), f4243(0.8, (-0.06), 1.14, a2_36111, s2_36178, o_36179, g_36180), listed({Value(196.0), Value(74.0), Value(60.0)}), Value(3.0)}; invoke(t68572, NM(1665), SITE(42126), t68573, uint32_t(6)); }); });
for (Walk t68574(listed({Value((-1.0)), Value(1.0)})); t68574.next();) { Value k_36186 = t68574.now();
{
(void)({ const Value t68575 = L3_36107; ({ const Value t68576[] = {f4243((num(k_36186) * 1.2), (-0.36), 2.16, a2_36111, s2_36178, o_36179, g_36180), f4243((num(k_36186) * 1.2), 0.36, 2.16, a2_36111, s2_36178, o_36179, g_36180), f4243(0.0, 0.36, 2.55, a2_36111, s2_36178, o_36179, g_36180), f4243(0.0, (-0.36), 2.55, a2_36111, s2_36178, o_36179, g_36180), f4239(top3_36121, (less(k_36186, Value(0.0), 0) ? 1.0 : 0.86)), Value(3.0)}; invoke(t68575, NM(1665), SITE(42127), t68576, uint32_t(6)); }); });
(void)({ const Value t68577 = L3_36107; ({ const Value t68578[] = {f4243((-1.2), (num(k_36186) * 0.36), 2.16, a2_36111, s2_36178, o_36179, g_36180), f4243(1.2, (num(k_36186) * 0.36), 2.16, a2_36111, s2_36178, o_36179, g_36180), f4243(0.0, (num(k_36186) * 0.36), 2.55, a2_36111, s2_36178, o_36179, g_36180), f4243(0.0, (num(k_36186) * 0.36), 2.55, a2_36111, s2_36178, o_36179, g_36180), f4239(roof5_36120, 0.9), Value(3.0)}; invoke(t68577, NM(1665), SITE(42128), t68578, uint32_t(6)); }); });
}
}
(void)({ const Value t68579 = L3_36107; ({ const Value t68580[] = {f4243((-1.2), (-0.36), 2.16, a2_36111, s2_36178, o_36179, g_36180), f4243((-1.2), 0.36, 2.16, a2_36111, s2_36178, o_36179, g_36180), f4243(1.2, 0.36, 2.16, a2_36111, s2_36178, o_36179, g_36180), f4243(1.2, (-0.36), 2.16, a2_36111, s2_36178, o_36179, g_36180), f4239(roof5_36120, 0.55), Value(3.0)}; invoke(t68579, NM(1665), SITE(42129), t68580, uint32_t(6)); }); });
}
{
Value s2_36187 = add(m3_36115, Value(G.SCOPE_1471)); Value g_36188 = ({ const Value t68581[] = {s2_36187, Value(27.4)}; call(up6_36112, undefined, t68581, uint32_t(2)); });
(void)({ const Value t68582[] = {Value((num(s2_36187) - 0.06)), add(s2_36187, Value(0.06)), Value(27.34), Value(27.46), Value((num(g_36188) - IN3_36122)), add(g_36188, Value(1.15)), listed({Value(84.0), Value(104.0), Value(112.0)})}; call(box10_36114, undefined, t68582, uint32_t(7)); });
(void)({ const Value t68583[] = {Value((num(s2_36187) - 0.14)), add(s2_36187, Value(0.14)), Value(27.1), Value(27.75), add(g_36188, Value(1.15)), add(g_36188, Value(1.42)), listed({Value(96.0), Value(122.0), Value(132.0)})}; call(box10_36114, undefined, t68583, uint32_t(7)); });
}
if (truthy(get(R5_36116, NM(1040), SITE(42130)))) {
{
double o_36189 = 26.6; Value g_36190 = ({ const Value t68584[] = {Value((num(m3_36115) - 21.0)), Value(o_36189)}; call(up6_36112, undefined, t68584, uint32_t(2)); }); Value wood4_36191 = listed({Value(150.0), Value(112.0), Value(74.0)}); Value red_36192 = listed({Value(190.0), Value(74.0), Value(58.0)});
for (Walk t68585(listed({Value((-23.8)), Value((-20.5))})); t68585.next();) { Value x_36193 = t68585.now();
for (Walk t68586(listed({Value((-0.6)), Value(0.6)})); t68586.next();) { Value z_36194 = t68586.now();
(void)({ Value t68588 = listed({x_36193, add(Value(o_36189), z_36194), Value((num(({ const Value t68587[] = {add(m3_36115, x_36193), add(Value(o_36189), z_36194)}; call(up6_36112, undefined, t68587, uint32_t(2)); })) - IN3_36122))}); f4240(t68588, listed({x_36193, Value(o_36189), add(g_36190, Value(2.2))}), 0.05, wood4_36191, a2_36111, m3_36115, L3_36107); });
}
}
(void)({ Value t68589 = listed({Value((-23.9)), Value(o_36189), add(g_36190, Value(2.2))}); f4240(t68589, listed({Value((-20.4)), Value(o_36189), add(g_36190, Value(2.2))}), 0.06, wood4_36191, a2_36111, m3_36115, L3_36107); });
for (Walk t68590(listed({Value((-22.9)), Value((-21.5))})); t68590.next();) { Value x_36195 = t68590.now();
{
for (Walk t68591(listed({Value((-0.2)), Value(0.2)})); t68591.next();) { Value q2_36196 = t68591.now();
(void)({ Value t68592 = listed({add(x_36195, q2_36196), Value(o_36189), add(g_36190, Value(2.2))}); Value t68593 = listed({add(x_36195, q2_36196), Value(o_36189), add(g_36190, Value(0.5))}); f4240(t68592, t68593, 0.012, listed({Value(60.0), Value(62.0), Value(64.0)}), a2_36111, m3_36115, L3_36107); });
}
(void)({ const Value t68594[] = {Value((num(add(m3_36115, x_36195)) - 0.24)), add(add(m3_36115, x_36195), Value(0.24)), Value((o_36189 - 0.1)), Value((o_36189 + 0.1)), add(g_36190, Value(0.46)), add(g_36190, Value(0.52)), red_36192}; call(box10_36114, undefined, t68594, uint32_t(7)); });
}
}
for (Walk t68595(listed({Value((-0.25)), Value(0.25)})); t68595.next();) { Value z_36197 = t68595.now();
(void)({ Value t68596 = listed({Value((-19.2)), add(Value(o_36189), z_36197), Value((num(g_36190) - IN3_36122))}); f4240(t68596, listed({Value((-18.75)), add(Value(o_36189), z_36197), add(g_36190, Value(1.7))}), 0.035, wood4_36191, a2_36111, m3_36115, L3_36107); });
}
for (Walk t68597(listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)})); t68597.next();) { Value h4_36198 = t68597.now();
(void)({ Value t68598 = listed({Value(((-19.2) + (0.27 * num(h4_36198)))), Value((o_36189 - 0.25)), add(g_36190, h4_36198)}); f4240(t68598, listed({Value(((-19.2) + (0.27 * num(h4_36198)))), Value((o_36189 + 0.25)), add(g_36190, h4_36198)}), 0.022, wood4_36191, a2_36111, m3_36115, L3_36107); });
}
for (Walk t68599(listed({listed({Value((-18.8)), Value(1.68), Value((-18.5)), Value(1.68)}), listed({Value((-18.5)), Value(1.68), Value((-17.4)), Value(0.34)}), listed({Value((-17.4)), Value(0.34), Value((-16.9)), Value(0.02)})})); t68599.next();) { const Value t68600 = listOf(t68599.now()); Value x02_36199 = element(t68600, 0.0); Value h0_36200 = element(t68600, 1.0); Value x12_36201 = element(t68600, 2.0); Value h1_36202 = element(t68600, 3.0);
{
(void)({ const Value t68601 = L3_36107; ({ const Value t68602[] = {({ const Value t68603[] = {add(m3_36115, x02_36199), Value((o_36189 - 0.25)), add(g_36190, h0_36200)}; call(a2_36111, undefined, t68603, uint32_t(3)); }), ({ const Value t68604[] = {add(m3_36115, x02_36199), Value((o_36189 + 0.25)), add(g_36190, h0_36200)}; call(a2_36111, undefined, t68604, uint32_t(3)); }), ({ const Value t68605[] = {add(m3_36115, x12_36201), Value((o_36189 + 0.25)), add(g_36190, h1_36202)}; call(a2_36111, undefined, t68605, uint32_t(3)); }), ({ const Value t68606[] = {add(m3_36115, x12_36201), Value((o_36189 - 0.25)), add(g_36190, h1_36202)}; call(a2_36111, undefined, t68606, uint32_t(3)); }), red_36192, Value(3.0)}; invoke(t68601, NM(1665), SITE(42131), t68602, uint32_t(6)); }); });
for (Walk t68607(listed({Value((-0.25)), Value(0.25)})); t68607.next();) { Value z_36203 = t68607.now();
(void)({ const Value t68608 = L3_36107; ({ const Value t68609[] = {({ const Value t68610[] = {add(m3_36115, x02_36199), add(Value(o_36189), z_36203), add(g_36190, h0_36200)}; call(a2_36111, undefined, t68610, uint32_t(3)); }), ({ const Value t68611[] = {add(m3_36115, x12_36201), add(Value(o_36189), z_36203), add(g_36190, h1_36202)}; call(a2_36111, undefined, t68611, uint32_t(3)); }), ({ const Value t68612[] = {add(m3_36115, x12_36201), add(Value(o_36189), z_36203), add(add(g_36190, h1_36202), Value(0.14))}; call(a2_36111, undefined, t68612, uint32_t(3)); }), ({ const Value t68613[] = {add(m3_36115, x02_36199), add(Value(o_36189), z_36203), add(add(g_36190, h0_36200), Value(0.14))}; call(a2_36111, undefined, t68613, uint32_t(3)); }), f4239(red_36192, 0.8), Value(3.0)}; invoke(t68608, NM(1665), SITE(42132), t68609, uint32_t(6)); }); });
}
}
}
(void)({ Value t68614 = listed({Value((-17.1)), Value(o_36189), Value((num(g_36190) - IN3_36122))}); f4240(t68614, listed({Value((-17.1)), Value(o_36189), add(g_36190, Value(0.28))}), 0.05, wood4_36191, a2_36111, m3_36115, L3_36107); });
(void)({ Value t68615 = listed({Value((-18.55)), Value(o_36189), Value((num(g_36190) - IN3_36122))}); f4240(t68615, listed({Value((-18.55)), Value(o_36189), add(g_36190, Value(1.66))}), 0.05, wood4_36191, a2_36111, m3_36115, L3_36107); });
}
}
if (truthy(get(R5_36116, NM(1041), SITE(42133)))) {
{
double o_36204 = 28.0;
{ double q2_36209 = 0.0;
for (; (q2_36209 < 10.0); (q2_36209 = (q2_36209 + 1.0))) {
{
Value s2_36210 = add(m3_36115, Value(f4244(q2_36209)));
(void)({ const Value t68617[] = {Value((num(s2_36210) - 0.06)), add(s2_36210, Value(0.06)), Value((o_36204 - 0.06)), Value((o_36204 + 0.06)), Value((num(f4245(q2_36209, up6_36112, m3_36115, o_36204)) - 0.1)), add(f4245(q2_36209, up6_36112, m3_36115, o_36204), Value(0.95)), listed({Value(126.0), Value(98.0), Value(70.0)})}; call(box10_36114, undefined, t68617, uint32_t(7)); });
if ((q2_36209 < 9.0)) {
for (Walk t68618(listed({Value(0.46), Value(0.84)})); t68618.next();) { Value h4_36211 = t68618.now();
(void)({ Value t68619 = listed({Value(f4244(q2_36209)), Value((o_36204 - 0.08)), add(f4245(q2_36209, up6_36112, m3_36115, o_36204), h4_36211)}); Value t68620 = listed({Value(f4244((q2_36209 + 1.0))), Value((o_36204 - 0.08)), add(f4245((q2_36209 + 1.0), up6_36112, m3_36115, o_36204), h4_36211)}); f4240(t68619, t68620, 0.05, listed({Value(138.0), Value(106.0), Value(76.0)}), a2_36111, m3_36115, L3_36107); });
}
}
}
} }
}
}
return undefined;
}
// steps2 112533
Value f4273(Value s2_36419) { Globals& G = *now_; 
if (truthy(({ const Value t69370 = ({ const Value t69369 = get(s2_36419, NM(1783), SITE(42827)); !truthy(t69369) ? t69369 : Value(equal(get(s2_36419, NM(57), SITE(42828)), TX(2508))); }); !truthy(t69370) ? t69370 : Value(less(get(s2_36419, NM(1009), SITE(42829)), Value(3.0), 1)); }))) {
{
double m4_36430 = (num(({ Value t69371 = get(s2_36419, NM(260), SITE(42830)); add(t69371, get(s2_36419, NM(261), SITE(42831))); })) / 2.0); Value a3_36431 = add(get(s2_36419, NM(260), SITE(42832)), Value(0.06)); double b2_36432 = (num(get(s2_36419, NM(261), SITE(42833))) - 0.06);
double y2_36433 = (num(get(s2_36419, NM(263), SITE(42834))) - 0.5);
for (Walk t69372(get(s2_36419, NM(259), SITE(42835))); t69372.next();) { const Value t69373 = listOf(t69372.now()); Value x_36435 = element(t69373, 0.0); Value v_36436 = element(t69373, 1.0);
{
double e_36437 = ({ double t69374 = (num(x_36435) - num(a3_36431)); Jmin(t69374, (b2_36432 - num(x_36435))); });
if (((e_36437 > 0.3) && (e_36437 < ((m4_36430 - num(a3_36431)) - 0.2)))) {
(void)(y2_36433 = ({ double t69378 = y2_36433; Jmin(t69378, num(({ Value t69377 = get(s2_36419, NM(262), SITE(42836)); add(t69377, Value((({ double t69376 = Jmax(0.1, ({ double t69375 = (num(v_36436) - 0.12); (t69375 - num(get(s2_36419, NM(262), SITE(42837)))); })); (t69376 * (m4_36430 - num(a3_36431))); }) / e_36437))); }))); }));
}
}
}
if (({ double t69379 = y2_36433; less(Value(t69379), add(get(s2_36419, NM(262), SITE(42838)), Value(0.5)), 0); })) {
return null;
}
Value D11_36434 = get(s2_36419, NM(1009), SITE(42839));
(void)({ const double t69380 = 0.45; set(s2_36419, NM(1009), Value(t69380), SITE(42840)); t69380; });
(void)({ const double t69381 = 1.0; set(s2_36419, NM(375), Value(t69381), SITE(42841)); t69381; });
return ({ Obj* t69382 = object(15); copyInto(t69382, s2_36419); t69382->put(NM(259), listed({listed({a3_36431, get(s2_36419, NM(262), SITE(42842))}), listed({Value(b2_36432), get(s2_36419, NM(262), SITE(42843))}), listed({Value(m4_36430), Value(y2_36433)})})); t69382->put(NM(260), a3_36431); t69382->put(NM(261), Value(b2_36432)); t69382->put(NM(263), Value(y2_36433)); t69382->put(NM(209), Value(({ double t69383 = y2_36433; (t69383 - num(get(s2_36419, NM(262), SITE(42844)))); }))); t69382->put(NM(13), Value(0.0)); t69382->put(NM(484), Value((b2_36432 - num(a3_36431)))); t69382->put(NM(135), add(get(s2_36419, NM(135), SITE(42845)), Value(0.3))); t69382->put(NM(1009), Value((num(D11_36434) - 0.3))); t69382->put(NM(153), Value((num(get(s2_36419, NM(153), SITE(42846))) - 0.5))); t69382->put(NM(1785), Value(1.0)); t69382->put(NM(375), Value(0.0)); t69382->put(NM(1783), Value(0.0)); t69382->put(NM(289), Value(array())); Value{t69382}; });
}
}
if (truthy(({ const Value t69392 = ({ const Value t69391 = ({ const Value t69390 = ({ const Value t69389 = ({ const Value t69388 = ({ const Value t69386 = ({ const Value t69385 = ({ const bool t69384 = !equal(get(s2_36419, NM(57), SITE(42847)), TX(2508)); t69384 ? Value(t69384) : get(s2_36419, NM(284), SITE(42848)); }); truthy(t69385) ? t69385 : get(s2_36419, NM(1208), SITE(42849)); }); truthy(t69386) ? t69386 : Value(equal(get(s2_36419, NM(1779), SITE(42850)), TX(2506))); }); truthy(t69388) ? t69388 : Value(({ Value t69387 = get(s2_36419, NM(13), SITE(42851)); less(t69387, Value((0.5 * num(get(s2_36419, NM(484), SITE(42852))))), 1); })); }); truthy(t69389) ? t69389 : Value(less(lengthOf(get(s2_36419, NM(259), SITE(42853)), SITE(42854)), Value(8.0), 0)); }); truthy(t69390) ? t69390 : Value(less(get(s2_36419, NM(4), SITE(42855)), Value(3.0), 0)); }); truthy(t69391) ? t69391 : Value(less(get(s2_36419, NM(4), SITE(42856)), Value(30.0), 1)); }); truthy(t69392) ? t69392 : Value(less(get(s2_36419, NM(1009), SITE(42857)), Value(3.0), 0)); }))) {
return null;
}
Value p_36420 = ({ const Value t69393[] = {get(s2_36419, NM(259), SITE(42858))}; call(G.ccw_3822, undefined, t69393, uint32_t(1)); });
double n3_36421 = 0.0;
{ double i_36438 = 0.0;
for (; ({ double t69395 = i_36438; less(Value(t69395), lengthOf(p_36420, SITE(42859)), 0); }); (i_36438 = (i_36438 + 1.0))) {
{
Value a3_36439 = element(p_36420, i_36438); Value b2_36440 = element(p_36420, ({ double t69396 = (i_36438 + 1.0); Jmod(t69396, num(lengthOf(p_36420, SITE(42860)))); }));
if (((less(({ const Value t69397[] = {Value(({ Value t69398 = element(a3_36439, 1.0); (num(t69398) - num(element(b2_36440, 1.0))); }))}; call(G.abs10_3806, undefined, t69397, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t69399[] = {Value(({ Value t69400 = element(a3_36439, 0.0); (num(t69400) - num(element(b2_36440, 0.0))); }))}; call(G.abs10_3806, undefined, t69399, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t69401 = element(a3_36439, 1.0); less(t69401, add(get(s2_36419, NM(262), SITE(42861)), Value(0.1)), 1); }))) {
(n3_36421 = (n3_36421 + 1.0));
}
}
} }
if ((n3_36421 < 4.0)) {
return null;
}
double ya_36422 = (-1000000000.0); double yb_36423 = (-1000000000.0);
for (Walk t69402(p_36420); t69402.next();) { Value q2_36441 = t69402.now();
{
if (less(({ const Value t69403[] = {Value(({ Value t69404 = element(q2_36441, 0.0); (num(t69404) - num(get(s2_36419, NM(260), SITE(42862)))); }))}; call(G.abs10_3806, undefined, t69403, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_36422 = ({ double t69405 = ya_36422; Jmax(t69405, num(element(q2_36441, 1.0))); }));
}
if (less(({ const Value t69406[] = {Value(({ Value t69407 = element(q2_36441, 0.0); (num(t69407) - num(get(s2_36419, NM(261), SITE(42863)))); }))}; call(G.abs10_3806, undefined, t69406, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_36423 = ({ double t69408 = yb_36423; Jmax(t69408, num(element(q2_36441, 1.0))); }));
}
}
}
double y_36424 = (({ double t69409 = ya_36422; Jmin(t69409, yb_36423); }) - 0.25); double m3_36425 = (num(({ Value t69410 = get(s2_36419, NM(260), SITE(42864)); add(t69410, get(s2_36419, NM(261), SITE(42865))); })) / 2.0); Value a2_36426 = add(get(s2_36419, NM(260), SITE(42866)), Value(0.06)); double b_36427 = (num(get(s2_36419, NM(261), SITE(42867))) - 0.06);
if ((less(Value(y_36424), add(get(s2_36419, NM(262), SITE(42868)), Value(0.05)), 0) || (y_36424 > (num(get(s2_36419, NM(263), SITE(42869))) - 1.0)))) {
return null;
}
Value D10_36428 = get(s2_36419, NM(1009), SITE(42870));
(void)({ const double t69411 = 0.5; set(s2_36419, NM(1009), Value(t69411), SITE(42871)); t69411; });
(void)({ const double t69412 = 1.0; set(s2_36419, NM(375), Value(t69412), SITE(42872)); t69412; });
Value h4_36429 = ({ Obj* t69413 = object(10); copyInto(t69413, s2_36419); t69413->put(NM(259), listed({listed({a2_36426, get(s2_36419, NM(262), SITE(42873))}), listed({Value(b_36427), get(s2_36419, NM(262), SITE(42874))}), listed({Value(b_36427), Value(y_36424)}), listed({Value(m3_36425), Value((num(get(s2_36419, NM(263), SITE(42875))) - 0.55))}), listed({a2_36426, Value(y_36424)})})); t69413->put(NM(260), a2_36426); t69413->put(NM(261), Value(b_36427)); t69413->put(NM(263), Value((num(get(s2_36419, NM(263), SITE(42876))) - 0.55))); t69413->put(NM(135), add(get(s2_36419, NM(135), SITE(42877)), Value(0.3))); t69413->put(NM(1009), Value((num(D10_36428) - 0.3))); t69413->put(NM(153), Value((num(get(s2_36419, NM(153), SITE(42878))) - 0.5))); t69413->put(NM(1785), Value(1.0)); t69413->put(NM(375), Value(0.0)); Value{t69413}; });
return h4_36429;
}
// function 112790
Value w4294(const Call& c) { (void)c;     Value q2_36521 = c[0]; 
return get(q2_36521, NM(4), SITE(43116));
}
// wall5 113002
Value f4353(Value q2_36811, Value x_36812, Value sx_36813, Value side7_36574, Value mute_36788, Box* blind_36792, Box* D10_36572, Box* ex_36566, Box* eb_36567, bool tall2_36783, Box* B13_36571, Value s2_36559, Value U2_36549, Value c0_36543, Value c1_36544, Value win3_36784, Value nc_36787, Value y02_36785, Value dy_36786, Value V5_36541, Box* at15_36565, Value f3_36537, Value tone3_36540, Value card4_36538, double W9_36547, double T5_36548) { Globals& G = *now_; 
Value n3_36814 = f4340(sx_36813, 0.0, 0.0, ex_36566, eb_36567); Value col2_36815 = side7_36574;
if (truthy(lengthOf(mute_36788, SITE(43438)))) {
{
Value rest5_36816 = q2_36811;
for (Walk t70039(mute_36788); t70039.next();) { const Value t70040 = listOf(t70039.now()); Value a2_36817 = element(t70040, 0.0); Value b_36818 = element(t70040, 1.0);
{
if (!truthy(rest5_36816)) {
return undefined;
}
Value low9_36819 = f4352(rest5_36816, a2_36817, (-1.0)); Value mid5_36820 = f4352(rest5_36816, a2_36817, 1.0); Value high4_36821 = ({ const Value t70041 = mid5_36820; !truthy(t70041) ? t70041 : f4352(mid5_36820, b_36818, 1.0); }); Value bare6_36822 = ({ const Value t70042 = mid5_36820; !truthy(t70042) ? t70042 : f4352(mid5_36820, b_36818, (-1.0)); });
if (truthy(low9_36819)) {
(void)f4357(low9_36819, x_36812, sx_36813, n3_36814, col2_36815, tall2_36783, B13_36571, s2_36559, U2_36549, c0_36543, c1_36544, D10_36572, win3_36784, nc_36787, y02_36785, dy_36786, V5_36541, at15_36565, card4_36538, W9_36547, T5_36548);
}
if (truthy(bare6_36822)) {
(void)f4343(bare6_36822, G.PLAIN5_3836, col2_36815, n3_36814, undefined, undefined, V5_36541, at15_36565);
}
(void)(rest5_36816 = high4_36821);
}
}
if (truthy(rest5_36816)) {
(void)f4357(rest5_36816, x_36812, sx_36813, n3_36814, col2_36815, tall2_36783, B13_36571, s2_36559, U2_36549, c0_36543, c1_36544, D10_36572, win3_36784, nc_36787, y02_36785, dy_36786, V5_36541, at15_36565, card4_36538, W9_36547, T5_36548);
}
}
} else {
(void)f4357(q2_36811, x_36812, sx_36813, n3_36814, col2_36815, tall2_36783, B13_36571, s2_36559, U2_36549, c0_36543, c1_36544, D10_36572, win3_36784, nc_36787, y02_36785, dy_36786, V5_36541, at15_36565, card4_36538, W9_36547, T5_36548);
}
if (truthy(({ const Value t70053 = blind_36792->v; !truthy(t70053) ? t70053 : Value(({ double t70052 = ({ Value t70051 = ({ const Value t70043 = global(NM(14), SITE(43439)); ({ Arr* t70044 = array(1); spread(t70044, ({ const Value t70045 = q2_36811; ({ const Value t70046[] = {Value(function(w4354, "", 1, {}, 2))}; invoke(t70045, NM(16), SITE(43440), t70046, uint32_t(1)); }); })); const Value t70044r = invoke(t70043, NM(256), SITE(43441), t70044->a, uint32_t(t70044->n)); keep(t70044); t70044r; }); }); (num(t70051) - num(({ const Value t70047 = global(NM(14), SITE(43442)); ({ Arr* t70048 = array(1); spread(t70048, ({ const Value t70049 = q2_36811; ({ const Value t70050[] = {Value(function(w4355, "", 1, {}, 2))}; invoke(t70049, NM(16), SITE(43443), t70050, uint32_t(1)); }); })); const Value t70048r = invoke(t70047, NM(257), SITE(43444), t70048->a, uint32_t(t70048->n)); keep(t70048); t70048r; }); }))); }); (t70052 > (num(D10_36572->v) - 0.1)); })); }))) {
(void)f4362(x_36812, sx_36813, n3_36814, side7_36574, num(({ const Value t70054 = global(NM(14), SITE(43445)); ({ Arr* t70055 = array(1); spread(t70055, ({ const Value t70056 = q2_36811; ({ const Value t70057[] = {Value(function(w4356, "", 1, {}, 2))}; invoke(t70056, NM(16), SITE(43446), t70057, uint32_t(1)); }); })); const Value t70055r = invoke(t70054, NM(256), SITE(43447), t70055->a, uint32_t(t70055->n)); keep(t70055); t70055r; }); })), s2_36559, f3_36537, B13_36571, D10_36572, tone3_36540, V5_36541, at15_36565);
}
return undefined;
}
Value w4353(const Call& c) { (void)c; const Value side7_36574 = c.fn->held_()[0]; const Value mute_36788 = c.fn->held_()[1]; Box* blind_36792 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* D10_36572 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* ex_36566 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* eb_36567 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool tall2_36783 = truthy(c.fn->held_()[6]); Box* B13_36571 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value s2_36559 = c.fn->held_()[8]; const Value U2_36549 = c.fn->held_()[9]; const Value c0_36543 = c.fn->held_()[10]; const Value c1_36544 = c.fn->held_()[11]; const Value win3_36784 = c.fn->held_()[12]; const Value nc_36787 = c.fn->held_()[13]; const Value y02_36785 = c.fn->held_()[14]; const Value dy_36786 = c.fn->held_()[15]; const Value V5_36541 = c.fn->held_()[16]; Box* at15_36565 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value f3_36537 = c.fn->held_()[18]; const Value tone3_36540 = c.fn->held_()[19]; const Value card4_36538 = c.fn->held_()[20]; const double W9_36547 = num(c.fn->held_()[21]); const double T5_36548 = num(c.fn->held_()[22]); return Value(f4353(c[0], c[1], c[2], side7_36574, mute_36788, blind_36792, D10_36572, ex_36566, eb_36567, tall2_36783, B13_36571, s2_36559, U2_36549, c0_36543, c1_36544, win3_36784, nc_36787, y02_36785, dy_36786, V5_36541, at15_36565, f3_36537, tone3_36540, card4_36538, W9_36547, T5_36548)); }
// mast4 115409
bool f4602(double X_38367, double i0_38326, double G17_38321, double i1_38327) { 
return ((X_38367 > (i0_38326 * G17_38321)) && (X_38367 < (i1_38327 * G17_38321)));
}
// tex3 119472
Value f4846(Value v_39701, double kS_39118, double S37_39110, double sideY_39119, double TT_39112) { 
return ({ Value t75033 = element(v_39701, 2.0); f4769(t75033, element(v_39701, 1.0), kS_39118, S37_39110, sideY_39119, TT_39112); });
}
Value w4846(const Call& c) { (void)c; const double kS_39118 = num(c.fn->held_()[0]); const double S37_39110 = num(c.fn->held_()[1]); const double sideY_39119 = num(c.fn->held_()[2]); const double TT_39112 = num(c.fn->held_()[3]); return Value(f4846(c[0], kS_39118, S37_39110, sideY_39119, TT_39112)); }
// function 119689
Value w4886(const Call& c) { (void)c;   Box* topH_39151 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len2_39116 = c.fn->held_()[1]; const Value m3_40018 = c.fn->held_()[2]; const Value liftH_39149 = c.fn->held_()[3]; const Value Ol_39124 = c.fn->held_()[4];  Value __40022 = c[0]; Value i_40023 = c[1]; 
return Value((num(f4884(((num(i_40023) * 5.0) + 0.5), topH_39151, len2_39116, m3_40018, liftH_39149, Ol_39124)) / 100.0));
}
// function 119945
Value w4919(const Call& c) { (void)c;   const Value q2_40151 = c.fn->held_()[0]; const Value P16_40160 = c.fn->held_()[1];   
return ({ Value t75361; t75361 = ({ const Value t75362 = q2_40151; const Value t75363 = get(t75362, NM(829), SITE(46792)); if (t75363.none()) goto L75360; ({ const Value t75364[] = {P16_40160}; call(t75363, t75362, t75364, uint32_t(1)); }); }); L75360: t75361; });
}
// put7 137906
Value f4997(double X2_40580, double z2_40581, Value o_40582, Value side7_40560, Value w_40543, Value out10_40548, double id_40576, double dir_40572) { Globals& G = *now_; 
double near13_40583 = (less(side7_40560, Value(0.0), 0) ? (z2_40581 - 30.0) : (((30.0 - num(({ const Value t76538[] = {({ const Value t76539 = w_40543; ({ const Value t76540[] = {Value(X2_40580)}; invoke(t76539, NM(154), SITE(47350), t76540, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t76538, uint32_t(1)); }))) + z2_40581) - 35.6));
(void)({ const Value t76541 = out10_40548; ({ const Value t76542[] = {({ Obj* t76543 = object(7); t76543->put(NM(122), Value(X2_40580)); t76543->put(NM(123), side7_40560); t76543->put(NM(146), Value(z2_40581)); t76543->put(NM(150), Value((num(side7_40560) * near13_40583))); t76543->put(NM(148), Value(id_40576)); t76543->put(NM(152), Value(dir_40572)); copyInto(t76543, o_40582); Value{t76543}; })}; invoke(t76541, NM(2), SITE(47351), t76542, uint32_t(1)); }); });
return undefined;
}
// on13 143549
Value f5056(Value r_41079, double deg_41080, Value B13_41055) { 
double a2_41081 = ((deg_41080 * M_PI) / 180.0);
return listed({({ Value t77677 = get(B13_41055, NM(165), SITE(48163)); add(t77677, Value((num(r_41079) * std::sin(a2_41081)))); }), ({ Value t77678 = get(B13_41055, NM(54), SITE(48164)); add(t77678, Value((num(r_41079) * std::cos(a2_41081)))); })});
}
// soft9 143617
Value f5060(Value l_41134, Value x_41052) { 
{ double n3_41135 = 1.0;
for (; ({ double t77698 = n3_41135; less(Value(t77698), lengthOf(l_41134, SITE(48172)), 0); }); (n3_41135 = (n3_41135 + 1.0))) {
(void)({ const Value t77699 = x_41052; ({ Arr* t77700 = array(3); spread(t77700, element(l_41134, (n3_41135 - 1.0))); t77700->push(Value((num(({ Value t77701 = element(element(l_41134, (n3_41135 - 1.0)), 0.0); add(t77701, element(element(l_41134, n3_41135), 0.0)); })) / 2.0))); t77700->push(Value((num(({ Value t77702 = element(element(l_41134, (n3_41135 - 1.0)), 1.0); add(t77702, element(element(l_41134, n3_41135), 1.0)); })) / 2.0))); const Value t77700r = invoke(t77699, NM(248), SITE(48173), t77700->a, uint32_t(t77700->n)); keep(t77700); t77700r; }); });
} }
(void)({ const Value t77703 = x_41052; ({ Arr* t77704 = array(1); spread(t77704, element(l_41134, (num(lengthOf(l_41134, SITE(48174))) - 1.0))); const Value t77704r = invoke(t77703, NM(192), SITE(48175), t77704->a, uint32_t(t77704->n)); keep(t77704); t77704r; }); });
return undefined;
}
// h4 144584
double f5070(double n3_41300, double seed2_41288) { 
double q2_41301 = (std::sin(((seed2_41288 * 12.9) + (n3_41300 * 78.2))) * 43758.5);
return (q2_41301 - std::floor(q2_41301));
}
// function 147234
Value w5086(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_41389 = c.fn->held_()[0]; const Value g_41391 = c.fn->held_()[1]; const Value s2_41390 = c.fn->held_()[2]; const Value pale2_41393 = c.fn->held_()[3]; const Value x_41381 = c.fn->held_()[4]; const Value k_41383 = c.fn->held_()[5]; const Value cx_41384 = c.fn->held_()[6]; const Value cy_41385 = c.fn->held_()[7];  const Value t78218 = listOf(c[0]); Value X_41397 = element(t78218, 0.0); Value Y_41398 = element(t78218, 1.0); Value big4_41399 = element(t78218, 2.0); Value n3_41400 = c[1]; 
double N8_41401 = 11.0; double L3_41402 = (((22.0 + (46.0 * Jmin(1.0, num(h4_41389)))) * num(big4_41399)) * num(g_41391)); Value ray_41403 = Value(array());
{ double i_41404 = 0.0;
for (; (i_41404 < N8_41401); (i_41404 = (i_41404 + 1.0))) {
{
double a2_41405 = ({ double t78224 = (({ double t78223 = i_41404; (t78223 + (0.7 * num(({ const Value t78220[] = {Value(({ double t78222 = ({ double t78221 = i_41404; (t78221 + (num(n3_41400) * 31.0)); }); (t78222 + (num(element(s2_41390, 5.0)) * 9.0)); }))}; call(G.rand_4745, undefined, t78220, uint32_t(1)); })))); }) / N8_41401); (t78224 * G.TAU63_4742); }); double l_41406 = (L3_41402 * (0.45 + (0.75 * num(({ const Value t78225[] = {Value(({ double t78227 = ({ double t78226 = (i_41404 * 3.0); (t78226 + (num(n3_41400) * 17.0)); }); (t78227 + (num(element(s2_41390, 4.0)) * 9.0)); }))}; call(G.rand_4745, undefined, t78225, uint32_t(1)); }))))); Value pts3_41407 = listed({listed({X_41397, Y_41398})});
{ double q2_41408 = 1.0;
for (; (q2_41408 < 5.0); (q2_41408 = (q2_41408 + 1.0))) {
(void)({ const Value t78229 = pts3_41407; ({ const Value t78230[] = {listed({add(X_41397, Value((({ double t78233 = (std::cos((a2_41405 + ((num(({ const Value t78231[] = {add(Value(({ double t78232 = (i_41404 * 7.0); (t78232 + q2_41408); })), n3_41400)}; call(G.rand_4745, undefined, t78231, uint32_t(1)); })) - 0.5) * 0.28))) * l_41406); (t78233 * q2_41408); }) / 4.0))), add(Y_41398, Value((({ double t78236 = (std::sin((a2_41405 + ((num(({ const Value t78234[] = {add(Value(({ double t78235 = (i_41404 * 9.0); (t78235 + q2_41408); })), n3_41400)}; call(G.rand_4745, undefined, t78234, uint32_t(1)); })) - 0.5) * 0.28))) * l_41406); (t78236 * q2_41408); }) / 4.0)))})}; invoke(t78229, NM(2), SITE(48463), t78230, uint32_t(1)); }); });
} }
(void)({ const Value t78237 = ray_41403; ({ const Value t78238[] = {pts3_41407}; invoke(t78237, NM(2), SITE(48464), t78238, uint32_t(1)); }); });
}
} }
for (Walk t78239(listed({listed({Value(0.12), TX(2725), Value(0.2)}), listed({Value(0.0), glue({TX(112), pale2_41393, TX(1), add(pale2_41393, Value(6.0)), TX(1), add(pale2_41393, Value(10.0)), TX(2726)}), Value(0.13)})})); t78239.next();) { const Value t78240 = listOf(t78239.now()); Value o_41409 = element(t78240, 0.0); Value c2_41410 = element(t78240, 1.0); Value W9_41411 = element(t78240, 2.0);
{
(void)({ const Value t78241 = c2_41410; set(x_41381, NM(185), t78241, SITE(48465)); t78241; });
(void)({ const double t78242 = Jmax(0.6, (num(W9_41411) * num(k_41383))); set(x_41381, NM(189), Value(t78242), SITE(48466)); t78242; });
(void)({ const Value t78243 = x_41381; invoke(t78243, NM(186), SITE(48467), nullptr, uint32_t(0)); });
for (Walk t78244(ray_41403); t78244.next();) { Value r_41412 = t78244.now();
(void)({ const Value t78245 = r_41412; ({ const Value t78246[] = {Value(function(w5087, "", 2, {x_41381, o_41409, cx_41384, k_41383, cy_41385}, 2))}; invoke(t78245, NM(21), SITE(48468), t78246, uint32_t(1)); }); });
}
{ double q2_41416 = 1.0;
for (; (q2_41416 < 4.0); (q2_41416 = (q2_41416 + 1.0))) {
{ double i_41417 = 0.0;
for (; (i_41417 < N8_41401); (i_41417 = (i_41417 + 1.0))) {
if (less(({ const Value t78249[] = {add(Value(({ double t78250 = (i_41417 * 13.0); (t78250 + (q2_41416 * 5.0)); })), n3_41400)}; call(G.rand_4745, undefined, t78249, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_41418 = ({ Value t78251 = element(ray_41403, i_41417); element(t78251, q2_41416); }); Value b_41419 = ({ Value t78252 = element(ray_41403, Jmod((i_41417 + 1.0), N8_41401)); element(t78252, q2_41416); });
(void)({ const Value t78253 = x_41381; ({ Arr* t78254 = array(1); spread(t78254, ({ Value t78255 = add(element(a2_41418, 0.0), o_41409); f5085(t78255, Value((num(element(a2_41418, 1.0)) - num(o_41409))), cx_41384, k_41383, cy_41385); })); const Value t78254r = invoke(t78253, NM(193), SITE(48469), t78254->a, uint32_t(t78254->n)); keep(t78254); t78254r; }); });
(void)({ const Value t78256 = x_41381; ({ Arr* t78257 = array(1); spread(t78257, ({ Value t78258 = add(element(b_41419, 0.0), o_41409); f5085(t78258, Value((num(element(b_41419, 1.0)) - num(o_41409))), cx_41384, k_41383, cy_41385); })); const Value t78257r = invoke(t78256, NM(192), SITE(48470), t78257->a, uint32_t(t78257->n)); keep(t78257); t78257r; }); });
}
}
} }
} }
(void)({ const Value t78259 = x_41381; invoke(t78259, NM(190), SITE(48471), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t78260 = glue({TX(112), pale2_41393, TX(1), add(pale2_41393, Value(6.0)), TX(1), add(pale2_41393, Value(10.0)), TX(316)}); set(x_41381, NM(27), t78260, SITE(48472)); t78260; });
(void)({ const Value t78261 = x_41381; invoke(t78261, NM(186), SITE(48473), nullptr, uint32_t(0)); });
{ double i_41420 = 0.0;
for (; (i_41420 < N8_41401); (i_41420 = (i_41420 + 1.0))) {
{
Value r_41421 = element(element(ray_41403, i_41420), 1.0);
(void)({ const Value t78263 = x_41381; const Value t78264 = element(t78263, (truthy(i_41420) ? TX(134) : TX(135))); ({ Arr* t78265 = array(1); spread(t78265, ({ Value t78266 = add(X_41397, Value(((num(element(r_41421, 0.0)) - num(X_41397)) * 0.5))); f5085(t78266, add(Y_41398, Value(((num(element(r_41421, 1.0)) - num(Y_41398)) * 0.5))), cx_41384, k_41383, cy_41385); })); const Value t78265r = call(t78264, t78263, t78265->a, uint32_t(t78265->n)); keep(t78265); t78265r; }); });
}
} }
(void)({ const Value t78267 = x_41381; invoke(t78267, NM(188), SITE(48474), nullptr, uint32_t(0)); });
return undefined;
}
// function 148553
Value w5118(const Call& c) { (void)c;     Value e_41556 = c[0]; 
return Value((num(get(e_41556, NM(7), SITE(48742))) - 0.02));
}
// on13 158404
Value f5172(Value f3_41928, Box* canHave2_41853, Value place9_41918) { 
return ({ const Value t79136 = ({ const Value t79135[] = {place9_41918}; call(canHave2_41853->v, undefined, t79135, uint32_t(1)); }); ({ const Value t79137[] = {f3_41928}; invoke(t79136, NM(311), SITE(49159), t79137, uint32_t(1)); }); });
}
// function 158773
Value w5205(const Call& c) { (void)c;   Box* ch2_41832 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_41836 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_42013 = c.fn->held_()[2]; const Value k_42014 = c.fn->held_()[3]; const Value q2_42016 = c.fn->held_()[4]; const Value s2_42012 = c.fn->held_()[5]; const Value off3_42018 = c.fn->held_()[6];  Value d_42025 = c[0]; 
return ({ const Value t79458[] = {glue({TX(2946), ({ const Value t79459[] = {get(d_42025, NM(148), SITE(49491))}; call(ours3_41836->v, undefined, t79459, uint32_t(1)); })}), listed({TX(1458), get(c2_42013, NM(50), SITE(49492)), k_42014, add(TX(2947), get(d_42025, NM(50), SITE(49493)))}), made(SHAPE(757), {Value(1.0), ({ const Value t79463 = ({ Value t79461; t79461 = ({ const Value t79462 = get(get(q2_42016, NM(139), SITE(49494)), NM(133), SITE(49495)); if (t79462.none()) goto L79460; get(t79462, NM(512), SITE(49496)); }); L79460: t79461; }); truthy(t79463) ? t79463 : TX(2); }), (!truthy(get(get(q2_42016, NM(139), SITE(49498)), NM(133), SITE(49499))) ? TX(2948) : (less(lengthOf(f5212(s2_42012), SITE(49497)), Value(1.0), 1) ? TX(2945) : off3_42018))})}; call(ch2_41832->v, undefined, t79458, uint32_t(3)); });
}
// function 158778
Value w5207(const Call& c) { (void)c;   const Value b_42029 = c.fn->held_()[0];  Value x2_42036 = c[0]; 
return Value(!truthy(({ const Value t79504 = get(b_42029, NM(1007), SITE(49562)); ({ const Value t79505[] = {get(x2_42036, NM(50), SITE(49563))}; invoke(t79504, NM(311), SITE(49564), t79505, uint32_t(1)); }); })));
}
// function 158365
Value w5228(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42084 = c.fn->held_()[0];  Value k2_42086 = c[0]; 
return Value(({ Value t79586 = get(element(G.DOOMED_123, k2_42086), NM(6), SITE(49658)); equal(t79586, get(c2_42084, NM(148), SITE(49659))); }));
}
// function 158560
Value w5255(const Call& c) { (void)c;     Value x2_42163 = c[0]; 
return get(x2_42163, NM(719), SITE(49874));
}
// function 160708
Value w5390(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42605 = c.fn->held_()[0]; const Value i_42606 = c.fn->held_()[1];  Value m3_42614 = c[0]; Value x_42615 = c[1]; 
return add(m3_42614, Value((truthy(({ const bool t81104 = less(get(({ Value t81102 = G.FAULTS_5111; element(t81102, get(x_42615, NM(208), SITE(50982))); }), NM(559), SITE(50983)), Value(0.05), 1); !t81104 ? Value(t81104) : ({ const Value t81103[] = {s2_42605, Value(0.6)}; call(G.hit_5085, undefined, t81103, uint32_t(2)); }); })) ? (({ Value t81101 = get(({ Value t81096 = G.FAULTS_5111; element(t81096, get(x_42615, NM(208), SITE(50978))); }), NM(559), SITE(50979)); (num(t81101) * num(({ const Value t81100 = ({ Value t81099 = ({ const Value t81097[] = {i_42606}; call(G.baseOf2_5162, undefined, t81097, uint32_t(1)); }); element(t81099, get(({ Value t81098 = G.FAULTS_5111; element(t81098, get(x_42615, NM(208), SITE(50980))); }), NM(1851), SITE(50981))); }); truthy(t81100) ? t81100 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// function 161948
Value w5443(const Call& c) { (void)c;     Value g_42791 = c[0]; 
return add(TX(3372), g_42791);
}
// won 162181
Value f5479(Value s2_42909) { 
return ({ const bool t82135 = equal(({ Value t82130; t82130 = ({ const Value t82131 = get(s2_42909, NM(2115), SITE(51984)); if (t82131.none()) goto L82129; get(t82131, NM(1822), SITE(51985)); }); L82129: t82130; }), TX(3418)); t82135 ? Value(t82135) : ({ Value t82133; t82133 = ({ const Value t82134 = get(s2_42909, NM(2115), SITE(51986)); if (t82134.none()) goto L82132; get(t82134, NM(2203), SITE(51987)); }); L82132: t82133; }); });
}
// recordRun 162470
Value f5493(Value s2_42997, Value e_42998, Value car3_42999, Value me_43000, Value dead2_43001) { Globals& G = *now_; 
({ const Value t82569 = e_42998; const Value t82571 = get(t82569, NM(1490), SITE(52484)); const double t82572 = (num(t82571) - 1.0); set(t82569, NM(1490), Value(t82572), SITE(52485)); t82572; });
if (truthy(dead2_43001)) {
{
(void)({ const Value t82573 = get(e_42998, NM(2119), SITE(52486)); ({ const Value t82574[] = {dead2_43001}; invoke(t82573, NM(2), SITE(52487), t82574, uint32_t(1)); }); });
(void)({ const bool t82575 = true; set(e_42998, NM(2012), Value(t82575), SITE(52488)); t82575; });
}
}
bool good_43002 = (!looseEqual(get(me_43000, NM(2132), SITE(52489)), null) && less(get(me_43000, NM(1510), SITE(52490)), Value(0.0), 3));
if (!truthy(get(e_42998, NM(491), SITE(52491)))) {
{
if ((good_43002 && ({ Value t82576 = get(me_43000, NM(2132), SITE(52492)); less(t82576, get(e_42998, NM(915), SITE(52493)), 0); }))) {
{
(void)({ const Value t82577 = get(me_43000, NM(2132), SITE(52494)); set(e_42998, NM(491), t82577, SITE(52495)); t82577; });
(void)({ const Value t82581 = glue({({ const Value t82578[] = {get(me_43000, NM(2132), SITE(52496)), Value(3.0)}; call(G.sec5_5080, undefined, t82578, uint32_t(2)); }), TX(3506), ({ const Value t82579[] = {get(e_42998, NM(915), SITE(52497)), Value(3.0)}; call(G.sec5_5080, undefined, t82579, uint32_t(2)); }), TX(2849), ((less(get(e_42998, NM(1490), SITE(52499)), Value(0.0), 1) && !truthy(dead2_43001)) ? glue({TX(3507), ({ const Value t82580[] = {Value((num(get(me_43000, NM(2132), SITE(52498))) * 1.01)), Value(3.0)}; call(G.sec5_5080, undefined, t82580, uint32_t(2)); }), TX(3508)}) : TX(3509))}); set(e_42998, NM(2213), t82581, SITE(52500)); t82581; });
}
} else {
(void)({ const Value t82586 = (looseEqual(get(me_43000, NM(2132), SITE(52506)), null) ? TX(3424) : (less(get(me_43000, NM(1510), SITE(52505)), Value(0.0), 0) ? glue({({ const Value t82582[] = {get(me_43000, NM(2132), SITE(52501)), Value(3.0)}; call(G.sec5_5080, undefined, t82582, uint32_t(2)); }), TX(3510), ({ const Value t82583[] = {get(e_42998, NM(915), SITE(52502)), Value(3.0)}; call(G.sec5_5080, undefined, t82583, uint32_t(2)); }), TX(2888)}) : glue({({ const Value t82584[] = {get(me_43000, NM(2132), SITE(52503)), Value(3.0)}; call(G.sec5_5080, undefined, t82584, uint32_t(2)); }), TX(3506), ({ const Value t82585[] = {get(e_42998, NM(915), SITE(52504)), Value(3.0)}; call(G.sec5_5080, undefined, t82585, uint32_t(2)); }), TX(2888)}))); set(e_42998, NM(2213), t82586, SITE(52507)); t82586; });
}
(void)({ const Value t82587 = ((less(get(e_42998, NM(1490), SITE(52508)), Value(0.0), 1) && !truthy(dead2_43001)) ? TX(3401) : TX(3427)); set(e_42998, NM(1822), t82587, SITE(52509)); t82587; });
if (truthy(({ const Value t82589 = get(e_42998, NM(491), SITE(52510)); !truthy(t82589) ? t82589 : ({ const bool t82588 = less(get(e_42998, NM(1490), SITE(52511)), Value(0.0), 2); t82588 ? Value(t82588) : dead2_43001; }); }))) {
{
(void)({ const Value t82590 = get(e_42998, NM(2119), SITE(52512)); ({ const Value t82591[] = {TX(3511)}; invoke(t82590, NM(2), SITE(52513), t82591, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((good_43002 && ({ Value t82592 = get(me_43000, NM(2132), SITE(52514)); less(t82592, Value((num(get(e_42998, NM(491), SITE(52515))) * 1.01)), 2); }))) {
{
double et_43003 = ({ Value t82593 = get(e_42998, NM(491), SITE(52516)); Jmin(num(t82593), num(get(me_43000, NM(2132), SITE(52517)))); });
(void)({ Value t82596 = get(s2_42997, NM(1154), SITE(52519)); Value t82597 = glue({get(car3_42999, NM(148), SITE(52520)), TX(2888), get(e_42998, NM(1377), SITE(52521))}); ({ const Value t82595 = made(SHAPE(858), {({ const Value t82594[] = {Value(et_43003)}; call(G.r3_5076, undefined, t82594, uint32_t(1)); }), get(s2_42997, NM(427), SITE(52518))}); put(t82596, t82597, t82595); t82595; }); });
(void)({ const bool t82598 = true; set(e_42998, NM(2203), Value(t82598), SITE(52522)); t82598; });
(void)({ const Value t82599 = TX(3428); set(e_42998, NM(1822), t82599, SITE(52523)); t82599; });
(void)({ const Value t82602 = glue({({ const Value t82600[] = {get(me_43000, NM(2132), SITE(52524)), Value(3.0)}; call(G.sec5_5080, undefined, t82600, uint32_t(2)); }), TX(3512), ({ const Value t82601[] = {Value(et_43003), Value(3.0)}; call(G.sec5_5080, undefined, t82601, uint32_t(2)); }), TX(2888)}); set(e_42998, NM(2213), t82602, SITE(52525)); t82602; });
}
} else {
{
(void)({ const Value t82603 = TX(3427); set(e_42998, NM(1822), t82603, SITE(52526)); t82603; });
(void)({ const Value t82605 = (looseEqual(get(me_43000, NM(2132), SITE(52528)), null) ? TX(3513) : glue({({ const Value t82604[] = {get(me_43000, NM(2132), SITE(52527)), Value(3.0)}; call(G.sec5_5080, undefined, t82604, uint32_t(2)); }), TX(3514)})); set(e_42998, NM(2213), t82605, SITE(52529)); t82605; });
}
}
return undefined;
}
// function 162740
Value w5515(const Call& c) { Globals& G = *now_; (void)c;     Value p_43089 = c[0]; 
return (equal(get(p_43089, NM(1074), SITE(53024)), Value(1.0)) ? glue({get(({ Value t83080 = G.CLASSES_5125; element(t83080, get(p_43089, NM(2138), SITE(53016))); }), NM(65), SITE(53017)), TX(3674), get(p_43089, NM(2111), SITE(53018)), TX(3675)}) : glue({({ const Value t83081[] = {({ const Value t83082[] = {get(p_43089, NM(1074), SITE(53019))}; call(G.nth_5310, undefined, t83082, uint32_t(1)); })}; call(G.cap3_5152, undefined, t83081, uint32_t(1)); }), TX(3558), get(({ Value t83083 = G.CLASSES_5125; element(t83083, get(p_43089, NM(2138), SITE(53020))); }), NM(65), SITE(53021)), TX(3676), get(p_43089, NM(2111), SITE(53022)), TX(3677), get(p_43089, NM(491), SITE(53023)), TX(3678)}));
}
// function 163950
Value w5609(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43380 = c.fn->held_()[0];  Value p2_43421 = c[0]; 
return ({ const Value t84044[] = {p2_43421, made(SHAPE(882), {Value(equal(get(s2_43380, NM(2250), SITE(53750)), TX(1001)))})}; call(G.pegboard_1818, undefined, t84044, uint32_t(2)); });
}
// frame3 164017
Value f5643(Value p_43461) { 
(void)({ const Value t84138 = p_43461; ({ const Value t84139[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(3941)}; invoke(t84138, NM(165), SITE(53802), t84139, uint32_t(5)); }); });
(void)({ const Value t84140 = p_43461; ({ const Value t84141[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(3853)}; invoke(t84140, NM(165), SITE(53803), t84141, uint32_t(5)); }); });
return undefined;
}
// function 164533
Value w5665(const Call& c) { (void)c;     Value q2_43579 = c[0]; 
return listed({get(q2_43579, NM(50), SITE(53990)), q2_43579});
}
// function 164546
Value w5669(const Call& c) { (void)c;   const Value P16_43582 = c.fn->held_()[0];  Value p2_43595 = c[0]; 
const Value t84418 = listOf(listed({get(get(get(P16_43582, NM(54), SITE(54010)), NM(2261), SITE(54011)), NM(4), SITE(54012)), get(get(get(P16_43582, NM(54), SITE(54013)), NM(2261), SITE(54014)), NM(209), SITE(54015))})); Value w_43596 = element(t84418, 0.0); Value h4_43597 = element(t84418, 1.0);
(void)({ const Value t84419 = p2_43595; ({ const Value t84420[] = {Value((-0.04)), Value((-0.04)), add(w_43596, Value(0.08)), add(h4_43597, Value(0.08)), TX(1733)}; invoke(t84419, NM(165), SITE(54016), t84420, uint32_t(5)); }); });
return undefined;
}
// function 165375
Value w5747(const Call& c) { (void)c;     Value p3_43877 = c[0]; 
(void)({ const Value t85057 = p3_43877; ({ const Value t85058[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(4129), Value(1.0), Value(0.008)}; invoke(t85057, NM(165), SITE(54359), t85058, uint32_t(7)); }); });
(void)({ const Value t85059 = p3_43877; ({ const Value t85060[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(1729), Value(1.0), Value(0.008)}; invoke(t85059, NM(165), SITE(54360), t85060, uint32_t(7)); }); });
(void)({ const Value t85061 = p3_43877; ({ const Value t85062[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(4128)}; invoke(t85061, NM(165), SITE(54361), t85062, uint32_t(5)); }); });
return undefined;
}
// function 165499
Value w5758(const Call& c) { (void)c;   const Value d_43892 = c.fn->held_()[0];  Value q2_43901 = c[0]; 
return Value((num(q2_43901) * (0.2 + (0.8 * num(d_43892)))));
}
// function 166969
Value w5861(const Call& c) { (void)c;     Value p2_44279 = c[0]; 
(void)({ const Value t86303 = p2_44279; ({ const Value t86304[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(1810), Value(0.0)}; invoke(t86303, NM(165), SITE(55012), t86304, uint32_t(6)); }); });
(void)({ const Value t86305 = p2_44279; ({ const Value t86306[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(4200), Value(1.0), Value(0.004)}; invoke(t86305, NM(165), SITE(55013), t86306, uint32_t(7)); }); });
(void)({ const Value t86307 = p2_44279; ({ const Value t86308[] = {TX(4325), Value(0.05), Value(0.055), Value(0.06), TX(4326)}; invoke(t86307, NM(160), SITE(55014), t86308, uint32_t(5)); }); });
(void)({ const Value t86309 = p2_44279; ({ const Value t86310[] = {TX(4327), Value(0.05), Value(0.015), Value(0.04), TX(4326)}; invoke(t86309, NM(160), SITE(55015), t86310, uint32_t(5)); }); });
return undefined;
}
// function 167091
Value w5888(const Call& c) { (void)c;     Value p3_44322 = c[0]; 
(void)({ const Value t86485 = p3_44322; ({ const Value t86486[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(4159), Value(0.005)}; invoke(t86485, NM(210), SITE(55102), t86486, uint32_t(3)); }); });
(void)({ const Value t86487 = p3_44322; ({ const Value t86488[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(4082)}; invoke(t86487, NM(165), SITE(55103), t86488, uint32_t(5)); }); });
(void)({ const Value t86489 = p3_44322; ({ const Value t86490[] = {TX(4379), Value(0.005), Value(0.01), Value(0.035), TX(4380)}; invoke(t86489, NM(160), SITE(55104), t86490, uint32_t(5)); }); });
(void)({ const Value t86491 = p3_44322; ({ const Value t86492[] = {TX(4381), Value(0.005), Value((-0.032)), Value(0.035), TX(4152)}; invoke(t86491, NM(160), SITE(55105), t86492, uint32_t(5)); }); });
return undefined;
}
// function 168133
Value w5938(const Call& c) { (void)c;   const Value t_44466 = c.fn->held_()[0]; const Value X_44462 = c.fn->held_()[1]; const Value u_44467 = c.fn->held_()[2];  Value p_44471 = c[0]; 
if (less(t_44466, Value(10.6), 1)) {
(void)({ const Value t86899 = p_44471; ({ const Value t86900[] = {add(X_44462, Value(1.62)), Value(0.0), Value(function(w5939, "", 1, {}, 2))}; invoke(t86899, NM(463), SITE(55311), t86900, uint32_t(3)); }); });
} else {
(void)({ const Value t86901 = p_44471; ({ const Value t86902[] = {X_44462, Value(0.12), Value(function(w5940, "", 1, {u_44467, t_44466}, 2))}; invoke(t86901, NM(463), SITE(55312), t86902, uint32_t(3)); }); });
}
return undefined;
}
// function 168224
Value w5963(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44520 = c.fn->held_()[0]; const Value t2_44513 = c.fn->held_()[1]; const Value G17_44506 = c.fn->held_()[2]; const Value z_44512 = c.fn->held_()[3]; const Value P16_44505 = c.fn->held_()[4];  Value p_44526 = c[0]; 
if (less(t_44520, add(t2_44513, Value(0.7)), 1)) {
(void)({ const Value t87093[] = {p_44526, G17_44506}; call(G.wiper_5581, undefined, t87093, uint32_t(2)); });
}
if (less(t_44520, Value((num(get(z_44512, NM(160), SITE(55415))) - 1.5)), 1)) {
(void)({ const Value t87094 = p_44526; ({ const Value t87095[] = {Value((num(get(P16_44505, NM(210), SITE(55416))) - 0.5)), Value(1.06), Value(function(w5964, "", 1, {}, 2))}; invoke(t87094, NM(463), SITE(55417), t87095, uint32_t(3)); }); });
}
return undefined;
}
// function 168249
Value w5969(const Call& c) { Globals& G = *now_; (void)c;   const Value l_44541 = c.fn->held_()[0];  Value p2_44548 = c[0]; 
(void)({ const Value t87132 = p2_44548; ({ const Value t87133[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4476), G.INK14_5561, Value(0.004)}; invoke(t87132, NM(165), SITE(55452), t87133, uint32_t(7)); }); });
(void)({ const Value t87134 = l_44541; ({ const Value t87135[] = {Value(function(w5970, "", 2, {p2_44548}, 2))}; invoke(t87134, NM(21), SITE(55453), t87135, uint32_t(1)); }); });
(void)({ const Value t87136 = p2_44548; ({ const Value t87137[] = {Value(0.095), Value(0.05), Value(0.02), TX(4225), G.INK14_5561, Value(0.004)}; invoke(t87136, NM(150), SITE(55454), t87137, uint32_t(6)); }); });
return undefined;
}
// fx 168324
Value w5979(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_44585 = truthy(c.fn->held_()[0]); const Value G17_44576 = c.fn->held_()[1]; const Value d_44574 = c.fn->held_()[2]; const Value t_44584 = c.fn->held_()[3]; const double t1_44579 = num(c.fn->held_()[4]);  Value x_44591 = c[0]; Value V5_44592 = c[1]; Value X__44593 = c[2]; 
if (run9_44585) {
(void)({ const Value t87172[] = {x_44591, V5_44592, G17_44576, get(d_44574, NM(148), SITE(55471)), t_44584, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_5578, undefined, t87172, uint32_t(8)); });
}
if (truthy(({ const Value t87173[] = {t_44584, Value(t1_44579), Value((t1_44579 + 0.5))}; call(G.on6_5563, undefined, t87173, uint32_t(3)); }))) {
(void)({ const Value t87174[] = {x_44591, ({ const Value t87175 = V5_44592; ({ const Value t87176[] = {Value((num(get(G17_44576, NM(720), SITE(55472))) - 0.3))}; invoke(t87175, NM(122), SITE(55473), t87176, uint32_t(1)); }); }), Value(({ Value t87177 = get(V5_44592, NM(8), SITE(55474)); (num(t87177) - (0.06 * num(get(V5_44592, NM(87), SITE(55475))))); })), get(V5_44592, NM(87), SITE(55476)), t_44584, Value(12.0), Value(0.5)}; call(G.sparks2_5382, undefined, t87174, uint32_t(7)); });
}
if (truthy(({ const Value t87178[] = {t_44584, Value((t1_44579 - 0.1)), Value((t1_44579 + 1.2))}; call(G.on6_5563, undefined, t87178, uint32_t(3)); }))) {
{
double u_44594 = (((num(t_44584) - t1_44579) + 0.1) / 1.3);
(void)({ Value t87182 = ({ const Value t87179 = V5_44592; ({ const Value t87180[] = {Value((num(get(G17_44576, NM(720), SITE(55477))) - 0.4))}; invoke(t87179, NM(122), SITE(55478), t87180, uint32_t(1)); }); }); double t87183 = ({ Value t87181 = get(V5_44592, NM(8), SITE(55479)); (num(t87181) - (0.1 * num(get(V5_44592, NM(87), SITE(55480))))); }); double t87184 = ((0.5 + u_44594) * num(get(V5_44592, NM(87), SITE(55481)))); double t87185 = ((0.12 + (0.2 * u_44594)) * num(get(V5_44592, NM(87), SITE(55482)))); f1857(x_44591, t87182, Value(t87183), Value(t87184), Value(t87185), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_44594)))); });
}
}
return undefined;
}
// function 168510
Value w6050(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44800 = c[0]; 
return ({ const Value t87493[] = {p2_44800, Value(0.44)}; call(G.sack_1866, undefined, t87493, uint32_t(2)); });
}
// function 168571
Value w6067(const Call& c) { (void)c;   const Value X_44838 = c.fn->held_()[0]; const bool second4_44847 = truthy(c.fn->held_()[1]); const double s2_44848 = num(c.fn->held_()[2]); const Value t_44846 = c.fn->held_()[3];  Value p_44859 = c[0]; 
return ({ const Value t87586 = p_44859; ({ const Value t87587[] = {X_44838, Value((-0.14)), Value(function(w6068, "", 1, {Value(second4_44847), Value(s2_44848), t_44846}, 2))}; invoke(t87586, NM(463), SITE(55789), t87587, uint32_t(3)); }); });
}
// at 168732
Value w6100(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44959 = c.fn->held_()[0]; const double D10_44964 = num(c.fn->held_()[1]); const double A3_44961 = num(c.fn->held_()[2]); const Value px3_44967 = c.fn->held_()[3]; const Value from3_44958 = c.fn->held_()[4]; const Value way3_44965 = c.fn->held_()[5]; const double B13_44962 = num(c.fn->held_()[6]); const double C6_44963 = num(c.fn->held_()[7]); const Value col_44960 = c.fn->held_()[8]; const Value drip2_44968 = c.fn->held_()[9]; const double dy_44969 = num(c.fn->held_()[10]);  Value t_44971 = c[0]; 
Value sheet10_44972 = Value(function(w6101, "sheet10", 1, {G17_44959, t_44971, Value(D10_44964), Value(A3_44961)}, 2));
if (less(t_44971, Value(A3_44961), 0)) {
{
Value n3_44986 = ({ const Value t87820[] = {Value((num(t_44971) / 0.82))}; call(G.clamp41_5605, undefined, t87820, uint32_t(1)); }); Value m4_44987 = ({ Value t87821 = listed({listed({Value(0.0), px3_44967, TX(4166)})}); f5680(t_44971, TX(2971), t87821, made(SHAPE(231), {Value((-1.0))})); });
(void)({ double t87824 = ({ double t87822 = (num(px3_44967) - 0.5); (t87822 + (0.1 * std::sin((num(t_44971) * 11.0)))); }); double t87825 = ({ double t87823 = (truthy(get(G17_44959, NM(102), SITE(55971))) ? 0.62 : (num(get(G17_44959, NM(460), SITE(55970))) * 0.8)); (t87823 + (0.05 * std::sin((num(t_44971) * 7.0)))); }); f5681(m4_44987, Value(t87824), Value(t87825), made(SHAPE(987), {Value(1.0), Value(0.12)})); });
return made(SHAPE(988), {made(SHAPE(989), {made(SHAPE(990), {from3_44958, Value(array()), made(SHAPE(991), {add(Value(0.25), n3_44986), Value(1.0)})})}), made(SHAPE(992), {null}), listed({sheet10_44972}), listed({m4_44987})});
}
}
if (less(t_44971, Value(D10_44964), 0)) {
{
Value q2_44988 = ({ Obj* t87826 = object(2); copyInto(t87826, ({ const Value t87827 = way3_44965; ({ const Value t87828[] = {t_44971}; invoke(t87827, NM(54), SITE(55972), t87828, uint32_t(1)); }); })); t87826->put(NM(160), t_44971); Value{t87826}; }); Value m4_44989 = f6096(TX(2971), q2_44988, t_44971, 0.0, made(SHAPE(993), {Value(1.0), TX(4499)})); Value go4_44990 = ({ const Value t87831 = ({ const Value t87829[] = {t_44971, Value((A3_44961 + 0.06)), Value((B13_44962 - 0.02))}; call(G.on7_5608, undefined, t87829, uint32_t(3)); }); truthy(t87831) ? t87831 : ({ const Value t87830[] = {t_44971, Value((C6_44963 + 0.06)), Value((D10_44964 - 0.04))}; call(G.on7_5608, undefined, t87830, uint32_t(3)); }); });
return made(SHAPE(994), {made(SHAPE(989), {made(SHAPE(990), {from3_44958, get(q2_44988, NM(989), SITE(55973)), made(SHAPE(991), {Value(2.0), Value(1.0)})})}), made(SHAPE(995), {Value(true), null}), listed({sheet10_44972}), listed({m4_44989}), listed({({ const Value t87832[] = {m4_44989, Value((num(get(G17_44959, NM(669), SITE(55974))) - 2.4)), Value(0.3), TX(4545)}; call(G.hose_5615, undefined, t87832, uint32_t(4)); })}), (truthy(go4_44990) ? ({ const Value t87833[] = {q2_44988, col_44960, Value(false)}; call(G.mist4_5614, undefined, t87833, uint32_t(3)); }) : null)});
}
}
double u_44973 = (num(t_44971) - D10_44964); Value run9_44974 = ({ const Value t87834[] = {Value(u_44973), Value(0.1), Value(1.0)}; call(G.S20_5607, undefined, t87834, uint32_t(3)); }); Value m3_44975 = ({ Value t87835 = listed({listed({Value(0.0), add(drip2_44968, Value(0.72)), TX(4018), made(SHAPE(140), {TX(1121)})}), listed({Value(0.62), add(drip2_44968, Value(0.72)), TX(1337)})}); f5680(Value(u_44973), TX(2971), t87835, made(SHAPE(996), {Value((-1.0)), Value(0.0)})); });
if ((u_44973 < 0.55)) {
(void)f5681(m3_44975, add(drip2_44968, Value(0.2)), Value((dy_44969 + 0.12)), undefined);
}
Value deep4_44976 = glue({TX(112), ({ const Value t87837 = ({ const Value t87836[] = {col_44960}; call(G.rgb10_5612, undefined, t87836, uint32_t(1)); }); ({ const Value t87838[] = {Value(function(w6103, "", 1, {}, 2))}; invoke(t87837, NM(16), SITE(55975), t87838, uint32_t(1)); }); }), TX(4546)}); Value lit7_44977 = glue({TX(112), ({ const Value t87840 = ({ const Value t87839[] = {col_44960}; call(G.rgb10_5612, undefined, t87839, uint32_t(1)); }); ({ const Value t87841[] = {Value(function(w6104, "", 1, {}, 2))}; invoke(t87840, NM(16), SITE(55976), t87841, uint32_t(1)); }); }), TX(4547)});
return made(SHAPE(997), {made(SHAPE(989), {made(SHAPE(990), {from3_44958, null, made(SHAPE(991), {Value(2.0), Value(1.0)})})}), listed({sheet10_44972}), listed({m3_44975}), listed({Value(function(w6105, "", 1, {Value(dy_44969), run9_44974, G17_44959, drip2_44968, deep4_44976, lit7_44977}, 2))})});
}
// at 169135
Value w6189(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45323 = c.fn->held_()[0]; const double mx_45326 = num(c.fn->held_()[1]); const double wx_45327 = num(c.fn->held_()[2]); const double wy_45328 = num(c.fn->held_()[3]); const bool cage_45329 = truthy(c.fn->held_()[4]);  Value t_45330 = c[0]; 
Value arc2_45331 = ({ const Value t88475 = ({ const Value t88473[] = {t_45330, Value(0.5), Value(1.5)}; call(G.on8_5621, undefined, t88473, uint32_t(3)); }); truthy(t88475) ? t88475 : ({ const Value t88474[] = {t_45330, Value(1.8), Value(3.0)}; call(G.on8_5621, undefined, t88474, uint32_t(3)); }); }); double f3_45332 = (truthy(arc2_45331) ? (0.55 + (0.45 * std::fabs(({ double t88476 = std::sin((num(t_45330) * 91.0)); (t88476 * std::sin(((num(t_45330) * 57.0) + 1.0))); })))) : 0.0); Value m3_45333 = ({ Value t88477 = get(c2_45323, NM(700), SITE(56314)); Value t88478 = listed({listed({Value(0.0), Value(mx_45326), TX(2231), made(SHAPE(1025), {TX(4600), Value(1.0)})}), listed({Value(3.2), Value(mx_45326), TX(2231), made(SHAPE(140), {TX(4016)})}), listed({Value(4.1), Value(mx_45326), TX(4018)})}); f5680(t_45330, t88477, t88478, made(SHAPE(231), {Value(1.0)})); });
if (less(t_45330, Value(3.2), 0)) {
(void)f5681(m3_45333, Value((wx_45327 - 0.16)), Value(((wy_45328 + 0.02) + (0.012 * std::sin((num(t_45330) * 21.0))))), undefined);
} else {
(void)f5681(m3_45333, Value((wx_45327 - 0.14)), Value(((wy_45328 + 0.03) + (0.04 * num(({ const Value t88479[] = {Value(Jmin(num(t_45330), 4.1)), Value(3.27)}; call(G.swing2_5397, undefined, t88479, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(1026), {made(SHAPE(1027), {Value(1.0), ({ const Value t88480[] = {Value((num(t_45330) / 3.0))}; call(G.clamp42_5617, undefined, t88480, uint32_t(1)); }), Value(cage_45329), Value(f3_45332)}), listed({m3_45333}), made(SHAPE(1028), {Value(wx_45327), Value(wy_45328), Value(f3_45332)}), Value(function(w6190, "fx", 3, {arc2_45331, Value(wx_45327), Value(wy_45328), t_45330}, 2))});
}
// function 171809
Value w6281(const Call& c) { (void)c;   const Value n3_45739 = c.fn->held_()[0];  Value c2_45752 = c[0]; 
return Value(!truthy(({ const Value t89263 = get(n3_45739, NM(1434), SITE(56895)); ({ const Value t89264[] = {Value(function(w6282, "", 1, {c2_45752}, 2))}; invoke(t89263, NM(56), SITE(56896), t89264, uint32_t(1)); }); })));
}
// cup2 171873
Value f6297(Value c2_45800, Value d_45801) { Globals& G = *now_; 
const Value t89313 = c2_45800; needObject(t89313); Value P16_45802 = get(t89313, NM(797), SITE(56944)); Value G17_45803 = get(t89313, NM(457), SITE(56945)); bool first3_45804 = equal(get(d_45801, NM(57), SITE(56946)), TX(4673)); Value a2_45805 = ({ const Value t89314[] = {P16_45802, Value(1.75)}; call(G.spot5_5738, undefined, t89314, uint32_t(2)); }); double h4_45806 = (first3_45804 ? 0.17 : 0.44); double t1_45807 = 1.1; double up6_45808 = 2.7; double off3_45809 = 5.2; double len2_45810 = 8.4; Value shots_45811 = listed({Value(3.5), Value(4.5)}); Value hx7_45812 = add(a2_45805, Value(0.38)); double down5_45813 = std::sqrt((((first3_45804 ? 1.62 : 1.66) + (0.86 * h4_45806)) / 4.9));
return made(SHAPE(964), {Value(len2_45810), Value(function(w6298, "view", 1, {G17_45803, a2_45805}, 2)), ({ Arr* t89315 = array(3); t89315->push(listed({Value(0.5), TX(4505), (first3_45804 ? TX(4676) : TX(4677))})); t89315->push(listed({Value(3.0), TX(4510), TX(4678)})); spread(t89315, (first3_45804 ? Value(array()) : listed({listed({Value(6.2), TX(2971), TX(4679)})}))); Value{t89315}; }), ({ Arr* t89316 = array(4); spread(t89316, (first3_45804 ? listed({listed({Value((t1_45807 + 1.1)), TX(1314), Value(2.0)})}) : listed({listed({Value(2.8), TX(4674)}), listed({Value((off3_45809 + 0.5)), TX(1074), Value(0.0), Value(0.4)})}))); t89316->push(listed({element(shots_45811, 0.0), TX(1559), Value(0.0), Value(0.7)})); t89316->push(listed({element(shots_45811, 1.0), TX(1559), Value(0.0), Value(0.7)})); t89316->push(listed({Value((off3_45809 + down5_45813)), TX(4021), Value((-5.0)), Value(0.6)})); Value{t89316}; }), Value(function(w6299, "at", 1, {a2_45805, Value(t1_45807), Value(off3_45809), Value(up6_45808), Value(first3_45804), hx7_45812, Value(h4_45806), shots_45811, d_45801, P16_45802}, 0))});
}
Value w6297(const Call& c) { (void)c;  return Value(f6297(c[0], c[1])); }
// view 171901
Value w6309(const Call& c) { Globals& G = *now_; (void)c;   const double A3_45856 = num(c.fn->held_()[0]); const double B13_45857 = num(c.fn->held_()[1]); const Value P16_45852 = c.fn->held_()[2]; const Value view10_45858 = c.fn->held_()[3];  Value t_45859 = c[0]; 
return (truthy(({ const Value t89367[] = {t_45859, Value(A3_45856), Value(B13_45857)}; call(G.on11_5733, undefined, t89367, uint32_t(3)); })) ? listed({get(P16_45852, NM(167), SITE(56967)), Value(1.3), Value((({ Value t89366 = get(P16_45852, NM(332), SITE(56968)); (num(t89366) - num(get(P16_45852, NM(12), SITE(56969)))); }) / 1.7))}) : view10_45858);
}
// far7 176305
Value f6345(Value q2_46046, Value p2_46042, Value f3_46032) { Globals& G = *now_; 
(void)({ const Value t89840[] = {p2_46042, q2_46046, get(f3_46032, NM(230), SITE(57369)), Value(0.1)}; call(G.sleeve_5931, undefined, t89840, uint32_t(4)); });
return undefined;
}
// rivalNow 180189
Value f6393(Value t_46182) { Globals& G = *now_; 
Value r_46183 = get(G.S36_6058, NM(2413), SITE(57846));
return ({ const Value t90301 = r_46183; !truthy(t90301) ? t90301 : made(SHAPE(1109), {get(r_46183, NM(65), SITE(57847)), ({ const Value t90298[] = {get(r_46183, NM(1821), SITE(57848)), Value((Jmax(0.0, ({ Value t90300 = get(t_46182, NM(72), SITE(57849)); (num(t90300) - num(({ const Value t90299 = get(r_46183, NM(1004), SITE(57850)); truthy(t90299) ? t90299 : Value(0.0); }))); })) * 10.0))}; call(G.along2_4822, undefined, t90298, uint32_t(2)); }), get(r_46183, NM(57), SITE(57851)), get(r_46183, NM(2012), SITE(57852)), get(r_46183, NM(1163), SITE(57853))}); });
}
// pad 183414
Value w6461(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.pad2_6376, NM(81), SITE(59633))) ? made(SHAPE(1122), {({ const Value t91926 = G.pad2_6376; ({ const Value t91927[] = {add(TX(264), ({ const Value t91928 = G.pad2_6376; invoke(t91928, NM(2026), SITE(59620), nullptr, uint32_t(0)); }))}; invoke(t91926, NM(65), SITE(59621), t91927, uint32_t(1)); }); }), ({ const Value t91929 = G.pad2_6376; ({ const Value t91930[] = {add(TX(264), ({ const Value t91931 = G.pad2_6376; invoke(t91931, NM(1225), SITE(59622), nullptr, uint32_t(0)); }))}; invoke(t91929, NM(65), SITE(59623), t91930, uint32_t(1)); }); }), ({ const Value t91932 = G.pad2_6376; ({ const Value t91933[] = {TX(4997)}; invoke(t91932, NM(65), SITE(59624), t91933, uint32_t(1)); }); }), f6457(get(get(G.pad2_6376, NM(16), SITE(59625)), NM(1945), SITE(59626))), f6457(get(get(G.pad2_6376, NM(16), SITE(59627)), NM(670), SITE(59628))), f6457(get(get(G.pad2_6376, NM(16), SITE(59629)), NM(668), SITE(59630))), f6457(get(get(G.pad2_6376, NM(16), SITE(59631)), NM(922), SITE(59632)))}) : null);
}
// contains 10
Value w6468(const Call& c) { (void)c;      
return Value(false);
}
// function 116
Value w6499(const Call& c) { (void)c;   const double a2_46488 = num(c.fn->held_()[0]); const double b_46489 = num(c.fn->held_()[1]); const Value n3_46487 = c.fn->held_()[2];  Value __46490 = c[0]; Value i_46491 = c[1]; 
return Value((a2_46488 + ({ double t92028 = ((b_46489 - a2_46488) * num(i_46491)); (t92028 / (num(n3_46487) - 1.0)); })));
}
// back 1569
Value w6700(const Call& c) { (void)c;   const Value LEAN4_47244 = c.fn->held_()[0];  Value p_47366 = c[0]; Value S37_47367 = c[1]; Value D10_47368 = c[2]; 
(void)({ const Value t93911 = p_47366; ({ const Value t93912[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -101.0, 44.0, -84.0, 150.0, -78.0, 154.0, 70.0, 44.0, 84.0, -56.0, 101.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(5290), TX(5291), Value(1.4)}; invoke(t93911, NM(312), SITE(61441), t93912, uint32_t(5)); }); });
(void)({ const Value t93913 = p_47366; ({ const Value t93914[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(5266)}; invoke(t93913, NM(267), SITE(61442), t93914, uint32_t(4)); }); });
(void)({ const Value t93915 = p_47366; ({ const Value t93916[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(1740)}; invoke(t93915, NM(48), SITE(61443), t93916, uint32_t(5)); }); });
(void)({ const Value t93917 = p_47366; ({ const Value t93918[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(5292), TX(5293)}; invoke(t93917, NM(841), SITE(61444), t93918, uint32_t(5)); }); });
(void)({ const Value t93919 = p_47366; ({ const Value t93920[] = {S37_47367, get(S37_47367, NM(24), SITE(61445)), get(S37_47367, NM(256), SITE(61446)), Value(87.0), Value(8.0), TX(5294)}; invoke(t93919, NM(1050), SITE(61447), t93920, uint32_t(6)); }); });
(void)({ const Value t93921 = p_47366; ({ const Value t93922[] = {S37_47367, Value(91.0), made(SHAPE(1168), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5295), TX(5295), TX(600)})})}; invoke(t93921, NM(2585), SITE(61448), t93922, uint32_t(3)); }); });
(void)({ const Value t93923 = p_47366; ({ const Value t93924[] = {S37_47367, Value(65.0), Value(14.5), TX(5295), made(SHAPE(1166), {LEAN4_47244, TX(5296)})}; invoke(t93923, NM(2586), SITE(61449), t93924, uint32_t(5)); }); });
(void)({ const Value t93925 = p_47366; ({ const Value t93926[] = {add(add(TX(5283), get(S37_47367, NM(2587), SITE(61450))), TX(2764)), Value((-56.0)), Value(32.0), Value(8.0), TX(5297), made(SHAPE(1106), {Value(1.0)})}; invoke(t93925, NM(118), SITE(61451), t93926, uint32_t(6)); }); });
(void)({ const Value t93927 = p_47366; ({ const Value t93928[] = {TX(5298), Value((-56.0)), Value((-30.0)), Value(6.6), TX(5299), made(SHAPE(1106), {Value(1.0)})}; invoke(t93927, NM(118), SITE(61452), t93928, uint32_t(6)); }); });
(void)({ const Value t93929 = p_47366; ({ const Value t93930[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(5300), TX(5301)}; invoke(t93929, NM(304), SITE(61453), t93930, uint32_t(7)); }); });
(void)({ const Value t93931 = p_47366; ({ const Value t93932[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(4590), TX(5302), Value(1.2)}; invoke(t93931, NM(84), SITE(61454), t93932, uint32_t(8)); }); });
(void)({ const Value t93933 = p_47366; ({ const Value t93934[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(5303), TX(5304)}; invoke(t93933, NM(84), SITE(61455), t93934, uint32_t(7)); }); });
{ double i_47369 = 0.0;
for (; (i_47369 < 5.0); (i_47369 = (i_47369 + 1.0))) {
(void)({ const Value t93936 = p_47366; ({ const Value t93937[] = {Value((58.0 + (i_47369 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(5305)}; invoke(t93936, NM(84), SITE(61456), t93937, uint32_t(6)); }); });
} }
return undefined;
}
// live 2486
Value w6766(const Call& c) { (void)c; Value self = c.self;  const Value water5_47233 = c.fn->held_()[0]; const Value fuel2_47234 = c.fn->held_()[1]; const Value oilP2_47231 = c.fn->held_()[2]; const Value clk2_47228 = c.fn->held_()[3]; const Value clamp54_47230 = c.fn->held_()[4]; const Value SANS3_47242 = c.fn->held_()[5]; const Value SOFT9_47246 = c.fn->held_()[6]; const Value U2_47239 = c.fn->held_()[7];  Value p_47831 = c[0]; Value S37_47832 = c[1]; Value D10_47833 = c[2]; Value v_47834 = c[3]; 
Value t_47835 = get(v_47834, NM(160), SITE(62233)); Value N8_47836 = TX(5622); const Value t95264 = listOf(get(self, NM(198), SITE(62234))); Value l_47837 = element(t95264, 0.0); Value m3_47838 = element(t95264, 1.0); Value q2_47839 = element(t95264, 2.0); const Value t95265 = listOf(get(self, NM(129), SITE(62235))); Value a2_47840 = element(t95265, 0.0); Value b_47841 = element(t95265, 1.0); Value r_47842 = element(t95265, 2.0);
(void)({ const Value t95271 = listed({listed({TX(5581), ({ const Value t95266 = get(v_47834, NM(81), SITE(62236)); !truthy(t95266) ? t95266 : Value(!truthy(get(t_47835, NM(2393), SITE(62237)))); })}), listed({TX(5581), ({ const Value t95269 = ({ const Value t95267 = get(v_47834, NM(81), SITE(62238)); !truthy(t95267) ? t95267 : get(t_47835, NM(2393), SITE(62239)); }); !truthy(t95269) ? t95269 : Value(less(({ const Value t95268 = get(t_47835, NM(2543), SITE(62240)); truthy(t95268) ? t95268 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5306), ({ const Value t95270 = get(v_47834, NM(81), SITE(62241)); !truthy(t95270) ? t95270 : Value(!!truthy(get(t_47835, NM(2544), SITE(62242)))); })}), listed({TX(5581), Value(!!truthy(get(t_47835, NM(685), SITE(62243))))})}); ({ const Value t95272[] = {Value(function(w6767, "", 2, {p_47831}, 2))}; invoke(t95271, NM(21), SITE(62244), t95272, uint32_t(1)); }); });
(void)({ const Value t95276 = listed({listed({({ const Value t95273[] = {t_47835}; call(water5_47233, undefined, t95273, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t95274[] = {t_47835, D10_47833}; call(fuel2_47234, undefined, t95274, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t95275[] = {t_47835}; call(oilP2_47231, undefined, t95275, uint32_t(1)); }), Value(72.0)})}); ({ const Value t95277[] = {Value(function(w6768, "", 1, {clk2_47228, clamp54_47230, p_47831, N8_47836, l_47837, q2_47839, m3_47838}, 2))}; invoke(t95276, NM(21), SITE(62245), t95277, uint32_t(1)); }); });
(void)({ Value t95278 = get(v_47834, NM(1048), SITE(62246)); f6681(p_47831, t95278, a2_47840, add(b_47841, Value(31.0)), 8.4, 3.0, undefined, undefined, SOFT9_47246); });
(void)({ const Value t95279 = p_47831; ({ const Value t95280[] = {get(v_47834, NM(38), SITE(62247)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t95281 = v_47834; ({ const Value t95282[] = {TX(5612), TX(5623)}; invoke(t95281, NM(274), SITE(62248), t95282, uint32_t(2)); }); }), ({ Obj* t95283 = object(2); copyInto(t95283, SANS3_47242); t95283->put(NM(2435), Value(18.0)); Value{t95283}; })}; invoke(t95279, NM(2584), SITE(62249), t95280, uint32_t(6)); }); });
for (Walk t95284(listed({listed({a2_47840, b_47841, ({ const Value t95286[] = {Value(((-132.0) + (264.0 * num(f6686(v_47834, Value(400.0), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t95286, uint32_t(1)); }), Value((num(r_47842) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t95287 = p_47831; ({ const Value t95288[] = {S37_47832, get(v_47834, NM(0), SITE(62250))}; invoke(t95287, NM(1428), SITE(62251), t95288, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t95284.next();) { const Value t95285 = listOf(t95284.now()); Value X_47849 = element(t95285, 0.0); Value y_47850 = element(t95285, 1.0); Value w_47851 = element(t95285, 2.0); Value n3_47852 = element(t95285, 3.0); Value h4_47853 = element(t95285, 4.0);
{
(void)({ const Value t95289 = p_47831; ({ const Value t95290[] = {X_47849, y_47850, w_47851, TX(5286), n3_47852, Value(3.6), N8_47836, Value(10.0)}; invoke(t95289, NM(685), SITE(62252), t95290, uint32_t(8)); }); });
(void)({ const Value t95291 = p_47831; ({ const Value t95292[] = {X_47849, y_47850, h4_47853, TX(582)}; invoke(t95291, NM(267), SITE(62253), t95292, uint32_t(4)); }); });
(void)({ const Value t95293 = p_47831; ({ const Value t95294[] = {X_47849, y_47850, h4_47853, Value(1.0), TX(4191)}; invoke(t95293, NM(48), SITE(62254), t95294, uint32_t(5)); }); });
}
}
return undefined;
}
// function 4706
Value w6926(const Call& c) { (void)c;   const Value pitch_48922 = c.fn->held_()[0]; const double need3_48926 = num(c.fn->held_()[1]);  Value e_48927 = c[0]; 
return Value(((num(pitch_48922) * num(e_48927)) >= need3_48926));
}
// hue 4752
Value w6932(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48980 = c[0]; 
Value q2_48981 = ({ const Value t97707 = G.HUE_140; ({ const Value t97708[] = {c2_48980}; invoke(t97707, NM(203), SITE(63718), t97708, uint32_t(1)); }); });
if (!truthy(q2_48981)) {
{
Value m3_48982 = (equal(Value(kindOf(c2_48980)), TX(130)) ? ({ const Value t97709 = regex(TX(5889), ""); ({ const Value t97710[] = {c2_48980}; invoke(t97709, NM(265), SITE(63719), t97710, uint32_t(1)); }); }) : null); const Value t97713 = listOf((truthy(m3_48982) ? ({ const Value t97711 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t97712[] = {Value(function(w6933, "", 1, {m3_48982}, 2))}; invoke(t97711, NM(16), SITE(63720), t97712, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0), Value(0.0)}))); Value r_48983 = element(t97713, 0.0); Value g_48984 = element(t97713, 1.0); Value b_48985 = element(t97713, 2.0); double top3_48986 = Jmax(Jmax(num(r_48983), num(g_48984)), num(b_48985));
(void)({ const Value t97714 = G.HUE_140; ({ const Value t97715[] = {c2_48980, (q2_48981 = made(SHAPE(1205), {r_48983, g_48984, b_48985, Value((({ double t97717 = ({ double t97716 = (num(r_48983) * 0.3); (t97716 + (num(g_48984) * 0.59)); }); (t97717 + (num(b_48985) * 0.11)); }) / 255.0)), Value((truthy(top3_48986) ? ((top3_48986 - Jmin(Jmin(num(r_48983), num(g_48984)), num(b_48985))) / top3_48986) : 0.0))}))}; invoke(t97714, NM(206), SITE(63721), t97715, uint32_t(2)); }); });
}
}
return q2_48981;
}
// live 5376
Value w7001(const Call& c) { Globals& G = *now_; (void)c;     Value p_49282 = c[0]; Value S37_49283 = c[1]; Value D10_49284 = c[2]; Value v_49285 = c[3]; 
Value t_49286 = get(v_49285, NM(160), SITE(64313));
(void)({ const Value t98656 = p_49282; ({ const Value t98657[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t98658[] = {t_49286, D10_49284}; call(G.press_150, undefined, t98658, uint32_t(2)); }), TX(5732)}; invoke(t98656, NM(2590), SITE(64314), t98657, uint32_t(7)); }); });
(void)({ const Value t98659 = p_49282; ({ const Value t98660[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t98661[] = {t_49286}; call(G.oilP_146, undefined, t98661, uint32_t(1)); }), TX(5732)}; invoke(t98659, NM(2590), SITE(64315), t98660, uint32_t(7)); }); });
(void)({ const Value t98662 = p_49282; ({ const Value t98663[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t98664[] = {t_49286}; call(G.water_148, undefined, t98664, uint32_t(1)); }), TX(5732)}; invoke(t98662, NM(2590), SITE(64316), t98663, uint32_t(7)); }); });
(void)({ const Value t98665 = p_49282; ({ const Value t98666[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t98667[] = {t_49286, D10_49284}; call(G.fuel_149, undefined, t98667, uint32_t(2)); }), TX(5732)}; invoke(t98665, NM(2590), SITE(64317), t98666, uint32_t(7)); }); });
(void)({ const Value t98668 = p_49282; ({ const Value t98669[] = {get(v_49285, NM(38), SITE(64318)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t98670 = v_49285; ({ const Value t98671[] = {TX(6069), TX(6075)}; invoke(t98670, NM(274), SITE(64319), t98671, uint32_t(2)); }); }), ({ Obj* t98672 = object(2); copyInto(t98672, G.SANS_158); t98672->put(NM(2435), Value(19.0)); Value{t98672}; })}; invoke(t98668, NM(2584), SITE(64320), t98669, uint32_t(6)); }); });
(void)({ const Value t98673 = p_49282; ({ const Value t98674[] = {get(v_49285, NM(1048), SITE(64321)), Value(61.0), Value(57.0), Value(13.0), TX(6069), ({ Obj* t98675 = object(2); copyInto(t98675, G.SANS_158); t98675->put(NM(2435), Value(32.0)); Value{t98675}; })}; invoke(t98673, NM(2584), SITE(64322), t98674, uint32_t(6)); }); });
(void)({ const Value t98676 = p_49282; ({ const Value t98677[] = {get(v_49285, NM(2592), SITE(64323)), Value(61.0), Value(69.6), Value(6.4), TX(6072), made(SHAPE(1171), {Value(1.0), Value(32.0)})}; invoke(t98676, NM(39), SITE(64324), t98677, uint32_t(6)); }); });
(void)({ const Value t98678 = p_49282; ({ const Value t98679[] = {Value(50.0), Value(3.0), ({ const Value t98680 = p_49282; ({ const Value t98681[] = {S37_49283, get(v_49285, NM(0), SITE(64325))}; invoke(t98680, NM(1428), SITE(64326), t98681, uint32_t(2)); }); }), TX(5286), Value(79.0), Value(5.0), TX(5732), Value(0.0), made(SHAPE(1220), {TX(6069)})}; invoke(t98678, NM(685), SITE(64327), t98679, uint32_t(9)); }); });
Value x_49287 = get(p_49282, NM(7), SITE(64328));
(void)({ const Value t98682 = p_49282; ({ const Value t98683[] = {Value(50.0), Value(3.0), Value(17.0), TX(6076)}; invoke(t98682, NM(267), SITE(64329), t98683, uint32_t(4)); }); });
(void)({ const Value t98684 = p_49282; ({ const Value t98685[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(6067)}; invoke(t98684, NM(48), SITE(64330), t98685, uint32_t(5)); }); });
(void)({ const Value t98686 = x_49287; invoke(t98686, NM(35), SITE(64331), nullptr, uint32_t(0)); });
(void)({ const Value t98687 = x_49287; ({ const Value t98688[] = {Value(50.0), Value(3.0)}; invoke(t98687, NM(207), SITE(64332), t98688, uint32_t(2)); }); });
(void)({ const Value t98689 = x_49287; ({ const Value t98690[] = {get(D10_49284, NM(396), SITE(64333))}; invoke(t98689, NM(654), SITE(64334), t98690, uint32_t(1)); }); });
(void)({ const Value t98691 = TX(6077); set(x_49287, NM(27), t98691, SITE(64335)); t98691; });
(void)({ const Value t98692 = x_49287; invoke(t98692, NM(186), SITE(64336), nullptr, uint32_t(0)); });
{ double i_49288 = 0.0;
for (; (i_49288 < 3.0); (i_49288 = (i_49288 + 1.0))) {
{
double a2_49289 = (({ double t98694 = i_49288; (t98694 * G.TAU2_127); }) / 3.0); double b_49290 = (a2_49289 + (G.TAU2_127 / 3.0)); double m3_49291 = (a2_49289 + (G.TAU2_127 / 6.0));
if (!truthy(i_49288)) {
(void)({ const Value t98695 = x_49287; ({ const Value t98696[] = {Value((std::cos(a2_49289) * 15.0)), Value((std::sin(a2_49289) * 15.0))}; invoke(t98695, NM(193), SITE(64337), t98696, uint32_t(2)); }); });
}
(void)({ const Value t98697 = x_49287; ({ const Value t98698[] = {Value((std::cos(m3_49291) * 13.0)), Value((std::sin(m3_49291) * 13.0)), Value((std::cos(b_49290) * 15.0)), Value((std::sin(b_49290) * 15.0))}; invoke(t98697, NM(248), SITE(64338), t98698, uint32_t(4)); }); });
}
} }
(void)({ const Value t98699 = x_49287; invoke(t98699, NM(188), SITE(64339), nullptr, uint32_t(0)); });
(void)({ const Value t98700 = x_49287; invoke(t98700, NM(40), SITE(64340), nullptr, uint32_t(0)); });
(void)({ const Value t98701 = p_49282; ({ const Value t98702[] = {Value(50.0), Value(3.0), Value(5.4), TX(6076)}; invoke(t98701, NM(267), SITE(64341), t98702, uint32_t(4)); }); });
(void)({ const Value t98703 = p_49282; ({ const Value t98704[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(5919)}; invoke(t98703, NM(48), SITE(64342), t98704, uint32_t(5)); }); });
return undefined;
}
// back 5698
Value w7026(const Call& c) { Globals& G = *now_; (void)c;     Value p_49410 = c[0]; Value S37_49411 = c[1]; 
Value x_49412 = get(p_49410, NM(7), SITE(64628));
Box* s2_49413 = box(Value(9.0));
Value edge5_49415 = Value(array());

(void)f7028((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge5_49415, s2_49413);
(void)f7028(104.0, (-96.0), 111.0, 88.0, 13.0, edge5_49415, s2_49413);
(void)f7028(111.0, 88.0, (-104.0), 95.0, 15.0, edge5_49415, s2_49413);
(void)f7028((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge5_49415, s2_49413);
(void)({ const Value t99153 = p_49410; ({ const Value t99154[] = {({ const Value t99155 = edge5_49415; ({ const Value t99156[] = {Value(function(w7029, "", 2, {}, 2))}; invoke(t99155, NM(16), SITE(64629), t99156, uint32_t(1)); }); }), Value(0.0), TX(6155)}; invoke(t99153, NM(312), SITE(64630), t99154, uint32_t(3)); }); });
(void)({ const Value t99157 = p_49410; ({ const Value t99158[] = {edge5_49415, Value(0.0), TX(6156)}; invoke(t99157, NM(312), SITE(64631), t99158, uint32_t(3)); }); });
(void)({ const Value t99159 = x_49412; invoke(t99159, NM(35), SITE(64632), nullptr, uint32_t(0)); });
(void)({ const Value t99160 = x_49412; invoke(t99160, NM(322), SITE(64633), nullptr, uint32_t(0)); });
{ double i_49427 = (-100.0);
for (; (i_49427 < 100.0); (void)(i_49427 = (i_49427 + 7.0))) {
(void)({ const Value t99162 = p_49410; ({ const Value t99163[] = {TX(6157), Value(1.6), Value((-115.0)), Value(i_49427), Value(115.0), Value((i_49427 + 2.0))}; invoke(t99162, NM(49), SITE(64634), t99163, uint32_t(6)); }); });
} }
(void)({ const Value t99164 = p_49410; ({ const Value t99165[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(6158)}; invoke(t99164, NM(84), SITE(64635), t99165, uint32_t(6)); }); });
(void)({ const Value t99166 = x_49412; invoke(t99166, NM(40), SITE(64636), nullptr, uint32_t(0)); });
for (Walk t99167(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t99167.next();) { const Value t99168 = listOf(t99167.now()); Value a2_49428 = element(t99168, 0.0); Value b_49429 = element(t99168, 1.0); Value r_49430 = element(t99168, 2.0);
{
(void)({ const Value t99169 = x_49412; invoke(t99169, NM(35), SITE(64637), nullptr, uint32_t(0)); });
(void)({ const Value t99170 = x_49412; ({ const Value t99171[] = {a2_49428, b_49429}; invoke(t99170, NM(207), SITE(64638), t99171, uint32_t(2)); }); });
(void)({ const Value t99172 = x_49412; ({ const Value t99173[] = {r_49430}; invoke(t99172, NM(654), SITE(64639), t99173, uint32_t(1)); }); });
(void)({ const Value t99174 = p_49410; ({ const Value t99175[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(6159), TX(6160), Value(0.8)}; invoke(t99174, NM(84), SITE(64640), t99175, uint32_t(8)); }); });
(void)({ const Value t99176 = x_49412; invoke(t99176, NM(40), SITE(64641), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t99177 = TX(109); set(x_49412, NM(184), t99177, SITE(64642)); t99177; });
(void)({ const Value t99178 = p_49410; ({ const Value t99179[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(3944), ({ const Value t99180 = p_49410; ({ const Value t99181[] = {S37_49411, Value(0.0)}; invoke(t99180, NM(1428), SITE(64643), t99181, uint32_t(2)); }); }), ({ const Value t99182 = p_49410; ({ const Value t99183[] = {S37_49411, get(S37_49411, NM(256), SITE(64644))}; invoke(t99182, NM(1428), SITE(64645), t99183, uint32_t(2)); }); })}; invoke(t99178, NM(48), SITE(64646), t99179, uint32_t(7)); }); });
(void)({ const Value t99184 = TX(338); set(x_49412, NM(184), t99184, SITE(64647)); t99184; });
(void)({ const Value t99185 = p_49410; ({ const Value t99186[] = {S37_49411, Value(76.0), made(SHAPE(1207), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(6161), TX(6161), Value(0.0)}), TX(6162)})}; invoke(t99185, NM(2585), SITE(64648), t99186, uint32_t(3)); }); });
(void)({ const Value t99187 = p_49410; ({ const Value t99188[] = {S37_49411, Value(53.0), Value(17.0), TX(6161), made(SHAPE(1166), {made(SHAPE(1231), {Value(0.62), Value(0.13), Value(0.9), TX(109), Value(0.07)}), TX(6162)})}; invoke(t99187, NM(2586), SITE(64649), t99188, uint32_t(5)); }); });
(void)({ const Value t99189 = TX(6162); set(x_49412, NM(185), t99189, SITE(64650)); t99189; });
(void)({ const double t99190 = 2.4; set(x_49412, NM(189), Value(t99190), SITE(64651)); t99190; });
(void)({ const Value t99191 = x_49412; invoke(t99191, NM(186), SITE(64652), nullptr, uint32_t(0)); });
Value A3_49417 = ({ const Value t99192 = p_49410; ({ const Value t99193[] = {S37_49411, get(S37_49411, NM(24), SITE(64653))}; invoke(t99192, NM(1428), SITE(64654), t99193, uint32_t(2)); }); }); Value Z6_49418 = ({ const Value t99194 = p_49410; ({ const Value t99195[] = {S37_49411, get(S37_49411, NM(256), SITE(64655))}; invoke(t99194, NM(1428), SITE(64656), t99195, uint32_t(2)); }); });
{ double i_49431 = 0.0;
for (; (i_49431 <= 22.0); (i_49431 = (i_49431 + 1.0))) {
{
Value q2_49432 = ({ const Value t99197[] = {A3_49417, Z6_49418, Value((i_49431 / 22.0))}; call(G.mix_130, undefined, t99197, uint32_t(3)); }); double k_49433 = (truthy(double(i32(i_49431) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t99198 = x_49412; ({ const Value t99199[] = {Value(((-2.0) + (std::cos(num(q2_49432)) * k_49433))), Value(((-8.0) + (std::sin(num(q2_49432)) * k_49433)))}; invoke(t99198, NM(192), SITE(64657), t99199, uint32_t(2)); }); });
}
} }
(void)({ const Value t99200 = x_49412; invoke(t99200, NM(190), SITE(64658), nullptr, uint32_t(0)); });
(void)({ const Value t99201 = p_49410; ({ const Value t99202[] = {add(TX(6163), get(S37_49411, NM(2587), SITE(64659))), Value((-2.0)), Value(34.0), Value(10.5), TX(6164), made(SHAPE(1209), {TX(4704), Value(700.0), Value(62.0)})}; invoke(t99201, NM(39), SITE(64660), t99202, uint32_t(6)); }); });
for (Walk t99203(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(6165)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(6166)})})); t99203.next();) { const Value t99204 = listOf(t99203.now()); Value a2_49434 = element(t99204, 0.0); Value b_49435 = element(t99204, 1.0); Value w_49436 = element(t99204, 2.0); Value h4_49437 = element(t99204, 3.0); Value r_49438 = element(t99204, 4.0); Value c2_49439 = element(t99204, 5.0);
{
(void)({ const Value t99205 = x_49412; invoke(t99205, NM(35), SITE(64661), nullptr, uint32_t(0)); });
(void)({ const Value t99206 = x_49412; ({ const Value t99207[] = {a2_49434, b_49435}; invoke(t99206, NM(207), SITE(64662), t99207, uint32_t(2)); }); });
(void)({ const Value t99208 = x_49412; ({ const Value t99209[] = {r_49438}; invoke(t99208, NM(654), SITE(64663), t99209, uint32_t(1)); }); });
(void)({ const Value t99210 = p_49410; ({ const Value t99211[] = {Value((((-num(w_49436)) / 2.0) + 1.5)), Value((((-num(h4_49437)) / 2.0) + 2.5)), w_49436, h4_49437, Value(0.0), TX(6167)}; invoke(t99210, NM(84), SITE(64664), t99211, uint32_t(6)); }); });
(void)({ const Value t99212 = p_49410; ({ const Value t99213[] = {Value(((-num(w_49436)) / 2.0)), Value(((-num(h4_49437)) / 2.0)), w_49436, h4_49437, Value(0.0), c2_49439}; invoke(t99212, NM(84), SITE(64665), t99213, uint32_t(6)); }); });
(void)({ const Value t99214 = x_49412; invoke(t99214, NM(40), SITE(64666), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t99215 = p_49410; ({ const Value t99216[] = {TX(6168), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t99215, NM(49), SITE(64667), t99216, uint32_t(10)); }); });
(void)({ const Value t99217 = p_49410; ({ const Value t99218[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(6168)}; invoke(t99217, NM(84), SITE(64668), t99218, uint32_t(6)); }); });
return undefined;
}
// side7 5702
Value f7028(double x02_49419, double y02_49420, double x12_49421, double y12_49422, double n3_49423, Value edge5_49415, Box* s2_49413) { Globals& G = *now_; 
{ double i_49424 = 0.0;
for (; (i_49424 < n3_49423); (i_49424 = (i_49424 + 1.0))) {
(void)({ const Value t99220 = edge5_49415; ({ const Value t99221[] = {({ Value t99223 = ({ const Value t99222[] = {Value(x02_49419), Value(x12_49421), Value((i_49424 / n3_49423))}; call(G.mix_130, undefined, t99222, uint32_t(3)); }); add(t99223, Value((f7027(s2_49413) * 5.0))); }), ({ Value t99225 = ({ const Value t99224[] = {Value(y02_49420), Value(y12_49422), Value((i_49424 / n3_49423))}; call(G.mix_130, undefined, t99224, uint32_t(3)); }); add(t99225, Value((f7027(s2_49413) * 5.0))); })}; invoke(t99220, NM(2), SITE(64669), t99221, uint32_t(2)); }); });
} }
return undefined;
}
// function 6100
Value w7062(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_49607 = num(c.fn->held_()[0]); const Value p_49603 = c.fn->held_()[1];  Value i_49610 = c[0]; Value f3_49611 = c[1]; 
if (less(f3_49611, Value(k_49607), 2)) {
(void)({ const Value t99737 = self; ({ const Value t99738[] = {p_49603, f3_49611, TX(6261)}; invoke(t99737, NM(484), SITE(65009), t99738, uint32_t(3)); }); });
}
return undefined;
}
// cell 6268
Value w7077(const Call& c) { (void)c; Value self = c.self;    Value p_49673 = c[0]; Value f3_49674 = c[1]; Value c2_49675 = c[2]; 
(void)({ const Value t99974 = p_49673; ({ const Value t99975[] = {Value((num(({ const Value t99976 = self; ({ const Value t99977[] = {f3_49674}; invoke(t99976, NM(122), SITE(65152), t99977, uint32_t(1)); }); })) - 2.3)), ({ const Value t99978 = self; ({ const Value t99979[] = {f3_49674}; invoke(t99978, NM(566), SITE(65153), t99979, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t99980 = self; ({ const Value t99981[] = {f3_49674}; invoke(t99980, NM(566), SITE(65154), t99981, uint32_t(1)); }); })))), c2_49675}; invoke(t99974, NM(250), SITE(65155), t99975, uint32_t(5)); }); });
return undefined;
}
// back 6647
Value w7128(const Call& c) { Globals& G = *now_; (void)c;     Value p_49869 = c[0]; Value S37_49870 = c[1]; 
Value x_49871 = get(p_49869, NM(7), SITE(65539));
(void)({ const Value t100529 = x_49871; invoke(t100529, NM(186), SITE(65540), nullptr, uint32_t(0)); });
(void)({ const Value t100530 = x_49871; ({ const Value t100531[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU2_127)}; invoke(t100530, NM(187), SITE(65541), t100531, uint32_t(7)); }); });
(void)({ const Value t100534 = ({ const Value t100532 = p_49869; ({ const Value t100533[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5705), TX(5268)}; invoke(t100532, NM(622), SITE(65542), t100533, uint32_t(6)); }); }); set(x_49871, NM(27), t100534, SITE(65543)); t100534; });
(void)({ const Value t100535 = x_49871; invoke(t100535, NM(188), SITE(65544), nullptr, uint32_t(0)); });
(void)({ const Value t100536 = TX(5943); set(x_49871, NM(185), t100536, SITE(65545)); t100536; });
(void)({ const double t100537 = 1.4; set(x_49871, NM(189), Value(t100537), SITE(65546)); t100537; });
(void)({ const Value t100538 = x_49871; invoke(t100538, NM(190), SITE(65547), nullptr, uint32_t(0)); });
(void)({ const Value t100539 = x_49871; invoke(t100539, NM(186), SITE(65548), nullptr, uint32_t(0)); });
(void)({ const Value t100540 = x_49871; ({ const Value t100541[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU2_127)}; invoke(t100540, NM(187), SITE(65549), t100541, uint32_t(7)); }); });
(void)({ const Value t100542 = TX(5547); set(x_49871, NM(27), t100542, SITE(65550)); t100542; });
(void)({ const Value t100543 = x_49871; invoke(t100543, NM(188), SITE(65551), nullptr, uint32_t(0)); });
for (Walk t100544(listed({Value((-1.0)), Value(1.0)})); t100544.next();) { Value m3_49872 = t100544.now();
{
(void)({ const Value t100545 = p_49869; ({ const Value t100546[] = {Value(((num(m3_49872) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(6401), TX(5632), Value(1.2)}; invoke(t100545, NM(84), SITE(65552), t100546, uint32_t(8)); }); });
{ double i_49873 = 0.0;
for (; (i_49873 < 3.0); (i_49873 = (i_49873 + 1.0))) {
(void)({ const Value t100548 = p_49869; ({ const Value t100549[] = {Value(((num(m3_49872) * 146.0) - 8.0)), Value(((-34.0) + (i_49873 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_49873 == 1.0) ? TX(6402) : TX(3792))}; invoke(t100548, NM(84), SITE(65553), t100549, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t100550 = p_49869; ({ const Value t100551[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(5266)}; invoke(t100550, NM(267), SITE(65554), t100551, uint32_t(4)); }); });
(void)({ const Value t100552 = p_49869; ({ const Value t100553[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t100554 = p_49869; ({ const Value t100555[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t100554, NM(605), SITE(65555), t100555, uint32_t(3)); }); })}; invoke(t100552, NM(48), SITE(65556), t100553, uint32_t(5)); }); });
(void)({ const Value t100556 = p_49869; ({ const Value t100557[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(5266)}; invoke(t100556, NM(267), SITE(65557), t100557, uint32_t(4)); }); });
(void)({ const Value t100558 = p_49869; ({ const Value t100559[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t100560 = p_49869; ({ const Value t100561[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t100560, NM(605), SITE(65558), t100561, uint32_t(3)); }); })}; invoke(t100558, NM(48), SITE(65559), t100559, uint32_t(5)); }); });
(void)({ const Value t100562 = p_49869; ({ const Value t100563[] = {add(TX(5376), get(S37_49870, NM(2587), SITE(65560))), Value((-50.0)), Value(45.0), Value(7.4), TX(6403)}; invoke(t100562, NM(118), SITE(65561), t100563, uint32_t(5)); }); });
return undefined;
}
// dim15 6938
Value w7154(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_50020 = c.fn->held_()[0]; const Value x_50005 = c.fn->held_()[1];  Value f3_50048 = c[0]; 
if (less(f3_50048, Value(0.995), 1)) {
return undefined;
}
double m3_50049 = num(({ const Value t101073 = global(NM(14), SITE(66093)); ({ Arr* t101074 = array(2); spread(t101074, get(A3_50020, NM(527), SITE(66094))); t101074->push(Value(0.01)); const Value t101074r = invoke(t101073, NM(256), SITE(66095), t101074->a, uint32_t(t101074->n)); keep(t101074); t101074r; }); }));
(void)({ const Value t101075 = TX(129); set(x_50005, NM(243), t101075, SITE(66096)); t101075; });
(void)({ const Value t101081 = glue({TX(112), ({ const Value t101078 = ({ const Value t101076 = get(A3_50020, NM(527), SITE(66097)); ({ const Value t101077[] = {Value(function(w7155, "", 1, {Value(m3_50049)}, 2))}; invoke(t101076, NM(16), SITE(66098), t101077, uint32_t(1)); }); }); invoke(t101078, NM(17), SITE(66099), nullptr, uint32_t(0)); }), TX(1), ({ const Value t101079 = Value((1.0 - num(f3_50048))); ({ const Value t101080[] = {Value(3.0)}; invoke(t101079, NM(201), SITE(66100), t101080, uint32_t(1)); }); }), TX(22)}); set(x_50005, NM(27), t101081, SITE(66101)); t101081; });
(void)({ const Value t101082 = x_50005; ({ const Value t101083[] = {Value(0.0), Value(0.0), get(get(self, NM(78), SITE(66102)), NM(4), SITE(66103)), get(get(self, NM(78), SITE(66104)), NM(209), SITE(66105))}; invoke(t101082, NM(46), SITE(66106), t101083, uint32_t(4)); }); });
(void)({ const Value t101084 = TX(128); set(x_50005, NM(243), t101084, SITE(66107)); t101084; });
return undefined;
}
// function 8117
Value w7293(const Call& c) { (void)c;   const Value l_50628 = c.fn->held_()[0]; Box* n3_50629 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_50628, ({ const double t102237 = num(n3_50629->v); n3_50629->v = Value((t102237 + 1.0)); t102237; }));
}
// lone 8229
Value w7304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50745 = c[0]; Value c2_50746 = c[1]; Value ink2_50747 = c[2]; 
const Value t102435 = c2_50746; needObject(t102435); Value r_50748 = get(t102435, NM(165), SITE(67396)); Value k_50749 = get(t102435, NM(87), SITE(67397)); const Value t102436 = listOf(get(c2_50746, NM(78), SITE(67398))); Value lo_50750 = element(t102436, 0.0); Value hi_50751 = element(t102436, 1.0); Value kc_50752 = get(p_50745, NM(2626), SITE(67399)); Value X_50753 = ({ Value t102437 = get(c2_50746, NM(7), SITE(67400)); add(t102437, element(get(c2_50746, NM(710), SITE(67401)), 0.0)); }); Value Y_50754 = ({ Value t102438 = get(c2_50746, NM(276), SITE(67402)); add(t102438, element(get(c2_50746, NM(710), SITE(67403)), 1.0)); }); double least_50755 = (G.LEAST2_189 / num(kc_50752)); double h4_50756 = Jmax((num(r_50748) * num(({ const Value t102439 = get(c2_50746, NM(2637), SITE(67404)); truthy(t102439) ? t102439 : Value(0.24); }))), least_50755); Value I2_50757 = get(c2_50746, NM(2583), SITE(67405));
(void)({ const Value t102440 = k_50749; set(self, NM(54), t102440, SITE(67406)); t102440; });
if ((h4_50756 > (num(r_50748) * 0.42))) {
return undefined;
}
Value lab2_50758 = get(c2_50746, NM(2643), SITE(67407));
if (!truthy(lab2_50758)) {
(void)(lab2_50758 = (equal(k_50749, TX(5159)) ? listed({listed({lo_50750, TX(4122)}), listed({Value((num(add(lo_50750, hi_50751)) / 2.0)), TX(5262)}), listed({hi_50751, TX(5250)})}) : (equal(k_50749, TX(6523)) ? listed({listed({Value(8.0), TX(5252)}), listed({Value(12.0), TX(6504)}), listed({Value(16.0), TX(5254)})}) : (equal(k_50749, TX(4987)) ? ({ const Value t102442 = ({ Arr* t102441 = array(5); t102441->push(listed({Value(std::ceil(num(lo_50750))), Value(toStr(Value(std::fabs(std::ceil(num(lo_50750))))))})); t102441->push(listed({Value(0.0), TX(10)})); t102441->push(listed({Value(1.0), TX(4681)})); spread(t102441, (less(hi_50751, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5720)})}) : Value(array()))); spread(t102441, (less(hi_50751, Value(3.0), 3) ? listed({listed({Value(3.0), TX(6505)})}) : Value(array()))); Value{t102441}; }); ({ const Value t102443[] = {Value(function(w7305, "", 3, {}, 2))}; invoke(t102442, NM(53), SITE(67408), t102443, uint32_t(1)); }); }) : listed({listed({lo_50750, Value(toStr(lo_50750))}), listed({hi_50751, Value(toStr(hi_50751))})})))));
}
if (((equal(k_50749, TX(5159)) && !truthy(get(c2_50746, NM(2643), SITE(67409)))) && less(({ const Value t102444 = G.U_21; ({ const Value t102445[] = {TX(5050), Value(100.0)}; invoke(t102444, NM(334), SITE(67410), t102445, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_50758 = listed({listed({lo_50750, TX(5645)}), listed({Value((num(add(lo_50750, hi_50751)) / 2.0)), TX(6524)}), listed({hi_50751, TX(6525)})}));
}
if ((equal(k_50749, TX(5161)) && equal(({ const Value t102446 = G.U_21; ({ const Value t102447[] = {TX(5134)}; invoke(t102446, NM(65), SITE(67411), t102447, uint32_t(1)); }); }), TX(6526)))) {
(void)(lab2_50758 = ({ const Value t102448 = lab2_50758; ({ const Value t102449[] = {Value(function(w7307, "", 1, {}, 2))}; invoke(t102448, NM(16), SITE(67412), t102449, uint32_t(1)); }); }));
}
Value put7_50759 = Value(array());
for (Walk t102450(lab2_50758); t102450.next();) { const Value t102451 = listOf(t102450.now()); Value v_50766 = element(t102451, 0.0); Value s2_50767 = element(t102451, 1.0);
{
Value a2_50768 = ({ const Value t102452 = self; ({ const Value t102453[] = {c2_50746, v_50766}; invoke(t102452, NM(2493), SITE(67413), t102453, uint32_t(2)); }); }); double C6_50769 = std::cos(num(a2_50768)); double q2_50770 = std::sin(num(a2_50768)); double wd_50771 = ((num(lengthOf(s2_50767, SITE(67414))) * 0.72) * h4_50756); double R5_50772 = (({ Value t102454 = get(c2_50746, NM(2642), SITE(67415)); (num(t102454) - (num(r_50748) * 0.2)); }) - (((std::fabs(C6_50769) * wd_50771) + (std::fabs(q2_50770) * h4_50756)) / 2.0)); Value e_50773 = listed({s2_50767, add(X_50753, Value((C6_50769 * R5_50772))), add(Y_50754, Value((q2_50770 * R5_50772))), Value(wd_50771)});
if (truthy(({ const Value t102455 = put7_50759; ({ const Value t102456[] = {Value(function(w7308, "", 1, {e_50773, Value(wd_50771), Value(h4_50756)}, 2))}; invoke(t102455, NM(336), SITE(67416), t102456, uint32_t(1)); }); }))) {
(void)({ const Value t102457 = put7_50759; ({ const Value t102458[] = {e_50773}; invoke(t102457, NM(2), SITE(67417), t102458, uint32_t(1)); }); });
}
}
}
for (Walk t102459(put7_50759); t102459.next();) { const Value t102460 = listOf(t102459.now()); Value s2_50775 = element(t102460, 0.0); Value a2_50776 = element(t102460, 1.0); Value b_50777 = element(t102460, 2.0);
(void)({ const Value t102461 = self; ({ const Value t102462[] = {p_50745, s2_50775, a2_50776, b_50777, Value(h4_50756), I2_50757, ({ Obj* t102463 = object(2); copyInto(t102463, get(c2_50746, NM(159), SITE(67418))); t102463->put(NM(2561), Value(0.0)); Value{t102463}; })}; invoke(t102461, NM(1810), SITE(67419), t102462, uint32_t(7)); }); });
}
bool top3_50760 = (std::fabs(({ Value t102464 = element(get(c2_50746, NM(134), SITE(67420)), 1.0); (num(t102464) - num(element(get(c2_50746, NM(134), SITE(67421)), 0.0))); })) > 200.0);
if (truthy(({ const Value t102466 = ({ const Value t102465 = get(c2_50746, NM(1542), SITE(67422)); !truthy(t102465) ? t102465 : Value(!equal(get(c2_50746, NM(2492), SITE(67423)), Value(0.0))); }); !truthy(t102466) ? t102466 : Value(!truthy(get(c2_50746, NM(84), SITE(67424)))); }))) {
{
double hi__50778 = ({ double t102468 = (num(r_50748) * 0.42); Jmin(t102468, ({ double t102467 = (num(r_50748) * 0.3); Jmax(t102467, (7.0 / num(kc_50752))); })); }); Value m3_50779 = ({ const Value t102469[] = {Value(((num(({ Value t102470 = element(get(c2_50746, NM(134), SITE(67425)), 0.0); add(t102470, element(get(c2_50746, NM(134), SITE(67426)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_182, undefined, t102469, uint32_t(1)); }); double d_50780 = (truthy(({ const Value t102472 = ({ const bool t102471 = top3_50760; t102471 ? Value(t102471) : element(get(c2_50746, NM(710), SITE(67427)), 0.0); }); truthy(t102472) ? t102472 : element(get(c2_50746, NM(710), SITE(67428)), 1.0); })) ? 0.5 : 0.52); Value iy_50781 = add(Y_50754, Value((num(({ const Value t102477 = ({ Value t102474; t102474 = ({ const Value t102475 = get(c2_50746, NM(2492), SITE(67429)); if (t102475.none()) goto L102473; element(t102475, 1.0); }); L102473: t102474; }); !t102477.none() ? t102477 : Value(((std::sin(num(m3_50779)) * d_50780) * (truthy(({ const Value t102476 = element(get(c2_50746, NM(710), SITE(67430)), 0.0); truthy(t102476) ? t102476 : element(get(c2_50746, NM(710), SITE(67431)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_50748))));
(void)({ const Value t102478 = p_50745; ({ const Value t102479[] = {get(c2_50746, NM(1542), SITE(67432)), add(X_50753, Value((num(({ const Value t102484 = ({ Value t102481; t102481 = ({ const Value t102482 = get(c2_50746, NM(2492), SITE(67433)); if (t102482.none()) goto L102480; element(t102482, 0.0); }); L102480: t102481; }); !t102484.none() ? t102484 : Value(((std::cos(num(m3_50779)) * d_50780) * (truthy(({ const Value t102483 = element(get(c2_50746, NM(710), SITE(67434)), 0.0); truthy(t102483) ? t102483 : element(get(c2_50746, NM(710), SITE(67435)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_50748)))), iy_50781, Value(hi__50778), ({ const Value t102485[] = {get(c2_50746, NM(274), SITE(67436)), get(c2_50746, NM(153), SITE(67437)), Value(0.85)}; call(ink2_50747, undefined, t102485, uint32_t(3)); })}; invoke(t102478, NM(1542), SITE(67438), t102479, uint32_t(5)); }); });
if (equal(k_50749, TX(6527))) {
(void)({ const Value t102486 = p_50745; ({ const Value t102487[] = {TX(396), add(X_50753, Value((num(r_50748) * 0.34))), iy_50781, Value((hi__50778 * 0.8)), ({ const Value t102488[] = {get(c2_50746, NM(274), SITE(67439)), get(c2_50746, NM(153), SITE(67440)), Value(0.85)}; call(ink2_50747, undefined, t102488, uint32_t(3)); })}; invoke(t102486, NM(2628), SITE(67441), t102487, uint32_t(5)); }); });
}
}
} else {
if (truthy(({ const Value t102491 = ({ const Value t102490 = ({ const Value t102489 = get(c2_50746, NM(1542), SITE(67442)); !truthy(t102489) ? t102489 : Value(!equal(get(c2_50746, NM(2492), SITE(67443)), Value(0.0))); }); !truthy(t102490) ? t102490 : get(c2_50746, NM(84), SITE(67444)); }); !truthy(t102491) ? t102491 : Value(less(element(get(c2_50746, NM(84), SITE(67445)), 1.0), Value(3.0), 1)); }))) {
(void)({ const Value t102492 = p_50745; ({ const Value t102493[] = {get(c2_50746, NM(1542), SITE(67446)), X_50753, ({ Value t102494 = get(c2_50746, NM(276), SITE(67447)); add(t102494, Value((num(element(get(c2_50746, NM(84), SITE(67448)), 1.0)) * 0.27))); }), Value(({ double t102495 = (num(element(get(c2_50746, NM(84), SITE(67449)), 1.0)) * 0.3); Jmax(t102495, (7.0 / num(kc_50752))); })), ({ const Value t102496[] = {get(c2_50746, NM(274), SITE(67450)), get(c2_50746, NM(153), SITE(67451)), Value(0.85)}; call(ink2_50747, undefined, t102496, uint32_t(3)); })}; invoke(t102492, NM(1542), SITE(67452), t102493, uint32_t(5)); }); });
} else {
if (((equal(k_50749, TX(4987)) && !equal(get(c2_50746, NM(2492), SITE(67453)), Value(0.0))) && ({ double t102497 = ((num(r_50748) * 0.3) * num(kc_50752)); (t102497 > G.LEAST2_189); }))) {
(void)({ const Value t102498 = p_50745; ({ const Value t102499[] = {TX(5253), X_50753, add(Y_50754, Value((num(r_50748) * 0.56))), Value(Jmax((num(r_50748) * 0.2), least_50755)), ({ const Value t102500[] = {get(c2_50746, NM(274), SITE(67454)), get(c2_50746, NM(153), SITE(67455)), Value(0.85)}; call(ink2_50747, undefined, t102500, uint32_t(3)); }), TX(11), Value(500.0), Value(0.85)}; invoke(t102498, NM(2628), SITE(67456), t102499, uint32_t(8)); }); });
}
}
}
return undefined;
}
// event 8522
Value w7342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50885 = c[0]; Value d_50886 = c[1]; 
if (!truthy(get(self, NM(81), SITE(67876)))) {
return undefined;
}
Value at15_50887 = undefined;
{ try {
(void)(at15_50887 = ({ Value t102911; t102911 = ({ const Value t102912 = self; const Value t102913 = get(t102912, NM(554), SITE(67877)); if (t102913.none()) goto L102910; call(t102913, t102912, nullptr, uint32_t(0)); }); L102910: t102911; }));
}
 catch (Thrown& t102909) { (void)t102909; 
} }
(void)({ const Value t102914 = self; ({ const Value t102915[] = {made(SHAPE(1263), {k_50885, at15_50887, d_50886})}; invoke(t102914, NM(2), SITE(67878), t102915, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(778), SITE(67879)), SITE(67880)), Value(30.0), 1) || equal(k_50885, TX(6551))) || equal(k_50885, TX(2837)))) {
(void)({ const bool t102916 = true; set(self, NM(2677), Value(t102916), SITE(67881)); t102916; });
}
return undefined;
}
// constructor 8761
Value w7373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t103220 = self; invoke(t103220, NM(710), SITE(68192), nullptr, uint32_t(0)); });
(void)({ const Value t103221 = TX(2); set(self, NM(2709), t103221, SITE(68193)); t103221; });
(void)({ const double t103222 = 0.0; set(self, NM(12), Value(t103222), SITE(68194)); t103222; });
return self;
}
// function 8804
Value w7381(const Call& c) { (void)c;   const Value b_50996 = c.fn->held_()[0]; const Value k_50997 = c.fn->held_()[1];  Value v_50998 = c[0]; Value i_50999 = c[1]; 
return add(v_50998, Value(((num(element(b_50996, i_50999)) - num(v_50998)) * num(k_50997))));
}
// hash 8872
Value w7392(const Call& c) { (void)c;     Value a2_51050 = c[0]; Value t103406 = c[1]; if (t103406.undef()) t103406 = Value(0.0); Value b_51051 = t103406; Value t103407 = c[2]; if (t103407.undef()) t103407 = Value(0.0); Value c2_51052 = t103407; Value t103408 = c[3]; if (t103408.undef()) t103408 = Value(0.0); Value d_51053 = t103408; 
double h4_51054 = ({ double t103411 = ({ double t103410 = ({ double t103409 = Jimul(double(i32(num(a2_51050)) | i32(0.0)), 2654435761.0); double(i32(t103409) ^ i32(Jimul((double(i32(num(b_51051)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t103410) ^ i32(Jimul((double(i32(num(c2_51052)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t103411) ^ i32(Jimul((double(i32(num(d_51053)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_51054 = Jimul(({ double t103412 = h4_51054; double(i32(t103412) ^ i32(double(u32(h4_51054) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_51054 = Jimul(({ double t103413 = h4_51054; double(i32(t103413) ^ i32(double(u32(h4_51054) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_51054 = Jimul(({ double t103414 = h4_51054; double(i32(t103414) ^ i32(double(u32(h4_51054) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t103415 = h4_51054; double(i32(t103415) ^ i32(double(u32(h4_51054) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// lanesOf 8929
Value w7403(const Call& c) { (void)c;     Value q2_51091 = c[0]; Value dir_51092 = c[1]; 
return Value(std::floor(num(add((less(dir_51092, Value(0.0), 1) ? get(q2_51091, NM(153), SITE(68329)) : get(q2_51091, NM(270), SITE(68330))), Value(0.02)))));
}
// spring 9076
Value w7415(const Call& c) { (void)c;     Value q2_51124 = c[0]; Value to2_51125 = c[1]; Value w_51126 = c[2]; Value dt_51127 = c[3]; 
double e_51128 = std::exp(((-num(w_51126)) * num(dt_51127))); double d_51129 = (num(get(q2_51124, NM(7), SITE(68363))) - num(to2_51125)); double j_51130 = (num(({ Value t103510 = get(q2_51124, NM(194), SITE(68364)); add(t103510, Value((num(w_51126) * d_51129))); })) * num(dt_51127));
(void)({ const double t103512 = (({ Value t103511 = get(q2_51124, NM(194), SITE(68365)); (num(t103511) - (num(w_51126) * j_51130)); }) * e_51128); set(q2_51124, NM(194), Value(t103512), SITE(68366)); t103512; });
(void)({ const Value t103513 = add(to2_51125, Value(((d_51129 + j_51130) * e_51128))); set(q2_51124, NM(7), t103513, SITE(68367)); t103513; });
return undefined;
}
// strokes 9895
Value w7490(const Call& c) { Globals& G = *now_; (void)c;     Value word4_51596 = c[0]; 
if (equal(word4_51596, TX(1013))) {
return made(SHAPE(1280), {Value(1.5), G.MAN2_385});
}
Value l_51597 = Value(array());
double x_51598 = 0.0;
for (Walk t104349(word4_51596); t104349.next();) { Value ch2_51599 = t104349.now();
{
for (Walk t104350(({ const Value t104351 = element(G.LET_384, ch2_51599); truthy(t104351) ? t104351 : Value(array()); })); t104350.next();) { Value q2_51600 = t104350.now();
(void)({ const Value t104352 = l_51597; ({ const Value t104353[] = {listed({({ Value t104354 = element(q2_51600, 0.0); add(t104354, Value(x_51598)); }), element(q2_51600, 1.0), ({ Value t104355 = element(q2_51600, 2.0); add(t104355, Value(x_51598)); }), element(q2_51600, 3.0), Value(0.14)})}; invoke(t104352, NM(2), SITE(69024), t104353, uint32_t(1)); }); });
}
(void)(x_51598 = (x_51598 + 0.72));
}
}
return made(SHAPE(1280), {Value((x_51598 - 0.1)), l_51597});
}
// ellipse 11739
Value w7566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_51880 = c[0]; Value y_51881 = c[1]; Value r_51882 = c[2]; Value s2_51883 = c[3]; Value t_51884 = c[4]; Value a2_51885 = c[5]; Value b_51886 = c[6]; Value q2_51887 = c[7]; 
if (G.held_507) {
(void)call(G.flush_518, undefined, nullptr, uint32_t(0));
}
(void)(G.has_506 = false);
(void)({ const Value t104744[] = {Value((num(x_51880) - num(r_51882))), Value((num(y_51881) - num(s2_51883)))}; call(G.see_504, undefined, t104744, uint32_t(2)); });
(void)({ const Value t104745[] = {add(x_51880, r_51882), add(y_51881, s2_51883)}; call(G.see_504, undefined, t104745, uint32_t(2)); });
(void)({ const Value t104746 = get(G.P3_491, NM(187), SITE(69296)); ({ const Value t104747[] = {self, x_51880, y_51881, r_51882, s2_51883, t_51884, a2_51885, b_51886, q2_51887}; invoke(t104746, NM(242), SITE(69297), t104747, uint32_t(9)); }); });
return undefined;
}
// function 12057
Value w7598(const Call& c) { (void)c;     Value p_51996 = c[0]; Value q2_51997 = c[1]; 
return Value(({ Value t104944 = get(p_51996, NM(148), SITE(69484)); (num(t104944) - num(get(q2_51997, NM(148), SITE(69485)))); }));
}
// near 12380
Value w7612(const Call& c) { (void)c;     Value K_52058 = c[0]; 
return ({ const Value t105061 = global(NM(51), SITE(69598)); ({ const Value t105062[] = {Value(function(w7613, "", 1, {K_52058}, 2)), made(SHAPE(529), {Value(function(w7614, "sun", 1, {K_52058}, 2))})}; invoke(t105061, NM(459), SITE(69599), t105062, uint32_t(2)); }); });
}
// function 12470
Value w7626(const Call& c) { (void)c;     Value p_52122 = c[0]; Value q2_52123 = c[1]; 
return Value(({ Value t105186 = element(q2_52123, 1.0); (num(t105186) - num(element(p_52122, 1.0))); }));
}
// blackfarm 12587
Value w7631(const Call& c) { Globals& G = *now_; (void)c;     Value K_52203 = c[0]; Value i_52204 = c[1]; Value T5_52205 = c[2]; 
const Value t105454 = T5_52205; needObject(t105454); Value r_52206 = get(t105454, NM(165), SITE(69851)); double m3_52207 = (num(get(T5_52205, NM(270), SITE(69852))) * 1.05); double dir_52208 = (less(({ const Value t105455[] = {Value(1.0)}; call(r_52206, undefined, t105455, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P16_52209 = ({ const Value t105456[] = {K_52203, get(T5_52205, NM(122), SITE(69853)), add(get(T5_52205, NM(8), SITE(69854)), Value(1.0)), Value(m3_52207), get(T5_52205, NM(49), SITE(69855)), Value(dir_52208)}; call(G.pen_550, undefined, t105456, uint32_t(6)); }); Value wood4_52210 = ({ const Value t105457 = T5_52205; ({ const Value t105458[] = {({ Value t105460 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t105460, double(i32((num(({ const Value t105459[] = {Value(2.0)}; call(r_52206, undefined, t105459, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t105457, NM(275), SITE(69856), t105458, uint32_t(1)); }); }); Value roof5_52211 = (less(get(K_52203, NM(363), SITE(69859)), Value(0.4), 1) ? ({ const Value t105461 = T5_52205; ({ const Value t105462[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t105461, NM(275), SITE(69857), t105462, uint32_t(1)); }); }) : ({ const Value t105463 = T5_52205; ({ const Value t105464[] = {({ Value t105466 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t105466, double(i32((num(({ const Value t105465[] = {Value(3.0)}; call(r_52206, undefined, t105465, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t105463, NM(275), SITE(69858), t105464, uint32_t(1)); }); })); double w_52212 = 24.0; Value white2_52213 = ({ const Value t105467 = T5_52205; ({ const Value t105468[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t105467, NM(275), SITE(69860), t105468, uint32_t(1)); }); });
(void)({ const double t105469 = ((m3_52207 > 2.5) ? 1.0 : 0.8); set(get(K_52203, NM(167), SITE(69861)), NM(189), Value(t105469), SITE(69862)); t105469; });
(void)({ const Value t105470 = P16_52209; ({ const Value t105471[] = {Value(0.0), Value((-0.5)), Value(w_52212), Value(2.8), white2_52213}; invoke(t105470, NM(84), SITE(69863), t105471, uint32_t(5)); }); });
(void)({ const Value t105472 = P16_52209; ({ const Value t105473[] = {Value(0.0), Value(2.3), Value(w_52212), Value(5.4), wood4_52210}; invoke(t105472, NM(84), SITE(69864), t105473, uint32_t(5)); }); });
if ((m3_52207 > 1.4)) {
{
{ double f3_52214 = 0.0;
for (; (f3_52214 < 2.0); (f3_52214 = (f3_52214 + 1.0))) {
{ double e_52215 = 0.0;
for (; (e_52215 < 4.0); (e_52215 = (e_52215 + 1.0))) {
{ double q2_52216 = 0.0;
for (; (q2_52216 < 2.0); (q2_52216 = (q2_52216 + 1.0))) {
(void)({ const Value t105477 = P16_52209; ({ const Value t105478[] = {Value(({ double t105479 = (1.5 + (e_52215 * 3.1)); (t105479 + (q2_52216 * 1.05)); })), Value((3.0 + (f3_52214 * 2.6))), Value(0.85), Value(1.0), ({ const Value t105480[] = {K_52203, ({ const Value t105481[] = {get(i_52204, NM(144), SITE(69865)), Value(f3_52214), Value(e_52215)}; call(G.hash_260, undefined, t105481, uint32_t(3)); })}; call(G.pane_551, undefined, t105480, uint32_t(2)); }), Value((m3_52207 > 3.0))}; invoke(t105477, NM(84), SITE(69866), t105478, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t105482 = P16_52209; ({ const Value t105483[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t105484 = T5_52205; ({ const Value t105485[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t105484, NM(275), SITE(69867), t105485, uint32_t(1)); }); })}; invoke(t105482, NM(84), SITE(69868), t105483, uint32_t(5)); }); });
if ((less(get(K_52203, NM(363), SITE(69869)), Value(0.3), 0) && less(get(get(K_52203, NM(198), SITE(69870)), NM(298), SITE(69871)), Value(0.1), 1))) {
(void)({ const Value t105486 = P16_52209; ({ const Value t105487[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t105488 = T5_52205; ({ const Value t105489[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t105488, NM(275), SITE(69872), t105489, uint32_t(1)); }); }), Value(false)}; invoke(t105486, NM(84), SITE(69873), t105487, uint32_t(6)); }); });
}
{ double e_52217 = 0.0;
for (; (e_52217 < 4.0); (e_52217 = (e_52217 + 1.0))) {
(void)({ const Value t105491 = P16_52209; ({ const Value t105492[] = {Value((1.8 + (e_52217 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t105493[] = {K_52203, ({ const Value t105494[] = {get(i_52204, NM(144), SITE(69874)), Value(7.0), Value(e_52217)}; call(G.hash_260, undefined, t105494, uint32_t(3)); })}; call(G.pane_551, undefined, t105493, uint32_t(2)); }), Value(false)}; invoke(t105491, NM(84), SITE(69875), t105492, uint32_t(6)); }); });
} }
(void)({ const Value t105495 = P16_52209; ({ const Value t105496[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t105497 = T5_52205; ({ const Value t105498[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t105497, NM(275), SITE(69876), t105498, uint32_t(1)); }); })}; invoke(t105495, NM(84), SITE(69877), t105496, uint32_t(5)); }); });
}
}
(void)({ const Value t105499 = P16_52209; ({ const Value t105500[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_52212 - 4.0)), Value(13.6)}), listed({Value((w_52212 + 1.2)), Value(8.6)}), listed({Value((w_52212 + 3.0)), Value(3.4)}), listed({Value((w_52212 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof5_52211}; invoke(t105499, NM(280), SITE(69878), t105500, uint32_t(2)); }); });
if ((m3_52207 > 1.6)) {
(void)({ const Value t105501 = P16_52209; ({ const Value t105502[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_52212 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_52212 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_52212 - 1.8)), Value(11.6)})})}), ({ const Value t105503 = K_52203; ({ const Value t105504[] = {({ const Value t105505 = K_52203; ({ const Value t105506[] = {get(get(K_52203, NM(198), SITE(69879)), NM(79), SITE(69880)), G.BLACK4_548, Value(0.4)}; invoke(t105505, NM(269), SITE(69881), t105506, uint32_t(3)); }); }), Value(0.28)}; invoke(t105503, NM(268), SITE(69882), t105504, uint32_t(2)); }); }), Value(0.6)}; invoke(t105501, NM(281), SITE(69883), t105502, uint32_t(3)); }); });
}
(void)({ const Value t105507 = P16_52209; ({ const Value t105508[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t105509 = T5_52205; ({ const Value t105510[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t105509, NM(275), SITE(69884), t105510, uint32_t(1)); }); })}; invoke(t105507, NM(84), SITE(69885), t105508, uint32_t(5)); }); });
if (less(({ const Value t105511[] = {Value(5.0)}; call(r_52206, undefined, t105511, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t105512 = P16_52209; ({ const Value t105513[] = {Value((w_52212 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood4_52210}; invoke(t105512, NM(84), SITE(69886), t105513, uint32_t(5)); }); });
(void)({ const Value t105514 = P16_52209; ({ const Value t105515[] = {listed({listed({Value((w_52212 + 5.0)), Value(2.8)}), listed({Value((w_52212 + 8.5)), Value(5.4)}), listed({Value((w_52212 + 12.0)), Value(2.8)})}), roof5_52211}; invoke(t105514, NM(280), SITE(69887), t105515, uint32_t(2)); }); });
}
}
if (less(({ const Value t105516[] = {Value(6.0)}; call(r_52206, undefined, t105516, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_52218 = 0.0;
for (; (e_52218 < 3.0); (e_52218 = (e_52218 + 1.0))) {
(void)({ const Value t105518 = get(K_52203, NM(167), SITE(69888)); ({ const Value t105519[] = {({ const Value t105520 = P16_52209; ({ const Value t105521[] = {Value(((-7.0) + (e_52218 * 1.5)))}; invoke(t105520, NM(122), SITE(69889), t105521, uint32_t(1)); }); }), ({ const Value t105522 = P16_52209; ({ const Value t105523[] = {Value(1.1)}; invoke(t105522, NM(276), SITE(69890), t105523, uint32_t(1)); }); }), Value((m3_52207 * 1.3)), Value((m3_52207 * 1.1))}; invoke(t105518, NM(46), SITE(69891), t105519, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 12709
Value w7644(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_52301 = c.fn->held_()[0]; const double up6_52294 = num(c.fn->held_()[1]);  Value q2_52303 = c[0]; Value e_52304 = c[1]; 
return ({ const Value t105748[] = {element(n3_52301, e_52304), q2_52303, Value(up6_52294)}; call(G.mix3_257, undefined, t105748, uint32_t(3)); });
}
// function 14337
Value w7836(const Call& c) { (void)c;     Value y_53217 = c[0]; 
return listed({listed({Value((-5.4)), y_53217}), listed({Value(5.4), y_53217})});
}
// alpvillage 14838
Value w7875(const Call& c) { (void)c;     Value K_53395 = c[0]; Value i_53396 = c[1]; Value T5_53397 = c[2]; 
const Value t108532 = T5_53397; needObject(t108532); Value m3_53398 = get(t108532, NM(270), SITE(71778)); Value r_53399 = get(t108532, NM(165), SITE(71779)); Value g_53400 = ({ const Value t108533 = K_53395; ({ const Value t108534[] = {Value(0.55), m3_53398}; invoke(t108533, NM(34), SITE(71780), t108534, uint32_t(2)); }); }); double mm_53401 = (num(m3_53398) * num(g_53400)); double n3_53402 = (8.0 + double(i32((num(({ const Value t108535[] = {Value(1.0)}; call(r_53399, undefined, t108535, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_53404 = Value(array());
{ double j_53406 = 0.0;
for (; (j_53406 < n3_53402); (j_53406 = (j_53406 + 1.0))) {
{
double a2_53407 = ({ double t108538 = ((j_53406 - (n3_53402 / 2.0)) * 12.5); (t108538 + (num(({ const Value t108537[] = {Value(2.0), Value(j_53406)}; call(r_53399, undefined, t108537, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_53407 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t108539 = l_53404; ({ const Value t108540[] = {listed({Value(a2_53407), Value(((num(({ const Value t108541[] = {Value(3.0), Value(j_53406)}; call(r_53399, undefined, t108541, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_53406)})}; invoke(t108539, NM(2), SITE(71781), t108540, uint32_t(1)); }); });
}
} }
(void)({ const Value t108542 = l_53404; ({ const Value t108543[] = {Value(function(w7877, "", 2, {}, 2))}; invoke(t108542, NM(68), SITE(71782), t108543, uint32_t(1)); }); });
(void)({ double t108544 = (num(get(T5_53397, NM(122), SITE(71783))) - (4.0 * mm_53401)); double t108545 = (f7876(0.0, T5_53397) - (3.0 * mm_53401)); f257(K_53395, Value(t108544), Value(t108545), Value((mm_53401 * 1.12)), made(SHAPE(1307), {get(i_53396, NM(144), SITE(71784)), get(T5_53397, NM(275), SITE(71785)), get(T5_53397, NM(49), SITE(71786))})); });
for (Walk t108546(l_53404); t108546.next();) { const Value t108547 = listOf(t108546.now()); Value a2_53410 = element(t108547, 0.0); Value up6_53411 = element(t108547, 1.0); Value j_53412 = element(t108547, 2.0);
(void)({ Value t108553 = ({ Value t108548 = get(T5_53397, NM(122), SITE(71787)); add(t108548, Value((num(a2_53410) * mm_53401))); }); double t108554 = (({ Value t108549 = get(T5_53397, NM(8), SITE(71788)); (num(t108549) - (num(up6_53411) * mm_53401)); }) + 1.5); double t108555 = (mm_53401 * (0.92 + (0.16 * num(({ const Value t108550[] = {Value(5.0), j_53412}; call(r_53399, undefined, t108550, uint32_t(2)); }))))); f251(K_53395, t108553, Value(t108554), Value(t108555), made(SHAPE(1308), {Value((8.0 + (6.0 * num(({ const Value t108551[] = {Value(4.0), j_53412}; call(r_53399, undefined, t108551, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t108552[] = {Value(6.0), j_53412}; call(r_53399, undefined, t108552, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_53396, NM(144), SITE(71789))) * 7.0)), j_53412), get(T5_53397, NM(275), SITE(71790)), get(T5_53397, NM(49), SITE(71791))})); });
}
return undefined;
}
// q2 14881
Value f7882(Value l_53438, Value f3_53439, Value c2_53431, Value X_53433, Value m3_53432, Value y_53434) { 
(void)({ const Value t108651 = c2_53431; invoke(t108651, NM(186), SITE(71880), nullptr, uint32_t(0)); });
(void)({ const Value t108652 = l_53438; ({ const Value t108653[] = {Value(function(w7883, "", 2, {c2_53431, X_53433, m3_53432, y_53434}, 2))}; invoke(t108652, NM(21), SITE(71881), t108653, uint32_t(1)); }); });
(void)({ const Value t108654 = c2_53431; invoke(t108654, NM(191), SITE(71882), nullptr, uint32_t(0)); });
(void)({ const Value t108655 = f3_53439; set(c2_53431, NM(27), t108655, SITE(71883)); t108655; });
(void)({ const Value t108656 = c2_53431; invoke(t108656, NM(188), SITE(71884), nullptr, uint32_t(0)); });
(void)({ const Value t108657 = c2_53431; invoke(t108657, NM(190), SITE(71885), nullptr, uint32_t(0)); });
return undefined;
}
// function 15051
Value w7902(const Call& c) { Globals& G = *now_; (void)c;   const Value green4_53534 = c.fn->held_()[0]; const Value lo_53563 = c.fn->held_()[1]; const Value hi_53564 = c.fn->held_()[2]; const Value i_53522 = c.fn->held_()[3]; const Value k_53565 = c.fn->held_()[4]; const Value K_53521 = c.fn->held_()[5]; const Value P16_53524 = c.fn->held_()[6]; const double h4_53525 = num(c.fn->held_()[7]); const double peak3_53527 = num(c.fn->held_()[8]); const double W9_53526 = num(c.fn->held_()[9]);  Value a3_53566 = c[0]; 
return Value(({ double t109012 = f7893(a3_53566, K_53521, i_53522, P16_53524); (t109012 + ({ double t109011 = ({ double t109007 = f7899(a3_53566, h4_53525, i_53522, K_53521, P16_53524, peak3_53527, W9_53526); (t109007 - f7893(a3_53566, K_53521, i_53522, P16_53524)); }); (t109011 * num(({ const Value t109008[] = {add(lo_53563, Value(({ double t109010 = (num(hi_53564) - num(lo_53563)); (t109010 * (0.5 + (0.9 * num(({ const Value t109009[] = {get(i_53522, NM(144), SITE(72124)), k_53565, Value((num(a3_53566) / 60.0))}; call(G.noise_261, undefined, t109009, uint32_t(3)); }))))); })))}; call(G.clamp4_256, undefined, t109008, uint32_t(1)); }))); })); }));
}
// elevated 17167
Value w8024(const Call& c) { Globals& G = *now_; (void)c;     Value K_54528 = c[0]; Value i_54529 = c[1]; Value T5_54530 = c[2]; 
Value P16_54531 = f140(K_54528, T5_54530, made(SHAPE(1297), {Value(1.0)})); Value g_54532 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W9_54533 = 190.0; Value l_54534 = Value(array()); Value z_54535 = get(i_54529, NM(146), SITE(74227));
{ double a2_54537 = (-W9_54533);
for (; (a2_54537 <= W9_54533); (void)(a2_54537 = (a2_54537 + 16.0))) {
(void)({ const Value t112035 = l_54534; ({ const Value t112036[] = {listed({listed({Value(a2_54537), Value((truthy(get(get(K_54528, NM(159), SITE(74228)), NM(1382), SITE(74229))) ? (-50.0) : 0.0))}), listed({Value(a2_54537), Value(5.2)})}), listed({listed({Value((a2_54537 - 2.4)), Value(5.2)}), listed({Value(a2_54537), Value(3.4)}), listed({Value((a2_54537 + 2.4)), Value(5.2)})})}; invoke(t112035, NM(2), SITE(74230), t112036, uint32_t(2)); }); });
} }
(void)({ const Value t112037 = P16_54531; ({ const Value t112038[] = {l_54534, g_54532, Value(Jmax(1.4, (0.5 * num(get(T5_54530, NM(270), SITE(74231))))))}; invoke(t112037, NM(281), SITE(74232), t112038, uint32_t(3)); }); });
Value x_54536 = ({ const Value t112039[] = {K_54528, Value(1500.0), Value(11.0), ({ const Value t112040 = T5_54530; ({ const Value t112041[] = {Value(1.0)}; invoke(t112040, NM(165), SITE(74233), t112041, uint32_t(1)); }); }), Value((less(({ const Value t112042 = T5_54530; ({ const Value t112043[] = {Value(2.0)}; invoke(t112042, NM(165), SITE(74234), t112043, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_485, undefined, t112039, uint32_t(5)); });
{ double e_54538 = 0.0;
for (; (e_54538 < 6.0); (e_54538 = (e_54538 + 1.0))) {
{
Value a2_54539 = add(x_54536, Value(((e_54538 - 3.0) * 13.2)));
if ((std::fabs(num(a2_54539)) > (W9_54533 + 60.0))) {
continue;
}
(void)({ const Value t112045 = P16_54531; ({ const Value t112046[] = {a2_54539, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t112045, NM(84), SITE(74235), t112046, uint32_t(5)); }); });
(void)({ const Value t112047 = P16_54531; ({ const Value t112048[] = {add(a2_54539, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(455), {Value(1.0)})}; invoke(t112047, NM(289), SITE(74236), t112048, uint32_t(10)); }); });
(void)({ const Value t112049 = P16_54531; ({ const Value t112050[] = {a2_54539, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t112049, NM(84), SITE(74237), t112050, uint32_t(6)); }); });
(void)({ const Value t112051 = P16_54531; ({ const Value t112052[] = {add(a2_54539, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t112051, NM(283), SITE(74238), t112052, uint32_t(6)); }); });
}
} }
(void)({ const Value t112053 = P16_54531; ({ const Value t112054[] = {Value((-W9_54533)), Value(5.2), Value((W9_54533 * 2.0)), Value(1.7), g_54532}; invoke(t112053, NM(84), SITE(74239), t112054, uint32_t(5)); }); });
(void)({ const Value t112055 = P16_54531; ({ const Value t112056[] = {listed({listed({Value((-W9_54533)), Value(5.2)}), listed({Value(W9_54533), Value(5.2)})}), listed({listed({Value((-W9_54533)), Value(6.9)}), listed({Value(W9_54533), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t112055, NM(291), SITE(74240), t112056, uint32_t(5)); }); });
(void)({ z_54535; undefined; });
return undefined;
}
// function 19175
Value w8184(const Call& c) { (void)c;   const Value K_55412 = c.fn->held_()[0]; const Value q2_55413 = c.fn->held_()[1];  Value X2_55419 = c[0]; 
return ({ const Value t114244 = get(K_55412, NM(79), SITE(75599)); ({ const Value t114245[] = {X2_55419, get(q2_55413, NM(146), SITE(75600))}; invoke(t114244, NM(54), SITE(75601), t114245, uint32_t(2)); }); });
}
// hopharvest 19441
Value w8209(const Call& c) { Globals& G = *now_; (void)c;     Value K_55583 = c[0]; Value q2_55584 = c[1]; Value T5_55585 = c[2]; 
Value doy_55586 = ({ const Value t114662[] = {K_55583}; call(G.doyOf_487, undefined, t114662, uint32_t(1)); }); Value P16_55587 = f140(K_55583, T5_55585, undefined); bool on13_55588 = (less(doy_55586, Value(236.0), 1) && less(doy_55586, Value(264.0), 0));
if ((on13_55588 && less(get(get(K_55583, NM(198), SITE(75854)), NM(383), SITE(75855)), Value((-2.0)), 1))) {
{
(void)({ const Value t114663 = K_55583; ({ const Value t114664[] = {made(SHAPE(1321), {TX(1898), get(q2_55584, NM(78), SITE(75856)), Value(1.0), Value(0.0), Value(4.2), TX(6752), Value(0.0), Value(1.0)}), get(q2_55584, NM(146), SITE(75857)), get(T5_55585, NM(1476), SITE(75858))}; invoke(t114663, NM(1515), SITE(75859), t114664, uint32_t(3)); }); });
(void)({ const Value t114665 = P16_55587; ({ const Value t114666[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t114665, NM(84), SITE(75860), t114666, uint32_t(5)); }); });
for (Walk t114667(listed({Value((-7.6)), Value((-4.0))})); t114667.next();) { Value a2_55589 = t114667.now();
(void)({ const Value t114668 = P16_55587; ({ const Value t114669[] = {a2_55589, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t114668, NM(267), SITE(75861), t114669, uint32_t(4)); }); });
}
(void)({ const Value t114670 = P16_55587; ({ const Value t114671[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t114670, NM(280), SITE(75862), t114671, uint32_t(2)); }); });
(void)({ const Value t114672[] = {K_55583, q2_55584, Value((-9.6)), made(SHAPE(1350), {TX(968), Value(1.0), Value(2.0), TX(6737)})}; call(G.one2_802, undefined, t114672, uint32_t(4)); });
(void)({ const Value t114673[] = {K_55583, q2_55584, Value(3.4), made(SHAPE(4), {TX(1308), Value((-1.0))}), Value(1.0)}; call(G.one2_802, undefined, t114673, uint32_t(5)); });
}
} else {
{
(void)({ const Value t114674 = P16_55587; ({ const Value t114675[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t114674, NM(84), SITE(75863), t114675, uint32_t(5)); }); });
{ double e_55590 = 0.0;
for (; (e_55590 < 3.0); (e_55590 = (e_55590 + 1.0))) {
(void)({ const Value t114677 = P16_55587; ({ const Value t114678[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_55590 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_55590 * 0.3)))})})}), get(P16_55587, NM(274), SITE(75864)), Value(0.7)}; invoke(t114677, NM(281), SITE(75865), t114678, uint32_t(3)); }); });
} }
(void)({ const Value t114679 = P16_55587; ({ const Value t114680[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t114679, NM(281), SITE(75866), t114680, uint32_t(3)); }); });
}
}
return undefined;
}
// tree 28239
Value w8501(const Call& c) { (void)c;     Value c2_56733 = c[0]; Value a2_56734 = c[1]; Value b_56735 = c[2]; Value y_56736 = c[3]; 
double A3_56737 = (num(a2_56734) - 0.5); Value B13_56738 = add(b_56735, Value(0.45)); double n3_56739 = 7.0; double w_56740 = (num(B13_56738) - A3_56737);
(void)({ const Value t117084 = c2_56733; ({ const Value t117085[] = {B13_56738, add(y_56736, Value(0.1))}; invoke(t117084, NM(193), SITE(77118), t117085, uint32_t(2)); }); });
(void)({ const Value t117086 = c2_56733; ({ const Value t117087[] = {B13_56738, add(y_56736, Value(0.24))}; invoke(t117086, NM(192), SITE(77119), t117087, uint32_t(2)); }); });
{ double i_56741 = 0.0;
for (; (i_56741 < n3_56739); (i_56741 = (i_56741 + 1.0))) {
{
double x_56742 = ({ double t117089 = (num(B13_56738) - 0.12); (t117089 - ((i_56741 * w_56740) / n3_56739)); }); double t_56743 = (0.3 * (1.0 - (i_56741 / n3_56739)));
(void)({ const Value t117090 = c2_56733; ({ const Value t117091[] = {Value(x_56742), add(add(y_56736, Value(0.22)), Value(t_56743))}; invoke(t117090, NM(192), SITE(77120), t117091, uint32_t(2)); }); });
(void)({ const Value t117092 = c2_56733; ({ const Value t117093[] = {Value((x_56742 - ((w_56740 / n3_56739) * 0.5))), add(add(y_56736, Value(0.2)), Value((t_56743 * 0.62)))}; invoke(t117092, NM(192), SITE(77121), t117093, uint32_t(2)); }); });
}
} }
(void)({ const Value t117094 = c2_56733; ({ const Value t117095[] = {Value((A3_56737 - 0.1)), add(y_56736, Value(0.16))}; invoke(t117094, NM(192), SITE(77122), t117095, uint32_t(2)); }); });
(void)({ const Value t117096 = c2_56733; ({ const Value t117097[] = {Value((num(B13_56738) - 0.1)), add(y_56736, Value(0.04))}; invoke(t117096, NM(192), SITE(77123), t117097, uint32_t(2)); }); });
(void)({ const Value t117098 = c2_56733; invoke(t117098, NM(191), SITE(77124), nullptr, uint32_t(0)); });
return Value(true);
}
// side 28831
Value w8518(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56777 = c[0]; 
Value T5_56778 = get(self, NM(566), SITE(77171));
if (({ Value t117166 = get(o_56777, NM(146), SITE(77172)); !equal(t117166, ({ 0.0; undefined; })); })) {
return ({ double t117167 = (num(get(o_56777, NM(146), SITE(77173))) - 30.0); add(Value(t117167), get(T5_56778, NM(277), SITE(77174))); });
}
return Value(({ Value t117173 = ({ double t117170 = (num(({ const Value t117168 = get(T5_56778, NM(4), SITE(77175)); ({ const Value t117169[] = {get(o_56777, NM(78), SITE(77176)), get(o_56777, NM(54), SITE(77177)), get(o_56777, NM(152), SITE(77178))}; invoke(t117168, NM(146), SITE(77179), t117169, uint32_t(3)); }); })) - 30.0); add(Value(t117170), get(T5_56778, NM(277), SITE(77180))); }); (num(t117173) - (less(get(T5_56778, NM(585), SITE(77184)), Value(0.0), 1) ? (3.7 * num(({ const Value t117171 = T5_56778; ({ const Value t117172[] = {get(T5_56778, NM(585), SITE(77181))}; invoke(t117171, NM(516), SITE(77182), t117172, uint32_t(1)); }); }))) : (2.4 * num(get(T5_56778, NM(585), SITE(77183)))))); }));
}
// aisle 30089
Value w8630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57292 = c[0]; Value v_57293 = c[1]; Value N8_57294 = c[2]; 
Value T5_57295 = get(self, NM(566), SITE(78703));
if (truthy(get(T5_57295, NM(2820), SITE(78704)))) {
return null;
}
bool need3_57296 = false;
double reach8_57297 = ((num(v_57293) * 5.5) + 30.0);
for (Walk t118596(get(T5_57295, NM(210), SITE(78705))); t118596.next();) { Value o_57298 = t118596.now();
{
if (truthy(({ const Value t118597 = get(o_57298, NM(557), SITE(78706)); truthy(t118597) ? t118597 : Value(less(get(o_57298, NM(152), SITE(78707)), Value(0.0), 0)); }))) {
continue;
}
double d_57299 = (num(get(o_57298, NM(78), SITE(78708))) - num(s2_57292));
if (((d_57299 < (((-num(({ Value t118598 = get(o_57298, NM(59), SITE(78709)); add(t118598, get(T5_57295, NM(59), SITE(78710))); }))) / 2.0) - 1.0)) || (d_57299 > reach8_57297))) {
continue;
}
double slow5_57300 = (num(v_57293) - num(get(o_57298, NM(194), SITE(78711))));
if (((slow5_57300 < 2.5) || !truthy(({ const Value t118606 = ({ const Value t118602 = ({ const bool t118599 = less(get(o_57298, NM(194), SITE(78712)), Value(2.5), 0); t118599 ? Value(t118599) : get(o_57298, NM(1487), SITE(78713)); }); truthy(t118602) ? t118602 : ({ const bool t118601 = ({ Value t118600 = get(o_57298, NM(2074), SITE(78714)); !equal(t118600, ({ 0.0; undefined; })); }); !t118601 ? Value(t118601) : get(o_57298, NM(20), SITE(78715)); }); }); truthy(t118606) ? t118606 : ({ const bool t118605 = less(get(o_57298, NM(194), SITE(78716)), Value(9.0), 0); !t118605 ? Value(t118605) : ({ const Value t118603 = get(T5_57295, NM(210), SITE(78717)); ({ const Value t118604[] = {Value(function(w8631, "", 1, {o_57298}, 2))}; invoke(t118603, NM(56), SITE(78718), t118604, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_57301 = ((d_57299 - (num(({ Value t118607 = get(o_57298, NM(59), SITE(78719)); add(t118607, get(T5_57295, NM(59), SITE(78720))); })) / 2.0)) / slow5_57300);
if ((t_57301 > 5.5)) {
continue;
}
if (((less(N8_57294, Value(1.0), 1) && !truthy(({ const Value t118608 = get(T5_57295, NM(210), SITE(78721)); ({ const Value t118609[] = {Value(function(w8632, "", 1, {o_57298, v_57293}, 2))}; invoke(t118608, NM(56), SITE(78722), t118609, uint32_t(1)); }); }))) && less(get(o_57298, NM(54), SITE(78723)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t118610 = true; set(o_57298, NM(20), Value(t118610), SITE(78724)); t118610; });
(void)({ const Value t118612 = (truthy(({ const bool t118611 = less(get(o_57298, NM(54), SITE(78726)), Value(0.55), 1); t118611 ? Value(t118611) : get(o_57298, NM(553), SITE(78727)); })) ? add(get(o_57298, NM(553), SITE(78725)), Value(0.3)) : Value((less(N8_57294, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_57298, NM(2074), t118612, SITE(78728)); t118612; });
(void)({ const double t118613 = 1.2; set(o_57298, NM(2804), Value(t118613), SITE(78729)); t118613; });
if ((t_57301 < 3.0)) {
(void)(need3_57296 = true);
}
}
}
if (!need3_57296) {
return null;
}
({ const Value t118614 = get(self, NM(1890), SITE(78730)); const Value t118616 = get(t118614, NM(1100), SITE(78731)); const double t118617 = (num(t118616) + 1.0); set(t118614, NM(1100), Value(t118617), SITE(78732)); t118617; });
for (Walk t118618(get(T5_57295, NM(210), SITE(78733))); t118618.next();) { Value o_57304 = t118618.now();
if (((((less(get(o_57304, NM(152), SITE(78734)), Value(0.0), 0) && !truthy(get(o_57304, NM(557), SITE(78735)))) && ({ Value t118619 = get(o_57304, NM(78), SITE(78736)); less(t118619, Value((num(s2_57292) - 4.0)), 1); })) && ((num(get(o_57304, NM(78), SITE(78737))) - num(s2_57292)) < reach8_57297)) && equal(N8_57294, Value(1.0)))) {
{
(void)({ const double t118621 = Jmin(num(({ const Value t118620 = get(o_57304, NM(2074), SITE(78738)); !t118620.none() ? t118620 : Value(9.0); })), (-0.35)); set(o_57304, NM(2074), Value(t118621), SITE(78739)); t118621; });
(void)({ const double t118622 = 0.8; set(o_57304, NM(2804), Value(t118622), SITE(78740)); t118622; });
}
}
}
return Value((less(N8_57294, Value(1.0), 1) ? 0.5 : 0.47));
}
// pay 30186
Value w8640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead3_57329 = c[0]; 
double i_57330 = (truthy(ahead3_57329) ? 0.0 : 1.0);
if (less(element(get(self, NM(2822), SITE(78824)), i_57330), Value(1.0), 0)) {
return Value(false);
}
({ const Value t118690 = get(self, NM(2822), SITE(78825)); const Value t118691 = Value(i_57330); const Value t118692 = element(t118690, t118691); const double t118693 = (num(t118692) - 1.0); put(t118690, t118691, Value(t118693)); t118693; });
return Value(true);
}
// where 30345
Value w8650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57367 = c[0]; Value b_57368 = c[1]; Value n3_57369 = c[2]; Value t_57370 = c[3]; Value rear2_57371 = c[4]; 
Value T5_57372 = get(self, NM(566), SITE(78940)); double cab3_57373 = (-(num(({ const Value t118806 = get(T5_57372, NM(4), SITE(78941)); ({ const Value t118807[] = {get(o_57367, NM(78), SITE(78942)), get(o_57367, NM(54), SITE(78943)), get(o_57367, NM(152), SITE(78944))}; invoke(t118806, NM(146), SITE(78945), t118807, uint32_t(3)); }); })) - 30.0)); double to2_57374 = (({ Value t118810 = get(o_57367, NM(80), SITE(78951)); equal(t118810, ({ 0.0; undefined; })); }) ? cab3_57373 : (-(num(({ const Value t118808 = get(T5_57372, NM(4), SITE(78946)); ({ const Value t118809[] = {get(o_57367, NM(78), SITE(78947)), get(o_57367, NM(80), SITE(78948)), get(o_57367, NM(152), SITE(78949))}; invoke(t118808, NM(146), SITE(78950), t118809, uint32_t(3)); }); })) - 30.0))); double rate_57375 = ({ double t118816 = G.LANE3_1147; (t118816 * ((({ Value t118814 = get(o_57367, NM(2074), SITE(78956)); !equal(t118814, ({ 0.0; undefined; })); }) || ({ Value t118815 = get(o_57367, NM(2806), SITE(78957)); !equal(t118815, ({ 0.0; undefined; })); })) ? Jmax(0.3, num(({ const Value t118811 = get(get(T5_57372, NM(685), SITE(78952)), NM(769), SITE(78953)); ({ const Value t118812[] = {o_57367}; invoke(t118811, NM(1629), SITE(78954), t118812, uint32_t(1)); }); }))) : Jmax(0.2, std::fabs(num(({ const Value t118813 = get(o_57367, NM(561), SITE(78955)); truthy(t118813) ? t118813 : Value(0.0); })))))); }); double way3_57376 = (truthy(n3_57369) ? (num(get(b_57368, NM(209), SITE(78958))) * 1.5) : (num(get(b_57368, NM(209), SITE(78959))) * 0.8)); double off3_57377 = ({ double t118819 = (num(get(b_57368, NM(8), SITE(78960))) - cab3_57373); (t118819 - (truthy(rear2_57371) ? ({ double t118818 = ({ double t118817 = std::tan(num(get(b_57368, NM(134), SITE(78961)))); (t118817 * num(get(b_57368, NM(209), SITE(78962)))); }); (t118818 * num(get(o_57367, NM(152), SITE(78963)))); }) : 0.0)); });
return ({ Value t118821 = add(Value(cab3_57373), ({ const Value t118820[] = {Value((to2_57374 - cab3_57373)), Value(((-rate_57375) * num(t_57370))), Value((rate_57375 * num(t_57370)))}; call(G.clamp4_256, undefined, t118820, uint32_t(3)); })); add(t118821, Value((off3_57377 * std::exp((((-num(get(o_57367, NM(194), SITE(78964)))) * num(t_57370)) / Jmax(1.0, way3_57376)))))); });
}
// comes 31485
Value w8751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58013 = c[0]; Value c2_58014 = c[1]; 
Value T5_58015 = get(self, NM(566), SITE(80615)); double gap3_58016 = ({ double t120449 = ({ double t120447 = ({ Value t120446 = get(({ const Value t120444 = self; ({ const Value t120445[] = {c2_58014, get(o_58013, NM(152), SITE(80616))}; invoke(t120444, NM(1314), SITE(80617), t120445, uint32_t(2)); }); }), NM(78), SITE(80618)); (num(t120446) - num(get(o_58013, NM(78), SITE(80619)))); }); (t120447 * num(get(o_58013, NM(152), SITE(80620)))); }); (t120449 + (num(({ Value t120448 = get(o_58013, NM(59), SITE(80621)); add(t120448, get(c2_58014, NM(59), SITE(80622))); })) / 2.0)); }); double t_58017 = (gap3_58016 / Jmax(2.0, ({ Value t120450 = get(o_58013, NM(194), SITE(80623)); (num(t120450) - num(get(c2_58014, NM(194), SITE(80624)))); })));
if ((({ double t120454 = ({ double t120452 = ({ Value t120451 = get(c2_58014, NM(78), SITE(80625)); (num(t120451) - num(get(o_58013, NM(78), SITE(80626)))); }); (t120452 * num(get(o_58013, NM(152), SITE(80627)))); }); (t120454 - (num(({ Value t120453 = get(o_58013, NM(59), SITE(80628)); add(t120453, get(c2_58014, NM(59), SITE(80629))); })) / 2.0)); }) < 0.5)) {
return Value(false);
}

for (Walk t120455(get(T5_58015, NM(210), SITE(80630))); t120455.next();) { Value q2_58023 = t120455.now();
if ((((({ Value t120456 = get(q2_58023, NM(152), SITE(80631)); !equal(t120456, get(o_58013, NM(152), SITE(80632))); }) && !truthy(get(q2_58023, NM(557), SITE(80633)))) && !truthy(({ const Value t120457[] = {q2_58023}; call(G.slow_1174, undefined, t120457, uint32_t(1)); }))) && ({ Value t120458 = get(q2_58023, NM(78), SITE(80634)); Value t120459 = get(q2_58023, NM(194), SITE(80635)); f8752(t120458, t120459, get(q2_58023, NM(59), SITE(80636)), o_58013, t_58017); }))) {
return Value(true);
}
}
return Value((((!equal(o_58013, T5_58015) && less(get(o_58013, NM(152), SITE(80637)), Value(0.0), 0)) && !equal(get(T5_58015, NM(2864), SITE(80638)), null)) && ({ Value t120460 = get(T5_58015, NM(78), SITE(80639)); double t120461 = Jmax(0.0, num(get(T5_58015, NM(194), SITE(80640)))); f8752(t120460, Value(t120461), get(T5_58015, NM(59), SITE(80641)), o_58013, t_58017); })));
}
// function 32611
Value w8821(const Call& c) { (void)c;   const Value o_58479 = c.fn->held_()[0]; const Value s2_58481 = c.fn->held_()[1];  Value q3_58498 = c[0]; 
return ({ const Value t122386 = ({ const bool t122385 = ((!equal(q3_58498, o_58479) && less(get(q3_58498, NM(152), SITE(82870)), Value(0.0), 1)) && !truthy(get(q3_58498, NM(557), SITE(82871)))); !t122385 ? Value(t122385) : get(q3_58498, NM(553), SITE(82872)); }); !truthy(t122386) ? t122386 : Value((std::fabs((num(get(q3_58498, NM(78), SITE(82873))) - num(s2_58481))) < 60.0)); });
}
// seedOf 34439
Value w8983(const Call& c) { Globals& G = *now_; (void)c;     Value o_58855 = c[0]; 
return Value((truthy(({ const Value t122996 = ({ const Value t122994 = global(NM(601), SITE(83163)); ({ const Value t122995[] = {Value(num(get(o_58855, NM(50), SITE(83164))))}; invoke(t122994, NM(1261), SITE(83165), t122995, uint32_t(1)); }); }); !truthy(t122996) ? t122996 : Value(!equal(get(o_58855, NM(50), SITE(83166)), null)); })) ? Jmod(num(({ const Value t122985[] = {({ const Value t122986[] = {get(o_58855, NM(50), SITE(83159))}; call(G.abs2_1237, undefined, t122986, uint32_t(1)); })}; call(G.floor_1241, undefined, t122985, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t122987[] = {({ double t122993 = (num(({ const Value t122988 = get(o_58855, NM(87), SITE(83160)); truthy(t122988) ? t122988 : Value(1.0); })) * 7919.0); add(Value(t122993), ({ const Value t122991 = ({ const Value t122989[] = {({ const Value t122990 = get(o_58855, NM(188), SITE(83161)); truthy(t122990) ? t122990 : TX(600); })}; call(G.rgb4_1245, undefined, t122989, uint32_t(1)); }); ({ const Value t122992[] = {Value(function(w8984, "", 2, {}, 2)), Value(0.0)}; invoke(t122991, NM(475), SITE(83162), t122992, uint32_t(2)); }); })); })}; call(G.floor_1241, undefined, t122987, uint32_t(1)); })), 9973.0)));
}
// inner 37610
Value w9077(const Call& c) { Globals& G = *now_; (void)c;     Value d_59258 = c[0]; 
return Value((2.1 - (0.15 * num(({ const Value t123733[] = {({ const Value t123734[] = {d_59258}; call(G.abs4_1359, undefined, t123734, uint32_t(1)); }), get(G.STOP_832, NM(80), SITE(83637)), add(get(G.STOP_832, NM(80), SITE(83638)), Value(30.0))}; call(G.ease_259, undefined, t123733, uint32_t(3)); })))));
}
// guest 38086
static Sleeper g9140(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_59431 = c[0]; Value there2_59432 = c[1]; Value t124272 = c[2]; if (t124272.undef()) t124272 = Value(0.0); Value i_59433 = t124272; 
Value p_59434 = get(self, NM(259), SITE(84112));
Value a2_59435 = undefined;
if (truthy(there2_59432)) {
{
(void)(a2_59435 = ({ const Value t124273 = S37_59431; ({ const Value t124274[] = {({ const Value t124275 = S37_59431; ({ const Value t124276[] = {TX(1025)}; invoke(t124275, NM(700), SITE(84113), t124276, uint32_t(1)); }); }), ({ Value t124277 = get(p_59434, NM(1009), SITE(84114)); add(t124277, Value((truthy(double(i32(num(i_59433)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_1416, NM(392), SITE(84115))}; invoke(t124273, NM(482), SITE(84116), t124274, uint32_t(3)); }); }));
(void)({ const bool t124278 = true; set(a2_59435, NM(463), Value(t124278), SITE(84117)); t124278; });
if (equal(get(a2_59435, NM(58), SITE(84118)), TX(6963))) {
(void)({ Value t124280 = a2_59435; ({ const Value t124279 = ({ 0.0; undefined; }); set(t124280, NM(58), t124279, SITE(84119)); t124279; }); });
}
if (truthy(({ const Value t124287 = ({ const bool t124284 = !looseEqual(get(p_59434, NM(566), SITE(84120)), null); !t124284 ? Value(t124284) : ({ const bool t124283 = equal(i_59433, Value(0.0)); t124283 ? Value(t124283) : ({ const Value t124281 = S37_59431; ({ const Value t124282[] = {Value(0.35)}; invoke(t124281, NM(259), SITE(84121), t124282, uint32_t(1)); }); }); }); }); !truthy(t124287) ? t124287 : ({ const Value t124285 = get(self, NM(1103), SITE(84122)); ({ const Value t124286[] = {null}; invoke(t124285, NM(311), SITE(84123), t124286, uint32_t(1)); }); }); }))) {
{
(void)({ Value t124290 = a2_59435; ({ const Value t124289 = ({ Value t124288 = get(p_59434, NM(566), SITE(84124)); add(t124288, Value((truthy(element(get(self, NM(1103), SITE(84125)), 0.0)) ? 0.62 : (-0.62)))); }); set(t124290, NM(7), t124289, SITE(84126)); t124289; }); });
(void)({ Value t124292 = a2_59435; ({ const Value t124291 = add(get(G.IN_1416, NM(392), SITE(84127)), Value(0.3)); set(t124292, NM(146), t124291, SITE(84128)); t124291; }); });
(void)(co_await Each{({ const Value t124293 = self; ({ const Value t124294[] = {a2_59435, ({ const Value t124295 = S37_59431; ({ const Value t124296[] = {Value(20.0), Value(80.0)}; invoke(t124295, NM(153), SITE(84129), t124296, uint32_t(2)); }); })}; invoke(t124293, NM(598), SITE(84130), t124294, uint32_t(2)); }); })});
}
} else {
{
Value q2_59436 = ({ const Value t124297 = self; ({ const Value t124298[] = {S37_59431}; invoke(t124297, NM(978), SITE(84131), t124298, uint32_t(1)); }); });
(void)({ Value t124300 = a2_59435; ({ const Value t124299 = get(q2_59436, NM(7), SITE(84132)); set(t124300, NM(7), t124299, SITE(84133)); t124299; }); });
(void)({ Value t124302 = a2_59435; ({ const Value t124301 = get(q2_59436, NM(146), SITE(84134)); set(t124302, NM(146), t124301, SITE(84135)); t124301; }); });
(void)(co_await Each{({ const Value t124303 = a2_59435; ({ const Value t124304[] = {({ const Value t124305 = S37_59431; ({ const Value t124306[] = {TX(230), TX(1337), TX(1103)}; invoke(t124305, NM(1066), SITE(84136), t124306, uint32_t(3)); }); }), ({ const Value t124307 = S37_59431; ({ const Value t124308[] = {Value(1.0), Value(5.0)}; invoke(t124307, NM(153), SITE(84137), t124308, uint32_t(2)); }); })}; invoke(t124303, NM(1069), SITE(84138), t124304, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_59435 = ({ const Value t124309 = S37_59431; ({ const Value t124310[] = {TX(1025), ({ const Value t124311 = S37_59431; ({ const Value t124312[] = {TX(13), TX(9)}; invoke(t124311, NM(1066), SITE(84139), t124312, uint32_t(2)); }); }), Value(23.7)}; invoke(t124309, NM(1067), SITE(84140), t124310, uint32_t(3)); }); }));
}
if (!truthy(there2_59432)) {
{
(void)(co_await Each{({ const Value t124313 = a2_59435; ({ const Value t124314[] = {get(p_59434, NM(1009), SITE(84141)), Value(24.2)}; invoke(t124313, NM(1065), SITE(84142), t124314, uint32_t(2)); }); })});
(void)({ const Value t124315 = S37_59431; ({ const Value t124316[] = {TX(1484), Value((-20.0)), a2_59435}; invoke(t124315, NM(1051), SITE(84143), t124316, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t124317 = self; ({ const Value t124318[] = {a2_59435, ({ const Value t124319 = S37_59431; ({ const Value t124320[] = {Value(9.0), Value(38.0)}; invoke(t124319, NM(153), SITE(84144), t124320, uint32_t(2)); }); })}; invoke(t124317, NM(2905), SITE(84145), t124318, uint32_t(2)); }); })});
if (truthy(({ const bool t124323 = !truthy(there2_59432); !t124323 ? Value(t124323) : ({ const Value t124321 = S37_59431; ({ const Value t124322[] = {Value(0.6)}; invoke(t124321, NM(259), SITE(84146), t124322, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t124324 = self; ({ const Value t124325[] = {a2_59435, ({ const Value t124326 = S37_59431; ({ const Value t124327[] = {Value(40.0), Value(150.0)}; invoke(t124326, NM(153), SITE(84147), t124327, uint32_t(2)); }); })}; invoke(t124324, NM(598), SITE(84148), t124325, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t124328 = a2_59435; ({ const Value t124329[] = {get(p_59434, NM(1009), SITE(84149)), Value(24.2)}; invoke(t124328, NM(1065), SITE(84150), t124329, uint32_t(2)); }); })});
(void)({ const Value t124330 = S37_59431; ({ const Value t124331[] = {TX(1484), Value((-22.0)), a2_59435}; invoke(t124330, NM(1051), SITE(84151), t124331, uint32_t(3)); }); });
if (truthy(({ const Value t124332 = S37_59431; ({ const Value t124333[] = {Value(0.25)}; invoke(t124332, NM(259), SITE(84152), t124333, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t124334 = a2_59435; ({ const Value t124335[] = {({ const Value t124336 = S37_59431; ({ const Value t124337[] = {TX(1015), TX(86), TX(1016), TX(1072)}; invoke(t124336, NM(1066), SITE(84153), t124337, uint32_t(4)); }); }), ({ const Value t124338 = S37_59431; ({ const Value t124339[] = {Value(3.0), Value(9.0)}; invoke(t124338, NM(153), SITE(84154), t124339, uint32_t(2)); }); }), made(SHAPE(140), {({ const Value t124340 = S37_59431; ({ const Value t124341[] = {TX(966), TX(86), TX(1017)}; invoke(t124340, NM(1066), SITE(84155), t124341, uint32_t(3)); }); })})}; invoke(t124334, NM(1069), SITE(84156), t124335, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t124342 = a2_59435; ({ const Value t124343[] = {Value(0.0), made(SHAPE(502), {Value(23.7)})}; invoke(t124342, NM(585), SITE(84157), t124343, uint32_t(2)); }); })});
co_return undefined;
}
Value w9140(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9140(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38918
Value w9185(const Call& c) { (void)c;   const Value s2_59722 = c.fn->held_()[0];  Value i_59723 = c[0]; 
return ({ const Value t125185[] = {({ const Value t125186 = s2_59722; ({ const Value t125187[] = {i_59723, add(i_59723, Value(2.0))}; invoke(t125186, NM(237), SITE(84539), t125187, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(84538)), undefined, t125185, uint32_t(2)); });
}
// steps 40035
Value w9262(const Call& c) { (void)c;     Value who3_60040 = c[0]; Value list5_60041 = c[1]; Value t126267 = c[2]; if (t126267.undef()) t126267 = Value(object()); Value o_60042 = t126267; 
return Value(function(w9263, "", 1, {who3_60040, o_60042, list5_60041}, 0));
}
// function 40178
Value w9282(const Call& c) { (void)c;   const Value more8_60099 = c.fn->held_()[0];   
return ({ const Value t126641 = more8_60099; ({ const Value t126642[] = {Value(function(w9283, "", 1, {}, 2))}; invoke(t126641, NM(336), SITE(85824), t126642, uint32_t(1)); }); });
}
// door 41411
Value w9298(const Call& c) { (void)c;     Value S37_60148 = c[0]; 
return ({ const Value t126829 = get(get(S37_60148, NM(1074), SITE(85946)), NM(1008), SITE(85947)); !t126829.none() ? t126829 : get(S37_60148, NM(7), SITE(85948)); });
}
// function 42752
Value w9310(const Call& c) { (void)c;   const Value S37_60164 = c.fn->held_()[0]; const Value eat_60171 = c.fn->held_()[1];  Value a2_60180 = c[0]; 
const Value t126980 = listOf((truthy(({ const Value t126978 = S37_60164; ({ const Value t126979[] = {Value(0.32)}; invoke(t126978, NM(259), SITE(86055), t126979, uint32_t(1)); }); })) ? listed({TX(1359)}) : (truthy(({ const Value t126976 = S37_60164; ({ const Value t126977[] = {Value(0.15)}; invoke(t126976, NM(259), SITE(86054), t126977, uint32_t(1)); }); })) ? listed({TX(1214)}) : ({ const Value t126974 = S37_60164; ({ const Value t126975[] = {eat_60171}; invoke(t126974, NM(1066), SITE(86053), t126975, uint32_t(1)); }); })))); Value p_60181 = element(t126980, 0.0); Value h4_60182 = element(t126980, 1.0); Value c2_60183 = element(t126980, 2.0);
return ({ const Value t126981 = a2_60180; ({ const Value t126982[] = {p_60181, ({ const Value t126983 = S37_60164; ({ const Value t126984[] = {Value(4.0), Value(9.0)}; invoke(t126983, NM(153), SITE(86056), t126984, uint32_t(2)); }); }), made(SHAPE(143), {h4_60182, c2_60183})}; invoke(t126981, NM(1069), SITE(86057), t126982, uint32_t(3)); }); });
}
// group4 43398
Value w9318(const Call& c) { (void)c;     Value S37_60192 = c[0]; Value who3_60193 = c[1]; Value n3_60194 = c[2]; Value t126998 = c[3]; if (t126998.undef()) t126998 = TX(13); Value from3_60195 = t126998; Value t126999 = c[4]; if (t126999.undef()) t126999 = Value(1.0); Value gap3_60196 = t126999; 
return ({ const Value t127000 = global(NM(181), SITE(86081)); ({ const Value t127001[] = {made(SHAPE(12), {n3_60194}), Value(function(w9319, "", 2, {S37_60192, who3_60193, from3_60195, gap3_60196}, 2))}; invoke(t127000, NM(139), SITE(86082), t127001, uint32_t(2)); }); });
}
// bark 43844
Value w9323(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60208 = c[0]; Value d_60209 = c[1]; Value t127021 = c[2]; if (t127021.undef()) t127021 = Value((-16.0)); Value dB_60210 = t127021; 
return ({ const Value t127022 = S37_60208; ({ const Value t127023[] = {(truthy(({ const Value t127026 = G.SMALL2_1514; ({ const Value t127027[] = {get(d_60209, NM(1090), SITE(86097))}; invoke(t127026, NM(58), SITE(86098), t127027, uint32_t(1)); }); })) ? TX(6994) : ({ const Value t127024 = S37_60208; ({ const Value t127025[] = {TX(6995), TX(4460), TX(6996)}; invoke(t127024, NM(1066), SITE(86096), t127025, uint32_t(3)); }); })), dB_60210, d_60209}; invoke(t127022, NM(1051), SITE(86099), t127023, uint32_t(3)); }); });
}
// moonFits 45208
Value w9420(const Call& c) { Globals& G = *now_; (void)c;     Value p_60487 = c[0]; Value N8_60488 = c[1]; 
return (truthy(get(N8_60488, NM(527), SITE(87560))) ? ({ const bool t129091 = !truthy(get(p_60487, NM(1064), SITE(87547))); !t129091 ? Value(t129091) : ({ const Value t129090 = ({ const Value t129079 = get(p_60487, NM(356), SITE(87548)); truthy(t129079) ? t129079 : ({ Value t129076; t129076 = ({ const Value t129077 = get(p_60487, NM(1049), SITE(87549)); if (t129077.none()) goto L129075; ({ const Value t129078[] = {TX(82)}; invoke(t129077, NM(311), SITE(87550), t129078, uint32_t(1)); }); }); L129075: t129076; }); }); truthy(t129090) ? t129090 : ({ const bool t129089 = (!truthy(get(p_60487, NM(1049), SITE(87551))) && !truthy(({ const Value t129080 = G.AWAY_1522; ({ const Value t129081[] = {get(p_60487, NM(50), SITE(87552))}; invoke(t129080, NM(58), SITE(87553), t129081, uint32_t(1)); }); }))); !t129089 ? Value(t129089) : ({ const bool t129088 = !truthy(({ Value t129083; t129083 = ({ const Value t129084 = get(p_60487, NM(1094), SITE(87554)); if (t129084.none()) goto L129082; ({ const Value t129085[] = {TX(82)}; invoke(t129084, NM(311), SITE(87555), t129085, uint32_t(1)); }); }); L129082: t129083; })); t129088 ? Value(t129088) : ({ const Value t129086 = G.AIRY_1521; ({ const Value t129087[] = {get(p_60487, NM(50), SITE(87556))}; invoke(t129086, NM(58), SITE(87557), t129087, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_60487, NM(356), SITE(87558))) && !truthy(get(p_60487, NM(527), SITE(87559))))));
}
// slide 46302
static Sleeper g9470(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_60690 = c[0]; Value x_60691 = c[1]; Value t129693 = c[2]; if (t129693.undef()) t129693 = Value(1.2); Value v_60692 = t129693; Value t129694 = c[3]; if (t129694.undef()) t129694 = Value(false); Value back5_60693 = t129694; 
double d_60694 = (less(x_60691, get(a2_60690, NM(7), SITE(88072)), 1) ? 1.0 : (-1.0));
if (!truthy(back5_60693)) {
(void)({ const double t129695 = d_60694; set(a2_60690, NM(152), Value(t129695), SITE(88073)); t129695; });
}
while ((((num(x_60691) - num(get(a2_60690, NM(7), SITE(88074)))) * d_60694) > 0.01)) {
{
(void)({ const Value t129696 = a2_60690; const Value t129698 = get(t129696, NM(7), SITE(88075)); const Value t129699 = add(t129698, Value((d_60694 * ({ double t129700 = (num(v_60692) * num((co_await Rest{undefined}))); Jmin(t129700, ((num(x_60691) - num(get(a2_60690, NM(7), SITE(88076)))) * d_60694)); })))); set(t129696, NM(7), t129699, SITE(88077)); t129699; });
(void)({ const Value t129701 = get(a2_60690, NM(7), SITE(88078)); set(a2_60690, NM(569), t129701, SITE(88079)); t129701; });
}
}
co_return undefined;
}
Value w9470(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9470(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// frisbee 47424
Value w9664(const Call& c) { Globals& G = *now_; (void)c;     Value K_61597 = c[0]; Value a2_61598 = c[1]; Value x_61599 = c[2]; Value y_61600 = c[3]; Value m3_61601 = c[4]; Value t_61602 = c[5]; 
return ({ const Value t131557 = ({ const Value t131556[] = {K_61597, a2_61598, x_61599, y_61600, m3_61601}; call(G.pen2_1573, undefined, t131556, uint32_t(5)); }); ({ const Value t131558[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t131559[] = {TX(1311)}; call(t_61602, undefined, t131559, uint32_t(1)); })}; invoke(t131557, NM(283), SITE(89517), t131558, uint32_t(5)); }); });
}
// function 48217
Value w9693(const Call& c) { Globals& G = *now_; (void)c;     const Value t132247 = listOf(c[0]); Value w_61764 = element(t132247, 0.0); Value h4_61765 = element(t132247, 1.0); Value p_61766 = element(t132247, 2.0); Value col_61767 = element(t132247, 3.0); Value T5_61768 = element(t132247, 4.0); 
return listed({w_61764, h4_61765, ({ const Value t132248[] = {p_61766}; call(G.P10_1585, undefined, t132248, uint32_t(1)); }), col_61767, T5_61768});
}
// near13 48762
bool f9715(double c2_61896, Value q2_61876) { Globals& G = *now_; 
return (({ double t132517 = std::fabs((num(get(q2_61876, NM(146), SITE(90315))) - c2_61896)); (t132517 < G.CLEAR3_1602); }) || (equal(get(q2_61876, NM(1161), SITE(90316)), TX(1691)) && ({ double t132520 = ({ double t132518 = (num(get(q2_61876, NM(1034), SITE(90317))) - c2_61896); (t132518 * (num(get(q2_61876, NM(146), SITE(90318))) - c2_61896)); }); (t132520 <= ({ double t132519 = G.CLEAR3_1602; (t132519 * std::fabs((num(get(q2_61876, NM(146), SITE(90319))) - c2_61896))); })); })));
}
// function 49266
Value w9835(const Call& c) { (void)c;   const Value o_62039 = c.fn->held_()[0]; const Value u_62046 = c.fn->held_()[1];   
return Value((num(add(o_62039, u_62046)) - 0.2));
}
// function 49603
Value w9904(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_62433 = c.fn->held_()[0]; const Value G17_62434 = c.fn->held_()[1];  Value v_62442 = c[0]; Value i_62443 = c[1]; 
return ({ const Value t133501[] = {Value((({ double t133503 = ({ double t133502 = (num(element(listed({Value(214.0), Value(196.0), Value(160.0)}), i_62443)) * 0.5); (t133502 + (num(element(S37_62433, i_62443)) * 0.2)); }); (t133503 + (num(element(G17_62434, i_62443)) * 0.3)); }) / num(v_62442))), Value(0.6), Value(1.65)}; call(G.clamp4_256, undefined, t133501, uint32_t(3)); });
}
// get 50905
Value w9997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_63149 = c[0]; Value kind3_63150 = c[1]; Value cw_63151 = c[2]; Value ch2_63152 = c[3]; Value seed2_63153 = c[4]; Value p_63154 = c[5]; Value seen2_63155 = c[6]; Value light5_63156 = c[7]; Value order3_63157 = c[8]; 
Value make6_63158 = Value(function(w9998, "make6", 2, {kind3_63150, cw_63151, ch2_63152, seed2_63153, p_63154, self}, 2));
Value q2_63159 = ({ const Value t134508 = ({ const Value t134505 = get(self, NM(472), SITE(91027)); ({ const Value t134506[] = {key7_63149}; invoke(t134505, NM(203), SITE(91028), t134506, uint32_t(1)); }); }); truthy(t134508) ? t134508 : ({ const Value t134507[] = {key7_63149, Value(0.0)}; call(make6_63158, undefined, t134507, uint32_t(2)); }); });
bool other2_63160 = ((((num(get(q2_63159, NM(786), SITE(91029))) / num(cw_63151)) < 0.6) || ((num(get(q2_63159, NM(786), SITE(91030))) / num(cw_63151)) > 2.2)) || !!truthy(({ const Value t134510 = get(q2_63159, NM(259), SITE(91031)); !truthy(t134510) ? t134510 : Value(({ Value t134509 = get(get(q2_63159, NM(259), SITE(91032)), NM(1179), SITE(91033)); !equal(t134509, get(p_63154, NM(1179), SITE(91034))); })); })));
if ((other2_63160 && !truthy(get(q2_63159, NM(834), SITE(91035))))) {
{
(void)({ const Value t134511 = self; ({ const Value t134512[] = {key7_63149, q2_63159}; invoke(t134511, NM(1060), SITE(91036), t134512, uint32_t(2)); }); });
(void)(q2_63159 = ({ const Value t134513[] = {key7_63149, Value(0.0)}; call(make6_63158, undefined, t134513, uint32_t(2)); }));
}
} else {
if (other2_63160) {
{
Value e_63164 = get(q2_63159, NM(531), SITE(91037));
if (truthy(({ const Value t134517 = e_63164; !truthy(t134517) ? t134517 : ({ const bool t134516 = (!equal(get(e_63164, NM(786), SITE(91038)), cw_63151) && (((num(get(e_63164, NM(786), SITE(91039))) / num(cw_63151)) < 0.6) || ((num(get(e_63164, NM(786), SITE(91040))) / num(cw_63151)) > 2.2))); t134516 ? Value(t134516) : ({ const Value t134515 = get(e_63164, NM(259), SITE(91041)); !truthy(t134515) ? t134515 : Value(({ Value t134514 = get(get(e_63164, NM(259), SITE(91042)), NM(1179), SITE(91043)); !equal(t134514, get(p_63154, NM(1179), SITE(91044))); })); }); }); }))) {
{
(void)({ const Value t134518 = self; ({ const Value t134519[] = {get(e_63164, NM(220), SITE(91045)), e_63164}; invoke(t134518, NM(1060), SITE(91046), t134519, uint32_t(2)); }); });
(void)({ const Value t134520 = null; set(q2_63159, NM(531), t134520, SITE(91047)); t134520; });
}
}
Value m3_63165 = ({ const Value t134522 = q2_63159; Value t134521 = get(t134522, NM(531), SITE(91048)); if (!truthy(t134521)) { t134521 = ({ const Value t134523[] = {add(TX(1854), key7_63149), get(q2_63159, NM(2715), SITE(91050))}; call(make6_63158, undefined, t134523, uint32_t(2)); }); set(t134522, NM(531), t134521, SITE(91049)); } t134521; });
if (truthy(({ const Value t134524 = self; ({ const Value t134525[] = {m3_63165, seen2_63155, light5_63156, Value(0.4)}; invoke(t134524, NM(551), SITE(91051), t134525, uint32_t(4)); }); }))) {
{
(void)({ const Value t134526 = get(self, NM(472), SITE(91052)); ({ const Value t134527[] = {get(m3_63165, NM(220), SITE(91053))}; invoke(t134526, NM(533), SITE(91054), t134527, uint32_t(1)); }); });
(void)({ const Value t134528 = key7_63149; set(m3_63165, NM(220), t134528, SITE(91055)); t134528; });
(void)({ const Value t134529 = get(self, NM(472), SITE(91056)); ({ const Value t134530[] = {key7_63149, m3_63165}; invoke(t134529, NM(206), SITE(91057), t134530, uint32_t(2)); }); });
(void)({ const Value t134531 = null; set(q2_63159, NM(531), t134531, SITE(91058)); t134531; });
if (truthy(get(q2_63159, NM(1243), SITE(91059)))) {
{
(void)({ const Value t134532 = self; ({ const Value t134533[] = {get(q2_63159, NM(1243), SITE(91060))}; invoke(t134532, NM(504), SITE(91061), t134533, uint32_t(1)); }); });
(void)({ const Value t134534 = null; set(q2_63159, NM(1243), t134534, SITE(91062)); t134534; });
}
}
(void)({ const Value t134535 = q2_63159; set(m3_63165, NM(1243), t134535, SITE(91063)); t134535; });
(void)(q2_63159 = m3_63165);
}
}
}
} else {
if (truthy(get(q2_63159, NM(531), SITE(91064)))) {
{
(void)({ const Value t134536 = self; ({ const Value t134537[] = {get(get(q2_63159, NM(531), SITE(91065)), NM(220), SITE(91066)), get(q2_63159, NM(531), SITE(91067))}; invoke(t134536, NM(1060), SITE(91068), t134537, uint32_t(2)); }); });
(void)({ const Value t134538 = null; set(q2_63159, NM(531), t134538, SITE(91069)); t134538; });
}
}
}
}
return ({ const Value t134539 = self; ({ const Value t134540[] = {q2_63159, seen2_63155, light5_63156, order3_63157}; invoke(t134539, NM(551), SITE(91070), t134540, uint32_t(4)); }); });
}
// blank 51515
Value w10013(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1608), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD5_1714)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// add10 51638
Value f10024(Value k_63292, double w_63293, Value l_63288) { 
return ({ const Value t134978 = l_63288; ({ const Value t134979[] = {listed({k_63292, Value(w_63293)})}; invoke(t134978, NM(2), SITE(91571), t134979, uint32_t(1)); }); });
}
// garment 52453
Value w10089(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_63621 = c[0]; Value P16_63622 = c[1]; Value k_63623 = c[2]; Value t136163 = c[3]; if (t136163.undef()) t136163 = Value(0.0); Value f3_63624 = t136163; Value t136164 = c[4]; if (t136164.undef()) t136164 = Value(0.0); Value g_63625 = t136164; 
(void)({ const Value t136166 = ({ const Value t136165[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_63623)}; call(P16_63622, undefined, t136165, uint32_t(1)); }); set(c2_63621, NM(27), t136166, SITE(92607)); t136166; });
(void)({ const Value t136167 = c2_63621; invoke(t136167, NM(186), SITE(92608), nullptr, uint32_t(0)); });
if ((equal(k_63623, Value(0.0)) || equal(k_63623, Value(4.0)))) {
{
double W9_63626 = (truthy(k_63623) ? 0.35 : 0.8); double H6_63627 = (truthy(k_63623) ? 0.9 : 1.3);
(void)({ const Value t136168 = c2_63621; ({ const Value t136169[] = {Value((-W9_63626)), Value(0.0)}; invoke(t136168, NM(193), SITE(92609), t136169, uint32_t(2)); }); });
(void)({ const Value t136170 = c2_63621; ({ const Value t136171[] = {Value(0.0), Value((0.06 * num(g_63625))), Value(W9_63626), Value(0.0)}; invoke(t136170, NM(248), SITE(92610), t136171, uint32_t(4)); }); });
(void)({ const Value t136172 = c2_63621; ({ const Value t136173[] = {Value((W9_63626 + (0.25 * num(f3_63624)))), Value(((-H6_63627) * 0.5)), Value((W9_63626 + (0.3 * num(g_63625)))), Value((-H6_63627))}; invoke(t136172, NM(248), SITE(92611), t136173, uint32_t(4)); }); });
(void)({ const Value t136174 = c2_63621; ({ const Value t136175[] = {Value(0.0), Value(((-H6_63627) + (0.2 * num(f3_63624)))), Value(((-W9_63626) + (0.3 * num(g_63625)))), Value(((-H6_63627) + (0.1 * num(f3_63624))))}; invoke(t136174, NM(248), SITE(92612), t136175, uint32_t(4)); }); });
(void)({ const Value t136176 = c2_63621; ({ const Value t136177[] = {Value(((-W9_63626) + (0.25 * num(f3_63624)))), Value(((-H6_63627) * 0.5)), Value((-W9_63626)), Value(0.0)}; invoke(t136176, NM(248), SITE(92613), t136177, uint32_t(4)); }); });
}
} else {
if (equal(k_63623, Value(1.0))) {
{
(void)({ const Value t136178 = c2_63621; ({ const Value t136179[] = {Value((-0.24)), Value(0.0)}; invoke(t136178, NM(193), SITE(92614), t136179, uint32_t(2)); }); });
(void)({ const Value t136180 = c2_63621; ({ const Value t136181[] = {Value(0.24), Value(0.0)}; invoke(t136180, NM(192), SITE(92615), t136181, uint32_t(2)); }); });
(void)({ const Value t136182 = c2_63621; ({ const Value t136183[] = {Value((0.62 + (0.1 * num(g_63625)))), Value(((-0.3) + (0.25 * num(f3_63624))))}; invoke(t136182, NM(192), SITE(92616), t136183, uint32_t(2)); }); });
(void)({ const Value t136184 = c2_63621; ({ const Value t136185[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_63624))))}; invoke(t136184, NM(192), SITE(92617), t136185, uint32_t(2)); }); });
(void)({ const Value t136186 = c2_63621; ({ const Value t136187[] = {Value(0.26), Value((-0.24))}; invoke(t136186, NM(192), SITE(92618), t136187, uint32_t(2)); }); });
(void)({ const Value t136188 = c2_63621; ({ const Value t136189[] = {Value((0.3 + (0.1 * num(f3_63624)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_63624)))), Value((-0.78))}; invoke(t136188, NM(248), SITE(92619), t136189, uint32_t(4)); }); });
(void)({ const Value t136190 = c2_63621; ({ const Value t136191[] = {Value(((-0.24) + (0.2 * num(f3_63624)))), Value((-0.76))}; invoke(t136190, NM(192), SITE(92620), t136191, uint32_t(2)); }); });
(void)({ const Value t136192 = c2_63621; ({ const Value t136193[] = {Value(((-0.28) + (0.1 * num(f3_63624)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t136192, NM(248), SITE(92621), t136193, uint32_t(4)); }); });
(void)({ const Value t136194 = c2_63621; ({ const Value t136195[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_63624))))}; invoke(t136194, NM(192), SITE(92622), t136195, uint32_t(2)); }); });
(void)({ const Value t136196 = c2_63621; ({ const Value t136197[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_63624))))}; invoke(t136196, NM(192), SITE(92623), t136197, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t136198 = c2_63621; ({ const Value t136199[] = {Value((-0.22)), Value(0.0)}; invoke(t136198, NM(193), SITE(92624), t136199, uint32_t(2)); }); });
(void)({ const Value t136200 = c2_63621; ({ const Value t136201[] = {Value(0.22), Value(0.0)}; invoke(t136200, NM(192), SITE(92625), t136201, uint32_t(2)); }); });
(void)({ const Value t136202 = c2_63621; ({ const Value t136203[] = {Value((0.3 + (0.15 * num(f3_63624)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_63624)))), Value((-1.02))}; invoke(t136202, NM(248), SITE(92626), t136203, uint32_t(4)); }); });
(void)({ const Value t136204 = c2_63621; ({ const Value t136205[] = {Value((0.07 + (0.35 * num(f3_63624)))), Value((-1.02))}; invoke(t136204, NM(192), SITE(92627), t136205, uint32_t(2)); }); });
(void)({ const Value t136206 = c2_63621; ({ const Value t136207[] = {Value(0.0), Value((-0.34))}; invoke(t136206, NM(192), SITE(92628), t136207, uint32_t(2)); }); });
(void)({ const Value t136208 = c2_63621; ({ const Value t136209[] = {Value(((-0.09) + (0.35 * num(g_63625)))), Value((-1.0))}; invoke(t136208, NM(192), SITE(92629), t136209, uint32_t(2)); }); });
(void)({ const Value t136210 = c2_63621; ({ const Value t136211[] = {Value(((-0.26) + (0.35 * num(g_63625)))), Value((-0.98))}; invoke(t136210, NM(192), SITE(92630), t136211, uint32_t(2)); }); });
(void)({ const Value t136212 = c2_63621; ({ const Value t136213[] = {Value(((-0.26) + (0.1 * num(g_63625)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t136212, NM(248), SITE(92631), t136213, uint32_t(4)); }); });
}
}
}
(void)({ const Value t136214 = c2_63621; invoke(t136214, NM(191), SITE(92632), nullptr, uint32_t(0)); });
(void)({ const Value t136215 = c2_63621; invoke(t136215, NM(188), SITE(92633), nullptr, uint32_t(0)); });
(void)({ const Value t136216 = c2_63621; invoke(t136216, NM(190), SITE(92634), nullptr, uint32_t(0)); });
return undefined;
}
// puff 53437
Value w10167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64080 = c[0]; Value x_64081 = c[1]; Value y_64082 = c[2]; Value m3_64083 = c[3]; Value d_64084 = c[4]; Value X_64085 = c[5]; Value B13_64086 = c[6]; 
Value p_64087 = ({ const Value t137585 = get(B13_64086, NM(259), SITE(93731)); truthy(t137585) ? t137585 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t137586 = get(self, NM(599), SITE(93732)); ({ const Value t137587[] = {K_64080, add(x_64081, Value(((num(d_64084) * num(({ Value t137588 = element(p_64087, 0.0); add(t137588, Value((less(get(B13_64086, NM(460), SITE(93733)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_64083)))), Value((num(y_64082) - (num(add(element(p_64087, 1.0), Value(0.12))) * num(m3_64083)))), m3_64083, d_64084, Value((num(X_64085) * 3.1)), Value((less(get(B13_64086, NM(460), SITE(93734)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t137586, NM(3008), SITE(93735), t137587, uint32_t(7)); }); });
return undefined;
}
// flood 53684
Value w10188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64306 = c[0]; Value R5_64307 = c[1]; 
const Value t137986 = K_64306; needObject(t137986); Value c2_64308 = get(t137986, NM(167), SITE(94065)); Value css12_64309 = get(t137986, NM(268), SITE(94066)); Value mixc17_64310 = get(t137986, NM(269), SITE(94067)); Value L3_64311 = get(t137986, NM(198), SITE(94068)); Value PX_64312 = get(t137986, NM(328), SITE(94069)); Value PY_64313 = get(t137986, NM(329), SITE(94070)); Value world_64314 = get(t137986, NM(157), SITE(94071)); Value f3_64315 = get(t137986, NM(208), SITE(94072)); Value dz_64316 = get(t137986, NM(319), SITE(94073)); Value WHITE34_64317 = get(t137986, NM(1165), SITE(94074)); Value time_64318 = get(t137986, NM(161), SITE(94075)); Value l_64319 = ({ const Value t137989 = ({ const Value t137987 = get(self, NM(927), SITE(94076)); ({ const Value t137988[] = {Value((num(get(K_64306, NM(155), SITE(94077))) - 90.0)), add(get(K_64306, NM(156), SITE(94078)), Value(90.0))}; invoke(t137987, NM(1896), SITE(94079), t137988, uint32_t(2)); }); }); set(self, NM(1895), t137989, SITE(94080)); t137989; });
if (!truthy(lengthOf(l_64319, SITE(94081)))) {
return undefined;
}
for (Walk t137990(l_64319); t137990.next();) { Value q2_64320 = t137990.now();
{
if ((({ Value t137991 = get(q2_64320, NM(80), SITE(94082)); less(t137991, get(K_64306, NM(155), SITE(94083)), 0); }) || ({ Value t137992 = get(q2_64320, NM(139), SITE(94084)); less(t137992, get(K_64306, NM(156), SITE(94085)), 1); }))) {
continue;
}
Value back5_64321 = add(get(R5_64307, NM(1512), SITE(94086)), Value(9.0)); double low9_64322 = 23.0; Value y02_64323 = ({ const Value t137993[] = {get(q2_64320, NM(13), SITE(94087)), back5_64321}; call(PY_64313, undefined, t137993, uint32_t(2)); }); Value y12_64324 = ({ const Value t137994[] = {get(q2_64320, NM(13), SITE(94088)), Value(low9_64322)}; call(PY_64313, undefined, t137994, uint32_t(2)); }); Value g_64325 = ({ const Value t137995 = c2_64308; ({ const Value t137996[] = {Value(0.0), y02_64323, Value(0.0), y12_64324}; invoke(t137995, NM(300), SITE(94089), t137996, uint32_t(4)); }); }); Value mud_64326 = ({ const Value t137997[] = {({ const Value t137998 = L3_64311; ({ const Value t137999[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t137998, NM(302), SITE(94090), t137999, uint32_t(1)); }); }), get(L3_64311, NM(308), SITE(94091)), Value(0.3)}; call(mixc17_64310, undefined, t137997, uint32_t(3)); });
(void)({ const Value t138000 = g_64325; ({ const Value t138001[] = {Value(0.0), ({ const Value t138002[] = {({ const Value t138003[] = {get(L3_64311, NM(308), SITE(94092)), WHITE34_64317, Value((0.12 * num(get(L3_64311, NM(298), SITE(94093)))))}; call(mixc17_64310, undefined, t138003, uint32_t(3)); }), Value(0.95)}; call(css12_64309, undefined, t138002, uint32_t(2)); })}; invoke(t138000, NM(45), SITE(94094), t138001, uint32_t(2)); }); });
(void)({ const Value t138004 = g_64325; ({ const Value t138005[] = {Value(0.45), ({ const Value t138006[] = {({ const Value t138007[] = {mud_64326, get(L3_64311, NM(308), SITE(94095)), Value(0.45)}; call(mixc17_64310, undefined, t138007, uint32_t(3)); }), Value(0.94)}; call(css12_64309, undefined, t138006, uint32_t(2)); })}; invoke(t138004, NM(45), SITE(94096), t138005, uint32_t(2)); }); });
(void)({ const Value t138008 = g_64325; ({ const Value t138009[] = {Value(0.66), ({ const Value t138010[] = {mud_64326, Value(0.88)}; call(css12_64309, undefined, t138010, uint32_t(2)); })}; invoke(t138008, NM(45), SITE(94097), t138009, uint32_t(2)); }); });
(void)({ const Value t138011 = g_64325; ({ const Value t138012[] = {Value(1.0), ({ const Value t138013[] = {mud_64326, Value(0.0)}; call(css12_64309, undefined, t138013, uint32_t(2)); })}; invoke(t138011, NM(45), SITE(94098), t138012, uint32_t(2)); }); });
Value a2_64327 = get(q2_64320, NM(139), SITE(94099)); Value b_64328 = get(q2_64320, NM(80), SITE(94100)); double e_64329 = 5.0;
(void)({ const Value t138014 = c2_64308; invoke(t138014, NM(186), SITE(94101), nullptr, uint32_t(0)); });
(void)({ const Value t138015 = c2_64308; ({ const Value t138016[] = {({ const Value t138017[] = {a2_64327, Value(32.0)}; call(PX_64312, undefined, t138017, uint32_t(2)); }), ({ const Value t138018[] = {get(q2_64320, NM(13), SITE(94102)), Value(32.0)}; call(PY_64313, undefined, t138018, uint32_t(2)); })}; invoke(t138015, NM(193), SITE(94103), t138016, uint32_t(2)); }); });
(void)({ const Value t138019 = c2_64308; ({ const Value t138020[] = {({ const Value t138021[] = {add(a2_64327, Value(e_64329)), back5_64321}; call(PX_64312, undefined, t138021, uint32_t(2)); }), y02_64323, ({ const Value t138022[] = {add(a2_64327, Value((e_64329 * 3.0))), back5_64321}; call(PX_64312, undefined, t138022, uint32_t(2)); }), y02_64323}; invoke(t138019, NM(248), SITE(94104), t138020, uint32_t(4)); }); });
(void)({ const Value t138023 = c2_64308; ({ const Value t138024[] = {({ const Value t138025[] = {Value((num(b_64328) - (e_64329 * 3.0))), back5_64321}; call(PX_64312, undefined, t138025, uint32_t(2)); }), y02_64323}; invoke(t138023, NM(192), SITE(94105), t138024, uint32_t(2)); }); });
(void)({ const Value t138026 = c2_64308; ({ const Value t138027[] = {({ const Value t138028[] = {Value((num(b_64328) - e_64329)), back5_64321}; call(PX_64312, undefined, t138028, uint32_t(2)); }), y02_64323, ({ const Value t138029[] = {b_64328, Value(32.0)}; call(PX_64312, undefined, t138029, uint32_t(2)); }), ({ const Value t138030[] = {get(q2_64320, NM(13), SITE(94106)), Value(32.0)}; call(PY_64313, undefined, t138030, uint32_t(2)); })}; invoke(t138026, NM(248), SITE(94107), t138027, uint32_t(4)); }); });
(void)({ const Value t138031 = c2_64308; ({ const Value t138032[] = {({ const Value t138033[] = {Value((num(b_64328) - e_64329)), Value(low9_64322)}; call(PX_64312, undefined, t138033, uint32_t(2)); }), y12_64324, ({ const Value t138034[] = {Value((num(b_64328) - (e_64329 * 3.0))), Value(low9_64322)}; call(PX_64312, undefined, t138034, uint32_t(2)); }), y12_64324}; invoke(t138031, NM(248), SITE(94108), t138032, uint32_t(4)); }); });
(void)({ const Value t138035 = c2_64308; ({ const Value t138036[] = {({ const Value t138037[] = {add(a2_64327, Value((e_64329 * 3.0))), Value(low9_64322)}; call(PX_64312, undefined, t138037, uint32_t(2)); }), y12_64324}; invoke(t138035, NM(192), SITE(94109), t138036, uint32_t(2)); }); });
(void)({ const Value t138038 = c2_64308; ({ const Value t138039[] = {({ const Value t138040[] = {add(a2_64327, Value(e_64329)), Value(low9_64322)}; call(PX_64312, undefined, t138040, uint32_t(2)); }), y12_64324, ({ const Value t138041[] = {a2_64327, Value(32.0)}; call(PX_64312, undefined, t138041, uint32_t(2)); }), ({ const Value t138042[] = {get(q2_64320, NM(13), SITE(94110)), Value(32.0)}; call(PY_64313, undefined, t138042, uint32_t(2)); })}; invoke(t138038, NM(248), SITE(94111), t138039, uint32_t(4)); }); });
(void)({ const Value t138043 = g_64325; set(c2_64308, NM(27), t138043, SITE(94112)); t138043; });
(void)({ const Value t138044 = c2_64308; invoke(t138044, NM(188), SITE(94113), nullptr, uint32_t(0)); });
(void)({ const Value t138045 = c2_64308; invoke(t138045, NM(186), SITE(94114), nullptr, uint32_t(0)); });
{ double i_64330 = 0.0;
for (; (i_64330 < 26.0); (i_64330 = (i_64330 + 1.0))) {
{
Value z_64331 = ({ const Value t138047[] = {Value((low9_64322 + 1.0)), Value((num(back5_64321) - 1.0)), ({ const Value t138048[] = {Value(5.0), Value(i_64330)}; call(G.hash_260, undefined, t138048, uint32_t(2)); })}; call(G.mix3_257, undefined, t138047, uint32_t(3)); }); Value X_64332 = ({ Value t138052 = ({ const Value t138049[] = {add(a2_64327, Value(6.0)), Value((num(b_64328) - 6.0)), ({ const Value t138050[] = {Value(6.0), Value(i_64330)}; call(G.hash_260, undefined, t138050, uint32_t(2)); })}; call(G.mix3_257, undefined, t138049, uint32_t(3)); }); add(t138052, Value((std::sin(({ double t138051 = (num(time_64318) * 0.7); (t138051 + i_64330); })) * 0.8))); }); double w_64333 = ({ double t138054 = ((0.5 + (1.4 * num(({ const Value t138053[] = {Value(7.0), Value(i_64330)}; call(G.hash_260, undefined, t138053, uint32_t(2)); })))) * num(f3_64315)); (t138054 / num(add(z_64331, dz_64316))); }); Value x_64334 = ({ const Value t138055[] = {X_64332, z_64331}; call(PX_64312, undefined, t138055, uint32_t(2)); }); Value y_64335 = ({ const Value t138056[] = {get(q2_64320, NM(13), SITE(94115)), z_64331}; call(PY_64313, undefined, t138056, uint32_t(2)); });
(void)({ const Value t138057 = c2_64308; ({ const Value t138058[] = {Value((num(x_64334) - w_64333)), y_64335}; invoke(t138057, NM(193), SITE(94116), t138058, uint32_t(2)); }); });
(void)({ const Value t138059 = c2_64308; ({ const Value t138060[] = {x_64334, Value((num(y_64335) - 0.9)), add(x_64334, Value(w_64333)), y_64335}; invoke(t138059, NM(248), SITE(94117), t138060, uint32_t(4)); }); });
}
} }
(void)({ const Value t138063 = ({ const Value t138061[] = {({ const Value t138062[] = {get(L3_64311, NM(308), SITE(94118)), WHITE34_64317, Value(0.5)}; call(mixc17_64310, undefined, t138062, uint32_t(3)); }), Value(0.4)}; call(css12_64309, undefined, t138061, uint32_t(2)); }); set(c2_64308, NM(185), t138063, SITE(94119)); t138063; });
(void)({ const double t138064 = 0.8; set(c2_64308, NM(189), Value(t138064), SITE(94120)); t138064; });
(void)({ const Value t138065 = c2_64308; invoke(t138065, NM(190), SITE(94121), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 55201
Value w10334(const Call& c) { (void)c;   const Value s2_65258 = c.fn->held_()[0];  Value p2_65260 = c[0]; 
return f1881(p2_65260, s2_65258);
}
// doomed 55443
Value w10381(const Call& c) { Globals& G = *now_; (void)c;     Value place9_65404 = c[0]; 
return Value(!!truthy(({ const Value t140295 = element(G.OUT2_1870, place9_65404); !truthy(t140295) ? t140295 : ({ Value t140294 = G.DOOM_1871; element(t140294, element(element(G.OUT2_1870, place9_65404), 0.0)); }); })));
}
// speck 57268
Value w10453(const Call& c) { Globals& G = *now_; (void)c;     Value c2_65783 = c[0]; 
Value p_65784 = ({ const Value t140924 = G.specks_1961; ({ const Value t140925[] = {c2_65783}; invoke(t140924, NM(203), SITE(96023), t140925, uint32_t(1)); }); });
if (({ Value t140926 = p_65784; equal(t140926, ({ 0.0; undefined; })); })) {
{
const Value t140927 = f1807(Value(128.0), Value(128.0), undefined, undefined); needObject(t140927); Value can5_65785 = get(t140927, NM(834), SITE(96024)); Value g_65786 = get(t140927, NM(271), SITE(96025)); Value d_65787 = ({ Value t140929; t140929 = ({ const Value t140930 = g_65786; const Value t140931 = get(t140930, NM(794), SITE(96026)); if (t140931.none()) goto L140928; ({ const Value t140932[] = {Value(128.0), Value(128.0)}; call(t140931, t140930, t140932, uint32_t(2)); }); }); L140928: t140929; });
if (truthy(d_65787)) {
{
{ double i_65788 = 0.0;
for (; (i_65788 < 16384.0); (i_65788 = (i_65788 + 1.0))) {
{
double v_65789 = ({ double t140937 = (num(({ Value t140934 = G.GRAIN_263; element(t140934, double(i32((i_65788 * 5.0)) & i32(8191.0))); })) * 128.0); (t140937 + (num(({ Value t140936 = G.GRAIN_263; element(t140936, double(i32(({ double t140935 = (i_65788 * 3.0); (t140935 + (double(i32(i_65788) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_65790 = (i_65788 * 4.0);
(void)({ const double t140938 = v_65789; put(get(d_65787, NM(591), SITE(96027)), Value(o_65790), Value(t140938)); t140938; });
(void)({ const double t140939 = v_65789; put(get(d_65787, NM(591), SITE(96028)), Value((o_65790 + 1.0)), Value(t140939)); t140939; });
(void)({ const double t140940 = v_65789; put(get(d_65787, NM(591), SITE(96029)), Value((o_65790 + 2.0)), Value(t140940)); t140940; });
(void)({ const double t140941 = 255.0; put(get(d_65787, NM(591), SITE(96030)), Value((o_65790 + 3.0)), Value(t140941)); t140941; });
}
} }
(void)({ const Value t140942 = g_65786; ({ const Value t140943[] = {d_65787, Value(0.0), Value(0.0)}; invoke(t140942, NM(597), SITE(96031), t140943, uint32_t(3)); }); });
}
}
(void)(p_65784 = ({ const Value t140950 = ({ const Value t140949 = d_65787; !truthy(t140949) ? t140949 : ({ Value t140945; t140945 = ({ const Value t140946 = c2_65783; const Value t140947 = get(t140946, NM(3036), SITE(96032)); if (t140947.none()) goto L140944; ({ const Value t140948[] = {can5_65785, TX(7408)}; call(t140947, t140946, t140948, uint32_t(2)); }); }); L140944: t140945; }); }); truthy(t140950) ? t140950 : null; }));
(void)({ const Value t140951 = G.specks_1961; ({ const Value t140952[] = {c2_65783, p_65784}; invoke(t140951, NM(206), SITE(96033), t140952, uint32_t(2)); }); });
}
}
return p_65784;
}
// at15 63631
Value f10601(double u_66822, Value i_66808, double z1_66815, Value K_66807, Value s0_66814, double dir_66810) { 
double z_66823 = ({ Value t143508 = get(i_66808, NM(146), SITE(97611)); (num(t143508) * Jpow((z1_66815 / num(get(i_66808, NM(146), SITE(97612)))), u_66822)); }); double m3_66824 = ({ Value t143509 = get(K_66807, NM(208), SITE(97613)); (num(t143509) / num(add(Value(z_66823), get(K_66807, NM(319), SITE(97614))))); }); Value a2_66825 = add(s0_66814, Value((dir_66810 * (13.0 + (0.42 * (z_66823 - num(get(i_66808, NM(146), SITE(97615)))))))));
return made(SHAPE(1649), {Value(m3_66824), ({ const Value t143510 = K_66807; ({ const Value t143511[] = {a2_66825, Value(z_66823)}; invoke(t143510, NM(328), SITE(97616), t143511, uint32_t(2)); }); }), ({ const Value t143512 = K_66807; ({ const Value t143513[] = {({ const Value t143514 = get(K_66807, NM(79), SITE(97617)); ({ const Value t143515[] = {a2_66825, Value(z_66823)}; invoke(t143514, NM(54), SITE(97618), t143515, uint32_t(2)); }); }), Value(z_66823)}; invoke(t143512, NM(329), SITE(97619), t143513, uint32_t(2)); }); })});
}
// autumn 64584
Value w10725(const Call& c) { Globals& G = *now_; (void)c;     Value e_67396 = c[0]; 
return ({ const bool t144772 = (less(get(e_67396, NM(364), SITE(98405)), Value(250.0), 1) && less(get(e_67396, NM(364), SITE(98406)), Value(310.0), 0)); !t144772 ? Value(t144772) : ({ const Value t144771[] = {e_67396}; call(G.day2_2133, undefined, t144771, uint32_t(1)); }); });
}
// kerbstones 65217
Value w10789(const Call& c) { Globals& G = *now_; (void)c;     Value K_67661 = c[0]; Value q2_67662 = c[1]; Value T5_67663 = c[2]; 
Value P16_67664 = f140(K_67661, T5_67663, undefined);
{ double e_67665 = 0.0;
for (; (e_67665 < 12.0); (e_67665 = (e_67665 + 1.0))) {
{
const Value t145279 = listOf(({ const Value t145276 = T5_67663; ({ const Value t145277[] = {({ Value t145278 = get(q2_67662, NM(78), SITE(98726)); add(t145278, Value(((e_67665 - 5.5) * 3.2))); })}; invoke(t145276, NM(54), SITE(98727), t145277, uint32_t(1)); }); })); Value x_67666 = element(t145279, 0.0); Value y_67667 = element(t145279, 1.0); Value Q6_67668 = f140(K_67661, ({ Obj* t145280 = object(3); copyInto(t145280, T5_67663); t145280->put(NM(7), x_67666); t145280->put(NM(8), y_67667); Value{t145280}; }), undefined); double h4_67669 = (0.75 + (0.2 * num(({ const Value t145281[] = {get(q2_67662, NM(148), SITE(98728)), Value(e_67665)}; call(G.hash_260, undefined, t145281, uint32_t(2)); }))));
(void)({ const Value t145282 = Q6_67668; ({ const Value t145283[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_67669 * 0.8))}), listed({Value((-0.1)), Value(h4_67669)}), listed({Value(0.12), Value((h4_67669 * 0.98))}), listed({Value(0.22), Value((h4_67669 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t145282, NM(280), SITE(98729), t145283, uint32_t(2)); }); });
if (less(get(K_67661, NM(363), SITE(98730)), Value(0.3), 1)) {
(void)({ const Value t145284 = Q6_67668; ({ const Value t145285[] = {Value((-0.2)), Value((h4_67669 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t145284, NM(84), SITE(98731), t145285, uint32_t(6)); }); });
}
}
} }
(void)({ P16_67664; undefined; });
return undefined;
}
// P24 65764
Value w10836(const Call& c) { (void)c;     Value t_67832 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(402)))), TX(0)) ? t_67832 : ({ const Value t145694[] = {t_67832}; construct(global(NM(402), SITE(98983)), t145694, uint32_t(1)); }));
}
// function 66838
Value w10918(const Call& c) { (void)c;   const Value c2_68304 = c.fn->held_()[0]; const Value P16_68307 = c.fn->held_()[1];  Value p_68313 = c[0]; Value e_68314 = c[1]; 
return ({ const Value t147086 = c2_68304; const Value t147087 = element(t147086, (truthy(e_68314) ? TX(134) : TX(135))); ({ const Value t147088[] = {({ const Value t147089 = P16_68307; ({ const Value t147090[] = {element(p_68313, 0.0)}; invoke(t147089, NM(122), SITE(99775), t147090, uint32_t(1)); }); }), ({ const Value t147091 = P16_68307; ({ const Value t147092[] = {element(p_68313, 1.0)}; invoke(t147091, NM(276), SITE(99776), t147092, uint32_t(1)); }); })}; call(t147087, t147086, t147088, uint32_t(2)); }); });
}
// function 66919
Value w10927(const Call& c) { (void)c;   const Value K_68349 = c.fn->held_()[0]; const Value i_68350 = c.fn->held_()[1];  Value X_68358 = c[0]; 
return ({ const Value t147283 = get(K_68349, NM(79), SITE(99910)); ({ const Value t147284[] = {X_68358, Value((num(get(i_68350, NM(146), SITE(99911))) - 2.0))}; invoke(t147283, NM(54), SITE(99912), t147284, uint32_t(2)); }); });
}
// function 67571
Value w11004(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_68757 = c.fn->held_()[0]; const Value off3_68756 = c.fn->held_()[1]; const Value b_68753 = c.fn->held_()[2]; const double on13_68755 = num(c.fn->held_()[3]);  Value q2_68760 = c[0]; Value i_68761 = c[1]; 
return ({ const Value t148404[] = {({ const Value t148405[] = {q2_68760, element(dry6_68757, i_68761), ({ const Value t148406[] = {off3_68756}; call(G.clamp4_256, undefined, t148406, uint32_t(1)); })}; call(G.mix3_257, undefined, t148405, uint32_t(3)); }), element(b_68753, i_68761), Value(on13_68755)}; call(G.mix3_257, undefined, t148404, uint32_t(3)); });
}
// rockpile 69622
Value w11153(const Call& c) { Globals& G = *now_; (void)c;     Value K_69351 = c[0]; Value i_69352 = c[1]; Value T5_69353 = c[2]; 
Value P16_69354 = ({ const Value t149314[] = {K_69351, T5_69353, made(SHAPE(850), {Value(Jmax(1.0, ((1.5 / num(get(T5_69353, NM(270), SITE(101172)))) * 0.7)))})}; call(G.kit3_2336, undefined, t149314, uint32_t(3)); }); Value s2_69355 = get(i_69352, NM(144), SITE(101173)); Value l_69356 = Value(array());
{ double e_69357 = 0.0;
for (; (e_69357 < 15.0); (e_69357 = (e_69357 + 1.0))) {
{
double u_69358 = ((num(({ const Value t149316[] = {s2_69355, Value(e_69357)}; call(G.hash_260, undefined, t149316, uint32_t(2)); })) * 2.0) - 1.0); double v_69359 = Jpow(num(({ const Value t149317[] = {s2_69355, Value(e_69357), Value(1.0)}; call(G.hash_260, undefined, t149317, uint32_t(3)); })), 1.3); double w_69360 = (4.0 + (6.0 * num(({ const Value t149318[] = {s2_69355, Value(e_69357), Value(2.0)}; call(G.hash_260, undefined, t149318, uint32_t(3)); }))));
(void)({ const Value t149319 = l_69356; ({ const Value t149320[] = {listed({Value(((u_69358 * 20.0) * (1.0 - (0.5 * v_69359)))), Value((((v_69359 * 12.0) * (1.0 - (0.5 * std::fabs(u_69358)))) - 1.4)), Value(w_69360), Value((w_69360 * (0.6 + (0.35 * num(({ const Value t149321[] = {s2_69355, Value(e_69357), Value(3.0)}; call(G.hash_260, undefined, t149321, uint32_t(3)); })))))), Value(e_69357)})}; invoke(t149319, NM(2), SITE(101174), t149320, uint32_t(1)); }); });
}
} }
(void)({ const Value t149322 = l_69356; ({ const Value t149323[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)})}; invoke(t149322, NM(2), SITE(101175), t149323, uint32_t(4)); }); });
(void)({ const Value t149324 = l_69356; ({ const Value t149325[] = {Value(function(w11154, "", 2, {}, 2))}; invoke(t149324, NM(68), SITE(101176), t149325, uint32_t(1)); }); });
(void)({ const Value t149326 = l_69356; ({ const Value t149327[] = {listed({Value(1.0), Value(9.0), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t149326, NM(2), SITE(101177), t149327, uint32_t(1)); }); });
{ double n3_69363 = 0.0;
for (; ({ double t149329 = n3_69363; less(Value(t149329), lengthOf(l_69356, SITE(101178)), 0); }); (n3_69363 = (n3_69363 + 1.0))) {
{
Value q2_69364 = element(l_69356, n3_69363);
double top3_69365 = (-1.4);
{ double k_69366 = 0.0;
for (; ({ double t149331 = k_69366; (t149331 < n3_69363); }); (k_69366 = (k_69366 + 1.0))) {
{
Value o_69367 = element(l_69356, k_69366);
if (({ double t149334 = std::fabs(({ Value t149332 = element(o_69367, 0.0); (num(t149332) - num(element(q2_69364, 0.0))); })); (t149334 < (num(({ Value t149333 = element(o_69367, 2.0); add(t149333, element(q2_69364, 2.0)); })) * 0.2)); })) {
(void)(top3_69365 = ({ double t149336 = top3_69365; Jmax(t149336, num(({ Value t149335 = element(o_69367, 1.0); add(t149335, Value((num(element(o_69367, 3.0)) * 0.72))); }))); }));
}
}
} }
(void)({ const double t149338 = ({ Value t149337 = element(q2_69364, 1.0); Jmin(num(t149337), top3_69365); }); put(q2_69364, Value(1.0), Value(t149338)); t149338; });
}
} }
(void)({ const Value t149339 = l_69356; ({ const Value t149340[] = {Value(function(w11155, "", 2, {}, 2))}; invoke(t149339, NM(68), SITE(101179), t149340, uint32_t(1)); }); });
for (Walk t149341(l_69356); t149341.next();) { const Value t149342 = listOf(t149341.now()); Value a2_69370 = element(t149342, 0.0); Value b_69371 = element(t149342, 1.0); Value w_69372 = element(t149342, 2.0); Value h4_69373 = element(t149342, 3.0); Value e_69374 = element(t149342, 4.0);
(void)({ const Value t149343[] = {K_69351, P16_69354, a2_69370, b_69371, w_69372, h4_69373, add(s2_69355, Value((num(e_69374) * 11.0))), ({ Value t149344 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t149344, Jmod(num(e_69374), 3.0)); })}; call(G.block3_2347, undefined, t149343, uint32_t(8)); });
}
return undefined;
}
// castlepark 69946
Value w11185(const Call& c) { Globals& G = *now_; (void)c;     Value K_69572 = c[0]; Value i_69573 = c[1]; Value T5_69574 = c[2]; 
Value P16_69575 = ({ const Value t149919[] = {K_69572, T5_69574}; call(G.kit3_2336, undefined, t149919, uint32_t(2)); }); Value W9_69576 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t149920 = P16_69575; ({ const Value t149921[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W9_69576}; invoke(t149920, NM(84), SITE(101521), t149921, uint32_t(5)); }); });
(void)({ const Value t149922 = P16_69575; ({ const Value t149923[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_69573, NM(144), SITE(101522))}; invoke(t149922, NM(289), SITE(101523), t149923, uint32_t(9)); }); });
for (Walk t149924(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t149924.next();) { const Value t149925 = listOf(t149924.now()); Value a2_69581 = element(t149925, 0.0); Value w_69582 = element(t149925, 1.0); Value h4_69583 = element(t149925, 2.0); Value q2_69584 = element(t149925, 3.0);
{
(void)({ const Value t149926 = P16_69575; ({ const Value t149927[] = {a2_69581, Value((-20.0)), w_69582, add(h4_69583, Value(20.0)), W9_69576}; invoke(t149926, NM(84), SITE(101524), t149927, uint32_t(5)); }); });
(void)({ const Value t149928 = P16_69575; ({ const Value t149929[] = {add(a2_69581, Value((num(w_69582) * 0.66))), Value(0.0), Value((num(w_69582) * 0.34)), h4_69583, Value(0.14)}; invoke(t149928, NM(286), SITE(101525), t149929, uint32_t(5)); }); });
(void)({ const Value t149930 = P16_69575; ({ const Value t149931[] = {add(a2_69581, Value((num(w_69582) * 0.3))), Value((num(h4_69583) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_69582) * 0.4)), Value(4.0), add(get(i_69573, NM(144), SITE(101526)), a2_69581), made(SHAPE(455), {Value(1.0)})}; invoke(t149930, NM(289), SITE(101527), t149931, uint32_t(10)); }); });
(void)({ const Value t149932 = P16_69575; ({ const Value t149933[] = {Value((num(a2_69581) - 0.7)), Value((num(h4_69583) - 1.4)), add(w_69582, Value(1.4)), Value(1.6), W9_69576}; invoke(t149932, NM(84), SITE(101528), t149933, uint32_t(5)); }); });
(void)({ const Value t149934 = P16_69575; ({ const Value t149935[] = {listed({listed({Value((num(a2_69581) - 1.0)), h4_69583}), listed({add(a2_69581, Value((num(w_69582) / 2.0))), add(h4_69583, Value(17.0))}), listed({add(add(a2_69581, w_69582), Value(1.0)), h4_69583})}), q2_69584}; invoke(t149934, NM(280), SITE(101529), t149935, uint32_t(2)); }); });
(void)({ const Value t149936 = P16_69575; ({ const Value t149937[] = {listed({listed({a2_69581, Value(0.0)}), listed({a2_69581, h4_69583}), listed({add(a2_69581, w_69582), h4_69583}), listed({add(a2_69581, w_69582), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t149936, NM(287), SITE(101530), t149937, uint32_t(3)); }); });
}
}
Value l_69578 = Value(array()); Value s2_69579 = Value(array());
{ double a2_69586 = (-64.0);
for (; (a2_69586 <= 64.0); (void)(a2_69586 = (a2_69586 + 2.0))) {
(void)({ const Value t149939 = l_69578; ({ const Value t149940[] = {listed({Value(a2_69586), Value(f11186(a2_69586))})}; invoke(t149939, NM(2), SITE(101531), t149940, uint32_t(1)); }); });
} }
{ double a2_69587 = (-64.0);
for (; (a2_69587 <= 64.0); (void)(a2_69587 = (a2_69587 + 6.0))) {
(void)({ const Value t149942 = s2_69579; ({ const Value t149943[] = {listed({listed({Value(a2_69587), Value((-10.0))}), listed({Value(a2_69587), Value(f11186(a2_69587))})})}; invoke(t149942, NM(2), SITE(101532), t149943, uint32_t(1)); }); });
} }
(void)({ const Value t149944 = P16_69575; ({ const Value t149945[] = {s2_69579, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t149944, NM(281), SITE(101533), t149945, uint32_t(3)); }); });
(void)({ const Value t149946 = P16_69575; ({ const Value t149947[] = {listed({l_69578}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P16_69575, NM(270), SITE(101534))))))}; invoke(t149946, NM(281), SITE(101535), t149947, uint32_t(3)); }); });
Value X_69580 = ({ const Value t149948[] = {K_69572, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run_485, undefined, t149948, uint32_t(5)); });
{ double e_69588 = 0.0;
for (; (e_69588 < 5.0); (e_69588 = (e_69588 + 1.0))) {
{
double a2_69589 = (num(X_69580) - (e_69588 * 2.6));
if ((std::fabs(a2_69589) < 63.0)) {
(void)({ const Value t149950 = P16_69575; ({ const Value t149951[] = {Value(a2_69589), Value((f11186(a2_69589) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t149950, NM(84), SITE(101536), t149951, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 70244
Value w11210(const Call& c) { (void)c;     Value v_69730 = c[0]; 
return Value((num(v_69730) * 0.72));
}
// thorn 73697
Value w11546(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155113[] = {Value(6.0), G.thorn_2421}; call(G.set6_2411, undefined, t155113, uint32_t(2)); });
}
// some 73966
Value w11586(const Call& c) { (void)c;     Value T5_71773 = c[0]; Value n3_71774 = c[1]; Value a2_71775 = c[2]; Value b_71776 = c[3]; 
return Value(double(i32(num(add(a2_71775, Value(({ Value t155285 = ({ const Value t155283 = T5_71773; ({ const Value t155284[] = {n3_71774}; invoke(t155283, NM(165), SITE(104712), t155284, uint32_t(1)); }); }); (num(t155285) * ((num(b_71776) - num(a2_71775)) + 0.99)); }))))) | i32(0.0)));
}
// function 74381
Value w11667(const Call& c) { (void)c;   const Value K_72128 = c.fn->held_()[0]; const Value q2_72129 = c.fn->held_()[1];   
(void)({ const Value t156100 = K_72128; ({ const Value t156101[] = {add(get(q2_72129, NM(78), SITE(105217)), Value(2.8)), get(q2_72129, NM(146), SITE(105218)), ({ Obj* t156102 = object(4); copyInto(t156102, ({ const Value t156103 = K_72128; ({ const Value t156104[] = {get(q2_72129, NM(148), SITE(105219))}; invoke(t156103, NM(384), SITE(105220), t156104, uint32_t(1)); }); })); t156102->put(NM(151), TX(1214)); t156102->put(NM(722), TX(1278)); t156102->put(NM(152), Value((-1.0))); Value{t156102}; })}; invoke(t156100, NM(164), SITE(105221), t156101, uint32_t(3)); }); });
return undefined;
}
// inside5 74609
Value w11691(const Call& c) { Globals& G = *now_; (void)c;     Value K_72260 = c[0]; Value s2_72261 = c[1]; 
return ({ const Value t156516 = get(K_72260, NM(198), SITE(105479)); ({ const Value t156517[] = {({ const Value t156518[] = {s2_72261, Value(773.0)}; call(G.hash_260, undefined, t156518, uint32_t(2)); }), ({ const Value t156519[] = {s2_72261, Value(774.0)}; call(G.hash_260, undefined, t156519, uint32_t(2)); })}; invoke(t156516, NM(304), SITE(105480), t156517, uint32_t(2)); }); });
}
// X 74725
double f11708(double e_72379, double n3_72371, Value T5_72370) { 
return (((e_72379 - ((n3_72371 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t156789 = T5_72370; ({ const Value t156790[] = {Value((20.0 + e_72379))}; invoke(t156789, NM(165), SITE(105664), t156790, uint32_t(1)); }); }))));
}
// pinnacles 75237
Value w11760(const Call& c) { Globals& G = *now_; (void)c;     Value K_72678 = c[0]; Value i_72679 = c[1]; Value T5_72680 = c[2]; 
if (!truthy(({ const Value t157858[] = {K_72678, i_72679, Value((-200.0)), Value(200.0)}; call(G.wide2_2476, undefined, t157858, uint32_t(4)); }))) {
return undefined;
}
Value P16_72681 = ({ const Value t157859[] = {K_72678, i_72679, T5_72680}; call(G.at6_2475, undefined, t157859, uint32_t(3)); }); Value rock3_72682 = ({ const Value t157860 = T5_72680; ({ const Value t157861[] = {listed({Value(184.0), Value(116.0), Value(84.0)})}; invoke(t157860, NM(275), SITE(106442), t157861, uint32_t(1)); }); }); Value veg_72683 = ({ const Value t157862 = T5_72680; ({ const Value t157863[] = {listed({Value(106.0), Value(123.0), Value(80.0)})}; invoke(t157862, NM(275), SITE(106443), t157863, uint32_t(1)); }); });
{ double e_72684 = 0.0;
for (; (e_72684 < 5.0); (e_72684 = (e_72684 + 1.0))) {
{
double x_72685 = ({ double t157867 = ((e_72684 - 2.0) * 62.0); (t157867 + (20.0 * num(({ const Value t157865 = T5_72680; ({ const Value t157866[] = {Value(e_72684)}; invoke(t157865, NM(165), SITE(106444), t157866, uint32_t(1)); }); })))); }); double h4_72686 = (80.0 + (110.0 * num(({ const Value t157868 = T5_72680; ({ const Value t157869[] = {Value((e_72684 + 5.0))}; invoke(t157868, NM(165), SITE(106445), t157869, uint32_t(1)); }); })))); double w_72687 = (22.0 + (14.0 * num(({ const Value t157870 = T5_72680; ({ const Value t157871[] = {Value((e_72684 + 10.0))}; invoke(t157870, NM(165), SITE(106446), t157871, uint32_t(1)); }); }))));
(void)({ const Value t157872 = P16_72681; ({ const Value t157873[] = {listed({listed({Value((x_72685 - (w_72687 * 1.9))), Value((-8.0))}), listed({Value((x_72685 - w_72687)), Value((h4_72686 * 0.34))}), listed({Value((x_72685 - (w_72687 * 0.8))), Value((h4_72686 * 0.7))}), listed({Value((x_72685 - (w_72687 * 0.46))), Value((h4_72686 * 0.93))}), listed({Value((x_72685 + (w_72687 * 0.1))), Value(h4_72686)}), listed({Value((x_72685 + (w_72687 * 0.56))), Value((h4_72686 * 0.9))}), listed({Value((x_72685 + (w_72687 * 0.8))), Value((h4_72686 * 0.62))}), listed({Value((x_72685 + (w_72687 * 1.1))), Value((h4_72686 * 0.3))}), listed({Value((x_72685 + (w_72687 * 2.0))), Value((-8.0))})}), rock3_72682}; invoke(t157872, NM(280), SITE(106447), t157873, uint32_t(2)); }); });
(void)({ const Value t157874 = P16_72681; ({ const Value t157875[] = {listed({listed({Value((x_72685 + (w_72687 * 0.1))), Value(h4_72686)}), listed({Value((x_72685 + (w_72687 * 0.56))), Value((h4_72686 * 0.9))}), listed({Value((x_72685 + (w_72687 * 0.8))), Value((h4_72686 * 0.62))}), listed({Value((x_72685 + (w_72687 * 1.1))), Value((h4_72686 * 0.3))}), listed({Value((x_72685 + (w_72687 * 0.5))), Value((h4_72686 * 0.3))}), listed({Value((x_72685 + (w_72687 * 0.3))), Value((h4_72686 * 0.66))})}), ({ const Value t157876[] = {K_72678}; call(G.SKIRT_2472, undefined, t157876, uint32_t(1)); }), Value(false)}; invoke(t157874, NM(280), SITE(106448), t157875, uint32_t(3)); }); });
(void)({ const Value t157877 = P16_72681; ({ const Value t157878[] = {({ const Value t157879 = listed({Value(0.45), Value(0.62), Value(0.78)}); ({ const Value t157880[] = {Value(function(w11761, "", 1, {Value(x_72685), Value(w_72687), Value(h4_72686)}, 2))}; invoke(t157879, NM(16), SITE(106449), t157880, uint32_t(1)); }); }), ({ const Value t157881[] = {K_72678}; call(G.SKIRT_2472, undefined, t157881, uint32_t(1)); }), Value(Jmax(0.7, (3.0 * num(get(P16_72681, NM(270), SITE(106450))))))}; invoke(t157877, NM(281), SITE(106451), t157878, uint32_t(3)); }); });
(void)({ const Value t157882 = P16_72681; ({ const Value t157883[] = {listed({listed({Value((x_72685 - (w_72687 * 1.9))), Value((-8.0))}), listed({Value((x_72685 - (w_72687 * 1.1))), Value((h4_72686 * 0.3))}), listed({Value((x_72685 - (w_72687 * 0.3))), Value((h4_72686 * 0.2))}), listed({Value((x_72685 + (w_72687 * 0.4))), Value((h4_72686 * 0.32))}), listed({Value((x_72685 + (w_72687 * 1.1))), Value((h4_72686 * 0.26))}), listed({Value((x_72685 + (w_72687 * 2.0))), Value((-8.0))})}), veg_72683, Value(false)}; invoke(t157882, NM(280), SITE(106452), t157883, uint32_t(3)); }); });
(void)({ const Value t157884 = P16_72681; ({ const Value t157885[] = {listed({listed({Value((x_72685 - (w_72687 * 0.5))), Value((h4_72686 * 0.9))}), listed({Value((x_72685 - (w_72687 * 0.1))), Value((h4_72686 * 1.03))}), listed({Value((x_72685 + (w_72687 * 0.4))), Value((h4_72686 * 0.98))}), listed({Value((x_72685 + (w_72687 * 0.5))), Value((h4_72686 * 0.9))})}), veg_72683, Value(false)}; invoke(t157884, NM(280), SITE(106453), t157885, uint32_t(3)); }); });
}
} }
return undefined;
}
// deadpan 75250
Value w11762(const Call& c) { Globals& G = *now_; (void)c;     Value K_72689 = c[0]; Value i_72690 = c[1]; Value T5_72691 = c[2]; 
if (!truthy(({ const Value t157886[] = {K_72689, i_72690, Value((-46.0)), Value(46.0)}; call(G.wide2_2476, undefined, t157886, uint32_t(4)); }))) {
return undefined;
}
const Value t157887 = K_72689; needObject(t157887); Value c2_72692 = get(t157887, NM(167), SITE(106454));
(void)({ const Value t157888 = c2_72692; invoke(t157888, NM(186), SITE(106455), nullptr, uint32_t(0)); });
(void)({ const Value t157889 = c2_72692; ({ const Value t157890[] = {get(T5_72691, NM(122), SITE(106456)), add(get(T5_72691, NM(8), SITE(106457)), Value(1.0)), Value((46.0 * num(get(T5_72691, NM(270), SITE(106458))))), Value(Jmax(3.0, (1.3 * num(get(T5_72691, NM(270), SITE(106459)))))), Value(0.0), Value(0.0), Value(G.TAU38_2442)}; invoke(t157889, NM(187), SITE(106460), t157890, uint32_t(7)); }); });
(void)({ const Value t157893 = ({ const Value t157891 = T5_72691; ({ const Value t157892[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t157891, NM(275), SITE(106461), t157892, uint32_t(1)); }); }); set(c2_72692, NM(27), t157893, SITE(106462)); t157893; });
(void)({ const Value t157894 = c2_72692; invoke(t157894, NM(188), SITE(106463), nullptr, uint32_t(0)); });
{ Box* e_72693 = box(Value(0.0));
for (bool t157895 = false;; t157895 = true) { if (t157895) { e_72693 = box(e_72693->v); (e_72693->v = Value((num(e_72693->v) + 1.0)));
 } if (!less(e_72693->v, Value(7.0), 0)) break;
{
Value P16_72694 = ({ const Value t157896[] = {K_72689, i_72690, T5_72691, Value(({ double t157899 = ((-38.0) + (num(e_72693->v) * 12.0)); (t157899 + (8.0 * num(({ const Value t157897 = T5_72691; ({ const Value t157898[] = {e_72693->v}; invoke(t157897, NM(165), SITE(106464), t157898, uint32_t(1)); }); })))); }))}; call(G.at6_2475, undefined, t157896, uint32_t(4)); }); double h4_72696 = ({ double t157901 = (3.0 + ({ double t157900 = (4.4 * num(f11763(1.0, i_72690, e_72693))); (t157900 * num(f11763(1.0, i_72690, e_72693))); })); (t157901 + (1.2 * num(f11763(2.0, i_72690, e_72693)))); }); double d_72697 = (less(f11763(3.0, i_72690, e_72693), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_72698 = ({ const Value t157902 = T5_72691; ({ const Value t157903[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t157902, NM(275), SITE(106465), t157903, uint32_t(1)); }); }); double lean5_72699 = ((num(f11763(4.0, i_72690, e_72693)) - 0.5) * 1.5); Value l_72700 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean5_72699 * 0.3) + (0.2 * d_72697))), Value((h4_72696 * 0.4))}), listed({Value(((lean5_72699 * 0.8) - (0.2 * d_72697))), Value((h4_72696 * 0.74))}), listed({Value(lean5_72699), Value(h4_72696)})})});
{ double b_72702 = 0.0; double nb_72703 = (2.0 + double(i32((num(f11763(5.0, i_72690, e_72693)) * 4.0)) | i32(0.0)));
for (; (b_72702 < nb_72703); (b_72702 = (b_72702 + 1.0))) {
{
double o_72704 = (truthy(double(i32(b_72702) & i32(1.0))) ? (-d_72697) : d_72697); double y02_72705 = (h4_72696 * ({ double t157905 = (0.34 + (0.13 * b_72702)); (t157905 + (0.08 * num(f11763((10.0 + b_72702), i_72690, e_72693)))); })); double x02_72706 = (lean5_72699 * Jpow((y02_72705 / h4_72696), 1.3)); double r12_72707 = ({ double t157906 = (0.9 + (1.5 * num(f11763((20.0 + b_72702), i_72690, e_72693)))); (t157906 * (1.0 - (0.1 * b_72702))); }); double up6_72708 = (h4_72696 * (0.1 + (0.24 * num(f11763((30.0 + b_72702), i_72690, e_72693)))));
(void)({ const Value t157907 = l_72700; ({ const Value t157908[] = {listed({listed({Value(x02_72706), Value(y02_72705)}), listed({Value((x02_72706 + ((o_72704 * r12_72707) * 0.55))), Value((y02_72705 + (up6_72708 * 0.35)))}), listed({Value((x02_72706 + (o_72704 * r12_72707))), Value((y02_72705 + up6_72708))})})}; invoke(t157907, NM(2), SITE(106466), t157908, uint32_t(1)); }); });
if (less(f11763((40.0 + b_72702), i_72690, e_72693), Value(0.6), 0)) {
(void)({ const Value t157909 = l_72700; ({ const Value t157910[] = {listed({listed({Value((x02_72706 + ((o_72704 * r12_72707) * 0.55))), Value((y02_72705 + (up6_72708 * 0.35)))}), listed({Value((x02_72706 + ((o_72704 * r12_72707) * 1.35))), Value((y02_72705 + (up6_72708 * 0.45)))})})}; invoke(t157909, NM(2), SITE(106467), t157910, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t157911 = P16_72694; ({ const Value t157912[] = {listed({element(l_72700, 0.0)}), w_72698, Value(Jmax(1.6, ({ double t157913 = (0.2 + (0.16 * num(f11763(6.0, i_72690, e_72693)))); (t157913 * num(get(P16_72694, NM(270), SITE(106468)))); })))}; invoke(t157911, NM(281), SITE(106469), t157912, uint32_t(3)); }); });
(void)({ const Value t157914 = P16_72694; ({ const Value t157915[] = {({ const Value t157916 = l_72700; ({ const Value t157917[] = {Value(1.0)}; invoke(t157916, NM(237), SITE(106470), t157917, uint32_t(1)); }); }), w_72698, Value(Jmax(1.1, (0.15 * num(get(P16_72694, NM(270), SITE(106471))))))}; invoke(t157914, NM(281), SITE(106472), t157915, uint32_t(3)); }); });
if (less(f11763(7.0, i_72690, e_72693), Value(0.3), 0)) {
(void)({ const Value t157918 = P16_72694; ({ const Value t157919[] = {listed({listed({listed({Value((2.2 * d_72697)), Value(0.15)}), listed({Value((4.6 * d_72697)), Value(0.3)}), listed({Value((5.4 * d_72697)), Value(0.9)})})}), w_72698, Value(Jmax(1.2, (0.2 * num(get(P16_72694, NM(270), SITE(106473))))))}; invoke(t157918, NM(281), SITE(106474), t157919, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t157920 = T5_72691; ({ const Value t157921[] = {Value(3.0)}; invoke(t157920, NM(165), SITE(106475), t157921, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t157922[] = {K_72689, ({ const Value t157923[] = {K_72689, get(i_72690, NM(144), SITE(106476)), Value(0.0)}; call(G.day10_2438, undefined, t157923, uint32_t(3)); }), Value(function(w11764, "", 0, {K_72689, i_72690}, 2))}; call(G.show_2440, undefined, t157922, uint32_t(3)); });
}
return undefined;
}
// function 75870
Value w11795(const Call& c) { Globals& G = *now_; (void)c;   const Value w_72873 = c.fn->held_()[0]; const Value g_72872 = c.fn->held_()[1];  Value k_72886 = c[0]; Value j_72887 = c[1]; Value t_72888 = c[2]; 
(void)({ const Value t158513[] = {k_72886, j_72887, t_72888, w_72873}; call(G.bank3_2497, undefined, t158513, uint32_t(4)); });
(void)({ const Value t158514[] = {k_72886, j_72887, t_72888}; call(g_72872, undefined, t158514, uint32_t(3)); });
return undefined;
}
// stilts 77696
Value w11980(const Call& c) { Globals& G = *now_; (void)c;     Value K_73647 = c[0]; Value i_73648 = c[1]; Value T5_73649 = c[2]; 
const Value t160295 = T5_73649; needObject(t160295); Value r_73650 = get(t160295, NM(165), SITE(107850)); Value P16_73651 = ({ const Value t160296[] = {K_73647, get(T5_73649, NM(122), SITE(107851)), add(get(T5_73649, NM(8), SITE(107852)), Value(1.0)), get(T5_73649, NM(270), SITE(107853)), get(T5_73649, NM(49), SITE(107854))}; call(G.pen5_2532, undefined, t160296, uint32_t(5)); }); double n3_73652 = (2.0 + double(i32((num(({ const Value t160297[] = {Value(1.0)}; call(r_73650, undefined, t160297, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t160298 = 0.9; set(get(K_73647, NM(167), SITE(107855)), NM(189), Value(t160298), SITE(107856)); t160298; });
double a2_73653 = ((-n3_73652) * 6.0);
(void)({ const Value t160299[] = {K_73647, P16_73651, Value((a2_73653 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t160300[] = {Value(3.0)}; call(r_73650, undefined, t160300, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_73648, NM(144), SITE(107857)))) & i32(3.0)))), ({ const Value t160301 = T5_73649; ({ const Value t160302[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; invoke(t160301, NM(275), SITE(107858), t160302, uint32_t(1)); }); })}; call(G.plant4_2582, undefined, t160299, uint32_t(6)); });
{ double j_73656 = 0.0;
for (; (j_73656 < n3_73652); (j_73656 = (j_73656 + 1.0))) {
{
double w_73657 = (6.0 + (2.4 * num(({ const Value t160304[] = {Value((10.0 + j_73656))}; call(r_73650, undefined, t160304, uint32_t(1)); }))));
(void)({ double t160306 = a2_73653; double t160307 = (1.8 + (0.7 * num(({ const Value t160305[] = {Value((14.0 + j_73656))}; call(r_73650, undefined, t160305, uint32_t(1)); })))); double t160308 = (30.0 + (j_73656 * 20.0)); f2915(K_73647, P16_73651, t160306, w_73657, t160307, r_73650, t160308, get(T5_73649, NM(275), SITE(107859)), undefined); });
if ((j_73656 == 1.0)) {
(void)({ const Value t160309[] = {K_73647, P16_73651, Value(((a2_73653 + w_73657) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t160310[] = {Value(4.0)}; call(r_73650, undefined, t160310, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_73648, NM(144), SITE(107860)))) & i32(1.0)))), ({ const Value t160311 = T5_73649; ({ const Value t160312[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t160311, NM(275), SITE(107861), t160312, uint32_t(1)); }); })}; call(G.plant4_2582, undefined, t160309, uint32_t(6)); });
}
(void)(a2_73653 = ({ double t160314 = a2_73653; (t160314 + ((w_73657 + 3.0) + (3.0 * num(({ const Value t160313[] = {Value((18.0 + j_73656))}; call(r_73650, undefined, t160313, uint32_t(1)); }))))); }));
}
} }
if (less(get(T5_73649, NM(270), SITE(107862)), Value(2.4), 1)) {
{
{ double e_73658 = 0.0;
for (; (e_73658 < 3.0); (e_73658 = (e_73658 + 1.0))) {
(void)({ const Value t160316 = P16_73651; ({ const Value t160317[] = {listed({listed({Value(((((-n3_73652) * 6.0) + 1.0) + (e_73658 * 0.9))), Value(0.0)}), listed({Value(((((-n3_73652) * 6.0) + 0.5) + (e_73658 * 0.9))), Value(0.5), Value(((((-n3_73652) * 6.0) + 1.1) + (e_73658 * 0.9))), Value(0.9)}), listed({Value(((((-n3_73652) * 6.0) + 1.5) + (e_73658 * 0.9))), Value(0.9)}), listed({Value(((((-n3_73652) * 6.0) + 2.0) + (e_73658 * 0.9))), Value(0.5), Value(((((-n3_73652) * 6.0) + 1.5) + (e_73658 * 0.9))), Value(0.0)})}), ({ const Value t160318 = T5_73649; ({ const Value t160319[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t160318, NM(275), SITE(107863), t160319, uint32_t(1)); }); })}; invoke(t160316, NM(518), SITE(107864), t160317, uint32_t(2)); }); });
} }
(void)({ const Value t160320[] = {K_73647, P16_73651, Value(a2_73653), Value((a2_73653 + 5.0)), Value(1.9), get(i_73648, NM(144), SITE(107865)), get(T5_73649, NM(275), SITE(107866))}; call(G.washing_2583, undefined, t160320, uint32_t(7)); });
if (less(get(get(K_73647, NM(158), SITE(107867)), NM(141), SITE(107868)), Value(0.4), 0)) {
(void)({ const Value t160321[] = {K_73647, Value(((num(get(i_73648, NM(78), SITE(107869))) - (n3_73652 * 6.0)) - 1.5)), Value((num(get(i_73648, NM(146), SITE(107870))) - 1.0)), Value(Jmod(num(get(i_73648, NM(144), SITE(107871))), 91.0)), made(SHAPE(4), {TX(968), Value(1.0)})}; call(G.farmer_2581, undefined, t160321, uint32_t(5)); });
}
}
}
if (less(get(get(K_73647, NM(198), SITE(107872)), NM(230), SITE(107873)), Value(0.01), 1)) {
(void)({ const Value t160322[] = {K_73647, P16_73651, listed({listed({Value((((-n3_73652) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_73653 - 6.0)), Value(2.6)})}), G.KEROSENE_2573, Value(1.0), Value(2.4)}; call(G.lampRow_2588, undefined, t160322, uint32_t(6)); });
}
const Value t160323 = K_73647; needObject(t160323); Value c2_73654 = get(t160323, NM(167), SITE(107874)); Value time_73655 = get(t160323, NM(161), SITE(107875));
if (less(({ const Value t160324[] = {Value(6.0)}; call(r_73650, undefined, t160324, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_73659 = 0.0;
for (; (e_73659 < 5.0); (e_73659 = (e_73659 + 1.0))) {
{
Value u_73660 = f62(time_73655, 0.07, e_73659, Value(5.0), undefined);
(void)({ const Value t160330 = ({ const Value t160326 = K_73647; ({ const Value t160327[] = {({ const Value t160328 = K_73647; ({ const Value t160329[] = {get(get(K_73647, NM(198), SITE(107876)), NM(308), SITE(107877)), get(get(K_73647, NM(198), SITE(107878)), NM(49), SITE(107879)), Value(0.3)}; invoke(t160328, NM(269), SITE(107880), t160329, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_73660))))}; invoke(t160326, NM(268), SITE(107881), t160327, uint32_t(2)); }); }); set(c2_73654, NM(27), t160330, SITE(107882)); t160330; });
(void)({ const Value t160331 = c2_73654; invoke(t160331, NM(186), SITE(107883), nullptr, uint32_t(0)); });
(void)({ const Value t160332 = c2_73654; ({ const Value t160333[] = {({ const Value t160334 = P16_73651; ({ const Value t160335[] = {Value(((((-n3_73652) * 6.0) + 5.0) + (num(u_73660) * 5.0)))}; invoke(t160334, NM(122), SITE(107884), t160335, uint32_t(1)); }); }), ({ const Value t160336 = P16_73651; ({ const Value t160337[] = {Value((5.6 + (num(u_73660) * 7.0)))}; invoke(t160336, NM(276), SITE(107885), t160337, uint32_t(1)); }); }), Value(({ double t160338 = (0.4 + (num(u_73660) * 1.7)); (t160338 * num(get(T5_73649, NM(270), SITE(107886)))); })), Value(0.0), Value(G.TAU40_2521)}; invoke(t160332, NM(202), SITE(107887), t160333, uint32_t(5)); }); });
(void)({ const Value t160339 = c2_73654; invoke(t160339, NM(188), SITE(107888), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// tarp2 78267
Value w12017(const Call& c) { (void)c;     Value K_74050 = c[0]; Value P16_74051 = c[1]; Value a2_74052 = c[2]; Value w_74053 = c[3]; Value h4_74054 = c[4]; Value col_74055 = c[5]; Value t161656 = c[6]; if (t161656.undef()) t161656 = Value(0.25); Value sag_74056 = t161656; 
(void)({ const Value t161657 = P16_74051; ({ const Value t161658[] = {listed({listed({a2_74052, h4_74054}), listed({add(a2_74052, Value((num(w_74053) / 2.0))), Value((num(h4_74054) - num(sag_74056))), add(a2_74052, w_74053), add(h4_74054, Value(0.15))}), listed({add(a2_74052, Value((num(w_74053) * 0.96))), add(h4_74054, Value(0.32))}), listed({add(a2_74052, Value((num(w_74053) / 2.0))), add(h4_74054, Value(0.06)), add(a2_74052, Value((num(w_74053) * 0.04))), add(h4_74054, Value(0.18))})}), col_74055}; invoke(t161657, NM(518), SITE(108732), t161658, uint32_t(2)); }); });
return undefined;
}
// tukrank 80864
Value w12187(const Call& c) { Globals& G = *now_; (void)c;     Value K_75388 = c[0]; Value q2_75389 = c[1]; Value T5_75390 = c[2]; 
double n3_75391 = (3.0 + double(i32((num(({ const Value t165515 = T5_75390; ({ const Value t165516[] = {Value(1.0)}; invoke(t165515, NM(165), SITE(111195), t165516, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_75392 = 0.0;
for (; (e_75392 < n3_75391); (e_75392 = (e_75392 + 1.0))) {
(void)({ const Value t165518 = K_75388; ({ const Value t165519[] = {made(SHAPE(504), {TX(2094), ({ Value t165520 = get(q2_75389, NM(148), SITE(111196)); add(t165520, Value(e_75392)); }), ({ Value t165521 = get(q2_75389, NM(78), SITE(111197)); add(t165521, Value(((e_75392 - (n3_75391 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(3.6), ({ Value t165523 = listed({TX(8205), TX(8217), TX(8218), TX(8216), TX(8271)}); element(t165523, Jmod(double(i32(num(({ Value t165522 = get(q2_75389, NM(148), SITE(111198)); add(t165522, Value(e_75392)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_75389, NM(146), SITE(111199)), ({ const Value t165524[] = {K_75388, q2_75389}; call(G.verge3_2634, undefined, t165524, uint32_t(2)); })}; invoke(t165518, NM(1515), SITE(111200), t165519, uint32_t(3)); }); });
} }
(void)({ const Value t165525 = K_75388; ({ const Value t165526[] = {Value(((num(get(q2_75389, NM(78), SITE(111201))) - (n3_75391 * 2.4)) - 1.0)), get(q2_75389, NM(146), SITE(111202)), ({ Obj* t165527 = object(4); copyInto(t165527, ({ const Value t165528 = K_75388; ({ const Value t165529[] = {get(q2_75389, NM(148), SITE(111203))}; invoke(t165528, NM(384), SITE(111204), t165529, uint32_t(1)); }); })); t165527->put(NM(151), TX(1214)); t165527->put(NM(722), TX(1392)); t165527->put(NM(152), Value(1.0)); Value{t165527}; })}; invoke(t165525, NM(164), SITE(111205), t165526, uint32_t(3)); }); });
(void)({ const Value t165530 = K_75388; ({ const Value t165531[] = {Value(((num(get(q2_75389, NM(78), SITE(111206))) - (n3_75391 * 2.4)) - 2.6)), get(q2_75389, NM(146), SITE(111207)), ({ Obj* t165532 = object(3); copyInto(t165532, ({ const Value t165533 = K_75388; ({ const Value t165534[] = {add(get(q2_75389, NM(148), SITE(111208)), Value(1.0))}; invoke(t165533, NM(384), SITE(111209), t165534, uint32_t(1)); }); })); t165532->put(NM(151), TX(86)); t165532->put(NM(152), Value(1.0)); Value{t165532}; })}; invoke(t165530, NM(164), SITE(111210), t165531, uint32_t(3)); }); });
return undefined;
}
// berg 81040
Value w12213(const Call& c) { Globals& G = *now_; (void)c;     Value X_75538 = c[0]; Value z_75539 = c[1]; Value base10_75540 = c[2]; Value k_75541 = c[3]; Value sd_75542 = c[4]; 
Value n3_75543 = ({ const Value t165773[] = {sd_75542, k_75541, X_75538, z_75539}; call(G.roll_2653, undefined, t165773, uint32_t(4)); }); double off3_75544 = Jmax(0.0, (num(z_75539) - 45.0)); Value a2_75545 = ({ const Value t165774[] = {sd_75542, k_75541, Value((num(X_75538) / ((num(z_75539) * 0.3) + 420.0)))}; call(G.ridge4_2654, undefined, t165774, uint32_t(3)); }); Value low9_75546 = ({ Value t165776 = add(base10_75540, Value(((num(({ const Value t165775[] = {Value(off3_75544), Value(10.0), Value(260.0)}; call(G.ease_259, undefined, t165775, uint32_t(3)); })) * 9.0) * num(n3_75543)))); add(t165776, Value(((Jmin(off3_75544, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_75545)))), n3_75543))))); });
if (less(z_75539, Value(2600.0), 0)) {
return low9_75546;
}
Value cut3_75547 = ({ const Value t165777[] = {sd_75542, add(k_75541, Value(300.0)), Value((num(X_75538) / ((num(z_75539) * 0.07) + 260.0)))}; call(G.noise_261, undefined, t165777, uint32_t(3)); }); double top3_75548 = (less(z_75539, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_75546, ({ const Value t165778[] = {Value((150.0 * num(a2_75545))), Value((top3_75548 * ({ double t165783 = ({ double t165781 = (0.8 + (0.16 * num(({ const Value t165779[] = {cut3_75547, Value((-0.2)), Value(0.1)}; call(G.ease_259, undefined, t165779, uint32_t(3)); })))); (t165781 + (0.12 * num(({ const Value t165780[] = {cut3_75547, Value(0.24), Value(0.38)}; call(G.ease_259, undefined, t165780, uint32_t(3)); })))); }); (t165783 - (0.3 * num(({ const Value t165782[] = {Value((-num(cut3_75547))), Value(0.28), Value(0.5)}; call(G.ease_259, undefined, t165782, uint32_t(3)); })))); }))), ({ const Value t165784[] = {Value(std::log(num(z_75539))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_259, undefined, t165784, uint32_t(3)); })}; call(G.mix3_257, undefined, t165778, uint32_t(3)); }));
}
// function 81349
Value w12217(const Call& c) { (void)c;   const Value raw_75563 = c.fn->held_()[0]; const Value j_75569 = c.fn->held_()[1];  Value q2_75570 = c[0]; 
return Value(less(({ const Value t165806[] = {j_75569}; call(raw_75563, undefined, t165806, uint32_t(1)); }), q2_75570, 0));
}
// rosehouses 81737
Value w12245(const Call& c) { Globals& G = *now_; (void)c;     Value K_75759 = c[0]; Value i_75760 = c[1]; Value T5_75761 = c[2]; 
Value P16_75762 = ({ const Value t166428[] = {K_75759, T5_75761}; call(G.P02_2646, undefined, t166428, uint32_t(2)); }); const Value t166429 = K_75759; needObject(t166429); Value L3_75763 = get(t166429, NM(198), SITE(111708));
{ double y_75764 = 1.0;
for (; (y_75764 >= 0.0); (y_75764 = (y_75764 - 1.0))) {
{ double e_75765 = 0.0;
for (; (e_75765 < 11.0); (e_75765 = (e_75765 + 1.0))) {
{
double a2_75766 = ({ double t166432 = ((-46.0) + (e_75765 * 8.4)); (t166432 + (y_75764 * 3.0)); }); double b_75767 = (y_75764 * 2.6);
(void)({ const Value t166433 = P16_75762; ({ const Value t166434[] = {listed({listed({Value(a2_75766), Value(b_75767)}), listed({Value(a2_75766), Value((b_75767 + 2.6))}), listed({Value((a2_75766 + 1.0)), Value((b_75767 + 4.6)), Value((a2_75766 + 4.2)), Value((b_75767 + 4.7))}), listed({Value((a2_75766 + 7.4)), Value((b_75767 + 4.6)), Value((a2_75766 + 8.4)), Value((b_75767 + 2.6))}), listed({Value((a2_75766 + 8.4)), Value(b_75767)})}), ({ const Value t166435 = K_75759; ({ const Value t166436[] = {({ const Value t166437 = K_75759; ({ const Value t166438[] = {({ const Value t166439 = K_75759; ({ const Value t166440[] = {({ const Value t166441 = L3_75763; ({ const Value t166442[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t166441, NM(302), SITE(111709), t166442, uint32_t(1)); }); }), get(L3_75763, NM(308), SITE(111710)), Value(0.2)}; invoke(t166439, NM(269), SITE(111711), t166440, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t166446 = (0.5 * num(get(L3_75763, NM(230), SITE(111712)))); (t166446 * num(({ const Value t166443 = L3_75763; ({ const Value t166444[] = {({ const Value t166445[] = {Value(e_75765), Value(y_75764), get(i_75760, NM(144), SITE(111713))}; call(G.hash_260, undefined, t166445, uint32_t(3)); }), Value(0.4)}; invoke(t166443, NM(304), SITE(111714), t166444, uint32_t(2)); }); }))); }))}; invoke(t166437, NM(269), SITE(111715), t166438, uint32_t(3)); }); })}; invoke(t166435, NM(268), SITE(111716), t166436, uint32_t(1)); }); })}; invoke(t166433, NM(518), SITE(111717), t166434, uint32_t(2)); }); });
}
} }
} }
{ double e_75768 = 0.0;
for (; (e_75768 < 11.0); (e_75768 = (e_75768 + 1.0))) {
{
double a2_75769 = ((-46.0) + (e_75768 * 8.4));
(void)({ const Value t166448 = P16_75762; ({ const Value t166449[] = {Value((a2_75769 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t166450 = T5_75761; ({ const Value t166451[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; invoke(t166450, NM(275), SITE(111718), t166451, uint32_t(1)); }); }), Value(false)}; invoke(t166448, NM(84), SITE(111719), t166449, uint32_t(6)); }); });
{ double k_75770 = 0.0;
for (; (k_75770 < 11.0); (k_75770 = (k_75770 + 1.0))) {
(void)({ const Value t166453 = P16_75762; ({ const Value t166454[] = {Value(((a2_75769 + 1.3) + (k_75770 * 0.58))), Value((1.5 + (0.25 * double(i32(k_75770) & i32(1.0))))), Value(0.2), ({ const Value t166455 = T5_75761; ({ const Value t166456[] = {({ Value t166457 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t166457, Jmod(e_75768, 3.0)); })}; invoke(t166455, NM(275), SITE(111720), t166456, uint32_t(1)); }); }), Value(false)}; invoke(t166453, NM(267), SITE(111721), t166454, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t166458 = K_75759; ({ const Value t166459[] = {made(SHAPE(462), {TX(8027), Value((num(get(i_75760, NM(78), SITE(111722))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(8153), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_75760, NM(146), SITE(111723))) - 1.0)), Value(function(w12246, "", 1, {K_75759, i_75760}, 2))}; invoke(t166458, NM(1515), SITE(111724), t166459, uint32_t(3)); }); });
return undefined;
}
// desertwell 81923
Value w12263(const Call& c) { Globals& G = *now_; (void)c;     Value K_75908 = c[0]; Value i_75909 = c[1]; Value T5_75910 = c[2]; 
Value P16_75911 = ({ const Value t166894[] = {K_75908, T5_75910, ({ const Value t166895[] = {T5_75910}; call(G.flip_2649, undefined, t166895, uint32_t(1)); })}; call(G.P02_2646, undefined, t166894, uint32_t(3)); }); Value wood4_75912 = ({ const Value t166896 = T5_75910; ({ const Value t166897[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t166896, NM(275), SITE(111938), t166897, uint32_t(1)); }); }); double u_75913 = (0.5 + (0.5 * std::sin((num(get(K_75908, NM(161), SITE(111939))) * 0.22))));
(void)({ const Value t166898 = P16_75911; ({ const Value t166899[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t166900 = T5_75910; ({ const Value t166901[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t166900, NM(275), SITE(111940), t166901, uint32_t(1)); }); })}; invoke(t166898, NM(518), SITE(111941), t166899, uint32_t(2)); }); });
(void)({ const Value t166902 = P16_75911; ({ const Value t166903[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood4_75912, Value(Jmax(1.4, (0.2 * num(get(T5_75910, NM(270), SITE(111942))))))}; invoke(t166902, NM(281), SITE(111943), t166903, uint32_t(3)); }); });
(void)({ const Value t166904 = P16_75911; ({ const Value t166905[] = {Value(0.0), Value(3.0), Value(0.36), wood4_75912}; invoke(t166904, NM(267), SITE(111944), t166905, uint32_t(4)); }); });
(void)({ const Value t166906 = P16_75911; ({ const Value t166907[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_75913))), Value(0.9)})})}), get(T5_75910, NM(49), SITE(111945)), Value(0.9)}; invoke(t166906, NM(281), SITE(111946), t166907, uint32_t(3)); }); });
(void)({ const Value t166908 = K_75908; ({ const Value t166909[] = {TX(8136), ({ Value t166910 = get(i_75909, NM(78), SITE(111947)); add(t166910, Value((num(get(P16_75911, NM(152), SITE(111948))) * (8.0 + (8.0 * u_75913))))); }), get(i_75909, NM(146), SITE(111949)), made(SHAPE(427), {((std::cos((num(get(K_75908, NM(161), SITE(111952))) * 0.22)) > 0.0) ? get(P16_75911, NM(152), SITE(111950)) : Value((-num(get(P16_75911, NM(152), SITE(111951)))))), Value(((num(get(K_75908, NM(161), SITE(111953))) * 0.22) * 4.0)), TX(8277), get(K_75908, NM(161), SITE(111954))})}; invoke(t166908, NM(1090), SITE(111955), t166909, uint32_t(4)); }); });
(void)({ Value t166912 = ({ Value t166911 = get(i_75909, NM(78), SITE(111956)); add(t166911, Value((num(get(P16_75911, NM(152), SITE(111957))) * (6.6 + (8.0 * u_75913))))); }); double t166913 = (num(get(i_75909, NM(146), SITE(111958))) - 0.4); Value t166914 = get(i_75909, NM(144), SITE(111959)); Value t166915 = get(P16_75911, NM(152), SITE(111960)); f3033(K_75908, t166912, Value(t166913), t166914, t166915, Value((num(get(K_75908, NM(161), SITE(111961))) * 2.0))); });
(void)({ double t166917 = ({ Value t166916 = get(i_75909, NM(78), SITE(111962)); (num(t166916) - (num(get(P16_75911, NM(152), SITE(111963))) * 2.8)); }); double t166918 = (num(get(i_75909, NM(146), SITE(111964))) - 0.4); Value t166919 = add(get(i_75909, NM(144), SITE(111965)), Value(1.0)); f3033(K_75908, Value(t166917), Value(t166918), t166919, get(P16_75911, NM(152), SITE(111966)), undefined); });
(void)({ const Value t166920 = P16_75911; ({ const Value t166921[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t166922 = T5_75910; ({ const Value t166923[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t166922, NM(275), SITE(111967), t166923, uint32_t(1)); }); })}; invoke(t166920, NM(84), SITE(111968), t166921, uint32_t(5)); }); });
{ double e_75914 = 0.0;
for (; (e_75914 < 4.0); (e_75914 = (e_75914 + 1.0))) {
(void)({ const Value t166925 = K_75908; ({ const Value t166926[] = {TX(2068), Value(({ Value t166928 = get(i_75909, NM(78), SITE(111969)); (num(t166928) - ({ Value t166927 = get(P16_75911, NM(152), SITE(111970)); (num(t166927) * (8.0 + (e_75914 * 4.4))); })); })), add(get(i_75909, NM(146), SITE(111971)), Value(0.5)), made(SHAPE(1858), {(truthy(Jmod(e_75914, 3.0)) ? get(P16_75911, NM(152), SITE(111972)) : Value((-num(get(P16_75911, NM(152), SITE(111973)))))), Value(((e_75914 == 1.0) ? 1.0 : 0.1)), ({ Value t166929 = listed({TX(8278), TX(8279), TX(8280), TX(8281)}); element(t166929, e_75914); }), ({ Value t166930 = get(K_75908, NM(161), SITE(111974)); add(t166930, Value(e_75914)); }), Value((0.92 + (0.1 * e_75914)))})}; invoke(t166925, NM(1090), SITE(111975), t166926, uint32_t(4)); }); });
} }
(void)({ Value t166932 = ({ Value t166931 = get(i_75909, NM(78), SITE(111976)); add(t166931, Value((num(get(P16_75911, NM(152), SITE(111977))) * 21.0))); }); Value t166933 = add(get(i_75909, NM(146), SITE(111978)), Value(1.0)); f2758(K_75908, TX(2129), t166932, t166933, Value(5.0), Value(3.0), get(T5_75910, NM(275), SITE(111979)), undefined, undefined); });
return undefined;
}
// biglobster 86045
Value w12583(const Call& c) { Globals& G = *now_; (void)c;     Value K_77304 = c[0]; Value i_77305 = c[1]; Value T5_77306 = c[2]; 
Value P16_77307 = ({ const Value t170238[] = {K_77304, i_77305, T5_77306}; call(G.begin_2777, undefined, t170238, uint32_t(3)); }); Value mat5_77308 = ({ const Value t170239[] = {K_77304}; call(G.near6_2529, undefined, t170239, uint32_t(1)); }); Value red_77309 = ({ const Value t170240[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_77308, undefined, t170240, uint32_t(1)); }); Value dk_77310 = ({ const Value t170241[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_77308, undefined, t170241, uint32_t(1)); }); const Value t170242 = K_77304; needObject(t170242); Value L3_77311 = get(t170242, NM(198), SITE(113886));
(void)({ const Value t170243 = P16_77307; ({ const Value t170244[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t170245[] = {element(G.PASTEL_2770, 2.0)}; call(mat5_77308, undefined, t170245, uint32_t(1)); })}; invoke(t170243, NM(84), SITE(113887), t170244, uint32_t(5)); }); });
(void)({ const Value t170246 = P16_77307; ({ const Value t170247[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t170248[] = {element(G.TIN4_2775, 0.0)}; call(mat5_77308, undefined, t170248, uint32_t(1)); })}; invoke(t170246, NM(280), SITE(113888), t170247, uint32_t(2)); }); });
(void)({ const Value t170249 = P16_77307; ({ const Value t170250[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t170251[] = {K_77304, Value(0.2)}; call(G.pane3_2531, undefined, t170251, uint32_t(2)); })}; invoke(t170249, NM(84), SITE(113889), t170250, uint32_t(5)); }); });
(void)({ const Value t170252 = P16_77307; ({ const Value t170253[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t170254[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_77308, undefined, t170254, uint32_t(1)); })}; invoke(t170252, NM(84), SITE(113890), t170253, uint32_t(5)); }); });
(void)({ const Value t170255 = P16_77307; ({ const Value t170256[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t170257[] = {K_77304, Value(0.6)}; call(G.pane3_2531, undefined, t170257, uint32_t(2)); })}; invoke(t170255, NM(84), SITE(113891), t170256, uint32_t(5)); }); });
(void)({ const Value t170258 = P16_77307; ({ const Value t170259[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t170260[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_77308, undefined, t170260, uint32_t(1)); })}; invoke(t170258, NM(84), SITE(113892), t170259, uint32_t(5)); }); });
(void)({ const Value t170261 = P16_77307; ({ const Value t170262[] = {TX(8445), Value(12.5), Value(3.08), Value(0.5), ({ const Value t170263 = K_77304; ({ const Value t170264[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t170263, NM(268), SITE(113893), t170264, uint32_t(1)); }); })}; invoke(t170261, NM(39), SITE(113894), t170262, uint32_t(5)); }); });
(void)({ const Value t170265 = P16_77307; ({ const Value t170266[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t170267[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_77308, undefined, t170267, uint32_t(1)); })}; invoke(t170265, NM(84), SITE(113895), t170266, uint32_t(5)); }); });
(void)({ const Value t170268 = P16_77307; ({ const Value t170269[] = {({ const Value t170270 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t170271[] = {Value(function(w12584, "", 1, {}, 2))}; invoke(t170270, NM(506), SITE(113896), t170271, uint32_t(1)); }); }), dk_77310, Value(Jmax(1.4, (0.2 * num(get(P16_77307, NM(270), SITE(113897))))))}; invoke(t170268, NM(281), SITE(113898), t170269, uint32_t(3)); }); });
(void)({ const Value t170272 = P16_77307; ({ const Value t170273[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_77309}; invoke(t170272, NM(518), SITE(113899), t170273, uint32_t(2)); }); });
(void)({ const Value t170274 = P16_77307; ({ const Value t170275[] = {({ const Value t170276 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t170277[] = {Value(function(w12585, "", 1, {}, 2))}; invoke(t170276, NM(16), SITE(113900), t170277, uint32_t(1)); }); }), ({ const Value t170278 = K_77304; ({ const Value t170279[] = {G.BLACK14_2768, Value(0.35)}; invoke(t170278, NM(268), SITE(113901), t170279, uint32_t(2)); }); }), Value(1.0)}; invoke(t170274, NM(281), SITE(113902), t170275, uint32_t(3)); }); });
(void)({ const Value t170280 = P16_77307; ({ const Value t170281[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_77309}; invoke(t170280, NM(280), SITE(113903), t170281, uint32_t(2)); }); });
(void)({ const Value t170282 = P16_77307; ({ const Value t170283[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_77309}; invoke(t170282, NM(280), SITE(113904), t170283, uint32_t(2)); }); });
(void)({ const Value t170284 = P16_77307; ({ const Value t170285[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_77310, Value(1.2)}; invoke(t170284, NM(281), SITE(113905), t170285, uint32_t(3)); }); });
(void)({ const Value t170286 = P16_77307; ({ const Value t170287[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_77309}; invoke(t170286, NM(280), SITE(113906), t170287, uint32_t(2)); }); });
(void)({ const Value t170288 = P16_77307; ({ const Value t170289[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t170290 = K_77304; ({ const Value t170291[] = {G.BLACK14_2768, Value(0.3)}; invoke(t170290, NM(268), SITE(113907), t170291, uint32_t(2)); }); }), Value(0.8)}; invoke(t170288, NM(281), SITE(113908), t170289, uint32_t(3)); }); });
(void)({ const Value t170292 = P16_77307; ({ const Value t170293[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t170294 = K_77304; ({ const Value t170295[] = {G.BLACK14_2768}; invoke(t170294, NM(268), SITE(113909), t170295, uint32_t(1)); }); }), Value(false)}; invoke(t170292, NM(267), SITE(113910), t170293, uint32_t(5)); }); });
for (Walk t170296(listed({Value((-13.0)), Value(22.0)})); t170296.next();) { Value x_77314 = t170296.now();
(void)({ double t170298 = double(i32(num(add(get(i_77305, NM(144), SITE(113911)), x_77314))) | i32(0.0)); f3062(K_77304, P16_77307, x_77314, Value(8.4), Value(t170298), ({ const Value t170297[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_77308, undefined, t170297, uint32_t(1)); }), undefined); });
}
(void)({ const Value t170299[] = {K_77304, P16_77307, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM17_2767, Value(1.0), Value(1.6)}; call(G.lampRow_2588, undefined, t170299, uint32_t(6)); });
if (less(get(L3_77311, NM(230), SITE(113912)), Value(0.6), 0)) {
(void)({ const Value t170300 = K_77304; ({ const Value t170301[] = {Value((num(get(i_77305, NM(78), SITE(113913))) - 3.0)), Value((num(get(i_77305, NM(146), SITE(113914))) - 2.4)), ({ Obj* t170302 = object(3); copyInto(t170302, ({ const Value t170303 = K_77304; ({ const Value t170304[] = {get(i_77305, NM(144), SITE(113915))}; invoke(t170303, NM(384), SITE(113916), t170304, uint32_t(1)); }); })); t170302->put(NM(58), TX(967)); t170302->put(NM(152), Value(1.0)); Value{t170302}; })}; invoke(t170300, NM(164), SITE(113917), t170301, uint32_t(3)); }); });
}
return undefined;
}
// flats 86849
Value w12654(const Call& c) { Globals& G = *now_; (void)c;     Value K_77862 = c[0]; Value q2_77863 = c[1]; Value T5_77864 = c[2]; 
Value z_77865 = get(q2_77863, NM(146), SITE(115047)); double m3_77866 = ({ Value t172112 = get(K_77862, NM(208), SITE(115048)); (num(t172112) / num(add(z_77865, get(K_77862, NM(319), SITE(115049))))); }); Value P16_77867 = ({ const Value t172113[] = {K_77862, ({ const Value t172114 = K_77862; ({ const Value t172115[] = {({ Value t172116 = get(q2_77863, NM(78), SITE(115050)); add(t172116, Value((3.0 * std::sin((num(get(K_77862, NM(161), SITE(115051))) * 0.04))))); }), z_77865}; invoke(t172114, NM(328), SITE(115052), t172115, uint32_t(2)); }); }), ({ const Value t172117 = K_77862; ({ const Value t172118[] = {Value(0.0), z_77865}; invoke(t172117, NM(329), SITE(115053), t172118, uint32_t(2)); }); }), Value(m3_77866), get(T5_77864, NM(274), SITE(115054))}; call(G.pen5_2532, undefined, t172113, uint32_t(5)); }); Value f3_77868 = get(T5_77864, NM(188), SITE(115055));
(void)({ const Value t172119[] = {K_77862, P16_77867, Value(0.0), Value(5.6), ({ const Value t172120[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_77868, undefined, t172120, uint32_t(1)); }), made(SHAPE(517), {Value(0.5)})}; call(G.boat2_2764, undefined, t172119, uint32_t(6)); });
(void)({ const Value t172121 = P16_77867; ({ const Value t172122[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T5_77864, NM(274), SITE(115056)), Value(1.0)}; invoke(t172121, NM(281), SITE(115057), t172122, uint32_t(3)); }); });

(void)f12655((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P16_77867, f3_77868, m3_77866);
(void)f12655(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P16_77867, f3_77868, m3_77866);
(void)({ const Value t172123 = P16_77867; ({ const Value t172124[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t172125 = K_77862; ({ const Value t172126[] = {get(K_77862, NM(49), SITE(115058)), Value(0.7)}; invoke(t172125, NM(268), SITE(115059), t172126, uint32_t(2)); }); }), Value(0.8)}; invoke(t172123, NM(281), SITE(115060), t172124, uint32_t(3)); }); });
return undefined;
}
// ibis 87011
Value w12676(const Call& c) { (void)c;     Value K_77995 = c[0]; Value q2_77996 = c[1]; Value T5_77997 = c[2]; 
double n3_77998 = (4.0 + double(i32((num(({ const Value t172506 = T5_77997; ({ const Value t172507[] = {Value(1.0)}; invoke(t172506, NM(165), SITE(115319), t172507, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_77999 = (less(({ const Value t172508 = T5_77997; ({ const Value t172509[] = {Value(2.0)}; invoke(t172508, NM(165), SITE(115320), t172509, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_78000 = 0.0;
for (; (j_78000 < n3_77998); (j_78000 = (j_78000 + 1.0))) {
(void)({ const Value t172511 = K_77995; ({ const Value t172512[] = {TX(907), ({ Value t172518 = ({ Value t172515 = ({ Value t172513 = get(q2_77996, NM(78), SITE(115321)); add(t172513, Value(((j_78000 - (n3_77998 / 2.0)) * 0.8))); }); add(t172515, Value(((dir_77999 * 0.3) * std::sin(({ double t172514 = (num(get(K_77995, NM(161), SITE(115322))) * 0.4); (t172514 + j_78000); }))))); }); add(t172518, Value((0.4 * num(({ const Value t172516 = T5_77997; ({ const Value t172517[] = {Value((30.0 + j_78000))}; invoke(t172516, NM(165), SITE(115323), t172517, uint32_t(1)); }); }))))); }), ({ Value t172521 = get(q2_77996, NM(146), SITE(115324)); add(t172521, Value((1.6 * num(({ const Value t172519 = T5_77997; ({ const Value t172520[] = {Value((10.0 + j_78000))}; invoke(t172519, NM(165), SITE(115325), t172520, uint32_t(1)); }); }))))); }), made(SHAPE(1689), {Value(dir_77999), (less(({ const Value t172522 = T5_77997; ({ const Value t172523[] = {Value((20.0 + j_78000))}; invoke(t172522, NM(165), SITE(115326), t172523, uint32_t(1)); }); }), Value(0.8), 0) ? TX(8529) : TX(8530))})}; invoke(t172511, NM(1090), SITE(115327), t172512, uint32_t(4)); }); });
} }
return undefined;
}
// bayway 87561
Value w12719(const Call& c) { Globals& G = *now_; (void)c;     Value X_78214 = c[0]; Value z_78215 = c[1]; Value base10_78216 = c[2]; Value k_78217 = c[3]; Value sd_78218 = c[4]; Value w_78219 = c[5]; Value land2_78220 = c[6]; 
Value d_78221 = ({ const Value t173109 = land2_78220; ({ const Value t173110[] = {X_78214, z_78215}; invoke(t173109, NM(338), SITE(115736), t173110, uint32_t(2)); }); }); Value n3_78222 = ({ const Value t173111[] = {sd_78218, k_78217, X_78214, z_78215}; call(G.roll3_2852, undefined, t173111, uint32_t(4)); });
(void)({ const Value t173112 = land2_78220; ({ const Value t173113[] = {X_78214, Value(1000000000.0), Value(0.0)}; invoke(t173112, NM(373), SITE(115737), t173113, uint32_t(3)); }); });
Value end_78223 = ({ const Value t173114[] = {land2_78220, X_78214, Value((46.0 + (34.0 * num(({ const Value t173115[] = {({ const Value t173116[] = {sd_78218, Value(1621.0), Value((num(X_78214) / 520.0))}; call(G.noise_261, undefined, t173116, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_259, undefined, t173115, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_2854, undefined, t173114, uint32_t(4)); });
if (less(z_78215, add(end_78223, Value(14.0)), 0)) {
{
Value h4_78224 = ({ const Value t173117[] = {({ Value t173120 = ({ const Value t173118[] = {Value((num(base10_78216) - 0.5)), Value(Jmax(1.3, (num(base10_78216) - 3.2))), ({ const Value t173119[] = {z_78215, Value(40.0), Value(58.0)}; call(G.ease_259, undefined, t173119, uint32_t(3)); })}; call(G.mix3_257, undefined, t173118, uint32_t(3)); }); add(t173120, Value((0.12 * num(n3_78222)))); }), Value((-5.0)), ({ const Value t173121[] = {z_78215, Value((num(end_78223) - 4.0)), add(end_78223, Value(14.0))}; call(G.ease_259, undefined, t173121, uint32_t(3)); })}; call(G.mix3_257, undefined, t173117, uint32_t(3)); });
return (less(d_78221, Value(0.0), 1) ? Value(Jmin(num(h4_78224), (num(base10_78216) - num(d_78221)))) : h4_78224);
}
}
return Value(((less(z_78215, Value(1500.0), 1) && less(({ const Value t173122[] = {sd_78218, add(k_78217, Value(200.0)), Value((num(X_78214) / ((num(z_78215) * 0.3) + 900.0)))}; call(G.noise_261, undefined, t173122, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_78215))) : (-8.0)));
}
// swamp 87609
Value w12726(const Call& c) { Globals& G = *now_; (void)c;     Value X_78261 = c[0]; Value z_78262 = c[1]; Value base10_78263 = c[2]; Value k_78264 = c[3]; Value sd_78265 = c[4]; 
double up6_78266 = Jmax(0.0, (num(base10_78263) - 5.5)); Value q2_78267 = ({ const Value t173188[] = {sd_78265, add(Value(1440.0), k_78264), Value((num(X_78261) / ((num(z_78262) * 0.3) + 60.0)))}; call(G.noise_261, undefined, t173188, uint32_t(3)); });
return Value((less(z_78262, Value(57.0), 0) ? ((G.SWAMP_2862 + up6_78266) + 0.65) : ((less(z_78262, Value(70.0), 0) && less(({ const Value t173192[] = {sd_78265, X_78261}; call(G.slough_2866, undefined, t173192, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_2862 + up6_78266) - 0.5) : ({ double t173191 = (({ double t173190 = G.SWAMP_2862; (t173190 + (up6_78266 * num(({ const Value t173189[] = {z_78262, Value(700.0), Value(90.0)}; call(G.ease_259, undefined, t173189, uint32_t(3)); })))); }) + 0.74); (t173191 + (0.4 * num(q2_78267))); }))));
}
// function 89340
Value w12852(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_79139 = c.fn->held_()[0]; const double dir_79144 = num(c.fn->held_()[1]); const Value u_79142 = c.fn->held_()[2]; const Value K_79138 = c.fn->held_()[3]; const Value T5_79140 = c.fn->held_()[4]; const Value f3_79141 = c.fn->held_()[5];   
{ double e_79145 = 0.0;
for (; (e_79145 < 2.0); (e_79145 = (e_79145 + 1.0))) {
{
Value X_79146 = ({ Value t176029 = get(q2_79139, NM(78), SITE(117256)); add(t176029, Value((dir_79144 * (num(u_79142) - (e_79145 * 7.0))))); }); Value P16_79147 = ({ const Value t176030[] = {K_79138, T5_79140, X_79146, Value(({ Value t176031 = add(get(q2_79139, NM(146), SITE(117257)), Value(2.0)); (num(t176031) - (e_79145 * 2.0)); })), Value(dir_79144)}; call(G.afloat3_2886, undefined, t176030, uint32_t(5)); }); double s2_79148 = std::sin(({ double t176032 = (num(get(K_79138, NM(161), SITE(117258))) * 2.0); (t176032 + e_79145); }));
(void)({ const Value t176033 = P16_79147; ({ const Value t176034[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t176035[] = {(truthy(e_79145) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_79141, undefined, t176035, uint32_t(1)); })}; invoke(t176033, NM(518), SITE(117259), t176034, uint32_t(2)); }); });
for (Walk t176036(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t176036.next();) { const Value t176037 = listOf(t176036.now()); Value x_79149 = element(t176037, 0.0); Value k_79150 = element(t176037, 1.0);
{
(void)({ const Value t176038[] = {K_79138, P16_79147, x_79149, Value(0.2), ({ const Value t176039[] = {({ Value t176041 = G.SHADE_2773; element(t176041, Jmod(double(i32(num(add(({ Value t176040 = get(q2_79139, NM(148), SITE(117260)); add(t176040, Value((e_79145 * 2.0))); }), k_79150))) & i32(1023.0)), 6.0)); })}; call(f3_79141, undefined, t176039, uint32_t(1)); }), ({ const Value t176042[] = {(truthy(k_79150) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_79141, undefined, t176042, uint32_t(1)); })}; call(G.body_2851, undefined, t176038, uint32_t(6)); });
(void)({ const Value t176043 = P16_79147; ({ const Value t176044[] = {listed({listed({listed({add(add(x_79149, Value(0.5)), Value((0.2 * s2_79148))), Value(1.3)}), listed({Value((num(add(x_79149, Value(0.2))) - (0.2 * s2_79148))), Value((-0.1))})})}), ({ const Value t176045[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_79141, undefined, t176045, uint32_t(1)); }), Value(1.3)}; invoke(t176043, NM(281), SITE(117261), t176044, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// mareandfoal 89562
Value w12877(const Call& c) { (void)c;     Value K_79314 = c[0]; Value q2_79315 = c[1]; Value T5_79316 = c[2]; 
double d_79317 = (less(({ const Value t176530 = T5_79316; ({ const Value t176531[] = {Value(1.0)}; invoke(t176530, NM(165), SITE(117532), t176531, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_79318 = ({ Value t176532 = listed({TX(7593), TX(7594), TX(8460), TX(2181)}); element(t176532, Jmod(double(i32(num(get(q2_79315, NM(148), SITE(117533)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t176533 = K_79314; ({ const Value t176534[] = {TX(1326), get(q2_79315, NM(78), SITE(117534)), get(q2_79315, NM(146), SITE(117535)), made(SHAPE(1685), {Value(d_79317), Value(((std::sin((num(get(K_79314, NM(161), SITE(117536))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_79318, TX(914), get(K_79314, NM(161), SITE(117537))})}; invoke(t176533, NM(1090), SITE(117538), t176534, uint32_t(4)); }); });
(void)({ const Value t176535 = K_79314; ({ const Value t176536[] = {TX(1326), add(get(q2_79315, NM(78), SITE(117539)), Value((2.8 * d_79317))), Value((num(get(q2_79315, NM(146), SITE(117540))) - 0.6)), made(SHAPE(1890), {Value((-d_79317)), Value(0.0), Value(0.56), TX(8578), TX(8579), Value((num(get(K_79314, NM(161), SITE(117541))) * 2.0))})}; invoke(t176535, NM(1090), SITE(117542), t176536, uint32_t(4)); }); });
if (less(({ const Value t176537 = T5_79316; ({ const Value t176538[] = {Value(3.0)}; invoke(t176537, NM(165), SITE(117543), t176538, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t176539 = K_79314; ({ const Value t176540[] = {TX(1326), Value((num(get(q2_79315, NM(78), SITE(117544))) - (6.0 * d_79317))), add(get(q2_79315, NM(146), SITE(117545)), Value(5.0)), made(SHAPE(1685), {Value(d_79317), Value(1.0), TX(731), TX(830), add(get(K_79314, NM(161), SITE(117546)), Value(2.0))})}; invoke(t176539, NM(1090), SITE(117547), t176540, uint32_t(4)); }); });
}
return undefined;
}
// at15 90878
double f12980(Value z_79601, Value K_79594, Value q2_79595, Value eye4_79598) { 
return ({ double t177097 = (num(({ const Value t177095 = get(K_79594, NM(79), SITE(117892)); ({ const Value t177096[] = {get(q2_79595, NM(78), SITE(117893)), z_79601}; invoke(t177095, NM(54), SITE(117894), t177096, uint32_t(2)); }); })) - num(eye4_79598)); (t177097 / num(add(z_79601, get(K_79594, NM(319), SITE(117895))))); });
}
// text 91480
Value w13043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_79864 = c[0]; Value x_79865 = c[1]; Value y_79866 = c[2]; Value h4_79867 = c[3]; Value v_79868 = c[4]; Value t177514 = c[5]; if (t177514.undef()) t177514 = Value(700.0); Value w_79869 = t177514; Value t177515 = c[6]; if (t177515.undef()) t177515 = TX(11); Value al_79870 = t177515; 
const Value t177516 = self; needObject(t177516); Value c2_79871 = get(t177516, NM(167), SITE(118203));
(void)({ const Value t177517 = c2_79871; invoke(t177517, NM(35), SITE(118204), nullptr, uint32_t(0)); });
(void)({ const Value t177518 = c2_79871; ({ const Value t177519[] = {x_79865, y_79866}; invoke(t177518, NM(207), SITE(118205), t177519, uint32_t(2)); }); });
(void)({ const Value t177520 = c2_79871; ({ const Value t177521[] = {Value(1.0), Value((-1.0))}; invoke(t177520, NM(182), SITE(118206), t177521, uint32_t(2)); }); });
(void)({ const Value t177522 = glue({w_79869, TX(249), h4_79867, TX(5124)}); set(c2_79871, NM(26), t177522, SITE(118207)); t177522; });
(void)({ const Value t177523 = al_79870; set(c2_79871, NM(31), t177523, SITE(118208)); t177523; });
if (truthy(get(self, NM(153), SITE(118209)))) {
{
(void)({ const Value t177525 = ({ const Value t177524[] = {v_79868, Value(0.8)}; call(G.css3_2979, undefined, t177524, uint32_t(2)); }); set(c2_79871, NM(37), t177525, SITE(118210)); t177525; });
(void)({ const double t177526 = 5.0; set(c2_79871, NM(25), Value(t177526), SITE(118211)); t177526; });
}
}
(void)({ const Value t177529 = ({ const Value t177527 = self; ({ const Value t177528[] = {v_79868, Value(1.0), Value(0.8)}; invoke(t177527, NM(81), SITE(118212), t177528, uint32_t(3)); }); }); set(c2_79871, NM(27), t177529, SITE(118213)); t177529; });
(void)({ const Value t177530 = c2_79871; ({ const Value t177531[] = {t_79864, Value(0.0), Value(0.0)}; invoke(t177530, NM(33), SITE(118214), t177531, uint32_t(3)); }); });
(void)({ const Value t177532 = c2_79871; invoke(t177532, NM(40), SITE(118215), nullptr, uint32_t(0)); });
return undefined;
}
// hang 91684
Value w13066(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79969 = c[0]; Value w_79970 = c[1]; Value h4_79971 = c[2]; Value sd_79972 = c[3]; 
double n3_79974 = Jmax(3.0, Jround((num(h4_79971) / 16.0))); Value st4_79975 = ({ Value t177715 = G.STONE3_2988; element(t177715, Jmod(num(add(sd_79972, Value(3.0))), 5.0)); });
double y_79976 = 8.0;
{ double i_79979 = 0.0;
for (; (i_79979 < n3_79974); (i_79979 = (i_79979 + 1.0))) {
{
double W9_79980 = ({ double t177717 = (num(w_79970) * (1.0 - (0.62 * Jpow((i_79979 / n3_79974), 1.2)))); (t177717 * (0.94 + (0.12 * num(f13067(i_79979, sd_79972))))); }); double hh_79981 = (num(h4_79971) / n3_79974);
(void)({ const Value t177718 = B13_79969; ({ const Value t177719[] = {Value(((-W9_79980) / 2.0)), Value(((-y_79976) - hh_79981)), Value(W9_79980), Value((hh_79981 + (truthy(i_79979) ? 0.0 : 8.0))), (truthy(double(i32(i_79979) & i32(1.0))) ? ({ const Value t177720[] = {st4_79975, element(G.METAL2_2989, 0.0), Value(0.3)}; call(G.mixc3_2980, undefined, t177720, uint32_t(3)); }) : st4_79975)}; invoke(t177718, NM(84), SITE(118294), t177719, uint32_t(5)); }); });
(void)({ const Value t177721 = B13_79969; ({ const Value t177722[] = {Value((((-W9_79980) / 2.0) + 0.8)), Value(((W9_79980 / 2.0) - 0.8)), Value((((-y_79976) - hh_79981) + 0.8)), Value(((-y_79976) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_79972, Value(i_79979)), Value(0.66)}; invoke(t177721, NM(1645), SITE(118295), t177722, uint32_t(10)); }); });
if (truthy(({ const double t177723 = i_79979; !truthy(t177723) ? Value(t177723) : Value(less(f13067((i_79979 + 9.0), sd_79972), Value(0.6), 0)); }))) {
(void)({ const Value t177724 = B13_79969; ({ const Value t177725[] = {Value((((-W9_79980) / 2.0) - 0.6)), Value(((-y_79976) - 0.8)), Value((W9_79980 + 1.2)), Value(1.4), add(sd_79972, Value(i_79979))}; invoke(t177724, NM(72), SITE(118296), t177725, uint32_t(5)); }); });
}
(void)(y_79976 = (y_79976 + hh_79981));
}
} }
(void)({ const Value t177726 = B13_79969; ({ const Value t177727[] = {Value(((-num(w_79970)) / 2.0)), Value((-y_79976)), w_79970, Value(y_79976), Value(0.24)}; invoke(t177726, NM(15), SITE(118297), t177727, uint32_t(5)); }); });
double R5_79977 = (num(w_79970) * 0.2);
(void)({ const Value t177728 = B13_79969; ({ const Value t177729[] = {listed({listed({Value((-R5_79977)), Value((-y_79976))}), listed({Value(((-R5_79977) * 1.2)), Value(((-y_79976) - (R5_79977 * 1.6))), Value(0.0), Value(((-y_79976) - (R5_79977 * 1.9)))}), listed({Value((R5_79977 * 1.2)), Value(((-y_79976) - (R5_79977 * 1.6))), Value(R5_79977), Value((-y_79976))})}), ({ const Value t177730 = B13_79969; ({ const Value t177731[] = {G.WARM20_2981, Value(0.9), Value(0.3)}; invoke(t177730, NM(81), SITE(118298), t177731, uint32_t(3)); }); })}; invoke(t177728, NM(280), SITE(118299), t177729, uint32_t(2)); }); });
(void)({ const Value t177732 = B13_79969; ({ const Value t177733[] = {listed({listed({Value(((-R5_79977) * 1.05)), Value(((-y_79976) - (R5_79977 * 0.7)))}), listed({Value((R5_79977 * 1.05)), Value(((-y_79976) - (R5_79977 * 0.7)))})})}; invoke(t177732, NM(49), SITE(118300), t177733, uint32_t(1)); }); });
if (truthy(get(B13_79969, NM(153), SITE(118301)))) {
(void)({ const Value t177734 = B13_79969; ({ const Value t177735[] = {Value(0.0), Value(((-y_79976) - R5_79977)), Value((R5_79977 * 3.0)), G.WARM20_2981, Value(0.5)}; invoke(t177734, NM(245), SITE(118302), t177735, uint32_t(5)); }); });
}
(void)({ const Value t177736 = B13_79969; ({ const Value t177737[] = {listed({listed({Value(0.0), Value(((-y_79976) - (R5_79977 * 1.9)))}), listed({Value(0.0), Value((((-y_79976) - (R5_79977 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t177736, NM(49), SITE(118303), t177737, uint32_t(3)); }); });
return undefined;
}
// css4 91846
Value w13084(const Call& c) { (void)c;     Value q2_80098 = c[0]; 
return glue({TX(2494), Value(double(i32(num(element(q2_80098, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80098, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80098, 2.0))) | i32(0.0))), TX(22)});
}
// garden 92075
Value w13105(const Call& c) { (void)c;     Value r_80252 = c[0]; 
return Value((less(r_80252, Value(0.45), 0) ? 8.0 : 5.2));
}
// tea 92285
Value w13141(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80374 = c[0]; 
(void)({ const Value t178609 = get(E2_80374, NM(797), SITE(118669)); ({ const Value t178610[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t178611 = E2_80374; ({ const Value t178612[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t178611, NM(200), SITE(118670), t178612, uint32_t(1)); }); }), Value(true)}; invoke(t178609, NM(84), SITE(118671), t178610, uint32_t(6)); }); });
for (Walk t178613(listed({Value((-0.8)), Value(0.75)})); t178613.next();) { Value x_80375 = t178613.now();
(void)({ const Value t178614 = get(E2_80374, NM(797), SITE(118672)); ({ const Value t178615[] = {listed({listed({listed({x_80375, Value(0.0)}), listed({x_80375, Value(0.7)})})}), ({ const Value t178616 = E2_80374; ({ const Value t178617[] = {G.POST2_3021}; invoke(t178616, NM(200), SITE(118673), t178617, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_80374, NM(270), SITE(118674))))))}; invoke(t178614, NM(281), SITE(118675), t178615, uint32_t(3)); }); });
}
if (less(get(E2_80374, NM(1070), SITE(118676)), Value(0.25), 1)) {
for (Walk t178618(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(1358)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1359)})})); t178618.next();) { const Value t178619 = listOf(t178618.now()); Value k_80376 = element(t178619, 0.0); Value x_80377 = element(t178619, 1.0); Value d_80378 = element(t178619, 2.0); Value p_80379 = element(t178619, 3.0);
{
(void)({ const Value t178620 = get(E2_80374, NM(797), SITE(118677)); ({ const Value t178621[] = {Value((num(x_80377) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t178622 = E2_80374; ({ const Value t178623[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t178622, NM(200), SITE(118678), t178623, uint32_t(1)); }); }), Value(true)}; invoke(t178620, NM(84), SITE(118679), t178621, uint32_t(6)); }); });
(void)({ const Value t178624 = E2_80374; ({ const Value t178625[] = {k_80376, x_80377, ({ Obj* t178626 = object(4); t178626->put(NM(151), p_80379); t178626->put(NM(152), d_80378); t178626->put(NM(173), Value(0.0)); copyInto(t178626, (equal(k_80376, Value(1.0)) ? made(SHAPE(1907), {TX(8001)}) : Value(0.0))); Value{t178626}; })}; invoke(t178624, NM(700), SITE(118680), t178625, uint32_t(3)); }); });
}
}
}
return undefined;
}
// class 92387
Value w13153(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80427 = c[0]; 
if ((!truthy(get(E2_80427, NM(298), SITE(118791))) || less(get(E2_80427, NM(1070), SITE(118792)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t178765 = E2_80427; ({ const Value t178766[] = {Value(1.0), Value((-2.2)), made(SHAPE(1904), {TX(817), Value(1.0), Value(0.0)})}; invoke(t178765, NM(700), SITE(118793), t178766, uint32_t(3)); }); });
{ double k_80428 = 0.0;
for (; (k_80428 < 6.0); (k_80428 = (k_80428 + 1.0))) {
(void)({ const Value t178768[] = {E2_80427, Value((2.0 + k_80428)), Value(((-0.8) + (k_80428 * 0.62))), made(SHAPE(1914), {({ Value t178769 = listed({TX(87), TX(378), TX(85), TX(87), TX(378), TX(1270)}); element(t178769, k_80428); }), Value((-1.0)), TX(1177)})}; call(G.kid2_3027, undefined, t178768, uint32_t(4)); });
} }
return undefined;
}
// tramsAt 92680
Value w13182(const Call& c) { Globals& G = *now_; (void)c;     Value Q6_80525 = c[0]; Value z_80526 = c[1]; Value time_80527 = c[2]; 
Value a2_80528 = ({ const Value t179001 = Q6_80525; ({ const Value t179002[] = {z_80526}; invoke(t179001, NM(134), SITE(118960), t179002, uint32_t(1)); }); }); Value b_80529 = ({ const Value t179003 = Q6_80525; ({ const Value t179004[] = {z_80526}; invoke(t179003, NM(135), SITE(118961), t179004, uint32_t(1)); }); }); double T5_80530 = Jmax(900.0, ((num(b_80529) - num(a2_80528)) + 80.0)); double n3_80531 = Jmax(1.0, Jround((T5_80530 / 700.0))); Value l_80532 = Value(array());
{ double j_80533 = 0.0;
for (; (j_80533 < 2.0); (j_80533 = (j_80533 + 1.0))) {
{ double i_80534 = 0.0;
for (; (i_80534 < n3_80531); (i_80534 = (i_80534 + 1.0))) {
{
double u_80535 = (num(({ const Value t179007[] = {({ Value t179009 = ({ Value t179008 = add(time_80527, Value(((j_80533 * T5_80530) / 21.0))); add(t179008, Value(Jmod(num(get(Q6_80525, NM(144), SITE(118962))), 60.0))); }); add(t179009, Value((((i_80534 * T5_80530) / n3_80531) / 10.5))); }), Value(10.5), Value(T5_80530)}; call(G.flow_3040, undefined, t179007, uint32_t(3)); })) - 40.0);
(void)({ const Value t179010 = l_80532; ({ const Value t179011[] = {made(SHAPE(1929), {(truthy(j_80533) ? Value((num(b_80529) - u_80535)) : add(a2_80528, Value(u_80535))), Value((truthy(j_80533) ? (-1.0) : 1.0)), Value(j_80533)})}; invoke(t179010, NM(2), SITE(118963), t179011, uint32_t(1)); }); });
}
} }
} }
return l_80532;
}
// remember 92697
Value w13184(const Call& c) { Globals& G = *now_; (void)c;     Value w_80548 = c[0]; Value k_80549 = c[1]; Value make6_80550 = c[2]; 
Value m3_80551 = ({ const Value t179024 = G.places_3043; ({ const Value t179025[] = {w_80548}; invoke(t179024, NM(203), SITE(118968), t179025, uint32_t(1)); }); });
if (!truthy(m3_80551)) {
(void)({ const Value t179026 = G.places_3043; ({ const Value t179027[] = {w_80548, (m3_80551 = construct(global(NM(428), SITE(118969)), nullptr, uint32_t(0)))}; invoke(t179026, NM(206), SITE(118970), t179027, uint32_t(2)); }); });
}
Value q2_80552 = ({ const Value t179028 = m3_80551; ({ const Value t179029[] = {k_80549}; invoke(t179028, NM(203), SITE(118971), t179029, uint32_t(1)); }); });
if (!truthy(q2_80552)) {
{
if (less(get(m3_80551, NM(204), SITE(118972)), Value(24.0), 1)) {
(void)({ const Value t179030 = m3_80551; ({ const Value t179031[] = {get(({ const Value t179033 = ({ const Value t179032 = m3_80551; invoke(t179032, NM(474), SITE(118973), nullptr, uint32_t(0)); }); invoke(t179033, NM(531), SITE(118974), nullptr, uint32_t(0)); }), NM(532), SITE(118975))}; invoke(t179030, NM(533), SITE(118976), t179031, uint32_t(1)); }); });
}
(void)({ const Value t179034 = m3_80551; ({ const Value t179035[] = {k_80549, (q2_80552 = call(make6_80550, undefined, nullptr, uint32_t(0)))}; invoke(t179034, NM(206), SITE(118977), t179035, uint32_t(2)); }); });
}
}
return q2_80552;
}
// s 94332
Value w13238(const Call& c) { (void)c;     Value X_80687 = c[0]; 
return X_80687;
}
// hazard 94852
Value w13269(const Call& c) { (void)c;     Value B13_80754 = c[0]; Value x_80755 = c[1]; Value y_80756 = c[2]; Value w_80757 = c[3]; Value h4_80758 = c[4]; 
const Value t179369 = B13_80754; needObject(t179369); Value c2_80759 = get(t179369, NM(167), SITE(119237));
(void)({ const Value t179370 = c2_80759; invoke(t179370, NM(35), SITE(119238), nullptr, uint32_t(0)); });
(void)({ const Value t179371 = c2_80759; invoke(t179371, NM(186), SITE(119239), nullptr, uint32_t(0)); });
(void)({ const Value t179372 = c2_80759; ({ const Value t179373[] = {x_80755, y_80756, w_80757, h4_80758}; invoke(t179372, NM(250), SITE(119240), t179373, uint32_t(4)); }); });
(void)({ const Value t179374 = c2_80759; invoke(t179374, NM(322), SITE(119241), nullptr, uint32_t(0)); });
(void)({ const Value t179375 = B13_80754; ({ const Value t179376[] = {x_80755, y_80756, w_80757, h4_80758, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t179375, NM(84), SITE(119242), t179376, uint32_t(6)); }); });
{ double e_80760 = (num(x_80755) - num(h4_80758));
for (; ({ double t179379 = e_80760; less(Value(t179379), add(x_80755, w_80757), 0); }); (void)(e_80760 = ({ double t179377 = e_80760; (t179377 + (num(h4_80758) * 1.4)); }))) {
(void)({ const Value t179380 = B13_80754; ({ const Value t179381[] = {listed({listed({Value(e_80760), y_80756}), listed({Value(({ double t179382 = e_80760; (t179382 + (num(h4_80758) * 0.7)); })), y_80756}), listed({Value(({ double t179383 = e_80760; (t179383 + (num(h4_80758) * 1.7)); })), add(y_80756, h4_80758)}), listed({add(Value(e_80760), h4_80758), add(y_80756, h4_80758)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t179380, NM(280), SITE(119243), t179381, uint32_t(3)); }); });
} }
(void)({ const Value t179384 = c2_80759; invoke(t179384, NM(40), SITE(119244), nullptr, uint32_t(0)); });
return undefined;
}
// iceworks 95672
Value w13321(const Call& c) { Globals& G = *now_; (void)c;     Value K_81018 = c[0]; Value i_81019 = c[1]; Value T5_81020 = c[2]; 
Value P16_81021 = ({ const Value t180023[] = {K_81018, i_81019, T5_81020}; call(G.begin2_3195, undefined, t180023, uint32_t(3)); }); Value mat5_81022 = ({ const Value t180024[] = {K_81018, T5_81020}; call(G.matOf_3212, undefined, t180024, uint32_t(2)); }); const Value t180025 = K_81018; needObject(t180025); Value L3_81023 = get(t180025, NM(198), SITE(119580)); Value c2_81024 = get(t180025, NM(167), SITE(119581)); Value time_81025 = get(t180025, NM(161), SITE(119582));
{ double e_81026 = 0.0;
for (; (e_81026 < 4.0); (e_81026 = (e_81026 + 1.0))) {
{
double x_81027 = ((-26.0) + (e_81026 * 9.0)); double R5_81028 = 3.8;
(void)({ const Value t180027 = P16_81021; ({ const Value t180028[] = {Value(x_81027), Value(5.2), Value(R5_81028), ({ const Value t180029[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_81022, undefined, t180029, uint32_t(1)); }), Value(true)}; invoke(t180027, NM(267), SITE(119583), t180028, uint32_t(5)); }); });
(void)({ const Value t180030 = P16_81021; ({ const Value t180031[] = {listed({listed({listed({Value((x_81027 - 3.0)), Value(0.0)}), listed({Value((x_81027 - 2.0)), Value(2.4)})}), listed({listed({Value((x_81027 + 3.0)), Value(0.0)}), listed({Value((x_81027 + 2.0)), Value(2.4)})}), listed({listed({Value((x_81027 - R5_81028)), Value(5.2)}), listed({Value((x_81027 + R5_81028)), Value(5.2)})})}), null, Value(1.0)}; invoke(t180030, NM(281), SITE(119584), t180031, uint32_t(3)); }); });
}
} }
(void)({ const Value t180032 = P16_81021; ({ const Value t180033[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t180034[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_81022, undefined, t180034, uint32_t(1)); })}; invoke(t180032, NM(84), SITE(119585), t180033, uint32_t(5)); }); });
(void)({ const Value t180035 = P16_81021; ({ const Value t180036[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t180037 = K_81018; ({ const Value t180038[] = {({ const Value t180039 = K_81018; ({ const Value t180040[] = {({ const Value t180041 = mat5_81022; ({ const Value t180042[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t180041, NM(1666), SITE(119586), t180042, uint32_t(1)); }); }), G.WARM20_2981, Value((0.8 * num(get(L3_81023, NM(230), SITE(119587)))))}; invoke(t180039, NM(269), SITE(119588), t180040, uint32_t(3)); }); })}; invoke(t180037, NM(268), SITE(119589), t180038, uint32_t(1)); }); })}; invoke(t180035, NM(84), SITE(119590), t180036, uint32_t(5)); }); });
(void)({ const Value t180043 = P16_81021; ({ const Value t180044[] = {f3502(P16_81021, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t180043, NM(281), SITE(119591), t180044, uint32_t(3)); }); });
(void)({ const Value t180045 = P16_81021; ({ const Value t180046[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t180047[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_81022, undefined, t180047, uint32_t(1)); }), Value(1.8)}; invoke(t180045, NM(281), SITE(119592), t180046, uint32_t(3)); }); });
(void)({ const Value t180048 = P16_81021; ({ const Value t180049[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t180050[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_81022, undefined, t180050, uint32_t(1)); })}; invoke(t180048, NM(518), SITE(119593), t180049, uint32_t(2)); }); });
{ double e_81029 = 0.0;
for (; (e_81029 < 6.0); (e_81029 = (e_81029 + 1.0))) {
{
double u_81030 = Jmod(({ double t180052 = (num(time_81025) * 0.12); (t180052 + (e_81029 / 6.0)); }), 1.0);
(void)({ const Value t180053 = P16_81021; ({ const Value t180054[] = {({ const Value t180055[] = {Value((-40.0)), Value(12.0), Value(u_81030)}; call(G.mix3_257, undefined, t180055, uint32_t(3)); }), ({ const Value t180056[] = {Value(3.4), Value(8.8), Value(u_81030)}; call(G.mix3_257, undefined, t180056, uint32_t(3)); }), Value(0.5), ({ const Value t180057[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_81022, undefined, t180057, uint32_t(1)); }), Value(false)}; invoke(t180053, NM(267), SITE(119594), t180054, uint32_t(5)); }); });
}
} }
(void)({ const Value t180058[] = {K_81018, P16_81021, Value(32.0), Value(25.6)}; call(G.blinker_3213, undefined, t180058, uint32_t(4)); });
if (less(get(L3_81023, NM(230), SITE(119595)), Value(0.02), 1)) {
for (Walk t180059(listed({Value((-10.0)), Value(20.0)})); t180059.next();) { Value x_81031 = t180059.now();
(void)({ const Value t180060[] = {K_81018, ({ const Value t180061 = P16_81021; ({ const Value t180062[] = {x_81031}; invoke(t180061, NM(122), SITE(119596), t180062, uint32_t(1)); }); }), ({ const Value t180063 = P16_81021; ({ const Value t180064[] = {Value(6.0)}; invoke(t180063, NM(276), SITE(119597), t180064, uint32_t(1)); }); }), Value((18.0 * num(get(P16_81021, NM(270), SITE(119598))))), G.COOL2_2982, Value((0.3 * num(get(L3_81023, NM(230), SITE(119599)))))}; call(G.glow3_2533, undefined, t180060, uint32_t(6)); });
}
}
(void)({ const double t180065 = 1.0; set(c2_81024, NM(30), Value(t180065), SITE(119600)); t180065; });
return undefined;
}
// veil2 96641
Value w13385(const Call& c) { (void)c;     Value K_81409 = c[0]; 
(void)f3371(K_81409);
(void)f3447(K_81409);
return undefined;
}
// function 97735
Value w13486(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_81900 = c.fn->held_()[0]; const Value b_81901 = c.fn->held_()[1]; const Value t_81902 = c.fn->held_()[2];  Value i_81903 = c[0]; 
return ({ const Value t182377[] = {element(a2_81900, i_81903), element(b_81901, i_81903), t_81902}; call(G.mix3_257, undefined, t182377, uint32_t(3)); });
}
// goldhall 101459
Value w13689(const Call& c) { Globals& G = *now_; (void)c;     Value K_83228 = c[0]; Value i_83229 = c[1]; Value T5_83230 = c[2]; 
Value P16_83231 = ({ const Value t185314[] = {K_83228, T5_83230}; call(G.at7_3368, undefined, t185314, uint32_t(2)); }); Value f3_83232 = ({ const Value t185315[] = {K_83228}; call(G.near6_2529, undefined, t185315, uint32_t(1)); }); Value gold2_83233 = ({ const Value t185316[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_83232, undefined, t185316, uint32_t(1)); }); Value dk_83234 = ({ const Value t185317[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_83232, undefined, t185317, uint32_t(1)); }); Value top3_83235 = ({ const Value t185318[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_83232, undefined, t185318, uint32_t(1)); }); double w_83236 = 14.0;
(void)({ const Value t185319 = P16_83231; ({ const Value t185320[] = {({ const Value t185321 = global(NM(181), SITE(122415)); ({ const Value t185322[] = {made(SHAPE(12), {Value(28.0)}), Value(function(w13690, "", 2, {}, 2))}; invoke(t185321, NM(139), SITE(122416), t185322, uint32_t(2)); }); }), ({ const Value t185323 = K_83228; ({ const Value t185324[] = {({ const Value t185325 = K_83228; ({ const Value t185326[] = {get(get(K_83228, NM(198), SITE(122417)), NM(308), SITE(122418)), ({ const Value t185327 = get(K_83228, NM(198), SITE(122419)); ({ const Value t185328[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t185327, NM(302), SITE(122420), t185328, uint32_t(1)); }); }), Value(0.42)}; invoke(t185325, NM(269), SITE(122421), t185326, uint32_t(3)); }); })}; invoke(t185323, NM(268), SITE(122422), t185324, uint32_t(1)); }); }), Value(false)}; invoke(t185319, NM(280), SITE(122423), t185320, uint32_t(3)); }); });
(void)({ const Value t185329[] = {K_83228, P16_83231, listed({listed({Value((-22.0)), Value(15.0), TX(2418)}), listed({Value((-16.0)), Value(13.0), TX(8753)}), listed({Value(14.0), Value(14.0), TX(2418)}), listed({Value(21.0), Value(11.0), TX(2382)}), listed({Value(26.0), Value(13.0), TX(2343)})}), get(i_83229, NM(144), SITE(122424))}; call(G.trees_3373, undefined, t185329, uint32_t(4)); });
(void)({ const Value t185330 = P16_83231; ({ const Value t185331[] = {Value((((-w_83236) / 2.0) - 0.7)), Value((-0.1)), Value((w_83236 + 1.4)), Value(0.5), ({ const Value t185332[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_83232, undefined, t185332, uint32_t(1)); })}; invoke(t185330, NM(84), SITE(122425), t185331, uint32_t(5)); }); });
(void)({ const Value t185333 = P16_83231; ({ const Value t185334[] = {Value(((-w_83236) / 2.0)), Value(0.4), Value(w_83236), Value(3.4), ({ const Value t185335[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_83232, undefined, t185335, uint32_t(1)); })}; invoke(t185333, NM(84), SITE(122426), t185334, uint32_t(5)); }); });
(void)({ const Value t185336 = P16_83231; ({ const Value t185337[] = {({ const Value t185338 = global(NM(181), SITE(122427)); ({ const Value t185339[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w13691, "", 2, {Value(w_83236)}, 2))}; invoke(t185338, NM(139), SITE(122428), t185339, uint32_t(2)); }); }), ({ const Value t185340[] = {element(G.WOOD4_3357, 1.0)}; call(f3_83232, undefined, t185340, uint32_t(1)); }), Value(1.6)}; invoke(t185336, NM(281), SITE(122429), t185337, uint32_t(3)); }); });
(void)({ const Value t185341 = P16_83231; ({ const Value t185342[] = {Value((((-w_83236) / 2.0) - 1.2)), Value(3.8), Value((w_83236 + 2.4)), Value(0.3), gold2_83233, Value(false)}; invoke(t185341, NM(84), SITE(122430), t185342, uint32_t(6)); }); });
(void)({ const Value t185343 = P16_83231; ({ const Value t185344[] = {Value(((-w_83236) / 2.0)), Value(4.1), Value(w_83236), Value(3.0), gold2_83233}; invoke(t185343, NM(84), SITE(122431), t185344, uint32_t(5)); }); });
(void)({ const Value t185345 = P16_83231; ({ const Value t185346[] = {({ const Value t185347 = global(NM(181), SITE(122432)); ({ const Value t185348[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w13692, "", 2, {Value(w_83236)}, 2))}; invoke(t185347, NM(139), SITE(122433), t185348, uint32_t(2)); }); }), dk_83234, Value(1.2)}; invoke(t185345, NM(281), SITE(122434), t185346, uint32_t(3)); }); });
(void)({ const Value t185349 = P16_83231; ({ const Value t185350[] = {listed({listed({listed({Value((((-w_83236) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_83236 / 2.0) + 1.2)), Value(4.9)})})}), dk_83234, Value(1.0)}; invoke(t185349, NM(281), SITE(122435), t185350, uint32_t(3)); }); });
(void)({ const Value t185351[] = {K_83228, P16_83231, Value(0.0), Value(w_83236), Value(7.0), Value(1.7), top3_83235, made(SHAPE(572), {TX(213), Value(2.0), Value(0.6)})}; call(G.roof2_3270, undefined, t185351, uint32_t(8)); });
(void)({ const Value t185352 = P16_83231; ({ const Value t185353[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold2_83233}; invoke(t185352, NM(84), SITE(122436), t185353, uint32_t(5)); }); });
(void)({ const Value t185354 = P16_83231; ({ const Value t185355[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_83234, Value(1.0)}; invoke(t185354, NM(281), SITE(122437), t185355, uint32_t(3)); }); });
(void)({ const Value t185356[] = {K_83228, P16_83231, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top3_83235, made(SHAPE(572), {TX(213), Value(1.7), Value(0.5)})}; call(G.roof2_3270, undefined, t185356, uint32_t(8)); });
(void)({ const Value t185357 = P16_83231; ({ const Value t185358[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold2_83233}; invoke(t185357, NM(280), SITE(122438), t185358, uint32_t(2)); }); });
(void)({ const Value t185359[] = {K_83228, ({ const Value t185360[] = {K_83228, ({ const Value t185361 = P16_83231; ({ const Value t185362[] = {Value(0.0)}; invoke(t185361, NM(122), SITE(122439), t185362, uint32_t(1)); }); }), ({ const Value t185363 = P16_83231; ({ const Value t185364[] = {Value((-0.4))}; invoke(t185363, NM(276), SITE(122440), t185364, uint32_t(1)); }); }), get(P16_83231, NM(270), SITE(122441)), get(T5_83230, NM(49), SITE(122442))}; call(G.pen6_3252, undefined, t185360, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_3390, undefined, t185359, uint32_t(5)); });
if (less(({ const Value t185365[] = {K_83228}; call(G.eve3_3261, undefined, t185365, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t185366[] = {K_83228, P16_83231, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_3266, undefined, t185366, uint32_t(8)); });
}
return undefined;
}
// function 103190
Value w13872(const Call& c) { Globals& G = *now_; (void)c;     Value K_84378 = c[0]; Value X_84379 = c[1]; 
double m3_84380 = ({ Value t188540 = get(K_84378, NM(208), SITE(124204)); (num(t188540) / num(add(Value(62.0), get(K_84378, NM(319), SITE(124205))))); }); Value P16_84381 = ({ const Value t188541[] = {K_84378, ({ const Value t188542 = K_84378; ({ const Value t188543[] = {X_84379, Value(62.0)}; invoke(t188542, NM(328), SITE(124206), t188543, uint32_t(2)); }); }), ({ const Value t188544 = K_84378; ({ const Value t188545[] = {({ const Value t188546 = get(K_84378, NM(157), SITE(124207)); ({ const Value t188547[] = {X_84379}; invoke(t188546, NM(42), SITE(124208), t188547, uint32_t(1)); }); }), Value(62.0)}; invoke(t188544, NM(329), SITE(124209), t188545, uint32_t(2)); }); }), Value(m3_84380)}; call(G.pen6_3252, undefined, t188541, uint32_t(4)); });
(void)({ const double t188548 = 0.9; set(get(K_84378, NM(167), SITE(124210)), NM(189), Value(t188548), SITE(124211)); t188548; });
(void)f3692(K_84378, P16_84381, 0.0, 28.0, made(SHAPE(585), {Value(1.0), TX(2402)}));
return undefined;
}
// white 103397
Value w13884(const Call& c) { (void)c;     Value e_84400 = c[0]; 
return Value(less(get(e_84400, NM(363), SITE(124219)), Value(0.4), 1));
}
// high3 103416
Value w13894(const Call& c) { Globals& G = *now_; (void)c;     Value X_84435 = c[0]; Value z_84436 = c[1]; Value base10_84437 = c[2]; Value k_84438 = c[3]; Value sd_84439 = c[4]; 
return Value(({ double t188576 = (less(z_84436, Value(52.0), 0) ? (num(base10_84437) - 1.0) : (num(base10_84437) - 14.0)); (t188576 + (less(z_84436, Value(9000.0), 1) ? (260.0 * num(({ const Value t188575[] = {sd_84439, add(k_84438, Value(100.0)), X_84435, Value((num(z_84436) * 0.3))}; call(G.ribs2_3458, undefined, t188575, uint32_t(4)); }))) : 0.0)); }));
}
// sheet 104329
Value w13947(const Call& c) { (void)c;     Value w_84644 = c[0]; Value h4_84645 = c[1]; 
Value k_84646 = ({ const Value t188932 = global(NM(5), SITE(124414)); ({ const Value t188933[] = {TX(19)}; invoke(t188932, NM(41), SITE(124415), t188933, uint32_t(1)); }); });
(void)({ const Value t188934 = w_84644; set(k_84646, NM(29), t188934, SITE(124416)); t188934; });
(void)({ const Value t188935 = h4_84645; set(k_84646, NM(42), t188935, SITE(124417)); t188935; });
return ({ const Value t188936 = k_84646; ({ const Value t188937[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t188936, NM(43), SITE(124418), t188937, uint32_t(2)); }); });
}
// function 106043
Value w14066(const Call& c) { (void)c;   const double y2_85176 = num(c.fn->held_()[0]);   
return Value(y2_85176);
}
// dim8 107826
Value w14178(const Call& c) { (void)c;     Value c2_85847 = c[0]; Value f3_85848 = c[1]; 
return listed({Value((num(element(c2_85847, 0.0)) * num(f3_85848))), Value((num(element(c2_85847, 1.0)) * num(f3_85848))), Value((num(element(c2_85847, 2.0)) * num(f3_85848)))});
}
// function 108684
Value w14279(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_86490 = c.fn->held_()[0]; const Value K_86486 = c.fn->held_()[1]; const Value B13_86548 = c.fn->held_()[2]; const Value g_86489 = c.fn->held_()[3];  Value X_86549 = c[0]; Value i_86550 = c[1]; Value h4_86551 = c[2]; 
Value c2_86552 = ({ Value t191992 = listed({listed({Value(70.0), Value(96.0), Value(120.0)}), get(G.C2_3689, NM(2333), SITE(126203)), lime_86490, listed({Value(148.0), Value(74.0), Value(52.0)}), listed({Value(98.0), Value(108.0), Value(76.0)})}); element(t191992, double(i32((num(call(h4_86551, undefined, nullptr, uint32_t(0))) * 5.0)) | i32(0.0))); }); bool lies3_86553 = less(({ const Value t191993[] = {Value(4.0)}; call(h4_86551, undefined, t191993, uint32_t(1)); }), Value(0.14), 0); double k_86554 = (0.2 * num(({ const Value t191994[] = {Value(5.0)}; call(h4_86551, undefined, t191994, uint32_t(1)); })));
if (lies3_86553) {
{
(void)({ const Value t191995 = K_86486; ({ const Value t191996[] = {add(X_86549, Value(0.3)), Value(0.29), Value(0.29), Value((0.05 + k_86554)), c2_86552}; invoke(t191995, NM(267), SITE(126204), t191996, uint32_t(5)); }); });
(void)({ const Value t191997 = K_86486; ({ const Value t191998[] = {X_86549, add(X_86549, Value(0.6)), Value((0.05 + k_86554)), Value((0.95 + k_86554)), Value(0.58), Value(0.58), ({ const Value t191999[] = {c2_86552, Value(0.9)}; call(G.dim8_3688, undefined, t191999, uint32_t(2)); })}; invoke(t191997, NM(450), SITE(126205), t191998, uint32_t(7)); }); });
(void)({ const Value t192000 = K_86486; ({ const Value t192001[] = {X_86549, Value((0.05 + k_86554)), Value((0.95 + k_86554)), Value(0.0), Value(0.5), ({ const Value t192002[] = {c2_86552, Value(0.7)}; call(G.dim8_3688, undefined, t192002, uint32_t(2)); })}; invoke(t192000, NM(123), SITE(126206), t192001, uint32_t(6)); }); });
return undefined;
}
}
for (Walk t192003(listed({listed({Value(0.0), Value(0.3), ({ const Value t192005[] = {c2_86552, Value(0.9)}; call(G.dim8_3688, undefined, t192005, uint32_t(2)); })}), listed({Value(0.3), Value(0.6), (less(({ const Value t192006[] = {Value(6.0)}; call(h4_86551, undefined, t192006, uint32_t(1)); }), Value(0.5), 0) ? lime_86490 : c2_86552)}), listed({Value(0.6), Value(0.88), ({ const Value t192007[] = {c2_86552, Value(0.96)}; call(G.dim8_3688, undefined, t192007, uint32_t(2)); })})})); t192003.next();) { const Value t192004 = listOf(t192003.now()); Value y02_86555 = element(t192004, 0.0); Value y12_86556 = element(t192004, 1.0); Value q2_86557 = element(t192004, 2.0);
(void)({ const Value t192008 = K_86486; ({ const Value t192009[] = {add(X_86549, Value(0.29)), Value((0.34 + k_86554)), y02_86555, y12_86556, Value(0.29), q2_86557, Value(less(y12_86556, Value(0.8), 1))}; invoke(t192008, NM(902), SITE(126207), t192009, uint32_t(7)); }); });
}
if ((((Jmod(num(i_86550), 3.0) == 0.0) && less(add(X_86549, Value(4.0)), B13_86548, 0)) && !truthy(({ const Value t192012 = ({ const Value t192011 = g_86489; !truthy(t192011) ? t192011 : Value(({ Value t192010 = add(X_86549, Value(4.0)); less(t192010, element(g_86489, 0.0), 1); })); }); !truthy(t192012) ? t192012 : Value(less(X_86549, element(g_86489, 1.0), 0)); })))) {
(void)({ const Value t192013 = K_86486; ({ const Value t192014[] = {add(X_86549, Value(0.2)), Value(0.89), Value(0.3), add(X_86549, Value(3.7)), Value(0.92), Value(0.34), Value(0.1), ({ const Value t192015[] = {get(G.C2_3689, NM(788), SITE(126208)), Value((0.9 + (0.3 * num(({ const Value t192016[] = {Value(7.0)}; call(h4_86551, undefined, t192016, uint32_t(1)); })))))}; call(G.dim8_3688, undefined, t192015, uint32_t(2)); })}; invoke(t192013, NM(85), SITE(126209), t192014, uint32_t(8)); }); });
}
return undefined;
}
// function 109337
Value w14329(const Call& c) { (void)c;   const Value K_86777 = c.fn->held_()[0]; const Value SHEET4_86785 = c.fn->held_()[1];  Value a2_86835 = c[0]; 
return ({ const Value t193107 = K_86777; ({ const Value t193108[] = {a2_86835, Value(3.2), ({ const Value t193109 = K_86777; ({ const Value t193110[] = {SHEET4_86785}; invoke(t193109, NM(1066), SITE(126750), t193110, uint32_t(1)); }); })}; invoke(t193107, NM(1593), SITE(126751), t193108, uint32_t(3)); }); });
}
// grey 110313
Value w14363(const Call& c) { (void)c;     Value sc_87002 = c[0]; Value k_87003 = c[1]; Value lies3_87004 = c[2]; 
return ({ const Value t193533 = sc_87002; ({ const Value t193534[] = {listed({Value((206.0 * num(k_87003))), Value((194.0 * num(k_87003))), Value((168.0 * num(k_87003)))}), lies3_87004}; invoke(t193533, NM(315), SITE(127023), t193534, uint32_t(2)); }); });
}
// europe 110741
Value w14384(const Call& c) { Globals& G = *now_; (void)c;     Value R5_87062 = c[0]; 
return (truthy(get(R5_87062, NM(3206), SITE(127059))) ? ({ const Value t193586[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own6_3770, undefined, t193586, uint32_t(2)); }) : (truthy(get(R5_87062, NM(422), SITE(127058))) ? ({ const Value t193587[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own6_3770, undefined, t193587, uint32_t(1)); }) : (truthy(get(R5_87062, NM(421), SITE(127057))) ? ({ const Value t193588[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own6_3770, undefined, t193588, uint32_t(2)); }) : (truthy(get(R5_87062, NM(2730), SITE(127056))) ? ({ const Value t193589[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own6_3770, undefined, t193589, uint32_t(2)); }) : (truthy(get(R5_87062, NM(2731), SITE(127055))) ? ({ const Value t193590[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own6_3770, undefined, t193590, uint32_t(2)); }) : null)))));
}
// see3 110871
Value f14403(Value q2_87127, Box* see3_87122, Box* W9_87121) { 
if (truthy(get(q2_87127, NM(235), SITE(127177)))) {
return ({ const Value t193765 = get(q2_87127, NM(235), SITE(127178)); ({ const Value t193766[] = {see3_87122->v}; invoke(t193765, NM(21), SITE(127179), t193766, uint32_t(1)); }); });
}
for (Walk t193767(q2_87127); t193767.next();) { Value p_87128 = t193767.now();
(void)(W9_87121->v = Value(({ Value t193768 = W9_87121->v; double t193769 = (std::fabs(num(element(p_87128, 0.0))) * 2.2); Jmax(Jmax(num(t193768), t193769), (num(element(p_87128, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w14403(const Call& c) { (void)c; Box* see3_87122 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W9_87121 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f14403(c[0], see3_87122, W9_87121)); }
// function 111046
Value w14425(const Call& c) { (void)c;   Box* l_87274 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_87277 = c[0]; Value e_87278 = c[1]; 
if (equal(what_87277, TX(2206))) {
(void)({ const Value t194020 = get(l_87274->v, NM(258), SITE(127376)); ({ const Value t194021[] = {e_87278}; invoke(t194020, NM(2), SITE(127377), t194021, uint32_t(1)); }); });
} else {
if (equal(what_87277, TX(1894))) {
(void)({ Value t194023 = l_87274->v; ({ const Value t194022 = get(e_87278, NM(146), SITE(127378)); set(t194023, NM(1651), t194022, SITE(127379)); t194022; }); });
}
}
return undefined;
}
// at15 111455
Value f14516(Value p_87764, Value o_87765, Value y_87766, Value pt_87747) { 
return ({ const Value t194832[] = {p_87764, o_87765, Value((num(y_87766) - num(get(p_87764, NM(227), SITE(127840)))))}; call(pt_87747, undefined, t194832, uint32_t(3)); });
}
Value w14516(const Call& c) { (void)c; const Value pt_87747 = c.fn->held_()[0]; return Value(f14516(c[0], c[1], c[2], pt_87747)); }
// function 111712
Value w14583(const Call& c) { (void)c;   const Value h4_88105 = c.fn->held_()[0];  Value s2_88126 = c[0]; 
return Value((less(s2_88126, add(get(h4_88105, NM(134), SITE(128121)), Value(24.0)), 1) && less(s2_88126, Value((num(get(h4_88105, NM(135), SITE(128122))) - 24.0)), 0)));
}
// hull3 112751
Value w14721(const Call& c) { Globals& G = *now_; (void)c;     Value q2_88767 = c[0]; 
Value p_88768 = ({ const Value t196174[] = {get(q2_88767, NM(259), SITE(128909))}; call(G.ccw_3822, undefined, t196174, uint32_t(1)); });
return (truthy(({ const Value t196175[] = {p_88768}; call(G.convex_3823, undefined, t196175, uint32_t(1)); })) ? p_88768 : listed({listed({get(q2_88767, NM(260), SITE(128910)), get(q2_88767, NM(262), SITE(128911))}), listed({get(q2_88767, NM(261), SITE(128912)), get(q2_88767, NM(262), SITE(128913))}), listed({get(q2_88767, NM(261), SITE(128914)), get(q2_88767, NM(263), SITE(128915))}), listed({get(q2_88767, NM(260), SITE(128916)), get(q2_88767, NM(263), SITE(128917))})}));
}
// arena 113678
Value w14753(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_7243;
}
// marks 116094
Value w14897(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S03_89388 = c[0]; Value len2_89389 = c[1]; Value fine_89390 = c[2]; 
Value w_89391 = get(self, NM(4), SITE(129963)); Value M7_89392 = ({ Value t197627; t197627 = ({ const Value t197628 = get(self, NM(356), SITE(129964)); if (t197628.none()) goto L197626; ({ const Value t197629[] = {S03_89388, add(S03_89388, len2_89389)}; invoke(t197628, NM(224), SITE(129965), t197629, uint32_t(2)); }); }); L197626: t197627; }); Value more8_89393 = (truthy(M7_89392) ? ({ const Value t197632 = ({ const Value t197630 = w_89391; ({ const Value t197631[] = {Value((num(S03_89388) - 5.0)), add(add(S03_89388, len2_89389), Value(5.0)), TX(48)}; invoke(t197630, NM(75), SITE(129966), t197631, uint32_t(3)); }); }); ({ const Value t197633[] = {Value(function(w14898, "", 1, {}, 2))}; invoke(t197632, NM(506), SITE(129967), t197633, uint32_t(1)); }); }) : f4055(w_89391, S03_89388, add(S03_89388, len2_89389)));
(void)({ const Value t197634 = more8_89393; ({ Arr* t197635 = array(1); spread(t197635, ({ Value t197636 = get(self, NM(79), SITE(129968)); f3884(w_89391, t197636, S03_89388, add(S03_89388, len2_89389), fine_89390); })); const Value t197635r = invoke(t197634, NM(2), SITE(129969), t197635->a, uint32_t(t197635->n)); keep(t197635); t197635r; }); });
if (truthy(({ const Value t197638 = ({ const Value t197637 = fine_89390; !truthy(t197637) ? t197637 : Value(!truthy(M7_89392)); }); !truthy(t197638) ? t197638 : Value(!truthy(get(w_89391, NM(131), SITE(129970)))); }))) {
for (Walk t197639(({ const Value t197640 = get(self, NM(79), SITE(129971)); ({ const Value t197641[] = {Value((num(S03_89388) - 30.0)), add(add(S03_89388, len2_89389), Value(30.0))}; invoke(t197640, NM(1397), SITE(129972), t197641, uint32_t(2)); }); })); t197639.next();) { Value q2_89395 = t197639.now();
for (Walk t197642(listed({Value(0.0), Value(3.0), Value(6.0), Value(10.0), Value(15.0), Value(20.0), Value(26.0)})); t197642.next();) { Value e_89396 = t197642.now();
(void)({ const Value t197643 = more8_89393; ({ const Value t197644[] = {add(get(q2_89395, NM(134), SITE(129973)), e_89396), Value((num(get(q2_89395, NM(135), SITE(129974))) - num(e_89396)))}; invoke(t197643, NM(2), SITE(129975), t197644, uint32_t(2)); }); });
}
}
}
return more8_89393;
}
// colours 116313
Value w14921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89570 = c[0]; Value z_89571 = c[1]; Value h4_89572 = c[2]; Value side7_89573 = c[3]; Value s0_89574 = c[4]; 
Value w_89575 = get(self, NM(4), SITE(130262)); const Value t197978 = listOf(({ const Value t197976 = w_89575; ({ const Value t197977[] = {X_89570}; invoke(t197976, NM(432), SITE(130263), t197977, uint32_t(1)); }); })); Value a2_89576 = element(t197978, 0.0); Value b_89577 = element(t197978, 1.0); Value t_89578 = element(t197978, 2.0); Value R5_89579 = ({ Value t197979 = get(get(self, NM(79), SITE(130264)), NM(405), SITE(130265)); element(t197979, (less(t_89578, Value(0.5), 0) ? a2_89576 : b_89577)); }); Value both_89580 = Value(function(w14922, "both", 1, {a2_89576, t_89578, b_89577, self}, 2));
Value c2_89581 = undefined;
if (truthy(get(self, NM(356), SITE(130266)))) {
{
Value A3_89590 = element(get(get(self, NM(79), SITE(130267)), NM(405), SITE(130268)), a2_89576); Value B13_89591 = element(get(get(self, NM(79), SITE(130269)), NM(405), SITE(130270)), b_89577); double d2_89592 = ({ double t197984 = (1.0 + (0.07 * num(({ const Value t197980[] = {get(w_89575, NM(144), SITE(130271)), Value(22.0), Value((num(X_89570) / 52.0)), Value((num(z_89571) / 60.0))}; call(G.noise2_262, undefined, t197980, uint32_t(4)); })))); (t197984 + ({ double t197983 = (0.035 * (1.0 - num(({ const Value t197981[] = {z_89571, Value(90.0), Value(260.0)}; call(G.ease_259, undefined, t197981, uint32_t(3)); })))); (t197983 * num(({ const Value t197982[] = {get(w_89575, NM(144), SITE(130272)), Value(23.0), Value((num(X_89570) / 17.0)), Value((num(z_89571) / 19.0))}; call(G.noise2_262, undefined, t197982, uint32_t(4)); }))); })); });
Value g_89593 = ({ const Value t197985[] = {({ const Value t197986 = self; ({ const Value t197987[] = {get(A3_89590, NM(397), SITE(130273))}; invoke(t197986, NM(581), SITE(130274), t197987, uint32_t(1)); }); }), ({ const Value t197988 = self; ({ const Value t197989[] = {get(B13_89591, NM(397), SITE(130275))}; invoke(t197988, NM(581), SITE(130276), t197989, uint32_t(1)); }); }), t_89578}; call(G.mixc11_3988, undefined, t197985, uint32_t(3)); }); Value r_89594 = ({ const Value t197990[] = {({ const Value t197993 = ({ const Value t197991 = self; ({ const Value t197992[] = {get(A3_89590, NM(370), SITE(130277))}; invoke(t197991, NM(581), SITE(130278), t197992, uint32_t(1)); }); }); truthy(t197993) ? t197993 : G.ROCK3_3993; }), ({ const Value t197996 = ({ const Value t197994 = self; ({ const Value t197995[] = {get(B13_89591, NM(370), SITE(130279))}; invoke(t197994, NM(581), SITE(130280), t197995, uint32_t(1)); }); }); truthy(t197996) ? t197996 : G.ROCK3_3993; }), t_89578}; call(G.mixc11_3988, undefined, t197990, uint32_t(3)); }); double q2_89595 = ({ Value t198001 = ({ Value t197998 = ({ Value t197997 = element(r_89594, 0.0); add(t197997, element(r_89594, 1.0)); }); add(t197998, element(r_89594, 2.0)); }); (num(t198001) / num(({ Value t198000 = ({ Value t197999 = element(g_89593, 0.0); add(t197999, element(g_89593, 1.0)); }); add(t198000, element(g_89593, 2.0)); }))); });
return made(SHAPE(2070), {({ const Value t198002 = g_89593; ({ const Value t198003[] = {Value(function(w14923, "", 1, {Value(d2_89592)}, 2))}; invoke(t198002, NM(16), SITE(130281), t198003, uint32_t(1)); }); }), ({ const Value t198004 = g_89593; ({ const Value t198005[] = {Value(function(w14924, "", 1, {Value(q2_89595)}, 2))}; invoke(t198004, NM(16), SITE(130282), t198005, uint32_t(1)); }); }), ({ Value t198006 = get(get(self, NM(79), SITE(130283)), NM(405), SITE(130284)); element(t198006, (less(t_89578, Value(0.5), 0) ? a2_89576 : b_89577)); })});
}
}
Value over23_89582 = ({ const Value t198007[] = {w_89575, X_89570}; call(G.over17_3655, undefined, t198007, uint32_t(2)); }); Value F7_89583 = ((less(z_89571, Value(57.0), 1) && !truthy(({ const Value t198013 = over23_89582; !truthy(t198013) ? t198013 : Value(less(z_89571, Value(280.0), 0)); }))) ? (truthy(({ const Value t198012 = get(R5_89579, NM(1609), SITE(130289)); !truthy(t198012) ? t198012 : Value(!truthy(get(R5_89579, NM(493), SITE(130290)))); })) ? ((less(z_89571, Value(1300.0), 0) && !truthy(get(w_89575, NM(131), SITE(130286)))) ? ({ const Value t198008 = self; ({ const Value t198009[] = {X_89570, z_89571, side7_89573}; invoke(t198008, NM(1795), SITE(130285), t198009, uint32_t(3)); }); }) : null) : (!truthy(get(R5_89579, NM(138), SITE(130288))) ? ({ const Value t198010 = self; ({ const Value t198011[] = {f3826(self, X_89570, z_89571, side7_89573), X_89570, z_89571, side7_89573}; invoke(t198010, NM(132), SITE(130287), t198011, uint32_t(4)); }); }) : null)) : null);
(void)(c2_89581 = (truthy(F7_89583) ? ({ const Value t198014[] = {({ const Value t198015 = self; ({ const Value t198016[] = {({ const Value t198017[] = {TX(972)}; call(both_89580, undefined, t198017, uint32_t(1)); })}; invoke(t198015, NM(381), SITE(130291), t198016, uint32_t(1)); }); }), get(F7_89583, NM(167), SITE(130292)), ({ const Value t198018 = get(F7_89583, NM(1699), SITE(130293)); truthy(t198018) ? t198018 : Value(0.85); })}; call(G.mixc11_3988, undefined, t198014, uint32_t(3)); }) : ({ const Value t198019 = self; ({ const Value t198020[] = {({ const Value t198021[] = {TX(972)}; call(both_89580, undefined, t198021, uint32_t(1)); })}; invoke(t198019, NM(381), SITE(130294), t198020, uint32_t(1)); }); })));
(void)(c2_89581 = ({ const Value t198022[] = {get(get(w_89575, NM(79), SITE(130295)), NM(50), SITE(130296)), c2_89581, get(self, NM(364), SITE(130297)), h4_89572}; call(G.straw_847, undefined, t198022, uint32_t(4)); }));
double d_89584 = ({ double t198028 = (1.0 + ({ double t198024 = (less(z_89571, Value(57.0), 0) ? 0.03 : 0.06); (t198024 * num(({ const Value t198023[] = {get(w_89575, NM(144), SITE(130298)), Value(22.0), Value((num(X_89570) / (40.0 + (num(z_89571) * 0.12)))), Value((num(z_89571) / (36.0 + (num(z_89571) * 0.16))))}; call(G.noise2_262, undefined, t198023, uint32_t(4)); }))); })); (t198028 + ({ double t198027 = (0.025 * (1.0 - num(({ const Value t198025[] = {z_89571, Value(90.0), Value(260.0)}; call(G.ease_259, undefined, t198025, uint32_t(3)); })))); (t198027 * num(({ const Value t198026[] = {get(w_89575, NM(144), SITE(130299)), Value(23.0), Value((num(X_89570) / 15.0)), Value((num(z_89571) / 17.0))}; call(G.noise2_262, undefined, t198026, uint32_t(4)); }))); })); });
Value far7_89585 = (truthy(get(R5_89579, NM(1388), SITE(130302))) ? ({ Arr* t198029 = array(2); t198029->push(z_89571); spread(t198029, (truthy(get(R5_89579, NM(1333), SITE(130301))) ? listed({Value(170.0), Value(260.0)}) : (truthy(get(R5_89579, NM(1418), SITE(130300))) ? listed({Value(700.0), Value(900.0)}) : listed({Value(2600.0), Value(3400.0)})))); const Value t198029r = call(G.ease_259, undefined, t198029->a, uint32_t(t198029->n)); keep(t198029); t198029r; }) : Value(0.0));
if (less(far7_89585, Value(0.0), 1)) {
(void)(c2_89581 = ({ const Value t198030[] = {c2_89581, ({ const Value t198031[] = {TX(974)}; call(both_89580, undefined, t198031, uint32_t(1)); }), far7_89585}; call(G.mixc11_3988, undefined, t198030, uint32_t(3)); }));
}
(void)(c2_89581 = listed({Value((num(element(c2_89581, 0.0)) * d_89584)), Value((num(element(c2_89581, 1.0)) * d_89584)), Value((num(element(c2_89581, 2.0)) * d_89584))}));
Value rock3_89586 = ({ const Value t198032[] = {TX(1862)}; call(both_89580, undefined, t198032, uint32_t(1)); });
return made(SHAPE(2071), {c2_89581, rock3_89586, R5_89579, over23_89582, F7_89583, ({ Value t198034; t198034 = ({ const Value t198035 = F7_89583; if (t198035.none()) goto L198033; get(t198035, NM(525), SITE(130303)); }); L198033: t198034; }), ({ Value t198037; t198037 = ({ const Value t198038 = F7_89583; if (t198038.none()) goto L198036; get(t198038, NM(778), SITE(130304)); }); L198036: t198037; }), ({ Value t198040; t198040 = ({ const Value t198041 = F7_89583; if (t198041.none()) goto L198039; get(t198041, NM(792), SITE(130305)); }); L198039: t198040; }), ({ Value t198043; t198043 = ({ const Value t198044 = F7_89583; if (t198044.none()) goto L198042; get(t198044, NM(922), SITE(130306)); }); L198042: t198043; })});
}
// yardOf 116525
Value f14961(Value X2_89825, Value z_89826, Value fine_89694, Value side7_89760, Value stops2_89714, Value town2_89713) { 
return ({ const Value t198777 = ({ const Value t198774 = ({ const Value t198770 = fine_89694; !truthy(t198770) ? t198770 : Value(less(z_89826, Value(62.0), 0)); }); !truthy(t198774) ? t198774 : Value(!truthy(({ const bool t198773 = less(side7_89760, Value(0.0), 1); !t198773 ? Value(t198773) : ({ const Value t198771 = stops2_89714; ({ const Value t198772[] = {Value(function(w14962, "", 1, {X2_89825}, 2))}; invoke(t198771, NM(56), SITE(130984), t198772, uint32_t(1)); }); }); }))); }); !truthy(t198777) ? t198777 : ({ const Value t198775 = town2_89713; ({ const Value t198776[] = {Value(function(w14963, "", 1, {X2_89825}, 2))}; invoke(t198775, NM(56), SITE(130985), t198776, uint32_t(1)); }); }); });
}
Value w14961(const Call& c) { (void)c; const Value fine_89694 = c.fn->held_()[0]; const Value side7_89760 = c.fn->held_()[1]; const Value stops2_89714 = c.fn->held_()[2]; const Value town2_89713 = c.fn->held_()[3]; return Value(f14961(c[0], c[1], fine_89694, side7_89760, stops2_89714, town2_89713)); }
// function 116691
Value w14995(const Call& c) { (void)c;   const Value X2_89957 = c.fn->held_()[0]; const Value r_89958 = c.fn->held_()[1];  Value q2_89961 = c[0]; 
return Value((less(X2_89957, Value((num(get(q2_89961, NM(78), SITE(131049))) - num(r_89958))), 1) && less(X2_89957, add(get(q2_89961, NM(76), SITE(131050)), r_89958), 0)));
}
// nose 120370
Value w15330(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91741 = c[0]; 
(void)({ Value t202729 = ({ const Value t202728[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_4043, undefined, t202728, uint32_t(4)); }); f4913(P16_91741, t202729, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202730 = P16_91741; ({ const Value t202731[] = {({ const Value t202732[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov2_4045, undefined, t202732, uint32_t(3)); }), Value(0.6), TX(2636), Value(0.7)}; invoke(t202730, NM(574), SITE(134572), t202731, uint32_t(4)); }); });
(void)({ const Value t202733 = P16_91741; ({ const Value t202734[] = {TX(1954), ({ const Value t202735[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_4043, undefined, t202735, uint32_t(4)); })}; invoke(t202733, NM(292), SITE(134573), t202734, uint32_t(2)); }); });
Value d_91742 = ({ const Value t202736[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan2_4046, undefined, t202736, uint32_t(7)); });
(void)({ const Value t202737[] = {P16_91741, d_91742, Value(52.0), Value(73.0)}; call(G.hole2_4069, undefined, t202737, uint32_t(4)); });
{ double x_91743 = 4.0;
for (; (x_91743 < 36.0); (void)(x_91743 = (x_91743 + 5.0))) {
(void)({ const Value t202739 = P16_91741; ({ const Value t202740[] = {glue({TX(278), Value(x_91743), TX(9072), Value((x_91743 + 1.6)), TX(9073)}), Value(0.7), TX(2636), Value(0.55)}; invoke(t202739, NM(574), SITE(134574), t202740, uint32_t(4)); }); });
} }
(void)({ const Value t202741 = P16_91741; ({ const Value t202742[] = {d_91742, Value(1.3), TX(2636), Value(0.9)}; invoke(t202741, NM(210), SITE(134575), t202742, uint32_t(4)); }); });
(void)({ const Value t202743 = P16_91741; ({ const Value t202744[] = {({ const Value t202745[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx2_4044, undefined, t202745, uint32_t(4)); }), TX(2636), Value(0.8)}; invoke(t202743, NM(208), SITE(134576), t202744, uint32_t(3)); }); });
(void)({ const Value t202746[] = {P16_91741, ({ const Value t202747[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan2_4046, undefined, t202747, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole2_4069, undefined, t202746, uint32_t(4)); });
(void)({ const Value t202748 = P16_91741; ({ const Value t202749[] = {({ const Value t202750[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_4043, undefined, t202750, uint32_t(4)); }), TX(260)}; invoke(t202748, NM(135), SITE(134577), t202749, uint32_t(2)); }); });
(void)f4923(P16_91741, 72.0, 34.0, 3.8);
return undefined;
}
// back 122028
Value w15455(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92032 = c[0]; 
(void)({ const Value t204539 = P16_92032; ({ const Value t204540[] = {({ const Value t204541[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx2_4044, undefined, t204541, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(260), Value(0.22)}), listed({Value(0.12), TX(281), Value(0.1)}), listed({Value(0.3), TX(260), Value(0.04)}), listed({Value(0.5), TX(260), Value(0.12)}), listed({Value(0.7), TX(281), Value(0.08)}), listed({Value(0.9), TX(260), Value(0.04)}), listed({Value(1.0), TX(260), Value(0.24)})})}; invoke(t204539, NM(1870), SITE(135084), t204540, uint32_t(4)); }); });
(void)f4933(P16_92032, 121.0, 122.0, 390.0, made(SHAPE(2127), {listed({Value(30.0), Value(74.0)})}));
{ double y_92033 = 140.0;
for (; (y_92033 < 380.0); (void)(y_92033 = (y_92033 + 22.0))) {
(void)({ const Value t204543 = P16_92032; ({ const Value t204544[] = {glue({TX(9170), Value(y_92033), TX(9171), Value((y_92033 - 3.0))}), Value(1.6), TX(2598), Value(0.8)}; invoke(t204543, NM(574), SITE(135085), t204544, uint32_t(4)); }); });
} }
(void)f4934(P16_92032, 118.0, undefined);
(void)({ const Value t204545[] = {P16_92032, Value(128.0)}; call(G.sheets_4121, undefined, t204545, uint32_t(2)); });
(void)({ const Value t204546[] = {P16_92032, Value(118.0), Value(393.4)}; call(G.tops_4123, undefined, t204546, uint32_t(3)); });
(void)({ const Value t204547[] = {P16_92032, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_4122, undefined, t204547, uint32_t(4)); });
return undefined;
}
// back 122092
Value w15461(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92041 = c[0]; 
(void)({ const Value t204615 = P16_92041; ({ const Value t204616[] = {({ const Value t204617[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx2_4044, undefined, t204617, uint32_t(4)); }), Value(1.0), TX(260), Value(0.6)}; invoke(t204615, NM(210), SITE(135108), t204616, uint32_t(4)); }); });
{ double y_92042 = 158.0;
for (; (y_92042 < 372.0); (void)(y_92042 = (y_92042 + 34.0))) {
(void)({ const Value t204619 = P16_92041; ({ const Value t204620[] = {({ const Value t204621[] = {Value(9.0), Value(y_92042), Value(107.0), Value((y_92042 + 18.0)), Value(2.0)}; call(G.bx2_4044, undefined, t204621, uint32_t(5)); }), TX(260), Value(0.16)}; invoke(t204619, NM(135), SITE(135109), t204620, uint32_t(3)); }); });
(void)({ const Value t204622 = P16_92041; ({ const Value t204623[] = {glue({TX(9176), Value((y_92042 + 18.0)), TX(2631), Value((y_92042 + 18.0))}), Value(0.8), TX(307), Value(0.5)}; invoke(t204622, NM(574), SITE(135110), t204623, uint32_t(4)); }); });
} }
(void)f4933(P16_92041, 113.0, 143.0, 385.0, made(SHAPE(2128), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t204624(listed({Value(135.0), Value(383.0)})); t204624.next();) { Value y_92043 = t204624.now();
{
(void)({ const Value t204625 = P16_92041; ({ const Value t204626[] = {({ const Value t204627[] = {Value(110.0), y_92043, Value(122.0), add(y_92043, Value(12.0)), Value(1.0)}; call(G.bx2_4044, undefined, t204627, uint32_t(5)); }), TX(373)}; invoke(t204625, NM(135), SITE(135111), t204626, uint32_t(2)); }); });
(void)({ const Value t204628 = P16_92041; ({ const Value t204629[] = {({ const Value t204630[] = {Value(116.0), add(y_92043, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov2_4045, undefined, t204630, uint32_t(4)); }), TX(260)}; invoke(t204628, NM(135), SITE(135112), t204629, uint32_t(2)); }); });
}
}
(void)({ const Value t204631 = P16_92041; ({ const Value t204632[] = {({ const Value t204633[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx2_4044, undefined, t204633, uint32_t(5)); }), TX(281), Value(0.5)}; invoke(t204631, NM(208), SITE(135113), t204632, uint32_t(3)); }); });
(void)({ const Value t204634 = P16_92041; ({ const Value t204635[] = {({ const Value t204636[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx2_4044, undefined, t204636, uint32_t(5)); }), TX(281), Value(0.4)}; invoke(t204634, NM(208), SITE(135114), t204635, uint32_t(3)); }); });
(void)f4934(P16_92041, 132.0, undefined);
(void)({ const Value t204637[] = {P16_92041, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_4121, undefined, t204637, uint32_t(4)); });
return undefined;
}
// lamps 122544
Value w15489(const Call& c) { Globals& G = *now_; (void)c;     Value P17_92115 = c[0]; 
(void)({ const Value t205008 = P17_92115; ({ const Value t205009[] = {({ const Value t205010[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx2_4044, undefined, t205010, uint32_t(5)); }), TX(2598)}; invoke(t205008, NM(135), SITE(135232), t205009, uint32_t(2)); }); });
for (Walk t205011(listed({Value(82.0), Value(102.0)})); t205011.next();) { Value x_92116 = t205011.now();
(void)f4912(P17_92115, TX(230), x_92116, 122.0, 8.6, TX(380), undefined);
}
(void)({ const Value t205012 = P17_92115; ({ const Value t205013[] = {TX(1954), ({ const Value t205014[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx2_4044, undefined, t205014, uint32_t(5)); })}; invoke(t205012, NM(292), SITE(135233), t205013, uint32_t(2)); }); });
return undefined;
}
// back 122904
Value w15517(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92189 = c[0]; 
(void)({ const Value t205343[] = {P16_92189, ({ const Value t205344[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan2_4046, undefined, t205344, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one6_4087, undefined, t205343, uint32_t(5)); });
(void)({ const Value t205345 = P16_92189; ({ const Value t205346[] = {({ const Value t205347[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx2_4044, undefined, t205347, uint32_t(5)); }), Value(0.7), TX(2593), Value(0.5)}; invoke(t205345, NM(210), SITE(135341), t205346, uint32_t(4)); }); });
(void)({ const Value t205348[] = {P16_92189}; call(G.bare3_4136, undefined, t205348, uint32_t(1)); });
return undefined;
}
// function 123921
Value w15586(const Call& c) { (void)c;     Value __92411 = c[0]; Value i_92412 = c[1]; 
return Value(double(i32(num(i_92412)) & i32(1.0)));
}
// function 124761
Value w15662(const Call& c) { (void)c;     Value q2_92560 = c[0]; 
Value hard_92561 = ({ const Value t207559 = q2_92560; ({ const Value t207560[] = {TX(350)}; invoke(t207559, NM(618), SITE(136102), t207560, uint32_t(1)); }); }); const Value t207567 = listOf(({ const Value t207565 = ({ const Value t207563 = ({ const Value t207561 = q2_92560; ({ const Value t207562[] = {TX(350), TX(2)}; invoke(t207561, NM(1575), SITE(136103), t207562, uint32_t(2)); }); }); ({ const Value t207564[] = {TX(1)}; invoke(t207563, NM(20), SITE(136104), t207564, uint32_t(1)); }); }); ({ const Value t207566[] = {global(NM(601), SITE(136105))}; invoke(t207565, NM(16), SITE(136106), t207566, uint32_t(1)); }); })); Value x_92562 = element(t207567, 0.0); Value y_92563 = element(t207567, 1.0);
return made(SHAPE(2145), {x_92562, y_92563, hard_92561});
}
// draw 125494
Value w15696(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92736 = c[0]; 
Value R5_92737 = ({ const Value t209066[] = {TX(9711)}; call(G.m_4176, undefined, t209066, uint32_t(1)); });
(void)({ const Value t209067 = P16_92736; ({ const Value t209068[] = {R5_92737, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t209067, NM(210), SITE(136623), t209068, uint32_t(4)); }); });
(void)({ const Value t209069 = P16_92736; ({ const Value t209070[] = {R5_92737, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t209069, NM(210), SITE(136624), t209070, uint32_t(4)); }); });
(void)({ const Value t209071 = P16_92736; ({ const Value t209072[] = {({ const Value t209073[] = {TX(9712)}; call(G.s_4175, undefined, t209073, uint32_t(1)); }), Value(0.3), TX(260), Value(0.6)}; invoke(t209071, NM(574), SITE(136625), t209072, uint32_t(4)); }); });
(void)({ const Value t209074 = P16_92736; ({ const Value t209075[] = {({ const Value t209076[] = {TX(9713)}; call(G.s_4175, undefined, t209076, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209074, NM(135), SITE(136626), t209075, uint32_t(2)); }); });
(void)({ const Value t209077 = P16_92736; ({ const Value t209078[] = {({ const Value t209079[] = {TX(9714)}; call(G.s_4175, undefined, t209079, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t209077, NM(135), SITE(136627), t209078, uint32_t(2)); }); });
(void)({ const Value t209080 = P16_92736; ({ const Value t209081[] = {({ const Value t209082[] = {TX(9714)}; call(G.s_4175, undefined, t209082, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t209080, NM(574), SITE(136628), t209081, uint32_t(4)); }); });
(void)({ const Value t209083 = P16_92736; ({ const Value t209084[] = {TX(9715), Value(0.3), TX(260), Value(0.8)}; invoke(t209083, NM(574), SITE(136629), t209084, uint32_t(4)); }); });
(void)({ const Value t209085 = P16_92736; ({ const Value t209086[] = {({ const Value t209087[] = {TX(9716)}; call(G.s_4175, undefined, t209087, uint32_t(1)); }), TX(260)}; invoke(t209085, NM(135), SITE(136630), t209086, uint32_t(2)); }); });
(void)({ const Value t209088 = P16_92736; ({ const Value t209089[] = {({ const Value t209090[] = {TX(9717)}; call(G.s_4175, undefined, t209090, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t209088, NM(208), SITE(136631), t209089, uint32_t(2)); }); });
(void)({ const Value t209091 = P16_92736; ({ const Value t209092[] = {({ const Value t209093[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box5_4179, undefined, t209093, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t209091, NM(208), SITE(136632), t209092, uint32_t(2)); }); });
(void)({ const Value t209094 = P16_92736; ({ const Value t209095[] = {({ const Value t209096[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box5_4179, undefined, t209096, uint32_t(5)); }), TX(46)}; invoke(t209094, NM(208), SITE(136633), t209095, uint32_t(2)); }); });
Value H6_92738 = ({ const Value t209097[] = {TX(9718)}; call(G.m_4176, undefined, t209097, uint32_t(1)); });
(void)({ const Value t209098 = P16_92736; ({ const Value t209099[] = {H6_92738, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t209098, NM(208), SITE(136634), t209099, uint32_t(2)); }); });
(void)({ const Value t209100 = P16_92736; ({ const Value t209101[] = {H6_92738, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t209100, NM(271), SITE(136635), t209101, uint32_t(4)); }); });
(void)({ const Value t209102 = P16_92736; ({ const Value t209103[] = {H6_92738, Value(0.35), TX(260), Value(0.8)}; invoke(t209102, NM(210), SITE(136636), t209103, uint32_t(4)); }); });
Value I2_92739 = ({ const Value t209104[] = {TX(9719)}; call(G.m_4176, undefined, t209104, uint32_t(1)); });
(void)({ const Value t209105 = P16_92736; ({ const Value t209106[] = {I2_92739, Value(0.35), TX(260), Value(0.75)}; invoke(t209105, NM(210), SITE(136637), t209106, uint32_t(4)); }); });
return undefined;
}
// draw 126168
Value w15715(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92901 = c[0]; 
(void)({ const Value t210504 = P16_92901; ({ const Value t210505[] = {({ const Value t210506[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring4_4178, undefined, t210506, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t210504, NM(210), SITE(137121), t210505, uint32_t(4)); }); });
(void)({ const Value t210507 = P16_92901; ({ const Value t210508[] = {({ const Value t210509[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring4_4178, undefined, t210509, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t210507, NM(210), SITE(137122), t210508, uint32_t(4)); }); });
(void)({ const Value t210510 = P16_92901; ({ const Value t210511[] = {({ const Value t210512[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring4_4178, undefined, t210512, uint32_t(3)); }), Value(0.3), TX(260), Value(0.7)}; invoke(t210510, NM(210), SITE(137123), t210511, uint32_t(4)); }); });
for (Walk t210513(listed({Value(30.0), Value(150.0), Value(270.0)})); t210513.next();) { Value a2_92902 = t210513.now();
{
double v_92903 = ((num(a2_92902) * M_PI) / 180.0); double c2_92904 = std::cos(v_92903); double t_92905 = std::sin(v_92903);
Value d_92907 = ({ const Value t210514[] = {glue({f15716(4.0, 2.9, c2_92904, t_92905), TX(249), f15716(18.6, 2.0, c2_92904, t_92905), TX(249), f15716(18.6, (-2.0), c2_92904, t_92905), TX(249), f15716(4.0, (-2.9), c2_92904, t_92905), TX(9710)})}; call(G.s_4175, undefined, t210514, uint32_t(1)); });
(void)({ const Value t210515 = P16_92901; ({ const Value t210516[] = {d_92907, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t210515, NM(208), SITE(137124), t210516, uint32_t(2)); }); });
(void)({ const Value t210517 = P16_92901; ({ const Value t210518[] = {d_92907, Value(0.3), TX(260), Value(0.6)}; invoke(t210517, NM(210), SITE(137125), t210518, uint32_t(4)); }); });
for (Walk t210519(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t210519.next();) { const Value t210520 = listOf(t210519.now()); Value r_92910 = element(t210520, 0.0); Value o_92911 = element(t210520, 1.0);
(void)({ const Value t210521 = P16_92901; ({ const Value t210522[] = {({ const Value t210523[] = {Value((c2_92904 * num(r_92910))), Value((t_92905 * num(r_92910))), o_92911}; call(G.ring4_4178, undefined, t210523, uint32_t(3)); }), TX(260)}; invoke(t210521, NM(208), SITE(137126), t210522, uint32_t(2)); }); });
}
}
}
(void)({ const Value t210524 = P16_92901; ({ const Value t210525[] = {({ const Value t210526[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring4_4178, undefined, t210526, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t210524, NM(208), SITE(137127), t210525, uint32_t(2)); }); });
(void)({ const Value t210527 = P16_92901; ({ const Value t210528[] = {({ const Value t210529[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring4_4178, undefined, t210529, uint32_t(3)); }), Value(0.3), TX(260), Value(0.6)}; invoke(t210527, NM(210), SITE(137128), t210528, uint32_t(4)); }); });
{ double i_92912 = 0.0;
for (; (i_92912 < 6.0); (i_92912 = (i_92912 + 1.0))) {
(void)({ const Value t210531 = P16_92901; ({ const Value t210532[] = {({ const Value t210533[] = {Value((std::cos((i_92912 * 1.047)) * 4.4)), Value((std::sin((i_92912 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring4_4178, undefined, t210533, uint32_t(3)); }), TX(260)}; invoke(t210531, NM(208), SITE(137129), t210532, uint32_t(2)); }); });
} }
(void)({ const Value t210534 = P16_92901; ({ const Value t210535[] = {({ const Value t210536[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring4_4178, undefined, t210536, uint32_t(3)); }), TX(260)}; invoke(t210534, NM(208), SITE(137130), t210535, uint32_t(2)); }); });
(void)({ const Value t210537 = P16_92901; ({ const Value t210538[] = {({ const Value t210539[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring4_4178, undefined, t210539, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t210537, NM(210), SITE(137131), t210538, uint32_t(4)); }); });
return undefined;
}
// rear 127600
Value w15789(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93398 = c[0]; 
(void)({ const Value t213320 = P16_93398; ({ const Value t213321[] = {({ const Value t213322[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box6_4205, undefined, t213322, uint32_t(4)); }), TX(260)}; invoke(t213320, NM(208), SITE(138084), t213321, uint32_t(2)); }); });
(void)({ const Value t213323 = P16_93398; ({ const Value t213324[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t213323, NM(723), SITE(138085), t213324, uint32_t(3)); }); });
(void)({ const Value t213325 = P16_93398; ({ const Value t213326[] = {({ const Value t213327[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box6_4205, undefined, t213327, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t213325, NM(271), SITE(138086), t213326, uint32_t(4)); }); });
(void)({ const Value t213328 = P16_93398; ({ const Value t213329[] = {({ const Value t213330[] = {G.E56r_4233}; call(G.half2_4200, undefined, t213330, uint32_t(1)); }), TX(2598)}; invoke(t213328, NM(208), SITE(138087), t213329, uint32_t(2)); }); });
(void)({ const Value t213331 = P16_93398; ({ const Value t213332[] = {({ const Value t213333[] = {TX(10464)}; call(G.half2_4200, undefined, t213333, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t213331, NM(271), SITE(138088), t213332, uint32_t(4)); }); });
(void)({ const Value t213334 = P16_93398; ({ const Value t213335[] = {({ const Value t213336[] = {TX(10465)}; call(G.arch2_4201, undefined, t213336, uint32_t(1)); }), Value(0.5), TX(2620), Value(0.5)}; invoke(t213334, NM(210), SITE(138089), t213335, uint32_t(4)); }); });
(void)({ const Value t213337 = P16_93398; ({ const Value t213338[] = {({ const Value t213339[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box6_4205, undefined, t213339, uint32_t(5)); }), TX(260)}; invoke(t213337, NM(208), SITE(138090), t213338, uint32_t(2)); }); });
(void)({ const Value t213340 = P16_93398; ({ const Value t213341[] = {({ const Value t213342[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box6_4205, undefined, t213342, uint32_t(5)); }), TX(260)}; invoke(t213340, NM(208), SITE(138091), t213341, uint32_t(2)); }); });
(void)({ const Value t213343 = P16_93398; ({ const Value t213344[] = {({ const Value t213345[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box6_4205, undefined, t213345, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t213343, NM(271), SITE(138092), t213344, uint32_t(4)); }); });
(void)({ const Value t213346 = P16_93398; ({ const Value t213347[] = {({ const Value t213348[] = {TX(10466)}; call(G.shut_4202, undefined, t213348, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t213346, NM(1871), SITE(138093), t213347, uint32_t(4)); }); });
(void)({ const Value t213349 = P16_93398; ({ const Value t213350[] = {({ const Value t213351[] = {TX(10467)}; call(G.run4_4203, undefined, t213351, uint32_t(1)); }), Value(0.4), TX(260), Value(0.7)}; invoke(t213349, NM(574), SITE(138094), t213350, uint32_t(4)); }); });
(void)({ const Value t213352 = P16_93398; ({ const Value t213353[] = {({ const Value t213354[] = {TX(10468)}; call(G.half2_4200, undefined, t213354, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(260)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t213352, NM(271), SITE(138095), t213353, uint32_t(4)); }); });
Value b_93399 = ({ const Value t213355[] = {TX(10469)}; call(G.half2_4200, undefined, t213355, uint32_t(1)); });
(void)({ const Value t213356 = P16_93398; ({ const Value t213357[] = {b_93399}; invoke(t213356, NM(208), SITE(138096), t213357, uint32_t(1)); }); });
(void)({ const Value t213358 = P16_93398; ({ const Value t213359[] = {b_93399, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1867), Value(0.8)}), listed({Value(0.2), TX(1867), Value(0.4)}), listed({Value(0.42), TX(1867), Value(0.05)}), listed({Value(0.6), TX(307), Value(0.0)}), listed({Value(0.82), TX(307), Value(0.1)}), listed({Value(0.9), TX(307), Value(0.42)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t213358, NM(271), SITE(138097), t213359, uint32_t(4)); }); });
(void)({ const Value t213360 = P16_93398; ({ const Value t213361[] = {b_93399, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1867), Value(0.65)}), listed({Value(0.08), TX(1867), Value(0.25)}), listed({Value(0.2), TX(1867), Value(0.0)}), listed({Value(0.8), TX(1867), Value(0.0)}), listed({Value(0.92), TX(1867), Value(0.25)}), listed({Value(1.0), TX(1867), Value(0.65)})})}; invoke(t213360, NM(1870), SITE(138098), t213361, uint32_t(4)); }); });
(void)({ const Value t213362 = P16_93398; ({ const Value t213363[] = {({ const Value t213364[] = {TX(10470)}; call(G.half2_4200, undefined, t213364, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(373), Value(0.34)}), listed({Value(0.75), TX(373), Value(0.12)}), listed({Value(1.0), TX(373), Value(0.0)})})}; invoke(t213362, NM(271), SITE(138099), t213363, uint32_t(4)); }); });
(void)({ const Value t213365 = P16_93398; ({ const Value t213366[] = {({ const Value t213367[] = {TX(10471)}; call(G.arch2_4201, undefined, t213367, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.28)}; invoke(t213365, NM(210), SITE(138100), t213366, uint32_t(4)); }); });
(void)({ const Value t213368 = P16_93398; ({ const Value t213369[] = {({ const Value t213370[] = {TX(10472)}; call(G.run4_4203, undefined, t213370, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.7)}; invoke(t213368, NM(574), SITE(138101), t213369, uint32_t(4)); }); });
(void)({ const Value t213371 = P16_93398; ({ const Value t213372[] = {({ const Value t213373[] = {TX(10473)}; call(G.run4_4203, undefined, t213373, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.7)}; invoke(t213371, NM(574), SITE(138102), t213372, uint32_t(4)); }); });
(void)({ const Value t213374 = P16_93398; ({ const Value t213375[] = {({ const Value t213376[] = {TX(10474)}; call(G.half2_4200, undefined, t213376, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(307), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t213374, NM(271), SITE(138103), t213375, uint32_t(4)); }); });
(void)({ const Value t213377 = P16_93398; ({ const Value t213378[] = {({ const Value t213379[] = {TX(10475)}; call(G.arch2_4201, undefined, t213379, uint32_t(1)); }), Value(0.6), TX(2593), Value(0.85)}; invoke(t213377, NM(210), SITE(138104), t213378, uint32_t(4)); }); });
(void)({ const Value t213380 = P16_93398; ({ const Value t213381[] = {({ const Value t213382[] = {TX(10476)}; call(G.arch2_4201, undefined, t213382, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.4)}; invoke(t213380, NM(210), SITE(138105), t213381, uint32_t(4)); }); });
(void)({ const Value t213383 = P16_93398; ({ const Value t213384[] = {({ const Value t213385[] = {TX(10477)}; call(G.arch2_4201, undefined, t213385, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.3)}; invoke(t213383, NM(210), SITE(138106), t213384, uint32_t(4)); }); });
(void)({ const Value t213386 = P16_93398; ({ const Value t213387[] = {({ const Value t213388[] = {TX(10478)}; call(G.half2_4200, undefined, t213388, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.12)})})}; invoke(t213386, NM(271), SITE(138107), t213387, uint32_t(4)); }); });
(void)({ const Value t213389 = P16_93398; ({ const Value t213390[] = {({ const Value t213391[] = {TX(10479)}; call(G.half2_4200, undefined, t213391, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1867), Value(0.12)}), listed({Value(1.0), TX(1867), Value(0.5)})})}; invoke(t213389, NM(271), SITE(138108), t213390, uint32_t(4)); }); });
(void)({ const Value t213392 = P16_93398; ({ const Value t213393[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t213392, NM(635), SITE(138109), t213393, uint32_t(4)); }); });
(void)({ const Value t213394 = P16_93398; ({ const Value t213395[] = {({ const Value t213396[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov3_4204, undefined, t213396, uint32_t(3)); }), TX(2598)}; invoke(t213394, NM(208), SITE(138110), t213395, uint32_t(2)); }); });
(void)({ const Value t213397 = P16_93398; ({ const Value t213398[] = {({ const Value t213399[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box6_4205, undefined, t213399, uint32_t(5)); }), TX(260), Value(0.5)}; invoke(t213397, NM(208), SITE(138111), t213398, uint32_t(3)); }); });
(void)({ const Value t213400 = P16_93398; ({ const Value t213401[] = {TX(379), ({ const Value t213402[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box6_4205, undefined, t213402, uint32_t(5)); }), TX(9022)}; invoke(t213400, NM(292), SITE(138112), t213401, uint32_t(3)); }); });
Value L3_93400 = TX(10480);
(void)({ const Value t213403 = P16_93398; ({ const Value t213404[] = {({ const Value t213405[] = {TX(10481)}; call(G.shut_4202, undefined, t213405, uint32_t(1)); }), TX(260), Value(0.85)}; invoke(t213403, NM(135), SITE(138113), t213404, uint32_t(3)); }); });
(void)({ const Value t213406 = P16_93398; ({ const Value t213407[] = {TX(47), ({ const Value t213408[] = {L3_93400}; call(G.shut_4202, undefined, t213408, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t213406, NM(292), SITE(138114), t213407, uint32_t(3)); }); });
(void)({ const Value t213409 = P16_93398; ({ const Value t213410[] = {TX(1954), ({ const Value t213411[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov3_4204, undefined, t213411, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t213409, NM(292), SITE(138115), t213410, uint32_t(3)); }); });
(void)({ const Value t213412 = P16_93398; ({ const Value t213413[] = {TX(2612), ({ const Value t213414[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov3_4204, undefined, t213414, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t213412, NM(292), SITE(138116), t213413, uint32_t(3)); }); });
(void)({ const Value t213415 = P16_93398; ({ const Value t213416[] = {({ const Value t213417[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov3_4204, undefined, t213417, uint32_t(4)); }), Value(0.5), TX(260), Value(0.5)}; invoke(t213415, NM(574), SITE(138117), t213416, uint32_t(4)); }); });
(void)({ const Value t213418 = P16_93398; ({ const Value t213419[] = {({ const Value t213420[] = {L3_93400}; call(G.shut_4202, undefined, t213420, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t213418, NM(1871), SITE(138118), t213419, uint32_t(4)); }); });
(void)({ const Value t213421 = P16_93398; ({ const Value t213422[] = {({ const Value t213423[] = {TX(10482)}; call(G.shut_4202, undefined, t213423, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t213421, NM(135), SITE(138119), t213422, uint32_t(2)); }); });
(void)({ const Value t213424 = P16_93398; ({ const Value t213425[] = {({ const Value t213426[] = {TX(10483)}; call(G.shut_4202, undefined, t213426, uint32_t(1)); }), TX(260)}; invoke(t213424, NM(208), SITE(138120), t213425, uint32_t(2)); }); });
(void)({ const Value t213427 = P16_93398; ({ const Value t213428[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t213427, NM(901), SITE(138121), t213428, uint32_t(5)); }); });
(void)({ const Value t213429 = P16_93398; ({ const Value t213430[] = {({ const Value t213431[] = {TX(10484)}; call(G.run4_4203, undefined, t213431, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.75)}; invoke(t213429, NM(574), SITE(138122), t213430, uint32_t(4)); }); });
(void)({ const Value t213432 = P16_93398; ({ const Value t213433[] = {({ const Value t213434[] = {TX(10485)}; call(G.run4_4203, undefined, t213434, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.5)}; invoke(t213432, NM(574), SITE(138123), t213433, uint32_t(4)); }); });
return undefined;
}
// front 128070
Value w15805(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93461 = c[0]; 
(void)({ const Value t214345 = P16_93461; ({ const Value t214346[] = {({ const Value t214347[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box6_4205, undefined, t214347, uint32_t(4)); }), TX(260)}; invoke(t214345, NM(208), SITE(138421), t214346, uint32_t(2)); }); });
(void)({ const Value t214348 = P16_93461; ({ const Value t214349[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t214348, NM(723), SITE(138422), t214349, uint32_t(3)); }); });
(void)({ const Value t214350 = P16_93461; ({ const Value t214351[] = {({ const Value t214352[] = {TX(10688)}; call(G.half2_4200, undefined, t214352, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(260)}), listed({Value(1.0), TX(2598)})})}; invoke(t214350, NM(271), SITE(138423), t214351, uint32_t(4)); }); });
(void)({ const Value t214353[] = {P16_93461, ({ const Value t214354[] = {G.E59f_4240}; call(G.half2_4200, undefined, t214354, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint2_4207, undefined, t214353, uint32_t(6)); });
(void)({ const Value t214355[] = {P16_93461, ({ const Value t214356[] = {TX(10689)}; call(G.half2_4200, undefined, t214356, uint32_t(1)); }), ({ const Value t214357[] = {TX(10690)}; call(G.half2_4200, undefined, t214357, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane6_4209, undefined, t214355, uint32_t(5)); });
(void)({ const Value t214358 = P16_93461; ({ const Value t214359[] = {({ const Value t214360[] = {TX(10691)}; call(G.run4_4203, undefined, t214360, uint32_t(1)); }), Value(1.0), TX(260), Value(0.9)}; invoke(t214358, NM(210), SITE(138424), t214359, uint32_t(4)); }); });
(void)({ const Value t214361 = P16_93461; ({ const Value t214362[] = {({ const Value t214363[] = {TX(10692)}; call(G.run4_4203, undefined, t214363, uint32_t(1)); }), Value(1.0), TX(260), Value(0.9)}; invoke(t214361, NM(210), SITE(138425), t214362, uint32_t(4)); }); });
(void)({ const Value t214364 = P16_93461; ({ const Value t214365[] = {({ const Value t214366[] = {TX(10693)}; call(G.half2_4200, undefined, t214366, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(307), Value(0.4)}), listed({Value(0.45), TX(307), Value(0.22)}), listed({Value(1.0), TX(373), Value(0.1)})})}; invoke(t214364, NM(271), SITE(138426), t214365, uint32_t(4)); }); });
(void)({ const Value t214367 = P16_93461; ({ const Value t214368[] = {({ const Value t214369[] = {TX(10694)}; call(G.run4_4203, undefined, t214369, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.75)}; invoke(t214367, NM(574), SITE(138427), t214368, uint32_t(4)); }); });
(void)({ const Value t214370 = P16_93461; ({ const Value t214371[] = {({ const Value t214372[] = {TX(10695)}; call(G.run4_4203, undefined, t214372, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.4)}; invoke(t214370, NM(574), SITE(138428), t214371, uint32_t(4)); }); });
(void)({ const Value t214373 = P16_93461; ({ const Value t214374[] = {({ const Value t214375[] = {TX(10696)}; call(G.shut_4202, undefined, t214375, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(307), Value(0.02)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t214373, NM(1871), SITE(138429), t214374, uint32_t(4)); }); });
(void)({ const Value t214376 = P16_93461; ({ const Value t214377[] = {({ const Value t214378[] = {TX(10697)}; call(G.arch2_4201, undefined, t214378, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t214376, NM(210), SITE(138430), t214377, uint32_t(4)); }); });
(void)({ const Value t214379 = P16_93461; ({ const Value t214380[] = {({ const Value t214381[] = {TX(10698)}; call(G.half2_4200, undefined, t214381, uint32_t(1)); }), TX(260), Value(0.75)}; invoke(t214379, NM(208), SITE(138431), t214380, uint32_t(3)); }); });
Value o_93462 = TX(10699);
(void)({ const Value t214382 = P16_93461; ({ const Value t214383[] = {({ const Value t214384[] = {o_93462}; call(G.shut_4202, undefined, t214384, uint32_t(1)); }), TX(260), Value(0.9)}; invoke(t214382, NM(135), SITE(138432), t214383, uint32_t(3)); }); });
(void)({ const Value t214385 = P16_93461; ({ const Value t214386[] = {TX(9024), ({ const Value t214387[] = {TX(10700)}; call(G.shut_4202, undefined, t214387, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t214385, NM(292), SITE(138433), t214386, uint32_t(3)); }); });
(void)({ const Value t214388 = P16_93461; ({ const Value t214389[] = {TX(230), ({ const Value t214390[] = {TX(10701)}; call(G.shut_4202, undefined, t214390, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t214388, NM(292), SITE(138434), t214389, uint32_t(3)); }); });
(void)({ const Value t214391 = P16_93461; ({ const Value t214392[] = {({ const Value t214393[] = {TX(10701)}; call(G.shut_4202, undefined, t214393, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(260), Value(0.26)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.24)})})}; invoke(t214391, NM(1871), SITE(138435), t214392, uint32_t(4)); }); });
(void)({ const Value t214394 = P16_93461; ({ const Value t214395[] = {TX(1954), ({ const Value t214396[] = {TX(10702)}; call(G.shut_4202, undefined, t214396, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t214394, NM(292), SITE(138436), t214395, uint32_t(3)); }); });
for (Walk t214397(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t214397.next();) { Value x_93463 = t214397.now();
(void)({ const Value t214398 = P16_93461; ({ const Value t214399[] = {glue({TX(278), x_93463, TX(10703)}), Value(0.25), TX(2598), Value(0.4)}; invoke(t214398, NM(574), SITE(138437), t214399, uint32_t(4)); }); });
}
(void)({ const Value t214400 = P16_93461; ({ const Value t214401[] = {({ const Value t214402[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov3_4204, undefined, t214402, uint32_t(3)); }), Value(0.35), TX(2598), Value(0.3)}; invoke(t214400, NM(574), SITE(138438), t214401, uint32_t(4)); }); });
for (Walk t214403(listed({Value(36.0), Value(39.6)})); t214403.next();) { Value x_93464 = t214403.now();
(void)({ const Value t214404 = P16_93461; ({ const Value t214405[] = {glue({TX(278), x_93464, TX(10704), Value((less(x_93464, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(2598), Value(0.4)}; invoke(t214404, NM(574), SITE(138439), t214405, uint32_t(4)); }); });
}
(void)({ const Value t214406 = P16_93461; ({ const Value t214407[] = {({ const Value t214408[] = {TX(10705)}; call(G.half2_4200, undefined, t214408, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(373), Value(0.2)}), listed({Value(0.6), TX(307), Value(0.02)}), listed({Value(0.86), TX(307), Value(0.42)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t214406, NM(271), SITE(138440), t214407, uint32_t(4)); }); });
(void)({ const Value t214409 = P16_93461; ({ const Value t214410[] = {({ const Value t214411[] = {TX(10706)}; call(G.arch2_4201, undefined, t214411, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.8)}; invoke(t214409, NM(210), SITE(138441), t214410, uint32_t(4)); }); });
for (Walk t214412(listed({Value(53.6), Value(50.4), Value(47.0)})); t214412.next();) { Value y_93465 = t214412.now();
(void)({ const Value t214413 = P16_93461; ({ const Value t214414[] = {({ const Value t214415[] = {glue({TX(9631), y_93465, TX(10707), y_93465, TX(10683), Value((num(y_93465) - 1.0))})}; call(G.arch2_4201, undefined, t214415, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.5)}; invoke(t214413, NM(210), SITE(138442), t214414, uint32_t(4)); }); });
}
(void)({ const Value t214416 = P16_93461; ({ const Value t214417[] = {({ const Value t214418[] = {TX(10708)}; call(G.half2_4200, undefined, t214418, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(2598)}), listed({Value(0.5), TX(260)}), listed({Value(1.0), TX(260)})})}; invoke(t214416, NM(271), SITE(138443), t214417, uint32_t(4)); }); });
(void)({ const Value t214419 = P16_93461; ({ const Value t214420[] = {({ const Value t214421[] = {TX(10708)}; call(G.half2_4200, undefined, t214421, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.7)}; invoke(t214419, NM(210), SITE(138444), t214420, uint32_t(4)); }); });
(void)({ const Value t214422 = P16_93461; ({ const Value t214423[] = {TX(10709), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t214422, NM(210), SITE(138445), t214423, uint32_t(4)); }); });
(void)({ const Value t214424 = P16_93461; ({ const Value t214425[] = {({ const Value t214426[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov3_4204, undefined, t214426, uint32_t(3)); }), TX(373)}; invoke(t214424, NM(135), SITE(138446), t214425, uint32_t(2)); }); });
(void)({ const Value t214427 = P16_93461; ({ const Value t214428[] = {({ const Value t214429[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov3_4204, undefined, t214429, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1867), Value(0.2)}), listed({Value(1.0), TX(1867), Value(0.9)})})}; invoke(t214427, NM(1871), SITE(138447), t214428, uint32_t(4)); }); });
(void)({ const Value t214430 = P16_93461; ({ const Value t214431[] = {({ const Value t214432[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov3_4204, undefined, t214432, uint32_t(3)); }), TX(260)}; invoke(t214430, NM(135), SITE(138448), t214431, uint32_t(2)); }); });
(void)({ const Value t214433 = P16_93461; ({ const Value t214434[] = {({ const Value t214435[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov3_4204, undefined, t214435, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t214433, NM(135), SITE(138449), t214434, uint32_t(2)); }); });
(void)({ const Value t214436 = P16_93461; ({ const Value t214437[] = {({ const Value t214438[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov3_4204, undefined, t214438, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t214436, NM(1871), SITE(138450), t214437, uint32_t(4)); }); });
(void)({ const Value t214439 = P16_93461; ({ const Value t214440[] = {TX(10710), Value(0.25), TX(2598), Value(0.5)}; invoke(t214439, NM(574), SITE(138451), t214440, uint32_t(4)); }); });
(void)({ const Value t214441 = P16_93461; ({ const Value t214442[] = {({ const Value t214443[] = {TX(10711)}; call(G.shut_4202, undefined, t214443, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(373)}), listed({Value(1.0), TX(260)})})}; invoke(t214441, NM(1871), SITE(138452), t214442, uint32_t(4)); }); });
(void)({ const Value t214444 = P16_93461; ({ const Value t214445[] = {({ const Value t214446[] = {TX(10711)}; call(G.shut_4202, undefined, t214446, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.7)}; invoke(t214444, NM(574), SITE(138453), t214445, uint32_t(4)); }); });
(void)({ const Value t214447 = P16_93461; ({ const Value t214448[] = {({ const Value t214449[] = {TX(10712)}; call(G.half2_4200, undefined, t214449, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t214447, NM(271), SITE(138454), t214448, uint32_t(4)); }); });
(void)({ const Value t214450 = P16_93461; ({ const Value t214451[] = {({ const Value t214452[] = {TX(10713)}; call(G.arch2_4201, undefined, t214452, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.6)}; invoke(t214450, NM(210), SITE(138455), t214451, uint32_t(4)); }); });
(void)({ const Value t214453 = P16_93461; ({ const Value t214454[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t214453, NM(635), SITE(138456), t214454, uint32_t(4)); }); });
(void)({ const Value t214455 = P16_93461; ({ const Value t214456[] = {({ const Value t214457[] = {TX(10714)}; call(G.run4_4203, undefined, t214457, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.7)}; invoke(t214455, NM(574), SITE(138457), t214456, uint32_t(4)); }); });
return undefined;
}
// round13 129336
Value w15857(const Call& c) { (void)c;     Value P16_93706 = c[0]; Value d_93707 = c[1]; Value w_93708 = c[2]; Value y02_93709 = c[3]; Value y12_93710 = c[4]; Value t216809 = c[5]; if (t216809.undef()) t216809 = Value(1.0); Value k_93711 = t216809; 
(void)({ const Value t216810 = P16_93706; ({ const Value t216811[] = {d_93707, y02_93709, y12_93710, listed({listed({Value(0.0), TX(1867), Value((0.7 * num(k_93711)))}), listed({Value(0.2), TX(1867), Value((0.24 * num(k_93711)))}), listed({Value(0.46), TX(1867), Value(0.0)}), listed({Value(0.74), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value((0.4 * num(k_93711)))})})}; invoke(t216810, NM(271), SITE(139242), t216811, uint32_t(4)); }); });
for (Walk t216812(listed({Value(1.0), Value((-1.0))})); t216812.next();) { Value s2_93712 = t216812.now();
(void)({ const Value t216813 = P16_93706; ({ const Value t216814[] = {d_93707, Value(((num(s2_93712) * num(w_93708)) * 0.7)), Value((num(s2_93712) * num(w_93708))), listed({listed({Value(0.0), TX(1867), Value(0.0)}), listed({Value(0.6), TX(1867), Value((0.16 * num(k_93711)))}), listed({Value(1.0), TX(1867), Value((0.55 * num(k_93711)))})})}; invoke(t216813, NM(1870), SITE(139243), t216814, uint32_t(4)); }); });
}
return undefined;
}
// front 134127
Value w16057(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94974 = c[0]; 
Value D10_94975 = ({ const Value t224967[] = {G.F43_4336}; call(G.sym_4251, undefined, t224967, uint32_t(1)); });
(void)({ const Value t224968 = P16_94974; ({ const Value t224969[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t224968, NM(723), SITE(142463), t224969, uint32_t(3)); }); });
(void)({ const Value t224970[] = {P16_94974, Value(126.0), Value(12.0), Value(18.0)}; call(G.under9_4257, undefined, t224970, uint32_t(4)); });
(void)({ const Value t224971 = P16_94974; ({ const Value t224972[] = {D10_94975}; invoke(t224971, NM(208), SITE(142464), t224972, uint32_t(1)); }); });
(void)({ const Value t224973[] = {P16_94974, D10_94975, Value(94.8), Value(14.0), Value(121.8)}; call(G.round13_4255, undefined, t224973, uint32_t(5)); });
(void)({ const Value t224974[] = {P16_94974, D10_94975, Value(24.0), Value(34.0), Value(48.0), TX(373), Value(0.1)}; call(G.band6_4256, undefined, t224974, uint32_t(7)); });
Value W9_94976 = TX(12794);
(void)({ const Value t224975[] = {P16_94974, W9_94976, TX(12795), Value(87.0), Value(117.0)}; call(G.pane7_4258, undefined, t224975, uint32_t(5)); });
(void)({ const Value t224976 = P16_94974; ({ const Value t224977[] = {TX(12796), Value(1.2), TX(260), Value(1.0)}; invoke(t224976, NM(210), SITE(142465), t224977, uint32_t(4)); }); });
(void)({ const Value t224978 = P16_94974; ({ const Value t224979[] = {W9_94976, Value(0.5), TX(2598), Value(0.9)}; invoke(t224978, NM(210), SITE(142466), t224979, uint32_t(4)); }); });
Value N8_94977 = TX(12797);
(void)({ const Value t224980 = P16_94974; ({ const Value t224981[] = {N8_94977, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(307), Value(0.55)}), listed({Value(0.55), TX(307), Value(0.2)}), listed({Value(1.0), TX(373), Value(0.1)})})}; invoke(t224980, NM(271), SITE(142467), t224981, uint32_t(4)); }); });
(void)({ const Value t224982 = P16_94974; ({ const Value t224983[] = {TX(12798), Value(0.5), TX(2593), Value(0.75)}; invoke(t224982, NM(574), SITE(142468), t224983, uint32_t(4)); }); });
(void)({ const Value t224984 = P16_94974; ({ const Value t224985[] = {TX(12799), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(373), Value(0.2)}), listed({Value(1.0), TX(373), Value(0.05)})})}; invoke(t224984, NM(1871), SITE(142469), t224985, uint32_t(4)); }); });
Value V5_94978 = TX(12800);
(void)({ const Value t224986 = P16_94974; ({ const Value t224987[] = {V5_94978, TX(260)}; invoke(t224986, NM(135), SITE(142470), t224987, uint32_t(2)); }); });
{ double x_94982 = 26.0;
for (; (x_94982 < 43.0); (void)(x_94982 = (x_94982 + 1.8))) {
(void)({ const Value t224989 = P16_94974; ({ const Value t224990[] = {glue({TX(278), Value(x_94982), TX(12801), Value(x_94982), TX(12802)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t224989, NM(574), SITE(142471), t224990, uint32_t(4)); }); });
} }
(void)({ const Value t224991 = P16_94974; ({ const Value t224992[] = {V5_94978, Value(0.45), TX(2593), Value(0.8)}; invoke(t224991, NM(574), SITE(142472), t224992, uint32_t(4)); }); });
(void)({ const Value t224993 = P16_94974; ({ const Value t224994[] = {TX(12803), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(307), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t224993, NM(1871), SITE(142473), t224994, uint32_t(4)); }); });
(void)({ const Value t224995 = P16_94974; ({ const Value t224996[] = {TX(12804), TX(260)}; invoke(t224995, NM(208), SITE(142474), t224996, uint32_t(2)); }); });
(void)({ const Value t224997 = P16_94974; ({ const Value t224998[] = {TX(12805), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.34)})})}; invoke(t224997, NM(271), SITE(142475), t224998, uint32_t(4)); }); });
(void)({ const Value t224999 = P16_94974; ({ const Value t225000[] = {({ const Value t225001[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_4253, undefined, t225001, uint32_t(4)); }), TX(380)}; invoke(t224999, NM(208), SITE(142476), t225000, uint32_t(2)); }); });
(void)({ const Value t225002 = P16_94974; ({ const Value t225003[] = {({ const Value t225004[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_4253, undefined, t225004, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225002, NM(208), SITE(142477), t225003, uint32_t(2)); }); });
(void)({ const Value t225005 = P16_94974; ({ const Value t225006[] = {({ const Value t225007[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_4253, undefined, t225007, uint32_t(4)); }), TX(380)}; invoke(t225005, NM(208), SITE(142478), t225006, uint32_t(2)); }); });
(void)({ const Value t225008 = P16_94974; ({ const Value t225009[] = {({ const Value t225010[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_4253, undefined, t225010, uint32_t(4)); }), Value(0.3), TX(2593), Value(0.7)}; invoke(t225008, NM(210), SITE(142479), t225009, uint32_t(4)); }); });
Value L3_94979 = TX(12806);
(void)({ const Value t225011 = P16_94974; ({ const Value t225012[] = {L3_94979, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t225011, NM(135), SITE(142480), t225012, uint32_t(2)); }); });
(void)({ const Value t225013 = P16_94974; ({ const Value t225014[] = {L3_94979, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t225013, NM(1871), SITE(142481), t225014, uint32_t(4)); }); });
(void)({ const Value t225015 = P16_94974; ({ const Value t225016[] = {({ const Value t225017[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_4253, undefined, t225017, uint32_t(3)); }), TX(260)}; invoke(t225015, NM(135), SITE(142482), t225016, uint32_t(2)); }); });
(void)({ const Value t225018 = P16_94974; ({ const Value t225019[] = {({ const Value t225020[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_4253, undefined, t225020, uint32_t(3)); }), TX(380)}; invoke(t225018, NM(135), SITE(142483), t225019, uint32_t(2)); }); });
(void)({ const Value t225021 = P16_94974; ({ const Value t225022[] = {TX(230), ({ const Value t225023[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_4253, undefined, t225023, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t225021, NM(292), SITE(142484), t225022, uint32_t(3)); }); });
(void)({ const Value t225024 = P16_94974; ({ const Value t225025[] = {({ const Value t225026[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_4253, undefined, t225026, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t225024, NM(135), SITE(142485), t225025, uint32_t(3)); }); });
(void)({ const Value t225027 = P16_94974; ({ const Value t225028[] = {TX(12807), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t225027, NM(135), SITE(142486), t225028, uint32_t(2)); }); });
(void)({ const Value t225029 = P16_94974; ({ const Value t225030[] = {TX(1954), TX(12808), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t225029, NM(292), SITE(142487), t225030, uint32_t(3)); }); });
(void)({ const Value t225031 = P16_94974; ({ const Value t225032[] = {TX(9024), TX(12809), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t225031, NM(292), SITE(142488), t225032, uint32_t(3)); }); });
(void)({ const Value t225033 = P16_94974; ({ const Value t225034[] = {L3_94979, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.6), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.26)})})}; invoke(t225033, NM(1871), SITE(142489), t225034, uint32_t(4)); }); });
(void)({ const Value t225035 = P16_94974; ({ const Value t225036[] = {L3_94979, Value(0.5), TX(2593), Value(0.85)}; invoke(t225035, NM(574), SITE(142490), t225036, uint32_t(4)); }); });
Value O2_94980 = TX(12810);
(void)({ const Value t225037 = P16_94974; ({ const Value t225038[] = {TX(12811), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(307), Value(0.3)}), listed({Value(0.4), TX(373), Value(0.04)}), listed({Value(1.0), TX(373), Value(0.14)})})}; invoke(t225037, NM(1871), SITE(142491), t225038, uint32_t(4)); }); });
(void)({ const Value t225039 = P16_94974; ({ const Value t225040[] = {O2_94980, TX(260)}; invoke(t225039, NM(135), SITE(142492), t225040, uint32_t(2)); }); });
(void)({ const Value t225041[] = {P16_94974, O2_94980, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_4337, undefined, t225041, uint32_t(10)); });
(void)({ const Value t225042[] = {P16_94974, TX(12812), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_4337, undefined, t225042, uint32_t(10)); });
(void)({ const Value t225043 = P16_94974; ({ const Value t225044[] = {O2_94980, Value(0.55), TX(2593), Value(0.8)}; invoke(t225043, NM(574), SITE(142493), t225044, uint32_t(4)); }); });
(void)({ const Value t225045 = P16_94974; ({ const Value t225046[] = {TX(12813), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t225045, NM(1871), SITE(142494), t225046, uint32_t(4)); }); });
Value G17_94981 = TX(12814);
(void)({ const Value t225047 = P16_94974; ({ const Value t225048[] = {G17_94981, TX(260)}; invoke(t225047, NM(208), SITE(142495), t225048, uint32_t(2)); }); });
(void)({ const Value t225049[] = {P16_94974, G17_94981, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_4337, undefined, t225049, uint32_t(10)); });
(void)({ const Value t225050 = P16_94974; ({ const Value t225051[] = {G17_94981, Value(0.55), TX(2593), Value(0.8)}; invoke(t225050, NM(210), SITE(142496), t225051, uint32_t(4)); }); });
(void)({ const Value t225052 = P16_94974; ({ const Value t225053[] = {TX(12815), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225052, NM(208), SITE(142497), t225053, uint32_t(2)); }); });
(void)({ const Value t225054 = P16_94974; ({ const Value t225055[] = {TX(12816), Value(0.4), TX(260), Value(0.8)}; invoke(t225054, NM(210), SITE(142498), t225055, uint32_t(4)); }); });
(void)({ const Value t225056 = P16_94974; ({ const Value t225057[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t225056, NM(635), SITE(142499), t225057, uint32_t(4)); }); });
return undefined;
}
// lid4 136262
Value w16149(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95545 = c[0]; Value x02_95546 = c[1]; Value x12_95547 = c[2]; Value y02_95548 = c[3]; Value y12_95549 = c[4]; 
return ({ const Value t229057 = P16_95545; ({ const Value t229058[] = {({ const Value t229059[] = {x02_95546, y02_95548, x12_95547, y12_95549, Value(3.0)}; call(G.box8_4380, undefined, t229059, uint32_t(5)); }), Value(0.6), TX(260), Value(0.85)}; invoke(t229057, NM(574), SITE(143898), t229058, uint32_t(4)); }); });
}
// draw 136443
Value w16175(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95680 = c[0]; Value L3_95681 = c[1]; Value X_95682 = c[2]; 
Value q2_95683 = ({ const Value t229369[] = {Value((num(L3_95681) * 0.5))}; call(X_95682, undefined, t229369, uint32_t(1)); }); double y_95684 = (num(L3_95681) * 0.34);
for (Walk t229370(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t229370.next();) { Value e_95685 = t229370.now();
(void)({ const Value t229371[] = {P16_95680, Value((num(e_95685) * 24.0)), Value(y_95684), Value((y_95684 + (num(L3_95681) * 0.3))), Value(10.4), Value(8.0), Value(false)}; call(G.slits_4379, undefined, t229371, uint32_t(7)); });
}
(void)({ const Value t229372[] = {P16_95680, Value((num(q2_95683) * 0.86)), Value((num(q2_95683) * 0.84)), Value(0.0), add(L3_95681, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2151), {Value(3.0)})}; call(G.wing2_4372, undefined, t229372, uint32_t(8)); });
(void)({ const Value t229373[] = {P16_95680, glue({TX(278), ({ const Value t229374[] = {Value((num(q2_95683) * 0.74))}; call(G.N5_4370, undefined, t229374, uint32_t(1)); }), TX(6801), ({ const Value t229375[] = {Value((num(q2_95683) * 0.62))}; call(G.N5_4370, undefined, t229375, uint32_t(1)); }), TX(1), ({ const Value t229376[] = {Value((num(L3_95681) - 12.0))}; call(G.N5_4370, undefined, t229376, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_4376, undefined, t229373, uint32_t(4)); });
(void)({ const Value t229377[] = {P16_95680, Value((num(q2_95683) * 0.44)), Value((num(q2_95683) * 0.8)), Value((num(L3_95681) * 0.7)), Value((num(L3_95681) * 0.9))}; call(G.lid4_4381, undefined, t229377, uint32_t(5)); });
return undefined;
}
// rod 136863
Value w16243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_95976 = c[0]; Value r_95977 = c[1]; Value col_95978 = c[2]; Value t229962 = c[3]; if (t229962.undef()) t229962 = Value(object()); const Value t229963 = t229962; needObject(t229963); Value t229964 = get(t229963, NM(153), SITE(144072)); if (t229964.undef()) t229964 = Value(8.0); Value n3_95979 = t229964; Value t229965 = get(t229963, NM(538), SITE(144073)); if (t229965.undef()) t229965 = Value(true); Value ends4_95980 = t229965; Value t229966 = get(t229963, NM(3348), SITE(144074)); if (t229966.undef()) t229966 = Value(false); Value fins_95981 = t229966; Value cap4_95982 = get(t229963, NM(118), SITE(144075)); 
Box* u_95983 = box(null);
Value R5_95984 = ({ const Value t229967 = l_95976; ({ const Value t229968[] = {Value(function(w16244, "", 2, {l_95976, Value(reinterpret_cast<uint64_t>(u_95983), 0), r_95977, n3_95979}, 2))}; invoke(t229967, NM(16), SITE(144076), t229968, uint32_t(1)); }); });
{ double i_95995 = 0.0;
for (; ({ double t229970 = i_95995; (t229970 < (num(lengthOf(R5_95984, SITE(144077))) - 1.0)); }); (i_95995 = (i_95995 + 1.0))) {
{ double j_95996 = 0.0;
for (; less(Value(j_95996), n3_95979, 0); (j_95996 = (j_95996 + 1.0))) {
{
double k_95997 = Jmod((j_95996 + 1.0), num(n3_95979)); Value a2_95998 = element(R5_95984, i_95995); Value b_95999 = element(R5_95984, (i_95995 + 1.0)); Value uv_96000 = ({ const Value t229972 = fins_95981; !truthy(t229972) ? t229972 : listed({listed({element(get(self, NM(1667), SITE(144078)), 0.0), element(get(self, NM(1667), SITE(144079)), 2.0)}), listed({element(get(self, NM(1667), SITE(144080)), 0.0), element(get(self, NM(1667), SITE(144081)), 2.0)}), listed({element(get(self, NM(1667), SITE(144082)), 1.0), element(get(self, NM(1667), SITE(144083)), 2.0)}), listed({element(get(self, NM(1667), SITE(144084)), 1.0), element(get(self, NM(1667), SITE(144085)), 2.0)})}); });
(void)({ const Value t229973 = self; ({ const Value t229974[] = {listed({({ const Value t229975[] = {get(a2_95998, NM(259), SITE(144086)), ({ Value t229976 = get(a2_95998, NM(210), SITE(144087)); element(t229976, j_95996); }), get(a2_95998, NM(730), SITE(144088))}; call(G.add9_4393, undefined, t229975, uint32_t(3)); }), ({ const Value t229977[] = {get(a2_95998, NM(259), SITE(144089)), element(get(a2_95998, NM(210), SITE(144090)), k_95997), get(a2_95998, NM(730), SITE(144091))}; call(G.add9_4393, undefined, t229977, uint32_t(3)); }), ({ const Value t229978[] = {get(b_95999, NM(259), SITE(144092)), element(get(b_95999, NM(210), SITE(144093)), k_95997), get(b_95999, NM(730), SITE(144094))}; call(G.add9_4393, undefined, t229978, uint32_t(3)); }), ({ const Value t229979[] = {get(b_95999, NM(259), SITE(144095)), ({ Value t229980 = get(b_95999, NM(210), SITE(144096)); element(t229980, j_95996); }), get(b_95999, NM(730), SITE(144097))}; call(G.add9_4393, undefined, t229979, uint32_t(3)); })}), listed({({ Value t229981 = get(a2_95998, NM(210), SITE(144098)); element(t229981, j_95996); }), element(get(a2_95998, NM(210), SITE(144099)), k_95997), element(get(b_95999, NM(210), SITE(144100)), k_95997), ({ Value t229982 = get(b_95999, NM(210), SITE(144101)); element(t229982, j_95996); })}), col_95978, ({ const Value t229983 = uv_96000; truthy(t229983) ? t229983 : ({ 0.0; undefined; }); })}; invoke(t229973, NM(1665), SITE(144102), t229974, uint32_t(4)); }); });
}
} }
} }
if (truthy(ends4_95980)) {
for (Walk t229984(listed({listed({element(R5_95984, 0.0), Value((-1.0))}), listed({({ const Value t229986 = R5_95984; ({ const Value t229987[] = {Value((-1.0))}; invoke(t229986, NM(54), SITE(144103), t229987, uint32_t(1)); }); }), Value(1.0)})})); t229984.next();) { const Value t229985 = listOf(t229984.now()); Value e_96001 = element(t229985, 0.0); Value s2_96002 = element(t229985, 1.0);
{
Value f3_96003 = ({ const Value t229988 = get(e_96001, NM(253), SITE(144104)); ({ const Value t229989[] = {Value(function(w16248, "", 1, {s2_96002}, 2))}; invoke(t229988, NM(16), SITE(144105), t229989, uint32_t(1)); }); });
{ double j_96005 = 1.0;
for (; ({ double t229991 = j_96005; (t229991 < (num(n3_95979) - 1.0)); }); (j_96005 = (j_96005 + 1.0))) {
(void)({ const Value t229992 = self; ({ const Value t229993[] = {({ const Value t229994 = listed({Value(0.0), Value(j_96005), Value((j_96005 + 1.0))}); ({ const Value t229995[] = {Value(function(w16249, "", 1, {e_96001}, 2))}; invoke(t229994, NM(16), SITE(144106), t229995, uint32_t(1)); }); }), listed({f3_96003, f3_96003, f3_96003}), (truthy(({ const Value t229996 = cap4_95982; !truthy(t229996) ? t229996 : Value(less(s2_96002, Value(0.0), 1)); })) ? cap4_95982 : col_95978)}; invoke(t229992, NM(3346), SITE(144107), t229993, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t229997 = self; invoke(t229997, NM(822), SITE(144108), nullptr, uint32_t(0)); });
return undefined;
}
// drop 137671
Value w16352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96331 = c[0]; 
Value q2_96332 = ({ const Value t230865 = get(self, NM(730), SITE(144922)); ({ const Value t230866[] = {k_96331}; invoke(t230865, NM(203), SITE(144923), t230866, uint32_t(1)); }); });
if (truthy(get(q2_96332, NM(160), SITE(144924)))) {
(void)({ const Value t230867 = get(self, NM(504), SITE(144925)); ({ const Value t230868[] = {get(q2_96332, NM(160), SITE(144926))}; invoke(t230867, NM(2), SITE(144927), t230868, uint32_t(1)); }); });
}
(void)({ const Value t230869 = get(self, NM(730), SITE(144928)); ({ const Value t230870[] = {k_96331}; invoke(t230869, NM(533), SITE(144929), t230870, uint32_t(1)); }); });
return undefined;
}
// function 137843
Value w16372(const Call& c) { (void)c;     Value d_96450 = c[0]; 
return listed({d_96450, Value(false)});
}
// function 137944
Value w16384(const Call& c) { (void)c;     Value q2_96555 = c[0]; 
return Value(equal(get(q2_96555, NM(57), SITE(145287)), TX(206)));
}
// look 138851
Value w16441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96990 = c[0]; Value K_96991 = c[1]; Value L3_96992 = c[2]; Value s2_96993 = c[3]; Value off3_96994 = c[4]; 
Value u_96995 = get(self, NM(3389), SITE(146131)); Value sun_96996 = get(get(K_96991, NM(352), SITE(146132)), NM(297), SITE(146133)); double up6_96997 = std::sin(num(get(sun_96996, NM(355), SITE(146134)))); Value space2_96998 = ({ const Value t232337 = get(L3_96992, NM(1390), SITE(146135)); truthy(t232337) ? t232337 : Value(0.0); }); Value air_96999 = f73(get(K_96991, NM(158), SITE(146136)), space2_96998); double k_97000 = (truthy(off3_96994) ? 0.0 : ({ double t232342 = ({ Value t232340 = ({ const Value t232338[] = {Value((0.46 + (0.14 * num(({ const Value t232339[] = {Value(up6_96997), Value(0.2), Value(0.6)}; call(G.ease_259, undefined, t232339, uint32_t(3)); }))))), Value(0.9), space2_96998}; call(G.mix3_257, undefined, t232338, uint32_t(3)); }); (num(t232340) * num(get(L3_96992, NM(316), SITE(146137)))); }); (t232342 * num(({ const Value t232341[] = {Value(up6_96997), Value(0.03), Value(0.14)}; call(G.ease_259, undefined, t232341, uint32_t(3)); }))); }));
(void)({ const bool t232343 = (k_97000 > 0.02); set(self, NM(81), Value(t232343), SITE(146138)); t232343; });
(void)({ const Value t232344 = listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}); set(u_96995, NM(3387), t232344, SITE(146139)); t232344; });
if (!truthy(get(self, NM(81), SITE(146140)))) {
return undefined;
}
const Value t232345 = self; needObject(t232345); Value gl_97001 = get(t232345, NM(344), SITE(146141)); Value g_97002 = get(gl_97001, NM(271), SITE(146142)); double n3_97003 = ({ double t232346 = G.LONG7_4480; Jmin(t232346, (1.0 / std::tan(Jmax(0.02, num(get(sun_96996, NM(355), SITE(146143))))))); }); Value S37_97004 = listed({Value(((-std::sin(num(get(sun_96996, NM(358), SITE(146144))))) * n3_97003)), Value((std::cos(num(get(sun_96996, NM(358), SITE(146145)))) * n3_97003))}); Value e_97005 = get(A3_96990, NM(957), SITE(146146)); Value T5_97006 = get(A3_96990, NM(1474), SITE(146147)); Value W9_97007 = get(A3_96990, NM(4), SITE(146148));
(void)({ const Value t232347 = S37_97004; set(self, NM(769), t232347, SITE(146149)); t232347; });
Value soft9_97008 = get(gl_97001, NM(376), SITE(146150)); const Value t232348 = listOf((truthy(soft9_97008) ? G.SOFT5_4481 : G.HARD3_4482)); Value near13_97009 = element(t232348, 0.0); Value wide4_97010 = element(t232348, 1.0);
(void)({ const Value t232349 = listed({element(S37_97004, 0.0), element(S37_97004, 1.0), Value((k_97000 * num((truthy(soft9_97008) ? get(air_96999, NM(36), SITE(146151)) : Value(1.0))))), Value((truthy(soft9_97008) ? (num(get(air_96999, NM(214), SITE(146152))) * Jhypot(1.0, n3_97003)) : (truthy(space2_96998) ? 1.0 : 3.0)))}); set(u_96995, NM(3387), t232349, SITE(146153)); t232349; });
(void)({ Value t232351 = get(u_96995, NM(3388), SITE(146155)); ({ const Value t232350 = get(air_96999, NM(215), SITE(146154)); put(t232351, Value(2.0), t232350); t232350; }); });
if (!truthy(get(self, NM(134), SITE(146156)))) {
{
(void)({ const Value t232356 = (truthy(soft9_97008) ? ({ const Value t232352 = gl_97001; ({ const Value t232353[] = {get(near13_97009, NM(153), SITE(146157))}; invoke(t232352, NM(998), SITE(146158), t232353, uint32_t(1)); }); }) : ({ const Value t232354 = gl_97001; ({ const Value t232355[] = {get(near13_97009, NM(153), SITE(146159))}; invoke(t232354, NM(485), SITE(146160), t232355, uint32_t(1)); }); })); set(self, NM(134), t232356, SITE(146161)); t232356; });
(void)({ const Value t232361 = (truthy(soft9_97008) ? ({ const Value t232357 = gl_97001; ({ const Value t232358[] = {get(wide4_97010, NM(153), SITE(146162))}; invoke(t232357, NM(998), SITE(146163), t232358, uint32_t(1)); }); }) : ({ const Value t232359 = gl_97001; ({ const Value t232360[] = {get(wide4_97010, NM(153), SITE(146164))}; invoke(t232359, NM(485), SITE(146165), t232360, uint32_t(1)); }); })); set(self, NM(135), t232361, SITE(146166)); t232361; });
}
}
(void)({ const Value t232362 = g_97002; ({ const Value t232363[] = {get(g_97002, NM(1738), SITE(146167))}; invoke(t232362, NM(1901), SITE(146168), t232363, uint32_t(1)); }); });
(void)({ const Value t232364 = g_97002; ({ const Value t232365[] = {get(g_97002, NM(3374), SITE(146169))}; invoke(t232364, NM(1901), SITE(146170), t232365, uint32_t(1)); }); });
(void)({ const Value t232366 = g_97002; ({ const Value t232367[] = {get(g_97002, NM(3390), SITE(146171))}; invoke(t232366, NM(1901), SITE(146172), t232367, uint32_t(1)); }); });
(void)({ const Value t232368 = g_97002; ({ const Value t232369[] = {get(g_97002, NM(3319), SITE(146173))}; invoke(t232368, NM(1901), SITE(146174), t232369, uint32_t(1)); }); });
(void)({ const Value t232370 = g_97002; ({ const Value t232371[] = {get(g_97002, NM(3321), SITE(146175))}; invoke(t232370, NM(1739), SITE(146176), t232371, uint32_t(1)); }); });
(void)({ const Value t232372 = g_97002; ({ const Value t232373[] = {get(g_97002, NM(3391), SITE(146177))}; invoke(t232372, NM(3392), SITE(146178), t232373, uint32_t(1)); }); });
(void)({ const Value t232374 = g_97002; ({ const Value t232375[] = {Value(true)}; invoke(t232374, NM(1740), SITE(146179), t232375, uint32_t(1)); }); });
(void)({ const Value t232376 = g_97002; ({ const Value t232377[] = {Value(1.0)}; invoke(t232376, NM(3393), SITE(146180), t232377, uint32_t(1)); }); });
(void)({ const Value t232378 = g_97002; ({ const Value t232379[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t232378, NM(3394), SITE(146181), t232379, uint32_t(4)); }); });
double y02_97011 = (Jround((num(({ const Value t232380 = W9_97007; ({ const Value t232381[] = {s2_96993}; invoke(t232380, NM(42), SITE(146182), t232381, uint32_t(1)); }); })) / 64.0)) * 64.0);
for (Walk t232382(listed({listed({get(self, NM(135), SITE(146183)), wide4_97010, TX(13564)}), listed({get(self, NM(134), SITE(146184)), near13_97009, TX(13565)})})); t232382.next();) { const Value t232383 = listOf(t232382.now()); Value t_97012 = element(t232383, 0.0); Value q2_97013 = element(t232383, 1.0); Value name_97014 = element(t232383, 2.0);
{
Value p_97015 = ({ const Value t232384 = T5_97006; ({ const Value t232385[] = {add(s2_96993, get(q2_97013, NM(430), SITE(146185))), Value(object())}; invoke(t232384, NM(54), SITE(146186), t232385, uint32_t(2)); }); }); double y_97016 = (num(get(p_97015, NM(8), SITE(146187))) - y02_97011); double cell3_97017 = ({ double t232387 = ({ Value t232386 = get(q2_97013, NM(204), SITE(146188)); (num(t232386) / num(get(q2_97013, NM(153), SITE(146189)))); }); (t232387 * (truthy(soft9_97008) ? 16.0 : 1.0)); }); double cx_97018 = (Jround((num(({ Value t232388 = get(p_97015, NM(7), SITE(146190)); add(t232388, Value((num(element(S37_97004, 0.0)) * y_97016))); })) / cell3_97017)) * cell3_97017); double cz_97019 = (Jround((num(({ Value t232389 = get(p_97015, NM(146), SITE(146191)); add(t232389, Value((num(element(S37_97004, 1.0)) * y_97016))); })) / cell3_97017)) * cell3_97017); Value box10_97020 = ({ const Value t232396 = listed({Value((({ double t232392 = (num(({ Value t232391 = element(e_97005, 0.0); add(t232391, Value(({ Value t232390 = element(S37_97004, 0.0); (num(t232390) * (num(element(e_97005, 1.0)) - y02_97011)); }))); })) - cx_97018); (t232392 / num(get(q2_97013, NM(204), SITE(146192)))); }) + 0.5)), Value((({ double t232395 = (num(({ Value t232394 = element(e_97005, 2.0); add(t232394, Value(({ Value t232393 = element(S37_97004, 1.0); (num(t232393) * (num(element(e_97005, 1.0)) - y02_97011)); }))); })) - cz_97019); (t232395 / num(get(q2_97013, NM(204), SITE(146193)))); }) + 0.5)), Value((1.0 / num(get(q2_97013, NM(204), SITE(146194))))), Value((num(element(e_97005, 1.0)) - y02_97011))}); put(u_96995, name_97014, t232396); t232396; });
(void)({ const Value t232397 = gl_97001; ({ const Value t232398[] = {t_97012, Value((equal(name_97014, TX(13565)) ? 6.0 : 7.0))}; invoke(t232397, NM(1066), SITE(146195), t232398, uint32_t(2)); }); });
(void)({ const Value t232399 = g_97002; ({ const Value t232400[] = {get(g_97002, NM(3395), SITE(146196)), null}; invoke(t232399, NM(3396), SITE(146197), t232400, uint32_t(2)); }); });
(void)({ const Value t232401 = g_97002; ({ const Value t232402[] = {get(g_97002, NM(3397), SITE(146198))}; invoke(t232401, NM(3398), SITE(146199), t232402, uint32_t(1)); }); });
(void)({ const Value t232403 = g_97002; ({ const Value t232404[] = {get(g_97002, NM(3316), SITE(146200)), get(t_97012, NM(208), SITE(146201))}; invoke(t232403, NM(3317), SITE(146202), t232404, uint32_t(2)); }); });
(void)({ const Value t232405 = g_97002; ({ const Value t232406[] = {Value(0.0), Value(0.0), get(q2_97013, NM(153), SITE(146203)), get(q2_97013, NM(153), SITE(146204))}; invoke(t232405, NM(3318), SITE(146205), t232406, uint32_t(4)); }); });
(void)({ const Value t232407 = g_97002; ({ const Value t232408[] = {Value(({ Value t232409 = get(g_97002, NM(3399), SITE(146206)); double(i32(num(t232409)) | i32(num((truthy(soft9_97008) ? get(g_97002, NM(3400), SITE(146207)) : Value(0.0))))); }))}; invoke(t232407, NM(205), SITE(146208), t232408, uint32_t(1)); }); });
(void)({ const double t232410 = (num(element(box10_97020, 3.0)) - y_97016); set(self, NM(484), Value(t232410), SITE(146209)); t232410; });
(void)({ Value t232412 = get(u_96995, NM(3388), SITE(146210)); ({ const double t232411 = y_97016; put(t232412, Value((equal(q2_97013, wide4_97010) ? 1.0 : 0.0)), Value(t232411)); t232411; }); });
(void)({ const Value t232413 = self; ({ const Value t232414[] = {A3_96990, s2_96993, box10_97020, Value((num(s2_96993) - 85.0)), add(({ Value t232415 = add(s2_96993, get(q2_97013, NM(430), SITE(146211))); add(t232415, Value((num(get(q2_97013, NM(204), SITE(146212))) * 0.5))); }), Value(30.0)), Value(equal(q2_97013, wide4_97010)), get(q2_97013, NM(375), SITE(146213))}; invoke(t232413, NM(305), SITE(146214), t232414, uint32_t(7)); }); });
if (truthy(soft9_97008)) {
(void)({ const Value t232416 = gl_97001; ({ const Value t232417[] = {t_97012}; invoke(t232416, NM(3174), SITE(146215), t232417, uint32_t(1)); }); });
}
}
}
(void)({ const Value t232418 = g_97002; ({ const Value t232419[] = {get(g_97002, NM(3316), SITE(146216)), null}; invoke(t232418, NM(3317), SITE(146217), t232419, uint32_t(2)); }); });
(void)({ const Value t232420 = g_97002; ({ const Value t232421[] = {null}; invoke(t232420, NM(3322), SITE(146218), t232421, uint32_t(1)); }); });
(void)({ const Value t232422 = gl_97001; ({ const Value t232423[] = {get(self, NM(134), SITE(146219)), Value(6.0)}; invoke(t232422, NM(1066), SITE(146220), t232423, uint32_t(2)); }); });
(void)({ const Value t232424 = gl_97001; ({ const Value t232425[] = {get(self, NM(135), SITE(146221)), Value(7.0)}; invoke(t232424, NM(1066), SITE(146222), t232425, uint32_t(2)); }); });
(void)({ const Value t232426 = g_97002; ({ const Value t232427[] = {get(g_97002, NM(3397), SITE(146223))}; invoke(t232426, NM(3398), SITE(146224), t232427, uint32_t(1)); }); });
return undefined;
}
// door 141695
Value w16707(const Call& c) { (void)c;     Value D10_98528 = c[0]; 
(void)({ const Value t236562 = D10_98528; ({ const Value t236563[] = {TX(13646), Value(0.5), TX(260), Value(0.7)}; invoke(t236562, NM(210), SITE(149585), t236563, uint32_t(4)); }); });
(void)({ const Value t236564 = D10_98528; ({ const Value t236565[] = {TX(13647), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t236564, NM(208), SITE(149586), t236565, uint32_t(2)); }); });
(void)({ const Value t236566 = D10_98528; ({ const Value t236567[] = {TX(13647), listed({listed({Value(0.0), TX(281), Value(0.08)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(260), Value(0.35)})})}; invoke(t236566, NM(271), SITE(149587), t236567, uint32_t(2)); }); });
(void)({ const Value t236568 = D10_98528; ({ const Value t236569[] = {TX(13647), Value(0.4), TX(260), Value(0.7)}; invoke(t236568, NM(48), SITE(149588), t236569, uint32_t(4)); }); });
(void)({ const Value t236570 = D10_98528; ({ const Value t236571[] = {({ const Value t236572 = D10_98528; ({ const Value t236573[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t236572, NM(84), SITE(149589), t236573, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t236570, NM(208), SITE(149590), t236571, uint32_t(2)); }); });
(void)({ const Value t236574 = D10_98528; ({ const Value t236575[] = {({ const Value t236576 = D10_98528; ({ const Value t236577[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t236576, NM(84), SITE(149591), t236577, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t236574, NM(208), SITE(149592), t236575, uint32_t(4)); }); });
(void)({ const Value t236578 = D10_98528; ({ const Value t236579[] = {TX(13648), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t236578, NM(208), SITE(149593), t236579, uint32_t(4)); }); });
(void)({ const Value t236580 = D10_98528; ({ const Value t236581[] = {TX(13649), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t236580, NM(210), SITE(149594), t236581, uint32_t(5)); }); });
(void)({ const Value t236582 = D10_98528; ({ const Value t236583[] = {({ const Value t236584 = D10_98528; ({ const Value t236585[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t236584, NM(15), SITE(149595), t236585, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t236582, NM(208), SITE(149596), t236583, uint32_t(2)); }); });
(void)({ const Value t236586 = D10_98528; ({ const Value t236587[] = {({ const Value t236588 = D10_98528; ({ const Value t236589[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t236588, NM(15), SITE(149597), t236589, uint32_t(3)); }); }), Value(0.4), TX(2620), Value(0.35)}; invoke(t236586, NM(48), SITE(149598), t236587, uint32_t(4)); }); });
(void)({ const Value t236590 = D10_98528; ({ const Value t236591[] = {TX(13650), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t236590, NM(208), SITE(149599), t236591, uint32_t(2)); }); });
(void)({ const Value t236592 = D10_98528; ({ const Value t236593[] = {TX(13650), Value(0.35), TX(260), Value(0.7)}; invoke(t236592, NM(48), SITE(149600), t236593, uint32_t(4)); }); });
return undefined;
}
// pane 143699
Value w16854(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane9_7342;
}
// stand 144071
Value w16883(const Call& c) { Globals& G = *now_; (void)c;     Value o_99245 = c[0]; Value u_99246 = c[1]; 
return ({ const Value t239186[] = {o_99245, Value(G.STAND2_4685), Value((1.0 + (std::sin((num(u_99246) * 1.4)) * 0.5))), Value(2.0), TX(2203), TX(42)}; call(G.pose2_4701, undefined, t239186, uint32_t(6)); });
}
// constructor 144765
Value w16936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t239655 = 2.0; set(self, NM(454), Value(t239655), SITE(151514)); t239655; });
(void)({ const Value t239656 = Value(object()); set(self, NM(1314), t239656, SITE(151515)); t239656; });
(void)({ const Value t239657 = Value(array()); set(self, NM(168), t239657, SITE(151516)); t239657; });
(void)({ const Value t239658 = made(SHAPE(2265), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1383), t239658, SITE(151517)); t239658; });
(void)({ const Value t239659 = Value(object()); set(self, NM(2378), t239659, SITE(151518)); t239659; });
(void)({ const Value t239661 = ({ const Value t239660[] = {Value(6.0)}; construct(global(NM(544), SITE(151519)), t239660, uint32_t(1)); }); set(self, NM(3236), t239661, SITE(151520)); t239661; });
(void)({ const Value t239662 = listed({Value(0.0), Value(0.0)}); set(self, NM(763), t239662, SITE(151521)); t239662; });
(void)({ const Value t239663 = construct(G.Rubber_4488, nullptr, uint32_t(0)); set(self, NM(1889), t239663, SITE(151522)); t239663; });
(void)({ const double t239666 = ({ const double t239665 = ({ const double t239664 = 0.0; set(self, NM(396), Value(t239664), SITE(151523)); t239664; }); set(self, NM(123), Value(t239665), SITE(151524)); t239665; }); set(self, NM(376), Value(t239666), SITE(151525)); t239666; });
(void)({ const Value t239667 = null; set(self, NM(1430), t239667, SITE(151526)); t239667; });
(void)({ const Value t239668 = construct(G.Heat_4660, nullptr, uint32_t(0)); set(self, NM(2390), t239668, SITE(151527)); t239668; });
(void)({ const Value t239669 = made(SHAPE(2266), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2478), t239669, SITE(151528)); t239669; });
(void)({ const Value t239670 = null; set(self, NM(3238), t239670, SITE(151529)); t239670; });
(void)({ const double t239671 = 0.0; set(self, NM(720), Value(t239671), SITE(151530)); t239671; });
(void)({ const double t239672 = 0.0; set(self, NM(194), Value(t239672), SITE(151531)); t239672; });
(void)({ const double t239673 = 0.0; set(self, NM(161), Value(t239673), SITE(151532)); t239673; });
(void)({ const double t239674 = (-0.5); set(self, NM(307), Value(t239674), SITE(151533)); t239674; });
(void)({ const Value t239675 = Value(object()); set(self, NM(581), t239675, SITE(151534)); t239675; });
(void)({ const Value t239676 = null; set(self, NM(3525), t239676, SITE(151535)); t239676; });
(void)({ const double t239677 = 0.0; set(self, NM(3526), Value(t239677), SITE(151536)); t239677; });
(void)({ const Value t239678 = self; invoke(t239678, NM(2494), SITE(151537), nullptr, uint32_t(0)); });
return self;
}
// after 145133
Value w16965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_99591 = c[0]; Value t240276 = c[1]; if (t240276.undef()) t240276 = get(self, NM(581), SITE(152081)); Value t_99592 = t240276; Value t240277 = c[2]; if (t240277.undef()) t240277 = Value(false); Value hot3_99593 = t240277; 
Value g_99594 = get(self, NM(3238), SITE(152082)); Value c2_99595 = get(self, NM(2062), SITE(152083)); Value X_99596 = (truthy(c2_99595) ? Value(({ double t240280 = ({ Value t240279 = ({ Value t240278 = get(self, NM(720), SITE(152084)); add(t240278, get(c2_99595, NM(305), SITE(152085))); }); (num(t240279) - num(get(c2_99595, NM(657), SITE(152086)))); }); (t240280 - num(get(g_99594, NM(720), SITE(152087)))); })) : get(self, NM(260), SITE(152088))); double nose2_99597 = ({ Value t240281 = add(X_99596, get(g_99594, NM(720), SITE(152089))); (num(t240281) - num((truthy(c2_99595) ? get(c2_99595, NM(1908), SITE(152090)) : Value(0.0)))); }); bool sober_99598 = less(get(self, NM(454), SITE(152091)), Value(2.0), 0); double home2_99599 = (num(add(X_99596, get(g_99594, NM(669), SITE(152092)))) - 60.0); Value eng_99600 = add(X_99596, get(get(self, NM(167), SITE(152093)), NM(1998), SITE(152094))); bool front6_99601 = (({ Value t240282 = get(get(self, NM(167), SITE(152095)), NM(1998), SITE(152096)); less(t240282, Value((num(get(self, NM(705), SITE(152097))) * 0.45)), 1); }) && !equal(get(self, NM(57), SITE(152098)), TX(162))); bool modern2_99602 = ({ Value t240283 = get(self, NM(427), SITE(152099)); less(t240283, Value(G.PHONE_4677), 3); }); Value off3_99603 = (truthy(get(self, NM(1017), SITE(152102))) ? listed({({ const Value t240284[] = {({ const Value t240285 = get(self, NM(3237), SITE(152100)); !t240285.none() ? t240285 : Value((num(add(X_99596, get(g_99594, NM(669), SITE(152101)))) - 1.2)); })}; call(G.walk3_4716, undefined, t240284, uint32_t(1)); }), ({ const Value t240286[] = {TX(13880), Value(0.9)}; call(G.act_4720, undefined, t240286, uint32_t(2)); }), ({ const Value t240287[] = {TX(966)}; call(G.has6_4723, undefined, t240287, uint32_t(1)); }), ({ const Value t240288[] = {Value(20.0), Value(0.5)}; call(G.turn5_4719, undefined, t240288, uint32_t(2)); }), ({ const Value t240289[] = {TX(964), Value(10000.0)}; call(G.act_4720, undefined, t240289, uint32_t(2)); })}) : listed({({ const Value t240290[] = {Value(home2_99599)}; call(G.walk3_4716, undefined, t240290, uint32_t(1)); })})); bool plane2_99605 = equal(get(self, NM(57), SITE(152103)), TX(162));
Value helm_99606 = listed({({ const Value t240291[] = {TX(13881), Value(1.3)}; call(G.act_4720, undefined, t240291, uint32_t(2)); }), ({ const Value t240292[] = {Value(function(w16967, "", 1, {}, 2))}; call(G.call2_4721, undefined, t240292, uint32_t(1)); })}); Value bye_99607 = listed({f16966(90.0), (less(call(G.rnd2_3873, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t240293[] = {TX(13882), Value(2.2)}; call(G.act_4720, undefined, t240293, uint32_t(2)); }) : ({ const Value t240294[] = {TX(1308), Value(2.4)}; call(G.act_4720, undefined, t240294, uint32_t(2)); })), f16966(180.0)}); Value kick_99609 = listed({({ const Value t240295[] = {Value(((num(X_99596) - num(get(g_99594, NM(165), SITE(152104)))) - 0.42))}; call(G.walk3_4716, undefined, t240295, uint32_t(1)); }), f16966(0.0)});
if (truthy(({ const Value t240298 = ({ const Value t240297 = ({ const bool t240296 = equal(get(self, NM(57), SITE(152105)), TX(1572)); !t240296 ? Value(t240296) : c2_99595; }); !truthy(t240297) ? t240297 : get(c2_99595, NM(2028), SITE(152106)); }); !truthy(t240298) ? t240298 : Value(!truthy(hot3_99593)); }))) {
{
Value head6_99613 = listed({({ const Value t240299[] = {add(X_99596, Value(1.1))}; call(G.walk3_4716, undefined, t240299, uint32_t(1)); })}); Value n3_99614 = (sober_99598 ? TX(228) : ({ const Value t240300 = self; ({ const Value t240301[] = {TX(1292), listed({listed({Value(4.0), TX(228)}), listed({Value(2.0), TX(1131)}), listed({Value(2.0), TX(13883)}), listed({Value(2.0), TX(2710)}), listed({Value(1.0), TX(1258)}), listed({Value((modern2_99602 ? 1.5 : 0.0)), TX(86)})})}; invoke(t240300, NM(1066), SITE(152107), t240301, uint32_t(2)); }); }));
return ({ const Value t240318 = element(made(SHAPE(2274), {({ Arr* t240302 = array(4); spread(t240302, head6_99613); t240302->push(({ const Value t240303[] = {TX(228), Value(2.0)}; call(G.act_4720, undefined, t240303, uint32_t(2)); })); t240302->push(({ const Value t240304[] = {TX(1337), Value(1.6)}; call(G.act_4720, undefined, t240304, uint32_t(2)); })); spread(t240302, bye_99607); Value{t240302}; }), ({ Arr* t240305 = array(5); spread(t240305, head6_99613); t240305->push(({ const Value t240306[] = {TX(228), Value(1.4)}; call(G.act_4720, undefined, t240306, uint32_t(2)); })); t240305->push(f16966(90.0)); t240305->push(({ const Value t240307[] = {TX(1131), Value(1.3)}; call(G.act_4720, undefined, t240307, uint32_t(2)); })); t240305->push(f16966(180.0)); Value{t240305}; }), ({ Arr* t240308 = array(4); spread(t240308, head6_99613); t240308->push(({ const Value t240309[] = {TX(1463), Value(1.8)}; call(G.act_4720, undefined, t240309, uint32_t(2)); })); t240308->push(({ const Value t240310[] = {TX(88), Value(0.5)}; call(G.act_4720, undefined, t240310, uint32_t(2)); })); spread(t240308, bye_99607); Value{t240308}; }), ({ Arr* t240311 = array(6); spread(t240311, head6_99613); spread(t240311, helm_99606); t240311->push(({ const Value t240312[] = {TX(88), Value(1.0)}; call(G.act_4720, undefined, t240312, uint32_t(2)); })); t240311->push(f16966(90.0)); t240311->push(({ const Value t240313[] = {TX(1308), Value(2.0)}; call(G.act_4720, undefined, t240313, uint32_t(2)); })); t240311->push(f16966(180.0)); Value{t240311}; }), listed({f16966(90.0), ({ const Value t240314[] = {TX(13882), Value(1.8)}; call(G.act_4720, undefined, t240314, uint32_t(2)); }), ({ const Value t240315[] = {TX(1258), Value(1.9)}; call(G.act_4720, undefined, t240315, uint32_t(2)); }), f16966(180.0)}), ({ Arr* t240316 = array(3); spread(t240316, head6_99613); t240316->push(({ const Value t240317[] = {TX(228), Value(1.4)}; call(G.act_4720, undefined, t240317, uint32_t(2)); })); spread(t240316, f16968(5.0)); Value{t240316}; })}), n3_99614); ({ const Value t240319[] = {off3_99603}; invoke(t240318, NM(418), SITE(152108), t240319, uint32_t(1)); }); });
}
}
if (truthy(hot3_99593)) {
{
Value n3_99615 = (sober_99598 ? TX(13884) : ({ const Value t240320 = self; ({ const Value t240321[] = {TX(5071), listed({listed({Value(3.0), TX(13884)}), listed({Value(2.0), TX(13885)}), listed({Value(2.0), TX(13886)}), listed({Value(1.0), TX(1323)})})}; invoke(t240320, NM(1066), SITE(152109), t240321, uint32_t(2)); }); }));
return ({ Arr* t240322 = array(5); t240322->push(({ const Value t240323[] = {Value((truthy(get(self, NM(1017), SITE(152112))) ? (num(add(X_99596, get(g_99594, NM(669), SITE(152110)))) - 1.5) : ({ Value t240325 = add(X_99596, get(g_99594, NM(669), SITE(152111))); (num(t240325) - num(({ const Value t240324[] = {Value(5.5), Value(7.5)}; call(G.between3_3875, undefined, t240324, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_4718, undefined, t240323, uint32_t(2)); })); t240322->push(({ const Value t240326[] = {Value(0.0), Value(0.5)}; call(G.turn5_4719, undefined, t240326, uint32_t(2)); })); spread(t240322, element(made(SHAPE(2275), {listed({({ const Value t240327[] = {TX(228), Value(3.0)}; call(G.act_4720, undefined, t240327, uint32_t(2)); }), ({ const Value t240328[] = {TX(1337), Value(2.0)}; call(G.act_4720, undefined, t240328, uint32_t(2)); }), ({ const Value t240329[] = {TX(13887), Value(6.0)}; call(G.act_4720, undefined, t240329, uint32_t(2)); })}), listed({({ const Value t240330[] = {TX(13885), Value(4.0)}; call(G.act_4720, undefined, t240330, uint32_t(2)); }), ({ const Value t240331[] = {TX(1131), Value(1.4)}; call(G.act_4720, undefined, t240331, uint32_t(2)); }), ({ const Value t240332[] = {TX(13887), Value(4.0)}; call(G.act_4720, undefined, t240332, uint32_t(2)); })}), listed({({ const Value t240333[] = {TX(13886), Value(3.4)}; call(G.act_4720, undefined, t240333, uint32_t(2)); }), ({ const Value t240334[] = {TX(228), Value(5.0)}; call(G.act_4720, undefined, t240334, uint32_t(2)); })}), listed({({ const Value t240335[] = {TX(228), Value(8.0)}; call(G.act_4720, undefined, t240335, uint32_t(2)); }), ({ const Value t240336[] = {TX(1323), Value(2.4)}; call(G.act_4720, undefined, t240336, uint32_t(2)); }), ({ const Value t240337[] = {TX(88), Value(1.0)}; call(G.act_4720, undefined, t240337, uint32_t(2)); })})}), n3_99615)); spread(t240322, bye_99607); spread(t240322, off3_99603); Value{t240322}; });
}
}
if (truthy(c2_99595)) {
{
Value n3_99616 = (sober_99598 ? TX(13888) : ({ const Value t240338 = self; ({ const Value t240339[] = {add(TX(8656), get(c2_99595, NM(2028), SITE(152113))), (truthy(get(c2_99595, NM(2028), SITE(152116))) ? listed({listed({Value(4.0), TX(13888)}), listed({Value(2.0), TX(1131)}), listed({Value(2.0), TX(1463)}), listed({Value(2.0), TX(1106)}), listed({Value(2.0), TX(2710)}), listed({Value(1.0), TX(13883)}), listed({Value(1.4), TX(13885)}), listed({Value((modern2_99602 ? 2.0 : 0.0)), TX(86)}), listed({Value(0.6), TX(1258)}), listed({Value(((less(get(c2_99595, NM(1347), SITE(152114)), Value(0.35), 1) && equal(get(self, NM(57), SITE(152115)), TX(2613))) ? 2.5 : 0.0)), TX(360)})}) : listed({listed({Value(3.0), TX(13889)}), listed({Value(3.0), TX(13888)}), listed({Value(1.0), TX(13883)}), listed({Value(2.0), TX(1131)}), listed({Value(1.0), TX(1258)})}))}; invoke(t240338, NM(1066), SITE(152117), t240339, uint32_t(2)); }); })); Value to2_99617 = ({ const Value t240340[] = {Value((nose2_99597 - (plane2_99605 ? 1.9 : 0.75)))}; call(G.walk3_4716, undefined, t240340, uint32_t(1)); });
return ({ const Value t240372 = element(made(SHAPE(2276), {({ Arr* t240341 = array(4); t240341->push(to2_99617); t240341->push(({ const Value t240342[] = {TX(228), Value(2.0)}; call(G.act_4720, undefined, t240342, uint32_t(2)); })); t240341->push(({ const Value t240343[] = {TX(1337), Value(1.8)}; call(G.act_4720, undefined, t240343, uint32_t(2)); })); spread(t240341, bye_99607); Value{t240341}; }), listed({to2_99617, ({ const Value t240344[] = {TX(1463), Value(1.8)}; call(G.act_4720, undefined, t240344, uint32_t(2)); }), ({ const Value t240345[] = {TX(88), Value(0.4)}; call(G.act_4720, undefined, t240345, uint32_t(2)); }), f16966(90.0), ({ const Value t240346[] = {TX(1155), Value(1.4)}; call(G.act_4720, undefined, t240346, uint32_t(2)); }), f16966(180.0)}), listed({to2_99617, ({ const Value t240347[] = {TX(228), Value(1.5)}; call(G.act_4720, undefined, t240347, uint32_t(2)); }), f16966(90.0), ({ const Value t240348[] = {TX(1131), Value(1.4)}; call(G.act_4720, undefined, t240348, uint32_t(2)); }), f16966(180.0)}), ({ Arr* t240349 = array(4); t240349->push(to2_99617); t240349->push(({ const Value t240350[] = {TX(1463), Value(2.2)}; call(G.act_4720, undefined, t240350, uint32_t(2)); })); t240349->push(({ const Value t240351[] = {TX(13879), Value(2.0)}; call(G.act_4720, undefined, t240351, uint32_t(2)); })); spread(t240349, bye_99607); Value{t240349}; }), ({ Arr* t240352 = array(5); spread(t240352, kick_99609); t240352->push(({ const Value t240353[] = {TX(228), Value(1.2)}; call(G.act_4720, undefined, t240353, uint32_t(2)); })); t240352->push(({ const Value t240354[] = {TX(1106), Value(1.05)}; call(G.act_4720, undefined, t240354, uint32_t(2)); })); t240352->push((less(call(G.rnd2_3873, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t240355[] = {TX(1638), Value(1.6)}; call(G.act_4720, undefined, t240355, uint32_t(2)); }) : ({ const Value t240356[] = {TX(13887), Value(1.6)}; call(G.act_4720, undefined, t240356, uint32_t(2)); }))); t240352->push(f16966(180.0)); Value{t240352}; }), ({ Arr* t240357 = array(6); t240357->push(to2_99617); spread(t240357, helm_99606); t240357->push(({ const Value t240358[] = {TX(88), Value(1.4)}; call(G.act_4720, undefined, t240358, uint32_t(2)); })); t240357->push(f16966(90.0)); t240357->push(({ const Value t240359[] = {TX(1308), Value(1.8)}; call(G.act_4720, undefined, t240359, uint32_t(2)); })); t240357->push(f16966(180.0)); Value{t240357}; }), ({ Arr* t240360 = array(4); t240360->push(to2_99617); t240360->push(({ const Value t240361[] = {TX(13883), Value(2.4)}; call(G.act_4720, undefined, t240361, uint32_t(2)); })); t240360->push(({ const Value t240362[] = {TX(88), Value(0.4)}; call(G.act_4720, undefined, t240362, uint32_t(2)); })); spread(t240360, bye_99607); Value{t240360}; }), listed({to2_99617, ({ const Value t240363[] = {TX(13885), Value(2.6)}; call(G.act_4720, undefined, t240363, uint32_t(2)); }), ({ const Value t240364[] = {TX(1131), Value(1.4)}; call(G.act_4720, undefined, t240364, uint32_t(2)); }), f16966(180.0)}), ({ Arr* t240365 = array(5); t240365->push(to2_99617); t240365->push(({ const Value t240366[] = {TX(228), Value(1.4)}; call(G.act_4720, undefined, t240366, uint32_t(2)); })); t240365->push(f16966(180.0)); t240365->push(({ const Value t240367[] = {Value((-1.6))}; call(G.stroll_4717, undefined, t240367, uint32_t(1)); })); spread(t240365, f16968(6.0)); Value{t240365}; }), listed({f16966(90.0), ({ const Value t240368[] = {TX(13882), Value(2.0)}; call(G.act_4720, undefined, t240368, uint32_t(2)); }), ({ const Value t240369[] = {TX(1258), Value(2.0)}; call(G.act_4720, undefined, t240369, uint32_t(2)); }), f16966(180.0)}), listed({to2_99617, ({ const Value t240370[] = {TX(228), Value(1.6)}; call(G.act_4720, undefined, t240370, uint32_t(2)); }), ({ const Value t240371[] = {Value(function(w16969, "", 1, {self}, 2))}; call(G.call2_4721, undefined, t240371, uint32_t(1)); })})}), n3_99616); ({ const Value t240373[] = {off3_99603}; invoke(t240372, NM(418), SITE(152118), t240373, uint32_t(1)); }); });
}
}
if (equal(why_99591, TX(13890))) {
{
Value n3_99619 = (sober_99598 ? TX(1034) : ({ const Value t240374 = self; ({ const Value t240375[] = {TX(13890), listed({listed({Value(3.0), TX(1034)}), listed({Value(2.0), TX(1459)}), listed({Value(2.0), TX(1106)}), listed({Value((modern2_99602 ? 1.0 : 0.0)), TX(86)})})}; invoke(t240374, NM(1066), SITE(152119), t240375, uint32_t(2)); }); })); Value take3_99620 = listed({({ const Value t240376[] = {Value((num(add(X_99596, get(g_99594, NM(669), SITE(152120)))) - 0.35))}; call(G.walk3_4716, undefined, t240376, uint32_t(1)); }), f16966(0.0), ({ const Value t240377[] = {TX(1631), Value(1.3)}; call(G.act_4720, undefined, t240377, uint32_t(2)); }), ({ const Value t240378[] = {TX(1034)}; call(G.has6_4723, undefined, t240378, uint32_t(1)); })});
return ({ const Value t240391 = element(made(SHAPE(2277), {({ Arr* t240379 = array(2); spread(t240379, take3_99620); t240379->push(({ const Value t240380[] = {TX(88), Value(0.5)}; call(G.act_4720, undefined, t240380, uint32_t(2)); })); Value{t240379}; }), ({ Arr* t240381 = array(5); spread(t240381, take3_99620); t240381->push(({ const Value t240382[] = {TX(1034), Value(1.8)}; call(G.act_4720, undefined, t240382, uint32_t(2)); })); t240381->push(f16966(90.0)); t240381->push(({ const Value t240383[] = {TX(1131), Value(1.3)}; call(G.act_4720, undefined, t240383, uint32_t(2)); })); t240381->push(f16966(180.0)); Value{t240381}; }), ({ Arr* t240384 = array(4); spread(t240384, kick_99609); t240384->push(({ const Value t240385[] = {TX(1106), Value(1.05)}; call(G.act_4720, undefined, t240385, uint32_t(2)); })); t240384->push(({ const Value t240386[] = {TX(1337), Value(1.5)}; call(G.act_4720, undefined, t240386, uint32_t(2)); })); spread(t240384, take3_99620); Value{t240384}; }), ({ Arr* t240387 = array(4); spread(t240387, take3_99620); t240387->push(({ const Value t240388[] = {TX(86)}; call(G.has6_4723, undefined, t240388, uint32_t(1)); })); t240387->push(({ const Value t240389[] = {TX(86), Value(4.0)}; call(G.act_4720, undefined, t240389, uint32_t(2)); })); t240387->push(({ const Value t240390[] = {TX(1034)}; call(G.has6_4723, undefined, t240390, uint32_t(1)); })); Value{t240387}; })}), n3_99619); ({ const Value t240392[] = {off3_99603}; invoke(t240391, NM(418), SITE(152121), t240392, uint32_t(1)); }); });
}
}
if (equal(why_99591, TX(1458))) {
{
bool lid6_99621 = (front6_99601 && (equal(get(self, NM(57), SITE(152122)), TX(2613)) || equal(get(self, NM(57), SITE(152123)), TX(1632)))); Value at15_99622 = ({ const Value t240393[] = {Value((front6_99601 ? (num(eng_99600) - 0.75) : (num(eng_99600) - 0.2)))}; call(G.walk3_4716, undefined, t240393, uint32_t(1)); }); Value open11_99623 = listed({at15_99622, f16966(0.0), ({ const Value t240394[] = {TX(1631), Value(0.9)}; call(G.act_4720, undefined, t240394, uint32_t(2)); }), ({ const Value t240395[] = {Value(function(w16970, "", 0, {Value(lid6_99621), self}, 2))}; call(G.call2_4721, undefined, t240395, uint32_t(1)); })}); Value n3_99624 = (sober_99598 ? TX(228) : ({ const Value t240396 = self; ({ const Value t240397[] = {TX(1458), listed({listed({Value(3.0), TX(228)}), listed({Value(2.0), TX(5071)}), listed({Value(2.0), TX(1131)}), listed({Value(2.0), TX(13885)}), listed({Value(1.0), TX(13883)}), listed({Value(((lid6_99621 && less(get(self, NM(427), SITE(152124)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(6806)}), listed({Value((modern2_99602 ? 1.5 : 0.0)), TX(86)})})}; invoke(t240396, NM(1066), SITE(152125), t240397, uint32_t(2)); }); }));
return ({ const Value t240421 = element(made(SHAPE(2278), {({ Arr* t240398 = array(8); spread(t240398, open11_99623); t240398->push(({ const Value t240399[] = {TX(228), Value(1.6)}; call(G.act_4720, undefined, t240399, uint32_t(2)); })); t240398->push(({ const Value t240400[] = {Value(function(w16971, "", 0, {self}, 2))}; call(G.call2_4721, undefined, t240400, uint32_t(1)); })); t240398->push(({ const Value t240401[] = {TX(228), Value(0.25)}; call(G.act_4720, undefined, t240401, uint32_t(2)); })); t240398->push(({ const Value t240402[] = {Value(function(w16972, "", 0, {self}, 2))}; call(G.call2_4721, undefined, t240402, uint32_t(1)); })); t240398->push(({ const Value t240403[] = {TX(13885), Value(1.5)}; call(G.act_4720, undefined, t240403, uint32_t(2)); })); t240398->push(({ const Value t240404[] = {TX(1638), Value(1.3)}; call(G.act_4720, undefined, t240404, uint32_t(2)); })); spread(t240398, bye_99607); Value{t240398}; }), ({ Arr* t240405 = array(4); spread(t240405, open11_99623); t240405->push(({ const Value t240406[] = {TX(228), Value(2.2)}; call(G.act_4720, undefined, t240406, uint32_t(2)); })); t240405->push(({ const Value t240407[] = {TX(1337), Value(1.8)}; call(G.act_4720, undefined, t240407, uint32_t(2)); })); spread(t240405, bye_99607); Value{t240405}; }), ({ Arr* t240408 = array(4); spread(t240408, open11_99623); t240408->push(({ const Value t240409[] = {TX(5071), Value(2.4)}; call(G.act_4720, undefined, t240409, uint32_t(2)); })); t240408->push(({ const Value t240410[] = {TX(228), Value(1.4)}; call(G.act_4720, undefined, t240410, uint32_t(2)); })); t240408->push(f16966(180.0)); Value{t240408}; }), ({ Arr* t240411 = array(5); spread(t240411, open11_99623); t240411->push(({ const Value t240412[] = {TX(228), Value(1.4)}; call(G.act_4720, undefined, t240412, uint32_t(2)); })); t240411->push(f16966(90.0)); t240411->push(({ const Value t240413[] = {TX(1131), Value(1.4)}; call(G.act_4720, undefined, t240413, uint32_t(2)); })); t240411->push(f16966(180.0)); Value{t240411}; }), ({ Arr* t240414 = array(4); t240414->push(at15_99622); t240414->push(f16966(0.0)); t240414->push(({ const Value t240415[] = {TX(13885), Value(2.4)}; call(G.act_4720, undefined, t240415, uint32_t(2)); })); spread(t240414, bye_99607); Value{t240414}; }), listed({at15_99622, f16966(0.0), ({ const Value t240416[] = {TX(228), Value(1.5)}; call(G.act_4720, undefined, t240416, uint32_t(2)); }), ({ const Value t240417[] = {TX(13883), Value(2.4)}; call(G.act_4720, undefined, t240417, uint32_t(2)); }), f16966(180.0)}), ({ Arr* t240418 = array(5); spread(t240418, open11_99623); t240418->push(({ const Value t240419[] = {TX(5071), Value(1.4)}; call(G.act_4720, undefined, t240419, uint32_t(2)); })); t240418->push(f16966(180.0)); t240418->push(({ const Value t240420[] = {Value((-1.5))}; call(G.stroll_4717, undefined, t240420, uint32_t(1)); })); spread(t240418, f16968(6.0)); Value{t240418}; })}), n3_99624); ({ const Value t240422[] = {off3_99603}; invoke(t240421, NM(418), SITE(152126), t240422, uint32_t(1)); }); });
}
}
if (equal(why_99591, TX(78))) {
{
Value m3_99625 = ({ const Value t240423[] = {Value((num(add(X_99596, Value((num(get(self, NM(705), SITE(152127))) * 0.45)))) - 0.4))}; call(G.walk3_4716, undefined, t240423, uint32_t(1)); }); Value n3_99626 = (sober_99598 ? TX(1463) : ({ const Value t240424 = self; ({ const Value t240425[] = {TX(78), listed({listed({Value((truthy(({ const Value t240426 = get(self, NM(84), SITE(152128)); !truthy(t240426) ? t240426 : Value(equal(get(get(self, NM(84), SITE(152129)), NM(1161), SITE(152130)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2720)}), listed({Value(3.0), TX(1463)}), listed({Value(2.0), TX(1106)}), listed({Value(2.0), TX(1131)}), listed({Value(1.0), TX(13887)})})}; invoke(t240424, NM(1066), SITE(152131), t240425, uint32_t(2)); }); }));
return ({ const Value t240441 = element(made(SHAPE(2279), {listed({({ const Value t240427[] = {TX(228), Value(0.8)}; call(G.act_4720, undefined, t240427, uint32_t(2)); }), ({ const Value t240428[] = {Value(function(w16973, "", 1, {self}, 2))}; call(G.call2_4721, undefined, t240428, uint32_t(1)); })}), ({ Arr* t240429 = array(6); t240429->push(m3_99625); t240429->push(f16966(0.0)); t240429->push(({ const Value t240430[] = {TX(1463), Value(2.6)}; call(G.act_4720, undefined, t240430, uint32_t(2)); })); t240429->push(({ const Value t240431[] = {TX(88), Value(0.4)}; call(G.act_4720, undefined, t240431, uint32_t(2)); })); t240429->push(({ const Value t240432[] = {TX(1337), Value(1.5)}; call(G.act_4720, undefined, t240432, uint32_t(2)); })); spread(t240429, bye_99607); Value{t240429}; }), ({ Arr* t240433 = array(4); spread(t240433, kick_99609); t240433->push(({ const Value t240434[] = {TX(1106), Value(1.05)}; call(G.act_4720, undefined, t240434, uint32_t(2)); })); t240433->push(({ const Value t240435[] = {TX(1638), Value(1.3)}; call(G.act_4720, undefined, t240435, uint32_t(2)); })); t240433->push(f16966(180.0)); Value{t240433}; }), listed({m3_99625, f16966(0.0), ({ const Value t240436[] = {TX(1463), Value(1.6)}; call(G.act_4720, undefined, t240436, uint32_t(2)); }), f16966(90.0), ({ const Value t240437[] = {TX(1131), Value(1.4)}; call(G.act_4720, undefined, t240437, uint32_t(2)); }), f16966(180.0)}), listed({({ const Value t240438[] = {Value((num(add(X_99596, get(g_99594, NM(669), SITE(152132)))) - 0.6))}; call(G.walk3_4716, undefined, t240438, uint32_t(1)); }), f16966(0.0), ({ const Value t240439[] = {TX(13887), Value(3.0)}; call(G.act_4720, undefined, t240439, uint32_t(2)); }), ({ const Value t240440[] = {TX(228), Value(1.5)}; call(G.act_4720, undefined, t240440, uint32_t(2)); }), f16966(180.0)})}), n3_99626); ({ const Value t240442[] = {off3_99603}; invoke(t240441, NM(418), SITE(152133), t240442, uint32_t(1)); }); });
}
}
if (equal(why_99591, TX(7012))) {
{
Value b_99628 = ({ const Value t240443 = get(self, NM(2151), SITE(152134)); !truthy(t240443) ? t240443 : get(get(self, NM(2151), SITE(152135)), NM(54), SITE(152136)); }); Value wx_99629 = listed({({ const Value t240444[] = {Value((num(add(X_99596, Value((truthy(b_99628) ? ({ Value t240445 = get(g_99594, NM(392), SITE(152137)); (num(t240445) - num(get(g_99594, NM(3242), SITE(152138)))); }) : ({ Value t240446 = get(g_99594, NM(731), SITE(152139)); (num(t240446) - num(get(g_99594, NM(165), SITE(152140)))); }))))) - 0.42))}; call(G.walk3_4716, undefined, t240444, uint32_t(1)); }), f16966(0.0)}); Value n3_99630 = (sober_99598 ? TX(228) : ({ const Value t240447 = self; ({ const Value t240448[] = {TX(7012), listed({listed({Value(3.0), TX(228)}), listed({Value(2.0), TX(1106)}), listed({Value(2.0), TX(1463)}), listed({Value(1.0), TX(1131)})})}; invoke(t240447, NM(1066), SITE(152141), t240448, uint32_t(2)); }); }));
return ({ const Value t240462 = element(made(SHAPE(2280), {({ Arr* t240449 = array(4); spread(t240449, wx_99629); t240449->push(({ const Value t240450[] = {TX(228), Value(2.0)}; call(G.act_4720, undefined, t240450, uint32_t(2)); })); t240449->push(({ const Value t240451[] = {TX(1337), Value(1.5)}; call(G.act_4720, undefined, t240451, uint32_t(2)); })); spread(t240449, bye_99607); Value{t240449}; }), ({ Arr* t240452 = array(4); spread(t240452, wx_99629); t240452->push(({ const Value t240453[] = {TX(1106), Value(1.05)}; call(G.act_4720, undefined, t240453, uint32_t(2)); })); t240452->push(({ const Value t240454[] = {TX(228), Value(1.6)}; call(G.act_4720, undefined, t240454, uint32_t(2)); })); t240452->push(f16966(180.0)); Value{t240452}; }), ({ Arr* t240455 = array(4); spread(t240455, wx_99629); t240455->push(({ const Value t240456[] = {TX(1463), Value(2.4)}; call(G.act_4720, undefined, t240456, uint32_t(2)); })); t240455->push(({ const Value t240457[] = {TX(13879), Value(1.6)}; call(G.act_4720, undefined, t240457, uint32_t(2)); })); t240455->push(f16966(180.0)); Value{t240455}; }), ({ Arr* t240458 = array(6); spread(t240458, wx_99629); t240458->push(({ const Value t240459[] = {TX(228), Value(1.0)}; call(G.act_4720, undefined, t240459, uint32_t(2)); })); t240458->push(f16966(90.0)); t240458->push(({ const Value t240460[] = {TX(1131), Value(1.4)}; call(G.act_4720, undefined, t240460, uint32_t(2)); })); t240458->push(({ const Value t240461[] = {TX(1308), Value(1.6)}; call(G.act_4720, undefined, t240461, uint32_t(2)); })); t240458->push(f16966(180.0)); Value{t240458}; })}), n3_99630); ({ const Value t240463[] = {off3_99603}; invoke(t240462, NM(418), SITE(152142), t240463, uint32_t(1)); }); });
}
}
if (equal(why_99591, TX(5079))) {
return ({ Arr* t240464 = array(7); t240464->push(({ const Value t240465[] = {Value((num(get(self, NM(76), SITE(152143))) - 0.55))}; call(G.walk3_4716, undefined, t240465, uint32_t(1)); })); t240464->push(({ const Value t240466[] = {TX(228), Value(1.4)}; call(G.act_4720, undefined, t240466, uint32_t(2)); })); t240464->push(f16966(90.0)); t240464->push(({ const Value t240467[] = {TX(390), Value(2.6)}; call(G.act_4720, undefined, t240467, uint32_t(2)); })); t240464->push(({ const Value t240468[] = {TX(1308), Value(2.0)}; call(G.act_4720, undefined, t240468, uint32_t(2)); })); t240464->push(f16966(180.0)); spread(t240464, off3_99603); Value{t240464}; });
}
return ({ Arr* t240469 = array(2); spread(t240469, bye_99607); spread(t240469, off3_99603); Value{t240469}; });
}
// function 146713
Value w17067(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_100374 = c.fn->held_()[0];  Value i_100378 = c[0]; 
return Value(((num(({ const Value t242841[] = {add(Value((num(n3_100374) * 7.0)), i_100378)}; call(G.rand_4745, undefined, t242841, uint32_t(1)); })) * 2.0) - 1.0));
}
// busy 147632
Value w17148(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(2069), SITE(155551)), NM(1070), SITE(155552));
}
// X 148120
double f17180(Value m3_101186, double P16_101179, Value FIN_101174, Value end_101173, double W9_101180) { Globals& G = *now_; 
return (P16_101179 + ((less(m3_101186, FIN_101174, 2) ? (num(({ const Value t245161[] = {Value((num(m3_101186) / num(FIN_101174)))}; call(G.clamp22_4762, undefined, t245161, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t245162[] = {Value(({ double t245163 = (num(m3_101186) - num(FIN_101174)); (t245163 / (num(end_101173) - num(FIN_101174))); }))}; call(G.clamp22_4762, undefined, t245162, uint32_t(1)); })) * 0.2))) * W9_101180));
}
// function 148571
Value w17240(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_101311 = c.fn->held_()[0];  Value e_101312 = c[0]; 
Value b_101313 = ({ const Value t245479 = get(e_101312, NM(3659), SITE(156874)); ({ const Value t245480[] = {TX(13995)}; invoke(t245479, NM(3660), SITE(156875), t245480, uint32_t(1)); }); });
if (truthy(({ Value t245482; t245482 = get(({ const Value t245483 = b_101313; if (t245483.none()) goto L245481; get(t245483, NM(86), SITE(156876)); }), NM(68), SITE(156877)); L245481: t245482; }))) {
{
(void)({ const Value t245484 = get(app_101311, NM(1557), SITE(156878)); ({ const Value t245485[] = {TX(13996), get(get(b_101313, NM(86), SITE(156879)), NM(68), SITE(156880))}; invoke(t245484, NM(206), SITE(156881), t245485, uint32_t(2)); }); });
(void)({ const Value t245486 = self; ({ const Value t245487[] = {get(self, NM(148), SITE(156882))}; invoke(t245486, NM(404), SITE(156883), t245487, uint32_t(1)); }); });
}
} else {
if (truthy(b_101313)) {
{
(void)({ const Value t245488 = app_101311; ({ const Value t245489[] = {Value(num(get(get(b_101313, NM(86), SITE(156884)), NM(148), SITE(156885))))}; invoke(t245488, NM(1066), SITE(156886), t245489, uint32_t(1)); }); });
(void)({ const Value t245490 = self; ({ const Value t245491[] = {Value(num(get(get(b_101313, NM(86), SITE(156887)), NM(148), SITE(156888))))}; invoke(t245490, NM(404), SITE(156889), t245491, uint32_t(1)); }); });
}
}
}
return undefined;
}
// f3 148655
Value w17251(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_101353 = num(c.fn->held_()[0]); const Value to2_101354 = c.fn->held_()[1]; const Value side7_101333 = c.fn->held_()[2]; const Value at15_101332 = c.fn->held_()[3];   
(void)f17248(side7_101333);
if (truthy(d_101353)) {
{
(void)({ const Value t245572 = get(self, NM(3637), SITE(156983)); ({ const Value t245573[] = {to2_101354}; invoke(t245572, NM(1066), SITE(156984), t245573, uint32_t(1)); }); });
(void)({ const Value t245574 = self; ({ const Value t245575[] = {to2_101354}; invoke(t245574, NM(404), SITE(156985), t245575, uint32_t(1)); }); });
}
} else {
(void)f17247(0.0, MISSING, at15_101332);
}
return undefined;
}
// function 148724
Value w17264(const Call& c) { (void)c;     const Value t245755 = listOf(c[0]); Value n3_101389 = element(t245755, 0.0); Value k_101390 = c[1]; 
return listed({k_101390, n3_101389});
}
// expect 149148
Value w17304(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101502 = c[0]; 
return ({ const bool t246046 = ({ Value t246044 = get(c2_101502, NM(2715), SITE(157481)); less(t246044, Value(G.RUN5_4827), 0); }); !t246046 ? Value(t246046) : Value(({ Value t246045 = get(get(get(c2_101502, NM(581), SITE(157482)), NM(2411), SITE(157483)), NM(1077), SITE(157484)); double(i32(num(t246045)) | i32(num(get(get(c2_101502, NM(581), SITE(157485)), NM(2150), SITE(157486))))); })); });
}
// function 149896
Value w17379(const Call& c) { (void)c;     const Value t247167 = listOf(c[0]); Value id_101722 = element(t247167, 0.0); Value group8_101723 = element(t247167, 1.0); Value size2_101724 = element(t247167, 2.0); Value wild3_101725 = element(t247167, 3.0); Value len2_101726 = element(t247167, 4.0); Value kB_101727 = element(t247167, 5.0); Value loop2_101728 = element(t247167, 6.0); Value who3_101729 = element(t247167, 7.0); Value say6_101730 = element(t247167, 8.0); 
return made(SHAPE(2358), {id_101722, group8_101723, size2_101724, wild3_101725, len2_101726, kB_101727, loop2_101728, who3_101729, say6_101730});
}
// loop 150067
static Sleeper g17400(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_101790 = c[0]; 
Value L3_101791 = ({ const Value t247397 = get(get(self, NM(1545), SITE(158775)), NM(743), SITE(158776)); ({ const Value t247398[] = {Value(function(w17401, "", 1, {kind3_101790, self}, 2))}; invoke(t247397, NM(53), SITE(158777), t247398, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_101791, SITE(158778)))) {
co_return null;
}
Value m3_101792 = element(L3_101791, double(i32(({ Value t247400 = ({ const Value t247399 = self; invoke(t247399, NM(1308), SITE(158779), nullptr, uint32_t(0)); }); (num(t247400) * num(lengthOf(L3_101791, SITE(158780)))); })) | i32(0.0))); Value b_101793 = made(SHAPE(2359), {kind3_101790, get(m3_101792, NM(50), SITE(158781)), Value(true)});
if (!truthy(element(G.LAYER_4843, kind3_101790))) {
(void)({ const Value t247401 = get(m3_101792, NM(50), SITE(158782)); set(self, NM(3767), t247401, SITE(158783)); t247401; });
}
(void)({ const Value t247404 = ({ const Value t247402 = self; ({ const Value t247403[] = {get(m3_101792, NM(50), SITE(158784))}; invoke(t247402, NM(3758), SITE(158785), t247403, uint32_t(1)); }); }); ({ const Value t247405[] = {Value(function(w17402, "", 1, {b_101793, m3_101792, self}, 2))}; invoke(t247404, NM(1258), SITE(158786), t247405, uint32_t(1)); }); });
co_return b_101793;
}
Value w17400(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17400(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 150229
Value w17458(const Call& c) { Globals& G = *now_; (void)c;     Value e_101883 = c[0]; 
return Value(({ double t247951 = (({ Value t247948 = ({ const Value t247945[] = {e_101883, TX(2005), TX(1149), TX(14172)}; call(G.at13_4849, undefined, t247945, uint32_t(4)); }); (num(t247948) * num(({ Value t247947 = ({ double t247946 = (0.7 * num(get(e_101883, NM(298), SITE(159135)))); add(Value(t247946), get(e_101883, NM(3775), SITE(159136))); }); add(t247947, Value((0.25 * num(get(e_101883, NM(357), SITE(159137)))))); }))); }) * 0.7); (t247951 * num(add(({ const Value t247949 = e_101883; ({ const Value t247950[] = {Value(50.0), Value(310.0)}; invoke(t247949, NM(427), SITE(159138), t247950, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 150239
Value w17466(const Call& c) { Globals& G = *now_; (void)c;     Value e_101891 = c[0]; 
return Value((({ double t248007 = ({ Value t248004 = ({ const Value t248002[] = {e_101891, TX(14176), TX(7885), TX(6963), TX(14174)}; call(G.at13_4849, undefined, t248002, uint32_t(5)); }); (num(t248004) * num(({ Value t248003 = get(e_101891, NM(357), SITE(159163)); add(t248003, Value((0.5 * num(get(e_101891, NM(3775), SITE(159164)))))); }))); }); (t248007 * num(({ const Value t248005 = e_101891; ({ const Value t248006[] = {Value(75.0), Value(262.0)}; invoke(t248005, NM(427), SITE(159165), t248006, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150273
Value w17499(const Call& c) { Globals& G = *now_; (void)c;     Value e_101924 = c[0]; 
return Value((({ Value t248211 = ({ const Value t248208[] = {e_101924, TX(14180), TX(14181), TX(14183)}; call(G.at13_4849, undefined, t248208, uint32_t(4)); }); (num(t248211) * num(({ Value t248210 = ({ double t248209 = (0.5 * num(get(e_101924, NM(298), SITE(159255)))); add(Value(t248209), get(e_101924, NM(3775), SITE(159256))); }); add(t248210, Value((0.6 * num(get(e_101924, NM(357), SITE(159257)))))); }))); }) * 0.7));
}
// function 150297
Value w17521(const Call& c) { (void)c;     Value e_101946 = c[0]; 
return Value(({ double t248340 = ({ Value t248338 = ({ const Value t248335 = e_101946; ({ const Value t248336[] = {TX(8402), TX(232), TX(3419), TX(79)}; invoke(t248335, NM(54), SITE(159323), t248336, uint32_t(4)); }); }); (num(t248338) * (truthy(({ const Value t248337 = get(e_101946, NM(1368), SITE(159324)); truthy(t248337) ? t248337 : Value(less(get(e_101946, NM(141), SITE(159325)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t248340 * num(({ Value t248339 = get(e_101946, NM(357), SITE(159326)); add(t248339, Value((0.7 * num(get(e_101946, NM(3775), SITE(159327)))))); }))); }));
}
// function 150605
Value w17759(const Call& c) { (void)c;     Value e_102192 = c[0]; 
return Value((({ double t249905 = ({ double t249904 = ({ Value t249901 = ({ const Value t249897 = e_102192; ({ const Value t249898[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t249897, NM(427), SITE(160107), t249898, uint32_t(3)); }); }); (num(t249901) * num(add(({ const Value t249899 = e_102192; ({ const Value t249900[] = {Value((-5.0)), Value(1.0)}; invoke(t249899, NM(410), SITE(160108), t249900, uint32_t(2)); }); }), Value(0.1)))); }); (t249904 * num(({ const Value t249902 = e_102192; ({ const Value t249903[] = {TX(14168)}; invoke(t249902, NM(54), SITE(160109), t249903, uint32_t(1)); }); }))); }); (t249905 * double((less(get(e_102192, NM(209), SITE(160110)), Value(2300.0), 0) && less(get(e_102192, NM(209), SITE(160111)), Value(900.0), 1)))); }) * 0.9));
}
// sound 152000
static Sleeper g17946(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_102822 = c[0]; 
if (!truthy(({ const Value t252383 = self; invoke(t252383, NM(945), SITE(162447), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t252384 = self; invoke(t252384, NM(3556), SITE(162448), nullptr, uint32_t(0)); });
Value c2_102823 = get(self, NM(2072), SITE(162449)); Value p_102824 = get(v_102822, NM(259), SITE(162450)); Value t0_102825 = get(self, NM(160), SITE(162451)); Value buf2_102826 = (co_await Wait{({ const Value t252385 = self; ({ const Value t252386[] = {get(v_102822, NM(87), SITE(162452))}; invoke(t252385, NM(3758), SITE(162453), t252386, uint32_t(1)); }); })});
if (truthy(({ const Value t252390 = ({ const Value t252388 = ({ const bool t252387 = (!truthy(buf2_102826) || !equal(c2_102823, get(self, NM(2072), SITE(162454)))); t252387 ? Value(t252387) : get(v_102822, NM(2212), SITE(162455)); }); truthy(t252388) ? t252388 : Value(((num(get(self, NM(160), SITE(162456))) - num(t0_102825)) > 0.8)); }); truthy(t252390) ? t252390 : Value(!truthy(({ const Value t252389 = self; invoke(t252389, NM(945), SITE(162457), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_102827 = ({ const Value t252391 = c2_102823; invoke(t252391, NM(3759), SITE(162458), nullptr, uint32_t(0)); }); Value f3_102828 = ({ const Value t252392 = c2_102823; invoke(t252392, NM(3755), SITE(162459), nullptr, uint32_t(0)); }); Value g_102829 = ({ const Value t252393 = c2_102823; invoke(t252393, NM(3754), SITE(162460), nullptr, uint32_t(0)); }); Value a2_102830 = add(get(c2_102823, NM(3736), SITE(162461)), Value(0.005));
(void)({ const Value t252394 = buf2_102826; set(s2_102827, NM(1697), t252394, SITE(162462)); t252394; });
(void)({ const Value t252395 = TX(14159); set(f3_102828, NM(128), t252395, SITE(162463)); t252395; });
(void)({ const Value t252396 = s2_102827; ({ const Value t252397[] = {f3_102828}; invoke(t252396, NM(3746), SITE(162464), t252397, uint32_t(1)); }); });
(void)({ const Value t252398 = s2_102827; set(v_102822, NM(996), t252398, SITE(162465)); t252398; });
(void)({ const Value t252399 = g_102829; set(v_102822, NM(793), t252399, SITE(162466)); t252399; });
Value last4_102831 = f3_102828; Box* extra2_102832 = box(Value(array()));
if (truthy(get(p_102824, NM(54), SITE(162467)))) {
{
Value w_102833 = ({ const Value t252400 = self; ({ const Value t252401[] = {v_102822}; invoke(t252400, NM(3851), SITE(162468), t252401, uint32_t(1)); }); }); Value f22_102834 = ({ const Value t252402 = c2_102823; invoke(t252402, NM(3755), SITE(162469), nullptr, uint32_t(0)); }); Value n3_102835 = ({ Value t252404; t252404 = ({ const Value t252405 = c2_102823; const Value t252406 = get(t252405, NM(3764), SITE(162470)); if (t252406.none()) goto L252403; call(t252406, t252405, nullptr, uint32_t(0)); }); L252403: t252404; }); Value e_102836 = ({ const Value t252407 = c2_102823; invoke(t252407, NM(3754), SITE(162471), nullptr, uint32_t(0)); }); Value i_102837 = ({ const Value t252408 = get(p_102824, NM(501), SITE(162472)); truthy(t252408) ? t252408 : Value(0.004); }); Value gr_102838 = ({ const Value t252409 = c2_102823; invoke(t252409, NM(3755), SITE(162473), nullptr, uint32_t(0)); });
(void)({ const Value t252410 = TX(14159); set(f22_102834, NM(128), t252410, SITE(162474)); t252410; });
(void)({ const Value t252411 = TX(14268); set(gr_102838, NM(128), t252411, SITE(162475)); t252411; });
(void)({ Value t252416 = get(gr_102838, NM(3756), SITE(162479)); ({ const double t252415 = (truthy(({ Value t252413; t252413 = ({ const Value t252414 = get(get(self, NM(3821), SITE(162476)), NM(252), SITE(162477)); if (t252414.none()) goto L252412; get(t252414, NM(3787), SITE(162478)); }); L252412: t252413; })) ? 260.0 : 420.0); set(t252416, NM(532), Value(t252415), SITE(162480)); t252415; }); });
(void)({ const double t252417 = 0.8; set(get(gr_102838, NM(1194), SITE(162481)), NM(532), Value(t252417), SITE(162482)); t252417; });
(void)({ Value t252419 = get(gr_102838, NM(793), SITE(162484)); ({ const Value t252418 = get(w_102833, NM(3848), SITE(162483)); set(t252419, NM(532), t252418, SITE(162485)); t252418; }); });
(void)({ Value t252422 = get(f3_102828, NM(1194), SITE(162488)); ({ const double t252421 = ({ const double t252420 = (-6.02); set(get(f22_102834, NM(1194), SITE(162486)), NM(532), Value(t252420), SITE(162487)); t252420; }); set(t252422, NM(532), Value(t252421), SITE(162489)); t252421; }); });
(void)({ Value t252426 = get(f3_102828, NM(3756), SITE(162493)); ({ const Value t252425 = ({ Value t252424 = get(f22_102834, NM(3756), SITE(162491)); ({ const Value t252423 = get(w_102833, NM(208), SITE(162490)); set(t252424, NM(532), t252423, SITE(162492)); t252423; }); }); set(t252426, NM(532), t252425, SITE(162494)); t252425; }); });
(void)({ const Value t252427 = f3_102828; ({ const Value t252428[] = {f22_102834}; invoke(t252427, NM(3746), SITE(162495), t252428, uint32_t(1)); }); });
(void)({ const Value t252429 = f22_102834; ({ const Value t252430[] = {gr_102838}; invoke(t252429, NM(3746), SITE(162496), t252430, uint32_t(1)); }); });
(void)({ const Value t252431 = gr_102838; ({ const Value t252432[] = {g_102829}; invoke(t252431, NM(3746), SITE(162497), t252432, uint32_t(1)); }); });
(void)({ Value t252434 = get(s2_102827, NM(3760), SITE(162499)); ({ const Value t252433 = get(w_102833, NM(1629), SITE(162498)); set(t252434, NM(532), t252433, SITE(162500)); t252433; }); });
(void)({ const Value t252435 = get(g_102829, NM(793), SITE(162501)); ({ const Value t252436[] = {Value(0.0), a2_102830}; invoke(t252435, NM(3761), SITE(162502), t252436, uint32_t(2)); }); });
(void)({ const Value t252437 = get(g_102829, NM(793), SITE(162503)); ({ const Value t252438[] = {({ const Value t252439[] = {get(w_102833, NM(1052), SITE(162504))}; call(G.db2_4882, undefined, t252439, uint32_t(1)); }), add(a2_102830, i_102837)}; invoke(t252437, NM(3762), SITE(162505), t252438, uint32_t(2)); }); });
if (truthy(get(p_102824, NM(501), SITE(162506)))) {
{
Value end_102839 = add(a2_102830, Value(({ Value t252440 = get(buf2_102826, NM(3763), SITE(162507)); (num(t252440) / num(get(w_102833, NM(1629), SITE(162508)))); })));
(void)({ const Value t252441 = get(g_102829, NM(793), SITE(162509)); ({ const Value t252442[] = {Value(0.0), Value((num(end_102839) - num(i_102837))), Value((num(i_102837) / 3.0))}; invoke(t252441, NM(3738), SITE(162510), t252442, uint32_t(3)); }); });
(void)({ const double t252443 = (num(end_102839) - num(i_102837)); set(v_102822, NM(3852), Value(t252443), SITE(162511)); t252443; });
}
}
if (truthy(n3_102835)) {
(void)({ Value t252445 = get(n3_102835, NM(899), SITE(162513)); ({ const Value t252444 = get(w_102833, NM(899), SITE(162512)); set(t252445, NM(532), t252444, SITE(162514)); t252444; }); });
}
(void)({ Value t252448 = get(e_102836, NM(793), SITE(162516)); ({ const Value t252447 = ({ const Value t252446[] = {get(w_102833, NM(525), SITE(162515))}; call(G.db2_4882, undefined, t252446, uint32_t(1)); }); set(t252448, NM(532), t252447, SITE(162517)); t252447; }); });
if (truthy(n3_102835)) {
(void)({ const Value t252449 = g_102829; ({ const Value t252450[] = {n3_102835}; invoke(t252449, NM(3746), SITE(162518), t252450, uint32_t(1)); }); });
}
(void)({ const Value t252452 = ({ const Value t252451 = n3_102835; truthy(t252451) ? t252451 : g_102829; }); ({ const Value t252453[] = {get(self, NM(2232), SITE(162519))}; invoke(t252452, NM(3746), SITE(162520), t252453, uint32_t(1)); }); });
(void)({ const Value t252454 = g_102829; ({ const Value t252455[] = {e_102836}; invoke(t252454, NM(3746), SITE(162521), t252455, uint32_t(1)); }); });
(void)({ const Value t252456 = e_102836; ({ const Value t252457[] = {({ const Value t252458 = self; invoke(t252458, NM(1623), SITE(162522), nullptr, uint32_t(0)); })}; invoke(t252456, NM(3746), SITE(162523), t252457, uint32_t(1)); }); });
(void)({ const Value t252459 = made(SHAPE(2417), {f3_102828, f22_102834, n3_102835, e_102836}); set(v_102822, NM(3854), t252459, SITE(162524)); t252459; });
(void)({ const Value t252460 = add(add(get(self, NM(160), SITE(162525)), i_102837), Value(0.05)); set(v_102822, NM(1960), t252460, SITE(162526)); t252460; });
(void)(extra2_102832->v = listed({f22_102834, gr_102838, n3_102835, e_102836}));
}
} else {
{
(void)({ Value t252462 = get(s2_102827, NM(3760), SITE(162528)); ({ const Value t252461 = get(p_102824, NM(1629), SITE(162527)); set(t252462, NM(532), t252461, SITE(162529)); t252461; }); });
if (truthy(get(p_102824, NM(470), SITE(162530)))) {
{
(void)({ const Value t252463 = get(s2_102827, NM(3760), SITE(162531)); ({ const Value t252464[] = {Value((num(get(p_102824, NM(1629), SITE(162532))) * 1.12)), a2_102830}; invoke(t252463, NM(3761), SITE(162533), t252464, uint32_t(2)); }); });
(void)({ const Value t252465 = get(s2_102827, NM(3760), SITE(162534)); ({ const Value t252466[] = {Value((num(get(p_102824, NM(1629), SITE(162535))) * 0.84)), add(a2_102830, Value((num(get(buf2_102826, NM(3763), SITE(162536))) * 0.8)))}; invoke(t252465, NM(3762), SITE(162537), t252466, uint32_t(2)); }); });
}
}
(void)({ Value t252469 = get(f3_102828, NM(3756), SITE(162544)); ({ const double t252468 = (truthy(get(self, NM(1064), SITE(162543))) ? (truthy(({ const Value t252467 = get(p_102824, NM(2403), SITE(162538)); truthy(t252467) ? t252467 : Value(equal(get(p_102824, NM(87), SITE(162539)), TX(1478))); })) ? 2700.0 : 420.0) : (truthy(get(p_102824, NM(253), SITE(162542))) ? f5139(get(p_102824, NM(253), SITE(162540)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_102824, NM(368), SITE(162541)))), 1.7)) + 900.0))); set(t252469, NM(532), Value(t252468), SITE(162545)); t252468; }); });
(void)({ const Value t252470 = get(g_102829, NM(793), SITE(162546)); ({ const Value t252471[] = {Value(0.0), a2_102830}; invoke(t252470, NM(3761), SITE(162547), t252471, uint32_t(2)); }); });
(void)({ const Value t252472 = get(g_102829, NM(793), SITE(162548)); ({ const Value t252473[] = {({ const Value t252474[] = {get(p_102824, NM(1052), SITE(162549))}; call(G.db2_4882, undefined, t252474, uint32_t(1)); }), add(a2_102830, Value(0.004))}; invoke(t252472, NM(3762), SITE(162550), t252473, uint32_t(2)); }); });
(void)({ const Value t252475 = f3_102828; ({ const Value t252476[] = {g_102829}; invoke(t252475, NM(3746), SITE(162551), t252476, uint32_t(1)); }); });
Value end_102840 = g_102829;
if (truthy(({ const Value t252477 = get(c2_102823, NM(3764), SITE(162552)); !truthy(t252477) ? t252477 : Value((std::fabs(num(get(p_102824, NM(899), SITE(162553)))) > 0.04)); }))) {
{
(void)(end_102840 = ({ const Value t252478 = c2_102823; invoke(t252478, NM(3764), SITE(162554), nullptr, uint32_t(0)); }));
(void)({ Value t252480 = get(end_102840, NM(899), SITE(162556)); ({ const Value t252479 = get(p_102824, NM(899), SITE(162555)); set(t252480, NM(532), t252479, SITE(162557)); t252479; }); });
(void)({ const Value t252481 = g_102829; ({ const Value t252482[] = {end_102840}; invoke(t252481, NM(3746), SITE(162558), t252482, uint32_t(1)); }); });
(void)(extra2_102832->v = listed({end_102840}));
}
}
(void)({ const Value t252483 = end_102840; ({ const Value t252484[] = {get(self, NM(2232), SITE(162559))}; invoke(t252483, NM(3746), SITE(162560), t252484, uint32_t(1)); }); });
Value hall5_102841 = ({ const Value t252485 = regex(TX(14270), ""); ({ const Value t252486[] = {({ Value t252488; t252488 = ({ const Value t252489 = get(get(self, NM(3821), SITE(162561)), NM(252), SITE(162562)); if (t252489.none()) goto L252487; get(t252489, NM(3788), SITE(162563)); }); L252487: t252488; })}; invoke(t252485, NM(88), SITE(162564), t252486, uint32_t(1)); }); });
if (truthy(({ const Value t252491 = ({ const bool t252490 = less(get(p_102824, NM(253), SITE(162565)), Value(40.0), 1); t252490 ? Value(t252490) : hall5_102841; }); !truthy(t252491) ? t252491 : Value(!truthy(get(self, NM(1064), SITE(162566)))); }))) {
{
Value e_102842 = ({ const Value t252492 = c2_102823; invoke(t252492, NM(3754), SITE(162567), nullptr, uint32_t(0)); });
(void)({ Value t252502 = get(e_102842, NM(793), SITE(162573)); ({ const Value t252501 = ({ const Value t252493[] = {({ Value t252500 = get(({ Value t252498 = G.ECHO_4873; element(t252498, ({ const Value t252497 = ({ Value t252495; t252495 = ({ const Value t252496 = get(get(self, NM(3821), SITE(162568)), NM(252), SITE(162569)); if (t252496.none()) goto L252494; get(t252496, NM(3788), SITE(162570)); }); L252494: t252495; }); truthy(t252497) ? t252497 : TX(257); })); }), NM(525), SITE(162571)); add(t252500, Value((7.0 * std::log10((({ double t252499 = (truthy(hall5_102841) ? 14.0 : 1.0); Jmax(t252499, num(get(p_102824, NM(253), SITE(162572)))); }) / 300.0))))); })}; call(G.db2_4882, undefined, t252493, uint32_t(1)); }); set(t252502, NM(532), t252501, SITE(162574)); t252501; }); });
(void)({ const Value t252503 = g_102829; ({ const Value t252504[] = {e_102842}; invoke(t252503, NM(3746), SITE(162575), t252504, uint32_t(1)); }); });
(void)({ const Value t252505 = e_102842; ({ const Value t252506[] = {({ const Value t252507 = self; invoke(t252507, NM(1623), SITE(162576), nullptr, uint32_t(0)); })}; invoke(t252505, NM(3746), SITE(162577), t252506, uint32_t(1)); }); });
(void)({ const Value t252508 = extra2_102832->v; ({ const Value t252509[] = {e_102842}; invoke(t252508, NM(2), SITE(162578), t252509, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t252510 = Value(function(w17947, "", 0, {s2_102827, f3_102828, g_102829, Value(reinterpret_cast<uint64_t>(extra2_102832), 0)}, 2)); set(s2_102827, NM(3766), t252510, SITE(162579)); t252510; });
(void)({ const Value t252511 = s2_102827; ({ const Value t252512[] = {a2_102830}; invoke(t252511, NM(1077), SITE(162580), t252512, uint32_t(1)); }); });
co_return undefined;
}
Value w17946(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17946(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// gain 152462
Value w17982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(81), SITE(163049))) ? ({ double t253054 = ({ double t253052 = Jpow(num(get(self, NM(454), SITE(163046))), 1.5); (t253052 * num(get(self, NM(2400), SITE(163047)))); }); (t253054 * num(element(({ Value t253053 = G.PLACE3_4900; element(t253053, get(self, NM(884), SITE(163048))); }), 0.0))); }) : 0.0));
}
// write 152952
Value w18090(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_103337 = c[0]; Value w_103338 = c[1]; Value cut3_103339 = c[2]; 
if (truthy(cut3_103339)) {
(void)({ const Value t253930 = self; invoke(t253930, NM(1880), SITE(163759), nullptr, uint32_t(0)); });
}
if (less(ms_103337, Value(20.0), 0)) {
(void)({ Value t253932; t253932 = ({ const Value t253933 = self; const Value t253934 = get(t253933, NM(3872), SITE(163760)); if (t253934.none()) goto L253931; ({ Arr* t253935 = array(1); spread(t253935, w_103338); const Value t253935r = call(t253934, t253933, t253935->a, uint32_t(t253935->n)); keep(t253935); t253935r; }); }); L253931: t253932; });
} else {
(void)({ const Value t253938 = ({ const Value t253937 = self; Value t253936 = get(t253937, NM(2266), SITE(163761)); if (!truthy(t253936)) { t253936 = Value(array()); set(t253937, NM(2266), t253936, SITE(163762)); } t253936; }); ({ const Value t253939[] = {({ const Value t253940[] = {Value(function(w18091, "", 0, {w_103338, self}, 2)), ms_103337}; call(global(NM(583), SITE(163763)), undefined, t253940, uint32_t(2)); })}; invoke(t253938, NM(2), SITE(163764), t253939, uint32_t(1)); }); });
}
return undefined;
}
// event 153132
Value w18120(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_103413 = c[0]; Value a2_103414 = c[1]; Value b_103415 = c[2]; 
(void)({ const Value t254146 = get(self, NM(2069), SITE(163928)); ({ const Value t254147[] = {e_103413, a2_103414, b_103415}; invoke(t254146, NM(2115), SITE(163929), t254147, uint32_t(3)); }); });
return undefined;
}
// function 154055
Value w18176(const Call& c) { (void)c;   const Value b_103780 = c.fn->held_()[0]; const Value x_103771 = c.fn->held_()[1]; const Value k_103772 = c.fn->held_()[2];  Value h4_103805 = c[0]; Value n3_103806 = c[1]; 
for (Walk t255368(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t255368.next();) { const Value t255369 = listOf(t255368.now()); Value part2_103807 = element(t255369, 0.0); Value al_103808 = element(t255369, 1.0);
{
(void)({ const Value t255371 = glue({TX(14341), Value(({ double t255370 = (num(al_103808) * num(add(n3_103806, Value(1.0)))); (t255370 * (0.85 - (0.3 * num(b_103780)))); })), TX(22)}); set(x_103771, NM(185), t255371, SITE(164955)); t255371; });
(void)({ const double t255372 = Jmax(0.7, (0.013 * num(k_103772))); set(x_103771, NM(189), Value(t255372), SITE(164956)); t255372; });
(void)({ const Value t255373 = x_103771; invoke(t255373, NM(186), SITE(164957), nullptr, uint32_t(0)); });
{ double i_103809 = 0.0;
for (; ({ double t255375 = i_103809; less(Value(t255375), lengthOf(h4_103805, SITE(164958)), 0); }); (void)(i_103809 = (i_103809 + 4.0))) {
{
const Value t255376 = listOf(listed({element(h4_103805, i_103809), element(h4_103805, (i_103809 + 1.0)), element(h4_103805, (i_103809 + 2.0)), element(h4_103805, (i_103809 + 3.0))})); Value a2_103810 = element(t255376, 0.0); Value c2_103811 = element(t255376, 1.0); Value w_103812 = element(t255376, 2.0); Value d_103813 = element(t255376, 3.0); double o_103814 = ((1.0 - num(part2_103807)) / 2.0);
(void)({ const Value t255377 = x_103771; ({ const Value t255378[] = {add(a2_103810, Value((num(w_103812) * o_103814))), Value((num(c2_103811) - (num(d_103813) * o_103814)))}; invoke(t255377, NM(193), SITE(164959), t255378, uint32_t(2)); }); });
(void)({ const Value t255379 = x_103771; ({ const Value t255380[] = {add(a2_103810, Value((num(w_103812) * num(add(Value(o_103814), part2_103807))))), Value((num(c2_103811) - (num(d_103813) * num(add(Value(o_103814), part2_103807)))))}; invoke(t255379, NM(192), SITE(164960), t255380, uint32_t(2)); }); });
}
} }
(void)({ const Value t255381 = x_103771; invoke(t255381, NM(190), SITE(164961), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// roofed 154354
Value w18197(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t255827; t255827 = ({ const Value t255828 = get(self, NM(3886), SITE(165356)); if (t255828.none()) goto L255826; get(t255828, NM(284), SITE(165357)); }); L255826: t255827; })));
}
// function 154619
Value w18242(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value c2_104083 = c.fn->held_()[0]; const Value I2_104135 = c.fn->held_()[1]; const double w_104134 = num(c.fn->held_()[2]); const Value now4_104100 = c.fn->held_()[3]; const double W1_104136 = num(c.fn->held_()[4]); const double H1_104137 = num(c.fn->held_()[5]);  Value px3_104141 = c[0]; Value py2_104142 = c[1]; Value k__104143 = c[2]; Value die2_104144 = c[3]; 
return ({ const Value t256432 = c2_104083; ({ const Value t256433[] = {I2_104135, Value((num(k__104143) * w_104134)), Value(((f4129(now4_104100, die2_104144, ({ const Value t256434 = get(self, NM(684), SITE(165888)); truthy(t256434) ? t256434 : Value(0.0); })) * 2.0) * w_104134)), Value(w_104134), Value((2.0 * w_104134)), Value((num(px3_104141) - (W1_104136 / 2.0))), Value((num(py2_104142) - H1_104137)), Value(W1_104136), Value(H1_104137)}; invoke(t256432, NM(47), SITE(165889), t256433, uint32_t(9)); }); });
}
// function 154870
Value w18275(const Call& c) { (void)c;   const double k_104353 = num(c.fn->held_()[0]);  Value v_104365 = c[0]; 
return Value((num(v_104365) * (0.6 + (0.4 * k_104353))));
}
// pools 155079
Value w18304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_104530 = c[0]; Value k_104531 = c[1]; 
(void)({ const Value t257109 = element(element(ys_104530, 0.0), 0.0); set(self, NM(368), t257109, SITE(166439)); t257109; });
(void)({ const Value t257110 = element(element(ys_104530, 1.0), 0.0); set(self, NM(224), t257110, SITE(166440)); t257110; });
const Value t257111 = get(self, NM(1133), SITE(166441)); needObject(t257111); Value c2_104532 = get(t257111, NM(167), SITE(166442)); Value lit7_104533 = get(t257111, NM(231), SITE(166443));
if (less(lit7_104533, Value(0.04), 0)) {
return undefined;
}
Value shut3_104534 = ({ Value t257113; t257113 = ({ const Value t257114 = get(get(self, NM(1133), SITE(166444)), NM(1812), SITE(166445)); if (t257114.none()) goto L257112; get(t257114, NM(284), SITE(166446)); }); L257112: t257113; });
if (truthy(shut3_104534)) {
{
for (Walk t257115(({ const Value t257117 = get(self, NM(3889), SITE(166447)); truthy(t257117) ? t257117 : Value(array()); })); t257115.next();) { const Value t257116 = listOf(t257115.now()); Value x_104535 = element(t257116, 0.0); Value e_104536 = element(t257116, 2.0);
if (truthy(({ Value t257119; t257119 = ({ const Value t257120 = get(e_104536, NM(1654), SITE(166448)); if (t257120.none()) goto L257118; get(t257120, NM(301), SITE(166449)); }); L257118: t257119; }))) {
for (Walk t257121(ys_104530); t257121.next();) { const Value t257122 = listOf(t257121.now()); Value y_104537 = element(t257122, 0.0); Value r_104538 = element(t257122, 1.0);
{
(void)({ double t257123 = ((num(r_104538) * 0.9) * num(k_104531)); double t257124 = (0.9 * num(k_104531)); f1857(c2_104532, x_104535, y_104537, Value(t257123), Value(t257124), listed({Value(226.0), Value(238.0), Value(230.0)}), Value(0.2)); });
(void)({ Value t257125 = add(y_104537, Value((0.32 * num(k_104531)))); double t257126 = (1.5 * num(k_104531)); double t257127 = (0.13 * num(k_104531)); f1857(c2_104532, x_104535, t257125, Value(t257126), Value(t257127), listed({Value(240.0), Value(250.0), Value(242.0)}), Value(0.5)); });
}
}
}
}
return undefined;
}
}
for (Walk t257128(({ const Value t257130 = get(self, NM(3889), SITE(166450)); truthy(t257130) ? t257130 : Value(array()); })); t257128.next();) { const Value t257129 = listOf(t257128.now()); Value x_104539 = element(t257129, 0.0);
for (Walk t257131(ys_104530); t257131.next();) { const Value t257132 = listOf(t257131.now()); Value y_104540 = element(t257132, 0.0); Value r_104541 = element(t257132, 1.0);
(void)({ double t257133 = (num(r_104541) * num(k_104531)); double t257134 = (0.85 * num(k_104531)); Value t257135 = G.LAMP7_4940; f1857(c2_104532, x_104539, y_104540, Value(t257133), Value(t257134), t257135, Value((0.27 * num(lit7_104533)))); });
}
}
return undefined;
}
// function 157023
Value w18492(const Call& c) { (void)c;     Value q2_105339 = c[0]; 
return ({ const Value t259937[] = {q2_105339, Value(900.0)}; call(global(NM(583), SITE(169719)), undefined, t259937, uint32_t(2)); });
}
// function 157943
Value w18586(const Call& c) { (void)c;     Value b_105768 = c[0]; 
return get(b_105768, NM(3929), SITE(170678));
}
// beat3 158142
Value w18612(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_105835 = c[0]; 
return Value((Jmod((num(get(self, NM(566), SITE(170865))) * num(f3_105835)), 1.0) < 0.5));
}
// then 158890
Value w18642(const Call& c) { (void)c;     Value x_105890 = c[0]; Value k_105891 = c[1]; 
return (equal(k_105891, TX(4021)) ? listed({listed({TX(2543), TX(14648), TX(4034)})}) : listed({listed({TX(14627), TX(14649), TX(14650)})}));
}
// ask 159576
Value w18839(const Call& c) { (void)c;     Value x_106083 = c[0]; 
return listed({TX(2), (truthy(get(get(x_106083, NM(208), SITE(171191)), NM(768), SITE(171192))) ? listed({listed({TX(14614), TX(15449), TX(15450)}), listed({TX(9), TX(15451), TX(15452)})}) : listed({listed({TX(9), TX(15453), TX(15454)}), listed({TX(14614), TX(15455), TX(15456)})}))});
}
// function 159739
Value w18909(const Call& c) { (void)c;     Value x_106144 = c[0]; 
return ({ const Value t261533 = ({ Value t261531; t261531 = ({ const Value t261532 = get(x_106144, NM(208), SITE(171315)); if (t261532.none()) goto L261530; get(t261532, NM(75), SITE(171316)); }); L261530: t261531; }); truthy(t261533) ? t261533 : Value(less(get(x_106144, NM(153), SITE(171317)), Value(19.0), 1)); });
}
// tyreName 160088
Value w18940(const Call& c) { Globals& G = *now_; (void)c;     Value i_106212 = c[0]; Value t_106213 = c[1]; 
return ((equal(i_106212, Value(14.0)) && equal(t_106213, TX(3113))) ? TX(15581) : get(element(G.TYRES2_5108, t_106213), NM(65), SITE(171338)));
}
// he 160186
Value w18954(const Call& c) { (void)c;     Value r_106235 = c[0]; 
return (equal(get(r_106235, NM(4000), SITE(171367)), TX(347)) ? TX(15584) : TX(15585));
}
// text 160908
Value w19123(const Call& c) { (void)c;      
return TX(15645);
}
// title 160913
Value w19140(const Call& c) { (void)c;      
return TX(15655);
}
// finalPrice 161833
Value w19275(const Call& c) { Globals& G = *now_; (void)c;     Value i_106827 = c[0]; Value t263407 = c[1]; if (t263407.undef()) t263407 = TX(2967); Value who3_106828 = t263407; 
return ({ const Value t263408[] = {({ Value t263415 = ({ const Value t263409[] = {Value((num(({ Value t263411; t263411 = ({ const Value t263412 = element(G.CARS4_5089, i_106827); if (t263412.none()) goto L263410; get(t263412, NM(84), SITE(172696)); }); L263410: t263411; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp31_5074, undefined, t263409, uint32_t(3)); }); add(t263415, Value((equal(who3_106828, TX(2967)) ? 0.0 : ({ double t263414 = (truthy(({ const Value t263413[] = {i_106827}; call(G.bikey_5103, undefined, t263413, uint32_t(1)); })) ? 1.0 : 3.0); (t263414 * num(get(element(G.HANDS_5123, who3_106828), NM(1629), SITE(172697)))); })))); })}; call(G.round52_5079, undefined, t263408, uint32_t(1)); });
}
// ran2 162955
Value w19343(const Call& c) { Globals& G = *now_; (void)c;     Value e_106970 = c[0]; 
Value l_106971 = ({ const Value t263688 = get(e_106970, NM(1995), SITE(172967)); ({ const Value t263689[] = {Value((-1.0))}; invoke(t263688, NM(54), SITE(172968), t263689, uint32_t(1)); }); });
return (truthy(l_106971) ? ({ Arr* t263690 = array(3); t263690->push(listed({TX(15947), (truthy(({ const Value t263692 = get(l_106971, NM(1510), SITE(172970)); truthy(t263692) ? t263692 : Value(!looseEqual(get(l_106971, NM(2132), SITE(172971)), null)); })) ? ({ const Value t263691[] = {get(l_106971, NM(1510), SITE(172969)), Value(3.0)}; call(G.sec5_5080, undefined, t263691, uint32_t(2)); }) : TX(3505))})); t263690->push(listed({TX(5200), (looseEqual(get(l_106971, NM(2132), SITE(172973)), null) ? TX(3505) : ({ const Value t263693[] = {get(l_106971, NM(2132), SITE(172972)), Value(3.0)}; call(G.sec5_5080, undefined, t263693, uint32_t(2)); }))})); spread(t263690, (truthy(get(l_106971, NM(2134), SITE(172975))) ? listed({listed({TX(15948), ({ const Value t263694[] = {get(l_106971, NM(2134), SITE(172974))}; call(G.sec5_5080, undefined, t263694, uint32_t(1)); })})}) : Value(array()))); Value{t263690}; }) : Value(array()));
}
// function 163084
Value w19417(const Call& c) { Globals& G = *now_; (void)c;     Value k2_107135 = c[0]; 
return get(element(G.GEAR_5194, k2_107135), NM(65), SITE(173949));
}
// function 163166
Value w19476(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107230 = c.fn->held_()[0];  Value c2_107231 = c[0]; 
return made(SHAPE(2630), {get(element(G.CLASSES_5125, c2_107231), NM(65), SITE(174315)), ({ const Value t264992 = ({ const Value t264990 = f5355(s2_107230, c2_107231); ({ const Value t264991[] = {Value(0.0), Value(10.0)}; invoke(t264990, NM(237), SITE(174316), t264991, uint32_t(2)); }); }); ({ const Value t264993[] = {Value(function(w19477, "", 2, {}, 2))}; invoke(t264992, NM(16), SITE(174317), t264993, uint32_t(1)); }); })});
}
// h2 163220
Value w19507(const Call& c) { (void)c;     Value s2_107280 = c[0]; 
return ({ const Value t265096 = Value(toStr(({ const Value t265095 = s2_107280; !t265095.none() ? t265095 : TX(2); }))); ({ const Value t265097[] = {regex(TX(13987), "g"), Value(function(w19508, "", 1, {}, 2))}; invoke(t265096, NM(1575), SITE(174406), t265097, uint32_t(2)); }); });
}
// function 163548
Value w19559(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host4_107447 = c.fn->held_()[0]; const Value t0_107448 = c.fn->held_()[1]; const Value broke_107444 = c.fn->held_()[2]; const Value S37_107446 = c.fn->held_()[3]; const Value car3_107443 = c.fn->held_()[4];   
Value t_107449 = get(host4_107447, NM(581), SITE(175108));
if (((((num(({ const Value t265628 = global(NM(580), SITE(175109)); invoke(t265628, NM(581), SITE(175110), nullptr, uint32_t(0)); })) - num(t0_107448)) > 900.0) && less(get(t_107449, NM(2393), SITE(175111)), Value(0.0), 1)) || ((num(({ const Value t265629 = global(NM(580), SITE(175112)); invoke(t265629, NM(581), SITE(175113), nullptr, uint32_t(0)); })) - num(t0_107448)) > 9000.0))) {
{
(void)({ const Value t265630 = host4_107447; ({ const Value t265631[] = {TX(1492), made(SHAPE(67), {Value(false)})}; invoke(t265630, NM(2389), SITE(175114), t265631, uint32_t(2)); }); });
(void)({ const Value t265632[] = {get(self, NM(220), SITE(175116))}; call(global(NM(2406), SITE(175115)), undefined, t265632, uint32_t(1)); });
if (truthy(broke_107444)) {
(void)({ const Value t265634 = ({ const Value t265633[] = {Value(function(w19560, "", 0, {host4_107447, S37_107446, car3_107443, broke_107444, self}, 2)), Value(200.0)}; call(global(NM(2409), SITE(175117)), undefined, t265633, uint32_t(2)); }); set(self, NM(220), t265634, SITE(175118)); t265634; });
}
}
}
return undefined;
}
// key 164813
Value w19716(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_5470;
}
// function 165596
Value w19800(const Call& c) { (void)c;     Value c2_107983 = c[0]; 
return ({ const Value t266995 = c2_107983; ({ const Value t266996[] = {TX(4024), Value(function(w19801, "", 1, {c2_107983}, 2))}; invoke(t266995, NM(2288), SITE(176255), t266996, uint32_t(2)); }); });
}
// things17 165703
Value w19826(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_108073 = c[0]; 
Value V5_108074 = get(shop2_108073, NM(565), SITE(176419)); Value P16_108075 = get(shop2_108073, NM(479), SITE(176420)); Value s2_108076 = ({ const Value t267165 = get(shop2_108073, NM(206), SITE(176421)); truthy(t267165) ? t267165 : Value(object()); }); Value l_108077 = listed({made(SHAPE(2659), {TX(16600), ({ const Value t267166 = V5_108074; ({ const Value t267167[] = {Value((num(get(P16_108075, NM(2278), SITE(176422))) - 0.36))}; invoke(t267166, NM(122), SITE(176423), t267167, uint32_t(1)); }); }), ({ Value t267168 = get(V5_108074, NM(8), SITE(176424)); add(t267168, Value((0.14 * num(get(V5_108074, NM(87), SITE(176425)))))); }), Value((0.74 * num(get(V5_108074, NM(87), SITE(176426))))), Value((0.4 * num(get(V5_108074, NM(87), SITE(176427)))))}), made(SHAPE(2659), {TX(1136), ({ const Value t267169 = V5_108074; ({ const Value t267170[] = {Value((num(get(P16_108075, NM(1722), SITE(176428))) - 0.8))}; invoke(t267169, NM(122), SITE(176429), t267170, uint32_t(1)); }); }), Value(({ Value t267172 = get(V5_108074, NM(127), SITE(176430)); (num(t267172) - ({ double t267171 = (G.HIGH6_5428 - 0.3); (t267171 * num(get(V5_108074, NM(87), SITE(176431)))); })); })), Value((1.6 * num(get(V5_108074, NM(87), SITE(176432))))), Value((0.4 * num(get(V5_108074, NM(87), SITE(176433)))))})});
(void)({ const Value t267173 = get(P16_108075, NM(293), SITE(176434)); ({ const Value t267174[] = {Value(function(w19827, "", 2, {l_108077, V5_108074}, 2))}; invoke(t267173, NM(21), SITE(176435), t267174, uint32_t(1)); }); });
if (truthy(({ const bool t267175 = equal(get(s2_108076, NM(2286), SITE(176436)), TX(1457)); !t267175 ? Value(t267175) : get(s2_108076, NM(829), SITE(176437)); }))) {
(void)({ const Value t267176 = l_108077; ({ const Value t267177[] = {made(SHAPE(2659), {TX(1260), ({ const Value t267178 = V5_108074; ({ const Value t267179[] = {Value((num(element(get(s2_108076, NM(829), SITE(176438)), 0.0)) - 0.28))}; invoke(t267178, NM(122), SITE(176439), t267179, uint32_t(1)); }); }), Value(({ Value t267182 = get(V5_108074, NM(8), SITE(176440)); (num(t267182) - ({ Value t267181 = add(({ Value t267180 = element(get(s2_108076, NM(829), SITE(176441)), 1.0); add(t267180, Value(G.DECK3_5432)); }), Value(0.3)); (num(t267181) * num(get(V5_108074, NM(87), SITE(176442)))); })); })), Value((0.56 * num(get(V5_108074, NM(87), SITE(176443))))), Value((0.34 * num(get(V5_108074, NM(87), SITE(176444)))))})}; invoke(t267176, NM(2), SITE(176445), t267177, uint32_t(1)); }); });
}
return l_108077;
}
// rng4 166061
Value w19936(const Call& c) { (void)c;     Box* s2_108221 = box(c[0]); 
return Value(function(w19937, "", 0, {Value(reinterpret_cast<uint64_t>(s2_108221), 0)}, 2));
}
// function 166590
Value w19985(const Call& c) { (void)c;     Value c2_108348 = c[0]; 
return Value(!truthy(get(c2_108348, NM(2032), SITE(177005))));
}
// function 167537
Value w20111(const Call& c) { (void)c;      
return Value(1.0);
}
// function 169817
Value w20361(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109344 = c[0]; 
const Value t270434 = c2_109344; needObject(t270434); Value P16_109345 = get(t270434, NM(797), SITE(178705)); Value k_109346 = ({ const Value t270435[] = {TX(1293), Value((num(get(P16_109345, NM(12), SITE(178706))) - 0.5))}; construct(G.Way2_5403, t270435, uint32_t(2)); }); Value h4_109347 = ({ const Value t270436[] = {TX(2973), get(P16_109345, NM(481), SITE(178707))}; construct(G.Way2_5403, t270436, uint32_t(2)); }); double a2_109348 = (num(get(P16_109345, NM(481), SITE(178708))) - 1.1);
(void)({ const Value t270439 = ({ const Value t270437 = k_109346; ({ const Value t270438[] = {Value(Jmin(a2_109348, num(get(P16_109345, NM(4078), SITE(178709))))), Value(1.25), made(SHAPE(2685), {TX(78), TX(16936), made(SHAPE(119), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t270437, NM(1065), SITE(178710), t270438, uint32_t(3)); }); }); ({ const Value t270440[] = {Value(1.0)}; invoke(t270439, NM(804), SITE(178711), t270440, uint32_t(1)); }); });
Value t0_109349 = get(k_109346, NM(160), SITE(178712));
(void)({ const Value t270445 = ({ const Value t270443 = ({ const Value t270441 = k_109346; ({ const Value t270442[] = {TX(1269), Value(5.0), made(SHAPE(143), {TX(78), TX(16936)})}; invoke(t270441, NM(1069), SITE(178713), t270442, uint32_t(3)); }); }); ({ const Value t270444[] = {Value((num(get(P16_109345, NM(12), SITE(178714))) - 0.5)), Value(1.3), made(SHAPE(2685), {TX(78), TX(16936), made(SHAPE(119), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t270443, NM(1065), SITE(178715), t270444, uint32_t(3)); }); }); ({ const Value t270446[] = {Value(1.0)}; invoke(t270445, NM(76), SITE(178716), t270446, uint32_t(1)); }); });
(void)({ const Value t270453 = ({ const Value t270451 = ({ const Value t270449 = ({ const Value t270447 = h4_109347; ({ const Value t270448[] = {Value((num(t0_109349) - 0.3))}; invoke(t270447, NM(1080), SITE(178717), t270448, uint32_t(1)); }); }); ({ const Value t270450[] = {Value((-1.0))}; invoke(t270449, NM(804), SITE(178718), t270450, uint32_t(1)); }); }); ({ const Value t270452[] = {TX(1290), Value(5.2)}; invoke(t270451, NM(1069), SITE(178719), t270452, uint32_t(2)); }); }); invoke(t270453, NM(76), SITE(178720), nullptr, uint32_t(0)); });
return made(SHAPE(2688), {get(k_109346, NM(160), SITE(178721)), listed({listed({add(t0_109349, Value(0.1)), TX(1293), TX(16937)}), listed({add(t0_109349, Value(3.0)), TX(2973), TX(16938)})}), Value(array()), TX(16939), Value(function(w20362, "at", 1, {h4_109347, k_109346}, 2))});
}
// gain 170071
Value w20423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t270743 = ({ double t270742 = Jpow(num(get(self, NM(454), SITE(178961))), 1.5); (t270742 * num(get(self, NM(2400), SITE(178962)))); }); (t270743 * G.LEVEL10_5659); }));
}
// things 170928
Value w20527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V5_109770 = get(self, NM(565), SITE(180093));
if (!truthy(V5_109770)) {
return Value(array());
}
Value l_109771 = ({ const Value t271921 = ({ const Value t271919 = get(get(self, NM(479), SITE(180094)), NM(472), SITE(180095)); ({ const Value t271920[] = {Value(function(w20528, "", 1, {}, 2))}; invoke(t271919, NM(53), SITE(180096), t271920, uint32_t(1)); }); }); ({ const Value t271922[] = {Value(function(w20529, "", 1, {V5_109770}, 2))}; invoke(t271921, NM(16), SITE(180097), t271922, uint32_t(1)); }); });
if (truthy(({ Value t271924; t271924 = ({ const Value t271926 = ({ Value t271925 = G.PLACE5_5603; element(t271925, get(self, NM(451), SITE(180098))); }); if (t271926.none()) goto L271923; get(t271926, NM(1402), SITE(180099)); }); L271923: t271924; }))) {
(void)({ const Value t271927 = l_109771; ({ Arr* t271928 = array(1); spread(t271928, ({ const Value t271930 = ({ Value t271929 = G.PLACE5_5603; element(t271929, get(self, NM(451), SITE(180100))); }); ({ const Value t271931[] = {self}; invoke(t271930, NM(1402), SITE(180101), t271931, uint32_t(1)); }); })); const Value t271928r = invoke(t271927, NM(2), SITE(180102), t271928->a, uint32_t(t271928->n)); keep(t271928); t271928r; }); });
}
if (equal(get(self, NM(451), SITE(180103)), TX(2971))) {
{
const Value t271936 = listOf(({ const Value t271935 = ({ Value t271933; t271933 = ({ const Value t271934 = get(self, NM(206), SITE(180104)); if (t271934.none()) goto L271932; get(t271934, NM(4043), SITE(180105)); }); L271932: t271933; }); truthy(t271935) ? t271935 : listed({get(get(self, NM(479), SITE(180106)), NM(1586), SITE(180107)), Value(2.0)}); })); Value a2_109774 = element(t271936, 0.0); Value b_109775 = element(t271936, 1.0);
(void)({ const Value t271937 = l_109771; ({ const Value t271938[] = {made(SHAPE(2659), {TX(16965), Value(({ Value t271941 = ({ const Value t271939 = V5_109770; ({ const Value t271940[] = {a2_109774}; invoke(t271939, NM(122), SITE(180108), t271940, uint32_t(1)); }); }); (num(t271941) - (0.12 * num(get(V5_109770, NM(87), SITE(180109))))); })), Value(({ Value t271943 = get(V5_109770, NM(127), SITE(180110)); (num(t271943) - ({ Value t271942 = add(b_109775, Value(0.12)); (num(t271942) * num(get(V5_109770, NM(87), SITE(180111)))); })); })), Value((0.24 * num(get(V5_109770, NM(87), SITE(180112))))), Value((0.3 * num(get(V5_109770, NM(87), SITE(180113)))))}), made(SHAPE(2659), {TX(972), ({ const Value t271944 = V5_109770; ({ const Value t271945[] = {add(element(get(get(self, NM(479), SITE(180114)), NM(407), SITE(180115)), 1.0), Value(0.2))}; invoke(t271944, NM(122), SITE(180116), t271945, uint32_t(1)); }); }), ({ Value t271946 = get(V5_109770, NM(8), SITE(180117)); add(t271946, Value((0.3 * num(get(V5_109770, NM(87), SITE(180118)))))); }), Value((1.3 * num(get(V5_109770, NM(87), SITE(180119))))), Value((1.1 * num(get(V5_109770, NM(87), SITE(180120)))))}), made(SHAPE(2659), {TX(2689), ({ const Value t271947 = V5_109770; ({ const Value t271948[] = {element(get(get(self, NM(479), SITE(180121)), NM(407), SITE(180122)), 0.0)}; invoke(t271947, NM(122), SITE(180123), t271948, uint32_t(1)); }); }), ({ Value t271949 = get(V5_109770, NM(8), SITE(180124)); add(t271949, Value((0.1 * num(get(V5_109770, NM(87), SITE(180125)))))); }), Value((3.3 * num(get(V5_109770, NM(87), SITE(180126))))), Value((1.4 * num(get(V5_109770, NM(87), SITE(180127)))))})}; invoke(t271937, NM(2), SITE(180128), t271938, uint32_t(3)); }); });
(void)({ const Value t271950 = get(get(self, NM(479), SITE(180129)), NM(293), SITE(180130)); ({ const Value t271951[] = {Value(function(w20530, "", 2, {l_109771, V5_109770}, 2))}; invoke(t271950, NM(21), SITE(180131), t271951, uint32_t(1)); }); });
}
}
return ({ const Value t271952 = l_109771; ({ const Value t271953[] = {Value(function(w20531, "", 1, {V5_109770}, 2))}; invoke(t271952, NM(53), SITE(180132), t271953, uint32_t(1)); }); });
}
// function 171296
Value w20592(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_109992 = c.fn->held_()[0];  Value p2_110013 = c[0]; 
return ({ const Value t272705[] = {p2_110013, get(s2_109992, NM(4080), SITE(180893))}; call(G.drawing_5391, undefined, t272705, uint32_t(2)); });
}
// function 171403
Value w20624(const Call& c) { (void)c;     Value l_110068 = c[0]; 
return Value(equal(get(l_110068, NM(1161), SITE(181095)), TX(3111)));
}
// clamp47 172059
Value w20727(const Call& c) { (void)c;     Value x_110329 = c[0]; Value a2_110330 = c[1]; Value b_110331 = c[2]; 
return (less(x_110329, a2_110330, 0) ? a2_110330 : (less(x_110329, b_110331, 1) ? b_110331 : x_110329));
}
// function 173012
Value w20869(const Call& c) { (void)c;   const Value a2_110877 = c.fn->held_()[0]; const Value n3_110883 = c.fn->held_()[1]; const Value z_110879 = c.fn->held_()[2]; const Value b_110878 = c.fn->held_()[3];  Value q2_110884 = c[0]; 
return ({ const Value t274843 = q2_110884; !truthy(t274843) ? t274843 : listed({({ Value t274841 = add(a2_110877, Value((({ double t274840 = ({ Value t274839 = ({ double t274838 = (num(n3_110883) * 0.74); add(Value(t274838), element(q2_110884, 0.0)); }); (num(t274839) - (less(n3_110883, Value(1.0), 1) ? 0.22 : 0.0)); }); (t274840 - (less(n3_110883, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_110879)))); add(t274841, Value(((num(element(q2_110884, 1.0)) * num(z_110879)) * 0.18))); }), add(b_110878, Value((num(({ Value t274842 = element(q2_110884, 1.0); add(t274842, Value((0.05 * std::sin((num(n3_110883) * 3.0))))); })) * num(z_110879))))}); });
}
// function 173653
Value w20925(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_111186 = num(c.fn->held_()[0]); const Value on13_111185 = c.fn->held_()[1]; const Value T5_111181 = c.fn->held_()[2];  Value p2_111188 = c[0]; 
(void)({ const Value t275803 = p2_111188; ({ const Value t275804[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(17328), Value(1.0), Value(0.0), Value(0.006)}; invoke(t275803, NM(165), SITE(183355), t275804, uint32_t(8)); }); });
(void)({ const Value t275805 = p2_111188; ({ const Value t275806[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t275807 = p2_111188; ({ const Value t275808[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(17329)}), listed({Value(1.0), TX(17330)})}; invoke(t275807, NM(271), SITE(183356), t275808, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t275805, NM(165), SITE(183357), t275806, uint32_t(8)); }); });
(void)({ const Value t275809 = p2_111188; ({ const Value t275810[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(17331), Value(1.0), Value(0.0), Value(0.006)}; invoke(t275809, NM(165), SITE(183358), t275810, uint32_t(8)); }); });
(void)({ const Value t275811 = p2_111188; ({ const Value t275812[] = {TX(17332), Value(0.5), Value((-0.19)), Value(0.15), TX(17333)}; invoke(t275811, NM(160), SITE(183359), t275812, uint32_t(5)); }); });
(void)({ const Value t275813 = p2_111188; ({ const Value t275814[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(16924), Value(0.0)}; invoke(t275813, NM(165), SITE(183360), t275814, uint32_t(6)); }); });
(void)({ const Value t275815 = p2_111188; ({ const Value t275816[] = {Value(0.5), Value(0.012), Value(0.016), TX(7179), G.INK18_5814, Value(0.006)}; invoke(t275815, NM(150), SITE(183361), t275816, uint32_t(6)); }); });
double W9_111189 = (0.92 / 4.0); double H6_111190 = (1.06 / 5.0);
{ double i_111198 = 0.0;
for (; ({ double t275818 = i_111198; (t275818 < G.weeksOf_5836); }); (i_111198 = (i_111198 + 1.0))) {
{
double a2_111199 = (0.04 + (Jmod(i_111198, 4.0) * W9_111189)); double b_111200 = ((-0.32) - (double(i32((i_111198 / 4.0)) | i32(0.0)) * H6_111190));
(void)({ const Value t275819 = p2_111188; ({ const Value t275820[] = {Value(a2_111199), Value((b_111200 - H6_111190)), Value(W9_111189), Value(H6_111190), Value(0.0), TX(17334), Value(0.0), Value(0.007)}; invoke(t275819, NM(165), SITE(183362), t275820, uint32_t(8)); }); });
if ((z_111186 > 70.0)) {
(void)({ const Value t275821 = p2_111188; ({ const Value t275822[] = {Value(toStr(Value((i_111198 + 1.0)))), Value((a2_111199 + (W9_111189 / 2.0))), Value(((b_111200 - (H6_111190 * 0.5)) - 0.036)), Value(0.1), TX(17335)}; invoke(t275821, NM(160), SITE(183363), t275822, uint32_t(5)); }); });
}
}
} }
{ Box* i_111201 = box(Value(0.0));
for (bool t275823 = false;; t275823 = true) { if (t275823) { i_111201 = box(i_111201->v); (i_111201->v = Value((num(i_111201->v) + 1.0)));
 } if (!({ Value t275824 = i_111201->v; less(t275824, Value(G.weeksOf_5836), 0); })) break;
{
Value u_111202 = ({ const Value t275825[] = {on13_111185, Value(({ double t275827 = G.RING3_5827; (t275827 + ({ Value t275826 = i_111201->v; (num(t275826) * G.STEP13_5828); })); })), Value(({ double t275830 = ({ double t275829 = G.RING3_5827; (t275829 + ({ Value t275828 = i_111201->v; (num(t275828) * G.STEP13_5828); })); }); (t275830 + (G.STEP13_5828 * 0.92)); }))}; call(G.st2_5818, undefined, t275825, uint32_t(3)); });
if (less(u_111202, Value(0.0), 2)) {
break;
}
double a2_111203 = (0.04 + ((Jmod(num(i_111201->v), 4.0) + 0.5) * W9_111189)); double b_111204 = ((-0.32) - ((double(i32((num(i_111201->v) / 4.0)) | i32(0.0)) + 0.5) * H6_111190)); Value q2_111205 = ({ const Value t275831[] = {Value(function(w20926, "", 1, {Value(reinterpret_cast<uint64_t>(i_111201), 0), Value(a2_111203), Value(b_111204)}, 2))}; call(G.curve5_5832, undefined, t275831, uint32_t(1)); });
Value tip3_111206 = ({ const Value t275832[] = {p2_111188, q2_111205, u_111202, TX(17336), Value(0.017)}; call(G.inked_5831, undefined, t275832, uint32_t(5)); });
if (less(u_111202, Value(1.0), 0)) {
(void)({ const Value t275833 = tip3_111206; set(self, NM(563), t275833, SITE(183364)); t275833; });
}
}
} }
double busy3_111191 = ({ Value t275840 = ({ const Value t275834[] = {on13_111185, Value((G.RING3_5827 - 0.5)), Value((G.RING3_5827 - 0.05))}; call(G.st2_5818, undefined, t275834, uint32_t(3)); }); (num(t275840) * (1.0 - num(({ const Value t275835[] = {on13_111185, Value((({ double t275837 = G.RING3_5827; (t275837 + ({ double t275836 = G.weeksOf_5836; (t275836 * G.STEP13_5828); })); }) + 0.1)), Value((({ double t275839 = G.RING3_5827; (t275839 + ({ double t275838 = G.weeksOf_5836; (t275838 * G.STEP13_5828); })); }) + 0.7))}; call(G.st2_5818, undefined, t275835, uint32_t(3)); })))); }); Value hang2_111192 = listed({Value((1.035 + (0.006 * std::sin((num(T5_111181) * 0.8))))), Value((-0.78))}); Value tip2_111193 = (truthy(({ const Value t275842 = ({ const bool t275841 = (busy3_111191 > 0.0); !t275841 ? Value(t275841) : get(self, NM(563), SITE(183366)); }); !truthy(t275842) ? t275842 : Value(less(on13_111185, Value(G.RING3_5827), 1)); })) ? get(self, NM(563), SITE(183365)) : listed({Value(0.15), Value((-0.42))})); Value A3_111194 = listed({({ const Value t275843[] = {element(hang2_111192, 0.0), element(tip2_111193, 0.0), Value(busy3_111191)}; call(G.mix35_5816, undefined, t275843, uint32_t(3)); }), ({ const Value t275844[] = {element(hang2_111192, 1.0), element(tip2_111193, 1.0), Value(busy3_111191)}; call(G.mix35_5816, undefined, t275844, uint32_t(3)); })}); double l_111195 = 0.3; Value rot_111196 = ({ const Value t275845[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T5_111181) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_111191)}; call(G.mix35_5816, undefined, t275845, uint32_t(3)); }); Value B13_111197 = listed({Value((num(element(A3_111194, 0.0)) - (std::cos(num(rot_111196)) * l_111195))), Value((num(element(A3_111194, 1.0)) - (std::sin(num(rot_111196)) * l_111195)))});
(void)({ const Value t275846 = TX(17337); set(get(p2_111188, NM(7), SITE(183367)), NM(185), t275846, SITE(183368)); t275846; });
(void)({ const double t275847 = 0.008; set(get(p2_111188, NM(7), SITE(183369)), NM(189), Value(t275847), SITE(183370)); t275847; });
(void)({ const Value t275848 = get(p2_111188, NM(7), SITE(183371)); invoke(t275848, NM(186), SITE(183372), nullptr, uint32_t(0)); });
(void)({ const Value t275849 = get(p2_111188, NM(7), SITE(183373)); ({ const Value t275850[] = {Value(0.99), Value(0.0)}; invoke(t275849, NM(193), SITE(183374), t275850, uint32_t(2)); }); });
(void)({ const Value t275851 = get(p2_111188, NM(7), SITE(183375)); ({ Arr* t275852 = array(3); t275852->push(Value(((num(add(Value(0.99), element(B13_111197, 0.0))) / 2.0) + (0.1 * busy3_111191)))); t275852->push(Value(((num(element(B13_111197, 1.0)) / 2.0) - (0.22 * busy3_111191)))); spread(t275852, B13_111197); const Value t275852r = invoke(t275851, NM(248), SITE(183376), t275852->a, uint32_t(t275852->n)); keep(t275852); t275852r; }); });
(void)({ const Value t275853 = get(p2_111188, NM(7), SITE(183377)); invoke(t275853, NM(190), SITE(183378), nullptr, uint32_t(0)); });
(void)({ const Value t275854 = p2_111188; ({ Arr* t275855 = array(3); spread(t275855, B13_111197); t275855->push(Value(function(w20927, "", 1, {Value(l_111195)}, 2))); t275855->push(rot_111196); const Value t275855r = invoke(t275854, NM(463), SITE(183379), t275855->a, uint32_t(t275855->n)); keep(t275855); t275855r; }); });
return undefined;
}
// n0 173795
Value f20945(double s2_111297) { Globals& G = *now_; 
return (truthy(s2_111297) ? add(element(G.LOTTIME_5810, (s2_111297 - 1.0)), Value(0.04)) : Value(0.55));
}
// function 173820
Value w20952(const Call& c) { (void)c;   const double w_111291 = num(c.fn->held_()[0]); const double h4_111292 = num(c.fn->held_()[1]); const Value col_111316 = c.fn->held_()[2]; const Value line9_111317 = c.fn->held_()[3]; const double rot_111293 = num(c.fn->held_()[4]);  Value p_111318 = c[0]; 
return ({ const Value t276120 = p_111318; ({ const Value t276121[] = {Value(0.0), Value(0.0), Value(function(w20953, "", 1, {Value(w_111291), Value(h4_111292), col_111316, line9_111317}, 2)), Value(rot_111293)}; invoke(t276120, NM(463), SITE(183536), t276121, uint32_t(4)); }); });
}
// function 173928
Value w20983(const Call& c) { (void)c;   const Value keep4_111407 = c.fn->held_()[0];  Value q2_111413 = c[0]; 
return Value(!truthy(({ const Value t276254 = keep4_111407; ({ const Value t276255[] = {q2_111413}; invoke(t276254, NM(58), SITE(183602), t276255, uint32_t(1)); }); })));
}
// grip 174372
Value w21041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111597 = c[0]; Value a2_111598 = c[1]; 
if (((({ double t276832 = (num(get(a2_111598, NM(8), SITE(184064))) - 0.156); (t276832 > G.TOP11_5850); }) || ({ Value t276833 = get(a2_111598, NM(7), SITE(184065)); less(t276833, Value((G.TIN6_5849 - 0.1)), 0); })) || ({ Value t276834 = get(a2_111598, NM(7), SITE(184066)); less(t276834, Value((G.TIN6_5849 + 0.1)), 1); }))) {
(void)({ const Value t276835 = self; ({ const Value t276836[] = {p_111597, a2_111598}; invoke(t276835, NM(82), SITE(184067), t276836, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_111598, NM(535), SITE(184068)))), TX(1856))) {
{
(void)({ const Value t276837 = get(p_111597, NM(7), SITE(184069)); invoke(t276837, NM(35), SITE(184070), nullptr, uint32_t(0)); });
(void)({ const Value t276838 = get(p_111597, NM(7), SITE(184071)); invoke(t276838, NM(186), SITE(184072), nullptr, uint32_t(0)); });
(void)({ const Value t276839 = get(p_111597, NM(7), SITE(184073)); ({ const Value t276840[] = {Value((-1.0)), Value((G.TOP11_5850 + 0.004)), Value(4.0), Value(1.0)}; invoke(t276839, NM(250), SITE(184074), t276840, uint32_t(4)); }); });
(void)({ const Value t276841 = get(p_111597, NM(7), SITE(184075)); invoke(t276841, NM(322), SITE(184076), nullptr, uint32_t(0)); });
(void)({ const Value t276842 = self; ({ const Value t276843[] = {p_111597, a2_111598}; invoke(t276842, NM(82), SITE(184077), t276843, uint32_t(2)); }); });
(void)({ const Value t276844 = get(p_111597, NM(7), SITE(184078)); invoke(t276844, NM(40), SITE(184079), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 175098
Value w21131(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_112040 = truthy(c.fn->held_()[0]); const Value on13_112041 = c.fn->held_()[1];  Value p4_112046 = c[0]; 
(void)({ const Value t277871 = p4_112046; ({ const Value t277872[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t277873 = p4_112046; ({ const Value t277874[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(17583)}), listed({Value(1.0), TX(17584)})}; invoke(t277873, NM(271), SITE(184595), t277874, uint32_t(6)); }); }), G.INK21_5887, Value(0.03)}; invoke(t277871, NM(165), SITE(184596), t277872, uint32_t(7)); }); });
(void)({ const Value t277875 = p4_112046; ({ const Value t277876[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_112040 ? TX(17585) : TX(17586)), G.INK21_5887, Value(0.03)}; invoke(t277875, NM(165), SITE(184597), t277876, uint32_t(7)); }); });
if (!dead2_112040) {
{
(void)({ const Value t277877 = p4_112046; ({ const Value t277878[] = {TX(17587), Value(0.28), Value(0.3), Value(0.11), TX(17588), TX(11), Value(600.0)}; invoke(t277877, NM(160), SITE(184598), t277878, uint32_t(7)); }); });
(void)({ const Value t277879 = p4_112046; ({ const Value t277880[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(17589), Value(0.0)}; invoke(t277879, NM(165), SITE(184599), t277880, uint32_t(6)); }); });
}
} else {
if (less(on13_112041, Value(0.0), 1)) {
(void)({ const Value t277881 = p4_112046; ({ const Value t277882[] = {Value((0.28 - (0.18 * num(on13_112041)))), Value(0.33), Value((0.36 * num(on13_112041))), Value(0.008), TX(17590), Value(0.0)}; invoke(t277881, NM(165), SITE(184600), t277882, uint32_t(6)); }); });
}
}
(void)({ const Value t277883 = p4_112046; ({ const Value t277884[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5512), Value(0.02)}; invoke(t277883, NM(210), SITE(184601), t277884, uint32_t(3)); }); });
return undefined;
}
// function 176025
Value w21291(const Call& c) { Globals& G = *now_; (void)c;   const double H6_112433 = num(c.fn->held_()[0]);  Value p3_112445 = c[0]; 
(void)({ const Value t279011 = p3_112445; ({ const Value t279012[] = {TX(17730), Value(0.078), Value((H6_112433 - 0.05)), Value(0.019), TX(17729)}; invoke(t279011, NM(160), SITE(185031), t279012, uint32_t(5)); }); });
(void)({ const Value t279013 = p3_112445; ({ const Value t279014[] = {Value(0.078), Value(0.245), Value(function(w21292, "", 1, {}, 2)), Value(0.12)}; invoke(t279013, NM(463), SITE(185032), t279014, uint32_t(4)); }); });
(void)({ const Value t279015[] = {p3_112445, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines4_5921, undefined, t279015, uint32_t(5)); });
(void)({ const Value t279016 = p3_112445; ({ const Value t279017[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(17731), TX(17732), Value(0.0), Value(0.0025)}; invoke(t279016, NM(165), SITE(185033), t279017, uint32_t(8)); }); });
(void)({ const Value t279018 = p3_112445; ({ const Value t279019[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(17733), Value(0.002)}; invoke(t279018, NM(259), SITE(185034), t279019, uint32_t(4)); }); });
(void)({ const Value t279020 = p3_112445; ({ const Value t279021[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(17734), Value(0.002)}; invoke(t279020, NM(210), SITE(185035), t279021, uint32_t(3)); }); });
(void)({ const Value t279022 = p3_112445; ({ const Value t279023[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(17734), Value(0.002)}; invoke(t279022, NM(210), SITE(185036), t279023, uint32_t(3)); }); });
(void)({ const Value t279024 = p3_112445; ({ const Value t279025[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(17731), Value(0.0)}; invoke(t279024, NM(165), SITE(185037), t279025, uint32_t(6)); }); });
(void)({ const Value t279026 = p3_112445; ({ const Value t279027[] = {TX(17735), Value(0.285), Value(0.192), Value(0.026), TX(17736), TX(11), Value(500.0)}; invoke(t279026, NM(160), SITE(185038), t279027, uint32_t(7)); }); });
(void)({ const Value t279028[] = {p3_112445, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines4_5921, undefined, t279028, uint32_t(5)); });
(void)({ const Value t279029 = p3_112445; ({ const Value t279030[] = {TX(17737), Value(0.285), Value((H6_112433 - 0.05)), Value(0.024), TX(17729)}; invoke(t279029, NM(160), SITE(185039), t279030, uint32_t(5)); }); });
(void)({ const Value t279031 = p3_112445; ({ const Value t279032[] = {TX(17738), Value(0.463), Value((H6_112433 - 0.05)), Value(0.019), TX(17729)}; invoke(t279031, NM(160), SITE(185040), t279032, uint32_t(5)); }); });
(void)({ const Value t279033 = p3_112445; ({ const Value t279034[] = {TX(17739), Value(0.0), TX(17740), Value(0.004)}; invoke(t279033, NM(253), SITE(185041), t279034, uint32_t(4)); }); });
{ double i_112448 = 0.0;
for (; (i_112448 < 19.0); (i_112448 = (i_112448 + 1.0))) {
{
(void)({ const Value t279036 = p3_112445; ({ const Value t279037[] = {Value(0.42), Value((0.28 - (i_112448 * 0.0125))), Value(0.03), Value(0.0045), TX(17741), Value(0.0)}; invoke(t279036, NM(165), SITE(185042), t279037, uint32_t(6)); }); });
(void)({ const Value t279038 = p3_112445; ({ const Value t279039[] = {Value(0.462), Value((0.28 - (i_112448 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_112448, 2.0)) ? TX(17742) : TX(17743)), Value(0.0)}; invoke(t279038, NM(165), SITE(185043), t279039, uint32_t(6)); }); });
}
} }
return undefined;
}
// X 176128
Value w21308(const Call& c) { (void)c;   const Value P16_112489 = c.fn->held_()[0]; const double M7_112478 = num(c.fn->held_()[1]);  Value a2_112490 = c[0]; 
return Value(((num(a2_112490) - num(get(P16_112489, NM(12), SITE(185160)))) * M7_112478));
}
// grass2 176448
Value w21324(const Call& c) { Globals& G = *now_; (void)c;     Value p_112552 = c[0]; Value w_112553 = c[1]; Value y_112554 = c[2]; Value t279237 = c[3]; if (t279237.undef()) t279237 = TX(17043); Value a2_112555 = t279237; Value t279238 = c[4]; if (t279238.undef()) t279238 = TX(17779); Value b_112556 = t279238; Value t279239 = c[5]; if (t279239.undef()) t279239 = Value(60.0); Value n3_112557 = t279239; Value t279240 = c[6]; if (t279240.undef()) t279240 = Value(0.8); Value low9_112558 = t279240; 
(void)({ const Value t279241 = p_112552; ({ const Value t279242[] = {Value((-0.1)), Value((-num(low9_112558))), add(w_112553, Value(0.2)), add(low9_112558, y_112554), ({ const Value t279243 = p_112552; ({ const Value t279244[] = {Value(0.0), y_112554, Value(0.0), Value(((-num(low9_112558)) * 0.7)), listed({Value(0.0), a2_112555}), listed({Value(1.0), b_112556})}; invoke(t279243, NM(271), SITE(185230), t279244, uint32_t(6)); }); }), Value(0.0)}; invoke(t279241, NM(165), SITE(185231), t279242, uint32_t(6)); }); });
{ double i_112559 = 0.0;
for (; less(Value(i_112559), n3_112557, 0); (i_112559 = (i_112559 + 1.0))) {
{
double x_112560 = (num(({ const Value t279246[] = {Value(1.0), Value(i_112559)}; call(G.hash_260, undefined, t279246, uint32_t(2)); })) * num(w_112553)); double q2_112561 = ({ double t279249 = (num(y_112554) - 0.03); (t279249 - ({ Value t279248 = ({ const Value t279247[] = {Value(2.0), Value(i_112559)}; call(G.hash_260, undefined, t279247, uint32_t(2)); }); (num(t279248) * num(add(y_112554, Value((num(low9_112558) * 0.6))))); })); }); double h4_112562 = (0.05 + (0.07 * num(({ const Value t279250[] = {Value(3.0), Value(i_112559)}; call(G.hash_260, undefined, t279250, uint32_t(2)); }))));
(void)({ const Value t279251 = p_112552; ({ const Value t279252[] = {listed({listed({Value(x_112560), Value(q2_112561)}), listed({Value((x_112560 - 0.02)), Value((q2_112561 + h4_112562))})}), (truthy(Jmod(i_112559, 3.0)) ? TX(17780) : TX(17781)), Value(0.012)}; invoke(t279251, NM(210), SITE(185232), t279252, uint32_t(3)); }); });
(void)({ const Value t279253 = p_112552; ({ const Value t279254[] = {listed({listed({Value(x_112560), Value(q2_112561)}), listed({Value((x_112560 + 0.025)), Value((q2_112561 + (h4_112562 * 0.8)))})}), (truthy(Jmod(i_112559, 2.0)) ? TX(17782) : TX(17783)), Value(0.012)}; invoke(t279253, NM(210), SITE(185233), t279254, uint32_t(3)); }); });
}
} }
return undefined;
}
// towerin 177077
Value w21438(const Call& c) { Globals& G = *now_; (void)c;      
return G.TOWERIN_5981;
}
// outside 177296
Value w21478(const Call& c) { (void)c;     Value q2_113007 = c[0]; 
return made(SHAPE(2871), {listed({Value(4.9), Value(0.55), Value(0.34)}), Value(6.0), Value(0.5), listed({Value(224.0), Value(214.0), Value(200.0)}), listed({listed({Value(0.8), TX(4674), Value((-20.0)), Value(0.5), Value(0.9)}), listed({Value(2.0), TX(1475), Value((-14.0)), Value(0.5)}), listed({Value(3.4), TX(17999), Value((-17.0)), Value(0.2), Value(0.6)})}), Value(function(w21479, "back", 3, {}, 2)), Value(function(w21480, "live", 3, {}, 2))});
}
// live 177368
Value w21491(const Call& c) { Globals& G = *now_; (void)c;     Value p_113040 = c[0]; Value t_113041 = c[1]; Value q2_113042 = c[2]; 
(void)({ const Value t280594 = p_113040; ({ const Value t280595[] = {Value(2.3), Value(1.0), Value(0.5), Value(0.05)}; invoke(t280594, NM(346), SITE(185829), t280595, uint32_t(4)); }); });
(void)({ const Value t280596 = p_113040; ({ const Value t280597[] = {TX(18024), TX(18025), G.INK22_5942}; invoke(t280596, NM(253), SITE(185830), t280597, uint32_t(3)); }); });
(void)({ const Value t280598 = q2_113042; ({ const Value t280599[] = {p_113040, t_113041, TX(3059), Value(2.3), made(SHAPE(2887), {TX(1563), TX(1563), Value(1.0), Value(0.0)})}; invoke(t280598, NM(2057), SITE(185831), t280599, uint32_t(5)); }); });
double b_113043 = (0.008 * num(({ const Value t280600[] = {Value((num(t_113041) * 1.3))}; call(G.sin11_5945, undefined, t280600, uint32_t(1)); })));
(void)({ const Value t280601 = p_113040; ({ const Value t280602[] = {glue({TX(18026), Value((0.3 + b_113043)), TX(18027), Value((0.33 + b_113043)), TX(18028), Value((0.3 + b_113043)), TX(18029)}), TX(4699)}; invoke(t280601, NM(253), SITE(185832), t280602, uint32_t(2)); }); });
for (Walk t280603(listed({Value(2.05), Value(2.35), Value(2.65), Value(2.95)})); t280603.next();) { Value a2_113044 = t280603.now();
(void)({ const Value t280604 = p_113040; ({ const Value t280605[] = {listed({listed({a2_113044, Value((0.3 - ((num(a2_113044) - 2.05) * 0.08)))}), listed({add(a2_113044, Value(0.07)), Value(0.02)})}), TX(18030), Value(0.012)}; invoke(t280604, NM(210), SITE(185833), t280605, uint32_t(3)); }); });
}
(void)({ const Value t280606 = p_113040; ({ const Value t280607[] = {listed({listed({Value(1.93), Value(0.1)}), listed({Value(3.18), Value(0.08)})}), TX(1764), Value(0.02)}; invoke(t280606, NM(210), SITE(185834), t280607, uint32_t(3)); }); });
if (truthy(({ const Value t280608 = q2_113042; ({ const Value t280609[] = {TX(3420), TX(3059)}; invoke(t280608, NM(4137), SITE(185835), t280609, uint32_t(2)); }); }))) {
{
(void)({ const Value t280610 = p_113040; ({ const Value t280611[] = {Value(1.32), Value(0.0), Value(function(w21492, "", 1, {}, 2))}; invoke(t280610, NM(463), SITE(185836), t280611, uint32_t(3)); }); });
}
}
return undefined;
}
// function 178002
Value w21602(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113376 = c[0]; 
(void)({ const Value t281481 = p2_113376; ({ const Value t281482[] = {Value((-0.22)), Value((-0.155)), Value(0.44), Value(0.31), TX(17826), G.INK22_5942, Value(0.003), Value(0.002)}; invoke(t281481, NM(165), SITE(186237), t281482, uint32_t(8)); }); });
(void)({ const Value t281483 = p2_113376; ({ const Value t281484[] = {Value((-0.2)), Value((-0.115)), Value(0.4), Value(0.25), ({ const Value t281485 = p2_113376; ({ const Value t281486[] = {Value(0.0), Value((-0.115)), Value(0.0), Value(0.135), listed({Value(0.0), TX(18167)}), listed({Value(0.45), TX(18168)}), listed({Value(0.46), TX(18169)}), listed({Value(1.0), TX(1827)})}; invoke(t281485, NM(271), SITE(186238), t281486, uint32_t(8)); }); }), G.INK22_5942, Value(0.0), Value(0.001)}; invoke(t281483, NM(165), SITE(186239), t281484, uint32_t(8)); }); });
(void)({ const Value t281487 = p2_113376; ({ const Value t281488[] = {Value((-0.2)), Value((-0.035)), Value(0.4), Value(0.012), TX(17859), Value(0.0)}; invoke(t281487, NM(165), SITE(186240), t281488, uint32_t(6)); }); });
Value C6_113377 = listed({TX(17512), TX(17972), TX(17973), TX(17833), TX(18170), TX(4682)});
{ double r_113378 = 0.0;
for (; (r_113378 < 2.0); (r_113378 = (r_113378 + 1.0))) {
{ double i_113379 = 0.0;
for (; ({ double t281491 = i_113379; (t281491 < (8.0 - r_113378)); }); (i_113379 = (i_113379 + 1.0))) {
{
double a2_113380 = ({ double t281492 = ((-0.165) + (i_113379 * 0.046)); (t281492 + (r_113378 * 0.023)); }); double b_113381 = ((-0.01) - (r_113378 * 0.055)); bool big4_113382 = ((r_113378 == 0.0) && (i_113379 == 4.0)); double k_113383 = (big4_113382 ? 1.35 : 1.0);
(void)({ const Value t281493 = p2_113376; ({ const Value t281494[] = {glue({TX(278), Value((a2_113380 - (0.017 * k_113383))), TX(249), Value((b_113381 - 0.05)), TX(479), Value((a2_113380 - (0.018 * k_113383))), TX(249), Value((b_113381 + (0.008 * k_113383))), TX(249), Value(a2_113380), TX(249), Value((b_113381 + (0.01 * k_113383))), TX(479), Value((a2_113380 + (0.018 * k_113383))), TX(249), Value((b_113381 + (0.008 * k_113383))), TX(249), Value((a2_113380 + (0.017 * k_113383))), TX(249), Value((b_113381 - 0.05)), TX(3780)}), element(C6_113377, Jmod(({ double t281495 = (i_113379 * 5.0); (t281495 + (r_113378 * 2.0)); }), 6.0)), G.INK22_5942, Value(0.0012)}; invoke(t281493, NM(253), SITE(186241), t281494, uint32_t(4)); }); });
(void)({ const Value t281496 = p2_113376; ({ const Value t281497[] = {Value(a2_113380), Value((b_113381 + (0.026 * k_113383))), Value((0.0145 * k_113383)), ({ Value t281499 = listed({TX(16641), TX(3918), TX(17689), TX(18171)}); element(t281499, Jmod(({ double t281498 = i_113379; (t281498 + r_113378); }), 4.0)); }), G.INK22_5942, Value(0.0011)}; invoke(t281496, NM(150), SITE(186242), t281497, uint32_t(6)); }); });
(void)({ const Value t281500 = get(p2_113376, NM(7), SITE(186243)); invoke(t281500, NM(186), SITE(186244), nullptr, uint32_t(0)); });
(void)({ const Value t281501 = get(p2_113376, NM(7), SITE(186245)); ({ const Value t281502[] = {Value(a2_113380), Value((b_113381 + (0.029 * k_113383))), Value((0.0152 * k_113383)), Value(0.1), Value((M_PI - 0.1))}; invoke(t281501, NM(202), SITE(186246), t281502, uint32_t(5)); }); });
(void)({ Value t281506 = get(p2_113376, NM(7), SITE(186247)); ({ const Value t281505 = ({ Value t281504 = listed({TX(18172), TX(16643), TX(4400), TX(18173)}); element(t281504, Jmod(({ double t281503 = (i_113379 * 3.0); (t281503 + r_113378); }), 4.0)); }); set(t281506, NM(27), t281505, SITE(186248)); t281505; }); });
(void)({ const Value t281507 = get(p2_113376, NM(7), SITE(186249)); invoke(t281507, NM(188), SITE(186250), nullptr, uint32_t(0)); });
for (Walk t281508(listed({Value((-0.005)), Value(0.005)})); t281508.next();) { Value e_113384 = t281508.now();
(void)({ const Value t281509 = p2_113376; ({ const Value t281510[] = {Value((a2_113380 + (num(e_113384) * k_113383))), Value((b_113381 + (0.025 * k_113383))), Value(0.0012), TX(4723), Value(0.0)}; invoke(t281509, NM(150), SITE(186251), t281510, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t281511 = p2_113376; ({ const Value t281512[] = {Value(0.185), Value((-0.01)), Value(0.015), TX(16641), G.INK22_5942, Value(0.0012)}; invoke(t281511, NM(150), SITE(186252), t281512, uint32_t(6)); }); });
(void)({ const Value t281513 = p2_113376; ({ const Value t281514[] = {listed({listed({Value(0.168), Value((-0.1))}), listed({Value(0.17), Value((-0.026))}), listed({Value(0.2), Value((-0.026))}), listed({Value(0.2), Value((-0.1))})}), TX(18174), G.INK22_5942, Value(0.0012)}; invoke(t281513, NM(259), SITE(186253), t281514, uint32_t(4)); }); });
(void)({ const Value t281515 = p2_113376; ({ const Value t281516[] = {TX(18175), TX(4431), Value(0.0)}; invoke(t281515, NM(253), SITE(186254), t281516, uint32_t(3)); }); });
(void)({ const Value t281517 = p2_113376; ({ const Value t281518[] = {listed({listed({Value(0.045), Value((-0.03))}), listed({Value(0.075), Value((-0.092))})}), TX(18176), Value(0.004)}; invoke(t281517, NM(210), SITE(186255), t281518, uint32_t(3)); }); });
(void)({ const Value t281519 = p2_113376; ({ const Value t281520[] = {Value(0.079), Value((-0.1)), Value(0.02), Value(0.0), TX(687), Value(0.004)}; invoke(t281519, NM(150), SITE(186256), t281520, uint32_t(6)); }); });
for (Walk t281521(listed({Value(0.0), Value(1.0), Value(2.0)})); t281521.next();) { Value g_113385 = t281521.now();
(void)({ const Value t281522 = p2_113376; ({ const Value t281523[] = {listed({listed({Value((0.079 + (0.019 * num(({ const Value t281524[] = {g_113385}; call(G.cos10_5946, undefined, t281524, uint32_t(1)); }))))), Value(((-0.1) + (0.019 * num(({ const Value t281525[] = {g_113385}; call(G.sin11_5945, undefined, t281525, uint32_t(1)); })))))}), listed({Value((0.079 - (0.019 * num(({ const Value t281526[] = {g_113385}; call(G.cos10_5946, undefined, t281526, uint32_t(1)); }))))), Value(((-0.1) - (0.019 * num(({ const Value t281527[] = {g_113385}; call(G.sin11_5945, undefined, t281527, uint32_t(1)); })))))})}), TX(18176), Value(0.0012)}; invoke(t281522, NM(210), SITE(186257), t281523, uint32_t(3)); }); });
}
(void)({ const Value t281528[] = {p2_113376, TX(18177), Value((-0.19)), Value((-0.143)), Value(0.017), TX(18176)}; call(G.hand5_5986, undefined, t281528, uint32_t(6)); });
return undefined;
}
// function 178030
Value w21605(const Call& c) { (void)c;     Value p_113391 = c[0]; Value w_113392 = c[1]; Value h4_113393 = c[2]; 
(void)({ const Value t281532 = p_113391; ({ const Value t281533[] = {Value((-0.1)), Value((-0.1)), add(w_113392, Value(0.2)), add(h4_113393, Value(0.2)), TX(18178), Value(0.0)}; invoke(t281532, NM(165), SITE(186261), t281533, uint32_t(6)); }); });
(void)({ const Value t281534 = p_113391; ({ const Value t281535[] = {Value(0.78), Value((num(h4_113393) * 0.3)), Value(0.86), Value((num(h4_113393) * 0.56)), ({ const Value t281536 = p_113391; ({ const Value t281537[] = {Value(0.0), Value((num(h4_113393) * 0.3)), Value(0.0), Value((num(h4_113393) * 0.86)), listed({Value(0.0), TX(17964)}), listed({Value(0.35), TX(17965)}), listed({Value(1.0), TX(17966)})}; invoke(t281536, NM(271), SITE(186262), t281537, uint32_t(7)); }); }), TX(17960), Value(0.08), Value(0.04)}; invoke(t281534, NM(165), SITE(186263), t281535, uint32_t(8)); }); });
(void)({ const Value t281538 = p_113391; ({ const Value t281539[] = {listed({listed({Value(0.76), Value((num(h4_113393) * 0.88))}), listed({Value(1.0), Value((num(h4_113393) * 0.88))}), listed({Value(0.86), Value((num(h4_113393) * 0.28))}), listed({Value(0.76), Value((num(h4_113393) * 0.28))})}), TX(18179)}; invoke(t281538, NM(259), SITE(186264), t281539, uint32_t(2)); }); });
(void)({ const Value t281540 = p_113391; ({ const Value t281541[] = {Value((-0.1)), Value((num(h4_113393) * 0.14)), add(w_113392, Value(0.2)), Value(0.03), TX(17537)}; invoke(t281540, NM(165), SITE(186265), t281541, uint32_t(5)); }); });
return undefined;
}
// bracket 178048
Value w21609(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113400 = c[0]; 
return ({ const Value t281562[] = {Value(0.74), Value(0.0), Value(function(w21610, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(118.0), Value(120.0), Value(116.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.44), Value(0.36), listed({Value(226.0), Value(240.0), Value(206.0)}), Value(0.7)})}), listed({listed({Value(0.6), TX(2007), Value((-20.0)), Value(0.5)}), listed({Value(1.4), TX(4021), Value((-16.0)), Value(0.5)})}), Value(function(w21611, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t281562, uint32_t(4)); });
}
// teonear 178265
Value w21659(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113558 = c[0]; 
return ({ const Value t281905[] = {Value(1.7), Value(0.0), Value(function(w21660, "", 3, {}, 2)), made(SHAPE(2915), {listed({Value(86.0), Value(90.0), Value(108.0)}), listed({listed({Value(0.6), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.85)})}), listed({listed({Value(0.8), TX(4485), Value((-18.0)), Value(0.5)}), listed({Value(2.4), TX(18021), Value((-18.0)), Value(0.9), Value(0.9)})}), Value(function(w21661, "live", 3, {}, 2)), Value(function(w21663, "over", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t281905, uint32_t(4)); });
}
// live 178270
Value w21661(const Call& c) { Globals& G = *now_; (void)c;     Value p_113562 = c[0]; Value t_113563 = c[1]; Value q3_113564 = c[2]; 
bool laugh_113565 = (equal(get(q3_113564, NM(1066), SITE(186445)), TX(3044)) && less(({ const Value t281913[] = {q3_113564, t_113563}; call(G.now3_5991, undefined, t281913, uint32_t(2)); }), Value(1.0), 1));
(void)({ double t281918 = (num(({ const Value t281914[] = {q3_113564, Value(1.25)}; call(G.pit2_5989, undefined, t281914, uint32_t(2)); })) - 0.06); f6343(p_113562, TX(3059), 0.62, Value(t281918), 1.25, made(SHAPE(2928), {t_113563, TX(1269), listed({Value(0.16), Value((-0.46))}), TX(4761), Value(function(w21662, "what", 1, {}, 2)), ({ const Value t281915 = q3_113564; ({ const Value t281916[] = {TX(3059), t_113563}; invoke(t281915, NM(2359), SITE(186446), t281916, uint32_t(2)); }); }), (truthy(({ const Value t281917 = get(q3_113564, NM(1066), SITE(186447)); !truthy(t281917) ? t281917 : Value(!laugh_113565); })) ? TX(2813) : TX(2)), (laugh_113565 ? TX(4734) : TX(4733)), Value(1.0)})); });
(void)({ const Value t281919[] = {p_113562, t_113563, Value(1.0), Value((num(get(q3_113564, NM(227), SITE(186448))) - 0.15)), Value(0.13), Value(1.4)}; call(G.moth_5939, undefined, t281919, uint32_t(6)); });
return undefined;
}
// function 178328
Value w21670(const Call& c) { Globals& G = *now_; (void)c;     Value p_113591 = c[0]; Value w_113592 = c[1]; Value h4_113593 = c[2]; 
(void)({ const Value t282002[] = {p_113591, w_113592, h4_113593, TX(18239)}; call(G.speck2_5996, undefined, t282002, uint32_t(4)); });
(void)({ const Value t282003 = p_113591; ({ const Value t282004[] = {Value((-0.1)), Value((num(h4_113593) * 0.74)), add(w_113592, Value(0.2)), Value((num(h4_113593) * 0.13)), TX(18200), Value(0.0)}; invoke(t282003, NM(165), SITE(186489), t282004, uint32_t(6)); }); });
for (Walk t282005(listed({listed({Value(0.1), Value(0.2)}), listed({Value(0.23), Value(0.2)}), listed({Value(0.1), Value(0.46)}), listed({Value(0.23), Value(0.46)})})); t282005.next();) { const Value t282006 = listOf(t282005.now()); Value a2_113594 = element(t282006, 0.0); Value b_113595 = element(t282006, 1.0);
{
(void)({ const Value t282007 = p_113591; ({ const Value t282008[] = {a2_113594, Value((num(h4_113593) * num(b_113595))), Value(0.022), TX(18240), G.INK22_5942, Value(0.002)}; invoke(t282007, NM(150), SITE(186490), t282008, uint32_t(6)); }); });
(void)({ const Value t282009 = p_113591; ({ const Value t282010[] = {a2_113594, Value((num(h4_113593) * num(b_113595))), Value(0.015), TX(18241), Value(0.0)}; invoke(t282009, NM(150), SITE(186491), t282010, uint32_t(5)); }); });
}
}
return undefined;
}
// NAME3 178784
Value w21751(const Call& c) { Globals& G = *now_; (void)c;     Value id_113845 = c[0]; 
return ({ const Value t282645 = element(G.PEOPLE_5049, id_113845); truthy(t282645) ? t282645 : id_113845; });
}
// count 178934
Value w21773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113891 = c[0]; 
Value l_113892 = ({ const Value t282895 = get(self, NM(3637), SITE(187209)); ({ const Value t282896[] = {get(self, NM(50), SITE(187210)), k_113891}; invoke(t282895, NM(1368), SITE(187211), t282896, uint32_t(2)); }); });
(void)({ const bool t282897 = true; set(self, NM(2411), Value(t282897), SITE(187212)); t282897; });
(void)({ const bool t282898 = true; set(get(self, NM(7), SITE(187213)), NM(1096), Value(t282898), SITE(187214)); t282898; });
(void)({ const Value t282899 = get(self, NM(281), SITE(187215)); ({ Arr* t282900 = array(1); spread(t282900, l_113892); const Value t282900r = invoke(t282899, NM(2), SITE(187216), t282900->a, uint32_t(t282900->n)); keep(t282900); t282900r; }); });
(void)({ const Value t282901 = l_113892; set(self, NM(1654), t282901, SITE(187217)); t282901; });
(void)({ const Value t282902 = get(self, NM(206), SITE(187218)); set(self, NM(54), t282902, SITE(187219)); t282902; });
for (Walk t282903(({ const Value t282904 = self; ({ const Value t282905[] = {made(SHAPE(2945), {Value(array())}), get(self, NM(206), SITE(187220)), l_113892, get(self, NM(206), SITE(187221))}; invoke(t282904, NM(700), SITE(187222), t282905, uint32_t(4)); }); })); t282903.next();) { Value q2_113893 = t282903.now();
(void)({ const Value t282906 = get(get(self, NM(1436), SITE(187223)), NM(590), SITE(187224)); ({ const Value t282907[] = {q2_113893}; invoke(t282906, NM(246), SITE(187225), t282907, uint32_t(1)); }); });
}
(void)({ const Value t282908 = get(self, NM(3637), SITE(187226)); ({ const Value t282909[] = {get(self, NM(50), SITE(187227)), k_113891}; invoke(t282908, NM(1007), SITE(187228), t282909, uint32_t(2)); }); });
return undefined;
}
// evening 179498
Value w21876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t283747 = std::floor((chance() * 1000000000.0)); set(self, NM(144), Value(t283747), SITE(188144)); t283747; });
Value u_114074 = ({ const Value t283748 = self; ({ const Value t283749[] = {TX(3100)}; invoke(t283748, NM(3728), SITE(188145), t283749, uint32_t(1)); }); }); Value l_114075 = get(({ const Value t283750 = self; ({ const Value t283751[] = {TX(3098)}; invoke(t283750, NM(3728), SITE(188146), t283751, uint32_t(1)); }); }), NM(1795), SITE(188147)); Value signed2_114076 = get(({ const Value t283752 = self; ({ const Value t283753[] = {TX(3099)}; invoke(t283752, NM(3728), SITE(188148), t283753, uint32_t(1)); }); }), NM(1795), SITE(188149)); Value own9_114078 = element(get(u_114074, NM(1434), SITE(188150)), 0.0); Value quick2_114079 = ({ Value t283755; t283755 = ({ const Value t283758 = ({ const Value t283756 = signed2_114076; ({ const Value t283757[] = {Value(function(w21878, "", 1, {}, 2))}; invoke(t283756, NM(386), SITE(188151), t283757, uint32_t(1)); }); }); if (t283758.none()) goto L283754; get(t283758, NM(1075), SITE(188152)); }); L283754: t283755; }); Value all6_114080 = ({ const Value t283759 = get(get(self, NM(3637), SITE(188153)), NM(305), SITE(188154)); truthy(t283759) ? t283759 : get(get(self, NM(3637), SITE(188155)), NM(1434), SITE(188156)); });
(void)({ const Value t283760 = get(self, NM(4147), SITE(188157)); ({ const Value t283761[] = {made(SHAPE(2961), {G.STARTS_5154, ({ Obj* t283762 = object(2); copyInto(t283762, f21877(own9_114078)); t283762->put(NM(2355), f5472(u_114074, own9_114078)); Value{t283762}; }), ({ const Value t283763 = l_114075; ({ const Value t283764[] = {Value(function(w21879, "", 1, {}, 2))}; invoke(t283763, NM(16), SITE(188158), t283764, uint32_t(1)); }); }), (truthy(quick2_114079) ? f21877(quick2_114079) : made(SHAPE(1087), {Value(9.0), Value(0.0)})), Value(function(w21880, "info", 1, {all6_114080}, 2))})}; invoke(t283760, NM(482), SITE(188159), t283761, uint32_t(1)); }); });
return undefined;
}
// function 179787
Value w22002(const Call& c) { (void)c;     Value r_114350 = c[0]; 
return ({ const Value t284664 = r_114350; invoke(t284664, NM(1255), SITE(189040), nullptr, uint32_t(0)); });
}
// keeps2 180888
Value w22101(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((!G.shut2_6073 && (std::fabs(num(({ const Value t285402 = get(get(G.host3_6039, NM(581), SITE(189766)), NM(1909), SITE(189767)); truthy(t285402) ? t285402 : Value(0.0); }))) < 1.0)) && less(get(G.S36_6058, NM(1945), SITE(189768)), Value(0.05), 0)) && !truthy(get(get(G.host3_6039, NM(581), SITE(189769)), NM(38), SITE(189770)))));
}
// horn2 180988
Value w22113(const Call& c) { Globals& G = *now_; (void)c;     Value v_114507 = c[0]; 
if (equal(v_114507, G.honking_6174)) {
return undefined;
}
Value none2_114508 = ({ const Value t285457 = v_114507; !truthy(t285457) ? t285457 : ({ Value t285453; t285453 = ({ const Value t285455 = ({ const Value t285454 = G.hornBook_6176; if (t285454.none()) goto L285452; get(t285454, NM(1434), SITE(189822)); }); if (t285455.none()) goto L285452; element(t285455, ({ const Value t285456[] = {get(G.S36_6058, NM(148), SITE(189823))}; call(G.bodyOf_119, undefined, t285456, uint32_t(1)); })); }); L285452: t285453; }); });
if (truthy(({ Value t285459; t285459 = ({ const Value t285460 = none2_114508; if (t285460.none()) goto L285458; get(t285460, NM(39), SITE(189824)); }); L285458: t285459; }))) {
(void)({ const Value t285461[] = {get(none2_114508, NM(39), SITE(189825)), TX(2), Value(2200.0)}; call(G.say4_7585, undefined, t285461, uint32_t(3)); });
}
(void)(G.honking_6174 = v_114507);
(void)({ const Value t285462 = G.host3_6039; ({ const Value t285463[] = {TX(66), made(SHAPE(1096), {Value(75.0), Value(num(v_114507))})}; invoke(t285462, NM(2389), SITE(189826), t285463, uint32_t(2)); }); });
(void)({ Value t285465; t285465 = ({ const Value t285466 = G.tour_6350; if (t285466.none()) goto L285464; const Value t285467 = get(t285466, NM(942), SITE(189827)); if (t285467.none()) goto L285464; ({ const Value t285468[] = {v_114507}; call(t285467, t285466, t285468, uint32_t(1)); }); }); L285464: t285465; });
return undefined;
}
// function 181238
Value w22170(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_114536 = c.fn->held_()[0];   
(void)(G.woke_6226 = ({ const Value t285675 = global(NM(580), SITE(190014)); invoke(t285675, NM(581), SITE(190015), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t285678 = equal(q2_114536, TX(13955)); !t285678 ? Value(t285678) : ({ const Value t285676 = get(G.body2_6032, NM(18), SITE(190016)); ({ const Value t285677[] = {TX(4835)}; invoke(t285676, NM(2416), SITE(190017), t285677, uint32_t(1)); }); }); }))) {
(void)call(G.peek_6227, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// ears3 181261
Value w22178(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(18719), (truthy(({ const Value t285689 = G.BIKE_6147; ({ const Value t285690[] = {get(G.S36_6058, NM(148), SITE(190024))}; invoke(t285689, NM(311), SITE(190025), t285690, uint32_t(1)); }); })) ? TX(2749) : TX(18720)), (truthy(({ Value t285692; t285692 = ({ const Value t285694 = ({ Value t285693 = G.ART_990; element(t285693, get(G.S36_6058, NM(148), SITE(190026))); }); if (t285694.none()) goto L285691; get(t285694, NM(404), SITE(190027)); }); L285691: t285692; })) ? TX(18721) : TX(18722))});
}
// showEar 181272
Value w22180(const Call& c) { Globals& G = *now_; (void)c;     Value t285713 = c[0]; if (t285713.undef()) t285713 = ({ Value t285714 = call(G.ears3_6228, undefined, nullptr, uint32_t(0)); element(t285714, get(G.S36_6058, NM(884), SITE(190048))); }); Value s2_114546 = t285713; Value t285715 = c[1]; if (t285715.undef()) t285715 = TX(18725); Value what_114547 = t285715; 
Value e_114548 = ({ const Value t285716[] = {TX(18726)}; call(G.__6031, undefined, t285716, uint32_t(1)); });
(void)({ const Value t285717[] = {Value(function(w22181, "", 0, {e_114548}, 2))}; call(global(NM(2482), SITE(190049)), undefined, t285717, uint32_t(1)); });
for (Walk t285718(listed({Value(90.0), Value(260.0), Value(520.0)})); t285718.next();) { Value ms_114549 = t285718.now();
(void)({ const Value t285719[] = {Value(function(w22182, "", 0, {e_114548, s2_114546}, 2)), ms_114549}; call(global(NM(583), SITE(190050)), undefined, t285719, uint32_t(2)); });
}
(void)({ const Value t285720 = s2_114546; set(e_114548, NM(93), t285720, SITE(190051)); t285720; });
(void)({ const Value t285721 = e_114548; ({ const Value t285722[] = {TX(69), glue({what_114547, TX(2852), s2_114546})}; invoke(t285721, NM(90), SITE(190052), t285722, uint32_t(2)); }); });
(void)({ const Value t285723 = get(e_114548, NM(18), SITE(190053)); ({ const Value t285724[] = {TX(3257)}; invoke(t285723, NM(246), SITE(190054), t285724, uint32_t(1)); }); });
(void)({ const Value t285725[] = {G.earT_6229}; call(global(NM(1253), SITE(190055)), undefined, t285725, uint32_t(1)); });
(void)(G.earT_6229 = ({ const Value t285726[] = {Value(function(w22183, "", 0, {e_114548}, 2)), Value(1300.0)}; call(global(NM(583), SITE(190056)), undefined, t285726, uint32_t(2)); }));
return undefined;
}
// function 181441
Value w22199(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_114567 = c.fn->held_()[0];  Value e_114570 = c[0]; 
if (equal(get(G.S36_6058, NM(353), SITE(190188)), TX(2874))) {
{
(void)f22198(e_114570);
{ try {
(void)({ const Value t285834 = f3_114567; ({ const Value t285835[] = {get(e_114570, NM(2427), SITE(190189))}; invoke(t285834, NM(2428), SITE(190190), t285835, uint32_t(1)); }); });
}
 catch (Thrown& t285833) { (void)t285833; 
} }
}
}
return undefined;
}
// noteOf 181586
Value w22218(const Call& c) { Globals& G = *now_; (void)c;     Value k_114581 = c[0]; Value note2_114582 = c[1]; 
return (truthy(note2_114582) ? glue({TX(18755), k_114581, TX(14081), (truthy(({ const Value t285880 = G.shown2_6266; ({ const Value t285881[] = {k_114581}; invoke(t285880, NM(58), SITE(190233), t285881, uint32_t(1)); }); })) ? TX(2) : TX(6548)), TX(14088), note2_114582, TX(18313)}) : TX(2));
}
// function 181704
Value w22286(const Call& c) { (void)c;     const Value t286309 = listOf(c[0]); Value k_114712 = element(t286309, 0.0); Value n3_114713 = element(t286309, 1.0); 
return listed({k_114712, n3_114713});
}
// function 182174
Value w22381(const Call& c) { (void)c;     Value e_114833 = c[0]; 
if (equal(get(get(e_114833, NM(3659), SITE(191109)), NM(50), SITE(191110)), TX(19196))) {
(void)({ const Value t286975 = TX(2); set(get(e_114833, NM(3659), SITE(191111)), NM(4190), t286975, SITE(191112)); t286975; });
}
return undefined;
}
// pedal 182537
Value w22459(const Call& c) { Globals& G = *now_; (void)c;     Value n3_114891 = c[0]; Value v_114892 = c[1]; 
return ({ const Value t287230 = (equal(n3_114891, TX(4897)) ? G.setGas_6119 : (equal(n3_114891, TX(4977)) ? G.setBrake_6120 : (equal(n3_114891, TX(2817)) ? Value(function(w22460, "", 1, {}, 2)) : G.pull_6173))); ({ const Value t287231[] = {v_114892}; call(t287230, undefined, t287231, uint32_t(1)); }); });
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)w3, "draw.js:32 function"},
{(const void*)f227, "germanchurches.js:49 h4"},
{(const void*)f257, "alpsview.js:26 church"},
{(const void*)f313, "germanyland.js:142 heart"}, {(const void*)w313, "germanyland.js:142 heart"},
{(const void*)w364, "road.js:142 function"},
{(const void*)f450, "road.js:193 lanes2"}, {(const void*)w450, "road.js:193 lanes2"},
{(const void*)w478, "road.js:220 heading"},
{(const void*)f488, "roadlean.js:34 upright2"},
{(const void*)w614, "carart.js:1297 function"},
{(const void*)f670, "carart.js:1433 disc"},
{(const void*)f714, "roadcars.js:91 drawVehicle"},
{(const void*)w816, "figure.js:208 cig"},
{(const void*)f976, "wildkin.js:132 q2"},
{(const void*)f1161, "stationlocal.js:54 play"},
{(const void*)w1169, "stationlocal.js:58 function"},
{(const void*)w1232, "stationlocal.js:95 function"},
{(const void*)w1235, "stationlocal.js:95 function"},
{(const void*)w1279, "stationlocal.js:125 function"},
{(const void*)g1329, "stationlocal.js:157 function"}, {(const void*)w1329, "stationlocal.js:157 function"},
{(const void*)w1340, "stationlocal.js:162 function"},
{(const void*)w1431, "stationwild.js:44 function"},
{(const void*)w1510, "stationrest.js:45 function"},
{(const void*)g1582, "stationmoonrest.js:9 lob"}, {(const void*)w1582, "stationmoonrest.js:9 lob"},
{(const void*)g1612, "stationmoonrest.js:37 function"}, {(const void*)w1612, "stationmoonrest.js:37 function"},
{(const void*)g1657, "stationmoon.js:16 function"}, {(const void*)w1657, "stationmoon.js:16 function"},
{(const void*)w1705, "stationmoon.js:31 function"},
{(const void*)w1747, "stationlife.js:234 function"},
{(const void*)f1756, "roadsky.js:54 X"},
{(const void*)f1760, "africabeasts.js:94 shift"},
{(const void*)w1821, "clouds.js:193 function"},
{(const void*)w2181, "roadview.js:469 function"},
{(const void*)f2315, "roadview.js:725 txt"}, {(const void*)w2315, "roadview.js:725 txt"},
{(const void*)w2347, "roadview.js:803 function"},
{(const void*)f2451, "roadview.js:630 land_2"},
{(const void*)f2487, "roadview.js:866 end"},
{(const void*)w2510, "roadview.js:897 function"},
{(const void*)f2511, "alpsvillage.js:33 piste"}, {(const void*)w2511, "alpsvillage.js:33 piste"},
{(const void*)f2701, "nevadacanyon.js:51 r"},
{(const void*)f2739, "nevadacity.js:160 g"},
{(const void*)f2810, "africaview.js:143 y"},
{(const void*)f3007, "africaplaces.js:76 mat5"}, {(const void*)w3007, "africaplaces.js:76 mat5"},
{(const void*)f3008, "africaplaces.js:76 r"}, {(const void*)w3008, "africaplaces.js:76 r"},
{(const void*)w3015, "africaplaces.js:97 function"},
{(const void*)f3026, "africaplaces.js:112 clayhouse"}, {(const void*)w3026, "africaplaces.js:112 clayhouse"},
{(const void*)f3033, "africaplaces.js:197 robed"},
{(const void*)w3133, "floridaplaces.js:128 function"},
{(const void*)f3139, "floridacity.js:13 r"},
{(const void*)w3241, "mooncity.js:97 function"},
{(const void*)f3343, "mooncity.js:199 clear2"},
{(const void*)w3370, "mooncity.js:231 function"},
{(const void*)w3379, "mooncity.js:247 css"},
{(const void*)f3406, "moonsky.js:64 squeeze2"},
{(const void*)w3454, "moonlockview.js:127 function"},
{(const void*)w3455, "moonlockview.js:127 function"},
{(const void*)f3486, "dreamview.js:51 r"},
{(const void*)w3507, "dreamview.js:131 function"},
{(const void*)f3569, "japantokyo.js:44 planned"},
{(const void*)w3659, "japantokyo.js:197 function"},
{(const void*)w3681, "japantokyo.js:231 function"},
{(const void*)w3885, "bridges.js:10 function"},
{(const void*)f3894, "bridges.js:29 pier"},
{(const void*)f4006, "earth.js:124 on13"},
{(const void*)f4179, "sites.js:361 free4"},
{(const void*)f4201, "mend.js:23 way3"},
{(const void*)f4236, "stop.js:34 place4"},
{(const void*)f4273, "form3.js:60 steps2"},
{(const void*)w4294, "form3.js:102 function"},
{(const void*)f4353, "form3.js:133 wall5"}, {(const void*)w4353, "form3.js:133 wall5"},
{(const void*)f4602, "tokyo.js:24 mast4"},
{(const void*)f4846, "solid.js:96 tex3"}, {(const void*)w4846, "solid.js:96 tex3"},
{(const void*)w4886, "solid.js:143 function"},
{(const void*)w4919, "traffic.js:50 function"},
{(const void*)f4997, "moonview.js:32 put7"},
{(const void*)f5056, "fork.js:14 on13"},
{(const void*)f5060, "fork.js:26 soft9"},
{(const void*)f5070, "scene.js:229 h4"},
{(const void*)w5086, "crash.js:137 function"},
{(const void*)w5118, "garage.js:12 function"},
{(const void*)f5172, "builder.js:30 on13"},
{(const void*)w5205, "builder.js:119 function"},
{(const void*)w5207, "builder.js:123 function"},
{(const void*)w5228, "builder.js:16 function"},
{(const void*)w5255, "builder.js:51 function"},
{(const void*)w5390, "career.js:397 function"},
{(const void*)w5443, "career.js:690 function"},
{(const void*)f5479, "career.js:757 won"},
{(const void*)f5493, "career.js:809 recordRun"},
{(const void*)w5515, "career.js:875 function"},
{(const void*)w5609, "shoprudy.js:31 function"},
{(const void*)f5643, "shoprudy.js:43 frame3"},
{(const void*)w5665, "shopmarta.js:13 function"},
{(const void*)w5669, "shopmarta.js:19 function"},
{(const void*)w5747, "shopollie.js:70 function"},
{(const void*)w5758, "shopollie.js:89 function"},
{(const void*)w5861, "shophome.js:56 function"},
{(const void*)w5888, "shophome.js:67 function"},
{(const void*)w5938, "shopshed.js:130 function"},
{(const void*)w5963, "shopshed.js:166 function"},
{(const void*)w5969, "shopshed.js:173 function"},
{(const void*)w5979, "shopshed.js:193 fx"},
{(const void*)w6050, "shopshed.js:263 function"},
{(const void*)w6067, "shopshed.js:280 function"},
{(const void*)w6100, "shoppaint.js:31 at"},
{(const void*)w6189, "shopacts.js:111 at"},
{(const void*)w6281, "shopdeal.js:115 function"},
{(const void*)f6297, "shopbig.js:29 cup2"}, {(const void*)w6297, "shopbig.js:29 cup2"},
{(const void*)w6309, "shopbig.js:41 view"},
{(const void*)f6345, "storynear.js:70 far7"},
{(const void*)f6393, "main.js:120 rivalNow"},
{(const void*)w6461, "main.js:718 pad"},
{(const void*)w6468, "shim.js:2 contains"},
{(const void*)w6499, "tune.js:20 function"},
{(const void*)w6700, "dials2.js:33 back"},
{(const void*)w6766, "dials2.js:220 live"},
{(const void*)w6926, "dials.js:117 function"},
{(const void*)w6932, "dials.js:128 hue"},
{(const void*)w7001, "dials.js:260 live"},
{(const void*)w7026, "dials.js:316 back"},
{(const void*)f7028, "dials.js:317 side7"},
{(const void*)w7062, "dials.js:383 function"},
{(const void*)w7077, "dials.js:407 cell"},
{(const void*)w7128, "dials.js:455 back"},
{(const void*)w7154, "dials.js:537 dim15"},
{(const void*)w7293, "clocks.js:271 function"},
{(const void*)w7304, "clocks.js:302 lone"},
{(const void*)w7342, "report.js:24 event"},
{(const void*)w7373, "ready.js:15 constructor"},
{(const void*)w7381, "ready.js:26 function"},
{(const void*)w7392, "noise.js:3 hash"},
{(const void*)w7403, "roadshape.js:22 lanesOf"},
{(const void*)w7415, "motion.js:24 spring"},
{(const void*)w7490, "tunnelwall.js:28 strokes"},
{(const void*)w7566, "form.js:40 ellipse"},
{(const void*)w7598, "water.js:64 function"},
{(const void*)w7612, "germanyview.js:5 near"},
{(const void*)w7626, "germanyview.js:29 function"},
{(const void*)w7631, "germanyview.js:62 blackfarm"},
{(const void*)w7644, "germanyview.js:86 function"},
{(const void*)w7836, "germanystation.js:59 function"},
{(const void*)w7875, "alpsview.js:37 alpvillage"},
{(const void*)f7882, "alpsview.js:41 q2"},
{(const void*)w7902, "alpsview.js:63 function"},
{(const void*)w8024, "germanysights.js:92 elevated"},
{(const void*)w8184, "germanylittles.js:5 function"},
{(const void*)w8209, "germanylittles.js:52 hopharvest"},
{(const void*)w8501, "roadcars.js:83 tree"},
{(const void*)w8518, "roadhorn.js:18 side"},
{(const void*)w8630, "roadclose.js:84 aisle"},
{(const void*)w8640, "roadknown.js:11 pay"},
{(const void*)w8650, "roadsolid.js:41 where"},
{(const void*)w8751, "roadround.js:30 comes"},
{(const void*)w8821, "traffic.js:217 function"},
{(const void*)w8983, "fauna.js:114 seedOf"},
{(const void*)w9077, "roadyard.js:12 inner"},
{(const void*)g9140, "stationroom.js:62 guest"}, {(const void*)w9140, "stationroom.js:62 guest"},
{(const void*)w9185, "roadstop.js:11 function"},
{(const void*)w9262, "stationlocal.js:6 steps"},
{(const void*)w9282, "stationlocal.js:27 function"},
{(const void*)w9298, "stationwild.js:4 door"},
{(const void*)w9310, "stationrest.js:31 function"},
{(const void*)w9318, "stationmoonrest.js:7 group4"},
{(const void*)w9323, "stationplays.js:15 bark"},
{(const void*)w9420, "stationmoon.js:6 moonFits"},
{(const void*)g9470, "stationlife.js:99 slide"}, {(const void*)w9470, "stationlife.js:99 slide"},
{(const void*)w9664, "stationlife.js:267 frisbee"},
{(const void*)w9693, "africabeasts.js:78 function"},
{(const void*)f9715, "roadherd.js:50 near13"},
{(const void*)w9835, "roadage.js:81 function"},
{(const void*)w9904, "roadage.js:168 function"},
{(const void*)w9997, "clouds.js:129 get"},
{(const void*)w10013, "weather.js:54 blank"},
{(const void*)f10024, "weather.js:84 add10"},
{(const void*)w10089, "wild.js:60 garment"},
{(const void*)w10167, "weatherview.js:65 puff"},
{(const void*)w10188, "weatherview.js:104 flood"},
{(const void*)w10334, "shopwrecks.js:62 function"},
{(const void*)w10381, "outside.js:14 doomed"},
{(const void*)w10453, "light.js:183 speck"},
{(const void*)f10601, "alpssights.js:91 at15"},
{(const void*)w10725, "alpsregions.js:5 autumn"},
{(const void*)w10789, "alpslittles.js:66 kerbstones"},
{(const void*)w10836, "nevadaview.js:7 P24"},
{(const void*)w10918, "nevadaview.js:228 function"},
{(const void*)w10927, "nevadaview.js:236 function"},
{(const void*)w11004, "nevadaland.js:6 function"},
{(const void*)w11153, "nevadasights.js:36 rockpile"},
{(const void*)w11185, "nevadasights.js:68 castlepark"},
{(const void*)w11210, "nevadasights.js:96 function"},
{(const void*)w11546, "africaplants.js:32 thorn"},
{(const void*)w11586, "africalittles.js:4 some"},
{(const void*)w11667, "africalittles.js:77 function"},
{(const void*)w11691, "africaview.js:6 inside5"},
{(const void*)f11708, "africaview.js:25 X"},
{(const void*)w11760, "africaview.js:69 pinnacles"},
{(const void*)w11762, "africaview.js:71 deadpan"},
{(const void*)w11795, "stalls.js:15 function"},
{(const void*)w11980, "asiaview.js:229 stilts"},
{(const void*)w12017, "asiaview.js:304 tarp2"},
{(const void*)w12187, "asiaplaces.js:248 tukrank"},
{(const void*)w12213, "africaplaces.js:30 berg"},
{(const void*)w12217, "africaplaces.js:94 function"},
{(const void*)w12245, "africaplaces.js:148 rosehouses"},
{(const void*)w12263, "africaplaces.js:168 desertwell"},
{(const void*)w12583, "floridaview.js:176 biglobster"},
{(const void*)w12654, "floridaview.js:257 flats"},
{(const void*)w12676, "floridaview.js:280 ibis"},
{(const void*)w12719, "floridaplaces.js:25 bayway"},
{(const void*)w12726, "floridaplaces.js:36 swamp"},
{(const void*)w12852, "floridaplaces.js:256 function"},
{(const void*)w12877, "floridaplaces.js:286 mareandfoal"},
{(const void*)f12980, "florida.js:152 at15"},
{(const void*)w13043, "moonstamp.js:30 text"},
{(const void*)w13066, "moonstamp.js:68 hang"},
{(const void*)w13084, "moontown.js:13 css4"},
{(const void*)w13105, "moontown.js:46 garden"},
{(const void*)w13141, "moontown.js:83 tea"},
{(const void*)w13153, "moontown.js:98 class"},
{(const void*)w13182, "mooncity.js:10 tramsAt"},
{(const void*)w13184, "mooncity.js:14 remember"},
{(const void*)w13238, "mooncity.js:240 s"},
{(const void*)w13269, "moonlockview.js:18 hazard"},
{(const void*)w13321, "moonsights.js:22 iceworks"},
{(const void*)w13385, "dreamview.js:54 veil2"},
{(const void*)w13486, "japankit.js:20 function"},
{(const void*)w13689, "japanplaces.js:74 goldhall"},
{(const void*)w13872, "japanview.js:7 function"},
{(const void*)w13884, "japan.js:4 white"},
{(const void*)w13894, "japan.js:13 high3"},
{(const void*)w13947, "stamps.js:5 sheet"},
{(const void*)w14066, "roofs.js:41 function"},
{(const void*)w14178, "sites.js:7 dim8"},
{(const void*)w14279, "sites.js:142 function"},
{(const void*)w14329, "sites.js:230 function"},
{(const void*)w14363, "canyon.js:33 grey"},
{(const void*)w14384, "backs.js:10 europe"},
{(const void*)f14403, "close.js:19 see3"}, {(const void*)w14403, "close.js:19 see3"},
{(const void*)w14425, "moon.js:17 function"},
{(const void*)f14516, "moon.js:111 at15"}, {(const void*)w14516, "moon.js:111 at15"},
{(const void*)w14583, "moon.js:155 function"},
{(const void*)w14721, "form3.js:93 hull3"},
{(const void*)w14753, "meet.js:1 arena"},
{(const void*)w14897, "scene.js:102 marks"},
{(const void*)w14921, "scene.js:149 colours"},
{(const void*)f14961, "scene.js:193 yardOf"}, {(const void*)w14961, "scene.js:193 yardOf"},
{(const void*)w14995, "scene.js:213 function"},
{(const void*)w15330, "traffic.js:125 nose"},
{(const void*)w15455, "traffic.js:354 back"},
{(const void*)w15461, "traffic.js:362 back"},
{(const void*)w15489, "traffic.js:420 lamps"},
{(const void*)w15517, "traffic.js:468 back"},
{(const void*)w15586, "traffic.js:589 function"},
{(const void*)w15662, "eight.js:4 function"},
{(const void*)w15696, "eight.js:286 draw"},
{(const void*)w15715, "eight.js:507 draw"},
{(const void*)w15789, "young.js:214 rear"},
{(const void*)w15805, "young.js:399 front"},
{(const void*)w15857, "street.js:9 round13"},
{(const void*)w16057, "cars3.js:424 front"},
{(const void*)w16149, "hoods.js:25 lid4"},
{(const void*)w16175, "hoods.js:68 draw"},
{(const void*)w16243, "out.js:28 rod"},
{(const void*)w16352, "herd.js:10 drop"},
{(const void*)w16372, "moonview.js:10 function"},
{(const void*)w16384, "moonview.js:47 function"},
{(const void*)w16441, "sunmap.js:9 look"},
{(const void*)w16707, "young.js:53 door"},
{(const void*)w16854, "crash.js:1 pane"},
{(const void*)w16883, "scene.js:125 stand"},
{(const void*)w16936, "scene.js:268 constructor"},
{(const void*)w16965, "scene.js:383 after"},
{(const void*)w17067, "crash.js:33 function"},
{(const void*)w17148, "strip.js:17 busy"},
{(const void*)f17180, "strip.js:95 X"},
{(const void*)w17240, "garage.js:20 function"},
{(const void*)w17251, "garage.js:37 f3"},
{(const void*)w17264, "garage.js:57 function"},
{(const void*)w17304, "crowd.js:28 expect"},
{(const void*)w17379, "crowd.js:256 function"},
{(const void*)g17400, "crowd.js:288 loop"}, {(const void*)w17400, "crowd.js:288 loop"},
{(const void*)w17458, "surroundlife.js:55 function"},
{(const void*)w17466, "surroundlife.js:64 function"},
{(const void*)w17499, "surroundlife.js:98 function"},
{(const void*)w17521, "surroundlife.js:121 function"},
{(const void*)w17759, "surround.js:161 function"},
{(const void*)g17946, "station.js:182 sound"}, {(const void*)w17946, "station.js:182 sound"},
{(const void*)w17982, "radio.js:30 gain"},
{(const void*)w18090, "announcer.js:107 write"},
{(const void*)w18120, "stage.js:25 event"},
{(const void*)w18176, "stage.js:157 function"},
{(const void*)w18197, "venue.js:36 roofed"},
{(const void*)w18242, "venue.js:107 function"},
{(const void*)w18275, "venue.js:147 function"},
{(const void*)w18304, "venue.js:177 pools"},
{(const void*)w18492, "tilt.js:15 function"},
{(const void*)w18586, "pad.js:41 function"},
{(const void*)w18612, "rumble.js:17 beat3"},
{(const void*)w18642, "story.js:54 then"},
{(const void*)w18839, "story.js:401 ask"},
{(const void*)w18909, "story.js:518 function"},
{(const void*)w18940, "career.js:91 tyreName"},
{(const void*)w18954, "career.js:170 he"},
{(const void*)w19123, "career.js:493 text"},
{(const void*)w19140, "career.js:498 title"},
{(const void*)w19275, "career.js:639 finalPrice"},
{(const void*)w19343, "career.js:949 ran2"},
{(const void*)w19417, "career.js:1009 function"},
{(const void*)w19476, "career.js:1047 function"},
{(const void*)w19507, "careerrun.js:7 h2"},
{(const void*)w19559, "careerrun.js:114 function"},
{(const void*)w19716, "shopollie.js:1 key"},
{(const void*)w19800, "shopollie.js:106 function"},
{(const void*)w19826, "shopollie.js:125 things17"},
{(const void*)w19936, "shopdrive.js:4 rng4"},
{(const void*)w19985, "shophome.js:8 function"},
{(const void*)w20111, "shophome.js:146 function"},
{(const void*)w20361, "shoplife.js:39 function"},
{(const void*)w20423, "shopvoice.js:34 gain"},
{(const void*)w20527, "shop.js:57 things"},
{(const void*)w20592, "shop.js:116 function"},
{(const void*)w20624, "shopview.js:35 function"},
{(const void*)w20727, "shopfilm.js:19 clamp47"},
{(const void*)w20869, "firstevening.js:32 function"},
{(const void*)w20925, "firstevening.js:148 function"},
{(const void*)f20945, "firstevening.js:175 n0"},
{(const void*)w20952, "firstevening.js:178 function"},
{(const void*)w20983, "tin.js:16 function"},
{(const void*)w21041, "tin.js:116 grip"},
{(const void*)w21131, "weekcard.js:84 function"},
{(const void*)w21291, "weekcard.js:191 function"},
{(const void*)w21308, "weekcard.js:209 X"},
{(const void*)w21324, "storyart.js:20 grass2"},
{(const void*)w21438, "storyart.js:105 towerin"},
{(const void*)w21478, "storyart.js:125 outside"},
{(const void*)w21491, "storyart.js:131 live"},
{(const void*)w21602, "storyart.js:189 function"},
{(const void*)w21605, "storyart.js:190 function"},
{(const void*)w21609, "storyart.js:192 bracket"},
{(const void*)w21659, "storyart.js:209 teonear"},
{(const void*)w21661, "storyart.js:209 live"},
{(const void*)w21670, "storyart.js:213 function"},
{(const void*)w21751, "storyview.js:24 NAME3"},
{(const void*)w21773, "storyview.js:64 count"},
{(const void*)w21876, "careerview.js:169 evening"},
{(const void*)w22002, "main.js:20 function"},
{(const void*)w22101, "main.js:263 keeps2"},
{(const void*)w22113, "main.js:270 horn2"},
{(const void*)w22170, "main.js:301 function"},
{(const void*)w22178, "main.js:304 ears3"},
{(const void*)w22180, "main.js:306 showEar"},
{(const void*)w22199, "main.js:330 function"},
{(const void*)w22218, "main.js:361 noteOf"},
{(const void*)w22286, "main.js:409 function"},
{(const void*)w22381, "main.js:492 function"},
{(const void*)w22459, "main.js:551 pedal"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
