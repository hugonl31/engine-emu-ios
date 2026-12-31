#include "game.hpp"
// shine 11271
Value w165(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_8496 = c.fn->held_()[0]; const Value c2_8493 = c.fn->held_()[1]; const Value X_8504 = c.fn->held_()[2]; const Value Y_8505 = c.fn->held_()[3]; const double m3_8498 = num(c.fn->held_()[4]); const Value css12_8494 = c.fn->held_()[5]; const Value x_8500 = c.fn->held_()[6]; Box* ox_8510 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_8499 = c.fn->held_()[8]; const double y_8501 = num(c.fn->held_()[9]);  Value a2_8655 = c[0]; Value b_8656 = c[1]; Value R4_8657 = c[2]; Value t1548 = c[3]; if (t1548.undef()) t1548 = G.WARM4_459; Value q2_8658 = t1548; Value t1549 = c[4]; if (t1549.undef()) t1549 = Value(0.3); Value al_8659 = t1549; Value t1550 = c[5]; if (t1550.undef()) t1550 = Value(0.4); Value p_8660 = t1550; 
double v_8661 = (num(({ const Value t1551 = L3_8496; ({ const Value t1552[] = {p_8660, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1551, NM(131), SITE(1014), t1552, uint32_t(4)); }); })) * num(al_8659));
if ((v_8661 < 0.01)) {
return undefined;
}
Value g_8662 = ({ const Value t1553 = c2_8493; ({ const Value t1554[] = {f140(a2_8655, x_8500, ox_8510, m3_8498, dir_8499), Value(f141(b_8656, y_8501, m3_8498)), Value(0.0), f140(a2_8655, x_8500, ox_8510, m3_8498, dir_8499), Value(f141(b_8656, y_8501, m3_8498)), Value((num(R4_8657) * m3_8498))}; invoke(t1553, NM(44), SITE(1015), t1554, uint32_t(6)); }); });
(void)({ const Value t1555 = g_8662; ({ const Value t1556[] = {Value(0.0), ({ const Value t1557[] = {q2_8658, Value(v_8661)}; call(css12_8494, undefined, t1557, uint32_t(2)); })}; invoke(t1555, NM(45), SITE(1016), t1556, uint32_t(2)); }); });
(void)({ const Value t1558 = g_8662; ({ const Value t1559[] = {Value(1.0), ({ const Value t1560[] = {q2_8658, Value(0.0)}; call(css12_8494, undefined, t1560, uint32_t(2)); })}; invoke(t1558, NM(45), SITE(1017), t1559, uint32_t(2)); }); });
(void)({ const Value t1561 = g_8662; set(c2_8493, NM(27), t1561, SITE(1018)); t1561; });
double lo_8663 = (less(b_8656, Value(0.0), 3) ? Jmin(1.0, (num(add(b_8656, Value(0.4))) / num(R4_8657))) : 1.0);
if ((lo_8663 > 0.98)) {
{
(void)({ const Value t1562 = c2_8493; ({ const Value t1563[] = {Value(({ Value t1564 = f140(a2_8655, x_8500, ox_8510, m3_8498, dir_8499); (num(t1564) - (num(R4_8657) * m3_8498)); })), Value(({ double t1565 = f141(b_8656, y_8501, m3_8498); (t1565 - (num(R4_8657) * m3_8498)); })), Value(((2.0 * num(R4_8657)) * m3_8498)), Value(((2.0 * num(R4_8657)) * m3_8498))}; invoke(t1562, NM(46), SITE(1019), t1563, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t1566 = c2_8493; ({ const Value t1567[] = {Value(({ Value t1568 = f140(a2_8655, x_8500, ox_8510, m3_8498, dir_8499); (num(t1568) - (num(R4_8657) * m3_8498)); })), Value(({ double t1569 = f141(b_8656, y_8501, m3_8498); (t1569 - (num(R4_8657) * m3_8498)); })), Value(((2.0 * num(R4_8657)) * m3_8498)), Value((num(R4_8657) * m3_8498))}; invoke(t1566, NM(46), SITE(1020), t1567, uint32_t(4)); }); });
(void)({ const Value t1570 = c2_8493; invoke(t1570, NM(35), SITE(1021), nullptr, uint32_t(0)); });
(void)({ const Value t1571 = c2_8493; ({ const Value t1572[] = {Value(0.0), Value(f141(b_8656, y_8501, m3_8498))}; invoke(t1571, NM(200), SITE(1022), t1572, uint32_t(2)); }); });
(void)({ const Value t1573 = c2_8493; ({ const Value t1574[] = {Value(1.0), Value(lo_8663)}; invoke(t1573, NM(175), SITE(1023), t1574, uint32_t(2)); }); });
(void)({ const Value t1575 = c2_8493; ({ const Value t1576[] = {Value(0.0), Value((-f141(b_8656, y_8501, m3_8498)))}; invoke(t1575, NM(200), SITE(1024), t1576, uint32_t(2)); }); });
(void)({ const Value t1577 = c2_8493; ({ const Value t1578[] = {Value(({ Value t1579 = f140(a2_8655, x_8500, ox_8510, m3_8498, dir_8499); (num(t1579) - (num(R4_8657) * m3_8498)); })), Value(f141(b_8656, y_8501, m3_8498)), Value(((2.0 * num(R4_8657)) * m3_8498)), Value((num(R4_8657) * m3_8498))}; invoke(t1577, NM(46), SITE(1025), t1578, uint32_t(4)); }); });
(void)({ const Value t1580 = c2_8493; invoke(t1580, NM(40), SITE(1026), nullptr, uint32_t(0)); });
return undefined;
}
// function 12165
Value w194(const Call& c) { (void)c;   const Value k_9000 = c.fn->held_()[0]; const Value b_8979 = c.fn->held_()[1]; const Value W9_8999 = c.fn->held_()[2];   
Value l_9018 = Value(array()); double n3_9019 = (truthy(get(k_9000, NM(361), SITE(1608))) ? 110.0 : 64.0);
{ double e_9020 = (-n3_9019);
for (; (e_9020 <= n3_9019); (e_9020 = (e_9020 + 1.0))) {
{
Value X_9021 = ({ Value t2375 = get(b_8979, NM(78), SITE(1609)); add(t2375, Value((({ double t2374 = (e_9020 / n3_9019); (t2374 * num(get(b_8979, NM(370), SITE(1610)))); }) * 0.9999))); }); Value S37_9022 = ({ const Value t2376 = W9_8999; ({ const Value t2377[] = {b_8979, X_9021}; invoke(t2376, NM(372), SITE(1611), t2377, uint32_t(2)); }); });
if (truthy(S37_9022)) {
(void)({ const Value t2378 = l_9018; ({ const Value t2379[] = {listed({X_9021, element(S37_9022, 0.0), element(S37_9022, 1.0)})}; invoke(t2378, NM(2), SITE(1612), t2379, uint32_t(1)); }); });
}
}
} }
return l_9018;
}
// church 14650
Value f256(Value K_9508, Value x_9509, Value y_9510, Value m3_9511, Value o_9512) { Globals& G = *now_; 
const Value t3344 = K_9508; needObject(t3344); Value c2_9513 = get(t3344, NM(159), SITE(2165)); Value css12_9514 = get(t3344, NM(262), SITE(2166)); Value mixc17_9515 = get(t3344, NM(263), SITE(2167)); Value L3_9516 = get(t3344, NM(191), SITE(2168)); Value mat5_9518 = ({ const Value t3346 = get(o_9512, NM(269), SITE(2169)); truthy(t3346) ? t3346 : ({ const Value t3345[] = {K_9508}; call(G.near2_681, undefined, t3345, uint32_t(1)); }); }); Value fl_9519 = ({ const Value t3347 = L3_9516; ({ const Value t3348[] = {f257(12.0, o_9512)}; invoke(t3347, NM(293), SITE(2170), t3348, uint32_t(1)); }); }); Value wall5_9520 = ({ const Value t3349[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_9518, undefined, t3349, uint32_t(1)); }); double top3_9521 = (15.0 + (5.0 * num(f257(1.0, o_9512)))); double w_9522 = 4.4; Value onion2_9523 = ({ const Value t3350 = get(o_9512, NM(389), SITE(2171)); !t3350.none() ? t3350 : Value(less(f257(2.0, o_9512), Value(0.5), 0)); }); Value cap4_9524 = ({ const Value t3351[] = {(truthy(onion2_9523) ? (less(f257(3.0, o_9512), Value(0.5), 0) ? listed({Value(96.0), Value(142.0), Value(118.0)}) : listed({Value(128.0), Value(66.0), Value(54.0)})) : listed({Value(96.0), Value(84.0), Value(80.0)}))}; call(mat5_9518, undefined, t3351, uint32_t(1)); }); Value ink2_9527 = ({ const Value t3352 = get(o_9512, NM(268), SITE(2172)); truthy(t3352) ? t3352 : get(K_9508, NM(268), SITE(2173)); }); bool snow2_9528 = less(get(K_9508, NM(357), SITE(2174)), Value(0.3), 1);
(void)({ const Value t3353 = ink2_9527; set(c2_9513, NM(178), t3353, SITE(2175)); t3353; });
(void)({ const double t3354 = (less(m3_9511, Value(2.5), 1) ? 1.0 : 0.7); set(c2_9513, NM(182), Value(t3354), SITE(2176)); t3354; });

(void)({ const Value t3355 = c2_9513; invoke(t3355, NM(179), SITE(2177), nullptr, uint32_t(0)); });
(void)({ const Value t3356 = c2_9513; ({ const Value t3357[] = {f258((w_9522 - 0.3), x_9509, m3_9511), Value(f259(6.4, y_9510, m3_9511)), Value((15.0 * num(m3_9511))), Value((6.8 * num(m3_9511)))}; invoke(t3356, NM(244), SITE(2178), t3357, uint32_t(4)); }); });
(void)f260(wall5_9520, c2_9513, wall5_9520, fl_9519, css12_9514);
(void)({ const Value t3358 = c2_9513; invoke(t3358, NM(179), SITE(2179), nullptr, uint32_t(0)); });
(void)({ const Value t3359 = c2_9513; ({ const Value t3360[] = {f258((w_9522 - 0.4), x_9509, m3_9511), Value(f259(6.2, y_9510, m3_9511))}; invoke(t3359, NM(186), SITE(2180), t3360, uint32_t(2)); }); });
(void)({ const Value t3361 = c2_9513; ({ const Value t3362[] = {f258(w_9522, x_9509, m3_9511), Value(f259(11.4, y_9510, m3_9511))}; invoke(t3361, NM(185), SITE(2181), t3362, uint32_t(2)); }); });
(void)({ const Value t3363 = c2_9513; ({ const Value t3364[] = {f258((w_9522 + 13.0), x_9509, m3_9511), Value(f259(11.4, y_9510, m3_9511))}; invoke(t3363, NM(185), SITE(2182), t3364, uint32_t(2)); }); });
(void)({ const Value t3365 = c2_9513; ({ const Value t3366[] = {f258((w_9522 + 15.4), x_9509, m3_9511), Value(f259(6.2, y_9510, m3_9511))}; invoke(t3365, NM(185), SITE(2183), t3366, uint32_t(2)); }); });
(void)f260((snow2_9528 ? ({ const Value t3367[] = {({ const Value t3368[] = {get(L3_9516, NM(79), SITE(2184)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L3_9516, NM(292), SITE(2185))))))}; call(mixc17_9515, undefined, t3368, uint32_t(3)); })}; call(css12_9514, undefined, t3367, uint32_t(1)); }) : ({ const Value t3369[] = {listed({Value(112.0), Value(78.0), Value(64.0)})}; call(mat5_9518, undefined, t3369, uint32_t(1)); })), c2_9513, wall5_9520, fl_9519, css12_9514);
if (less(m3_9511, Value(0.8), 1)) {
{
(void)({ const Value t3377 = ({ const Value t3370[] = {({ const Value t3371[] = {({ const Value t3372[] = {({ const Value t3373 = L3_9516; ({ const Value t3374[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t3373, NM(296), SITE(2186), t3374, uint32_t(1)); }); }), get(L3_9516, NM(79), SITE(2187)), Value(0.3)}; call(mixc17_9515, undefined, t3372, uint32_t(3)); }), G.WARM7_676, Value((0.7 * num(({ const Value t3375 = L3_9516; ({ const Value t3376[] = {f257(13.0, o_9512), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t3375, NM(131), SITE(2188), t3376, uint32_t(4)); }); }))))}; call(mixc17_9515, undefined, t3371, uint32_t(3)); })}; call(css12_9514, undefined, t3370, uint32_t(1)); }); set(c2_9513, NM(27), t3377, SITE(2189)); t3377; });
{ double e_9535 = 0.0;
for (; (e_9535 < 4.0); (e_9535 = (e_9535 + 1.0))) {
{
(void)({ const Value t3379 = c2_9513; invoke(t3379, NM(179), SITE(2190), nullptr, uint32_t(0)); });
(void)({ const Value t3380 = c2_9513; ({ const Value t3381[] = {f258(((w_9522 + 2.0) + (e_9535 * 3.2)), x_9509, m3_9511), Value(f259(4.0, y_9510, m3_9511)), Value((0.9 * num(m3_9511))), Value((2.4 * num(m3_9511)))}; invoke(t3380, NM(244), SITE(2191), t3381, uint32_t(4)); }); });
(void)({ const Value t3382 = c2_9513; ({ const Value t3383[] = {f258(((w_9522 + 2.45) + (e_9535 * 3.2)), x_9509, m3_9511), Value(f259(4.0, y_9510, m3_9511)), Value((0.45 * num(m3_9511))), Value(M_PI), Value(0.0)}; invoke(t3382, NM(195), SITE(2192), t3383, uint32_t(5)); }); });
(void)({ const Value t3384 = c2_9513; invoke(t3384, NM(181), SITE(2193), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t3385 = c2_9513; invoke(t3385, NM(179), SITE(2194), nullptr, uint32_t(0)); });
(void)({ const Value t3386 = c2_9513; ({ const Value t3387[] = {f258(0.0, x_9509, m3_9511), Value(f259(top3_9521, y_9510, m3_9511)), Value((w_9522 * num(m3_9511))), Value(((top3_9521 + 0.4) * num(m3_9511)))}; invoke(t3386, NM(244), SITE(2195), t3387, uint32_t(4)); }); });
(void)f260(wall5_9520, c2_9513, wall5_9520, fl_9519, css12_9514);
(void)({ const Value t3388 = c2_9513; invoke(t3388, NM(179), SITE(2196), nullptr, uint32_t(0)); });
if (truthy(onion2_9523)) {
{
(void)({ const Value t3389 = c2_9513; ({ const Value t3390[] = {f258((-0.4), x_9509, m3_9511), Value(f259(top3_9521, y_9510, m3_9511))}; invoke(t3389, NM(186), SITE(2197), t3390, uint32_t(2)); }); });
(void)({ const Value t3391 = c2_9513; ({ const Value t3392[] = {f258((w_9522 + 0.4), x_9509, m3_9511), Value(f259(top3_9521, y_9510, m3_9511))}; invoke(t3391, NM(185), SITE(2198), t3392, uint32_t(2)); }); });
(void)({ const Value t3393 = c2_9513; ({ const Value t3394[] = {f258((w_9522 - 0.3), x_9509, m3_9511), Value(f259((top3_9521 + 0.8), y_9510, m3_9511))}; invoke(t3393, NM(185), SITE(2199), t3394, uint32_t(2)); }); });
(void)({ const Value t3395 = c2_9513; ({ const Value t3396[] = {f258((w_9522 + 1.2), x_9509, m3_9511), Value(f259((top3_9521 + 2.6), y_9510, m3_9511)), f258((w_9522 - 0.2), x_9509, m3_9511), Value(f259((top3_9521 + 4.0), y_9510, m3_9511)), f258(((w_9522 / 2.0) + 0.45), x_9509, m3_9511), Value(f259((top3_9521 + 4.9), y_9510, m3_9511))}; invoke(t3395, NM(243), SITE(2200), t3396, uint32_t(6)); }); });
(void)({ const Value t3397 = c2_9513; ({ const Value t3398[] = {f258(((w_9522 / 2.0) + 0.5), x_9509, m3_9511), Value(f259((top3_9521 + 6.0), y_9510, m3_9511))}; invoke(t3397, NM(185), SITE(2201), t3398, uint32_t(2)); }); });
(void)({ const Value t3399 = c2_9513; ({ const Value t3400[] = {f258(((w_9522 / 2.0) + 1.0), x_9509, m3_9511), Value(f259((top3_9521 + 6.8), y_9510, m3_9511)), f258(((w_9522 / 2.0) + 0.3), x_9509, m3_9511), Value(f259((top3_9521 + 7.4), y_9510, m3_9511)), f258((w_9522 / 2.0), x_9509, m3_9511), Value(f259((top3_9521 + 9.2), y_9510, m3_9511))}; invoke(t3399, NM(243), SITE(2202), t3400, uint32_t(6)); }); });
(void)({ const Value t3401 = c2_9513; ({ const Value t3402[] = {f258(((w_9522 / 2.0) - 0.3), x_9509, m3_9511), Value(f259((top3_9521 + 7.4), y_9510, m3_9511)), f258(((w_9522 / 2.0) - 1.0), x_9509, m3_9511), Value(f259((top3_9521 + 6.8), y_9510, m3_9511)), f258(((w_9522 / 2.0) - 0.5), x_9509, m3_9511), Value(f259((top3_9521 + 6.0), y_9510, m3_9511))}; invoke(t3401, NM(243), SITE(2203), t3402, uint32_t(6)); }); });
(void)({ const Value t3403 = c2_9513; ({ const Value t3404[] = {f258(((w_9522 / 2.0) - 0.45), x_9509, m3_9511), Value(f259((top3_9521 + 4.9), y_9510, m3_9511))}; invoke(t3403, NM(185), SITE(2204), t3404, uint32_t(2)); }); });
(void)({ const Value t3405 = c2_9513; ({ const Value t3406[] = {f258(0.2, x_9509, m3_9511), Value(f259((top3_9521 + 4.0), y_9510, m3_9511)), f258((-1.2), x_9509, m3_9511), Value(f259((top3_9521 + 2.6), y_9510, m3_9511)), f258(0.3, x_9509, m3_9511), Value(f259((top3_9521 + 0.8), y_9510, m3_9511))}; invoke(t3405, NM(243), SITE(2205), t3406, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t3407 = c2_9513; ({ const Value t3408[] = {f258((-0.5), x_9509, m3_9511), Value(f259(top3_9521, y_9510, m3_9511))}; invoke(t3407, NM(186), SITE(2206), t3408, uint32_t(2)); }); });
(void)({ const Value t3409 = c2_9513; ({ const Value t3410[] = {f258((w_9522 / 2.0), x_9509, m3_9511), Value(f259(((top3_9521 + 12.0) + (5.0 * num(f257(4.0, o_9512)))), y_9510, m3_9511))}; invoke(t3409, NM(185), SITE(2207), t3410, uint32_t(2)); }); });
(void)({ const Value t3411 = c2_9513; ({ const Value t3412[] = {f258((w_9522 + 0.5), x_9509, m3_9511), Value(f259(top3_9521, y_9510, m3_9511))}; invoke(t3411, NM(185), SITE(2208), t3412, uint32_t(2)); }); });
}
}
(void)f260(cap4_9524, c2_9513, wall5_9520, fl_9519, css12_9514);
double tip2_9530 = (truthy(onion2_9523) ? (top3_9521 + 9.2) : ((top3_9521 + 12.0) + (5.0 * num(f257(4.0, o_9512)))));
(void)({ const Value t3413 = c2_9513; invoke(t3413, NM(179), SITE(2209), nullptr, uint32_t(0)); });
(void)({ const Value t3414 = c2_9513; ({ const Value t3415[] = {f258((w_9522 / 2.0), x_9509, m3_9511), Value(f259(tip2_9530, y_9510, m3_9511))}; invoke(t3414, NM(186), SITE(2210), t3415, uint32_t(2)); }); });
(void)({ const Value t3416 = c2_9513; ({ const Value t3417[] = {f258((w_9522 / 2.0), x_9509, m3_9511), Value(f259((tip2_9530 + 1.7), y_9510, m3_9511))}; invoke(t3416, NM(185), SITE(2211), t3417, uint32_t(2)); }); });
if (less(m3_9511, Value(1.2), 1)) {
{
(void)({ const Value t3418 = c2_9513; ({ const Value t3419[] = {f258(((w_9522 / 2.0) - 0.5), x_9509, m3_9511), Value(f259((tip2_9530 + 1.1), y_9510, m3_9511))}; invoke(t3418, NM(186), SITE(2212), t3419, uint32_t(2)); }); });
(void)({ const Value t3420 = c2_9513; ({ const Value t3421[] = {f258(((w_9522 / 2.0) + 0.5), x_9509, m3_9511), Value(f259((tip2_9530 + 1.1), y_9510, m3_9511))}; invoke(t3420, NM(185), SITE(2213), t3421, uint32_t(2)); }); });
}
}
(void)({ const Value t3422 = c2_9513; invoke(t3422, NM(183), SITE(2214), nullptr, uint32_t(0)); });
if (less(m3_9511, Value(1.0), 1)) {
{
(void)({ const Value t3423 = c2_9513; invoke(t3423, NM(179), SITE(2215), nullptr, uint32_t(0)); });
(void)({ const Value t3424 = c2_9513; ({ const Value t3425[] = {f258((w_9522 / 2.0), x_9509, m3_9511), Value(f259((top3_9521 - 2.0), y_9510, m3_9511)), Value((1.1 * num(m3_9511))), Value(0.0), Value(G.TAU11_674)}; invoke(t3424, NM(195), SITE(2216), t3425, uint32_t(5)); }); });
(void)({ const Value t3427 = ({ const Value t3426[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_9518, undefined, t3426, uint32_t(1)); }); set(c2_9513, NM(27), t3427, SITE(2217)); t3427; });
(void)({ const Value t3428 = c2_9513; invoke(t3428, NM(181), SITE(2218), nullptr, uint32_t(0)); });
(void)({ const double t3429 = 0.7; set(c2_9513, NM(182), Value(t3429), SITE(2219)); t3429; });
(void)({ const Value t3430 = c2_9513; invoke(t3430, NM(183), SITE(2220), nullptr, uint32_t(0)); });
double t_9536 = ({ double t3431 = (num(get(get(K_9508, NM(151), SITE(2221)), NM(152), SITE(2222))) / 12.0); (t3431 * G.TAU11_674); }); double u_9537 = ({ Value t3432 = get(get(K_9508, NM(151), SITE(2223)), NM(152), SITE(2224)); (num(t3432) * G.TAU11_674); });
(void)({ const Value t3433 = c2_9513; invoke(t3433, NM(179), SITE(2225), nullptr, uint32_t(0)); });
(void)({ const Value t3434 = c2_9513; ({ const Value t3435[] = {f258((w_9522 / 2.0), x_9509, m3_9511), Value(f259((top3_9521 - 2.0), y_9510, m3_9511))}; invoke(t3434, NM(186), SITE(2226), t3435, uint32_t(2)); }); });
(void)({ const Value t3436 = c2_9513; ({ const Value t3437[] = {({ Value t3438 = f258((w_9522 / 2.0), x_9509, m3_9511); add(t3438, Value(((std::sin(t_9536) * 0.6) * num(m3_9511)))); }), Value(({ double t3439 = f259((top3_9521 - 2.0), y_9510, m3_9511); (t3439 - ((std::cos(t_9536) * 0.6) * num(m3_9511))); }))}; invoke(t3436, NM(185), SITE(2227), t3437, uint32_t(2)); }); });
(void)({ const Value t3440 = c2_9513; ({ const Value t3441[] = {f258((w_9522 / 2.0), x_9509, m3_9511), Value(f259((top3_9521 - 2.0), y_9510, m3_9511))}; invoke(t3440, NM(186), SITE(2228), t3441, uint32_t(2)); }); });
(void)({ const Value t3442 = c2_9513; ({ const Value t3443[] = {({ Value t3444 = f258((w_9522 / 2.0), x_9509, m3_9511); add(t3444, Value(((std::sin(u_9537) * 0.9) * num(m3_9511)))); }), Value(({ double t3445 = f259((top3_9521 - 2.0), y_9510, m3_9511); (t3445 - ((std::cos(u_9537) * 0.9) * num(m3_9511))); }))}; invoke(t3442, NM(185), SITE(2229), t3443, uint32_t(2)); }); });
(void)({ const Value t3446 = TX(151); set(c2_9513, NM(178), t3446, SITE(2230)); t3446; });
(void)({ const Value t3447 = c2_9513; invoke(t3447, NM(183), SITE(2231), nullptr, uint32_t(0)); });
(void)({ const Value t3448 = ink2_9527; set(c2_9513, NM(178), t3448, SITE(2232)); t3448; });
(void)({ const Value t3453 = ({ const Value t3449[] = {({ const Value t3450[] = {({ const Value t3451 = L3_9516; ({ const Value t3452[] = {listed({Value(50.0), Value(58.0), Value(64.0)})}; invoke(t3451, NM(296), SITE(2233), t3452, uint32_t(1)); }); }), get(L3_9516, NM(79), SITE(2234)), Value(0.3)}; call(mixc17_9515, undefined, t3450, uint32_t(3)); })}; call(css12_9514, undefined, t3449, uint32_t(1)); }); set(c2_9513, NM(27), t3453, SITE(2235)); t3453; });
(void)({ const Value t3454 = c2_9513; ({ const Value t3455[] = {f258(((w_9522 / 2.0) - 0.5), x_9509, m3_9511), Value(f259((top3_9521 - 4.0), y_9510, m3_9511)), m3_9511, Value((1.7 * num(m3_9511)))}; invoke(t3454, NM(46), SITE(2236), t3455, uint32_t(4)); }); });
(void)({ const Value t3456 = c2_9513; invoke(t3456, NM(179), SITE(2237), nullptr, uint32_t(0)); });
(void)({ const Value t3457 = c2_9513; ({ const Value t3458[] = {f258(((w_9522 / 2.0) - 0.7), x_9509, m3_9511), Value(f259(2.0, y_9510, m3_9511)), Value((1.4 * num(m3_9511))), Value((2.4 * num(m3_9511)))}; invoke(t3457, NM(244), SITE(2238), t3458, uint32_t(4)); }); });
(void)({ const Value t3459 = c2_9513; ({ const Value t3460[] = {f258((w_9522 / 2.0), x_9509, m3_9511), Value(f259(2.0, y_9510, m3_9511)), Value((0.7 * num(m3_9511))), Value(M_PI), Value(0.0)}; invoke(t3459, NM(195), SITE(2239), t3460, uint32_t(5)); }); });
(void)({ const Value t3462 = ({ const Value t3461[] = {listed({Value(92.0), Value(64.0), Value(46.0)})}; call(mat5_9518, undefined, t3461, uint32_t(1)); }); set(c2_9513, NM(27), t3462, SITE(2240)); t3462; });
(void)({ const Value t3463 = c2_9513; invoke(t3463, NM(181), SITE(2241), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ride 15298
Value f261(Value K_9538, Value i_9539, Value T5_9540, double chair3_9541) { Globals& G = *now_; 
const Value t3472 = K_9538; needObject(t3472); Value c2_9542 = get(t3472, NM(159), SITE(2249)); Value css12_9543 = get(t3472, NM(262), SITE(2250)); Value L3_9544 = get(t3472, NM(191), SITE(2251)); const Value t3473 = T5_9540; needObject(t3473); Value m3_9545 = get(t3473, NM(264), SITE(2252)); Value X_9546 = get(t3473, NM(113), SITE(2253)); Value y_9547 = get(t3473, NM(8), SITE(2254)); Value r_9548 = get(t3473, NM(157), SITE(2255)); double d_9549 = (less(({ const Value t3474[] = {Value(1.0)}; call(r_9548, undefined, t3474, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_9550 = 5.0; double W9_9551 = 430.0; double H6_9552 = (95.0 + (55.0 * num(({ const Value t3475[] = {Value(2.0)}; call(r_9548, undefined, t3475, uint32_t(1)); })))); bool stop2_9554 = less(get(L3_9544, NM(377), SITE(2256)), Value((-4.0)), 0); Value ti_9555 = ({ const Value t3476 = K_9538; ({ const Value t3477[] = {TX(152), Value((stop2_9554 ? 0.0 : 1.0))}; invoke(t3476, NM(390), SITE(2257), t3477, uint32_t(2)); }); });
Value base10_9558 = ({ const Value t3478 = K_9538; ({ const Value t3479[] = {Value((num(({ const Value t3480 = get(K_9538, NM(79), SITE(2258)); ({ const Value t3481[] = {get(i_9539, NM(78), SITE(2259)), get(i_9539, NM(138), SITE(2260))}; invoke(t3480, NM(54), SITE(2261), t3481, uint32_t(2)); }); })) - 14.0)), get(i_9539, NM(138), SITE(2262))}; invoke(t3478, NM(323), SITE(2263), t3479, uint32_t(2)); }); });
(void)({ const Value t3482 = c2_9542; invoke(t3482, NM(179), SITE(2264), nullptr, uint32_t(0)); });
(void)f264((-0.02), 2.5, Value(function(w265, "", 0, {}, 2)), c2_9542, X_9546, d_9549, W9_9551, m3_9545, y_9547, H6_9552, i_9539);
(void)({ const Value t3483 = c2_9542; ({ const Value t3484[] = {add(X_9546, Value((((d_9549 * W9_9551) * 2.5) * num(m3_9545)))), base10_9558}; invoke(t3483, NM(185), SITE(2265), t3484, uint32_t(2)); }); });
(void)({ const Value t3485 = c2_9542; ({ const Value t3486[] = {Value((num(X_9546) - (((d_9549 * W9_9551) * 0.02) * num(m3_9545)))), base10_9558}; invoke(t3485, NM(185), SITE(2266), t3486, uint32_t(2)); }); });
(void)({ const Value t3487 = c2_9542; invoke(t3487, NM(184), SITE(2267), nullptr, uint32_t(0)); });
(void)({ const Value t3491 = ({ const Value t3488[] = {({ const Value t3489 = K_9538; ({ const Value t3490[] = {get(K_9538, NM(391), SITE(2268)), get(L3_9544, NM(302), SITE(2269)), get(T5_9540, NM(392), SITE(2270))}; invoke(t3489, NM(263), SITE(2271), t3490, uint32_t(3)); }); })}; call(css12_9543, undefined, t3488, uint32_t(1)); }); set(c2_9542, NM(27), t3491, SITE(2272)); t3491; });
(void)({ const Value t3492 = c2_9542; invoke(t3492, NM(181), SITE(2273), nullptr, uint32_t(0)); });
(void)({ const Value t3493 = get(T5_9540, NM(49), SITE(2274)); set(c2_9542, NM(178), t3493, SITE(2275)); t3493; });
(void)({ const double t3494 = 0.7; set(c2_9542, NM(182), Value(t3494), SITE(2276)); t3494; });
(void)({ const Value t3495 = c2_9542; invoke(t3495, NM(183), SITE(2277), nullptr, uint32_t(0)); });
Value wood4_9559 = ({ const Value t3496 = T5_9540; ({ const Value t3497[] = {(less(get(K_9538, NM(357), SITE(2278)), Value(0.6), 1) ? listed({Value(104.0), Value(122.0), Value(116.0)}) : listed({Value(58.0), Value(72.0), Value(49.0)}))}; invoke(t3496, NM(269), SITE(2279), t3497, uint32_t(1)); }); });
(void)({ const Value t3498 = wood4_9559; set(c2_9542, NM(27), t3498, SITE(2280)); t3498; });
(void)({ const Value t3499 = c2_9542; invoke(t3499, NM(179), SITE(2281), nullptr, uint32_t(0)); });
{ double e_9570 = 0.0;
for (; (e_9570 < 70.0); (e_9570 = (e_9570 + 1.0))) {
{
double u_9571 = (0.1 + (2.1 * num(({ const Value t3501[] = {Value(31.0), Value(e_9570)}; call(r_9548, undefined, t3501, uint32_t(2)); })))); double v_9572 = ((u_9571 < 1.04) ? (0.1 + (0.56 * num(({ const Value t3502[] = {Value(32.0), Value(e_9570)}; call(r_9548, undefined, t3502, uint32_t(2)); })))) : (0.15 + (0.8 * num(({ const Value t3503[] = {Value(32.0), Value(e_9570)}; call(r_9548, undefined, t3503, uint32_t(2)); }))))); double hh_9573 = (11.0 + (8.0 * num(({ const Value t3504[] = {Value(33.0), Value(e_9570)}; call(r_9548, undefined, t3504, uint32_t(2)); })))); Value x_9574 = add(X_9546, Value((((d_9549 * W9_9551) * u_9571) * num(m3_9545)))); double yy_9575 = (num(y_9547) - ((f263(u_9571, H6_9552, i_9539) * v_9572) * num(m3_9545)));
if ((((f263(u_9571, H6_9552, i_9539) * (1.0 - v_9572)) < 14.0) && (u_9571 < 1.05))) {
continue;
}
(void)({ const Value t3505 = c2_9542; ({ const Value t3506[] = {Value((num(x_9574) - ((hh_9573 * 0.2) * num(m3_9545)))), Value(yy_9575)}; invoke(t3505, NM(186), SITE(2282), t3506, uint32_t(2)); }); });
(void)({ const Value t3507 = c2_9542; ({ const Value t3508[] = {x_9574, Value((yy_9575 - (hh_9573 * num(m3_9545))))}; invoke(t3507, NM(185), SITE(2283), t3508, uint32_t(2)); }); });
(void)({ const Value t3509 = c2_9542; ({ const Value t3510[] = {add(x_9574, Value(((hh_9573 * 0.2) * num(m3_9545)))), Value(yy_9575)}; invoke(t3509, NM(185), SITE(2284), t3510, uint32_t(2)); }); });
}
} }
(void)({ const Value t3511 = c2_9542; invoke(t3511, NM(181), SITE(2285), nullptr, uint32_t(0)); });
(void)({ const Value t3512 = get(T5_9540, NM(49), SITE(2286)); set(c2_9542, NM(178), t3512, SITE(2287)); t3512; });
(void)({ const double t3513 = 0.7; set(c2_9542, NM(182), Value(t3513), SITE(2288)); t3513; });
(void)({ const Value t3514 = c2_9542; invoke(t3514, NM(179), SITE(2289), nullptr, uint32_t(0)); });
{ double e_9576 = 0.0;
for (; (e_9576 < n3_9550); (e_9576 = (e_9576 + 1.0))) {
{
Value a2_9577 = f262((e_9576 / n3_9550), X_9546, d_9549, W9_9551, m3_9545, y_9547, H6_9552); Value b_9578 = f262(((e_9576 + 1.0) / n3_9550), X_9546, d_9549, W9_9551, m3_9545, y_9547, H6_9552);
for (Walk t3516(listed({Value(0.0), Value((2.2 * num(m3_9545)))})); t3516.next();) { Value o_9579 = t3516.now();
{
(void)({ const Value t3517 = c2_9542; ({ const Value t3518[] = {element(a2_9577, 0.0), add(element(a2_9577, 1.0), o_9579)}; invoke(t3517, NM(186), SITE(2290), t3518, uint32_t(2)); }); });
(void)({ const Value t3519 = c2_9542; ({ const Value t3520[] = {Value((num(({ Value t3521 = element(a2_9577, 0.0); add(t3521, element(b_9578, 0.0)); })) / 2.0)), add(Value(({ double t3523 = (num(({ Value t3522 = element(a2_9577, 1.0); add(t3522, element(b_9578, 1.0)); })) / 2.0); (t3523 + (5.0 * num(m3_9545))); })), o_9579), element(b_9578, 0.0), add(element(b_9578, 1.0), o_9579)}; invoke(t3519, NM(242), SITE(2291), t3520, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t3524 = c2_9542; invoke(t3524, NM(183), SITE(2292), nullptr, uint32_t(0)); });
(void)({ const double t3525 = Jmax(1.0, (0.8 * num(m3_9545))); set(c2_9542, NM(182), Value(t3525), SITE(2293)); t3525; });
(void)({ const Value t3526 = c2_9542; invoke(t3526, NM(179), SITE(2294), nullptr, uint32_t(0)); });
{ double e_9580 = 1.0;
for (; (e_9580 <= n3_9550); (e_9580 = (e_9580 + 1.0))) {
{
Value a2_9581 = f262((e_9580 / n3_9550), X_9546, d_9549, W9_9551, m3_9545, y_9547, H6_9552);
(void)({ const Value t3528 = c2_9542; ({ const Value t3529[] = {element(a2_9581, 0.0), ({ Value t3530 = element(a2_9581, 1.0); add(t3530, Value((12.5 * num(m3_9545)))); })}; invoke(t3528, NM(186), SITE(2295), t3529, uint32_t(2)); }); });
(void)({ const Value t3531 = c2_9542; ({ const Value t3532[] = {element(a2_9581, 0.0), Value((num(element(a2_9581, 1.0)) - num(m3_9545)))}; invoke(t3531, NM(185), SITE(2296), t3532, uint32_t(2)); }); });
(void)({ const Value t3533 = c2_9542; ({ const Value t3534[] = {Value(({ Value t3535 = element(a2_9581, 0.0); (num(t3535) - (2.2 * num(m3_9545))); })), Value(({ Value t3536 = element(a2_9581, 1.0); (num(t3536) - (0.6 * num(m3_9545))); }))}; invoke(t3533, NM(186), SITE(2297), t3534, uint32_t(2)); }); });
(void)({ const Value t3537 = c2_9542; ({ const Value t3538[] = {({ Value t3539 = element(a2_9581, 0.0); add(t3539, Value((2.2 * num(m3_9545)))); }), Value(({ Value t3540 = element(a2_9581, 1.0); (num(t3540) - (0.6 * num(m3_9545))); }))}; invoke(t3537, NM(185), SITE(2298), t3538, uint32_t(2)); }); });
}
} }
(void)({ const Value t3541 = c2_9542; invoke(t3541, NM(183), SITE(2299), nullptr, uint32_t(0)); });
Value col_9560 = ({ const Value t3542 = T5_9540; ({ const Value t3543[] = {({ Value t3546 = ({ const Value t3544 = listed({TX(153), TX(154), TX(155), TX(156)}); ({ const Value t3545[] = {G.hex_682}; invoke(t3544, NM(16), SITE(2300), t3545, uint32_t(1)); }); }); element(t3546, Jmod(num(get(i_9539, NM(136), SITE(2301))), 4.0)); })}; invoke(t3542, NM(269), SITE(2302), t3543, uint32_t(1)); }); }); double N8_9561 = 11.0;
{ double j_9582 = 0.0;
for (; (j_9582 < (N8_9561 * 2.0)); (j_9582 = (j_9582 + 1.0))) {
{
bool back5_9583 = (j_9582 >= N8_9561); double t_9584 = Jmod(({ double t3548 = ((num(ti_9555) * 5.0) / W9_9551); (t3548 + (Jmod(j_9582, N8_9561) / N8_9561)); }), 1.0); double q2_9585 = (back5_9583 ? (1.0 - t_9584) : t_9584); double e_9586 = Jmin((n3_9550 - 1.0), double(i32((q2_9585 * n3_9550)) | i32(0.0))); double g_9587 = ((q2_9585 * n3_9550) - e_9586); Value a2_9588 = f262((e_9586 / n3_9550), X_9546, d_9549, W9_9551, m3_9545, y_9547, H6_9552); Value b_9589 = f262(((e_9586 + 1.0) / n3_9550), X_9546, d_9549, W9_9551, m3_9545, y_9547, H6_9552); double x_9590 = ({ double t3551 = ({ double t3550 = (Jpow((1.0 - g_9587), 2.0) * num(element(a2_9588, 0.0))); (t3550 + ((((2.0 * g_9587) * (1.0 - g_9587)) * num(({ Value t3549 = element(a2_9588, 0.0); add(t3549, element(b_9589, 0.0)); }))) / 2.0)); }); (t3551 + ((g_9587 * g_9587) * num(element(b_9589, 0.0)))); }); double yy_9591 = ({ double t3556 = ({ double t3555 = ({ double t3554 = (Jpow((1.0 - g_9587), 2.0) * num(element(a2_9588, 1.0))); (t3554 + (((2.0 * g_9587) * (1.0 - g_9587)) * ({ double t3553 = (num(({ Value t3552 = element(a2_9588, 1.0); add(t3552, element(b_9589, 1.0)); })) / 2.0); (t3553 + (5.0 * num(m3_9545))); }))); }); (t3555 + ((g_9587 * g_9587) * num(element(b_9589, 1.0)))); }); (t3556 + (back5_9583 ? (2.2 * num(m3_9545)) : 0.0)); }); double k_9592 = Jmax(num(m3_9545), 0.8);
if (((x_9590 < (num(get(get(K_9538, NM(112), SITE(2303)), NM(7), SITE(2304))) - 5.0)) || less(Value(x_9590), add(get(K_9538, NM(326), SITE(2305)), Value(5.0)), 1))) {
continue;
}
(void)({ const double t3557 = 0.7; set(c2_9542, NM(182), Value(t3557), SITE(2306)); t3557; });
(void)({ const Value t3558 = get(T5_9540, NM(49), SITE(2307)); set(c2_9542, NM(178), t3558, SITE(2308)); t3558; });
(void)({ const Value t3559 = c2_9542; invoke(t3559, NM(179), SITE(2309), nullptr, uint32_t(0)); });
(void)({ const Value t3560 = c2_9542; ({ const Value t3561[] = {Value(x_9590), Value(yy_9591)}; invoke(t3560, NM(186), SITE(2310), t3561, uint32_t(2)); }); });
(void)({ const Value t3562 = c2_9542; ({ const Value t3563[] = {Value(x_9590), Value((yy_9591 + (1.6 * k_9592)))}; invoke(t3562, NM(185), SITE(2311), t3563, uint32_t(2)); }); });
(void)({ const Value t3564 = c2_9542; invoke(t3564, NM(183), SITE(2312), nullptr, uint32_t(0)); });
if (truthy(chair3_9541)) {
{
(void)({ const Value t3565 = c2_9542; invoke(t3565, NM(179), SITE(2313), nullptr, uint32_t(0)); });
(void)({ const Value t3566 = c2_9542; ({ const Value t3567[] = {Value((x_9590 - (1.2 * k_9592))), Value((yy_9591 + (1.6 * k_9592)))}; invoke(t3566, NM(186), SITE(2314), t3567, uint32_t(2)); }); });
(void)({ const Value t3568 = c2_9542; ({ const Value t3569[] = {Value((x_9590 - (1.2 * k_9592))), Value((yy_9591 + (2.9 * k_9592)))}; invoke(t3568, NM(185), SITE(2315), t3569, uint32_t(2)); }); });
(void)({ const Value t3570 = c2_9542; ({ const Value t3571[] = {Value((x_9590 + (1.0 * k_9592))), Value((yy_9591 + (2.9 * k_9592)))}; invoke(t3570, NM(185), SITE(2316), t3571, uint32_t(2)); }); });
(void)({ const Value t3572 = c2_9542; invoke(t3572, NM(183), SITE(2317), nullptr, uint32_t(0)); });
if (((!back5_9583 && less(get(K_9538, NM(357), SITE(2318)), Value(0.3), 1)) || less(({ const Value t3573[] = {Value(5.0), Value(j_9582)}; call(r_9548, undefined, t3573, uint32_t(2)); }), Value(0.2), 0))) {
{
(void)({ const Value t3574 = col_9560; set(c2_9542, NM(27), t3574, SITE(2319)); t3574; });
(void)({ const Value t3575 = c2_9542; ({ const Value t3576[] = {Value((x_9590 - (0.8 * k_9592))), Value((yy_9591 + (1.7 * k_9592))), Value((1.3 * k_9592)), Value((1.2 * k_9592))}; invoke(t3575, NM(46), SITE(2320), t3576, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t3577 = col_9560; set(c2_9542, NM(27), t3577, SITE(2321)); t3577; });
(void)({ const Value t3578 = c2_9542; invoke(t3578, NM(179), SITE(2322), nullptr, uint32_t(0)); });
(void)({ const Value t3579 = c2_9542; ({ const Value t3580[] = {Value((x_9590 - (1.1 * k_9592))), Value((yy_9591 + (1.6 * k_9592))), Value((2.2 * k_9592)), Value((2.1 * k_9592))}; invoke(t3579, NM(244), SITE(2323), t3580, uint32_t(4)); }); });
(void)({ const Value t3581 = c2_9542; invoke(t3581, NM(181), SITE(2324), nullptr, uint32_t(0)); });
(void)({ const Value t3582 = c2_9542; invoke(t3582, NM(183), SITE(2325), nullptr, uint32_t(0)); });
(void)({ const Value t3587 = ({ const Value t3583[] = {({ const Value t3584[] = {K_9538, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((0.8 * num(({ const Value t3585 = L3_9544; ({ const Value t3586[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3585, NM(131), SITE(2326), t3586, uint32_t(4)); }); }))))}; call(G.lamp_683, undefined, t3584, uint32_t(3)); })}; call(css12_9543, undefined, t3583, uint32_t(1)); }); set(c2_9542, NM(27), t3587, SITE(2327)); t3587; });
(void)({ const Value t3588 = c2_9542; ({ const Value t3589[] = {Value((x_9590 - (0.8 * k_9592))), Value((yy_9591 + (1.9 * k_9592))), Value((1.6 * k_9592)), Value((0.8 * k_9592))}; invoke(t3588, NM(46), SITE(2328), t3589, uint32_t(4)); }); });
}
}
}
} }
{
Value a2_9593 = f262(1.0, X_9546, d_9549, W9_9551, m3_9545, y_9547, H6_9552); Value at15_9594 = Value(function(w266, "at15", 2, {a2_9593, Value(d_9549), m3_9545}, 2));
(void)({ const Value t3590 = get(T5_9540, NM(49), SITE(2329)); set(c2_9542, NM(178), t3590, SITE(2330)); t3590; });
(void)({ const double t3591 = 0.8; set(c2_9542, NM(182), Value(t3591), SITE(2331)); t3591; });
(void)({ Value t3594 = listed({listed({Value((-3.0)), Value(f267((-3.0), a2_9593, y_9547, W9_9551, m3_9545, H6_9552, i_9539))}), listed({Value((-3.0)), Value(3.0)}), listed({Value(19.0), Value(1.4)}), listed({Value(19.0), Value(f267(19.0, a2_9593, y_9547, W9_9551, m3_9545, H6_9552, i_9539))}), listed({Value(8.0), Value(f267(8.0, a2_9593, y_9547, W9_9551, m3_9545, H6_9552, i_9539))})}); f268(t3594, ({ const Value t3592 = T5_9540; ({ const Value t3593[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3592, NM(269), SITE(2332), t3593, uint32_t(1)); }); }), c2_9542, at15_9594); });
(void)({ const Value t3595 = c2_9542; invoke(t3595, NM(183), SITE(2333), nullptr, uint32_t(0)); });
(void)({ Value t3598 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value((-3.0)), Value(2.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value((-4.0))})}); f268(t3598, ({ const Value t3596 = T5_9540; ({ const Value t3597[] = {listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t3596, NM(269), SITE(2334), t3597, uint32_t(1)); }); }), c2_9542, at15_9594); });
(void)({ Value t3601 = listed({listed({Value((-5.5)), Value(3.0)}), listed({Value((-5.5)), Value(4.4)}), listed({Value(21.0), Value(2.4)}), listed({Value(21.0), Value(1.0)})}); f268(t3601, ({ const Value t3599 = T5_9540; ({ const Value t3600[] = {(less(get(K_9538, NM(357), SITE(2335)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(80.0), Value(70.0)}))}; invoke(t3599, NM(269), SITE(2336), t3600, uint32_t(1)); }); }), c2_9542, at15_9594); });
(void)({ const Value t3602 = c2_9542; invoke(t3602, NM(183), SITE(2337), nullptr, uint32_t(0)); });
(void)({ const Value t3607 = ({ const Value t3603[] = {({ const Value t3604[] = {K_9538, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3605 = L3_9544; ({ const Value t3606[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3605, NM(131), SITE(2338), t3606, uint32_t(4)); }); }))))}; call(G.lamp_683, undefined, t3604, uint32_t(3)); })}; call(css12_9543, undefined, t3603, uint32_t(1)); }); set(c2_9542, NM(27), t3607, SITE(2339)); t3607; });
{ double e_9603 = 0.0;
for (; (e_9603 < 4.0); (e_9603 = (e_9603 + 1.0))) {
{
Value p_9604 = ({ const Value t3609[] = {Value(((d_9549 > 0.0) ? (4.4 + (e_9603 * 3.5)) : (6.9 + (e_9603 * 3.5)))), Value((-1.0))}; call(at15_9594, undefined, t3609, uint32_t(2)); });
(void)({ const Value t3610 = c2_9542; ({ const Value t3611[] = {element(p_9604, 0.0), element(p_9604, 1.0), Value((2.5 * num(m3_9545))), Value((2.2 * num(m3_9545)))}; invoke(t3610, NM(46), SITE(2340), t3611, uint32_t(4)); }); });
}
} }
}
double w_9562 = 15.0;
(void)({ const Value t3612 = get(T5_9540, NM(49), SITE(2341)); set(c2_9542, NM(178), t3612, SITE(2342)); t3612; });
(void)({ const double t3613 = 0.8; set(c2_9542, NM(182), Value(t3613), SITE(2343)); t3613; });
(void)({ const Value t3614 = c2_9542; invoke(t3614, NM(179), SITE(2344), nullptr, uint32_t(0)); });
(void)({ const Value t3615 = c2_9542; ({ const Value t3616[] = {Value((num(X_9546) - ((d_9549 * w_9562) * num(m3_9545)))), add(y_9547, Value(1.0))}; invoke(t3615, NM(186), SITE(2345), t3616, uint32_t(2)); }); });
(void)({ const Value t3617 = c2_9542; ({ const Value t3618[] = {Value((num(X_9546) - ((d_9549 * w_9562) * num(m3_9545)))), Value((num(y_9547) - (7.0 * num(m3_9545))))}; invoke(t3617, NM(185), SITE(2346), t3618, uint32_t(2)); }); });
(void)({ const Value t3619 = c2_9542; ({ const Value t3620[] = {add(X_9546, Value(((d_9549 * 4.0) * num(m3_9545)))), Value((num(y_9547) - (12.0 * num(m3_9545))))}; invoke(t3619, NM(185), SITE(2347), t3620, uint32_t(2)); }); });
(void)({ const Value t3621 = c2_9542; ({ const Value t3622[] = {add(X_9546, Value(((d_9549 * 4.0) * num(m3_9545)))), add(y_9547, Value(1.0))}; invoke(t3621, NM(185), SITE(2348), t3622, uint32_t(2)); }); });
(void)({ const Value t3623 = c2_9542; invoke(t3623, NM(184), SITE(2349), nullptr, uint32_t(0)); });
(void)({ const Value t3626 = ({ const Value t3624 = T5_9540; ({ const Value t3625[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t3624, NM(269), SITE(2350), t3625, uint32_t(1)); }); }); set(c2_9542, NM(27), t3626, SITE(2351)); t3626; });
(void)({ const Value t3627 = c2_9542; invoke(t3627, NM(181), SITE(2352), nullptr, uint32_t(0)); });
(void)({ const Value t3628 = c2_9542; invoke(t3628, NM(183), SITE(2353), nullptr, uint32_t(0)); });
(void)({ const Value t3633 = ({ const Value t3629[] = {({ const Value t3630[] = {K_9538, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t3631 = L3_9544; ({ const Value t3632[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t3631, NM(131), SITE(2354), t3632, uint32_t(4)); }); }))))}; call(G.lamp_683, undefined, t3630, uint32_t(3)); })}; call(css12_9543, undefined, t3629, uint32_t(1)); }); set(c2_9542, NM(27), t3633, SITE(2355)); t3633; });
(void)({ const Value t3634 = c2_9542; ({ const Value t3635[] = {Value(({ double t3636 = (num(X_9546) - ((d_9549 * (w_9562 - 2.0)) * num(m3_9545))); Jmin(t3636, (num(X_9546) - ((d_9549 * 2.0) * num(m3_9545)))); })), Value((num(y_9547) - (5.0 * num(m3_9545)))), Value(((w_9562 - 4.0) * num(m3_9545))), Value((2.6 * num(m3_9545)))}; invoke(t3634, NM(46), SITE(2356), t3635, uint32_t(4)); }); });
return undefined;
}
// heartIn 18452
Value f311(Value K_9962, Value t_9963) { Globals& G = *now_; 
for (Walk t4431(({ const Value t4432[] = {get(K_9962, NM(149), SITE(2816)), t_9963}; call(G.heartsOf_758, undefined, t4432, uint32_t(2)); })); t4431.next();) { Value q2_9964 = t4431.now();
{
double m3_9965 = ({ Value t4434 = get(K_9962, NM(201), SITE(2817)); (num(t4434) / num(({ Value t4433 = get(q2_9964, NM(138), SITE(2818)); add(t4433, get(K_9962, NM(313), SITE(2819))); }))); }); Value x_9966 = ({ const Value t4435 = K_9962; ({ const Value t4436[] = {get(q2_9964, NM(78), SITE(2820)), get(q2_9964, NM(138), SITE(2821))}; invoke(t4435, NM(322), SITE(2822), t4436, uint32_t(2)); }); }); double w_9967 = ((num(get(({ Value t4437 = G.CHURCH_563; element(t4437, get(q2_9964, NM(57), SITE(2823))); }), NM(4), SITE(2824))) / 2.0) * m3_9965);
if ((({ double t4438 = (num(x_9966) - w_9967); less(Value(t4438), add(get(K_9962, NM(326), SITE(2825)), Value(40.0)), 0); }) && ({ Value t4439 = add(x_9966, Value(w_9967)); less(t4439, Value(((num(get(get(K_9962, NM(112), SITE(2826)), NM(7), SITE(2827))) - 40.0) - (24.0 * m3_9965))), 1); }))) {
(void)f312(K_9962, q2_9964, made(SHAPE(42), {x_9966, add(({ const Value t4440 = K_9962; ({ const Value t4441[] = {({ const Value t4442 = get(K_9962, NM(79), SITE(2828)); ({ const Value t4443[] = {Value((num(get(q2_9964, NM(78), SITE(2829))) - 10.0)), get(q2_9964, NM(138), SITE(2830))}; invoke(t4442, NM(54), SITE(2831), t4443, uint32_t(2)); }); }), get(q2_9964, NM(138), SITE(2832))}; invoke(t4440, NM(323), SITE(2833), t4441, uint32_t(2)); }); }), Value(1.0)), Value(m3_9965)}));
}
}
}
return undefined;
}
// function 20571
Value w348(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_10101 = c.fn->held_()[0]; const Value high4_10128 = c.fn->held_()[1]; const Value taken_10140 = c.fn->held_()[2]; const Value R4_10098 = c.fn->held_()[3]; const Value put7_10142 = c.fn->held_()[4]; const Value r_10099 = c.fn->held_()[5]; const Value c2_10097 = c.fn->held_()[6]; const bool first3_10146 = truthy(c.fn->held_()[7]); const Value nth2_10144 = c.fn->held_()[8]; const Value out10_10104 = c.fn->held_()[9]; Box* land2_10030 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* NAMES14_10033 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value towny_10145 = c.fn->held_()[12]; Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_10031 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value items_10139 = c.fn->held_()[17]; const Value humps_10126 = c.fn->held_()[18]; const double m3_10117 = num(c.fn->held_()[19]); const Value X_10115 = c.fn->held_()[20]; const Value E2_10123 = c.fn->held_()[21]; const Value H6_10121 = c.fn->held_()[22]; const Value G17_10122 = c.fn->held_()[23];  Value x02_10288 = c[0]; Value i_10289 = c[1]; 
Value x2_10290 = x02_10288; double low9_10291 = 9.0;
{ double q2_10294 = (-8.0);
for (; (q2_10294 <= 8.0); (q2_10294 = (q2_10294 + 1.0))) {
{
Value a2_10295 = ({ const Value t5146[] = {add(x02_10288, Value((q2_10294 * 220.0))), Value(1200.0), Value((num(L3_10101) - 700.0))}; call(G.clamp4_255, undefined, t5146, uint32_t(3)); }); double v_10296 = num(({ Value t5151 = ({ const Value t5147 = global(NM(14), SITE(3251)); ({ Arr* t5148 = array(1); spread(t5148, ({ const Value t5149 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t5150[] = {Value(function(w349, "", 1, {high4_10128, a2_10295, humps_10126, Value(m3_10117), X_10115, E2_10123, H6_10121, G17_10122}, 2))}; invoke(t5149, NM(16), SITE(3252), t5150, uint32_t(1)); }); })); const Value t5148r = invoke(t5147, NM(250), SITE(3253), t5148->a, uint32_t(t5148->n)); keep(t5148); t5148r; }); }); add(t5151, Value((std::fabs(q2_10294) * 0.0004))); }));
if ((v_10296 < low9_10291)) {
{
(void)(low9_10291 = v_10296);
(void)(x2_10290 = a2_10295);
}
}
}
} }
if ((low9_10291 > 0.055)) {
{ Box* a2_10298 = box(Value(1200.0));
for (bool t5152 = false;; t5152 = true) { if (t5152) { a2_10298 = box(a2_10298->v); (void)(a2_10298->v = add(a2_10298->v, Value(160.0)));
 } if (!({ Value t5153 = a2_10298->v; less(t5153, Value((num(L3_10101) - 700.0)), 0); })) break;
{
double v_10299 = num(({ Value t5158 = ({ const Value t5154 = global(NM(14), SITE(3254)); ({ Arr* t5155 = array(1); spread(t5155, ({ const Value t5156 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t5157[] = {Value(function(w350, "", 1, {high4_10128, Value(reinterpret_cast<uint64_t>(a2_10298), 0), humps_10126, Value(m3_10117), X_10115, E2_10123, H6_10121, G17_10122}, 2))}; invoke(t5156, NM(16), SITE(3255), t5157, uint32_t(1)); }); })); const Value t5155r = invoke(t5154, NM(250), SITE(3256), t5155->a, uint32_t(t5155->n)); keep(t5155); t5155r; }); }); add(t5158, Value((std::fabs((num(a2_10298->v) - num(x02_10288))) * 0.000002))); }));
if (((v_10299 < low9_10291) && !truthy(({ const Value t5159 = taken_10140; ({ const Value t5160[] = {Value(function(w351, "", 1, {Value(reinterpret_cast<uint64_t>(a2_10298), 0)}, 2))}; invoke(t5159, NM(56), SITE(3257), t5160, uint32_t(1)); }); })))) {
{
(void)(low9_10291 = v_10299);
(void)(x2_10290 = a2_10298->v);
}
}
}
} }
}
Value near14_10292 = (truthy(({ const Value t5162 = get(R4_10098, NM(443), SITE(3258)); !truthy(t5162) ? t5162 : Value(({ Value t5161 = x2_10290; less(t5161, Value((num(L3_10101) / 2.0)), 0); })); })) ? TX(221) : TX(2));
(void)({ const Value t5163 = taken_10140; ({ const Value t5164[] = {listed({Value((num(x2_10290) - 1100.0)), add(x2_10290, Value(350.0))})}; invoke(t5163, NM(2), SITE(3259), t5164, uint32_t(1)); }); });
Value it_10293 = ({ Value t5173 = x2_10290; f342(TX(41), t5173, made(SHAPE(63), {f398(r_10099, get(c2_10097, NM(119), SITE(3260)), NAMES14_10033), get(c2_10097, NM(119), SITE(3261)), Value((first3_10146 && !truthy(i_10289))), Value(f346(i_10289, towny_10145, c2_10097, journeys9_10038, JOURNEYS_10032, seed2_10028, REG_10031)), add(nth2_10144, i_10289), (equal(get(out10_10104, NM(439), SITE(3265)), TX(206)) ? TX(140) : (truthy(get(R4_10098, NM(508), SITE(3264))) ? TX(222) : (truthy(({ const Value t5167 = get(R4_10098, NM(443), SITE(3262)); truthy(t5167) ? t5167 : ({ const Value t5165 = r_10099; ({ const Value t5166[] = {Value(0.5)}; invoke(t5165, NM(456), SITE(3263), t5166, uint32_t(1)); }); }); })) ? TX(223) : TX(224)))), Value(std::floor((num(call(r_10099, undefined, nullptr, uint32_t(0))) * 1000000.0))), near14_10292, Value((Jround((num(({ double t5172 = ({ double t5169 = (1.68 + (equal(get(out10_10104, NM(439), SITE(3266)), TX(206)) ? 0.22 : 0.0)); (t5169 + (truthy(({ const Value t5168 = get(R4_10098, NM(508), SITE(3267)); truthy(t5168) ? t5168 : get(R4_10098, NM(443), SITE(3268)); })) ? 0.12 : 0.0)); }); add(Value(t5172), ({ const Value t5170 = r_10099; ({ const Value t5171[] = {Value((-0.05)), Value(0.05)}; invoke(t5170, NM(457), SITE(3269), t5171, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_10097, items_10139); });
if (truthy(({ Value t5175; t5175 = ({ const Value t5176 = land2_10030->v; const Value t5177 = get(t5176, NM(509), SITE(3270)); if (t5177.none()) goto L5174; ({ const Value t5178[] = {it_10293}; call(t5177, t5176, t5178, uint32_t(1)); }); }); L5174: t5175; }))) {
(void)({ Value t5179 = add(x2_10290, Value(40.0)); f342(TX(204), t5179, made(SHAPE(64), {TX(225), Value(66.0), Value(1.0), get(it_10293, NM(136), SITE(3271)), TX(2)}), c2_10097, items_10139); });
(void)({ Value t5180 = add(x2_10290, Value(62.0)); f342(TX(204), t5180, made(SHAPE(64), {TX(226), Value(68.0), Value(1.0), get(it_10293, NM(136), SITE(3272)), TX(2)}), c2_10097, items_10139); });
}
return undefined;
}
// function 20385
Value w430(const Call& c) { (void)c;   const Value q2_10537 = c.fn->held_()[0];  Value o_10538 = c[0]; 
return Value((({ double t5446 = ({ Value t5445 = get(q2_10537, NM(128), SITE(3490)); (num(t5445) - num(get(o_10538, NM(128), SITE(3491)))); }); (t5446 - num(get(o_10538, NM(191), SITE(3492)))); }) > 120000.0));
}
// binoc 27777
Value w641(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value area5_11918 = c.fn->held_()[3];   
return ({ double t8597 = (num(y_11924) - 0.02); f618(x_11923, Value(t8597), 0.12, 0.06, ({ const Value t8596[] = {TX(84)}; call(tint4_11915, undefined, t8596, uint32_t(1)); }), undefined, area5_11918); });
}
// monkey 30087
Value f776(Value c2_12574_p, Value x_12575, Value y_12576, Value m0_12577, Value o_12578, Value q2_12579, double walks2_12580) { Globals& G = *now_; Box* c2_12574 = box(c2_12574_p); 
Value K_12581 = f768(c2_12574->v, x_12575, y_12576, m0_12577, o_12578); const Value t11324 = K_12581; needObject(t11324); Value id_12582 = get(t11324, NM(50), SITE(7347)); Value T5_12583 = get(t11324, NM(561), SITE(7348)); Value base10_12584 = get(t11324, NM(118), SITE(7349)); Value far7_12585 = get(t11324, NM(362), SITE(7350)); Value near13_12586 = get(t11324, NM(217), SITE(7351)); Value fine_12587 = get(t11324, NM(872), SITE(7352)); Value close3_12588 = get(t11324, NM(873), SITE(7353)); Value al_12589 = get(t11324, NM(300), SITE(7354)); Value eat_12590 = get(t11324, NM(804), SITE(7355)); Value red_12591 = ({ const Value t11325 = K_12581; ({ const Value t11326[] = {get(q2_12579, NM(89), SITE(7356))}; invoke(t11325, NM(296), SITE(7357), t11326, uint32_t(1)); }); }); Value skin3_12592 = (truthy(get(q2_12579, NM(823), SITE(7358))) ? red_12591 : ({ const Value t11327[] = {red_12591, base10_12584, Value(0.12)}; call(G.blend3_1101, undefined, t11327, uint32_t(3)); })); Value hand7_12593 = (truthy(get(q2_12579, NM(823), SITE(7359))) ? ({ const Value t11328[] = {({ const Value t11329[] = {base10_12584, TX(665), Value(0.45)}; call(G.blend3_1101, undefined, t11329, uint32_t(3)); }), red_12591, Value(0.3)}; call(G.blend3_1101, undefined, t11328, uint32_t(3)); }) : ({ const Value t11330[] = {red_12591, TX(666), Value(0.35)}; call(G.blend3_1101, undefined, t11330, uint32_t(3)); })); Value B13_12594 = get(q2_12579, NM(877), SITE(7360));
(void)({ const Value t11331[] = {q2_12579}; call(G.ready_1158, undefined, t11331, uint32_t(1)); });
Value look7_12595 = (truthy(({ const Value t11334 = get(K_12581, NM(803), SITE(7362)); truthy(t11334) ? t11334 : Value((less(eat_12590, Value(0.2), 1) && !truthy(get(o_12578, NM(121), SITE(7363))))); })) ? Value(0.0) : ({ const Value t11333 = get(o_12578, NM(121), SITE(7361)); !t11333.none() ? t11333 : ({ const Value t11332[] = {T5_12583, id_12582, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_1126, undefined, t11332, uint32_t(8)); }); })); Value itch_12596 = (truthy(({ const Value t11336 = get(K_12581, NM(803), SITE(7364)); truthy(t11336) ? t11336 : eat_12590; })) ? Value(0.0) : ({ const Value t11335[] = {T5_12583, id_12582, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_1126, undefined, t11335, uint32_t(8)); }));
double ph_12597 = (truthy(walks2_12580) ? ({ Value t11338 = ({ const Value t11337 = get(o_12578, NM(141), SITE(7365)); truthy(t11337) ? t11337 : Value(0.0); }); (num(t11338) / G.TAU17_1138); }) : 0.0); Value going2_12598 = ({ const double t11340 = walks2_12580; !truthy(t11340) ? Value(t11340) : Value(({ Value t11339 = get(o_12578, NM(141), SITE(7366)); !equal(t11339, ({ 0.0; undefined; })); })); }); double bob_12599 = (truthy(going2_12598) ? (0.009 * num(({ const Value t11341[] = {Value(((ph_12597 * G.TAU17_1138) * 2.0))}; call(G.sin4_1139, undefined, t11341, uint32_t(1)); }))) : 0.0); Value legs_12600 = Value(array()); Value arms_12601 = Value(array()); Value paws_12602 = Value(array());
Box* N8_12603 = box(undefined); Value turn6_12604 = undefined;
if (truthy(walks2_12580)) {
{
Value e_12614 = eat_12590;
(void)(N8_12603->v = listed({({ const Value t11342[] = {Value(0.258), Value(0.3), e_12614}; call(G.mix3_256, undefined, t11342, uint32_t(3)); }), add(({ const Value t11343[] = {Value(0.4), Value(0.235), e_12614}; call(G.mix3_256, undefined, t11343, uint32_t(3)); }), Value((bob_12599 * 0.6)))}));
(void)(turn6_12604 = Value(((-0.1) - (0.75 * num(e_12614)))));
for (Walk t11344(listed({Value(1.0), Value(0.0)})); t11344.next();) { Value f3_12615 = t11344.now();
{

Value h4_12617 = f777((truthy(f3_12615) ? 0.5 : 0.0), 0.125, 0.055, going2_12598, f3_12615, ph_12597); Value a2_12618 = f777((truthy(f3_12615) ? 0.75 : 0.25), 0.125, 0.05, going2_12598, f3_12615, ph_12597); Value H6_12619 = listed({Value(((-0.215) + (truthy(f3_12615) ? 0.025 : 0.0))), Value((0.355 + bob_12599))}); Value A4_12620 = listed({Value((0.195 + (truthy(f3_12615) ? 0.025 : 0.0))), Value(((0.37 + bob_12599) - (num(e_12614) * 0.05)))}); Value F6_12621 = listed({Value((num(({ Value t11345 = element(H6_12619, 0.0); add(t11345, element(h4_12617, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_12617, 1.0))}); Value W9_12622 = listed({add(({ Value t11346 = element(A4_12620, 0.0); add(t11346, element(a2_12618, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_12618, 1.0))}); Value kn_12623 = ({ const Value t11347[] = {element(H6_12619, 0.0), element(H6_12619, 1.0), element(F6_12621, 0.0), element(F6_12621, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_1119, undefined, t11347, uint32_t(7)); }); Value el2_12624 = ({ const Value t11348[] = {element(A4_12620, 0.0), element(A4_12620, 1.0), element(W9_12622, 0.0), element(W9_12622, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_1119, undefined, t11348, uint32_t(7)); }); double lift6_12625 = (num(element(h4_12617, 1.0)) * 1.6); double l2_12626 = (num(element(a2_12618, 1.0)) * 1.4);
(void)({ const Value t11353 = listed({listed({listed({H6_12619, listed({({ const Value t11349[] = {element(H6_12619, 0.0), element(kn_12623, 0.0), Value(0.55)}; call(G.mix3_256, undefined, t11349, uint32_t(3)); }), ({ const Value t11350[] = {element(H6_12619, 1.0), element(kn_12623, 1.0), Value(0.55)}; call(G.mix3_256, undefined, t11350, uint32_t(3)); })}), kn_12623, listed({({ const Value t11351[] = {element(kn_12623, 0.0), element(F6_12621, 0.0), Value(0.45)}; call(G.mix3_256, undefined, t11351, uint32_t(3)); }), ({ const Value t11352[] = {element(kn_12623, 1.0), element(F6_12621, 1.0), Value(0.45)}; call(G.mix3_256, undefined, t11352, uint32_t(3)); })}), F6_12621}), listed({Value((0.076 * num(B13_12594))), Value((0.062 * num(B13_12594))), Value((0.044 * num(B13_12594))), Value((0.032 * num(B13_12594))), Value((0.019 * num(B13_12594)))})})}); put(legs_12600, f3_12615, t11353); t11353; });
(void)({ const Value t11358 = listed({listed({listed({listed({Value((num(element(A4_12620, 0.0)) - 0.01)), add(element(A4_12620, 1.0), Value(0.02))}), listed({({ const Value t11354[] = {element(A4_12620, 0.0), element(el2_12624, 0.0), Value(0.5)}; call(G.mix3_256, undefined, t11354, uint32_t(3)); }), ({ const Value t11355[] = {element(A4_12620, 1.0), element(el2_12624, 1.0), Value(0.5)}; call(G.mix3_256, undefined, t11355, uint32_t(3)); })}), el2_12624, listed({({ const Value t11356[] = {element(el2_12624, 0.0), element(W9_12622, 0.0), Value(0.5)}; call(G.mix3_256, undefined, t11356, uint32_t(3)); }), ({ const Value t11357[] = {element(el2_12624, 1.0), element(W9_12622, 1.0), Value(0.5)}; call(G.mix3_256, undefined, t11357, uint32_t(3)); })}), W9_12622}), listed({Value((0.06 * num(B13_12594))), Value((0.046 * num(B13_12594))), Value((0.036 * num(B13_12594))), Value((0.029 * num(B13_12594))), Value((0.017 * num(B13_12594)))})})}); put(arms_12601, f3_12615, t11358); t11358; });
(void)({ const Value t11362 = listed({listed({listed({Value((num(element(F6_12621, 0.0)) - 0.024)), Value((num(element(F6_12621, 1.0)) - 0.024))}), listed({add(element(F6_12621, 0.0), Value(0.02)), Value(((num(element(F6_12621, 1.0)) - 0.024) - (lift6_12625 * 0.2)))}), listed({add(element(F6_12621, 0.0), Value(0.072)), ({ const Value t11359[] = {Value(0.011), Value(((num(element(F6_12621, 1.0)) - 0.031) - lift6_12625))}; call(G.max4_1141, undefined, t11359, uint32_t(2)); })})}), listed({listed({Value((num(element(W9_12622, 0.0)) - 0.008)), Value((num(element(W9_12622, 1.0)) - 0.012))}), listed({add(element(W9_12622, 0.0), Value(0.024)), ({ const Value t11360[] = {Value(0.012), Value((num(element(W9_12622, 1.0)) - 0.02))}; call(G.max4_1141, undefined, t11360, uint32_t(2)); })}), listed({add(element(W9_12622, 0.0), Value(0.056)), ({ const Value t11361[] = {Value(0.01), Value(((num(element(W9_12622, 1.0)) - 0.025) - l2_12626))}; call(G.max4_1141, undefined, t11361, uint32_t(2)); })})})}); put(paws_12602, f3_12615, t11362); t11362; });
}
}
}
} else {
{
(void)(N8_12603->v = listed({Value(0.03), Value((0.438 + (truthy(near13_12586) ? (0.004 * num(({ const Value t11363[] = {add(Value((num(T5_12583) * 1.7)), id_12582)}; call(G.sin4_1139, undefined, t11363, uint32_t(1)); }))) : 0.0)))}));
(void)(turn6_12604 = Value(((-0.12) * num(eat_12590))));
double s2_12634 = (truthy(eat_12590) ? (num(eat_12590) * num(({ const Value t11364[] = {({ const Value t11365[] = {add(Value((num(T5_12583) * 1.25)), id_12582)}; call(G.sin4_1139, undefined, t11365, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_258, undefined, t11364, uint32_t(3)); }))) : 0.0);
for (Walk t11366(listed({Value(1.0), Value(0.0)})); t11366.next();) { Value f3_12635 = t11366.now();
{
double d_12636 = (truthy(f3_12635) ? 0.045 : 0.0); Value H6_12637 = listed({Value(((-0.09) + d_12636)), Value(0.105)}); Value kn_12638 = listed({Value((0.13 + d_12636)), Value((0.262 + (truthy(f3_12635) ? 0.012 : 0.0)))}); Value F6_12639 = listed({Value((0.088 + d_12636)), Value(0.045)}); Value A4_12640 = listed({Value((0.022 + (d_12636 * 0.6))), Value(0.375)});
Value W9_12641 = listed({Value((0.165 + d_12636)), Value((0.292 + (truthy(f3_12635) ? 0.012 : 0.0)))}); Value tip2_12642 = listed({Value((0.206 + d_12636)), Value(0.246)});
if (!truthy(f3_12635)) {
{
Value to_12644 = (truthy(eat_12590) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_12645 = (truthy(eat_12590) ? Value(s2_12634) : itch_12596);
(void)(W9_12641 = listed({({ const Value t11367[] = {element(W9_12641, 0.0), element(to_12644, 0.0), k_12645}; call(G.mix3_256, undefined, t11367, uint32_t(3)); }), ({ Value t11370 = ({ const Value t11368[] = {element(W9_12641, 1.0), element(to_12644, 1.0), k_12645}; call(G.mix3_256, undefined, t11368, uint32_t(3)); }); add(t11370, Value((truthy(itch_12596) ? ((0.014 * num(({ const Value t11369[] = {Value((num(T5_12583) * 34.0))}; call(G.sin4_1139, undefined, t11369, uint32_t(1)); }))) * num(itch_12596)) : 0.0))); })}));
(void)(tip2_12642 = listed({({ const Value t11371[] = {element(tip2_12642, 0.0), ({ Value t11372 = element(to_12644, 0.0); add(t11372, Value((truthy(eat_12590) ? 0.042 : 0.012))); }), k_12645}; call(G.mix3_256, undefined, t11371, uint32_t(3)); }), ({ Value t11376 = ({ const Value t11373[] = {element(tip2_12642, 1.0), ({ Value t11374 = element(to_12644, 1.0); add(t11374, Value((truthy(eat_12590) ? 0.016 : 0.04))); }), k_12645}; call(G.mix3_256, undefined, t11373, uint32_t(3)); }); add(t11376, Value((truthy(itch_12596) ? ((0.018 * num(({ const Value t11375[] = {Value((num(T5_12583) * 34.0))}; call(G.sin4_1139, undefined, t11375, uint32_t(1)); }))) * num(itch_12596)) : 0.0))); })}));
}
}
Value el2_12643 = ({ const Value t11377[] = {element(A4_12640, 0.0), element(A4_12640, 1.0), element(W9_12641, 0.0), element(W9_12641, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_1119, undefined, t11377, uint32_t(7)); });
(void)({ const Value t11382 = listed({listed({listed({H6_12637, listed({({ const Value t11378[] = {element(H6_12637, 0.0), element(kn_12638, 0.0), Value(0.55)}; call(G.mix3_256, undefined, t11378, uint32_t(3)); }), ({ const Value t11379[] = {element(H6_12637, 1.0), element(kn_12638, 1.0), Value(0.62)}; call(G.mix3_256, undefined, t11379, uint32_t(3)); })}), kn_12638}), listed({Value((0.085 * num(B13_12594))), Value((0.07 * num(B13_12594))), Value((0.044 * num(B13_12594)))})}), listed({listed({listed({Value((num(element(kn_12638, 0.0)) - 0.02)), add(element(kn_12638, 1.0), Value(0.008))}), listed({add(element(kn_12638, 0.0), Value(0.004)), Value((num(element(kn_12638, 1.0)) - 0.03))}), listed({add(({ const Value t11380[] = {element(kn_12638, 0.0), element(F6_12639, 0.0), Value(0.5)}; call(G.mix3_256, undefined, t11380, uint32_t(3)); }), Value(0.006)), ({ const Value t11381[] = {element(kn_12638, 1.0), element(F6_12639, 1.0), Value(0.5)}; call(G.mix3_256, undefined, t11381, uint32_t(3)); })}), F6_12639}), listed({Value((0.03 * num(B13_12594))), Value((0.042 * num(B13_12594))), Value((0.034 * num(B13_12594))), Value((0.02 * num(B13_12594)))})})}); put(legs_12600, f3_12635, t11382); t11382; });
(void)({ const Value t11387 = listed({listed({listed({A4_12640, listed({({ const Value t11383[] = {element(A4_12640, 0.0), element(el2_12643, 0.0), Value(0.5)}; call(G.mix3_256, undefined, t11383, uint32_t(3)); }), ({ const Value t11384[] = {element(A4_12640, 1.0), element(el2_12643, 1.0), Value(0.5)}; call(G.mix3_256, undefined, t11384, uint32_t(3)); })}), el2_12643, listed({({ const Value t11385[] = {element(el2_12643, 0.0), element(W9_12641, 0.0), Value(0.5)}; call(G.mix3_256, undefined, t11385, uint32_t(3)); }), ({ const Value t11386[] = {element(el2_12643, 1.0), element(W9_12641, 1.0), Value(0.5)}; call(G.mix3_256, undefined, t11386, uint32_t(3)); })}), W9_12641}), listed({Value((0.054 * num(B13_12594))), Value((0.046 * num(B13_12594))), Value((0.038 * num(B13_12594))), Value((0.031 * num(B13_12594))), Value((0.017 * num(B13_12594)))})})}); put(arms_12601, f3_12635, t11387); t11387; });
(void)({ const Value t11390 = listed({listed({listed({Value((num(element(F6_12639, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F6_12639, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F6_12639, 0.0), Value(0.1)), Value(0.013)})}), listed({W9_12641, listed({({ const Value t11388[] = {element(W9_12641, 0.0), element(tip2_12642, 0.0), Value(0.5)}; call(G.mix3_256, undefined, t11388, uint32_t(3)); }), add(({ const Value t11389[] = {element(W9_12641, 1.0), element(tip2_12642, 1.0), Value(0.5)}; call(G.mix3_256, undefined, t11389, uint32_t(3)); }), Value(0.006))}), tip2_12642})}); put(paws_12602, f3_12635, t11390); t11390; });
}
}
}
}

if (truthy(({ const Value t11391 = fine_12587; truthy(t11391) ? t11391 : get(q2_12579, NM(577), SITE(7367)); }))) {
{
(void)({ const Value t11392 = c2_12574->v; invoke(t11392, NM(179), SITE(7368), nullptr, uint32_t(0)); });
double s2_12650 = (0.05 * num(({ const Value t11393[] = {add(Value((num(({ const Value t11394 = get(o_12578, NM(797), SITE(7369)); truthy(t11394) ? t11394 : T5_12583; })) * 1.1)), id_12582)}; call(G.sin4_1139, undefined, t11393, uint32_t(1)); })));
if (!truthy(get(q2_12579, NM(577), SITE(7370)))) {
{
if (truthy(walks2_12580)) {
(void)({ Value t11395 = c2_12574->v; Value t11396 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_12650 * 0.3)))})}); f715(t11395, t11396, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t11397 = c2_12574->v; Value t11398 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f715(t11397, t11398, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks2_12580)) {
(void)({ Value t11399 = c2_12574->v; Value t11400 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_12650)), Value(0.69)}), listed({Value(((-0.44) + (s2_12650 * 1.6))), Value(0.765)})}); f715(t11399, t11400, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t11401 = c2_12574->v; Value t11402 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_12650 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_12650))})}); f715(t11401, t11402, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t11403 = K_12581; invoke(t11403, NM(48), SITE(7371), nullptr, uint32_t(0)); });
(void)({ const Value t11404 = K_12581; ({ const Value t11405[] = {(truthy(get(q2_12579, NM(823), SITE(7372))) ? base10_12584 : ({ const Value t11406[] = {base10_12584, TX(551), Value(0.12)}; call(G.blend3_1101, undefined, t11406, uint32_t(3)); }))}; invoke(t11404, NM(181), SITE(7373), t11405, uint32_t(1)); }); });
}
}
(void)({ const Value t11407 = c2_12574->v; invoke(t11407, NM(179), SITE(7374), nullptr, uint32_t(0)); });
(void)f778(element(legs_12600, 1.0), c2_12574);
(void)f778(element(arms_12601, 1.0), c2_12574);
(void)({ const Value t11408 = K_12581; invoke(t11408, NM(48), SITE(7375), nullptr, uint32_t(0)); });
(void)({ const Value t11409 = K_12581; ({ const Value t11410[] = {far7_12585}; invoke(t11409, NM(181), SITE(7376), t11410, uint32_t(1)); }); });
if (truthy(fine_12587)) {
(void)f779(1.0, c2_12574, paws_12602, K_12581, hand7_12593);
}

Value body3_12608 = (truthy(walks2_12580) ? get(q2_12579, NM(813), SITE(7377)) : get(q2_12579, NM(645), SITE(7378)));
if (truthy(fine_12587)) {
{
(void)({ Value t11412 = c2_12574->v; ({ const double t11411 = (num(al_12589) * num(get(K_12581, NM(207), SITE(7379)))); set(t11412, NM(30), Value(t11411), SITE(7380)); t11411; }); });
(void)({ Value t11414 = c2_12574->v; ({ const Value t11413 = get(K_12581, NM(49), SITE(7381)); set(t11414, NM(178), t11413, SITE(7382)); t11413; }); });
(void)({ Value t11416 = c2_12574->v; ({ const double t11415 = (num(get(K_12581, NM(871), SITE(7383))) * 2.0); set(t11416, NM(182), Value(t11415), SITE(7384)); t11415; }); });
if (truthy(bob_12599)) {
(void)({ const Value t11417 = c2_12574->v; ({ const Value t11418[] = {Value(0.0), Value(bob_12599)}; invoke(t11417, NM(200), SITE(7385), t11418, uint32_t(2)); }); });
}
(void)({ const Value t11419 = c2_12574->v; ({ const Value t11420[] = {body3_12608}; invoke(t11419, NM(183), SITE(7386), t11420, uint32_t(1)); }); });
if (truthy(bob_12599)) {
(void)({ const Value t11421 = c2_12574->v; ({ const Value t11422[] = {Value(0.0), Value((-bob_12599))}; invoke(t11421, NM(200), SITE(7387), t11422, uint32_t(2)); }); });
}
(void)({ const Value t11423 = al_12589; set(c2_12574->v, NM(30), t11423, SITE(7388)); t11423; });
(void)({ const Value t11424 = c2_12574->v; invoke(t11424, NM(179), SITE(7389), nullptr, uint32_t(0)); });
(void)f778(element(legs_12600, 0.0), c2_12574);
if (truthy(walks2_12580)) {
(void)f778(element(arms_12601, 0.0), c2_12574);
}
(void)({ const Value t11425 = K_12581; invoke(t11425, NM(48), SITE(7390), nullptr, uint32_t(0)); });
(void)f780(c2_12574, walks2_12580, bob_12599, eat_12590, N8_12603, B13_12594);
(void)({ const Value t11426 = K_12581; invoke(t11426, NM(48), SITE(7391), nullptr, uint32_t(0)); });
}
}
Box* A3_12609 = box(al_12589);

if (truthy(bob_12599)) {
(void)({ const Value t11427 = c2_12574->v; ({ const Value t11428[] = {Value(0.0), Value(bob_12599)}; invoke(t11427, NM(200), SITE(7392), t11428, uint32_t(2)); }); });
}
(void)({ Value t11429 = add(TX(246), Value(walks2_12580)); Value t11430 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f781(t11429, t11430, Value(function(w783, "", 0, {base10_12584, Value(reinterpret_cast<uint64_t>(c2_12574), 0), body3_12608, fine_12587, Value(walks2_12580)}, 2)), c2_12574, q2_12579, base10_12584, fine_12587, near13_12586, close3_12588, al_12589, A3_12609, K_12581); });
if (truthy(bob_12599)) {
(void)({ const Value t11431 = c2_12574->v; ({ const Value t11432[] = {Value(0.0), Value((-bob_12599))}; invoke(t11431, NM(200), SITE(7393), t11432, uint32_t(2)); }); });
}
if (truthy(({ const Value t11434 = ({ const Value t11433 = get(q2_12579, NM(823), SITE(7394)); !truthy(t11433) ? t11433 : fine_12587; }); !truthy(t11434) ? t11434 : Value(walks2_12580); }))) {
{
(void)({ const Value t11435 = c2_12574->v; invoke(t11435, NM(179), SITE(7395), nullptr, uint32_t(0)); });
(void)({ const Value t11436 = c2_12574->v; ({ const Value t11437[] = {Value((-0.318)), Value((0.372 + bob_12599)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU17_1138)}; invoke(t11436, NM(180), SITE(7396), t11437, uint32_t(7)); }); });
(void)({ const Value t11438 = K_12581; ({ const Value t11439[] = {({ const Value t11440[] = {red_12591, base10_12584, Value(0.25)}; call(G.blend3_1101, undefined, t11440, uint32_t(3)); })}; invoke(t11438, NM(181), SITE(7397), t11439, uint32_t(1)); }); });
}
}
(void)({ const Value t11441 = c2_12574->v; invoke(t11441, NM(179), SITE(7398), nullptr, uint32_t(0)); });
(void)f778(element(legs_12600, 0.0), c2_12574);
if (truthy(walks2_12580)) {
(void)f778(element(arms_12601, 0.0), c2_12574);
}
(void)({ const Value t11442 = K_12581; ({ const Value t11443[] = {base10_12584}; invoke(t11442, NM(181), SITE(7399), t11443, uint32_t(1)); }); });
if (truthy(fine_12587)) {
(void)({ const Value t11444 = K_12581; ({ const Value t11445[] = {Value((truthy(walks2_12580) ? 0.42 : 0.34)), Value(0.3)}; invoke(t11444, NM(876), SITE(7400), t11445, uint32_t(2)); }); });
}
if (truthy(close3_12588)) {
{
(void)({ const Value t11446 = c2_12574->v; invoke(t11446, NM(179), SITE(7401), nullptr, uint32_t(0)); });
if (truthy(walks2_12580)) {
{
(void)({ const Value t11447 = c2_12574->v; ({ const Value t11448[] = {Value((-0.13)), Value((0.3 + bob_12599))}; invoke(t11447, NM(186), SITE(7402), t11448, uint32_t(2)); }); });
(void)({ const Value t11449 = c2_12574->v; ({ const Value t11450[] = {Value((-0.115)), Value((0.38 + bob_12599)), Value((-0.17)), Value((0.42 + bob_12599))}; invoke(t11449, NM(242), SITE(7403), t11450, uint32_t(4)); }); });
(void)({ const Value t11451 = c2_12574->v; ({ const Value t11452[] = {Value(0.125), Value((0.3 + bob_12599))}; invoke(t11451, NM(186), SITE(7404), t11452, uint32_t(2)); }); });
(void)({ const Value t11453 = c2_12574->v; ({ const Value t11454[] = {Value(0.115), Value((0.38 + bob_12599)), Value(0.16), Value((0.43 + bob_12599))}; invoke(t11453, NM(242), SITE(7405), t11454, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t11455 = c2_12574->v; ({ const Value t11456[] = {Value((-0.165)), Value(0.17)}; invoke(t11455, NM(186), SITE(7406), t11456, uint32_t(2)); }); });
(void)({ const Value t11457 = c2_12574->v; ({ const Value t11458[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t11457, NM(242), SITE(7407), t11458, uint32_t(4)); }); });
(void)({ const Value t11459 = c2_12574->v; ({ const Value t11460[] = {Value(0.02), Value(0.1)}; invoke(t11459, NM(186), SITE(7408), t11460, uint32_t(2)); }); });
(void)({ const Value t11461 = c2_12574->v; ({ const Value t11462[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t11461, NM(242), SITE(7409), t11462, uint32_t(4)); }); });
}
}
(void)({ const Value t11463 = K_12581; ({ const Value t11464[] = {TX(667), Value(0.006)}; invoke(t11463, NM(333), SITE(7410), t11464, uint32_t(2)); }); });
}
}
(void)f780(c2_12574, walks2_12580, bob_12599, eat_12590, N8_12603, B13_12594);
(void)({ const Value t11465 = K_12581; ({ const Value t11466[] = {base10_12584}; invoke(t11465, NM(181), SITE(7411), t11466, uint32_t(1)); }); });
if (truthy(fine_12587)) {
(void)f779(0.0, c2_12574, paws_12602, K_12581, hand7_12593);
}
bool front6_12611 = less(look7_12595, Value(0.5), 1); double sq_12612 = (less(look7_12595, Value(0.0), 1) ? (front6_12611 ? (0.55 + ((0.45 * (num(look7_12595) - 0.5)) * 2.0)) : (1.0 - (num(look7_12595) * 0.8))) : 1.0); double hs_12613 = ({ double t11467 = (truthy(get(K_12581, NM(874), SITE(7412))) ? 1.24 : 1.0); (t11467 * (truthy(get(q2_12579, NM(823), SITE(7413))) ? 1.06 : 1.04)); });
(void)({ const Value t11468 = c2_12574->v; invoke(t11468, NM(35), SITE(7414), nullptr, uint32_t(0)); });
(void)({ const Value t11469 = c2_12574->v; ({ const Value t11470[] = {element(N8_12603->v, 0.0), element(N8_12603->v, 1.0)}; invoke(t11469, NM(200), SITE(7415), t11470, uint32_t(2)); }); });
if (front6_12611) {
(void)({ const Value t11471 = c2_12574->v; ({ const Value t11472[] = {Value(0.022), Value(0.0)}; invoke(t11471, NM(200), SITE(7416), t11472, uint32_t(2)); }); });
} else {
(void)({ const Value t11473 = c2_12574->v; ({ const Value t11474[] = {turn6_12604}; invoke(t11473, NM(597), SITE(7417), t11474, uint32_t(1)); }); });
}
(void)({ const Value t11475 = c2_12574->v; ({ const Value t11476[] = {Value((hs_12613 * sq_12612)), Value(hs_12613)}; invoke(t11475, NM(175), SITE(7418), t11476, uint32_t(2)); }); });
if (front6_12611) {
(void)f785(c2_12574->v, K_12581, q2_12579, skin3_12592, base10_12584);
} else {
{
(void)({ Value t11478 = ({ Value t11477 = add(TX(617), skin3_12592); add(t11477, get(K_12581, NM(49), SITE(7419))); }); Value t11479 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f781(t11478, t11479, Value(function(w784, "", 0, {q2_12579, Value(reinterpret_cast<uint64_t>(A3_12609), 0), K_12581, Value(reinterpret_cast<uint64_t>(c2_12574), 0), fine_12587, base10_12584, m0_12577, skin3_12592, near13_12586}, 2)), c2_12574, q2_12579, base10_12584, fine_12587, near13_12586, close3_12588, al_12589, A3_12609, K_12581); });
(void)({ const Value t11480 = K_12581; ({ const Value t11481[] = {Value(0.074), Value(0.1), Value(0.0098), TX(668)}; invoke(t11480, NM(846), SITE(7420), t11481, uint32_t(4)); }); });
if (truthy(near13_12586)) {
{
(void)({ const Value t11482 = c2_12574->v; invoke(t11482, NM(179), SITE(7421), nullptr, uint32_t(0)); });
(void)({ const Value t11483 = c2_12574->v; ({ const Value t11484[] = {Value(0.121), Value(0.056)}; invoke(t11483, NM(186), SITE(7422), t11484, uint32_t(2)); }); });
(void)({ const Value t11485 = c2_12574->v; ({ const Value t11486[] = {Value(0.114), Value(0.05)}; invoke(t11485, NM(185), SITE(7423), t11486, uint32_t(2)); }); });
(void)({ const Value t11487 = K_12581; ({ const Value t11488[] = {TX(669), Value(0.006)}; invoke(t11487, NM(333), SITE(7424), t11488, uint32_t(2)); }); });
double op_12660 = (truthy(eat_12590) ? (0.006 * num(add(Value(1.0), ({ const Value t11489[] = {Value((num(T5_12583) * 9.0))}; call(G.sin4_1139, undefined, t11489, uint32_t(1)); })))) : 0.0);
(void)({ const Value t11490 = c2_12574->v; invoke(t11490, NM(179), SITE(7425), nullptr, uint32_t(0)); });
(void)({ const Value t11491 = c2_12574->v; ({ const Value t11492[] = {Value((truthy(get(q2_12579, NM(823), SITE(7426))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t11491, NM(186), SITE(7427), t11492, uint32_t(2)); }); });
(void)({ const Value t11493 = c2_12574->v; ({ const Value t11494[] = {Value(0.108), Value((0.013 - op_12660)), Value(0.088), Value(0.023)}; invoke(t11493, NM(242), SITE(7428), t11494, uint32_t(4)); }); });
(void)({ const Value t11495 = K_12581; ({ const Value t11496[] = {TX(670), Value(0.0055)}; invoke(t11495, NM(333), SITE(7429), t11496, uint32_t(2)); }); });
(void)({ const Value t11497 = c2_12574->v; invoke(t11497, NM(179), SITE(7430), nullptr, uint32_t(0)); });
(void)({ const Value t11498 = c2_12574->v; ({ const Value t11499[] = {Value(0.087), Value(0.088)}; invoke(t11498, NM(186), SITE(7431), t11499, uint32_t(2)); }); });
(void)({ const Value t11500 = c2_12574->v; ({ const Value t11501[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t11500, NM(242), SITE(7432), t11501, uint32_t(4)); }); });
(void)({ const Value t11502 = K_12581; ({ const Value t11503[] = {TX(671), Value(0.005)}; invoke(t11502, NM(333), SITE(7433), t11503, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t11504 = c2_12574->v; invoke(t11504, NM(40), SITE(7434), nullptr, uint32_t(0)); });
if (!truthy(walks2_12580)) {
{
(void)({ const Value t11505 = c2_12574->v; invoke(t11505, NM(179), SITE(7435), nullptr, uint32_t(0)); });
(void)f778(element(arms_12601, 0.0), c2_12574);
(void)({ const Value t11506 = K_12581; invoke(t11506, NM(48), SITE(7436), nullptr, uint32_t(0)); });
(void)({ const Value t11507 = K_12581; ({ const Value t11508[] = {base10_12584}; invoke(t11507, NM(181), SITE(7437), t11508, uint32_t(1)); }); });
(void)({ const Value t11509 = K_12581; ({ const Value t11510[] = {Value(0.4), Value(0.22)}; invoke(t11509, NM(876), SITE(7438), t11510, uint32_t(2)); }); });
if (truthy(fine_12587)) {
{
(void)({ const Value t11511 = c2_12574->v; invoke(t11511, NM(179), SITE(7439), nullptr, uint32_t(0)); });
(void)({ Value t11512 = c2_12574->v; Value t11513 = element(element(paws_12602, 0.0), 1.0); f715(t11512, t11513, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t11514 = K_12581; ({ const Value t11515[] = {hand7_12593}; invoke(t11514, NM(181), SITE(7440), t11515, uint32_t(1)); }); });
if (truthy(({ const bool t11516 = less(eat_12590, Value(0.3), 1); !t11516 ? Value(t11516) : near13_12586; }))) {
{
Value t_12661 = element(element(element(paws_12602, 0.0), 1.0), 2.0);
(void)({ const Value t11517 = c2_12574->v; invoke(t11517, NM(179), SITE(7441), nullptr, uint32_t(0)); });
(void)({ const Value t11518 = c2_12574->v; ({ const Value t11519[] = {add(element(t_12661, 0.0), Value(0.004)), add(element(t_12661, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU17_1138)}; invoke(t11518, NM(195), SITE(7442), t11519, uint32_t(5)); }); });
(void)({ const Value t11520 = K_12581; ({ const Value t11521[] = {({ const Value t11522 = K_12581; ({ const Value t11523[] = {TX(672)}; invoke(t11522, NM(296), SITE(7443), t11523, uint32_t(1)); }); })}; invoke(t11520, NM(181), SITE(7444), t11521, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_12588)) {
for (Walk t11524(({ const Value t11525 = element(paws_12602, 0.0); ({ const Value t11526[] = {Value(0.0), Value((truthy(walks2_12580) ? 2.0 : 1.0))}; invoke(t11525, NM(231), SITE(7445), t11526, uint32_t(2)); }); })); t11524.next();) { Value p_12662 = t11524.now();
{
(void)({ const Value t11527 = c2_12574->v; invoke(t11527, NM(179), SITE(7446), nullptr, uint32_t(0)); });
for (Walk t11528(listed({Value(0.0), Value(0.014)})); t11528.next();) { Value e_12663 = t11528.now();
{
(void)({ const Value t11529 = c2_12574->v; ({ const Value t11530[] = {Value(((num(element(element(p_12662, 2.0), 0.0)) - num(e_12663)) - 0.022)), add(element(element(p_12662, 2.0), 1.0), Value(0.009))}; invoke(t11529, NM(186), SITE(7447), t11530, uint32_t(2)); }); });
(void)({ const Value t11531 = c2_12574->v; ({ const Value t11532[] = {Value(((num(element(element(p_12662, 2.0), 0.0)) - num(e_12663)) - 0.006)), Value((num(element(element(p_12662, 2.0), 1.0)) - 0.004))}; invoke(t11531, NM(185), SITE(7448), t11532, uint32_t(2)); }); });
}
}
(void)({ const Value t11533 = K_12581; ({ const Value t11534[] = {TX(673), Value(0.004)}; invoke(t11533, NM(333), SITE(7449), t11534, uint32_t(2)); }); });
}
}
}
(void)({ const Value t11535 = c2_12574->v; invoke(t11535, NM(40), SITE(7450), nullptr, uint32_t(0)); });
return undefined;
}
// function 32053
Value w850(const Call& c) { (void)c;   const Value x_13197 = c.fn->held_()[0]; const double y02_13207 = num(c.fn->held_()[1]); const double h4_13208 = num(c.fn->held_()[2]); const bool till2_13206 = truthy(c.fn->held_()[3]); const Value w_13198 = c.fn->held_()[4];  Value e_13210 = c[0]; 
return listed({listed({x_13197, Value((y02_13207 + ((num(e_13210) * h4_13208) / (till2_13206 ? 4.0 : 5.0))))}), listed({add(x_13197, w_13198), Value((y02_13207 + ((num(e_13210) * h4_13208) / (till2_13206 ? 4.0 : 5.0))))})});
}
// oldPump 32713
Value w875(const Call& c) { (void)c;     Value K_13361 = c[0]; Value B13_13362 = c[1]; Value T5_13363 = c[2]; Value x_13364 = c[3]; const Value t13583 = listOf(c[4]); Value body3_13365 = element(t13583, 0.0); Value stripe_13366 = element(t13583, 1.0); Value n3_13367 = c[5]; 
Value P15_13368 = get(T5_13363, NM(677), SITE(8760));
(void)({ const Value t13584 = B13_13362; ({ const Value t13585[] = {listed({listed({Value((num(x_13364) - 0.36)), Value(0.14)}), listed({Value((num(x_13364) - 0.36)), Value(1.45)}), listed({Value((num(x_13364) - 0.22)), Value(1.66)}), listed({add(x_13364, Value(0.22)), Value(1.66)}), listed({add(x_13364, Value(0.36)), Value(1.45)}), listed({add(x_13364, Value(0.36)), Value(0.14)})}), ({ const Value t13586[] = {body3_13365}; call(P15_13368, undefined, t13586, uint32_t(1)); })}; invoke(t13584, NM(306), SITE(8761), t13585, uint32_t(2)); }); });
(void)({ const Value t13587 = B13_13362; ({ const Value t13588[] = {Value((num(x_13364) - 0.36)), Value(0.5), Value(0.72), Value(0.3), ({ const Value t13589[] = {stripe_13366}; call(P15_13368, undefined, t13589, uint32_t(1)); }), Value(false)}; invoke(t13587, NM(244), SITE(8762), t13588, uint32_t(6)); }); });
(void)({ const Value t13590 = B13_13362; ({ const Value t13591[] = {x_13364, Value(1.28), Value(0.2), ({ const Value t13592[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; call(P15_13368, undefined, t13592, uint32_t(1)); })}; invoke(t13590, NM(261), SITE(8763), t13591, uint32_t(4)); }); });
(void)({ const Value t13593 = B13_13362; ({ const Value t13594[] = {listed({listed({listed({x_13364, Value(1.28)}), listed({add(x_13364, Value((0.1 * std::cos(((num(n3_13367) * 2.0) + 1.0))))), Value((1.28 + 0.13))})})}), Value(1.0), Value(1.0), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t13593, NM(275), SITE(8764), t13594, uint32_t(4)); }); });
(void)({ const Value t13595 = B13_13362; ({ const Value t13596[] = {x_13364, Value(1.86), Value(0.22), ({ const Value t13597 = K_13361; ({ const Value t13598[] = {({ const Value t13599 = K_13361; ({ const Value t13600[] = {({ const Value t13601[] = {listed({Value(244.0), Value(236.0), Value(212.0)})}; call(P15_13368, undefined, t13601, uint32_t(1)); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(get(K_13361, NM(191), SITE(8765)), NM(223), SITE(8766)))))}; invoke(t13599, NM(263), SITE(8767), t13600, uint32_t(3)); }); })}; invoke(t13597, NM(262), SITE(8768), t13598, uint32_t(1)); }); })}; invoke(t13595, NM(261), SITE(8769), t13596, uint32_t(4)); }); });
return undefined;
}
// function 34264
static Sleeper g1003(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13973 = c[0]; 
Value l_13974 = ({ const Value t15313[] = {S37_13973, listed({TX(1048), TX(812), TX(766), TX(815)}), Value(3.0)}; call(G.group2_1348, undefined, t15313, uint32_t(3)); }); Value b_13975 = ({ const Value t15314 = S37_13973; ({ const Value t15315[] = {TX(1049), get(S37_13973, NM(7), SITE(9798)), Value((num(get(S37_13973, NM(138), SITE(9799))) - 0.1))}; invoke(t15314, NM(967), SITE(9800), t15315, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15316 = S37_13973; ({ Arr* t15317 = array(1); spread(t15317, ({ const Value t15318 = l_13974; ({ const Value t15319[] = {Value(function(w1004, "", 2, {S37_13973}, 2))}; invoke(t15318, NM(16), SITE(9801), t15319, uint32_t(1)); }); })); const Value t15317r = invoke(t15316, NM(299), SITE(9802), t15317->a, uint32_t(t15317->n)); keep(t15317); t15317r; }); })});
double at15_13976 = 0.0;
{ double i_13979 = 0.0;
for (; (i_13979 < 9.0); (i_13979 = (i_13979 + 1.0))) {
{
double to_13980 = Jmod(({ double t15323 = (at15_13976 + 1.0); (t15323 + (truthy(({ const Value t15321 = S37_13973; ({ const Value t15322[] = {Value(0.5)}; invoke(t15321, NM(253), SITE(9803), t15322, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_13981 = element(l_13974, at15_13976); Value q2_13982 = element(l_13974, to_13980);
(void)(co_await Each{({ const Value t15324 = p_13981; ({ const Value t15325[] = {({ Value t15327 = get(b_13975, NM(7), SITE(9804)); add(t15327, Value((({ Value t15326 = get(q2_13982, NM(7), SITE(9805)); less(t15326, get(p_13981, NM(7), SITE(9806)), 1); }) ? (-0.4) : 0.4))); }), get(S37_13973, NM(138), SITE(9807)), made(SHAPE(219), {Value(true)})}; invoke(t15324, NM(958), SITE(9808), t15325, uint32_t(3)); }); })});
(void)({ const double t15329 = (({ Value t15328 = get(q2_13982, NM(7), SITE(9809)); less(t15328, get(p_13981, NM(7), SITE(9810)), 1); }) ? 1.0 : (-1.0)); set(p_13981, NM(144), Value(t15329), SITE(9811)); t15329; });
(void)({ const Value t15330 = S37_13973; ({ const Value t15331[] = {TX(1049), Value((-20.0)), p_13981}; invoke(t15330, NM(943), SITE(9812), t15331, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15332 = p_13981; ({ const Value t15333[] = {TX(859), Value(0.5)}; invoke(t15332, NM(962), SITE(9813), t15333, uint32_t(2)); }); })});
Value x02_13983 = get(b_13975, NM(7), SITE(9814));
double t_13984 = 0.0;
while ((t_13984 < 1.0)) {
{
(void)(t_13984 = ({ double t15334 = t_13984; (t15334 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t15337 = add(x02_13983, Value(({ double t15336 = (({ Value t15335 = get(q2_13982, NM(7), SITE(9815)); (num(t15335) - (less(get(q2_13982, NM(7), SITE(9816)), x02_13983, 1) ? 0.4 : (-0.4))); }) - num(x02_13983)); (t15336 * Jmin(1.0, t_13984)); }))); set(b_13975, NM(7), t15337, SITE(9817)); t15337; });
(void)({ const double t15342 = Jmax(0.0, ({ double t15341 = ({ double t15340 = (num(({ const Value t15338 = S37_13973; ({ const Value t15339[] = {Value(0.9), Value(1.0)}; invoke(t15338, NM(145), SITE(9818), t15339, uint32_t(2)); }); })) * 2.2); (t15340 * t_13984); }); (t15341 * (1.0 - t_13984)); })); set(b_13975, NM(679), Value(t15342), SITE(9819)); t15342; });
}
}
(void)({ const double t15343 = 0.0; set(b_13975, NM(679), Value(t15343), SITE(9820)); t15343; });
(void)(at15_13976 = to_13980);
if (truthy(({ const Value t15344 = S37_13973; ({ const Value t15345[] = {Value(0.12)}; invoke(t15344, NM(253), SITE(9821), t15345, uint32_t(1)); }); }))) {
{
(void)({ const Value t15346 = S37_13973; ({ const Value t15347[] = {TX(885), Value((-18.0)), q2_13982}; invoke(t15346, NM(943), SITE(9822), t15347, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15348 = q2_13982; ({ const Value t15349[] = {TX(885), Value(2.0)}; invoke(t15348, NM(962), SITE(9823), t15349, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t15350 = true; set(b_13975, NM(968), Value(t15350), SITE(9824)); t15350; });
(void)(co_await Each{({ const Value t15351 = S37_13973; ({ Arr* t15352 = array(1); spread(t15352, ({ const Value t15353 = l_13974; ({ const Value t15354[] = {Value(function(w1005, "", 1, {}, 2))}; invoke(t15353, NM(16), SITE(9825), t15354, uint32_t(1)); }); })); const Value t15352r = invoke(t15351, NM(299), SITE(9826), t15352->a, uint32_t(t15352->n)); keep(t15352); t15352r; }); })});
co_return undefined;
}
Value w1003(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1003(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34381
static Sleeper g1029(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14023 = c[0]; 
Value L3_14024 = listed({listed({TX(847), TX(847)}), listed({TX(716), TX(716)}), listed({TX(1072), TX(1072)})}); Value l_14025 = ({ const Value t15562[] = {S37_14023, Value(function(w1030, "", 1, {}, 2)), Value(3.0)}; call(G.group2_1348, undefined, t15562, uint32_t(3)); });
(void)({ const Value t15563 = l_14025; ({ const Value t15564[] = {Value(function(w1031, "", 2, {L3_14024}, 2))}; invoke(t15563, NM(21), SITE(9967), t15564, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15565 = S37_14023; ({ Arr* t15566 = array(1); spread(t15566, ({ const Value t15567 = l_14025; ({ const Value t15568[] = {Value(function(w1032, "", 2, {S37_14023}, 2))}; invoke(t15567, NM(16), SITE(9968), t15568, uint32_t(1)); }); })); const Value t15566r = invoke(t15565, NM(299), SITE(9969), t15566->a, uint32_t(t15566->n)); keep(t15566); t15566r; }); })});
(void)({ const Value t15569 = l_14025; ({ const Value t15570[] = {Value(function(w1033, "", 2, {L3_14024}, 2))}; invoke(t15569, NM(21), SITE(9970), t15570, uint32_t(1)); }); });
Value o_14026 = ({ const Value t15571 = S37_14023; ({ const Value t15572[] = {TX(1073), element(l_14025, 1.0), Value((-12.0))}; invoke(t15571, NM(977), SITE(9971), t15572, uint32_t(3)); }); }); Value c2_14027 = Value(array());
{ Box* i_14035 = box(Value(0.0));
for (bool t15573 = false;; t15573 = true) { if (t15573) { i_14035 = box(i_14035->v); (i_14035->v = Value((num(i_14035->v) + 1.0)));
 } if (!less(i_14035->v, Value(4.0), 0)) break;
(void)({ const Value t15574 = c2_14027; ({ const Value t15575[] = {({ const Value t15576 = S37_14023; ({ const Value t15577[] = {({ const Value t15578 = Value(function(w1034, "", 0, {S37_14023, Value(reinterpret_cast<uint64_t>(i_14035), 0)}, 0)); call(t15578, undefined, nullptr, uint32_t(0)); })}; invoke(t15576, NM(342), SITE(9972), t15577, uint32_t(1)); }); })}; invoke(t15574, NM(2), SITE(9973), t15575, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t15579 = S37_14023; ({ const Value t15580[] = {({ const Value t15581 = S37_14023; ({ const Value t15582[] = {Value(40.0), Value(55.0)}; invoke(t15581, NM(145), SITE(9974), t15582, uint32_t(2)); }); })}; invoke(t15579, NM(894), SITE(9975), t15580, uint32_t(1)); }); })});
(void)call(o_14026, undefined, nullptr, uint32_t(0));
(void)({ const Value t15583 = S37_14023; ({ const Value t15584[] = {TX(885), Value((-14.0)), element(l_14025, 0.0)}; invoke(t15583, NM(943), SITE(9976), t15584, uint32_t(3)); }); });
(void)({ const Value t15585 = l_14025; ({ const Value t15586[] = {Value(function(w1035, "", 1, {}, 2))}; invoke(t15585, NM(21), SITE(9977), t15586, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15587 = S37_14023; ({ Arr* t15588 = array(1); spread(t15588, ({ const Value t15589 = l_14025; ({ const Value t15590[] = {Value(function(w1036, "", 1, {}, 2))}; invoke(t15589, NM(16), SITE(9978), t15590, uint32_t(1)); }); })); const Value t15588r = invoke(t15587, NM(299), SITE(9979), t15588->a, uint32_t(t15588->n)); keep(t15588); t15588r; }); })});
(void)(co_await Each{({ const Value t15591 = S37_14023; ({ const Value t15592[] = {Value(function(w1037, "", 0, {c2_14027}, 2)), Value(40.0)}; invoke(t15591, NM(975), SITE(9980), t15592, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15593 = S37_14023; ({ Arr* t15594 = array(1); spread(t15594, ({ const Value t15595 = l_14025; ({ const Value t15596[] = {Value(function(w1039, "", 1, {}, 2))}; invoke(t15595, NM(16), SITE(9981), t15596, uint32_t(1)); }); })); const Value t15594r = invoke(t15593, NM(299), SITE(9982), t15594->a, uint32_t(t15594->n)); keep(t15594); t15594r; }); })});
co_return undefined;
}
Value w1029(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1029(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36130
static Sleeper g1272(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14559 = c[0]; 
Value l_14560 = Value(array());
{ double i_14564 = 0.0;
for (; (i_14564 < 5.0); (i_14564 = (i_14564 + 1.0))) {
(void)({ const Value t19373 = l_14560; ({ const Value t19374[] = {({ const Value t19375 = S37_14559; ({ const Value t19376[] = {TX(1252), null, made(SHAPE(212), {Value(({ double t19377 = (num(element(get(S37_14559, NM(347), SITE(12556)), 0.0)) - 1.0); (t19377 - (i_14564 * 1.3)); })), Value(({ double t19378 = (num(get(S37_14559, NM(138), SITE(12557))) - 0.3); (t19378 + (i_14564 * 0.12)); })), ({ const Value t19379 = S37_14559; ({ const Value t19380[] = {Value(0.75), Value(1.1)}; invoke(t19379, NM(145), SITE(12558), t19380, uint32_t(2)); }); })})}; invoke(t19375, NM(961), SITE(12559), t19376, uint32_t(3)); }); })}; invoke(t19373, NM(2), SITE(12560), t19374, uint32_t(1)); }); });
} }
(void)({ const Value t19381 = S37_14559; ({ const Value t19382[] = {TX(1252), Value((-8.0)), element(l_14560, 0.0)}; invoke(t19381, NM(943), SITE(12561), t19382, uint32_t(3)); }); });
Value a2_14561 = ({ const Value t19383 = S37_14559; ({ const Value t19384[] = {TX(778), TX(9)}; invoke(t19383, NM(960), SITE(12562), t19384, uint32_t(2)); }); });
(void)({ const Value t19385 = TX(60); set(a2_14561, NM(58), t19385, SITE(12563)); t19385; });
(void)({ const Value t19387 = ({ const Value t19386 = TX(1024); set(a2_14561, NM(143), t19386, SITE(12564)); t19386; }); set(a2_14561, NM(486), t19387, SITE(12565)); t19387; });
(void)({ const Value t19388 = S37_14559; ({ const Value t19389[] = {({ const Value t19390 = a2_14561; ({ const Value t19391[] = {add(get(S37_14559, NM(7), SITE(12566)), Value(2.0)), get(S37_14559, NM(138), SITE(12567)), made(SHAPE(215), {Value(true)})}; invoke(t19390, NM(958), SITE(12568), t19391, uint32_t(3)); }); })}; invoke(t19388, NM(342), SITE(12569), t19389, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19392 = S37_14559; ({ Arr* t19393 = array(1); spread(t19393, ({ const Value t19394 = l_14560; ({ const Value t19395[] = {Value(function(w1273, "", 2, {S37_14559}, 2))}; invoke(t19394, NM(16), SITE(12570), t19395, uint32_t(1)); }); })); const Value t19393r = invoke(t19392, NM(299), SITE(12571), t19393->a, uint32_t(t19393->n)); keep(t19393); t19393r; }); })});
(void)({ const Value t19396 = S37_14559; ({ const Value t19397[] = {TX(1090), Value((-10.0)), a2_14561}; invoke(t19396, NM(943), SITE(12572), t19397, uint32_t(3)); }); });
Value f3_14562 = ({ const Value t19398 = S37_14559; ({ const Value t19399[] = {TX(1033), Value((num(get(a2_14561, NM(7), SITE(12573))) - 0.3)), Value((num(get(S37_14559, NM(138), SITE(12574))) - 0.1))}; invoke(t19398, NM(967), SITE(12575), t19399, uint32_t(3)); }); });
(void)({ const Value t19400 = ({ 0.0; undefined; }); set(a2_14561, NM(58), t19400, SITE(12576)); t19400; });
(void)({ const double t19401 = 0.0; set(a2_14561, NM(486), Value(t19401), SITE(12577)); t19401; });
(void)({ const Value t19402 = S37_14559; ({ const Value t19403[] = {({ const Value t19404 = a2_14561; ({ const Value t19405[] = {Value(1.0), made(SHAPE(219), {Value(true)})}; invoke(t19404, NM(964), SITE(12578), t19405, uint32_t(2)); }); })}; invoke(t19402, NM(342), SITE(12579), t19403, uint32_t(1)); }); });
{ double r_14567 = 0.0;
for (; (r_14567 < 4.0); (r_14567 = (r_14567 + 1.0))) {
{
(void)(co_await Each{({ const Value t19407 = S37_14559; ({ Arr* t19408 = array(1); spread(t19408, ({ const Value t19409 = l_14560; ({ const Value t19410[] = {Value(function(w1274, "", 1, {f3_14562, S37_14559}, 2))}; invoke(t19409, NM(16), SITE(12580), t19410, uint32_t(1)); }); })); const Value t19408r = invoke(t19407, NM(299), SITE(12581), t19408->a, uint32_t(t19408->n)); keep(t19408); t19408r; }); })});
if (truthy(({ const Value t19411 = S37_14559; ({ const Value t19412[] = {Value(0.6)}; invoke(t19411, NM(253), SITE(12582), t19412, uint32_t(1)); }); }))) {
(void)({ const Value t19413 = S37_14559; ({ const Value t19414[] = {TX(1252), Value((-10.0)), ({ const Value t19415 = S37_14559; ({ const Value t19416[] = {l_14560}; invoke(t19415, NM(959), SITE(12583), t19416, uint32_t(1)); }); })}; invoke(t19413, NM(943), SITE(12584), t19414, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t19419 = get(S37_14559, NM(886), SITE(12585)); !truthy(t19419) ? t19419 : ({ const Value t19417 = S37_14559; ({ const Value t19418[] = {Value(0.7)}; invoke(t19417, NM(253), SITE(12586), t19418, uint32_t(1)); }); }); }))) {
{
Value b_14569 = element(l_14560, 0.0);
(void)({ const Value t19420 = TX(1252); set(b_14569, NM(986), t19420, SITE(12587)); t19420; });
(void)(co_await Each{({ const Value t19421 = b_14569; ({ const Value t19422[] = {Value((num(get(get(S37_14559, NM(886), SITE(12588)), NM(7), SITE(12589))) - 1.0)), get(G.Z_1366, NM(217), SITE(12590)), made(SHAPE(208), {Value(2.0)})}; invoke(t19421, NM(958), SITE(12591), t19422, uint32_t(3)); }); })});
(void)({ const Value t19423 = TX(1253); set(b_14569, NM(986), t19423, SITE(12592)); t19423; });
(void)({ const double t19424 = (num(get(get(S37_14559, NM(886), SITE(12593)), NM(138), SITE(12594))) - 0.05); set(b_14569, NM(138), Value(t19424), SITE(12595)); t19424; });
(void)({ const double t19425 = (num(get(get(S37_14559, NM(886), SITE(12596)), NM(7), SITE(12597))) - 0.2); set(b_14569, NM(7), Value(t19425), SITE(12598)); t19425; });
(void)({ const double t19426 = 1.2; set(b_14569, NM(679), Value(t19426), SITE(12599)); t19426; });
(void)(co_await Each{({ const Value t19427 = S37_14559; ({ const Value t19428[] = {Value(function(w1276, "", 0, {S37_14559}, 2)), Value(16.0)}; invoke(t19427, NM(975), SITE(12600), t19428, uint32_t(2)); }); })});
(void)({ const Value t19429 = S37_14559; ({ const Value t19430[] = {TX(1252), Value((-6.0)), b_14569}; invoke(t19429, NM(943), SITE(12601), t19430, uint32_t(3)); }); });
(void)({ const double t19431 = 0.0; set(b_14569, NM(679), Value(t19431), SITE(12602)); t19431; });
(void)({ const Value t19432 = get(G.Z_1366, NM(217), SITE(12603)); set(b_14569, NM(138), t19432, SITE(12604)); t19432; });
}
}
(void)({ const bool t19433 = true; set(f3_14562, NM(968), Value(t19433), SITE(12605)); t19433; });
Value m3_14563 = ({ const Value t19434 = S37_14559; ({ const Value t19435[] = {TX(1012), TX(9)}; invoke(t19434, NM(960), SITE(12606), t19435, uint32_t(2)); }); });
(void)({ const Value t19436 = TX(720); set(m3_14563, NM(58), t19436, SITE(12607)); t19436; });
(void)(co_await Each{({ const Value t19437 = m3_14563; ({ const Value t19438[] = {add(get(S37_14559, NM(7), SITE(12608)), Value(2.6)), get(S37_14559, NM(138), SITE(12609)), made(SHAPE(219), {Value(true)})}; invoke(t19437, NM(958), SITE(12610), t19438, uint32_t(3)); }); })});
(void)({ const Value t19439 = S37_14559; ({ const Value t19440[] = {TX(1156), Value((-8.0)), m3_14563}; invoke(t19439, NM(943), SITE(12611), t19440, uint32_t(3)); }); });
(void)({ const Value t19441 = l_14560; ({ const Value t19442[] = {Value(function(w1277, "", 1, {}, 2))}; invoke(t19441, NM(21), SITE(12612), t19442, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19443 = S37_14559; ({ Arr* t19444 = array(2); t19444->push(({ const Value t19445 = m3_14563; ({ const Value t19446[] = {TX(721), Value(3.0), made(SHAPE(210), {Value((-1.0))})}; invoke(t19445, NM(962), SITE(12613), t19446, uint32_t(3)); }); })); spread(t19444, ({ const Value t19447 = l_14560; ({ const Value t19448[] = {Value(function(w1278, "", 1, {S37_14559}, 2))}; invoke(t19447, NM(16), SITE(12614), t19448, uint32_t(1)); }); })); const Value t19444r = invoke(t19443, NM(299), SITE(12615), t19444->a, uint32_t(t19444->n)); keep(t19444); t19444r; }); })});
(void)(co_await Each{({ const Value t19449 = m3_14563; ({ const Value t19450[] = {TX(856), Value(3.0)}; invoke(t19449, NM(962), SITE(12616), t19450, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19451 = m3_14563; ({ const Value t19452[] = {Value(1.0)}; invoke(t19451, NM(964), SITE(12617), t19452, uint32_t(1)); }); })});
co_return undefined;
}
Value w1272(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1272(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36198
static Sleeper g1283(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_14573 = c.fn->held_()[0]; const Value S37_14572 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19525 = e_14573; ({ const Value t19526[] = {add(element(get(S37_14572, NM(347), SITE(12675)), 1.0), Value(6.0)), get(S37_14572, NM(138), SITE(12676)), made(SHAPE(208), {Value(1.2)})}; invoke(t19525, NM(958), SITE(12677), t19526, uint32_t(3)); }); })});
(void)({ const bool t19527 = true; set(e_14573, NM(968), Value(t19527), SITE(12678)); t19527; });
co_return undefined;
}
Value w1283(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1283(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36687
static Sleeper g1338(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14708 = c[0]; 
Value a2_14709 = ({ const Value t20397 = S37_14708; ({ const Value t20398[] = {TX(782), TX(9)}; invoke(t20397, NM(960), SITE(13241), t20398, uint32_t(2)); }); });
(void)({ const Value t20399 = TX(717); set(a2_14709, NM(58), t20399, SITE(13242)); t20399; });
(void)(co_await Each{({ const Value t20400 = a2_14709; ({ const Value t20401[] = {get(S37_14708, NM(7), SITE(13243)), Value(23.8)}; invoke(t20400, NM(958), SITE(13244), t20401, uint32_t(2)); }); })});
Value c2_14710 = ({ const Value t20402 = S37_14708; ({ const Value t20403[] = {TX(1110), get(a2_14709, NM(7), SITE(13245)), Value(23.84)}; invoke(t20402, NM(967), SITE(13246), t20403, uint32_t(3)); }); }); Value s2_14711 = ({ const Value t20404 = S37_14708; ({ const Value t20405[] = {TX(1147), add(get(a2_14709, NM(7), SITE(13247)), Value(0.75)), Value(23.8), made(SHAPE(217), {TX(90)})}; invoke(t20404, NM(967), SITE(13248), t20405, uint32_t(4)); }); }); Value b_14712 = ({ const Value t20406 = S37_14708; ({ const Value t20407[] = {TX(928), add(get(a2_14709, NM(7), SITE(13249)), Value(0.75)), Value(23.78), made(SHAPE(273), {Value(0.4)})}; invoke(t20406, NM(967), SITE(13250), t20407, uint32_t(4)); }); });
(void)({ const double t20408 = 1.0; set(a2_14709, NM(144), Value(t20408), SITE(13251)); t20408; });
(void)({ const Value t20409 = TX(969); set(a2_14709, NM(486), t20409, SITE(13252)); t20409; });
(void)({ const Value t20410 = S37_14708; ({ const Value t20411[] = {({ const Value t20412 = Value(function(w1339, "", 0, {S37_14708}, 0)); call(t20412, undefined, nullptr, uint32_t(0)); })}; invoke(t20410, NM(342), SITE(13253), t20411, uint32_t(1)); }); });
{ double i_14713 = 0.0;
for (; ({ double t20416 = i_14713; less(Value(t20416), ({ const Value t20414 = S37_14708; ({ const Value t20415[] = {Value(4.0), Value(6.0)}; invoke(t20414, NM(959), SITE(13254), t20415, uint32_t(2)); }); }), 0); }); (i_14713 = (i_14713 + 1.0))) {
(void)(co_await Each{({ const Value t20417 = a2_14709; ({ const Value t20418[] = {({ const Value t20419 = S37_14708; ({ const Value t20420[] = {TX(1113), TX(1269), TX(969), TX(1115)}; invoke(t20419, NM(959), SITE(13255), t20420, uint32_t(4)); }); }), ({ const Value t20421 = S37_14708; ({ const Value t20422[] = {Value(5.0), Value(11.0)}; invoke(t20421, NM(145), SITE(13256), t20422, uint32_t(2)); }); }), made(SHAPE(119), {({ const Value t20423 = S37_14708; ({ const Value t20424[] = {TX(717), ({ 0.0; undefined; })}; invoke(t20423, NM(959), SITE(13257), t20424, uint32_t(2)); }); })})}; invoke(t20417, NM(962), SITE(13258), t20418, uint32_t(3)); }); })});
} }
(void)({ const double t20425 = 0.0; set(a2_14709, NM(486), Value(t20425), SITE(13259)); t20425; });
(void)(co_await Each{({ const Value t20426 = a2_14709; ({ const Value t20427[] = {TX(1157), Value(2.4)}; invoke(t20426, NM(962), SITE(13260), t20427, uint32_t(2)); }); })});
(void)({ const bool t20430 = ({ const bool t20429 = ({ const bool t20428 = true; set(b_14712, NM(968), Value(t20428), SITE(13261)); t20428; }); set(s2_14711, NM(968), Value(t20429), SITE(13262)); t20429; }); set(c2_14710, NM(968), Value(t20430), SITE(13263)); t20430; });
(void)(co_await Each{({ const Value t20431 = a2_14709; ({ const Value t20432[] = {Value(1.0)}; invoke(t20431, NM(964), SITE(13264), t20432, uint32_t(1)); }); })});
co_return undefined;
}
Value w1338(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1338(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36720
Value w1343(const Call& c) { (void)c;   const Value l_14718 = c.fn->held_()[0]; const Value S37_14716 = c.fn->held_()[1];  Value a2_14722 = c[0]; Value i_14723 = c[1]; 
return ({ const Value t20473 = Value(function(w1344, "", 0, {a2_14722, i_14723, l_14718, S37_14716}, 0)); call(t20473, undefined, nullptr, uint32_t(0)); });
}
// function 37460
Value w1427(const Call& c) { (void)c;     Value a2_14979 = c[0]; Value i_14980 = c[1]; 
return Value(({ const double t22098 = (truthy(i_14980) ? (-1.0) : 1.0); set(a2_14979, NM(144), Value(t22098), SITE(14339)); t22098; }));
}
// A3 39051
Value f1475(Value id_15162, double r_15163, Value o_15164, Value f3_15165, Value P15_15153, Value MO_15154) { 
return ({ const Value t23210[] = {id_15162, Value(r_15163), ({ Obj* t23211 = object(5); t23211->put(NM(941), MO_15154); t23211->put(NM(350), Value(1.0)); t23211->put(NM(521), Value(1.0)); t23211->put(NM(519), Value(true)); copyInto(t23211, o_15164); Value{t23211}; }), f3_15165}; call(P15_15153, undefined, t23210, uint32_t(4)); });
}
// function 39274
static Sleeper g1513(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15250 = c[0]; 
Value a2_15251 = ({ const Value t23782 = S37_15250; ({ const Value t23783[] = {TX(1378), Value((num(element(get(S37_15250, NM(347), SITE(15440)), 0.0)) - 2.0)), get(S37_15250, NM(138), SITE(15441)), made(SHAPE(210), {Value(1.0)})}; invoke(t23782, NM(967), SITE(15442), t23783, uint32_t(4)); }); }); Value b_15252 = ({ const Value t23784 = S37_15250; ({ const Value t23785[] = {TX(1378), add(element(get(S37_15250, NM(347), SITE(15443)), 1.0), Value(2.0)), add(get(S37_15250, NM(138), SITE(15444)), Value(0.06)), made(SHAPE(293), {Value((-1.0)), TX(1429)})}; invoke(t23784, NM(967), SITE(15445), t23785, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23786 = S37_15250; ({ const Value t23787[] = {({ const Value t23788 = S37_15250; ({ const Value t23789[] = {a2_15251, Value((num(get(S37_15250, NM(7), SITE(15446))) - 0.55)), Value(1.3)}; invoke(t23788, NM(1009), SITE(15447), t23789, uint32_t(3)); }); }), ({ const Value t23790 = S37_15250; ({ const Value t23791[] = {b_15252, add(get(S37_15250, NM(7), SITE(15448)), Value(0.55)), Value(1.3)}; invoke(t23790, NM(1009), SITE(15449), t23791, uint32_t(3)); }); })}; invoke(t23786, NM(299), SITE(15450), t23787, uint32_t(2)); }); })});
{ double i_15253 = 0.0;
for (; ({ double t23795 = i_15253; less(Value(t23795), ({ const Value t23793 = S37_15250; ({ const Value t23794[] = {Value(2.0), Value(3.0)}; invoke(t23793, NM(959), SITE(15451), t23794, uint32_t(2)); }); }), 0); }); (i_15253 = (i_15253 + 1.0))) {
{
(void)(co_await Each{({ const Value t23796 = S37_15250; ({ const Value t23797[] = {Value(0.7)}; invoke(t23796, NM(894), SITE(15452), t23797, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23798 = S37_15250; ({ const Value t23799[] = {({ const Value t23800 = S37_15250; ({ const Value t23801[] = {a2_15251, Value((num(get(S37_15250, NM(7), SITE(15453))) - 0.8)), Value(0.8), Value(true)}; invoke(t23800, NM(1009), SITE(15454), t23801, uint32_t(4)); }); }), ({ const Value t23802 = S37_15250; ({ const Value t23803[] = {b_15252, add(get(S37_15250, NM(7), SITE(15455)), Value(0.8)), Value(0.8), Value(true)}; invoke(t23802, NM(1009), SITE(15456), t23803, uint32_t(4)); }); })}; invoke(t23798, NM(299), SITE(15457), t23799, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23804 = S37_15250; ({ const Value t23805[] = {Value(0.5)}; invoke(t23804, NM(894), SITE(15458), t23805, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23806 = S37_15250; ({ const Value t23807[] = {({ const Value t23808 = S37_15250; ({ const Value t23809[] = {a2_15251, Value((num(get(S37_15250, NM(7), SITE(15459))) - 0.5)), Value(0.8)}; invoke(t23808, NM(1009), SITE(15460), t23809, uint32_t(3)); }); }), ({ const Value t23810 = S37_15250; ({ const Value t23811[] = {b_15252, add(get(S37_15250, NM(7), SITE(15461)), Value(0.5)), Value(0.8)}; invoke(t23810, NM(1009), SITE(15462), t23811, uint32_t(3)); }); })}; invoke(t23806, NM(299), SITE(15463), t23807, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t23812 = S37_15250; ({ const Value t23813[] = {Value(1.4)}; invoke(t23812, NM(894), SITE(15464), t23813, uint32_t(1)); }); })});
(void)({ const double t23814 = (num(get(S37_15250, NM(138), SITE(15465))) - 0.2); set(b_15252, NM(138), Value(t23814), SITE(15466)); t23814; });
(void)(co_await Each{({ const Value t23815 = S37_15250; ({ const Value t23816[] = {b_15252, Value((num(element(get(S37_15250, NM(347), SITE(15467)), 0.0)) - 2.0)), Value(1.3)}; invoke(t23815, NM(1009), SITE(15468), t23816, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23817 = S37_15250; ({ const Value t23818[] = {Value(0.4)}; invoke(t23817, NM(894), SITE(15469), t23818, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23819 = S37_15250; ({ const Value t23820[] = {a2_15251, add(element(get(S37_15250, NM(347), SITE(15470)), 1.0), Value(2.0)), Value(1.3)}; invoke(t23819, NM(1009), SITE(15471), t23820, uint32_t(3)); }); })});
(void)({ const bool t23822 = ({ const bool t23821 = true; set(b_15252, NM(968), Value(t23821), SITE(15472)); t23821; }); set(a2_15251, NM(968), Value(t23822), SITE(15473)); t23822; });
co_return undefined;
}
Value w1513(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1513(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r 44354
double f1642(Box* s2_16165) { 
return (num((s2_16165->v = Value(Jmod((num(s2_16165->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w1642(const Call& c) { (void)c; Box* s2_16165 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1642(s2_16165)); }
// curve8 47048
Value f1666(Value pts3_16372, Value loop2_16373, Value go4_16322, Value p_16312) { 
Value n3_16374 = lengthOf(pts3_16372, SITE(17426));
if (!truthy(n3_16374)) {
return undefined;
}
Value m3_16376 = (truthy(loop2_16373) ? n3_16374 : Value((num(n3_16374) - 1.0)));

Value s2_16378 = element(pts3_16372, 0.0);
if (truthy(({ const Value t26446 = loop2_16373; !truthy(t26446) ? t26446 : get(s2_16378, NM(157), SITE(17427)); }))) {
{
Value e_16386 = f1667((num(n3_16374) - 1.0), loop2_16373, pts3_16372, n3_16374); double f3_16387 = ({ double t26449 = ({ Value t26447 = get(s2_16378, NM(8), SITE(17428)); (num(t26447) - num(get(e_16386, NM(8), SITE(17429)))); }); std::atan2(t26449, ({ Value t26448 = get(s2_16378, NM(7), SITE(17430)); (num(t26448) - num(get(e_16386, NM(7), SITE(17431)))); })); }); double g_16388 = (({ double t26452 = ({ Value t26450 = get(f1667(1.0, loop2_16373, pts3_16372, n3_16374), NM(8), SITE(17432)); (num(t26450) - num(get(s2_16378, NM(8), SITE(17433)))); }); std::atan2(t26452, ({ Value t26451 = get(f1667(1.0, loop2_16373, pts3_16372, n3_16374), NM(7), SITE(17434)); (num(t26451) - num(get(s2_16378, NM(7), SITE(17435)))); })); }) - f3_16387);
(void)({ Arr* t26453 = array(1); spread(t26453, ({ Value t26462 = f1667(1.0, loop2_16373, pts3_16372, n3_16374); f1668(s2_16378, t26462, ({ double t26460 = (num(get(s2_16378, NM(157), SITE(17436))) * std::fabs(std::tan((std::atan2(std::sin(g_16388), std::cos(g_16388)) / 2.0)))); double t26461 = (0.5 * ({ double t26456 = ({ Value t26454 = get(f1667(1.0, loop2_16373, pts3_16372, n3_16374), NM(7), SITE(17437)); (num(t26454) - num(get(s2_16378, NM(7), SITE(17438)))); }); Jhypot(t26456, ({ Value t26455 = get(f1667(1.0, loop2_16373, pts3_16372, n3_16374), NM(8), SITE(17439)); (num(t26455) - num(get(s2_16378, NM(8), SITE(17440)))); })); })); Jmin(Jmin(t26460, t26461), (0.5 * ({ double t26459 = ({ Value t26457 = get(e_16386, NM(7), SITE(17441)); (num(t26457) - num(get(s2_16378, NM(7), SITE(17442)))); }); Jhypot(t26459, ({ Value t26458 = get(e_16386, NM(8), SITE(17443)); (num(t26458) - num(get(s2_16378, NM(8), SITE(17444)))); })); }))); })); })); const Value t26453r = call(go4_16322, undefined, t26453->a, uint32_t(t26453->n)); keep(t26453); t26453r; });
}
} else {
(void)({ const Value t26463[] = {get(s2_16378, NM(7), SITE(17445)), get(s2_16378, NM(8), SITE(17446))}; call(go4_16322, undefined, t26463, uint32_t(2)); });
}
double i_16379 = 0.0;
if (truthy(({ const Value t26467 = ({ const Value t26464 = loop2_16373; !truthy(t26464) ? t26464 : Value(!truthy(get(s2_16378, NM(159), SITE(17447)))); }); !truthy(t26467) ? t26467 : Value(!truthy(({ const Value t26465 = pts3_16372; ({ const Value t26466[] = {Value(function(w1669, "", 1, {}, 2))}; invoke(t26465, NM(56), SITE(17448), t26466, uint32_t(1)); }); }))); }))) {
{
(void)f1659(p_16312, ({ Arr* t26468 = array(2); spread(t26468, pts3_16372); t26468->push(s2_16378); Value{t26468}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t26469 = loop2_16373; !truthy(t26469) ? t26469 : Value(!truthy(get(s2_16378, NM(159), SITE(17449)))); }))) {
{
while (!truthy(get(element(pts3_16372, i_16379), NM(159), SITE(17450)))) {
(i_16379 = (i_16379 + 1.0));
}
(void)({ const Value t26470 = p_16312; ({ const Value t26471[] = {get(element(pts3_16372, i_16379), NM(7), SITE(17451)), get(element(pts3_16372, i_16379), NM(8), SITE(17452))}; invoke(t26470, NM(186), SITE(17453), t26471, uint32_t(2)); }); });
}
}
{ Value e_16390 = add(Value(i_16379), m3_16376);
for (; less(Value(i_16379), e_16390, 0); ) {
{
Value a2_16391 = f1667(i_16379, loop2_16373, pts3_16372, n3_16374); Value b_16392 = f1667((i_16379 + 1.0), loop2_16373, pts3_16372, n3_16374); Value nxt_16393 = (truthy(({ const Value t26473 = loop2_16373; truthy(t26473) ? t26473 : Value(less(Value((i_16379 + 2.0)), n3_16374, 0)); })) ? f1667((i_16379 + 2.0), loop2_16373, pts3_16372, n3_16374) : null);
if (truthy(get(b_16392, NM(126), SITE(17454)))) {
{
(void)f1660(p_16312, a2_16391, b_16392);
(i_16379 = (i_16379 + 1.0));
continue;
}
}
if (truthy(({ const Value t26474 = get(a2_16391, NM(159), SITE(17455)); !truthy(t26474) ? t26474 : get(b_16392, NM(159), SITE(17456)); }))) {
{
if (truthy(({ const Value t26475 = get(b_16392, NM(157), SITE(17457)); !truthy(t26475) ? t26475 : nxt_16393; }))) {
{
double f3_16395 = ({ double t26478 = ({ Value t26476 = get(b_16392, NM(8), SITE(17458)); (num(t26476) - num(get(a2_16391, NM(8), SITE(17459)))); }); std::atan2(t26478, ({ Value t26477 = get(b_16392, NM(7), SITE(17460)); (num(t26477) - num(get(a2_16391, NM(7), SITE(17461)))); })); });
double g_16396 = (({ double t26481 = ({ Value t26479 = get(nxt_16393, NM(8), SITE(17462)); (num(t26479) - num(get(b_16392, NM(8), SITE(17463)))); }); std::atan2(t26481, ({ Value t26480 = get(nxt_16393, NM(7), SITE(17464)); (num(t26480) - num(get(b_16392, NM(7), SITE(17465)))); })); }) - f3_16395);
(void)(g_16396 = ({ double t26482 = std::sin(g_16396); std::atan2(t26482, std::cos(g_16396)); }));
double m4_16397 = ({ double t26490 = ({ Value t26483 = get(b_16392, NM(157), SITE(17466)); (num(t26483) * std::fabs(std::tan((g_16396 / 2.0)))); }); double t26491 = (0.5 * ({ double t26486 = ({ Value t26484 = get(b_16392, NM(7), SITE(17467)); (num(t26484) - num(get(a2_16391, NM(7), SITE(17468)))); }); Jhypot(t26486, ({ Value t26485 = get(b_16392, NM(8), SITE(17469)); (num(t26485) - num(get(a2_16391, NM(8), SITE(17470)))); })); })); Jmin(Jmin(t26490, t26491), (0.5 * ({ double t26489 = ({ Value t26487 = get(nxt_16393, NM(7), SITE(17471)); (num(t26487) - num(get(b_16392, NM(7), SITE(17472)))); }); Jhypot(t26489, ({ Value t26488 = get(nxt_16393, NM(8), SITE(17473)); (num(t26488) - num(get(b_16392, NM(8), SITE(17474)))); })); }))); }); const Value t26492 = listOf(f1668(b_16392, a2_16391, m4_16397)); Value x_16398 = element(t26492, 0.0); Value y_16399 = element(t26492, 1.0); const Value t26493 = listOf(f1668(b_16392, nxt_16393, m4_16397)); Value u_16400 = element(t26493, 0.0); Value v_16401 = element(t26493, 1.0);
(void)({ const Value t26494 = p_16312; ({ const Value t26495[] = {x_16398, y_16399}; invoke(t26494, NM(185), SITE(17475), t26495, uint32_t(2)); }); });
(void)({ Value t26496 = made(SHAPE(89), {x_16398, y_16399}); f1660(p_16312, t26496, made(SHAPE(326), {u_16400, v_16401, Value(std::tan((g_16396 / 4.0)))})); });
}
} else {
(void)({ const Value t26497 = p_16312; ({ const Value t26498[] = {get(b_16392, NM(7), SITE(17476)), get(b_16392, NM(8), SITE(17477))}; invoke(t26497, NM(185), SITE(17478), t26498, uint32_t(2)); }); });
}
(i_16379 = (i_16379 + 1.0));
continue;
}
}
Value run10_16394 = listed({a2_16391});
do {
(void)({ const Value t26499 = run10_16394; ({ const Value t26500[] = {f1667((i_16379 = (i_16379 + 1.0)), loop2_16373, pts3_16372, n3_16374)}; invoke(t26499, NM(2), SITE(17479), t26500, uint32_t(1)); }); });
} while ((less(Value(i_16379), e_16390, 0) && !truthy(get(f1667(i_16379, loop2_16373, pts3_16372, n3_16374), NM(159), SITE(17480)))));
(void)f1659(p_16312, run10_16394, undefined);
}
} }
return undefined;
}
// opened 47199
Value f1681(Value st4_16500) { Globals& G = *now_; 
const Value t26657 = listOf(({ const Value t26655 = ({ const Value t26653 = st4_16500; ({ const Value t26654[] = {TX(1498)}; invoke(t26653, NM(20), SITE(17549), t26654, uint32_t(1)); }); }); ({ const Value t26656[] = {Value(function(w1682, "", 1, {}, 2))}; invoke(t26655, NM(16), SITE(17550), t26656, uint32_t(1)); }); })); Value holes2_16501 = element(t26657, 0.0); Value more7_16502 = tail(t26657, 1); const Value t26662 = listOf(({ const Value t26660 = ({ const Value t26658 = holes2_16501; ({ const Value t26659[] = {TX(1488)}; invoke(t26658, NM(20), SITE(17551), t26659, uint32_t(1)); }); }); ({ const Value t26661[] = {Value(function(w1683, "", 1, {}, 2))}; invoke(t26660, NM(16), SITE(17552), t26661, uint32_t(1)); }); })); Value head6_16503 = element(t26662, 0.0); Value L3_16504 = tail(t26662, 1); const Value t26667 = listOf(({ const Value t26665 = ({ const Value t26663 = head6_16503; ({ const Value t26664[] = {regex(TX(1489), "")}; invoke(t26663, NM(20), SITE(17553), t26664, uint32_t(1)); }); }); ({ const Value t26666[] = {global(NM(1085), SITE(17554))}; invoke(t26665, NM(16), SITE(17555), t26666, uint32_t(1)); }); })); Value n3_16505 = element(t26667, 0.0); Value t26668 = element(t26667, 1.0); if (t26668.undef()) t26668 = Value(0.0); Value turn6_16506 = t26668; Value p_16507 = construct(global(NM(396), SITE(17556)), nullptr, uint32_t(0)); Value q2_16508 = construct(global(NM(396), SITE(17557)), nullptr, uint32_t(0)); Value plate6_16509 = construct(global(NM(396), SITE(17558)), nullptr, uint32_t(0)); Value star3_16510 = Value(object());
for (Walk t26669(more7_16502); t26669.next();) { Value t_16513 = t26669.now();
{
const Value t26672 = listOf(({ const Value t26670 = t_16513; ({ const Value t26671[] = {regex(TX(1489), "")}; invoke(t26670, NM(20), SITE(17559), t26671, uint32_t(1)); }); })); Value k_16514 = element(t26672, 0.0); Value v_16515 = tail(t26672, 1);
(void)({ const Value t26677 = (equal(k_16514, TX(104)) ? ({ const Value t26673 = v_16515; ({ const Value t26674[] = {TX(231)}; invoke(t26673, NM(17), SITE(17560), t26674, uint32_t(1)); }); }) : ({ const Value t26675 = v_16515; ({ const Value t26676[] = {Value(function(w1684, "", 1, {}, 2))}; invoke(t26675, NM(16), SITE(17561), t26676, uint32_t(1)); }); })); put(star3_16510, k_16514, t26677); t26677; });
}
}
(void)({ const Value t26678 = plate6_16509; ({ const Value t26679[] = {Value(1.0), Value(0.0)}; invoke(t26678, NM(186), SITE(17562), t26679, uint32_t(2)); }); });
(void)({ const Value t26680 = plate6_16509; ({ const Value t26681[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1530)}; invoke(t26680, NM(195), SITE(17563), t26681, uint32_t(5)); }); });
(void)({ const Value t26682 = plate6_16509; invoke(t26682, NM(184), SITE(17564), nullptr, uint32_t(0)); });
{ double i_16517 = 0.0;
for (; less(Value(i_16517), n3_16505, 0); (i_16517 = (i_16517 + 1.0))) {
{
double t_16518 = ({ double t26685 = (({ double t26684 = (-i_16517); (t26684 * G.TAU23_1530); }) / num(n3_16505)); (t26685 + ((num(turn6_16506) * G.TAU23_1530) / 360.0)); }); double c2_16519 = (std::cos(t_16518) / 100.0); double d_16520 = (std::sin(t_16518) / 100.0);
for (Walk t26686(listed({p_16507, plate6_16509})); t26686.next();) { Value o_16524 = t26686.now();
for (Walk t26687(L3_16504); t26687.next();) { Value l_16525 = t26687.now();
(void)({ Value t26688 = made(SHAPE(328), {Value(function(w1686, "moveTo", 2, {o_16524, Value(c2_16519), Value(d_16520)}, 2)), Value(function(w1687, "lineTo", 2, {o_16524, Value(c2_16519), Value(d_16520)}, 2)), Value(function(w1688, "bezierCurveTo", 6, {o_16524, Value(c2_16519), Value(d_16520)}, 2)), Value(function(w1689, "closePath", 0, {o_16524}, 2)), Value(function(w1690, "arc", 6, {o_16524, Value(t_16518), Value(c2_16519), Value(d_16520)}, 2))}); f1661(t26688, l_16525, Value(array()), undefined); });
}
}
(void)({ const Value t26689 = q2_16508; ({ Arr* t26690 = array(1); spread(t26690, f1685(Value(0.0), Value(15.0), c2_16519, d_16520)); const Value t26690r = invoke(t26689, NM(186), SITE(17565), t26690->a, uint32_t(t26690->n)); keep(t26690); t26690r; }); });
(void)({ const Value t26691 = q2_16508; ({ Arr* t26692 = array(1); spread(t26692, f1685(Value(0.0), Value(95.0), c2_16519, d_16520)); const Value t26692r = invoke(t26691, NM(185), SITE(17566), t26692->a, uint32_t(t26692->n)); keep(t26692); t26692r; }); });
}
} }
if (truthy(get(star3_16510, NM(914), SITE(17567)))) {
{
Value P15_16542 = ({ const Value t26695 = ({ const Value t26693 = get(star3_16510, NM(914), SITE(17568)); ({ const Value t26694[] = {regex(TX(1499), "g")}; invoke(t26693, NM(1086), SITE(17569), t26694, uint32_t(1)); }); }); ({ const Value t26696[] = {Value(function(w1691, "", 1, {}, 2))}; invoke(t26695, NM(16), SITE(17570), t26696, uint32_t(1)); }); }); Value M7_16543 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t26697 = construct(global(NM(396), SITE(17571)), nullptr, uint32_t(0)); set(star3_16510, NM(601), t26697, SITE(17572)); t26697; });
(void)({ const Value t26698 = construct(global(NM(396), SITE(17573)), nullptr, uint32_t(0)); set(star3_16510, NM(1106), t26698, SITE(17574)); t26698; });
{ double i_16545 = 0.0;
for (; less(Value(i_16545), n3_16505, 0); (i_16545 = (i_16545 + 1.0))) {
for (Walk t26700(listed({Value((-1.0)), Value(1.0)})); t26700.next();) { Value g_16546 = t26700.now();
{
double t_16547 = ({ double t26702 = (({ double t26701 = (-i_16545); (t26701 * G.TAU23_1530); }) / num(n3_16505)); (t26702 + ((num(turn6_16506) * G.TAU23_1530) / 360.0)); }); double c2_16548 = (std::cos(t_16547) / 100.0); double d_16549 = (std::sin(t_16547) / 100.0); Value f3_16550 = Value(function(w1692, "f3", 1, {g_16546, Value(c2_16548), Value(d_16549)}, 2));
(void)({ const Value t26703 = P15_16542; ({ const Value t26704[] = {Value(function(w1693, "", 2, {star3_16510, f3_16550}, 2))}; invoke(t26703, NM(21), SITE(17575), t26704, uint32_t(1)); }); });
(void)({ const Value t26705 = get(star3_16510, NM(601), SITE(17576)); invoke(t26705, NM(184), SITE(17577), nullptr, uint32_t(0)); });
(void)({ const Value t26707 = star3_16510; Value t26706 = get(t26707, NM(1107), SITE(17578)); if (!truthy(t26706)) { t26706 = construct(global(NM(396), SITE(17580)), nullptr, uint32_t(0)); set(t26707, NM(1107), t26706, SITE(17579)); } t26706; });
(void)({ const Value t26708 = get(star3_16510, NM(1107), SITE(17581)); ({ Arr* t26709 = array(1); spread(t26709, ({ const Value t26710[] = {element(P15_16542, 1.0)}; call(f3_16550, undefined, t26710, uint32_t(1)); })); const Value t26709r = invoke(t26708, NM(186), SITE(17582), t26709->a, uint32_t(t26709->n)); keep(t26709); t26709r; }); });
(void)({ const Value t26711 = get(star3_16510, NM(1107), SITE(17583)); ({ Arr* t26712 = array(1); spread(t26712, ({ const Value t26713[] = {element(P15_16542, 2.0)}; call(f3_16550, undefined, t26713, uint32_t(1)); })); const Value t26712r = invoke(t26711, NM(185), SITE(17584), t26712->a, uint32_t(t26712->n)); keep(t26712); t26712r; }); });
(void)({ const Value t26714 = get(star3_16510, NM(1107), SITE(17585)); ({ Arr* t26715 = array(1); spread(t26715, ({ const Value t26716[] = {element(P15_16542, 3.0)}; call(f3_16550, undefined, t26716, uint32_t(1)); })); const Value t26715r = invoke(t26714, NM(185), SITE(17586), t26715->a, uint32_t(t26715->n)); keep(t26715); t26715r; }); });
(void)({ const Value t26717 = get(star3_16510, NM(1107), SITE(17587)); ({ Arr* t26718 = array(1); spread(t26718, ({ const Value t26719[] = {element(P15_16542, 0.0)}; call(f3_16550, undefined, t26719, uint32_t(1)); })); const Value t26718r = invoke(t26717, NM(185), SITE(17588), t26718->a, uint32_t(t26718->n)); keep(t26718); t26718r; }); });
(void)({ const Value t26720 = get(star3_16510, NM(1106), SITE(17589)); ({ Arr* t26721 = array(1); spread(t26721, ({ const Value t26722[] = {element(M7_16543, 0.0)}; call(f3_16550, undefined, t26722, uint32_t(1)); })); const Value t26721r = invoke(t26720, NM(186), SITE(17590), t26721->a, uint32_t(t26721->n)); keep(t26721); t26721r; }); });
{ double k_16555 = 1.0;
for (; ({ double t26724 = k_16555; (t26724 < (num(lengthOf(M7_16543, SITE(17591))) - 1.0)); }); (k_16555 = (k_16555 + 1.0))) {
(void)({ const Value t26725 = get(star3_16510, NM(1106), SITE(17592)); ({ Arr* t26726 = array(2); spread(t26726, ({ const Value t26727[] = {element(M7_16543, k_16555)}; call(f3_16550, undefined, t26727, uint32_t(1)); })); spread(t26726, ({ const Value t26728[] = {listed({Value((num(({ Value t26729 = element(element(M7_16543, k_16555), 0.0); add(t26729, element(element(M7_16543, (k_16555 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t26730 = element(element(M7_16543, k_16555), 1.0); add(t26730, element(element(M7_16543, (k_16555 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_16550, undefined, t26728, uint32_t(1)); })); const Value t26726r = invoke(t26725, NM(242), SITE(17593), t26726->a, uint32_t(t26726->n)); keep(t26726); t26726r; }); });
} }
}
}
} }
}
}
return ({ const Value t26731 = global(NM(51), SITE(17594)); ({ const Value t26732[] = {listed({p_16507, q2_16508, Value(1.0), plate6_16509}), made(SHAPE(329), {star3_16510})}; invoke(t26731, NM(453), SITE(17595), t26732, uint32_t(2)); }); });
}
// function 47510
Value w1718(const Call& c) { (void)c;   const Value k_16697 = c.fn->held_()[0];  Value f3_16698 = c[0]; 
return Value(equal(get(f3_16698, NM(57), SITE(17792)), k_16697));
}
// valley2 51270
Value f1833(Value K_18014, Value H6_18015, Value a2_18016, Value was_18017, Value z_18018) { Globals& G = *now_; 
if ((less(z_18018, Value(480.0), 0) || less(was_18017, Value(16000.0), 1))) {
return undefined;
}
const Value t30158 = K_18014; needObject(t30158); Value c2_18019 = get(t30158, NM(159), SITE(19783)); Value css12_18020 = get(t30158, NM(262), SITE(19784)); Value mixc17_18021 = get(t30158, NM(263), SITE(19785)); Value L3_18022 = get(t30158, NM(191), SITE(19786)); Value box10_18023 = get(t30158, NM(112), SITE(19787)); Value right_18024 = get(t30158, NM(326), SITE(19788)); Value s2_18025 = get(t30158, NM(78), SITE(19789)); Value PX_18026 = get(t30158, NM(322), SITE(19790)); Value PY_18027 = get(t30158, NM(323), SITE(19791)); Value f3_18028 = get(t30158, NM(201), SITE(19792)); Value dz_18029 = get(t30158, NM(313), SITE(19793)); Value world_18030 = get(t30158, NM(149), SITE(19794)); Value land2_18031 = get(t30158, NM(79), SITE(19795)); Value here3_18032 = get(t30158, NM(150), SITE(19796)); Value bot_18033 = get(t30158, NM(320), SITE(19797)); double zz_18034 = std::sqrt((num(was_18017) * num(z_18018))); double m3_18035 = (num(f3_18028) / num(add(Value(zz_18034), dz_18029))); double G17_18036 = 2600.0; Value eye4_18037 = ({ const Value t30159 = get(K_18014, NM(657), SITE(19798)); !t30159.none() ? t30159 : get(here3_18032, NM(42), SITE(19799)); }); Value x02_18038 = ({ const Value t30160[] = {s2_18025, Value(zz_18034)}; call(PX_18026, undefined, t30160, uint32_t(2)); });

Value P15_18041 = Value(array());
double y02_18042 = 1000000000.0; double y12_18043 = (-1000000000.0);
{ double x_18058 = (num(get(box10_18023, NM(7), SITE(19800))) - 20.0);
for (; ({ double t30162 = x_18058; less(Value(t30162), add(right_18024, Value(40.0)), 2); }); (void)(x_18058 = (x_18058 + 20.0))) {
{
Value X_18059 = add(s2_18025, Value(((x_18058 - num(x02_18038)) / m3_18035))); Value y_18060 = ({ const Value t30163[] = {Value(({ double t30165 = f1835(X_18059, G17_18036, zz_18034, H6_18015, z_18018, eye4_18037, land2_18031); (t30165 + ((2.2 + (zz_18034 * 0.0006)) * num(({ const Value t30164[] = {get(H6_18015, NM(136), SITE(19801)), Value(3451.0), Value((num(X_18059) / 170.0)), z_18018}; call(G.noise_260, undefined, t30164, uint32_t(4)); })))); })), Value(zz_18034)}; call(PY_18027, undefined, t30163, uint32_t(2)); });
(void)({ const Value t30166 = P15_18041; ({ const Value t30167[] = {Value(x_18058), y_18060}; invoke(t30166, NM(2), SITE(19802), t30167, uint32_t(2)); }); });
(void)(y02_18042 = Jmin(y02_18042, num(y_18060)));
(void)(y12_18043 = Jmax(y12_18043, num(y_18060)));
}
} }
if (({ double t30169 = y02_18042; less(Value(t30169), ({ const Value t30168 = bot_18033; !t30168.none() ? t30168 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_18044 = ({ const Value t30170[] = {({ const Value t30171[] = {get(L3_18022, NM(302), SITE(19803)), get(L3_18022, NM(362), SITE(19804)), Value(0.3)}; call(mixc17_18021, undefined, t30171, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L3_18022, NM(292), SITE(19805))))))}; call(mixc17_18021, undefined, t30170, uint32_t(3)); }); double soft9_18045 = Jmax(3.0, (16.0 * m3_18035)); Value g_18046 = ({ const Value t30172 = c2_18019; ({ const Value t30173[] = {Value(0.0), Value(y02_18042), Value(0.0), Value((y12_18043 + soft9_18045))}; invoke(t30172, NM(294), SITE(19806), t30173, uint32_t(4)); }); }); double k_18047 = ({ double t30177 = (0.9 * num(({ const Value t30174[] = {a2_18016, Value(0.05), Value(0.6)}; call(G.ease_258, undefined, t30174, uint32_t(3)); }))); (t30177 * (1.0 - num(({ const Value t30175[] = {({ const Value t30176 = get(here3_18032, NM(1185), SITE(19807)); truthy(t30176) ? t30176 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_258, undefined, t30175, uint32_t(3)); })))); });
(void)({ const Value t30178 = g_18046; ({ const Value t30179[] = {Value(0.0), ({ const Value t30180[] = {({ const Value t30181[] = {col_18044, element(({ const Value t30182 = L3_18022; ({ const Value t30183[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t30182, NM(206), SITE(19808), t30183, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc17_18021, undefined, t30181, uint32_t(3)); }), Value((0.55 * k_18047))}; call(css12_18020, undefined, t30180, uint32_t(2)); })}; invoke(t30178, NM(45), SITE(19809), t30179, uint32_t(2)); }); });
(void)({ const Value t30184 = g_18046; ({ const Value t30185[] = {Value(1.0), ({ const Value t30186[] = {col_18044, Value(k_18047)}; call(css12_18020, undefined, t30186, uint32_t(2)); })}; invoke(t30184, NM(45), SITE(19810), t30185, uint32_t(2)); }); });
(void)({ const Value t30187 = g_18046; set(c2_18019, NM(27), t30187, SITE(19811)); t30187; });
(void)({ const Value t30188 = c2_18019; invoke(t30188, NM(179), SITE(19812), nullptr, uint32_t(0)); });
(void)({ const Value t30189 = c2_18019; ({ const Value t30190[] = {element(P15_18041, 0.0), element(P15_18041, 1.0)}; invoke(t30189, NM(186), SITE(19813), t30190, uint32_t(2)); }); });
{ double i_18061 = 2.0;
for (; ({ double t30192 = i_18061; less(Value(t30192), lengthOf(P15_18041, SITE(19814)), 0); }); (void)(i_18061 = (i_18061 + 2.0))) {
(void)({ const Value t30193 = c2_18019; ({ const Value t30194[] = {element(P15_18041, i_18061), element(P15_18041, (i_18061 + 1.0))}; invoke(t30193, NM(185), SITE(19815), t30194, uint32_t(2)); }); });
} }
double foot8_18048 = ({ Value t30196 = ({ const Value t30195 = bot_18033; !t30195.none() ? t30195 : Value(1000000000.0); }); Jmin(num(t30196), ((y12_18043 + (90.0 * m3_18035)) + 12.0)); });
(void)({ const Value t30197 = c2_18019; ({ const Value t30198[] = {add(right_18024, Value(40.0)), Value(foot8_18048)}; invoke(t30197, NM(185), SITE(19816), t30198, uint32_t(2)); }); });
(void)({ const Value t30199 = c2_18019; ({ const Value t30200[] = {Value((num(get(box10_18023, NM(7), SITE(19817))) - 20.0)), Value(foot8_18048)}; invoke(t30199, NM(185), SITE(19818), t30200, uint32_t(2)); }); });
(void)({ const Value t30201 = c2_18019; invoke(t30201, NM(184), SITE(19819), nullptr, uint32_t(0)); });
(void)({ const Value t30202 = c2_18019; invoke(t30202, NM(181), SITE(19820), nullptr, uint32_t(0)); });
return undefined;
}
// function 55400
Value w1907(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18314 = c.fn->held_()[0]; const Value c2_18293 = c.fn->held_()[1]; const Value m3_18304 = c.fn->held_()[2]; const Value PX_18297 = c.fn->held_()[3]; const Value z_18303 = c.fn->held_()[4]; const Value PY_18298 = c.fn->held_()[5]; const Value world_18299 = c.fn->held_()[6];  Value X_18483 = c[0]; Value t_18484 = c[1]; Value i_18485 = c[2]; 
double l_18486 = (0.25 + (0.9 * Jpow(num(({ const Value t31197[] = {sd_18314, Value(1052.0), i_18485}; call(G.hash_259, undefined, t31197, uint32_t(3)); })), 2.0))); double g_18487 = (num(({ const Value t31198[] = {sd_18314, Value(1053.0), i_18485}; call(G.hash_259, undefined, t31198, uint32_t(3)); })) - 0.5); const Value t31199 = listOf(f1900(X_18483, Value((num(t_18484) - 0.2)), PX_18297, z_18303, m3_18304, PY_18298, world_18299)); Value x_18488 = element(t31199, 0.0); Value y_18489 = element(t31199, 1.0);
(void)({ const Value t31200 = c2_18293; ({ const Value t31201[] = {x_18488, y_18489}; invoke(t31200, NM(186), SITE(20301), t31201, uint32_t(2)); }); });
(void)({ const Value t31202 = c2_18293; ({ const Value t31203[] = {add(x_18488, Value(((g_18487 * 0.9) * num(m3_18304)))), add(y_18489, Value(((l_18486 * 0.4) * num(m3_18304)))), add(x_18488, Value((((g_18487 * 0.6) * l_18486) * num(m3_18304)))), add(y_18489, Value((l_18486 * num(m3_18304))))}; invoke(t31202, NM(242), SITE(20302), t31203, uint32_t(4)); }); });
if (truthy(double(i32(num(i_18485)) & i32(1.0)))) {
{
(void)({ const Value t31204 = c2_18293; ({ const Value t31205[] = {add(x_18488, Value(((g_18487 * 0.5) * num(m3_18304)))), add(y_18489, Value(((l_18486 * 0.35) * num(m3_18304))))}; invoke(t31204, NM(186), SITE(20303), t31205, uint32_t(2)); }); });
(void)({ const Value t31206 = c2_18293; ({ const Value t31207[] = {add(x_18488, Value((((g_18487 * 0.5) - 0.22) * num(m3_18304)))), add(y_18489, Value(((l_18486 * 0.75) * num(m3_18304))))}; invoke(t31206, NM(185), SITE(20304), t31207, uint32_t(2)); }); });
}
}
return undefined;
}
// function 56776
Value w2042(const Call& c) { Globals& G = *now_; (void)c;   const Value co__19291 = c.fn->held_()[0];  Value u_19448 = c[0]; 
return ({ Arr* t32866 = array(1); spread(t32866, f2040((({ double t32869 = Jround(({ Value t32868 = ({ const Value t32867[] = {u_19448}; call(G.clamp4_255, undefined, t32867, uint32_t(1)); }); (num(t32868) * (G.TX_1906 - 1.0)); })); (t32869 * num(G.NV_1880)); }) * 3.0), Value(0.8), co__19291)); const Value t32866r = call(G.rgb5_1887, undefined, t32866->a, uint32_t(t32866->n)); keep(t32866); t32866r; });
}
// mul 56807
Value f2048(Value k_19460, double s2_19461, Value b__19320, Value bare6_19328) { 
return listed({Value(({ double t32883 = ({ double t32882 = (num(b__19320) * s2_19461); (t32882 * num(element(bare6_19328, 0.0))); }); (t32883 * num(element(k_19460, 0.0))); })), Value(({ double t32885 = ({ double t32884 = (num(b__19320) * s2_19461); (t32884 * num(element(bare6_19328, 1.0))); }); (t32885 * num(element(k_19460, 1.0))); })), Value(({ double t32887 = ({ double t32886 = (num(b__19320) * s2_19461); (t32886 * num(element(bare6_19328, 2.0))); }); (t32887 * num(element(k_19460, 2.0))); }))});
}
// frontwalls 58908
Value f2094(Value world_19757, Value P15_19893, Value V4_19894, double M7_19892, double dX_19889, Box* sunX_19797, Value box10_19756, Box* w_19760, Value FRONT3_19898, Box* eye4_19784, Box* f3_19776, Box* bot_19789, Box* yh_19788, Box* dz_19768, Box* X02_19890, Box* PX_19791, Box* PY_19792, Box* ground5_19848, Box* c2_19755, Box* rock3_19849, Box* carX_19786, Box* s2_19778, Box* H0_19785) { Globals& G = *now_; 
Value id_20202 = get(get(world_19757, NM(79), SITE(22745)), NM(50), SITE(22746)); bool wet__20203 = (equal(id_20202, TX(79)) || equal(id_20202, TX(146))); Value from3_20204 = ({ const Value t35106 = element(G.STEEP__1942, id_20202); truthy(t35106) ? t35106 : Value(0.84); }); Value warm__20205 = f2093(id_20202, rock3_19849, ground5_19848);
for (Walk t35107(listed({Value((-1.0)), Value(1.0)})); t35107.next();) { Value way3_20208 = t35107.now();
{
Value runs5_20209 = Value(array());
double run9_20210 = (-1.0); double last4_20211 = (-1.0);
{ double i_20219 = 1.0;
for (; (i_20219 <= M7_19892); (i_20219 = (i_20219 + 1.0))) {
{
bool on13_20220 = (((i_20219 < M7_19892) && less(element(V4_19894, i_20219), Value(1.2), 1)) && less(Value(((({ double t35109 = f2095(Value((i_20219 + 1.0)), P15_19893, V4_19894); (t35109 - f2095(Value((i_20219 - 1.0)), P15_19893, V4_19894)); }) / (2.0 * dX_19889)) * num(way3_20208))), from3_20204, 1));
if (on13_20220) {
{
if ((run9_20210 < 0.0)) {
(void)(run9_20210 = i_20219);
}
(void)(last4_20211 = i_20219);
}
} else {
if (((run9_20210 >= 0.0) && ((i_20219 >= M7_19892) || ((({ double t35110 = i_20219; (t35110 - last4_20211); }) * dX_19889) > 7.0)))) {
{
if (((({ double t35111 = last4_20211; (t35111 - run9_20210); }) * dX_19889) > 3.0)) {
(void)({ const Value t35112 = runs5_20209; ({ const Value t35113[] = {listed({Value(run9_20210), Value(last4_20211)})}; invoke(t35112, NM(2), SITE(22747), t35113, uint32_t(1)); }); });
}
(void)(run9_20210 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_20209, SITE(22748)))) {
continue;
}
double lit7_20212 = (((num(way3_20208) * ({ double t35114 = (num(sunX_19797->v) - num(get(box10_19756, NM(7), SITE(22749)))); (t35114 - (num(w_19760->v) / 2.0)); })) < 0.0) ? 1.05 : 0.86); Value za_20213 = FRONT3_19898; Value zc_20214 = ({ const Value t35115[] = {Value(((({ double t35116 = (num(eye4_19784->v) * num(f3_19776->v)); (t35116 / Jmax(1.0, (num(bot_19789->v) - num(yh_19788->v)))); }) - num(dz_19768->v)) - 2.0)), Value(3.0), Value(20.0)}; call(G.clamp4_255, undefined, t35115, uint32_t(3)); }); double m3_20215 = (num(f3_19776->v) / num(add(za_20213, dz_19768->v)));
for (Walk t35117((wet__20203 ? listed({listed({Value(0.0), warm__20205})}) : listed({listed({Value(1.9), ({ const Value t35119[] = {({ const Value t35120[] = {warm__20205, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc2_1876, undefined, t35120, uint32_t(3)); }), ground5_19848->v, Value(0.25)}; call(G.mixc2_1876, undefined, t35119, uint32_t(3)); })}), listed({Value(0.8), warm__20205})}))); t35117.next();) { const Value t35118 = listOf(t35117.now()); Value k2_20227 = element(t35118, 0.0); Value col_20228 = element(t35118, 1.0);
{
(void)({ const Value t35121 = c2_19755->v; invoke(t35121, NM(179), SITE(22750), nullptr, uint32_t(0)); });
for (Walk t35122(runs5_20209); t35122.next();) { const Value t35123 = listOf(t35122.now()); Value p_20229 = element(t35123, 0.0); Value q2_20230 = element(t35123, 1.0);
{
{ Value i_20232 = p_20229;
for (; less(i_20232, q2_20230, 2); (i_20232 = Value((num(i_20232) + 1.0)))) {
(void)({ const Value t35125 = c2_19755->v; const Value t35126 = element(t35125, (equal(i_20232, p_20229) ? TX(117) : TX(116))); ({ Arr* t35127 = array(1); spread(t35127, f2097(i_20232, k2_20227, PX_19791, X02_19890, dX_19889, za_20213, PY_19792, m3_20215, carX_19786, s2_19778, f3_19776, dz_19768, P15_19893, V4_19894, yh_19788, H0_19785, way3_20208, world_19757)); const Value t35127r = call(t35126, t35125, t35127->a, uint32_t(t35127->n)); keep(t35127); t35127r; }); });
} }

(void)f2099(q2_20230, 1.0, false, k2_20227, m3_20215, c2_19755, world_19757, X02_19890, dX_19889, PX_19791, za_20213, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, P15_19893, V4_19894, yh_19788, H0_19785, way3_20208, zc_20214);
{ Value i_20244 = q2_20230;
for (; less(i_20244, p_20229, 3); (i_20244 = Value((num(i_20244) - 1.0)))) {
(void)({ const Value t35129 = c2_19755->v; ({ Arr* t35130 = array(1); spread(t35130, f2098(i_20244, k2_20227, PX_19791, X02_19890, dX_19889, zc_20214, way3_20208, m3_20215, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, P15_19893, V4_19894, yh_19788, H0_19785)); const Value t35130r = invoke(t35129, NM(185), SITE(22751), t35130->a, uint32_t(t35130->n)); keep(t35130); t35130r; }); });
} }
(void)f2099(p_20229, (-1.0), true, k2_20227, m3_20215, c2_19755, world_19757, X02_19890, dX_19889, PX_19791, za_20213, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, P15_19893, V4_19894, yh_19788, H0_19785, way3_20208, zc_20214);
(void)({ const Value t35131 = c2_19755->v; invoke(t35131, NM(184), SITE(22752), nullptr, uint32_t(0)); });
}
}
(void)({ Value t35136 = c2_19755->v; ({ const Value t35135 = ({ const Value t35132[] = {({ const Value t35133 = col_20228; ({ const Value t35134[] = {Value(function(w2100, "", 1, {Value(lit7_20212)}, 2))}; invoke(t35133, NM(16), SITE(22753), t35134, uint32_t(1)); }); })}; call(G.css2_1875, undefined, t35132, uint32_t(1)); }); set(t35136, NM(27), t35135, SITE(22754)); t35135; }); });
(void)({ const Value t35137 = c2_19755->v; invoke(t35137, NM(181), SITE(22755), nullptr, uint32_t(0)); });
}
}
for (Walk t35138(listed({Value(0.0), Value(1.0)})); t35138.next();) { Value dark5_20246 = t35138.now();
{
(void)({ const Value t35139 = c2_19755->v; invoke(t35139, NM(179), SITE(22756), nullptr, uint32_t(0)); });
for (Walk t35140(runs5_20209); t35140.next();) { const Value t35141 = listOf(t35140.now()); Value p_20247 = element(t35141, 0.0); Value q2_20248 = element(t35141, 1.0);
{ Value i_20249 = p_20247;
for (; less(i_20249, q2_20248, 0); (i_20249 = Value((num(i_20249) + 1.0)))) {
{ double e_20250 = 0.0;
for (; (e_20250 < 3.0); (e_20250 = (e_20250 + 1.0))) {
{
double g_20251 = ({ double t35144 = (Jround((num(add(X02_19890->v, Value((num(i_20249) * dX_19889)))) / dX_19889)) * 4.0); (t35144 + e_20250); }); Value h5_20252 = ({ const Value t35145[] = {get(world_19757, NM(136), SITE(22757)), Value(1763.0), Value(g_20251)}; call(G.hash_259, undefined, t35145, uint32_t(3)); });
if ((truthy(dark5_20246) ? less(h5_20252, Value(0.22), 1) : less(h5_20252, Value(0.86), 0))) {
continue;
}
double u_20253 = (num(({ double t35147 = e_20250; add(Value(t35147), ({ const Value t35146[] = {get(world_19757, NM(136), SITE(22758)), Value(1764.0), Value(g_20251)}; call(G.hash_259, undefined, t35146, uint32_t(3)); })); })) / 3.0); double u1_20254 = Jmin(1.0, ((u_20253 + 0.12) + (0.3 * num(({ const Value t35148[] = {get(world_19757, NM(136), SITE(22759)), Value(1765.0), Value(g_20251)}; call(G.hash_259, undefined, t35148, uint32_t(3)); }))))); Value A4_20255 = f2097(i_20249, undefined, PX_19791, X02_19890, dX_19889, za_20213, PY_19792, m3_20215, carX_19786, s2_19778, f3_19776, dz_19768, P15_19893, V4_19894, yh_19788, H0_19785, way3_20208, world_19757); Value B14_20256 = f2097(add(i_20249, Value(1.0)), undefined, PX_19791, X02_19890, dX_19889, za_20213, PY_19792, m3_20215, carX_19786, s2_19778, f3_19776, dz_19768, P15_19893, V4_19894, yh_19788, H0_19785, way3_20208, world_19757); Value C6_20257 = f2098(add(i_20249, Value(1.0)), Value(0.0), PX_19791, X02_19890, dX_19889, zc_20214, way3_20208, m3_20215, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, P15_19893, V4_19894, yh_19788, H0_19785); Value E2_20258 = f2098(i_20249, Value(0.0), PX_19791, X02_19890, dX_19889, zc_20214, way3_20208, m3_20215, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, world_19757, P15_19893, V4_19894, yh_19788, H0_19785);
(void)({ const Value t35149 = c2_19755->v; ({ Arr* t35150 = array(1); spread(t35150, f2101(A4_20255, E2_20258, Value(u_20253))); const Value t35150r = invoke(t35149, NM(186), SITE(22760), t35150->a, uint32_t(t35150->n)); keep(t35150); t35150r; }); });
(void)({ const Value t35151 = c2_19755->v; ({ Arr* t35152 = array(1); spread(t35152, f2101(A4_20255, E2_20258, Value(u1_20254))); const Value t35152r = invoke(t35151, NM(185), SITE(22761), t35152->a, uint32_t(t35152->n)); keep(t35152); t35152r; }); });
(void)({ const Value t35153 = c2_19755->v; ({ Arr* t35154 = array(1); spread(t35154, f2101(B14_20256, C6_20257, ({ const Value t35155[] = {Value(u_20253), Value(u1_20254), Value((0.3 + (0.4 * num(h5_20252))))}; call(G.mix3_256, undefined, t35155, uint32_t(3)); }))); const Value t35154r = invoke(t35153, NM(185), SITE(22762), t35154->a, uint32_t(t35154->n)); keep(t35154); t35154r; }); });
(void)({ const Value t35156 = c2_19755->v; invoke(t35156, NM(184), SITE(22763), nullptr, uint32_t(0)); });
}
} }
} }
}
(void)({ Value t35161 = c2_19755->v; ({ const Value t35160 = ({ const Value t35157[] = {({ const Value t35158 = warm__20205; ({ const Value t35159[] = {Value(function(w2102, "", 1, {Value(lit7_20212), dark5_20246}, 2))}; invoke(t35158, NM(16), SITE(22764), t35159, uint32_t(1)); }); }), Value(0.4)}; call(G.css2_1875, undefined, t35157, uint32_t(2)); }); set(t35161, NM(27), t35160, SITE(22765)); t35160; }); });
(void)({ const Value t35162 = c2_19755->v; invoke(t35162, NM(181), SITE(22766), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t35163 = c2_19755->v; invoke(t35163, NM(179), SITE(22767), nullptr, uint32_t(0)); });
for (Walk t35164(runs5_20209); t35164.next();) { const Value t35165 = listOf(t35164.now()); Value p_20264 = element(t35165, 0.0); Value q2_20265 = element(t35165, 1.0);
{ Value i_20266 = p_20264;
for (; less(i_20266, q2_20265, 2); (i_20266 = Value((num(i_20266) + 1.0)))) {
{
double k2_20267 = Jround((num(add(X02_19890->v, Value((num(i_20266) * dX_19889)))) / dX_19889)); Value h5_20268 = ({ const Value t35167[] = {get(world_19757, NM(136), SITE(22768)), Value(1762.0), Value(k2_20267)}; call(G.hash_259, undefined, t35167, uint32_t(3)); });
if (less(h5_20268, Value(0.1), 1)) {
continue;
}
const Value t35168 = listOf(f2097(i_20266, undefined, PX_19791, X02_19890, dX_19889, za_20213, PY_19792, m3_20215, carX_19786, s2_19778, f3_19776, dz_19768, P15_19893, V4_19894, yh_19788, H0_19785, way3_20208, world_19757)); Value x_20269 = element(t35168, 0.0); Value y_20270 = element(t35168, 1.0); double t_20271 = (24.0 + (300.0 * num(h5_20268)));
(void)({ const Value t35169 = c2_19755->v; ({ const Value t35170[] = {x_20269, add(y_20270, Value((50.0 * num(h5_20268))))}; invoke(t35169, NM(186), SITE(22769), t35170, uint32_t(2)); }); });
(void)({ const Value t35171 = c2_19755->v; ({ const Value t35172[] = {({ Value t35173 = add(x_20269, Value(((num(way3_20208) * t_20271) * 0.1))); add(t35173, Value((30.0 * (num(h5_20268) - 0.05)))); }), add(y_20270, Value((t_20271 * 0.55)))}; invoke(t35171, NM(185), SITE(22770), t35172, uint32_t(2)); }); });
(void)({ const Value t35174 = c2_19755->v; ({ const Value t35175[] = {add(x_20269, Value(((num(way3_20208) * t_20271) * 0.2))), add(y_20270, Value(t_20271))}; invoke(t35174, NM(185), SITE(22771), t35175, uint32_t(2)); }); });
}
} }
}
(void)({ Value t35180 = c2_19755->v; ({ const Value t35179 = ({ const Value t35176[] = {({ const Value t35177 = warm__20205; ({ const Value t35178[] = {Value(function(w2103, "", 1, {Value(lit7_20212)}, 2))}; invoke(t35177, NM(16), SITE(22772), t35178, uint32_t(1)); }); }), Value(0.7)}; call(G.css2_1875, undefined, t35176, uint32_t(2)); }); set(t35180, NM(178), t35179, SITE(22773)); t35179; }); });
(void)({ const double t35181 = 1.0; set(c2_19755->v, NM(182), Value(t35181), SITE(22774)); t35181; });
(void)({ const Value t35182 = c2_19755->v; invoke(t35182, NM(183), SITE(22775), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// looks 60739
Value f2236(Value i_21324, Value world_19757, Box* s2_19778, Box* here3_19783) { Globals& G = *now_; 
Value h5_21325 = Value(function(w2237, "h5", 1, {world_19757, i_21324}, 2)); Value P16_21326 = ({ const Value t37974 = get(get(world_19757, NM(79), SITE(24301)), NM(160), SITE(24302)); truthy(t37974) ? t37974 : Value(object()); }); Value S_3_21327 = ({ const Value t37975 = get(P16_21326, NM(90), SITE(24303)); truthy(t37975) ? t37975 : G.SHIRTS_1999; }); Value T_2_21328 = ({ const Value t37976 = get(P16_21326, NM(97), SITE(24304)); truthy(t37976) ? t37976 : G.TROUSERS_2000; }); Value H_3_21329 = ({ const Value t37977 = get(P16_21326, NM(161), SITE(24305)); truthy(t37977) ? t37977 : G.HAIRS_2001; }); Value K_2_21330 = ({ const Value t37978 = get(P16_21326, NM(89), SITE(24306)); truthy(t37978) ? t37978 : listed({TX(393), TX(1131), TX(1906)}); });
Value o_21331 = made(SHAPE(425), {element(S_3_21327, double(i32(({ Value t37979 = f2237(Value(0.0), world_19757, i_21324); (num(t37979) * num(lengthOf(S_3_21327, SITE(24307)))); })) | i32(0.0))), element(T_2_21328, double(i32(({ Value t37980 = f2237(Value(1.0), world_19757, i_21324); (num(t37980) * num(lengthOf(T_2_21328, SITE(24308)))); })) | i32(0.0))), element(H_3_21329, double(i32(({ Value t37981 = f2237(Value(2.0), world_19757, i_21324); (num(t37981) * num(lengthOf(H_3_21329, SITE(24309)))); })) | i32(0.0))), element(K_2_21330, double(i32(({ Value t37982 = f2237(Value(3.0), world_19757, i_21324); (num(t37982) * num(lengthOf(K_2_21330, SITE(24310)))); })) | i32(0.0)))}); Value W9_21332 = ({ const Value t37983[] = {world_19757, s2_19778->v}; call(G.wearAt_357, undefined, t37983, uint32_t(2)); });
return (truthy(W9_21332) ? f27(o_21331, W9_21332, h5_21325, made(SHAPE(11), {Value(less(f2237(Value(4.0), world_19757, i_21324), Value(0.5), 0)), Value(false), Value(false), Value(less(get(here3_19783->v, NM(134), SITE(24311)), Value(21.0), 1)), Value(less(get(here3_19783->v, NM(134), SITE(24312)), Value(8.0), 0))}), S_3_21327) : o_21331);
}
Value w2236(const Call& c) { (void)c; const Value world_19757 = c.fn->held_()[0]; Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2236(c[0], world_19757, s2_19778, here3_19783)); }
// herd 60800
Value f2245(Value q2_21371, Value name_21372, Value more7_21373, Box* L3_19812, Box* c2_19755, Box* WX_19813, Box* here3_19783, Box* time_19770, Box* s2_19778, Box* v_19765, Box* land2_19773, Box* animal_19968, Box* lampK_19822, Box* glare2_19829, Box* PX_19791, Box* PY_19792, Box* f3_19776, Box* dz_19768, Box* note2_19860, Value box10_19756, Box* right_19790, Value world_19757, Box* tone3_19855, Box* airy2_19853, Box* line8_19851, Box* carX_19786, Box* yh_19788, Box* H0_19785, Value st4_19758, Box* keep4_19866, Box* big3_19859, Box* turn6_19772, Box* sunX_19797, Box* view10_19793, Box* along3_19973, Box* inTunnel_19872, Box* vel_19764, Box* k_19775, Box* bot_19789, Box* X02_19890, Box* X12_19891, Box* pale2_19850, Box* white2_19806, Box* here__19810, Box* sky2_19794, Box* lamps3_19825, Box* thick_19831, Box* win3_19834, Box* hour_19830, Box* dew_19858, Box* doy_19801, Box* sunEl_19795, Box* bare6_19803, Box* autumn2_19802, Box* snow2_19804, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* RG_19769, Box* now4_19837, Box* own9_19763, Box* len2_19774, Box* water5_19871, Box* seaNow_19880, Box* FARS2_19885, Box* motor_19886, Box* across3_19931, Box* frost_19845, Box* dry6_19846, Box* ground5_19848, Box* rock3_19849, Box* smear_19856, Box* ride6_20010, Box* veh_20012, Box* folk3_19966, Box* lives_19962, Box* herd_19970, Box* stroll2_19967, Box* looks_19965, Box* dust2_19971, Box* blinkOn_19972, Box* headlamp_20014, Box* near13_19899, Box* clearOf_19906, Box* kit__19862) { Globals& G = *now_; if (missing(more7_21373)) more7_21373 = Value(object()); 
const Value t38120 = q2_21371; needObject(t38120); Value r_21374 = get(t38120, NM(157), SITE(24409)); Value z_21375 = get(t38120, NM(138), SITE(24410)); double up__21376 = ((equal(name_21372, TX(1911)) || equal(name_21372, TX(1912))) ? 1.0 : (1.0 - num(({ const Value t38121[] = {get(L3_19812->v, NM(377), SITE(24411)), ({ const Value t38122[] = {Value(12.0)}; call(r_21374, undefined, t38122, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_1911, undefined, t38121, uint32_t(5)); }))));
if ((up__21376 <= 0.0)) {
return undefined;
}
(void)({ const double t38123 = up__21376; set(c2_19755->v, NM(30), Value(t38123), SITE(24412)); t38123; });
Value k2_21377 = ({ const Value t38124 = element(G.HERD_1992, name_21372); truthy(t38124) ? t38124 : name_21372; }); bool few2_21378 = (((equal(name_21372, TX(1911)) || equal(name_21372, TX(1913))) || equal(name_21372, TX(574))) || equal(name_21372, TX(1912))); Value n3_21379 = ({ const Value t38129 = get(more7_21373, NM(145), SITE(24413)); truthy(t38129) ? t38129 : Value((few2_21378 ? double(i32((2.0 + (num(({ const Value t38125[] = {Value(1.0)}; call(r_21374, undefined, t38125, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_21372, TX(1081)) ? double(i32((1.0 + (num(({ const Value t38126[] = {Value(1.0)}; call(r_21374, undefined, t38126, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_21372, TX(1914)) ? double(i32((5.0 + (num(({ const Value t38127[] = {Value(1.0)}; call(r_21374, undefined, t38127, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t38128[] = {Value(1.0)}; call(r_21374, undefined, t38128, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_21380 = ({ const Value t38131 = ({ const Value t38130 = get(more7_21373, NM(1480), SITE(24414)); truthy(t38130) ? t38130 : element(G.HIDE_1993, name_21372); }); truthy(t38131) ? t38131 : get(G.HIDE_1993, NM(1481), SITE(24415)); }); Value wide4_21381 = ({ const Value t38132 = get(more7_21373, NM(325), SITE(24416)); truthy(t38132) ? t38132 : Value((few2_21378 ? 14.0 : (equal(name_21372, TX(1914)) ? 5.0 : ((equal(name_21372, TX(1915)) || equal(name_21372, TX(1916))) ? 9.0 : 24.0)))); }); Value one9_21382 = element(hide_21380, double(i32(({ Value t38134 = ({ const Value t38133[] = {Value(2.0)}; call(r_21374, undefined, t38133, uint32_t(1)); }); (num(t38134) * num(lengthOf(hide_21380, SITE(24417)))); })) | i32(0.0))); Value base10_21383 = get(element(G.BEASTS_1171, k2_21377), NM(454), SITE(24418)); Value HD_21384 = ({ const Value t38137 = WX_19813->v; !truthy(t38137) ? t38137 : ({ const Value t38135 = WX_19813->v; ({ const Value t38136[] = {here3_19783->v}; invoke(t38135, NM(1482), SITE(24419), t38136, uint32_t(1)); }); }); });
{ Box* j_21385 = box(Value(0.0));
for (bool t38138 = false;; t38138 = true) { if (t38138) { j_21385 = box(j_21385->v); (j_21385->v = Value((num(j_21385->v) + 1.0)));
 } if (!less(j_21385->v, n3_21379, 0)) break;
{
double T6_21387 = (26.0 + (30.0 * num(f2246(4.0, j_21385, q2_21371)))); double u_21388 = Jmod(({ double t38139 = (num(time_19770->v) / T6_21387); (t38139 + (num(f2246(5.0, j_21385, q2_21371)) * 2.0)); }), 2.0); double half5_21389 = Jmod(u_21388, 1.0); Value step4_21390 = ({ const Value t38140[] = {Value(half5_21389), Value(0.78), Value(0.97)}; call(G.ease_258, undefined, t38140, uint32_t(3)); }); double D__21391 = (1.1 * Jmax(0.5, num(base10_21383))); double to_21392 = ((u_21388 < 1.0) ? 1.0 : (-1.0)); double X13_21393 = (num(({ Value t38143 = ({ Value t38142 = get(q2_21371, NM(78), SITE(24420)); add(t38142, Value(({ double t38141 = (((num(f2246(0.0, j_21385, q2_21371)) - 0.5) * 2.0) * num(wide4_21381)); (t38141 * (truthy(HD_21384) ? (1.0 - (0.74 * num(get(HD_21384, NM(168), SITE(24421))))) : 1.0)); }))); }); add(t38143, Value(((num(((u_21388 < 1.0) ? step4_21390 : Value((1.0 - num(step4_21390))))) * D__21391) * 2.0))); })) - D__21391); bool walk6_21394 = ((half5_21389 > 0.78) && (half5_21389 < 0.97)); bool wary_21395 = (((few2_21378 && (std::fabs((X13_21393 - num(s2_19778->v))) < 90.0)) && less(v_19765->v, Value(8.0), 1)) || ((({ double t38145 = (num(time_19770->v) - num(({ const Value t38144 = get(land2_19773->v, NM(1367), SITE(24422)); !t38144.none() ? t38144 : Value((-99.0)); }))); (t38145 > (0.3 * num(f2246(0.0, j_21385, q2_21371)))); }) && ({ double t38147 = (num(time_19770->v) - num(({ const Value t38146 = get(land2_19773->v, NM(1367), SITE(24423)); !t38146.none() ? t38146 : Value((-99.0)); }))); (t38147 < (4.0 + (4.0 * num(f2246(3.0, j_21385, q2_21371))))); })) && (std::fabs((X13_21393 - num(s2_19778->v))) < 130.0))); Value col_21396 = (less(f2246(6.0, j_21385, q2_21371), Value(0.65), 0) ? one9_21382 : element(hide_21380, double(i32(({ Value t38148 = f2246(7.0, j_21385, q2_21371); (num(t38148) * num(lengthOf(hide_21380, SITE(24424)))); })) | i32(0.0))));
(void)({ Value t38162 = (truthy(({ const Value t38151 = ({ const Value t38150 = j_21385->v; !truthy(t38150) ? t38150 : Value(equal(k2_21377, TX(546))); }); !truthy(t38151) ? t38151 : Value(less(f2246(8.0, j_21385, q2_21371), Value(0.16), 0)); })) ? TX(1917) : (truthy(({ const bool t38149 = equal(k2_21377, TX(1919)); !t38149 ? Value(t38149) : j_21385->v; })) ? TX(1918) : k2_21377)); f2241(t38162, Value(X13_21393), z_21375, made(SHAPE(427), {(truthy(({ const Value t38154 = ({ const Value t38153 = HD_21384; !truthy(t38153) ? t38153 : Value(({ Value t38152 = get(HD_21384, NM(168), SITE(24426)); less(t38152, Value((0.35 + (0.3 * num(f2246(12.0, j_21385, q2_21371))))), 1); })); }); !truthy(t38154) ? t38154 : Value(!walk6_21394); })) ? get(HD_21384, NM(1483), SITE(24425)) : Value((to_21392 * ((less(f2246(1.0, j_21385, q2_21371), Value(0.5), 0) && !walk6_21394) ? (-1.0) : 1.0)))), (walk6_21394 ? Value((({ double t38155 = ((num(step4_21390) * D__21391) * 2.0); (t38155 / (num(base10_21383) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk6_21394 || wary_21395) ? 0.0 : ({ double t38159 = (truthy(HD_21384) ? (0.42 * num(get(HD_21384, NM(168), SITE(24427)))) : 0.0); Jmax(t38159, ({ double t38158 = (truthy(HD_21384) ? (1.0 - num(get(HD_21384, NM(168), SITE(24428)))) : 1.0); (t38158 * num(({ const Value t38156[] = {Value(std::sin(({ double t38157 = (num(time_19770->v) * (0.1 + (0.08 * num(f2246(9.0, j_21385, q2_21371))))); (t38157 + (num(f2246(3.0, j_21385, q2_21371)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_258, undefined, t38156, uint32_t(3)); }))); })); }))), element(col_21396, 0.0), element(col_21396, 1.0), ({ double t38160 = (num(time_19770->v) * num(add(Value(1.0), f2246(2.0, j_21385, q2_21371)))); add(Value(t38160), j_21385->v); }), ({ const Value t38161 = get(more7_21373, NM(827), SITE(24429)); !truthy(t38161) ? t38161 : Value(less(f2246(10.0, j_21385, q2_21371), Value(0.6), 0)); })}), note2_19860, c2_19755, PX_19791, box10_19756, right_19790, f3_19776, dz_19768, PY_19792, world_19757, land2_19773, tone3_19855, L3_19812, airy2_19853, time_19770, line8_19851, WX_19813, here3_19783, carX_19786, s2_19778, yh_19788, H0_19785, st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, v_19765, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, pale2_19850, white2_19806, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); });
if ((equal(name_21372, TX(1911)) && ((num(lampK_19822->v) * num(glare2_19829->v)) > 0.02))) {
{
const Value t38165 = listOf(listed({f2357(Value(X13_21393), z_21375, carX_19786, s2_19778, f3_19776, dz_19768), Value(f2358(({ const Value t38163 = land2_19773->v; ({ const Value t38164[] = {Value(X13_21393), z_21375}; invoke(t38163, NM(54), SITE(24430), t38164, uint32_t(2)); }); }), z_21375, yh_19788, H0_19785, f3_19776, dz_19768))})); Value x12_21398 = element(t38165, 0.0); Value y12_21399 = element(t38165, 1.0); double m3_21400 = (num(f3_19776->v) / num(add(z_21375, dz_19768->v)));
(void)({ Value t38168 = c2_19755->v; ({ const Value t38167 = ({ const Value t38166[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_19822->v)) * num(glare2_19829->v)))}; call(G.css2_1875, undefined, t38166, uint32_t(2)); }); set(t38168, NM(27), t38167, SITE(24431)); t38167; }); });
(void)({ const Value t38169 = c2_19755->v; ({ const Value t38170[] = {add(x12_21398, Value((0.8 * m3_21400))), Value((num(y12_21399) - (1.5 * m3_21400))), Value(1.3), Value(1.3)}; invoke(t38169, NM(46), SITE(24432), t38170, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2245(const Call& c) { (void)c; Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_19813 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_19860 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box10_19756 = c.fn->held_()[16]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_19757 = c.fn->held_()[18]; Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_19758 = c.fn->held_()[25]; Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2245(c[0], c[1], c[2], L3_19812, c2_19755, WX_19813, here3_19783, time_19770, s2_19778, v_19765, land2_19773, animal_19968, lampK_19822, glare2_19829, PX_19791, PY_19792, f3_19776, dz_19768, note2_19860, box10_19756, right_19790, world_19757, tone3_19855, airy2_19853, line8_19851, carX_19786, yh_19788, H0_19785, st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, pale2_19850, white2_19806, here__19810, sky2_19794, lamps3_19825, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862)); }
// bed3 61364
double f2293(double y_21641, double X_21642, Box* PY_19792, Value world_19757, double TZ2_21614, Value a2_21615, Box* yh_19788, Box* H0_19785, Box* f3_19776, Box* dz_19768) { Globals& G = *now_; 
return f2358(Value(({ double t38903 = ({ double t38901 = ((f2294(Value(X_21642), world_19757, a2_21615) - 7.0) + (y_21641 * 1.15)); (t38901 + (1.9 * num(({ const Value t38900[] = {get(world_19757, NM(136), SITE(24842)), Value(680.0), Value(((X_21642 / 60.0) + (y_21641 * 0.13)))}; call(G.noise_260, undefined, t38900, uint32_t(3)); })))); }); (t38903 + (0.5 * num(({ const Value t38902[] = {get(world_19757, NM(136), SITE(24843)), Value((684.0 + y_21641)), Value((X_21642 / 11.0))}; call(G.noise_260, undefined, t38902, uint32_t(3)); })))); })), Value(TZ2_21614), yh_19788, H0_19785, f3_19776, dz_19768);
}
// function 61830
Value w2325(const Call& c) { Globals& G = *now_; (void)c;   const double kin5_21885 = num(c.fn->held_()[0]); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_21881 = c.fn->held_()[2]; Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_21880 = c.fn->held_()[4]; Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_19758 = c.fn->held_()[7]; Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_21904 = c[0]; 
return ({ const Value t39582[] = {f2322(h5_21904, kin5_21885, tone3_19855, z_21881, L3_19812, o_21880, ground5_19848, airy2_19853, st4_19758, here3_19783)}; call(G.css2_1875, undefined, t39582, uint32_t(1)); });
}
// function 58556
Value w2407(const Call& c) { (void)c;   Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_22351 = c[0]; 
return Value((less(Value((num(get(i_22351, NM(78), SITE(25788))) - 420.0)), X12_19891->v, 0) && less(add(get(i_22351, NM(78), SITE(25789)), Value(420.0)), X02_19890->v, 1)));
}
// function 58641
Value w2429(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_22406 = c.fn->held_()[1]; Box* Y_19915 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_22407 = num(c.fn->held_()[3]); Box* SP_19857 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t40556 = c2_19755->v; ({ const Value t40557[] = {x02_22406, element(Y_19915->v, 0.0)}; invoke(t40556, NM(186), SITE(25852), t40557, uint32_t(2)); }); });
{ double i_22409 = 1.0;
for (; (i_22409 < N8_22407); (i_22409 = (i_22409 + 1.0))) {
(void)({ const Value t40559 = c2_19755->v; ({ const Value t40560[] = {add(x02_22406, Value(({ double t40561 = i_22409; (t40561 * num(SP_19857->v)); }))), element(Y_19915->v, i_22409)}; invoke(t40559, NM(185), SITE(25853), t40560, uint32_t(2)); }); });
} }
(void)({ const Value t40562 = c2_19755->v; ({ const Value t40563[] = {add(x02_22406, Value((N8_22407 * num(SP_19857->v)))), add(bot_19789->v, Value(2.0))}; invoke(t40562, NM(185), SITE(25854), t40563, uint32_t(2)); }); });
(void)({ const Value t40564 = c2_19755->v; ({ const Value t40565[] = {x02_22406, add(bot_19789->v, Value(2.0))}; invoke(t40564, NM(185), SITE(25855), t40565, uint32_t(2)); }); });
(void)({ const Value t40566 = c2_19755->v; invoke(t40566, NM(184), SITE(25856), nullptr, uint32_t(0)); });
return undefined;
}
// heartIn2 64183
Value f2521(Value K_22946, Value t_22947) { Globals& G = *now_; 
for (Walk t41385(({ const Value t41386[] = {get(K_22946, NM(149), SITE(26470)), t_22947}; call(G.heartsOf2_2087, undefined, t41386, uint32_t(2)); })); t41385.next();) { Value q2_22948 = t41385.now();
{
double m3_22949 = ({ Value t41388 = get(K_22946, NM(201), SITE(26471)); (num(t41388) / num(({ Value t41387 = get(q2_22948, NM(138), SITE(26472)); add(t41387, get(K_22946, NM(313), SITE(26473))); }))); }); Value X_22950 = ({ const Value t41389 = K_22946; ({ const Value t41390[] = {get(q2_22948, NM(78), SITE(26474)), get(q2_22948, NM(138), SITE(26475))}; invoke(t41389, NM(322), SITE(26476), t41390, uint32_t(2)); }); });
if ((equal(get(q2_22948, NM(115), SITE(26482)), TX(1963)) ? (std::fabs(({ Value t41391 = get(q2_22948, NM(78), SITE(26477)); (num(t41391) - num(get(K_22946, NM(78), SITE(26478)))); })) < 1100.0) : (less(X_22950, add(get(K_22946, NM(326), SITE(26479)), Value((40.0 * m3_22949))), 0) && less(X_22950, Value((num(get(get(K_22946, NM(112), SITE(26480)), NM(7), SITE(26481))) - (170.0 * m3_22949))), 1)))) {
(void)({ const Value t41395 = ({ const Value t41394 = ({ Value t41392 = G.sights4_2028; element(t41392, get(q2_22948, NM(115), SITE(26483))); }); truthy(t41394) ? t41394 : ({ Value t41393 = get(G.view2_694, NM(1395), SITE(26484)); element(t41393, get(q2_22948, NM(115), SITE(26485))); }); }); ({ const Value t41396[] = {K_22946, q2_22948, made(SHAPE(443), {X_22950, add(({ const Value t41397 = K_22946; ({ const Value t41398[] = {({ const Value t41399 = get(K_22946, NM(79), SITE(26486)); ({ const Value t41400[] = {add(get(q2_22948, NM(78), SITE(26487)), Value(4.0)), get(q2_22948, NM(138), SITE(26488))}; invoke(t41399, NM(54), SITE(26489), t41400, uint32_t(2)); }); }), get(q2_22948, NM(138), SITE(26490))}; invoke(t41397, NM(323), SITE(26491), t41398, uint32_t(2)); }); }), Value(2.0)), Value(m3_22949), ({ const Value t41401[] = {K_22946}; call(G.near_529, undefined, t41401, uint32_t(1)); }), get(K_22946, NM(268), SITE(26492)), ({ const Value t41402 = K_22946; ({ const Value t41403[] = {get(K_22946, NM(391), SITE(26493))}; invoke(t41402, NM(262), SITE(26494), t41403, uint32_t(1)); }); }), Value(function(w2522, "r", 1, {K_22946, q2_22948}, 2)), Value(function(w2523, "lit", 0, {K_22946}, 2))})}; call(t41395, undefined, t41396, uint32_t(3)); }); });
}
}
}
return undefined;
}
// Y 67075
Value w2593(const Call& c) { (void)c;   const Value P15_23374 = c.fn->held_()[0];  Value q2_23413 = c[0]; 
return ({ const Value t42479 = P15_23374; ({ const Value t42480[] = {add(q2_23413, Value(0.26))}; invoke(t42479, NM(270), SITE(27150), t42480, uint32_t(1)); }); });
}
// function 67433
Value w2604(const Call& c) { (void)c;   const Value c2_23489 = c.fn->held_()[0];  const Value t42611 = listOf(c[0]); Value x_23500 = element(t42611, 0.0); Value y_23501 = element(t42611, 1.0); Value e_23502 = c[1]; 
return ({ const Value t42612 = c2_23489; const Value t42613 = element(t42612, (truthy(e_23502) ? TX(116) : TX(117))); ({ const Value t42614[] = {x_23500, y_23501}; call(t42613, t42612, t42614, uint32_t(2)); }); });
}
// halo3 72646
Value f2713(Value K_24257) { Globals& G = *now_; 
double v_24258 = ({ Value t44187 = get(get(K_24257, NM(191), SITE(28145)), NM(223), SITE(28146)); (num(t44187) * num(({ const Value t44185 = get(K_24257, NM(149), SITE(28147)); ({ const Value t44186[] = {get(K_24257, NM(78), SITE(28148)), call(G.LIGHTS_2357, undefined, nullptr, uint32_t(0))}; invoke(t44185, NM(328), SITE(28149), t44186, uint32_t(2)); }); }))); });
if ((v_24258 < 0.03)) {
return undefined;
}
const Value t44188 = K_24257; needObject(t44188); Value c2_24259 = get(t44188, NM(159), SITE(28150)); Value L3_24260 = get(t44188, NM(191), SITE(28151)); Value y_24261 = ({ const Value t44189 = K_24257; ({ const Value t44190[] = {({ const Value t44191 = get(K_24257, NM(149), SITE(28152)); ({ const Value t44192[] = {get(K_24257, NM(78), SITE(28153))}; invoke(t44191, NM(42), SITE(28154), t44192, uint32_t(1)); }); }), Value(900.0)}; invoke(t44189, NM(323), SITE(28155), t44190, uint32_t(2)); }); }); double H6_24262 = (truthy(get(get(K_24257, NM(112), SITE(28158)), NM(202), SITE(28159))) ? (num(get(get(K_24257, NM(112), SITE(28156)), NM(202), SITE(28157))) * 0.42) : 340.0); Value g_24263 = ({ const Value t44193 = c2_24259; ({ const Value t44194[] = {Value(0.0), Value((num(y_24261) - H6_24262)), Value(0.0), y_24261}; invoke(t44193, NM(294), SITE(28160), t44194, uint32_t(4)); }); });
(void)({ const Value t44195 = g_24263; ({ const Value t44196[] = {Value(0.0), ({ const Value t44197 = K_24257; ({ const Value t44198[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t44197, NM(262), SITE(28161), t44198, uint32_t(2)); }); })}; invoke(t44195, NM(45), SITE(28162), t44196, uint32_t(2)); }); });
(void)({ const Value t44199 = g_24263; ({ const Value t44200[] = {Value(0.55), ({ const Value t44201 = K_24257; ({ const Value t44202[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_24258))}; invoke(t44201, NM(262), SITE(28163), t44202, uint32_t(2)); }); })}; invoke(t44199, NM(45), SITE(28164), t44200, uint32_t(2)); }); });
(void)({ const Value t44203 = g_24263; ({ const Value t44204[] = {Value(1.0), ({ const Value t44205 = K_24257; ({ const Value t44206[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_24258))}; invoke(t44205, NM(262), SITE(28165), t44206, uint32_t(2)); }); })}; invoke(t44203, NM(45), SITE(28166), t44204, uint32_t(2)); }); });
(void)({ const Value t44207 = g_24263; set(c2_24259, NM(27), t44207, SITE(28167)); t44207; });
(void)({ const Value t44208 = c2_24259; ({ const Value t44209[] = {get(get(K_24257, NM(112), SITE(28168)), NM(7), SITE(28169)), Value((num(y_24261) - H6_24262)), Value(({ Value t44210 = get(K_24257, NM(326), SITE(28170)); (num(t44210) - num(get(get(K_24257, NM(112), SITE(28171)), NM(7), SITE(28172)))); })), Value((H6_24262 + 4.0))}; invoke(t44208, NM(46), SITE(28173), t44209, uint32_t(4)); }); });
(void)({ L3_24260; undefined; });
return undefined;
}
// function 75148
Value w2786(const Call& c) { (void)c;     Value q2_24719 = c[0]; 
return element(q2_24719, 1.0);
}
// function 76131
Value w2832(const Call& c) { (void)c;   const Value w_25085 = c.fn->held_()[0];  Value __25113 = c[0]; Value e_25114 = c[1]; 
return listed({listed({Value(((num(w_25085) * num(e_25114)) / 15.0)), Value(3.4)}), listed({Value(((num(w_25085) * num(e_25114)) / 15.0)), Value(4.5)})});
}
// function 76157
Value w2836(const Call& c) { (void)c;   const Value w_25085 = c.fn->held_()[0]; const double H6_25122 = num(c.fn->held_()[1]);  Value __25125 = c[0]; Value e_25126 = c[1]; 
return listed({listed({Value((num(w_25085) * (0.04 + (0.083 * num(e_25126))))), Value((H6_25122 + 0.3))}), listed({Value((num(w_25085) * (0.045 + (0.083 * num(e_25126))))), Value((H6_25122 + 2.4))})});
}
// function 77033
Value w2890(const Call& c) { (void)c;     Value q2_25536 = c[0]; 
return ({ const Value t46834 = get(q2_25536, NM(1591), SITE(29820)); truthy(t46834) ? t46834 : Value(0.0); });
}
// function 79511
Value w2967(const Call& c) { (void)c;   const double fl_26277 = num(c.fn->held_()[0]);  Value __26280 = c[0]; Value e_26281 = c[1]; 
return listed({listed({Value((2.0 + (num(e_26281) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_26281) * 3.6))), Value(((fl_26277 * 3.3) + 1.5))})});
}
// lev 85208
Value f3043(Value X_26997, Value K_26974, Value world_26981) { 
return ({ Value t50001 = ({ Value t49996; t49996 = ({ const Value t49998 = get(({ Value t49997 = get(K_26974, NM(399), SITE(31550)); element(t49997, get(K_26974, NM(400), SITE(31551))); }), NM(447), SITE(31552)); if (t49998.none()) goto L49995; get(t49998, NM(448), SITE(31553)); }); L49995: t49996; }); add(t50001, Value(Jmax(0.0, (num(({ const Value t49999 = world_26981; ({ const Value t50000[] = {X_26997}; invoke(t49999, NM(42), SITE(31554), t50000, uint32_t(1)); }); })) - 5.5)))); });
}
// belt 93276
Value f3288(Value K_28842, Value Q5_28843, Value U2_28844, double z_28845) { Globals& G = *now_; 
if (truthy(get(K_28842, NM(1629), SITE(34072)))) {
{
(void)({ const Value t54274 = K_28842; ({ const Value t54275[] = {TX(604), made(SHAPE(505), {Value(z_28845), Value(5.2)})}; invoke(t54274, NM(1629), SITE(34073), t54275, uint32_t(2)); }); });
return undefined;
}
}
const Value t54276 = K_28842; needObject(t54276); Value c2_28846 = get(t54276, NM(159), SITE(34074)); Value time_28847 = get(t54276, NM(153), SITE(34075)); const Value t54278 = listOf(({ const Value t54277[] = {K_28842, Value(z_28845), Value(6.0)}; call(G.span3_2998, undefined, t54277, uint32_t(3)); })); Value x02_28848 = element(t54278, 0.0); Value x12_28849 = element(t54278, 1.0); double a2_28850 = Jmax(num(x02_28848), num(add(({ const Value t54279 = Q5_28843; ({ const Value t54280[] = {Value(z_28845)}; invoke(t54279, NM(125), SITE(34076), t54280, uint32_t(1)); }); }), Value(14.0)))); double b_28851 = Jmin(num(x12_28849), (num(({ const Value t54281 = Q5_28843; ({ const Value t54282[] = {Value(z_28845)}; invoke(t54281, NM(126), SITE(34077), t54282, uint32_t(1)); }); })) - 14.0)); double m3_28852 = ({ Value t54283 = get(K_28842, NM(201), SITE(34078)); (num(t54283) / num(add(Value(z_28845), get(K_28842, NM(313), SITE(34079))))); }); double H6_28853 = 5.2;
if ((b_28851 <= a2_28850)) {
return undefined;
}

(void)({ const Value t54284 = c2_28846; invoke(t54284, NM(179), SITE(34080), nullptr, uint32_t(0)); });
{ double X_28859 = (std::ceil((a2_28850 / 9.0)) * 9.0);
for (; (X_28859 < b_28851); (void)(X_28859 = (X_28859 + 9.0))) {
{
(void)({ const Value t54286 = c2_28846; ({ const Value t54287[] = {({ const Value t54288 = K_28842; ({ const Value t54289[] = {Value((X_28859 - 0.7)), Value(z_28845)}; invoke(t54288, NM(322), SITE(34081), t54289, uint32_t(2)); }); }), f3289(X_28859, 0.0, K_28842, Q5_28843, z_28845)}; invoke(t54286, NM(186), SITE(34082), t54287, uint32_t(2)); }); });
(void)({ const Value t54290 = c2_28846; ({ const Value t54291[] = {({ const Value t54292 = K_28842; ({ const Value t54293[] = {Value(X_28859), Value(z_28845)}; invoke(t54292, NM(322), SITE(34083), t54293, uint32_t(2)); }); }), f3289(X_28859, H6_28853, K_28842, Q5_28843, z_28845)}; invoke(t54290, NM(185), SITE(34084), t54291, uint32_t(2)); }); });
(void)({ const Value t54294 = c2_28846; ({ const Value t54295[] = {({ const Value t54296 = K_28842; ({ const Value t54297[] = {Value((X_28859 + 0.7)), Value(z_28845)}; invoke(t54296, NM(322), SITE(34085), t54297, uint32_t(2)); }); }), f3289(X_28859, 0.0, K_28842, Q5_28843, z_28845)}; invoke(t54294, NM(185), SITE(34086), t54295, uint32_t(2)); }); });
}
} }
(void)({ const Value t54298 = f3290(listed({Value(112.0), Value(118.0), Value(124.0)}), K_28842, U2_28844); set(c2_28846, NM(178), t54298, SITE(34087)); t54298; });
(void)({ const double t54299 = Jmax(1.2, (0.16 * m3_28852)); set(c2_28846, NM(182), Value(t54299), SITE(34088)); t54299; });
(void)({ const Value t54300 = c2_28846; invoke(t54300, NM(183), SITE(34089), nullptr, uint32_t(0)); });
{ double i_28860 = std::floor(((a2_28850 - (num(time_28847) * 1.9)) / 1.3));
for (; ({ double t54302 = i_28860; (t54302 < ((b_28851 - (num(time_28847) * 1.9)) / 1.3)); }); (i_28860 = (i_28860 + 1.0))) {
{
Value r_28861 = ({ const Value t54303[] = {Value(77.0), Value(i_28860)}; call(G.hash_259, undefined, t54303, uint32_t(2)); });
if (less(r_28861, Value(0.8), 1)) {
continue;
}
double X_28862 = ({ double t54304 = (i_28860 * 1.3); (t54304 + (num(time_28847) * 1.9)); });
if (((X_28862 < a2_28850) || (X_28862 > b_28851))) {
continue;
}
(void)({ const Value t54305 = f3290((less(r_28861, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K_28842, U2_28844); set(c2_28846, NM(27), t54305, SITE(34090)); t54305; });
(void)({ const Value t54306 = c2_28846; invoke(t54306, NM(179), SITE(34091), nullptr, uint32_t(0)); });
{ double e_28863 = 0.0;
for (; (e_28863 < 6.0); (e_28863 = (e_28863 + 1.0))) {
{
double a3_28864 = ({ double t54310 = (({ double t54309 = e_28863; (t54309 + (0.5 * num(({ const Value t54308[] = {Value(i_28860), Value(78.0), Value(e_28863)}; call(G.hash_259, undefined, t54308, uint32_t(3)); })))); }) / 6.0); (t54310 * G.TAU48_2994); }); double R4_28865 = (({ double t54312 = (0.26 + (0.3 * num(r_28861))); (t54312 * (0.8 + (0.4 * num(({ const Value t54311[] = {Value(i_28860), Value(79.0), Value(e_28863)}; call(G.hash_259, undefined, t54311, uint32_t(3)); }))))); }) * m3_28852);
(void)({ const Value t54313 = c2_28846; ({ const Value t54314[] = {add(({ const Value t54315 = K_28842; ({ const Value t54316[] = {Value(X_28862), Value(z_28845)}; invoke(t54315, NM(322), SITE(34092), t54316, uint32_t(2)); }); }), Value(((std::cos(a3_28864) * R4_28865) * 1.15))), add(f3289(X_28862, ((H6_28853 + 0.45) + (0.28 * num(r_28861))), K_28842, Q5_28843, z_28845), Value(((std::sin(a3_28864) * R4_28865) * 0.9)))}; invoke(t54313, NM(185), SITE(34093), t54314, uint32_t(2)); }); });
}
} }
(void)({ const Value t54317 = c2_28846; invoke(t54317, NM(184), SITE(34094), nullptr, uint32_t(0)); });
(void)({ const Value t54318 = c2_28846; invoke(t54318, NM(181), SITE(34095), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t54319 = c2_28846; invoke(t54319, NM(179), SITE(34096), nullptr, uint32_t(0)); });
(void)({ const Value t54320 = c2_28846; ({ const Value t54321[] = {({ const Value t54322 = K_28842; ({ const Value t54323[] = {Value(a2_28850), Value(z_28845)}; invoke(t54322, NM(322), SITE(34097), t54323, uint32_t(2)); }); }), f3289(a2_28850, H6_28853, K_28842, Q5_28843, z_28845)}; invoke(t54320, NM(186), SITE(34098), t54321, uint32_t(2)); }); });
(void)({ const Value t54324 = c2_28846; ({ const Value t54325[] = {({ const Value t54326 = K_28842; ({ const Value t54327[] = {Value(b_28851), Value(z_28845)}; invoke(t54326, NM(322), SITE(34099), t54327, uint32_t(2)); }); }), f3289(b_28851, H6_28853, K_28842, Q5_28843, z_28845)}; invoke(t54324, NM(185), SITE(34100), t54325, uint32_t(2)); }); });
(void)({ const Value t54328 = f3290(listed({Value(62.0), Value(66.0), Value(72.0)}), K_28842, U2_28844); set(c2_28846, NM(178), t54328, SITE(34101)); t54328; });
(void)({ const double t54329 = Jmax(2.4, (0.5 * m3_28852)); set(c2_28846, NM(182), Value(t54329), SITE(34102)); t54329; });
(void)({ const Value t54330 = c2_28846; invoke(t54330, NM(183), SITE(34103), nullptr, uint32_t(0)); });
(void)({ const Value t54331 = c2_28846; invoke(t54331, NM(179), SITE(34104), nullptr, uint32_t(0)); });
(void)({ const Value t54332 = c2_28846; ({ const Value t54333[] = {({ const Value t54334 = K_28842; ({ const Value t54335[] = {Value(a2_28850), Value(z_28845)}; invoke(t54334, NM(322), SITE(34105), t54335, uint32_t(2)); }); }), f3289(a2_28850, (H6_28853 + 0.3), K_28842, Q5_28843, z_28845)}; invoke(t54332, NM(186), SITE(34106), t54333, uint32_t(2)); }); });
(void)({ const Value t54336 = c2_28846; ({ const Value t54337[] = {({ const Value t54338 = K_28842; ({ const Value t54339[] = {Value(b_28851), Value(z_28845)}; invoke(t54338, NM(322), SITE(34107), t54339, uint32_t(2)); }); }), f3289(b_28851, (H6_28853 + 0.3), K_28842, Q5_28843, z_28845)}; invoke(t54336, NM(185), SITE(34108), t54337, uint32_t(2)); }); });
(void)({ const Value t54340 = f3290(listed({Value(214.0), Value(164.0), Value(62.0)}), K_28842, U2_28844); set(c2_28846, NM(178), t54340, SITE(34109)); t54340; });
(void)({ const double t54341 = 1.0; set(c2_28846, NM(182), Value(t54341), SITE(34110)); t54341; });
(void)({ const Value t54342 = c2_28846; invoke(t54342, NM(183), SITE(34111), nullptr, uint32_t(0)); });
return undefined;
}
// kerb 95070
Value f3429(Value K_29909, Value q2_29910) { Globals& G = *now_; 
const Value t56669 = K_29909; needObject(t56669); Value c2_29911 = get(t56669, NM(159), SITE(35562)); Value PX_29912 = get(t56669, NM(322), SITE(35563)); Value PY_29913 = get(t56669, NM(323), SITE(35564)); Value f3_29914 = get(t56669, NM(201), SITE(35565)); Value dz_29915 = get(t56669, NM(313), SITE(35566)); double a2_29917 = ({ Value t56670 = get(q2_29910, NM(125), SITE(35567)); Jmax(num(t56670), (num(get(K_29909, NM(147), SITE(35568))) - 3.0)); }); double b_29918 = ({ Value t56671 = get(q2_29910, NM(126), SITE(35569)); Jmin(num(t56671), num(add(get(K_29909, NM(148), SITE(35570)), Value(3.0)))); });
if ((b_29918 <= a2_29917)) {
return undefined;
}
(void)({ double t56674 = (num(G.Z0_3064) - 0.1); f3431(t56674, 0.0, Value(26.9), 0.0, ({ const Value t56672[] = {K_29909, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t56673[] = {K_29909}; call(G.soft5_3073, undefined, t56673, uint32_t(1)); }))))}; call(G.lit5_3074, undefined, t56672, uint32_t(3)); }), c2_29911, PX_29912, a2_29917, PY_29913, b_29918, K_29909); });
(void)f3431(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t56675[] = {K_29909, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit5_3074, undefined, t56675, uint32_t(3)); }), c2_29911, PX_29912, a2_29917, PY_29913, b_29918, K_29909);
(void)({ const Value t56676 = c2_29911; invoke(t56676, NM(179), SITE(35571), nullptr, uint32_t(0)); });
{ double X_29928 = std::ceil(a2_29917);
for (; (X_29928 < b_29918); (void)(X_29928 = (X_29928 + 1.0))) {
{
(void)({ const Value t56678 = c2_29911; ({ const Value t56679[] = {({ const Value t56680[] = {Value(X_29928), Value(28.0)}; call(PX_29912, undefined, t56680, uint32_t(2)); }), ({ const Value t56681[] = {f3430(X_29928, K_29909), Value(28.0)}; call(PY_29913, undefined, t56681, uint32_t(2)); })}; invoke(t56678, NM(186), SITE(35572), t56679, uint32_t(2)); }); });
(void)({ const Value t56682 = c2_29911; ({ const Value t56683[] = {({ const Value t56684[] = {Value((X_29928 + 0.6)), Value(27.0)}; call(PX_29912, undefined, t56684, uint32_t(2)); }), ({ const Value t56685[] = {f3430(X_29928, K_29909), Value(27.0)}; call(PY_29913, undefined, t56685, uint32_t(2)); })}; invoke(t56682, NM(185), SITE(35573), t56683, uint32_t(2)); }); });
}
} }
(void)({ const Value t56689 = ({ const Value t56686 = K_29909; ({ const Value t56687[] = {G.BLACK17_3069, Value((0.35 * (1.0 - (0.8 * num(({ const Value t56688[] = {get(K_29909, NM(397), SITE(35574))}; call(G.clamp4_255, undefined, t56688, uint32_t(1)); }))))))}; invoke(t56686, NM(262), SITE(35575), t56687, uint32_t(2)); }); }); set(c2_29911, NM(178), t56689, SITE(35576)); t56689; });
(void)({ const double t56690 = 1.0; set(c2_29911, NM(182), Value(t56690), SITE(35577)); t56690; });
(void)({ const Value t56691 = c2_29911; invoke(t56691, NM(183), SITE(35578), nullptr, uint32_t(0)); });
(void)({ Value t56694 = G.Z1_3065; f3431(36.3, 0.22, t56694, 0.22, ({ const Value t56692[] = {K_29909, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t56693[] = {K_29909}; call(G.soft5_3073, undefined, t56693, uint32_t(1)); }))))}; call(G.lit5_3074, undefined, t56692, uint32_t(3)); }), c2_29911, PX_29912, a2_29917, PY_29913, b_29918, K_29909); });
(void)f3431(36.3, 0.0, Value(36.3), 0.22, ({ const Value t56695[] = {K_29909, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t56696[] = {K_29909}; call(G.soft5_3073, undefined, t56696, uint32_t(1)); }))))}; call(G.lit5_3074, undefined, t56695, uint32_t(3)); }), c2_29911, PX_29912, a2_29917, PY_29913, b_29918, K_29909);
double m3_29920 = (num(f3_29914) / num(add(Value(36.4), dz_29915))); double calm2_29921 = (1.0 - (0.8 * num(({ const Value t56697[] = {get(K_29909, NM(397), SITE(35579))}; call(G.clamp4_255, undefined, t56697, uint32_t(1)); }))));
(void)({ const Value t56698 = c2_29911; invoke(t56698, NM(179), SITE(35580), nullptr, uint32_t(0)); });
for (Walk t56699(listed({Value(0.8), Value(1.25)})); t56699.next();) { Value h4_29929 = t56699.now();
{
(void)({ const Value t56700 = c2_29911; ({ const Value t56701[] = {({ const Value t56702[] = {Value(a2_29917), Value(36.4)}; call(PX_29912, undefined, t56702, uint32_t(2)); }), ({ const Value t56703[] = {add(f3430(a2_29917, K_29909), h4_29929), Value(36.4)}; call(PY_29913, undefined, t56703, uint32_t(2)); })}; invoke(t56700, NM(186), SITE(35581), t56701, uint32_t(2)); }); });
(void)({ const Value t56704 = c2_29911; ({ const Value t56705[] = {({ const Value t56706[] = {Value(b_29918), Value(36.4)}; call(PX_29912, undefined, t56706, uint32_t(2)); }), ({ const Value t56707[] = {add(f3430(b_29918, K_29909), h4_29929), Value(36.4)}; call(PY_29913, undefined, t56707, uint32_t(2)); })}; invoke(t56704, NM(185), SITE(35582), t56705, uint32_t(2)); }); });
}
}
{ double X_29930 = (std::ceil((a2_29917 / 2.4)) * 2.4);
for (; (X_29930 < b_29918); (void)(X_29930 = (X_29930 + 2.4))) {
{
(void)({ const Value t56709 = c2_29911; ({ const Value t56710[] = {({ const Value t56711[] = {Value(X_29930), Value(36.4)}; call(PX_29912, undefined, t56711, uint32_t(2)); }), ({ const Value t56712[] = {add(f3430(X_29930, K_29909), Value(0.2)), Value(36.4)}; call(PY_29913, undefined, t56712, uint32_t(2)); })}; invoke(t56709, NM(186), SITE(35583), t56710, uint32_t(2)); }); });
(void)({ const Value t56713 = c2_29911; ({ const Value t56714[] = {({ const Value t56715[] = {Value(X_29930), Value(36.4)}; call(PX_29912, undefined, t56715, uint32_t(2)); }), ({ const Value t56716[] = {add(f3430(X_29930, K_29909), Value(1.25)), Value(36.4)}; call(PY_29913, undefined, t56716, uint32_t(2)); })}; invoke(t56713, NM(185), SITE(35584), t56714, uint32_t(2)); }); });
}
} }
(void)({ const Value t56719 = ({ const Value t56717[] = {K_29909, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t56718[] = {K_29909}; call(G.soft5_3073, undefined, t56718, uint32_t(1)); })))), null, Value((0.8 * calm2_29921))}; call(G.lit5_3074, undefined, t56717, uint32_t(5)); }); set(c2_29911, NM(178), t56719, SITE(35585)); t56719; });
(void)({ const double t56720 = Jmax(1.0, (0.05 * m3_29920)); set(c2_29911, NM(182), Value(t56720), SITE(35586)); t56720; });
(void)({ const Value t56721 = c2_29911; invoke(t56721, NM(183), SITE(35587), nullptr, uint32_t(0)); });
return undefined;
}
// r 95707
Value f3455(double n3_30081, Value o_30057, Box* i_30075) { Globals& G = *now_; 
return ({ const Value t57064[] = {Value(Jmod(std::fabs(num(({ const Value t57065 = get(o_30057, NM(50), SITE(35812)); truthy(t57065) ? t57065 : Value(0.0); }))), 991.0)), Value((8100.0 + n3_30081)), i_30075->v}; call(G.hash_259, undefined, t57064, uint32_t(3)); });
}
// over15 96266
Value f3470(Value K_30194, Value n3_30195, Value z_30196, Value i0_30197, Value N8_30198, Value x02_30199, Value dx_30200, Value SP_30201, Value Y_30202) { Globals& G = *now_; 
const Value t57394 = K_30194; needObject(t57394); Value c2_30203 = get(t57394, NM(159), SITE(35999)); Value L3_30204 = get(t57394, NM(191), SITE(36000)); Value world_30205 = get(t57394, NM(149), SITE(36001)); Value f3_30206 = get(t57394, NM(201), SITE(36002)); Value dz_30207 = get(t57394, NM(313), SITE(36003)); Value PX_30208 = get(t57394, NM(322), SITE(36004)); Value PY_30209 = get(t57394, NM(323), SITE(36005)); Value css12_30210 = get(t57394, NM(262), SITE(36006)); Value mixc17_30211 = get(t57394, NM(263), SITE(36007)); Value right_30212 = get(t57394, NM(326), SITE(36008)); Value box10_30213 = get(t57394, NM(112), SITE(36009)); Value RG_30214 = get(t57394, NM(399), SITE(36010)); Value ra_30215 = get(t57394, NM(400), SITE(36011)); Value rb_30216 = get(t57394, NM(402), SITE(36012)); Value rt_30217 = get(t57394, NM(1505), SITE(36013)); double moon3_30218 = 1.0; Value cold3_30219 = (truthy(get(element(get(K_30194, NM(399), SITE(36018)), ra_30215), NM(309), SITE(36019))) ? Value((truthy(get(element(get(K_30194, NM(399), SITE(36014)), rb_30216), NM(309), SITE(36015))) ? 1.0 : (1.0 - num(rt_30217)))) : (truthy(get(element(get(K_30194, NM(399), SITE(36016)), rb_30216), NM(309), SITE(36017))) ? rt_30217 : Value(0.0))); Value sd_30222 = get(world_30205, NM(136), SITE(36020)); Value z2_30223 = ({ const Value t57396 = ({ Value t57395 = G.Zs_3170; element(t57395, add(n3_30195, Value(1.0))); }); truthy(t57396) ? t57396 : Value(40.0); }); Value ground5_30224 = ({ const Value t57397 = L3_30204; ({ const Value t57398[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t57397, NM(296), SITE(36021), t57398, uint32_t(1)); }); });
if ((less(z_30196, Value(100.0), 3) && less(get(L3_30204, NM(292), SITE(36022)), Value(0.02), 1))) {
{
Value side7_30231 = ({ const Value t57399[] = {Value((num(get(L3_30204, NM(114), SITE(36023))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp4_255, undefined, t57399, uint32_t(3)); }); double S_3_30232 = ({ const double t57400 = Jsign(num(side7_30231)); truthy(t57400) ? t57400 : 1.0; }); double A3_30233 = std::fabs(num(side7_30231));
if ((A3_30233 > 0.05)) {
{
(void)({ const Value t57401 = c2_30203; invoke(t57401, NM(179), SITE(36024), nullptr, uint32_t(0)); });
Value D10_30234 = ({ const Value t57403 = G.over15_6925; Value t57402 = get(t57403, NM(247), SITE(36025)); if (!truthy(t57402)) { t57402 = ({ const Value t57404[] = {Value(600.0)}; construct(global(NM(539), SITE(36027)), t57404, uint32_t(1)); }); set(t57403, NM(247), t57402, SITE(36026)); } t57402; });
{ double i_30236 = 0.0;
for (; less(Value(i_30236), N8_30198, 0); (i_30236 = (i_30236 + 1.0))) {
{
double v_30237 = 0.0;
{ double e_30238 = (-3.0);
for (; (e_30238 <= 3.0); (e_30238 = (e_30238 + 1.0))) {
{
Value a2_30239 = ({ const Value t57407[] = {Value(({ double t57408 = i_30236; (t57408 + e_30238); })), Value(0.0), Value((num(N8_30198) - 2.0))}; call(G.clamp4_255, undefined, t57407, uint32_t(3)); });
(void)(v_30237 = ({ double t57410 = v_30237; (t57410 + (({ Value t57409 = element(Y_30202, add(a2_30239, Value(1.0))); (num(t57409) - num(element(Y_30202, a2_30239))); }) * (-S_3_30232))); }));
}
} }
(void)({ double t57413 = i_30236; ({ const Value t57412 = ({ const Value t57411[] = {Value(((v_30237 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp4_255, undefined, t57411, uint32_t(3)); }); put(D10_30234, Value(t57413), t57412); t57412; }); });
}
} }
double dark5_30235 = ({ double t57419 = ({ double t57416 = (({ double t57415 = (0.46 - (0.1 * num(cold3_30219))); (t57415 + (0.34 * num(({ const Value t57414 = get(L3_30204, NM(478), SITE(36028)); truthy(t57414) ? t57414 : Value(0.0); })))); }) * A3_30233); (t57416 * num(get(L3_30204, NM(292), SITE(36029)))); }); (t57419 * (1.0 - (0.85 * num(({ const Value t57417 = K_30194; ({ const Value t57418[] = {z_30196}; invoke(t57417, NM(318), SITE(36030), t57418, uint32_t(1)); }); }))))); });
if (less(z_30196, Value(1000.0), 1)) {
{
double G17_30240 = (num(z_30196) * 0.11); double m3_30241 = (num(f3_30206) / num(add(z_30196, dz_30207))); double a2_30242 = (std::floor((({ Value t57422 = get(K_30194, NM(78), SITE(36031)); (num(t57422) - (({ Value t57421 = ({ const Value t57420[] = {get(K_30194, NM(78), SITE(36032)), z_30196}; call(PX_30208, undefined, t57420, uint32_t(2)); }); (num(t57421) - num(get(box10_30213, NM(7), SITE(36033)))); }) / m3_30241)); }) / G17_30240)) - 1.0); double b_30243 = (std::ceil((num(({ Value t57424 = get(K_30194, NM(78), SITE(36034)); add(t57424, Value(((num(right_30212) - num(({ const Value t57423[] = {get(K_30194, NM(78), SITE(36035)), z_30196}; call(PX_30208, undefined, t57423, uint32_t(2)); }))) / m3_30241))); })) / G17_30240)) + 1.0);
{ Box* i_30244 = box(Value(a2_30242));
for (bool t57425 = false;; t57425 = true) { if (t57425) { i_30244 = box(i_30244->v); (i_30244->v = Value((num(i_30244->v) + 1.0)));
 } if (!less(i_30244->v, Value(b_30243), 2)) break;
{
double X_30246 = (num(({ Value t57426 = add(i_30244->v, Value(0.15)); add(t57426, Value((0.7 * num(f3473(1.0, sd_30222, n3_30195, i_30244))))); })) * G17_30240); Value x_30247 = ({ const Value t57427[] = {Value(X_30246), z_30196}; call(PX_30208, undefined, t57427, uint32_t(2)); }); Value y_30248 = add(f3472(X_30246, Y_30202, N8_30198, dx_30200, i0_30197), Value(0.5)); double d_30249 = (((0.1 + (0.1 * num(f3473(2.0, sd_30222, n3_30195, i_30244)))) * num(z_30196)) * m3_30241); double w_30250 = (((0.035 + (0.05 * num(f3473(3.0, sd_30222, n3_30195, i_30244)))) * num(z_30196)) * m3_30241); double o_30251 = (((0.35 + (0.6 * num(f3473(4.0, sd_30222, n3_30195, i_30244)))) * d_30249) * (-S_3_30232));
if (less(f3473(0.0, sd_30222, n3_30195, i_30244), Value(0.5), 1)) {
continue;
}
(void)({ const Value t57428 = c2_30203; ({ const Value t57429[] = {x_30247, f3474(0.0, X_30246, m3_30241, Y_30202, N8_30198, dx_30200, i0_30197)}; invoke(t57428, NM(186), SITE(36036), t57429, uint32_t(2)); }); });
(void)({ const Value t57430 = c2_30203; ({ const Value t57431[] = {Value((num(x_30247) - ((S_3_30232 * w_30250) * 0.5))), f3474((((-S_3_30232) * w_30250) * 0.5), X_30246, m3_30241, Y_30202, N8_30198, dx_30200, i0_30197), Value((num(x_30247) - (S_3_30232 * w_30250))), f3474(((-S_3_30232) * w_30250), X_30246, m3_30241, Y_30202, N8_30198, dx_30200, i0_30197)}; invoke(t57430, NM(242), SITE(36037), t57431, uint32_t(4)); }); });
(void)({ const Value t57432 = c2_30203; ({ const Value t57433[] = {Value(((num(x_30247) - (S_3_30232 * w_30250)) + (o_30251 * 0.2))), add(y_30248, Value((d_30249 * 0.5))), Value((num(add(x_30247, Value(o_30251))) - ((S_3_30232 * w_30250) * 0.5))), add(y_30248, Value(d_30249))}; invoke(t57432, NM(242), SITE(36038), t57433, uint32_t(4)); }); });
(void)({ const Value t57434 = c2_30203; ({ const Value t57435[] = {add(x_30247, Value((o_30251 * 0.1))), add(y_30248, Value((d_30249 * 0.55))), x_30247, y_30248}; invoke(t57434, NM(242), SITE(36039), t57435, uint32_t(4)); }); });
(void)({ const Value t57436 = c2_30203; invoke(t57436, NM(184), SITE(36040), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t57439 = ({ const Value t57437[] = {({ const Value t57438[] = {get(L3_30204, NM(79), SITE(36041)), G.BLACK19_3149, Value(0.55)}; call(mixc17_30211, undefined, t57438, uint32_t(3)); }), Value((0.22 * dark5_30235))}; call(css12_30210, undefined, t57437, uint32_t(2)); }); set(c2_30203, NM(27), t57439, SITE(36042)); t57439; });
(void)({ const Value t57440 = c2_30203; invoke(t57440, NM(181), SITE(36043), nullptr, uint32_t(0)); });
(void)({ const Value t57441 = c2_30203; invoke(t57441, NM(179), SITE(36044), nullptr, uint32_t(0)); });
}
}
{ double i_30255 = 0.0;
for (; less(Value(i_30255), N8_30198, 0); (i_30255 = (i_30255 + 1.0))) {
(void)({ const Value t57443 = c2_30203; const Value t57444 = element(t57443, (truthy(i_30255) ? TX(116) : TX(117))); ({ const Value t57445[] = {add(x02_30199, Value((i_30255 * num(SP_30201)))), add(element(Y_30202, i_30255), Value(0.4))}; call(t57444, t57443, t57445, uint32_t(2)); }); });
} }
{ double i_30256 = (num(N8_30198) - 1.0);
for (; (i_30256 >= 0.0); (i_30256 = (i_30256 - 1.0))) {
(void)({ const Value t57447 = c2_30203; ({ const Value t57448[] = {add(x02_30199, Value((i_30256 * num(SP_30201)))), ({ Value t57451 = add(element(Y_30202, i_30256), Value(0.4)); add(t57451, Value(({ Value t57450 = element(D10_30234, i_30256); (num(t57450) * (17.0 + (5.0 * num(({ const Value t57449[] = {sd_30222, add(Value(3010.0), n3_30195), Value((num(add(i0_30197, Value(i_30256))) / 7.0))}; call(G.noise_260, undefined, t57449, uint32_t(3)); }))))); }))); })}; invoke(t57447, NM(185), SITE(36045), t57448, uint32_t(2)); }); });
} }
(void)({ const Value t57452 = c2_30203; invoke(t57452, NM(184), SITE(36046), nullptr, uint32_t(0)); });
(void)({ const Value t57455 = ({ const Value t57453[] = {({ const Value t57454[] = {get(L3_30204, NM(79), SITE(36047)), G.BLACK19_3149, Value(0.55)}; call(mixc17_30211, undefined, t57454, uint32_t(3)); }), Value(dark5_30235)}; call(css12_30210, undefined, t57453, uint32_t(2)); }); set(c2_30203, NM(27), t57455, SITE(36048)); t57455; });
(void)({ const Value t57456 = c2_30203; invoke(t57456, NM(181), SITE(36049), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3352(K_30194, n3_30195, z_30196, z2_30223);
if (equal(n3_30195, Value(3.0))) {
(void)f3406(K_30194);
}
if ((less(z_30196, Value(1000.0), 1) || less(z_30196, Value(60.0), 0))) {
return undefined;
}
Value sun_30226 = listed({get(L3_30204, NM(114), SITE(36050)), Value((-std::cos(std::asin(num(({ const Value t57457[] = {get(L3_30204, NM(114), SITE(36051)), Value((-1.0)), Value(1.0)}; call(G.clamp4_255, undefined, t57457, uint32_t(3)); }))))))});
{
double G17_30258 = (num(z_30196) * 0.44); const Value t57458 = listOf(f3475(G17_30258, K_30194, PX_30208, z_30196, box10_30213, dz_30207, f3_30206, right_30212)); Value a2_30259 = element(t57458, 0.0); Value b_30260 = element(t57458, 1.0); Value l_30261 = Value(array());
{ Box* i_30262 = box(a2_30259);
for (bool t57459 = false;; t57459 = true) { if (t57459) { i_30262 = box(i_30262->v); (i_30262->v = Value((num(i_30262->v) + 1.0)));
 } if (!less(i_30262->v, b_30260, 2)) break;
{ Box* e_30263 = box(Value(0.0));
for (bool t57460 = false;; t57460 = true) { if (t57460) { e_30263 = box(e_30263->v); (e_30263->v = Value((num(e_30263->v) + 1.0)));
 } if (!less(e_30263->v, Value(3.0), 0)) break;
{
double X_30265 = (num(({ Value t57461 = i_30262->v; add(t57461, f3476(1.0, sd_30222, n3_30195, e_30263, i_30262)); })) * G17_30258);
if ((({ Value t57463 = f3476(0.0, sd_30222, n3_30195, e_30263, i_30262); less(t57463, ({ Value t57462 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t57462, e_30263->v); }), 1); }) || less(({ const Value t57464 = world_30205; ({ const Value t57465[] = {Value(X_30265), Value(function(w3477, "", 1, {}, 2))}; invoke(t57464, NM(328), SITE(36052), t57465, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half5_30266 = ((num(z_30196) - num(z2_30223)) / 2.0); double R4_30267 = (half5_30266 * (truthy(e_30263->v) ? (0.1 + (0.16 * num(f3476(2.0, sd_30222, n3_30195, e_30263, i_30262)))) : (0.3 + (0.55 * Jpow(num(f3476(2.0, sd_30222, n3_30195, e_30263, i_30262)), 1.5))))); Value zc_30268 = ({ const Value t57466[] = {add(z2_30223, Value((R4_30267 * 1.12))), Value((num(z_30196) - (R4_30267 * 1.12))), f3476(3.0, sd_30222, n3_30195, e_30263, i_30262)}; call(G.mix3_256, undefined, t57466, uint32_t(3)); });
if (((((less(({ const Value t57467 = get(K_30194, NM(79), SITE(36053)); ({ const Value t57468[] = {Value(X_30265), zc_30268}; invoke(t57467, NM(332), SITE(36054), t57468, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t57469 = get(K_30194, NM(79), SITE(36055)); ({ const Value t57470[] = {Value((X_30265 + (R4_30267 * 1.3))), zc_30268}; invoke(t57469, NM(332), SITE(36056), t57470, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t57471 = get(K_30194, NM(79), SITE(36057)); ({ const Value t57472[] = {Value((X_30265 - (R4_30267 * 1.3))), zc_30268}; invoke(t57471, NM(332), SITE(36058), t57472, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t57473[] = {world_30205, Value(X_30265), zc_30268}; call(G.levelled_2935, undefined, t57473, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t57476 = ({ const Value t57474[] = {world_30205, Value((X_30265 + R4_30267)), zc_30268}; call(G.levelled_2935, undefined, t57474, uint32_t(3)); }); add(t57476, ({ const Value t57475[] = {world_30205, Value((X_30265 - R4_30267)), zc_30268}; call(G.levelled_2935, undefined, t57475, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_30269 = ({ const Value t57477 = K_30194; ({ const Value t57478[] = {({ const Value t57479 = get(K_30194, NM(79), SITE(36059)); ({ const Value t57480[] = {Value(X_30265), z2_30223}; invoke(t57479, NM(54), SITE(36060), t57480, uint32_t(2)); }); }), z2_30223}; invoke(t57477, NM(323), SITE(36061), t57478, uint32_t(2)); }); }); Value H6_30270 = ({ const Value t57481 = get(K_30194, NM(79), SITE(36062)); ({ const Value t57482[] = {Value(X_30265), zc_30268}; invoke(t57481, NM(54), SITE(36063), t57482, uint32_t(2)); }); }); Value y12_30271 = ({ const Value t57483[] = {H6_30270, Value((num(zc_30268) - R4_30267))}; call(PY_30209, undefined, t57483, uint32_t(2)); }); Value y2_30272 = ({ const Value t57484[] = {H6_30270, add(zc_30268, Value(R4_30267))}; call(PY_30209, undefined, t57484, uint32_t(2)); }); Value x_30273 = ({ const Value t57485[] = {Value(X_30265), zc_30268}; call(PX_30208, undefined, t57485, uint32_t(2)); }); double rx_30274 = ({ double t57486 = (R4_30267 * num(f3_30206)); (t57486 / num(add(zc_30268, dz_30207))); });
(void)({ lo_30269; undefined; });
if (((((((num(y12_30271) - num(y2_30272)) < 0.7) || (rx_30274 < 1.6)) || less(x_30273, Value((num(get(box10_30213, NM(7), SITE(36064))) - (rx_30274 * 1.3))), 0)) || less(x_30273, add(right_30212, Value((rx_30274 * 1.3))), 1)) || less(y2_30272, Value((num(f3472(X_30265, Y_30202, N8_30198, dx_30200, i0_30197)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t57487 = l_30261; ({ const Value t57488[] = {listed({x_30273, Value((num(add(y12_30271, y2_30272)) / 2.0)), Value(rx_30274), Value(((num(y12_30271) - num(y2_30272)) / 2.0)), Value(((less(f3476(6.0, sd_30222, n3_30195, e_30263, i_30262), Value(0.62), 0) && (R4_30267 > (num(z_30196) * 0.03))) ? 1.0 : 0.0))})}; invoke(t57487, NM(2), SITE(36065), t57488, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_30261, SITE(36066)))) {
{
Value d_30278 = get(L3_30204, NM(292), SITE(36067));
(void)f3478(1.16, MISSING, MISSING, c2_30203, l_30261);
(void)({ const Value t57493 = ({ const Value t57489[] = {({ const Value t57490 = K_30194; ({ const Value t57491[] = {z_30196, ({ const Value t57492[] = {ground5_30224, G.WHITE23_3148, Value(0.16)}; call(mixc17_30211, undefined, t57492, uint32_t(3)); })}; invoke(t57490, NM(312), SITE(36068), t57491, uint32_t(2)); }); }), Value((0.55 * moon3_30218))}; call(css12_30210, undefined, t57489, uint32_t(2)); }); set(c2_30203, NM(27), t57493, SITE(36069)); t57493; });
(void)({ const Value t57494 = c2_30203; invoke(t57494, NM(181), SITE(36070), nullptr, uint32_t(0)); });
(void)f3478(1.0, MISSING, MISSING, c2_30203, l_30261);
(void)({ const Value t57500 = ({ const Value t57495[] = {({ const Value t57496[] = {({ const Value t57497 = K_30194; ({ const Value t57498[] = {z_30196, ground5_30224}; invoke(t57497, NM(312), SITE(36071), t57498, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t57499 = get(L3_30204, NM(478), SITE(36072)); truthy(t57499) ? t57499 : Value(0.0); })))) * num(d_30278))))}; call(mixc17_30211, undefined, t57496, uint32_t(3)); }), Value(moon3_30218)}; call(css12_30210, undefined, t57495, uint32_t(2)); }); set(c2_30203, NM(27), t57500, SITE(36073)); t57500; });
(void)({ const Value t57501 = c2_30203; invoke(t57501, NM(181), SITE(36074), nullptr, uint32_t(0)); });
(void)f3478(0.74, ((-num(element(sun_30226, 0.0))) * 0.22), 0.16, c2_30203, l_30261);
(void)({ const Value t57506 = ({ const Value t57502[] = {({ const Value t57503 = K_30194; ({ const Value t57504[] = {z_30196, ({ const Value t57505[] = {ground5_30224, G.BLACK19_3149, Value(0.16)}; call(mixc17_30211, undefined, t57505, uint32_t(3)); })}; invoke(t57503, NM(312), SITE(36075), t57504, uint32_t(2)); }); }), Value(moon3_30218)}; call(css12_30210, undefined, t57502, uint32_t(2)); }); set(c2_30203, NM(27), t57506, SITE(36076)); t57506; });
(void)({ const Value t57507 = c2_30203; invoke(t57507, NM(181), SITE(36077), nullptr, uint32_t(0)); });
if (less(cold3_30219, Value(0.02), 1)) {
{
(void)({ const Value t57508 = c2_30203; invoke(t57508, NM(179), SITE(36078), nullptr, uint32_t(0)); });
for (Walk t57509(l_30261); t57509.next();) { const Value t57510 = listOf(t57509.now()); Value x_30286 = element(t57510, 0.0); Value y_30287 = element(t57510, 1.0); Value rx_30288 = element(t57510, 2.0); Value ry_30289 = element(t57510, 3.0); Value ice_30290 = element(t57510, 4.0);
if (truthy(ice_30290)) {
{
(void)({ const Value t57511 = c2_30203; ({ const Value t57512[] = {Value(({ double t57513 = (num(x_30286) - ((num(element(sun_30226, 0.0)) * 0.3) * num(rx_30288))); (t57513 + (num(rx_30288) * 0.6)); })), add(y_30287, Value((0.24 * num(ry_30289))))}; invoke(t57511, NM(186), SITE(36079), t57512, uint32_t(2)); }); });
(void)({ const Value t57514 = c2_30203; ({ const Value t57515[] = {Value((num(x_30286) - ((num(element(sun_30226, 0.0)) * 0.3) * num(rx_30288)))), add(y_30287, Value((0.24 * num(ry_30289)))), Value((num(rx_30288) * 0.6)), Value((num(ry_30289) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU53_3146)}; invoke(t57514, NM(180), SITE(36080), t57515, uint32_t(7)); }); });
}
}
}
(void)({ const Value t57521 = ({ const Value t57516[] = {({ const Value t57517 = K_30194; ({ const Value t57518[] = {z_30196, ({ const Value t57519 = L3_30204; ({ const Value t57520[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t57519, NM(296), SITE(36081), t57520, uint32_t(1)); }); })}; invoke(t57517, NM(312), SITE(36082), t57518, uint32_t(2)); }); }), Value((0.62 * num(cold3_30219)))}; call(css12_30210, undefined, t57516, uint32_t(2)); }); set(c2_30203, NM(27), t57521, SITE(36083)); t57521; });
(void)({ const Value t57522 = c2_30203; invoke(t57522, NM(181), SITE(36084), nullptr, uint32_t(0)); });
}
}
(void)f3478(1.04, MISSING, MISSING, c2_30203, l_30261);
(void)({ const Value t57524 = ({ const Value t57523[] = {get(K_30194, NM(36), SITE(36085)), Value((0.34 * moon3_30218))}; call(css12_30210, undefined, t57523, uint32_t(2)); }); set(c2_30203, NM(178), t57524, SITE(36086)); t57524; });
(void)({ const double t57525 = 0.8; set(c2_30203, NM(182), Value(t57525), SITE(36087)); t57525; });
(void)({ const Value t57526 = c2_30203; invoke(t57526, NM(183), SITE(36088), nullptr, uint32_t(0)); });
}
}
if (less(get(L3_30204, NM(292), SITE(36089)), Value(0.05), 1)) {
{
double g_30291 = (num(z_30196) * 0.085); const Value t57527 = listOf(f3475(g_30291, K_30194, PX_30208, z_30196, box10_30213, dz_30207, f3_30206, right_30212)); Value p0_30292 = element(t57527, 0.0); Value p1_30293 = element(t57527, 1.0); double S37_30294 = (less(element(sun_30226, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark5_30295 = Value(array()); Value pale2_30296 = Value(array());
{ Box* i_30298 = box(p0_30292);
for (bool t57528 = false;; t57528 = true) { if (t57528) { i_30298 = box(i_30298->v); (i_30298->v = Value((num(i_30298->v) + 1.0)));
 } if (!less(i_30298->v, p1_30293, 2)) break;
{ Box* e_30299 = box(Value(0.0));
for (bool t57529 = false;; t57529 = true) { if (t57529) { e_30299 = box(e_30299->v); (e_30299->v = Value((num(e_30299->v) + 1.0)));
 } if (!less(e_30299->v, Value(2.0), 0)) break;
{

if (less(f3479(0.0, sd_30222, n3_30195, e_30299, i_30298), Value(0.5), 1)) {
continue;
}
double X_30301 = (num(({ Value t57530 = i_30298->v; add(t57530, f3479(1.0, sd_30222, n3_30195, e_30299, i_30298)); })) * g_30291); Value zc_30302 = ({ const Value t57531[] = {add(z2_30223, Value(1.0)), Value((num(z_30196) - 1.0)), f3479(2.0, sd_30222, n3_30195, e_30299, i_30298)}; call(G.mix3_256, undefined, t57531, uint32_t(3)); }); double R4_30303 = (num(z_30196) * (0.003 + (0.009 * Jpow(num(f3479(3.0, sd_30222, n3_30195, e_30299, i_30298)), 2.0))));
if ((less(({ const Value t57532 = get(K_30194, NM(79), SITE(36090)); ({ const Value t57533[] = {Value(X_30301), zc_30302}; invoke(t57532, NM(332), SITE(36091), t57533, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t57534[] = {world_30205, Value(X_30301), zc_30302}; call(G.levelled_2935, undefined, t57534, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_30304 = ({ const Value t57535[] = {Value(X_30301), zc_30302}; call(PX_30208, undefined, t57535, uint32_t(2)); }); Value y_30305 = ({ const Value t57536[] = {({ const Value t57537 = get(K_30194, NM(79), SITE(36092)); ({ const Value t57538[] = {Value(X_30301), zc_30302}; invoke(t57537, NM(54), SITE(36093), t57538, uint32_t(2)); }); }), zc_30302}; call(PY_30209, undefined, t57536, uint32_t(2)); }); double rx_30306 = ({ double t57539 = (R4_30303 * num(f3_30206)); (t57539 / num(add(zc_30302, dz_30207))); });
if ((less(y_30305, add(f3472(X_30301, Y_30202, N8_30198, dx_30200, i0_30197), Value(1.5)), 0) || (rx_30306 < 0.8))) {
continue;
}
(void)({ const Value t57540 = dark5_30295; ({ const Value t57541[] = {x_30304, y_30305, Value(rx_30306)}; invoke(t57540, NM(2), SITE(36094), t57541, uint32_t(3)); }); });
(void)({ const Value t57542 = pale2_30296; ({ const Value t57543[] = {Value((num(x_30304) - ((S37_30294 * rx_30306) * 0.5))), add(y_30305, Value((rx_30306 * 0.16))), Value((rx_30306 * 0.8))}; invoke(t57542, NM(2), SITE(36095), t57543, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t57548 = ({ const Value t57544[] = {({ const Value t57545 = K_30194; ({ const Value t57546[] = {z_30196, ({ const Value t57547[] = {ground5_30224, G.WHITE23_3148, Value(0.13)}; call(mixc17_30211, undefined, t57547, uint32_t(3)); })}; invoke(t57545, NM(312), SITE(36096), t57546, uint32_t(2)); }); }), Value((0.8 * num(get(L3_30204, NM(292), SITE(36097)))))}; call(css12_30210, undefined, t57544, uint32_t(2)); }); set(c2_30203, NM(27), t57548, SITE(36098)); t57548; });
(void)f3480(pale2_30296, 0.2, c2_30203);
(void)({ const Value t57554 = ({ const Value t57549[] = {({ const Value t57550[] = {({ const Value t57551 = K_30194; ({ const Value t57552[] = {z_30196, ground5_30224}; invoke(t57551, NM(312), SITE(36099), t57552, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t57553 = get(L3_30204, NM(478), SITE(36100)); truthy(t57553) ? t57553 : Value(0.0); })))))}; call(mixc17_30211, undefined, t57550, uint32_t(3)); }), Value((0.75 * num(get(L3_30204, NM(292), SITE(36101)))))}; call(css12_30210, undefined, t57549, uint32_t(2)); }); set(c2_30203, NM(27), t57554, SITE(36102)); t57554; });
(void)f3480(dark5_30295, 0.15, c2_30203);
}
}
}
return undefined;
}
Value w3470(const Call& c) { (void)c;  return Value(f3470(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// wob 98151
double f3539(Value i_30742, Value sd_30706, Value n3_30689, Value i0_30691, Value dx_30694, Value z_30690) { Globals& G = *now_; 
return (0.35 * num(({ const Value t58479[] = {sd_30706, add(Value(3510.0), n3_30689), Value(({ double t58480 = (num(add(i0_30691, i_30742)) * num(dx_30694)); (t58480 / (30.0 + (num(z_30690) * 0.1))); }))}; call(G.noise_260, undefined, t58479, uint32_t(3)); })));
}
// street5 98368
Value f3559(Value K_30910, double Z6_30911, double G17_30912, Value looks_30913, Value draw4_30914, Value o_30915) { Globals& G = *now_; if (missing(o_30915)) o_30915 = Value(object()); 
const Value t58784 = K_30910; needObject(t58784); Value world_30916 = get(t58784, NM(149), SITE(36869)); Value box10_30917 = get(t58784, NM(112), SITE(36870)); Value right_30918 = get(t58784, NM(326), SITE(36871)); Value PX_30919 = get(t58784, NM(322), SITE(36872)); Value PY_30920 = get(t58784, NM(323), SITE(36873)); Value f3_30921 = get(t58784, NM(201), SITE(36874)); Value dz_30922 = get(t58784, NM(313), SITE(36875)); Value s2_30923 = get(t58784, NM(78), SITE(36876)); Value around2_30924 = get(t58784, NM(217), SITE(36877)); Value clearOf_30925 = get(t58784, NM(331), SITE(36878)); Value c2_30926 = get(t58784, NM(159), SITE(36879)); double m3_30927 = (num(f3_30921) / num(add(Value(Z6_30911), dz_30922))); double a2_30928 = (std::floor(((num(s2_30923) - ((({ Value t58786 = ({ const Value t58785[] = {s2_30923, Value(Z6_30911)}; call(PX_30919, undefined, t58785, uint32_t(2)); }); (num(t58786) - num(get(box10_30917, NM(7), SITE(36880)))); }) + 30.0) / m3_30927)) / G17_30912)) - 1.0); double b_30929 = std::ceil((num(add(s2_30923, Value((((num(right_30918) - num(({ const Value t58787[] = {s2_30923, Value(Z6_30911)}; call(PX_30919, undefined, t58787, uint32_t(2)); }))) + 30.0) / m3_30927)))) / G17_30912)); Value ink2_30930 = ({ const Value t58788 = K_30910; ({ const Value t58789[] = {get(K_30910, NM(49), SITE(36881)), Value(0.5)}; invoke(t58788, NM(262), SITE(36882), t58789, uint32_t(2)); }); }); Value B13_30931 = get(get(get(K_30910, NM(149), SITE(36883)), NM(79), SITE(36884)), NM(1017), SITE(36885)); Value sights9_30932 = ({ const Value t58790 = around2_30924; ({ const Value t58791[] = {Value(function(w3560, "", 1, {}, 2))}; invoke(t58790, NM(53), SITE(36886), t58791, uint32_t(1)); }); });
(void)({ const double t58792 = 0.8; set(c2_30926, NM(182), Value(t58792), SITE(36887)); t58792; });
for (Walk t58793(({ const Value t58796 = ({ const Value t58794 = global(NM(174), SITE(36888)); ({ const Value t58795[] = {made(SHAPE(12), {Value(((b_30929 - a2_30928) + 1.0))}), Value(function(w3561, "", 2, {Value(a2_30928)}, 2))}; invoke(t58794, NM(130), SITE(36889), t58795, uint32_t(2)); }); }); ({ const Value t58797[] = {Value(function(w3562, "", 2, {Value(G17_30912), s2_30923}, 2))}; invoke(t58796, NM(68), SITE(36890), t58797, uint32_t(1)); }); })); t58793.next();) { Value i_30938 = t58793.now();
{
double X_30939 = (num(i_30938) * G17_30912); double mid5_30940 = (X_30939 + (G17_30912 / 2.0)); Value l_30941 = ({ const Value t58798[] = {K_30910, Value(mid5_30940)}; call(G.lookAt2_3281, undefined, t58798, uint32_t(2)); });
if (truthy(({ const Value t58811 = ({ const bool t58805 = ((!truthy(l_30941) || !truthy(({ const Value t58799 = looks_30913; ({ const Value t58800[] = {get(l_30941, NM(121), SITE(36891))}; invoke(t58799, NM(305), SITE(36892), t58800, uint32_t(1)); }); }))) || !truthy(({ const Value t58801[] = {Value(mid5_30940), Value(((G17_30912 / 2.0) + 9.0))}; call(clearOf_30925, undefined, t58801, uint32_t(2)); }))); t58805 ? Value(t58805) : ({ const bool t58804 = !truthy(get(o_30915, NM(299), SITE(36893))); !t58804 ? Value(t58804) : ({ const Value t58802 = sights9_30932; ({ const Value t58803[] = {Value(function(w3563, "", 1, {Value(mid5_30940), B13_30931, Value(G17_30912)}, 2))}; invoke(t58802, NM(56), SITE(36894), t58803, uint32_t(1)); }); }); }); }); truthy(t58811) ? t58811 : ({ Value t58807; t58807 = ({ const Value t58808 = o_30915; const Value t58809 = get(t58808, NM(1671), SITE(36895)); if (t58809.none()) goto L58806; ({ const Value t58810[] = {Value(mid5_30940), l_30941}; call(t58809, t58808, t58810, uint32_t(2)); }); }); L58806: t58807; }); }))) {
continue;
}
Value H6_30942 = ((Z6_30911 < 52.0) ? ({ const Value t58812 = world_30916; ({ const Value t58813[] = {Value(mid5_30940)}; invoke(t58812, NM(42), SITE(36896), t58813, uint32_t(1)); }); }) : Value(({ Value t58818 = ({ const Value t58814 = world_30916; ({ const Value t58815[] = {Value(mid5_30940)}; invoke(t58814, NM(42), SITE(36897), t58815, uint32_t(1)); }); }); Jmin(num(t58818), num(add(({ const Value t58816 = get(K_30910, NM(79), SITE(36898)); ({ const Value t58817[] = {Value(mid5_30940), Value(Z6_30911)}; invoke(t58816, NM(54), SITE(36899), t58817, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t58819[] = {K_30910, ({ const Value t58820[] = {K_30910, ({ const Value t58821[] = {Value(X_30939), Value(Z6_30911)}; call(PX_30919, undefined, t58821, uint32_t(2)); }), add(({ const Value t58822[] = {H6_30942, Value(Z6_30911)}; call(PY_30920, undefined, t58822, uint32_t(2)); }), Value(1.0)), Value(m3_30927), ink2_30930}; call(G.pen6_3215, undefined, t58820, uint32_t(5)); }), Value(function(w3564, "", 1, {world_30916, Value(Z6_30911), i_30938}, 2)), i_30938, Value(G17_30912), Value(X_30939), l_30941}; call(draw4_30914, undefined, t58819, uint32_t(7)); });
}
}
return undefined;
}
// free4 99429
Value f3665(double p_31686, Value q2_31687, Value K_31667) { Globals& G = *now_; 
return ({ const Value t60790 = ({ const Value t60787 = ({ const Value t60780 = listed({TX(1999), TX(411), TX(2290), TX(2291), TX(2292), TX(1994)}); ({ const Value t60781[] = {({ Value t60783; t60783 = ({ const Value t60785 = ({ const Value t60784[] = {K_31667, Value(p_31686)}; call(G.lookAt2_3281, undefined, t60784, uint32_t(2)); }); if (t60785.none()) goto L60782; get(t60785, NM(121), SITE(37834)); }); L60782: t60783; })}; invoke(t60780, NM(305), SITE(37835), t60781, uint32_t(1)); }); }); !truthy(t60787) ? t60787 : ({ const Value t60786[] = {K_31667, q2_31687}; call(G.lookAt2_3281, undefined, t60786, uint32_t(2)); }); }); !truthy(t60790) ? t60790 : Value(!truthy(({ const Value t60788 = get(K_31667, NM(217), SITE(37836)); ({ const Value t60789[] = {Value(function(w3666, "", 1, {Value(p_31686), q2_31687}, 2))}; invoke(t60788, NM(56), SITE(37837), t60789, uint32_t(1)); }); }))); });
}
// gate2 99680
Value f3693(Value K_31835, Value P15_31836, double x_31837, double w_31838, Value o_31839) { Globals& G = *now_; if (missing(o_31839)) o_31839 = Value(object()); 
Value f3_31840 = ({ const Value t61073[] = {K_31835}; call(G.near6_2489, undefined, t61073, uint32_t(1)); }); Value red_31841 = get(o_31839, NM(24), SITE(38039)); double h4_31842 = (w_31838 * 0.34); Value s2_31843 = ({ const Value t61074 = get(o_31839, NM(78), SITE(38040)); truthy(t61074) ? t61074 : Value(2.0); }); Value wood4_31844 = ({ const Value t61075[] = {(truthy(red_31841) ? G.VERM_3209 : element(G.WOOD4_3320, 1.0))}; call(f3_31840, undefined, t61075, uint32_t(1)); }); Value tile_31845 = ({ const Value t61076[] = {({ const Value t61079 = get(o_31839, NM(1685), SITE(38041)); truthy(t61079) ? t61079 : ({ Value t61078 = G.TILE5_3319; element(t61078, ({ const Value t61077[] = {s2_31843, Value(3.0)}; call(G.mod2_3278, undefined, t61077, uint32_t(2)); })); }); })}; call(f3_31840, undefined, t61076, uint32_t(1)); });
(void)({ const Value t61080 = P15_31836; ({ const Value t61081[] = {Value(((x_31837 - (w_31838 / 2.0)) - 0.8)), Value(0.0), Value((w_31838 + 1.6)), Value(0.4), ({ const Value t61082[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_31840, undefined, t61082, uint32_t(1)); })}; invoke(t61080, NM(112), SITE(38042), t61081, uint32_t(5)); }); });
for (Walk t61083(listed({Value((-1.0)), Value(1.0)})); t61083.next();) { Value d_31847 = t61083.now();
{
(void)({ const Value t61084 = P15_31836; ({ const Value t61085[] = {Value(((x_31837 + ((num(d_31847) * w_31838) * 0.34)) - (w_31838 * 0.15))), Value(0.4), Value((w_31838 * 0.3)), Value(h4_31842), ({ const Value t61086[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_31840, undefined, t61086, uint32_t(1)); })}; invoke(t61084, NM(112), SITE(38043), t61085, uint32_t(5)); }); });
if (less(get(P15_31836, NM(264), SITE(38044)), Value(4.0), 1)) {
{
(void)({ const Value t61087 = P15_31836; ({ const Value t61088[] = {listed({listed({Value(((x_31837 + ((num(d_31847) * w_31838) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_31837 + ((num(d_31847) * w_31838) * 0.34)) - 1.0)), Value((h4_31842 * 0.6))}), listed({Value(((x_31837 + ((num(d_31847) * w_31838) * 0.34)) - 0.3)), Value((h4_31842 * 0.86))}), listed({Value(((x_31837 + ((num(d_31847) * w_31838) * 0.34)) + 0.5)), Value((h4_31842 * 0.8))}), listed({Value(((x_31837 + ((num(d_31847) * w_31838) * 0.34)) + 1.0)), Value((h4_31842 * 0.5))}), listed({Value(((x_31837 + ((num(d_31847) * w_31838) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t61089[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_31840, undefined, t61089, uint32_t(1)); }), Value(false)}; invoke(t61087, NM(274), SITE(38045), t61088, uint32_t(3)); }); });
(void)({ const Value t61090 = P15_31836; ({ const Value t61091[] = {({ const Value t61092 = global(NM(174), SITE(38046)); ({ const Value t61093[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3694, "", 2, {Value(x_31837), d_31847, Value(w_31838), Value(h4_31842)}, 2))}; invoke(t61092, NM(130), SITE(38047), t61093, uint32_t(2)); }); }), wood4_31844, Value(1.0)}; invoke(t61090, NM(275), SITE(38048), t61091, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t61094 = P15_31836; ({ const Value t61095[] = {({ const Value t61096 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t61097[] = {Value(function(w3695, "", 1, {Value(x_31837), Value(w_31838), Value(h4_31842)}, 2))}; invoke(t61096, NM(16), SITE(38049), t61097, uint32_t(1)); }); }), wood4_31844, Value(Jmax(1.6, (0.55 * num(get(P15_31836, NM(264), SITE(38050))))))}; invoke(t61094, NM(275), SITE(38051), t61095, uint32_t(3)); }); });
(void)({ const Value t61098 = P15_31836; ({ const Value t61099[] = {Value(((x_31837 - (w_31838 / 2.0)) - 0.3)), Value((h4_31842 * 0.92)), Value((w_31838 + 0.6)), Value(0.5), wood4_31844}; invoke(t61098, NM(112), SITE(38052), t61099, uint32_t(5)); }); });
(void)({ const Value t61100[] = {K_31835, P15_31836, Value(x_31837), Value((w_31838 * 0.98)), Value((h4_31842 + 0.4)), Value(0.6), red_31841}; call(G.brackets_3328, undefined, t61100, uint32_t(7)); });
(void)({ const Value t61101[] = {K_31835, P15_31836, Value(x_31837), Value(w_31838), Value((h4_31842 + 0.95)), Value((w_31838 * 0.1)), tile_31845, made(SHAPE(572), {TX(195), Value((w_31838 * 0.1)), Value((w_31838 * 0.02))})}; call(G.roof2_3233, undefined, t61101, uint32_t(8)); });
double y_31846 = ((h4_31842 + 0.95) + (w_31838 * 0.09));
(void)({ const Value t61102 = P15_31836; ({ const Value t61103[] = {Value((x_31837 - (w_31838 * 0.43))), Value(y_31846), Value((w_31838 * 0.86)), Value((w_31838 * 0.13)), ({ const Value t61104[] = {G.PLASTER4_3321}; call(f3_31840, undefined, t61104, uint32_t(1)); })}; invoke(t61102, NM(112), SITE(38053), t61103, uint32_t(5)); }); });
(void)({ const Value t61105 = P15_31836; ({ const Value t61106[] = {({ const Value t61107 = global(NM(174), SITE(38054)); ({ const Value t61108[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3696, "", 2, {Value(x_31837), Value(w_31838), Value(y_31846)}, 2))}; invoke(t61107, NM(130), SITE(38055), t61108, uint32_t(2)); }); }), wood4_31844, Value(Jmax(1.2, (0.34 * num(get(P15_31836, NM(264), SITE(38056))))))}; invoke(t61105, NM(275), SITE(38057), t61106, uint32_t(3)); }); });
(void)({ const Value t61109 = P15_31836; ({ const Value t61110[] = {Value((x_31837 - (w_31838 * 0.5))), Value((y_31846 - 0.1)), Value(w_31838), Value(0.3), wood4_31844, Value(false)}; invoke(t61109, NM(112), SITE(38058), t61110, uint32_t(6)); }); });
(void)({ const Value t61111 = P15_31836; ({ const Value t61112[] = {listed({listed({listed({Value((x_31837 - (w_31838 * 0.5))), Value((y_31846 + 0.9))}), listed({Value((x_31837 + (w_31838 * 0.5))), Value((y_31846 + 0.9))})})}), wood4_31844, Value(1.0)}; invoke(t61111, NM(275), SITE(38059), t61112, uint32_t(3)); }); });
if (truthy(get(o_31839, NM(65), SITE(38060)))) {
{
(void)({ const Value t61113 = P15_31836; ({ const Value t61114[] = {Value((x_31837 - 1.3)), Value((y_31846 + 0.4)), Value(2.6), Value(1.1), ({ const Value t61115[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_31840, undefined, t61115, uint32_t(1)); })}; invoke(t61113, NM(112), SITE(38061), t61114, uint32_t(5)); }); });
(void)({ const Value t61116 = P15_31836; ({ const Value t61117[] = {get(o_31839, NM(65), SITE(38062)), Value(x_31837), Value((y_31846 + 0.66)), Value((less(lengthOf(get(o_31839, NM(65), SITE(38063)), SITE(38064)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t61118 = K_31835; ({ const Value t61119[] = {({ const Value t61120 = get(K_31835, NM(191), SITE(38065)); ({ const Value t61121[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t61120, NM(296), SITE(38066), t61121, uint32_t(1)); }); })}; invoke(t61118, NM(262), SITE(38067), t61119, uint32_t(1)); }); })}; invoke(t61116, NM(39), SITE(38068), t61117, uint32_t(5)); }); });
}
}
(void)({ const Value t61122[] = {K_31835, P15_31836, Value(x_31837), Value((w_31838 * 0.86)), Value(((y_31846 + (w_31838 * 0.13)) - 0.1)), Value(0.7), red_31841}; call(G.brackets_3328, undefined, t61122, uint32_t(7)); });
(void)({ const Value t61123[] = {K_31835, P15_31836, Value(x_31837), Value((w_31838 * 0.86)), Value(((y_31846 + (w_31838 * 0.13)) + 0.5)), Value((w_31838 * 0.26)), tile_31845, made(SHAPE(573), {Value((w_31838 * 0.13)), Value((w_31838 * 0.035))})}; call(G.roof2_3233, undefined, t61123, uint32_t(8)); });
if (truthy(get(o_31839, NM(1687), SITE(38069)))) {
(void)({ const Value t61124[] = {K_31835, P15_31836, Value(x_31837), Value((h4_31842 * 0.62)), Value((w_31838 * 0.29)), Value((w_31838 * 0.34)), get(o_31839, NM(1687), SITE(38070)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_3237, undefined, t61124, uint32_t(9)); });
}
return undefined;
}
// W9 104657
Value f3817(double a2_32866, double y_32867, double wide4_32831, Value seed2_32832) { 
return listed({Value((((a2_32866 * wide4_32831) * 0.33) + Jmod(num(seed2_32832), 97.0))), Value((y_32867 * 1.6))});
}
// function 105042
Value w3872(const Call& c) { (void)c;   Box* m3_33398 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value sd_33375 = c.fn->held_()[1]; Box* s2_33378 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33377 = c.fn->held_()[3];  Value e_33400 = c[0]; 
return f3866(({ Value t64565 = add(Value(10.0), e_33400); add(t64565, Value((50.0 * num(m3_33398->v)))); }), sd_33375, s2_33378, side7_33377);
}
// drop 105093
double f3879(Value w_33447, Value land2_33448, Value X_33449, Value z_33450, Value side7_33451) { Globals& G = *now_; 
Value b_33452 = ({ const Value t64655[] = {w_33447, X_33449}; call(G.at9_3515, undefined, t64655, uint32_t(2)); });
if (!truthy(b_33452)) {
return 0.0;
}
double e_33453 = ({ double t64656 = (num(X_33449) - num(get(b_33452, NM(78), SITE(39835)))); Jmin(t64656, (num(get(b_33452, NM(76), SITE(39836))) - num(X_33449))); });
return ({ Value t64666 = ({ const Value t64657 = land2_33448; ({ const Value t64658[] = {X_33449, z_33450, side7_33451}; invoke(t64657, NM(332), SITE(39837), t64658, uint32_t(3)); }); }); Jmax(num(t64666), ((e_33453 < 2.0) ? 0.0 : ({ double t64665 = ({ Value t64663 = get(b_33452, NM(479), SITE(39838)); Jmin(num(t64663), ({ double t64662 = G.HEAD2_3513; (t64662 + (((e_33453 - 2.0) * 0.62) * (1.0 + ({ double t64661 = (0.55 * num(({ const Value t64659[] = {get(w_33447, NM(136), SITE(39839)), Value(2663.0), Value((num(X_33449) / 23.0)), Value(((num(side7_33451) * (num(z_33450) - 33.0)) / 9.0))}; call(G.noise2_261, undefined, t64659, uint32_t(4)); }))); (t64661 * num(({ const Value t64660[] = {Value(e_33453), Value(3.0), Value(10.0)}; call(G.ease_258, undefined, t64660, uint32_t(3)); }))); })))); })); }); (t64665 * (1.0 - num(({ const Value t64664[] = {Value(std::fabs((num(z_33450) - 30.0))), Value(12.0), Value(34.0)}; call(G.ease_258, undefined, t64664, uint32_t(3)); })))); }))); });
}
// function 105495
Value w3945(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33873 = c.fn->held_()[0]; const Value tiled2_33894 = c.fn->held_()[1]; const double j_33879 = num(c.fn->held_()[2]); const Value c2_33892 = c.fn->held_()[3];  Value e_33899 = c[0]; 
return ({ const Value t65508[] = {({ const Value t65509 = sc_33873; ({ const Value t65510[] = {f3942(e_33899, tiled2_33894, j_33879, c2_33892), Value(0.6)}; invoke(t65509, NM(309), SITE(40490), t65510, uint32_t(2)); }); }), get(get(e_33899, NM(1029), SITE(40491)), NM(590), SITE(40492))}; call(G.dim3_3518, undefined, t65508, uint32_t(2)); });
}
// strip5 106373
Value f4040(Value o0_34448, double h0_34449, Value o1_34450, double h1_34451, Value c2_34452, double k_34453, Value L3_34416, Value p_34445, Value q2_34446, Value out10_34417) { if (missing(k_34453)) k_34453 = 3.0; 
return ({ const Value t66352 = L3_34416; ({ const Value t66353[] = {f4036(p_34445, ({ const Value t66354[] = {p_34445}; call(o0_34448, undefined, t66354, uint32_t(1)); }), h0_34449, out10_34417), f4036(q2_34446, ({ const Value t66355[] = {q2_34446}; call(o0_34448, undefined, t66355, uint32_t(1)); }), h0_34449, out10_34417), f4036(q2_34446, ({ const Value t66356[] = {q2_34446}; call(o1_34450, undefined, t66356, uint32_t(1)); }), h1_34451, out10_34417), f4036(p_34445, ({ const Value t66357[] = {p_34445}; call(o1_34450, undefined, t66357, uint32_t(1)); }), h1_34451, out10_34417), c2_34452, Value(k_34453)}; invoke(t66352, NM(1660), SITE(41117), t66353, uint32_t(6)); }); });
}
// free4 107226
bool f4101(Value e_34949, Value s2_34950, Value list5_34686) { 
return !truthy(({ const Value t67220 = list5_34686; ({ const Value t67221[] = {Value(function(w4102, "", 1, {e_34949, s2_34950}, 2))}; invoke(t67220, NM(56), SITE(41531), t67221, uint32_t(1)); }); }));
}
// flag3 107236
Value f4103(Value q2_34955, double h4_34956, double high4_34957, Value word4_34958, Value col_34959, Value ink2_34960, Value L3_34670, Value C6_34677, Value sc_34669, Value out10_34671) { Globals& G = *now_; 
Value G17_34961 = ({ const Value t67222[] = {word4_34958}; call(G.strokes_366, undefined, t67222, uint32_t(1)); }); double k_34962 = (high4_34957 * 0.6); double wide4_34963 = ((num(get(G17_34961, NM(4), SITE(41534))) * k_34962) + (high4_34957 * 0.34)); Value e_34964 = get(q2_34955, NM(114), SITE(41535));
for (Walk t67223(listed({Value((-1.0)), Value(1.0)})); t67223.next();) { Value dir_34965 = t67223.now();
{
Value p_34966 = f4071(({ Value t67224 = get(q2_34955, NM(113), SITE(41536)); add(t67224, Value((num(dir_34965) * 0.07))); }), C6_34677, sc_34669, out10_34671); double o0_34967 = ({ Value t67225 = f4073(p_34966, e_34964); (num(t67225) - (num(e_34964) * (0.06 + wide4_34963))); }); Value lo_34968 = (less(e_34964, Value(0.0), 1) ? Value(o0_34967) : add(f4073(p_34966, e_34964), Value(0.06)));
(void)({ const Value t67226 = L3_34670; ({ const Value t67227[] = {f4072(p_34966, lo_34968, Value(h4_34956), out10_34671), f4072(p_34966, add(lo_34968, Value(wide4_34963)), Value(h4_34956), out10_34671), f4072(p_34966, add(lo_34968, Value(wide4_34963)), Value((h4_34956 + high4_34957)), out10_34671), f4072(p_34966, lo_34968, Value((h4_34956 + high4_34957)), out10_34671), col_34959, Value(2.0)}; invoke(t67226, NM(1660), SITE(41537), t67227, uint32_t(6)); }); });
Value f3_34969 = f4071(({ Value t67228 = get(q2_34955, NM(113), SITE(41538)); add(t67228, Value((num(dir_34965) * 0.1))); }), C6_34677, sc_34669, out10_34671); bool flip4_34970 = less(dir_34965, Value(0.0), 1);
for (Walk t67229(get(G17_34961, NM(203), SITE(41539))); t67229.next();) { const Value t67230 = listOf(t67229.now()); Value x02_34971 = element(t67230, 0.0); Value y02_34972 = element(t67230, 1.0); Value x12_34973 = element(t67230, 2.0); Value y12_34974 = element(t67230, 3.0); Value th2_34975 = element(t67230, 4.0);
{
double dx_34978 = (num(x12_34973) - num(x02_34971)); double dy_34979 = (num(y12_34974) - num(y02_34972)); double z_34980 = ({ const double t67231 = Jhypot(dx_34978, dy_34979); truthy(t67231) ? t67231 : 1.0; }); double nx_34981 = ((((-dy_34979) / z_34980) * num(th2_34975)) / 2.0); double ny_34982 = (((dx_34978 / z_34980) * num(th2_34975)) / 2.0); double ex_34983 = (((dx_34978 / z_34980) * num(th2_34975)) * 0.5); double ey_34984 = (((dy_34979 / z_34980) * num(th2_34975)) * 0.5);
(void)({ const Value t67232 = L3_34670; ({ const Value t67233[] = {({ Value t67234 = f4104(Value(((num(x02_34971) - ex_34983) + nx_34981)), lo_34968, flip4_34970, wide4_34963, high4_34957, k_34962); f4072(f3_34969, t67234, Value(f4105(Value(((num(y02_34972) - ey_34984) + ny_34982)), h4_34956, high4_34957, k_34962)), out10_34671); }), ({ Value t67235 = f4104(add(add(x12_34973, Value(ex_34983)), Value(nx_34981)), lo_34968, flip4_34970, wide4_34963, high4_34957, k_34962); f4072(f3_34969, t67235, Value(f4105(add(add(y12_34974, Value(ey_34984)), Value(ny_34982)), h4_34956, high4_34957, k_34962)), out10_34671); }), ({ Value t67236 = f4104(Value((num(add(x12_34973, Value(ex_34983))) - nx_34981)), lo_34968, flip4_34970, wide4_34963, high4_34957, k_34962); f4072(f3_34969, t67236, Value(f4105(Value((num(add(y12_34974, Value(ey_34984))) - ny_34982)), h4_34956, high4_34957, k_34962)), out10_34671); }), ({ Value t67237 = f4104(Value(((num(x02_34971) - ex_34983) - nx_34981)), lo_34968, flip4_34970, wide4_34963, high4_34957, k_34962); f4072(f3_34969, t67237, Value(f4105(Value(((num(y02_34972) - ey_34984) - ny_34982)), h4_34956, high4_34957, k_34962)), out10_34671); }), ink2_34960, Value(2.0)}; invoke(t67232, NM(1660), SITE(41540), t67233, uint32_t(6)); }); });
}
}
}
}
return made(SHAPE(262), {Value(wide4_34963)});
}
// P15 110123
Value f4220(double x_35854, Value y_35855, Value at15_35842, Value f3_35851, Value p_35841) { 
return ({ const Value t68389[] = {f3_35851, Value(x_35854), add(get(p_35841, NM(220), SITE(42037)), y_35855)}; call(at15_35842, undefined, t68389, uint32_t(3)); });
}
// function 112473
Value w4284(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_36363 = c.fn->held_()[0]; const Value b_36364 = c.fn->held_()[1]; const Value c2_36365 = c.fn->held_()[2];  Value q2_36367 = c[0]; 
return ({ const bool t69640 = ((!equal(q2_36367, a2_36363) && !equal(q2_36367, b_36364)) && !equal(q2_36367, c2_36365)); !t69640 ? Value(t69640) : ({ const Value t69639[] = {listed({a2_36363, b_36364, c2_36365}), element(q2_36367, 0.0), element(q2_36367, 1.0)}; call(G.inside9_3770, undefined, t69639, uint32_t(3)); }); });
}
// uv 112600
Value f4307(Value x_36464, Value y_36465, Value r4_36443, double g_36455, Value rise_36450) { 
return listed({x_36464, Value((((num(y_36465) - num(get(r4_36443, NM(256), SITE(43363)))) * g_36455) / num(rise_36450)))});
}
Value w4307(const Call& c) { (void)c; const Value r4_36443 = c.fn->held_()[0]; const double g_36455 = num(c.fn->held_()[1]); const Value rise_36450 = c.fn->held_()[2]; return Value(f4307(c[0], c[1], r4_36443, g_36455, rise_36450)); }
// function 112608
Value w4311(const Call& c) { (void)c;     Value y_36471 = c[0]; Value i_36472 = c[1]; Value l_36473 = c[2]; 
return Value((!truthy(i_36472) || ((num(y_36471) - num(element(l_36473, (num(i_36472) - 1.0)))) > 0.12)));
}
// skin3 112702
Value f4338(Value p_36611, Value b_36612, Value n3_36613, Value c2_36614, Value U2_36412, Box* over22_36440, Value s2_36422, Value f3_36400, Value V4_36404, Box* at15_36428) { Globals& G = *now_; 
Value l_36615 = ({ const Value t70051[] = {p_36611}; call(G.pieces2_3786, undefined, t70051, uint32_t(1)); }); Value gone2_36616 = Value(array());
for (Walk t70052(f4337(b_36612, over22_36440, s2_36422, f3_36400)); t70052.next();) { Value q2_36618 = t70052.now();
{
const Value t70054 = listOf(({ const Value t70053[] = {l_36615, q2_36618}; call(G.without3_3785, undefined, t70053, uint32_t(2)); })); Value a2_36619 = element(t70054, 0.0); Value g_36620 = element(t70054, 1.0);
(void)(l_36615 = a2_36619);
(void)({ const Value t70055 = gone2_36616; ({ Arr* t70056 = array(1); spread(t70056, g_36620); const Value t70056r = invoke(t70055, NM(2), SITE(43443), t70056->a, uint32_t(t70056->n)); keep(t70056); t70056r; }); });
}
}
Value z_36617 = Value(function(w4339, "z", 1, {b_36612}, 2));
for (Walk t70057(l_36615); t70057.next();) { Value q2_36622 = t70057.now();
(void)({ Value t70060 = ({ const Value t70058 = q2_36622; ({ const Value t70059[] = {z_36617}; invoke(t70058, NM(16), SITE(43444), t70059, uint32_t(1)); }); }); f4336(t70060, G.SKIN7_3793, c2_36614, n3_36613, U2_36412, undefined, V4_36404, at15_36428); });
}
for (Walk t70061(gone2_36616); t70061.next();) { Value q2_36623 = t70061.now();
(void)({ Value t70064 = ({ const Value t70062 = q2_36623; ({ const Value t70063[] = {z_36617}; invoke(t70062, NM(16), SITE(43445), t70063, uint32_t(1)); }); }); f4336(t70064, G.PLAIN5_3796, c2_36614, n3_36613, undefined, undefined, V4_36404, at15_36428); });
}
return undefined;
}
// H6 113255
Value f4426(Value x_37142, double b_37143, Value ground5_37119, Value off3_37118, Value sg_37122, Value M7_37123, Value cols2_37124, Value sc_37114, Value out10_37116) { 
Value p_37144 = f4424(x_37142, cols2_37124, sc_37114, M7_37123, sg_37122, out10_37116);
return ({ const Value t70739[] = {p_37144, ({ Value t70741 = ({ const Value t70740[] = {p_37144}; call(off3_37118, undefined, t70740, uint32_t(1)); }); add(t70741, Value((num(sg_37122) * b_37143))); }), Value((num(M7_37123) - (num(sg_37122) * num(x_37142))))}; call(ground5_37119, undefined, t70739, uint32_t(3)); });
}
// w 113406
Value f4453(Value x_37310, Value P15_37277, Value mid5_37298, Value b_37297, Box* x02_37293, Box* x12_37295, Value g_37301) { 
if (truthy(({ const Value t70946 = get(P15_37277, NM(867), SITE(44240)); !truthy(t70946) ? t70946 : Value(equal(mid5_37298, null)); }))) {
return ({ const Value t70947 = P15_37277; ({ const Value t70948[] = {x_37310, b_37297}; invoke(t70947, NM(867), SITE(44241), t70948, uint32_t(2)); }); });
}
Value m3_37311 = ({ const Value t70950 = mid5_37298; !t70950.none() ? t70950 : Value((num(({ Value t70949 = x02_37293->v; add(t70949, x12_37295->v); })) / 2.0)); });
return listed({({ Value t70952 = element(g_37301, 0.0); add(t70952, Value(({ Value t70951 = element(get(P15_37277, NM(1787), SITE(44242)), 0.0); (num(t70951) * (num(x_37310) - num(m3_37311))); }))); }), ({ Value t70954 = element(g_37301, 2.0); add(t70954, Value(({ Value t70953 = element(get(P15_37277, NM(1787), SITE(44243)), 1.0); (num(t70953) * (num(x_37310) - num(m3_37311))); }))); })});
}
// function 114339
Value w4494(const Call& c) { (void)c;   const Value c2_37549 = c.fn->held_()[0]; const Value x_37550 = c.fn->held_()[1]; const double e_37565 = num(c.fn->held_()[2]); const Value y_37551 = c.fn->held_()[3]; const Value m3_37552 = c.fn->held_()[4];  const Value t71626 = listOf(c[0]); Value a2_37571 = element(t71626, 0.0); Value b_37572 = element(t71626, 1.0); Value i_37573 = c[1]; 
return (truthy(i_37573) ? ({ const Value t71627 = c2_37549; ({ const Value t71628[] = {add(x_37550, Value((num(a2_37571) * e_37565))), Value((num(y_37551) - (num(b_37572) * num(m3_37552))))}; invoke(t71627, NM(185), SITE(44720), t71628, uint32_t(2)); }); }) : ({ const Value t71629 = c2_37549; ({ const Value t71630[] = {add(x_37550, Value((num(a2_37571) * e_37565))), Value((num(y_37551) - (num(b_37572) * num(m3_37552))))}; invoke(t71629, NM(186), SITE(44721), t71630, uint32_t(2)); }); }));
}
// sky 114451
Value w4500(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37597 = c.fn->held_()[0]; const Value a0_37602 = c.fn->held_()[1];  Value t_37608 = c[0]; 
return ({ const Value t71670[] = {({ const Value t71671 = w_37597; ({ const Value t71672[] = {t_37608}; invoke(t71671, NM(346), SITE(44751), t71672, uint32_t(1)); }); }), Value((num(a0_37602) - (M_PI / 2.0)))}; call(G.swing_1926, undefined, t71670, uint32_t(2)); });
}
// Y 115014
double f4575(Value h4_38098, double u_38091) { Globals& G = *now_; 
return ({ double t72635 = (G.H4_3901 - 4.0); (t72635 - (num(h4_38098) * u_38091)); });
}
// clearOf 115196
Value w4598(const Call& c) { Globals& G = *now_; (void)c;   const Value list5_38254 = c.fn->held_()[0];  Value X_38257 = c[0]; Value r_38258 = c[1]; 
return ({ const Value t72869[] = {list5_38254, X_38257, r_38258}; call(G.clear_376, undefined, t72869, uint32_t(3)); });
}
// function 118361
Value w4665(const Call& c) { (void)c;     Value q2_38627 = c[0]; 
return Value(less(q2_38627, Value(0.0), 3));
}
// function 118760
Value w4744(const Call& c) { (void)c;   const Value pipes_38995 = c.fn->held_()[0]; const Value t_39061 = c.fn->held_()[1];  Value x2_39062 = c[0]; Value y2_39063 = c[1]; Value r4_39064 = c[2]; Value t74637 = c[3]; if (t74637.undef()) t74637 = r4_39064; Value ry_39065 = t74637; Value t74638 = c[4]; if (t74638.undef()) t74638 = Value(true); Value both_39066 = t74638; 
(void)({ const Value t74639 = pipes_38995; ({ const Value t74640[] = {listed({x2_39062, y2_39063, r4_39064, ry_39065, both_39066})}; invoke(t74639, NM(2), SITE(46470), t74640, uint32_t(1)); }); });
(void)({ const Value t74641[] = {x2_39062, y2_39063, r4_39064, ry_39065, both_39066}; call(t_39061, undefined, t74641, uint32_t(5)); });
return undefined;
}
// function 119073
Value w4802(const Call& c) { (void)c;     Value v_39382 = c[0]; Value q2_39383 = c[1]; 
return add(v_39382, element(get(q2_39383, NM(253), SITE(46602)), 1.0));
}
// function 119600
Value w4904(const Call& c) { (void)c;     Value p_39984 = c[0]; 
return element(p_39984, 1.0);
}
// function 146988
Value w5077(const Call& c) { (void)c;   const Value x_41161 = c.fn->held_()[0]; const Value P15_41176 = c.fn->held_()[1];  const Value t78169 = listOf(c[0]); Value X_41200 = element(t78169, 0.0); Value Y_41201 = element(t78169, 1.0); Value n3_41202 = c[1]; 
return ({ const Value t78170 = x_41161; const Value t78171 = element(t78170, (truthy(n3_41202) ? TX(116) : TX(117))); ({ Arr* t78172 = array(1); spread(t78172, ({ const Value t78173[] = {X_41200, Value((num(Y_41201) - 0.5))}; call(P15_41176, undefined, t78173, uint32_t(2)); })); const Value t78172r = call(t78171, t78170, t78172->a, uint32_t(t78172->n)); keep(t78172); t78172r; }); });
}
// function 148721
Value w5120(const Call& c) { (void)c;   const double d_41414 = num(c.fn->held_()[0]);  Value p_41416 = c[0]; 
return Value(less(p_41416, Value(d_41414), 3));
}
// function 158497
Value w5195(const Call& c) { (void)c;   const Value k_41836 = c.fn->held_()[0];  Value e_41843 = c[0]; 
return Value(equal(get(e_41843, NM(163), SITE(49434)), k_41836));
}
// things21 158080
Value f5207(Value s2_41879) { 
return ({ const Value t79526 = ({ Value t79524; t79524 = ({ const Value t79525 = get(s2_41879, NM(1123), SITE(49577)); if (t79525.none()) goto L79523; get(t79525, NM(1395), SITE(49578)); }); L79523: t79524; }); truthy(t79526) ? t79526 : Value(array()); });
}
// function 158526
Value w5274(const Call& c) { Globals& G = *now_; (void)c;   Box* cap4_41665 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_42036 = c[0]; 
return ({ const Value t79970[] = {get(({ Value t79971 = G.KITS_121; element(t79971, get(e2_42036, NM(163), SITE(49966))); }), NM(100), SITE(49967))}; call(cap4_41665->v, undefined, t79970, uint32_t(1)); });
}
// function 160698
Value w5424(const Call& c) { (void)c;   const Value what_42561 = c.fn->held_()[0];  Value x_42574 = c[0]; 
return Value(!equal(get(x_42574, NM(201), SITE(51331)), what_42561));
}
// function 161825
Value w5456(const Call& c) { (void)c;     Value __42671 = c[0]; Value k3_42672 = c[1]; 
return k3_42672;
}
// othersRun 161841
Value f5460(Value s2_42677, Value e_42678, Value mine5_42679) { Globals& G = *now_; 
Value l_42680 = get(e_42678, NM(2177), SITE(51771)); Value next3_42681 = Value(array());
{ double k_42682 = 0.0;
for (; ({ double t81965 = k_42682; less(Value(t81965), lengthOf(l_42680, SITE(51772)), 0); }); (void)(k_42682 = (k_42682 + 2.0))) {
{
Value x_42683 = element(l_42680, k_42682); Value y_42684 = element(l_42680, (k_42682 + 1.0));
if ((equal(x_42683, TX(2963)) || equal(y_42684, TX(2963)))) {
{
(void)({ const Value t81966 = next3_42681; ({ const Value t81967[] = {mine5_42679}; invoke(t81966, NM(2), SITE(51773), t81967, uint32_t(1)); }); });
continue;
}
}
Value w_42685 = (truthy(y_42684) ? f5464(s2_42677, e_42678, x_42683, y_42684) : x_42683);
if (equal(get(e_42678, NM(57), SITE(51774)), TX(623))) {
(void)({ const Value t81968[] = {s2_42677, e_42678, w_42685, Value(10.0)}; call(G.gain_5252, undefined, t81968, uint32_t(4)); });
}
(void)({ const Value t81969 = next3_42681; ({ const Value t81970[] = {w_42685}; invoke(t81969, NM(2), SITE(51775), t81970, uint32_t(1)); }); });
}
} }
return next3_42681;
}
// function 162646
Value w5554(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42952 = c.fn->held_()[0];  Value c2_43004 = c[0]; 
return ({ const Value t83455[] = {s2_42952, ({ Obj* t83456 = object(1); copyInto(t83456, c2_43004); Value{t83456}; })}; call(G.guard_5287, undefined, t83455, uint32_t(2)); });
}
// car3 163326
Value f5576(Value more7_43071, Value p2_43058, Value i_43045, double at15_43060, double g_43061, double S37_43049, Value coat3_43046, Value A3_43048) { if (missing(more7_43071)) more7_43071 = Value(object()); 
return ({ const Value t83741 = p2_43058; ({ const Value t83742[] = {i_43045, Value(at15_43060), Value(g_43061), Value(S37_43049), ({ Obj* t83743 = object(3); t83743->put(NM(1062), coat3_43046); t83743->put(NM(1125), Value((((({ Value t83744 = get(p2_43058, NM(163), SITE(53557)); (num(t83744) * num(lengthOf(A3_43048, SITE(53558)))); }) * S37_43049) > 90.0) ? 2.0 : 1.0))); copyInto(t83743, more7_43071); Value{t83743}; })}; invoke(t83741, NM(970), SITE(53559), t83742, uint32_t(5)); }); });
}
// under14 163326
Value f5578(Value p2_43058, double x02_43052, double W9_43050, double g_43061, Value A3_43048, double S37_43049) { 
return ({ const Value t83745 = p2_43058; ({ const Value t83746[] = {Value((x02_43052 + (W9_43050 / 2.0))), Value(g_43061), Value(((num(lengthOf(A3_43048, SITE(53560))) * S37_43049) * 0.52)), Value(0.008), TX(3849), Value(0.0)}; invoke(t83745, NM(246), SITE(53561), t83746, uint32_t(6)); }); });
}
// function 163680
Value w5608(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43202 = c.fn->held_()[0];  Value p2_43248 = c[0]; 
(void)({ const Value t84040[] = {p2_43248, listed({listed({TX(3905), Value(0.295), Value(0.052), TX(3906)}), listed({TX(3907), Value(0.242), Value(0.052), TX(3906)}), listed({Value(toStr(({ const Value t84041 = get(s2_43202, NM(2124), SITE(53731)); !t84041.none() ? t84041 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3767)})}), made(SHAPE(883), {Value(0.62), Value(0.36), TX(3908), TX(3909)})}; call(G.plate3_1789, undefined, t84040, uint32_t(3)); });
(void)({ const Value t84042 = p2_43248; ({ const Value t84043[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(3910)}; invoke(t84042, NM(253), SITE(53732), t84043, uint32_t(3)); }); });
return undefined;
}
// function 164993
Value w5722(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43649 = c[0]; 
for (Walk t84876(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t84876.next();) { const Value t84877 = listOf(t84876.now()); Value a2_43650 = element(t84877, 0.0); Value b_43651 = element(t84877, 1.0); Value r_43652 = element(t84877, 2.0); Value n3_43653 = element(t84877, 3.0);
{
{ double q3_43654 = 0.0;
for (; less(Value(q3_43654), n3_43653, 0); (q3_43654 = (q3_43654 + 1.0))) {
(void)({ const Value t84879 = p2_43649; ({ const Value t84880[] = {a2_43650, b_43651, Value(function(w5723, "", 1, {r_43652}, 2)), Value((({ double t84881 = q3_43654; (t84881 * num(G.TAU72_5369)); }) / num(n3_43653)))}; invoke(t84879, NM(457), SITE(54252), t84880, uint32_t(4)); }); });
} }
(void)({ const Value t84882 = p2_43649; ({ const Value t84883[] = {a2_43650, b_43651, r_43652, TX(4065), TX(3955), Value(0.006)}; invoke(t84882, NM(142), SITE(54253), t84883, uint32_t(6)); }); });
(void)({ const Value t84884 = p2_43649; ({ const Value t84885[] = {a2_43650, b_43651, Value((num(r_43652) * 0.3)), TX(4066), Value(0.0)}; invoke(t84884, NM(142), SITE(54254), t84885, uint32_t(5)); }); });
}
}
return undefined;
}
// function 166695
Value w5855(const Call& c) { (void)c;     Value p2_44101 = c[0]; 
(void)({ const Value t86292 = p2_44101; ({ const Value t86293[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(1800), Value(0.0)}; invoke(t86292, NM(157), SITE(54985), t86293, uint32_t(6)); }); });
(void)({ const Value t86294 = p2_44101; ({ const Value t86295[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(4197), Value(1.0), Value(0.004)}; invoke(t86294, NM(157), SITE(54986), t86295, uint32_t(7)); }); });
(void)({ const Value t86296 = p2_44101; ({ const Value t86297[] = {TX(4322), Value(0.05), Value(0.055), Value(0.06), TX(4323)}; invoke(t86296, NM(152), SITE(54987), t86297, uint32_t(5)); }); });
(void)({ const Value t86298 = p2_44101; ({ const Value t86299[] = {TX(4324), Value(0.05), Value(0.015), Value(0.04), TX(4323)}; invoke(t86298, NM(152), SITE(54988), t86299, uint32_t(5)); }); });
return undefined;
}
// X 167286
double f5907(double q2_44209, double a2_44206) { 
return ((a2_44206 + 0.1) + (q2_44209 * 0.135));
}
// function 167839
Value w5925(const Call& c) { (void)c;     Value p2_44281 = c[0]; 
(void)({ const Value t86836 = p2_44281; ({ const Value t86837[] = {TX(4447), TX(4438)}; invoke(t86836, NM(247), SITE(55262), t86837, uint32_t(2)); }); });
(void)({ const Value t86838 = p2_44281; ({ const Value t86839[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4439), Value(0.02)}; invoke(t86838, NM(203), SITE(55263), t86839, uint32_t(3)); }); });
return undefined;
}
// function 167843
Value w5926(const Call& c) { (void)c;   const Value u_44276 = c.fn->held_()[0]; const Value t_44275 = c.fn->held_()[1];  Value p2_44282 = c[0]; 
return f5916(p2_44282, Value(0.42), Value(0.62), u_44276, 0.72, 0.92, t_44275);
}
// at 168032
Value w5967(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_44378 = num(c.fn->held_()[0]); const Value X_44377 = c.fn->held_()[1]; const Value G17_44376 = c.fn->held_()[2]; const Value d_44374 = c.fn->held_()[3]; const double x02_44379 = num(c.fn->held_()[4]);  Value t_44383 = c[0]; 
Value run9_44384 = ({ const Value t87135[] = {t_44383, Value(0.6), Value(dead2_44378)}; call(G.on6_5513, undefined, t87135, uint32_t(3)); }); double u_44385 = (truthy(run9_44384) ? 1.0 : 0.0); Value bad_44386 = ({ const Value t87136[] = {t_44383, Value((dead2_44378 - 1.4)), Value(dead2_44378)}; call(G.on6_5513, undefined, t87136, uint32_t(3)); }); double hop2_44387 = Jmax(0.0, (1.0 - (std::fabs((num(t_44383) - dead2_44378)) * 7.0))); Value y_44388 = ({ Value t87137 = listed({listed({Value(0.0), add(X_44377, Value(0.1)), TX(856)}), listed({Value((dead2_44378 + 0.5)), add(X_44377, Value(0.1)), TX(70)}), listed({Value(11.0), add(X_44377, Value(0.1)), TX(1092)})}); f5674(t_44383, TX(2963), t87137, made(SHAPE(210), {Value((-1.0))})); }); Value z_44389 = ({ Value t87138 = listed({listed({Value(0.0), add(X_44377, Value(0.85)), TX(885)}), listed({Value(3.4), add(X_44377, Value(0.85)), TX(910)}), listed({Value((dead2_44378 - 0.5)), add(X_44377, Value(0.85)), TX(70)}), listed({Value((dead2_44378 + 0.7)), add(X_44377, Value(0.85)), TX(1031)}), listed({Value(11.0), add(X_44377, Value(0.85)), TX(886)})}); f5674(t_44383, TX(2878), t87138, made(SHAPE(210), {Value((-1.0))})); });
return made(SHAPE(939), {made(SHAPE(940), {({ const Value t87139[] = {t_44383, Value(6.0), Value(6.8)}; call(G.S19_5512, undefined, t87139, uint32_t(3)); }), run9_44384, Value(({ double t87140 = (u_44385 * (truthy(bad_44386) ? 0.018 : 0.006)); (t87140 * std::sin((num(t_44383) * (truthy(bad_44386) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_44387))}), listed({z_44389, y_44388}), made(SHAPE(941), {Value(({ Value t87143 = ({ const Value t87141[] = {t_44383, Value(1.6), Value(3.0)}; call(G.S19_5512, undefined, t87141, uint32_t(3)); }); (num(t87143) * (1.0 - num(({ const Value t87142[] = {t_44383, Value(11.0), Value(12.5)}; call(G.S19_5512, undefined, t87142, uint32_t(3)); })))); }))}), Value(function(w5968, "fx", 2, {t_44383, Value(dead2_44378), G17_44376, d_44374, bad_44386}, 2)), listed({Value(function(w5969, "", 1, {t_44383, Value(x02_44379)}, 2))})});
}
// fx 168156
Value w6011(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_44521 = truthy(c.fn->held_()[0]); const Value G17_44512 = c.fn->held_()[1]; const Value d_44510 = c.fn->held_()[2]; const Value t_44520 = c.fn->held_()[3]; const double t1_44515 = num(c.fn->held_()[4]); const double x02_44517 = num(c.fn->held_()[5]);  Value x_44531 = c[0]; Value V4_44532 = c[1]; 
if (run9_44521) {
(void)({ const Value t87315[] = {x_44531, V4_44532, G17_44512, get(d_44510, NM(140), SITE(55562)), t_44520, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_5528, undefined, t87315, uint32_t(8)); });
}
if (truthy(({ const Value t87316[] = {t_44520, Value(t1_44515), Value((t1_44515 + 0.4))}; call(G.on6_5513, undefined, t87316, uint32_t(3)); }))) {
(void)({ const Value t87317[] = {x_44531, ({ const Value t87318 = V4_44532; ({ const Value t87319[] = {Value(x02_44517)}; invoke(t87318, NM(113), SITE(55563), t87319, uint32_t(1)); }); }), Value(({ Value t87320 = get(V4_44532, NM(8), SITE(55564)); (num(t87320) - (0.05 * num(get(V4_44532, NM(163), SITE(55565))))); })), get(V4_44532, NM(163), SITE(55566)), t_44520, Value(12.0), Value(0.5)}; call(G.sparks2_5332, undefined, t87317, uint32_t(7)); });
}
if (truthy(({ const Value t87321[] = {t_44520, Value((t1_44515 - 0.05)), Value((t1_44515 + 1.1))}; call(G.on6_5513, undefined, t87321, uint32_t(3)); }))) {
{
double q2_44533 = (((num(t_44520) - t1_44515) + 0.05) / 1.15);
(void)({ Value t87325 = ({ const Value t87322 = V4_44532; ({ const Value t87323[] = {Value(x02_44517)}; invoke(t87322, NM(113), SITE(55567), t87323, uint32_t(1)); }); }); double t87326 = ({ Value t87324 = get(V4_44532, NM(8), SITE(55568)); (num(t87324) - (0.1 * num(get(V4_44532, NM(163), SITE(55569))))); }); double t87327 = ((0.5 + q2_44533) * num(get(V4_44532, NM(163), SITE(55570)))); double t87328 = ((0.12 + (0.2 * q2_44533)) * num(get(V4_44532, NM(163), SITE(55571)))); f1852(x_44531, t87325, Value(t87326), Value(t87327), Value(t87328), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_44533)))); });
}
}
return undefined;
}
// view 168224
Value w6034(const Call& c) { Globals& G = *now_; (void)c;   const double half__44601 = num(c.fn->held_()[0]); const Value P15_44597 = c.fn->held_()[1];  Value t_44605 = c[0]; 
return (less(t_44605, Value(half__44601), 0) ? listed({({ const Value t87453[] = {Value((num(get(P15_44597, NM(159), SITE(55678))) - 0.5)), Value((num(get(P15_44597, NM(159), SITE(55679))) - 0.3)), ({ const Value t87454[] = {t_44605, Value(1.0), Value(4.0)}; call(G.S19_5512, undefined, t87454, uint32_t(3)); })}; call(G.mix25_5507, undefined, t87453, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P15_44597, NM(159), SITE(55680)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// function 168234
Value w6040(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44606 = c.fn->held_()[0]; const Value up6_44610 = c.fn->held_()[1]; const bool off3_44611 = truthy(c.fn->held_()[2]);  Value p2_44618 = c[0]; 
return ({ const Value t87478[] = {p2_44618, t_44606, up6_44610, Value(off3_44611), Value(function(w6041, "", 1, {}, 2))}; call(G.loader_5526, undefined, t87478, uint32_t(5)); });
}
// talk2 169978
Value f6228(Value ctx_45365, Value st4_45366, Value id_45367) { Globals& G = *now_; 
Value q2_45368 = get(st4_45366, NM(2115), SITE(56481));
(void)({ const Value t88805[] = {G.soon_5620}; call(global(NM(1250), SITE(56482)), undefined, t88805, uint32_t(1)); });
if ((!truthy(q2_45368) || !truthy(ctx_45365))) {
return undefined;
}
(void)({ const Value t88806 = G.voice2_5618; ({ const Value t88807[] = {ctx_45365, get(st4_45366, NM(445), SITE(56483))}; invoke(t88806, NM(611), SITE(56484), t88807, uint32_t(2)); }); });
Value now4_45369 = call(G.clock3_5621, undefined, nullptr, uint32_t(0)); double rest5_45370 = (num(G.until_5619) - num(now4_45369)); double first3_45371 = Jmax(0.0, (-num(get(q2_45368, NM(152), SITE(56485)))));
if ((((rest5_45370 <= 0.0) || (rest5_45370 > 1.6)) || !truthy(get(get(G.voice2_5618, NM(131), SITE(56486)), NM(197), SITE(56487))))) {
(void)({ const Value t88808 = G.voice2_5618; invoke(t88808, NM(984), SITE(56488), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t88809 = ((rest5_45370 > first3_45371) && (rest5_45370 <= 1.6)); !t88809 ? Value(t88809) : get(get(G.voice2_5618, NM(131), SITE(56489)), NM(197), SITE(56490)); }))) {
{
(void)({ const double t88810 = Jmin(num(get(q2_45368, NM(152), SITE(56491))), ((-rest5_45370) - 0.12)); set(q2_45368, NM(152), Value(t88810), SITE(56492)); t88810; });
(void)(G.soon_5620 = ({ const Value t88811[] = {Value(function(w6230, "", 0, {st4_45366, q2_45368, id_45367}, 2)), Value(((rest5_45370 + 0.12) * 1000.0))}; call(global(NM(1073), SITE(56493)), undefined, t88811, uint32_t(2)); }));
}
} else {
(void)f6229(first3_45371, id_45367, st4_45366, q2_45368);
}
return undefined;
}
// function 171517
Value w6266(const Call& c) { (void)c;   const Value G17_45530 = c.fn->held_()[0]; const Value d_45528 = c.fn->held_()[1]; const Value t_45547 = c.fn->held_()[2];  Value p2_45557 = c[0]; 
return f6235(p2_45557, G17_45530, get(d_45528, NM(264), SITE(56822)), t_45547);
}
// function 171668
Value w6310(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_45691 = c.fn->held_()[0]; const Value d_45690 = c.fn->held_()[1]; const Value t_45701 = c.fn->held_()[2]; const double A3_45696 = num(c.fn->held_()[3]);  Value p_45707 = c[0]; 
return ({ const Value t89384[] = {p_45707, get(P15_45691, NM(159), SITE(56961)), Value(1.3), d_45690, ({ const Value t89385[] = {t_45701, Value((A3_45696 + 0.3)), Value((A3_45696 + 1.7))}; call(G.S35_5682, undefined, t89385, uint32_t(3)); })}; call(G.ring5_5692, undefined, t89384, uint32_t(5)); });
}
// function 171668
Value w6311(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_45691 = c.fn->held_()[0]; const Value t_45701 = c.fn->held_()[1];  Value p_45708 = c[0]; 
Value x02_45710 = add(element(get(P15_45691, NM(472), SITE(56962)), 0.0), Value(0.1)); Value x12_45711 = get(P15_45691, NM(2170), SITE(56963));
for (Walk t89386(listed({listed({x02_45710, add(get(P15_45691, NM(159), SITE(56964)), Value(0.3))}), listed({add(get(P15_45691, NM(159), SITE(56965)), Value(0.3)), x12_45711})})); t89386.next();) { const Value t89387 = listOf(t89386.now()); Value f3_45713 = element(t89387, 0.0); Value g_45714 = element(t89387, 1.0);
{
Value q2_45715 = null;
{ double n3_45716 = 0.0;
for (; (n3_45716 <= 14.0); (n3_45716 = (n3_45716 + 1.0))) {
{
Value s2_45717 = listed({({ const Value t89389[] = {f3_45713, g_45714, Value((n3_45716 / 14.0))}; call(G.mix31_5679, undefined, t89389, uint32_t(3)); }), Value(f6312((n3_45716 / 14.0)))});
if (truthy(q2_45715)) {
(void)({ const Value t89390 = p_45708; ({ const Value t89391[] = {listed({q2_45715, s2_45717}), TX(287), Value(0.012)}; invoke(t89390, NM(203), SITE(56966), t89391, uint32_t(3)); }); });
}
(void)(q2_45715 = s2_45717);
if (truthy(Jmod(n3_45716, 2.0))) {
{
(void)({ const Value t89392 = p_45708; ({ const Value t89393[] = {element(s2_45717, 0.0), Value((num(element(s2_45717, 1.0)) - 0.05)), Value(0.035), ({ Value t89394 = listed({TX(4685), TX(4686), TX(4687), TX(4688)}); element(t89394, Jmod(double(i32(n3_45716) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t89392, NM(142), SITE(56967), t89393, uint32_t(5)); }); });
(void)({ const Value t89395 = p_45708; ({ const Value t89396[] = {element(s2_45717, 0.0), Value((num(element(s2_45717, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t89397 = (num(t_45701) * 3.0); (t89397 + n3_45716); })))))}; invoke(t89395, NM(239), SITE(56968), t89396, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// DAWN 177416
Value f6357(double go4_45922) { 
return made(SHAPE(1085), {Value(7.4), Value(0.6), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(6.4), Value(1.4), Value(4.0), Value(2.2), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.45)})}), ((go4_45922 == 1.0) ? listed({listed({Value(0.3), TX(1233), Value((-4.0)), Value(0.4)}), listed({Value(1.2), TX(4804), Value((-2.0)), Value(0.6)}), listed({Value(2.6), TX(4804), Value((-8.0)), Value(0.9), Value(0.4)})}) : listed({listed({Value(0.5), TX(4805), Value((-14.0)), Value(0.3), Value(0.7)}), listed({Value(2.5), TX(4806), Value((-16.0)), Value(0.8), Value(0.7)})})), Value(function(w6358, "back", 3, {}, 2)), Value(function(w6359, "live", 3, {Value(go4_45922)}, 2))});
}
// function 179653
Value w6368(const Call& c) { (void)c;   const Value d_45951 = c.fn->held_()[0];  Value r_45958 = c[0]; Value k_45959 = c[1]; 
return Value((((num(element(get(d_45951, NM(1), SITE(57471)), k_45959)) * num(r_45958)) * M_PI) / 30000.0));
}
// newRun 179881
Value f6385() { Globals& G = *now_; 
(void)f6384(undefined);
(void)({ Value t90236 = G.S36_6008; ({ const Value t90235 = ({ Value t90233; t90233 = ({ const Value t90234 = G.place8_6011; if (t90234.none()) goto L90232; get(t90234, NM(391), SITE(57758)); }); L90232: t90233; }); set(t90236, NM(1439), t90235, SITE(57759)); t90235; }); });
(void)({ const bool t90237 = false; set(G.S36_6008, NM(1785), Value(t90237), SITE(57760)); t90237; });
(void)({ Value t90240 = G.S36_6008; ({ const Value t90239 = made(SHAPE(1104), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t90238[] = {get(G.S36_6008, NM(140), SITE(57761))}; call(G.bestKey_6014, undefined, t90238, uint32_t(1)); })}); set(t90240, NM(361), t90239, SITE(57762)); t90239; }); });
(void)f6390(false);
(void)({ const Value t90241[] = {TX(2)}; call(G.say4_7485, undefined, t90241, uint32_t(1)); });
(void)f6386();
(void)({ Value t90243 = G.S36_6008; ({ const Value t90242 = Value(object()); set(t90243, NM(2408), t90242, SITE(57763)); t90242; }); });
Value k_45993 = ({ const Value t90244[] = {get(G.S36_6008, NM(140), SITE(57764))}; call(G.track2_6013, undefined, t90244, uint32_t(1)); });
(void)({ const Value t90245 = G.stand7_5991; ({ const Value t90246[] = {made(SHAPE(1105), {get(G.S36_6008, NM(140), SITE(57765)), get(k_45993, NM(1763), SITE(57766)), ({ Value t90247 = get(k_45993, NM(1763), SITE(57767)); add(t90247, get(k_45993, NM(1937), SITE(57768))); })})}; invoke(t90245, NM(2065), SITE(57769), t90246, uint32_t(1)); }); });
(void)({ const Value t90248 = G.stand7_5991; ({ const Value t90249[] = {TX(4827)}; invoke(t90248, NM(131), SITE(57770), t90249, uint32_t(1)); }); });
return undefined;
}
// fit 324
Value w6509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_46339 = ({ const Value t92178 = get(self, NM(349), SITE(59886)); invoke(t92178, NM(11), SITE(59887), nullptr, uint32_t(0)); }); double d_46340 = ({ Value t92180 = (truthy(get(self, NM(511), SITE(59890))) ? get(get(self, NM(511), SITE(59888)), NM(3), SITE(59889)) : Value(3.0)); Jmin(num(t92180), num(({ const Value t92179 = global(NM(1151), SITE(59891)); truthy(t92179) ? t92179 : Value(1.0); }))); }); double w_46341 = Jround(num(get(r_46339, NM(29), SITE(59892)))); Value tail3_46342 = (truthy(get(self, NM(158), SITE(59894))) ? get(G.HUD_66, NM(577), SITE(59893)) : Value(0.0)); double h4_46343 = (Jround(num(get(r_46339, NM(42), SITE(59895)))) - num(tail3_46342));
if ((!truthy(w_46341) || !(h4_46343 > 0.0))) {
{
(void)({ const double t92182 = ({ const double t92181 = 0.0; set(self, NM(202), Value(t92181), SITE(59896)); t92181; }); set(self, NM(4), Value(t92182), SITE(59897)); t92182; });
return undefined;
}
}
if ((((equal(Value(w_46341), get(self, NM(4), SITE(59898))) && equal(Value(h4_46343), get(self, NM(202), SITE(59899)))) && equal(Value(d_46340), get(self, NM(247), SITE(59900)))) && equal(tail3_46342, get(self, NM(577), SITE(59901))))) {
return undefined;
}
(void)({ const double t92183 = w_46341; set(self, NM(4), Value(t92183), SITE(59902)); t92183; });
(void)({ const double t92184 = h4_46343; set(self, NM(202), Value(t92184), SITE(59903)); t92184; });
(void)({ const Value t92185 = tail3_46342; set(self, NM(577), t92185, SITE(59904)); t92185; });
(void)({ const double t92186 = d_46340; set(self, NM(247), Value(t92186), SITE(59905)); t92186; });
(void)({ const bool t92187 = true; set(self, NM(2429), Value(t92187), SITE(59906)); t92187; });
(void)({ Value t92189; t92189 = ({ const Value t92190 = self; const Value t92191 = get(t92190, NM(2526), SITE(59907)); if (t92191.none()) goto L92188; call(t92191, t92190, nullptr, uint32_t(0)); }); L92188: t92189; });
return undefined;
}
// function 723
Value w6565(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_46525 = c.fn->held_()[0];  Value k_46526 = c[0]; 
Value o_46527 = ({ Arr* t92634 = array(1); spread(t92634, element(all6_46525, k_46526)); Value{t92634}; });
(void)({ const Value t92636 = ({ const Value t92635 = element(G.NAMES_80, k_46526); truthy(t92635) ? t92635 : element(G.SIDE_107, k_46526); }); put(o_46527, Value(1.0), t92636); t92636; });
return o_46527;
}
// function 1667
Value w6698(const Call& c) { (void)c;   const Value p_47212 = c.fn->held_()[0]; const Value names6_47214 = c.fn->held_()[1];  const Value t94026 = listOf(c[0]); Value x_47215 = element(t94026, 0.0); Value y_47216 = element(t94026, 1.0); Value i_47217 = c[1]; 
(void)({ const Value t94027 = p_47212; ({ const Value t94028[] = {x_47215, y_47216, Value(22.5), TX(5294)}; invoke(t94027, NM(261), SITE(61498), t94028, uint32_t(4)); }); });
(void)({ const Value t94029 = p_47212; ({ const Value t94030[] = {x_47215, y_47216, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1172), {Value(4.0), element(names6_47214, i_47217), TX(5353), Value(1.3), TX(5341), Value(6.8), Value(0.56)})}; invoke(t94029, NM(92), SITE(61499), t94030, uint32_t(6)); }); });
return undefined;
}
// max 2548
Value w6764(const Call& c) { (void)c;      
return Value(11000.0);
}
// function 2980
Value w6799(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47945 = c.fn->held_()[0]; const Value clk2_47035 = c.fn->held_()[1]; const Value clamp54_47037 = c.fn->held_()[2]; const Value N8_47950 = c.fn->held_()[3]; const Value hub2_47951 = c.fn->held_()[4];  Value f3_47952 = c[0]; Value i_47953 = c[1]; 
const Value t96004 = listOf(element(get(self, NM(1192), SITE(62648)), i_47953)); Value X_47954 = element(t96004, 0.0); Value y_47955 = element(t96004, 1.0); Value r_47956 = element(t96004, 5.0); double q2_47957 = (num(r_47956) / 26.0);
(void)({ const Value t96005 = p_47945; ({ const Value t96006[] = {X_47954, y_47955, ({ const Value t96007[] = {Value(((-120.0) + (240.0 * num(({ const Value t96008[] = {f3_47952, Value((-0.02)), Value(1.02)}; call(clamp54_47037, undefined, t96008, uint32_t(3)); })))))}; call(clk2_47035, undefined, t96007, uint32_t(1)); }), TX(5280), Value((22.0 * q2_47957)), Value(1.8), N8_47950, Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t96005, NM(593), SITE(62649), t96006, uint32_t(9)); }); });
(void)({ const Value t96009 = p_47945; ({ const Value t96010[] = {X_47954, y_47955, Value((5.0 * q2_47957)), hub2_47951}; invoke(t96009, NM(261), SITE(62650), t96010, uint32_t(4)); }); });
(void)({ const Value t96011 = p_47945; ({ const Value t96012[] = {X_47954, y_47955, Value((5.0 * q2_47957)), Value(0.7), TX(5759)}; invoke(t96011, NM(48), SITE(62651), t96012, uint32_t(5)); }); });
return undefined;
}
// function 4435
Value w6889(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_48553 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_48554 = c.fn->held_()[1]; const Value py2_48555 = c.fn->held_()[2]; const Value h4_48556 = c.fn->held_()[3]; const Value on13_48557 = c.fn->held_()[4]; const Value o_48559 = c.fn->held_()[5];   
return ({ const Value t97236 = self; ({ const Value t97237[] = {s2_48553->v, px3_48554, py2_48555, h4_48556, on13_48557, null, o_48559}; invoke(t97236, NM(864), SITE(63379), t97237, uint32_t(7)); }); });
}
// wood 4561
Value w6906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48646 = c[0]; Value t_48647 = c[1]; Value w_48648 = c[2]; Value h4_48649 = c[3]; Value r_48650 = c[4]; Value dark5_48651 = c[5]; Value light5_48652 = c[6]; Value t97349 = c[7]; if (t97349.undef()) t97349 = Value(5.0); Value seed2_48653 = t97349; 
Value x_48654 = get(self, NM(7), SITE(63464));
(void)({ const Value t97350 = self; ({ const Value t97351[] = {l_48646, t_48647, w_48648, h4_48649, r_48650, ({ const Value t97352 = self; ({ const Value t97353[] = {l_48646, t_48647, add(l_48646, Value((num(w_48648) * 0.3))), add(t_48647, h4_48649), light5_48652, dark5_48651, light5_48652, dark5_48651}; invoke(t97352, NM(1103), SITE(63465), t97353, uint32_t(8)); }); })}; invoke(t97350, NM(112), SITE(63466), t97351, uint32_t(6)); }); });
(void)({ const Value t97354 = x_48654; invoke(t97354, NM(35), SITE(63467), nullptr, uint32_t(0)); });
(void)({ const Value t97355 = x_48654; invoke(t97355, NM(316), SITE(63468), nullptr, uint32_t(0)); });
Box* s2_48655 = box(seed2_48653);

{ double i_48657 = 0.0;
for (; (i_48657 < 46.0); (i_48657 = (i_48657 + 1.0))) {
{
Value y_48658 = add(t_48647, Value(((num(h4_48649) * i_48657) / 45.0))); double a2_48659 = (2.0 + (f6907(s2_48655) * 5.0)); double f3_48660 = (0.02 + (f6907(s2_48655) * 0.03)); double p_48661 = (f6907(s2_48655) * 9.0);
(void)({ const Value t97357 = (truthy(double(i32(i_48657) & i32(1.0))) ? TX(5873) : TX(5874)); set(x_48654, NM(178), t97357, SITE(63469)); t97357; });
(void)({ const double t97358 = (0.5 + (f6907(s2_48655) * 1.6)); set(x_48654, NM(182), Value(t97358), SITE(63470)); t97358; });
(void)({ const Value t97359 = x_48654; invoke(t97359, NM(179), SITE(63471), nullptr, uint32_t(0)); });
{ Value q2_48662 = l_48646;
for (; ({ Value t97361 = q2_48662; less(t97361, add(l_48646, w_48648), 2); }); (void)(q2_48662 = add(q2_48662, Value(5.0)))) {
(void)({ const Value t97362 = x_48654; ({ const Value t97363[] = {q2_48662, ({ Value t97364 = add(y_48658, Value((std::sin(((num(q2_48662) * f3_48660) + p_48661)) * a2_48659))); add(t97364, Value(((std::sin((((num(q2_48662) * f3_48660) * 2.7) + (p_48661 * 2.0))) * a2_48659) * 0.4))); })}; invoke(t97362, NM(185), SITE(63472), t97363, uint32_t(2)); }); });
} }
(void)({ const Value t97365 = x_48654; invoke(t97365, NM(183), SITE(63473), nullptr, uint32_t(0)); });
}
} }
{ double i_48663 = 0.0;
for (; (i_48663 < 9.0); (i_48663 = (i_48663 + 1.0))) {
{
Value px3_48664 = add(l_48646, Value((f6907(s2_48655) * num(w_48648)))); Value py2_48665 = add(t_48647, Value((f6907(s2_48655) * num(h4_48649)))); double q2_48666 = (2.0 + (f6907(s2_48655) * 4.0));
{ double j_48667 = 3.0;
for (; (j_48667 > 0.0); (j_48667 = (j_48667 - 1.0))) {
(void)({ const Value t97368 = self; ({ const Value t97369[] = {px3_48664, py2_48665, Value(((q2_48666 * j_48667) * 0.7)), Value(0.8), glue({TX(5875), Value((0.5 - (j_48667 * 0.1))), TX(22)})}; invoke(t97368, NM(48), SITE(63474), t97369, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t97370 = x_48654; invoke(t97370, NM(40), SITE(63475), nullptr, uint32_t(0)); });
return undefined;
}
// live 5334
Value w6990(const Call& c) { Globals& G = *now_; (void)c;     Value p_49078 = c[0]; Value S37_49079 = c[1]; Value D10_49080 = c[2]; Value v_49081 = c[3]; 
Value x_49082 = get(p_49078, NM(7), SITE(64218));
(void)({ const Value t98524 = x_49082; invoke(t98524, NM(35), SITE(64219), nullptr, uint32_t(0)); });
(void)({ const Value t98525 = x_49082; invoke(t98525, NM(179), SITE(64220), nullptr, uint32_t(0)); });
(void)({ const Value t98526 = x_49082; ({ const Value t98527[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t98526, NM(244), SITE(64221), t98527, uint32_t(4)); }); });
(void)({ const Value t98528 = x_49082; ({ const Value t98529[] = {Value(91.0), Value((-8.0))}; invoke(t98528, NM(186), SITE(64222), t98529, uint32_t(2)); }); });
(void)({ const Value t98530 = x_49082; ({ const Value t98531[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU2_126), Value(true)}; invoke(t98530, NM(195), SITE(64223), t98531, uint32_t(6)); }); });
(void)({ const Value t98532 = x_49082; ({ const Value t98533[] = {TX(284)}; invoke(t98532, NM(316), SITE(64224), t98533, uint32_t(1)); }); });
(void)({ const Value t98534 = p_49078; ({ const Value t98535[] = {Value(84.0), Value(40.0), ({ const Value t98536[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t98537[] = {Value(({ Value t98538 = get(v_49081, NM(1904), SITE(64225)); (num(t98538) / num(get(get(D10_49080, NM(970), SITE(64226)), NM(2380), SITE(64227)))); }))}; call(G.clamp2_127, undefined, t98537, uint32_t(1)); }))))))}; call(G.clk_128, undefined, t98536, uint32_t(1)); }), TX(5280), Value(40.0), Value(4.4), TX(6051), Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t98534, NM(593), SITE(64228), t98535, uint32_t(9)); }); });
(void)({ const Value t98539 = p_49078; ({ const Value t98540[] = {Value((-84.0)), Value(40.0), ({ const Value t98541[] = {Value((200.0 + (132.0 * num(({ const Value t98542[] = {get(v_49081, NM(152), SITE(64229)), D10_49080}; call(G.fuel_148, undefined, t98542, uint32_t(2)); })))))}; call(G.clk_128, undefined, t98541, uint32_t(1)); }), TX(5280), Value(40.0), Value(4.4), TX(6051), Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t98539, NM(593), SITE(64230), t98540, uint32_t(9)); }); });
(void)({ const Value t98543 = x_49082; invoke(t98543, NM(40), SITE(64231), nullptr, uint32_t(0)); });
(void)({ const Value t98544 = p_49078; ({ const Value t98545[] = {Value(43.0), Value(57.0), Value(4.6), TX(6045), get(v_49081, NM(271), SITE(64232)), TX(6052)}; invoke(t98544, NM(286), SITE(64233), t98545, uint32_t(6)); }); });
(void)({ const Value t98546 = p_49078; ({ const Value t98547[] = {get(v_49081, NM(38), SITE(64234)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t98548 = v_49081; ({ const Value t98549[] = {TX(5369), TX(6053)}; invoke(t98548, NM(268), SITE(64235), t98549, uint32_t(2)); }); }), TX(6054), made(SHAPE(1165), {Value(18.0)})}; invoke(t98546, NM(2587), SITE(64236), t98547, uint32_t(7)); }); });
(void)({ const Value t98550 = p_49078; ({ const Value t98551[] = {get(v_49081, NM(940), SITE(64237)), Value(13.0), Value(52.0), Value(13.5), TX(5369), TX(6054), made(SHAPE(1166), {Value(3.0), Value(34.0)})}; invoke(t98550, NM(2587), SITE(64238), t98551, uint32_t(7)); }); });
(void)({ const Value t98552 = p_49078; ({ const Value t98553[] = {get(v_49081, NM(2588), SITE(64239)), Value(13.0), Value(64.0), Value(6.4), TX(6055), made(SHAPE(1167), {Value(1.0), Value(34.0)})}; invoke(t98552, NM(39), SITE(64240), t98553, uint32_t(6)); }); });
(void)({ const Value t98554 = p_49078; ({ const Value t98555[] = {Value(0.0), Value((-8.0)), ({ const Value t98556 = p_49078; ({ const Value t98557[] = {S37_49079, get(v_49081, NM(0), SITE(64241))}; invoke(t98556, NM(1421), SITE(64242), t98557, uint32_t(2)); }); }), TX(5280), Value(78.0), Value(5.4), TX(6056), Value(0.0)}; invoke(t98554, NM(593), SITE(64243), t98555, uint32_t(8)); }); });
(void)({ const Value t98558 = p_49078; ({ const Value t98559[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(6057)}; invoke(t98558, NM(261), SITE(64244), t98559, uint32_t(4)); }); });
(void)({ const Value t98560 = p_49078; ({ const Value t98561[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(6058)}; invoke(t98560, NM(48), SITE(64245), t98561, uint32_t(5)); }); });
return undefined;
}
// top 5466
Value w6997(const Call& c) { (void)c;     Value f3_49116 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_49116) * 1.9))), 1.7))));
}
// X 6424
Value w7092(const Call& c) { (void)c;     Value f3_49570 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_49570))));
}
// V 7356
Value w7192(const Call& c) { (void)c;     Value x_50068 = c[0]; Value y_50069 = c[1]; Value r_50070 = c[2]; Value o_50071 = c[3]; 
return ({ Obj* t101400 = object(5); t101400->put(NM(163), TX(5207)); t101400->put(NM(7), x_50068); t101400->put(NM(8), y_50069); t101400->put(NM(157), r_50070); copyInto(t101400, o_50071); Value{t101400}; });
}
// num 7382
Value w7196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50095 = c[0]; Value x_50096 = c[1]; Value y_50097 = c[2]; Value h4_50098 = c[3]; Value c2_50099 = c[4]; Value t101424 = c[5]; if (t101424.undef()) t101424 = G.DIN2_190; Value st4_50100 = t101424; 
return Value((({ double t101427 = (num(h4_50098) * num(get(self, NM(2622), SITE(66475)))); (t101427 < (G.LEAST2_188 * 0.98)); }) ? 0.0 : ({ ({ const Value t101425 = self; ({ const Value t101426[] = {s2_50095, x_50096, y_50097, h4_50098, c2_50099, st4_50100}; invoke(t101425, NM(2580), SITE(66474), t101426, uint32_t(6)); }); }); (1.0); })));
}
// on 7650
Value w7221(const Call& c) { Globals& G = *now_; (void)c;     Value p_50214 = c[0]; Value v_50215 = c[1]; 
(void)({ const Value t101627 = p_50214; ({ const Value t101628[] = {get(v_50215, NM(940), SITE(66646)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(342)}; invoke(t101627, NM(2506), SITE(66647), t101628, uint32_t(5)); }); });
(void)({ const Value t101629 = p_50214; ({ const Value t101630[] = {get(G.U_21, NM(145), SITE(66648)), Value((-1.2)), Value(3.2), Value(1.2), TX(6461)}; invoke(t101629, NM(2624), SITE(66649), t101630, uint32_t(5)); }); });
(void)({ const Value t101631 = p_50214; ({ const Value t101632[] = {get(v_50215, NM(38), SITE(66650)), Value(7.4), Value((-0.6)), Value(3.2), TX(342)}; invoke(t101631, NM(2506), SITE(66651), t101632, uint32_t(5)); }); });
return undefined;
}
// function 7860
Value w7250(const Call& c) { (void)c;     Value c3_50295 = c[0]; 
return Value(equal(get(c3_50295, NM(163), SITE(66821)), TX(41)));
}
// function 8107
Value w7282(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_50434 = c.fn->held_()[0]; const Value f3_50430 = c.fn->held_()[1];  Value v_50439 = c[0]; Value j_50440 = c[1]; 
return ({ const Value t102164[] = {v_50439, element(q2_50434, j_50440), f3_50430}; call(G.blend_187, undefined, t102164, uint32_t(3)); });
}
// step 8248
Value w7300(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50589 = c[0]; Value dt_50590 = c[1]; 
Value on13_50591 = ({ const Value t102439[] = {t_50589}; call(G.lit_229, undefined, t102439, uint32_t(1)); });
if (truthy(get(self, NM(1309), SITE(67405)))) {
{
(void)({ const Value t102440 = on13_50591; set(self, NM(131), t102440, SITE(67406)); t102440; });
}
} else {
if (truthy(({ const Value t102441 = on13_50591; !truthy(t102441) ? t102441 : Value(!truthy(get(self, NM(131), SITE(67407)))); }))) {
(void)({ const double t102442 = 1.5; set(self, NM(652), Value(t102442), SITE(67408)); t102442; });
}
}
(void)({ const Value t102443 = on13_50591; set(self, NM(131), t102443, SITE(67409)); t102443; });
if (less(get(self, NM(652), SITE(67410)), Value(0.0), 1)) {
(void)({ const Value t102444 = self; const Value t102446 = get(t102444, NM(652), SITE(67411)); const double t102447 = (num(t102446) - num(dt_50590)); set(t102444, NM(652), Value(t102447), SITE(67412)); t102447; });
}
double sw_50592 = (less(get(self, NM(652), SITE(67414)), Value(0.3), 1) ? std::sin((num(({ const Value t102448[] = {Value(((1.5 - num(get(self, NM(652), SITE(67413)))) / 1.2))}; call(G.clamp3_179, undefined, t102448, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_50593 = ({ const Value t102449 = get(self, NM(1309), SITE(67415)); truthy(t102449) ? t102449 : Value(less(dt_50590, Value(0.3), 1)); });
(void)({ const double t102450 = 0.0; set(self, NM(1309), Value(t102450), SITE(67416)); t102450; });
(void)({ const Value t102451 = self; const Value t102453 = get(t102451, NM(110), SITE(67417)); const Value t102454 = add(t102453, Value(((std::fabs(num(({ const Value t102455 = get(t_50589, NM(1904), SITE(67418)); truthy(t102455) ? t102455 : Value(0.0); }))) * num(dt_50590)) / 3600.0))); set(t102451, NM(110), t102454, SITE(67419)); t102454; });
Value v_50594 = get(self, NM(187), SITE(67420));
for (Walk t102456(get(self, NM(191), SITE(67421))); t102456.next();) { Value c2_50597 = t102456.now();
{
if (!truthy(get(c2_50597, NM(187), SITE(67422)))) {
continue;
}
if (truthy(get(c2_50597, NM(2038), SITE(67423)))) {
{
bool wheel6_50598 = (equal(get(c2_50597, NM(163), SITE(67424)), TX(5207)) && equal(get(c2_50597, NM(2576), SITE(67425)), TX(5224)));
Value aim2_50599 = (truthy(({ const Value t102459 = on13_50591; truthy(t102459) ? t102459 : Value(wheel6_50598); })) ? ({ const Value t102457 = c2_50597; ({ const Value t102458[] = {t_50589}; invoke(t102457, NM(187), SITE(67426), t102458, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t102460 = get(c2_50597, NM(652), SITE(67427)); !truthy(t102460) ? t102460 : Value(sw_50592); }))) {
(void)(aim2_50599 = Value(({ Value t102461 = aim2_50599; Jmax(num(t102461), (sw_50592 * num(get(c2_50597, NM(668), SITE(67428))))); })));
}
(void)(aim2_50599 = Value(({ Value t102462 = aim2_50599; Jmin(num(t102462), (num(get(c2_50597, NM(668), SITE(67429))) * 1.02)); })));
if (truthy(quick2_50593)) {
{
(void)({ const Value t102463 = aim2_50599; set(c2_50597, NM(2626), t102463, SITE(67430)); t102463; });
(void)({ const double t102464 = 0.0; set(c2_50597, NM(1024), Value(t102464), SITE(67431)); t102464; });
}
} else {
{
const Value t102467 = listOf(({ const Value t102466 = ({ Value t102465 = G.MOVE2_197; element(t102465, get(c2_50597, NM(2576), SITE(67432))); }); truthy(t102466) ? t102466 : get(G.MOVE2_197, NM(440), SITE(67433)); })); Value q2_50600 = element(t102467, 0.0); Value z_50601 = element(t102467, 1.0); double m3_50602 = std::ceil((Jmin(num(dt_50590), 0.1) / 0.008)); double e_50603 = (Jmin(num(dt_50590), 0.1) / m3_50602);
{ double i_50604 = 0.0;
for (; (i_50604 < m3_50602); (i_50604 = (i_50604 + 1.0))) {
{
(void)({ const Value t102469 = c2_50597; const Value t102471 = get(t102469, NM(1024), SITE(67434)); const Value t102472 = add(t102471, Value((({ double t102476 = ({ double t102474 = (num(q2_50600) * num(q2_50600)); (t102474 * ({ Value t102473 = aim2_50599; (num(t102473) - num(get(c2_50597, NM(2626), SITE(67435)))); })); }); (t102476 - ({ double t102475 = ((2.0 * num(z_50601)) * num(q2_50600)); (t102475 * num(get(c2_50597, NM(1024), SITE(67436)))); })); }) * e_50603))); set(t102469, NM(1024), t102472, SITE(67437)); t102472; });
(void)({ const Value t102477 = c2_50597; const Value t102479 = get(t102477, NM(2626), SITE(67438)); const Value t102480 = add(t102479, Value((num(get(c2_50597, NM(1024), SITE(67439))) * e_50603))); set(t102477, NM(2626), t102480, SITE(67440)); t102480; });
}
} }
if (!(std::fabs(num(get(c2_50597, NM(2626), SITE(67441)))) < 1000000.0)) {
{
(void)({ const Value t102481 = aim2_50599; set(c2_50597, NM(2626), t102481, SITE(67442)); t102481; });
(void)({ const double t102482 = 0.0; set(c2_50597, NM(1024), Value(t102482), SITE(67443)); t102482; });
}
}
}
}
}
} else {
{
Value aim2_50605 = (truthy(on13_50591) ? ({ const Value t102483[] = {({ const Value t102484 = c2_50597; ({ const Value t102485[] = {t_50589, get(self, NM(2284), SITE(67444))}; invoke(t102484, NM(187), SITE(67445), t102485, uint32_t(2)); }); }), element(get(c2_50597, NM(78), SITE(67446)), 0.0), element(get(c2_50597, NM(78), SITE(67447)), 1.0)}; call(G.clamp3_179, undefined, t102483, uint32_t(3)); }) : ({ const Value t102486 = get(c2_50597, NM(486), SITE(67448)); !t102486.none() ? t102486 : element(get(c2_50597, NM(78), SITE(67449)), 0.0); }));
if (truthy(({ const Value t102487 = get(c2_50597, NM(652), SITE(67450)); !truthy(t102487) ? t102487 : Value(sw_50592); }))) {
(void)(aim2_50605 = Value(({ Value t102489 = aim2_50605; Jmax(num(t102489), num(({ const Value t102488[] = {element(get(c2_50597, NM(78), SITE(67451)), 0.0), element(get(c2_50597, NM(78), SITE(67452)), 1.0), Value(sw_50592)}; call(G.mix2_180, undefined, t102488, uint32_t(3)); }))); })));
}
(void)({ const Value t102493 = (truthy(quick2_50593) ? aim2_50605 : ({ Value t102492 = get(c2_50597, NM(2626), SITE(67453)); add(t102492, Value(({ double t102491 = ({ Value t102490 = aim2_50605; (num(t102490) - num(get(c2_50597, NM(2626), SITE(67454)))); }); (t102491 * Jmin(1.0, (num(dt_50590) * num(get(c2_50597, NM(595), SITE(67455)))))); }))); })); set(c2_50597, NM(2626), t102493, SITE(67456)); t102493; });
}
}
}
}
double f3_50595 = (truthy(quick2_50593) ? 1.0 : Jmin(1.0, (num(dt_50590) * 14.0)));
(void)({ const Value t102494 = v_50594; const Value t102496 = get(t102494, NM(0), SITE(67457)); const Value t102497 = add(t102496, Value((({ Value t102499 = ({ const Value t102498 = get(t_50589, NM(0), SITE(67458)); truthy(t102498) ? t102498 : Value(0.0); }); (num(t102499) - num(get(v_50594, NM(0), SITE(67459)))); }) * f3_50595))); set(t102494, NM(0), t102497, SITE(67460)); t102497; });
double s2_50596 = ({ double t102501 = std::fabs(num(({ const Value t102500 = get(t_50589, NM(1904), SITE(67461)); truthy(t102500) ? t102500 : Value(0.0); }))); (t102501 * num(get(G.U_21, NM(163), SITE(67462)))); });
if ((std::fabs((s2_50596 - num(get(v_50594, NM(940), SITE(67463))))) > 0.62)) {
(void)({ const double t102502 = Jround(s2_50596); set(v_50594, NM(940), Value(t102502), SITE(67464)); t102502; });
}
(void)({ const Value t102503 = (equal(get(t_50589, NM(38), SITE(67467)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50589, NM(38), SITE(67466))) ? TX(18) : Value(toStr(get(t_50589, NM(38), SITE(67465)))))); set(v_50594, NM(38), t102503, SITE(67468)); t102503; });
(void)({ const Value t102505 = ({ const Value t102504 = get(t_50589, NM(2538), SITE(67469)); !t102504.none() ? t102504 : Value(20.0); }); set(v_50594, NM(1506), t102505, SITE(67470)); t102505; });
(void)({ const Value t102507 = ({ const Value t102506 = get(t_50589, NM(2391), SITE(67471)); !t102506.none() ? t102506 : Value(20.0); }); set(v_50594, NM(2391), t102507, SITE(67472)); t102507; });
(void)({ const Value t102509 = ({ const Value t102508 = get(t_50589, NM(1991), SITE(67473)); truthy(t102508) ? t102508 : Value(0.0); }); set(v_50594, NM(1991), t102509, SITE(67474)); t102509; });
(void)({ const Value t102513 = ({ const Value t102510[] = {({ const Value t102511 = get(G.KIND_196, NM(467), SITE(67475)); ({ const Value t102512[] = {t_50589, get(self, NM(2284), SITE(67476))}; invoke(t102511, NM(187), SITE(67477), t102512, uint32_t(2)); }); })}; call(G.clamp3_179, undefined, t102510, uint32_t(1)); }); set(v_50594, NM(467), t102513, SITE(67478)); t102513; });
(void)({ const Value t102514 = get(self, NM(24), SITE(67479)); set(v_50594, NM(24), t102514, SITE(67480)); t102514; });
(void)({ const Value t102515 = get(self, NM(13), SITE(67481)); set(v_50594, NM(250), t102515, SITE(67482)); t102515; });
(void)({ const double t102516 = (less(get(G.U_21, NM(163), SITE(67483)), Value(1.0), 0) ? 220.0 : 350.0); set(v_50594, NM(2623), Value(t102516), SITE(67484)); t102516; });
(void)({ const Value t102517 = (less(get(t_50589, NM(2460), SITE(67487)), Value(0.0), 1) ? get(t_50589, NM(2460), SITE(67485)) : Value((num(get(self, NM(24), SITE(67486))) * 0.985))); set(v_50594, NM(2083), t102517, SITE(67488)); t102517; });
return undefined;
}
// rnd 9104
Value w7409(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_314 = ({ double t103467 = G.dice_314; double(i32(t103467) ^ i32(double(int32_t(u32(G.dice_314) << (u32(13.0) & 31))))); }));
(void)(G.dice_314 = ({ double t103468 = G.dice_314; double(i32(t103468) ^ i32(double(u32(G.dice_314) >> (u32(17.0) & 31)))); }));
(void)(G.dice_314 = ({ double t103469 = G.dice_314; double(i32(t103469) ^ i32(double(int32_t(u32(G.dice_314) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_314) >> (u32(0.0) & 31)) / 4294967296.0));
}
// trailOf 9337
Value w7424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51082 = c[0]; Value o_51083 = c[1]; Value x_51084 = c[2]; Value y_51085 = c[3]; Value m3_51086 = c[4]; Value lit7_51087 = c[5]; 
if (((less(get(o_51083, NM(59), SITE(68619)), Value(8.0), 1) && less(get(o_51083, NM(187), SITE(68620)), Value(14.0), 1)) && less(get(get(K_51082, NM(150), SITE(68621)), NM(519), SITE(68622)), Value(0.3), 0))) {
(void)({ const Value t103812 = self; ({ const Value t103813[] = {K_51082, Value(({ Value t103815 = get(o_51083, NM(78), SITE(68623)); (num(t103815) - (({ Value t103814 = get(o_51083, NM(144), SITE(68624)); (num(t103814) * num(get(o_51083, NM(59), SITE(68625)))); }) * 0.5)); })), Value(({ Value t103816 = get(o_51083, NM(187), SITE(68626)); (num(t103816) * num(get(o_51083, NM(144), SITE(68627)))); })), Value(5.0), Value(({ double t103817 = (num(get(K_51082, NM(201), SITE(68628))) / num(m3_51086)); (t103817 - num(get(K_51082, NM(313), SITE(68629)))); })), Value(0.5)}; invoke(t103812, NM(2716), SITE(68630), t103813, uint32_t(6)); }); });
}
const Value t103818 = K_51082; needObject(t103818); Value c2_51088 = get(t103818, NM(159), SITE(68631)); Value css12_51089 = get(t103818, NM(262), SITE(68632)); Value L3_51090 = get(t103818, NM(191), SITE(68633));
if (((!truthy(lit7_51087) || !truthy(get(self, NM(1493), SITE(68634)))) || less(get(L3_51090, NM(223), SITE(68635)), Value(0.25), 0))) {
return undefined;
}
double rel_51091 = ({ Value t103820 = get(K_51082, NM(1438), SITE(68636)); (num(t103820) - ({ Value t103819 = get(o_51083, NM(144), SITE(68637)); (num(t103819) * num(get(o_51083, NM(187), SITE(68638)))); })); }); Value l_51092 = ({ const Value t103821[] = {Value(((rel_51091 * num(get(self, NM(1493), SITE(68639)))) * num(m3_51086))), Value((-170.0)), Value(170.0)}; call(G.clamp4_255, undefined, t103821, uint32_t(3)); });
if ((std::fabs(num(l_51092)) < 5.0)) {
return undefined;
}
double a2_51093 = ({ double t103823 = Jmin(0.75, num(get(L3_51090, NM(223), SITE(68640)))); (t103823 * num(({ const Value t103822[] = {Value((std::fabs(num(l_51092)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp4_255, undefined, t103822, uint32_t(3)); }))); });
for (Walk t103824((less(get(o_51083, NM(144), SITE(68644)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K_51082, NM(1365), SITE(68641)), Value(1.6)})}) : listed({listed({Value(0.49), get(K_51082, NM(1363), SITE(68642)), Value(2.0)}), listed({Value((-0.49)), get(K_51082, NM(1365), SITE(68643)), Value(1.4)})}))); t103824.next();) { const Value t103825 = listOf(t103824.now()); Value e_51094 = element(t103825, 0.0); Value col_51095 = element(t103825, 1.0); Value w_51096 = element(t103825, 2.0);
(void)({ const Value t103826 = self; ({ const Value t103827[] = {c2_51088, css12_51089, add(x_51084, Value((({ double t103828 = (num(get(o_51083, NM(144), SITE(68645))) * num(e_51094)); (t103828 * num(get(o_51083, NM(59), SITE(68646)))); }) * num(m3_51086)))), Value((num(y_51085) - (0.72 * num(m3_51086)))), l_51092, col_51095, Value((a2_51093 * (less(e_51094, Value(0.0), 1) ? 0.8 : 1.0))), w_51096}; invoke(t103826, NM(49), SITE(68647), t103827, uint32_t(8)); }); });
}
return undefined;
}
// vn 9645
Value w7451(const Call& c) { Globals& G = *now_; (void)c;     Value p_51343 = c[0]; 
return ({ const Value t104209[] = {Value(((num(p_51343) * 250.0) * 50.0)), TX(2884)}; call(G.dots_338, undefined, t104209, uint32_t(2)); });
}
// hush 10848
Value w7530(const Call& c) { Globals& G = *now_; (void)c;     Value f3_51593 = c[0]; 
Value was_51594 = G.quiet2_450;
(void)(G.quiet2_450 = Value(true));
{ Finally fin_104566([&] {
(void)(G.quiet2_450 = was_51594);
});
{
(void)call(f3_51593, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// arc 11662
Value w7551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_51672 = c[0]; Value y_51673 = c[1]; Value r_51674 = c[2]; Value a2_51675 = c[3]; Value b_51676 = c[4]; Value q2_51677 = c[5]; 
if (G.held_487) {
(void)call(G.flush_498, undefined, nullptr, uint32_t(0));
}
(void)(G.has_486 = false);
(void)({ const Value t104662[] = {Value((num(x_51672) - num(r_51674))), Value((num(y_51673) - num(r_51674)))}; call(G.see_484, undefined, t104662, uint32_t(2)); });
(void)({ const Value t104663[] = {add(x_51672, r_51674), add(y_51673, r_51674)}; call(G.see_484, undefined, t104663, uint32_t(2)); });
(void)({ const Value t104664 = get(G.P2_471, NM(195), SITE(69240)); ({ const Value t104665[] = {self, x_51672, y_51673, r_51674, a2_51675, b_51676, q2_51677}; invoke(t104664, NM(236), SITE(69241), t104665, uint32_t(7)); }); });
return undefined;
}
// function 14008
Value w7770(const Call& c) { Globals& G = *now_; (void)c;   const Value k_52799 = c.fn->held_()[0];   
return ({ const Value t107403[] = {element(G.SLABS_605, k_52799), Value(15.7)}; call(G.slabTop_608, undefined, t107403, uint32_t(2)); });
}
// alphut 14800
Value w7864(const Call& c) { Globals& G = *now_; (void)c;     Value K_53218 = c[0]; Value i_53219 = c[1]; Value T5_53220 = c[2]; 
Value w_53221 = ({ const Value t108520[] = {K_53218, get(T5_53220, NM(113), SITE(71785)), add(get(T5_53220, NM(8), SITE(71786)), Value(1.0)), get(T5_53220, NM(264), SITE(71787)), get(i_53219, NM(136), SITE(71788)), get(T5_53220, NM(269), SITE(71789)), Value(less(({ const Value t108521 = T5_53220; ({ const Value t108522[] = {Value(1.0)}; invoke(t108521, NM(157), SITE(71790), t108522, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_686, undefined, t108520, uint32_t(7)); });
if (less(({ const Value t108523 = T5_53220; ({ const Value t108524[] = {Value(2.0)}; invoke(t108523, NM(157), SITE(71791), t108524, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t108525[] = {K_53218, ({ Value t108527 = get(T5_53220, NM(113), SITE(71792)); add(t108527, Value(({ Value t108526 = add(w_53221, Value(5.0)); (num(t108526) * num(get(T5_53220, NM(264), SITE(71793)))); }))); }), add(get(T5_53220, NM(8), SITE(71794)), Value(1.0)), Value((num(get(T5_53220, NM(264), SITE(71795))) * 0.8)), add(get(i_53219, NM(136), SITE(71796)), Value(3.0)), get(T5_53220, NM(269), SITE(71797)), Value(less(({ const Value t108528 = T5_53220; ({ const Value t108529[] = {Value(1.0)}; invoke(t108528, NM(157), SITE(71798), t108529, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_686, undefined, t108525, uint32_t(7)); });
}
if (less(({ const Value t108530 = T5_53220; ({ const Value t108531[] = {Value(3.0)}; invoke(t108530, NM(157), SITE(71799), t108531, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t108532[] = {K_53218, ({ Value t108534 = get(T5_53220, NM(113), SITE(71800)); add(t108534, Value(({ double t108533 = (num(w_53221) * 0.7); (t108533 * num(get(T5_53220, NM(264), SITE(71801)))); }))); }), Value(({ Value t108535 = get(T5_53220, NM(8), SITE(71802)); (num(t108535) - (4.6 * num(get(T5_53220, NM(264), SITE(71803))))); })), get(T5_53220, NM(264), SITE(71804)), ({ const Value t108536 = T5_53220; ({ const Value t108537[] = {Value(4.0)}; invoke(t108536, NM(157), SITE(71805), t108537, uint32_t(1)); }); })}; call(G.smoke_685, undefined, t108532, uint32_t(5)); });
}
if ((less(({ const Value t108538 = T5_53220; ({ const Value t108539[] = {Value(5.0)}; invoke(t108538, NM(157), SITE(71806), t108539, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T5_53220, NM(264), SITE(71807)), Value(0.8), 1))) {
(void)({ double t108541 = ({ Value t108540 = get(T5_53220, NM(113), SITE(71808)); (num(t108540) - (2.5 * num(get(T5_53220, NM(264), SITE(71809))))); }); Value t108542 = get(T5_53220, NM(8), SITE(71810)); Value t108543 = get(T5_53220, NM(264), SITE(71811)); f249(K_53218, Value(t108541), t108542, t108543, 6.0, get(i_53219, NM(136), SITE(71812))); });
}
return undefined;
}
// dogsled 15868
Value w7945(const Call& c) { Globals& G = *now_; (void)c;     Value K_53765 = c[0]; Value q2_53766 = c[1]; Value T5_53767 = c[2]; 
Value a2_53768 = ({ const Value t110175[] = {K_53765, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t110176 = T5_53767; ({ const Value t110177[] = {Value(1.0)}; invoke(t110176, NM(157), SITE(72993), t110177, uint32_t(1)); }); })) * 2.0))}; call(G.loop_684, undefined, t110175, uint32_t(5)); }); const Value t110178 = K_53765; needObject(t110178); Value c2_53769 = get(t110178, NM(159), SITE(72994)); const Value t110179 = T5_53767; needObject(t110179); Value m3_53770 = get(t110179, NM(264), SITE(72995)); Value d_53771 = get(a2_53768, NM(144), SITE(72996));
{ double j_53774 = 0.0;
for (; (j_53774 < 6.0); (j_53774 = (j_53774 + 1.0))) {
(void)({ const Value t110181 = K_53765; ({ const Value t110182[] = {TX(608), ({ Value t110185 = ({ Value t110183 = get(q2_53766, NM(78), SITE(72997)); add(t110183, get(a2_53768, NM(7), SITE(72998))); }); add(t110185, Value((num(d_53771) * ({ double t110184 = (2.4 + (double(i32(j_53774) >> (u32(1.0) & 31)) * 1.5)); (t110184 + (double(i32(j_53774) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t110186 = get(q2_53766, NM(138), SITE(72999)); (num(t110186) - (double(i32(j_53774) & i32(1.0)) * 0.5)); })), made(SHAPE(426), {d_53771, Value(({ double t110187 = (num(get(a2_53768, NM(110), SITE(73000))) * 4.0); (t110187 + j_53774); })), (truthy(double(i32(j_53774) & i32(1.0))) ? TX(6683) : TX(6684)), Value((num(get(K_53765, NM(153), SITE(73001))) * 6.0))})}; invoke(t110181, NM(986), SITE(73002), t110182, uint32_t(4)); }); });
} }
const Value t110191 = listOf(({ const Value t110188 = T5_53767; ({ const Value t110189[] = {({ Value t110190 = get(q2_53766, NM(78), SITE(73003)); add(t110190, get(a2_53768, NM(7), SITE(73004))); })}; invoke(t110188, NM(54), SITE(73005), t110189, uint32_t(1)); }); })); Value x_53772 = element(t110191, 0.0); Value y_53773 = element(t110191, 1.0);
(void)({ const Value t110194 = ({ const Value t110192 = T5_53767; ({ const Value t110193[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t110192, NM(181), SITE(73006), t110193, uint32_t(1)); }); }); set(c2_53769, NM(178), t110194, SITE(73007)); t110194; });
(void)({ const double t110195 = Jmax(1.2, (0.1 * num(m3_53770))); set(c2_53769, NM(182), Value(t110195), SITE(73008)); t110195; });
(void)({ const Value t110196 = c2_53769; invoke(t110196, NM(179), SITE(73009), nullptr, uint32_t(0)); });
(void)({ const Value t110197 = c2_53769; ({ const Value t110198[] = {Value((num(x_53772) - ((num(d_53771) * 1.4) * num(m3_53770)))), y_53773}; invoke(t110197, NM(186), SITE(73010), t110198, uint32_t(2)); }); });
(void)({ const Value t110199 = c2_53769; ({ const Value t110200[] = {add(x_53772, Value(((num(d_53771) * 1.0) * num(m3_53770)))), y_53773}; invoke(t110199, NM(185), SITE(73011), t110200, uint32_t(2)); }); });
(void)({ const Value t110201 = c2_53769; ({ const Value t110202[] = {add(x_53772, Value(((num(d_53771) * 1.5) * num(m3_53770)))), Value((num(y_53773) - (0.1 * num(m3_53770)))), add(x_53772, Value(((num(d_53771) * 1.3) * num(m3_53770)))), Value((num(y_53773) - (0.6 * num(m3_53770))))}; invoke(t110201, NM(242), SITE(73012), t110202, uint32_t(4)); }); });
(void)({ const Value t110203 = c2_53769; ({ const Value t110204[] = {Value((num(x_53772) - ((num(d_53771) * 1.0) * num(m3_53770)))), Value((num(y_53773) - (0.4 * num(m3_53770))))}; invoke(t110203, NM(185), SITE(73013), t110204, uint32_t(2)); }); });
(void)({ const Value t110205 = c2_53769; ({ const Value t110206[] = {Value((num(x_53772) - ((num(d_53771) * 1.0) * num(m3_53770)))), y_53773}; invoke(t110205, NM(186), SITE(73014), t110206, uint32_t(2)); }); });
(void)({ const Value t110207 = c2_53769; ({ const Value t110208[] = {Value((num(x_53772) - ((num(d_53771) * 1.2) * num(m3_53770)))), Value((num(y_53773) - (1.1 * num(m3_53770))))}; invoke(t110207, NM(185), SITE(73015), t110208, uint32_t(2)); }); });
(void)({ const Value t110209 = c2_53769; invoke(t110209, NM(183), SITE(73016), nullptr, uint32_t(0)); });
(void)({ const Value t110210 = K_53765; ({ const Value t110211[] = {Value(({ Value t110213 = ({ Value t110212 = get(q2_53766, NM(78), SITE(73017)); add(t110212, get(a2_53768, NM(7), SITE(73018))); }); (num(t110213) - (num(d_53771) * 1.4)); })), get(q2_53766, NM(138), SITE(73019)), ({ Obj* t110214 = object(4); copyInto(t110214, ({ const Value t110215 = K_53765; ({ const Value t110216[] = {get(q2_53766, NM(140), SITE(73020))}; invoke(t110215, NM(378), SITE(73021), t110216, uint32_t(1)); }); })); t110214->put(NM(144), d_53771); t110214->put(NM(103), Value(3.0)); t110214->put(NM(104), element(G.HATS_691, 0.0)); Value{t110214}; })}; invoke(t110210, NM(156), SITE(73022), t110211, uint32_t(3)); }); });
return undefined;
}
// solarfield 17165
Value w8013(const Call& c) { Globals& G = *now_; (void)c;     Value K_54369 = c[0]; Value i_54370 = c[1]; Value T5_54371 = c[2]; 
double n3_54372 = 5.0;
{ double e_54374 = (n3_54372 - 1.0);
for (; (e_54374 >= 0.0); (e_54374 = (e_54374 - 1.0))) {
{
Value z_54375 = ({ Value t112074 = get(i_54370, NM(138), SITE(74243)); add(t112074, Value((e_54374 * 9.0))); }); double m3_54376 = ({ Value t112075 = get(K_54369, NM(201), SITE(74244)); (num(t112075) / num(add(z_54375, get(K_54369, NM(313), SITE(74245))))); }); Value y_54377 = ({ const Value t112076 = K_54369; ({ const Value t112077[] = {({ const Value t112078 = get(K_54369, NM(79), SITE(74246)); ({ const Value t112079[] = {get(i_54370, NM(78), SITE(74247)), z_54375}; invoke(t112078, NM(54), SITE(74248), t112079, uint32_t(2)); }); }), z_54375}; invoke(t112076, NM(323), SITE(74249), t112077, uint32_t(2)); }); }); Value P16_54378 = f139(K_54369, ({ Obj* t112080 = object(4); copyInto(t112080, T5_54371); t112080->put(NM(264), Value(m3_54376)); t112080->put(NM(113), ({ const Value t112081 = K_54369; ({ const Value t112082[] = {get(i_54370, NM(78), SITE(74250)), z_54375}; invoke(t112081, NM(322), SITE(74251), t112082, uint32_t(2)); }); })); t112080->put(NM(8), y_54377); Value{t112080}; }), undefined); double W9_54379 = (66.0 + (12.0 * num(({ const Value t112083 = T5_54371; ({ const Value t112084[] = {Value(1.0)}; invoke(t112083, NM(157), SITE(74252), t112084, uint32_t(1)); }); }))));
(void)({ const Value t112085 = P16_54378; ({ const Value t112086[] = {({ const Value t112087 = global(NM(174), SITE(74253)); ({ const Value t112088[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w8014, "", 2, {Value(W9_54379)}, 2))}; invoke(t112087, NM(130), SITE(74254), t112088, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t112085, NM(275), SITE(74255), t112086, uint32_t(3)); }); });
Value g_54380 = ({ const Value t112089 = K_54369; ({ const Value t112090[] = {({ const Value t112091 = K_54369; ({ const Value t112092[] = {({ const Value t112093 = K_54369; ({ const Value t112094[] = {({ const Value t112095 = get(K_54369, NM(191), SITE(74256)); ({ const Value t112096[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t112095, NM(296), SITE(74257), t112096, uint32_t(1)); }); }), get(get(K_54369, NM(191), SITE(74258)), NM(302), SITE(74259)), Value((0.22 + (0.3 * num(get(get(K_54369, NM(191), SITE(74260)), NM(310), SITE(74261))))))}; invoke(t112093, NM(263), SITE(74262), t112094, uint32_t(3)); }); }), get(get(K_54369, NM(191), SITE(74263)), NM(79), SITE(74264)), Value((0.4 * num(get(get(K_54369, NM(191), SITE(74265)), NM(223), SITE(74266)))))}; invoke(t112091, NM(263), SITE(74267), t112092, uint32_t(3)); }); })}; invoke(t112089, NM(262), SITE(74268), t112090, uint32_t(1)); }); });
(void)({ const Value t112097 = P16_54378; ({ const Value t112098[] = {listed({listed({Value((-W9_54379)), Value(0.7)}), listed({Value(((-W9_54379) + 0.8)), Value(2.7)}), listed({Value((W9_54379 + 0.8)), Value(2.7)}), listed({Value(W9_54379), Value(0.7)})}), (less(get(K_54369, NM(357), SITE(74269)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_54380)}; invoke(t112097, NM(274), SITE(74270), t112098, uint32_t(2)); }); });
if ((m3_54376 > 1.2)) {
(void)({ const Value t112099 = P16_54378; ({ const Value t112100[] = {({ Arr* t112101 = array(2); spread(t112101, ({ const Value t112102 = global(NM(174), SITE(74271)); ({ const Value t112103[] = {made(SHAPE(12), {Value(32.0)}), Value(function(w8015, "", 2, {Value(W9_54379)}, 2))}; invoke(t112102, NM(130), SITE(74272), t112103, uint32_t(2)); }); })); t112101->push(listed({listed({Value(((-W9_54379) + 0.4)), Value(1.7)}), listed({Value((W9_54379 + 0.4)), Value(1.7)})})); Value{t112101}; }), ({ const Value t112104 = K_54369; ({ const Value t112105[] = {G.WHITE2_458, Value(0.28)}; invoke(t112104, NM(262), SITE(74273), t112105, uint32_t(2)); }); }), Value(0.6)}; invoke(t112099, NM(275), SITE(74274), t112100, uint32_t(3)); }); });
}
}
} }
Value P15_54373 = f139(K_54369, T5_54371, undefined);
(void)({ const Value t112106 = P15_54373; ({ const Value t112107[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t112106, NM(112), SITE(74275), t112107, uint32_t(5)); }); });
return undefined;
}
// lakes 17765
Value w8064(const Call& c) { Globals& G = *now_; (void)c;     Value X_54732 = c[0]; Value z_54733 = c[1]; Value base10_54734 = c[2]; Value k_54735 = c[3]; Value sd_54736 = c[4]; Value w_54737 = c[5]; 
Value V4_54738 = get(G.LEVEL2_721, NM(1609), SITE(74939)); Value B13_54739 = ({ const Value t113246[] = {w_54737, X_54732}; call(G.far2_542, undefined, t113246, uint32_t(2)); }); Value q2_54740 = ({ const Value t113247[] = {sd_54736, add(Value(1440.0), k_54735), Value((num(X_54732) / ((num(z_54733) * 0.22) + 90.0)))}; call(G.noise_260, undefined, t113247, uint32_t(3)); }); Value R4_54741 = ({ const Value t113248[] = {sd_54736, add(Value(1430.0), k_54735), Value((num(X_54732) / ((num(z_54733) * 0.9) + 300.0)))}; call(G.noise_260, undefined, t113248, uint32_t(3)); });
if (less(z_54733, Value(62.0), 0)) {
return Value(({ Value t113250 = add(V4_54738, Value(1.4)); Jmax(num(t113250), ({ double t113249 = (num(base10_54734) - 1.5); (t113249 + (0.4 * num(q2_54740))); })); }));
}
if (less(z_54733, Value(78.0), 0)) {
return (less(B13_54739, Value(90.0), 0) ? Value(({ Value t113252 = add(V4_54738, Value(1.2)); Jmax(num(t113252), ({ double t113251 = (num(base10_54734) - 2.6); (t113251 + (0.5 * num(q2_54740))); })); })) : ({ const Value t113253[] = {Value((num(base10_54734) - 2.4)), add(V4_54738, Value(0.9)), ({ const Value t113254[] = {B13_54739, Value(80.0), Value(160.0)}; call(G.ease_258, undefined, t113254, uint32_t(3)); })}; call(G.mix3_256, undefined, t113253, uint32_t(3)); }));
}
Value up6_54742 = ({ Value t113260 = ({ Value t113259 = ({ Value t113258 = ({ const Value t113255[] = {Value((num(base10_54734) - 2.2)), add(V4_54738, Value(1.8)), ({ const Value t113256[] = {B13_54739, Value(80.0), Value(150.0)}; call(G.ease_258, undefined, t113256, uint32_t(3)); })}; call(G.mix3_256, undefined, t113255, uint32_t(3)); }); add(t113258, Value(({ double t113257 = (1.0 - std::exp(((-Jmax(0.0, (num(z_54733) - Jmax(70.0, num(B13_54739))))) / 900.0))); (t113257 * (16.0 + (20.0 * num(R4_54741)))); }))); }); add(t113259, Value((1.4 * num(q2_54740)))); }); add(t113260, Value((less(z_54733, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t113261[] = {Value((num(V4_54738) - 3.0)), up6_54742, ({ const Value t113262[] = {Value((num(z_54733) - num(B13_54739))), Value(((-14.0) - (num(z_54733) * 0.06))), Value((6.0 + (num(z_54733) * 0.06)))}; call(G.ease_258, undefined, t113262, uint32_t(3)); })}; call(G.mix3_256, undefined, t113261, uint32_t(3)); });
}
// function 18423
Value w8118(const Call& c) { Globals& G = *now_; (void)c;     Value __55090 = c[0]; Value e_55091 = c[1]; 
return ({ Value t113935 = G.TRADES_753; element(t113935, Jmod((num(e_55091) * 7.0), 15.0)); });
}
// species 18721
Value w8152(const Call& c) { (void)c;     Value r_55187 = c[0]; 
return (less(r_55187, Value(0.5), 0) ? listed({TX(91), Value(6.0), Value(11.0)}) : (less(r_55187, Value(0.7), 0) ? listed({TX(1864), Value(12.0), Value(18.0)}) : listed({TX(97), Value(1.5), Value(3.0)})));
}
// q2 19124
Value f8175(Value u_55252, Value K_55244) { Globals& G = *now_; 
return ({ const Value t114224 = K_55244; ({ const Value t114225[] = {({ const Value t114226 = K_55244; ({ const Value t114227[] = {({ const Value t114228 = get(K_55244, NM(191), SITE(75573)); ({ const Value t114229[] = {u_55252}; invoke(t114228, NM(296), SITE(75574), t114229, uint32_t(1)); }); }), G.WARM4_459, Value((0.5 * num(({ const Value t114230 = get(K_55244, NM(191), SITE(75575)); ({ const Value t114231[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t114230, NM(131), SITE(75576), t114231, uint32_t(4)); }); }))))}; invoke(t114226, NM(263), SITE(75577), t114227, uint32_t(3)); }); }), Value(0.75)}; invoke(t114224, NM(262), SITE(75578), t114225, uint32_t(2)); }); });
}
// ropes 19424
Value w8198(const Call& c) { Globals& G = *now_; (void)c;     Value K_55407 = c[0]; Value q2_55408 = c[1]; Value T5_55409 = c[2]; 
if (!truthy(({ const Value t114666[] = {K_55407}; call(G.out_779, undefined, t114666, uint32_t(1)); }))) {
return undefined;
}
Value g_55410 = ({ const Value t114667[] = {K_55407, Value(70.0), Value(1.15), Value((num(({ const Value t114668 = T5_55409; ({ const Value t114669[] = {Value(1.0)}; invoke(t114668, NM(157), SITE(75850), t114669, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t114667, uint32_t(4)); });
{ double e_55411 = 0.0;
for (; (e_55411 < 2.0); (e_55411 = (e_55411 + 1.0))) {
(void)({ const Value t114671 = K_55407; ({ const Value t114672[] = {Value(({ Value t114675 = ({ Value t114673 = get(q2_55408, NM(78), SITE(75851)); add(t114673, get(g_55410, NM(7), SITE(75852))); }); (num(t114675) - (({ Value t114674 = get(g_55410, NM(144), SITE(75853)); (num(t114674) * e_55411); }) * 1.4)); })), get(q2_55408, NM(138), SITE(75854)), ({ Obj* t114676 = object(7); copyInto(t114676, ({ const Value t114677 = K_55407; ({ const Value t114678[] = {({ Value t114679 = get(q2_55408, NM(140), SITE(75855)); add(t114679, Value(e_55411)); })}; invoke(t114677, NM(378), SITE(75856), t114678, uint32_t(1)); }); })); t114676->put(NM(141), Value(({ double t114680 = (num(get(g_55410, NM(110), SITE(75857))) * 4.4); (t114680 + e_55411); }))); t114676->put(NM(144), get(g_55410, NM(144), SITE(75858))); t114676->put(NM(58), TX(81)); t114676->put(NM(168), ({ Value t114681 = listed({TX(6686), TX(1065)}); element(t114681, e_55411); })); t114676->put(NM(103), Value(4.0)); t114676->put(NM(104), ({ Value t114682 = listed({TX(6735), TX(6664)}); element(t114682, e_55411); })); Value{t114676}; })}; invoke(t114671, NM(156), SITE(75859), t114672, uint32_t(3)); }); });
} }
return undefined;
}
// dockAt 21014
Value w8271(const Call& c) { Globals& G = *now_; (void)c;     Value i_55766 = c[0]; Value n3_55767 = c[1]; 
return ({ Value t115600 = get(i_55766, NM(78), SITE(76410)); add(t115600, Value(({ double t115599 = (num(n3_55767) - ((num(get(G.STOP_811, NM(917), SITE(76411))) - 1.0) / 2.0)); (t115599 * num(get(G.STOP_811, NM(329), SITE(76412)))); }))); });
}
// top 21323
Value w8306(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55915 = c[0]; Value w_55916 = c[1]; Value h4_55917 = c[2]; 
(void)({ const Value t115817 = P15_55915; ({ const Value t115818[] = {({ const Value t115819[] = {Value((-9.0)), Value((-9.0)), add(w_55916, Value(9.0)), add(h4_55917, Value(9.0))}; call(G.bx_858, undefined, t115819, uint32_t(4)); }), listed({Value(222.0), Value(226.0), Value(226.0)})}; invoke(t115817, NM(201), SITE(76476), t115818, uint32_t(2)); }); });
return undefined;
}
// alone 24535
Value w8536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_56911 = c[0]; Value f3_56912 = c[1]; 
Value was_56913 = get(self, NM(321), SITE(78831));
(void)({ const Value t118247 = (less(get(q2_56911, NM(144), SITE(78832)), Value(0.0), 1) ? q2_56911 : was_56913); set(self, NM(321), t118247, SITE(78833)); t118247; });
Value r_56914 = call(f3_56912, undefined, nullptr, uint32_t(0));
(void)({ const Value t118248 = was_56913; set(self, NM(321), t118248, SITE(78834)); t118248; });
return r_56914;
}
// claim 24543
Value w8537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56915 = c[0]; Value t_56916 = c[1]; Value me_56917 = c[2]; Value W9_56918 = c[3]; 
Value l_56919 = ({ const Value t118249 = self; ({ const Value t118250[] = {o_56915, t_56916, me_56917, W9_56918}; invoke(t118249, NM(75), SITE(78835), t118250, uint32_t(4)); }); }); Value E2_56920 = ({ const Value t118251 = self; ({ const Value t118252[] = {o_56915, W9_56918}; invoke(t118251, NM(1338), SITE(78836), t118252, uint32_t(2)); }); }); Value wrong_56921 = ({ const Value t118253 = l_56919; ({ const Value t118254[] = {Value(function(w8538, "", 1, {o_56915, E2_56920, self}, 2))}; invoke(t118253, NM(53), SITE(78837), t118254, uint32_t(1)); }); });
for (Walk t118255(wrong_56921); t118255.next();) { Value e_56923 = t118255.now();
{
Value rest5_56924 = ({ const Value t118256 = l_56919; ({ const Value t118257[] = {Value(function(w8539, "", 1, {e_56923}, 2))}; invoke(t118256, NM(53), SITE(78838), t118257, uint32_t(1)); }); }); Value r_56925 = ({ const Value t118258 = self; ({ const Value t118259[] = {o_56915, t_56916, me_56917, W9_56918, rest5_56924}; invoke(t118258, NM(380), SITE(78839), t118259, uint32_t(5)); }); });
if (truthy(({ const Value t118261 = ({ const bool t118260 = !truthy(r_56925); t118260 ? Value(t118260) : get(r_56925, NM(2831), SITE(78840)); }); truthy(t118261) ? t118261 : Value(less(get(r_56925, NM(894), SITE(78841)), Value(0.0), 1)); }))) {
continue;
}
Value q2_56926 = get(e_56923, NM(595), SITE(78842)); Value h4_56927 = ({ const Value t118262[] = {o_56915}; call(G.halfOf_1016, undefined, t118262, uint32_t(1)); }); Value L3_56928 = ({ const Value t118263 = self; ({ const Value t118264[] = {q2_56926, W9_56918, o_56915}; invoke(t118263, NM(1020), SITE(78843), t118264, uint32_t(3)); }); }); Value u_56929 = ({ Value t118266; t118266 = ({ const Value t118267 = self; const Value t118268 = get(t118267, NM(2507), SITE(78844)); if (t118268.none()) goto L118265; ({ const Value t118269[] = {q2_56926}; call(t118268, t118267, t118269, uint32_t(1)); }); }); L118265: t118266; });
if (truthy(u_56929)) {
(void)({ const Value t118270 = L3_56928; ({ const Value t118271[] = {u_56929}; invoke(t118270, NM(2), SITE(78845), t118271, uint32_t(1)); }); });
}
Value m3_56930 = Value(function(w8540, "m3", 1, {r_56925, o_56915, h4_56927, self}, 2)); Value way3_56932 = ({ const Value t118272 = self; ({ const Value t118273[] = {q2_56926, Value(function(w8542, "", 0, {q2_56926, e_56923, m3_56930, W9_56918, h4_56927, L3_56928, o_56915, self}, 2))}; invoke(t118272, NM(414), SITE(78846), t118273, uint32_t(2)); }); });
if (truthy(({ const Value t118274 = way3_56932; !truthy(t118274) ? t118274 : Value(!less(get(way3_56932, NM(894), SITE(78847)), Value(0.0), 1)); }))) {
return ({ Obj* t118275 = object(4); copyInto(t118275, r_56925); t118275->put(NM(342), q2_56926); t118275->put(NM(533), get(way3_56932, NM(138), SITE(78848))); t118275->put(NM(110), way3_56932); Value{t118275}; });
}
}
}
return null;
}
// do 24870
Value w8568(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value beside6_57085 = c.fn->held_()[0]; const Value H6_57086 = c.fn->held_()[1]; const Value how_57082 = c.fn->held_()[2]; const Value why_57083 = c.fn->held_()[3];  Value q2_57087 = c[0]; 
if (truthy(({ const Value t118688 = beside6_57085; !truthy(t118688) ? t118688 : Value(({ Value t118687 = get(q2_57087, NM(78), SITE(79273)); less(t118687, Value(({ Value t118686 = get(get(self, NM(561), SITE(79274)), NM(78), SITE(79275)); (num(t118686) - (num(({ Value t118685 = get(q2_57087, NM(59), SITE(79276)); add(t118685, get(get(self, NM(561), SITE(79277)), NM(59), SITE(79278))); })) / 2.0)); })), 0); })); }))) {
return undefined;
}
(void)({ const Value t118689 = H6_57086; ({ const Value t118690[] = {q2_57087, ({ const Value t118691 = H6_57086; ({ const Value t118692[] = {how_57082}; invoke(t118691, NM(1357), SITE(79279), t118692, uint32_t(1)); }); }), why_57083}; invoke(t118689, NM(2750), SITE(79280), t118690, uint32_t(3)); }); });
(void)({ const double t118693 = Jmax(num(get(q2_57087, NM(224), SITE(79281))), 0.7); set(q2_57087, NM(224), Value(t118693), SITE(79282)); t118693; });
return undefined;
}
// slimmer 25413
Value w8604(const Call& c) { Globals& G = *now_; (void)c;     Value o_57340 = c[0]; 
return Value(less(({ const Value t119529[] = {o_57340}; call(G.halfOf_1016, undefined, t119529, uint32_t(1)); }), Value(0.5), 0));
}
// coat 31639
Value w8945(const Call& c) { Globals& G = *now_; (void)c;     Value id_58606 = c[0]; 
return made(SHAPE(1474), {({ const Value t122784[] = {({ const Value t122785 = G.KIDS_1251; ({ const Value t122786[] = {G.TOPS_1249}; invoke(t122785, NM(412), SITE(83180), t122786, uint32_t(1)); }); }), id_58606, Value(8120.0)}; call(G.q_1254, undefined, t122784, uint32_t(3)); }), ({ const Value t122787[] = {G.BOOTS_1252, id_58606, Value(8121.0)}; call(G.q_1254, undefined, t122787, uint32_t(3)); }), ({ const Value t122788[] = {G.PACKS_1253, id_58606, Value(8122.0)}; call(G.q_1254, undefined, t122788, uint32_t(3)); }), (less(({ const Value t122789[] = {id_58606, Value(8123.0)}; call(G.hash_259, undefined, t122789, uint32_t(2)); }), Value(0.5), 0) ? TX(729) : Value(0.0))});
}
// top 32225
Value w8990(const Call& c) { Globals& G = *now_; (void)c;     Value K_58736 = c[0]; Value T5_58737 = c[1]; Value q2_58738 = c[2]; 
return (less(get(K_58736, NM(357), SITE(83604)), Value(0.3), 1) ? ({ const Value t123277 = K_58736; ({ const Value t123278[] = {({ const Value t123279 = T5_58737; ({ const Value t123280[] = {q2_58738}; invoke(t123279, NM(677), SITE(83599), t123280, uint32_t(1)); }); }), ({ const Value t123281 = T5_58737; ({ const Value t123282[] = {G.SNOW_1277}; invoke(t123281, NM(677), SITE(83600), t123282, uint32_t(1)); }); }), Value(Jmin(1.0, (num(get(K_58736, NM(357), SITE(83601))) * 1.3)))}; invoke(t123277, NM(263), SITE(83602), t123278, uint32_t(3)); }); }) : ({ const Value t123283 = T5_58737; ({ const Value t123284[] = {q2_58738}; invoke(t123283, NM(677), SITE(83603), t123284, uint32_t(1)); }); }));
}
// function 32459
Value w9009(const Call& c) { (void)c;     Value v_58887 = c[0]; 
return Value((num(v_58887) * 0.8));
}
// meal 36542
Value w9148(const Call& c) { (void)c;     Value t125774 = c[0]; if (t125774.undef()) t125774 = Value(object()); Value o_59438 = t125774; 
return Value(function(w9149, "", 1, {o_59438}, 0));
}
// function 37215
Value w9163(const Call& c) { (void)c;   const Value S37_59467 = c.fn->held_()[0]; const Value who4_59468 = c.fn->held_()[1]; const Value from3_59470 = c.fn->held_()[2]; const Value gap3_59471 = c.fn->held_()[3];  Value __59472 = c[0]; Value i_59473 = c[1]; 
Value a2_59474 = ({ const Value t125912 = S37_59467; ({ const Value t125913[] = {(truthy(({ const Value t125916 = global(NM(174), SITE(85510)); ({ const Value t125917[] = {who4_59468}; invoke(t125916, NM(1501), SITE(85511), t125917, uint32_t(1)); }); })) ? ({ const Value t125914 = S37_59467; ({ const Value t125915[] = {who4_59468}; invoke(t125914, NM(959), SITE(85509), t125915, uint32_t(1)); }); }) : who4_59468), from3_59470}; invoke(t125912, NM(960), SITE(85512), t125913, uint32_t(2)); }); });
(void)({ const Value t125918 = ({ 0.0; undefined; }); set(a2_59474, NM(58), t125918, SITE(85513)); t125918; });
(void)({ const Value t125919 = a2_59474; const Value t125921 = get(t125919, NM(7), SITE(85514)); const double t125922 = (num(t125921) - ((num(get(a2_59474, NM(144), SITE(85515))) * num(i_59473)) * num(gap3_59471))); set(t125919, NM(7), Value(t125922), SITE(85516)); t125922; });
return a2_59474;
}
// function 38094
static Sleeper g9178(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59513 = c[0]; 
Value a2_59514 = ({ const Value t126099 = S37_59513; ({ const Value t126100[] = {({ const Value t126101 = S37_59513; ({ const Value t126102[] = {TX(1012), TX(773)}; invoke(t126101, NM(959), SITE(85641), t126102, uint32_t(2)); }); }), ({ const Value t126103 = S37_59513; ({ const Value t126104[] = {TX(13), TX(9)}; invoke(t126103, NM(959), SITE(85642), t126104, uint32_t(2)); }); })}; invoke(t126099, NM(960), SITE(85643), t126100, uint32_t(2)); }); }); Value c2_59515 = ({ const Value t126105 = S37_59513; ({ const Value t126106[] = {TX(6890), ({ Value t126107 = get(a2_59514, NM(7), SITE(85644)); add(t126107, Value((num(get(a2_59514, NM(144), SITE(85645))) * 0.5))); }), Value((num(get(S37_59513, NM(138), SITE(85646))) - 0.05)), made(SHAPE(1003), {({ const Value t126108 = S37_59513; ({ const Value t126109[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t126108, NM(959), SITE(85647), t126109, uint32_t(3)); }); })})}; invoke(t126105, NM(967), SITE(85648), t126106, uint32_t(4)); }); });
(void)({ const double t126110 = 1.0; set(a2_59514, NM(682), Value(t126110), SITE(85649)); t126110; });
Value push_59516 = Value(function(w9179, "push", 1, {a2_59514, S37_59513, c2_59515}, 0));
(void)({ const Value t126111 = S37_59513; ({ const Value t126112[] = {TX(2137), Value((-24.0)), a2_59514}; invoke(t126111, NM(943), SITE(85650), t126112, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126113[] = {Value((num(get(get(S37_59513, NM(969), SITE(85651)), NM(899), SITE(85652))) - 0.8))}; call(push_59516, undefined, t126113, uint32_t(1)); })});
(void)(co_await Each{({ const Value t126114 = a2_59514; ({ const Value t126115[] = {TX(776), Value(2.4)}; invoke(t126114, NM(962), SITE(85653), t126115, uint32_t(2)); }); })});
(void)({ const bool t126116 = true; set(c2_59515, NM(968), Value(t126116), SITE(85654)); t126116; });
(void)(co_await Each{({ const Value t126117 = a2_59514; invoke(t126117, NM(475), SITE(85655), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9178(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9178(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38498
Value w9205(const Call& c) { (void)c;   const Value S37_59603 = c.fn->held_()[0];  Value a2_59605 = c[0]; Value i_59606 = c[1]; 
return ({ const Value t126908 = a2_59605; ({ const Value t126909[] = {Value(({ double t126910 = (num(get(S37_59603, NM(7), SITE(86227))) - 0.8); (t126910 + (num(i_59606) * 1.6)); })), get(S37_59603, NM(138), SITE(86228))}; invoke(t126908, NM(958), SITE(86229), t126909, uint32_t(2)); }); });
}
// function 38732
static Sleeper g9236(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_59664 = c.fn->held_()[0]; const Value i_59685 = c.fn->held_()[1]; const Value b_59684 = c.fn->held_()[2]; const bool walks2_59667 = truthy(c.fn->held_()[3]); const Value to_59674 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t127409 = S37_59664; ({ const Value t127410[] = {Value((num(i_59685) * num(({ const Value t127411 = S37_59664; ({ const Value t127412[] = {Value(0.05), Value(0.3)}; invoke(t127411, NM(145), SITE(86566), t127412, uint32_t(2)); }); }))))}; invoke(t127409, NM(894), SITE(86567), t127410, uint32_t(1)); }); })});
(void)({ const double t127413 = 1.0; set(b_59684, NM(963), Value(t127413), SITE(86568)); t127413; });
if (walks2_59667) {
(void)(co_await Each{({ const Value t127414 = b_59684; ({ const Value t127415[] = {to_59674, made(SHAPE(208), {Value(1.6)})}; invoke(t127414, NM(964), SITE(86569), t127415, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t127416 = b_59684; ({ const Value t127417[] = {({ Value t127420 = get(b_59684, NM(7), SITE(86570)); add(t127420, Value((num(to_59674) * num(({ const Value t127418 = S37_59664; ({ const Value t127419[] = {Value(12.0), Value(16.0)}; invoke(t127418, NM(145), SITE(86571), t127419, uint32_t(2)); }); }))))); }), ({ const Value t127421 = S37_59664; ({ const Value t127422[] = {Value(6.0), Value(9.0)}; invoke(t127421, NM(145), SITE(86572), t127422, uint32_t(2)); }); }), made(SHAPE(282), {Value(false)})}; invoke(t127416, NM(980), SITE(86573), t127417, uint32_t(3)); }); })});
}
(void)({ const bool t127423 = true; set(b_59684, NM(968), Value(t127423), SITE(86574)); t127423; });
co_return undefined;
}
Value w9236(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9236(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// prop 40102
Value w9311(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_59953 = c[0]; Value t128582 = c[1]; if (t128582.undef()) t128582 = get(self, NM(7), SITE(87479)); Value x_59954 = t128582; Value t128583 = c[2]; if (t128583.undef()) t128583 = get(self, NM(138), SITE(87480)); Value z_59955 = t128583; Value t128584 = c[3]; if (t128584.undef()) t128584 = Value(object()); Value o_59956 = t128584; 
return ({ const Value t128585 = self; ({ const Value t128586[] = {({ Obj* t128587 = object(2); t128587->put(NM(976), kind3_59953); copyInto(t128587, o_59956); Value{t128587}; }), x_59954, z_59955}; invoke(t128585, NM(476), SITE(87481), t128586, uint32_t(3)); }); });
}
// step 40210
Value w9337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_60000 = c[0]; 
(void)({ const Value t128714 = self; const Value t128716 = get(t128714, NM(152), SITE(87587)); const Value t128717 = add(t128716, dt_60000); set(t128714, NM(152), t128717, SITE(87588)); t128717; });
for (Walk t128718(({ Arr* t128719 = array(1); spread(t128719, get(self, NM(1529), SITE(87589))); Value{t128719}; })); t128718.next();) { Value q2_60001 = t128718.now();
if (truthy(({ const bool t128722 = !truthy(get(q2_60001, NM(898), SITE(87590))); !t128722 ? Value(t128722) : get(({ const Value t128720 = get(q2_60001, NM(982), SITE(87591)); ({ const Value t128721[] = {dt_60000}; invoke(t128720, NM(525), SITE(87592), t128721, uint32_t(1)); }); }), NM(898), SITE(87593)); }))) {
(void)({ const bool t128723 = true; set(q2_60001, NM(898), Value(t128723), SITE(87594)); t128723; });
}
}
(void)({ const Value t128726 = ({ const Value t128724 = get(self, NM(1529), SITE(87595)); ({ const Value t128725[] = {Value(function(w9338, "", 1, {}, 2))}; invoke(t128724, NM(53), SITE(87596), t128725, uint32_t(1)); }); }); set(self, NM(1529), t128726, SITE(87597)); t128726; });
for (Walk t128727(get(self, NM(203), SITE(87598))); t128727.next();) { Value a2_60003 = t128727.now();
{
if (less(get(a2_60003, NM(679), SITE(87599)), Value(0.0), 0)) {
(void)({ const double t128728 = 0.0; set(a2_60003, NM(679), Value(t128728), SITE(87600)); t128728; });
}
(void)({ const Value t128729 = a2_60003; const Value t128731 = get(t128729, NM(152), SITE(87601)); const Value t128732 = add(t128731, dt_60000); set(t128729, NM(152), t128732, SITE(87602)); t128732; });
if (truthy(({ const Value t128735 = ({ const Value t128733 = get(a2_60003, NM(986), SITE(87603)); !truthy(t128733) ? t128733 : Value(!truthy(get(a2_60003, NM(2913), SITE(87604)))); }); !truthy(t128735) ? t128735 : ({ Value t128734 = G.FOWL_1136; element(t128734, get(a2_60003, NM(986), SITE(87605))); }); }))) {
{
double v_60004 = (less(dt_60000, Value(0.0), 1) ? (num(({ const Value t128736[] = {Value(({ Value t128740 = ({ const Value t128737 = get(a2_60003, NM(679), SITE(87606)); truthy(t128737) ? t128737 : Value(0.0); }); (num(t128740) - num(({ const Value t128739 = ({ const Value t128738 = get(a2_60003, NM(2924), SITE(87607)); !t128738.none() ? t128738 : get(a2_60003, NM(679), SITE(87608)); }); !t128739.none() ? t128739 : Value(0.0); }))); }))}; call(G.abs7_1405, undefined, t128736, uint32_t(1)); })) / num(dt_60000)) : 0.0);
(void)({ const Value t128744 = ({ const Value t128741[] = {({ Value t128743 = ({ const Value t128742 = get(a2_60003, NM(622), SITE(87609)); truthy(t128742) ? t128742 : Value(0.0); }); add(t128743, Value(((v_60004 > 0.4) ? (num(dt_60000) / 0.15) : ((-num(dt_60000)) / 0.4)))); })}; call(G.clamp6_1409, undefined, t128741, uint32_t(1)); }); set(a2_60003, NM(622), t128744, SITE(87610)); t128744; });
if (truthy(get(a2_60003, NM(622), SITE(87611)))) {
{
(void)({ const Value t128749 = ({ Value t128748 = ({ const Value t128745 = get(a2_60003, NM(861), SITE(87612)); truthy(t128745) ? t128745 : Value(0.0); }); add(t128748, Value(({ double t128747 = (num(dt_60000) * G.TAU19_1408); (t128747 * num(get(({ Value t128746 = G.FOWL_1136; element(t128746, get(a2_60003, NM(986), SITE(87613))); }), NM(2533), SITE(87614)))); }))); }); set(a2_60003, NM(861), t128749, SITE(87615)); t128749; });
(void)({ const double t128750 = ((v_60004 > 0.4) ? 1.0 : 0.0); set(a2_60003, NM(97), Value(t128750), SITE(87616)); t128750; });
}
}
}
}
(void)({ const Value t128752 = ({ const Value t128751 = get(a2_60003, NM(679), SITE(87617)); truthy(t128751) ? t128751 : Value(0.0); }); set(a2_60003, NM(2924), t128752, SITE(87618)); t128752; });
if (truthy(({ const Value t128753 = get(a2_60003, NM(997), SITE(87619)); !truthy(t128753) ? t128753 : Value(!truthy(get(a2_60003, NM(498), SITE(87620)))); }))) {
(void)({ const Value t128754 = self; ({ const Value t128755[] = {a2_60003, dt_60000}; invoke(t128754, NM(2534), SITE(87621), t128755, uint32_t(2)); }); });
}
}
}
(void)({ const Value t128758 = ({ const Value t128756 = get(self, NM(203), SITE(87622)); ({ const Value t128757[] = {Value(function(w9339, "", 1, {}, 2))}; invoke(t128756, NM(53), SITE(87623), t128757, uint32_t(1)); }); }); set(self, NM(203), t128758, SITE(87624)); t128758; });
if (((less(get(self, NM(152), SITE(87625)), Value(420.0), 1) && !truthy(get(get(self, NM(932), SITE(87626)), NM(445), SITE(87627)))) && !truthy(get(get(self, NM(932), SITE(87628)), NM(124), SITE(87629))))) {
(void)({ const Value t128759 = Value(array()); set(self, NM(1529), t128759, SITE(87630)); t128759; });
}
return Value(less(lengthOf(get(self, NM(1529), SITE(87631)), SITE(87632)), Value(0.0), 1));
}
// home 40420
Value w9354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1799), SITE(87964)))) {
(void)({ const bool t129078 = true; set(get(self, NM(1799), SITE(87965)), NM(576), Value(t129078), SITE(87966)); t129078; });
}
return undefined;
}
// skateboard 41103
Value w9492(const Call& c) { Globals& G = *now_; (void)c;     Value K_60737 = c[0]; Value a2_60738 = c[1]; Value x_60739 = c[2]; Value y_60740 = c[3]; Value m3_60741 = c[4]; Value t_60742 = c[5]; 
Value P15_60743 = ({ const Value t130233[] = {K_60737, a2_60738, x_60739, y_60740, m3_60741}; call(G.pen2_1427, undefined, t130233, uint32_t(5)); });
(void)({ const Value t130234 = P15_60743; ({ const Value t130235[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t130236[] = {TX(526)}; call(t_60742, undefined, t130236, uint32_t(1)); }), Value(0.035)}; invoke(t130234, NM(49), SITE(88806), t130235, uint32_t(3)); }); });
(void)({ const Value t130237 = P15_60743; ({ const Value t130238[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t130239[] = {TX(89)}; call(t_60742, undefined, t130239, uint32_t(1)); }), Value(false)}; invoke(t130237, NM(261), SITE(88807), t130238, uint32_t(5)); }); });
(void)({ const Value t130240 = P15_60743; ({ const Value t130241[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t130242[] = {TX(89)}; call(t_60742, undefined, t130242, uint32_t(1)); }), Value(false)}; invoke(t130240, NM(261), SITE(88808), t130241, uint32_t(5)); }); });
return undefined;
}
// constructor 42877
Value w9571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t131492 = Value(array()); set(self, NM(299), t131492, SITE(89828)); t131492; });
return self;
}
// run3 43715
Value w9585(const Call& c) { (void)c;     Value P15_61255 = c[0]; 
return Value(function(w9586, "", 1, {P15_61255}, 2));
}
// function 44528
Value w9632(const Call& c) { (void)c;     Value q2_61483 = c[0]; 
return ({ const Value t131993 = ({ const Value t131991 = q2_61483; ({ const Value t131992[] = {TX(1)}; invoke(t131991, NM(20), SITE(90060), t131992, uint32_t(1)); }); }); ({ const Value t131994[] = {global(NM(1085), SITE(90061))}; invoke(t131993, NM(16), SITE(90062), t131994, uint32_t(1)); }); });
}
// function 47543
Value w9658(const Call& c) { (void)c;   const Value d_61583 = c.fn->held_()[0];  Value m3_61592 = c[0]; 
return Value(({ double t132196 = ({ Value t132193 = element(m3_61592, 1.0); (num(t132193) * std::cos(num(get(d_61583, NM(812), SITE(90184))))); }); (t132196 - ({ double t132195 = ({ Value t132194 = element(m3_61592, 2.0); (num(t132194) - num(element(element(get(d_61583, NM(624), SITE(90185)), 0.0), 1.0))); }); (t132195 * std::sin(num(get(d_61583, NM(812), SITE(90186))))); })); }));
}
// lumOf 47603
Value w9692(const Call& c) { Globals& G = *now_; (void)c;     Value h4_61650 = c[0]; 
return ({ const Value t132375 = G.lums_1573; const Value t132376 = h4_61650; Value t132374 = element(t132375, t132376); if (t132374.none()) { t132374 = Value((({ double t132387 = ({ double t132383 = (num(({ const Value t132377[] = {({ const Value t132378 = h4_61650; ({ const Value t132379[] = {Value(1.0), Value(3.0)}; invoke(t132378, NM(231), SITE(90291), t132379, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(90290)), undefined, t132377, uint32_t(2)); })) * 0.3); (t132383 + (num(({ const Value t132380[] = {({ const Value t132381 = h4_61650; ({ const Value t132382[] = {Value(3.0), Value(5.0)}; invoke(t132381, NM(231), SITE(90293), t132382, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(90292)), undefined, t132380, uint32_t(2)); })) * 0.59)); }); (t132387 + (num(({ const Value t132384[] = {({ const Value t132385 = h4_61650; ({ const Value t132386[] = {Value(5.0), Value(7.0)}; invoke(t132385, NM(231), SITE(90295), t132386, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(90294)), undefined, t132384, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t132375, t132376, t132374); } t132374; });
}
// keep 49098
Value w9791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_61731 = c[0]; Value k_61732 = c[1]; Value f3_61733 = c[2]; Value most_61734 = c[3]; 
Value v_61735 = ({ const Value t132513 = m3_61731; ({ const Value t132514[] = {k_61732}; invoke(t132513, NM(196), SITE(90366), t132514, uint32_t(1)); }); });
if (({ Value t132515 = v_61735; equal(t132515, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_61731, NM(197), SITE(90367)), most_61734, 1)) {
(void)({ const Value t132516 = m3_61731; invoke(t132516, NM(198), SITE(90368), nullptr, uint32_t(0)); });
}
(void)({ const Value t132517 = m3_61731; ({ const Value t132518[] = {k_61732, (v_61735 = call(f3_61733, undefined, nullptr, uint32_t(0)))}; invoke(t132517, NM(199), SITE(90369), t132518, uint32_t(2)); }); });
}
}
return v_61735;
}
// dab 49399
Value w9861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62058 = c[0]; Value o_62059 = c[1]; Value r_62060 = c[2]; Value long5_62061 = c[3]; Value id_62062 = c[4]; 
Value c2_62063 = Value(array()); Value p_62064 = Value(array()); double n3_62065 = 7.0;
{ double i_62066 = 0.0;
for (; (i_62066 < n3_62065); (i_62066 = (i_62066 + 1.0))) {
{
double a2_62067 = ((({ double t133146 = i_62066; (t133146 + (0.3 * num(({ const Value t133144 = self; ({ const Value t133145[] = {Value(204.0), id_62062, Value(i_62066)}; invoke(t133144, NM(202), SITE(90636), t133145, uint32_t(3)); }); })))); }) / n3_62065) * 6.283); double q2_62068 = (num(r_62060) * (0.74 + (0.42 * num(({ const Value t133147 = self; ({ const Value t133148[] = {Value(205.0), id_62062, Value(i_62066)}; invoke(t133147, NM(202), SITE(90637), t133148, uint32_t(3)); }); })))));
(void)({ const Value t133149 = c2_62063; ({ const Value t133150[] = {listed({add(X_62058, Value(((std::cos(a2_62067) * q2_62068) * num(long5_62061)))), add(o_62059, Value((num(({ const Value t133151[] = {Value(a2_62067)}; call(G.sin8_1593, undefined, t133151, uint32_t(1)); })) * q2_62068)))})}; invoke(t133149, NM(2), SITE(90638), t133150, uint32_t(1)); }); });
}
} }
{ Box* i_62069 = box(Value(0.0));
for (bool t133152 = false;; t133152 = true) { if (t133152) { i_62069 = box(i_62069->v); (i_62069->v = Value((num(i_62069->v) + 1.0)));
 } if (!less(i_62069->v, Value(n3_62065), 0)) break;
{
Value a2_62070 = element(c2_62063, i_62069->v); Value b_62071 = element(c2_62063, Jmod(num(add(i_62069->v, Value(1.0))), n3_62065));
for (Walk t133153(listed({Value(0.2), Value(0.5), Value(0.8)})); t133153.next();) { Value u_62072 = t133153.now();
(void)({ const Value t133154 = p_62064; ({ const Value t133155[] = {(equal(u_62072, Value(0.5)) ? ({ const Value t133156 = a2_62070; ({ const Value t133157[] = {Value(function(w9862, "", 2, {b_62071, c2_62063, Value(reinterpret_cast<uint64_t>(i_62069), 0), Value(n3_62065)}, 2))}; invoke(t133156, NM(16), SITE(90639), t133157, uint32_t(1)); }); }) : ({ const Value t133158 = a2_62070; ({ const Value t133159[] = {Value(function(w9863, "", 2, {b_62071, u_62072, c2_62063, Value(reinterpret_cast<uint64_t>(i_62069), 0), Value(n3_62065)}, 2))}; invoke(t133158, NM(16), SITE(90640), t133159, uint32_t(1)); }); }))}; invoke(t133154, NM(2), SITE(90641), t133155, uint32_t(1)); }); });
}
}
} }
return p_62064;
}
// function 49466
Value w9875(const Call& c) { (void)c;   const Value area5_62131 = c.fn->held_()[0]; const Value k_62129 = c.fn->held_()[1];  Value p_62151 = c[0]; 
return ({ const Value t133314[] = {p_62151, ({ const Value t133315 = get(k_62129, NM(317), SITE(90682)); ({ const Value t133316[] = {Value(function(w9876, "", 2, {}, 2))}; invoke(t133315, NM(16), SITE(90683), t133316, uint32_t(1)); }); }), made(SHAPE(224), {Value(2.0)})}; call(area5_62131, undefined, t133314, uint32_t(3)); });
}
// turn 51458
Value w9992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_62980 = c[0]; Value seconds_62981 = c[1]; 
(void)({ const double t134730 = 0.0; set(self, NM(2967), Value(t134730), SITE(91410)); t134730; });
if (equal(name_62980, get(self, NM(979), SITE(91411)))) {
{
if ((!truthy(seconds_62981) && less(get(self, NM(568), SITE(91412)), Value(1.0), 0))) {
{
(void)({ const double t134731 = 1.0; set(self, NM(568), Value(t134731), SITE(91413)); t134731; });
(void)({ const bool t134732 = true; set(self, NM(1309), Value(t134732), SITE(91414)); t134732; });
}
}
return undefined;
}
}
Value from3_62982 = get(self, NM(979), SITE(91415));
(void)({ const Value t134733 = from3_62982; set(self, NM(1236), t134733, SITE(91416)); t134733; });
(void)({ const Value t134734 = name_62980; set(self, NM(979), t134734, SITE(91417)); t134734; });
(void)({ const double t134735 = (truthy(seconds_62981) ? 0.0 : 1.0); set(self, NM(568), Value(t134735), SITE(91418)); t134735; });
(void)({ const Value t134737 = ({ const Value t134736 = seconds_62981; truthy(t134736) ? t134736 : Value(1.0); }); set(self, NM(188), t134737, SITE(91419)); t134737; });
(void)({ const double t134738 = 0.0; set(self, NM(1174), Value(t134738), SITE(91420)); t134738; });
(void)({ const double t134740 = (truthy(seconds_62981) ? ({ Value t134739 = get(self, NM(989), SITE(91421)); Jmax(num(t134739), (less(seconds_62981, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(989), Value(t134740), SITE(91422)); t134740; });
if (!truthy(seconds_62981)) {
(void)({ const bool t134741 = true; set(self, NM(1309), Value(t134741), SITE(91423)); t134741; });
}
return undefined;
}
// parasol 52333
Value w10062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63347 = c[0]; Value e_63348 = c[1]; Value c2_63349 = c[2]; Value P15_63350 = c[3]; Value t_63351 = c[4]; 
(void)({ const Value t136060 = c2_63349; ({ const Value t136061[] = {Value(((num(t_63351) * num(get(e_63348, NM(573), SITE(92537)))) * 0.6))}; invoke(t136060, NM(597), SITE(92538), t136061, uint32_t(1)); }); });
(void)({ const Value t136062 = c2_63349; const Value t136064 = get(t136062, NM(182), SITE(92539)); const double t136065 = (num(t136064) * 1.5); set(t136062, NM(182), Value(t136065), SITE(92540)); t136065; });
(void)({ const Value t136066 = c2_63349; invoke(t136066, NM(179), SITE(92541), nullptr, uint32_t(0)); });
(void)({ const Value t136067 = c2_63349; ({ const Value t136068[] = {Value(0.0), Value(0.4)}; invoke(t136067, NM(186), SITE(92542), t136068, uint32_t(2)); }); });
(void)({ const Value t136069 = c2_63349; ({ const Value t136070[] = {Value(0.0), Value((-1.7))}; invoke(t136069, NM(185), SITE(92543), t136070, uint32_t(2)); }); });
(void)({ const Value t136071 = c2_63349; invoke(t136071, NM(183), SITE(92544), nullptr, uint32_t(0)); });
(void)({ const Value t136072[] = {c2_63349, Value(1.25), Value(0.55)}; call(G.awning_1723, undefined, t136072, uint32_t(3)); });
(void)({ const Value t136074 = ({ const Value t136073[] = {(less(get(e_63348, NM(1031), SITE(92545)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_63350, undefined, t136073, uint32_t(1)); }); set(c2_63349, NM(27), t136074, SITE(92546)); t136074; });
(void)({ const Value t136075 = c2_63349; invoke(t136075, NM(181), SITE(92547), nullptr, uint32_t(0)); });
(void)({ const Value t136076 = c2_63349; invoke(t136076, NM(183), SITE(92548), nullptr, uint32_t(0)); });
return undefined;
}
// function 52504
Value w10078(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_63395 = c.fn->held_()[0]; const double blow3_63406 = num(c.fn->held_()[1]); const Value wh_63409 = c.fn->held_()[2]; const Value q2_63399 = c.fn->held_()[3]; const Value L3_63397 = c.fn->held_()[4]; const Value h4_63402 = c.fn->held_()[5]; const Value time_63398 = c.fn->held_()[6]; const Value P15_63400 = c.fn->held_()[7]; const Value K_63391 = c.fn->held_()[8]; const Value st4_63403 = c.fn->held_()[9];   
(void)({ const Value t136341 = c2_63395; invoke(t136341, NM(179), SITE(92748), nullptr, uint32_t(0)); });
(void)({ const Value t136342 = c2_63395; ({ const Value t136343[] = {Value((-3.0)), Value(0.0)}; invoke(t136342, NM(186), SITE(92749), t136343, uint32_t(2)); }); });
(void)({ const Value t136344 = c2_63395; ({ const Value t136345[] = {Value((-3.0)), Value(1.95)}; invoke(t136344, NM(185), SITE(92750), t136345, uint32_t(2)); }); });
(void)({ const Value t136346 = c2_63395; ({ const Value t136347[] = {Value(3.0), Value(0.0)}; invoke(t136346, NM(186), SITE(92751), t136347, uint32_t(2)); }); });
(void)({ const Value t136348 = c2_63395; ({ const Value t136349[] = {Value(3.0), Value(1.95)}; invoke(t136348, NM(185), SITE(92752), t136349, uint32_t(2)); }); });
(void)({ const Value t136350 = c2_63395; ({ const Value t136351[] = {Value((-3.0)), Value(1.9)}; invoke(t136350, NM(186), SITE(92753), t136351, uint32_t(2)); }); });
(void)({ const Value t136352 = c2_63395; ({ const Value t136353[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_63406)))), Value(3.0), Value(1.9)}; invoke(t136352, NM(242), SITE(92754), t136353, uint32_t(4)); }); });
(void)({ const Value t136354 = c2_63395; invoke(t136354, NM(183), SITE(92755), nullptr, uint32_t(0)); });
double hung3_63424 = ({ double t136358 = ({ double t136357 = (1.0 - num(wh_63409)); (t136357 * (1.0 - ({ Value t136356 = ({ const Value t136355[] = {get(q2_63399, NM(133), SITE(92756)), Value(0.15), Value(0.35)}; call(G.ease_258, undefined, t136355, uint32_t(3)); }); (num(t136356) * f10076(0.1, 0.25, undefined, st4_63403)); }))); }); (t136358 * f10076(0.6, 0.9, get(L3_63397, NM(223), SITE(92757)), st4_63403)); });
if ((hung3_63424 < 0.02)) {
return undefined;
}
double n3_63425 = 5.0; double last4_63426 = double(i32((num(({ const Value t136359[] = {Value(3.0)}; call(h4_63402, undefined, t136359, uint32_t(1)); })) * n3_63425)) | i32(0.0));
{ double j_63427 = 0.0;
for (; (j_63427 < n3_63425); (j_63427 = (j_63427 + 1.0))) {
{
Value k_63428 = ((j_63427 == last4_63426) ? Value(3.0) : ({ Value t136363 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t136363, Jmod(({ double t136362 = j_63427; (t136362 + double(i32((num(({ const Value t136361[] = {Value(9.0)}; call(h4_63402, undefined, t136361, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_63429 = ((j_63427 == last4_63426) ? 1.4 : (0.3 + (0.5 * num(({ const Value t136364[] = {Value((20.0 + j_63427))}; call(h4_63402, undefined, t136364, uint32_t(1)); })))));
double a__63430 = (hung3_63424 * f10076((gone2_63429 - 0.05), gone2_63429, undefined, st4_63403));
if ((a__63430 < 0.02)) {
continue;
}
double X_63431 = ((-2.2) + (j_63427 * 1.1));
(void)({ const Value t136365 = c2_63395; invoke(t136365, NM(35), SITE(92758), nullptr, uint32_t(0)); });
(void)({ const double t136366 = a__63430; set(c2_63395, NM(30), Value(t136366), SITE(92759)); t136366; });
(void)({ const Value t136367 = c2_63395; ({ const Value t136368[] = {Value(X_63431), Value((1.76 + (0.02 * Jpow((j_63427 - 2.0), 2.0))))}; invoke(t136367, NM(200), SITE(92760), t136368, uint32_t(2)); }); });
double a2_63432 = ({ double t136371 = (blow3_63406 * (1.25 + (0.2 * std::sin(({ double t136369 = (num(time_63398) * 5.0); (t136369 + j_63427); }))))); (t136371 + (0.06 * std::sin(({ double t136370 = (num(time_63398) * 1.3); (t136370 + j_63427); })))); });
(void)({ const Value t136372 = c2_63395; ({ const Value t136373[] = {({ const Value t136374[] = {Value(a2_63432), Value((-1.7)), Value(1.7)}; call(G.clamp4_255, undefined, t136374, uint32_t(3)); })}; invoke(t136372, NM(597), SITE(92761), t136373, uint32_t(1)); }); });
(void)({ const Value t136375 = c2_63395; ({ const Value t136376[] = {Value((equal(k_63428, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t136375, NM(175), SITE(92762), t136376, uint32_t(2)); }); });
(void)({ const Value t136377 = self; ({ const Value t136378[] = {c2_63395, P15_63400, k_63428, Value((std::sin(num(({ Value t136381 = (truthy(get(K_63391, NM(390), SITE(92764))) ? ({ const Value t136379 = K_63391; ({ const Value t136380[] = {TX(7119), Value((3.0 + (8.0 * std::fabs(blow3_63406))))}; invoke(t136379, NM(390), SITE(92763), t136380, uint32_t(2)); }); }) : Value((num(time_63398) * 5.0))); add(t136381, Value((j_63427 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_63406))))), Value((std::sin(({ double t136382 = (num(time_63398) * 4.4); (t136382 + j_63427); })) * std::fabs(blow3_63406)))}; invoke(t136377, NM(2997), SITE(92765), t136378, uint32_t(5)); }); });
(void)({ const Value t136383 = c2_63395; invoke(t136383, NM(40), SITE(92766), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// held 53195
Value w10132(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63752 = c[0]; Value x_63753 = c[1]; Value y_63754 = c[2]; Value m3_63755 = c[3]; Value o_63756 = c[4]; 
(void)({ const Value t137307 = get(self, NM(1083), SITE(93545)); ({ const Value t137308[] = {K_63752, x_63753, y_63754, m3_63755, o_63756}; invoke(t137307, NM(1479), SITE(93546), t137308, uint32_t(5)); }); });
return undefined;
}
// mix6 53908
Value w10182(const Call& c) { (void)c;     Value a2_64523 = c[0]; Value b_64524 = c[1]; Value u_64525 = c[2]; 
return add(a2_64523, Value(((num(b_64524) - num(a2_64523)) * num(u_64525))));
}
// function 54686
Value w10269(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_64850 = c.fn->held_()[0]; const Value f3_64851 = c.fn->held_()[1]; const Value d_64852 = c.fn->held_()[2]; const Value w_64853 = c.fn->held_()[3];  Value p2_64865 = c[0]; 
return ({ const Value t139521[] = {p2_64865, s2_64850, f3_64851, d_64852, w_64853}; call(G.head2_1795, undefined, t139521, uint32_t(5)); });
}
// rest 54770
Value w10288(const Call& c) { (void)c;      
return Value(0.0);
}
// function 55756
Value w10368(const Call& c) { (void)c;     Value v_65203 = c[0]; 
return Value((num(v_65203) * 0.5));
}
// constructor 57039
Value w10430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t140727 = construct(global(NM(422), SITE(95889)), nullptr, uint32_t(0)); set(self, NM(264), t140727, SITE(95890)); t140727; });
(void)({ const Value t140728 = construct(global(NM(482), SITE(95891)), nullptr, uint32_t(0)); set(self, NM(2123), t140728, SITE(95892)); t140728; });
(void)({ const double t140729 = 0.0; set(self, NM(3030), Value(t140729), SITE(95893)); t140729; });
(void)({ const double t140730 = 0.0; set(self, NM(145), Value(t140730), SITE(95894)); t140730; });
(void)({ const Value t140731 = Value(array()); set(self, NM(2545), t140731, SITE(95895)); t140731; });
(void)({ const double t140732 = 0.0; set(self, NM(247), Value(t140732), SITE(95896)); t140732; });
(void)({ const double t140734 = ({ const double t140733 = 0.0; set(self, NM(354), Value(t140733), SITE(95897)); t140733; }); set(self, NM(67), Value(t140734), SITE(95898)); t140734; });
return self;
}
// function 57515
Value w10454(const Call& c) { (void)c;     Value i_65657 = c[0]; 
return Value((((!equal(get(i_65657, NM(115), SITE(96167)), TX(1866)) && !equal(get(i_65657, NM(115), SITE(96168)), TX(1869))) && !equal(get(i_65657, NM(115), SITE(96169)), TX(1878))) && !equal(get(i_65657, NM(115), SITE(96170)), TX(1870))));
}
// function 63412
Value w10573(const Call& c) { Globals& G = *now_; (void)c;   const Value i_66530 = c.fn->held_()[0]; const Value K_66529 = c.fn->held_()[1];  Value q2_66539 = c[0]; 
return Value(Jmax(4.0, ({ Value t143329 = element(q2_66539, 1.0); (num(t143329) - ({ double t143328 = ({ double t143327 = (14.0 + (56.0 * num(({ const Value t143326[] = {get(i_66530, NM(136), SITE(97489)), Value(Jround(num(element(q2_66539, 0.0)))), Value(9.0)}; call(G.hash_259, undefined, t143326, uint32_t(3)); })))); (t143327 * num(get(K_66529, NM(357), SITE(97490)))); }); (t143328 * ((std::fabs(num(element(q2_66539, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// function 64272
Value w10695(const Call& c) { (void)c;   const Value b_67066 = c.fn->held_()[0]; const Value u_67067 = c.fn->held_()[1];  Value q2_67068 = c[0]; Value i_67069 = c[1]; 
return add(q2_67068, Value(((num(element(b_67066, i_67069)) - num(q2_67068)) * num(u_67067))));
}
// washing 64636
Value w10729(const Call& c) { Globals& G = *now_; (void)c;     Value K_67178 = c[0]; Value q2_67179 = c[1]; Value T5_67180 = c[2]; 
Value P15_67181 = f139(K_67178, T5_67180, undefined); Value w_67182 = ({ const Value t144635[] = {Value((num(({ const Value t144636 = get(get(K_67178, NM(150), SITE(98323)), NM(344), SITE(98324)); truthy(t144636) ? t144636 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp4_255, undefined, t144635, uint32_t(3)); });
(void)({ const Value t144637 = P15_67181; ({ const Value t144638[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t144637, NM(275), SITE(98325), t144638, uint32_t(3)); }); });
(void)({ const Value t144639 = P15_67181; ({ const Value t144640[] = {listed({({ const Value t144641 = global(NM(174), SITE(98326)); ({ const Value t144642[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w10730, "", 2, {}, 2))}; invoke(t144641, NM(130), SITE(98327), t144642, uint32_t(2)); }); })}), get(P15_67181, NM(268), SITE(98328)), Value(0.8)}; invoke(t144639, NM(275), SITE(98329), t144640, uint32_t(3)); }); });
if (truthy(({ const bool t144644 = (less(get(get(K_67178, NM(150), SITE(98330)), NM(133), SITE(98331)), Value(0.1), 1) || less(get(get(K_67178, NM(191), SITE(98332)), NM(377), SITE(98333)), Value(0.0), 0)); t144644 ? Value(t144644) : ({ const Value t144643[] = {K_67178}; call(G.snowy3_2110, undefined, t144643, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_67185 = 0.0;
for (; (e_67185 < 7.0); (e_67185 = (e_67185 + 1.0))) {
{
double a2_67186 = ((-3.5) + (e_67185 * 1.02)); double b_67187 = (2.06 - (0.3 * std::sin((((e_67185 + 0.6) / 8.0) * M_PI)))); double s2_67188 = ({ double t144647 = ((0.12 * std::sin(({ double t144646 = (num(get(K_67178, NM(153), SITE(98334))) * 2.0); (t144646 + e_67185); }))) * num(w_67182)); (t144647 + (0.3 * num(w_67182))); });
(void)({ const Value t144648 = P15_67181; ({ const Value t144649[] = {listed({listed({Value(a2_67186), Value(b_67187)}), listed({Value((a2_67186 + 0.75)), Value(b_67187)}), listed({Value(((a2_67186 + 0.75) + s2_67188)), Value((b_67187 - 0.85))}), listed({Value((a2_67186 + s2_67188)), Value((b_67187 - 0.85))})}), ({ Value t144650 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t144650, double(i32((e_67185 * 3.0)) & i32(3.0))); })}; invoke(t144648, NM(274), SITE(98335), t144649, uint32_t(2)); }); });
}
} }
return undefined;
}
// postbus 64912
Value w10756(const Call& c) { Globals& G = *now_; (void)c;     Value K_67336 = c[0]; Value q2_67337 = c[1]; Value T5_67338 = c[2]; 
(void)({ const Value t144993 = K_67336; ({ const Value t144994[] = {made(SHAPE(1317), {TX(1942), get(q2_67337, NM(78), SITE(98533)), Value(1.0), Value(0.0), Value(11.0), TX(7544), Value(0.0), Value(less(get(get(K_67336, NM(191), SITE(98534)), NM(377), SITE(98535)), Value(1.0), 1))}), get(q2_67337, NM(138), SITE(98536)), Value(function(w10757, "", 1, {K_67336, q2_67337}, 2))}; invoke(t144993, NM(1510), SITE(98537), t144994, uint32_t(3)); }); });
if (truthy(({ const Value t144995[] = {K_67336}; call(G.out4_2108, undefined, t144995, uint32_t(1)); }))) {
{ double e_67340 = 0.0;
for (; (e_67340 < 4.0); (e_67340 = (e_67340 + 1.0))) {
(void)({ const Value t144997[] = {K_67336, q2_67337, Value((7.2 + (e_67340 * 1.2))), made(SHAPE(214), {Value((truthy(double(i32(e_67340) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_67340) & i32(1.0))) ? TX(81) : TX(1038))}), Value(e_67340)}; call(G.one3_2111, undefined, t144997, uint32_t(5)); });
} }
}
return undefined;
}
// disc 64955
Value f10762(double a2_67368, Value P15_67365) { 
(void)({ const Value t145073 = P15_67365; ({ const Value t145074[] = {Value((a2_67368 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t145073, NM(112), SITE(98592), t145074, uint32_t(5)); }); });
(void)({ const Value t145075 = P15_67365; ({ const Value t145076[] = {listed({listed({listed({Value(a2_67368), Value(0.2)}), listed({Value((a2_67368 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t145075, NM(275), SITE(98593), t145076, uint32_t(3)); }); });
return undefined;
}
// tube3 65515
Value w10815(const Call& c) { Globals& G = *now_; (void)c;     Value K_67550 = c[0]; Value P15_67551 = c[1]; Value l_67552 = c[2]; Value col_67553 = c[3]; Value t145482 = c[4]; if (t145482.undef()) t145482 = Value(1.3); Value w_67554 = t145482; Value t145483 = c[5]; if (t145483.undef()) t145483 = Value(1.0); Value on13_67555 = t145483; 
for (Walk t145484(l_67552); t145484.next();) { Value q2_67558 = t145484.now();
(void)({ const Value t145485[] = {get(K_67550, NM(159), SITE(98838)), ({ const Value t145486 = q2_67558; ({ const Value t145487[] = {Value(function(w10816, "", 1, {P15_67551}, 2))}; invoke(t145486, NM(16), SITE(98839), t145487, uint32_t(1)); }); })}; call(G.strung_456, undefined, t145485, uint32_t(2)); });
}
double n3_67556 = (num(get(get(K_67550, NM(191), SITE(98840)), NM(223), SITE(98841))) * num(on13_67555)); Value b_67557 = ({ const Value t145488[] = {Value(n3_67556), Value(0.02), Value(0.4)}; call(G.ease_258, undefined, t145488, uint32_t(3)); });
if ((n3_67556 > 0.02)) {
(void)({ const Value t145489 = P15_67551; ({ const Value t145490[] = {l_67552, ({ const Value t145491 = K_67550; ({ const Value t145492[] = {col_67553, Value((0.26 * n3_67556))}; invoke(t145491, NM(262), SITE(98842), t145492, uint32_t(2)); }); }), Value((num(w_67554) * 3.4))}; invoke(t145489, NM(275), SITE(98843), t145490, uint32_t(3)); }); });
}
(void)({ const Value t145493 = P15_67551; ({ const Value t145494[] = {l_67552, ({ const Value t145495 = K_67550; ({ const Value t145496[] = {({ const Value t145497 = K_67550; ({ const Value t145498[] = {({ const Value t145499 = K_67550; ({ const Value t145500[] = {({ const Value t145501 = get(K_67550, NM(191), SITE(98844)); ({ const Value t145502[] = {col_67553}; invoke(t145501, NM(296), SITE(98845), t145502, uint32_t(1)); }); }), get(get(K_67550, NM(191), SITE(98846)), NM(79), SITE(98847)), Value(0.28)}; invoke(t145499, NM(263), SITE(98848), t145500, uint32_t(3)); }); }), ({ const Value t145503 = K_67550; ({ const Value t145504[] = {col_67553, G.WHITE10_2137, Value(0.35)}; invoke(t145503, NM(263), SITE(98849), t145504, uint32_t(3)); }); }), b_67557}; invoke(t145497, NM(263), SITE(98850), t145498, uint32_t(3)); }); }), Value((1.0 - ((num(b_67557) * 0.65) * (1.0 - n3_67556))))}; invoke(t145495, NM(262), SITE(98851), t145496, uint32_t(2)); }); }), w_67554}; invoke(t145493, NM(275), SITE(98852), t145494, uint32_t(3)); }); });
return undefined;
}
// low3 65544
Value w10822(const Call& c) { (void)c;     Value g_67582 = c[0]; Value w_67583 = c[1]; 
(void)({ const Value t145558 = listed({listed({Value(((-0.1) * num(w_67583))), Value(0.0)}), listed({Value(((-0.7) * num(w_67583))), Value(0.34)}), listed({Value(((-0.62) * num(w_67583))), Value(0.68)}), listed({Value(((-0.2) * num(w_67583))), Value(0.95)}), listed({Value((0.24 * num(w_67583))), Value(1.0)}), listed({Value((0.66 * num(w_67583))), Value(0.7)}), listed({Value((0.72 * num(w_67583))), Value(0.36)}), listed({Value((0.1 * num(w_67583))), Value(0.0)})}); set(g_67582, NM(362), t145558, SITE(98889)); t145558; });
return g_67582;
}
// cars 66030
Value w10850(const Call& c) { (void)c;     Value K_67702 = c[0]; Value i_67703 = c[1]; Value z_67704 = c[2]; Value list5_67705 = c[3]; 
for (Walk t145713(list5_67705); t145713.next();) { const Value t145714 = listOf(t145713.now()); Value x_67706 = element(t145714, 0.0); Value k_67707 = element(t145714, 1.0); Value col_67708 = element(t145714, 2.0); Value dir_67709 = element(t145714, 3.0);
(void)({ const Value t145715 = K_67702; ({ const Value t145716[] = {made(SHAPE(461), {k_67707, add(get(i_67703, NM(78), SITE(98927)), x_67706), ({ const Value t145717 = dir_67709; truthy(t145717) ? t145717 : Value(1.0); }), Value(0.0), Value(5.0), col_67708, Value(0.0), Value(1.0), Value(true)}), z_67704, Value(function(w10851, "", 1, {K_67702, z_67704}, 2))}; invoke(t145715, NM(1510), SITE(98928), t145716, uint32_t(3)); }); });
}
return undefined;
}
// mat5 67201
Value f10960(Value q2_68396, Value K_68384, Value T5_68387) { 
return ({ const Value t148013 = K_68384; ({ const Value t148014[] = {({ const Value t148015 = T5_68387; ({ const Value t148016[] = {q2_68396}; invoke(t148015, NM(677), SITE(100442), t148016, uint32_t(1)); }); })}; invoke(t148013, NM(262), SITE(100443), t148014, uint32_t(1)); }); });
}
// dusk3 68148
Value w11040(const Call& c) { (void)c;     Value e_68719 = c[0]; 
return Value(less(get(e_68719, NM(223), SITE(100693)), Value(0.45), 1));
}
// framing 69716
Value w11157(const Call& c) { Globals& G = *now_; (void)c;     Value K_69282 = c[0]; Value i_69283 = c[1]; Value T5_69284 = c[2]; 
Value P15_69285 = ({ const Value t149763[] = {K_69282, T5_69284}; call(G.kit3_2296, undefined, t149763, uint32_t(2)); }); Value w_69286 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_69287 = 0.0;
for (; (h4_69287 < 2.0); (h4_69287 = (h4_69287 + 1.0))) {
{
double a2_69288 = ((-22.0) + (h4_69287 * 24.0)); Value l_69289 = Value(array()); bool done2_69290 = ({ double t149765 = h4_69287; (t149765 == Jmod(num(get(i_69283, NM(136), SITE(101415))), 2.0)); });
if (done2_69290) {
{
(void)({ const Value t149766 = P15_69285; ({ const Value t149767[] = {Value(a2_69288), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t149766, NM(112), SITE(101416), t149767, uint32_t(5)); }); });
(void)({ const Value t149768 = P15_69285; ({ const Value t149769[] = {Value((a2_69288 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1334), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t149768, NM(283), SITE(101417), t149769, uint32_t(10)); }); });
(void)({ const Value t149770 = P15_69285; ({ const Value t149771[] = {Value((a2_69288 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t149770, NM(112), SITE(101418), t149771, uint32_t(5)); }); });
(void)({ const Value t149772 = P15_69285; ({ const Value t149773[] = {TX(7919), Value((a2_69288 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t149772, NM(39), SITE(101419), t149773, uint32_t(5)); }); });
}
} else {
{
{ double e_69292 = 0.0;
for (; (e_69292 <= 12.0); (e_69292 = (e_69292 + 1.0))) {
(void)({ const Value t149775 = l_69289; ({ const Value t149776[] = {listed({listed({Value((a2_69288 + (e_69292 * 1.4))), Value(0.0)}), listed({Value((a2_69288 + (e_69292 * 1.4))), Value(5.8)})})}; invoke(t149775, NM(2), SITE(101420), t149776, uint32_t(1)); }); });
} }
(void)({ const Value t149777 = l_69289; ({ const Value t149778[] = {listed({listed({Value(a2_69288), Value(2.9)}), listed({Value((a2_69288 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_69288), Value(5.8)}), listed({Value((a2_69288 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_69288), Value(0.0)}), listed({Value((a2_69288 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_69288 + 15.4)), Value(2.9)}), listed({Value((a2_69288 + 17.0)), Value(0.0)})})}; invoke(t149777, NM(2), SITE(101421), t149778, uint32_t(4)); }); });
(void)({ const Value t149779 = P15_69285; ({ const Value t149780[] = {l_69289, w_69286, Value(Jmax(1.1, (0.14 * num(get(P15_69285, NM(264), SITE(101422))))))}; invoke(t149779, NM(275), SITE(101423), t149780, uint32_t(3)); }); });
}
}
Value t_69291 = Value(array());
{ double e_69293 = 0.0;
for (; (e_69293 <= 6.0); (e_69293 = (e_69293 + 1.0))) {
(void)({ const Value t149782 = t_69291; ({ const Value t149783[] = {listed({listed({Value((a2_69288 + (e_69293 * 1.4))), Value(5.8)}), listed({Value((a2_69288 + 8.5)), Value(9.2)}), listed({Value(((a2_69288 + 17.0) - (e_69293 * 1.4))), Value(5.8)})})}; invoke(t149782, NM(2), SITE(101424), t149783, uint32_t(1)); }); });
} }
(void)({ const Value t149784 = P15_69285; ({ const Value t149785[] = {t_69291, w_69286, Value(Jmax(1.0, (0.12 * num(get(P15_69285, NM(264), SITE(101425))))))}; invoke(t149784, NM(275), SITE(101426), t149785, uint32_t(3)); }); });
}
} }
(void)({ const Value t149786 = P15_69285; ({ const Value t149787[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_69286}; invoke(t149786, NM(112), SITE(101427), t149787, uint32_t(5)); }); });
(void)({ const Value t149788 = P15_69285; ({ const Value t149789[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_69286}; invoke(t149788, NM(112), SITE(101428), t149789, uint32_t(5)); }); });
(void)({ const Value t149790 = P15_69285; ({ const Value t149791[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t149790, NM(112), SITE(101429), t149791, uint32_t(5)); }); });
(void)({ const Value t149792[] = {K_69282, i_69283, Value((num(get(i_69283, NM(138), SITE(101430))) - 1.0)), listed({listed({Value((-10.0)), TX(1386), element(G.PAINT_2306, 2.0)}), listed({Value(20.0), TX(1386), element(G.PAINT_2306, 0.0), Value((-1.0))})})}; call(G.cars2_2303, undefined, t149792, uint32_t(4)); });
(void)({ const Value t149793[] = {K_69282, i_69283, Value((num(get(i_69283, NM(138), SITE(101431))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1354), {TX(719), Value(3.0), TX(7545), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1354), {TX(719), Value(3.0), TX(7545), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1705), {TX(7920), Value(3.0), TX(7921), Value(1.0)})})})}; call(G.people3_2302, undefined, t149793, uint32_t(4)); });
return undefined;
}
// function 70222
Value w11201(const Call& c) { (void)c;     Value a2_69565 = c[0]; 
return listed({listed({Value((num(a2_69565) * 0.8)), Value(21.0)}), listed({Value((num(a2_69565) * 1.2)), Value(27.0)})});
}
// function 70609
Value w11241(const Call& c) { (void)c;   const Value c2_69796 = c.fn->held_()[0]; const Value x_69798 = c.fn->held_()[1]; const Value d_69794 = c.fn->held_()[2]; const double m3_69797 = num(c.fn->held_()[3]); const Value y_69799 = c.fn->held_()[4];  const Value t151342 = listOf(c[0]); Value a2_69805 = element(t151342, 0.0); Value b_69806 = element(t151342, 1.0); Value e_69807 = c[1]; 
return ({ const Value t151343 = c2_69796; const Value t151344 = element(t151343, (truthy(e_69807) ? TX(116) : TX(117))); ({ const Value t151345[] = {add(x_69798, Value(((num(a2_69805) * num(d_69794)) * m3_69797))), Value((num(y_69799) - (num(b_69806) * m3_69797)))}; call(t151344, t151343, t151345, uint32_t(2)); }); });
}
// condor 70946
Value w11291(const Call& c) { Globals& G = *now_; (void)c;     Value K_70063 = c[0]; Value q2_70064 = c[1]; Value T5_70065 = c[2]; 
Value P15_70066 = f139(K_70063, T5_70065, undefined); Value t_70067 = ({ double t151873 = (num(get(K_70063, NM(153), SITE(102743))) * 0.16); add(Value(t151873), get(q2_70064, NM(140), SITE(102744))); }); double x_70068 = (13.0 * std::cos(num(t_70067))); double b_70069 = (15.0 + (2.5 * std::sin((num(t_70067) * 0.7)))); double d_70070 = (((-std::sin(num(t_70067))) > 0.0) ? 1.0 : (-1.0)); double w_70071 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_70067))))));
(void)({ const Value t151874 = P15_70066; ({ const Value t151875[] = {listed({listed({Value((x_70068 - w_70071)), Value((b_70069 + 0.32))}), listed({Value((x_70068 - (w_70071 * 0.5))), Value((b_70069 + 0.4))}), listed({Value(x_70068), Value((b_70069 + 0.1))}), listed({Value((x_70068 + (w_70071 * 0.5))), Value((b_70069 + 0.4))}), listed({Value((x_70068 + w_70071)), Value((b_70069 + 0.32))}), listed({Value((x_70068 + (w_70071 * 0.5))), Value((b_70069 + 0.08))}), listed({Value(x_70068), Value((b_70069 - 0.16))}), listed({Value((x_70068 - (w_70071 * 0.5))), Value((b_70069 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t151874, NM(274), SITE(102745), t151875, uint32_t(2)); }); });
(void)({ const Value t151876 = P15_70066; ({ const Value t151877[] = {listed({listed({listed({Value((x_70068 - (w_70071 * 0.75))), Value((b_70069 + 0.27))}), listed({Value((x_70068 - (w_70071 * 0.2))), Value((b_70069 + 0.16))})}), listed({listed({Value((x_70068 + (w_70071 * 0.2))), Value((b_70069 + 0.16))}), listed({Value((x_70068 + (w_70071 * 0.75))), Value((b_70069 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T5_70065, NM(264), SITE(102746))))))}; invoke(t151876, NM(275), SITE(102747), t151877, uint32_t(3)); }); });
(void)({ const Value t151878 = P15_70066; ({ const Value t151879[] = {Value((x_70068 + (0.22 * d_70070))), Value((b_70069 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t151878, NM(261), SITE(102748), t151879, uint32_t(5)); }); });
if (truthy(({ const Value t151880[] = {K_70063}; call(G.out5_2319, undefined, t151880, uint32_t(1)); }))) {
{
(void)({ const Value t151881[] = {K_70063, q2_70064, Value((-1.0)), made(SHAPE(236), {TX(718), Value(1.0)})}; call(G.one4_2322, undefined, t151881, uint32_t(4)); });
(void)({ const Value t151882[] = {K_70063, q2_70064, Value(0.6), made(SHAPE(4), {TX(1063), Value(1.0)}), Value(1.0)}; call(G.one4_2322, undefined, t151882, uint32_t(5)); });
}
}
return undefined;
}
// function 71280
Value w11323(const Call& c) { (void)c;     Value a2_70249 = c[0]; 
return listed({listed({a2_70249, Value(0.0)}), listed({Value((num(a2_70249) - 0.1)), Value(1.3)})});
}
// lightball 71966
Value w11408(const Call& c) { Globals& G = *now_; (void)c;     Value K_70722 = c[0]; Value i_70723 = c[1]; Value T5_70724 = c[2]; 
Value P15_70725 = ({ const Value t153476[] = {K_70722, T5_70724}; call(G.kit4_2338, undefined, t153476, uint32_t(2)); }); Value c2_70726 = get(K_70722, NM(159), SITE(103740)); double R4_70727 = 78.0; double h4_70728 = 34.0; Value d_70729 = get(get(K_70722, NM(191), SITE(103741)), NM(223), SITE(103742)); Value L3_70730 = get(K_70722, NM(191), SITE(103743)); Value x_70731 = ({ const Value t153477 = P15_70725; ({ const Value t153478[] = {Value(0.0)}; invoke(t153477, NM(113), SITE(103744), t153478, uint32_t(1)); }); }); Value y_70732 = ({ const Value t153479 = P15_70725; ({ const Value t153480[] = {Value(h4_70728)}; invoke(t153479, NM(270), SITE(103745), t153480, uint32_t(1)); }); }); double r_70733 = (R4_70727 * num(get(P15_70725, NM(264), SITE(103746)))); double lum2_70734 = (0.5 + (0.5 * num(d_70729))); double u_70735 = ({ double t153481 = (num(get(K_70722, NM(153), SITE(103747))) / 14.0); (t153481 + Jmod(num(get(i_70723, NM(136), SITE(103748))), 5.0)); }); double e0_70736 = std::floor(u_70735); Value f3_70737 = ({ const Value t153482[] = {Value((u_70735 - e0_70736)), Value(0.78), Value(1.0)}; call(G.ease_258, undefined, t153482, uint32_t(3)); });
(void)({ const Value t153483 = P15_70725; ({ const Value t153484[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t153483, NM(112), SITE(103749), t153484, uint32_t(5)); }); });
(void)({ const Value t153485 = P15_70725; ({ const Value t153486[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_70723, NM(136), SITE(103750)), made(SHAPE(451), {Value(1.0), Value(0.9)})}; invoke(t153485, NM(283), SITE(103751), t153486, uint32_t(10)); }); });
if (less(d_70729, Value(0.02), 1)) {
(void)({ const Value t153487[] = {K_70722, x_70731, Value((num(y_70732) - (r_70733 * 0.1))), Value((r_70733 * 1.9)), ({ const Value t153488[] = {K_70722, Value(Jmod(num(get(i_70723, NM(136), SITE(103752))), 7.0)), Value(14.0)}; call(G.hue2_2230, undefined, t153488, uint32_t(3)); }), Value((0.3 * num(d_70729)))}; call(G.glow2_2145, undefined, t153487, uint32_t(6)); });
}
(void)({ const Value t153489 = c2_70726; invoke(t153489, NM(35), SITE(103753), nullptr, uint32_t(0)); });
(void)({ const Value t153490 = c2_70726; invoke(t153490, NM(179), SITE(103754), nullptr, uint32_t(0)); });
(void)({ const Value t153491 = c2_70726; ({ const Value t153492[] = {Value(((num(x_70731) - r_70733) - 2.0)), Value(((num(y_70732) - r_70733) - 2.0)), Value(((2.0 * r_70733) + 4.0)), Value(((r_70733 + 2.0) + (32.0 * num(get(P15_70725, NM(264), SITE(103755))))))}; invoke(t153491, NM(244), SITE(103756), t153492, uint32_t(4)); }); });
(void)({ const Value t153493 = c2_70726; invoke(t153493, NM(316), SITE(103757), nullptr, uint32_t(0)); });
(void)({ const Value t153494 = c2_70726; invoke(t153494, NM(179), SITE(103758), nullptr, uint32_t(0)); });
(void)({ const Value t153495 = c2_70726; ({ const Value t153496[] = {x_70731, y_70732, Value(r_70733), Value(0.0), Value(G.TAU7_457)}; invoke(t153495, NM(195), SITE(103759), t153496, uint32_t(5)); }); });
(void)({ const Value t153505 = ({ const Value t153497 = K_70722; ({ const Value t153498[] = {({ const Value t153499 = K_70722; ({ const Value t153500[] = {({ const Value t153501 = K_70722; ({ const Value t153502[] = {get(i_70723, NM(138), SITE(103760)), ({ const Value t153503 = L3_70730; ({ const Value t153504[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t153503, NM(296), SITE(103761), t153504, uint32_t(1)); }); })}; invoke(t153501, NM(312), SITE(103762), t153502, uint32_t(2)); }); }), get(L3_70730, NM(302), SITE(103763)), Value(0.1)}; invoke(t153499, NM(263), SITE(103764), t153500, uint32_t(3)); }); })}; invoke(t153497, NM(262), SITE(103765), t153498, uint32_t(1)); }); }); set(c2_70726, NM(27), t153505, SITE(103766)); t153505; });
(void)({ const Value t153506 = c2_70726; invoke(t153506, NM(181), SITE(103767), nullptr, uint32_t(0)); });
(void)({ const Value t153507 = c2_70726; invoke(t153507, NM(316), SITE(103768), nullptr, uint32_t(0)); });
(void)({ const Value t153508 = TX(91); set(c2_70726, NM(176), t153508, SITE(103769)); t153508; });
for (Walk t153509((less(f3_70737, Value(0.0), 1) ? listed({listed({Value(e0_70736), Value(1.0)}), listed({Value((e0_70736 + 1.0)), f3_70737})}) : listed({listed({Value(e0_70736), Value(1.0)})}))); t153509.next();) { const Value t153510 = listOf(t153509.now()); Value k_70777 = element(t153510, 0.0); Value al_70778 = element(t153510, 1.0);
{
(void)({ const double t153511 = (num(al_70778) * lum2_70734); set(c2_70726, NM(30), Value(t153511), SITE(103770)); t153511; });
(void)f11409(Jmod((Jmod(num(k_70777), 6.0) + 6.0), 6.0), K_70722, c2_70726, x_70731, r_70733, y_70732, i_70723, L3_70730, d_70729);
}
}
(void)({ const double t153512 = 1.0; set(c2_70726, NM(30), Value(t153512), SITE(103771)); t153512; });
Value g_70739 = ({ const Value t153513 = c2_70726; ({ const Value t153514[] = {Value((num(x_70731) - (r_70733 * 0.3))), Value((num(y_70732) - (r_70733 * 0.35))), Value((r_70733 * 0.2)), x_70731, y_70732, Value(r_70733)}; invoke(t153513, NM(44), SITE(103772), t153514, uint32_t(6)); }); });
(void)({ const Value t153515 = g_70739; ({ const Value t153516[] = {Value(0.0), ({ const Value t153517 = K_70722; ({ const Value t153518[] = {G.WHITE2_458, Value((0.1 * num(get(L3_70730, NM(292), SITE(103773)))))}; invoke(t153517, NM(262), SITE(103774), t153518, uint32_t(2)); }); })}; invoke(t153515, NM(45), SITE(103775), t153516, uint32_t(2)); }); });
(void)({ const Value t153519 = g_70739; ({ const Value t153520[] = {Value(0.7), ({ const Value t153521 = K_70722; ({ const Value t153522[] = {G.BLACK2_460, Value(0.0)}; invoke(t153521, NM(262), SITE(103776), t153522, uint32_t(2)); }); })}; invoke(t153519, NM(45), SITE(103777), t153520, uint32_t(2)); }); });
(void)({ const Value t153523 = g_70739; ({ const Value t153524[] = {Value(1.0), ({ const Value t153525 = K_70722; ({ const Value t153526[] = {G.BLACK2_460, Value(0.42)}; invoke(t153525, NM(262), SITE(103778), t153526, uint32_t(2)); }); })}; invoke(t153523, NM(45), SITE(103779), t153524, uint32_t(2)); }); });
(void)({ const Value t153527 = g_70739; set(c2_70726, NM(27), t153527, SITE(103780)); t153527; });
(void)({ const Value t153528 = c2_70726; ({ const Value t153529[] = {Value((num(x_70731) - r_70733)), Value((num(y_70732) - r_70733)), Value((2.0 * r_70733)), Value((2.0 * r_70733))}; invoke(t153528, NM(46), SITE(103781), t153529, uint32_t(4)); }); });
if ((r_70733 > 60.0)) {
{
(void)({ const Value t153532 = ({ const Value t153530 = K_70722; ({ const Value t153531[] = {G.BLACK2_460, Value(0.16)}; invoke(t153530, NM(262), SITE(103782), t153531, uint32_t(2)); }); }); set(c2_70726, NM(178), t153532, SITE(103783)); t153532; });
(void)({ const double t153533 = 0.7; set(c2_70726, NM(182), Value(t153533), SITE(103784)); t153533; });
(void)({ const Value t153534 = c2_70726; invoke(t153534, NM(179), SITE(103785), nullptr, uint32_t(0)); });
{ double e_70779 = 1.0;
for (; (e_70779 < 6.0); (e_70779 = (e_70779 + 1.0))) {
{
(void)({ const Value t153536 = c2_70726; ({ const Value t153537[] = {add(x_70731, Value((r_70733 * std::cos((e_70779 * 0.52))))), y_70732}; invoke(t153536, NM(186), SITE(103786), t153537, uint32_t(2)); }); });
(void)({ const Value t153538 = c2_70726; ({ const Value t153539[] = {x_70731, y_70732, Value(std::fabs((r_70733 * std::cos((e_70779 * 0.52))))), Value(r_70733), Value(0.0), Value(0.0), Value(G.TAU7_457)}; invoke(t153538, NM(180), SITE(103787), t153539, uint32_t(7)); }); });
}
} }
{ double e_70780 = (-4.0);
for (; (e_70780 < 5.0); (e_70780 = (e_70780 + 1.0))) {
{
double q2_70781 = (std::sqrt((1.0 - Jpow((e_70780 / 5.0), 2.0))) * r_70733);
(void)({ const Value t153541 = c2_70726; ({ const Value t153542[] = {Value((num(x_70731) - q2_70781)), Value((num(y_70732) - ((e_70780 / 5.0) * r_70733)))}; invoke(t153541, NM(186), SITE(103788), t153542, uint32_t(2)); }); });
(void)({ const Value t153543 = c2_70726; ({ const Value t153544[] = {add(x_70731, Value(q2_70781)), Value((num(y_70732) - ((e_70780 / 5.0) * r_70733)))}; invoke(t153543, NM(185), SITE(103789), t153544, uint32_t(2)); }); });
}
} }
(void)({ const Value t153545 = c2_70726; invoke(t153545, NM(183), SITE(103790), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t153546 = c2_70726; invoke(t153546, NM(40), SITE(103791), nullptr, uint32_t(0)); });
(void)({ const Value t153547 = c2_70726; invoke(t153547, NM(179), SITE(103792), nullptr, uint32_t(0)); });
(void)({ const Value t153548 = c2_70726; ({ const Value t153549[] = {x_70731, y_70732, Value(r_70733), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t153548, NM(195), SITE(103793), t153549, uint32_t(5)); }); });
(void)({ const Value t153554 = ({ const Value t153550 = K_70722; ({ const Value t153551[] = {({ const Value t153552 = K_70722; ({ const Value t153553[] = {get(L3_70730, NM(79), SITE(103794)), get(L3_70730, NM(302), SITE(103795)), Value(0.4)}; invoke(t153552, NM(263), SITE(103796), t153553, uint32_t(3)); }); }), Value(0.7)}; invoke(t153550, NM(262), SITE(103797), t153551, uint32_t(2)); }); }); set(c2_70726, NM(178), t153554, SITE(103798)); t153554; });
(void)({ const double t153555 = 1.0; set(c2_70726, NM(182), Value(t153555), SITE(103799)); t153555; });
(void)({ const Value t153556 = c2_70726; invoke(t153556, NM(183), SITE(103800), nullptr, uint32_t(0)); });
for (Walk t153557(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t153557.next();) { Value a2_70782 = t153557.now();
(void)({ const Value t153558[] = {P15_70725, a2_70782, Value(0.0), Value((11.0 + double(i32(num(a2_70782)) & i32(3.0)))), Value(double(i32(num(a2_70782)) & i32(15.0)))}; call(G.palm2_2022, undefined, t153558, uint32_t(5)); });
}
return undefined;
}
// function 73169
Value w11476(const Call& c) { (void)c;   const Value f3_71108 = c.fn->held_()[0];  Value __71109 = c[0]; Value i_71110 = c[1]; 
return ({ const Value t154543[] = {add(i_71110, Value(1.0))}; call(f3_71108, undefined, t154543, uint32_t(1)); });
}
// cushion 73183
Value w11480(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71133 = c[0]; Value x_71134 = c[1]; Value y_71135 = c[2]; Value rx_71136 = c[3]; Value ry_71137 = c[4]; Value t154559 = c[5]; if (t154559.undef()) t154559 = Value(9.0); Value n3_71138 = t154559; 
Value l_71139 = listed({listed({Value((num(x_71134) - num(rx_71136))), y_71135})});
{ double e_71140 = 0.0;
for (; less(Value(e_71140), n3_71138, 2); (e_71140 = (e_71140 + 1.0))) {
{
double u_71141 = (e_71140 / num(n3_71138)); double a2_71142 = (M_PI * (1.0 - u_71141));
(void)({ const Value t154561 = l_71139; ({ const Value t154562[] = {listed({add(x_71134, Value(({ double t154564 = (std::cos(a2_71142) * num(rx_71136)); (t154564 * (0.94 + (0.1 * num(({ const Value t154563[] = {s2_71133, Value(e_71140)}; call(G.hash_259, undefined, t154563, uint32_t(2)); }))))); }))), add(y_71135, Value(({ double t154566 = (Jpow(std::sin(a2_71142), 0.7) * num(ry_71137)); (t154566 * (0.8 + (0.34 * num(({ const Value t154565[] = {s2_71133, Value(e_71140), Value(2.0)}; call(G.hash_259, undefined, t154565, uint32_t(3)); }))))); })))})}; invoke(t154561, NM(2), SITE(104390), t154562, uint32_t(1)); }); });
}
} }
(void)({ const Value t154567 = l_71139; ({ const Value t154568[] = {listed({add(x_71134, rx_71136), y_71135})}; invoke(t154567, NM(2), SITE(104391), t154568, uint32_t(1)); }); });
{ double e_71143 = 1.0;
for (; (e_71143 < 6.0); (e_71143 = (e_71143 + 1.0))) {
(void)({ const Value t154570 = l_71139; ({ const Value t154571[] = {listed({Value(({ Value t154573 = add(x_71134, rx_71136); (num(t154573) - (({ double t154572 = (2.0 * num(rx_71136)); (t154572 * e_71143); }) / 6.0)); })), Value((num(y_71135) - ({ double t154575 = (num(ry_71137) * 0.22); (t154575 * num(({ const Value t154574[] = {s2_71133, Value(e_71143), Value(3.0)}; call(G.hash_259, undefined, t154574, uint32_t(3)); }))); })))})}; invoke(t154570, NM(2), SITE(104392), t154571, uint32_t(1)); }); });
} }
return l_71139;
}
// mango 73382
Value w11520(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154828[] = {Value(5.0), Value(function(w11521, "", 1, {}, 2))}; call(G.set6_2371, undefined, t154828, uint32_t(2)); });
}
// vulturetree 73777
Value w11582(const Call& c) { Globals& G = *now_; (void)c;     Value K_71554 = c[0]; Value q2_71555 = c[1]; Value T5_71556 = c[2]; 
Value P15_71557 = ({ const Value t155121[] = {K_71554, q2_71555, T5_71556}; call(G.straight2_2415, undefined, t155121, uint32_t(3)); }); Value wood4_71558 = ({ const Value t155122 = T5_71556; ({ const Value t155123[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t155122, NM(181), SITE(104593), t155123, uint32_t(1)); }); }); double h4_71559 = 5.4;
(void)({ const Value t155124 = P15_71557; ({ const Value t155125[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_71559)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood4_71558, Value(Jmax(1.8, (0.16 * num(get(P15_71557, NM(264), SITE(104594))))))}; invoke(t155124, NM(275), SITE(104595), t155125, uint32_t(3)); }); });
(void)({ const Value t155126 = listed({listed({Value((-0.6)), Value(h4_71559)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t155127[] = {Value(function(w11583, "", 2, {T5_71556, K_71554, q2_71555, P15_71557}, 2))}; invoke(t155126, NM(21), SITE(104596), t155127, uint32_t(1)); }); });
if ((std::fabs(({ Value t155128 = get(q2_71555, NM(78), SITE(104597)); (num(t155128) - num(get(K_71554, NM(78), SITE(104598)))); })) < 90.0)) {
{
double u_71563 = Jmod(num(({ double t155131 = (num(get(K_71554, NM(153), SITE(104599))) * 0.06); add(Value(t155131), ({ const Value t155129 = T5_71556; ({ const Value t155130[] = {Value(2.0)}; invoke(t155129, NM(157), SITE(104600), t155130, uint32_t(1)); }); })); })), 1.0); double a2_71564 = (u_71563 * G.TAU38_2402);
(void)({ const Value t155132 = get(K_71554, NM(159), SITE(104601)); invoke(t155132, NM(179), SITE(104602), nullptr, uint32_t(0)); });
(void)({ const Value t155133 = K_71554; ({ const Value t155134[] = {get(K_71554, NM(159), SITE(104603)), ({ const Value t155135 = P15_71557; ({ const Value t155136[] = {Value((9.0 * std::cos(a2_71564)))}; invoke(t155135, NM(113), SITE(104604), t155136, uint32_t(1)); }); }), ({ const Value t155137 = P15_71557; ({ const Value t155138[] = {Value((11.0 + (1.5 * std::sin(a2_71564))))}; invoke(t155137, NM(270), SITE(104605), t155138, uint32_t(1)); }); }), Value((1.1 * num(get(P15_71557, NM(264), SITE(104606))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_71564))), Value(2.0)}; invoke(t155133, NM(1518), SITE(104607), t155134, uint32_t(8)); }); });
(void)({ Value t155142 = get(K_71554, NM(159), SITE(104609)); ({ const Value t155141 = ({ const Value t155139 = K_71554; ({ const Value t155140[] = {G.BLACK9_2405, Value(0.85)}; invoke(t155139, NM(262), SITE(104608), t155140, uint32_t(2)); }); }); set(t155142, NM(178), t155141, SITE(104610)); t155141; }); });
(void)({ Value t155144 = get(K_71554, NM(159), SITE(104612)); ({ const double t155143 = Jmax(1.6, (0.16 * num(get(P15_71557, NM(264), SITE(104611))))); set(t155144, NM(182), Value(t155143), SITE(104613)); t155143; }); });
(void)({ const Value t155145 = get(K_71554, NM(159), SITE(104614)); invoke(t155145, NM(183), SITE(104615), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// seals 75038
Value w11738(const Call& c) { Globals& G = *now_; (void)c;     Value K_72432 = c[0]; Value i_72433 = c[1]; Value T03_72434 = c[2]; 
if (!truthy(({ const Value t157837[] = {K_72432, i_72433, Value((-40.0)), Value(40.0)}; call(G.wide2_2436, undefined, t157837, uint32_t(4)); }))) {
return undefined;
}
Value T5_72435 = ({ const Value t157838[] = {K_72432, i_72433, T03_72434, Value((-4.0))}; call(G.shoreline_2447, undefined, t157838, uint32_t(4)); }); Value y_72436 = ({ const Value t157839 = K_72432; ({ const Value t157840[] = {Value(1.3), get(T5_72435, NM(138), SITE(106402))}; invoke(t157839, NM(323), SITE(106403), t157840, uint32_t(2)); }); }); Value P15_72437 = ({ const Value t157841[] = {K_72432, get(T5_72435, NM(113), SITE(106404)), y_72436, get(T5_72435, NM(264), SITE(106405)), get(T5_72435, NM(49), SITE(106406))}; call(G.pen4_2144, undefined, t157841, uint32_t(5)); });
(void)({ const Value t157842 = P15_72437; ({ const Value t157843[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t157844 = T5_72435; ({ const Value t157845[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t157844, NM(269), SITE(106407), t157845, uint32_t(1)); }); })}; invoke(t157842, NM(274), SITE(106408), t157843, uint32_t(2)); }); });
{ double j_72438 = 0.0;
for (; (j_72438 < 34.0); (j_72438 = (j_72438 + 1.0))) {
{
double x_72439 = ((-31.0) + (63.0 * num(({ const Value t157847 = T5_72435; ({ const Value t157848[] = {Value((j_72438 + 100.0))}; invoke(t157847, NM(157), SITE(106409), t157848, uint32_t(1)); }); })))); double b_72440 = (0.9 - (1.4 * num(({ const Value t157849 = T5_72435; ({ const Value t157850[] = {Value((j_72438 + 140.0))}; invoke(t157849, NM(157), SITE(106410), t157850, uint32_t(1)); }); })))); double d_72441 = (less(({ const Value t157851 = T5_72435; ({ const Value t157852[] = {Value((j_72438 + 180.0))}; invoke(t157851, NM(157), SITE(106411), t157852, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_72442 = (less(({ const Value t157854 = T5_72435; ({ const Value t157855[] = {Value((j_72438 + 220.0))}; invoke(t157854, NM(157), SITE(106413), t157855, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t157853 = (num(get(K_72432, NM(153), SITE(106412))) * 1.4); (t157853 + j_72438); })))) : 0.16); double k_72443 = (less(({ const Value t157856 = T5_72435; ({ const Value t157857[] = {Value((j_72438 + 260.0))}; invoke(t157856, NM(157), SITE(106414), t157857, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t157858 = P15_72437; ({ const Value t157859[] = {listed({f11739((-1.0), 0.0, x_72439, d_72441, k_72443, b_72440), f11739((-0.8), 0.3, x_72439, d_72441, k_72443, b_72440), f11739((-0.1), 0.5, x_72439, d_72441, k_72443, b_72440), f11739(0.3, (0.42 + (up6_72442 * 0.6)), x_72439, d_72441, k_72443, b_72440), f11739(0.42, (0.55 + up6_72442), x_72439, d_72441, k_72443, b_72440), f11739(0.62, (0.56 + up6_72442), x_72439, d_72441, k_72443, b_72440), f11739(0.8, (0.42 + up6_72442), x_72439, d_72441, k_72443, b_72440), f11739(0.62, (0.3 + (up6_72442 * 0.4)), x_72439, d_72441, k_72443, b_72440), f11739(0.7, 0.0, x_72439, d_72441, k_72443, b_72440)}), ({ const Value t157860 = T5_72435; ({ const Value t157861[] = {({ Value t157862 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t157862, Jmod(j_72438, 3.0)); })}; invoke(t157860, NM(269), SITE(106415), t157861, uint32_t(1)); }); }), Value(less(get(T5_72435, NM(264), SITE(106416)), Value(2.4), 1))}; invoke(t157858, NM(274), SITE(106417), t157859, uint32_t(3)); }); });
}
} }
return undefined;
}
// lift6 75560
double f11763(Value X_72556, Value z_72557, Value K_72542, Value i_72543) { 
return (less(z_72557, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t158232 = ({ const Value t158224 = K_72542; ({ const Value t158225[] = {({ const Value t158226 = get(K_72542, NM(149), SITE(106658)); ({ const Value t158227[] = {get(i_72543, NM(78), SITE(106659))}; invoke(t158226, NM(42), SITE(106660), t158227, uint32_t(1)); }); }), z_72557}; invoke(t158224, NM(323), SITE(106661), t158225, uint32_t(2)); }); }); (num(t158232) - num(({ const Value t158228 = K_72542; ({ const Value t158229[] = {({ const Value t158230 = get(K_72542, NM(79), SITE(106662)); ({ const Value t158231[] = {X_72556, z_72557}; invoke(t158230, NM(54), SITE(106663), t158231, uint32_t(2)); }); }), z_72557}; invoke(t158228, NM(323), SITE(106664), t158229, uint32_t(2)); }); }))); })));
}
// along 76107
Value w11845(const Call& c) { (void)c;     Value l_72793 = restArgs(c, 0); 
return Value(function(w11846, "", 3, {l_72793}, 2));
}
// washing 77290
Value w11935(const Call& c) { Globals& G = *now_; (void)c;     Value K_73192 = c[0]; Value P15_73193 = c[1]; Value a2_73194 = c[2]; Value b_73195 = c[3]; Value h4_73196 = c[4]; Value seed2_73197 = c[5]; Value fill_73198 = c[6]; 
double n3_73199 = Jmax(3.0, double(i32(((num(b_73195) - num(a2_73194)) / 0.8)) | i32(0.0)));
(void)({ const Value t159692 = P15_73193; ({ const Value t159693[] = {listed({listed({listed({a2_73194, Value(0.0)}), listed({a2_73194, h4_73196})}), listed({listed({b_73195, Value(0.0)}), listed({b_73195, h4_73196})}), listed({listed({a2_73194, h4_73196}), listed({Value((num(add(a2_73194, b_73195)) / 2.0)), Value((num(h4_73196) - 0.2))}), listed({b_73195, h4_73196})})})}; invoke(t159692, NM(275), SITE(107458), t159693, uint32_t(1)); }); });
if (less(get(get(K_73192, NM(150), SITE(107459)), NM(133), SITE(107460)), Value(0.3), 1)) {
return undefined;
}
{ double e_73200 = 0.0;
for (; (e_73200 < n3_73199); (e_73200 = (e_73200 + 1.0))) {
{
Value x_73201 = ({ Value t159696 = add(a2_73194, Value(0.4)); add(t159696, Value((({ double t159695 = ((num(b_73195) - num(a2_73194)) - 0.8); (t159695 * e_73200); }) / n3_73199))); }); double s2_73202 = (0.06 * std::sin(({ double t159697 = (num(get(K_73192, NM(153), SITE(107461))) * 1.7); (t159697 + e_73200); })));
(void)({ const Value t159698 = P15_73193; ({ const Value t159699[] = {listed({listed({x_73201, Value((num(h4_73196) - 0.12))}), listed({add(x_73201, Value(0.5)), Value((num(h4_73196) - 0.12))}), listed({add(add(x_73201, Value(0.5)), Value(s2_73202)), Value(({ double t159701 = (num(h4_73196) - 0.8); (t159701 - (0.3 * num(({ const Value t159700[] = {seed2_73197, Value(e_73200)}; call(G.hash_259, undefined, t159700, uint32_t(2)); })))); }))}), listed({add(x_73201, Value(s2_73202)), Value(({ double t159703 = (num(h4_73196) - 0.8); (t159703 - (0.3 * num(({ const Value t159702[] = {seed2_73197, Value(e_73200)}; call(G.hash_259, undefined, t159702, uint32_t(2)); })))); }))})}), ({ const Value t159704[] = {({ Value t159706 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t159706, double(i32((num(({ const Value t159705[] = {seed2_73197, Value(e_73200), Value(3.0)}; call(G.hash_259, undefined, t159705, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_73198, undefined, t159704, uint32_t(1)); })}; invoke(t159698, NM(274), SITE(107462), t159699, uint32_t(2)); }); });
}
} }
return undefined;
}
// mat5 78812
Value f12038(Value q2_74177, Value K_74165, Value T5_74168) { 
return ({ const Value t162670 = K_74165; ({ const Value t162671[] = {({ const Value t162672 = T5_74168; ({ const Value t162673[] = {q2_74177}; invoke(t162672, NM(677), SITE(109486), t162673, uint32_t(1)); }); })}; invoke(t162670, NM(262), SITE(109487), t162671, uint32_t(1)); }); });
}
Value w12038(const Call& c) { (void)c; const Value K_74165 = c.fn->held_()[0]; const Value T5_74168 = c.fn->held_()[1]; return Value(f12038(c[0], K_74165, T5_74168)); }
// function 79770
Value w12079(const Call& c) { (void)c;   const Value a2_74443 = c.fn->held_()[0];  Value __74444 = c[0]; Value e_74445 = c[1]; 
return listed({listed({add(Value((num(a2_74443) - 4.0)), e_74445), Value(0.15)}), listed({add(Value((num(a2_74443) - 4.0)), e_74445), Value(1.0)})});
}
// seaglow 80627
Value w12155(const Call& c) { Globals& G = *now_; (void)c;     Value K_75077 = c[0]; Value q2_75078 = c[1]; Value T5_75079 = c[2]; 
const Value t165298 = K_75077; needObject(t165298); Value c2_75080 = get(t165298, NM(159), SITE(111048)); Value css12_75081 = get(t165298, NM(262), SITE(111049)); Value L3_75082 = get(t165298, NM(191), SITE(111050)); Value time_75083 = get(t165298, NM(153), SITE(111051));
{ double j_75084 = 0.0;
for (; (j_75084 < 60.0); (j_75084 = (j_75084 + 1.0))) {
{
double z_75085 = (104.0 + (60.0 * Jpow(num(({ const Value t165300[] = {get(q2_75078, NM(140), SITE(111052)), Value(j_75084)}; call(G.hash_259, undefined, t165300, uint32_t(2)); })), 2.0))); Value X_75086 = ({ Value t165302 = get(q2_75078, NM(78), SITE(111053)); add(t165302, Value(((num(({ const Value t165301[] = {get(q2_75078, NM(140), SITE(111054)), Value(j_75084), Value(1.0)}; call(G.hash_259, undefined, t165301, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_75087 = Jpow(Jmax(0.0, std::sin(({ double t165304 = ((num(time_75083) * 1.1) + (z_75085 * 0.3)); (t165304 + (2.0 * num(({ const Value t165303[] = {get(q2_75078, NM(140), SITE(111055)), Value(j_75084), Value(2.0)}; call(G.hash_259, undefined, t165303, uint32_t(3)); })))); }))), 3.0); Value x_75088 = ({ const Value t165305 = K_75077; ({ const Value t165306[] = {X_75086, Value(z_75085)}; invoke(t165305, NM(322), SITE(111056), t165306, uint32_t(2)); }); }); Value y_75089 = ({ const Value t165307 = K_75077; ({ const Value t165308[] = {Value(0.0), Value(z_75085)}; invoke(t165307, NM(323), SITE(111057), t165308, uint32_t(2)); }); });
if (((((p_75087 < 0.05) || less(x_75088, get(get(K_75077, NM(112), SITE(111058)), NM(7), SITE(111059)), 0)) || less(x_75088, get(K_75077, NM(326), SITE(111060)), 1)) || less(({ const Value t165309 = get(K_75077, NM(79), SITE(111061)); ({ const Value t165310[] = {X_75086, Value(104.0)}; invoke(t165309, NM(54), SITE(111062), t165310, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t165312 = ({ const Value t165311[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_75087) * num(get(L3_75082, NM(223), SITE(111063)))))}; call(css12_75081, undefined, t165311, uint32_t(2)); }); set(c2_75080, NM(27), t165312, SITE(111064)); t165312; });
(void)({ const Value t165313 = c2_75080; ({ const Value t165314[] = {Value(((num(x_75088) - 2.0) - (3.0 * p_75087))), y_75089, Value((4.0 + (7.0 * p_75087))), Value(1.1)}; invoke(t165313, NM(46), SITE(111065), t165314, uint32_t(4)); }); });
}
} }
(void)({ T5_75079; undefined; });
return undefined;
}
// cloth 81885
Value w12251(const Call& c) { Globals& G = *now_; (void)c;     Value K_75724 = c[0]; Value X_75725 = c[1]; Value z_75726 = c[2]; Value dir_75727 = c[3]; Value l_75728 = c[4]; Value col_75729 = c[5]; Value ink2_75730 = c[6]; 
const Value t167183 = listOf(({ const Value t167182[] = {K_75724, X_75725, z_75726}; call(G.foot4_2539, undefined, t167182, uint32_t(3)); })); Value x_75731 = element(t167183, 0.0); Value y_75732 = element(t167183, 1.0); Value m3_75733 = element(t167183, 2.0); Value P15_75734 = ({ const Value t167184[] = {K_75724, x_75731, y_75732, m3_75733, ({ const Value t167185 = ink2_75730; truthy(t167185) ? t167185 : get(K_75724, NM(268), SITE(112109)); }), dir_75727}; call(G.pen5_2492, undefined, t167184, uint32_t(6)); });
(void)({ const double t167186 = 0.8; set(get(K_75724, NM(159), SITE(112110)), NM(182), Value(t167186), SITE(112111)); t167186; });
(void)({ const Value t167187 = P15_75734; ({ const Value t167188[] = {l_75728, ({ const Value t167189 = K_75724; ({ const Value t167190[] = {({ const Value t167191 = K_75724; ({ const Value t167192[] = {({ const Value t167193 = K_75724; ({ const Value t167194[] = {z_75726, ({ const Value t167195 = get(K_75724, NM(191), SITE(112112)); ({ const Value t167196[] = {col_75729}; invoke(t167195, NM(296), SITE(112113), t167196, uint32_t(1)); }); })}; invoke(t167193, NM(312), SITE(112114), t167194, uint32_t(2)); }); }), get(get(K_75724, NM(191), SITE(112115)), NM(79), SITE(112116)), Value((0.3 * num(get(get(K_75724, NM(191), SITE(112117)), NM(223), SITE(112118)))))}; invoke(t167191, NM(263), SITE(112119), t167192, uint32_t(3)); }); })}; invoke(t167189, NM(262), SITE(112120), t167190, uint32_t(1)); }); })}; invoke(t167187, NM(274), SITE(112121), t167188, uint32_t(2)); }); });
return P15_75734;
}
// bootdancers 82143
Value w12281(const Call& c) { Globals& G = *now_; (void)c;     Value K_75927 = c[0]; Value q2_75928 = c[1]; Value T5_75929 = c[2]; 
double w_75930 = (num(get(K_75927, NM(153), SITE(112465))) * 5.0);
{ double j_75931 = 0.0;
for (; (j_75931 < 5.0); (j_75931 = (j_75931 + 1.0))) {
{
Value X_75932 = ({ Value t167672 = get(q2_75928, NM(78), SITE(112466)); add(t167672, Value(((j_75931 - 2.0) * 1.3))); }); double up6_75933 = (Jmax(0.0, std::sin((w_75930 + ((truthy(double(i32(j_75931) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t167674 = listOf(({ const Value t167673[] = {K_75927, X_75932, get(q2_75928, NM(138), SITE(112467))}; call(G.foot4_2539, undefined, t167673, uint32_t(3)); })); Value x_75934 = element(t167674, 0.0); Value y_75935 = element(t167674, 1.0); Value m3_75936 = element(t167674, 2.0); const Value t167675 = K_75927; needObject(t167675); Value c2_75937 = get(t167675, NM(159), SITE(112468));
(void)({ const Value t167676 = c2_75937; invoke(t167676, NM(35), SITE(112469), nullptr, uint32_t(0)); });
(void)({ const Value t167677 = c2_75937; ({ const Value t167678[] = {Value(0.0), Value(((-up6_75933) * num(m3_75936)))}; invoke(t167677, NM(200), SITE(112470), t167678, uint32_t(2)); }); });
(void)({ const Value t167679 = K_75927; ({ const Value t167680[] = {X_75932, get(q2_75928, NM(138), SITE(112471)), ({ Obj* t167681 = object(4); copyInto(t167681, ({ const Value t167682 = K_75927; ({ const Value t167683[] = {({ Value t167684 = get(q2_75928, NM(140), SITE(112472)); add(t167684, Value(j_75931)); })}; invoke(t167682, NM(378), SITE(112473), t167683, uint32_t(1)); }); })); t167681->put(NM(91), ({ Value t167685 = listed({TX(8264), TX(8265)}); element(t167685, double(i32(num(get(q2_75928, NM(140), SITE(112474)))) & i32(1.0))); })); t167681->put(NM(143), ((std::sin((w_75930 * 0.5)) > 0.0) ? TX(719) : TX(1063))); t167681->put(NM(144), Value(((std::sin((w_75930 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t167681}; })}; invoke(t167679, NM(156), SITE(112475), t167680, uint32_t(3)); }); });
Value P15_75938 = ({ const Value t167686[] = {K_75927, x_75934, y_75935, m3_75936, get(T5_75929, NM(268), SITE(112476))}; call(G.pen5_2492, undefined, t167686, uint32_t(5)); });
(void)({ const Value t167687 = P15_75938; ({ const Value t167688[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t167689 = T5_75929; ({ const Value t167690[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t167689, NM(181), SITE(112477), t167690, uint32_t(1)); }); })}; invoke(t167687, NM(112), SITE(112478), t167688, uint32_t(5)); }); });
(void)({ const Value t167691 = P15_75938; ({ const Value t167692[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t167693 = T5_75929; ({ const Value t167694[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t167693, NM(181), SITE(112479), t167694, uint32_t(1)); }); })}; invoke(t167691, NM(112), SITE(112480), t167692, uint32_t(5)); }); });
(void)({ const Value t167695 = c2_75937; invoke(t167695, NM(40), SITE(112481), nullptr, uint32_t(0)); });
}
} }
{ double j_75939 = 0.0;
for (; (j_75939 < 4.0); (j_75939 = (j_75939 + 1.0))) {
(void)({ const Value t167697 = K_75927; ({ const Value t167698[] = {({ Value t167700 = get(q2_75928, NM(78), SITE(112482)); add(t167700, Value(({ double t167699 = (truthy(double(i32(j_75939) & i32(1.0))) ? 1.0 : (-1.0)); (t167699 * (4.4 + (j_75939 * 0.5))); }))); }), get(q2_75928, NM(138), SITE(112483)), ({ Obj* t167701 = object(3); copyInto(t167701, ({ const Value t167702 = K_75927; ({ const Value t167703[] = {({ Value t167704 = add(get(q2_75928, NM(140), SITE(112484)), Value(9.0)); add(t167704, Value(j_75939)); })}; invoke(t167702, NM(378), SITE(112485), t167703, uint32_t(1)); }); })); t167701->put(NM(144), Value((truthy(double(i32(j_75939) & i32(1.0))) ? (-1.0) : 1.0))); t167701->put(NM(58), ((j_75939 == 2.0) ? TX(718) : ({ 0.0; undefined; }))); Value{t167701}; })}; invoke(t167697, NM(156), SITE(112486), t167698, uint32_t(3)); }); });
} }
return undefined;
}
// function 83490
Value w12353(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76120 = c.fn->held_()[0]; const Value x_76121 = c.fn->held_()[1]; const Value e_76122 = c.fn->held_()[2];   
if (less(({ const Value t167889 = S37_76120; ({ const Value t167890[] = {Value(70.0)}; invoke(t167889, NM(157), SITE(112537), t167890, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t167891[] = {get(S37_76120, NM(1029), SITE(112538)), add(get(S37_76120, NM(113), SITE(112539)), x_76121), add(get(S37_76120, NM(138), SITE(112540)), Value(0.4)), Value(double(i32(num(add(get(S37_76120, NM(140), SITE(112541)), e_76122))) & i32(4095.0))), made(SHAPE(210), {Value((less(({ const Value t167892 = S37_76120; ({ const Value t167893[] = {Value(72.0)}; invoke(t167892, NM(157), SITE(112542), t167893, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2541, undefined, t167891, uint32_t(5)); });
} else {
(void)({ const Value t167894 = S37_76120; ({ const Value t167895[] = {x_76121, made(SHAPE(1819), {Value((-0.4)), Value((less(({ const Value t167896 = S37_76120; ({ const Value t167897[] = {Value(72.0)}; invoke(t167896, NM(157), SITE(112543), t167897, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t167898 = S37_76120; ({ const Value t167899[] = {Value(71.0)}; invoke(t167898, NM(157), SITE(112544), t167899, uint32_t(1)); }); }), Value(0.5), 0) ? TX(719) : TX(70))}), e_76122}; invoke(t167894, NM(156), SITE(112545), t167895, uint32_t(3)); }); });
}
return undefined;
}
// deep2 83994
Value w12434(const Call& c) { (void)c;     Value d_76417 = c[0]; Value z_76418 = c[1]; 
return Value(((-num(d_76417)) - (Jmin(num(z_76418), 6000.0) * 0.07)));
}
// begin 84853
Value w12479(const Call& c) { Globals& G = *now_; (void)c;     Value K_76506 = c[0]; Value i_76507 = c[1]; Value T5_76508 = c[2]; 
(void)({ const double t168814 = 0.9; set(get(K_76506, NM(159), SITE(113055)), NM(182), Value(t168814), SITE(113056)); t168814; });
return ({ const Value t168815[] = {K_76506, get(T5_76508, NM(113), SITE(113057)), add(get(T5_76508, NM(8), SITE(113058)), Value(1.0)), get(T5_76508, NM(264), SITE(113059)), get(T5_76508, NM(49), SITE(113060))}; call(G.pen5_2492, undefined, t168815, uint32_t(5)); });
}
// slashpine 84913
Value w12490(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76570 = c[0]; 
Value bark2_76571 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_76572 = listed({bark2_76571}); double n3_76573 = 8.0;
{ double i_76575 = 0.0;
for (; (i_76575 < n3_76573); (i_76575 = (i_76575 + 1.0))) {
{
double u_76576 = (i_76575 / (n3_76573 - 1.0)); double y_76577 = (0.58 + (0.38 * u_76576)); double d_76578 = (truthy(double(i32(i_76575) & i32(1.0))) ? 1.0 : (-1.0)); double w_76579 = ((0.17 - (0.11 * u_76576)) * (0.6 + (0.6 * num(({ const Value t168892[] = {s2_76570, Value(i_76575)}; call(G.hash_259, undefined, t168892, uint32_t(2)); })))));
(void)({ const Value t168893 = m3_76572; ({ const Value t168894[] = {({ const Value t168895[] = {Value(0.0), Value((y_76577 - 0.03)), Value(((d_76578 * w_76579) * 0.8)), Value((y_76577 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_2503, undefined, t168895, uint32_t(6)); })}; invoke(t168893, NM(2), SITE(113117), t168894, uint32_t(1)); }); });
(void)({ const Value t168896 = m3_76572; ({ const Value t168897[] = {({ const Value t168898[] = {Value(({ double t168899 = (num(s2_76570) * 17.0); (t168899 + i_76575); })), Value((d_76578 * w_76579)), Value((y_76577 + 0.03)), Value((0.085 - (0.03 * u_76576))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_2506, undefined, t168898, uint32_t(7)); })}; invoke(t168896, NM(2), SITE(113118), t168897, uint32_t(1)); }); });
}
} }
(void)({ const Value t168900 = m3_76572; ({ const Value t168901[] = {({ const Value t168902[] = {Value((num(s2_76570) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_2506, undefined, t168902, uint32_t(7)); })}; invoke(t168900, NM(2), SITE(113119), t168901, uint32_t(1)); }); });
Value g_76574 = ({ const Value t168903[] = {m3_76572}; call(G.many3_2502, undefined, t168903, uint32_t(1)); });
(void)({ const Value t168904 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_76574, NM(229), t168904, SITE(113120)); t168904; });
(void)({ const double t168905 = 16.0; set(g_76574, NM(1456), Value(t168905), SITE(113121)); t168905; });
(void)({ const Value t168906 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_76574, NM(362), t168906, SITE(113122)); t168906; });
return g_76574;
}
// capelight 85512
Value w12528(const Call& c) { Globals& G = *now_; (void)c;     Value K_76746 = c[0]; Value i_76747 = c[1]; Value T5_76748 = c[2]; 
const Value t169308 = T5_76748; needObject(t169308); Value r_76749 = get(t169308, NM(157), SITE(113315)); Value P15_76750 = ({ const Value t169309[] = {K_76746, i_76747, T5_76748}; call(G.begin_2737, undefined, t169309, uint32_t(3)); }); const Value t169310 = K_76746; needObject(t169310); Value c2_76751 = get(t169310, NM(159), SITE(113316)); Value L3_76752 = get(t169310, NM(191), SITE(113317)); Value time_76753 = get(t169310, NM(153), SITE(113318)); Value mat5_76754 = ({ const Value t169311[] = {K_76746}; call(G.near6_2489, undefined, t169311, uint32_t(1)); }); double H6_76755 = 34.0; double red_76757 = double(i32(num(get(i_76747, NM(136), SITE(113319)))) & i32(1.0)); Value dark5_76758 = ({ const Value t169312[] = {(truthy(red_76757) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_76754, undefined, t169312, uint32_t(1)); }); Value l_76759 = Value(array());
(void)({ const Value t169313 = P15_76750; ({ const Value t169314[] = {listed({listed({Value((-num(f12529(0.0, H6_76755)))), Value(0.0)}), listed({Value((-num(f12529(H6_76755, H6_76755)))), Value(H6_76755)}), listed({f12529(H6_76755, H6_76755), Value(H6_76755)}), listed({f12529(0.0, H6_76755), Value(0.0)})}), ({ const Value t169315[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_76754, undefined, t169315, uint32_t(1)); })}; invoke(t169313, NM(274), SITE(113320), t169314, uint32_t(2)); }); });
{ double e_76761 = 0.0;
for (; (e_76761 < 5.0); (e_76761 = (e_76761 + 1.0))) {
{
double y_76762 = ((e_76761 * H6_76755) / 5.0); Value q2_76763 = Value(array());
{ double v_76764 = 0.0;
for (; (v_76764 <= 8.0); (v_76764 = (v_76764 + 1.0))) {
{
double u_76765 = (((v_76764 / 8.0) * 2.0) - 1.0); double y12_76766 = (y_76762 + ((((std::asin(u_76765) / M_PI) + 0.5) * H6_76755) / 5.0));
(void)({ const Value t169318 = q2_76763; ({ const Value t169319[] = {listed({Value((num(f12529(y12_76766, H6_76755)) * u_76765)), Value(y12_76766)})}; invoke(t169318, NM(2), SITE(113321), t169319, uint32_t(1)); }); });
}
} }
{ double v_76767 = 8.0;
for (; (v_76767 >= 0.0); (v_76767 = (v_76767 - 1.0))) {
{
double u_76768 = (((v_76767 / 8.0) * 2.0) - 1.0); double y12_76769 = Jmin(H6_76755, ((y_76762 + ((((std::asin(u_76768) / M_PI) + 0.5) * H6_76755) / 5.0)) + (H6_76755 / 10.0)));
(void)({ const Value t169321 = q2_76763; ({ const Value t169322[] = {listed({Value((num(f12529(y12_76769, H6_76755)) * u_76768)), Value(y12_76769)})}; invoke(t169321, NM(2), SITE(113322), t169322, uint32_t(1)); }); });
}
} }
(void)({ const Value t169323 = l_76759; ({ const Value t169324[] = {q2_76763}; invoke(t169323, NM(2), SITE(113323), t169324, uint32_t(1)); }); });
}
} }
for (Walk t169325(l_76759); t169325.next();) { Value q2_76770 = t169325.now();
(void)({ const Value t169326 = P15_76750; ({ const Value t169327[] = {q2_76770, dark5_76758, Value(false)}; invoke(t169326, NM(274), SITE(113324), t169327, uint32_t(3)); }); });
}
(void)({ const Value t169328 = P15_76750; ({ const Value t169329[] = {listed({listed({listed({Value((-num(f12529(0.0, H6_76755)))), Value(0.0)}), listed({Value((-num(f12529(H6_76755, H6_76755)))), Value(H6_76755)})}), listed({listed({f12529(0.0, H6_76755), Value(0.0)}), listed({f12529(H6_76755, H6_76755), Value(H6_76755)})})})}; invoke(t169328, NM(275), SITE(113325), t169329, uint32_t(1)); }); });
(void)({ const Value t169330 = P15_76750; ({ const Value t169331[] = {Value((-3.0)), Value(H6_76755), Value(6.0), Value(0.5), dark5_76758}; invoke(t169330, NM(112), SITE(113326), t169331, uint32_t(5)); }); });
(void)({ const Value t169332 = P15_76750; ({ const Value t169333[] = {({ Arr* t169334 = array(2); t169334->push(listed({listed({Value((-3.0)), Value((H6_76755 + 1.4))}), listed({Value(3.0), Value((H6_76755 + 1.4))})})); spread(t169334, ({ const Value t169335 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t169336[] = {Value(function(w12530, "", 1, {Value(H6_76755)}, 2))}; invoke(t169335, NM(16), SITE(113327), t169336, uint32_t(1)); }); })); Value{t169334}; })}; invoke(t169332, NM(275), SITE(113328), t169333, uint32_t(1)); }); });
(void)({ const Value t169337 = P15_76750; ({ const Value t169338[] = {Value((-1.5)), Value((H6_76755 + 0.5)), Value(3.0), Value(2.8), ({ const Value t169339 = K_76746; ({ const Value t169340[] = {({ const Value t169341 = K_76746; ({ const Value t169342[] = {({ const Value t169343 = L3_76752; ({ const Value t169344[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t169343, NM(296), SITE(113329), t169344, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L3_76752, NM(223), SITE(113330)))))}; invoke(t169341, NM(263), SITE(113331), t169342, uint32_t(3)); }); })}; invoke(t169339, NM(262), SITE(113332), t169340, uint32_t(1)); }); })}; invoke(t169337, NM(112), SITE(113333), t169338, uint32_t(5)); }); });
(void)({ const Value t169345 = P15_76750; ({ const Value t169346[] = {listed({listed({Value((-2.0)), Value((H6_76755 + 3.2))}), listed({Value(0.0), Value((H6_76755 + 5.2))}), listed({Value(2.0), Value((H6_76755 + 3.2))})}), dark5_76758}; invoke(t169345, NM(274), SITE(113334), t169346, uint32_t(2)); }); });
(void)({ const Value t169347 = P15_76750; ({ const Value t169348[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t169349[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_76754, undefined, t169349, uint32_t(1)); })}; invoke(t169347, NM(112), SITE(113335), t169348, uint32_t(5)); }); });
(void)({ const Value t169350 = P15_76750; ({ const Value t169351[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t169352[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_76754, undefined, t169352, uint32_t(1)); })}; invoke(t169350, NM(274), SITE(113336), t169351, uint32_t(2)); }); });
(void)({ const Value t169353 = P15_76750; ({ const Value t169354[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t169355[] = {K_76746, ({ const Value t169356[] = {Value(1.0)}; call(r_76749, undefined, t169356, uint32_t(1)); })}; call(G.pane3_2491, undefined, t169355, uint32_t(2)); })}; invoke(t169353, NM(112), SITE(113337), t169354, uint32_t(5)); }); });
(void)({ const Value t169357 = P15_76750; ({ const Value t169358[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t169359[] = {K_76746, ({ const Value t169360[] = {Value(2.0)}; call(r_76749, undefined, t169360, uint32_t(1)); })}; call(G.pane3_2491, undefined, t169359, uint32_t(2)); })}; invoke(t169357, NM(112), SITE(113338), t169358, uint32_t(5)); }); });
(void)({ const Value t169361 = P15_76750; ({ const Value t169362[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t169363[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_76754, undefined, t169363, uint32_t(1)); })}; invoke(t169361, NM(112), SITE(113339), t169362, uint32_t(5)); }); });
for (Walk t169364(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t169364.next();) { const Value t169365 = listOf(t169364.now()); Value x_76772 = element(t169365, 0.0); Value h4_76773 = element(t169365, 1.0);
(void)({ double t169367 = double(i32(num(add(get(i_76747, NM(136), SITE(113340)), x_76772))) | i32(0.0)); f3055(K_76746, P15_76750, x_76772, h4_76773, Value(t169367), ({ const Value t169366[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_76754, undefined, t169366, uint32_t(1)); }), undefined); });
}
if (less(get(L3_76752, NM(223), SITE(113341)), Value(0.05), 1)) {
{
Value t_76774 = ({ double t169368 = (num(time_76753) * 0.52); add(Value(t169368), get(i_76747, NM(136), SITE(113342))); }); Value a2_76775 = get(L3_76752, NM(223), SITE(113343));
for (Walk t169369(listed({Value(0.0), Value(M_PI)})); t169369.next();) { Value d_76776 = t169369.now();
{
double u_76777 = std::cos(num(add(t_76774, d_76776))); double v_76778 = std::sin(num(add(t_76774, d_76776))); Value x_76779 = ({ const Value t169370 = P15_76750; ({ const Value t169371[] = {Value(0.0)}; invoke(t169370, NM(113), SITE(113344), t169371, uint32_t(1)); }); }); Value y_76780 = ({ const Value t169372 = P15_76750; ({ const Value t169373[] = {Value((H6_76755 + 1.9))}; invoke(t169372, NM(270), SITE(113345), t169373, uint32_t(1)); }); }); double L22_76781 = (260.0 * std::fabs(u_76777));
if (((v_76778 < (-0.05)) && (std::fabs(u_76777) < 0.4))) {
continue;
}
Value g_76782 = ({ const Value t169374 = c2_76751; ({ const Value t169375[] = {x_76779, y_76780, add(x_76779, Value((Jsign(u_76777) * L22_76781))), y_76780}; invoke(t169374, NM(294), SITE(113346), t169375, uint32_t(4)); }); });
(void)({ const Value t169376 = g_76782; ({ const Value t169377[] = {Value(0.0), ({ const Value t169378 = K_76746; ({ const Value t169379[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_76775)))}; invoke(t169378, NM(262), SITE(113347), t169379, uint32_t(2)); }); })}; invoke(t169376, NM(45), SITE(113348), t169377, uint32_t(2)); }); });
(void)({ const Value t169380 = g_76782; ({ const Value t169381[] = {Value(1.0), ({ const Value t169382 = K_76746; ({ const Value t169383[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t169382, NM(262), SITE(113349), t169383, uint32_t(2)); }); })}; invoke(t169380, NM(45), SITE(113350), t169381, uint32_t(2)); }); });
(void)({ const Value t169384 = g_76782; set(c2_76751, NM(27), t169384, SITE(113351)); t169384; });
(void)({ const Value t169385 = c2_76751; invoke(t169385, NM(179), SITE(113352), nullptr, uint32_t(0)); });
(void)({ const Value t169386 = c2_76751; ({ const Value t169387[] = {x_76779, y_76780}; invoke(t169386, NM(186), SITE(113353), t169387, uint32_t(2)); }); });
(void)({ const Value t169388 = c2_76751; ({ const Value t169389[] = {add(x_76779, Value((Jsign(u_76777) * L22_76781))), Value(((num(y_76780) - 5.0) - (12.0 * std::fabs(u_76777))))}; invoke(t169388, NM(185), SITE(113354), t169389, uint32_t(2)); }); });
(void)({ const Value t169390 = c2_76751; ({ const Value t169391[] = {add(x_76779, Value((Jsign(u_76777) * L22_76781))), add(add(y_76780, Value(5.0)), Value((12.0 * std::fabs(u_76777))))}; invoke(t169390, NM(185), SITE(113355), t169391, uint32_t(2)); }); });
(void)({ const Value t169392 = c2_76751; invoke(t169392, NM(184), SITE(113356), nullptr, uint32_t(0)); });
(void)({ const Value t169393 = c2_76751; invoke(t169393, NM(181), SITE(113357), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t169394[] = {K_76746, ({ const Value t169395 = P15_76750; ({ const Value t169396[] = {Value(0.0)}; invoke(t169395, NM(113), SITE(113358), t169396, uint32_t(1)); }); }), ({ const Value t169397 = P15_76750; ({ const Value t169398[] = {Value((H6_76755 + 1.9))}; invoke(t169397, NM(270), SITE(113359), t169398, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_76774))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_76774, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_76775)))}; call(G.glow3_2493, undefined, t169394, uint32_t(6)); });
}
}
return undefined;
}
// blimp 85926
Value w12564(const Call& c) { Globals& G = *now_; (void)c;     Value K_77058 = c[0]; Value i_77059 = c[1]; Value T5_77060 = c[2]; 
const Value t170351 = K_77058; needObject(t170351); Value c2_77061 = get(t170351, NM(159), SITE(113914)); Value css12_77062 = get(t170351, NM(262), SITE(113915)); Value L3_77063 = get(t170351, NM(191), SITE(113916)); Value time_77064 = get(t170351, NM(153), SITE(113917)); Value z_77065 = get(i_77059, NM(138), SITE(113918)); const Value t170355 = listOf(({ const Value t170352[] = {add(time_77064, Value((num(({ const Value t170353 = T5_77060; ({ const Value t170354[] = {Value(2.0)}; invoke(t170353, NM(157), SITE(113919), t170354, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_2290, undefined, t170352, uint32_t(4)); })); Value u_77066 = element(t170355, 0.0); Value off3_77067 = element(t170355, 1.0); Value h4_77068 = element(t170355, 2.0); double dir_77069 = (less(h4_77068, Value(0.0), 0) ? (-1.0) : 1.0); double m3_77070 = ({ Value t170357 = get(K_77058, NM(201), SITE(113920)); (num(t170357) / num(({ Value t170356 = add(z_77065, off3_77067); add(t170356, get(K_77058, NM(313), SITE(113921))); }))); }); Value x_77071 = ({ const Value t170358 = K_77058; ({ const Value t170359[] = {add(get(i_77059, NM(78), SITE(113922)), u_77066), add(z_77065, off3_77067)}; invoke(t170358, NM(322), SITE(113923), t170359, uint32_t(2)); }); }); double calm2_77072 = (1.0 - num(({ const Value t170360[] = {get(get(K_77058, NM(150), SITE(113924)), NM(344), SITE(113925)), Value(13.0), Value(15.0)}; call(G.ease_258, undefined, t170360, uint32_t(3)); }))); double y_77073 = ({ Value t170366 = add(get(get(K_77058, NM(112), SITE(113926)), NM(8), SITE(113927)), Value(104.0)); Jmax(num(t170366), ({ Value t170365 = ({ const Value t170361 = K_77058; ({ const Value t170362[] = {add(({ const Value t170363 = get(K_77058, NM(149), SITE(113928)); ({ const Value t170364[] = {get(i_77059, NM(78), SITE(113929))}; invoke(t170363, NM(42), SITE(113930), t170364, uint32_t(1)); }); }), Value(10.0)), z_77065}; invoke(t170361, NM(323), SITE(113931), t170362, uint32_t(2)); }); }); (num(t170365) - ((0.062 * num(z_77065)) * m3_77070)); })); }); Value P15_77074 = ({ const Value t170367[] = {K_77058, Value(0.0), Value(0.0), Value(Jmax((m3_77070 * 1.5), 1.0)), get(T5_77060, NM(49), SITE(113932)), Value(dir_77069)}; call(G.pen5_2492, undefined, t170367, uint32_t(6)); });
if (((less(x_77071, Value(({ Value t170368 = get(get(K_77058, NM(112), SITE(113933)), NM(7), SITE(113934)); (num(t170368) - (40.0 * num(get(P15_77074, NM(264), SITE(113935))))); })), 0) || less(x_77071, ({ Value t170369 = get(K_77058, NM(326), SITE(113936)); add(t170369, Value((40.0 * num(get(P15_77074, NM(264), SITE(113937)))))); }), 1)) || (calm2_77072 < 0.02))) {
return undefined;
}
(void)({ const Value t170370 = c2_77061; invoke(t170370, NM(35), SITE(113938), nullptr, uint32_t(0)); });
(void)({ const Value t170371 = c2_77061; ({ const Value t170372[] = {x_77071, Value((y_77073 + (2.0 * std::sin((num(time_77064) * 0.3)))))}; invoke(t170371, NM(200), SITE(113939), t170372, uint32_t(2)); }); });
(void)({ const Value t170373 = c2_77061; ({ const Value t170374[] = {Value(Jmax(0.3, std::fabs(num(h4_77068)))), Value(1.0)}; invoke(t170373, NM(175), SITE(113940), t170374, uint32_t(2)); }); });
(void)({ const double t170375 = calm2_77072; set(c2_77061, NM(30), Value(t170375), SITE(113941)); t170375; });
(void)({ const double t170376 = 0.9; set(c2_77061, NM(182), Value(t170376), SITE(113942)); t170376; });
for (Walk t170377(listed({Value((-1.0)), Value(1.0)})); t170377.next();) { Value d_77076 = t170377.now();
(void)({ const Value t170378 = P15_77074; ({ const Value t170379[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_77076)))}), listed({Value((-27.0)), Value((10.6 * num(d_77076)))}), listed({Value((-33.0)), Value((10.6 * num(d_77076)))}), listed({Value((-30.5)), Value((2.0 * num(d_77076)))}), listed({Value((-22.0)), Value((2.0 * num(d_77076)))})}), ({ const Value t170380 = T5_77060; ({ const Value t170381[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t170380, NM(269), SITE(113943), t170381, uint32_t(1)); }); })}; invoke(t170378, NM(274), SITE(113944), t170379, uint32_t(2)); }); });
}
(void)({ const Value t170382 = c2_77061; invoke(t170382, NM(179), SITE(113945), nullptr, uint32_t(0)); });
(void)({ const Value t170383 = c2_77061; ({ const Value t170384[] = {({ const Value t170385 = P15_77074; ({ const Value t170386[] = {Value(0.0)}; invoke(t170385, NM(113), SITE(113946), t170386, uint32_t(1)); }); }), ({ const Value t170387 = P15_77074; ({ const Value t170388[] = {Value(0.0)}; invoke(t170387, NM(270), SITE(113947), t170388, uint32_t(1)); }); }), Value((30.0 * num(get(P15_77074, NM(264), SITE(113948))))), Value((8.4 * num(get(P15_77074, NM(264), SITE(113949))))), Value(0.0), Value(0.0), Value(G.TAU43_2725)}; invoke(t170383, NM(180), SITE(113950), t170384, uint32_t(7)); }); });
Value g_77075 = ({ const Value t170389 = c2_77061; ({ const Value t170390[] = {Value(0.0), ({ const Value t170391 = P15_77074; ({ const Value t170392[] = {Value(8.0)}; invoke(t170391, NM(270), SITE(113951), t170392, uint32_t(1)); }); }), Value(0.0), ({ const Value t170393 = P15_77074; ({ const Value t170394[] = {Value((-8.0))}; invoke(t170393, NM(270), SITE(113952), t170394, uint32_t(1)); }); })}; invoke(t170389, NM(294), SITE(113953), t170390, uint32_t(4)); }); });
(void)({ const Value t170395 = g_77075; ({ const Value t170396[] = {Value(0.0), ({ const Value t170397 = T5_77060; ({ const Value t170398[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t170397, NM(269), SITE(113954), t170398, uint32_t(1)); }); })}; invoke(t170395, NM(45), SITE(113955), t170396, uint32_t(2)); }); });
(void)({ const Value t170399 = g_77075; ({ const Value t170400[] = {Value(1.0), ({ const Value t170401[] = {({ const Value t170402 = K_77058; ({ const Value t170403[] = {({ const Value t170404 = L3_77063; ({ const Value t170405[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t170404, NM(296), SITE(113956), t170405, uint32_t(1)); }); }), get(L3_77063, NM(79), SITE(113957)), Value(0.25)}; invoke(t170402, NM(263), SITE(113958), t170403, uint32_t(3)); }); })}; call(css12_77062, undefined, t170401, uint32_t(1)); })}; invoke(t170399, NM(45), SITE(113959), t170400, uint32_t(2)); }); });
(void)({ const Value t170406 = g_77075; set(c2_77061, NM(27), t170406, SITE(113960)); t170406; });
(void)({ const Value t170407 = c2_77061; invoke(t170407, NM(181), SITE(113961), nullptr, uint32_t(0)); });
(void)({ const Value t170408 = get(P15_77074, NM(268), SITE(113962)); set(c2_77061, NM(178), t170408, SITE(113963)); t170408; });
(void)({ const Value t170409 = c2_77061; invoke(t170409, NM(183), SITE(113964), nullptr, uint32_t(0)); });
(void)({ const Value t170410 = P15_77074; ({ const Value t170411[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t170412 = T5_77060; ({ const Value t170413[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t170412, NM(269), SITE(113965), t170413, uint32_t(1)); }); })}; invoke(t170410, NM(112), SITE(113966), t170411, uint32_t(5)); }); });
(void)({ const Value t170414 = P15_77074; ({ const Value t170415[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t170416[] = {get(K_77058, NM(49), SITE(113967)), Value(0.25)}; call(css12_77062, undefined, t170416, uint32_t(2)); }), Value(0.7)}; invoke(t170414, NM(275), SITE(113968), t170415, uint32_t(3)); }); });
if (less(get(L3_77063, NM(223), SITE(113969)), Value(0.1), 1)) {
(void)({ const Value t170417[] = {K_77058, P15_77074, ({ Value t170419 = listed({TX(8431), TX(8432), TX(8433)}); element(t170419, Jmod(std::floor(num(({ double t170418 = (num(time_77064) / 6.0); add(Value(t170418), get(i_77059, NM(136), SITE(113970))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_2487, NM(937), SITE(113971))}; call(G.neonText2_2495, undefined, t170417, uint32_t(7)); });
}
(void)({ const Value t170420[] = {K_77058, P15_77074, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2548, undefined, t170420, uint32_t(4)); });
(void)({ const Value t170421 = c2_77061; invoke(t170421, NM(40), SITE(113972), nullptr, uint32_t(0)); });
return undefined;
}
// function 86454
Value w12604(const Call& c) { (void)c;   const Value K_77423 = c.fn->held_()[0]; const Value q2_77424 = c.fn->held_()[1];  Value X_77427 = c[0]; 
return ({ const Value t171532 = get(K_77423, NM(79), SITE(114636)); ({ const Value t171533[] = {X_77427, get(q2_77424, NM(138), SITE(114637))}; invoke(t171532, NM(54), SITE(114638), t171533, uint32_t(2)); }); });
}
// function 87081
Value w12660(const Call& c) { (void)c;     const Value t172575 = listOf(c[0]); Value k_77776 = element(t172575, 0.0); Value g_77777 = element(t172575, 1.0); 
return listed({k_77776, Value(function(w12661, "", 0, {g_77777}, 2))});
}
// P04 87242
Value w12671(const Call& c) { Globals& G = *now_; (void)c;     Value K_77814 = c[0]; Value T5_77815 = c[1]; Value t172713 = c[2]; if (t172713.undef()) t172713 = Value(1.0); Value dir_77816 = t172713; 
(void)({ const double t172714 = 0.9; set(get(K_77814, NM(159), SITE(115463)), NM(182), Value(t172714), SITE(115464)); t172714; });
return ({ const Value t172715[] = {K_77814, get(T5_77815, NM(113), SITE(115465)), add(get(T5_77815, NM(8), SITE(115466)), Value(1.0)), get(T5_77815, NM(264), SITE(115467)), get(T5_77815, NM(49), SITE(115468)), dir_77816}; call(G.pen5_2492, undefined, t172715, uint32_t(6)); });
}
// function 88588
Value w12769(const Call& c) { (void)c;     const Value t174608 = listOf(c[0]); Value x_78470 = element(t174608, 0.0); Value y_78471 = element(t174608, 1.0); 
return listed({x_78470, add(y_78471, Value(2.0))});
}
// function 88863
Value w12791(const Call& c) { (void)c;     Value __78657 = c[0]; Value e_78658 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_78658) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_78658) * 8.0)))})});
}
// function 88999
Value w12810(const Call& c) { (void)c;     Value x_78759 = c[0]; 
return listed({listed({x_78759, Value((-0.5))}), listed({x_78759, Value(2.2)})});
}
// roofOver 91023
Value w12983(const Call& c) { Globals& G = *now_; (void)c;     Value w_79387 = c[0]; Value s2_79388 = c[1]; 
Value c2_79389 = ({ const Value t176987[] = {w_79387, s2_79388}; call(G.chapter_2922, undefined, t176987, uint32_t(2)); }); Value q2_79390 = ({ const Value t176988 = get(c2_79389, NM(913), SITE(117858)); truthy(t176988) ? t176988 : get(c2_79389, NM(884), SITE(117859)); });
if (!truthy(q2_79390)) {
return TX(2);
}
Value l_79391 = get(q2_79390, NM(3116), SITE(117860));
return ((less(s2_79388, element(get(element(l_79391, 0.0), NM(1619), SITE(117862)), 0.0), 1) && less(s2_79388, ({ const Value t176991 = get(({ const Value t176989 = l_79391; ({ const Value t176990[] = {Value((-1.0))}; invoke(t176989, NM(54), SITE(117863), t176990, uint32_t(1)); }); }), NM(1619), SITE(117864)); ({ const Value t176992[] = {Value((-1.0))}; invoke(t176991, NM(54), SITE(117865), t176992, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_79389, NM(913), SITE(117861))) ? TX(1852) : TX(1511)) : TX(2));
}
// mixc3 91086
Value w12995(const Call& c) { Globals& G = *now_; (void)c;     Value a2_79440 = c[0]; Value b_79441 = c[1]; Value t_79442 = c[2]; 
return listed({({ const Value t177061[] = {element(a2_79440, 0.0), element(b_79441, 0.0), t_79442}; call(G.mix3_256, undefined, t177061, uint32_t(3)); }), ({ const Value t177062[] = {element(a2_79440, 1.0), element(b_79441, 1.0), t_79442}; call(G.mix3_256, undefined, t177062, uint32_t(3)); }), ({ const Value t177063[] = {element(a2_79440, 2.0), element(b_79441, 2.0), t_79442}; call(G.mix3_256, undefined, t177063, uint32_t(3)); })});
}
// r 91522
Value f13042(double q2_79726, Value sd_79710, Box* i_79713) { Globals& G = *now_; 
return ({ const Value t177598[] = {sd_79710, Value((40.0 + q2_79726)), i_79713->v}; call(G.hash_259, undefined, t177598, uint32_t(3)); });
}
// garden 91619
Value w13059(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79802 = c[0]; Value w_79803 = c[1]; Value h4_79804 = c[2]; Value sd_79805 = c[3]; 
double W9_79807 = (7.6 + (num(f13060(Value(1.0), sd_79805)) * 1.6)); double x_79808 = ((-6.6) + (num(f13060(Value(2.0), sd_79805)) * 1.2)); double H6_79809 = (less(h4_79804, Value(7.0), 1) ? 5.4 : 2.9); Value wall5_79810 = ({ Value t177714 = G.PLASTER3_2971; element(t177714, std::floor((6.0 * num(f13060(Value(3.0), sd_79805))))); }); Value roof5_79811 = (less(f13060(Value(4.0), sd_79805), Value(0.4), 0) ? null : ({ Value t177715 = G.ROOFS4_2972; element(t177715, std::floor((4.0 * num(f13060(Value(5.0), sd_79805))))); }));
(void)({ const Value t177716 = B13_79802; ({ const Value t177717[] = {Value(x_79808), Value(0.0), Value(W9_79807), Value(H6_79809), wall5_79810}; invoke(t177716, NM(112), SITE(118215), t177717, uint32_t(5)); }); });
(void)({ const Value t177718[] = {B13_79802, Value((x_79808 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM20_2941, Value(less(f13060(Value(6.0), sd_79805), Value(0.8), 0))}; call(G.win2_2968, undefined, t177718, uint32_t(7)); });
(void)({ const Value t177719[] = {B13_79802, Value((x_79808 + 3.0)), Value(1.0), Value(2.1), ({ Value t177720 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t177720, std::floor((3.0 * num(f13060(Value(7.0), sd_79805))))); })}; call(G.door2_2969, undefined, t177719, uint32_t(5)); });
(void)({ const Value t177721[] = {B13_79802, Value((x_79808 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM20_2941, Value(less(f13060(Value(8.0), sd_79805), Value(0.7), 0))}; call(G.win2_2968, undefined, t177721, uint32_t(7)); });
if ((H6_79809 > 4.0)) {
for (Walk t177722(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t177722.next();) { const Value t177723 = listOf(t177722.now()); Value e_79815 = element(t177723, 0.0); Value k_79816 = element(t177723, 1.0);
(void)({ const Value t177724[] = {B13_79802, add(Value(x_79808), e_79815), Value(3.5), Value(1.3), Value(1.3), G.WARM20_2941, Value(less(f13060(k_79816, sd_79805), Value(0.6), 0))}; call(G.win2_2968, undefined, t177724, uint32_t(7)); });
}
}
if (truthy(roof5_79811)) {
{
(void)({ const Value t177725[] = {B13_79802, listed({listed({Value((x_79808 - 0.5)), Value(H6_79809)}), listed({Value((x_79808 + (W9_79807 * 0.2))), Value((H6_79809 + 2.4))}), listed({Value((x_79808 + (W9_79807 * 0.8))), Value((H6_79809 + 2.4))}), listed({Value(((x_79808 + W9_79807) + 0.5)), Value(H6_79809)})}), roof5_79811}; call(G.tiles2_2970, undefined, t177725, uint32_t(3)); });
(void)({ const Value t177726[] = {B13_79802, Value((x_79808 + (W9_79807 * 0.42))), Value((H6_79809 + 0.5)), Value(1.2), Value(1.1), G.WARM20_2941, Value(less(f13060(Value(12.0), sd_79805), Value(0.5), 0))}; call(G.win2_2968, undefined, t177726, uint32_t(7)); });
}
} else {
{
(void)({ const Value t177727 = B13_79802; ({ const Value t177728[] = {Value((x_79808 - 0.3)), Value(H6_79809), Value((W9_79807 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t177727, NM(112), SITE(118216), t177728, uint32_t(5)); }); });
(void)({ const Value t177729 = B13_79802; ({ const Value t177730[] = {Value((x_79808 - 0.2)), Value((H6_79809 + 0.3)), Value((W9_79807 + 0.4)), Value(1.0), sd_79805, Value(1.0)}; invoke(t177729, NM(72), SITE(118217), t177730, uint32_t(6)); }); });
}
}
double gx_79812 = ((x_79808 + W9_79807) + 0.7); double gw_79813 = (6.9 - gx_79812);
if ((gw_79813 > 3.0)) {
{
if (less(f13060(Value(13.0), sd_79805), Value(0.5), 0)) {
{
(void)({ const Value t177731 = B13_79802; ({ const Value t177732[] = {listed({listed({Value(gx_79812), Value(0.0)}), listed({Value(gx_79812), Value(1.7)}), listed({Value((gx_79812 + (gw_79813 / 2.0))), Value(2.6)}), listed({Value((gx_79812 + gw_79813)), Value(1.7)}), listed({Value((gx_79812 + gw_79813)), Value(0.0)})}), ({ const Value t177733 = B13_79802; ({ const Value t177734[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t177733, NM(131), SITE(118218), t177734, uint32_t(3)); }); }), Value(0.7)}; invoke(t177731, NM(274), SITE(118219), t177732, uint32_t(3)); }); });
(void)({ const Value t177735 = B13_79802; ({ const Value t177736[] = {Value((gx_79812 + 0.2)), Value(0.1), Value((gw_79813 - 0.4)), Value(0.9), add(sd_79805, Value(2.0)), Value(1.0)}; invoke(t177735, NM(72), SITE(118220), t177736, uint32_t(6)); }); });
{ double e_79817 = (gx_79812 + 0.9);
for (; (e_79817 < (gx_79812 + gw_79813)); (void)(e_79817 = (e_79817 + 0.9))) {
(void)({ const Value t177738 = B13_79802; ({ const Value t177739[] = {listed({listed({Value(e_79817), Value(0.0)}), listed({Value(e_79817), Value(2.1)})}), G.WHITE18_2961, Value(0.05), Value(0.8)}; invoke(t177738, NM(49), SITE(118221), t177739, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t177740 = B13_79802; ({ const Value t177741[] = {listed({listed({Value((gx_79812 + (gw_79813 / 2.0))), Value(0.0)}), listed({Value((gx_79812 + (gw_79813 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t177740, NM(49), SITE(118222), t177741, uint32_t(3)); }); });
for (Walk t177742(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t177742.next();) { const Value t177743 = listOf(t177742.now()); Value a2_79818 = element(t177743, 0.0); Value b_79819 = element(t177743, 1.0); Value q2_79820 = element(t177743, 2.0);
(void)({ const Value t177744 = B13_79802; ({ const Value t177745[] = {add(Value((gx_79812 + (gw_79813 / 2.0))), a2_79818), b_79819, q2_79820, ({ Value t177746 = G.LEAFS_2947; element(t177746, double(i32(num(add(sd_79805, Value(less(a2_79818, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t177744, NM(261), SITE(118223), t177745, uint32_t(4)); }); });
}
{ double i_79821 = 0.0;
for (; (i_79821 < 12.0); (i_79821 = (i_79821 + 1.0))) {
(void)({ const Value t177748 = B13_79802; ({ const Value t177749[] = {Value(((gx_79812 + (gw_79813 / 2.0)) + (1.5 * ((num(f13060(Value((20.0 + i_79821)), sd_79805)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f13060(Value((40.0 + i_79821)), sd_79805))))), Value(0.13), (less(f13060(Value(14.0), sd_79805), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t177748, NM(261), SITE(118224), t177749, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t177750 = B13_79802; ({ const Value t177751[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_79805, Value(5.0)), Value(1.3)}; invoke(t177750, NM(72), SITE(118225), t177751, uint32_t(6)); }); });
{ double e_79822 = (x_79808 + 2.6);
for (; (e_79822 < (x_79808 + 4.4)); (void)(e_79822 = (e_79822 + 0.26))) {
(void)({ const Value t177753 = B13_79802; ({ const Value t177754[] = {Value(e_79822), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t177753, NM(112), SITE(118226), t177754, uint32_t(6)); }); });
} }
return undefined;
}
// stall 91849
Value w13080(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79940 = c[0]; Value w_79941 = c[1]; Value h4_79942 = c[2]; Value sd_79943 = c[3]; 
Value A3_79944 = ({ Value t178051 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t178051, Jmod(num(sd_79943), 5.0)); });
for (Walk t178052(listed({Value((-1.55)), Value(1.5)})); t178052.next();) { Value x_79945 = t178052.now();
(void)({ const Value t178053 = B13_79940; ({ const Value t178054[] = {x_79945, Value(0.0), Value(0.07), Value(2.6), G.POST2_2981}; invoke(t178053, NM(112), SITE(118337), t178054, uint32_t(5)); }); });
}
(void)({ const Value t178055 = B13_79940; ({ const Value t178056[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t178055, NM(112), SITE(118338), t178056, uint32_t(5)); }); });
{ double r_79946 = 0.0;
for (; (r_79946 < 2.0); (r_79946 = (r_79946 + 1.0))) {
{ double i_79947 = 0.0;
for (; (i_79947 < 12.0); (i_79947 = (i_79947 + 1.0))) {
(void)({ const Value t178059 = B13_79940; ({ const Value t178060[] = {Value(({ double t178061 = ((-1.5) + (i_79947 * 0.27)); (t178061 + (r_79946 * 0.1)); })), Value((1.13 + (r_79946 * 0.15))), Value(0.13), ({ const Value t178062[] = {B13_79940, ((Jmod(num(sd_79943), 5.0) == 3.0) ? ({ Value t178063 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t178063, double(i32(i_79947) & i32(3.0))); }) : ({ Value t178065 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t178065, double(i32(num(add(Value(({ double t178064 = std::floor((i_79947 / 3.0)); (t178064 + r_79946); })), sd_79943))) & i32(3.0))); })), Value(0.8)}; call(G.dim_2967, undefined, t178062, uint32_t(3)); })}; invoke(t178059, NM(261), SITE(118339), t178060, uint32_t(4)); }); });
} }
} }
{ double e_79948 = 0.0;
for (; (e_79948 < 8.0); (e_79948 = (e_79948 + 1.0))) {
(void)({ const Value t178067 = B13_79940; ({ const Value t178068[] = {listed({listed({Value(((-1.6) + (e_79948 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_79948 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_79948 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_79948 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_79948) & i32(1.0))) ? A3_79944 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t178067, NM(274), SITE(118340), t178068, uint32_t(3)); }); });
} }
if (truthy(get(B13_79940, NM(145), SITE(118341)))) {
{
(void)({ const Value t178069 = B13_79940; ({ const Value t178070[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM20_2941}; invoke(t178069, NM(261), SITE(118342), t178070, uint32_t(4)); }); });
(void)({ const Value t178071 = B13_79940; ({ const Value t178072[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM20_2941, Value(0.6)}; invoke(t178071, NM(239), SITE(118343), t178072, uint32_t(5)); }); });
}
}
return undefined;
}
// chess 91860
Value w13081(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79949 = c[0]; 
(void)({ const Value t178073 = B13_79949; ({ const Value t178074[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_2948, 2.0)}; invoke(t178073, NM(112), SITE(118344), t178074, uint32_t(5)); }); });
(void)({ const Value t178075 = B13_79949; ({ const Value t178076[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_2948, 1.0)}; invoke(t178075, NM(112), SITE(118345), t178076, uint32_t(5)); }); });
{ double i_79950 = 0.0;
for (; (i_79950 < 6.0); (i_79950 = (i_79950 + 1.0))) {
(void)({ const Value t178078 = B13_79949; ({ const Value t178079[] = {Value(((-0.38) + (i_79950 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_79950, 3.0)))), ((i_79950 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t178078, NM(112), SITE(118346), t178079, uint32_t(6)); }); });
} }
for (Walk t178080(listed({Value((-1.0)), Value(1.0)})); t178080.next();) { Value s2_79951 = t178080.now();
(void)({ const Value t178081 = B13_79949; ({ const Value t178082[] = {Value(((num(s2_79951) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_2948, 1.0)}; invoke(t178081, NM(112), SITE(118347), t178082, uint32_t(5)); }); });
}
return undefined;
}
// function 94890
Value w13251(const Call& c) { (void)c;   const Value v_80516 = c.fn->held_()[0];  Value i_80517 = c[0]; 
return ({ const Value t179362[] = {({ const Value t179363 = v_80516; ({ const Value t179364[] = {i_80517, add(i_80517, Value(2.0))}; invoke(t179363, NM(231), SITE(119155), t179364, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(119154)), undefined, t179362, uint32_t(2)); });
}
// leaves2 95756
Value w13306(const Call& c) { Globals& G = *now_; (void)c;     Value K_80814 = c[0]; Value P15_80815 = c[1]; Value x02_80816 = c[2]; Value x12_80817 = c[3]; Value y_80818 = c[4]; Value h4_80819 = c[5]; Value sd_80820 = c[6]; Value mat5_80821 = c[7]; Value t180183 = c[8]; if (t180183.undef()) t180183 = Value(0.0); Value n3_80822 = t180183; 
const Value t180184 = K_80814; needObject(t180184); Value c2_80823 = get(t180184, NM(159), SITE(119664));
(void)({ Value t180185 = n3_80822; if (!truthy(t180185)) { t180185 = Value(Jround((((num(x12_80817) - num(x02_80816)) / num(h4_80819)) * 1.7))); n3_80822 = t180185; } t180185; });
{ double e_80824 = 0.0;
for (; (e_80824 < 3.0); (e_80824 = (e_80824 + 1.0))) {
{
(void)({ const Value t180187 = c2_80823; invoke(t180187, NM(179), SITE(119665), nullptr, uint32_t(0)); });
{ double i_80825 = e_80824;
for (; ({ double t180189 = i_80825; less(Value(t180189), n3_80822, 0); }); (void)(i_80825 = (i_80825 + 3.0))) {
{
Value X_80826 = ({ const Value t180190[] = {x02_80816, x12_80817, Value(({ double t180193 = ({ double t180192 = i_80825; (t180192 + (0.5 * num(({ const Value t180191[] = {sd_80820, Value(i_80825)}; call(G.hash_259, undefined, t180191, uint32_t(2)); })))); }); (t180193 / num(n3_80822)); }))}; call(G.mix3_256, undefined, t180190, uint32_t(3)); }); double r_80827 = (num(h4_80819) * (0.4 + (0.35 * num(({ const Value t180194[] = {sd_80820, Value(i_80825), Value(1.0)}; call(G.hash_259, undefined, t180194, uint32_t(3)); }))))); Value Y_80828 = ({ Value t180197 = add(y_80818, Value((r_80827 * 0.55))); add(t180197, Value(({ double t180196 = (num(h4_80819) * 0.5); (t180196 * num(({ const Value t180195[] = {sd_80820, Value(i_80825), Value(2.0)}; call(G.hash_259, undefined, t180195, uint32_t(3)); }))); }))); });
(void)({ const Value t180198 = c2_80823; ({ const Value t180199[] = {({ Value t180202 = ({ const Value t180200 = P15_80815; ({ const Value t180201[] = {X_80826}; invoke(t180200, NM(113), SITE(119666), t180201, uint32_t(1)); }); }); add(t180202, Value((r_80827 * num(get(P15_80815, NM(264), SITE(119667)))))); }), ({ const Value t180203 = P15_80815; ({ const Value t180204[] = {Y_80828}; invoke(t180203, NM(270), SITE(119668), t180204, uint32_t(1)); }); })}; invoke(t180198, NM(186), SITE(119669), t180199, uint32_t(2)); }); });
(void)({ const Value t180205 = c2_80823; ({ const Value t180206[] = {({ const Value t180207 = P15_80815; ({ const Value t180208[] = {X_80826}; invoke(t180207, NM(113), SITE(119670), t180208, uint32_t(1)); }); }), ({ const Value t180209 = P15_80815; ({ const Value t180210[] = {Y_80828}; invoke(t180209, NM(270), SITE(119671), t180210, uint32_t(1)); }); }), Value((r_80827 * num(get(P15_80815, NM(264), SITE(119672))))), Value(0.0), Value(G.TAU52_3113)}; invoke(t180205, NM(195), SITE(119673), t180206, uint32_t(5)); }); });
}
} }
(void)({ const Value t180213 = ({ const Value t180211[] = {({ Value t180212 = G.LEAF4_3121; element(t180212, e_80824); })}; call(mat5_80821, undefined, t180211, uint32_t(1)); }); set(c2_80823, NM(27), t180213, SITE(119674)); t180213; });
(void)({ const Value t180214 = c2_80823; invoke(t180214, NM(181), SITE(119675), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// whole 98378
Value w13523(const Call& c) { Globals& G = *now_; (void)c;     Value n3_82012 = c[0]; Value f3_82013 = c[1]; Value K_82014 = c[2]; Value P15_82015 = c[3]; Value a2_82016 = c[4]; Value w_82017 = c[5]; Value s2_82018 = c[6]; Value X_82019 = c[7]; Value o_82020 = restArgs(c, 8); 
return ({ const Value t182903[] = {K_82014, glue({n3_82012, s2_82018, TX(129), Value(Jround(num(add(X_82019, a2_82016))))}), ({ const Value t182904 = P15_82015; ({ const Value t182905[] = {Value(0.0)}; invoke(t182904, NM(113), SITE(121126), t182905, uint32_t(1)); }); }), ({ const Value t182906 = P15_82015; ({ const Value t182907[] = {Value(0.0)}; invoke(t182906, NM(270), SITE(121127), t182907, uint32_t(1)); }); }), get(P15_82015, NM(264), SITE(121128)), listed({Value((num(a2_82016) - 5.0)), Value(90.0), add(add(a2_82016, w_82017), Value(5.0)), Value(2.0)}), Value(function(w13524, "", 2, {f3_82013, a2_82016, w_82017, s2_82018, X_82019, o_82020}, 2)), Value(function(w13525, "", 1, {P15_82015}, 2))}; call(G.kept4_1931, undefined, t182903, uint32_t(8)); });
}
// function 99239
Value w13565(const Call& c) { (void)c;   const Value i_82206 = c.fn->held_()[0];  Value q2_82207 = c[0]; 
return Value((equal(get(q2_82207, NM(57), SITE(121238)), TX(230)) && (std::fabs(({ Value t183139 = get(q2_82207, NM(78), SITE(121239)); (num(t183139) - (num(i_82206) * 9.0)); })) < 7.0)));
}
// function 101246
Value w13658(const Call& c) { (void)c;   const double w_82902 = num(c.fn->held_()[0]);  Value __82907 = c[0]; Value e_82908 = c[1]; 
return listed({listed({Value((((-w_82902) / 2.0) + ((num(e_82908) * w_82902) / 5.0))), Value(4.1)}), listed({Value((((-w_82902) / 2.0) + ((num(e_82908) * w_82902) / 5.0))), Value(7.1)})});
}
// resting 103168
Value w13845(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_3400;
}
// fair4 103173
Value w13848(const Call& c) { Globals& G = *now_; (void)c;     Value e_84064 = c[0]; 
return ({ const Value t188258 = ({ const Value t188257[] = {e_84064}; call(G.day16_3412, undefined, t188257, uint32_t(1)); }); !truthy(t188258) ? t188258 : Value(less(get(get(e_84064, NM(150), SITE(124017)), NM(133), SITE(124018)), Value(0.15), 0)); });
}
// near8 105080
Value w13986(const Call& c) { Globals& G = *now_; (void)c;     Value w_84591 = c[0]; Value X_84592 = c[1]; 
if (truthy(get(w_84591, NM(122), SITE(124614)))) {
return G.NONE3_3505;
}
Value m3_84593 = ({ const Value t189083 = G.M3_3506; ({ const Value t189084[] = {w_84591}; invoke(t189083, NM(196), SITE(124615), t189084, uint32_t(1)); }); });
if (!truthy(m3_84593)) {
(void)({ const Value t189085 = G.M3_3506; ({ const Value t189086[] = {w_84591, (m3_84593 = construct(global(NM(422), SITE(124616)), nullptr, uint32_t(0)))}; invoke(t189085, NM(199), SITE(124617), t189086, uint32_t(2)); }); });
}
double k_84594 = std::floor((num(X_84592) / G.CELL10_3503));
Value l_84595 = ({ const Value t189087 = m3_84593; ({ const Value t189088[] = {Value(k_84594)}; invoke(t189087, NM(196), SITE(124618), t189088, uint32_t(1)); }); });
if (!truthy(l_84595)) {
{
if (less(get(m3_84593, NM(197), SITE(124619)), Value(400.0), 1)) {
(void)({ const Value t189089 = m3_84593; invoke(t189089, NM(198), SITE(124620), nullptr, uint32_t(0)); });
}
(void)({ const Value t189090 = m3_84593; ({ const Value t189091[] = {Value(k_84594), (l_84595 = ({ const Value t189092 = w_84591; ({ const Value t189093[] = {Value(({ double t189094 = (k_84594 * G.CELL10_3503); (t189094 - G.REACH4_3504); })), Value(({ double t189095 = ((k_84594 + 1.0) * G.CELL10_3503); (t189095 + G.REACH4_3504); })), TX(65)}; invoke(t189092, NM(75), SITE(124621), t189093, uint32_t(3)); }); }))}; invoke(t189090, NM(199), SITE(124622), t189091, uint32_t(2)); }); });
}
}
return l_84595;
}
// fanned 105332
Value w14002(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84646 = c[0]; Value p_84647 = c[1]; Value o_84648 = c[2]; Value step4_84649 = c[3]; Value t189164 = c[4]; if (t189164.undef()) t189164 = ({ const Value t189165[] = {sc_84646, p_84647, step4_84649}; call(G.fanOf_3530, undefined, t189165, uint32_t(3)); }); Value f3_84650 = t189164; 
return Value(Jmax(1.0, num(({ const Value t189166[] = {sc_84646, p_84647, o_84648, step4_84649, f3_84650}; call(G.spread2_3533, undefined, t189166, uint32_t(5)); }))));
}
// store 106020
Value w14049(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85010 = c[0]; Value sc_85011 = c[1]; Value L3_85012 = c[2]; Value i_85013 = c[3]; 
const Value t189780 = T5_85010; needObject(t189780); Value a2_85014 = get(t189780, NM(125), SITE(124971)); Value box10_85015 = get(t189780, NM(112), SITE(124972)); double m3_85016 = (num(get(i_85013, NM(78), SITE(124973))) - 11.6); double O2_85017 = 30.0; Value wood4_85018 = listed({Value(138.0), Value(108.0), Value(80.0)}); double g_85019 = (num(({ const Value t189781 = global(NM(14), SITE(124974)); ({ Arr* t189782 = array(1); spread(t189782, ({ const Value t189783 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t189784[] = {Value(function(w14050, "", 1, {T5_85010, Value(m3_85016), Value(O2_85017)}, 2))}; invoke(t189783, NM(500), SITE(124975), t189784, uint32_t(1)); }); })); const Value t189782r = invoke(t189781, NM(251), SITE(124976), t189782->a, uint32_t(t189782->n)); keep(t189782); t189782r; }); })) - 0.2);
for (Walk t189785(listed({Value((-1.25)), Value(1.25)})); t189785.next();) { Value x_85024 = t189785.now();
for (Walk t189786(listed({Value((-1.25)), Value(1.25)})); t189786.next();) { Value z_85025 = t189786.now();
(void)({ const Value t189787[] = {Value((num(add(Value(m3_85016), x_85024)) - 0.1)), add(add(Value(m3_85016), x_85024), Value(0.1)), Value((num(add(Value(O2_85017), z_85025)) - 0.1)), add(add(Value(O2_85017), z_85025), Value(0.1)), Value(g_85019), Value(5.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(box10_85015, undefined, t189787, uint32_t(7)); });
}
}
for (Walk t189788(listed({Value((-1.25)), Value(1.25)})); t189788.next();) { Value z_85026 = t189788.now();
(void)({ const Value t189789[] = {L3_85012, a2_85014, listed({Value((m3_85016 - 1.25)), add(Value(O2_85017), z_85026), Value(0.4)}), listed({Value((m3_85016 + 1.25)), add(Value(O2_85017), z_85026), Value(4.4)}), Value(0.05), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(G.strut_3553, undefined, t189789, uint32_t(6)); });
}
double N8_85020 = 8.0;
{ double e_85030 = 0.0;
for (; (e_85030 < N8_85020); (e_85030 = (e_85030 + 1.0))) {
{
Value k_85031 = ({ Value t189791 = listed({Value(0.72), Value(0.8), Value(0.92), Value(1.0), Value(1.0), Value(0.92), Value(0.8), Value(0.72)}); element(t189791, e_85030); });
(void)({ const Value t189792 = L3_85012; ({ const Value t189793[] = {f14052((e_85030 + 1.0), 1.65, 5.0, a2_85014, m3_85016, N8_85020, O2_85017), f14052(e_85030, 1.65, 5.0, a2_85014, m3_85016, N8_85020, O2_85017), f14052(e_85030, 1.65, 7.7, a2_85014, m3_85016, N8_85020, O2_85017), f14052((e_85030 + 1.0), 1.65, 7.7, a2_85014, m3_85016, N8_85020, O2_85017), ({ const Value t189794[] = {wood4_85018, k_85031}; call(G.dim4_3550, undefined, t189794, uint32_t(2)); }), Value(3.0)}; invoke(t189792, NM(1660), SITE(124977), t189793, uint32_t(6)); }); });
(void)({ const Value t189795 = L3_85012; ({ const Value t189796[] = {f14052((e_85030 + 1.0), 1.85, 7.6, a2_85014, m3_85016, N8_85020, O2_85017), f14052(e_85030, 1.85, 7.6, a2_85014, m3_85016, N8_85020, O2_85017), ({ const Value t189797[] = {Value(m3_85016), Value(O2_85017), Value(9.0)}; call(a2_85014, undefined, t189797, uint32_t(3)); }), ({ const Value t189798[] = {Value(m3_85016), Value(O2_85017), Value(9.0)}; call(a2_85014, undefined, t189798, uint32_t(3)); }), ({ const Value t189799 = sc_85011; ({ const Value t189800[] = {({ const Value t189801[] = {listed({Value(134.0), Value(124.0), Value(112.0)}), k_85031}; call(G.dim4_3550, undefined, t189801, uint32_t(2)); })}; invoke(t189799, NM(309), SITE(124978), t189800, uint32_t(1)); }); }), Value(3.0)}; invoke(t189795, NM(1660), SITE(124979), t189796, uint32_t(6)); }); });
}
} }
return undefined;
}
// crop 108099
Value w14196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85915 = c[0]; Value d_85916 = c[1]; Value w_85917 = c[2]; Value deep4_85918 = c[3]; Value high4_85919 = c[4]; Value c2_85920 = c[5]; 
(void)({ const Value t191156 = self; ({ const Value t191157[] = {add(X_85915, Value((num(w_85917) / 2.0))), add(d_85916, Value((num(deep4_85918) / 2.0)))}; invoke(t191156, NM(54), SITE(125745), t191157, uint32_t(2)); }); });
(void)({ const Value t191158 = self; ({ const Value t191159[] = {X_85915, add(X_85915, w_85917), d_85916, add(d_85916, deep4_85918), Value((-0.6)), high4_85919, ({ const Value t191160[] = {c2_85920, Value(0.9)}; call(G.dim8_3648, undefined, t191160, uint32_t(2)); })}; invoke(t191158, NM(112), SITE(125746), t191159, uint32_t(7)); }); });
(void)({ const Value t191161 = self; ({ const Value t191162[] = {X_85915, add(X_85915, w_85917), d_85916, add(d_85916, deep4_85918), add(high4_85919, Value(0.01)), add(high4_85919, Value(0.01)), c2_85920}; invoke(t191161, NM(444), SITE(125747), t191162, uint32_t(7)); }); });
if (less(high4_85919, Value(1.5), 1)) {
{ double i_85921 = 0.0;
for (; ({ double t191164 = i_85921; (t191164 < (num(w_85917) / 1.3)); }); (i_85921 = (i_85921 + 1.0))) {
(void)({ const Value t191165 = self; ({ const Value t191166[] = {listed({listed({add(X_85915, Value((i_85921 * 1.3))), Value((num(high4_85919) - 0.3)), Value((num(d_85916) - 0.05))}), listed({add(add(X_85915, Value((i_85921 * 1.3))), Value(0.5)), Value((num(high4_85919) - 0.3)), Value((num(d_85916) - 0.05))}), listed({add(add(X_85915, Value((i_85921 * 1.3))), Value(0.7)), add(high4_85919, Value(0.5)), Value((num(d_85916) - 0.05))}), listed({add(add(X_85915, Value((i_85921 * 1.3))), Value(0.2)), add(high4_85919, Value(0.3)), Value((num(d_85916) - 0.05))})}), ({ const Value t191167[] = {c2_85920, Value((truthy(double(i32(i_85921) & i32(1.0))) ? 1.12 : 0.98))}; call(G.dim8_3648, undefined, t191167, uint32_t(2)); })}; invoke(t191165, NM(688), SITE(125748), t191166, uint32_t(2)); }); });
} }
}
return undefined;
}
// perch 108239
Value w14206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85994 = c[0]; Value w_85995 = c[1]; Value d_85996 = c[2]; Value rows4_85997 = c[3]; 
(void)({ const Value t191380 = self; ({ const Value t191381[] = {add(X_85994, Value((num(w_85995) / 2.0))), d_85996}; invoke(t191380, NM(54), SITE(125850), t191381, uint32_t(2)); }); });
Value bam_85998 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value brick2_85999 = listed({Value(150.0), Value(84.0), Value(62.0)});
{ double r_86002 = 0.0;
for (; less(Value(r_86002), rows4_85997, 0); (r_86002 = (r_86002 + 1.0))) {
{
double y2_86003 = (0.5 + (r_86002 * 0.44)); Value e2_86004 = add(d_85996, Value((r_86002 * 0.85)));
double n3_86005 = std::ceil((num(w_85995) / 2.4));
{ double i_86006 = 0.0;
for (; (i_86006 <= n3_86005); (i_86006 = (i_86006 + 1.0))) {
{
Value q2_86007 = add(X_85994, Value(((i_86006 * num(w_85995)) / n3_86005)));
if ((r_86002 < 2.0)) {
{ double j_86008 = 0.0;
for (; (j_86008 < Jround((y2_86003 / 0.11))); (j_86008 = (j_86008 + 1.0))) {
(void)({ const Value t191385 = self; ({ const Value t191386[] = {Value(({ double t191387 = (num(q2_86007) - 0.14); (t191387 + (0.02 * double(i32(j_86008) & i32(1.0)))); })), ({ Value t191388 = add(q2_86007, Value(0.14)); add(t191388, Value((0.02 * double(i32(j_86008) & i32(1.0))))); }), Value((j_86008 * 0.11)), Value(((j_86008 * 0.11) + 0.1)), add(e2_86004, Value(0.02)), ({ const Value t191389[] = {brick2_85999, Value((0.84 + (0.3 * num(({ const Value t191390 = self; invoke(t191390, NM(157), SITE(125851), nullptr, uint32_t(0)); })))))}; call(G.dim8_3648, undefined, t191389, uint32_t(2)); })}; invoke(t191385, NM(366), SITE(125852), t191386, uint32_t(6)); }); });
} }
} else {
(void)({ const Value t191391 = self; ({ const Value t191392[] = {q2_86007, add(e2_86004, Value(0.1)), Value(0.0), Value((y2_86003 + 0.5)), Value(0.09), ({ const Value t191393[] = {bam_85998, Value((0.9 + (0.2 * num(({ const Value t191394 = self; invoke(t191394, NM(157), SITE(125853), nullptr, uint32_t(0)); })))))}; call(G.dim8_3648, undefined, t191393, uint32_t(2)); })}; invoke(t191391, NM(488), SITE(125854), t191392, uint32_t(6)); }); });
}
}
} }
{ double i_86009 = 0.0;
for (; (i_86009 < 3.0); (i_86009 = (i_86009 + 1.0))) {
{
Value a2_86010 = add(X_85994, Value(((num(w_85995) * i_86009) / 3.0))); Value b_86011 = ({ Value t191397 = add(X_85994, Value(((num(w_85995) * (i_86009 + 1.0)) / 3.0))); add(t191397, Value((0.25 * num(({ const Value t191396 = self; invoke(t191396, NM(157), SITE(125855), nullptr, uint32_t(0)); }))))); }); double g_86012 = (0.03 * (num(({ const Value t191398 = self; invoke(t191398, NM(157), SITE(125856), nullptr, uint32_t(0)); })) - 0.5));
(void)({ const Value t191399 = self; ({ const Value t191400[] = {listed({listed({a2_86010, Value((y2_86003 - 0.07)), e2_86004}), listed({b_86011, Value(((y2_86003 - 0.07) + g_86012)), e2_86004}), listed({b_86011, Value((y2_86003 + g_86012)), e2_86004}), listed({a2_86010, Value(y2_86003), e2_86004})}), ({ const Value t191401[] = {get(G.C2_3649, NM(665), SITE(125857)), Value((0.86 + (0.4 * num(({ const Value t191402 = self; invoke(t191402, NM(157), SITE(125858), nullptr, uint32_t(0)); })))))}; call(G.dim8_3648, undefined, t191401, uint32_t(2)); })}; invoke(t191399, NM(688), SITE(125859), t191400, uint32_t(2)); }); });
(void)({ const Value t191403 = self; ({ const Value t191404[] = {a2_86010, b_86011, e2_86004, add(e2_86004, Value(0.36)), Value(y2_86003), Value(y2_86003), ({ const Value t191405[] = {get(G.C2_3649, NM(665), SITE(125860)), Value((1.0 + (0.3 * num(({ const Value t191406 = self; invoke(t191406, NM(157), SITE(125861), nullptr, uint32_t(0)); })))))}; call(G.dim8_3648, undefined, t191405, uint32_t(2)); })}; invoke(t191403, NM(444), SITE(125862), t191404, uint32_t(7)); }); });
}
} }
(void)({ const Value t191407 = self; ({ const Value t191408[] = {add(X_85994, Value(0.2)), Value((num(add(X_85994, w_85995)) - 0.2)), add(e2_86004, Value(0.16)), Value(y2_86003)}; invoke(t191407, NM(3177), SITE(125863), t191408, uint32_t(4)); }); });
}
} }
double y_86000 = (0.5 + (num(rows4_85997) * 0.44)); Value e_86001 = add(d_85996, Value((num(rows4_85997) * 0.85)));
if (less(rows4_85997, Value(2.0), 1)) {
{
{ double i_86013 = 0.0;
for (; (i_86013 <= 3.0); (i_86013 = (i_86013 + 1.0))) {
(void)({ const Value t191410 = self; ({ const Value t191411[] = {add(X_85994, Value(((num(w_85995) * i_86013) / 3.0))), e_86001, Value(0.0), Value((y_86000 + 1.1)), Value(0.09), bam_85998}; invoke(t191410, NM(488), SITE(125864), t191411, uint32_t(6)); }); });
} }
(void)({ const Value t191412 = self; ({ const Value t191413[] = {X_85994, Value((y_86000 + 0.5)), e_86001, add(X_85994, w_85995), Value((y_86000 + 0.62)), e_86001, Value(0.07), bam_85998}; invoke(t191412, NM(617), SITE(125865), t191413, uint32_t(8)); }); });
(void)({ const Value t191414 = self; ({ const Value t191415[] = {X_85994, Value(0.4), e_86001, add(X_85994, Value((num(w_85995) * 0.33))), Value(y_86000), e_86001, Value(0.07), bam_85998}; invoke(t191414, NM(617), SITE(125866), t191415, uint32_t(8)); }); });
(void)({ const Value t191416 = self; ({ const Value t191417[] = {add(X_85994, Value((num(w_85995) * 0.66))), Value(y_86000), e_86001, add(X_85994, w_85995), Value(0.4), e_86001, Value(0.07), bam_85998}; invoke(t191416, NM(617), SITE(125867), t191417, uint32_t(8)); }); });
}
}
return undefined;
}
// build 108858
Value w14267(const Call& c) { Globals& G = *now_; (void)c;     Value K_86391 = c[0]; Value X_86392 = c[1]; Value near13_86393 = c[2]; Value s2_86394 = c[3]; 
Value n3_86395 = get(K_86391, NM(145), SITE(126293));
(void)({ const Value t192313 = K_86391; ({ const Value t192314[] = {add(X_86392, Value(12.0)), Value(1.0)}; invoke(t192313, NM(54), SITE(126294), t192314, uint32_t(2)); }); });
(void)({ const double t192315 = (0.3 + (0.7 * num(near13_86393))); set(K_86391, NM(553), Value(t192315), SITE(126295)); t192315; });
(void)({ const Value t192316 = K_86391; ({ const Value t192317[] = {X_86392, add(X_86392, Value(25.0)), Value(0.85), Value(0.85)}; invoke(t192316, NM(1748), SITE(126296), t192317, uint32_t(4)); }); });
(void)({ const double t192318 = 1.0; set(K_86391, NM(553), Value(t192318), SITE(126297)); t192318; });
if (((less(s2_86394, Value(0.0), 0) && (equal(n3_86395, Value(0.0)) || equal(n3_86395, Value(1.0)))) || (less(s2_86394, Value(0.0), 1) && equal(n3_86395, Value(1.0))))) {
{
(void)({ const Value t192319 = K_86391; ({ const Value t192320[] = {add(X_86392, Value(1.0)), Value(22.0), Value(2.4), Value(5.0), listed({Value(170.0), Value(150.0), Value(118.0)})}; invoke(t192319, NM(670), SITE(126298), t192320, uint32_t(5)); }); });
if (equal(n3_86395, Value(0.0))) {
(void)({ const Value t192321 = K_86391; ({ const Value t192322[] = {add(X_86392, Value(24.0)), Value(2.0), Value(3.0)}; invoke(t192321, NM(3186), SITE(126299), t192322, uint32_t(3)); }); });
}
}
} else {
{
Value x_86396 = X_86392;
if (equal(n3_86395, Value((less(s2_86394, Value(0.0), 0) ? 3.0 : 0.0)))) {
{
(void)({ const Value t192323 = K_86391; ({ const Value t192324[] = {add(x_86396, Value(6.0)), Value(7.0)}; invoke(t192323, NM(54), SITE(126300), t192324, uint32_t(2)); }); });
for (Walk t192325(listed({Value(0.4), Value(5.0), Value(9.6)})); t192325.next();) { Value a2_86397 = t192325.now();
(void)({ const Value t192326 = K_86391; ({ const Value t192327[] = {add(x_86396, a2_86397), Value(6.0), Value(0.0), Value(2.7), Value(0.14), get(G.C2_3649, NM(229), SITE(126301))}; invoke(t192326, NM(488), SITE(126302), t192327, uint32_t(6)); }); });
}
(void)({ const Value t192328 = K_86391; ({ const Value t192329[] = {Value((num(x_86396) - 0.8)), add(x_86396, Value(10.8)), Value(5.0), Value(8.4), Value(2.2), Value(4.6), listed({Value(172.0), Value(146.0), Value(98.0)})}; invoke(t192328, NM(444), SITE(126303), t192329, uint32_t(7)); }); });
(void)({ const Value t192330 = K_86391; ({ const Value t192331[] = {Value((num(x_86396) - 0.8)), add(x_86396, Value(10.8)), Value(11.8), Value(8.4), Value(2.2), Value(4.6), ({ const Value t192332[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value(0.82)}; call(G.dim8_3648, undefined, t192332, uint32_t(2)); })}; invoke(t192330, NM(444), SITE(126304), t192331, uint32_t(7)); }); });
(void)({ const Value t192333 = K_86391; ({ const Value t192334[] = {add(x_86396, Value(0.6)), add(x_86396, Value(9.4)), Value(6.4), Value(7.1), Value(0.0), Value(1.08), listed({Value(146.0), Value(112.0), Value(76.0)})}; invoke(t192333, NM(112), SITE(126305), t192334, uint32_t(7)); }); });
(void)({ const Value t192335 = K_86391; ({ const Value t192336[] = {add(x_86396, Value(0.6)), add(x_86396, Value(9.4)), Value(0.4), Value(0.6), Value(6.37), listed({Value(84.0), Value(122.0), Value(124.0)})}; invoke(t192335, NM(366), SITE(126306), t192336, uint32_t(6)); }); });
{ double i_86398 = 0.0;
for (; (i_86398 < 6.0); (i_86398 = (i_86398 + 1.0))) {
{
(void)({ const Value t192338 = K_86391; ({ const Value t192339[] = {({ Value t192340 = add(x_86396, Value(1.2)); add(t192340, Value((i_86398 * 1.5))); }), Value(5.6), Value(0.0), Value(0.7), Value(0.08), get(G.C2_3649, NM(1758), SITE(126307))}; invoke(t192338, NM(488), SITE(126308), t192339, uint32_t(6)); }); });
(void)({ const Value t192341 = K_86391; ({ const Value t192342[] = {({ Value t192343 = add(x_86396, Value(1.2)); add(t192343, Value((i_86398 * 1.5))); }), Value(5.7), Value(0.72), Value(1.0)}; invoke(t192341, NM(1692), SITE(126309), t192342, uint32_t(4)); }); });
}
} }
{ double i_86399 = 0.0;
for (; (i_86399 < 12.0); (i_86399 = (i_86399 + 1.0))) {
(void)({ const Value t192345 = K_86391; ({ const Value t192346[] = {({ Value t192347 = add(x_86396, Value(1.0)); add(t192347, Value((i_86399 * 0.7))); }), ({ Value t192348 = add(x_86396, Value(1.16)); add(t192348, Value((i_86399 * 0.7))); }), Value(1.7), Value(2.02), Value(9.6), ({ const Value t192349 = K_86391; ({ const Value t192350[] = {listed({listed({Value(112.0), Value(140.0), Value(104.0)}), listed({Value(168.0), Value(116.0), Value(64.0)}), listed({Value(150.0), Value(160.0), Value(160.0)})})}; invoke(t192349, NM(959), SITE(126310), t192350, uint32_t(1)); }); })}; invoke(t192345, NM(366), SITE(126311), t192346, uint32_t(6)); }); });
} }
(void)({ const Value t192351 = K_86391; ({ const Value t192352[] = {add(x_86396, Value(0.6)), add(x_86396, Value(9.4)), Value(1.62), Value(1.7), Value(9.6), get(G.C2_3649, NM(665), SITE(126312))}; invoke(t192351, NM(366), SITE(126313), t192352, uint32_t(6)); }); });
(void)({ const Value t192353 = K_86391; ({ const Value t192354[] = {add(x_86396, Value(0.2)), add(x_86396, Value(9.8)), Value(2.24), Value(2.29), Value(5.4), get(G.C2_3649, NM(286), SITE(126314)), Value(2.0)}; invoke(t192353, NM(366), SITE(126315), t192354, uint32_t(7)); }); });
(void)({ const Value t192355 = get(K_86391, NM(287), SITE(126316)); ({ const Value t192356[] = {made(SHAPE(2003), {add(x_86396, Value(5.0)), Value(6.0), Value(2.3), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.44), Value(1.6), Value(1.0)})}; invoke(t192355, NM(2), SITE(126317), t192356, uint32_t(1)); }); });
(void)(x_86396 = add(x_86396, Value(13.0)));
}
}
if (equal(n3_86395, Value((less(s2_86394, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t192357 = K_86391; ({ const Value t192358[] = {add(x_86396, Value(3.0)), Value(10.0)}; invoke(t192357, NM(54), SITE(126318), t192358, uint32_t(2)); }); });
for (Walk t192359(listed({Value(0.0), Value(2.6)})); t192359.next();) { Value a2_86400 = t192359.now();
for (Walk t192360(listed({Value(10.0), Value(12.4)})); t192360.next();) { Value d_86401 = t192360.now();
{
(void)({ const Value t192361 = K_86391; ({ const Value t192362[] = {Value((num(add(add(x_86396, Value(1.6)), a2_86400)) - 0.08)), Value(0.0), d_86401, ({ Value t192363 = add(x_86396, Value(1.8)); add(t192363, Value((num(a2_86400) * 0.8))); }), Value(2.6), d_86401, Value(0.1), get(G.C2_3649, NM(357), SITE(126319))}; invoke(t192361, NM(617), SITE(126320), t192362, uint32_t(8)); }); });
(void)({ const Value t192364 = K_86391; ({ const Value t192365[] = {add(add(x_86396, Value(1.7)), a2_86400), d_86401, Value(0.0), Value(2.6), Value(0.14), get(G.C2_3649, NM(357), SITE(126321))}; invoke(t192364, NM(488), SITE(126322), t192365, uint32_t(6)); }); });
}
}
}
(void)({ const Value t192366 = K_86391; ({ const Value t192367[] = {add(x_86396, Value(1.2)), add(x_86396, Value(4.9)), Value(9.4), Value(12.8), Value(2.6), Value(2.75), get(G.C2_3649, NM(357), SITE(126323))}; invoke(t192366, NM(112), SITE(126324), t192367, uint32_t(7)); }); });
(void)({ const Value t192368 = K_86391; ({ const Value t192369[] = {add(x_86396, Value(1.7)), add(x_86396, Value(4.4)), Value(10.0), Value(12.3), Value(2.75), Value(4.9), listed({Value(176.0), Value(192.0), Value(184.0)})}; invoke(t192368, NM(112), SITE(126325), t192369, uint32_t(7)); }); });
(void)({ const Value t192370 = K_86391; ({ const Value t192371[] = {add(x_86396, Value(2.1)), add(x_86396, Value(4.0)), Value(3.6), Value(4.6), Value(9.97), get(G.C2_3649, NM(295), SITE(126326))}; invoke(t192370, NM(366), SITE(126327), t192371, uint32_t(6)); }); });
(void)({ const Value t192372 = K_86391; ({ const Value t192373[] = {add(x_86396, Value(1.2)), add(x_86396, Value(4.9)), Value(9.2), Value(12.8), Value(5.1), Value(4.8), listed({Value(150.0), Value(74.0), Value(60.0)})}; invoke(t192372, NM(444), SITE(126328), t192373, uint32_t(7)); }); });
(void)({ const Value t192374 = K_86391; ({ const Value t192375[] = {add(x_86396, Value(4.9)), Value(2.6), Value(9.6), add(x_86396, Value(7.4)), Value(0.0), Value(9.6), Value(0.16), get(G.C2_3649, NM(357), SITE(126329))}; invoke(t192374, NM(617), SITE(126330), t192375, uint32_t(8)); }); });
(void)(x_86396 = add(x_86396, Value(9.0)));
}
}
while (({ Value t192376 = x_86396; less(t192376, add(X_86392, Value(24.0)), 0); })) {
{
Value q2_86402 = ({ const Value t192377 = K_86391; invoke(t192377, NM(157), SITE(126331), nullptr, uint32_t(0)); });
if (({ Value t192379 = ({ const Value t192378 = K_86391; invoke(t192378, NM(157), SITE(126332), nullptr, uint32_t(0)); }); less(t192379, Value((0.35 + (0.65 * num(near13_86393)))), 1); })) {
{
(void)(x_86396 = add(x_86396, Value(6.0)));
continue;
}
}
if (less(q2_86402, Value(0.3), 0)) {
{
(void)({ const Value t192380 = K_86391; ({ const Value t192381[] = {add(x_86396, Value(1.4)), Value((5.0 + (5.0 * num(({ const Value t192382 = K_86391; invoke(t192382, NM(157), SITE(126333), nullptr, uint32_t(0)); }))))), ({ const Value t192383 = K_86391; ({ const Value t192384[] = {listed({listed({Value(156.0), Value(70.0), Value(58.0)}), listed({Value(92.0), Value(128.0), Value(138.0)}), listed({Value(196.0), Value(164.0), Value(92.0)}), listed({Value(204.0), Value(198.0), Value(182.0)})})}; invoke(t192383, NM(959), SITE(126334), t192384, uint32_t(1)); }); })}; invoke(t192380, NM(1752), SITE(126335), t192381, uint32_t(3)); }); });
(void)({ const Value t192385 = K_86391; ({ const Value t192386[] = {add(x_86396, Value(0.7)), Value(6.0)}; invoke(t192385, NM(3183), SITE(126336), t192386, uint32_t(2)); }); });
(void)({ const Value t192387 = K_86391; ({ const Value t192388[] = {add(x_86396, Value(2.0)), Value(6.0)}; invoke(t192387, NM(3183), SITE(126337), t192388, uint32_t(2)); }); });
(void)(x_86396 = add(x_86396, Value(3.6)));
}
} else {
if (less(q2_86402, Value(0.5), 0)) {
{
(void)({ const Value t192389 = K_86391; ({ const Value t192390[] = {x_86396, Value(8.0), ({ const Value t192391 = K_86391; ({ const Value t192392[] = {G.CARS2_3652}; invoke(t192391, NM(959), SITE(126338), t192392, uint32_t(1)); }); }), Value(3.0)}; invoke(t192389, NM(1757), SITE(126339), t192390, uint32_t(4)); }); });
(void)(x_86396 = add(x_86396, Value(6.0)));
}
} else {
if (less(q2_86402, Value(0.68), 0)) {
{
(void)({ const Value t192393 = K_86391; ({ const Value t192394[] = {x_86396, Value(5.4), ({ const Value t192395 = K_86391; ({ const Value t192396[] = {listed({listed({Value(190.0), Value(196.0), Value(190.0)}), listed({Value(172.0), Value(150.0), Value(104.0)}), listed({Value(120.0), Value(150.0), Value(152.0)})})}; invoke(t192395, NM(959), SITE(126340), t192396, uint32_t(1)); }); })}; invoke(t192393, NM(1749), SITE(126341), t192394, uint32_t(3)); }); });
(void)(x_86396 = add(x_86396, Value(7.0)));
}
} else {
if (less(q2_86402, Value(0.84), 0)) {
{
(void)({ const Value t192397 = K_86391; ({ const Value t192398[] = {x_86396, Value(9.0), ({ const Value t192399 = K_86391; ({ const Value t192400[] = {listed({listed({Value(150.0), Value(164.0), Value(156.0)}), listed({Value(186.0), Value(180.0), Value(164.0)}), listed({Value(120.0), Value(92.0), Value(70.0)})})}; invoke(t192399, NM(959), SITE(126342), t192400, uint32_t(1)); }); }), Value(4.6), Value(2.0)}; invoke(t192397, NM(1753), SITE(126343), t192398, uint32_t(5)); }); });
(void)({ const Value t192401 = K_86391; ({ const Value t192402[] = {x_86396, Value(9.0)}; invoke(t192401, NM(54), SITE(126344), t192402, uint32_t(2)); }); });
(void)({ const Value t192403 = K_86391; ({ const Value t192404[] = {add(x_86396, Value(0.4)), add(x_86396, Value(3.2)), Value(9.4), Value(10.2), Value(2.06), Value(2.16), listed({Value(196.0), Value(160.0), Value(88.0)})}; invoke(t192403, NM(112), SITE(126345), t192404, uint32_t(7)); }); });
(void)(x_86396 = add(x_86396, Value(6.0)));
}
} else {
{
(void)({ const Value t192405 = K_86391; ({ const Value t192406[] = {x_86396, Value(6.0), Value(3.4), ({ const Value t192407 = K_86391; ({ const Value t192408[] = {G.TENTS_3650}; invoke(t192407, NM(959), SITE(126346), t192408, uint32_t(1)); }); })}; invoke(t192405, NM(1754), SITE(126347), t192406, uint32_t(4)); }); });
(void)({ const Value t192409 = K_86391; ({ const Value t192410[] = {add(x_86396, Value(0.8)), Value(7.0)}; invoke(t192409, NM(3183), SITE(126348), t192410, uint32_t(2)); }); });
(void)({ const Value t192411 = K_86391; ({ const Value t192412[] = {add(x_86396, Value(1.9)), Value(7.0)}; invoke(t192411, NM(3183), SITE(126349), t192412, uint32_t(2)); }); });
(void)(x_86396 = add(x_86396, Value(4.6)));
}
}
}
}
}
}
}
}
}
{ double i_86403 = 0.0;
for (; (i_86403 < 2.0); (i_86403 = (i_86403 + 1.0))) {
if (less(({ const Value t192414 = K_86391; invoke(t192414, NM(157), SITE(126350), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t192415 = K_86391; ({ const Value t192416[] = {({ Value t192418 = add(X_86392, Value(4.0)); add(t192418, Value((22.0 * num(({ const Value t192417 = K_86391; invoke(t192417, NM(157), SITE(126351), nullptr, uint32_t(0)); }))))); }), Value((14.5 + (3.0 * num(({ const Value t192419 = K_86391; invoke(t192419, NM(157), SITE(126352), nullptr, uint32_t(0)); }))))), Value((6.5 + (3.0 * num(({ const Value t192420 = K_86391; invoke(t192420, NM(157), SITE(126353), nullptr, uint32_t(0)); })))))}; invoke(t192415, NM(3187), SITE(126354), t192416, uint32_t(3)); }); });
}
} }
if ((Jmod(num(n3_86395), 2.0) == 0.0)) {
(void)({ const Value t192421 = K_86391; ({ const Value t192422[] = {Value((num(X_86392) - 2.5)), Value(1.4), Value(9.0)}; invoke(t192421, NM(509), SITE(126355), t192422, uint32_t(3)); }); });
}
return undefined;
}
// see3 110632
Value f14358(Value q2_86768, Box* see3_86763, Box* W9_86762) { 
if (truthy(get(q2_86768, NM(228), SITE(126965)))) {
return ({ const Value t193480 = get(q2_86768, NM(228), SITE(126966)); ({ const Value t193481[] = {see3_86763->v}; invoke(t193480, NM(21), SITE(126967), t193481, uint32_t(1)); }); });
}
for (Walk t193482(q2_86768); t193482.next();) { Value p_86769 = t193482.now();
(void)(W9_86762->v = Value(({ Value t193483 = W9_86762->v; double t193484 = (std::fabs(num(element(p_86769, 0.0))) * 2.2); Jmax(Jmax(num(t193483), t193484), (num(element(p_86769, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w14358(const Call& c) { (void)c; Box* see3_86763 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W9_86762 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f14358(c[0], see3_86763, W9_86762)); }
// linesOf 110799
Value w14379(const Call& c) { Globals& G = *now_; (void)c;     Value w_86910 = c[0]; Value q2_86911 = c[1]; Value side7_86912 = c[2]; 
Value m3_86913 = ({ const Value t193717 = G.LINES2_3759; ({ const Value t193718[] = {w_86910}; invoke(t193717, NM(196), SITE(127150), t193718, uint32_t(1)); }); });
if (!truthy(m3_86913)) {
(void)({ const Value t193719 = G.LINES2_3759; ({ const Value t193720[] = {w_86910, (m3_86913 = construct(global(NM(422), SITE(127151)), nullptr, uint32_t(0)))}; invoke(t193719, NM(199), SITE(127152), t193720, uint32_t(2)); }); });
}
Value id_86914 = add(({ Value t193723 = (({ Value t193721 = get(q2_86911, NM(125), SITE(127153)); !equal(t193721, ({ 0.0; undefined; })); }) ? TX(1979) : TX(1622)); add(t193723, Value(Jround(num(({ const Value t193722 = get(q2_86911, NM(125), SITE(127154)); !t193722.none() ? t193722 : get(q2_86911, NM(78), SITE(127155)); }))))); }), side7_86912);
Box* l_86915 = box(({ const Value t193724 = m3_86913; ({ const Value t193725[] = {id_86914}; invoke(t193724, NM(196), SITE(127156), t193725, uint32_t(1)); }); }));
if (!truthy(l_86915->v)) {
{
Value Q5_86916 = ({ const Value t193726[] = {w_86910, q2_86911, side7_86912}; call(G.place32_3040, undefined, t193726, uint32_t(3)); }); Value mid5_86917 = (({ Value t193728 = get(q2_86911, NM(125), SITE(127160)); !equal(t193728, ({ 0.0; undefined; })); }) ? Value((num(({ Value t193727 = get(q2_86911, NM(125), SITE(127157)); add(t193727, get(q2_86911, NM(126), SITE(127158))); })) / 2.0)) : get(q2_86911, NM(1099), SITE(127159)));
(void)(l_86915->v = made(SHAPE(2029), {Q5_86916, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t193729 = add(mid5_86917, Value(1.0)); f3368(w_86910, Q5_86916, mid5_86917, t193729, Value(function(w14380, "", 2, {Value(reinterpret_cast<uint64_t>(l_86915), 0)}, 2)), undefined); });
if (less(get(m3_86913, NM(197), SITE(127161)), Value(60.0), 1)) {
(void)({ const Value t193730 = m3_86913; invoke(t193730, NM(198), SITE(127162), nullptr, uint32_t(0)); });
}
(void)({ const Value t193731 = m3_86913; ({ const Value t193732[] = {id_86914, l_86915->v}; invoke(t193731, NM(199), SITE(127163), t193732, uint32_t(2)); }); });
}
}
return l_86915->v;
}
// over 110857
Value w14392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_86948 = c[0]; Value s2_86949 = c[1]; Value z_86950 = c[2]; 
double q2_86951 = 0.0;
for (Walk t193806(get(M7_86948, NM(77), SITE(127234))); t193806.next();) { Value h4_86952 = t193806.now();
{
double d_86953 = (({ double t193807 = (num(s2_86949) - num(get(h4_86952, NM(125), SITE(127235)))); Jmin(t193807, (num(get(h4_86952, NM(126), SITE(127236))) - num(s2_86949))); }) + 18.0);
if (((d_86953 <= 0.0) || less(z_86950, add(get(h4_86952, NM(158), SITE(127237)), Value(60.0)), 1))) {
continue;
}
double u_86954 = Jmin(1.0, (num(z_86950) / num(get(h4_86952, NM(158), SITE(127238))))); double arch4_86955 = (equal(get(h4_86952, NM(57), SITE(127239)), TX(2190)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_86954) * u_86954)))) : (1.0 - ((0.28 * u_86954) * u_86954)));
(void)(q2_86951 = ({ double t193809 = q2_86951; Jmax(t193809, ((5.0 + (({ double t193808 = (num(get(h4_86952, NM(454), SITE(127240))) * arch4_86955); (t193808 * (1.0 - std::exp(((-d_86953) / (equal(get(h4_86952, NM(57), SITE(127241)), TX(2190)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_86951);
}
// function 111219
Value w14472(const Call& c) { (void)c;     Value f3_87408 = c[0]; 
return Value((-num(get(f3_87408, NM(1698), SITE(127629)))));
}
// function 111593
Value w14594(const Call& c) { (void)c;   const Value o_87974 = c.fn->held_()[0];  Value f3_87987 = c[0]; 
return add(({ const Value t195230[] = {f3_87987}; call(o_87974, undefined, t195230, uint32_t(1)); }), Value(3.4));
}
// left 111626
bool f14598(Value t0_88027, Value budget_88026) { 
return less(Value((num(({ const Value t195288 = global(NM(1071), SITE(128124)); invoke(t195288, NM(979), SITE(128125), nullptr, uint32_t(0)); })) - num(t0_88027))), budget_88026, 0);
}
// v 112011
Value w14653(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_88305 = c.fn->held_()[0];  Value h4_88316 = c[0]; 
return Value(({ Value t195736 = ({ Value t195735 = get(d_88305, NM(8), SITE(128600)); add(t195735, Value(({ double t195734 = (num(element(get(d_88305, NM(112), SITE(128601)), 3.0)) - num(h4_88316)); (t195734 * num(get(d_88305, NM(595), SITE(128602)))); }))); }); (num(t195736) / num(get(self, NM(3221), SITE(128603)))); }));
}
// chute 113444
Value w14713(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_7154;
}
// function 113593
Value w14735(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_88518 = c.fn->held_()[0]; const Value Q5_88517 = c.fn->held_()[1]; const Value dt_88512 = c.fn->held_()[2];  Value i_88525 = c[0]; 
return ({ const Value t196105[] = {element(get(P15_88518, NM(246), SITE(128883)), i_88525), element(get(Q5_88517, NM(246), SITE(128884)), i_88525), Value(f14734(11.0, dt_88512))}; call(G.mix8_3811, undefined, t196105, uint32_t(3)); });
}
// onGrid 115453
Value w14799(const Call& c) { (void)c;     Value d_88776 = c[0]; 
return Value((std::fabs(({ double t196740 = (num(d_88776) / 10.0); (t196740 - Jround((num(d_88776) / 10.0))); })) < 0.000001));
}
// floor 116061
Value w14872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_89187 = c[0]; Value x_89188 = c[1]; Value z_89189 = c[2]; Value s2_89190 = c[3]; 
const Value t197662 = listOf(({ const Value t197660 = get(self, NM(152), SITE(130025)); ({ const Value t197661[] = {add(x_89188, get(out10_89187, NM(7), SITE(130026))), add(z_89189, get(out10_89187, NM(138), SITE(130027))), s2_89190}; invoke(t197660, NM(2385), SITE(130028), t197661, uint32_t(3)); }); })); Value X_89191 = element(t197662, 0.0); Value l_89192 = element(t197662, 1.0); Value p_89193 = ({ const Value t197663 = self; ({ const Value t197664[] = {X_89191, out10_89187}; invoke(t197663, NM(193), SITE(130029), t197664, uint32_t(2)); }); }); Value o_89194 = ({ const Value t197665[] = {p_89193, l_89192}; call(G.unbow_3459, undefined, t197665, uint32_t(2)); }); double side7_89195 = (less(o_89194, Value(0.0), 0) ? (-1.0) : 1.0);
return (less(Value(std::fabs(num(o_89194))), add(((side7_89195 < 0.0) ? get(p_89193, NM(1698), SITE(130032)) : get(p_89193, NM(1699), SITE(130033))), Value(0.1)), 0) ? get(p_89193, NM(220), SITE(130030)) : ({ const Value t197666 = self; ({ const Value t197667[] = {p_89193, Value(side7_89195), Value(std::fabs(num(o_89194))), X_89191}; invoke(t197666, NM(1204), SITE(130031), t197667, uint32_t(4)); }); }));
}
// seaOf 116617
Value w14980(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89694 = c[0]; 
Value W9_89695 = get(get(get(self, NM(4), SITE(131028)), NM(79), SITE(131029)), NM(359), SITE(131030)); const Value t198701 = listOf(({ const Value t198699 = get(self, NM(4), SITE(131031)); ({ const Value t198700[] = {s2_89694}; invoke(t198699, NM(426), SITE(131032), t198700, uint32_t(1)); }); })); Value a2_89696 = element(t198701, 0.0); Value b_89697 = element(t198701, 1.0); Value G17_89698 = get(get(self, NM(79), SITE(131033)), NM(399), SITE(131034)); Value own9_89699 = ({ const Value t198708 = ({ Value t198703; t198703 = ({ const Value t198704 = get(element(G17_89698, a2_89696), NM(447), SITE(131035)); if (t198704.none()) goto L198702; get(t198704, NM(317), SITE(131036)); }); L198702: t198703; }); truthy(t198708) ? t198708 : ({ Value t198706; t198706 = ({ const Value t198707 = get(element(G17_89698, b_89697), NM(447), SITE(131037)); if (t198707.none()) goto L198705; get(t198707, NM(317), SITE(131038)); }); L198705: t198706; }); });
if (truthy(own9_89699)) {
return own9_89699;
}
return (truthy(W9_89695) ? ({ const Value t198711 = ({ const Value t198710 = ({ const Value t198709 = element(W9_89695, a2_89696); truthy(t198709) ? t198709 : element(W9_89695, b_89697); }); truthy(t198710) ? t198710 : element(W9_89695, TX(2)); }); truthy(t198711) ? t198711 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : (truthy(({ const Value t198712 = get(element(G17_89698, a2_89696), NM(447), SITE(131039)); truthy(t198712) ? t198712 : get(element(G17_89698, b_89697), NM(447), SITE(131040)); })) ? listed({Value(54.0), Value(90.0), Value(94.0)}) : listed({Value(38.0), Value(84.0), Value(100.0)})));
}
// function 117672
Value w15143(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_90816 = c[0]; 
return ({ const Value t200850 = self; ({ const Value t200851[] = {k_90816}; invoke(t200850, NM(2332), SITE(133185), t200851, uint32_t(1)); }); });
}
// constructor 117774
Value w15151(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_90852 = c[0]; Value world_90853 = c[1]; 
(void)({ const Value t201019 = gl_90852; set(self, NM(338), t201019, SITE(133374)); t201019; });
(void)({ const Value t201020 = world_90853; set(self, NM(4), t201020, SITE(133375)); t201020; });
(void)({ const Value t201025 = ({ const Value t201023 = ({ const Value t201021 = global(NM(5), SITE(133376)); ({ const Value t201022[] = {TX(19)}; invoke(t201021, NM(41), SITE(133377), t201022, uint32_t(1)); }); }); ({ const Value t201024[] = {TX(20), made(SHAPE(318), {Value(true)})}; invoke(t201023, NM(43), SITE(133378), t201024, uint32_t(2)); }); }); set(self, NM(159), t201025, SITE(133379)); t201025; });
(void)({ const Value t201026 = Value(array()); set(self, NM(163), t201026, SITE(133380)); t201026; });
(void)({ const double t201027 = 0.0; set(self, NM(2075), Value(t201027), SITE(133381)); t201027; });
return self;
}
// box 118272
Value w15206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91110 = c[0]; 
Value q2_91111 = ({ const Value t201778 = G.boxes2_3980; ({ const Value t201779[] = {d_91110}; invoke(t201778, NM(196), SITE(134140), t201779, uint32_t(1)); }); });
if (({ Value t201780 = q2_91111; !equal(t201780, ({ 0.0; undefined; })); })) {
return q2_91111;
}
double W9_91112 = 170.0; double H6_91113 = 220.0; Value k_91114 = ({ const Value t201786 = ({ Value t201781 = G.probe2_3979; if (!truthy(t201781)) { t201781 = ({ const Value t201782 = Value(function(w15207, "", 1, {Value(W9_91112), Value(H6_91113)}, 2)); ({ const Value t201783[] = {({ const Value t201784 = global(NM(5), SITE(134141)); ({ const Value t201785[] = {TX(19)}; invoke(t201784, NM(41), SITE(134142), t201785, uint32_t(1)); }); })}; call(t201782, undefined, t201783, uint32_t(1)); }); }); G.probe2_3979 = t201781; } t201781; }); set(self, NM(781), t201786, SITE(134143)); t201786; });
(void)({ const Value t201787 = k_91114; ({ const Value t201788[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t201787, NM(567), SITE(134144), t201788, uint32_t(6)); }); });
(void)({ const Value t201789 = k_91114; ({ const Value t201790[] = {Value(0.0), Value(0.0), Value(W9_91112), Value(H6_91113)}; invoke(t201789, NM(1835), SITE(134145), t201790, uint32_t(4)); }); });
(void)({ const Value t201791 = k_91114; ({ const Value t201792[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W9_91112 / 2.0)), Value(0.0)}; invoke(t201791, NM(567), SITE(134146), t201792, uint32_t(6)); }); });
(void)({ const Value t201793 = TX(1458); set(k_91114, NM(27), t201793, SITE(134147)); t201793; });
(void)({ const Value t201794 = k_91114; ({ const Value t201795[] = {element(({ const Value t201796[] = {d_91110}; call(G.path3_3981, undefined, t201796, uint32_t(1)); }), 0.0)}; invoke(t201794, NM(181), SITE(134148), t201795, uint32_t(1)); }); });
Value e_91115 = get(({ const Value t201797 = k_91114; ({ const Value t201798[] = {Value(0.0), Value(0.0), Value(W9_91112), Value(H6_91113)}; invoke(t201797, NM(1082), SITE(134149), t201798, uint32_t(4)); }); }), NM(673), SITE(134150));
double x02_91116 = W9_91112; double x12_91117 = (-1.0); double y02_91118 = H6_91113; double y12_91119 = (-1.0);
{ double y_91121 = 0.0;
for (; (y_91121 < H6_91113); (y_91121 = (y_91121 + 1.0))) {
{ double x_91122 = 0.0;
for (; (x_91122 < W9_91112); (x_91122 = (x_91122 + 1.0))) {
if (less(element(e_91115, ((({ double t201801 = (y_91121 * W9_91112); (t201801 + x_91122); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t201802 = x_91122; (t201802 < x02_91116); })) {
(void)(x02_91116 = x_91122);
}
if (({ double t201803 = x_91122; (t201803 > x12_91117); })) {
(void)(x12_91117 = x_91122);
}
if (({ double t201804 = y_91121; (t201804 < y02_91118); })) {
(void)(y02_91118 = y_91121);
}
if (({ double t201805 = y_91121; (t201805 > y12_91119); })) {
(void)(y12_91119 = y_91121);
}
}
}
} }
} }
(void)(q2_91111 = ((x12_91117 < 0.0) ? null : listed({Value(((x02_91116 - (W9_91112 / 2.0)) * 2.0)), Value((y02_91118 * 2.0)), Value((((x12_91117 + 1.0) - (W9_91112 / 2.0)) * 2.0)), Value(((y12_91119 + 1.0) * 2.0))})));
(void)({ const Value t201806 = G.boxes2_3980; ({ const Value t201807[] = {d_91110, q2_91111}; invoke(t201806, NM(199), SITE(134151), t201807, uint32_t(2)); }); });
return q2_91111;
}
// nose 119793
Value w15257(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91318 = c[0]; 
Value d_91319 = ({ const Value t202097[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx2_4003, undefined, t202097, uint32_t(5)); });
(void)({ const Value t202098[] = {P15_91318, d_91319, Value(50.0), Value(72.0)}; call(G.hole2_4028, undefined, t202098, uint32_t(4)); });
(void)({ const Value t202099[] = {P15_91318, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(2616), Value(0.5)}; call(G.slats_4027, undefined, t202099, uint32_t(8)); });
(void)({ const Value t202100 = P15_91318; ({ const Value t202101[] = {d_91319, Value(1.0), TX(1523), Value(0.8)}; invoke(t202100, NM(203), SITE(134251), t202101, uint32_t(4)); }); });
(void)f4906(P15_91318, TX(212), Value(58.0), 61.0, 8.4, TX(1523), undefined);
(void)({ const Value t202102 = P15_91318; ({ const Value t202103[] = {TX(1946), ({ const Value t202104[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx2_4003, undefined, t202104, uint32_t(5)); })}; invoke(t202102, NM(286), SITE(134252), t202103, uint32_t(2)); }); });
(void)({ const Value t202105 = P15_91318; ({ const Value t202106[] = {({ const Value t202107[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx2_4003, undefined, t202107, uint32_t(4)); }), TX(2594)}; invoke(t202105, NM(126), SITE(134253), t202106, uint32_t(2)); }); });
return undefined;
}
// nose 119826
Value w15259(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91321 = c[0]; 
Value d_91322 = TX(9013);
(void)f4907(P15_91321, d_91322, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t202119 = P15_91321; ({ const Value t202120[] = {TX(1946), TX(9014)}; invoke(t202119, NM(286), SITE(134257), t202120, uint32_t(2)); }); });
(void)({ const Value t202121[] = {P15_91321, ({ const Value t202122[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan2_4005, undefined, t202122, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole2_4028, undefined, t202121, uint32_t(4)); });
(void)({ const Value t202123[] = {P15_91321, ({ const Value t202124[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan2_4005, undefined, t202124, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole2_4028, undefined, t202123, uint32_t(4)); });
(void)({ const Value t202125 = P15_91321; ({ const Value t202126[] = {TX(9015), Value(0.5), TX(2589), Value(0.7)}; invoke(t202125, NM(203), SITE(134258), t202126, uint32_t(4)); }); });
return undefined;
}
// nose 123761
Value w15548(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92049 = c[0]; 
(void)({ const Value t206483 = P15_92049; ({ const Value t206484[] = {({ const Value t206485[] = {({ const Value t206486[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_4006, undefined, t206486, uint32_t(5)); })}; call(G.shell2_4008, undefined, t206485, uint32_t(1)); }), TX(242), Value(0.34)}; invoke(t206483, NM(201), SITE(135611), t206484, uint32_t(3)); }); });
(void)({ const Value t206487 = P15_92049; ({ const Value t206488[] = {TX(9300), Value(3.6), TX(2632), Value(1.0)}; invoke(t206487, NM(569), SITE(135612), t206488, uint32_t(4)); }); });
(void)({ const Value t206489[] = {P15_92049, Value(30.0), Value(12.0)}; call(G.tyre_4104, undefined, t206489, uint32_t(3)); });
Value f3_92050 = ({ const Value t206490[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_4002, undefined, t206490, uint32_t(6)); });
(void)({ const Value t206491 = P15_92049; ({ const Value t206492[] = {f3_92050, TX(1544)}; invoke(t206491, NM(201), SITE(135613), t206492, uint32_t(2)); }); });
(void)({ const Value t206493 = P15_92049; ({ const Value t206494[] = {f3_92050, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_4011, Value(0.4)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t206493, NM(265), SITE(135614), t206494, uint32_t(4)); }); });
(void)({ const Value t206495 = P15_92049; ({ const Value t206496[] = {f3_92050, Value(0.6), TX(2589), Value(0.7)}; invoke(t206495, NM(203), SITE(135615), t206496, uint32_t(4)); }); });
(void)({ const Value t206497 = P15_92049; ({ const Value t206498[] = {({ const Value t206499[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov2_4004, undefined, t206499, uint32_t(4)); }), TX(242)}; invoke(t206497, NM(201), SITE(135616), t206498, uint32_t(2)); }); });
(void)({ const Value t206500 = P15_92049; ({ const Value t206501[] = {TX(212), ({ const Value t206502[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx2_4003, undefined, t206502, uint32_t(5)); })}; invoke(t206500, NM(286), SITE(135617), t206501, uint32_t(2)); }); });
(void)({ const Value t206503 = P15_92049; ({ const Value t206504[] = {TX(1946), ({ const Value t206505[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov2_4004, undefined, t206505, uint32_t(4)); })}; invoke(t206503, NM(286), SITE(135618), t206504, uint32_t(2)); }); });
(void)({ const Value t206506 = P15_92049; ({ const Value t206507[] = {TX(9301), Value(3.0), TX(2594), Value(1.0)}; invoke(t206506, NM(203), SITE(135619), t206507, uint32_t(4)); }); });
if (!truthy(get(get(P15_92049, NM(142), SITE(135620)), NM(583), SITE(135621)))) {
{
(void)({ const Value t206508 = P15_92049; ({ const Value t206509[] = {TX(9302), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t206508, NM(569), SITE(135622), t206509, uint32_t(4)); }); });
(void)({ const Value t206510 = P15_92049; ({ const Value t206511[] = {({ const Value t206512[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov2_4004, undefined, t206512, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t206510, NM(126), SITE(135623), t206511, uint32_t(2)); }); });
}
}
return undefined;
}
// rear 127706
Value w15761(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93069 = c[0]; 
(void)({ const Value t213741 = P15_93069; ({ const Value t213742[] = {({ const Value t213743[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box6_4164, undefined, t213743, uint32_t(4)); }), TX(242)}; invoke(t213741, NM(201), SITE(138057), t213742, uint32_t(2)); }); });
(void)({ const Value t213744 = P15_93069; ({ const Value t213745[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t213744, NM(582), SITE(138058), t213745, uint32_t(3)); }); });
(void)({ const Value t213746 = P15_93069; ({ const Value t213747[] = {({ const Value t213748[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box6_4164, undefined, t213748, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t213746, NM(265), SITE(138059), t213747, uint32_t(4)); }); });
(void)({ const Value t213749[] = {P15_93069, ({ const Value t213750[] = {G.E58r_4196}; call(G.half2_4159, undefined, t213750, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint2_4166, undefined, t213749, uint32_t(6)); });
(void)({ const Value t213751 = P15_93069; ({ const Value t213752[] = {({ const Value t213753[] = {TX(10590)}; call(G.run4_4162, undefined, t213753, uint32_t(1)); }), Value(0.45), TX(2589), Value(0.65)}; invoke(t213751, NM(569), SITE(138060), t213752, uint32_t(4)); }); });
(void)({ const Value t213754 = P15_93069; ({ const Value t213755[] = {({ const Value t213756[] = {TX(10591)}; call(G.shut_4161, undefined, t213756, uint32_t(1)); }), TX(242), Value(0.5)}; invoke(t213754, NM(126), SITE(138061), t213755, uint32_t(3)); }); });
(void)({ const Value t213757[] = {P15_93069, ({ const Value t213758[] = {TX(10592)}; call(G.half2_4159, undefined, t213758, uint32_t(1)); }), ({ const Value t213759[] = {TX(10593)}; call(G.half2_4159, undefined, t213759, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane5_4168, undefined, t213757, uint32_t(5)); });
(void)({ const Value t213760 = P15_93069; ({ const Value t213761[] = {({ const Value t213762[] = {TX(10594)}; call(G.half2_4159, undefined, t213762, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t213760, NM(201), SITE(138062), t213761, uint32_t(2)); }); });
(void)({ const Value t213763 = P15_93069; ({ const Value t213764[] = {({ const Value t213765[] = {TX(10595)}; call(G.arch2_4160, undefined, t213765, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t213763, NM(203), SITE(138063), t213764, uint32_t(4)); }); });
(void)({ const Value t213766 = P15_93069; ({ const Value t213767[] = {({ const Value t213768[] = {TX(10596)}; call(G.shut_4161, undefined, t213768, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t213766, NM(126), SITE(138064), t213767, uint32_t(3)); }); });
(void)({ const Value t213769 = P15_93069; ({ const Value t213770[] = {({ const Value t213771[] = {TX(10597)}; call(G.shut_4161, undefined, t213771, uint32_t(1)); }), TX(242)}; invoke(t213769, NM(201), SITE(138065), t213770, uint32_t(2)); }); });
(void)({ const Value t213772 = P15_93069; ({ const Value t213773[] = {({ const Value t213774[] = {TX(10598)}; call(G.shut_4161, undefined, t213774, uint32_t(1)); }), TX(242)}; invoke(t213772, NM(126), SITE(138066), t213773, uint32_t(2)); }); });
(void)({ const Value t213775 = P15_93069; ({ const Value t213776[] = {({ const Value t213777[] = {TX(10599)}; call(G.half2_4159, undefined, t213777, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t213775, NM(265), SITE(138067), t213776, uint32_t(4)); }); });
for (Walk t213778(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t213778.next();) { Value y_93070 = t213778.now();
(void)({ const Value t213779 = P15_93069; ({ const Value t213780[] = {glue({TX(10600), y_93070, TX(10601)}), Value(0.4), TX(242), Value(0.75)}; invoke(t213779, NM(203), SITE(138068), t213780, uint32_t(4)); }); });
}
(void)({ const Value t213781 = P15_93069; ({ const Value t213782[] = {({ const Value t213783[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov3_4163, undefined, t213783, uint32_t(3)); }), TX(242)}; invoke(t213781, NM(201), SITE(138069), t213782, uint32_t(2)); }); });
(void)({ const Value t213784 = P15_93069; ({ const Value t213785[] = {({ const Value t213786[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov3_4163, undefined, t213786, uint32_t(3)); }), Value(0.35), TX(2616), Value(0.6)}; invoke(t213784, NM(203), SITE(138070), t213785, uint32_t(4)); }); });
(void)({ const Value t213787 = P15_93069; ({ const Value t213788[] = {TX(1946), ({ const Value t213789[] = {TX(10602)}; call(G.shut_4161, undefined, t213789, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t213787, NM(286), SITE(138071), t213788, uint32_t(3)); }); });
(void)({ const Value t213790 = P15_93069; ({ const Value t213791[] = {TX(47), ({ const Value t213792[] = {TX(10603)}; call(G.shut_4161, undefined, t213792, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t213790, NM(286), SITE(138072), t213791, uint32_t(3)); }); });
(void)({ const Value t213793 = P15_93069; ({ const Value t213794[] = {TX(2608), ({ const Value t213795[] = {TX(10604)}; call(G.shut_4161, undefined, t213795, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t213793, NM(286), SITE(138073), t213794, uint32_t(3)); }); });
(void)({ const Value t213796 = P15_93069; ({ const Value t213797[] = {({ const Value t213798[] = {TX(10605)}; call(G.shut_4161, undefined, t213798, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t213796, NM(126), SITE(138074), t213797, uint32_t(2)); }); });
for (Walk t213799(listed({Value(57.2), Value(62.6), Value(65.0)})); t213799.next();) { Value y_93071 = t213799.now();
(void)({ const Value t213800 = P15_93069; ({ const Value t213801[] = {glue({TX(10606), y_93071, TX(10607)}), Value(0.25), TX(242), Value(0.4)}; invoke(t213800, NM(569), SITE(138075), t213801, uint32_t(4)); }); });
}
(void)({ const Value t213802 = P15_93069; ({ const Value t213803[] = {({ const Value t213804[] = {TX(10608)}; call(G.shut_4161, undefined, t213804, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t213802, NM(1869), SITE(138076), t213803, uint32_t(4)); }); });
(void)({ const Value t213805 = P15_93069; ({ const Value t213806[] = {({ const Value t213807[] = {TX(10609)}; call(G.shut_4161, undefined, t213807, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t213805, NM(126), SITE(138077), t213806, uint32_t(2)); }); });
(void)({ const Value t213808 = P15_93069; ({ const Value t213809[] = {({ const Value t213810[] = {TX(10610)}; call(G.half2_4159, undefined, t213810, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t213808, NM(265), SITE(138078), t213809, uint32_t(4)); }); });
(void)({ const Value t213811 = P15_93069; ({ const Value t213812[] = {({ const Value t213813[] = {TX(10611)}; call(G.arch2_4160, undefined, t213813, uint32_t(1)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t213811, NM(203), SITE(138079), t213812, uint32_t(4)); }); });
(void)({ const Value t213814 = P15_93069; ({ const Value t213815[] = {({ const Value t213816[] = {TX(10612)}; call(G.arch2_4160, undefined, t213816, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t213814, NM(203), SITE(138080), t213815, uint32_t(4)); }); });
(void)({ const Value t213817 = P15_93069; ({ const Value t213818[] = {({ const Value t213819[] = {TX(10613)}; call(G.arch2_4160, undefined, t213819, uint32_t(1)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t213817, NM(203), SITE(138081), t213818, uint32_t(4)); }); });
(void)({ const Value t213820 = P15_93069; ({ const Value t213821[] = {({ const Value t213822[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box6_4164, undefined, t213822, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t213820, NM(126), SITE(138082), t213821, uint32_t(3)); }); });
(void)({ const Value t213823 = P15_93069; ({ const Value t213824[] = {({ const Value t213825[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box6_4164, undefined, t213825, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t213823, NM(126), SITE(138083), t213824, uint32_t(2)); }); });
(void)({ const Value t213826 = P15_93069; ({ const Value t213827[] = {({ const Value t213828[] = {TX(10614)}; call(G.half2_4159, undefined, t213828, uint32_t(1)); }), TX(242), Value(0.45)}; invoke(t213826, NM(201), SITE(138084), t213827, uint32_t(3)); }); });
(void)({ const Value t213829 = P15_93069; ({ const Value t213830[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t213829, NM(614), SITE(138085), t213830, uint32_t(4)); }); });
(void)({ const Value t213831 = P15_93069; ({ const Value t213832[] = {({ const Value t213833[] = {TX(10615)}; call(G.arch2_4160, undefined, t213833, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.35)}; invoke(t213831, NM(203), SITE(138086), t213832, uint32_t(4)); }); });
(void)({ const Value t213834 = P15_93069; ({ const Value t213835[] = {({ const Value t213836[] = {TX(10616)}; call(G.shut_4161, undefined, t213836, uint32_t(1)); }), TX(242)}; invoke(t213834, NM(201), SITE(138087), t213835, uint32_t(2)); }); });
(void)({ const Value t213837 = P15_93069; ({ const Value t213838[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t213837, NM(786), SITE(138088), t213838, uint32_t(5)); }); });
(void)({ const Value t213839 = P15_93069; ({ const Value t213840[] = {({ const Value t213841[] = {TX(10617)}; call(G.run4_4162, undefined, t213841, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.7)}; invoke(t213839, NM(569), SITE(138089), t213840, uint32_t(4)); }); });
return undefined;
}
// front 128034
Value w15773(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93115 = c[0]; 
(void)({ const Value t214463 = P15_93115; ({ const Value t214464[] = {({ const Value t214465[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_4164, undefined, t214465, uint32_t(4)); }), TX(242)}; invoke(t214463, NM(201), SITE(138290), t214464, uint32_t(2)); }); });
(void)({ const Value t214466 = P15_93115; ({ const Value t214467[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t214466, NM(582), SITE(138291), t214467, uint32_t(3)); }); });
(void)({ const Value t214468 = P15_93115; ({ const Value t214469[] = {({ const Value t214470[] = {G.E60f_4203}; call(G.half2_4159, undefined, t214470, uint32_t(1)); })}; invoke(t214468, NM(201), SITE(138292), t214469, uint32_t(1)); }); });
(void)({ const Value t214471 = P15_93115; ({ const Value t214472[] = {({ const Value t214473[] = {G.E60f_4203}; call(G.half2_4159, undefined, t214473, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1857), Value(0.75)}), listed({Value(1.0), TX(1857), Value(0.08)})})}; invoke(t214471, NM(265), SITE(138293), t214472, uint32_t(4)); }); });
(void)({ const Value t214474[] = {P15_93115, get(get(P15_93115, NM(142), SITE(138294)), NM(1097), SITE(138295)), Value(function(w15774, "", 0, {P15_93115}, 2))}; call(G.dress7_4169, undefined, t214474, uint32_t(3)); });
(void)({ const Value t214475 = P15_93115; ({ const Value t214476[] = {({ const Value t214477[] = {TX(10751)}; call(G.half2_4159, undefined, t214477, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t214475, NM(265), SITE(138296), t214476, uint32_t(4)); }); });
(void)({ const Value t214478 = P15_93115; ({ const Value t214479[] = {({ const Value t214480[] = {TX(10752)}; call(G.shut_4161, undefined, t214480, uint32_t(1)); }), TX(242)}; invoke(t214478, NM(126), SITE(138297), t214479, uint32_t(2)); }); });
(void)({ const Value t214481 = P15_93115; ({ const Value t214482[] = {TX(1946), ({ const Value t214483[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_4164, undefined, t214483, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t214481, NM(286), SITE(138298), t214482, uint32_t(3)); }); });
(void)({ const Value t214484 = P15_93115; ({ const Value t214485[] = {({ const Value t214486[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_4164, undefined, t214486, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t214484, NM(1869), SITE(138299), t214485, uint32_t(4)); }); });
for (Walk t214487(listed({Value(45.0), Value(46.8), Value(48.6)})); t214487.next();) { Value y_93119 = t214487.now();
(void)({ const Value t214488 = P15_93115; ({ const Value t214489[] = {glue({TX(10753), y_93119, TX(10754)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t214488, NM(569), SITE(138300), t214489, uint32_t(4)); }); });
}
(void)({ const Value t214490 = P15_93115; ({ const Value t214491[] = {({ const Value t214492[] = {TX(10755)}; call(G.half2_4159, undefined, t214492, uint32_t(1)); }), TX(242), Value(0.8)}; invoke(t214490, NM(201), SITE(138301), t214491, uint32_t(3)); }); });
for (Walk t214493(listed({Value(33.2), Value(36.0), Value(38.8)})); t214493.next();) { Value y_93120 = t214493.now();
(void)({ const Value t214494 = P15_93115; ({ const Value t214495[] = {glue({TX(260), Value(((-34.0) - ((num(y_93120) - 31.0) * 0.4))), TX(1), y_93120, TX(9424), Value((34.0 + ((num(y_93120) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t214494, NM(203), SITE(138302), t214495, uint32_t(4)); }); });
}
(void)({ const Value t214496 = P15_93115; ({ const Value t214497[] = {({ const Value t214498[] = {TX(10756)}; call(G.arch2_4160, undefined, t214498, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.6)}; invoke(t214496, NM(203), SITE(138303), t214497, uint32_t(4)); }); });
(void)({ const Value t214499 = P15_93115; ({ const Value t214500[] = {({ const Value t214501[] = {TX(10757)}; call(G.half2_4159, undefined, t214501, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.26)})})}; invoke(t214499, NM(265), SITE(138304), t214500, uint32_t(4)); }); });
(void)({ const Value t214502 = P15_93115; ({ const Value t214503[] = {({ const Value t214504[] = {TX(10758)}; call(G.arch2_4160, undefined, t214504, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.6)}; invoke(t214502, NM(203), SITE(138305), t214503, uint32_t(4)); }); });
(void)({ const Value t214505 = P15_93115; ({ const Value t214506[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t214505, NM(614), SITE(138306), t214506, uint32_t(4)); }); });
(void)({ const Value t214507 = P15_93115; ({ const Value t214508[] = {({ const Value t214509[] = {TX(10759)}; call(G.run4_4162, undefined, t214509, uint32_t(1)); }), Value(0.55), TX(2589), Value(0.7)}; invoke(t214507, NM(569), SITE(138307), t214508, uint32_t(4)); }); });
return undefined;
}
// box7 129160
Value w15818(const Call& c) { (void)c;     Value x_93334 = c[0]; Value y_93335 = c[1]; Value w_93336 = c[2]; Value h4_93337 = c[3]; Value t216630 = c[4]; if (t216630.undef()) t216630 = Value(0.0); Value r_93338 = t216630; 
return glue({TX(260), add(Value((num(x_93334) - (num(w_93336) / 2.0))), r_93338), TX(1), Value((num(y_93335) - (num(h4_93337) / 2.0))), TX(2590), Value((num(w_93336) - (2.0 * num(r_93338)))), TX(2697), r_93338, TX(2698), r_93338, TX(1), r_93338, TX(2591), Value((num(h4_93337) - (2.0 * num(r_93338)))), TX(9335), r_93338, TX(231), Value((-num(r_93338))), TX(1), r_93338, TX(2590), Value(((2.0 * num(r_93338)) - num(w_93336))), TX(2697), Value((-num(r_93338))), TX(2698), Value((-num(r_93338))), TX(1), Value((-num(r_93338))), TX(2591), Value(((2.0 * num(r_93338)) - num(h4_93337))), TX(9335), Value((-num(r_93338))), TX(231), r_93338, TX(1), Value((-num(r_93338))), TX(262)});
}
// function 130304
Value w15865(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93594 = c.fn->held_()[0];  const Value t218550 = listOf(c[0]); Value c2_93596 = element(t218550, 0.0); Value x_93597 = element(t218550, 1.0); Value i_93598 = c[1]; 
(void)({ const Value t218551 = P15_93594; ({ const Value t218552[] = {glue({TX(260), x_93597, TX(11549)}), Value(0.5), TX(2616), Value(0.7)}; invoke(t218551, NM(203), SITE(139780), t218552, uint32_t(4)); }); });
(void)({ const Value t218553 = P15_93594; ({ const Value t218554[] = {({ const Value t218555[] = {x_93597, Value(((-22.2) - (Jmod(num(i_93598), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box7_4213, undefined, t218555, uint32_t(5)); }), c2_93596}; invoke(t218553, NM(201), SITE(139781), t218554, uint32_t(2)); }); });
return undefined;
}
// rr 130712
Value w15888(const Call& c) { (void)c;     Value x_93731 = c[0]; Value y_93732 = c[1]; Value w_93733 = c[2]; Value h4_93734 = c[3]; Value t219224 = c[4]; if (t219224.undef()) t219224 = Value(1.0); Value r_93735 = t219224; 
return glue({TX(260), add(x_93731, r_93735), TX(1), y_93732, TX(241), Value((num(add(x_93731, w_93733)) - num(r_93735))), TX(1), y_93732, TX(261), add(x_93731, w_93733), TX(1), y_93732, TX(231), add(x_93731, w_93733), TX(1), add(y_93732, r_93735), TX(241), add(x_93731, w_93733), TX(1), Value((num(add(y_93732, h4_93734)) - num(r_93735))), TX(261), add(x_93731, w_93733), TX(1), add(y_93732, h4_93734), TX(231), Value((num(add(x_93731, w_93733)) - num(r_93735))), TX(1), add(y_93732, h4_93734), TX(241), add(x_93731, r_93735), TX(1), add(y_93732, h4_93734), TX(261), x_93731, TX(1), add(y_93732, h4_93734), TX(231), x_93731, TX(1), Value((num(add(y_93732, h4_93734)) - num(r_93735))), TX(241), x_93731, TX(1), add(y_93732, r_93735), TX(261), x_93731, TX(1), y_93732, TX(231), add(x_93731, r_93735), TX(1), y_93732, TX(262)});
}
// s2 131700
Value f15937(Value d_93987, Value P15_93984, Value c2_93985) { 
(void)({ const Value t221011 = P15_93984; ({ const Value t221012[] = {d_93987, c2_93985}; invoke(t221011, NM(126), SITE(140737), t221012, uint32_t(2)); }); });
(void)({ const Value t221013 = P15_93984; ({ const Value t221014[] = {d_93987, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t221013, NM(569), SITE(140738), t221014, uint32_t(4)); }); });
return undefined;
}
// cell 132469
Value w15962(const Call& c) { (void)c;     Value t_94161 = c[0]; 
return Value(!truthy(get(t_94161, NM(2390), SITE(141244))));
}
// key7 136696
Value f16190(Value p_95574) { 
return ({ const Value t229867 = ({ const Value t229865 = p_95574; ({ const Value t229866[] = {Value(function(w16191, "", 1, {}, 2))}; invoke(t229865, NM(16), SITE(143866), t229866, uint32_t(1)); }); }); invoke(t229867, NM(17), SITE(143867), nullptr, uint32_t(0)); });
}
// function 136737
Value w16208(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_95628 = c.fn->held_()[0]; Box* u_95632 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value w_95637 = c.fn->held_()[2];  Value __95640 = c[0]; Value j_95641 = c[1]; 
double a2_95642 = ({ double t229976 = (num(j_95641) / num(n3_95628)); (t229976 * G.TAU59_4351); });
return ({ const Value t229977[] = {({ const Value t229978 = u_95632->v; ({ const Value t229979[] = {Value(function(w16209, "", 1, {Value(a2_95642)}, 2))}; invoke(t229978, NM(16), SITE(143930), t229979, uint32_t(1)); }); }), w_95637, Value(std::sin(a2_95642))}; call(G.add9_4352, undefined, t229977, uint32_t(3)); });
}
// function 136791
Value w16225(const Call& c) { (void)c;   const double r_95719 = num(c.fn->held_()[0]);  Value t_95723 = c[0]; 
return Value((num(t_95723) * r_95719));
}
// function 137106
Value w16261(const Call& c) { (void)c;     Value o_95855 = c[0]; 
return made(SHAPE(2188), {get(get(o_95855, NM(140), SITE(144297)), NM(78), SITE(144298)), get(o_95855, NM(253), SITE(144299))});
}
// function 137669
Value w16325(const Call& c) { (void)c;   const Value y_96069 = c.fn->held_()[0]; const Value PY_96073 = c.fn->held_()[1]; const double r_96070 = num(c.fn->held_()[2]);  Value h4_96076 = c[0]; Value z__96077 = c[1]; 
return add(y_96069, Value(((num(({ const Value t231074[] = {h4_96076, z__96077}; call(PY_96073, undefined, t231074, uint32_t(2)); })) - num(y_96069)) * r_96070)));
}
// throws 138208
Value w16382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_96470 = c[0]; 
if ((!truthy(get(self, NM(3371), SITE(145530))) || !truthy(get(self, NM(152), SITE(145531))))) {
return undefined;
}
const Value t231880 = self; needObject(t231880); Value gl_96471 = get(t231880, NM(338), SITE(145532));
(void)({ const Value t231881 = gl_96471; ({ const Value t231882[] = {TX(405), ({ const Value t231883 = get(self, NM(3372), SITE(145533)); ({ const Value t231884[] = {Value(function(w16383, "", 2, {eye4_96470}, 2))}; invoke(t231883, NM(16), SITE(145534), t231884, uint32_t(1)); }); })}; invoke(t231881, NM(199), SITE(145535), t231882, uint32_t(2)); }); });
(void)({ const Value t231885 = gl_96471; ({ const Value t231886[] = {get(self, NM(152), SITE(145536))}; invoke(t231885, NM(959), SITE(145537), t231886, uint32_t(1)); }); });
(void)({ const Value t231887 = gl_96471; ({ const Value t231888[] = {TX(1455), get(self, NM(78), SITE(145538)), get(self, NM(3371), SITE(145539))}; invoke(t231887, NM(832), SITE(145540), t231888, uint32_t(3)); }); });
return undefined;
}
// use 138727
Value w16405(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_96676 = c.fn->held_()[0]; const Value box10_96671 = c.fn->held_()[1]; const Value S37_96677 = c.fn->held_()[2];  Value kind3_96686 = c[0]; Value more7_96687 = c[1]; 
return ({ const Value t232520 = gl_96676; ({ const Value t232521[] = {kind3_96686, ({ Obj* t232522 = object(5); t232522->put(NM(112), box10_96671); t232522->put(NM(1128), S37_96677); t232522->put(NM(78), Value(0.0)); t232522->put(NM(478), get(self, NM(478), SITE(146155))); copyInto(t232522, more7_96687); Value{t232522}; })}; invoke(t232520, NM(639), SITE(146156), t232521, uint32_t(2)); }); });
}
// tall 139540
Value w16471(const Call& c) { Globals& G = *now_; (void)c;     Value o_97081 = c[0]; 
return (truthy(get(o_97081, NM(1429), SITE(147043))) ? ({ const Value t233513 = ({ Value t233510; t233510 = ({ const Value t233512 = ({ Value t233511 = G.ART_1559; element(t233511, get(o_97081, NM(163), SITE(147033))); }); if (t233512.none()) goto L233509; get(t233512, NM(42), SITE(147034)); }); L233509: t233510; }); truthy(t233513) ? t233513 : Value(1.3); }) : Value((truthy(({ const Value t233519 = regex(TX(13618), ""); ({ const Value t233520[] = {get(o_97081, NM(163), SITE(147041))}; invoke(t233519, NM(230), SITE(147042), t233520, uint32_t(1)); }); })) ? 1.6 : (truthy(({ const Value t233518 = get(o_97081, NM(634), SITE(147039)); !truthy(t233518) ? t233518 : Value(less(get(o_97081, NM(59), SITE(147040)), Value(5.6), 1)); })) ? 3.3 : (truthy(({ const Value t233516 = regex(TX(13617), ""); ({ const Value t233517[] = {get(o_97081, NM(163), SITE(147037))}; invoke(t233516, NM(230), SITE(147038), t233517, uint32_t(1)); }); })) ? 2.3 : (truthy(({ const Value t233514 = regex(TX(13616), ""); ({ const Value t233515[] = {get(o_97081, NM(163), SITE(147035))}; invoke(t233514, NM(230), SITE(147036), t233515, uint32_t(1)); }); })) ? 1.8 : 1.45))))));
}
// snowy 140026
Value w16505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97219 = c[0]; Value L3_97220 = c[1]; Value here3_97221 = c[2]; 
Value W9_97222 = (equal(get(get(get(self, NM(4), SITE(147310)), NM(79), SITE(147311)), NM(50), SITE(147312)), TX(64)) ? Value(0.0) : ({ const Value t233861 = get(K_97219, NM(357), SITE(147309)); truthy(t233861) ? t233861 : Value(0.0); }));
if (less(W9_97222, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S37_97223 = ({ const Value t233862 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t233863[] = {Value(function(w16506, "", 2, {here3_97221}, 2))}; invoke(t233862, NM(16), SITE(147313), t233863, uint32_t(1)); }); }); Value a2_97224 = ({ const Value t233864 = K_97219; ({ const Value t233865[] = {get(L3_97220, NM(79), SITE(147314)), S37_97223, Value(({ double t233867 = (0.22 + (0.16 * num(({ const Value t233866 = get(L3_97220, NM(350), SITE(147315)); truthy(t233866) ? t233866 : Value(0.0); })))); (t233867 + (0.62 * num(get(L3_97220, NM(292), SITE(147316))))); }))}; invoke(t233864, NM(263), SITE(147317), t233865, uint32_t(3)); }); }); Value b_97225 = ({ const Value t233868 = K_97219; ({ const Value t233869[] = {get(L3_97220, NM(13), SITE(147318)), get(L3_97220, NM(302), SITE(147319)), Value(0.6)}; invoke(t233868, NM(263), SITE(147320), t233869, uint32_t(3)); }); });
return ({ Arr* t233870 = array(2); spread(t233870, ({ const Value t233873 = ({ const Value t233871 = K_97219; ({ const Value t233872[] = {a2_97224, b_97225, Value((0.34 * (1.0 - num(get(L3_97220, NM(292), SITE(147321))))))}; invoke(t233871, NM(263), SITE(147322), t233872, uint32_t(3)); }); }); ({ const Value t233874[] = {Value(function(w16507, "", 1, {}, 2))}; invoke(t233873, NM(16), SITE(147323), t233874, uint32_t(1)); }); })); t233870->push(Value(Jmin(1.0, num(W9_97222)))); Value{t233870}; });
}
// settle 140124
Value w16519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t234032 = c[0]; if (t234032.undef()) t234032 = Value(9000.0); Value ms_97311 = t234032; 
Value t_97312 = ({ const Value t234033 = global(NM(1071), SITE(147392)); invoke(t234033, NM(979), SITE(147393), nullptr, uint32_t(0)); }); Value M7_97313 = get(self, NM(1731), SITE(147394));
do {
{
(void)({ const Value t234034 = M7_97313; ({ const Value t234035[] = {Value(1000000000.0), Value(200.0)}; invoke(t234034, NM(423), SITE(147395), t234035, uint32_t(2)); }); });
}
} while (truthy(({ const Value t234038 = ({ const Value t234036 = get(M7_97313, NM(1649), SITE(147396)); truthy(t234036) ? t234036 : lengthOf(get(M7_97313, NM(595), SITE(147397)), SITE(147398)); }); !truthy(t234038) ? t234038 : Value(less(Value((num(({ const Value t234037 = global(NM(1071), SITE(147399)); invoke(t234037, NM(979), SITE(147400), nullptr, uint32_t(0)); })) - num(t_97312))), ms_97311, 0)); })));
return undefined;
}
// bars 140688
Value w16573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_97584 = c[0]; Value g_97585 = c[1]; Value s2_97586 = c[2]; Value me_97587 = c[3]; Value hd_97588 = c[4]; Value cock_97589 = c[5]; Value off3_97590 = c[6]; 
if ((!truthy(hd_97588) && !truthy(cock_97589))) {
return undefined;
}
double R4_97591 = (num(get(get(get(self, NM(4), SITE(148541)), NM(1810), SITE(148542)), NM(278), SITE(148543))) - 0.2); Value e_97592 = get(self, NM(846), SITE(148544)); double cx_97593 = std::cos(num(get(me_97587, NM(125), SITE(148545)))); double sx_97594 = std::sin(num(get(me_97587, NM(125), SITE(148546)))); Value m3_97595 = get(get(self, NM(4), SITE(148547)), NM(122), SITE(148548)); double X02_97596 = (num(s2_97586) - num(get(m3_97595, NM(78), SITE(148549)))); Value c2_97597 = listed({Value(0.9), Value(1.0), Value(0.94)});
(void)({ const double t235196 = 0.0; set(self, NM(3413), Value(t235196), SITE(148550)); t235196; });
Value put7_97598 = Value(function(w16574, "put7", 5, {e_97592, Value(sx_97594), Value(cx_97593), c2_97597, self}, 2));
{ double q2_97604 = ((std::ceil(((X02_97596 - 2.0) / 4.0)) * 4.0) + 2.0); double n3_97605 = 0.0;
for (; (n3_97605 < 6.0); (void)(q2_97604 = (q2_97604 + 4.0)), (n3_97605 = (n3_97605 + 1.0))) {
{
double D10_97606 = ({ double t235198 = (q2_97604 - X02_97596); (t235198 + (truthy(hd_97588) ? (-num(get(hd_97588, NM(138), SITE(148551)))) : 0.0)); });
if ((((D10_97606 <= 0.0) || ({ double t235199 = q2_97604; less(Value(t235199), add(get(m3_97595, NM(76), SITE(148552)), Value(12.0)), 1); })) || (q2_97604 < (-70.0)))) {
continue;
}
if (truthy(hd_97588)) {
{
double E2_97607 = 0.34; double u_97608 = (E2_97607 / ((E2_97607 + R4_97591) - (({ Value t235200 = element(e_97592, 1.0); (num(t235200) - num(get(me_97587, NM(8), SITE(148553)))); }) - E2_97607))); double z_97609 = (D10_97606 * u_97608); double a2_97610 = ({ Value t235203 = ({ const Value t235201[] = {Value(z_97609), Value(0.5), Value(0.56)}; call(G.ease_258, undefined, t235201, uint32_t(3)); }); (num(t235203) * (1.0 - num(({ const Value t235202[] = {Value(z_97609), Value(0.92), Value(1.05)}; call(G.ease_258, undefined, t235202, uint32_t(3)); })))); });
if ((a2_97610 > 0.01)) {
{ double i_97611 = (-4.0);
for (; (i_97611 <= 4.0); (i_97611 = (i_97611 + 1.0))) {
(void)({ const Value t235205[] = {Value(z_97609), Value(({ double t235206 = (((-num(off3_97590)) * u_97608) * 1.5); (t235206 + (i_97611 * 0.042)); })), Value(((num(element(e_97592, 1.0)) - E2_97607) + 0.02)), Value(0.09), Value((a2_97610 * 0.75))}; call(put7_97598, undefined, t235205, uint32_t(5)); });
} }
}
}
} else {
if ((D10_97606 < 7.0)) {
{
double p_97612 = (1.0 - (D10_97606 / 7.0)); double a2_97613 = ({ double t235209 = (0.12 * num(({ const Value t235207[] = {Value(p_97612), Value(0.0), Value(0.3)}; call(G.ease_258, undefined, t235207, uint32_t(3)); }))); (t235209 * (1.0 - num(({ const Value t235208[] = {Value(p_97612), Value(0.8), Value(1.0)}; call(G.ease_258, undefined, t235208, uint32_t(3)); })))); });
{ double i_97614 = (-5.0);
for (; (i_97614 <= 5.0); (i_97614 = (i_97614 + 1.0))) {
(void)({ const Value t235211 = self; ({ const Value t235212[] = {listed({({ Value t235213 = add(element(e_97592, 0.0), Value((sx_97594 * 0.8))); add(t235213, Value(((cx_97593 * i_97614) * 0.15))); }), Value(((num(element(e_97592, 1.0)) - 0.1) + (0.42 * p_97612))), Value(({ double t235214 = (num(element(e_97592, 2.0)) - (cx_97593 * 0.8)); (t235214 + ((sx_97594 * i_97614) * 0.15)); }))}), Value(0.24), c2_97597, Value((a2_97613 * 0.8))}; invoke(t235211, NM(867), SITE(148554), t235212, uint32_t(4)); }); });
} }
}
}
}
}
} }
if (!truthy(get(self, NM(3413), SITE(148555)))) {
return undefined;
}
(void)({ const Value t235215 = g_97585; ({ const Value t235216[] = {get(g_97585, NM(3314), SITE(148556))}; invoke(t235215, NM(1896), SITE(148557), t235216, uint32_t(1)); }); });
(void)({ const Value t235217 = g_97585; ({ const Value t235218[] = {Value(false)}; invoke(t235217, NM(1738), SITE(148558), t235218, uint32_t(1)); }); });
(void)({ const Value t235219 = g_97585; ({ const Value t235220[] = {get(g_97585, NM(3324), SITE(148559)), get(g_97585, NM(3369), SITE(148560))}; invoke(t235219, NM(3370), SITE(148561), t235220, uint32_t(2)); }); });
(void)({ const Value t235221 = gl_97584; ({ const Value t235222[] = {TX(13583)}; invoke(t235221, NM(639), SITE(148562), t235222, uint32_t(1)); }); });
(void)({ const Value t235223 = g_97585; ({ const Value t235224[] = {element(get(get(get(get(gl_97584, NM(253), SITE(148563)), NM(239), SITE(148564)), NM(568), SITE(148565)), NM(54), SITE(148566)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t235223, NM(1739), SITE(148567), t235224, uint32_t(4)); }); });
(void)({ const Value t235225 = gl_97584; ({ const Value t235226[] = {TX(13583), get(self, NM(3410), SITE(148568)), get(self, NM(3413), SITE(148569))}; invoke(t235225, NM(832), SITE(148570), t235226, uint32_t(3)); }); });
(void)({ const Value t235227 = g_97585; ({ const Value t235228[] = {Value(true)}; invoke(t235227, NM(1738), SITE(148571), t235228, uint32_t(1)); }); });
(void)({ const Value t235229 = g_97585; ({ const Value t235230[] = {get(g_97585, NM(3314), SITE(148572))}; invoke(t235229, NM(1737), SITE(148573), t235230, uint32_t(1)); }); });
(void)({ const Value t235231 = g_97585; ({ const Value t235232[] = {get(g_97585, NM(3324), SITE(148574)), get(g_97585, NM(3325), SITE(148575))}; invoke(t235231, NM(3370), SITE(148576), t235232, uint32_t(2)); }); });
return undefined;
}
// clamp16 143113
Value w16788(const Call& c) { (void)c;     Value x_98602 = c[0]; Value t238623 = c[1]; if (t238623.undef()) t238623 = Value(0.0); Value a2_98603 = t238623; Value t238624 = c[2]; if (t238624.undef()) t238624 = Value(1.0); Value b_98604 = t238624; 
return (less(x_98602, a2_98603, 0) ? a2_98603 : (less(x_98602, b_98604, 1) ? b_98604 : x_98602));
}
// bag 143430
Value w16809(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_7243;
}
// blend 144120
Value w16881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_98967 = c[0]; 
(void)(f3_98967 = ({ const Value t239454[] = {f3_98967}; call(G.ease9_4615, undefined, t239454, uint32_t(1)); }));
Value s2_98968 = get(self, NM(78), SITE(151166)); Value o_98969 = get(self, NM(142), SITE(151167)); Value n3_98970 = get(self, NM(145), SITE(151168));
if (less(f3_98967, Value(1.0), 3)) {
(void)({ const Value t239455 = s2_98968; ({ const Value t239456[] = {n3_98970}; invoke(t239455, NM(199), SITE(151169), t239456, uint32_t(1)); }); });
} else {
{
{ double i_98971 = 0.0;
for (; ({ double t239458 = i_98971; (t239458 < G.N7_4648); }); (i_98971 = (i_98971 + 1.0))) {
(void)({ double t239463 = i_98971; ({ const Value t239462 = ({ Value t239461 = element(o_98969, i_98971); add(t239461, Value(({ double t239460 = ({ Value t239459 = element(n3_98970, i_98971); (num(t239459) - num(element(o_98969, i_98971))); }); (t239460 * num(f3_98967)); }))); }); put(s2_98968, Value(t239463), t239462); t239462; }); });
} }
(void)({ double t239465 = G.N7_4648; ({ const Value t239464 = (less(f3_98967, Value(0.5), 1) ? element(n3_98970, G.N7_4648) : Value(0.0)); put(s2_98968, Value(t239465), t239464); t239464; }); });
}
}
return undefined;
}
// playing 144593
Value w16905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_99063 = get(self, NM(2171), SITE(151395));
return Value((!!truthy(get(self, NM(448), SITE(151396))) && (((less(lengthOf(get(self, NM(160), SITE(151397)), SITE(151398)), Value(0.0), 1) || !!truthy(get(self, NM(2935), SITE(151399)))) || (!!truthy(get(self, NM(2058), SITE(151400))) && less(get(get(self, NM(2058), SITE(151401)), NM(152), SITE(151402)), Value(3.0), 0))) || (!!truthy(w_99063) && less(get(w_99063, NM(1483), SITE(151403)), Value((-45.0)), 1)))));
}
// Y 146185
double f17008(Value q2_99874, Value y_99867, Value k_99866) { 
return (num(y_99867) - (num(q2_99874) * num(k_99866)));
}
// function 148144
Value w17170(const Call& c) { (void)c;     Value c2_100889 = c[0]; 
return get(c2_100889, NM(140), SITE(156455));
}
// remove 148208
Value w17190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_100917 = c[0]; 
if (less(lengthOf(get(G.D8_4746, NM(75), SITE(156516)), SITE(156517)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t245301(({ const Value t245302[] = {id_100917}; call(G.keys3_4744, undefined, t245302, uint32_t(1)); })); t245301.next();) { Value k_100918 = t245301.now();
(void)({ const Value t245303 = global(NM(3637), SITE(156518)); ({ const Value t245304[] = {k_100918}; invoke(t245303, NM(3643), SITE(156519), t245304, uint32_t(1)); }); });
}
(void)({ Value t245308 = G.D8_4746; ({ const Value t245307 = ({ const Value t245305 = get(G.D8_4746, NM(75), SITE(156520)); ({ const Value t245306[] = {Value(function(w17191, "", 1, {id_100917}, 2))}; invoke(t245305, NM(53), SITE(156521), t245306, uint32_t(1)); }); }); set(t245308, NM(75), t245307, SITE(156522)); t245307; }); });
if (equal(get(G.D8_4746, NM(979), SITE(156523)), id_100917)) {
(void)({ Value t245310 = G.D8_4746; ({ const Value t245309 = get(element(get(G.D8_4746, NM(75), SITE(156524)), 0.0), NM(50), SITE(156525)); set(t245310, NM(979), t245309, SITE(156526)); t245309; }); });
}
return ({ const Value t245311 = self; invoke(t245311, NM(35), SITE(156527), nullptr, uint32_t(0)); });
}
// function 148494
Value w17230(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_101018 = c.fn->held_()[0]; Box* was_101019 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now4_101020 = ({ Value t245661 = add(get(t2_101018, NM(3614), SITE(156891)), TX(2576)); add(t245661, get(t2_101018, NM(3660), SITE(156892))); });
if (truthy(({ const bool t245662 = !equal(now4_101020, was_101019->v); !t245662 ? Value(t245662) : get(t2_101018, NM(3614), SITE(156893)); }))) {
{
(void)(was_101019->v = now4_101020);
(void)({ const Value t245663 = self; invoke(t245663, NM(114), SITE(156894), nullptr, uint32_t(0)); });
(void)({ Value t245665; t245665 = ({ const Value t245668 = ({ const Value t245666 = get(self, NM(75), SITE(156895)); ({ const Value t245667[] = {TX(14036)}; invoke(t245666, NM(2436), SITE(156896), t245667, uint32_t(1)); }); }); if (t245668.none()) goto L245664; ({ const Value t245669[] = {made(SHAPE(2331), {TX(14037), TX(11)})}; invoke(t245668, NM(3656), SITE(156897), t245669, uint32_t(1)); }); }); L245664: t245665; });
}
}
return undefined;
}
// frame 148660
Value w17252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t245894; t245894 = ({ const Value t245895 = get(self, NM(512), SITE(157161)); if (t245895.none()) goto L245893; ({ const Value t245896[] = {null}; invoke(t245895, NM(333), SITE(157162), t245896, uint32_t(1)); }); }); L245893: t245894; });
return undefined;
}
// function 149006
Value w17281(const Call& c) { (void)c;   const Value stay_101150 = c.fn->held_()[0];  const Value t246196 = listOf(c[0]); Value k2_101153 = element(t246196, 0.0); 
return ({ const Value t246197 = stay_101150; ({ const Value t246198[] = {k2_101153}; invoke(t246197, NM(58), SITE(157419), t246198, uint32_t(1)); }); });
}
// greet 149165
Value w17285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_101157 = get(self, NM(3693), SITE(157437));
if (!truthy(get(self, NM(3692), SITE(157438)))) {
return undefined;
}
(void)({ const bool t246216 = false; set(self, NM(3692), Value(t246216), SITE(157439)); t246216; });
(void)({ const Value t246217 = self; ({ const Value t246218[] = {Value((0.1 + (0.2 * num(L3_101157))))}; invoke(t246217, NM(3440), SITE(157440), t246218, uint32_t(1)); }); });
if (truthy(get(self, NM(3698), SITE(157441)))) {
(void)({ const Value t246219 = self; ({ const Value t246220[] = {Value(0.45), Value(0.0), listed({TX(826), TX(1078), TX(1048)}), made(SHAPE(2342), {Value(0.2), Value(1.2)})}; invoke(t246219, NM(3695), SITE(157442), t246220, uint32_t(4)); }); });
} else {
if (less(L3_101157, Value(0.85), 1)) {
{
(void)({ const Value t246221 = self; ({ const Value t246222[] = {Value(0.6), Value(0.0), listed({TX(885), TX(1078), TX(1322)}), made(SHAPE(2342), {Value(0.35), Value(1.0)})}; invoke(t246221, NM(3695), SITE(157443), t246222, uint32_t(4)); }); });
(void)({ const Value t246223 = self; ({ const Value t246224[] = {Value(0.5), Value(0.0), TX(14169), made(SHAPE(2339), {Value(2.5)})}; invoke(t246223, NM(3695), SITE(157444), t246224, uint32_t(4)); }); });
}
} else {
if (less(L3_101157, Value(0.5), 1)) {
(void)({ const Value t246225 = self; ({ const Value t246226[] = {Value(0.25), Value(0.0), listed({TX(1078), TX(1322), TX(14169)}), made(SHAPE(2342), {Value(0.1), Value(1.2)})}; invoke(t246225, NM(3695), SITE(157445), t246226, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 149294
Value w17293(const Call& c) { (void)c;     Value p_101182 = c[0]; 
return Value(less(get(p_101182, NM(3708), SITE(157600)), Value(1.0), 1));
}
// function 149951
Value w17384(const Call& c) { (void)c;     Value e_101469 = c[0]; 
return Value(({ double t247536 = ({ double t247535 = ({ Value t247532 = ({ const Value t247528 = e_101469; ({ const Value t247529[] = {TX(1943)}; invoke(t247528, NM(54), SITE(158691), t247529, uint32_t(1)); }); }); (num(t247532) * num(({ const Value t247530 = e_101469; ({ const Value t247531[] = {Value((-1.0)), Value(4.0)}; invoke(t247530, NM(404), SITE(158692), t247531, uint32_t(2)); }); }))); }); (t247535 * (0.15 + (0.6 * num(({ const Value t247533 = e_101469; ({ const Value t247534[] = {Value(25.0), Value(150.0)}; invoke(t247533, NM(421), SITE(158693), t247534, uint32_t(2)); }); }))))); }); (t247536 * double(less(get(e_101469, NM(202), SITE(158694)), Value(1900.0), 0))); }));
}
// function 150053
Value w17480(const Call& c) { Globals& G = *now_; (void)c;     Value e_101565 = c[0]; 
return Value((({ Value t248222 = ({ const Value t248219[] = {e_101565, TX(8331), TX(14219), TX(7730), TX(187), TX(14220), TX(6710)}; call(G.at13_4799, undefined, t248219, uint32_t(7)); }); (num(t248222) * num(({ const Value t248220 = e_101565; ({ const Value t248221[] = {Value((-1.0)), Value(4.0)}; invoke(t248220, NM(404), SITE(159031), t248221, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150056
Value w17483(const Call& c) { (void)c;     Value e_101568 = c[0]; 
return Value(({ Value t248236 = ({ const Value t248232 = e_101568; ({ const Value t248233[] = {TX(8381)}; invoke(t248232, NM(54), SITE(159035), t248233, uint32_t(1)); }); }); (num(t248236) * ({ double t248235 = ({ double t248234 = (num(get(e_101568, NM(3762), SITE(159036))) * 1.6); (t248234 + (0.2 * num(get(e_101568, NM(292), SITE(159037))))); }); (t248235 + (0.4 * num(get(e_101568, NM(3763), SITE(159038))))); })); }));
}
// function 150370
Value w17742(const Call& c) { (void)c;     Value e_101835 = c[0]; 
return Value(({ double t249958 = ({ double t249957 = ({ Value t249954 = ({ Value t249951 = get(e_101835, NM(351), SITE(159905)); add(t249951, Value((0.5 * num(get(e_101835, NM(3763), SITE(159906)))))); }); (num(t249954) * num(({ const Value t249952 = e_101835; ({ const Value t249953[] = {Value(80.0), Value(270.0)}; invoke(t249952, NM(421), SITE(159907), t249953, uint32_t(2)); }); }))); }); (t249957 * num(({ const Value t249955 = e_101835; ({ const Value t249956[] = {TX(14205)}; invoke(t249955, NM(54), SITE(159908), t249956, uint32_t(1)); }); }))); }); (t249958 * (truthy(get(e_101835, NM(1361), SITE(159909))) ? 1.2 : 0.6)); }));
}
// function 150621
Value w17775(const Call& c) { (void)c;     Value k_101952 = c[0]; 
return ({ const Value t250459 = k_101952; ({ const Value t250460[] = {regex(TX(14247), ""), TX(2)}; invoke(t250459, NM(1570), SITE(160357), t250460, uint32_t(2)); }); });
}
// cue 151103
Value w17835(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102176 = c[0]; Value dB_102177 = c[1]; Value radio3_102178 = c[2]; 
return ({ const Value t251230 = self; ({ const Value t251231[] = {k_102176, Value(0.0), dB_102177, made(SHAPE(2390), {radio3_102178, Value(1.0)})}; invoke(t251230, NM(3721), SITE(161120), t251231, uint32_t(4)); }); });
}
// fetch 151606
Value w17890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102389 = c[0]; 
Value b_102390 = ({ const Value t252058 = get(self, NM(3030), SITE(161891)); ({ const Value t252059[] = {id_102389}; invoke(t252058, NM(196), SITE(161892), t252059, uint32_t(1)); }); });
if (truthy(b_102390)) {
{
(void)({ const Value t252060 = get(self, NM(3030), SITE(161893)); ({ const Value t252061[] = {id_102389}; invoke(t252060, NM(527), SITE(161894), t252061, uint32_t(1)); }); });
(void)({ const Value t252062 = get(self, NM(3030), SITE(161895)); ({ const Value t252063[] = {id_102389, b_102390}; invoke(t252062, NM(199), SITE(161896), t252063, uint32_t(2)); }); });
return b_102390;
}
}
(void)(b_102390 = ({ const Value t252070 = ({ const Value t252068 = ({ const Value t252066 = ({ const Value t252064[] = {({ const Value t252065[] = {glue({TX(14297), id_102389, TX(14188)}), TX(13572)}; construct(global(NM(3348), SITE(161898)), t252065, uint32_t(2)); })}; call(global(NM(1244), SITE(161897)), undefined, t252064, uint32_t(1)); }); ({ const Value t252067[] = {Value(function(w17891, "", 1, {}, 2))}; invoke(t252066, NM(1255), SITE(161899), t252067, uint32_t(1)); }); }); ({ const Value t252069[] = {Value(function(w17892, "", 0, {}, 2))}; invoke(t252068, NM(2664), SITE(161900), t252069, uint32_t(1)); }); }); ({ const Value t252071[] = {Value(function(w17893, "", 1, {id_102389, self}, 2))}; invoke(t252070, NM(1255), SITE(161901), t252071, uint32_t(1)); }); }));
(void)({ const Value t252072 = get(self, NM(3030), SITE(161902)); ({ const Value t252073[] = {id_102389, b_102390}; invoke(t252072, NM(199), SITE(161903), t252073, uint32_t(2)); }); });
if (less(get(get(self, NM(3030), SITE(161904)), NM(197), SITE(161905)), Value(90.0), 1)) {
(void)({ const Value t252074 = get(self, NM(3030), SITE(161906)); ({ const Value t252075[] = {get(({ const Value t252077 = ({ const Value t252076 = get(self, NM(3030), SITE(161907)); invoke(t252076, NM(468), SITE(161908), nullptr, uint32_t(0)); }); invoke(t252077, NM(525), SITE(161909), nullptr, uint32_t(0)); }), NM(526), SITE(161910))}; invoke(t252074, NM(527), SITE(161911), t252075, uint32_t(1)); }); });
}
return b_102390;
}
// function 151613
Value w17892(const Call& c) { (void)c;      
return null;
}
// bedOn 151914
static Sleeper g17916(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_102514 = c[0]; 
Value id_102515 = k_102514; Value c2_102516 = get(self, NM(2068), SITE(162368)); Value b_102517 = ({ Value t252512 = get(self, NM(315), SITE(162370)); Value t252513 = k_102514; ({ const Value t252511 = made(SHAPE(2415), {k_102514, get(self, NM(152), SITE(162369))}); put(t252512, t252513, t252511); t252511; }); }); Value dr_102518 = ({ Value t252515; t252515 = ({ const Value t252517 = ({ Value t252516 = get(self, NM(1441), SITE(162371)); element(t252516, k_102514); }); if (t252517.none()) goto L252514; get(t252517, NM(247), SITE(162372)); }); L252514: t252515; });
if (truthy(dr_102518)) {
(void)(k_102514 = (equal(get(dr_102518, NM(163), SITE(162374)), TX(3863)) ? null : get(dr_102518, NM(163), SITE(162373))));
} else {
if (!truthy(({ Value t252518 = get(self, NM(3676), SITE(162375)); element(t252518, k_102514); }))) {
(void)(k_102514 = element(({ const Value t252519 = self; ({ const Value t252520[] = {k_102514}; invoke(t252519, NM(2886), SITE(162376), t252520, uint32_t(1)); }); }), 0.0));
}
}
Value tune_102519 = (equal(({ Value t252526; t252526 = ({ const Value t252527 = dr_102518; if (t252527.none()) goto L252525; get(t252527, NM(163), SITE(162381)); }); L252525: t252526; }), TX(3863)) ? ({ const Value t252523 = ({ const Value t252521 = global(NM(51), SITE(162377)); ({ const Value t252522[] = {get(self, NM(3805), SITE(162378))}; invoke(t252521, NM(468), SITE(162379), t252522, uint32_t(1)); }); }); ({ const Value t252524[] = {Value(function(w17917, "", 1, {self}, 2))}; invoke(t252523, NM(53), SITE(162380), t252524, uint32_t(1)); }); }) : null); Value m3_102520 = (truthy(tune_102519) ? made(SHAPE(2416), {listed({Value(1.0), Value(80.0)})}) : ({ Value t252528 = get(self, NM(3676), SITE(162382)); element(t252528, k_102514); }));
if (truthy(({ const bool t252530 = !truthy(m3_102520); t252530 ? Value(t252530) : ({ const Value t252529 = tune_102519; !truthy(t252529) ? t252529 : Value(!truthy(lengthOf(tune_102519, SITE(162383)))); }); }))) {
{
(void)({ const Value t252531 = add(get(self, NM(152), SITE(162384)), Value(60.0)); set(b_102517, NM(1592), t252531, SITE(162385)); t252531; });
co_return undefined;
}
}
Value buf2_102521 = (co_await Wait{({ const Value t252532 = self; ({ const Value t252533[] = {(truthy(tune_102519) ? add(TX(14296), element(tune_102519, ({ double t252534 = std::fabs(Jround(num(get(dr_102518, NM(7), SITE(162386))))); Jmod(t252534, num(lengthOf(tune_102519, SITE(162387)))); }))) : k_102514)}; invoke(t252532, NM(3746), SITE(162388), t252533, uint32_t(1)); }); })});
(void)({ id_102515; undefined; });
if (truthy(({ const Value t252535 = get(b_102517, NM(2208), SITE(162389)); truthy(t252535) ? t252535 : Value(!equal(c2_102516, get(self, NM(2068), SITE(162390)))); }))) {
co_return undefined;
}
if (!truthy(buf2_102521)) {
{
(void)({ const Value t252536 = add(get(self, NM(152), SITE(162391)), Value(20.0)); set(b_102517, NM(1592), t252536, SITE(162392)); t252536; });
co_return undefined;
}
}
if (truthy(({ const Value t252539 = dr_102518; truthy(t252539) ? t252539 : ({ const Value t252537 = get(get(self, NM(3809), SITE(162393)), NM(3767), SITE(162394)); ({ const Value t252538[] = {Value(function(w17918, "", 1, {b_102517}, 2))}; invoke(t252537, NM(56), SITE(162395), t252538, uint32_t(1)); }); }); }))) {
co_return ({ const Value t252540 = self; ({ const Value t252541[] = {b_102517, buf2_102521, ({ const Value t252542 = get(m3_102520, NM(977), SITE(162396)); truthy(t252542) ? t252542 : listed({Value(0.02), Value((num(get(buf2_102521, NM(3751), SITE(162397))) - 0.02))}); }), dr_102518}; invoke(t252540, NM(325), SITE(162398), t252541, uint32_t(4)); }); });
}
Value s2_102522 = ({ const Value t252543 = c2_102516; invoke(t252543, NM(3747), SITE(162399), nullptr, uint32_t(0)); }); Value g_102523 = ({ const Value t252544 = c2_102516; invoke(t252544, NM(3742), SITE(162400), nullptr, uint32_t(0)); }); const Value t252545 = listOf(get(m3_102520, NM(977), SITE(162401))); Value i_102524 = element(t252545, 0.0); Value o_102525 = element(t252545, 1.0);
(void)({ const Value t252546 = buf2_102521; set(s2_102522, NM(1695), t252546, SITE(162402)); t252546; });
(void)({ const bool t252547 = true; set(s2_102522, NM(977), Value(t252547), SITE(162403)); t252547; });
(void)({ const Value t252548 = i_102524; set(s2_102522, NM(3756), t252548, SITE(162404)); t252548; });
(void)({ const Value t252549 = o_102525; set(s2_102522, NM(3757), t252549, SITE(162405)); t252549; });
(void)({ const double t252550 = 0.0; set(get(g_102523, NM(671), SITE(162406)), NM(526), Value(t252550), SITE(162407)); t252550; });
Value end_102526 = s2_102522;
if (truthy(get(self, NM(957), SITE(162408)))) {
{
(void)(end_102526 = ({ const Value t252551 = c2_102516; invoke(t252551, NM(3743), SITE(162409), nullptr, uint32_t(0)); }));
(void)({ const Value t252552 = TX(14189); set(end_102526, NM(119), t252552, SITE(162410)); t252552; });
(void)({ const double t252553 = 420.0; set(get(end_102526, NM(3744), SITE(162411)), NM(526), Value(t252553), SITE(162412)); t252553; });
(void)({ const Value t252554 = s2_102522; ({ const Value t252555[] = {end_102526}; invoke(t252554, NM(3734), SITE(162413), t252555, uint32_t(1)); }); });
}
}
(void)({ const Value t252556 = end_102526; ({ const Value t252557[] = {g_102523}; invoke(t252556, NM(3734), SITE(162414), t252557, uint32_t(1)); }); });
(void)({ const Value t252558 = g_102523; ({ const Value t252559[] = {get(self, NM(2228), SITE(162415))}; invoke(t252558, NM(3734), SITE(162416), t252559, uint32_t(1)); }); });
(void)({ const Value t252560 = Value(function(w17919, "", 0, {g_102523, s2_102522}, 2)); set(s2_102522, NM(3754), t252560, SITE(162417)); t252560; });
(void)({ const Value t252561 = s2_102522; ({ const Value t252562[] = {Value(0.0), add(i_102524, Value(({ Value t252564 = ({ const Value t252563 = self; invoke(t252563, NM(1305), SITE(162418), nullptr, uint32_t(0)); }); (num(t252564) * (num(o_102525) - num(i_102524))); })))}; invoke(t252561, NM(972), SITE(162419), t252562, uint32_t(2)); }); });
(void)({ const Value t252565 = s2_102522; set(b_102517, NM(885), t252565, SITE(162420)); t252565; });
(void)({ const Value t252566 = g_102523; set(b_102517, NM(671), t252566, SITE(162421)); t252566; });
co_return undefined;
}
Value w17916(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17916(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 151918
Value w17917(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_102527 = c[0]; 
return Value(({ Value t252567 = get(element(get(self, NM(3805), SITE(162422)), q2_102527), NM(79), SITE(162423)); equal(t252567, get(self, NM(79), SITE(162424))); }));
}
// function 152779
Value w18076(const Call& c) { (void)c;     Value x_103024 = c[0]; 
return (equal(Value(kindOf(x_103024)), TX(1846)) ? x_103024 : ({ Obj* t253995 = object(2); copyInto(t253995, x_103024); t253995->put(NM(2398), Value(0.63)); Value{t253995}; }));
}
// day17 154394
Value f18207(Value q2_103784, Value tone3_103718, Value L3_103709, Value lit7_103713, double hazy2_103717) { 
return f18200(q2_103784, undefined, L3_103709, lit7_103713, hazy2_103717);
}
// function 154476
Value w18213(const Call& c) { (void)c;     Value a2_103818 = c[0]; Value b_103819 = c[1]; 
return Value(({ const double t256381 = ({ Value t256379 = get(b_103819, NM(247), SITE(165644)); (num(t256379) - num(get(a2_103818, NM(247), SITE(165645)))); }); truthy(t256381) ? t256381 : ({ Value t256380 = get(a2_103818, NM(140), SITE(165646)); (num(t256380) - num(get(b_103819, NM(140), SITE(165647)))); }); }));
}
// roam 154635
Value w18239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_103989 = c[0]; Value far7_103990 = c[1]; Value t256672 = c[2]; if (t256672.undef()) t256672 = Value(1.0); Value k_103991 = t256672; Value t256673 = c[3]; if (t256673.undef()) t256673 = Value(0.0); Value y02_103992 = t256673; 
Value K_103993 = get(self, NM(1029), SITE(165860)); Value P15_103994 = get(self, NM(677), SITE(165861)); Value L3_103995 = get(K_103993, NM(191), SITE(165862)); Value line8_103996 = ({ const Value t256674[] = {get(K_103993, NM(49), SITE(165863)), Value(0.7)}; call(G.css2_1875, undefined, t256674, uint32_t(2)); }); Value lk_103997 = ({ Value t256675 = add(get(self, NM(3878), SITE(165864)), TX(583)); add(t256675, Value(Jround((num(get(L3_103995, NM(223), SITE(165865))) * 40.0)))); }); Value I2_103998 = (equal(({ Value t256680; t256680 = ({ const Value t256681 = get(self, NM(1480), SITE(165871)); if (t256681.none()) goto L256679; get(t256681, NM(163), SITE(165872)); }); L256679: t256680; }), lk_103997) ? get(self, NM(1480), SITE(165866)) : ({ const Value t256678 = ({ const Value t256676 = global(NM(51), SITE(165867)); ({ const Value t256677[] = {construct(global(NM(422), SITE(165868)), nullptr, uint32_t(0)), made(SHAPE(167), {lk_103997})}; invoke(t256676, NM(453), SITE(165869), t256677, uint32_t(2)); }); }); set(self, NM(1480), t256678, SITE(165870)); t256678; })); Value tone3_103999 = Value(function(w18240, "tone3", 1, {I2_103998, L3_103995}, 2));
if ((!truthy(get(self, NM(1078), SITE(165873))) || !truthy(P15_103994))) {
return undefined;
}
Value l_104000 = ({ const Value t256685 = ({ const Value t256683 = ({ const Value t256682 = get(self, NM(1078), SITE(165874)); invoke(t256682, NM(75), SITE(165875), nullptr, uint32_t(0)); }); ({ const Value t256684[] = {Value(function(w18241, "", 1, {far7_103990}, 2))}; invoke(t256683, NM(53), SITE(165876), t256684, uint32_t(1)); }); }); ({ const Value t256686[] = {Value(function(w18242, "", 2, {}, 2))}; invoke(t256685, NM(68), SITE(165877), t256686, uint32_t(1)); }); });
for (Walk t256687(l_104000); t256687.next();) { Value q2_104006 = t256687.now();
{
Value x_104007 = undefined; Value y_104008 = undefined; Value m3_104009 = undefined;
if (less(get(q2_104006, NM(142), SITE(165878)), Value((-7.15)), 0)) {
{
double d_104010 = ((-7.15) - num(get(q2_104006, NM(142), SITE(165879))));
(void)(m3_104009 = Value(({ double t256689 = ({ Value t256688 = get(P15_103994, NM(264), SITE(165880)); (num(t256688) * G.Z02_4896); }); (t256689 / (G.Z02_4896 + d_104010)); })));
(void)(x_104007 = ({ const Value t256690 = P15_103994; ({ const Value t256691[] = {get(q2_104006, NM(113), SITE(165881)), Value(d_104010)}; invoke(t256690, NM(322), SITE(165882), t256691, uint32_t(2)); }); }));
(void)(y_104008 = ({ const Value t256692 = P15_103994; ({ const Value t256693[] = {({ const Value t256694 = get(q2_104006, NM(8), SITE(165883)); truthy(t256694) ? t256694 : Value(0.0); }), Value(d_104010)}; invoke(t256692, NM(323), SITE(165884), t256693, uint32_t(2)); }); }));
}
} else {
{
Value u_104011 = ({ const Value t256695[] = {Value((num(add(get(q2_104006, NM(142), SITE(165885)), Value(7.15))) / 3.45))}; call(G.clamp4_255, undefined, t256695, uint32_t(1)); }); Value at15_104012 = listed({get(self, NM(362), SITE(165886)), get(self, NM(217), SITE(165887))});
(void)(m3_104009 = ({ const Value t256696[] = {get(P15_103994, NM(264), SITE(165888)), k_103991, u_104011}; call(G.mix3_256, undefined, t256696, uint32_t(3)); }));
(void)(x_104007 = ({ Value t256702 = ({ Value t256698 = get(get(K_103993, NM(112), SITE(165889)), NM(7), SITE(165890)); add(t256698, Value(({ Value t256697 = get(get(K_103993, NM(112), SITE(165891)), NM(4), SITE(165892)); (num(t256697) * num(get(K_103993, NM(54), SITE(165893)))); }))); }); add(t256702, Value(({ double t256701 = ({ Value t256699 = get(q2_104006, NM(113), SITE(165894)); (num(t256699) - num(get(K_103993, NM(78), SITE(165895)))); }); (t256701 * num(({ const Value t256700[] = {get(P15_103994, NM(264), SITE(165896)), k_103991, u_104011}; call(G.mix3_256, undefined, t256700, uint32_t(3)); }))); }))); }));
(void)(y_104008 = Value(({ Value t256709 = (less(get(q2_104006, NM(142), SITE(165898)), Value((-3.7)), 0) ? ({ const Value t256703[] = {y02_103992, element(at15_104012, 0.0), u_104011}; call(G.mix3_256, undefined, t256703, uint32_t(3)); }) : ({ Value t256706 = element(at15_104012, 1.0); add(t256706, Value((({ Value t256705 = get(q2_104006, NM(142), SITE(165897)); (num(t256705) * ({ Value t256704 = element(at15_104012, 1.0); (num(t256704) - num(element(at15_104012, 0.0))); })); }) / 3.7))); })); (num(t256709) - ({ Value t256708 = ({ const Value t256707 = get(q2_104006, NM(8), SITE(165899)); truthy(t256707) ? t256707 : Value(0.0); }); (num(t256708) * num(m3_104009)); })); })));
}
}
if ((({ Value t256711 = x_104007; less(t256711, Value(({ Value t256710 = get(get(K_103993, NM(112), SITE(165900)), NM(7), SITE(165901)); (num(t256710) - (3.0 * num(m3_104009))); })), 0); }) || ({ Value t256713 = x_104007; less(t256713, ({ Value t256712 = get(K_103993, NM(326), SITE(165902)); add(t256712, Value((3.0 * num(m3_104009)))); }), 1); }))) {
continue;
}
if (truthy(({ const bool t256714 = less(get(L3_103995, NM(291), SITE(165903)), Value(0.05), 1); t256714 ? Value(t256714) : get(get(K_103993, NM(1810), SITE(165904)), NM(278), SITE(165905)); }))) {
{
(void)({ const Value t256715 = glue({TX(14387), Value((truthy(get(get(K_103993, NM(1810), SITE(165907)), NM(278), SITE(165908))) ? 0.3 : (0.28 * num(get(L3_103995, NM(291), SITE(165906)))))), TX(22)}); set(c2_103989, NM(27), t256715, SITE(165909)); t256715; });
(void)({ const Value t256716 = c2_103989; invoke(t256716, NM(179), SITE(165910), nullptr, uint32_t(0)); });
(void)({ const Value t256717 = c2_103989; ({ const Value t256718[] = {x_104007, y_104008, Value(({ double t256724 = (0.4 * num(({ const Value t256723 = ({ Value t256720; t256720 = ({ const Value t256722 = ({ Value t256721 = G.SIZES_3867; element(t256721, get(q2_104006, NM(163), SITE(165911))); }); if (t256722.none()) goto L256719; element(t256722, 0.0); }); L256719: t256720; }); truthy(t256723) ? t256723 : Value(1.0); }))); (t256724 * num(m3_104009)); })), Value((0.09 * num(m3_104009))), Value(0.0), Value(0.0), Value(G.TAU67_4888)}; invoke(t256717, NM(180), SITE(165912), t256718, uint32_t(7)); }); });
(void)({ const Value t256725 = c2_103989; invoke(t256725, NM(181), SITE(165913), nullptr, uint32_t(0)); });
}
}
(void)({ Value t256726 = x_104007; Value t256727 = y_104008; Value t256728 = m3_104009; f4490(c2_103989, t256726, t256727, t256728, q2_104006, tone3_103999, line8_103996, get(self, NM(153), SITE(165914))); });
}
}
return undefined;
}
// marks 154737
Value w18254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value finish2_104074 = c[0]; Value k_104075 = c[1]; 
Value K_104076 = get(self, NM(1029), SITE(166062));
if ((!truthy(({ Value t256877; t256877 = ({ const Value t256878 = K_104076; if (t256878.none()) goto L256876; get(t256878, NM(449), SITE(166063)); }); L256876: t256877; })) || less(get(get(K_104076, NM(150), SITE(166064)), NM(2983), SITE(166065)), Value(0.5), 1))) {
return undefined;
}
const Value t256879 = K_104076; needObject(t256879); Value c2_104077 = get(t256879, NM(159), SITE(166066)); Value box10_104078 = get(t256879, NM(112), SITE(166067)); Value right_104079 = get(t256879, NM(326), SITE(166068)); Value s2_104080 = get(t256879, NM(78), SITE(166069)); Value L3_104081 = get(t256879, NM(191), SITE(166070)); Value S37_104082 = get(t256879, NM(1810), SITE(166071)); double y02_104083 = (num(element(get(K_104076, NM(449), SITE(166072)), 0.0)) - 3.0); Value y12_104084 = element(get(K_104076, NM(449), SITE(166073)), 1.0); Value near13_104086 = ({ const Value t256880 = get(self, NM(217), SITE(166074)); !t256880.none() ? t256880 : Value((y02_104083 + 60.0)); }); Value far7_104087 = ({ const Value t256881 = get(self, NM(362), SITE(166075)); !t256881.none() ? t256881 : Value((y02_104083 + 14.0)); }); double edge5_104088 = Jmin(num(y12_104084), num(add(near13_104086, Value(((3.25 * (num(near13_104086) - num(far7_104087))) / 3.7))))); Value pale2_104089 = (equal(get(S37_104082, NM(67), SITE(166076)), Value(1.0)) ? listed({Value(226.0), Value(224.0), Value(216.0)}) : listed({Value(224.0), Value(226.0), Value(224.0)})); Value ink2_104090 = Value(function(w18256, "ink2", 1, {L3_104081, K_104076}, 2)); Value flat11_104091 = Value(function(w18257, "flat11", 1, {self}, 2));
(void)({ const Value t256882 = c2_104077; invoke(t256882, NM(35), SITE(166077), nullptr, uint32_t(0)); });
(void)({ const Value t256883 = c2_104077; const Value t256885 = get(t256883, NM(30), SITE(166078)); const double t256886 = (num(t256885) * 0.86); set(t256883, NM(30), Value(t256886), SITE(166079)); t256886; });
if ((!equal(get(S37_104082, NM(514), SITE(166080)), TX(553)) && !equal(get(S37_104082, NM(514), SITE(166081)), TX(2494)))) {
{
if (f18258(Value((-0.4)), Value(0.1), box10_104078, right_104079, K_104076, s2_104080, k_104075)) {
{
(void)({ const Value t256888 = ({ const Value t256887[] = {pale2_104089}; call(flat11_104091, undefined, t256887, uint32_t(1)); }); set(c2_104077, NM(27), t256888, SITE(166082)); t256888; });
(void)({ const Value t256889 = c2_104077; ({ const Value t256890[] = {f18255(Value((-0.09)), box10_104078, K_104076, s2_104080, k_104075), Value(y02_104083), Value(Jmax(2.0, (0.18 * num(k_104075)))), Value((edge5_104088 - y02_104083))}; invoke(t256889, NM(46), SITE(166083), t256890, uint32_t(4)); }); });
(void)({ const Value t256891 = c2_104077; const Value t256893 = get(t256891, NM(30), SITE(166084)); const double t256894 = (num(t256893) * 0.8); set(t256891, NM(30), Value(t256894), SITE(166085)); t256894; });
(void)({ const Value t256895 = c2_104077; ({ const Value t256896[] = {f18255(Value((-0.33)), box10_104078, K_104076, s2_104080, k_104075), Value(y02_104083), Value(Jmax(1.0, (0.06 * num(k_104075)))), Value((edge5_104088 - y02_104083))}; invoke(t256895, NM(46), SITE(166086), t256896, uint32_t(4)); }); });
(void)({ const Value t256897 = c2_104077; const Value t256899 = get(t256897, NM(30), SITE(166087)); const double t256900 = (num(t256899) / 0.8); set(t256897, NM(30), Value(t256900), SITE(166088)); t256900; });
}
}
if (f18258(finish2_104074, add(finish2_104074, Value(1.7)), box10_104078, right_104079, K_104076, s2_104080, k_104075)) {
{ double i_104102 = 0.0;
for (; (i_104102 < 16.0); (i_104102 = (i_104102 + 1.0))) {
for (Walk t256902(listed({Value(0.0), Value(1.0)})); t256902.next();) { Value j_104103 = t256902.now();
{
double a2_104104 = (y02_104083 + (((edge5_104088 - y02_104083) * i_104102) / 16.0));
(void)({ const Value t256904 = ({ const Value t256903[] = {(truthy(double(i32(num(add(Value(i_104102), j_104103))) & i32(1.0))) ? pale2_104089 : listed({Value(30.0), Value(32.0), Value(34.0)}))}; call(flat11_104091, undefined, t256903, uint32_t(1)); }); set(c2_104077, NM(27), t256904, SITE(166089)); t256904; });
(void)({ const Value t256905 = c2_104077; ({ const Value t256906[] = {f18255(add(finish2_104074, Value((num(j_104103) * 0.8))), box10_104078, K_104076, s2_104080, k_104075), Value(a2_104104), Value(((0.8 * num(k_104075)) + 0.5)), Value((((edge5_104088 - y02_104083) / 16.0) + 0.5))}; invoke(t256905, NM(46), SITE(166090), t256906, uint32_t(4)); }); });
}
}
} }
}
}
}
(void)({ const Value t256907 = c2_104077; invoke(t256907, NM(40), SITE(166091), nullptr, uint32_t(0)); });
if (less(get(c2_104077, NM(30), SITE(166092)), Value(0.98), 1)) {
{
double m4_104106 = (num(k_104075) * 0.62);
for (Walk t256908(({ const Value t256909 = get(self, NM(131), SITE(166093)); truthy(t256909) ? t256909 : Value(array()); })); t256908.next();) { Value f3_104108 = t256908.now();
{
if (!({ double t256910 = (num(element(element(get(f3_104108, NM(253), SITE(166094)), 0.0), 0.0)) - 1.0); f18258(Value(t256910), add(element(element(get(f3_104108, NM(253), SITE(166095)), 2.0), 0.0), Value(1.0)), box10_104078, right_104079, K_104076, s2_104080, k_104075); })) {
continue;
}
Value base10_104109 = ({ const Value t256911[] = {f18259(((-7.15) - num(element(get(f3_104108, NM(265), SITE(166096)), 1.0))), far7_104087, y02_104083, near13_104086), Value(y02_104083), y12_104084}; call(G.clamp4_255, undefined, t256911, uint32_t(3)); });
(void)({ const Value t256914 = ({ const Value t256912 = self; ({ const Value t256913[] = {get(f3_104108, NM(159), SITE(166097)), get(f3_104108, NM(163), SITE(166098)), get(f3_104108, NM(152), SITE(166099))}; invoke(t256912, NM(312), SITE(166100), t256913, uint32_t(3)); }); }); set(c2_104077, NM(27), t256914, SITE(166101)); t256914; });
(void)({ const Value t256915 = c2_104077; invoke(t256915, NM(179), SITE(166102), nullptr, uint32_t(0)); });
if (truthy(get(f3_104108, NM(142), SITE(166103)))) {
{
double r_104110 = (({ Value t256916 = element(element(get(f3_104108, NM(253), SITE(166104)), 1.0), 0.0); (num(t256916) - num(element(element(get(f3_104108, NM(253), SITE(166105)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t256917 = c2_104077; ({ const Value t256918[] = {f18255(add(element(element(get(f3_104108, NM(253), SITE(166106)), 0.0), 0.0), Value(r_104110)), box10_104078, K_104076, s2_104080, k_104075), Value(({ double t256920 = (num(base10_104109) - (num(add(element(element(get(f3_104108, NM(253), SITE(166107)), 0.0), 1.0), Value(r_104110))) * m4_104106)); (t256920 + ((({ Value t256919 = element(get(f3_104108, NM(265), SITE(166108)), 1.0); (num(t256919) - num(get(f3_104108, NM(247), SITE(166109)))); }) * m4_104106) * 0.25)); })), Value(Jmax(0.3, (r_104110 * m4_104106))), Value(0.0), Value(G.TAU67_4888)}; invoke(t256917, NM(195), SITE(166110), t256918, uint32_t(5)); }); });
(void)({ const Value t256921 = c2_104077; invoke(t256921, NM(181), SITE(166111), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t256922 = get(f3_104108, NM(253), SITE(166112)); ({ const Value t256923[] = {Value(function(w18260, "", 2, {base10_104109, Value(m4_104106), f3_104108, c2_104077, box10_104078, K_104076, s2_104080, k_104075}, 2))}; invoke(t256922, NM(21), SITE(166113), t256923, uint32_t(1)); }); });
(void)({ const Value t256924 = c2_104077; invoke(t256924, NM(181), SITE(166114), nullptr, uint32_t(0)); });
}
}
if (({ double t256925 = (G.TREE4_4898 - 1.0); f18258(Value(t256925), Value((G.TREE4_4898 + 1.0)), box10_104078, right_104079, K_104076, s2_104080, k_104075); })) {
(void)({ const Value t256926 = self; ({ const Value t256927[] = {f18255(Value(G.TREE4_4898), box10_104078, K_104076, s2_104080, k_104075), f18259((-1.85), far7_104087, y02_104083, near13_104086), Value((num(k_104075) * 0.8)), ink2_104090, S37_104082}; invoke(t256926, NM(3884), SITE(166115), t256927, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t256929 = get(S37_104082, NM(278), SITE(166116)); truthy(t256929) ? t256929 : Value(!({ double t256928 = (num(finish2_104074) - 6.0); f18258(Value(t256928), add(finish2_104074, Value(6.0)), box10_104078, right_104079, K_104076, s2_104080, k_104075); })); }))) {
return undefined;
}
double foot8_104093 = y02_104083; double m3_104094 = (num(k_104075) * 0.6);
if (truthy(get(S37_104082, NM(593), SITE(166117)))) {
{
Value bam_104124 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_104125 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
for (Walk t256930(listed({Value(0.0), Value(0.13)})); t256930.next();) { Value e_104126 = t256930.now();
(void)({ Value t256932 = listed({listed({Value((num(e_104126) - 0.05)), Value(0.0)}), listed({add(e_104126, Value(0.05)), Value(0.0)}), listed({add(e_104126, Value(0.09)), Value(5.3)}), listed({e_104126, Value(5.3)})}); f18262(t256932, ({ const Value t256931[] = {bam_104124, Value((truthy(e_104126) ? 0.84 : 1.0))}; call(G.dim14_4897, undefined, t256931, uint32_t(2)); }), ink2_104090, c2_104077, L3_104081, K_104076, finish2_104074, m3_104094, foot8_104093, box10_104078, s2_104080, k_104075); });
}
(void)({ Value t256933 = listed({listed({Value((-0.1)), Value(4.3)}), listed({Value((-0.02)), Value(4.25)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f18262(t256933, listed({Value(218.0), Value(212.0), Value(196.0)}), ink2_104090, c2_104077, L3_104081, K_104076, finish2_104074, m3_104094, foot8_104093, box10_104078, s2_104080, k_104075); });
(void)({ Value t256934 = listed({listed({Value((-0.1)), Value(4.72)}), listed({Value((-0.02)), Value(4.7)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f18262(t256934, listed({Value(44.0), Value(46.0), Value(48.0)}), ink2_104090, c2_104077, L3_104081, K_104076, finish2_104074, m3_104094, foot8_104093, box10_104078, s2_104080, k_104075); });
{ double i_104127 = 0.0;
for (; (i_104127 < 26.0); (i_104127 = (i_104127 + 1.0))) {
{
const Value t256937 = listOf(({ double t256936 = (0.06 + (0.1 * std::sin((i_104127 * 1.1)))); f18261(Value(t256936), Value((0.5 + (i_104127 * 0.16))), finish2_104074, m3_104094, foot8_104093, box10_104078, K_104076, s2_104080, k_104075); })); Value x_104128 = element(t256937, 0.0); Value y_104129 = element(t256937, 1.0);
(void)({ const Value t256938 = f18256(element(gold2_104125, (truthy(Jmod(i_104127, 4.0)) ? 0.0 : 1.0)), L3_104081, K_104076); set(c2_104077, NM(27), t256938, SITE(166118)); t256938; });
(void)({ const Value t256939 = c2_104077; invoke(t256939, NM(179), SITE(166119), nullptr, uint32_t(0)); });
(void)({ const Value t256940 = c2_104077; ({ const Value t256941[] = {x_104128, y_104129, Value(Jmax(1.0, (0.1 * m3_104094))), Value(0.0), Value(G.TAU67_4888)}; invoke(t256940, NM(195), SITE(166120), t256941, uint32_t(5)); }); });
(void)({ const Value t256942 = c2_104077; invoke(t256942, NM(181), SITE(166121), nullptr, uint32_t(0)); });
}
} }
}
} else {
{
Value steel_104130 = listed({Value(128.0), Value(133.0), Value(137.0)});
(void)f18262(listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value((-0.3)), Value(7.5)})}), steel_104130, ink2_104090, c2_104077, L3_104081, K_104076, finish2_104074, m3_104094, foot8_104093, box10_104078, s2_104080, k_104075);
(void)({ Value t256944 = listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value(0.12), Value(7.5)})}); f18262(t256944, ({ const Value t256943[] = {steel_104130, Value(0.8)}; call(G.dim14_4897, undefined, t256943, uint32_t(2)); }), ink2_104090, c2_104077, L3_104081, K_104076, finish2_104074, m3_104094, foot8_104093, box10_104078, s2_104080, k_104075); });
(void)({ Value t256945 = listed({listed({Value((-0.34)), Value(5.9)}), listed({Value(0.34), Value(5.9)}), listed({Value(0.34), Value(7.2)}), listed({Value((-0.34)), Value(7.2)})}); f18262(t256945, listed({Value(30.0), Value(33.0), Value(36.0)}), ink2_104090, c2_104077, L3_104081, K_104076, finish2_104074, m3_104094, foot8_104093, box10_104078, s2_104080, k_104075); });
{ double j_104131 = 0.0;
for (; (j_104131 < 3.0); (j_104131 = (j_104131 + 1.0))) {
(void)({ Value t256947 = listed({listed({Value(((-0.34) + (double(i32(j_104131) & i32(1.0)) * 0.34))), Value((5.9 + (j_104131 * 0.43)))}), listed({Value((double(i32(j_104131) & i32(1.0)) * 0.34)), Value((5.9 + (j_104131 * 0.43)))}), listed({Value((double(i32(j_104131) & i32(1.0)) * 0.34)), Value((6.33 + (j_104131 * 0.43)))}), listed({Value(((-0.34) + (double(i32(j_104131) & i32(1.0)) * 0.34))), Value((6.33 + (j_104131 * 0.43)))})}); f18262(t256947, listed({Value(228.0), Value(230.0), Value(228.0)}), ink2_104090, c2_104077, L3_104081, K_104076, finish2_104074, m3_104094, foot8_104093, box10_104078, s2_104080, k_104075); });
} }
}
}
return undefined;
}
// drift 155078
Value w18288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104252 = c[0]; Value v_104253 = c[1]; Value dt_104254 = c[2]; Value hold4_104255 = c[3]; Value s2_104256 = c[4]; Value goes2_104257 = c[5]; 
double way3_104258 = std::fabs(num(v_104253)); double dir_104259 = Jsign(num(v_104253));
if (((way3_104258 < 0.02) || less(dt_104254, Value(0.0), 2))) {
{
(void)({ const double t257310 = ({ const double t257309 = 0.0; set(self, NM(650), Value(t257309), SITE(166491)); t257309; }); set(self, NM(568), Value(t257310), SITE(166492)); t257310; });
if ((std::fabs(({ Value t257311 = get(self, NM(118), SITE(166493)); (num(t257311) - f18289(d_104252, goes2_104257)); })) < 0.001)) {
(void)({ const double t257312 = f18289(d_104252, goes2_104257); set(self, NM(118), Value(t257312), SITE(166494)); t257312; });
}
(void)({ const Value t257313 = get(self, NM(118), SITE(166495)); set(self, NM(892), t257313, SITE(166496)); t257313; });
return undefined;
}
}
{ double left_104265 = Jmin(num(dt_104254), 0.5);
for (; (left_104265 > 0.000001); (void)(left_104265 = (left_104265 - 0.01))) {
{
double h4_104266 = Jmin(0.01, left_104265); double x_104267 = (num(d_104252) - (num(v_104253) * left_104265)); double L3_104268 = (truthy(({ const Value t257315 = goes2_104257; !truthy(t257315) ? t257315 : Value(((x_104267 * Jsign(num(v_104253))) < 0.0)); })) ? Jmax(45.0, ((-26.0) - (x_104267 * Jsign(num(v_104253))))) : 120.0); double need3_104269 = ((5.2 * std::fabs(({ double t257317 = f18289(Value((truthy(({ const Value t257316 = goes2_104257; !truthy(t257316) ? t257316 : Value(((x_104267 * num(v_104253)) < 0.0)); })) ? 0.0 : (x_104267 + (num(v_104253) * G.EYE6_4901)))), goes2_104257); (t257317 - num(get(self, NM(118), SITE(166497)))); }))) * Jpow((way3_104258 / L3_104268), 2.0)); double most_104270 = Jmax(({ double t257318 = (9.81 * num(hold4_104255)); (t257318 * (1.0 - (0.4 * num(get(self, NM(1323), SITE(166498)))))); }), Jmin(30.0, need3_104269));
Value a2_104271 = ({ const Value t257319[] = {Value(({ double t257324 = (2.0 * ({ double t257322 = ({ double t257320 = f18290(x_104267, dir_104259, way3_104258, goes2_104257); (t257320 - num(get(self, NM(118), SITE(166499)))); }); (t257322 - ({ Value t257321 = get(self, NM(568), SITE(166500)); (num(t257321) * G.EYE6_4901); })); })); (t257324 / ({ double t257323 = G.EYE6_4901; (t257323 * G.EYE6_4901); })); })), Value((-most_104270)), Value(most_104270)}; call(G.clamp24_4902, undefined, t257319, uint32_t(3)); });
(void)({ const Value t257325 = self; const Value t257327 = get(t257325, NM(650), SITE(166501)); const Value t257328 = add(t257327, ({ const Value t257329[] = {Value((num(a2_104271) - num(get(self, NM(650), SITE(166502))))), Value(((-48.0) * h4_104266)), Value((48.0 * h4_104266))}; call(G.clamp24_4902, undefined, t257329, uint32_t(3)); })); set(t257325, NM(650), t257328, SITE(166503)); t257328; });
(void)({ const Value t257332 = ({ const Value t257330[] = {({ Value t257331 = get(self, NM(568), SITE(166504)); add(t257331, Value((num(get(self, NM(650), SITE(166505))) * h4_104266))); }), Value(((-0.38) * way3_104258)), Value((0.38 * way3_104258))}; call(G.clamp24_4902, undefined, t257330, uint32_t(3)); }); set(self, NM(568), t257332, SITE(166506)); t257332; });
(void)({ const Value t257333 = self; const Value t257335 = get(t257333, NM(118), SITE(166507)); const Value t257336 = add(t257335, Value((num(get(self, NM(568), SITE(166508))) * h4_104266))); set(t257333, NM(118), t257336, SITE(166509)); t257336; });
if (less(get(self, NM(118), SITE(166510)), Value((-0.9)), 0)) {
{
(void)({ const double t257337 = (-0.9); set(self, NM(118), Value(t257337), SITE(166511)); t257337; });
(void)({ const double t257338 = Jmax(0.0, num(get(self, NM(568), SITE(166512)))); set(self, NM(568), Value(t257338), SITE(166513)); t257338; });
}
}
}
} }
if (((!truthy(goes2_104257) && (std::fabs(num(get(self, NM(118), SITE(166514)))) < 0.004)) && (std::fabs(num(get(self, NM(568), SITE(166515)))) < 0.02))) {
(void)({ const double t257341 = ({ const double t257340 = ({ const double t257339 = 0.0; set(self, NM(650), Value(t257339), SITE(166516)); t257339; }); set(self, NM(568), Value(t257340), SITE(166517)); t257340; }); set(self, NM(118), Value(t257341), SITE(166518)); t257341; });
}
(void)({ const Value t257342 = get(self, NM(118), SITE(166519)); set(self, NM(892), t257342, SITE(166520)); t257342; });
{
double z_104272 = (30.0 - num(get(self, NM(118), SITE(166521)))); double D10_104273 = std::fabs(num(d_104252)); double hi_104274 = (((D10_104273 > 74.0) && less(Value(D10_104273), get(G.STOP_811, NM(130), SITE(166523)), 0)) ? ((30.0 - ({ Value t257344 = ({ const Value t257343[] = {d_104252}; call(G.slip_816, undefined, t257343, uint32_t(1)); }); (num(t257344) * num(get(G.STOP_811, NM(892), SITE(166522)))); })) + 2.4) : 40.0); Value near13_104275 = ({ const Value t257345[] = {({ const Value t257346 = get(self, NM(4), SITE(166524)); ({ const Value t257347[] = {s2_104256}; invoke(t257346, NM(146), SITE(166525), t257347, uint32_t(1)); }); })}; call(G.nearOf_273, undefined, t257345, uint32_t(1)); }); double out10_104276 = (less(get(self, NM(118), SITE(166526)), Value(0.5), 0) ? 0.0 : ({ double t257349 = Jmin(((z_104272 + 0.85) - hi_104274), ((num(near13_104275) - z_104272) + 0.85)); Jmax(t257349, ((num(({ const Value t257348[] = {d_104252}; call(G.tarmac_1228, undefined, t257348, uint32_t(1)); })) - z_104272) + 0.85)); }));
(void)({ const Value t257351 = ({ const Value t257350[] = {Value((out10_104276 / 0.9)), Value(0.0), Value(1.0)}; call(G.clamp24_4902, undefined, t257350, uint32_t(3)); }); set(self, NM(1323), t257351, SITE(166527)); t257351; });
}
return undefined;
}
// step 155294
Value w18300(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t257564 = c[0]; needObject(t257564); Value v_104329 = get(t257564, NM(187), SITE(166720)); Value dt_104330 = get(t257564, NM(2479), SITE(166721)); Value red_104331 = get(t257564, NM(24), SITE(166722)); Value t257565 = get(t257564, NM(1940), SITE(166723)); if (t257565.undef()) t257565 = Value(0.0); Value gas_104332 = t257565; Value t257566 = get(t257564, NM(208), SITE(166724)); if (t257566.undef()) t257566 = Value(0.0); Value foot8_104333 = t257566; Value t257567 = get(t257564, NM(2448), SITE(166725)); if (t257567.undef()) t257567 = Value(0.0); Value cruise_104334 = t257567; Value t257568 = get(t257564, NM(112), SITE(166726)); if (t257568.undef()) t257568 = Value(0.0); Value box10_104335 = t257568; Value t257569 = get(t257564, NM(38), SITE(166727)); if (t257569.undef()) t257569 = Value(1.0); Value gear_104336 = t257569; Value t257570 = get(t257564, NM(0), SITE(166728)); if (t257570.undef()) t257570 = Value(2000.0); Value rpm_104337 = t257570; Value t257571 = get(t257564, NM(1938), SITE(166729)); if (t257571.undef()) t257571 = Value(800.0); Value idle5_104338 = t257571; Value t257572 = get(t257564, NM(1919), SITE(166730)); if (t257572.undef()) t257572 = Value(6000.0); Value redline_104339 = t257572; Value t257573 = get(t257564, NM(2454), SITE(166731)); if (t257573.undef()) t257573 = Value(0.0); Value shifting_104340 = t257573; 
if (!less(dt_104330, Value(0.0), 1)) {
return (truthy(get(self, NM(131), SITE(166733))) ? get(self, NM(964), SITE(166732)) : null);
}
(void)({ const Value t257574 = self; const Value t257576 = get(t257574, NM(894), SITE(166734)); const Value t257577 = add(t257576, dt_104330); set(t257574, NM(894), t257577, SITE(166735)); t257577; });
(void)({ const Value t257578 = self; const Value t257580 = get(t257578, NM(152), SITE(166736)); const Value t257581 = add(t257580, dt_104330); set(t257578, NM(152), t257581, SITE(166737)); t257581; });
if (equal(get(self, NM(1236), SITE(166738)), null)) {
(void)({ const Value t257582 = v_104329; set(self, NM(1236), t257582, SITE(166739)); t257582; });
}
if (less(get(self, NM(894), SITE(166740)), Value(0.2), 1)) {
{
(void)({ const Value t257583 = self; const Value t257585 = get(t257583, NM(2505), SITE(166741)); const Value t257586 = add(t257585, Value((({ Value t257589 = ({ const Value t257587[] = {Value(({ double t257588 = (num(get(self, NM(1236), SITE(166742))) - num(v_104329)); (t257588 / num(get(self, NM(894), SITE(166743)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp25_4920, undefined, t257587, uint32_t(3)); }); (num(t257589) - num(get(self, NM(2505), SITE(166744)))); }) * 0.6))); set(t257583, NM(2505), t257586, SITE(166745)); t257586; });
(void)({ const Value t257590 = v_104329; set(self, NM(1236), t257590, SITE(166746)); t257590; });
(void)({ const double t257591 = 0.0; set(self, NM(894), Value(t257591), SITE(166747)); t257591; });
}
}
if (((((!truthy(red_104331) || less(gas_104332, Value(0.05), 1)) || less(cruise_104334, Value(0.0), 1)) || less(v_104329, Value((-0.2)), 0)) || (less(foot8_104333, Value(0.05), 1) && !truthy(get(self, NM(131), SITE(166748)))))) {
{
(void)({ const bool t257592 = false; set(self, NM(131), Value(t257592), SITE(166749)); t257592; });
(void)({ const double t257593 = 0.0; set(self, NM(126), Value(t257593), SITE(166750)); t257593; });
return null;
}
}
double dv3_104341 = Jmax(0.0, (num(v_104329) - num(get(red_104331, NM(187), SITE(166751))))); double need3_104342 = ((dv3_104341 * dv3_104341) / (2.0 * Jmax(0.4, num(get(red_104331, NM(247), SITE(166752))))));
if (!truthy(get(self, NM(131), SITE(166753)))) {
{
if (((((need3_104342 < 1.0) || (need3_104342 > 5.0)) || less(get(red_104331, NM(247), SITE(166754)), Value(1.0), 0)) || less(v_104329, Value(1.0), 0))) {
return null;
}
(void)({ const bool t257594 = true; set(self, NM(131), Value(t257594), SITE(166755)); t257594; });
(void)({ const double t257595 = 0.0; set(self, NM(126), Value(t257595), SITE(166756)); t257595; });
}
}
if (less(v_104329, Value(0.15), 0)) {
(void)({ const double t257596 = 0.35; set(self, NM(126), Value(t257596), SITE(166757)); t257596; });
} else {
{
double want_104344 = Jmin(4.5, ((less(get(red_104331, NM(247), SITE(166758)), Value(1.5), 0) && less(v_104329, Value(2.0), 0)) ? 1.6 : need3_104342));
(void)({ const Value t257600 = ({ const Value t257597[] = {({ Value t257599 = get(self, NM(126), SITE(166759)); add(t257599, Value((num(({ const Value t257598[] = {Value(((want_104344 - num(get(self, NM(2505), SITE(166760)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp25_4920, undefined, t257598, uint32_t(3)); })) * num(dt_104330)))); }), Value(0.0), Value(0.7)}; call(G.clamp25_4920, undefined, t257597, uint32_t(3)); }); set(self, NM(126), t257600, SITE(166761)); t257600; });
}
}
Value act5_104343 = Value(array());
if (truthy(({ const Value t257605 = ({ const Value t257603 = ({ const Value t257602 = ({ const Value t257601 = box10_104335; !truthy(t257601) ? t257601 : Value(less(gear_104336, Value(1.0), 1)); }); !truthy(t257602) ? t257602 : Value(!truthy(shifting_104340)); }); !truthy(t257603) ? t257603 : Value(less(get(self, NM(152), SITE(166762)), Value(0.45), 1)); }); !truthy(t257605) ? t257605 : Value(less(rpm_104337, Value(({ double t257604 = (num(idle5_104338) * 1.7); Jmax(t257604, (num(redline_104339) * 0.24)); })), 0)); }))) {
{
(void)({ const double t257606 = 0.0; set(self, NM(152), Value(t257606), SITE(166763)); t257606; });
(void)({ const Value t257607 = act5_104343; ({ const Value t257608[] = {TX(2808)}; invoke(t257607, NM(2), SITE(166764), t257608, uint32_t(1)); }); });
}
}
return ({ const Value t257609 = made(SHAPE(2474), {get(self, NM(126), SITE(166765)), Value(0.0), Value(true), act5_104343}); set(self, NM(964), t257609, SITE(166766)); t257609; });
}
// function 156535
Value w18433(const Call& c) { (void)c;   Box* L3_104883 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* k_104891 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q3_104892 = c[0]; Value i2_104893 = c[1]; 
if (({ Value t259713 = element(q3_104892, 2.0); less(t259713, element(({ Value t259712 = L3_104883->v; element(t259712, k_104891->v); }), 2.0), 3); })) {
(void)(k_104891->v = i2_104893);
}
return undefined;
}
// band7 157381
Value f18521(double a2_105252, double b_105253, Value col_105254, Value x_105214, Value ZS_105236, double vx_105221, double eye4_105233, double bend3_105229, double K_105231, double hy2_105222, double high4_105227) { 
(void)({ const Value t260591 = col_105254; set(x_105214, NM(27), t260591, SITE(170122)); t260591; });
(void)({ const Value t260592 = x_105214; invoke(t260592, NM(179), SITE(170123), nullptr, uint32_t(0)); });
{ double i_105255 = 0.0;
for (; ({ double t260594 = i_105255; less(Value(t260594), lengthOf(ZS_105236, SITE(170124)), 0); }); (i_105255 = (i_105255 + 1.0))) {
if (truthy(i_105255)) { (void)({ const Value t260595 = x_105214; ({ const Value t260596[] = {Value(f18519(a2_105252, element(ZS_105236, i_105255), vx_105221, eye4_105233, bend3_105229, K_105231)), Value(f18520(element(ZS_105236, i_105255), hy2_105222, high4_105227, K_105231))}; invoke(t260595, NM(185), SITE(170125), t260596, uint32_t(2)); }); });
 } else { (void)({ const Value t260597 = x_105214; ({ const Value t260598[] = {Value(f18519(a2_105252, element(ZS_105236, i_105255), vx_105221, eye4_105233, bend3_105229, K_105231)), Value(f18520(element(ZS_105236, i_105255), hy2_105222, high4_105227, K_105231))}; invoke(t260597, NM(186), SITE(170126), t260598, uint32_t(2)); }); });
 }
} }
{ double i_105256 = (num(lengthOf(ZS_105236, SITE(170127))) - 1.0);
for (; (i_105256 >= 0.0); (i_105256 = (i_105256 - 1.0))) {
(void)({ const Value t260600 = x_105214; ({ const Value t260601[] = {Value(f18519(b_105253, element(ZS_105236, i_105256), vx_105221, eye4_105233, bend3_105229, K_105231)), Value(f18520(element(ZS_105236, i_105256), hy2_105222, high4_105227, K_105231))}; invoke(t260600, NM(185), SITE(170128), t260601, uint32_t(2)); }); });
} }
(void)({ const Value t260602 = x_105214; invoke(t260602, NM(181), SITE(170129), nullptr, uint32_t(0)); });
return undefined;
}
// ball4 157555
Value f18528(Value X_105339, double Y_105340, double r_105341, Value l_105342, Value x_105324) { 
Value g_105343 = ({ const Value t260732 = x_105324; ({ const Value t260733[] = {X_105339, Value(Y_105340), Value(0.0), X_105339, Value(Y_105340), Value(r_105341)}; invoke(t260732, NM(44), SITE(170213), t260733, uint32_t(6)); }); });
for (Walk t260734(l_105342); t260734.next();) { const Value t260735 = listOf(t260734.now()); Value a2_105344 = element(t260735, 0.0); Value c2_105345 = element(t260735, 1.0);
(void)({ const Value t260736 = g_105343; ({ const Value t260737[] = {a2_105344, c2_105345}; invoke(t260736, NM(45), SITE(170214), t260737, uint32_t(2)); }); });
}
return g_105343;
}
// function 157595
Value w18530(const Call& c) { (void)c;     Value a2_105348 = c[0]; 
return listed({element(a2_105348, 0.0), element(a2_105348, 2.0)});
}
// clamp30 157819
Value w18564(const Call& c) { (void)c;     Value x_105424 = c[0]; Value t261018 = c[1]; if (t261018.undef()) t261018 = Value(0.0); Value a2_105425 = t261018; Value t261019 = c[2]; if (t261019.undef()) t261019 = Value(1.0); Value b_105426 = t261019; 
return (less(x_105424, a2_105425, 0) ? a2_105425 : (less(x_105424, b_105426, 1) ? b_105426 : x_105424));
}
// test 157854
Value w18570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t261053 = Value(array()); set(self, NM(1897), t261053, SITE(170497)); t261053; });
(void)({ const Value t261054 = self; ({ const Value t261055[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t261054, NM(896), SITE(170498), t261055, uint32_t(3)); }); });
(void)({ const Value t261056 = self; ({ const Value t261057[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t261056, NM(896), SITE(170499), t261057, uint32_t(4)); }); });
(void)({ const Value t261058 = self; ({ const Value t261059[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t261058, NM(896), SITE(170500), t261059, uint32_t(4)); }); });
(void)({ const Value t261060 = self; ({ const Value t261061[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t261060, NM(896), SITE(170501), t261061, uint32_t(4)); }); });
{ double i_105433 = 0.0;
for (; (i_105433 < 9.0); (i_105433 = (i_105433 + 1.0))) {
(void)({ const Value t261063 = self; ({ const Value t261064[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_105433 * 75.0)))}; invoke(t261063, NM(896), SITE(170502), t261064, uint32_t(4)); }); });
} }
return undefined;
}
// tease 158602
Value w18600(const Call& c) { (void)c;      
return TX(14656);
}
// act 158760
Value w18648(const Call& c) { (void)c;     Value x_105541 = c[0]; Value k_105542 = c[1]; 
(void)({ const double t261213 = 1.0; set(get(x_105541, NM(201), SITE(170653)), NM(2069), Value(t261213), SITE(170654)); t261213; });
if (equal(k_105542, TX(8134))) {
(void)({ const double t261214 = 1.0; set(get(x_105541, NM(201), SITE(170655)), NM(582), Value(t261214), SITE(170656)); t261214; });
}
return undefined;
}
// act 159086
Value w18753(const Call& c) { (void)c;     Value x_105633 = c[0]; Value k_105634 = c[1]; 
(void)({ const double t261279 = 1.0; set(get(x_105633, NM(201), SITE(170746)), NM(2077), Value(t261279), SITE(170747)); t261279; });
(void)({ const Value t261280 = k_105634; set(get(x_105633, NM(201), SITE(170748)), NM(473), t261280, SITE(170749)); t261280; });
return undefined;
}
// act 159265
Value w18794(const Call& c) { Globals& G = *now_; (void)c;     Value x_105681 = c[0]; Value k_105682 = c[1]; Value D10_105683 = c[2]; 
if (!truthy(get(get(get(x_105681, NM(78), SITE(170828)), NM(2060), SITE(170829)), NM(76), SITE(170830)))) {
(void)({ const Value t261326 = TX(3048); set(get(get(x_105681, NM(78), SITE(170831)), NM(2060), SITE(170832)), NM(76), t261326, SITE(170833)); t261326; });
}
if (equal(k_105682, TX(15437))) {
{
(void)({ const double t261327 = 0.0; set(get(x_105681, NM(201), SITE(170834)), NM(1806), Value(t261327), SITE(170835)); t261327; });
(void)({ const Value t261328 = D10_105683; ({ const Value t261329[] = {get(x_105681, NM(78), SITE(170836)), TX(14682)}; invoke(t261328, NM(3982), SITE(170837), t261329, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t261330[] = {x_105681}; call(G.moved_5005, undefined, t261330, uint32_t(1)); }))) {
(void)({ const Value t261331 = D10_105683; ({ const Value t261332[] = {get(x_105681, NM(78), SITE(170838))}; invoke(t261331, NM(2576), SITE(170839), t261332, uint32_t(1)); }); });
}
return undefined;
}
// foreign 159801
Value w18894(const Call& c) { (void)c;     Value e_105812 = c[0]; Value car3_105813 = c[1]; 
return Value(!!truthy(({ const Value t261448 = ({ const Value t261447 = get(car3_105813, NM(2028), SITE(171004)); truthy(t261447) ? t261447 : ({ Value t261445; t261445 = ({ const Value t261446 = e_105812; if (t261446.none()) goto L261444; get(t261446, NM(61), SITE(171005)); }); L261444: t261445; }); }); truthy(t261448) ? t261448 : Value(!less(get(car3_105813, NM(50), SITE(171006)), Value(0.0), 3)); })));
}
// flat9 160055
Value w18949(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105909 = c[0]; Value e_105910 = c[1]; Value t261621 = c[2]; if (t261621.undef()) t261621 = Value(2.0); Value dist_105911 = t261621; 
return ({ const bool t261626 = (equal(dist_105911, Value(2.0)) && !truthy(({ Value t261623; t261623 = ({ const Value t261624 = get(s2_105909, NM(2060), SITE(171128)); if (t261624.none()) goto L261622; get(t261624, NM(49), SITE(171129)); }); L261622: t261623; }))); !t261626 ? Value(t261626) : ({ const Value t261625[] = {e_105910}; call(G.atHome_5132, undefined, t261625, uint32_t(1)); }); });
}
// hornAt 160180
Value w18983(const Call& c) { Globals& G = *now_; (void)c;     Value n3_105988 = c[0]; 
return ({ const Value t261755 = ({ const Value t261753 = G.HORNS2_5152; ({ const Value t261754[] = {Value(function(w18984, "", 1, {n3_105988}, 2))}; invoke(t261753, NM(380), SITE(171212), t261754, uint32_t(1)); }); }); truthy(t261755) ? t261755 : null; });
}
// function 160560
Value w19044(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_106075 = c.fn->held_()[0];  Value id2_106078 = c[0]; 
return ({ const Value t261944 = get(element(G.RIVALS_5092, id2_106078), NM(2134), SITE(171355)); ({ const Value t261945[] = {cls_106075}; invoke(t261944, NM(305), SITE(171356), t261945, uint32_t(1)); }); });
}
// week 160774
Value w19138(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106154 = c[0]; 
(void)({ const Value t262083[] = {s2_106154}; call(G.free2_5216, undefined, t262083, uint32_t(1)); });
Value l_106155 = f5414(s2_106154);
for (Walk t262084(get(l_106155, NM(2166), SITE(171472))); t262084.next();) { Value id_106156 = t262084.now();
(void)({ const Value t262085 = G.A2_5219; ({ const Value t262086[] = {s2_106154, id_106156}; invoke(t262085, NM(2054), SITE(171473), t262086, uint32_t(2)); }); });
}
{ double k_106157 = 0.0;
for (; ({ double t262088 = k_106157; less(Value(t262088), get(l_106155, NM(2100), SITE(171474)), 0); }); (k_106157 = (k_106157 + 1.0))) {
(void)({ const Value t262089 = G.A2_5219; ({ const Value t262090[] = {s2_106154}; invoke(t262089, NM(271), SITE(171475), t262090, uint32_t(1)); }); });
} }
(void)f5504(s2_106154);
return undefined;
}
// function 162718
Value w19321(const Call& c) { (void)c;   const Value day17_106614 = c.fn->held_()[0];  Value x_106618 = c[0]; 
return Value(equal(get(get(x_106618, NM(595), SITE(172819)), NM(292), SITE(172820)), day17_106614));
}
// function 162804
Value w19374(const Call& c) { Globals& G = *now_; (void)c;     Value c3_106729 = c[0]; 
return ({ const Value t264266[] = {c3_106729}; call(G.winterCar_5267, undefined, t264266, uint32_t(1)); });
}
// function 164111
Value w19600(const Call& c) { (void)c;   const Value n3_107197 = c.fn->held_()[0]; const Value p_107204 = c.fn->held_()[1]; const Value paper2_107198 = c.fn->held_()[2];  Value w_107234 = c[0]; Value i_107235 = c[1]; 
if (less(n3_107197, Value((0.5 + (0.2 * num(i_107235)))), 0)) {
return undefined;
}
Value r_107236 = add(get(w_107234, NM(157), SITE(175258)), Value(0.025));
(void)({ const Value t265951 = p_107204; ({ const Value t265952[] = {get(w_107234, NM(7), SITE(175259)), get(w_107234, NM(157), SITE(175260)), Value(function(w19601, "", 1, {r_107236, i_107235, w_107234, paper2_107198}, 2))}; invoke(t265951, NM(457), SITE(175261), t265952, uint32_t(3)); }); });
return undefined;
}
// function 164114
Value w19601(const Call& c) { Globals& G = *now_; (void)c;   const Value r_107236 = c.fn->held_()[0]; const Value i_107235 = c.fn->held_()[1]; const Value w_107234 = c.fn->held_()[2]; const Value paper2_107198 = c.fn->held_()[3];  Value p2_107237 = c[0]; 
(void)({ const Value t265953 = get(p2_107237, NM(7), SITE(175262)); invoke(t265953, NM(179), SITE(175263), nullptr, uint32_t(0)); });
{ double q2_107238 = 0.0;
for (; (q2_107238 <= 22.0); (q2_107238 = (q2_107238 + 1.0))) {
{
double e_107239 = ({ double t265955 = (q2_107238 / 22.0); (t265955 * num(G.TAU70_5329)); }); double m3_107240 = (num(r_107236) * ({ double t265956 = (1.0 + (0.022 * std::sin(num(add(Value((q2_107238 * 5.1)), i_107235))))); (t265956 + (truthy(double(i32(q2_107238) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t265957 = get(p2_107237, NM(7), SITE(175264)); ({ const Value t265958[] = {Value((std::cos(e_107239) * m3_107240)), Value(Jmax(((-num(get(w_107234, NM(157), SITE(175265)))) + 0.004), (std::sin(e_107239) * m3_107240)))}; invoke(t265957, NM(185), SITE(175266), t265958, uint32_t(2)); }); });
}
} }
(void)({ const Value t265959 = get(p2_107237, NM(7), SITE(175267)); invoke(t265959, NM(184), SITE(175268), nullptr, uint32_t(0)); });
(void)({ Value t265963 = get(p2_107237, NM(7), SITE(175270)); ({ const Value t265962 = ({ const Value t265960 = p2_107237; ({ Arr* t265961 = array(5); t265961->push(Value((-num(r_107236)))); t265961->push(r_107236); t265961->push(r_107236); t265961->push(Value((-num(r_107236)))); spread(t265961, (truthy(paper2_107198) ? listed({listed({Value(0.0), TX(16497)}), listed({Value(0.35), TX(287)}), listed({Value(1.0), TX(5880)})}) : listed({listed({Value(0.0), TX(5824)}), listed({Value(0.6), TX(4555)}), listed({Value(1.0), TX(1660)})}))); const Value t265961r = invoke(t265960, NM(265), SITE(175269), t265961->a, uint32_t(t265961->n)); keep(t265961); t265961r; }); }); set(t265963, NM(27), t265962, SITE(175271)); t265962; }); });
(void)({ const Value t265964 = get(p2_107237, NM(7), SITE(175272)); invoke(t265964, NM(181), SITE(175273), nullptr, uint32_t(0)); });
(void)({ const Value t265965 = p2_107237; ({ const Value t265966[] = {Value(1.0), Value(0.008)}; invoke(t265965, NM(268), SITE(175274), t265966, uint32_t(2)); }); });
{ double q2_107241 = 0.0;
for (; (q2_107241 < 7.0); (q2_107241 = (q2_107241 + 1.0))) {
{
Value e_107242 = add(Value((q2_107241 * 0.9)), i_107235);
(void)({ const Value t265968 = p2_107237; ({ const Value t265969[] = {listed({listed({Value(((std::cos(num(e_107242)) * num(r_107236)) * 0.25)), Value(((std::sin(num(e_107242)) * num(r_107236)) * 0.25))}), listed({Value(((std::cos(num(add(e_107242, Value(0.25)))) * num(r_107236)) * 0.82)), Value(((std::sin(num(add(e_107242, Value(0.25)))) * num(r_107236)) * 0.82))})}), (truthy(paper2_107198) ? TX(16498) : TX(16499)), Value(0.009)}; invoke(t265968, NM(203), SITE(175275), t265969, uint32_t(3)); }); });
}
} }
return undefined;
}
// cat 164532
Value w19670(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_5401;
}
// cat2 164872
Value w19722(const Call& c) { (void)c;     Value p_107476 = c[0]; Value t_107477 = c[1]; Value t266545 = c[2]; if (t266545.undef()) t266545 = Value(object()); Value s2_107478 = t266545; 
Value f3_107479 = TX(16563); Value d_107480 = TX(16564); double br_107481 = (std::sin((num(t_107477) * 1.7)) * 0.006); double ear_107482 = ((Jmod(num(t_107477), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_107478, NM(812), SITE(175724)))) {
{
(void)({ const Value t266546 = p_107476; ({ const Value t266547[] = {glue({TX(16565), Value((0.06 + (0.03 * std::sin((num(t_107477) * 1.6)))))}), Value(0.0), f3_107479, Value(0.035)}; invoke(t266546, NM(247), SITE(175725), t266547, uint32_t(4)); }); });
(void)({ const Value t266548 = p_107476; ({ const Value t266549[] = {TX(16566), f3_107479}; invoke(t266548, NM(247), SITE(175726), t266549, uint32_t(2)); }); });
(void)({ const Value t266550 = p_107476; ({ const Value t266551[] = {Value((-0.03)), Value(0.34), Value(function(w19723, "", 1, {t_107477, f3_107479, d_107480, Value(ear_107482)}, 2))}; invoke(t266550, NM(457), SITE(175727), t266551, uint32_t(3)); }); });
(void)({ const Value t266552 = p_107476; ({ const Value t266553[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(16567), Value(0.0)}; invoke(t266552, NM(157), SITE(175728), t266553, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t266554 = p_107476; ({ const Value t266555[] = {glue({TX(16568), Value((0.2 + br_107481)), TX(3815), Value((0.25 + br_107481)), TX(16569)}), f3_107479}; invoke(t266554, NM(247), SITE(175729), t266555, uint32_t(2)); }); });
for (Walk t266556(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t266556.next();) { const Value t266557 = listOf(t266556.now()); Value a2_107484 = element(t266557, 0.0); Value b_107485 = element(t266557, 1.0);
(void)({ const Value t266558 = p_107476; ({ const Value t266559[] = {listed({listed({a2_107484, add(b_107485, Value(br_107481))}), listed({add(a2_107484, Value(0.015)), Value((num(b_107485) - 0.07))})}), d_107480, Value(0.014)}; invoke(t266558, NM(203), SITE(175730), t266559, uint32_t(3)); }); });
}
(void)({ const Value t266560 = p_107476; ({ const Value t266561[] = {glue({TX(16570), Value(((-0.02) + (truthy(get(s2_107478, NM(2287), SITE(175731))) ? (0.02 * std::sin((num(t_107477) * 9.0))) : 0.0))), TX(16571)}), Value(0.0), f3_107479, Value(0.045)}; invoke(t266560, NM(247), SITE(175732), t266561, uint32_t(4)); }); });
(void)({ const Value t266562 = p_107476; ({ const Value t266563[] = {TX(16572), Value(0.0), TX(16567), Value(0.045)}; invoke(t266562, NM(247), SITE(175733), t266563, uint32_t(4)); }); });
(void)({ const Value t266564 = p_107476; ({ const Value t266565[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_107478, NM(679), SITE(175734))) ? 0.07 : 0.0))), Value(function(w19724, "", 1, {t_107477, f3_107479, d_107480, s2_107478, Value(ear_107482)}, 2))}; invoke(t266564, NM(457), SITE(175735), t266565, uint32_t(3)); }); });
return undefined;
}
// at 165707
Value w19843(const Call& c) { (void)c;   const Value h4_107814 = c.fn->held_()[0]; const Value r_107813 = c.fn->held_()[1];  Value t_107817 = c[0]; 
return made(SHAPE(2668), {({ const Value t267400 = h4_107814; ({ const Value t267401[] = {t_107817}; invoke(t267400, NM(54), SITE(176353), t267401, uint32_t(1)); }); }), listed({({ const Value t267402 = r_107813; ({ const Value t267403[] = {t_107817}; invoke(t267402, NM(54), SITE(176354), t267403, uint32_t(1)); }); })})});
}
// function 166319
Value w19948(const Call& c) { (void)c;   const Value k_107960 = c.fn->held_()[0];  Value q2_107961 = c[0]; 
return Value(equal(element(q2_107961, 1.0), k_107960));
}
// function 167716
Value w20134(const Call& c) { (void)c;     Value c2_108448 = c[0]; 
{ double n3_108449 = 0.0;
for (; (n3_108449 < 4.0); (n3_108449 = (n3_108449 + 1.0))) {
{
double a2_108450 = (num(({ Value t269263 = get(get(c2_108448, NM(677), SITE(177663)), NM(12), SITE(177664)); add(t269263, Value(({ double t269262 = ({ double t269260 = (num(get(c2_108448, NM(152), SITE(177665))) * 0.12); (t269260 + (n3_108449 * 2.3)); }); Jmod(t269262, (({ Value t269261 = get(get(c2_108448, NM(677), SITE(177666)), NM(326), SITE(177667)); (num(t269261) - num(get(get(c2_108448, NM(677), SITE(177668)), NM(12), SITE(177669)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t269264 = get(c2_108448, NM(253), SITE(177670)); ({ const Value t269265[] = {({ const Value t269266 = c2_108448; ({ const Value t269267[] = {Value(a2_108450)}; invoke(t269266, NM(113), SITE(177671), t269267, uint32_t(1)); }); }), Value(({ Value t269268 = get(get(c2_108448, NM(560), SITE(177672)), NM(8), SITE(177673)); (num(t269268) - (0.25 * num(get(get(c2_108448, NM(560), SITE(177674)), NM(163), SITE(177675))))); })), Value(function(w20135, "", 1, {}, 2))}; invoke(t269264, NM(54), SITE(177676), t269265, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 169402
Value w20278(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108826 = c[0]; 
Value w_108827 = ({ const Value t269974[] = {TX(2967), get(get(c2_108826, NM(677), SITE(178114)), NM(475), SITE(178115))}; construct(G.Way2_5353, t269974, uint32_t(2)); });
(void)({ const Value t269983 = ({ const Value t269981 = ({ const Value t269979 = ({ const Value t269977 = ({ const Value t269975 = w_108827; ({ const Value t269976[] = {Value(1.0)}; invoke(t269975, NM(688), SITE(178116), t269976, uint32_t(1)); }); }); ({ const Value t269978[] = {TX(69), Value(7.0), made(SHAPE(927), {made(SHAPE(2708), {Value(0.1), Value(0.75)})})}; invoke(t269977, NM(962), SITE(178117), t269978, uint32_t(3)); }); }); ({ const Value t269980[] = {TX(1031), Value(0.8)}; invoke(t269979, NM(962), SITE(178118), t269980, uint32_t(2)); }); }); ({ const Value t269982[] = {TX(780), Value(2.0)}; invoke(t269981, NM(962), SITE(178119), t269982, uint32_t(2)); }); }); invoke(t269983, NM(76), SITE(178120), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(w_108827, NM(152), SITE(178121)), listed({listed({Value(8.0), TX(2967), TX(16951)})}), listed({listed({Value(0.98), TX(1111), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(1111), Value(0.0), Value(0.2)})}), Value(function(w20279, "at", 1, {w_108827, c2_108826}, 2))});
}
// drift 170291
Value w20441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109271 = c[0]; 
return Value(({ double t271210 = ({ Value t271208 = ({ Value t271207 = ({ double t271204 = ({ Value t271203 = get(v_109271, NM(130), SITE(179160)); (num(t271203) - num(get(v_109271, NM(892), SITE(179161)))); }); add(Value(t271204), get(get(v_109271, NM(595), SITE(179162)), NM(202), SITE(179163))); }); add(t271207, ({ const Value t271206 = ({ const Value t271205 = get(get(v_109271, NM(2068), SITE(179164)), NM(4079), SITE(179165)); truthy(t271205) ? t271205 : get(get(v_109271, NM(2068), SITE(179166)), NM(4080), SITE(179167)); }); truthy(t271206) ? t271206 : Value(0.0); })); }); (num(t271208) - num(get(get(v_109271, NM(2068), SITE(179168)), NM(3724), SITE(179169)))); }); (t271210 - num(({ const Value t271209 = v_109271; invoke(t271209, NM(2782), SITE(179170), nullptr, uint32_t(0)); }))); }));
}
// function 170559
Value w20472(const Call& c) { (void)c;   const Value a2_109351 = c.fn->held_()[0]; const Value r_109344 = c.fn->held_()[1];  Value b_109352 = c[0]; 
return Value((less(a2_109351, b_109352, 0) && less(get(r_109344, NM(568), SITE(179666)), b_109352, 3)));
}
// still 170923
Value w20535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109542 = c[0]; Value w_109543 = c[1]; Value h4_109544 = c[2]; Value d_109545 = c[3]; Value z_109546 = c[4]; Value ox_109547 = c[5]; Value oy_109548 = c[6]; Value s2_109549 = c[7]; Value a2_109550 = c[8]; 
Value key7_109551 = ({ const Value t272381 = listed({get(self, NM(445), SITE(180347)), get(s2_109549, NM(2247), SITE(180348)), get(s2_109549, NM(2251), SITE(180349)), get(s2_109549, NM(112), SITE(180350)), get(s2_109549, NM(2250), SITE(180351)), get(s2_109549, NM(2259), SITE(180352)), get(s2_109549, NM(1895), SITE(180353)), get(s2_109549, NM(2245), SITE(180354)), get(s2_109549, NM(2248), SITE(180355)), ({ Value t272370; t272370 = ({ const Value t272371 = get(s2_109549, NM(2246), SITE(180356)); if (t272371.none()) goto L272369; get(t272371, NM(2331), SITE(180357)); }); L272369: t272370; }), ({ Value t272373; t272373 = ({ const Value t272374 = get(s2_109549, NM(2246), SITE(180358)); if (t272374.none()) goto L272372; get(t272374, NM(316), SITE(180359)); }); L272372: t272373; }), ({ Value t272376; t272376 = ({ const Value t272378 = ({ Value t272377 = G.PLACE5_5553; element(t272377, get(self, NM(445), SITE(180360))); }); if (t272378.none()) goto L272375; const Value t272379 = get(t272378, NM(213), SITE(180361)); if (t272379.none()) goto L272375; ({ const Value t272380[] = {s2_109549}; call(t272379, t272378, t272380, uint32_t(1)); }); }); L272375: t272376; })}); invoke(t272381, NM(17), SITE(180362), nullptr, uint32_t(0)); }); Value make6_109552 = Value(function(w20536, "make6", 3, {w_109543, d_109545, h4_109544, s2_109549, self}, 2));
if (!equal(get(get(self, NM(3944), SITE(180363)), NM(213), SITE(180364)), key7_109551)) {
(void)({ const Value t272382 = made(SHAPE(2752), {key7_109551}); set(self, NM(3944), t272382, SITE(180365)); t272382; });
}
if (!truthy(get(get(self, NM(3944), SITE(180366)), NM(137), SITE(180367)))) {
(void)({ Value t272385 = get(self, NM(3944), SITE(180368)); ({ const Value t272384 = ({ const Value t272383[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_109552, undefined, t272383, uint32_t(3)); }); set(t272385, NM(137), t272384, SITE(180369)); t272384; }); });
}
if (equal(z_109546, Value(1.0))) {
{
(void)({ const Value t272386 = x_109542; ({ const Value t272387[] = {get(get(self, NM(3944), SITE(180370)), NM(137), SITE(180371)), Value(0.0), Value(0.0), w_109543, h4_109544}; invoke(t272386, NM(47), SITE(180372), t272387, uint32_t(5)); }); });
return undefined;
}
}
Value at15_109553 = ({ const Value t272388 = listed({z_109546, ox_109547, oy_109548}); invoke(t272388, NM(17), SITE(180373), nullptr, uint32_t(0)); });
if (truthy(({ const Value t272389 = get(get(self, NM(1376), SITE(180374)), NM(552), SITE(180375)); !truthy(t272389) ? t272389 : Value(!equal(get(get(self, NM(3944), SITE(180376)), NM(54), SITE(180377)), at15_109553)); }))) {
{
(void)({ Value t272392 = get(self, NM(3944), SITE(180378)); ({ const Value t272391 = ({ const Value t272390[] = {z_109546, ox_109547, oy_109548}; call(make6_109552, undefined, t272390, uint32_t(3)); }); set(t272392, NM(217), t272391, SITE(180379)); t272391; }); });
(void)({ const Value t272393 = at15_109553; set(get(self, NM(3944), SITE(180380)), NM(54), t272393, SITE(180381)); t272393; });
}
}
if (truthy(({ const bool t272394 = equal(get(get(self, NM(3944), SITE(180382)), NM(54), SITE(180383)), at15_109553); !t272394 ? Value(t272394) : get(get(self, NM(1376), SITE(180384)), NM(552), SITE(180385)); }))) {
(void)({ const Value t272395 = x_109542; ({ const Value t272396[] = {get(get(self, NM(3944), SITE(180386)), NM(217), SITE(180387)), Value(0.0), Value(0.0), w_109543, h4_109544}; invoke(t272395, NM(47), SITE(180388), t272396, uint32_t(5)); }); });
} else {
(void)({ const Value t272397 = x_109542; ({ const Value t272398[] = {get(get(self, NM(3944), SITE(180389)), NM(137), SITE(180390)), ox_109547, oy_109548, Value((num(w_109543) * num(z_109546))), Value((num(h4_109544) * num(z_109546)))}; invoke(t272397, NM(47), SITE(180391), t272398, uint32_t(5)); }); });
}
return undefined;
}
// save 171065
Value w20562(const Call& c) { (void)c;   const Value app_109633 = c.fn->held_()[0];  Value m3_109636 = c[0]; 
return ({ const Value t272613 = get(app_109633, NM(1552), SITE(180602)); ({ const Value t272614[] = {TX(1239), m3_109636}; invoke(t272613, NM(199), SITE(180603), t272614, uint32_t(2)); }); });
}
// function 171408
Value w20640(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_109825 = c.fn->held_()[0]; const Value m3_109826 = c.fn->held_()[1]; const Value u_109828 = c.fn->held_()[2];  Value p_109829 = c[0]; 
return ({ const Value t273095[] = {p_109829, G17_109825, m3_109826, u_109828}; call(G.floor8_5660, undefined, t273095, uint32_t(4)); });
}
// play 171743
Value w20687(const Call& c) { (void)c;   const Value d_109937 = c.fn->held_()[0];  Value c2_109938 = c[0]; 
return f6307(c2_109938, d_109937);
}
// constructor 171850
Value w20697(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_109966 = c[0]; Value el2_109967 = c[1]; Value snd_109968 = c[2]; 
(void)({ const Value t273374 = app_109966; set(self, NM(3625), t273374, SITE(181276)); t273374; });
(void)({ const Value t273375 = el2_109967; set(self, NM(349), t273375, SITE(181277)); t273375; });
(void)({ const Value t273376 = snd_109968; set(self, NM(943), t273376, SITE(181278)); t273376; });
Value b_109969 = ({ const Value t273379 = ({ const Value t273377 = global(NM(5), SITE(181279)); ({ const Value t273378[] = {TX(17111)}; invoke(t273377, NM(41), SITE(181280), t273378, uint32_t(1)); }); }); set(self, NM(112), t273379, SITE(181281)); t273379; });
(void)({ const Value t273380 = TX(17112); set(b_109969, NM(2415), t273380, SITE(181282)); t273380; });
(void)({ const Value t273381 = TX(17113); set(b_109969, NM(82), t273381, SITE(181283)); t273381; });
(void)({ const Value t273384 = ({ const Value t273382 = b_109969; ({ const Value t273383[] = {TX(2481)}; invoke(t273382, NM(2436), SITE(181284), t273383, uint32_t(1)); }); }); set(self, NM(2164), t273384, SITE(181285)); t273384; });
(void)({ const Value t273388 = ({ const Value t273385[] = {({ const Value t273386 = b_109969; ({ const Value t273387[] = {TX(19)}; invoke(t273386, NM(2436), SITE(181286), t273387, uint32_t(1)); }); }), made(SHAPE(2773), {Value(function(w20698, "now", 0, {self}, 2)), Value(function(w20699, "sound", 0, {snd_109968}, 2)), Value(function(w20700, "hold", 0, {snd_109968}, 2)), Value(function(w20701, "tick", 1, {snd_109968}, 2))})}; construct(G.Film_5701, t273385, uint32_t(2)); }); set(self, NM(538), t273388, SITE(181287)); t273388; });
(void)({ Value t273390 = get(self, NM(538), SITE(181288)); ({ const Value t273389 = Value(function(w20702, "", 1, {app_109966, self}, 2)); set(t273390, NM(2618), t273389, SITE(181289)); t273389; }); });
(void)({ const Value t273391 = b_109969; ({ const Value t273392[] = {TX(4486), Value(function(w20703, "", 1, {self}, 2))}; invoke(t273391, NM(2421), SITE(181290), t273392, uint32_t(2)); }); });
return self;
}
// done 171904
Value w20710(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t273513 = self; invoke(t273513, NM(525), SITE(181384), nullptr, uint32_t(0)); });
}
// function 173308
Value w20876(const Call& c) { Globals& G = *now_; (void)c;     Value __110730 = c[0]; Value i_110731 = c[1]; 
return listed({({ const Value t275602[] = {Value(1.0), i_110731}; call(G.hash_259, undefined, t275602, uint32_t(2)); }), ({ const Value t275603[] = {Value(2.0), i_110731}; call(G.hash_259, undefined, t275603, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t275604[] = {Value(3.0), i_110731}; call(G.hash_259, undefined, t275604, uint32_t(2)); })), 2.4))))});
}
// function 174041
Value w20990(const Call& c) { (void)c;     Value p2_111174 = c[0]; 
return ({ const Value t276591 = p2_111174; ({ const Value t276592[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t276591, NM(340), SITE(183660), t276592, uint32_t(4)); }); });
}
// counter 174611
Value w21065(const Call& c) { Globals& G = *now_; (void)c;     Value p_111543 = c[0]; Value w_111544 = c[1]; Value y02_111545 = c[2]; Value y12_111546 = c[3]; 
(void)({ const Value t277402 = p_111543; ({ const Value t277403[] = {Value((-0.1)), y02_111545, add(w_111544, Value(0.2)), Value(((num(y12_111546) - num(y02_111545)) + 0.1)), TX(17560), Value(0.0)}; invoke(t277402, NM(157), SITE(184138), t277403, uint32_t(6)); }); });
for (Walk t277404(listed({Value(1.2), Value(1.56)})); t277404.next();) { Value y_111547 = t277404.now();
{
(void)({ const Value t277405 = p_111543; ({ const Value t277406[] = {Value(0.2), y_111547, Value(2.3), Value(0.03), TX(17561)}; invoke(t277405, NM(157), SITE(184139), t277406, uint32_t(5)); }); });
{ double i_111548 = 0.0;
for (; (i_111548 < 15.0); (i_111548 = (i_111548 + 1.0))) {
(void)({ const Value t277408 = p_111543; ({ const Value t277409[] = {Value((0.25 + (i_111548 * 0.15))), add(y_111547, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t277410[] = {Value(double(i32((num(y_111547) * 9.0)) | i32(0.0))), Value(i_111548), Value(2.0)}; call(G.hash_259, undefined, t277410, uint32_t(3)); }))))), ({ Value t277412 = listed({TX(17548), TX(17549), TX(16812), TX(17550), TX(3937), TX(17551)}); element(t277412, double(i32((num(({ const Value t277411[] = {Value(i_111548), Value(double(i32((num(y_111547) * 5.0)) | i32(0.0)))}; call(G.hash_259, undefined, t277411, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK21_5837, Value(0.01)}; invoke(t277408, NM(157), SITE(184140), t277409, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t277413 = p_111543; ({ const Value t277414[] = {Value(3.5), Value(0.99), Value(function(w21066, "", 1, {}, 2))}; invoke(t277413, NM(457), SITE(184141), t277414, uint32_t(3)); }); });
return undefined;
}
// live 174905
Value w21102(const Call& c) { Globals& G = *now_; (void)c;     Value p_111679 = c[0]; Value t_111680 = c[1]; 
double f3_111681 = ({ double t277795 = (0.05 * num(({ const Value t277794[] = {Value((num(t_111680) * 2.3))}; call(G.sin9_5842, undefined, t277794, uint32_t(1)); }))); (t277795 * (less(t_111680, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t277796 = p_111679; ({ const Value t277797[] = {Value(2.13), Value(0.96), Value(function(w21103, "", 1, {Value(f3_111681)}, 2)), Value((-0.02))}; invoke(t277796, NM(457), SITE(184300), t277797, uint32_t(4)); }); });
(void)({ const Value t277798[] = {p_111679, t_111680, TX(2963), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t277799 = object(3); t277799->put(NM(144), Value((-1.0))); t277799->put(NM(143), (less(t_111680, Value(4.0), 0) ? TX(70) : TX(565))); copyInto(t277799, (less(t_111680, Value(4.0), 1) ? made(SHAPE(927), {made(SHAPE(2660), {listed({({ const Value t277800[] = {Value(0.1), Value(0.5), ({ const Value t277801[] = {t_111680, Value(4.0), Value(4.5)}; call(G.st3_5794, undefined, t277801, uint32_t(3)); })}; call(G.mix38_5839, undefined, t277800, uint32_t(3)); }), ({ const Value t277802[] = {Value((-0.4)), Value((-0.22)), ({ const Value t277803[] = {t_111680, Value(4.0), Value(4.5)}; call(G.st3_5794, undefined, t277803, uint32_t(3)); })}; call(G.mix38_5839, undefined, t277802, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t277799}; })}; call(G.walk4_5848, undefined, t277798, uint32_t(5)); });
return undefined;
}
// function 174909
Value w21105(const Call& c) { (void)c;      
return Value(0.0);
}
// function 175217
Value w21159(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111821 = c[0]; 
(void)({ const Value t278133 = p3_111821; ({ const Value t278134[] = {TX(17658), TX(5262)}; invoke(t278133, NM(247), SITE(184452), t278134, uint32_t(2)); }); });
(void)({ const Value t278135 = p3_111821; ({ const Value t278136[] = {Value(0.0), Value(0.0), Value(0.2), TX(4125)}; invoke(t278135, NM(142), SITE(184453), t278136, uint32_t(4)); }); });
(void)({ const Value t278137 = p3_111821; ({ const Value t278138[] = {Value(0.0), Value(0.0), Value(0.05), TX(1730)}; invoke(t278137, NM(142), SITE(184454), t278138, uint32_t(4)); }); });
{ double i_111822 = 0.0;
for (; (i_111822 < 5.0); (i_111822 = (i_111822 + 1.0))) {
(void)({ const Value t278140 = p3_111821; ({ const Value t278141[] = {Value(0.0), Value(0.0), Value(function(w21160, "", 1, {}, 2)), Value((({ double t278142 = i_111822; (t278142 * num(G.TAU86_5836)); }) / 5.0))}; invoke(t278140, NM(457), SITE(184455), t278141, uint32_t(4)); }); });
} }
(void)({ const Value t278143 = p3_111821; ({ const Value t278144[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(17659), Value(0.022)}; invoke(t278143, NM(203), SITE(184456), t278144, uint32_t(3)); }); });
(void)({ const Value t278145 = p3_111821; ({ const Value t278146[] = {Value(0.175), Value(0.365), Value(0.018), TX(17659), G.INK21_5837, Value(0.006)}; invoke(t278145, NM(142), SITE(184457), t278146, uint32_t(6)); }); });
return undefined;
}
// function 175595
Value w21224(const Call& c) { Globals& G = *now_; (void)c;   const Value t_111975 = c.fn->held_()[0];  Value p2_111984 = c[0]; 
(void)({ const Value t278670 = p2_111984; ({ const Value t278671[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(1831), G.INK21_5837, Value(0.012)}; invoke(t278670, NM(157), SITE(184629), t278671, uint32_t(7)); }); });
(void)({ const Value t278672 = p2_111984; ({ const Value t278673[] = {Value((less(t_111975, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(16663), Value(0.0)}; invoke(t278672, NM(157), SITE(184630), t278673, uint32_t(6)); }); });
for (Walk t278674(listed({Value((-0.055)), Value(0.055)})); t278674.next();) { Value a2_111985 = t278674.now();
(void)({ const Value t278675 = p2_111984; ({ const Value t278676[] = {a2_111985, Value(0.018), Value(0.018), TX(1803)}; invoke(t278675, NM(142), SITE(184631), t278676, uint32_t(4)); }); });
}
return undefined;
}
// ridge8 176188
Value f21287(double n3_112179, double hi_112180, Value c3_112181, double k_112182, Value y_112175, Value w_112174, Value p_112173) { Globals& G = *now_; 
Value l_112183 = listed({listed({Value((-0.2)), Value((num(y_112175) - 0.3))})});
{ double i_112184 = 0.0;
for (; (i_112184 <= n3_112179); (i_112184 = (i_112184 + 1.0))) {
(void)({ const Value t279121 = l_112183; ({ const Value t279122[] = {listed({Value((({ double t279123 = (i_112184 / n3_112179); (t279123 * num(add(w_112174, Value(0.4)))); }) - 0.2)), add(y_112175, Value((hi_112180 * (0.35 + (0.65 * num(({ const Value t279124[] = {Value(k_112182), Value(i_112184)}; call(G.hash_259, undefined, t279124, uint32_t(2)); })))))))})}; invoke(t279121, NM(2), SITE(184909), t279122, uint32_t(1)); }); });
} }
(void)({ const Value t279125 = l_112183; ({ const Value t279126[] = {listed({add(w_112174, Value(0.2)), Value((num(y_112175) - 0.3))})}; invoke(t279125, NM(2), SITE(184910), t279126, uint32_t(1)); }); });
(void)({ const Value t279127 = p_112173; ({ const Value t279128[] = {l_112183, c3_112181, Value(0.0)}; invoke(t279127, NM(253), SITE(184911), t279128, uint32_t(3)); }); });
return undefined;
}
// live 176416
Value w21330(const Call& c) { (void)c;   const Value wet7_112363 = c.fn->held_()[0];  Value p_112367 = c[0]; Value t_112368 = c[1]; Value q2_112369 = c[2]; 
if (truthy(wet7_112363)) {
(void)({ const Value t279511 = p_112367; ({ const Value t279512[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), Value(function(w21331, "", 1, {t_112368}, 2))}; invoke(t279511, NM(316), SITE(185077), t279512, uint32_t(5)); }); });
}
(void)({ const Value t279513 = q2_112369; ({ const Value t279514[] = {p_112367, t_112368, TX(2859), Value(1.3), made(SHAPE(578), {TX(69)})}; invoke(t279513, NM(2053), SITE(185078), t279514, uint32_t(5)); }); });
(void)({ const Value t279515 = q2_112369; ({ const Value t279516[] = {p_112367, t_112368, TX(2969), Value(2.35), made(SHAPE(1678), {TX(1025), TX(786)})}; invoke(t279515, NM(2053), SITE(185079), t279516, uint32_t(5)); }); });
(void)({ const Value t279517 = q2_112369; ({ const Value t279518[] = {p_112367, t_112368, TX(3251), Value(3.2), made(SHAPE(578), {(equal(get(q2_112369, NM(959), SITE(185081)), TX(3312)) ? TX(1214) : (equal(get(q2_112369, NM(959), SITE(185080)), TX(2866)) ? TX(886) : TX(1045)))})}; invoke(t279517, NM(2053), SITE(185082), t279518, uint32_t(5)); }); });
(void)({ const Value t279519 = q2_112369; ({ const Value t279520[] = {p_112367, t_112368, TX(14917), Value(3.5), made(SHAPE(1343), {Value((-1.0)), TX(856)})}; invoke(t279519, NM(2053), SITE(185083), t279520, uint32_t(5)); }); });
(void)({ const Value t279521 = q2_112369; ({ const Value t279522[] = {p_112367, t_112368, TX(2968), Value(4.55), ((equal(get(q2_112369, NM(959), SITE(185084)), TX(39)) || equal(get(q2_112369, NM(959), SITE(185085)), TX(8670))) ? made(SHAPE(1343), {Value((-1.0)), TX(69)}) : made(SHAPE(1664), {Value((-1.0)), TX(768), TX(717)}))}; invoke(t279521, NM(2053), SITE(185086), t279522, uint32_t(5)); }); });
(void)({ const Value t279523 = q2_112369; ({ const Value t279524[] = {p_112367, t_112368, TX(3056), Value(3.1), made(SHAPE(578), {TX(69)})}; invoke(t279523, NM(2053), SITE(185087), t279524, uint32_t(5)); }); });
if (truthy(({ const Value t279525 = q2_112369; ({ const Value t279526[] = {TX(17882), TX(8965)}; invoke(t279525, NM(4125), SITE(185088), t279526, uint32_t(2)); }); }))) {
{
(void)({ const Value t279527 = p_112367; ({ const Value t279528[] = {Value(3.98), Value(2.02), Value(0.34), Value(0.05), TX(17571)}; invoke(t279527, NM(157), SITE(185089), t279528, uint32_t(5)); }); });
for (Walk t279529(listed({Value(4.03), Value(4.15), Value(4.27)})); t279529.next();) { Value x_112371 = t279529.now();
(void)({ const Value t279530 = p_112367; ({ const Value t279531[] = {listed({listed({x_112371, Value(2.02)}), listed({x_112371, Value(1.97)}), listed({add(x_112371, Value(0.02)), Value(1.95)})}), TX(1730), Value(0.014)}; invoke(t279530, NM(203), SITE(185090), t279531, uint32_t(3)); }); });
}
}
}
(void)({ const Value t279532 = q2_112369; ({ const Value t279533[] = {p_112367, t_112368, TX(14658), Value(5.3), made(SHAPE(1343), {Value((-1.0)), ({ const Value t279535 = ({ Value t279534 = made(SHAPE(2848), {TX(910), TX(1092), TX(886), TX(826)}); element(t279534, get(q2_112369, NM(959), SITE(185091))); }); truthy(t279535) ? t279535 : TX(1045); })})}; invoke(t279532, NM(2053), SITE(185092), t279533, uint32_t(5)); }); });
return undefined;
}
// lightout 177001
Value w21433(const Call& c) { (void)c;      
return made(SHAPE(1080), {Value(6.4), Value(0.55), listed({Value(84.0), Value(92.0), Value(120.0)}), listed({listed({Value(5.2), Value(1.4), Value(1.8), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)}), listed({Value(4.2), Value(0.5), Value(2.4), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(17933), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w21434, "back", 3, {}, 2)), Value(function(w21435, "live", 3, {}, 2)), Value(function(w21436, "over", 1, {}, 2))});
}
// live 177586
Value w21533(const Call& c) { Globals& G = *now_; (void)c;     Value p_112888 = c[0]; Value t_112889 = c[1]; Value q3_112890 = c[2]; 
double y_112891 = (num(get(q3_112890, NM(220), SITE(185788))) / 2.0); Value no_112892 = (equal(get(q3_112890, NM(959), SITE(185789)), TX(3313)) ? ({ const Value t281063[] = {({ const Value t281064[] = {q3_112890, t_112889}; call(G.now3_5941, undefined, t281064, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5794, undefined, t281063, uint32_t(3)); }) : Value(0.0)); Value yes_112893 = (equal(get(q3_112890, NM(959), SITE(185790)), TX(15142)) ? ({ const Value t281065[] = {({ const Value t281066[] = {q3_112890, t_112889}; call(G.now3_5941, undefined, t281066, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5794, undefined, t281065, uint32_t(3)); }) : Value(0.0)); double d_112894 = (0.012 * num(({ const Value t281067[] = {Value((num(t_112889) * 0.9))}; call(G.sin11_5895, undefined, t281067, uint32_t(1)); }))); double x_112895 = (0.3 - (0.05 * num(no_112892))); double e_112896 = (0.56 + (0.06 * num(yes_112893)));
(void)({ const Value t281068 = p_112888; ({ const Value t281069[] = {listed({listed({Value((x_112895 + 0.07)), Value((y_112891 - 0.055))}), listed({Value(e_112896), Value(((y_112891 - 0.05) + d_112894))}), listed({Value(e_112896), Value(((y_112891 - 0.025) + d_112894))}), listed({Value((x_112895 + 0.07)), Value((y_112891 - 0.03))})}), TX(17939), G.INK22_5892, Value(0.002)}; invoke(t281068, NM(253), SITE(185791), t281069, uint32_t(4)); }); });
{ double i_112897 = 1.0;
for (; (i_112897 < 12.0); (i_112897 = (i_112897 + 1.0))) {
(void)({ const Value t281071 = p_112888; ({ const Value t281072[] = {listed({listed({({ const Value t281073[] = {Value((x_112895 + 0.08)), Value(e_112896), Value((i_112897 / 12.0))}; call(G.mix39_5894, undefined, t281073, uint32_t(3)); }), Value((y_112891 - 0.03))}), listed({({ const Value t281074[] = {Value((x_112895 + 0.08)), Value(e_112896), Value((i_112897 / 12.0))}; call(G.mix39_5894, undefined, t281074, uint32_t(3)); }), Value(((y_112891 - 0.036) - (truthy(Jmod(i_112897, 2.0)) ? 0.0 : 0.006)))})}), TX(5442), Value(0.0014)}; invoke(t281071, NM(203), SITE(185792), t281072, uint32_t(3)); }); });
} }
(void)({ const Value t281075 = p_112888; ({ const Value t281076[] = {Value((e_112896 - 0.004)), Value(((y_112891 - 0.062) + d_112894)), Value(0.008), Value(0.042), TX(1754), G.INK22_5892, Value(0.001), Value(0.0014)}; invoke(t281075, NM(157), SITE(185793), t281076, uint32_t(8)); }); });
(void)({ double t281077 = (0.13 - (0.05 * num(no_112892))); f6345(p_112888, TX(4758), Value(t281077), Value((y_112891 - 0.02)), Value(0.06), 1.15, get(G.CUFF_5944, NM(2078), SITE(185794))); });
(void)({ const Value t281078 = p_112888; ({ const Value t281079[] = {Value(x_112895), Value(y_112891), Value(0.092), TX(18147), G.INK22_5892, Value(0.003)}; invoke(t281078, NM(142), SITE(185795), t281079, uint32_t(6)); }); });
(void)({ const Value t281080 = p_112888; ({ const Value t281081[] = {Value(x_112895), Value(y_112891), Value(0.07), TX(18148), TX(18149), Value(0.002)}; invoke(t281080, NM(142), SITE(185796), t281081, uint32_t(6)); }); });
(void)({ const Value t281082 = p_112888; ({ const Value t281083[] = {Value(x_112895), Value(y_112891), Value(0.02), TX(1754), G.INK22_5892, Value(0.002)}; invoke(t281082, NM(142), SITE(185797), t281083, uint32_t(6)); }); });
(void)({ const Value t281084 = p_112888; ({ const Value t281085[] = {listed({listed({Value(x_112895), Value(y_112891)}), listed({Value((x_112895 + (0.05 * num(({ const Value t281086[] = {Value((num(t_112889) * 0.2))}; call(G.cos10_5896, undefined, t281086, uint32_t(1)); }))))), Value((y_112891 + 0.05))})}), TX(1754), Value(0.009)}; invoke(t281084, NM(284), SITE(185798), t281085, uint32_t(3)); }); });
(void)({ const Value t281087 = p_112888; ({ const Value t281088[] = {TX(18150), Value(x_112895), Value((y_112891 - 0.05)), Value(0.03), TX(17859)}; invoke(t281087, NM(152), SITE(185799), t281088, uint32_t(5)); }); });
(void)({ Value t281091 = (truthy(yes_112893) ? TX(4790) : TX(239)); double t281092 = ({ double t281089 = (0.77 + (0.1 * num(no_112892))); (t281089 - (0.03 * num(yes_112893))); }); double t281093 = (((y_112891 - 0.05) + d_112894) - (0.04 * num(no_112892))); double t281094 = ((-0.05) + (0.1 * num(no_112892))); f6345(p_112888, t281091, Value(t281092), Value(t281093), Value(t281094), 1.05, ({ Obj* t281090 = object(2); copyInto(t281090, get(G.CUFF_5944, NM(2135), SITE(185800))); t281090->put(NM(144), Value((-1.0))); Value{t281090}; })); });
return undefined;
}
// doorstep 177614
Value w21539(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112907 = c[0]; 
return ({ const Value t281117[] = {Value(1.0), Value(0.0), Value(function(w21540, "", 3, {}, 2)), made(SHAPE(2901), {listed({Value(236.0), Value(228.0), Value(208.0)}), listed({listed({Value(0.8), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(244.0), Value(210.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(18159), Value((-14.0)), Value(0.3), Value(0.6)})}), Value(function(w21541, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t281117, uint32_t(4)); });
}
// live 178143
Value w21649(const Call& c) { Globals& G = *now_; (void)c;     Value p_113257 = c[0]; Value t_113258 = c[1]; Value q3_113259 = c[2]; 
Value u_113260 = ({ const Value t281995[] = {q3_113259, t_113258, Value(3.0), Value(1.4)}; call(G.since_5940, undefined, t281995, uint32_t(4)); }); Value b_113261 = ({ const Value t281996[] = {q3_113259, Value(1.2)}; call(G.pit2_5939, undefined, t281996, uint32_t(2)); });
(void)f6337(p_113257, TX(2540), 0.4, b_113261, 1.2, made(SHAPE(2928), {t_113258, TX(1024), listed({Value(0.32), Value((-0.4))}), TX(4758), TX(2), ({ const Value t281997 = q3_113259; ({ const Value t281998[] = {TX(2540), t_113258}; invoke(t281997, NM(2356), SITE(186217), t281998, uint32_t(2)); }); }), TX(2), Value(0.6)}));
(void)({ double t282003 = (num(b_113261) - 0.05); f6337(p_113257, TX(2539), 1.72, Value(t282003), 1.16, made(SHAPE(2929), {t_113258, Value((-1.0)), TX(1024), listed({({ const Value t281999[] = {Value(0.06), Value(0.33), u_113260}; call(G.mix39_5894, undefined, t281999, uint32_t(3)); }), ({ const Value t282000[] = {Value((-0.6)), Value((-0.37)), u_113260}; call(G.mix39_5894, undefined, t282000, uint32_t(3)); })}), listed({Value((-0.06)), Value((-0.44))}), TX(4758), ({ const Value t282001 = q3_113259; ({ const Value t282002[] = {TX(2539), t_113258}; invoke(t282001, NM(2356), SITE(186218), t282002, uint32_t(2)); }); }), (less(u_113260, Value(0.6), 0) ? TX(2808) : TX(4609)), Value(1.2), TX(4730)})); });
double y_113262 = (num(b_113261) - 0.5);
(void)({ const Value t282004 = p_113257; ({ const Value t282005[] = {listed({listed({Value(0.8), Value(y_113262)}), listed({Value(1.32), Value((y_113262 - ((0.01 * (1.0 - num(u_113260))) * 3.0)))}), listed({Value(1.32), Value(((y_113262 + 0.05) - (0.03 * (1.0 - num(u_113260)))))}), listed({Value(0.8), Value((y_113262 + 0.05))})}), ({ const Value t282006 = p_113257; ({ const Value t282007[] = {Value(0.0), Value(y_113262), Value(0.0), Value((y_113262 + 0.05)), listed({Value(0.0), TX(4243)}), listed({Value(0.5), TX(4798)}), listed({Value(1.0), TX(4243)})}; invoke(t282006, NM(265), SITE(186219), t282007, uint32_t(7)); }); }), G.INK22_5892, Value(0.004)}; invoke(t282004, NM(253), SITE(186220), t282005, uint32_t(4)); }); });
for (Walk t282008(listed({Value(0.92), Value(1.2)})); t282008.next();) { Value a2_113263 = t282008.now();
(void)({ const Value t282009 = p_113257; ({ const Value t282010[] = {a2_113263, Value((y_113262 + 0.024)), Value(0.012), TX(4558), Value(0.0)}; invoke(t282009, NM(142), SITE(186221), t282010, uint32_t(5)); }); });
}
(void)({ double t282011 = (num(b_113261) - 0.475); f6345(p_113257, TX(4758), Value(0.76), Value(t282011), Value(0.0), 1.2, made(SHAPE(1079), {TX(18300), Value(0.5)})); });
return undefined;
}
// put 178327
Value w21690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_113380 = c[0]; 
if (({ Value t282253 = ({ Value t282251; t282251 = ({ const Value t282252 = get(self, NM(247), SITE(186346)); if (t282252.none()) goto L282250; get(t282252, NM(213), SITE(186347)); }); L282250: t282251; }); equal(t282253, get(d_113380, NM(213), SITE(186348))); })) {
return undefined;
}
(void)({ const Value t282254 = d_113380; set(self, NM(247), t282254, SITE(186349)); t282254; });
(void)({ const Value t282255 = get(d_113380, NM(7), SITE(186350)); set(self, NM(328), t282255, SITE(186351)); t282255; });
(void)({ const Value t282256 = get(d_113380, NM(886), SITE(186352)); set(self, NM(886), t282256, SITE(186353)); t282256; });
(void)({ const Value t282257 = get(d_113380, NM(1078), SITE(186354)); set(self, NM(1078), t282257, SITE(186355)); t282257; });
(void)({ const Value t282258 = null; set(self, NM(959), t282258, SITE(186356)); t282258; });
(void)({ const double t282259 = 0.0; set(self, NM(4128), Value(t282259), SITE(186357)); t282259; });
(void)({ const Value t282260 = get(self, NM(112), SITE(186358)); ({ const Value t282261[] = {TX(51), ({ const Value t282262 = get(d_113380, NM(39), SITE(186359)); truthy(t282262) ? t282262 : TX(2); })}; invoke(t282260, NM(81), SITE(186360), t282261, uint32_t(2)); }); });
(void)({ const Value t282263 = self; ({ const Value t282264[] = {get(d_113380, NM(2488), SITE(186361))}; invoke(t282263, NM(2488), SITE(186362), t282264, uint32_t(1)); }); });
return undefined;
}
// function 178574
Value w21721(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_113479 = c.fn->held_()[0];  const Value t282613 = listOf(c[0]); Value w_113480 = element(t282613, 0.0); Value t_113481 = element(t282613, 1.0); 
return glue({TX(2791), (truthy(w_113480) ? glue({TX(14043), ({ const Value t282614[] = {({ const Value t282615[] = {w_113480}; call(G.NAME3_5959, undefined, t282615, uint32_t(1)); })}; call(h4_113479, undefined, t282614, uint32_t(1)); }), TX(18347)}) : TX(2)), ({ const Value t282616[] = {t_113481}; call(h4_113479, undefined, t282616, uint32_t(1)); }), TX(2733)});
}
// function 178946
Value w21785(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(525), SITE(187243))) ? ({ const Value t283115 = self; invoke(t283115, NM(932), SITE(187241), nullptr, uint32_t(0)); }) : ({ const Value t283116 = self; ({ const Value t283117[] = {Value(true)}; invoke(t283116, NM(333), SITE(187242), t283117, uint32_t(1)); }); }));
}
// function 179242
Value w21849(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_113711 = c.fn->held_()[0];   
return ({ const Value t283771 = ({ const Value t283769 = get(g_113711, NM(2029), SITE(187998)); ({ const Value t283770[] = {Value(function(w21850, "", 1, {self}, 2))}; invoke(t283769, NM(16), SITE(187999), t283770, uint32_t(1)); }); }); ({ const Value t283772[] = {TX(2)}; invoke(t283771, NM(17), SITE(188000), t283772, uint32_t(1)); }); });
}
// function 179325
Value w21887(const Call& c) { Globals& G = *now_; (void)c;   const Value keys4_113794 = c.fn->held_()[0];  Value x_113800 = c[0]; 
return glue({TX(18564), ({ const Value t284024[] = {element(keys4_113794, x_113800)}; call(G.h3_5968, undefined, t284024, uint32_t(1)); }), TX(18565)});
}
// function 179603
Value w21969(const Call& c) { (void)c;     const Value t284542 = listOf(c[0]); Value l_113964 = element(t284542, 0.0); Value s2_113965 = element(t284542, 1.0); 
return listed({s2_113965, l_113964});
}
// by3 180395
bool f22033(double over22_114063, Value room8_114064, double m3_114060) { 
return (over22_114063 > Jmin(m3_114060, (num(room8_114064) / 2.0)));
}
// function 181381
Value w22234(const Call& c) { (void)c;   const Value base10_114279 = c.fn->held_()[0];  const Value t286136 = listOf(c[0]); Value a2_114280 = element(t286136, 0.0); Value q2_114281 = element(t286136, 1.0); 
return Value(!equal(q2_114281, element(base10_114279, a2_114280)));
}
// function 181441
Value w22247(const Call& c) { Globals& G = *now_; (void)c;     Value k_114291 = c[0]; 
return ({ const Value t286194 = ({ const Value t286191 = G.SKYSET_6248; ({ const Value t286192[] = {k_114291}; invoke(t286191, NM(305), SITE(190324), t286192, uint32_t(1)); }); }); truthy(t286194) ? t286194 : Value(({ Value t286193 = element(get(G.tour_6259, NM(199), SITE(190325)), k_114291); equal(t286193, element(G.TOUR_4932, k_114291)); })); });
}
// function 181709
Value w22288(const Call& c) { Globals& G = *now_; (void)c;      
Value b_114333 = ({ const Value t286504 = G.shEl_6213; ({ const Value t286505[] = {TX(19180)}; invoke(t286504, NM(2436), SITE(190608), t286505, uint32_t(1)); }); });
if (truthy(({ const Value t286507 = b_114333; !truthy(t286507) ? t286507 : ({ Value t286506 = G.isStd_6252; element(t286506, G.sheet9_6210); }); }))) {
(void)({ const Value t286510 = ({ const Value t286508 = G.isStd_6252; const Value t286509 = element(t286508, G.sheet9_6210); call(t286509, t286508, nullptr, uint32_t(0)); }); set(b_114333, NM(2456), t286510, SITE(190609)); t286510; });
}
return undefined;
}
// function 181720
Value w22290(const Call& c) { (void)c;     Value e_114335 = c[0]; 
if (truthy(get(get(get(e_114335, NM(3647), SITE(190619)), NM(80), SITE(190620)), NM(958), SITE(190621)))) {
(void)f6421(get(get(get(e_114335, NM(3647), SITE(190622)), NM(80), SITE(190623)), NM(958), SITE(190624)), undefined);
}
return undefined;
}
// voices 181923
Value w22332(const Call& c) { Globals& G = *now_; (void)c;     Value room8_114364 = c[0]; 
return ({ const Value t286605 = get(G.S36_6008, NM(2405), SITE(190712)); !truthy(t286605) ? t286605 : ({ const Value t286603 = G.voice2_5618; ({ const Value t286604[] = {get(G.host3_5989, NM(2068), SITE(190713)), room8_114364}; invoke(t286603, NM(611), SITE(190714), t286604, uint32_t(2)); }); }); });
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)w165, "germanykit.js:32 shine"},
{(const void*)w194, "waterface.js:32 function"},
{(const void*)f256, "alpsview.js:26 church"},
{(const void*)f261, "alpsview.js:112 ride"},
{(const void*)f311, "germanyland.js:141 heartIn"},
{(const void*)w348, "road.js:128 function"},
{(const void*)w430, "road.js:50 function"},
{(const void*)w641, "figure.js:208 binoc"},
{(const void*)f776, "wildkin.js:31 monkey"},
{(const void*)w850, "stationroom.js:89 function"},
{(const void*)w875, "stationkinds.js:157 oldPump"},
{(const void*)g1003, "stationlocal.js:62 function"}, {(const void*)w1003, "stationlocal.js:62 function"},
{(const void*)g1029, "stationlocal.js:81 function"}, {(const void*)w1029, "stationlocal.js:81 function"},
{(const void*)g1272, "stationwild.js:55 function"}, {(const void*)w1272, "stationwild.js:55 function"},
{(const void*)g1283, "stationwild.js:56 function"}, {(const void*)w1283, "stationwild.js:56 function"},
{(const void*)g1338, "stationrest.js:49 function"}, {(const void*)w1338, "stationrest.js:49 function"},
{(const void*)w1343, "stationrest.js:51 function"},
{(const void*)w1427, "stationmoonrest.js:32 function"},
{(const void*)f1475, "stationmoon.js:11 A3"},
{(const void*)g1513, "stationmoon.js:28 function"}, {(const void*)w1513, "stationmoon.js:28 function"},
{(const void*)f1642, "paint.js:106 r"}, {(const void*)w1642, "paint.js:106 r"},
{(const void*)f1666, "carart.js:1192 curve8"},
{(const void*)f1681, "carart.js:1233 opened"},
{(const void*)w1718, "carart.js:1301 function"},
{(const void*)f1833, "clouds.js:255 valley2"},
{(const void*)w1907, "roadcut.js:44 function"},
{(const void*)w2042, "light.js:111 function"},
{(const void*)f2048, "light.js:125 mul"},
{(const void*)f2094, "roadview.js:359 frontwalls"},
{(const void*)f2236, "roadview.js:588 looks"}, {(const void*)w2236, "roadview.js:588 looks"},
{(const void*)f2245, "roadview.js:596 herd"}, {(const void*)w2245, "roadview.js:596 herd"},
{(const void*)f2293, "roadview.js:696 bed3"},
{(const void*)w2325, "roadview.js:762 function"},
{(const void*)w2407, "roadview.js:295 function"},
{(const void*)w2429, "roadview.js:314 function"},
{(const void*)f2521, "alpsland.js:76 heartIn2"},
{(const void*)w2593, "nevadaview.js:322 Y"},
{(const void*)w2604, "nevadaland.js:46 function"},
{(const void*)f2713, "nevadacity.js:148 halo3"},
{(const void*)w2786, "africaview.js:109 function"},
{(const void*)w2832, "africamarket.js:65 function"},
{(const void*)w2836, "africamarket.js:67 function"},
{(const void*)w2890, "asiaview.js:155 function"},
{(const void*)w2967, "asiaplaces.js:125 function"},
{(const void*)f3043, "floridaview.js:91 lev"},
{(const void*)f3288, "mooncity.js:142 belt"},
{(const void*)f3429, "moonlockview.js:95 kerb"},
{(const void*)f3455, "mooncars.js:31 r"},
{(const void*)f3470, "dreamview.js:29 over15"}, {(const void*)w3470, "dreamview.js:29 over15"},
{(const void*)f3539, "japankit.js:158 wob"},
{(const void*)f3559, "japantokyo.js:12 street5"},
{(const void*)f3665, "japantokyo.js:216 free4"},
{(const void*)f3693, "japantowns.js:22 gate2"},
{(const void*)f3817, "coarse.js:52 W9"},
{(const void*)w3872, "gorge.js:74 function"},
{(const void*)f3879, "bridges.js:9 drop"},
{(const void*)w3945, "earth.js:74 function"},
{(const void*)f4040, "gallery.js:16 strip5"},
{(const void*)f4101, "borewall.js:55 free4"},
{(const void*)f4103, "borewall.js:57 flag3"},
{(const void*)f4220, "stakes.js:11 P15"},
{(const void*)w4284, "form3.js:89 function"},
{(const void*)f4307, "form3.js:144 uv"}, {(const void*)w4307, "form3.js:144 uv"},
{(const void*)w4311, "form3.js:146 function"},
{(const void*)f4338, "form3.js:119 skin3"},
{(const void*)f4426, "houses.js:32 H6"},
{(const void*)f4453, "houses.js:58 w"},
{(const void*)w4494, "cast.js:51 function"},
{(const void*)w4500, "meet.js:10 sky"},
{(const void*)f4575, "lines.js:7 Y"},
{(const void*)w4598, "tokyo.js:33 clearOf"},
{(const void*)w4665, "skin.js:15 function"},
{(const void*)w4744, "solid.js:37 function"},
{(const void*)w4802, "solid.js:76 function"},
{(const void*)w4904, "traffic.js:29 function"},
{(const void*)w5077, "crash.js:132 function"},
{(const void*)w5120, "ground.js:34 function"},
{(const void*)w5195, "builder.js:117 function"},
{(const void*)f5207, "builder.js:14 things21"},
{(const void*)w5274, "builder.js:135 function"},
{(const void*)w5424, "career.js:534 function"},
{(const void*)w5456, "career.js:728 function"},
{(const void*)f5460, "career.js:734 othersRun"},
{(const void*)w5554, "career.js:929 function"},
{(const void*)f5576, "shopcal.js:10 car3"},
{(const void*)f5578, "shopcal.js:10 under14"},
{(const void*)w5608, "shoprudy.js:32 function"},
{(const void*)w5722, "shopollie.js:62 function"},
{(const void*)w5855, "shophome.js:56 function"},
{(const void*)f5907, "shopshed.js:11 X"},
{(const void*)w5925, "shopshed.js:123 function"},
{(const void*)w5926, "shopshed.js:123 function"},
{(const void*)w5967, "shopshed.js:184 at"},
{(const void*)w6011, "shopshed.js:233 fx"},
{(const void*)w6034, "shopshed.js:259 view"},
{(const void*)w6040, "shopshed.js:263 function"},
{(const void*)f6228, "shopvoice.js:76 talk2"},
{(const void*)w6266, "shopdeal.js:100 function"},
{(const void*)w6310, "shopbig.js:54 function"},
{(const void*)w6311, "shopbig.js:54 function"},
{(const void*)f6357, "storyart.js:153 DAWN"},
{(const void*)w6368, "main.js:50 function"},
{(const void*)f6385, "main.js:108 newRun"},
{(const void*)w6509, "draw.js:48 fit"},
{(const void*)w6565, "draw.js:194 function"},
{(const void*)w6698, "dials2.js:56 function"},
{(const void*)w6764, "dials2.js:234 max"},
{(const void*)w6799, "dials2.js:328 function"},
{(const void*)w6889, "dials.js:73 function"},
{(const void*)w6906, "dials.js:90 wood"},
{(const void*)w6990, "dials.js:252 live"},
{(const void*)w6997, "dials.js:276 top"},
{(const void*)w7092, "dials.js:427 X"},
{(const void*)w7192, "clocks.js:27 V"},
{(const void*)w7196, "clocks.js:37 num"},
{(const void*)w7221, "clocks.js:138 on"},
{(const void*)w7250, "clocks.js:216 function"},
{(const void*)w7282, "clocks.js:271 function"},
{(const void*)w7300, "clocks.js:311 step"},
{(const void*)w7409, "motion.js:34 rnd"},
{(const void*)w7424, "motion.js:97 trailOf"},
{(const void*)w7451, "peoples.js:19 vn"},
{(const void*)w7530, "mould.js:11 hush"},
{(const void*)w7551, "form.js:40 arc"},
{(const void*)w7770, "pumproofs.js:39 function"},
{(const void*)w7864, "alpsview.js:40 alphut"},
{(const void*)w7945, "alpsview.js:152 dogsled"},
{(const void*)w8013, "germanysights.js:99 solarfield"},
{(const void*)w8064, "germanyland.js:16 lakes"},
{(const void*)w8118, "germanyland.js:135 function"},
{(const void*)w8152, "germanyregions.js:18 species"},
{(const void*)f8175, "germanylittles.js:12 q2"},
{(const void*)w8198, "germanylittles.js:61 ropes"},
{(const void*)w8271, "road.js:258 dockAt"},
{(const void*)w8306, "loads.js:26 top"},
{(const void*)w8536, "roadroom.js:65 alone"},
{(const void*)w8537, "roadroom.js:66 claim"},
{(const void*)w8568, "roadhand.js:64 do"},
{(const void*)w8604, "traffic.js:14 slimmer"},
{(const void*)w8945, "moonsuit.js:17 coat"},
{(const void*)w8990, "stationkinds.js:22 top"},
{(const void*)w9009, "stationkinds.js:90 function"},
{(const void*)w9148, "stationrest.js:28 meal"},
{(const void*)w9163, "stationmoonrest.js:7 function"},
{(const void*)g9178, "stationplays.js:81 function"}, {(const void*)w9178, "stationplays.js:81 function"},
{(const void*)w9205, "stationplays.js:98 function"},
{(const void*)g9236, "stationplays.js:112 function"}, {(const void*)w9236, "stationplays.js:112 function"},
{(const void*)w9311, "stationlife.js:93 prop"},
{(const void*)w9337, "stationlife.js:112 step"},
{(const void*)w9354, "stationlife.js:143 home"},
{(const void*)w9492, "stationlife.js:264 skateboard"},
{(const void*)w9571, "carlines.js:69 constructor"},
{(const void*)w9585, "bodylight.js:6 run3"},
{(const void*)w9632, "carpipes.js:18 function"},
{(const void*)w9658, "carart.js:1312 function"},
{(const void*)w9692, "carart.js:1337 lumOf"},
{(const void*)w9791, "roadage.js:50 keep"},
{(const void*)w9861, "roadage.js:135 dab"},
{(const void*)w9875, "roadage.js:150 function"},
{(const void*)w9992, "weather.js:75 turn"},
{(const void*)w10062, "wild.js:69 parasol"},
{(const void*)w10078, "wild.js:88 function"},
{(const void*)w10132, "weatherview.js:57 held"},
{(const void*)w10182, "shopthings.js:5 mix6"},
{(const void*)w10269, "shopthings.js:128 function"},
{(const void*)w10288, "shopwrecks.js:4 rest"},
{(const void*)w10368, "roaddust.js:50 function"},
{(const void*)w10430, "stills.js:15 constructor"},
{(const void*)w10454, "roadview.js:81 function"},
{(const void*)w10573, "alpssights.js:100 function"},
{(const void*)w10695, "alpsregions.js:7 function"},
{(const void*)w10729, "alpslittles.js:25 washing"},
{(const void*)w10756, "alpslittles.js:68 postbus"},
{(const void*)f10762, "alpslittles.js:77 disc"},
{(const void*)w10815, "nevadaview.js:20 tube3"},
{(const void*)w10822, "nevadaview.js:27 low3"},
{(const void*)w10850, "nevadaview.js:140 cars"},
{(const void*)f10960, "nevadaview.js:345 mat5"},
{(const void*)w11040, "nevadaregions.js:6 dusk3"},
{(const void*)w11157, "nevadasights.js:77 framing"},
{(const void*)w11201, "nevadasights.js:128 function"},
{(const void*)w11241, "nevadalittles.js:9 function"},
{(const void*)w11291, "nevadalittles.js:70 condor"},
{(const void*)w11323, "nevadalittles.js:109 function"},
{(const void*)w11408, "nevadacity.js:30 lightball"},
{(const void*)w11476, "africaplants.js:3 function"},
{(const void*)w11480, "africaplants.js:7 cushion"},
{(const void*)w11520, "africaplants.js:32 mango"},
{(const void*)w11582, "africalittles.js:41 vulturetree"},
{(const void*)w11738, "africaview.js:81 seals"},
{(const void*)f11763, "stalls.js:16 lift6"},
{(const void*)w11845, "africamarket.js:58 along"},
{(const void*)w11935, "asiaview.js:207 washing"},
{(const void*)f12038, "asiaview.js:430 mat5"}, {(const void*)w12038, "asiaview.js:430 mat5"},
{(const void*)w12079, "asiaplaces.js:168 function"},
{(const void*)w12155, "asiaplaces.js:252 seaglow"},
{(const void*)w12251, "africaplaces.js:195 cloth"},
{(const void*)w12281, "africaplaces.js:235 bootdancers"},
{(const void*)w12353, "asiabazaar.js:8 function"},
{(const void*)w12434, "asia.js:15 deep2"},
{(const void*)w12479, "floridaview.js:12 begin"},
{(const void*)w12490, "floridaview.js:22 slashpine"},
{(const void*)w12528, "floridaview.js:147 capelight"},
{(const void*)w12564, "floridaview.js:191 blimp"},
{(const void*)w12604, "floridaview.js:241 function"},
{(const void*)w12660, "floridaview.js:350 function"},
{(const void*)w12671, "floridaplaces.js:7 P04"},
{(const void*)w12769, "floridaplaces.js:209 function"},
{(const void*)w12791, "floridaplaces.js:231 function"},
{(const void*)w12810, "floridaplaces.js:245 function"},
{(const void*)w12983, "moonplace.js:30 roofOver"},
{(const void*)w12995, "moonstamp.js:5 mixc3"},
{(const void*)f13042, "moonstamp.js:78 r"},
{(const void*)w13059, "moontown.js:25 garden"},
{(const void*)w13080, "moontown.js:54 stall"},
{(const void*)w13081, "moontown.js:55 chess"},
{(const void*)w13251, "moonlockview.js:60 function"},
{(const void*)w13306, "moonstation.js:15 leaves2"},
{(const void*)w13523, "japantokyo.js:18 whole"},
{(const void*)w13565, "japantokyo.js:190 function"},
{(const void*)w13658, "japanplaces.js:74 function"},
{(const void*)w13845, "japanview.js:37 resting"},
{(const void*)w13848, "japan.js:4 fair4"},
{(const void*)w13986, "bridges.js:7 near8"},
{(const void*)w14002, "earth.js:37 fanned"},
{(const void*)w14049, "roofs.js:102 store"},
{(const void*)w14196, "sites.js:94 crop"},
{(const void*)w14206, "sites.js:111 perch"},
{(const void*)w14267, "sites.js:200 build"},
{(const void*)f14358, "close.js:19 see3"}, {(const void*)w14358, "close.js:19 see3"},
{(const void*)w14379, "moon.js:17 linesOf"},
{(const void*)w14392, "moon.js:28 over"},
{(const void*)w14472, "moon.js:112 function"},
{(const void*)w14594, "moon.js:167 function"},
{(const void*)f14598, "moon.js:173 left"},
{(const void*)w14653, "moon.js:244 v"},
{(const void*)w14713, "meet.js:1 chute"},
{(const void*)w14735, "lineup.js:35 function"},
{(const void*)w14799, "scene.js:11 onGrid"},
{(const void*)w14872, "scene.js:144 floor"},
{(const void*)w14980, "scene.js:243 seaOf"},
{(const void*)w15143, "scene.js:442 function"},
{(const void*)w15151, "sky.js:9 constructor"},
{(const void*)w15206, "pen.js:43 box"},
{(const void*)w15257, "traffic.js:76 nose"},
{(const void*)w15259, "traffic.js:80 nose"},
{(const void*)w15548, "traffic.js:600 nose"},
{(const void*)w15761, "young.js:332 rear"},
{(const void*)w15773, "young.js:457 front"},
{(const void*)w15818, "street.js:7 box7"},
{(const void*)w15865, "street.js:416 function"},
{(const void*)w15888, "icons.js:6 rr"},
{(const void*)f15937, "icons.js:443 s2"},
{(const void*)w15962, "tells.js:5 cell"},
{(const void*)f16190, "out.js:17 key7"},
{(const void*)w16208, "out.js:29 function"},
{(const void*)w16225, "out.js:54 function"},
{(const void*)w16261, "maker.js:31 function"},
{(const void*)w16325, "herd.js:36 function"},
{(const void*)w16382, "folk.js:26 throws"},
{(const void*)w16405, "sunmap.js:22 use"},
{(const void*)w16471, "rear.js:6 tall"},
{(const void*)w16505, "view.js:16 snowy"},
{(const void*)w16519, "view.js:31 settle"},
{(const void*)w16573, "view.js:115 bars"},
{(const void*)w16788, "glass.js:3 clamp16"},
{(const void*)w16809, "crash.js:1 bag"},
{(const void*)w16881, "scene.js:183 blend"},
{(const void*)w16905, "scene.js:288 playing"},
{(const void*)f17008, "scene.js:663 Y"},
{(const void*)w17170, "order.js:15 function"},
{(const void*)w17190, "profile.js:17 remove"},
{(const void*)w17230, "garage.js:62 function"},
{(const void*)w17252, "garage.js:91 frame"},
{(const void*)w17281, "crowd.js:67 function"},
{(const void*)w17285, "crowd.js:100 greet"},
{(const void*)w17293, "crowd.js:140 function"},
{(const void*)w17384, "surroundlife.js:17 function"},
{(const void*)w17480, "surroundlife.js:117 function"},
{(const void*)w17483, "surroundlife.js:120 function"},
{(const void*)w17742, "surround.js:166 function"},
{(const void*)w17775, "surround.js:222 function"},
{(const void*)w17835, "station.js:37 cue"},
{(const void*)w17890, "station.js:151 fetch"},
{(const void*)w17892, "station.js:153 function"},
{(const void*)g17916, "station.js:205 bedOn"}, {(const void*)w17916, "station.js:205 bedOn"},
{(const void*)w17917, "station.js:206 function"},
{(const void*)w18076, "announcer.js:128 function"},
{(const void*)f18207, "venue.js:108 day17"},
{(const void*)w18213, "venue.js:119 function"},
{(const void*)w18239, "venue.js:150 roam"},
{(const void*)w18254, "venue.js:163 marks"},
{(const void*)w18288, "roaddock.js:48 drift"},
{(const void*)w18300, "roadaid.js:41 step"},
{(const void*)w18433, "tour.js:238 function"},
{(const void*)f18521, "hello.js:77 band7"},
{(const void*)f18528, "hello.js:102 ball4"},
{(const void*)w18530, "pad.js:14 function"},
{(const void*)w18564, "rumble.js:4 clamp30"},
{(const void*)w18570, "rumble.js:14 test"},
{(const void*)w18600, "story.js:45 tease"},
{(const void*)w18648, "story.js:134 act"},
{(const void*)w18753, "story.js:320 act"},
{(const void*)w18794, "story.js:385 act"},
{(const void*)w18894, "career.js:79 foreign"},
{(const void*)w18949, "career.js:237 flat9"},
{(const void*)w18983, "career.js:299 hornAt"},
{(const void*)w19044, "career.js:461 function"},
{(const void*)w19138, "career.js:550 week"},
{(const void*)w19321, "career.js:966 function"},
{(const void*)w19374, "career.js:1007 function"},
{(const void*)w19600, "shopcar.js:35 function"},
{(const void*)w19601, "shopcar.js:35 function"},
{(const void*)w19670, "shopollie.js:1 cat"},
{(const void*)w19722, "shopollie.js:41 cat2"},
{(const void*)w19843, "shopollie.js:186 at"},
{(const void*)w19948, "shophome.js:12 function"},
{(const void*)w20134, "shopshed.js:85 function"},
{(const void*)w20278, "shoplife.js:27 function"},
{(const void*)w20441, "shopsound.js:54 drift"},
{(const void*)w20472, "shop.js:39 function"},
{(const void*)w20535, "shop.js:101 still"},
{(const void*)w20562, "shopview.js:18 save"},
{(const void*)w20640, "shopdeal.js:60 function"},
{(const void*)w20687, "shopbig.js:67 play"},
{(const void*)w20697, "shopfilm.js:35 constructor"},
{(const void*)w20710, "shopfilm.js:44 done"},
{(const void*)w20876, "firstevening.js:138 function"},
{(const void*)w20990, "tin.js:104 function"},
{(const void*)w21065, "weekcard.js:47 counter"},
{(const void*)w21102, "weekcard.js:95 live"},
{(const void*)w21105, "weekcard.js:95 function"},
{(const void*)w21159, "weekcard.js:131 function"},
{(const void*)w21224, "weekcard.js:175 function"},
{(const void*)f21287, "storyart.js:21 ridge8"},
{(const void*)w21330, "storyart.js:63 live"},
{(const void*)w21433, "storyart.js:122 lightout"},
{(const void*)w21533, "storyart.js:179 live"},
{(const void*)w21539, "storyart.js:181 doorstep"},
{(const void*)w21649, "storyart.js:218 live"},
{(const void*)w21690, "storyart.js:245 put"},
{(const void*)w21721, "storyview.js:40 function"},
{(const void*)w21785, "careerview.js:101 function"},
{(const void*)w21849, "careerview.js:181 function"},
{(const void*)w21887, "careerview.js:217 function"},
{(const void*)w21969, "main.js:35 function"},
{(const void*)f22033, "main.js:223 by3"},
{(const void*)w22234, "main.js:403 function"},
{(const void*)w22247, "main.js:416 function"},
{(const void*)w22288, "main.js:452 function"},
{(const void*)w22290, "main.js:454 function"},
{(const void*)w22332, "main.js:483 voices"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
