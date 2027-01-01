#include "game.hpp"
// fill 11508
Value w177(const Call& c) { (void)c;   const Value K2_9405 = c.fn->held_()[0]; const Value o_9406 = c.fn->held_()[1];  Value q2_9434 = c[0]; 
return ({ const Value t1918 = K2_9405; ({ const Value t1919[] = {({ const Value t1920 = K2_9405; ({ const Value t1921[] = {({ const Value t1922 = K2_9405; ({ const Value t1923[] = {get(o_9406, NM(139), SITE(1249)), ({ const Value t1924 = get(K2_9405, NM(192), SITE(1250)); ({ const Value t1925[] = {q2_9434}; invoke(t1924, NM(297), SITE(1251), t1925, uint32_t(1)); }); })}; invoke(t1922, NM(313), SITE(1252), t1923, uint32_t(2)); }); }), get(get(K2_9405, NM(192), SITE(1253)), NM(79), SITE(1254)), Value((0.35 * num(get(get(K2_9405, NM(192), SITE(1255)), NM(224), SITE(1256)))))}; invoke(t1920, NM(264), SITE(1257), t1921, uint32_t(3)); }); })}; invoke(t1918, NM(263), SITE(1258), t1919, uint32_t(1)); }); });
}
// path4 12236
Value f196(Value c2_9607, Value P15_9629) { 
(void)({ const Value t2384 = c2_9607; invoke(t2384, NM(180), SITE(1615), nullptr, uint32_t(0)); });
(void)({ const Value t2385 = P15_9629; ({ const Value t2386[] = {Value(function(w197, "", 2, {c2_9607}, 2))}; invoke(t2385, NM(21), SITE(1616), t2386, uint32_t(1)); }); });
{ Value i_9668 = lengthOf(P15_9629, SITE(1617));
for (; truthy(({ const double t2388 = num(i_9668); i_9668 = Value((t2388 - 1.0)); t2388; })); ) {
(void)({ const Value t2389 = c2_9607; ({ const Value t2390[] = {element(element(P15_9629, i_9668), 0.0), element(element(P15_9629, i_9668), 1.0)}; invoke(t2389, NM(186), SITE(1618), t2390, uint32_t(2)); }); });
} }
(void)({ const Value t2391 = c2_9607; invoke(t2391, NM(185), SITE(1619), nullptr, uint32_t(0)); });
return undefined;
}
// dyke 12791
Value f206(Value K2_9763, Value i0_9764, Value N9_9765, Value x02_9766, Value dx_9767, Value SP_9768, Value Y_9769) { Globals& G = *now_; 
const Value t2499 = K2_9763; needObject(t2499); Value c2_9770 = get(t2499, NM(160), SITE(1671)); Value L5_9771 = get(t2499, NM(192), SITE(1672)); Value world_9772 = get(t2499, NM(150), SITE(1673)); Value land2_9773 = get(t2499, NM(79), SITE(1674)); Value PX_9774 = get(t2499, NM(323), SITE(1675)); Value PY_9775 = get(t2499, NM(324), SITE(1676)); Value css12_9776 = get(t2499, NM(263), SITE(1677)); Value mixc17_9777 = get(t2499, NM(264), SITE(1678)); Value tone3_9778 = get(t2499, NM(313), SITE(1679)); Value on13_9780 = Value(array());
{ double i_9785 = double(i32(num(i0_9764)) & i32(1.0));
for (; less(Value(i_9785), N9_9765, 0); (void)(i_9785 = (i_9785 + 2.0))) {
{
double X_9786 = (num(add(i0_9764, Value(i_9785))) * num(dx_9767));
(void)({ const Value t2501 = on13_9780; ({ const Value t2502[] = {listed({add(x02_9766, Value((i_9785 * num(SP_9768)))), element(Y_9769, i_9785), Value(({ Value t2507 = ({ const Value t2503 = land2_9773; ({ const Value t2504[] = {Value(X_9786)}; invoke(t2503, NM(64), SITE(1680), t2504, uint32_t(1)); }); }); (num(t2507) * num(({ const Value t2505 = world_9772; ({ const Value t2506[] = {Value(X_9786), Value(function(w208, "", 1, {}, 2))}; invoke(t2505, NM(329), SITE(1681), t2506, uint32_t(2)); }); }))); })), ({ const Value t2508[] = {Value(X_9786), Value(112.0)}; call(PX_9774, undefined, t2508, uint32_t(2)); }), f207(X_9786, PY_9775, land2_9773)})}; invoke(t2501, NM(2), SITE(1682), t2502, uint32_t(1)); }); });
}
} }
double a2_9781 = (-1.0);
{ double i_9788 = 0.0;
for (; ({ double t2510 = i_9788; less(Value(t2510), lengthOf(on13_9780, SITE(1683)), 2); }); (i_9788 = (i_9788 + 1.0))) {
{
Value q2_9789 = ({ const Value t2511 = element(on13_9780, i_9788); !truthy(t2511) ? t2511 : Value(less(element(element(on13_9780, i_9788), 2.0), Value(0.5), 1)); });
if (truthy(({ const Value t2512 = q2_9789; !truthy(t2512) ? t2512 : Value((a2_9781 < 0.0)); }))) {
(void)(a2_9781 = i_9788);
}
if (truthy(({ const Value t2513 = q2_9789; truthy(t2513) ? t2513 : Value((a2_9781 < 0.0)); }))) {
continue;
}
Value l_9790 = ({ const Value t2514 = on13_9780; ({ const Value t2515[] = {Value(a2_9781), Value(i_9788)}; invoke(t2514, NM(232), SITE(1684), t2515, uint32_t(2)); }); });
(void)(a2_9781 = (-1.0));
if (less(lengthOf(l_9790, SITE(1685)), Value(3.0), 0)) {
continue;
}
Value col_9791 = ({ const Value t2516[] = {Value(150.0), ({ const Value t2517 = K2_9763; ({ const Value t2518[] = {({ const Value t2519 = L5_9771; ({ const Value t2520[] = {({ const Value t2521 = K2_9763; ({ const Value t2522[] = {listed({Value(112.0), Value(134.0), Value(72.0)})}; invoke(t2521, NM(376), SITE(1686), t2522, uint32_t(1)); }); })}; invoke(t2519, NM(297), SITE(1687), t2520, uint32_t(1)); }); })}; invoke(t2517, NM(310), SITE(1688), t2518, uint32_t(1)); }); })}; call(tone3_9778, undefined, t2516, uint32_t(2)); });
(void)({ const Value t2523 = c2_9770; invoke(t2523, NM(180), SITE(1689), nullptr, uint32_t(0)); });
(void)({ const Value t2524 = l_9790; ({ const Value t2525[] = {Value(function(w209, "", 2, {c2_9770}, 2))}; invoke(t2524, NM(21), SITE(1690), t2525, uint32_t(1)); }); });
for (Walk t2526(({ const Value t2528 = ({ const Value t2527 = l_9790; invoke(t2527, NM(232), SITE(1691), nullptr, uint32_t(0)); }); invoke(t2528, NM(222), SITE(1692), nullptr, uint32_t(0)); })); t2526.next();) { Value p_9798 = t2526.now();
(void)({ const Value t2529 = c2_9770; ({ const Value t2530[] = {element(p_9798, 3.0), element(p_9798, 4.0)}; invoke(t2529, NM(186), SITE(1693), t2530, uint32_t(2)); }); });
}
(void)({ const Value t2531 = c2_9770; invoke(t2531, NM(185), SITE(1694), nullptr, uint32_t(0)); });
double y02_9792 = num(({ const Value t2532 = global(NM(14), SITE(1695)); ({ Arr* t2533 = array(1); spread(t2533, ({ const Value t2534 = l_9790; ({ const Value t2535[] = {Value(function(w210, "", 1, {}, 2))}; invoke(t2534, NM(16), SITE(1696), t2535, uint32_t(1)); }); })); const Value t2533r = invoke(t2532, NM(252), SITE(1697), t2533->a, uint32_t(t2533->n)); keep(t2533); t2533r; }); })); double y12_9793 = num(({ const Value t2536 = global(NM(14), SITE(1698)); ({ Arr* t2537 = array(1); spread(t2537, ({ const Value t2538 = l_9790; ({ const Value t2539[] = {Value(function(w211, "", 1, {}, 2))}; invoke(t2538, NM(16), SITE(1699), t2539, uint32_t(1)); }); })); const Value t2537r = invoke(t2536, NM(251), SITE(1700), t2537->a, uint32_t(t2537->n)); keep(t2537); t2537r; }); })); Value g_9794 = ({ const Value t2540 = c2_9770; ({ const Value t2541[] = {Value(0.0), Value(y02_9792), Value(0.0), Value(y12_9793)}; invoke(t2540, NM(295), SITE(1701), t2541, uint32_t(4)); }); });
(void)({ const Value t2542 = g_9794; ({ const Value t2543[] = {Value(0.0), ({ const Value t2544[] = {({ const Value t2545[] = {col_9791, get(L5_9771, NM(49), SITE(1702)), Value(0.1)}; call(mixc17_9777, undefined, t2545, uint32_t(3)); })}; call(css12_9776, undefined, t2544, uint32_t(1)); })}; invoke(t2542, NM(45), SITE(1703), t2543, uint32_t(2)); }); });
(void)({ const Value t2546 = g_9794; ({ const Value t2547[] = {Value(1.0), ({ const Value t2548[] = {({ const Value t2549[] = {col_9791, get(L5_9771, NM(79), SITE(1704)), Value(0.22)}; call(mixc17_9777, undefined, t2549, uint32_t(3)); })}; call(css12_9776, undefined, t2548, uint32_t(1)); })}; invoke(t2546, NM(45), SITE(1705), t2547, uint32_t(2)); }); });
(void)({ const Value t2550 = g_9794; set(c2_9770, NM(27), t2550, SITE(1706)); t2550; });
(void)({ const Value t2551 = c2_9770; invoke(t2551, NM(182), SITE(1707), nullptr, uint32_t(0)); });
(void)({ const Value t2552 = c2_9770; invoke(t2552, NM(180), SITE(1708), nullptr, uint32_t(0)); });
(void)({ const Value t2553 = l_9790; ({ const Value t2554[] = {Value(function(w212, "", 2, {c2_9770}, 2))}; invoke(t2553, NM(21), SITE(1709), t2554, uint32_t(1)); }); });
(void)({ const Value t2559 = ({ const Value t2555[] = {({ const Value t2556[] = {get(K2_9763, NM(49), SITE(1710)), ({ const Value t2557 = L5_9771; ({ const Value t2558[] = {listed({Value(170.0), Value(168.0), Value(150.0)})}; invoke(t2557, NM(297), SITE(1711), t2558, uint32_t(1)); }); }), Value(0.4)}; call(mixc17_9777, undefined, t2556, uint32_t(3)); }), Value(0.9)}; call(css12_9776, undefined, t2555, uint32_t(2)); }); set(c2_9770, NM(179), t2559, SITE(1712)); t2559; });
(void)({ const double t2560 = 1.2; set(c2_9770, NM(183), Value(t2560), SITE(1713)); t2560; });
(void)({ const Value t2561 = c2_9770; invoke(t2561, NM(184), SITE(1714), nullptr, uint32_t(0)); });
(void)({ const Value t2562 = c2_9770; invoke(t2562, NM(180), SITE(1715), nullptr, uint32_t(0)); });
(void)({ const Value t2563 = l_9790; ({ const Value t2564[] = {Value(function(w213, "", 2, {c2_9770}, 2))}; invoke(t2563, NM(21), SITE(1716), t2564, uint32_t(1)); }); });
(void)({ const Value t2567 = ({ const Value t2565[] = {({ const Value t2566[] = {col_9791, get(L5_9771, NM(79), SITE(1717)), Value(0.5)}; call(mixc17_9777, undefined, t2566, uint32_t(3)); }), Value(0.45)}; call(css12_9776, undefined, t2565, uint32_t(2)); }); set(c2_9770, NM(179), t2567, SITE(1718)); t2567; });
(void)({ const double t2568 = 0.7; set(c2_9770, NM(183), Value(t2568), SITE(1719)); t2568; });
(void)({ const Value t2569 = c2_9770; invoke(t2569, NM(184), SITE(1720), nullptr, uint32_t(0)); });
}
} }
double G21_9782 = 640.0; Value s2_9783 = get(K2_9763, NM(78), SITE(1721));
{ double i_9806 = std::floor(((num(s2_9783) - 160.0) / G21_9782));
for (; ({ double t2571 = i_9806; (t2571 <= std::ceil((num(add(s2_9783, Value(420.0))) / G21_9782))); }); (i_9806 = (i_9806 + 1.0))) {
{
double X_9807 = (({ double t2573 = i_9806; (t2573 + (0.7 * num(({ const Value t2572[] = {get(world_9772, NM(137), SITE(1722)), Value(1500.0), Value(i_9806)}; call(G.hash_264, undefined, t2572, uint32_t(3)); })))); }) * G21_9782);
if ((less(({ const Value t2574 = land2_9773; ({ const Value t2575[] = {Value(X_9807)}; invoke(t2574, NM(64), SITE(1723), t2575, uint32_t(1)); }); }), Value(0.98), 0) || !truthy(({ const Value t2576 = world_9772; ({ const Value t2577[] = {Value(X_9807), Value(function(w214, "", 1, {}, 2))}; invoke(t2576, NM(329), SITE(1724), t2577, uint32_t(2)); }); })))) {
continue;
}
Value xa_9808 = ({ const Value t2578[] = {Value(X_9807), Value(149.0)}; call(PX_9774, undefined, t2578, uint32_t(2)); }); Value xb_9809 = ({ const Value t2579[] = {Value(X_9807), Value(112.0)}; call(PX_9774, undefined, t2579, uint32_t(2)); }); Value ya_9810 = ({ const Value t2580[] = {({ const Value t2581 = land2_9773; ({ const Value t2582[] = {Value(X_9807), Value(149.0)}; invoke(t2581, NM(54), SITE(1725), t2582, uint32_t(2)); }); }), Value(149.0)}; call(PY_9775, undefined, t2580, uint32_t(2)); }); Value yb_9811 = f207(X_9807, PY_9775, land2_9773);
(void)({ const Value t2583 = c2_9770; invoke(t2583, NM(180), SITE(1726), nullptr, uint32_t(0)); });
for (Walk t2584(listed({Value((-1.0)), Value(1.0)})); t2584.next();) { Value d_9813 = t2584.now();
{
(void)({ const Value t2585 = c2_9770; ({ const Value t2586[] = {add(xa_9808, Value((num(d_9813) * 2.0))), ya_9810}; invoke(t2585, NM(187), SITE(1727), t2586, uint32_t(2)); }); });
(void)({ const Value t2587 = c2_9770; ({ const Value t2588[] = {add(xb_9809, Value((num(d_9813) * 2.8))), yb_9811}; invoke(t2587, NM(186), SITE(1728), t2588, uint32_t(2)); }); });
}
}
{ double e_9814 = 1.0;
for (; (e_9814 < 9.0); (e_9814 = (e_9814 + 1.0))) {
{
double u_9815 = (e_9814 / 9.0); Value w_9816 = ({ const Value t2590[] = {Value(2.0), Value(2.8), Value(u_9815)}; call(G.mix3_261, undefined, t2590, uint32_t(3)); });
(void)({ const Value t2591 = c2_9770; ({ const Value t2592[] = {Value((num(({ const Value t2593[] = {xa_9808, xb_9809, Value(u_9815)}; call(G.mix3_261, undefined, t2593, uint32_t(3)); })) - num(w_9816))), ({ const Value t2594[] = {ya_9810, yb_9811, Value(u_9815)}; call(G.mix3_261, undefined, t2594, uint32_t(3)); })}; invoke(t2591, NM(187), SITE(1729), t2592, uint32_t(2)); }); });
(void)({ const Value t2595 = c2_9770; ({ const Value t2596[] = {add(({ const Value t2597[] = {xa_9808, xb_9809, Value(u_9815)}; call(G.mix3_261, undefined, t2597, uint32_t(3)); }), w_9816), ({ const Value t2598[] = {ya_9810, yb_9811, Value(u_9815)}; call(G.mix3_261, undefined, t2598, uint32_t(3)); })}; invoke(t2595, NM(186), SITE(1730), t2596, uint32_t(2)); }); });
}
} }
(void)({ const Value t2602 = ({ const Value t2599[] = {({ const Value t2600[] = {get(L5_9771, NM(49), SITE(1731)), ({ const Value t2601[] = {Value(150.0)}; call(tone3_9778, undefined, t2601, uint32_t(1)); }), Value(0.3)}; call(mixc17_9777, undefined, t2600, uint32_t(3)); }), Value(0.75)}; call(css12_9776, undefined, t2599, uint32_t(2)); }); set(c2_9770, NM(179), t2602, SITE(1732)); t2602; });
(void)({ const double t2603 = 0.8; set(c2_9770, NM(183), Value(t2603), SITE(1733)); t2603; });
(void)({ const Value t2604 = c2_9770; invoke(t2604, NM(184), SITE(1734), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// plate 14085
Value f244(Value K2_10034, Value B13_10035, Value q2_10036) { Globals& G = *now_; 
Value n3_10037 = get(get(K2_10034, NM(192), SITE(1979)), NM(224), SITE(1980)); Value size2_10039 = ({ const Value t3048[] = {get(q2_10036, NM(153), SITE(1981)), Value((num(get(q2_10036, NM(4), SITE(1982))) - 0.5)), Value((num(get(q2_10036, NM(203), SITE(1983))) * 0.78))}; call(G.fitOf_358, undefined, t3048, uint32_t(3)); });
if (truthy(get(q2_10036, NM(386), SITE(1984)))) {
(void)({ const Value t3049 = B13_10035; ({ const Value t3050[] = {Value(((-num(get(q2_10036, NM(4), SITE(1985)))) / 2.0)), Value(0.0), get(q2_10036, NM(4), SITE(1986)), get(q2_10036, NM(203), SITE(1987)), (less(n3_10037, Value(0.01), 1) ? ({ const Value t3051 = K2_10034; ({ const Value t3052[] = {f245(get(q2_10036, NM(386), SITE(1988)), K2_10034), ({ const Value t3053 = get(q2_10036, NM(113), SITE(1989)); truthy(t3053) ? t3053 : get(q2_10036, NM(386), SITE(1990)); }), Value(((truthy(get(q2_10036, NM(113), SITE(1991))) ? 0.9 : 0.5) * num(n3_10037)))}; invoke(t3051, NM(264), SITE(1992), t3052, uint32_t(3)); }); }) : f245(get(q2_10036, NM(386), SITE(1993)), K2_10034)), Value(false)}; invoke(t3049, NM(245), SITE(1994), t3050, uint32_t(6)); }); });
}
if (truthy(({ const Value t3054 = get(q2_10036, NM(208), SITE(1995)); !truthy(t3054) ? t3054 : Value(less(n3_10037, Value(0.3), 0)); }))) {
(void)({ const Value t3055[] = {B13_10035, get(q2_10036, NM(153), SITE(1996)), Value(0.0), Value((({ Value t3056 = get(q2_10036, NM(203), SITE(1997)); (num(t3056) - (num(size2_10039) * 0.72)); }) / 2.0)), size2_10039, ({ const Value t3057 = K2_10034; ({ const Value t3058[] = {f245(get(q2_10036, NM(208), SITE(1998)), K2_10034)}; invoke(t3057, NM(263), SITE(1999), t3058, uint32_t(1)); }); })}; call(G.edged_665, undefined, t3055, uint32_t(6)); });
}
(void)({ const Value t3059 = B13_10035; ({ const Value t3060[] = {get(q2_10036, NM(153), SITE(2000)), Value(0.0), Value((({ Value t3061 = get(q2_10036, NM(203), SITE(2001)); (num(t3061) - (num(size2_10039) * 0.72)); }) / 2.0)), size2_10039, ({ const Value t3062 = K2_10034; ({ const Value t3063[] = {(less(n3_10037, Value(0.01), 1) ? ({ const Value t3064 = K2_10034; ({ const Value t3065[] = {f245(get(q2_10036, NM(269), SITE(2002)), K2_10034), ({ const Value t3066 = get(q2_10036, NM(225), SITE(2003)); truthy(t3066) ? t3066 : get(q2_10036, NM(269), SITE(2004)); }), Value((0.85 * num(n3_10037)))}; invoke(t3064, NM(264), SITE(2005), t3065, uint32_t(3)); }); }) : f245(get(q2_10036, NM(269), SITE(2006)), K2_10034)), Value(1.0)}; invoke(t3062, NM(263), SITE(2007), t3063, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t3059, NM(39), SITE(2008), t3060, uint32_t(7)); }); });
return undefined;
}
// function 18344
Value w304(const Call& c) { (void)c;   const Value w_10491 = c.fn->held_()[0];  const Value t4404 = listOf(c[0]); Value a2_10526 = element(t4404, 0.0); Value b_10527 = element(t4404, 1.0); 
return listed({Value((num(w_10491) - num(a2_10526))), b_10527});
}
// heart 18500
Value f312(Value K2_10595, Value q2_10596, Value T6_10597) { Globals& G = *now_; 
const Value t4445 = q2_10596; needObject(t4445); Value kind3_10598 = get(t4445, NM(57), SITE(2835)); Value g_10599 = get(t4445, NM(266), SITE(2836)); Value m3_10600 = get(T6_10597, NM(265), SITE(2837)); Value r_10601 = Value(function(w313, "r", 1, {K2_10595, g_10599}, 2)); Value P15_10602 = f139(K2_10595, made(SHAPE(38), {Value(({ Value t4446 = get(T6_10597, NM(114), SITE(2838)); (num(t4446) - ((num(get(element(G.CHURCH_570, kind3_10598), NM(4), SITE(2839))) / 2.0) * num(m3_10600))); })), add(get(T6_10597, NM(8), SITE(2840)), Value(1.0)), m3_10600, ({ const Value t4447[] = {K2_10595}; call(G.near_536, undefined, t4447, uint32_t(1)); }), get(K2_10595, NM(269), SITE(2841)), r_10601}), undefined);
(void)({ const Value t4448 = element(G.CHURCH_570, kind3_10598); ({ const Value t4449[] = {P15_10602, r_10601, Value(double(i32(num(g_10599)) & i32(1023.0)))}; invoke(t4448, NM(334), SITE(2842), t4449, uint32_t(3)); }); });
{
const Value t4450 = listOf(element(G.LIT2_769, kind3_10598)); Value x02_10604 = element(t4450, 0.0); Value x12_10605 = element(t4450, 1.0); Value up6_10606 = element(t4450, 2.0);
(void)({ const Value t4451 = P15_10602; ({ const Value t4452[] = {listed({listed({x02_10604, Value((-2.0))}), listed({x02_10604, up6_10606}), listed({x12_10605, up6_10606}), listed({x12_10605, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t4451, NM(282), SITE(2843), t4452, uint32_t(3)); }); });
}
(void)({ const Value t4453 = P15_10602; ({ const Value t4454[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(91), Value(2.0)}; invoke(t4453, NM(291), SITE(2844), t4454, uint32_t(5)); }); });
(void)({ const Value t4455 = P15_10602; ({ const Value t4456[] = {add(get(element(G.CHURCH_570, kind3_10598), NM(4), SITE(2845)), Value(6.0)), Value(0.0), Value(12.0), TX(91), Value(4.0)}; invoke(t4455, NM(291), SITE(2846), t4456, uint32_t(5)); }); });
return undefined;
}
Value w312(const Call& c) { (void)c;  return Value(f312(c[0], c[1], c[2])); }
// function 20874
Value w405(const Call& c) { (void)c;   Box* x_11103 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_11105 = c[0]; 
return Value(((((((equal(get(i_11105, NM(57), SITE(3409)), TX(65)) || equal(get(i_11105, NM(57), SITE(3410)), TX(48))) || equal(get(i_11105, NM(57), SITE(3411)), TX(41))) || equal(get(i_11105, NM(57), SITE(3412)), TX(42))) && ({ Value t5373 = x_11103->v; less(t5373, Value((num(get(i_11105, NM(7), SITE(3413))) - 260.0)), 1); })) && ({ Value t5376 = x_11103->v; less(t5376, add(({ Value t5375 = get(i_11105, NM(7), SITE(3414)); add(t5375, ({ const Value t5374 = get(i_11105, NM(59), SITE(3415)); truthy(t5374) ? t5374 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_11105, NM(57), SITE(3416)), TX(204)) || equal(get(i_11105, NM(57), SITE(3417)), TX(212))) && (std::fabs(({ Value t5377 = x_11103->v; (num(t5377) - num(get(i_11105, NM(7), SITE(3418)))); })) < 90.0))));
}
// function 20477
Value w427(const Call& c) { (void)c;   Box* REG_10709 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_11183 = c[0]; 
return f407(q2_11183, TX(239), REG_10709);
}
// made5 20973
Value f462(Value s2_11283, Box* find2_10747, Box* here3_10746, Box* journeys9_10716, Box* JOURNEYS_10710, Box* seed2_10706, Box* N9_10724, Box* chapters_10718, Box* build9_10742) { 
Value c2_11284 = f450(s2_11283, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742); Value l_11285 = get(c2_11284, NM(501), SITE(3659)); double x_11286 = (num(s2_11283) - num(get(c2_11284, NM(129), SITE(3660))));
double i_11287 = (num(lengthOf(l_11285, SITE(3661))) - 1.0);
while (((i_11287 > 0.0) && less(get(element(l_11285, i_11287), NM(7), SITE(3662)), Value(x_11286), 1))) {
(i_11287 = (i_11287 - 1.0));
}
return ({ const Value t5638 = get(element(l_11285, i_11287), NM(67), SITE(3663)); truthy(t5638) ? t5638 : (equal(get(element(l_11285, i_11287), NM(65), SITE(3664)), TX(231)) ? TX(231) : TX(30)); });
}
Value w462(const Call& c) { (void)c; Box* find2_10747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10746 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N9_10724 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10718 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10742 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f462(c[0], find2_10747, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742)); }
// body3 27274
Value f703(Value o_12837, Value ctx_12832, Value lean5_12891, Value a2_12838, Value d_12839) { 
if (truthy(get(o_12837, NM(736), SITE(5854)))) {
(void)({ const Value t8904 = ctx_12832; ({ const Value t8905[] = {Value(0.0), Value(((-num(get(o_12837, NM(736), SITE(5855)))) * 100.0))}; invoke(t8904, NM(201), SITE(5856), t8905, uint32_t(2)); }); });
}
if (truthy(lean5_12891)) {
{
double c2_13034 = (truthy(get(a2_12838, NM(603), SITE(5858))) ? 0.0 : (num(get(d_12839, NM(737), SITE(5857))) / 2.0)); double h4_13035 = (num(get(element(get(a2_12838, NM(597), SITE(5859)), 0.0), NM(158), SITE(5860))) * 100.0);
(void)({ const Value t8906 = ctx_12832; ({ const Value t8907[] = {Value(c2_13034), Value(h4_13035)}; invoke(t8906, NM(201), SITE(5861), t8907, uint32_t(2)); }); });
(void)({ const Value t8908 = ctx_12832; ({ const Value t8909[] = {lean5_12891}; invoke(t8908, NM(629), SITE(5862), t8909, uint32_t(1)); }); });
(void)({ const Value t8910 = ctx_12832; ({ const Value t8911[] = {Value((-c2_13034)), Value((-h4_13035))}; invoke(t8910, NM(201), SITE(5863), t8911, uint32_t(2)); }); });
}
}
return undefined;
}
// lorry 27695
Value f720(bool deep4_13143, double l_13144, double turn7_13145, Value blur3_13146, Value ctx_12832, Value tone3_12850, Value base11_12860) { 

(void)({ const Value t9420 = base11_12860; set(ctx_12832, NM(30), t9420, SITE(6201)); t9420; });
(void)({ const Value t9421 = TX(514); set(ctx_12832, NM(179), t9421, SITE(6202)); t9421; });
(void)({ const double t9422 = (0.8 * l_13144); set(ctx_12832, NM(183), Value(t9422), SITE(6203)); t9422; });
Value C7_13149 = listed({TX(515), TX(516), TX(517), TX(518), TX(519)});
(void)f721(1.0, C7_13149, ctx_12832, turn7_13145, tone3_12850);
if (deep4_13143) {
{
(void)f721(0.88, listed({TX(450), TX(482), TX(507), TX(519)}), ctx_12832, turn7_13145, tone3_12850);
(void)f723(10.0, 0.68, 0.1, TX(490), MISSING, ctx_12832, tone3_12850, base11_12860, blur3_13146);
(void)f721(0.63, listed({TX(504), TX(505), TX(519)}), ctx_12832, turn7_13145, tone3_12850);
(void)f723(8.0, 0.5, 0.06, TX(520), MISSING, ctx_12832, tone3_12850, base11_12860, blur3_13146);
(void)f721(0.33, listed({TX(521), TX(519), TX(507)}), ctx_12832, turn7_13145, tone3_12850);
(void)f721(0.2, C7_13149, ctx_12832, turn7_13145, tone3_12850);
}
} else {
{
(void)f721(0.9, listed({TX(519), TX(522), TX(513), TX(523), TX(516)}), ctx_12832, turn7_13145, tone3_12850);
(void)f723(10.0, 0.7, 0.095, TX(450), MISSING, ctx_12832, tone3_12850, base11_12860, blur3_13146);
(void)f721(0.54, listed({TX(516), TX(519), TX(524)}), ctx_12832, turn7_13145, tone3_12850);
(void)f723(10.0, 0.42, 0.055, TX(525), 0.5, ctx_12832, tone3_12850, base11_12860, blur3_13146);
(void)f721(0.29, C7_13149, ctx_12832, turn7_13145, tone3_12850);
}
}
return undefined;
}
// function 28587
Value w750(const Call& c) { (void)c;     Value e_13401 = c[0]; 
return get(e_13401, NM(471), SITE(6656));
}
// at18 34405
double f814(double u_14016, Value e_13991, Value f3_13992, Value Z6_13990) { 
return ({ double t11518 = (num(e_13991) * num(f3_13992)); (t11518 * ({ double t11517 = (1.0 / num(add(Z6_13990, Value(u_14016)))); (t11517 - (1.0 / num(Z6_13990))); })); });
}
// rect 35189
Value f847(Value a2_14218, Value b_14219, double W9_14220, double H6_14221, Value col_14222, Value ink2_14223, Value area5_14206) { if (missing(ink2_14223)) ink2_14223 = Value(true); 
return ({ const Value t12178[] = {listed({listed({a2_14218, b_14219}), listed({add(a2_14218, Value(W9_14220)), b_14219}), listed({add(a2_14218, Value(W9_14220)), add(b_14219, Value(H6_14221))}), listed({a2_14218, add(b_14219, Value(H6_14221))})}), col_14222, ink2_14223}; call(area5_14206, undefined, t12178, uint32_t(3)); });
}
// sticks 35372
Value w890(const Call& c) { (void)c;   const Value L5_14199 = c.fn->held_()[0]; const Value x_14211 = c.fn->held_()[1]; const Value y_14212 = c.fn->held_()[2]; const Value tint4_14203 = c.fn->held_()[3]; const Value line10_14204 = c.fn->held_()[4]; const Value c2_14200 = c.fn->held_()[5]; const Value w_14201 = c.fn->held_()[6];   
const Value t12390 = listOf(L5_14199); Value a2_14250 = element(t12390, 0.0); Value b_14251 = element(t12390, 1.0);
(void)({ Value t12392 = listed({listed({Value((num(x_14211) - 0.02)), add(y_14212, Value(0.06))}), listed({add(x_14211, Value(0.1)), Value(0.02)})}); f848(t12392, 0.024, ({ const Value t12391[] = {TX(740)}; call(tint4_14203, undefined, t12391, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ Value t12394 = listed({listed({Value((num(a2_14250) - 0.02)), add(b_14251, Value(0.06))}), listed({add(a2_14250, Value(0.08)), Value(0.02)})}); f848(t12394, 0.024, ({ const Value t12393[] = {TX(740)}; call(tint4_14203, undefined, t12393, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
return undefined;
}
// leg3 35917
Value f948(Value l_14419, Box* c2_14292) { 
(void)({ Value t13089 = c2_14292->v; Value t13090 = get(l_14419, NM(254), SITE(8613)); f944(t13089, t13090, get(l_14419, NM(4), SITE(8614))); });
return undefined;
}
Value w948(const Call& c) { (void)c; Box* c2_14292 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f948(c[0], c2_14292)); }
// tail3 36064
Value f956(Value q2_14298, Value R5_14347, bool step5_14306, double ph_14332, Value T6_14305, Value id_14304, bool fine2_14307, Value itch_14324, Value o_14297, double tilt2_14342, double m3_14301, Value base11_14315, Box* c2_14292, Value pat_14316, Value other2_14317, Value al_14330, Value line10_14311, double lw_14310, bool near14_14308) { Globals& G = *now_; 
Value t_14479 = get(q2_14298, NM(703), SITE(8698)); Value p_14480 = ({ Arr* t13254 = array(1); spread(t13254, get(t_14479, NM(254), SITE(8699))); const Value t13254r = call(R5_14347, undefined, t13254->a, uint32_t(t13254->n)); keep(t13254); t13254r; });
const Value t13255 = listOf(get(t_14479, NM(248), SITE(8700))); Value dx_14481 = element(t13255, 0.0); Value dy_14482 = element(t13255, 1.0);
double sw_14483 = ({ double t13262 = (step5_14306 ? (0.12 * num(({ const Value t13256[] = {Value((ph_14332 * G.TAU17_1320))}; call(G.sin3_1321, undefined, t13256, uint32_t(1)); }))) : 0.0); (t13262 + (truthy(get(t_14479, NM(975), SITE(8703))) ? (0.3 * num(({ const Value t13257[] = {add(Value((num(T6_14305) * 1.6)), id_14304)}; call(G.sin3_1321, undefined, t13257, uint32_t(1)); }))) : (fine2_14307 ? (({ Value t13261 = ({ const Value t13258[] = {T6_14305, id_14304, Value(7.3), Value(0.55), Value(0.2), Value(0.7), Value(0.05), Value(7.0)}; call(G.spell_1360, undefined, t13258, uint32_t(8)); }); (num(t13261) * num(({ const Value t13259[] = {Value((num(T6_14305) * (truthy(({ const Value t13260 = get(t_14479, NM(974), SITE(8701)); truthy(t13260) ? t13260 : get(t_14479, NM(162), SITE(8702)); })) ? 5.0 : 9.0)))}; call(G.sin3_1321, undefined, t13259, uint32_t(1)); }))); }) * 0.5) : 0.0))); }); double wagd_14484 = (truthy(({ const Value t13266 = ({ const Value t13265 = get(q2_14298, NM(976), SITE(8705)); !truthy(t13265) ? t13265 : Value(!step5_14306); }); !truthy(t13266) ? t13266 : Value(!truthy(itch_14324)); })) ? (num(({ const Value t13263[] = {Value((num(({ const Value t13264 = get(o_14297, NM(943), SITE(8704)); truthy(t13264) ? t13264 : Value(0.0); })) * 1.7))}; call(G.sin3_1321, undefined, t13263, uint32_t(1)); })) * 0.16) : 0.0); double a2_14485 = (sw_14483 + wagd_14484); Value l_14486 = ({ const Value t13267[] = {dx_14481, dy_14482}; call(G.hypot3_1328, undefined, t13267, uint32_t(2)); }); Value b_14487 = ({ Value t13269 = add(add(({ const Value t13268[] = {dy_14482, dx_14481}; call(G.atan2_1327, undefined, t13268, uint32_t(2)); }), Value(a2_14485)), Value((tilt2_14342 * 0.6))); add(t13269, Value((truthy(get(o_14297, NM(951), SITE(8706))) ? (-0.5) : 0.0))); }); Value ex_14488 = ({ Value t13271 = element(p_14480, 0.0); add(t13271, Value((num(({ const Value t13270[] = {b_14487}; call(G.cos3_1322, undefined, t13270, uint32_t(1)); })) * num(l_14486)))); }); Value ey_14489 = ({ const Value t13272[] = {Value(0.03), ({ Value t13274 = element(p_14480, 1.0); add(t13274, Value((num(({ const Value t13273[] = {b_14487}; call(G.sin3_1321, undefined, t13273, uint32_t(1)); })) * num(l_14486)))); })}; call(G.max3_1324, undefined, t13272, uint32_t(2)); }); double mx_14490 = ({ Value t13276 = ({ Value t13275 = element(p_14480, 0.0); add(t13275, Value((num(dx_14481) * 0.5))); }); (num(t13276) - (less(dy_14482, Value(0.0), 0) ? 0.08 : 0.0)); }); Value my_14491 = ({ Value t13278 = ({ Value t13277 = element(p_14480, 1.0); add(t13277, Value((num(dy_14482) * 0.5))); }); add(t13278, Value((less(dy_14482, Value(0.0), 0) ? 0.04 : 0.0))); });
Value w_14492 = ({ const Value t13279[] = {get(t_14479, NM(4), SITE(8707)), Value((0.7 / m3_14301))}; call(G.max3_1324, undefined, t13279, uint32_t(2)); });
(void)({ const Value t13280 = base11_14315; set(c2_14292->v, NM(179), t13280, SITE(8708)); t13280; });
(void)({ const Value t13281 = base11_14315; set(c2_14292->v, NM(27), t13281, SITE(8709)); t13281; });
if (truthy(({ const Value t13284 = ({ const Value t13283 = ({ const Value t13282 = get(t_14479, NM(977), SITE(8710)); truthy(t13282) ? t13282 : get(t_14479, NM(162), SITE(8711)); }); truthy(t13283) ? t13283 : get(t_14479, NM(963), SITE(8712)); }); truthy(t13284) ? t13284 : get(t_14479, NM(614), SITE(8713)); }))) {
{
Value n3_14493 = listed({Value((-(num(ey_14489) - num(element(p_14480, 1.0))))), Value((num(ex_14488) - num(element(p_14480, 0.0))))}); Value d_14494 = ({ const Value t13286 = ({ Arr* t13285 = array(1); spread(t13285, n3_14493); const Value t13285r = call(G.hypot3_1328, undefined, t13285->a, uint32_t(t13285->n)); keep(t13285); t13285r; }); truthy(t13286) ? t13286 : Value(1.0); }); double u_14495 = ((num(element(n3_14493, 0.0)) / num(d_14494)) * num(w_14492)); double v_14496 = ((num(element(n3_14493, 1.0)) / num(d_14494)) * num(w_14492));
(void)({ const Value t13287 = c2_14292->v; invoke(t13287, NM(180), SITE(8714), nullptr, uint32_t(0)); });
(void)({ const Value t13288 = c2_14292->v; ({ const Value t13289[] = {add(element(p_14480, 0.0), Value(0.06)), element(p_14480, 1.0)}; invoke(t13288, NM(187), SITE(8715), t13289, uint32_t(2)); }); });
(void)({ const Value t13290 = c2_14292->v; ({ const Value t13291[] = {Value((mx_14490 + (u_14495 * 1.5))), add(my_14491, Value((v_14496 * 1.5))), ex_14488, ey_14489}; invoke(t13290, NM(243), SITE(8716), t13291, uint32_t(4)); }); });
(void)({ const Value t13292 = c2_14292->v; ({ const Value t13293[] = {Value((mx_14490 - (u_14495 * 1.5))), Value((num(my_14491) - (v_14496 * 1.5))), add(element(p_14480, 0.0), Value(0.05)), Value((num(element(p_14480, 1.0)) - 0.05))}; invoke(t13292, NM(243), SITE(8717), t13293, uint32_t(4)); }); });
(void)({ const Value t13294 = c2_14292->v; invoke(t13294, NM(185), SITE(8718), nullptr, uint32_t(0)); });
(void)({ Value t13297 = c2_14292->v; ({ const Value t13296 = (truthy(get(t_14479, NM(162), SITE(8719))) ? (equal(pat_14316, TX(823)) ? other2_14317 : ({ const Value t13295[] = {base11_14315, TX(803), Value((equal(pat_14316, TX(808)) ? 0.2 : 0.6))}; call(G.blend3_1335, undefined, t13295, uint32_t(3)); })) : base11_14315); set(t13297, NM(27), t13296, SITE(8720)); t13296; }); });
if (fine2_14307) {
{
(void)({ Value t13299 = c2_14292->v; ({ const double t13298 = (num(al_14330) * 0.55); set(t13299, NM(30), Value(t13298), SITE(8721)); t13298; }); });
(void)({ const Value t13300 = line10_14311; set(c2_14292->v, NM(179), t13300, SITE(8722)); t13300; });
(void)({ const double t13301 = (lw_14310 * 2.0); set(c2_14292->v, NM(183), Value(t13301), SITE(8723)); t13301; });
(void)({ const Value t13302 = c2_14292->v; invoke(t13302, NM(184), SITE(8724), nullptr, uint32_t(0)); });
(void)({ const Value t13303 = al_14330; set(c2_14292->v, NM(30), t13303, SITE(8725)); t13303; });
}
}
(void)({ const Value t13304 = c2_14292->v; invoke(t13304, NM(182), SITE(8726), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13305 = get(t_14479, NM(568), SITE(8727)); !truthy(t13305) ? t13305 : Value(fine2_14307); }))) {
{
(void)({ const Value t13306 = c2_14292->v; invoke(t13306, NM(35), SITE(8728), nullptr, uint32_t(0)); });
(void)({ const Value t13307 = c2_14292->v; invoke(t13307, NM(317), SITE(8729), nullptr, uint32_t(0)); });
(void)({ const Value t13308 = c2_14292->v; invoke(t13308, NM(180), SITE(8730), nullptr, uint32_t(0)); });
(void)({ const Value t13309 = c2_14292->v; ({ const Value t13310[] = {ex_14488, ey_14489, Value((num(l_14486) * 0.3)), Value(0.0), Value(G.TAU17_1320)}; invoke(t13309, NM(196), SITE(8731), t13310, uint32_t(5)); }); });
(void)({ Value t13314 = c2_14292->v; ({ const Value t13313 = (truthy(get(o_14297, NM(318), SITE(8735))) ? ({ const Value t13311 = o_14297; ({ const Value t13312[] = {get(t_14479, NM(568), SITE(8732))}; invoke(t13311, NM(318), SITE(8733), t13312, uint32_t(1)); }); }) : get(t_14479, NM(568), SITE(8734))); set(t13314, NM(27), t13313, SITE(8736)); t13313; }); });
(void)({ const Value t13315 = c2_14292->v; invoke(t13315, NM(182), SITE(8737), nullptr, uint32_t(0)); });
(void)({ const Value t13316 = c2_14292->v; invoke(t13316, NM(40), SITE(8738), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13317 = get(t_14479, NM(220), SITE(8739)); !truthy(t13317) ? t13317 : Value(fine2_14307); }))) {
{
(void)({ const Value t13318 = c2_14292->v; invoke(t13318, NM(35), SITE(8740), nullptr, uint32_t(0)); });
(void)({ const Value t13319 = c2_14292->v; invoke(t13319, NM(317), SITE(8741), nullptr, uint32_t(0)); });
(void)({ Value t13322 = c2_14292->v; ({ const Value t13321 = ({ const Value t13320[] = {base11_14315, TX(803), Value(0.7)}; call(G.blend3_1335, undefined, t13320, uint32_t(3)); }); set(t13322, NM(179), t13321, SITE(8742)); t13321; }); });
(void)({ Value t13324 = c2_14292->v; ({ const double t13323 = (num(l_14486) * 0.09); set(t13324, NM(183), Value(t13323), SITE(8743)); t13323; }); });
{ double i_14497 = 1.0;
for (; (i_14497 < 6.0); (i_14497 = (i_14497 + 1.0))) {
{
double f3_14498 = (i_14497 / 5.4); Value X_14499 = ({ const Value t13326[] = {element(p_14480, 0.0), ex_14488, Value(f3_14498)}; call(G.mix3_261, undefined, t13326, uint32_t(3)); }); Value Y_14500 = ({ const Value t13327[] = {element(p_14480, 1.0), ey_14489, Value(f3_14498)}; call(G.mix3_261, undefined, t13327, uint32_t(3)); });
(void)({ const Value t13328 = c2_14292->v; invoke(t13328, NM(180), SITE(8744), nullptr, uint32_t(0)); });
(void)({ const Value t13329 = c2_14292->v; ({ const Value t13330[] = {add(X_14499, Value((u_14495 * 2.4))), add(Y_14500, Value((v_14496 * 2.4)))}; invoke(t13329, NM(187), SITE(8745), t13330, uint32_t(2)); }); });
(void)({ const Value t13331 = c2_14292->v; ({ const Value t13332[] = {Value((num(X_14499) - (u_14495 * 2.4))), Value((num(Y_14500) - (v_14496 * 2.4)))}; invoke(t13331, NM(186), SITE(8746), t13332, uint32_t(2)); }); });
(void)({ const Value t13333 = c2_14292->v; invoke(t13333, NM(184), SITE(8747), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t13334 = c2_14292->v; invoke(t13334, NM(40), SITE(8748), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_14479, NM(48), SITE(8749)))) {
{
(void)({ const Value t13335 = c2_14292->v; invoke(t13335, NM(180), SITE(8750), nullptr, uint32_t(0)); });
(void)({ const Value t13336 = c2_14292->v; ({ const Value t13337[] = {add(element(p_14480, 0.0), Value(0.06)), add(element(p_14480, 1.0), Value(0.12)), Value(0.12), Value((-2.4)), Value(1.9)}; invoke(t13336, NM(196), SITE(8751), t13337, uint32_t(5)); }); });
(void)({ Value t13339 = c2_14292->v; ({ const double t13338 = (num(w_14492) * 1.6); set(t13339, NM(183), Value(t13338), SITE(8752)); t13338; }); });
(void)({ const Value t13340 = c2_14292->v; invoke(t13340, NM(184), SITE(8753), nullptr, uint32_t(0)); });
if (near14_14308) {
{
(void)({ const Value t13341 = c2_14292->v; invoke(t13341, NM(180), SITE(8754), nullptr, uint32_t(0)); });
(void)({ const Value t13342 = c2_14292->v; ({ const Value t13343[] = {add(element(p_14480, 0.0), Value(0.06)), add(element(p_14480, 1.0), Value(0.12)), Value(0.1), Value((-1.2)), Value(1.4)}; invoke(t13342, NM(196), SITE(8755), t13343, uint32_t(5)); }); });
(void)({ const Value t13344 = other2_14317; set(c2_14292->v, NM(179), t13344, SITE(8756)); t13344; });
(void)({ Value t13346 = c2_14292->v; ({ const double t13345 = (num(w_14492) * 0.6); set(t13346, NM(183), Value(t13345), SITE(8757)); t13345; }); });
(void)({ const Value t13347 = c2_14292->v; invoke(t13347, NM(184), SITE(8758), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_14479, NM(978), SITE(8759)))) {
{
(void)({ const Value t13348 = c2_14292->v; invoke(t13348, NM(180), SITE(8760), nullptr, uint32_t(0)); });
(void)({ const Value t13349 = c2_14292->v; ({ const Value t13350[] = {add(element(p_14480, 0.0), Value(0.03)), element(p_14480, 1.0)}; invoke(t13349, NM(187), SITE(8761), t13350, uint32_t(2)); }); });
(void)({ const Value t13351 = c2_14292->v; ({ const Value t13352[] = {Value((num(element(p_14480, 0.0)) - 0.16)), add(element(p_14480, 1.0), Value(0.02)), Value((num(element(p_14480, 0.0)) - 0.13)), add(element(p_14480, 1.0), Value(0.16)), Value((num(element(p_14480, 0.0)) - 0.06)), add(element(p_14480, 1.0), Value(0.1))}; invoke(t13351, NM(244), SITE(8762), t13352, uint32_t(6)); }); });
(void)({ const Value t13353 = c2_14292->v; ({ const Value t13354[] = {Value((num(element(p_14480, 0.0)) - 0.02)), add(element(p_14480, 1.0), Value(0.04)), Value((num(element(p_14480, 0.0)) - 0.12)), Value((num(element(p_14480, 1.0)) - 0.02)), Value((num(element(p_14480, 0.0)) - 0.17)), add(add(element(p_14480, 1.0), Value(0.05)), Value((0.03 * a2_14485)))}; invoke(t13353, NM(244), SITE(8763), t13354, uint32_t(6)); }); });
(void)({ const Value t13355 = w_14492; set(c2_14292->v, NM(183), t13355, SITE(8764)); t13355; });
(void)({ const Value t13356 = c2_14292->v; invoke(t13356, NM(184), SITE(8765), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t13357 = c2_14292->v; invoke(t13357, NM(180), SITE(8766), nullptr, uint32_t(0)); });
(void)({ const Value t13358 = c2_14292->v; ({ const Value t13359[] = {add(element(p_14480, 0.0), Value(0.04)), Value((num(element(p_14480, 1.0)) - 0.01))}; invoke(t13358, NM(187), SITE(8767), t13359, uint32_t(2)); }); });
(void)({ const Value t13360 = c2_14292->v; ({ const Value t13361[] = {Value(mx_14490), my_14491, ex_14488, ey_14489}; invoke(t13360, NM(243), SITE(8768), t13361, uint32_t(4)); }); });
(void)({ Value t13363 = c2_14292->v; ({ const double t13362 = (num(w_14492) * 1.7); set(t13363, NM(183), Value(t13362), SITE(8769)); t13362; }); });
(void)({ const Value t13364 = c2_14292->v; invoke(t13364, NM(184), SITE(8770), nullptr, uint32_t(0)); });
if (truthy(get(t_14479, NM(974), SITE(8771)))) {
{
(void)({ const Value t13365 = c2_14292->v; invoke(t13365, NM(180), SITE(8772), nullptr, uint32_t(0)); });
(void)({ const Value t13366 = c2_14292->v; ({ const Value t13367[] = {ex_14488, Value((num(ey_14489) - (num(get(t_14479, NM(974), SITE(8773))) * 0.6))), Value((num(get(t_14479, NM(974), SITE(8774))) * 0.7)), Value((num(get(t_14479, NM(974), SITE(8775))) * 1.7)), Value((a2_14485 * 0.5)), Value(0.0), Value(G.TAU17_1320)}; invoke(t13366, NM(181), SITE(8776), t13367, uint32_t(7)); }); });
(void)({ Value t13370 = c2_14292->v; ({ const Value t13369 = ({ const Value t13368[] = {base11_14315, TX(842), Value(0.5)}; call(G.blend3_1335, undefined, t13368, uint32_t(3)); }); set(t13370, NM(27), t13369, SITE(8777)); t13369; }); });
(void)({ const Value t13371 = c2_14292->v; invoke(t13371, NM(182), SITE(8778), nullptr, uint32_t(0)); });
}
}
if (truthy(get(t_14479, NM(979), SITE(8779)))) {
{
(void)({ const Value t13372 = c2_14292->v; invoke(t13372, NM(180), SITE(8780), nullptr, uint32_t(0)); });
(void)({ const Value t13373 = c2_14292->v; ({ const Value t13374[] = {ex_14488, ey_14489, get(t_14479, NM(979), SITE(8781)), Value(0.0), Value(G.TAU17_1320)}; invoke(t13373, NM(196), SITE(8782), t13374, uint32_t(5)); }); });
(void)({ const Value t13375 = c2_14292->v; invoke(t13375, NM(182), SITE(8783), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13377 = ({ const Value t13376 = get(t_14479, NM(975), SITE(8784)); !truthy(t13376) ? t13376 : get(t_14479, NM(568), SITE(8785)); }); !truthy(t13377) ? t13377 : Value(fine2_14307); }))) {
{
(void)({ const Value t13378 = c2_14292->v; invoke(t13378, NM(180), SITE(8786), nullptr, uint32_t(0)); });
(void)({ const Value t13379 = c2_14292->v; ({ const Value t13380[] = {ex_14488, ey_14489, Value((num(w_14492) * 0.9)), Value(0.0), Value(G.TAU17_1320)}; invoke(t13379, NM(196), SITE(8787), t13380, uint32_t(5)); }); });
(void)({ Value t13382 = c2_14292->v; ({ const Value t13381 = get(t_14479, NM(568), SITE(8788)); set(t13382, NM(27), t13381, SITE(8789)); t13381; }); });
(void)({ const Value t13383 = c2_14292->v; invoke(t13383, NM(182), SITE(8790), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// trace_ 36224
Value f963(Value l_14530, Box* c2_14292) { 
(void)({ const Value t13462 = c2_14292->v; ({ const Value t13463[] = {element(element(l_14530, 0.0), 0.0), element(element(l_14530, 0.0), 1.0)}; invoke(t13462, NM(187), SITE(8846), t13463, uint32_t(2)); }); });
{ double i_14531 = 1.0;
for (; ({ double t13465 = i_14531; less(Value(t13465), lengthOf(l_14530, SITE(8847)), 2); }); (i_14531 = (i_14531 + 1.0))) {
{
Value a2_14532 = element(l_14530, ({ double t13466 = i_14531; Jmod(t13466, num(lengthOf(l_14530, SITE(8848)))); })); Value b_14533 = element(l_14530, ({ double t13467 = (i_14531 + 1.0); Jmod(t13467, num(lengthOf(l_14530, SITE(8849)))); }));
if ((i_14531 < 7.0)) {
(void)({ const Value t13468 = c2_14292->v; ({ const Value t13469[] = {element(a2_14532, 0.0), element(a2_14532, 1.0), Value((num(({ Value t13470 = element(a2_14532, 0.0); add(t13470, element(b_14533, 0.0)); })) / 2.0)), Value((num(({ Value t13471 = element(a2_14532, 1.0); add(t13471, element(b_14533, 1.0)); })) / 2.0))}; invoke(t13468, NM(243), SITE(8850), t13469, uint32_t(4)); }); });
} else {
(void)({ const Value t13472 = c2_14292->v; ({ const Value t13473[] = {element(a2_14532, 0.0), element(a2_14532, 1.0)}; invoke(t13472, NM(186), SITE(8851), t13473, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t13474 = c2_14292->v; invoke(t13474, NM(185), SITE(8852), nullptr, uint32_t(0)); });
return undefined;
}
// at18 36471
Value f978(double t_14586, Value crest3_14361) { 
double u_14587 = (1.0 - t_14586);
return listed({Value(({ double t13687 = ({ double t13686 = ((u_14587 * u_14587) * num(element(crest3_14361, 0.0))); (t13686 + (((2.0 * u_14587) * t_14586) * num(element(crest3_14361, 2.0)))); }); (t13687 + ((t_14586 * t_14586) * num(element(crest3_14361, 4.0)))); })), Value(({ double t13689 = ({ double t13688 = ((u_14587 * u_14587) * num(element(crest3_14361, 1.0))); (t13688 + (((2.0 * u_14587) * t_14586) * num(element(crest3_14361, 3.0)))); }); (t13689 + ((t_14586 * t_14586) * num(element(crest3_14361, 5.0)))); }))});
}
// function 36501
Value w979(const Call& c) { (void)c;   Box* c2_14292 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_14297 = c.fn->held_()[1]; const Value line10_14311 = c.fn->held_()[2]; const double lw_14310 = num(c.fn->held_()[3]);   
(void)({ const Value t13690 = c2_14292->v; invoke(t13690, NM(180), SITE(9012), nullptr, uint32_t(0)); });
(void)({ const Value t13691 = c2_14292->v; ({ const Value t13692[] = {Value((-0.22)), Value(0.99)}; invoke(t13691, NM(187), SITE(9013), t13692, uint32_t(2)); }); });
(void)({ const Value t13693 = c2_14292->v; ({ const Value t13694[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t13693, NM(243), SITE(9014), t13694, uint32_t(4)); }); });
(void)({ const Value t13695 = c2_14292->v; ({ const Value t13696[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t13695, NM(243), SITE(9015), t13696, uint32_t(4)); }); });
(void)({ const Value t13697 = c2_14292->v; ({ const Value t13698[] = {Value(0.19), Value(1.16)}; invoke(t13697, NM(186), SITE(9016), t13698, uint32_t(2)); }); });
(void)({ const Value t13699 = c2_14292->v; ({ const Value t13700[] = {Value(0.22), Value(1.02)}; invoke(t13699, NM(186), SITE(9017), t13700, uint32_t(2)); }); });
(void)({ const Value t13701 = c2_14292->v; ({ const Value t13702[] = {Value(0.14), Value(0.74)}; invoke(t13701, NM(186), SITE(9018), t13702, uint32_t(2)); }); });
(void)({ const Value t13703 = c2_14292->v; ({ const Value t13704[] = {Value((-0.14)), Value(0.74)}; invoke(t13703, NM(186), SITE(9019), t13704, uint32_t(2)); }); });
(void)({ const Value t13705 = c2_14292->v; invoke(t13705, NM(185), SITE(9020), nullptr, uint32_t(0)); });
(void)({ Value t13709 = c2_14292->v; ({ const Value t13708 = (truthy(get(o_14297, NM(318), SITE(9022))) ? ({ const Value t13706 = o_14297; ({ const Value t13707[] = {TX(859)}; invoke(t13706, NM(318), SITE(9021), t13707, uint32_t(1)); }); }) : TX(859)); set(t13709, NM(27), t13708, SITE(9023)); t13708; }); });
(void)({ const Value t13710 = c2_14292->v; invoke(t13710, NM(182), SITE(9024), nullptr, uint32_t(0)); });
(void)({ const Value t13711 = line10_14311; set(c2_14292->v, NM(179), t13711, SITE(9025)); t13711; });
(void)({ const double t13712 = lw_14310; set(c2_14292->v, NM(183), Value(t13712), SITE(9026)); t13712; });
(void)({ const Value t13713 = c2_14292->v; invoke(t13713, NM(184), SITE(9027), nullptr, uint32_t(0)); });
(void)({ const Value t13714 = c2_14292->v; invoke(t13714, NM(180), SITE(9028), nullptr, uint32_t(0)); });
(void)({ const Value t13715 = c2_14292->v; ({ const Value t13716[] = {Value(0.0), Value(0.76)}; invoke(t13715, NM(187), SITE(9029), t13716, uint32_t(2)); }); });
(void)({ const Value t13717 = c2_14292->v; ({ const Value t13718[] = {Value(0.02), Value(0.5)}; invoke(t13717, NM(186), SITE(9030), t13718, uint32_t(2)); }); });
(void)({ const double t13719 = 0.02; set(c2_14292->v, NM(183), Value(t13719), SITE(9031)); t13719; });
(void)({ Value t13723 = c2_14292->v; ({ const Value t13722 = (truthy(get(o_14297, NM(318), SITE(9033))) ? ({ const Value t13720 = o_14297; ({ const Value t13721[] = {TX(860)}; invoke(t13720, NM(318), SITE(9032), t13721, uint32_t(1)); }); }) : TX(860)); set(t13723, NM(179), t13722, SITE(9034)); t13722; }); });
(void)({ const Value t13724 = c2_14292->v; invoke(t13724, NM(184), SITE(9035), nullptr, uint32_t(0)); });
return undefined;
}
// fowl 37020
Value f984(Value c2_14652, Value name_14653, Value x_14654, Value y_14655, Value m0_14656, Value o_14657) { Globals& G = *now_; if (missing(o_14657)) o_14657 = Value(object()); 
Value q2_14658 = element(G.FOWL_1370, name_14653); double m3_14659 = (num(m0_14656) * num(({ const Value t14241 = get(o_14657, NM(164), SITE(9406)); truthy(t14241) ? t14241 : Value(1.0); }))); Value chick_14660 = ({ const bool t14243 = less(({ const Value t14242 = get(o_14657, NM(164), SITE(9407)); truthy(t14242) ? t14242 : Value(1.0); }), Value(0.5), 0); !t14243 ? Value(t14243) : get(q2_14658, NM(992), SITE(9408)); }); Value H6_14661 = ({ Value t14244 = element(get(q2_14658, NM(203), SITE(9409)), 1.0); add(t14244, element(get(q2_14658, NM(203), SITE(9410)), 2.0)); }); double px3_14662 = (num(H6_14661) * m3_14659); Value id_14663 = ({ const Value t14245[] = {o_14657}; call(G.seedOf_1361, undefined, t14245, uint32_t(1)); }); Value T6_14664 = ({ const Value t14246 = get(o_14657, NM(154), SITE(9411)); !t14246.none() ? t14246 : Value(0.0); }); bool fine2_14665 = (px3_14662 > 9.0); bool near14_14666 = (px3_14662 > 17.0); bool close3_14667 = (px3_14662 > 34.0); double lw_14668 = (num(({ const Value t14247 = get(o_14657, NM(4), SITE(9412)); truthy(t14247) ? t14247 : Value(0.8); })) / m3_14659); Value line10_14669 = ({ const Value t14248 = get(o_14657, NM(49), SITE(9413)); truthy(t14248) ? t14248 : G.INK3_1367; }); Value w_14670 = ({ const Value t14249[] = {({ const Value t14250 = get(o_14657, NM(701), SITE(9414)); truthy(t14250) ? t14250 : Value(0.0); })}; call(G.clamp4_260, undefined, t14249, uint32_t(1)); }); Value fly3_14671 = ({ const Value t14251[] = {w_14670, Value(0.15), Value(0.8)}; call(G.ease_263, undefined, t14251, uint32_t(3)); }); bool step5_14672 = (({ Value t14252 = get(o_14657, NM(142), SITE(9415)); !equal(t14252, ({ 0.0; undefined; })); }) && less(w_14670, Value(0.3), 0)); Value sexy_14673 = ({ const Value t14253[] = {id_14663, Value(71.0)}; call(G.hash_264, undefined, t14253, uint32_t(2)); });
Value suit2_14674 = get(o_14657, NM(836), SITE(9416)); Value coat3_14675 = ({ const Value t14261 = ({ const Value t14256 = ({ const Value t14255 = ({ const bool t14254 = !truthy(suit2_14674); !t14254 ? Value(t14254) : get(o_14657, NM(318), SITE(9417)); }); !truthy(t14255) ? t14255 : Value(!truthy(chick_14660)); }); !truthy(t14256) ? t14256 : Value(!truthy(get(o_14657, NM(945), SITE(9418)))); }); !truthy(t14261) ? t14261 : ({ Value t14260 = get(q2_14658, NM(993), SITE(9419)); element(t14260, ({ const Value t14257[] = {Value(({ Value t14259 = ({ const Value t14258[] = {id_14663, Value(41.0)}; call(G.hash_264, undefined, t14258, uint32_t(2)); }); (num(t14259) * num(lengthOf(get(q2_14658, NM(993), SITE(9420)), SITE(9421)))); }))}; call(G.floor_1329, undefined, t14257, uint32_t(1)); })); }); }); Value C7_14676 = (truthy(chick_14660) ? listed({({ const Value t14262 = get(o_14657, NM(182), SITE(9422)); truthy(t14262) ? t14262 : TX(890); }), TX(891), TX(892), ({ const Value t14263 = get(o_14657, NM(182), SITE(9423)); truthy(t14263) ? t14263 : TX(890); })}) : (truthy(coat3_14675) ? ({ const Value t14264 = coat3_14675; ({ const Value t14265[] = {Value(function(w985, "", 1, {o_14657}, 2))}; invoke(t14264, NM(16), SITE(9424), t14265, uint32_t(1)); }); }) : (truthy(({ const Value t14272 = suit2_14674; truthy(t14272) ? t14272 : ({ const bool t14271 = less(lengthOf(get(q2_14658, NM(993), SITE(9432)), SITE(9433)), Value(1.0), 1); !t14271 ? Value(t14271) : get(o_14657, NM(182), SITE(9434)); }); })) ? listed({get(o_14657, NM(182), SITE(9425)), ({ const Value t14266[] = {get(o_14657, NM(182), SITE(9426)), TX(893), Value(0.22)}; call(G.blend3_1335, undefined, t14266, uint32_t(3)); }), ({ const Value t14267[] = {get(o_14657, NM(182), SITE(9427)), TX(893), Value(0.6)}; call(G.blend3_1335, undefined, t14267, uint32_t(3)); }), ({ const Value t14268 = get(o_14657, NM(616), SITE(9428)); truthy(t14268) ? t14268 : get(o_14657, NM(182), SITE(9429)); })}) : ({ const Value t14269 = element(get(q2_14658, NM(993), SITE(9430)), 0.0); ({ const Value t14270[] = {Value(function(w986, "", 1, {o_14657}, 2))}; invoke(t14269, NM(16), SITE(9431), t14270, uint32_t(1)); }); })))); Value base11_14678 = element(C7_14676, 0.0); Value back6_14679 = element(C7_14676, 1.0); Value tipc_14680 = element(C7_14676, 2.0); Value headc_14681 = element(C7_14676, 3.0); Value breast_14682 = ({ const Value t14273 = element(C7_14676, 4.0); truthy(t14273) ? t14273 : element(C7_14676, 0.0); }); Value out10_14683 = ({ const Value t14274[] = {base11_14678, TX(803), Value(0.8)}; call(G.blend3_1335, undefined, t14274, uint32_t(3)); });
const Value t14275 = listOf(get(q2_14658, NM(127), SITE(9435))); Value bx4_14684 = element(t14275, 0.0); Value by0_14685 = element(t14275, 1.0); Value a2_14686 = element(t14275, 2.0); Value b_14687 = element(t14275, 3.0); Value tilt0_14688 = element(t14275, 4.0); double crouch_14689 = (({ Value t14277 = ({ const Value t14276 = get(o_14657, NM(833), SITE(9436)); truthy(t14276) ? t14276 : Value(0.0); }); (num(t14277) * num(element(get(q2_14658, NM(717), SITE(9437)), 1.0))); }) * 0.5); Value flare_14690 = ({ const Value t14278 = get(o_14657, NM(994), SITE(9438)); truthy(t14278) ? t14278 : Value(0.0); }); double by3_14691 = ({ double t14281 = (num(by0_14685) - crouch_14689); (t14281 + (step5_14672 ? ((num(({ const Value t14279[] = {({ const Value t14280[] = {get(o_14657, NM(142), SITE(9439))}; call(G.sin3_1321, undefined, t14280, uint32_t(1)); })}; call(G.abs2_1325, undefined, t14279, uint32_t(1)); })) * 0.012) * num(H6_14661)) : 0.0)); }); Value tilt2_14692 = ({ Value t14287 = ({ Value t14284 = ({ const Value t14282[] = {tilt0_14688, Value((0.04 + (num(({ const Value t14283 = get(o_14657, NM(995), SITE(9440)); truthy(t14283) ? t14283 : Value(0.0); })) * 0.35))), fly3_14671}; call(G.mix3_261, undefined, t14282, uint32_t(3)); }); add(t14284, Value((num(flare_14690) * 0.85))); }); add(t14287, Value((truthy(({ const bool t14286 = step5_14672; !t14286 ? Value(t14286) : get(q2_14658, NM(996), SITE(9442)); })) ? (0.05 * num(({ const Value t14285[] = {get(o_14657, NM(142), SITE(9441))}; call(G.sin3_1321, undefined, t14285, uint32_t(1)); }))) : 0.0))); }); Value ct_14693 = ({ const Value t14288[] = {tilt2_14692}; call(G.cos3_1322, undefined, t14288, uint32_t(1)); }); Value st6_14694 = ({ const Value t14289[] = {tilt2_14692}; call(G.sin3_1321, undefined, t14289, uint32_t(1)); }); Value legs_14696 = ({ const Value t14290 = get(o_14657, NM(98), SITE(9443)); !t14290.none() ? t14290 : Value((less(w_14670, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_14697 = ({ const Value t14291[] = {({ const Value t14292 = get(o_14657, NM(950), SITE(9444)); truthy(t14292) ? t14292 : Value(0.0); })}; call(G.clamp4_260, undefined, t14291, uint32_t(1)); }); Value jerk_14698 = ((((near14_14666 && !step5_14672) && !truthy(eat_14697)) && !truthy(w_14670)) ? ({ const Value t14293[] = {id_14663, ({ const Value t14294[] = {Value(({ double t14295 = (num(T6_14664) * 0.9); (t14295 + (num(id_14663) * 0.3)); }))}; call(G.floor_1329, undefined, t14294, uint32_t(1)); }), Value(72.0)}; call(G.hash_264, undefined, t14293, uint32_t(3)); }) : Value(0.5)); double bob_14699 = (truthy(({ const bool t14300 = step5_14672; !t14300 ? Value(t14300) : get(q2_14658, NM(173), SITE(9446)); })) ? ({ double t14299 = (0.035 * num(H6_14661)); (t14299 * num(({ const Value t14296 = Value(function(w989, "", 1, {}, 2)); ({ const Value t14297[] = {Value(Jmod(({ Value t14298 = get(o_14657, NM(142), SITE(9445)); (num(t14298) / num(G.PI4_1330)); }), 1.0))}; call(t14296, undefined, t14297, uint32_t(1)); }); }))); }) : 0.0); double pick7_14700 = (truthy(eat_14697) ? (0.5 + (0.5 * num(({ const Value t14301[] = {add(Value((num(T6_14664) * 9.0)), id_14663)}; call(G.sin3_1321, undefined, t14301, uint32_t(1)); })))) : 0.0); Value preen_14701 = ((((near14_14666 && !step5_14672) && !truthy(eat_14697)) && !truthy(w_14670)) ? ({ const Value t14302[] = {T6_14664, id_14663, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_1360, undefined, t14302, uint32_t(8)); }) : Value(0.0));
Value hx7_14702 = add(element(get(q2_14658, NM(203), SITE(9447)), 0.0), Value(bob_14699)); Value hy2_14703 = Value((num(element(get(q2_14658, NM(203), SITE(9448)), 1.0)) - crouch_14689)); Value ha_14704 = Value(((num(jerk_14698) - 0.5) * 0.3));
const Value t14304 = listOf(({ Value t14303 = element(get(q2_14658, NM(997), SITE(9449)), 0.0); f988(t14303, element(get(q2_14658, NM(997), SITE(9450)), 1.0), bx4_14684, ct_14693, st6_14694, by3_14691); })); Value fx2_14705 = element(t14304, 0.0); Value fy2_14706 = element(t14304, 1.0);
(void)(hx7_14702 = ({ const Value t14305[] = {hx7_14702, fx2_14705, fly3_14671}; call(G.mix3_261, undefined, t14305, uint32_t(3)); }));
(void)(hy2_14703 = ({ const Value t14306[] = {hy2_14703, fy2_14706, fly3_14671}; call(G.mix3_261, undefined, t14306, uint32_t(3)); }));
(void)(ha_14704 = ({ const Value t14307[] = {ha_14704, Value(({ double t14308 = (num(tilt2_14692) * 0.3); (t14308 + (truthy(flare_14690) ? ((-0.35) * num(flare_14690)) : 0.0)); })), fly3_14671}; call(G.mix3_261, undefined, t14307, uint32_t(3)); }));
if (truthy(eat_14697)) {
{
(void)(hx7_14702 = ({ const Value t14309[] = {hx7_14702, ({ Value t14311 = ({ Value t14310 = add(bx4_14684, Value((num(a2_14686) * 0.75))); add(t14310, Value((num(element(get(q2_14658, NM(998), SITE(9451)), 0.0)) * 0.4))); }); add(t14311, Value((0.1 * num(H6_14661)))); }), eat_14697}; call(G.mix3_261, undefined, t14309, uint32_t(3)); }));
(void)(hy2_14703 = ({ const Value t14312[] = {hy2_14703, Value(({ double t14314 = ({ double t14313 = (num(element(get(q2_14658, NM(998), SITE(9452)), 0.0)) * 0.8); (t14313 + (num(element(get(q2_14658, NM(203), SITE(9453)), 2.0)) * 0.6)); }); (t14314 + ((0.1 * num(H6_14661)) * (1.0 - pick7_14700))); })), eat_14697}; call(G.mix3_261, undefined, t14312, uint32_t(3)); }));
(void)(ha_14704 = ({ const Value t14315[] = {ha_14704, Value((-1.15)), eat_14697}; call(G.mix3_261, undefined, t14315, uint32_t(3)); }));
}
}
if (truthy(preen_14701)) {
{
(void)(hx7_14702 = ({ const Value t14316[] = {hx7_14702, add(bx4_14684, Value((num(a2_14686) * 0.15))), preen_14701}; call(G.mix3_261, undefined, t14316, uint32_t(3)); }));
(void)(hy2_14703 = ({ const Value t14317[] = {hy2_14703, Value((by3_14691 + (num(b_14687) * 1.35))), preen_14701}; call(G.mix3_261, undefined, t14317, uint32_t(3)); }));
(void)(ha_14704 = ({ const Value t14318[] = {ha_14704, Value((-0.7)), preen_14701}; call(G.mix3_261, undefined, t14318, uint32_t(3)); }));
}
}
double turned3_14707 = (less(preen_14701, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t14319 = c2_14652; invoke(t14319, NM(35), SITE(9454), nullptr, uint32_t(0)); });
(void)({ const Value t14320 = c2_14652; ({ const Value t14321[] = {x_14654, y_14655}; invoke(t14320, NM(201), SITE(9455), t14321, uint32_t(2)); }); });
if (truthy(get(o_14657, NM(190), SITE(9456)))) {
(void)({ const Value t14322 = c2_14652; ({ const Value t14323[] = {Value((-num(get(o_14657, NM(190), SITE(9457)))))}; invoke(t14322, NM(629), SITE(9458), t14323, uint32_t(1)); }); });
}
(void)({ const Value t14324 = c2_14652; ({ const Value t14325[] = {Value((num(({ const Value t14326 = get(o_14657, NM(145), SITE(9459)); truthy(t14326) ? t14326 : Value(1.0); })) * m3_14659)), Value((-m3_14659))}; invoke(t14324, NM(176), SITE(9460), t14325, uint32_t(2)); }); });
(void)({ const Value t14328 = ({ const Value t14327 = TX(91); set(c2_14652, NM(178), t14327, SITE(9461)); t14327; }); set(c2_14652, NM(177), t14328, SITE(9462)); t14328; });
Value al_14708 = get(c2_14652, NM(30), SITE(9463));
if (truthy(({ const bool t14329 = step5_14672; !t14329 ? Value(t14329) : get(q2_14658, NM(999), SITE(9464)); }))) {
(void)({ const Value t14330 = c2_14652; ({ const Value t14331[] = {Value(0.0), Value((0.035 * num(({ const Value t14332[] = {({ const Value t14333[] = {get(o_14657, NM(142), SITE(9465))}; call(G.sin3_1321, undefined, t14333, uint32_t(1)); })}; call(G.abs2_1325, undefined, t14332, uint32_t(1)); }))))}; invoke(t14330, NM(201), SITE(9466), t14331, uint32_t(2)); }); });
}
const Value t14334 = listOf(get(q2_14658, NM(717), SITE(9467))); Value lx2_14710 = element(t14334, 0.0); Value heel_14711 = element(t14334, 1.0); Value lt_14712 = element(t14334, 2.0); Value lcol_14713 = element(t14334, 3.0); double hipY_14714 = (num(by0_14685) - (num(b_14687) * 0.55)); Value LEG2_14715 = (truthy(suit2_14674) ? get(suit2_14674, NM(718), SITE(9468)) : (truthy(chick_14660) ? TX(894) : f987(lcol_14713, o_14657)));
double L5_14717 = ((num(get(q2_14658, NM(189), SITE(9469))) / 2.0) * 0.9); Value f3_14718 = ({ const Value t14335 = get(o_14657, NM(1000), SITE(9470)); truthy(t14335) ? t14335 : Value(0.0); }); Value amp_14719 = ({ const Value t14336 = get(o_14657, NM(513), SITE(9471)); !t14336.none() ? t14336 : Value(0.9); }); double rise_14720 = (less(({ const Value t14338[] = {f3_14718}; call(G.cos3_1322, undefined, t14338, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t14337[] = {f3_14718}; call(G.cos3_1322, undefined, t14337, uint32_t(1)); }))) * num(amp_14719))) : 1.0); Value ph1_14721 = ({ const Value t14339[] = {({ Value t14342 = ({ const Value t14340 = get(q2_14658, NM(1001), SITE(9472)); truthy(t14340) ? t14340 : Value(0.1); }); add(t14342, Value((num(amp_14719) * (0.12 + (0.85 * num(({ const Value t14341[] = {f3_14718}; call(G.sin3_1321, undefined, t14341, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t14343[] = {f3_14718}; call(G.sin3_1321, undefined, t14343, uint32_t(1)); }))))), flare_14690}; call(G.mix3_261, undefined, t14339, uint32_t(3)); }); Value ph2_14722 = ({ const Value t14344[] = {Value(({ double t14347 = (num(({ const Value t14345 = get(q2_14658, NM(1001), SITE(9473)); truthy(t14345) ? t14345 : Value(0.05); })) * 1.2); (t14347 + (num(amp_14719) * (0.05 + (0.95 * num(({ const Value t14346[] = {Value((num(f3_14718) - 0.75))}; call(G.sin3_1321, undefined, t14346, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t14348[] = {Value((num(f3_14718) - 0.9))}; call(G.sin3_1321, undefined, t14348, uint32_t(1)); }))))), flare_14690}; call(G.mix3_261, undefined, t14344, uint32_t(3)); }); Value S110_14723 = ({ double t14349 = (num(a2_14686) * 0.5); f988(Value(t14349), Value((num(b_14687) * 0.45)), bx4_14684, ct_14693, st6_14694, by3_14691); }); Value S210_14724 = ({ double t14350 = ((-num(a2_14686)) * 0.5); f988(Value(t14350), Value((num(b_14687) * 0.3)), bx4_14684, ct_14693, st6_14694, by3_14691); }); Value F7_14725 = ({ double t14351 = ((-num(a2_14686)) * 1.12); f988(Value(t14351), Value((num(b_14687) * 0.1)), bx4_14684, ct_14693, st6_14694, by3_14691); });


if (less(w_14670, Value(0.02), 1)) {
(void)f992(true, L5_14717, rise_14720, S110_14723, a2_14686, flare_14690, ph1_14721, ph2_14722, w_14670, b_14687, F7_14725, q2_14658, S210_14724, c2_14652, near14_14666, back6_14679, fine2_14665, tipc_14680, lw_14668, al_14708, line10_14669, o_14657);
}
(void)f991(true, lx2_14710, bx4_14684, b_14687, H6_14661, legs_14696, q2_14658, a2_14686, heel_14711, by3_14691, hipY_14714, step5_14672, o_14657, crouch_14689, LEG2_14715, c2_14652, lt_14712, chick_14660, m3_14659, fine2_14665, ct_14693, st6_14694);
(void)f993(q2_14658, flare_14690, fly3_14671, a2_14686, b_14687, w_14670, tilt2_14692, c2_14652, name_14653, base11_14678, tipc_14680, back6_14679, near14_14666, lw_14668, bx4_14684, ct_14693, st6_14694, by3_14691, fine2_14665, al_14708, line10_14669);
(void)f991(false, lx2_14710, bx4_14684, b_14687, H6_14661, legs_14696, q2_14658, a2_14686, heel_14711, by3_14691, hipY_14714, step5_14672, o_14657, crouch_14689, LEG2_14715, c2_14652, lt_14712, chick_14660, m3_14659, fine2_14665, ct_14693, st6_14694);
Value N1_14728 = ({ double t14352 = (num(a2_14686) * 0.62); f988(Value(t14352), Value((num(b_14687) * 0.28)), bx4_14684, ct_14693, st6_14694, by3_14691); }); double hr_14729 = ({ Value t14353 = element(get(q2_14658, NM(203), SITE(9474)), 2.0); (num(t14353) * (truthy(chick_14660) ? 1.25 : 1.0)); }); Value ends4_14730 = listed({Value((num(hx7_14702) - ((hr_14729 * 0.3) * turned3_14707))), Value((num(hy2_14703) - (hr_14729 * 0.35)))});
(void)({ const Value t14354 = c2_14652; invoke(t14354, NM(180), SITE(9475), nullptr, uint32_t(0)); });
(void)f996(a2_14686, b_14687, c2_14652, bx4_14684, ct_14693, st6_14694, by3_14691);
(void)f994(q2_14658, eat_14697, fly3_14671, N1_14728, ends4_14730, H6_14661, c2_14652, a2_14686, b_14687, bx4_14684, ct_14693, st6_14694, by3_14691);
(void)({ const Value t14355 = c2_14652; ({ const Value t14356[] = {add(hx7_14702, Value(hr_14729)), hy2_14703}; invoke(t14355, NM(187), SITE(9476), t14356, uint32_t(2)); }); });
(void)({ const Value t14357 = c2_14652; ({ const Value t14358[] = {hx7_14702, hy2_14703, Value(hr_14729), Value(0.0), Value(G.TAU17_1320)}; invoke(t14357, NM(196), SITE(9477), t14358, uint32_t(5)); }); });
(void)f990(2.0, fine2_14665, al_14708, c2_14652, line10_14669, lw_14668);
(void)({ const Value t14359 = c2_14652; invoke(t14359, NM(180), SITE(9478), nullptr, uint32_t(0)); });
(void)f996(a2_14686, b_14687, c2_14652, bx4_14684, ct_14693, st6_14694, by3_14691);
(void)({ const Value t14360 = breast_14682; set(c2_14652, NM(27), t14360, SITE(9479)); t14360; });
(void)({ const Value t14361 = c2_14652; invoke(t14361, NM(182), SITE(9480), nullptr, uint32_t(0)); });
(void)({ const Value t14362 = c2_14652; invoke(t14362, NM(180), SITE(9481), nullptr, uint32_t(0)); });
(void)f994(q2_14658, eat_14697, fly3_14671, N1_14728, ends4_14730, H6_14661, c2_14652, a2_14686, b_14687, bx4_14684, ct_14693, st6_14694, by3_14691);
(void)({ const Value t14364 = (truthy(get(q2_14658, NM(858), SITE(9483))) ? headc_14681 : (truthy(({ const Value t14363 = get(q2_14658, NM(422), SITE(9482)); truthy(t14363) ? t14363 : element(C7_14676, 4.0); })) ? headc_14681 : base11_14678)); set(c2_14652, NM(27), t14364, SITE(9484)); t14364; });
(void)({ const Value t14365 = c2_14652; invoke(t14365, NM(182), SITE(9485), nullptr, uint32_t(0)); });
if (truthy(({ const Value t14366 = get(q2_14658, NM(858), SITE(9486)); !truthy(t14366) ? t14366 : Value(fine2_14665); }))) {
{
(void)({ const Value t14367 = c2_14652; invoke(t14367, NM(180), SITE(9487), nullptr, uint32_t(0)); });
Value p_14803 = ({ double t14368 = (num(a2_14686) * 0.72); f988(Value(t14368), Value((num(b_14687) * 0.5)), bx4_14684, ct_14693, st6_14694, by3_14691); });
(void)({ const Value t14369 = c2_14652; ({ const Value t14370[] = {element(p_14803, 0.0), element(p_14803, 1.0), Value((num(b_14687) * 0.42)), Value((num(b_14687) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU17_1320)}; invoke(t14369, NM(181), SITE(9488), t14370, uint32_t(7)); }); });
(void)({ const Value t14372 = (truthy(get(q2_14658, NM(937), SITE(9489))) ? base11_14678 : ({ const Value t14371[] = {back6_14679, TX(895), Value(0.15)}; call(G.blend3_1335, undefined, t14371, uint32_t(3)); })); set(c2_14652, NM(27), t14372, SITE(9490)); t14372; });
(void)({ const Value t14373 = c2_14652; invoke(t14373, NM(182), SITE(9491), nullptr, uint32_t(0)); });
}
}
if (fine2_14665) {
{
Value G21_14804 = ({ const Value t14374 = c2_14652; ({ const Value t14375[] = {Value(0.0), add(Value(by3_14691), b_14687), Value(0.0), Value((by3_14691 - num(b_14687)))}; invoke(t14374, NM(295), SITE(9492), t14375, uint32_t(4)); }); });
(void)({ const Value t14376 = G21_14804; ({ const Value t14377[] = {Value(0.0), TX(887)}; invoke(t14376, NM(45), SITE(9493), t14377, uint32_t(2)); }); });
(void)({ const Value t14378 = G21_14804; ({ const Value t14379[] = {Value(0.5), TX(820)}; invoke(t14378, NM(45), SITE(9494), t14379, uint32_t(2)); }); });
(void)({ const Value t14380 = G21_14804; ({ const Value t14381[] = {Value(1.0), TX(821)}; invoke(t14380, NM(45), SITE(9495), t14381, uint32_t(2)); }); });
(void)({ const Value t14382 = c2_14652; invoke(t14382, NM(180), SITE(9496), nullptr, uint32_t(0)); });
(void)f996(a2_14686, b_14687, c2_14652, bx4_14684, ct_14693, st6_14694, by3_14691);
(void)({ const Value t14383 = G21_14804; set(c2_14652, NM(27), t14383, SITE(9497)); t14383; });
(void)({ const Value t14384 = c2_14652; invoke(t14384, NM(182), SITE(9498), nullptr, uint32_t(0)); });
if (truthy(({ const Value t14385 = get(q2_14658, NM(937), SITE(9499)); !truthy(t14385) ? t14385 : Value(!truthy(w_14670)); }))) {
{
(void)({ const Value t14386 = c2_14652; invoke(t14386, NM(180), SITE(9500), nullptr, uint32_t(0)); });
(void)({ const Value t14387 = c2_14652; ({ const Value t14388[] = {add(element(N1_14728, 0.0), Value(0.05)), add(element(N1_14728, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU17_1320)}; invoke(t14387, NM(181), SITE(9501), t14388, uint32_t(7)); }); });
(void)({ const Value t14389 = f987(TX(896), o_14657); set(c2_14652, NM(27), t14389, SITE(9502)); t14389; });
(void)({ const Value t14390 = c2_14652; invoke(t14390, NM(182), SITE(9503), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_14670, Value(0.45), 0)) {
{
double k_14805 = (1.0 - (num(w_14670) / 0.45)); Value s1_14806 = ({ double t14391 = (num(a2_14686) * 0.55); f988(Value(t14391), Value((num(b_14687) * 0.35)), bx4_14684, ct_14693, st6_14694, by3_14691); }); Value e_14807 = ({ double t14392 = ((-num(a2_14686)) * 1.18); f988(Value(t14392), Value(((-num(b_14687)) * 0.02)), bx4_14684, ct_14693, st6_14694, by3_14691); }); Value lo_14808 = ({ double t14393 = ((-num(a2_14686)) * 0.1); f988(Value(t14393), Value(((-num(b_14687)) * 0.62)), bx4_14684, ct_14693, st6_14694, by3_14691); }); Value hi_14809 = ({ double t14394 = ((-num(a2_14686)) * 0.1); f988(Value(t14394), Value((num(b_14687) * 0.98)), bx4_14684, ct_14693, st6_14694, by3_14691); });
(void)({ const double t14395 = (num(al_14708) * k_14805); set(c2_14652, NM(30), Value(t14395), SITE(9504)); t14395; });
(void)({ const Value t14396 = c2_14652; invoke(t14396, NM(180), SITE(9505), nullptr, uint32_t(0)); });
(void)({ const Value t14397 = c2_14652; ({ Arr* t14398 = array(1); spread(t14398, s1_14806); const Value t14398r = invoke(t14397, NM(187), SITE(9506), t14398->a, uint32_t(t14398->n)); keep(t14398); t14398r; }); });
(void)({ const Value t14399[] = {c2_14652, element(hi_14809, 0.0), element(hi_14809, 1.0), e_14807}; call(G.curveTo_1371, undefined, t14399, uint32_t(4)); });
(void)({ const Value t14400[] = {c2_14652, element(lo_14808, 0.0), element(lo_14808, 1.0), s1_14806}; call(G.curveTo_1371, undefined, t14400, uint32_t(4)); });
(void)({ const Value t14401 = c2_14652; invoke(t14401, NM(185), SITE(9507), nullptr, uint32_t(0)); });
(void)({ const Value t14402 = back6_14679; set(c2_14652, NM(27), t14402, SITE(9508)); t14402; });
(void)({ const Value t14403 = c2_14652; invoke(t14403, NM(182), SITE(9509), nullptr, uint32_t(0)); });
if (fine2_14665) {
{
(void)({ const Value t14404 = c2_14652; invoke(t14404, NM(35), SITE(9510), nullptr, uint32_t(0)); });
(void)({ const Value t14405 = c2_14652; invoke(t14405, NM(317), SITE(9511), nullptr, uint32_t(0)); });
Value d_14810 = f988(Value(((-num(a2_14686)) * 0.55)), Value(0.0), bx4_14684, ct_14693, st6_14694, by3_14691);
(void)({ const Value t14406 = c2_14652; invoke(t14406, NM(180), SITE(9512), nullptr, uint32_t(0)); });
(void)({ const Value t14407 = c2_14652; ({ Arr* t14408 = array(1); spread(t14408, d_14810); const Value t14408r = invoke(t14407, NM(187), SITE(9513), t14408->a, uint32_t(t14408->n)); keep(t14408); t14408r; }); });
(void)({ const Value t14409 = c2_14652; ({ Arr* t14410 = array(1); spread(t14410, ({ double t14411 = ((-num(a2_14686)) * 1.3); f988(Value(t14411), Value((num(b_14687) * 0.7)), bx4_14684, ct_14693, st6_14694, by3_14691); })); const Value t14410r = invoke(t14409, NM(186), SITE(9514), t14410->a, uint32_t(t14410->n)); keep(t14410); t14410r; }); });
(void)({ const Value t14412 = c2_14652; ({ Arr* t14413 = array(1); spread(t14413, ({ double t14414 = ((-num(a2_14686)) * 1.3); f988(Value(t14414), Value(((-num(b_14687)) * 0.7)), bx4_14684, ct_14693, st6_14694, by3_14691); })); const Value t14413r = invoke(t14412, NM(186), SITE(9515), t14413->a, uint32_t(t14413->n)); keep(t14413); t14413r; }); });
(void)({ const Value t14415 = c2_14652; invoke(t14415, NM(185), SITE(9516), nullptr, uint32_t(0)); });
(void)({ const Value t14416 = tipc_14680; set(c2_14652, NM(27), t14416, SITE(9517)); t14416; });
(void)({ const Value t14417 = c2_14652; invoke(t14417, NM(182), SITE(9518), nullptr, uint32_t(0)); });
if (near14_14666) {
{
(void)({ const Value t14418 = TX(897); set(c2_14652, NM(179), t14418, SITE(9519)); t14418; });
(void)({ const double t14419 = lw_14668; set(c2_14652, NM(183), Value(t14419), SITE(9520)); t14419; });
(void)({ const Value t14420 = c2_14652; invoke(t14420, NM(180), SITE(9521), nullptr, uint32_t(0)); });
for (Walk t14421(listed({Value(0.42), Value(0.12), Value((-0.16))})); t14421.next();) { Value v_14811 = t14421.now();
{
Value p_14812 = ({ double t14422 = (num(a2_14686) * 0.3); f988(Value(t14422), Value((num(b_14687) * num(v_14811))), bx4_14684, ct_14693, st6_14694, by3_14691); }); Value r_14813 = ({ double t14423 = ((-num(a2_14686)) * 0.3); f988(Value(t14423), Value((num(b_14687) * (num(v_14811) - 0.12))), bx4_14684, ct_14693, st6_14694, by3_14691); }); Value z_14814 = ({ double t14424 = ((-num(a2_14686)) * 1.05); f988(Value(t14424), Value((num(b_14687) * ((num(v_14811) * 0.25) - 0.02))), bx4_14684, ct_14693, st6_14694, by3_14691); });
(void)({ const Value t14425 = c2_14652; ({ Arr* t14426 = array(1); spread(t14426, p_14812); const Value t14426r = invoke(t14425, NM(187), SITE(9522), t14426->a, uint32_t(t14426->n)); keep(t14426); t14426r; }); });
(void)({ const Value t14427[] = {c2_14652, element(r_14813, 0.0), element(r_14813, 1.0), z_14814}; call(G.curveTo_1371, undefined, t14427, uint32_t(4)); });
}
}
(void)({ const Value t14428 = c2_14652; invoke(t14428, NM(184), SITE(9523), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t14429 = c2_14652; invoke(t14429, NM(40), SITE(9524), nullptr, uint32_t(0)); });
(void)f990(0.9, fine2_14665, al_14708, c2_14652, line10_14669, lw_14668);
}
}
(void)({ const Value t14430 = al_14708; set(c2_14652, NM(30), t14430, SITE(9525)); t14430; });
}
}
if (truthy(({ const Value t14431 = get(q2_14658, NM(1002), SITE(9526)); !truthy(t14431) ? t14431 : Value(near14_14666); }))) {
{
(void)({ const Value t14432 = TX(898); set(c2_14652, NM(27), t14432, SITE(9527)); t14432; });
(void)({ const Value t14433 = c2_14652; invoke(t14433, NM(180), SITE(9528), nullptr, uint32_t(0)); });
{ double i_14815 = 0.0;
for (; (i_14815 < 34.0); (i_14815 = (i_14815 + 1.0))) {
{
Value p_14816 = ({ double t14437 = (num(a2_14686) * ((-0.85) + (1.5 * num(({ const Value t14435[] = {Value(3.0), Value(i_14815)}; call(G.hash_264, undefined, t14435, uint32_t(2)); }))))); f988(Value(t14437), Value((num(b_14687) * ((-0.7) + (1.4 * num(({ const Value t14436[] = {Value(4.0), Value(i_14815)}; call(G.hash_264, undefined, t14436, uint32_t(2)); })))))), bx4_14684, ct_14693, st6_14694, by3_14691); });
(void)({ const Value t14438 = c2_14652; ({ const Value t14439[] = {add(element(p_14816, 0.0), Value(0.007)), element(p_14816, 1.0)}; invoke(t14438, NM(187), SITE(9529), t14439, uint32_t(2)); }); });
(void)({ const Value t14440 = c2_14652; ({ const Value t14441[] = {element(p_14816, 0.0), element(p_14816, 1.0), Value(0.007), Value(0.0), Value(G.TAU17_1320)}; invoke(t14440, NM(196), SITE(9530), t14441, uint32_t(5)); }); });
}
} }
(void)({ const Value t14442 = c2_14652; invoke(t14442, NM(182), SITE(9531), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14444 = ({ const Value t14443 = get(q2_14658, NM(1003), SITE(9532)); truthy(t14443) ? t14443 : get(q2_14658, NM(983), SITE(9533)); }); !truthy(t14444) ? t14444 : Value(near14_14666); }))) {
{
(void)({ const Value t14445 = TX(899); set(c2_14652, NM(179), t14445, SITE(9534)); t14445; });
(void)({ const double t14446 = 0.008; set(c2_14652, NM(183), Value(t14446), SITE(9535)); t14446; });
(void)({ const Value t14447 = c2_14652; invoke(t14447, NM(180), SITE(9536), nullptr, uint32_t(0)); });
{ double i_14817 = 0.0;
for (; (i_14817 < 12.0); (i_14817 = (i_14817 + 1.0))) {
{
Value p_14818 = ({ double t14451 = (num(a2_14686) * ((-0.6) + (1.1 * num(({ const Value t14449[] = {Value(3.0), Value(i_14817)}; call(G.hash_264, undefined, t14449, uint32_t(2)); }))))); f988(Value(t14451), Value((num(b_14687) * ((-0.3) + (0.8 * num(({ const Value t14450[] = {Value(4.0), Value(i_14817)}; call(G.hash_264, undefined, t14450, uint32_t(2)); })))))), bx4_14684, ct_14693, st6_14694, by3_14691); });
(void)({ const Value t14452 = c2_14652; ({ const Value t14453[] = {element(p_14818, 0.0), element(p_14818, 1.0)}; invoke(t14452, NM(187), SITE(9537), t14453, uint32_t(2)); }); });
(void)({ const Value t14454 = c2_14652; ({ const Value t14455[] = {Value((num(element(p_14818, 0.0)) - 0.02)), Value((num(element(p_14818, 1.0)) - 0.004))}; invoke(t14454, NM(186), SITE(9538), t14455, uint32_t(2)); }); });
}
} }
(void)({ const Value t14456 = c2_14652; invoke(t14456, NM(184), SITE(9539), nullptr, uint32_t(0)); });
}
}
Value hd_14733 = ha_14704;
(void)({ const Value t14457 = c2_14652; invoke(t14457, NM(35), SITE(9540), nullptr, uint32_t(0)); });
(void)({ const Value t14458 = c2_14652; ({ const Value t14459[] = {hx7_14702, hy2_14703}; invoke(t14458, NM(201), SITE(9541), t14459, uint32_t(2)); }); });
(void)({ const Value t14460 = c2_14652; ({ const Value t14461[] = {Value(turned3_14707), Value(1.0)}; invoke(t14460, NM(176), SITE(9542), t14461, uint32_t(2)); }); });
(void)({ const Value t14462 = c2_14652; ({ const Value t14463[] = {hd_14733}; invoke(t14462, NM(629), SITE(9543), t14463, uint32_t(1)); }); });
const Value t14464 = listOf(get(q2_14658, NM(998), SITE(9544))); Value bl0_14734 = element(t14464, 0.0); Value bh_14735 = element(t14464, 1.0); Value bk_14736 = element(t14464, 2.0); Value bc_14737 = element(t14464, 3.0); Value bl_14738 = (truthy(chick_14660) ? Value((num(bl0_14734) * 1.4)) : bl0_14734); Value BC_14739 = (truthy(suit2_14674) ? ({ const Value t14465[] = {f987(bc_14737, o_14657), TX(402), Value(0.1)}; call(G.blend3_1335, undefined, t14465, uint32_t(3)); }) : (truthy(chick_14660) ? TX(900) : f987(bc_14737, o_14657))); double X02_14740 = (hr_14729 * 0.72);
(void)({ const Value t14466 = c2_14652; invoke(t14466, NM(180), SITE(9545), nullptr, uint32_t(0)); });
if (equal(bk_14736, TX(901))) {
{
(void)({ const Value t14467 = c2_14652; ({ const Value t14468[] = {Value(X02_14740), Value((num(bh_14735) * 0.7))}; invoke(t14467, NM(187), SITE(9546), t14468, uint32_t(2)); }); });
(void)({ const Value t14469 = c2_14652; ({ const Value t14470[] = {add(Value(X02_14740), bl_14738), Value(((-num(bh_14735)) * 0.15))}; invoke(t14469, NM(186), SITE(9547), t14470, uint32_t(2)); }); });
(void)({ const Value t14471 = c2_14652; ({ const Value t14472[] = {Value(X02_14740), Value(((-num(bh_14735)) * 0.7))}; invoke(t14471, NM(186), SITE(9548), t14472, uint32_t(2)); }); });
}
}
if (equal(bk_14736, TX(902))) {
{
(void)({ const Value t14473 = c2_14652; ({ const Value t14474[] = {Value(X02_14740), Value((num(bh_14735) * 0.5))}; invoke(t14473, NM(187), SITE(9549), t14474, uint32_t(2)); }); });
(void)({ const Value t14475 = c2_14652; ({ const Value t14476[] = {Value((X02_14740 + (num(bl_14738) * 0.8))), Value((num(bh_14735) * 0.55)), add(Value(X02_14740), bl_14738), Value(((-num(bh_14735)) * 0.35))}; invoke(t14475, NM(243), SITE(9550), t14476, uint32_t(4)); }); });
(void)({ const Value t14477 = c2_14652; ({ const Value t14478[] = {Value((X02_14740 + (num(bl_14738) * 0.8))), Value(((-num(bh_14735)) * 0.4))}; invoke(t14477, NM(186), SITE(9551), t14478, uint32_t(2)); }); });
(void)({ const Value t14479 = c2_14652; ({ const Value t14480[] = {Value((X02_14740 + (num(bl_14738) * 0.7))), Value(((-num(bh_14735)) * 0.7))}; invoke(t14479, NM(186), SITE(9552), t14480, uint32_t(2)); }); });
(void)({ const Value t14481 = c2_14652; ({ const Value t14482[] = {Value(X02_14740), Value(((-num(bh_14735)) * 0.5))}; invoke(t14481, NM(186), SITE(9553), t14482, uint32_t(2)); }); });
}
}
if (equal(bk_14736, TX(836))) {
{
(void)({ const Value t14483 = c2_14652; ({ const Value t14484[] = {Value((X02_14740 * 0.8)), Value((num(bh_14735) * 0.75))}; invoke(t14483, NM(187), SITE(9554), t14484, uint32_t(2)); }); });
(void)({ const Value t14485 = c2_14652; ({ const Value t14486[] = {Value((X02_14740 + (num(bl_14738) * 1.1))), Value((num(bh_14735) * 0.8)), Value((X02_14740 + (num(bl_14738) * 0.85))), Value(((-num(bh_14735)) * 0.95))}; invoke(t14485, NM(243), SITE(9555), t14486, uint32_t(4)); }); });
(void)({ const Value t14487 = c2_14652; ({ const Value t14488[] = {Value((X02_14740 + (num(bl_14738) * 0.5))), Value(((-num(bh_14735)) * 0.3))}; invoke(t14487, NM(186), SITE(9556), t14488, uint32_t(2)); }); });
(void)({ const Value t14489 = c2_14652; ({ const Value t14490[] = {Value((X02_14740 * 0.8)), Value(((-num(bh_14735)) * 0.6))}; invoke(t14489, NM(186), SITE(9557), t14490, uint32_t(2)); }); });
}
}
if (equal(bk_14736, TX(903))) {
{
(void)({ const Value t14491 = c2_14652; ({ const Value t14492[] = {Value(X02_14740), Value((num(bh_14735) * 0.6))}; invoke(t14491, NM(187), SITE(9558), t14492, uint32_t(2)); }); });
(void)({ const Value t14493 = c2_14652; ({ const Value t14494[] = {add(Value(X02_14740), bl_14738), Value(((-num(bh_14735)) * 0.3))}; invoke(t14493, NM(186), SITE(9559), t14494, uint32_t(2)); }); });
(void)({ const Value t14495 = c2_14652; ({ const Value t14496[] = {Value(X02_14740), Value(((-num(bh_14735)) * 0.6))}; invoke(t14495, NM(186), SITE(9560), t14496, uint32_t(2)); }); });
}
}
if (equal(bk_14736, TX(904))) {
{
(void)({ const Value t14497 = c2_14652; ({ const Value t14498[] = {Value((X02_14740 * 0.9)), Value((num(bh_14735) * 0.7))}; invoke(t14497, NM(187), SITE(9561), t14498, uint32_t(2)); }); });
(void)({ const Value t14499 = c2_14652; ({ const Value t14500[] = {Value((X02_14740 + (num(bl_14738) * 0.7))), Value((num(bh_14735) * 0.8)), add(Value(X02_14740), bl_14738), Value(((-num(bl_14738)) * 0.42))}; invoke(t14499, NM(243), SITE(9562), t14500, uint32_t(4)); }); });
(void)({ const Value t14501 = c2_14652; ({ const Value t14502[] = {Value((X02_14740 + (num(bl_14738) * 0.5))), Value(((-num(bh_14735)) * 0.4)), Value((X02_14740 * 0.9)), Value(((-num(bh_14735)) * 0.7))}; invoke(t14501, NM(243), SITE(9563), t14502, uint32_t(4)); }); });
}
}
if (equal(bk_14736, TX(194))) {
{
(void)({ const Value t14503 = c2_14652; ({ const Value t14504[] = {Value((X02_14740 * 0.85)), Value((num(bh_14735) * 0.75))}; invoke(t14503, NM(187), SITE(9564), t14504, uint32_t(2)); }); });
(void)({ const Value t14505 = c2_14652; ({ const Value t14506[] = {Value((X02_14740 + (num(bl_14738) * 0.4))), Value(((-num(bh_14735)) * 0.05)), add(Value(X02_14740), bl_14738), Value((num(bh_14735) * 0.02))}; invoke(t14505, NM(243), SITE(9565), t14506, uint32_t(4)); }); });
(void)({ const Value t14507 = c2_14652; ({ const Value t14508[] = {Value((X02_14740 + (num(bl_14738) * 1.12))), Value(((-num(bh_14735)) * 0.4)), Value((X02_14740 + (num(bl_14738) * 0.9))), Value(((-num(bh_14735)) * 0.5))}; invoke(t14507, NM(243), SITE(9566), t14508, uint32_t(4)); }); });
(void)({ const Value t14509 = c2_14652; ({ const Value t14510[] = {Value((X02_14740 * 0.85)), Value(((-num(bh_14735)) * 0.65))}; invoke(t14509, NM(186), SITE(9567), t14510, uint32_t(2)); }); });
}
}
if (equal(bk_14736, TX(905))) {
{
double d_14819 = (((-0.62) * (1.0 - num(fly3_14671))) - 0.18);
(void)({ const Value t14511 = c2_14652; ({ const Value t14512[] = {Value((d_14819 * (truthy(eat_14697) ? 0.3 : 1.0)))}; invoke(t14511, NM(629), SITE(9568), t14512, uint32_t(1)); }); });
(void)({ const Value t14513 = c2_14652; ({ const Value t14514[] = {Value((X02_14740 * 0.6)), Value((num(bh_14735) * 0.5))}; invoke(t14513, NM(187), SITE(9569), t14514, uint32_t(2)); }); });
(void)({ const Value t14515 = c2_14652; ({ const Value t14516[] = {add(Value(X02_14740), bl_14738), Value((num(bh_14735) * 0.1))}; invoke(t14515, NM(186), SITE(9570), t14516, uint32_t(2)); }); });
(void)({ const Value t14517 = c2_14652; ({ const Value t14518[] = {Value((X02_14740 + (num(bl_14738) * 1.02))), Value(((-num(bh_14735)) * 0.3))}; invoke(t14517, NM(186), SITE(9571), t14518, uint32_t(2)); }); });
(void)({ const Value t14519 = c2_14652; ({ const Value t14520[] = {Value((X02_14740 + (num(bl_14738) * 0.35))), Value(((-num(bh_14735)) * 1.5)), Value((X02_14740 * 0.4)), Value(((-num(bh_14735)) * 0.9))}; invoke(t14519, NM(243), SITE(9572), t14520, uint32_t(4)); }); });
}
}
(void)({ const Value t14521 = c2_14652; invoke(t14521, NM(185), SITE(9573), nullptr, uint32_t(0)); });
(void)f990(1.7, fine2_14665, al_14708, c2_14652, line10_14669, lw_14668);
(void)({ const Value t14522 = BC_14739; set(c2_14652, NM(27), t14522, SITE(9574)); t14522; });
(void)({ const Value t14523 = c2_14652; invoke(t14523, NM(182), SITE(9575), nullptr, uint32_t(0)); });
if ((near14_14666 && !equal(bk_14736, TX(901)))) {
{
(void)({ const Value t14524 = c2_14652; invoke(t14524, NM(180), SITE(9576), nullptr, uint32_t(0)); });
(void)({ const Value t14525 = c2_14652; ({ const Value t14526[] = {Value(X02_14740), Value(((-num(bh_14735)) * 0.05))}; invoke(t14525, NM(187), SITE(9577), t14526, uint32_t(2)); }); });
if (equal(bk_14736, TX(904))) {
(void)({ const Value t14527 = c2_14652; ({ const Value t14528[] = {Value((X02_14740 + (num(bl_14738) * 0.6))), Value((num(bh_14735) * 0.15)), Value((X02_14740 + (num(bl_14738) * 0.95))), Value(((-num(bl_14738)) * 0.36))}; invoke(t14527, NM(243), SITE(9578), t14528, uint32_t(4)); }); });
} else {
(void)({ const Value t14529 = c2_14652; ({ const Value t14530[] = {Value((X02_14740 + (num(bl_14738) * 0.9))), Value(((-num(bh_14735)) * 0.2))}; invoke(t14529, NM(186), SITE(9579), t14530, uint32_t(2)); }); });
}
(void)({ const Value t14531 = TX(906); set(c2_14652, NM(179), t14531, SITE(9580)); t14531; });
(void)({ const double t14532 = (lw_14668 * 0.9); set(c2_14652, NM(183), Value(t14532), SITE(9581)); t14532; });
(void)({ const Value t14533 = c2_14652; invoke(t14533, NM(184), SITE(9582), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_14736, TX(902)) && near14_14666)) {
{
(void)({ const Value t14534 = c2_14652; invoke(t14534, NM(180), SITE(9583), nullptr, uint32_t(0)); });
(void)({ const Value t14535 = c2_14652; ({ const Value t14536[] = {Value((X02_14740 + (num(bl_14738) * 0.74))), Value(((-num(bh_14735)) * 0.4)), Value((num(bh_14735) * 0.22)), Value(0.0), Value(G.TAU17_1320)}; invoke(t14535, NM(196), SITE(9584), t14536, uint32_t(5)); }); });
(void)({ const Value t14537 = f987(TX(907), o_14657); set(c2_14652, NM(27), t14537, SITE(9585)); t14537; });
(void)({ const Value t14538 = c2_14652; invoke(t14538, NM(182), SITE(9586), nullptr, uint32_t(0)); });
}
}
if (equal(bk_14736, TX(905))) {
(void)({ const Value t14539 = c2_14652; ({ const Value t14540[] = {Value(({ double t14541 = (-(((-0.62) * (1.0 - num(fly3_14671))) - 0.18)); (t14541 * (truthy(eat_14697) ? 0.3 : 1.0)); }))}; invoke(t14539, NM(629), SITE(9587), t14540, uint32_t(1)); }); });
}
(void)({ const Value t14542 = c2_14652; invoke(t14542, NM(180), SITE(9588), nullptr, uint32_t(0)); });
(void)({ const Value t14543 = c2_14652; ({ const Value t14544[] = {Value(((-hr_14729) * 0.05)), Value(0.0), Value((hr_14729 * 1.06)), Value((hr_14729 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU17_1320)}; invoke(t14543, NM(181), SITE(9589), t14544, uint32_t(7)); }); });
(void)({ const Value t14545 = headc_14681; set(c2_14652, NM(27), t14545, SITE(9590)); t14545; });
(void)({ const Value t14546 = c2_14652; invoke(t14546, NM(182), SITE(9591), nullptr, uint32_t(0)); });
if (truthy(({ const Value t14547 = get(q2_14658, NM(838), SITE(9592)); !truthy(t14547) ? t14547 : Value(near14_14666); }))) {
{
(void)({ const Value t14548 = c2_14652; invoke(t14548, NM(180), SITE(9593), nullptr, uint32_t(0)); });
(void)({ const Value t14549 = c2_14652; ({ const Value t14550[] = {Value((hr_14729 * 0.35)), Value(((-hr_14729) * 0.05)), Value((hr_14729 * 0.5)), Value((hr_14729 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU17_1320)}; invoke(t14549, NM(181), SITE(9594), t14550, uint32_t(7)); }); });
(void)({ const Value t14551 = f987(TX(908), o_14657); set(c2_14652, NM(27), t14551, SITE(9595)); t14551; });
(void)({ const Value t14552 = c2_14652; invoke(t14552, NM(182), SITE(9596), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14658, NM(109), SITE(9597)))) {
{
(void)({ const Value t14553 = c2_14652; invoke(t14553, NM(180), SITE(9598), nullptr, uint32_t(0)); });
(void)({ const Value t14554 = c2_14652; ({ const Value t14555[] = {Value((hr_14729 * 0.25)), Value((hr_14729 * 0.5)), Value((hr_14729 * 0.75)), Value((hr_14729 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU17_1320)}; invoke(t14554, NM(181), SITE(9599), t14555, uint32_t(7)); }); });
(void)({ const Value t14556 = f987(get(q2_14658, NM(109), SITE(9600)), o_14657); set(c2_14652, NM(27), t14556, SITE(9601)); t14556; });
(void)({ const Value t14557 = c2_14652; invoke(t14557, NM(182), SITE(9602), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14559 = ({ const Value t14558 = get(q2_14658, NM(992), SITE(9603)); !truthy(t14558) ? t14558 : Value(!truthy(chick_14660)); }); !truthy(t14559) ? t14559 : Value(fine2_14665); }))) {
{
bool rooster2_14820 = less(sexy_14673, Value(0.25), 0); double z_14821 = (rooster2_14820 ? 1.5 : 0.85);
(void)({ const Value t14560 = f987(TX(909), o_14657); set(c2_14652, NM(27), t14560, SITE(9604)); t14560; });
(void)({ const Value t14561 = c2_14652; invoke(t14561, NM(180), SITE(9605), nullptr, uint32_t(0)); });
for (Walk t14562(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t14562.next();) { const Value t14563 = listOf(t14562.now()); Value X_14822 = element(t14563, 0.0); Value Y_14823 = element(t14563, 1.0); Value r_14824 = element(t14563, 2.0);
{
(void)({ const Value t14564 = c2_14652; ({ const Value t14565[] = {Value(({ double t14566 = (num(X_14822) * hr_14729); (t14566 + ((num(r_14824) * hr_14729) * z_14821)); })), Value(((num(Y_14823) * hr_14729) * (0.9 + (z_14821 * 0.1))))}; invoke(t14564, NM(187), SITE(9606), t14565, uint32_t(2)); }); });
(void)({ const Value t14567 = c2_14652; ({ const Value t14568[] = {Value((num(X_14822) * hr_14729)), Value(((num(Y_14823) * hr_14729) * (0.9 + (z_14821 * 0.1)))), Value(((num(r_14824) * hr_14729) * z_14821)), Value(0.0), Value(G.TAU17_1320)}; invoke(t14567, NM(196), SITE(9607), t14568, uint32_t(5)); }); });
}
}
(void)({ const Value t14569 = c2_14652; ({ const Value t14570[] = {Value((hr_14729 * 0.85)), Value(((-hr_14729) * 0.85)), Value(((hr_14729 * 0.28) * z_14821)), Value(((hr_14729 * 0.45) * z_14821)), Value(0.0), Value(0.0), Value(G.TAU17_1320)}; invoke(t14569, NM(181), SITE(9608), t14570, uint32_t(7)); }); });
(void)({ const Value t14571 = c2_14652; invoke(t14571, NM(182), SITE(9609), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14572 = get(q2_14658, NM(1004), SITE(9610)); !truthy(t14572) ? t14572 : Value(fine2_14665); }))) {
{
(void)({ const Value t14573 = f987(TX(910), o_14657); set(c2_14652, NM(27), t14573, SITE(9611)); t14573; });
(void)({ const Value t14574 = c2_14652; invoke(t14574, NM(180), SITE(9612), nullptr, uint32_t(0)); });
(void)({ const Value t14575 = c2_14652; ({ const Value t14576[] = {Value((hr_14729 * 0.5)), Value(((-hr_14729) * 1.1)), Value((hr_14729 * 0.3)), Value((hr_14729 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU17_1320)}; invoke(t14575, NM(181), SITE(9613), t14576, uint32_t(7)); }); });
(void)({ const Value t14577 = c2_14652; invoke(t14577, NM(182), SITE(9614), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14578 = get(q2_14658, NM(768), SITE(9615)); !truthy(t14578) ? t14578 : Value(fine2_14665); }))) {
{
(void)({ const Value t14579 = c2_14652; invoke(t14579, NM(180), SITE(9616), nullptr, uint32_t(0)); });
(void)({ const Value t14580 = c2_14652; ({ const Value t14581[] = {Value((hr_14729 * 0.3)), Value((hr_14729 * 0.85))}; invoke(t14580, NM(187), SITE(9617), t14581, uint32_t(2)); }); });
(void)({ const Value t14582 = c2_14652; ({ const Value t14583[] = {Value((-hr_14729)), Value((hr_14729 * 1.3)), Value(((-hr_14729) * 2.4)), Value((hr_14729 * (truthy(get(q2_14658, NM(1003), SITE(9618))) ? 1.3 : 0.35)))}; invoke(t14582, NM(243), SITE(9619), t14583, uint32_t(4)); }); });
(void)({ const Value t14584 = c2_14652; ({ const Value t14585[] = {Value(((-hr_14729) * 1.2)), Value((hr_14729 * 0.5)), Value(((-hr_14729) * 0.6)), Value((hr_14729 * 0.3))}; invoke(t14584, NM(243), SITE(9620), t14585, uint32_t(4)); }); });
(void)({ const Value t14586 = c2_14652; invoke(t14586, NM(185), SITE(9621), nullptr, uint32_t(0)); });
(void)({ const Value t14587 = (truthy(get(q2_14658, NM(1003), SITE(9622))) ? back6_14679 : tipc_14680); set(c2_14652, NM(27), t14587, SITE(9623)); t14587; });
(void)({ const Value t14588 = c2_14652; invoke(t14588, NM(182), SITE(9624), nullptr, uint32_t(0)); });
}
}
if (fine2_14665) {
{
double X_14825 = (hr_14729 * 0.32); double Y_14826 = (hr_14729 * 0.18); Value r_14827 = ({ const Value t14589[] = {Value((hr_14729 * (truthy(chick_14660) ? 0.22 : 0.17))), Value((0.55 / m3_14659))}; call(G.max3_1324, undefined, t14589, uint32_t(2)); });
if (((Jmod(({ double t14590 = (num(T6_14664) * 0.31); (t14590 + (num(id_14663) * 0.211)); }), 1.0) < 0.025) && near14_14666)) {
{
(void)({ const Value t14591 = c2_14652; invoke(t14591, NM(180), SITE(9625), nullptr, uint32_t(0)); });
(void)({ const Value t14592 = c2_14652; ({ const Value t14593[] = {Value((X_14825 - num(r_14827))), Value(Y_14826)}; invoke(t14592, NM(187), SITE(9626), t14593, uint32_t(2)); }); });
(void)({ const Value t14594 = c2_14652; ({ const Value t14595[] = {add(Value(X_14825), r_14827), Value(Y_14826)}; invoke(t14594, NM(186), SITE(9627), t14595, uint32_t(2)); }); });
(void)({ const Value t14596 = out10_14683; set(c2_14652, NM(179), t14596, SITE(9628)); t14596; });
(void)({ const double t14597 = (num(r_14827) * 0.6); set(c2_14652, NM(183), Value(t14597), SITE(9629)); t14597; });
(void)({ const Value t14598 = c2_14652; invoke(t14598, NM(184), SITE(9630), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_14667) {
{
(void)({ const Value t14599 = c2_14652; invoke(t14599, NM(180), SITE(9631), nullptr, uint32_t(0)); });
(void)({ const Value t14600 = c2_14652; ({ const Value t14601[] = {Value(X_14825), Value(Y_14826), Value((num(r_14827) * 1.45)), Value(0.0), Value(G.TAU17_1320)}; invoke(t14600, NM(196), SITE(9632), t14601, uint32_t(5)); }); });
(void)({ const Value t14603 = (truthy(({ const Value t14602 = get(q2_14658, NM(1005), SITE(9633)); truthy(t14602) ? t14602 : get(q2_14658, NM(422), SITE(9634)); })) ? f987(TX(911), o_14657) : TX(912)); set(c2_14652, NM(27), t14603, SITE(9635)); t14603; });
(void)({ const Value t14604 = c2_14652; invoke(t14604, NM(182), SITE(9636), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t14605 = c2_14652; invoke(t14605, NM(180), SITE(9637), nullptr, uint32_t(0)); });
(void)({ const Value t14606 = c2_14652; ({ const Value t14607[] = {Value(X_14825), Value(Y_14826), r_14827, Value(0.0), Value(G.TAU17_1320)}; invoke(t14606, NM(196), SITE(9638), t14607, uint32_t(5)); }); });
(void)({ const Value t14608 = TX(913); set(c2_14652, NM(27), t14608, SITE(9639)); t14608; });
(void)({ const Value t14609 = c2_14652; invoke(t14609, NM(182), SITE(9640), nullptr, uint32_t(0)); });
if (close3_14667) {
{
(void)({ const Value t14610 = c2_14652; invoke(t14610, NM(180), SITE(9641), nullptr, uint32_t(0)); });
(void)({ const Value t14611 = c2_14652; ({ const Value t14612[] = {Value((X_14825 + (num(r_14827) * 0.35))), Value((Y_14826 + (num(r_14827) * 0.35))), Value((num(r_14827) * 0.32)), Value(0.0), Value(G.TAU17_1320)}; invoke(t14611, NM(196), SITE(9642), t14612, uint32_t(5)); }); });
(void)({ const Value t14613 = TX(914); set(c2_14652, NM(27), t14613, SITE(9643)); t14613; });
(void)({ const Value t14614 = c2_14652; invoke(t14614, NM(182), SITE(9644), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_14674)) {
{
Value r_14828 = ({ const Value t14615[] = {Value((hr_14729 * 1.6)), Value((num(add(Value(X02_14740), bl_14738)) * 0.8))}; call(G.max3_1324, undefined, t14615, uint32_t(2)); });
(void)({ const Value t14616 = c2_14652; invoke(t14616, NM(180), SITE(9645), nullptr, uint32_t(0)); });
(void)({ const Value t14617 = c2_14652; ({ const Value t14618[] = {Value((num(bl_14738) * 0.3)), Value(0.0), r_14828, Value(0.0), Value(G.TAU17_1320)}; invoke(t14617, NM(196), SITE(9646), t14618, uint32_t(5)); }); });
(void)({ const Value t14619 = TX(876); set(c2_14652, NM(27), t14619, SITE(9647)); t14619; });
(void)({ const Value t14620 = c2_14652; invoke(t14620, NM(182), SITE(9648), nullptr, uint32_t(0)); });
(void)({ const Value t14621 = TX(685); set(c2_14652, NM(179), t14621, SITE(9649)); t14621; });
(void)({ const Value t14623 = ({ const Value t14622[] = {Value(0.01), Value((0.8 / m3_14659))}; call(G.max3_1324, undefined, t14622, uint32_t(2)); }); set(c2_14652, NM(183), t14623, SITE(9650)); t14623; });
(void)({ const Value t14624 = c2_14652; invoke(t14624, NM(184), SITE(9651), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t14625 = c2_14652; invoke(t14625, NM(40), SITE(9652), nullptr, uint32_t(0)); });
if (truthy(({ const Value t14626 = suit2_14674; !truthy(t14626) ? t14626 : Value(!truthy(w_14670)); }))) {
{
Value p_14829 = ({ double t14627 = ((-num(a2_14686)) * 0.4); f988(Value(t14627), Value((num(b_14687) * 0.9)), bx4_14684, ct_14693, st6_14694, by3_14691); }); Value r_14830 = ({ double t14628 = (num(a2_14686) * 0.15); f988(Value(t14628), Value((num(b_14687) * 1.0)), bx4_14684, ct_14693, st6_14694, by3_14691); });
(void)({ const Value t14629 = c2_14652; invoke(t14629, NM(180), SITE(9653), nullptr, uint32_t(0)); });
(void)({ const Value t14630 = c2_14652; ({ Arr* t14631 = array(1); spread(t14631, p_14829); const Value t14631r = invoke(t14630, NM(187), SITE(9654), t14631->a, uint32_t(t14631->n)); keep(t14631); t14631r; }); });
(void)({ const Value t14632 = c2_14652; ({ Arr* t14633 = array(1); spread(t14633, r_14830); const Value t14633r = invoke(t14632, NM(186), SITE(9655), t14633->a, uint32_t(t14633->n)); keep(t14633); t14633r; }); });
(void)({ const Value t14634 = get(suit2_14674, NM(169), SITE(9656)); set(c2_14652, NM(179), t14634, SITE(9657)); t14634; });
(void)({ const double t14635 = ((0.05 * num(H6_14661)) + 0.01); set(c2_14652, NM(183), Value(t14635), SITE(9658)); t14635; });
(void)({ const Value t14636 = c2_14652; invoke(t14636, NM(184), SITE(9659), nullptr, uint32_t(0)); });
}
}
if (less(w_14670, Value(0.02), 1)) {
(void)f992(false, L5_14717, rise_14720, S110_14723, a2_14686, flare_14690, ph1_14721, ph2_14722, w_14670, b_14687, F7_14725, q2_14658, S210_14724, c2_14652, near14_14666, back6_14679, fine2_14665, tipc_14680, lw_14668, al_14708, line10_14669, o_14657);
}
(void)({ const Value t14637 = c2_14652; invoke(t14637, NM(40), SITE(9660), nullptr, uint32_t(0)); });
return undefined;
}
// function 37978
Value w1019(const Call& c) { (void)c;   Box* c2_14965 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_14977 = c.fn->held_()[1]; Box* A3_14989 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K2_14970 = c.fn->held_()[3]; const Value f3_15014 = c.fn->held_()[4];  Value g_15015 = c[0]; 
Value k_15016 = c2_14965->v;
(void)(A3_14989->v = (equal(g_15015, c2_14965->v) ? al_14977 : Value(1.0)));
(void)(c2_14965->v = g_15015);
(void)({ const Value t15619 = K2_14970; ({ const Value t15620[] = {g_15015}; invoke(t15619, NM(132), SITE(10134), t15620, uint32_t(1)); }); });
(void)call(f3_15014, undefined, nullptr, uint32_t(0));
(void)(c2_14965->v = k_15016);
(void)({ const Value t15621 = K2_14970; ({ const Value t15622[] = {k_15016}; invoke(t15621, NM(132), SITE(10135), t15622, uint32_t(1)); }); });
return undefined;
}
// function 39666
Value w1080(const Call& c) { Globals& G = *now_; (void)c;   const double f3_15502 = num(c.fn->held_()[0]);  Value v_15503 = c[0]; 
return Value((num(v_15503) * (0.7 + (0.3 * num(({ const Value t17051[] = {Value(f3_15502), Value(2.0)}; call(G.hash2_1513, undefined, t17051, uint32_t(2)); }))))));
}
// price 40574
Value f1144(Value K2_15879, Value i_15880, Value B13_15881, Value T6_15882, Value x_15883) { 
(void)({ const Value t17780 = B13_15881; ({ const Value t17781[] = {Value((num(x_15883) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t17782 = T6_15882; ({ const Value t17783[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t17782, NM(832), SITE(11568), t17783, uint32_t(1)); }); })}; invoke(t17780, NM(245), SITE(11569), t17781, uint32_t(5)); }); });
(void)({ const Value t17784 = B13_15881; ({ const Value t17785[] = {add(x_15883, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t17786 = T6_15882; ({ const Value t17787[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t17786, NM(832), SITE(11570), t17787, uint32_t(1)); }); })}; invoke(t17784, NM(245), SITE(11571), t17785, uint32_t(5)); }); });
(void)({ const Value t17788 = B13_15881; ({ const Value t17789[] = {Value((num(x_15883) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t17790 = T6_15882; ({ const Value t17791[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t17790, NM(832), SITE(11572), t17791, uint32_t(1)); }); })}; invoke(t17788, NM(245), SITE(11573), t17789, uint32_t(5)); }); });
(void)({ const Value t17792 = B13_15881; ({ const Value t17793[] = {Value((num(x_15883) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t17794 = K2_15879; ({ const Value t17795[] = {({ const Value t17796 = T6_15882; ({ const Value t17797[] = {get(T6_15882, NM(1040), SITE(11574))}; invoke(t17796, NM(832), SITE(11575), t17797, uint32_t(1)); }); })}; invoke(t17794, NM(263), SITE(11576), t17795, uint32_t(1)); }); }), Value(false)}; invoke(t17792, NM(245), SITE(11577), t17793, uint32_t(6)); }); });
bool m3_15884 = equal(get(get(K2_15879, NM(152), SITE(11578)), NM(1038), SITE(11579)), TX(1009)); Value l_15885 = listed({get(i_15880, NM(517), SITE(11580)), add(get(i_15880, NM(517), SITE(11581)), Value(0.09)), Value((num(get(i_15880, NM(517), SITE(11582))) - 0.08))});
(void)({ const Value t17798 = l_15885; ({ const Value t17799[] = {Value(function(w1145, "", 2, {B13_15881, K2_15879, i_15880, Value(m3_15884), x_15883}, 2))}; invoke(t17798, NM(21), SITE(11583), t17799, uint32_t(1)); }); });
return undefined;
}
Value w1144(const Call& c) { (void)c;  return Value(f1144(c[0], c[1], c[2], c[3], c[4])); }
// function 41394
Value w1195(const Call& c) { (void)c;     Value v_16133 = c[0]; 
return Value((num(v_16133) * 0.82));
}
// function 41949
Value w1249(const Call& c) { (void)c;   const Value S37_16292 = c.fn->held_()[0];  Value a2_16295 = c[0]; Value i_16296 = c[1]; 
return ({ const Value t19212 = a2_16295; ({ const Value t19213[] = {add(get(S37_16292, NM(7), SITE(12399)), i_16296), get(S37_16292, NM(139), SITE(12400))}; invoke(t19212, NM(1089), SITE(12401), t19213, uint32_t(2)); }); });
}
// function 42251
Value w1299(const Call& c) { (void)c;     Value a2_16397 = c[0]; 
(void)({ const double t19847 = 1.0; set(a2_16397, NM(145), Value(t19847), SITE(12839)); t19847; });
(void)({ const Value t19848 = ({ 0.0; undefined; }); set(a2_16397, NM(58), t19848, SITE(12840)); t19848; });
(void)({ const Value t19849 = TX(1224); set(a2_16397, NM(496), t19849, SITE(12841)); t19849; });
return undefined;
}
// function 42363
static Sleeper g1315(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16429 = c[0]; 
Value cloth4_16430 = (equal(get(get(S37_16429, NM(1044), SITE(12984)), NM(161), SITE(12985)), TX(1180)) ? TX(1382) : TX(1383)); Value l_16431 = ({ const Value t20036[] = {S37_16429, Value(function(w1316, "", 1, {cloth4_16430}, 2)), ({ const Value t20037 = S37_16429; ({ const Value t20038[] = {Value(2.0), Value(3.0)}; invoke(t20037, NM(1090), SITE(12986), t20038, uint32_t(2)); }); }), TX(13), Value(1.0)}; call(G.group2_1589, undefined, t20036, uint32_t(5)); });
(void)({ const Value t20039 = l_16431; ({ const Value t20040[] = {Value(function(w1317, "", 1, {}, 2))}; invoke(t20039, NM(21), SITE(12987), t20040, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20041 = S37_16429; ({ Arr* t20042 = array(1); spread(t20042, ({ const Value t20043 = l_16431; ({ const Value t20044[] = {Value(function(w1318, "", 2, {S37_16429}, 2))}; invoke(t20043, NM(16), SITE(12988), t20044, uint32_t(1)); }); })); const Value t20042r = invoke(t20041, NM(300), SITE(12989), t20042->a, uint32_t(t20042->n)); keep(t20042); t20042r; }); })});
Value b_16432 = ({ const Value t20045 = S37_16429; ({ const Value t20046[] = {({ const Value t20047 = S37_16429; ({ const Value t20048[] = {TX(1246), TX(1022), TX(1267)}; invoke(t20047, NM(1090), SITE(12990), t20048, uint32_t(3)); }); }), TX(9)}; invoke(t20045, NM(1091), SITE(12991), t20046, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20049 = b_16432; ({ const Value t20050[] = {add(get(S37_16429, NM(7), SITE(12992)), Value(1.1)), get(S37_16429, NM(139), SITE(12993))}; invoke(t20049, NM(1089), SITE(12994), t20050, uint32_t(2)); }); })});
(void)({ const double t20051 = (-1.0); set(b_16432, NM(145), Value(t20051), SITE(12995)); t20051; });
(void)(co_await Each{({ const Value t20052 = S37_16429; ({ const Value t20053[] = {({ const Value t20054 = b_16432; ({ const Value t20055[] = {TX(1384), Value(2.6)}; invoke(t20054, NM(1093), SITE(12996), t20055, uint32_t(2)); }); }), ({ const Value t20056 = element(l_16431, 0.0); ({ const Value t20057[] = {TX(1279), Value(2.6), made(SHAPE(260), {Value(1.0)})}; invoke(t20056, NM(1093), SITE(12997), t20057, uint32_t(3)); }); })}; invoke(t20052, NM(300), SITE(12998), t20053, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20058 = b_16432; ({ const Value t20059[] = {TX(216), Value(2.0), made(SHAPE(169), {TX(683)})}; invoke(t20058, NM(1093), SITE(12999), t20059, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20060 = S37_16429; ({ Arr* t20061 = array(2); t20061->push(({ const Value t20062 = b_16432; ({ const Value t20063[] = {TX(1384), Value(3.0)}; invoke(t20062, NM(1093), SITE(13000), t20063, uint32_t(2)); }); })); spread(t20061, ({ const Value t20064 = l_16431; ({ const Value t20065[] = {Value(function(w1319, "", 1, {}, 2))}; invoke(t20064, NM(16), SITE(13001), t20065, uint32_t(1)); }); })); const Value t20061r = invoke(t20060, NM(300), SITE(13002), t20061->a, uint32_t(t20061->n)); keep(t20061); t20061r; }); })});
(void)({ const Value t20066 = S37_16429; ({ const Value t20067[] = {({ const Value t20068 = b_16432; ({ const Value t20069[] = {Value(1.0)}; invoke(t20068, NM(590), SITE(13003), t20069, uint32_t(1)); }); })}; invoke(t20066, NM(343), SITE(13004), t20067, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20070 = S37_16429; ({ Arr* t20071 = array(1); spread(t20071, ({ const Value t20072 = l_16431; ({ const Value t20073[] = {Value(function(w1320, "", 1, {}, 2))}; invoke(t20072, NM(16), SITE(13005), t20073, uint32_t(1)); }); })); const Value t20071r = invoke(t20070, NM(300), SITE(13006), t20071->a, uint32_t(t20071->n)); keep(t20071); t20071r; }); })});
co_return undefined;
}
Value w1315(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1315(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42643
Value w1372(const Call& c) { (void)c;     Value a2_16542 = c[0]; 
return ({ const Value t20691 = a2_16542; ({ const Value t20692[] = {TX(1025), Value(5.0), made(SHAPE(169), {TX(1163)})}; invoke(t20691, NM(1093), SITE(13446), t20692, uint32_t(3)); }); });
}
// function 43706
static Sleeper g1495(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16836 = c[0]; 
Value s2_16837 = ({ const Value t23000 = S37_16836; ({ const Value t23001[] = {Value((-1.0)), Value(1.0)}; invoke(t23000, NM(1090), SITE(14973), t23001, uint32_t(2)); }); }); Value l_16838 = ({ const Value t23002[] = {S37_16836, listed({TX(1035), TX(1035)}), Value(2.0), (less(s2_16837, Value(0.0), 1) ? TX(9) : TX(13))}; call(G.group3_1592, undefined, t23002, uint32_t(4)); });
(void)(co_await Each{({ const Value t23003 = S37_16836; ({ Arr* t23004 = array(1); spread(t23004, ({ const Value t23005 = l_16838; ({ const Value t23006[] = {Value(function(w1496, "", 2, {S37_16836, s2_16837}, 2))}; invoke(t23005, NM(16), SITE(14974), t23006, uint32_t(1)); }); })); const Value t23004r = invoke(t23003, NM(300), SITE(14975), t23004->a, uint32_t(t23004->n)); keep(t23004); t23004r; }); })});
(void)({ const Value t23007 = TX(1027); set(element(l_16838, 0.0), NM(58), t23007, SITE(14976)); t23007; });
Value h4_16839 = ({ const Value t23008 = S37_16836; ({ const Value t23009[] = {TX(1454), null, made(SHAPE(275), {(less(s2_16837, Value(0.0), 1) ? Value((num(element(get(S37_16836, NM(348), SITE(14977)), 0.0)) - 2.0)) : add(element(get(S37_16836, NM(348), SITE(14978)), 1.0), Value(2.0))), get(S37_16836, NM(139), SITE(14979))})}; invoke(t23008, NM(1092), SITE(14980), t23009, uint32_t(3)); }); }); Value g_16840 = ({ const Value t23014 = ({ const Value t23010 = S37_16836; ({ const Value t23011[] = {Value(0.5)}; invoke(t23010, NM(254), SITE(14981), t23011, uint32_t(1)); }); }); !truthy(t23014) ? t23014 : ({ const Value t23012 = S37_16836; ({ const Value t23013[] = {TX(1454), null, made(SHAPE(275), {(less(s2_16837, Value(0.0), 1) ? Value((num(element(get(S37_16836, NM(348), SITE(14982)), 0.0)) - 5.0)) : add(element(get(S37_16836, NM(348), SITE(14983)), 1.0), Value(5.0))), Value((num(get(S37_16836, NM(139), SITE(14984))) - 0.2))})}; invoke(t23012, NM(1092), SITE(14985), t23013, uint32_t(3)); }); }); });
(void)({ const Value t23015 = S37_16836; ({ const Value t23016[] = {TX(1454), Value((-8.0)), h4_16839}; invoke(t23015, NM(1075), SITE(14986), t23016, uint32_t(3)); }); });
(void)({ const Value t23017 = S37_16836; ({ const Value t23018[] = {({ const Value t23019 = element(l_16838, 0.0); ({ const Value t23020[] = {TX(1026), Value(3.0), made(SHAPE(169), {TX(1027)})}; invoke(t23019, NM(1093), SITE(14987), t23020, uint32_t(3)); }); })}; invoke(t23017, NM(343), SITE(14988), t23018, uint32_t(1)); }); });
if (truthy(g_16840)) {
(void)({ const Value t23021 = S37_16836; ({ const Value t23022[] = {({ const Value t23023 = g_16840; ({ const Value t23024[] = {Value(({ Value t23025 = get(S37_16836, NM(7), SITE(14989)); (num(t23025) - (num(s2_16837) * 3.4)); })), Value((num(get(S37_16836, NM(139), SITE(14990))) - 0.2)), made(SHAPE(258), {Value(2.4)})}; invoke(t23023, NM(1089), SITE(14991), t23024, uint32_t(3)); }); })}; invoke(t23021, NM(343), SITE(14992), t23022, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t23026 = h4_16839; ({ const Value t23027[] = {Value(({ Value t23028 = get(S37_16836, NM(7), SITE(14993)); (num(t23028) - (num(s2_16837) * 2.0)); })), get(S37_16836, NM(139), SITE(14994)), made(SHAPE(258), {Value(3.0)})}; invoke(t23026, NM(1089), SITE(14995), t23027, uint32_t(3)); }); })});
(void)({ const Value t23029 = S37_16836; ({ const Value t23030[] = {TX(1344), Value((-8.0)), element(l_16838, 0.0)}; invoke(t23029, NM(1075), SITE(14996), t23030, uint32_t(3)); }); });
(void)({ Value t23032 = element(l_16838, 0.0); ({ const Value t23031 = ({ 0.0; undefined; }); set(t23032, NM(58), t23031, SITE(14997)); t23031; }); });
Value b_16841 = ({ const Value t23033 = S37_16836; ({ const Value t23034[] = {TX(683), Value(({ Value t23035 = get(S37_16836, NM(7), SITE(14998)); (num(t23035) - (num(s2_16837) * 0.4)); })), get(S37_16836, NM(139), SITE(14999))}; invoke(t23033, NM(719), SITE(15000), t23034, uint32_t(3)); }); });
(void)({ const Value t23036 = S37_16836; ({ const Value t23037[] = {({ const Value t23038 = S37_16836; ({ Arr* t23039 = array(1); spread(t23039, ({ const Value t23040 = l_16838; ({ const Value t23041[] = {Value(function(w1497, "", 1, {S37_16836, s2_16837}, 2))}; invoke(t23040, NM(16), SITE(15001), t23041, uint32_t(1)); }); })); const Value t23039r = invoke(t23038, NM(300), SITE(15002), t23039->a, uint32_t(t23039->n)); keep(t23039); t23039r; }); })}; invoke(t23036, NM(343), SITE(15003), t23037, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23042 = h4_16839; ({ const Value t23043[] = {Value(({ Value t23044 = get(S37_16836, NM(7), SITE(15004)); (num(t23044) - (num(s2_16837) * 0.8)); })), get(S37_16836, NM(139), SITE(15005)), made(SHAPE(258), {Value(1.4)})}; invoke(t23042, NM(1089), SITE(15006), t23043, uint32_t(3)); }); })});
(void)({ const double t23045 = 1.0; set(h4_16839, NM(950), Value(t23045), SITE(15007)); t23045; });
(void)({ const Value t23046 = S37_16836; ({ const Value t23047[] = {TX(1502), Value((-12.0)), h4_16839}; invoke(t23046, NM(1075), SITE(15008), t23047, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23048 = S37_16836; ({ const Value t23049[] = {({ const Value t23050 = S37_16836; ({ const Value t23051[] = {Value(6.0), Value(10.0)}; invoke(t23050, NM(146), SITE(15009), t23051, uint32_t(2)); }); })}; invoke(t23048, NM(1030), SITE(15010), t23049, uint32_t(1)); }); })});
(void)({ const double t23052 = 0.0; set(h4_16839, NM(950), Value(t23052), SITE(15011)); t23052; });
(void)({ const bool t23053 = true; set(b_16841, NM(1097), Value(t23053), SITE(15012)); t23053; });
(void)({ const Value t23054 = S37_16836; ({ const Value t23055[] = {TX(1454), Value((-8.0)), h4_16839}; invoke(t23054, NM(1075), SITE(15013), t23055, uint32_t(3)); }); });
Value m3_16842 = ({ const Value t23056 = S37_16836; ({ const Value t23057[] = {TX(1267), (less(s2_16837, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t23056, NM(1091), SITE(15014), t23057, uint32_t(2)); }); });
(void)({ const Value t23058 = TX(980); set(m3_16842, NM(58), t23058, SITE(15015)); t23058; });
(void)(co_await Each{({ const Value t23059 = m3_16842; ({ const Value t23060[] = {({ Value t23061 = get(S37_16836, NM(7), SITE(15016)); add(t23061, Value((num(s2_16837) * 2.4))); }), get(S37_16836, NM(139), SITE(15017))}; invoke(t23059, NM(1089), SITE(15018), t23060, uint32_t(2)); }); })});
(void)({ const Value t23062 = S37_16836; ({ const Value t23063[] = {TX(1410), Value((-10.0)), m3_16842}; invoke(t23062, NM(1075), SITE(15019), t23063, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23064 = m3_16842; ({ const Value t23065[] = {TX(376), Value(1.6), made(SHAPE(260), {Value((-num(s2_16837)))})}; invoke(t23064, NM(1093), SITE(15020), t23065, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23066 = S37_16836; ({ const Value t23067[] = {({ const Value t23068 = m3_16842; ({ const Value t23069[] = {TX(205), Value(3.0), made(SHAPE(260), {Value((-num(s2_16837)))})}; invoke(t23068, NM(1093), SITE(15021), t23069, uint32_t(3)); }); }), ({ const Value t23070 = Value(function(w1498, "", 0, {h4_16839, s2_16837, S37_16836}, 0)); call(t23070, undefined, nullptr, uint32_t(0)); }), (truthy(g_16840) ? ({ const Value t23071 = Value(function(w1499, "", 0, {g_16840, s2_16837, S37_16836}, 0)); call(t23071, undefined, nullptr, uint32_t(0)); }) : ({ const Value t23072 = S37_16836; ({ const Value t23073[] = {Value(0.0)}; invoke(t23072, NM(1030), SITE(15022), t23073, uint32_t(1)); }); }))}; invoke(t23066, NM(300), SITE(15023), t23067, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23074 = m3_16842; ({ const Value t23075[] = {TX(1033), Value(3.0)}; invoke(t23074, NM(1093), SITE(15024), t23075, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23076 = m3_16842; ({ const Value t23077[] = {s2_16837}; invoke(t23076, NM(590), SITE(15025), t23077, uint32_t(1)); }); })});
co_return undefined;
}
Value w1495(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1495(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// takeIn 45299
static Sleeper g1683(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17338 = c[0]; Value a2_17339 = c[1]; Value b_17340 = c[2]; 
(void)(co_await Each{({ const Value t26306 = a2_17339; ({ const Value t26307[] = {({ Value t26309 = get(b_17340, NM(7), SITE(17135)); add(t26309, Value((({ Value t26308 = get(b_17340, NM(7), SITE(17136)); less(t26308, get(a2_17339, NM(7), SITE(17137)), 0); }) ? 0.5 : (-0.5)))); }), get(S37_17338, NM(139), SITE(17138))}; invoke(t26306, NM(1089), SITE(17139), t26307, uint32_t(2)); }); })});
(void)({ const double t26311 = (({ Value t26310 = get(b_17340, NM(7), SITE(17140)); less(t26310, get(a2_17339, NM(7), SITE(17141)), 0); }) ? (-1.0) : 1.0); set(a2_17339, NM(145), Value(t26311), SITE(17142)); t26311; });
(void)({ const double t26312 = 1.0; set(a2_17339, NM(710), Value(t26312), SITE(17143)); t26312; });
(void)({ const Value t26313 = TX(1279); set(a2_17339, NM(144), t26313, SITE(17144)); t26313; });
(void)({ const Value t26314[] = {S37_17338, a2_17339, b_17340}; call(G.wheel2_1613, undefined, t26314, uint32_t(3)); });
if (equal(get(get(S37_17338, NM(1098), SITE(17145)), NM(57), SITE(17146)), TX(42))) {
(void)(co_await Each{({ const Value t26315 = a2_17339; ({ const Value t26316[] = {Value(0.0), made(SHAPE(263), {Value(true), Value(0.95)})}; invoke(t26315, NM(590), SITE(17147), t26316, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t26317 = a2_17339; ({ const Value t26318[] = {made(SHAPE(263), {Value(true), Value(0.95)})}; invoke(t26317, NM(485), SITE(17148), t26318, uint32_t(1)); }); })});
}
(void)({ const bool t26319 = true; set(b_17340, NM(1097), Value(t26319), SITE(17149)); t26319; });
co_return undefined;
}
Value w1683(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1683(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// walkies 45589
static Sleeper g1699(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17420 = c[0]; Value car3_17421 = c[1]; 
(void)(co_await Each{({ const Value t26818 = S37_17420; ({ const Value t26819[] = {({ const Value t26820 = S37_17420; ({ const Value t26821[] = {Value(2.0), Value(6.0)}; invoke(t26820, NM(146), SITE(17479), t26821, uint32_t(2)); }); })}; invoke(t26818, NM(1030), SITE(17480), t26819, uint32_t(1)); }); })});
Value o_17422 = ({ const Value t26822 = car3_17421; ({ const Value t26823[] = {({ const Value t26824 = S37_17420; ({ const Value t26825[] = {TX(1246), TX(1023), TX(1069), TX(1022)}; invoke(t26824, NM(1090), SITE(17481), t26825, uint32_t(4)); }); }), Value(0.8)}; invoke(t26822, NM(590), SITE(17482), t26823, uint32_t(2)); }); }); Value L5_17423 = get(get(S37_17420, NM(586), SITE(17483)), NM(79), SITE(17484)); Value k_17424 = (truthy(({ const Value t26829 = S37_17420; ({ const Value t26830[] = {Value(0.8)}; invoke(t26829, NM(254), SITE(17486), t26830, uint32_t(1)); }); })) ? ({ const Value t26826[] = {S37_17420}; call(G.breed_1610, undefined, t26826, uint32_t(1)); }) : ({ const Value t26827 = S37_17420; ({ const Value t26828[] = {((equal(L5_17423, TX(43)) || equal(L5_17423, TX(36))) ? listed({TX(1046), TX(1270), TX(1071), TX(1068)}) : (equal(L5_17423, TX(146)) ? listed({TX(1270), TX(1068), TX(1071), TX(1270)}) : (equal(L5_17423, TX(79)) ? listed({TX(1386), TX(1270), TX(1387), TX(1388)}) : (equal(L5_17423, TX(34)) ? listed({TX(954), TX(1270), TX(1377), TX(1068)}) : (equal(L5_17423, TX(35)) ? listed({TX(1378), TX(1270), TX(257), TX(1046)}) : listed({TX(1046), TX(1386), TX(1270)}))))))}; invoke(t26827, NM(1090), SITE(17485), t26828, uint32_t(1)); }); })); Value d_17425 = ({ const Value t26831 = S37_17420; ({ const Value t26832[] = {k_17424, o_17422}; invoke(t26831, NM(1092), SITE(17487), t26832, uint32_t(2)); }); }); Value spot6_17426 = ({ const Value t26833 = S37_17420; ({ const Value t26834[] = {Value(({ Value t26837 = get(car3_17421, NM(7), SITE(17488)); (num(t26837) - num(({ const Value t26835 = S37_17420; ({ const Value t26836[] = {Value(3.0), Value(7.0)}; invoke(t26835, NM(146), SITE(17489), t26836, uint32_t(2)); }); }))); })), ({ Value t26840 = get(car3_17421, NM(7), SITE(17490)); add(t26840, ({ const Value t26838 = S37_17420; ({ const Value t26839[] = {Value(3.0), Value(7.0)}; invoke(t26838, NM(146), SITE(17491), t26839, uint32_t(2)); }); })); })}; invoke(t26833, NM(1090), SITE(17492), t26834, uint32_t(2)); }); }); Value z_17427 = (truthy(({ const Value t26841 = S37_17420; ({ const Value t26842[] = {Value(0.6)}; invoke(t26841, NM(254), SITE(17495), t26842, uint32_t(1)); }); })) ? get(G.Z_1607, NM(1142), SITE(17493)) : get(G.Z_1607, NM(694), SITE(17494)));
if (truthy(({ const Value t26843 = S37_17420; ({ const Value t26844[] = {Value(0.4)}; invoke(t26843, NM(254), SITE(17496), t26844, uint32_t(1)); }); }))) {
(void)({ const Value t26845[] = {S37_17420, d_17425}; call(G.bark_1611, undefined, t26845, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t26846 = o_17422; ({ const Value t26847[] = {(equal(z_17427, get(G.Z_1607, NM(694), SITE(17497))) ? Value((less(spot6_17426, Value(0.0), 0) ? Jmin(num(spot6_17426), (-12.0)) : Jmax(num(spot6_17426), 17.5))) : spot6_17426), z_17427}; invoke(t26846, NM(1089), SITE(17498), t26847, uint32_t(2)); }); })});
(void)({ const Value t26848 = TX(68); set(o_17422, NM(144), t26848, SITE(17499)); t26848; });
(void)({ const Value t26849 = TX(68); set(o_17422, NM(58), t26849, SITE(17500)); t26849; });
(void)(co_await Each{({ const Value t26850[] = {S37_17420, d_17425, ({ const Value t26851 = S37_17420; ({ const Value t26852[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t26851, NM(1090), SITE(17501), t26852, uint32_t(3)); }); })}; call(G.sniff_7132, undefined, t26850, uint32_t(3)); })});
(void)(co_await Each{({ const Value t26853[] = {S37_17420, d_17425}; call(G.pee_7133, undefined, t26853, uint32_t(2)); })});
if (truthy(({ const Value t26854 = S37_17420; ({ const Value t26855[] = {Value(0.4)}; invoke(t26854, NM(254), SITE(17502), t26855, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26856[] = {S37_17420, d_17425, Value(1.0)}; call(G.sniff_7132, undefined, t26856, uint32_t(3)); })});
Value p_17428 = (co_await Each{({ const Value t26857[] = {S37_17420, d_17425, Value((truthy(({ const Value t26858 = G.SMALL2_1609; ({ const Value t26859[] = {k_17424}; invoke(t26858, NM(58), SITE(17503), t26859, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_7134, undefined, t26857, uint32_t(3)); })});
(void)({ const Value t26860 = TX(70); set(o_17422, NM(144), t26860, SITE(17504)); t26860; });
(void)({ const Value t26861 = ({ 0.0; undefined; }); set(o_17422, NM(58), t26861, SITE(17505)); t26861; });
(void)(co_await Each{({ const Value t26862[] = {S37_17420, o_17422, p_17428}; call(G.pickup_7135, undefined, t26862, uint32_t(3)); })});
}
}
(void)({ const Value t26863 = TX(70); set(o_17422, NM(144), t26863, SITE(17506)); t26863; });
(void)({ const Value t26864 = ({ 0.0; undefined; }); set(o_17422, NM(58), t26864, SITE(17507)); t26864; });
(void)({ const bool t26865 = false; set(d_17425, NM(1094), Value(t26865), SITE(17508)); t26865; });
if (truthy(({ const Value t26866 = S37_17420; ({ const Value t26867[] = {Value(0.35)}; invoke(t26866, NM(254), SITE(17509), t26867, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26868 = o_17422; ({ const Value t26869[] = {add(get(car3_17421, NM(7), SITE(17510)), Value(1.8)), get(car3_17421, NM(115), SITE(17511))}; invoke(t26868, NM(1089), SITE(17512), t26869, uint32_t(2)); }); })});
Value b_17429 = ({ const Value t26870 = S37_17420; ({ const Value t26871[] = {TX(1183), add(get(o_17422, NM(7), SITE(17513)), Value(0.6)), Value((num(get(o_17422, NM(139), SITE(17514))) - 0.05))}; invoke(t26870, NM(719), SITE(17515), t26871, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26872 = o_17422; ({ const Value t26873[] = {TX(707), Value(1.2), made(SHAPE(169), {TX(1163)})}; invoke(t26872, NM(1093), SITE(17516), t26873, uint32_t(3)); }); })});
(void)({ const bool t26874 = true; set(d_17425, NM(1094), Value(t26874), SITE(17517)); t26874; });
(void)(co_await Each{({ const Value t26875 = d_17425; ({ const Value t26876[] = {Value((num(get(b_17429, NM(7), SITE(17518))) - 0.5)), Value((num(get(o_17422, NM(139), SITE(17519))) - 0.06))}; invoke(t26875, NM(1089), SITE(17520), t26876, uint32_t(2)); }); })});
(void)({ const double t26877 = 1.0; set(d_17425, NM(145), Value(t26877), SITE(17521)); t26877; });
(void)({ const double t26878 = 0.9; set(d_17425, NM(950), Value(t26878), SITE(17522)); t26878; });
(void)({ const Value t26879 = S37_17420; ({ const Value t26880[] = {TX(1273), Value((-26.0)), d_17425}; invoke(t26879, NM(1075), SITE(17523), t26880, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26881 = o_17422; ({ const Value t26882[] = {TX(1113), ({ const Value t26883 = S37_17420; ({ const Value t26884[] = {Value(4.0), Value(8.0)}; invoke(t26883, NM(146), SITE(17524), t26884, uint32_t(2)); }); })}; invoke(t26881, NM(1093), SITE(17525), t26882, uint32_t(2)); }); })});
(void)({ const double t26885 = 0.0; set(d_17425, NM(950), Value(t26885), SITE(17526)); t26885; });
(void)({ const bool t26886 = false; set(d_17425, NM(1094), Value(t26886), SITE(17527)); t26886; });
(void)({ const bool t26887 = true; set(b_17429, NM(1097), Value(t26887), SITE(17528)); t26887; });
}
}
(void)(co_await Each{({ const Value t26888 = car3_17421; ({ const Value t26889[] = {o_17422, Value(0.8)}; invoke(t26888, NM(1100), SITE(17529), t26889, uint32_t(2)); }); })});
co_return undefined;
}
Value w1699(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1699(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46949
Value w1749(const Call& c) { (void)c;     Value a2_17563 = c[0]; 
return ({ const Value t27645 = a2_17563; ({ const Value t27646[] = {Value(1.0)}; invoke(t27645, NM(590), SITE(18029), t27646, uint32_t(1)); }); });
}
// function 47036
Value w1772(const Call& c) { (void)c;   const Value S37_17602 = c.fn->held_()[0];  Value a2_17610 = c[0]; 
return ({ const Value t27881 = a2_17610; ({ const Value t27882[] = {({ const Value t27883 = S37_17602; ({ const Value t27884[] = {TX(1141), TX(68), TX(67)}; invoke(t27883, NM(1090), SITE(18178), t27884, uint32_t(3)); }); }), Value(5.0), made(SHAPE(169), {({ 0.0; undefined; })})}; invoke(t27881, NM(1093), SITE(18179), t27882, uint32_t(3)); }); });
}
// function 51121
Value w1842(const Call& c) { Globals& G = *now_; (void)c;     Value p_18126 = c[0]; 
return ({ const Value t29167[] = {p_18126, Value(71.0)}; call(G.perlin_1740, undefined, t29167, uint32_t(2)); });
}
// retire 51869
Value f1857(Value can5_18456, Value g_18457) { Globals& G = *now_; 
if (truthy(({ const Value t29612 = can5_18456; !truthy(t29612) ? t29612 : get(can5_18456, NM(29), SITE(19400)); }))) {
{
Value q2_18458 = made(SHAPE(365), {can5_18456, g_18457, call(G.now2_1769, undefined, nullptr, uint32_t(0))});
(void)({ const Value t29613 = G.old_1767; ({ const Value t29614[] = {q2_18458}; invoke(t29613, NM(2), SITE(19401), t29614, uint32_t(1)); }); });
(void)(G.held2_1768 = ({ Value t29616 = G.held2_1768; add(t29616, ({ const Value t29615[] = {q2_18458}; call(G.size_1770, undefined, t29615, uint32_t(1)); })); }));
}
}
return undefined;
}
// halo 53069
Value f1887(Value K2_18983, double a2_18984) { Globals& G = *now_; 
const Value t30645 = K2_18983; needObject(t30645); Value c2_18985 = get(t30645, NM(160), SITE(20098)); Value css12_18986 = get(t30645, NM(263), SITE(20099)); Value L5_18987 = get(t30645, NM(192), SITE(20100)); Value yh_18988 = get(t30645, NM(814), SITE(20101)); Value f3_18989 = get(t30645, NM(202), SITE(20102)); Value sunX_18990 = get(t30645, NM(822), SITE(20103)); Value sunEl_18991 = get(t30645, NM(349), SITE(20104)); Value sky3_18992 = get(t30645, NM(347), SITE(20105)); Value w_18993 = get(t30645, NM(4), SITE(20106)); Value box11_18994 = get(t30645, NM(113), SITE(20107)); double on13_18995 = ({ double t30650 = ({ double t30648 = (a2_18984 * num(({ const Value t30646[] = {sunEl_18991, Value(2.0), Value(9.0)}; call(G.ease_263, undefined, t30646, uint32_t(3)); }))); (t30648 * (1.0 - num(({ const Value t30647[] = {sunEl_18991, Value(50.0), Value(62.0)}; call(G.ease_263, undefined, t30647, uint32_t(3)); })))); }); (t30650 * (1.0 - (0.4 * num(({ const Value t30649[] = {get(get(K2_18983, NM(151), SITE(20108)), NM(207), SITE(20109)), Value(0.5), Value(1.0)}; call(G.ease_263, undefined, t30649, uint32_t(3)); }))))); });
if ((on13_18995 < 0.02)) {
return undefined;
}
double Y_18996 = (num(yh_18988) - (num(f3_18989) * std::tan(Jmin(1.2, num(get(get(sky3_18992, NM(292), SITE(20110)), NM(350), SITE(20111))))))); double R5_18997 = ({ double t30651 = (num(f3_18989) * std::tan((22.0 * G.RAD4_1785))); (t30651 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky3_18992, NM(292), SITE(20112)), NM(350), SITE(20113))))))); });
if (((({ Value t30652 = add(sunX_18990, Value((R5_18997 * 1.2))); less(t30652, get(box11_18994, NM(7), SITE(20114)), 0); }) || ({ double t30653 = (num(sunX_18990) - (R5_18997 * 1.2)); less(Value(t30653), add(get(box11_18994, NM(7), SITE(20115)), w_18993), 1); })) || less(Value((Y_18996 + (R5_18997 * 1.2))), get(box11_18994, NM(8), SITE(20116)), 0))) {
return undefined;
}
Value g_18998 = ({ const Value t30654 = c2_18985; ({ const Value t30655[] = {sunX_18990, Value(Y_18996), Value((R5_18997 * 0.62)), sunX_18990, Value(Y_18996), Value((R5_18997 * 1.3))}; invoke(t30654, NM(44), SITE(20117), t30655, uint32_t(6)); }); }); Value q2_18999 = ({ const Value t30656 = K2_18983; ({ const Value t30657[] = {({ const Value t30658 = L5_18987; ({ const Value t30659[] = {Value(0.0), Value(25.0)}; invoke(t30658, NM(347), SITE(20118), t30659, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t30656, NM(264), SITE(20119), t30657, uint32_t(3)); }); });
for (Walk t30660(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t30662 = K2_18983; ({ const Value t30663[] = {q2_18999, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t30662, NM(264), SITE(20120), t30663, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_18999, Value(0.24)}), listed({Value(0.68), q2_18999, Value(0.11)}), listed({Value(1.0), q2_18999, Value(0.0)})})); t30660.next();) { const Value t30661 = listOf(t30660.now()); Value u_19000 = element(t30661, 0.0); Value col_19001 = element(t30661, 1.0); Value v_19002 = element(t30661, 2.0);
(void)({ const Value t30664 = g_18998; ({ const Value t30665[] = {u_19000, ({ const Value t30666[] = {col_19001, Value((num(v_19002) * on13_18995))}; call(css12_18986, undefined, t30666, uint32_t(2)); })}; invoke(t30664, NM(45), SITE(20121), t30665, uint32_t(2)); }); });
}
(void)({ const Value t30667 = g_18998; set(c2_18985, NM(27), t30667, SITE(20122)); t30667; });
(void)({ const Value t30668 = c2_18985; invoke(t30668, NM(180), SITE(20123), nullptr, uint32_t(0)); });
(void)({ const Value t30669 = c2_18985; ({ const Value t30670[] = {sunX_18990, Value(Y_18996), Value((R5_18997 * 1.3)), Value(0.0), Value(G.TAU26_1784)}; invoke(t30669, NM(196), SITE(20124), t30670, uint32_t(5)); }); });
(void)({ const Value t30671 = c2_18985; ({ const Value t30672[] = {sunX_18990, Value(Y_18996), Value((R5_18997 * 0.62)), Value(G.TAU26_1784), Value(0.0), Value(true)}; invoke(t30671, NM(196), SITE(20125), t30672, uint32_t(6)); }); });
(void)({ const Value t30673 = c2_18985; invoke(t30673, NM(182), SITE(20126), nullptr, uint32_t(0)); });
return undefined;
}
// function 53943
Value w1908(const Call& c) { (void)c;     Value d_19185 = c[0]; 
return ({ Value t30918 = ({ const Value t30916 = d_19185; invoke(t30916, NM(1345), SITE(20327), nullptr, uint32_t(0)); }); add(t30918, Value((num(({ const Value t30917 = d_19185; invoke(t30917, NM(1346), SITE(20328), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 57382
Value w1965(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_19411 = c.fn->held_()[0]; const double line10_19540 = num(c.fn->held_()[1]); const Value S37_19539 = c.fn->held_()[2];  Value X_19543 = c[0]; Value t_19544 = c[1]; Value i_19545 = c[2]; 
double r_19546 = (0.05 + (0.17 * Jpow(num(({ const Value t31857[] = {sd_19411, Value(1032.0), i_19545}; call(G.hash_264, undefined, t31857, uint32_t(3)); })), 2.2))); double v_19547 = ({ double t31860 = (line10_19540 + (0.5 * num(({ const Value t31858[] = {sd_19411, Value(1010.0), Value((num(X_19543) / 13.0))}; call(G.noise_265, undefined, t31858, uint32_t(3)); })))); (t31860 + ((num(({ const Value t31859[] = {sd_19411, Value(1033.0), i_19545}; call(G.hash_264, undefined, t31859, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_19547 < (num(t_19544) - 0.6))) {
(void)({ const Value t31861 = S37_19539; ({ const Value t31862[] = {listed({X_19543, Value(v_19547), Value(r_19546), i_19545})}; invoke(t31861, NM(2), SITE(20749), t31862, uint32_t(1)); }); });
}
return undefined;
}
// verge2 57649
Value w1990(const Call& c) { (void)c;     Value world_19772 = c[0]; Value s2_19773 = c[1]; Value t32123 = c[2]; if (t32123.undef()) t32123 = Value(object()); const Value t32124 = t32123; needObject(t32124); Value t32125 = get(t32124, NM(358), SITE(20916)); if (t32125.undef()) t32125 = Value(0.0); Value white2_19774 = t32125; Value t32126 = get(t32124, NM(529), SITE(20917)); if (t32126.undef()) t32126 = Value(0.0); Value wet7_19775 = t32126; 
Value L5_19776 = get(world_19772, NM(79), SITE(20918));
if (truthy(({ const Value t32129 = get(L5_19776, NM(385), SITE(20919)); !truthy(t32129) ? t32129 : Value(!truthy(({ const Value t32127 = L5_19776; ({ const Value t32128[] = {world_19772, s2_19773}; invoke(t32127, NM(385), SITE(20920), t32128, uint32_t(2)); }); }))); }))) {
return TX(536);
}
if (less(white2_19774, Value(0.3), 1)) {
return TX(1853);
}
Value R5_19777 = ({ const Value t32130 = world_19772; ({ const Value t32131[] = {s2_19773}; invoke(t32130, NM(450), SITE(20921), t32131, uint32_t(1)); }); });
if (truthy(get(R5_19777, NM(1370), SITE(20922)))) {
return ((less(wet7_19775, Value(0.5), 1) && !equal(get(R5_19777, NM(1370), SITE(20924)), TX(231))) ? TX(1854) : get(R5_19777, NM(1370), SITE(20923)));
}
if (truthy(get(R5_19777, NM(518), SITE(20925)))) {
return (equal(get(L5_19776, NM(50), SITE(20929)), TX(35)) ? TX(231) : (less(wet7_19775, Value(0.5), 1) ? TX(1854) : (truthy(({ const bool t32134 = equal(get(L5_19776, NM(50), SITE(20926)), TX(62)); !t32134 ? Value(t32134) : ({ const Value t32132 = regex(TX(1857), "i"); ({ const Value t32133[] = {get(R5_19777, NM(65), SITE(20927))}; invoke(t32132, NM(231), SITE(20928), t32133, uint32_t(1)); }); }); })) ? TX(1855) : TX(1856))));
}
if (truthy(({ const Value t32138 = get(R5_19777, NM(1371), SITE(20930)); truthy(t32138) ? t32138 : ({ const Value t32137 = ({ const Value t32135 = regex(TX(1858), "i"); ({ const Value t32136[] = {get(R5_19777, NM(65), SITE(20931))}; invoke(t32135, NM(231), SITE(20932), t32136, uint32_t(1)); }); }); !truthy(t32137) ? t32137 : Value(equal(get(L5_19776, NM(50), SITE(20933)), TX(34))); }); }))) {
return TX(1855);
}
return (less(wet7_19775, Value(0.5), 1) ? TX(1854) : TX(1020));
}
// at18 58222
Value f2030(Value X_20042, Value Q6_20009, Value X02_20011, Value dX_20013, Value M7_20010) { Globals& G = *now_; 
return ({ const Value t32653 = element(Q6_20009, ({ const Value t32652[] = {Value(Jround(((num(X_20042) - num(X02_20011)) / num(dX_20013)))), Value(0.0), M7_20010}; call(G.clamp11_2004, undefined, t32652, uint32_t(3)); })); truthy(t32653) ? t32653 : element(Q6_20009, 0.0); });
}
Value w2030(const Call& c) { (void)c; const Value Q6_20009 = c.fn->held_()[0]; const Value X02_20011 = c.fn->held_()[1]; const Value dX_20013 = c.fn->held_()[2]; const Value M7_20010 = c.fn->held_()[3]; return Value(f2030(c[0], Q6_20009, X02_20011, dX_20013, M7_20010)); }
// function 58337
Value w2066(const Call& c) { (void)c;   const Value blind_20038 = c.fn->held_()[0];  Value q2_20145 = c[0]; Value i_20146 = c[1]; 
return ({ const bool t32780 = (f2061(q2_20145) && !f2059(q2_20145)); !t32780 ? Value(t32780) : element(blind_20038, i_20146); });
}
// y 59614
double f2149(double t_20962, Value a2_20954, Value b_20955) { 
return (num(({ Value t34156 = element(a2_20954, 1.0); add(t34156, Value((({ Value t34155 = element(b_20955, 1.0); (num(t34155) - num(element(a2_20954, 1.0))); }) * t_20962))); })) - (0.08 * std::sin((t_20962 * M_PI))));
}
// wallOf 63895
Value f2264(Value id_22108, Box* rock3_21755, Box* ground7_21754) { Globals& G = *now_; 
return ((equal(id_22108, TX(79)) || equal(id_22108, TX(146))) ? ({ const Value t36999[] = {({ const Value t37000[] = {rock3_21755->v, listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc2_2024, undefined, t37000, uint32_t(3)); }), ground7_21754->v, Value(0.3)}; call(G.mixc2_2024, undefined, t36999, uint32_t(3)); }) : (equal(id_22108, TX(62)) ? ({ const Value t37001[] = {rock3_21755->v, ground7_21754->v, Value(0.7)}; call(G.mixc2_2024, undefined, t37001, uint32_t(3)); }) : listed({Value((num(element(rock3_21755->v, 0.0)) * 1.05)), element(rock3_21755->v, 1.0), Value((num(element(rock3_21755->v, 2.0)) * 0.9))})));
}
// at18 63943
Value f2272(Value S37_22167, Value T7_22168, Value v2_22169) { Globals& G = *now_; 
return listed({({ const Value t37101[] = {element(S37_22167, 0.0), element(T7_22168, 0.0), v2_22169}; call(G.mix3_261, undefined, t37101, uint32_t(3)); }), ({ const Value t37102[] = {element(S37_22167, 1.0), element(T7_22168, 1.0), v2_22169}; call(G.mix3_261, undefined, t37102, uint32_t(3)); })});
}
// function 64114
Value w2288(const Call& c) { (void)c;   const double lit8_22245 = num(c.fn->held_()[0]);  Value v2_22309 = c[0]; 
return Value((num(v2_22309) * lit8_22245));
}
// parcels 64227
Value f2302(double n3_22392, Value z_22393, double i0_22394, double N9_22395, Value x02_22396, double dx_22397, Box* FARS2_21791, Value world_21663, Box* f3_21682, Box* Y_21821, Box* land2_21679, Box* RG_21675, Box* PX_21697, Value box11_21662, Box* right2_21696, Box* seaNow_21786, Value rill_21742, Box* PY_21698, Box* c2_21661, Box* frost_21751, Box* L5_21718, Box* dry6_21752, Box* now4_21743, Box* doy_21707, Box* across3_21837, Box* tone3_21761, Box* carX_21692, Box* s2_21684, Box* dz_21674, Box* yh_21694, Box* H0_21691, Box* bare6_21709, Box* here3_21689, Box* snowy7_21750, Box* white2_21712, Box* ground7_21754, Box* w_21666, Box* sunX_21703, Box* airy2_21759, Value st6_21664) { Globals& G = *now_; 
Value z2_22398 = element(G.Z3_2159, (n3_22392 + 1.0));
if ((!truthy(z2_22398) || less(z2_22398, FARS2_21791->v, 0))) {
return undefined;
}
double W9_22399 = ((num(z_22393) * 0.42) + 26.0); double off4_22400 = (W9_22399 * num(({ const Value t37517[] = {get(world_21663, NM(137), SITE(23999)), Value(949.0), Value(n3_22392)}; call(G.hash_264, undefined, t37517, uint32_t(3)); }))); double a2_22401 = (std::floor((((i0_22394 * dx_22397) - off4_22400) / W9_22399)) - 1.0); double b_22402 = (std::ceil(((((i0_22394 + N9_22395) * dx_22397) - off4_22400) / W9_22399)) + 1.0); double dx2_22403 = ((G.STEP7_2160 * num(z2_22398)) / num(f3_21682->v));
{ double i_22409 = a2_22401;
for (; (i_22409 <= b_22402); (i_22409 = (i_22409 + 1.0))) {
{
double X_22410 = ((i_22409 * W9_22399) + off4_22400); const Value t37521 = listOf(({ const Value t37519 = world_21663; ({ const Value t37520[] = {Value(X_22410)}; invoke(t37519, NM(444), SITE(24000), t37520, uint32_t(1)); }); })); Value ka_22411 = element(t37521, 0.0); Value kb_22412 = element(t37521, 1.0); Value t_22413 = element(t37521, 2.0); Value R5_22414 = (less(({ const Value t37522[] = {get(world_21663, NM(137), SITE(24001)), Value(951.0), Value(i_22409), Value(n3_22392)}; call(G.hash_264, undefined, t37522, uint32_t(4)); }), t_22413, 0) ? kb_22412 : ka_22411); Value l_22415 = get(element(RG_21675->v, R5_22414), NM(1027), SITE(24002));
if ((!truthy(lengthOf(l_22415, SITE(24003))) || ({ Value t37524 = ({ const Value t37523[] = {get(world_21663, NM(137), SITE(24004)), Value((950.0 + n3_22392)), Value(i_22409)}; call(G.hash_264, undefined, t37523, uint32_t(3)); }); less(t37524, get(element(RG_21675->v, R5_22414), NM(1522), SITE(24005)), 1); }))) {
continue;
}
double xb_22416 = (X_22410 + (W9_22399 * (less(({ const Value t37525[] = {get(world_21663, NM(137), SITE(24006)), Value(955.0), Value(i_22409), Value(n3_22392)}; call(G.hash_264, undefined, t37525, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_22417 = listed({f2528(Value(X_22410), z_22393, carX_21692, s2_21684, f3_21682, dz_21674), f2528(Value(xb_22416), z_22393, carX_21692, s2_21684, f3_21682, dz_21674), f2528(Value(xb_22416), z2_22398, carX_21692, s2_21684, f3_21682, dz_21674), f2528(Value(X_22410), z2_22398, carX_21692, s2_21684, f3_21682, dz_21674)});
if ((({ double t37527 = ({ Value t37526 = element(p_22417, 1.0); Jmax(num(t37526), num(element(p_22417, 2.0))); }); less(Value(t37527), get(box11_21662, NM(7), SITE(24007)), 0); }) || less(Value(({ Value t37528 = element(p_22417, 0.0); Jmin(num(t37528), num(element(p_22417, 3.0))); })), right2_21696->v, 1))) {
continue;
}
if (truthy(({ const Value t37533 = ({ const Value t37529 = seaNow_21786->v; !truthy(t37529) ? t37529 : Value((less(f2304(X_22410, land2_21679, n3_22392, f3_21682, dx2_22403), Value(2.0), 0) || less(f2304(xb_22416, land2_21679, n3_22392, f3_21682, dx2_22403), Value(2.0), 0))); }); truthy(t37533) ? t37533 : ({ const Value t37532 = rill_21742; !truthy(t37532) ? t37532 : Value(((less(f2304(X_22410, land2_21679, n3_22392, f3_21682, dx2_22403), rill_21742, 0) || less(f2304(xb_22416, land2_21679, n3_22392, f3_21682, dx2_22403), rill_21742, 0)) || less(({ const Value t37530 = land2_21679->v; ({ const Value t37531[] = {Value(X_22410), z_22393}; invoke(t37530, NM(54), SITE(24008), t37531, uint32_t(2)); }); }), rill_21742, 0))); }); }))) {
continue;
}
if (truthy(({ const Value t37545 = ({ Value t37535; t37535 = ({ const Value t37536 = get(land2_21679->v, NM(1490), SITE(24009)); if (t37536.none()) goto L37534; lengthOf(t37536, SITE(24010)); }); L37534: t37535; }); !truthy(t37545) ? t37545 : Value((((less(({ const Value t37537 = land2_21679->v; ({ const Value t37538[] = {Value(X_22410), z_22393}; invoke(t37537, NM(333), SITE(24011), t37538, uint32_t(2)); }); }), Value(1.5), 1) || less(({ const Value t37539 = land2_21679->v; ({ const Value t37540[] = {Value(xb_22416), z_22393}; invoke(t37539, NM(333), SITE(24012), t37540, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t37541 = land2_21679->v; ({ const Value t37542[] = {Value(((X_22410 + xb_22416) / 2.0)), z_22393}; invoke(t37541, NM(333), SITE(24013), t37542, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t37543 = land2_21679->v; ({ const Value t37544[] = {Value(((X_22410 + xb_22416) / 2.0)), z2_22398}; invoke(t37543, NM(333), SITE(24014), t37544, uint32_t(2)); }); }), Value(1.5), 1))); }))) {
continue;
}
Value y_22418 = listed({f2303(Value(X_22410), dx_22397, i0_22394, N9_22395, Y_21821), f2303(Value(xb_22416), dx_22397, i0_22394, N9_22395, Y_21821), Value(f2529(f2304(xb_22416, land2_21679, n3_22392, f3_21682, dx2_22403), z2_22398, yh_21694, H0_21691, f3_21682, dz_21674)), Value(f2529(f2304(X_22410, land2_21679, n3_22392, f3_21682, dx2_22403), z2_22398, yh_21694, H0_21691, f3_21682, dz_21674))});
double open11_22419 = (({ double t37548 = ({ Value t37546 = element(y_22418, 2.0); (num(t37546) - num(element(y_22418, 1.0))); }); Jmax(t37548, ({ Value t37547 = element(y_22418, 3.0); (num(t37547) - num(element(y_22418, 0.0))); })); }) - 1.5);
if ((open11_22419 <= 0.0)) {
continue;
}
Value was_22420 = get(c2_21661->v, NM(30), SITE(24015));
(void)({ Value t37550 = c2_21661->v; ({ const double t37549 = (num(was_22420) * Jmin(1.0, (open11_22419 / 1.5))); set(t37550, NM(30), Value(t37549), SITE(24016)); t37549; }); });
Value q2_22421 = f2545(f2540(({ const Value t37551 = L5_21718->v; ({ const Value t37552[] = {({ const Value t37553[] = {get(get(world_21663, NM(79), SITE(24017)), NM(50), SITE(24018)), f2546(f2541(element(l_22415, double(i32(({ Value t37555 = ({ const Value t37554[] = {get(world_21663, NM(137), SITE(24019)), Value(952.0), Value(i_22409), Value(n3_22392)}; call(G.hash_264, undefined, t37554, uint32_t(4)); }); (num(t37555) * num(lengthOf(l_22415, SITE(24020)))); })) | i32(0.0))), doy_21707), world_21663, bare6_21709, doy_21707, here3_21689), doy_21707->v, ({ const Value t37556[] = {get(world_21663, NM(137), SITE(24021)), Value(956.0), Value(i_22409), Value(n3_22392)}; call(G.hash_264, undefined, t37556, uint32_t(4)); }), ({ const Value t37557[] = {get(world_21663, NM(137), SITE(24022)), Value(957.0), Value(i_22409), Value(n3_22392)}; call(G.hash_264, undefined, t37557, uint32_t(4)); })}; call(G.mown_847, undefined, t37553, uint32_t(5)); })}; invoke(t37551, NM(297), SITE(24023), t37552, uint32_t(1)); }); }), L5_21718), undefined, snowy7_21750, white2_21712);
if (less(get(L5_21718->v, NM(821), SITE(24024)), Value(0.002), 1)) {
(void)({ Value t37559 = c2_21661->v; ({ const Value t37558 = f2293(z_22393, q2_22421, Value(less(z_22393, Value(400.0), 2)), Value(0.85), ground7_21754, c2_21661, box11_21662, right2_21696, L5_21718, w_21666, sunX_21703, airy2_21759, st6_21664, here3_21689); set(t37559, NM(27), t37558, SITE(24025)); t37558; }); });
} else {
(void)({ Value t37562 = c2_21661->v; ({ const Value t37561 = ({ const Value t37560[] = {f2549(z_22393, q2_22421, ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689), Value(0.85)}; call(G.css2_2023, undefined, t37560, uint32_t(2)); }); set(t37562, NM(27), t37561, SITE(24026)); t37561; }); });
}
(void)({ const Value t37563 = c2_21661->v; invoke(t37563, NM(180), SITE(24027), nullptr, uint32_t(0)); });
(void)({ const Value t37564 = c2_21661->v; ({ const Value t37565[] = {element(p_22417, 0.0), add(element(y_22418, 0.0), Value(0.5))}; invoke(t37564, NM(187), SITE(24028), t37565, uint32_t(2)); }); });
(void)({ const Value t37566 = c2_21661->v; ({ const Value t37567[] = {Value((num(({ Value t37568 = element(p_22417, 0.0); add(t37568, element(p_22417, 1.0)); })) / 2.0)), add(f2303(Value(((X_22410 + xb_22416) / 2.0)), dx_22397, i0_22394, N9_22395, Y_21821), Value(0.5))}; invoke(t37566, NM(186), SITE(24029), t37567, uint32_t(2)); }); });
(void)({ const Value t37569 = c2_21661->v; ({ const Value t37570[] = {element(p_22417, 1.0), add(element(y_22418, 1.0), Value(0.5))}; invoke(t37569, NM(186), SITE(24030), t37570, uint32_t(2)); }); });
(void)({ const Value t37571 = c2_21661->v; ({ const Value t37572[] = {element(p_22417, 2.0), Value(({ Value t37573 = element(y_22418, 1.0); Jmax(num(t37573), num(element(y_22418, 2.0))); }))}; invoke(t37571, NM(186), SITE(24031), t37572, uint32_t(2)); }); });
(void)({ const Value t37574 = c2_21661->v; ({ const Value t37575[] = {element(p_22417, 3.0), Value(({ Value t37576 = element(y_22418, 0.0); Jmax(num(t37576), num(element(y_22418, 3.0))); }))}; invoke(t37574, NM(186), SITE(24032), t37575, uint32_t(2)); }); });
(void)({ const Value t37577[] = {Value(function(w2305, "", 0, {Value(reinterpret_cast<uint64_t>(c2_21661), 0)}, 2))}; call(G.plain_512, undefined, t37577, uint32_t(1)); });
if (((less(z_22393, Value(500.0), 0) && !truthy(get(element(RG_21675->v, R5_22414), NM(1521), SITE(24033)))) && less(({ const Value t37578[] = {get(world_21663, NM(137), SITE(24034)), Value(953.0), Value(i_22409), Value(n3_22392)}; call(G.hash_264, undefined, t37578, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t37579 = c2_21661->v; invoke(t37579, NM(180), SITE(24035), nullptr, uint32_t(0)); });
{ double e_22422 = 1.0;
for (; (e_22422 < 7.0); (e_22422 = (e_22422 + 1.0))) {
{
double u_22423 = (e_22422 / 7.0);
(void)({ const Value t37581 = c2_21661->v; ({ const Value t37582[] = {({ const Value t37583[] = {element(p_22417, 0.0), element(p_22417, 1.0), Value(u_22423)}; call(G.mix3_261, undefined, t37583, uint32_t(3)); }), add(f2303(({ const Value t37584[] = {Value(X_22410), Value(xb_22416), Value(u_22423)}; call(G.mix3_261, undefined, t37584, uint32_t(3)); }), dx_22397, i0_22394, N9_22395, Y_21821), Value(1.0))}; invoke(t37581, NM(187), SITE(24036), t37582, uint32_t(2)); }); });
(void)({ const Value t37585 = c2_21661->v; ({ const Value t37586[] = {({ const Value t37587[] = {element(p_22417, 3.0), element(p_22417, 2.0), Value(u_22423)}; call(G.mix3_261, undefined, t37587, uint32_t(3)); }), Value(({ Value t37589 = element(y_22418, 0.0); Jmax(num(t37589), num(({ const Value t37588[] = {element(y_22418, 3.0), element(y_22418, 2.0), Value(u_22423)}; call(G.mix3_261, undefined, t37588, uint32_t(3)); }))); }))}; invoke(t37585, NM(186), SITE(24037), t37586, uint32_t(2)); }); });
}
} }
(void)({ Value t37593 = c2_21661->v; ({ const Value t37592 = ({ const Value t37590[] = {({ const Value t37591[] = {q2_22421, get(L5_21718->v, NM(79), SITE(24038)), Value(0.6)}; call(G.mixc2_2024, undefined, t37591, uint32_t(3)); }), Value(0.5)}; call(G.css2_2023, undefined, t37590, uint32_t(2)); }); set(t37593, NM(179), t37592, SITE(24039)); t37592; }); });
(void)({ const double t37594 = 0.7; set(c2_21661->v, NM(183), Value(t37594), SITE(24040)); t37594; });
(void)({ const Value t37595 = c2_21661->v; invoke(t37595, NM(184), SITE(24041), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t37596 = was_22420; set(c2_21661->v, NM(30), t37596, SITE(24042)); t37596; });
}
} }
return undefined;
}
// forest 64270
Value w2306(const Call& c) { Globals& G = *now_; (void)c;   const Value world_21663 = c.fn->held_()[0]; Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* Y_21821 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* B13_21822 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* SP_21763 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* snowy7_21750 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value st6_21664 = c.fn->held_()[17]; Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[18].b);  Value n3_22424 = c[0]; Value z_22425 = c[1]; Value i0_22426 = c[2]; Value N9_22427 = c[3]; Value x02_22428 = c[4]; const Value t37602 = listOf(c[5]); Value lo_22429 = element(t37602, 0.0); Value hi_22430 = element(t37602, 1.0); Value col_22431 = element(t37602, 2.0); 
bool any2_22432 = false;
Value T7_22433 = Value(array()); Value U2_22434 = Value(array());
{ double i_22435 = 0.0;
for (; less(Value(i_22435), N9_22427, 0); (i_22435 = (i_22435 + 1.0))) {
{
Value j_22436 = add(i0_22426, Value(i_22435)); Value q2_22437 = ({ const Value t37604[] = {get(world_21663, NM(137), SITE(24047)), add(Value(760.0), n3_22424), Value((num(j_22436) / 9.0))}; call(G.noise_265, undefined, t37604, uint32_t(3)); }); Value g_22438 = ({ const Value t37605[] = {get(world_21663, NM(137), SITE(24048)), add(Value(770.0), n3_22424), Value((num(j_22436) / 23.0))}; call(G.noise_265, undefined, t37605, uint32_t(3)); }); double top3_22439 = f2529(({ Value t37607 = add(hi_22430, Value((110.0 * num(q2_22437)))); add(t37607, Value((34.0 * (num(({ const Value t37606[] = {get(world_21663, NM(137), SITE(24049)), Value(772.0), j_22436, n3_22424}; call(G.hash_264, undefined, t37606, uint32_t(4)); })) - 0.5)))); }), z_22425, yh_21694, H0_21691, f3_21682, dz_21674);
(void)({ double t37610 = i_22435; ({ const double t37609 = ({ Value t37608 = element(Y_21821->v, i_22435); Jmax(num(t37608), Jmin(top3_22439, num(element(B13_21822->v, i_22435)))); }); put(T7_22433, Value(t37610), Value(t37609)); t37609; }); });
(void)({ double t37623 = i_22435; ({ const double t37622 = ({ Value t37621 = element(T7_22433, i_22435); Jmax(num(t37621), num(({ Value t37620 = element(T7_22433, i_22435); add(t37620, Value(({ double t37619 = ({ double t37617 = ({ double t37616 = f2529(Value(({ Value t37615 = ({ Value t37613 = add(lo_22429, Value((46.0 * num(({ const Value t37611[] = {get(world_21663, NM(137), SITE(24050)), add(Value(774.0), n3_22424), Value((num(j_22436) / 5.3))}; call(G.noise_265, undefined, t37611, uint32_t(3)); }))))); add(t37613, Value((22.0 * (num(({ const Value t37612[] = {get(world_21663, NM(137), SITE(24051)), Value(775.0), j_22436, n3_22424}; call(G.hash_264, undefined, t37612, uint32_t(4)); })) - 0.5)))); }); Jmax(num(t37615), num(({ Value t37614 = add(f2307((((num(j_22436) * G.STEP7_2160) * num(z_22425)) / num(f3_21682->v)), world_21663), Value(14.0)); add(t37614, Value((60.0 * num(g_22438)))); }))); })), z_22425, yh_21694, H0_21691, f3_21682, dz_21674); Jmin(t37616, num(element(B13_21822->v, i_22435))); }); (t37617 - num(element(T7_22433, i_22435))); }); (t37619 * (1.0 - num(({ const Value t37618[] = {g_22438, Value(0.1), Value(0.55)}; call(G.ease_263, undefined, t37618, uint32_t(3)); })))); }))); }))); }); put(U2_22434, Value(t37623), Value(t37622)); t37622; }); });
if (({ Value t37624 = element(U2_22434, i_22435); less(t37624, add(element(T7_22433, i_22435), Value(1.0)), 1); })) {
(void)(any2_22432 = true);
}
}
} }
if (!any2_22432) {
return undefined;
}
(void)({ const Value t37625 = c2_21661->v; invoke(t37625, NM(180), SITE(24052), nullptr, uint32_t(0)); });
{ double i_22440 = 0.0;
for (; less(Value(i_22440), N9_22427, 0); (i_22440 = (i_22440 + 1.0))) {
{
Value x_22441 = add(x02_22428, Value(({ double t37627 = i_22440; (t37627 * num(SP_21763->v)); }))); bool on13_22442 = ({ Value t37628 = element(U2_22434, i_22440); less(t37628, add(element(T7_22433, i_22440), Value(1.5)), 1); }); Value j_22443 = add(i0_22426, Value(i_22440));
if (!truthy(i_22440)) {
{
(void)({ const Value t37629 = c2_21661->v; ({ const Value t37630[] = {x_22441, element(T7_22433, i_22440)}; invoke(t37629, NM(187), SITE(24053), t37630, uint32_t(2)); }); });
continue;
}
}
if ((on13_22442 && ({ Value t37631 = element(U2_22434, (i_22440 - 1.0)); less(t37631, add(element(T7_22433, (i_22440 - 1.0)), Value(1.5)), 1); }))) {
(void)({ const Value t37632 = c2_21661->v; ({ const Value t37633[] = {Value((num(x_22441) - ({ Value t37635 = SP_21763->v; (num(t37635) * (0.3 + (0.4 * num(({ const Value t37634[] = {get(world_21663, NM(137), SITE(24054)), Value(777.0), j_22443, n3_22424}; call(G.hash_264, undefined, t37634, uint32_t(4)); }))))); }))), Value(({ double t37638 = ((num(({ Value t37636 = element(T7_22433, i_22440); add(t37636, element(T7_22433, (i_22440 - 1.0))); })) / 2.0) - 0.7); (t37638 - (2.1 * num(({ const Value t37637[] = {get(world_21663, NM(137), SITE(24055)), Value(776.0), j_22443, n3_22424}; call(G.hash_264, undefined, t37637, uint32_t(4)); })))); }))}; invoke(t37632, NM(186), SITE(24056), t37633, uint32_t(2)); }); });
}
(void)({ const Value t37639 = c2_21661->v; ({ const Value t37640[] = {x_22441, Value(({ Value t37642 = element(T7_22433, i_22440); (num(t37642) - (on13_22442 ? (0.7 * num(({ const Value t37641[] = {get(world_21663, NM(137), SITE(24057)), Value(778.0), j_22443, n3_22424}; call(G.hash_264, undefined, t37641, uint32_t(4)); }))) : 0.0)); }))}; invoke(t37639, NM(186), SITE(24058), t37640, uint32_t(2)); }); });
}
} }
{ double i_22444 = (num(N9_22427) - 1.0);
for (; (i_22444 >= 0.0); (i_22444 = (i_22444 - 1.0))) {
(void)({ const Value t37644 = c2_21661->v; ({ const Value t37645[] = {add(x02_22428, Value(({ double t37646 = i_22444; (t37646 * num(SP_21763->v)); }))), element(U2_22434, i_22444)}; invoke(t37644, NM(186), SITE(24059), t37645, uint32_t(2)); }); });
} }
(void)({ const Value t37647 = c2_21661->v; invoke(t37647, NM(185), SITE(24060), nullptr, uint32_t(0)); });
(void)({ Value t37652 = c2_21661->v; ({ const Value t37651 = ({ const Value t37648[] = {f2549(z_22425, f2545(({ const Value t37649 = L5_21718->v; ({ const Value t37650[] = {col_22431}; invoke(t37649, NM(297), SITE(24061), t37650, uint32_t(1)); }); }), Value(0.5), snowy7_21750, white2_21712), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689), Value(0.9)}; call(G.css2_2023, undefined, t37648, uint32_t(2)); }); set(t37652, NM(27), t37651, SITE(24062)); t37651; }); });
(void)({ const Value t37653 = c2_21661->v; invoke(t37653, NM(182), SITE(24063), nullptr, uint32_t(0)); });
return undefined;
}
// under_ 64400
Value w2318(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_22516 = c.fn->held_()[0]; const double SP__22518 = num(c.fn->held_()[1]); const double N9_22517 = num(c.fn->held_()[2]); const Value Y2_22515 = c.fn->held_()[3];  Value p_22543 = c[0]; 
if (!truthy(p_22543)) {
return Value(9.0);
}
Value i_22544 = ({ const Value t37898[] = {Value(((num(element(p_22543, 0.0)) - num(x02_22516)) / SP__22518)), Value(0.0), Value((N9_22517 - 1.001))}; call(G.clamp4_260, undefined, t37898, uint32_t(3)); }); double j_22545 = double(i32(num(i_22544)) | i32(0.0));
return Value(({ double t37900 = (num(element(p_22543, 1.0)) - 2.0); (t37900 - num(({ const Value t37899[] = {element(Y2_22515, j_22545), element(Y2_22515, Jmin((N9_22517 - 1.0), (j_22545 + 1.0))), Value((num(i_22544) - j_22545))}; call(G.mix3_261, undefined, t37899, uint32_t(3)); }))); }));
}
// yard3 64574
Value f2337(Box* near14_21805, Box* X12_21797, Box* X02_21796, Box* FARS2_21791, Value world_21663, Box* along4_21879, Box* frost_21751, Box* L5_21718, Box* c2_21661, Box* PX_21697, Box* PY_21698, Box* smear_21762, Box* line10_21757, Value box11_21662, Box* right2_21696, Box* tone3_21761, Box* airy2_21759, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Box* yh_21694, Box* H0_21691, Box* snowy7_21750, Box* white2_21712, Box* ground7_21754, Value st6_21664, Box* here3_21689) { 
for (Walk t38084(near14_21805->v); t38084.next();) { Value t_22647 = t38084.now();
if ((((equal(get(t_22647, NM(57), SITE(24267)), TX(61)) && !truthy(get(t_22647, NM(125), SITE(24268)))) && ({ Value t38085 = add(get(t_22647, NM(78), SITE(24269)), Value(60.0)); less(t38085, add(X12_21797->v, Value(12.0)), 0); })) && ({ double t38086 = (num(get(t_22647, NM(76), SITE(24270))) - 80.0); (t38086 > (num(X02_21796->v) - 12.0)); }))) {
(void)f2338(t_22647, X02_21796, X12_21797, along4_21879, world_21663, frost_21751, L5_21718, FARS2_21791, c2_21661, PX_21697, PY_21698, smear_21762, line10_21757, snowy7_21750, white2_21712, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691);
}
}
(void)({ Value t38087 = add(FARS2_21791->v, Value(0.3)); Value t38088 = get(world_21663, NM(42), SITE(24271)); f2300(Value(60.5), t38087, t38088, get(world_21663, NM(42), SITE(24272)), near14_21805, box11_21662, right2_21696, c2_21661, tone3_21761, line10_21757, L5_21718, airy2_21759, PX_21697, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691, frost_21751, snowy7_21750, white2_21712, ground7_21754, st6_21664, here3_21689); });
return undefined;
}
// jag 65829
double f2422(Value X_23345, double e_23346, Value world_21663) { Globals& G = *now_; if (missing(e_23346)) e_23346 = 0.0; 
return ({ double t40267 = (0.55 * num(({ const Value t40265[] = {get(world_21663, NM(137), SITE(25559)), Value((985.0 + e_23346)), Value((num(X_23345) / 7.0))}; call(G.noise_265, undefined, t40265, uint32_t(3)); }))); (t40267 + (0.3 * num(({ const Value t40266[] = {get(world_21663, NM(137), SITE(25560)), Value((990.0 + e_23346)), Value((num(X_23345) / 2.3))}; call(G.noise_265, undefined, t40266, uint32_t(3)); })))); });
}
// top3 65829
double f2423(Value X_23347, Value q2_23330, Value world_21663) { Globals& G = *now_; 
return (({ double t40271 = ({ Value t40270 = get(q2_23330, NM(471), SITE(25561)); (num(t40270) * num(({ const Value t40268[] = {Value(({ double t40269 = (num(X_23347) - num(get(q2_23330, NM(126), SITE(25562)))); Jmin(t40269, (num(get(q2_23330, NM(127), SITE(25563))) - num(X_23347))); })), Value(0.0), Value(26.0)}; call(G.ease_263, undefined, t40268, uint32_t(3)); }))); }); (t40271 * (1.0 + (0.3 * f2422(X_23347, MISSING, world_21663)))); }) + 0.15);
}
Value w2423(const Call& c) { (void)c; const Value q2_23330 = c.fn->held_()[0]; const Value world_21663 = c.fn->held_()[1]; return Value(f2423(c[0], q2_23330, world_21663)); }
// self2 66915
Value f2505(Box* lamps4_21731, Box* highK_21729, Box* here3_21689, Box* own9_21669, Box* len3_21680, Box* PX_21697, Box* zMe_21912, Value world_21663, Box* PY_21698, Box* lampK_21728, Box* thick_21737, Box* glare2_21735, Box* L5_21718, Box* me_21913, Box* c2_21661, Box* myX_21925, Box* carY_21924, Box* vel_21670, Box* stopK_21730, Box* WX_21719, Box* bored_21686, Value st6_21664, Box* T6_21910, Box* v_21671, Box* pitch_21926, Box* mine6_21929, Box* out10_21911, Box* time_21676, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Box* yh_21694, Box* H0_21691, Box* bore2_21725, Box* SOFT10_21721, Box* onGround_21724, Box* keep4_21772, Box* big4_21765, Box* turn7_21678, Box* sunX_21703, Box* view10_21699, Box* along4_21879, Box* inTunnel_21778, Value box11_21662, Box* right2_21696, Box* land2_21679, Box* k_21681, Box* bot_21695, Box* X02_21796, Box* X12_21797, Box* line10_21757, Box* pale2_21756, Box* white2_21712, Box* here__21716, Box* sky3_21700, Box* win3_21740, Box* hour_21736, Box* dew_21764, Box* doy_21707, Box* sunEl_21701, Box* bare6_21709, Box* autumn2_21708, Box* snow2_21710, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* RG_21675, Box* now4_21743, Box* water5_21777, Box* seaNow_21786, Box* FARS2_21791, Box* motor_21792, Box* tone3_21761, Box* across3_21837, Box* airy2_21759, Box* frost_21751, Box* dry6_21752, Box* ground7_21754, Box* rock3_21755, Box* smear_21762, Box* ride6_21917, Box* veh_21919, Box* folk4_21872, Box* lives_21868, Box* herd_21876, Box* animal_21874, Box* stroll2_21873, Box* looks_21871, Box* dust2_21877, Box* blinkOn_21878, Box* headlamp_21921, Box* near14_21805, Box* clearOf_21812, Box* kit__21768, Box* eye5_21690) { Globals& G = *now_; 
if (truthy(lamps4_21731->v)) {
{
double reach9_23849 = ({ Value t41517 = ({ const Value t41516[] = {Value(75.0), Value(120.0), highK_21729->v}; call(G.mix3_261, undefined, t41516, uint32_t(3)); }); Jmin(num(t41517), (14.0 + (0.9 * num(get(here3_21689->v, NM(205), SITE(26336)))))); }); Value X_23850 = add(own9_21669->v, Value((num(len3_21680->v) * 0.46))); Value fx2_23851 = f2528(X_23850, zMe_21912->v, carX_21692, s2_21684, f3_21682, dz_21674); Value X3_23852 = add(X_23850, Value(20.0)); Value H02_23853 = ({ const Value t41518 = world_21663; ({ const Value t41519[] = {X_23850}; invoke(t41518, NM(42), SITE(26337), t41519, uint32_t(1)); }); });
double air__23855 = ({ double t41529 = ({ double t41522 = ({ double t41520 = (Jmax(num(lampK_21728->v), num(highK_21729->v)) * (1.0 + (0.6 * num(highK_21729->v)))); (t41520 * (0.03 + (0.42 * num(thick_21737->v)))); }); (t41522 * num(({ const Value t41521[] = {Value(0.3), Value(1.0), glare2_21735->v}; call(G.mix3_261, undefined, t41521, uint32_t(3)); }))); }); (t41529 * (truthy(({ const Value t41528 = get(L5_21718->v, NM(1462), SITE(26338)); !truthy(t41528) ? t41528 : Value(!truthy(({ Value t41524; t41524 = ({ const Value t41525 = get(world_21663, NM(79), SITE(26339)); const Value t41526 = get(t41525, NM(385), SITE(26340)); if (t41526.none()) goto L41523; ({ const Value t41527[] = {world_21663, X_23850}; call(t41526, t41525, t41527, uint32_t(2)); }); }); L41523: t41524; }))); })) ? 0.0 : 1.0)); }); double hi_23856 = ((num(({ const Value t41530[] = {Value(1.7), Value(3.6), highK_21729->v}; call(G.mix3_261, undefined, t41530, uint32_t(3)); })) * reach9_23849) / 75.0); double y02_23857 = f2529(add(H02_23853, Value(0.66)), zMe_21912->v, yh_21694, H0_21691, f3_21682, dz_21674);
(void)({ double t41531 = (reach9_23849 * num(me_21913->v)); double t41532 = (hi_23856 * num(me_21913->v)); f2504(fx2_23851, y02_23857, Value(1.0), t41531, t41532, (f2506(num(zMe_21912->v), PY_21698, world_21663, X3_23852, H02_23853, PX_21697, X_23850, yh_21694, H0_21691, f3_21682, dz_21674, carX_21692, s2_21684) - std::atan(((hi_23856 - 0.9) / (reach9_23849 / 2.0)))), (air__23855 * 1.5), undefined, c2_21661); });
}
}

(void)f2483(myX_21925->v, num(carY_21924->v), (num(len3_21680->v) * num(me_21913->v)), zMe_21912->v, undefined, f3_21682, dz_21674, world_21663, L5_21718, bore2_21725, SOFT10_21721, onGround_21724, s2_21684, carX_21692, PX_21697, PY_21698, c2_21661, yh_21694, H0_21691);
(void)({ Value t41534; t41534 = ({ const Value t41535 = get(world_21663, NM(79), SITE(26341)); const Value t41536 = get(t41535, NM(1566), SITE(26342)); if (t41536.none()) goto L41533; ({ const Value t41537[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), made(SHAPE(479), {own9_21669->v, vel_21670->v, Value(1.0), len3_21680->v, Value(true)}), myX_21925->v, carY_21924->v, me_21913->v, zMe_21912->v}; call(t41536, t41535, t41537, uint32_t(6)); }); }); L41533: t41534; });
if (truthy(lamps4_21731->v)) {
(void)({ Value t41538 = f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); Value t41539 = add(myX_21925->v, Value(((num(len3_21680->v) * 0.47) * num(me_21913->v)))); double t41540 = (num(carY_21924->v) - (0.66 * num(me_21913->v))); double t41541 = (4.0 * num(me_21913->v)); Value t41542 = G.LAMP5_2168; f2130(t41538, t41539, t41540, t41541, t41542, ((0.7 * Jmax(num(lampK_21728->v), num(highK_21729->v))) * (0.2 + (0.8 * num(glare2_21735->v))))); });
}
if (less(stopK_21730->v, Value(0.01), 1)) {
(void)({ Value t41543 = f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); double t41544 = (num(myX_21925->v) - ((num(len3_21680->v) * 0.485) * num(me_21913->v))); f2133(t41543, t41544, num(carY_21924->v), num(me_21913->v), stopK_21730->v, get(here3_21689->v, NM(529), SITE(26343))); });
}
if (truthy(({ const Value t41545 = WX_21719->v; !truthy(t41545) ? t41545 : Value(((truthy(bored_21686->v) ? f25(world_21663, own9_21669->v) : 0.0) < 0.4)); }))) {
(void)({ const Value t41546 = WX_21719->v; ({ const Value t41547[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), myX_21925->v, carY_21924->v, me_21913->v, len3_21680->v}; invoke(t41546, NM(1569), SITE(26344), t41547, uint32_t(5)); }); });
}
if (truthy(get(st6_21664, NM(1099), SITE(26345)))) {
{
(void)({ const Value t41548 = c2_21661->v; invoke(t41548, NM(35), SITE(26346), nullptr, uint32_t(0)); });
(void)f2487(Value(1.0), Value((num(get(T6_21910->v, NM(1570), SITE(26347))) * 3.7)), v_21671->v, myX_21925->v, num(carY_21924->v), undefined, c2_21661, eye5_21690);
(void)({ const Value t41549[] = {Value(function(w2508, "", 0, {st6_21664, Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(myX_21925), 0), Value(reinterpret_cast<uint64_t>(carY_21924), 0), Value(reinterpret_cast<uint64_t>(me_21913), 0), Value(reinterpret_cast<uint64_t>(pitch_21926), 0), Value(reinterpret_cast<uint64_t>(mine6_21929), 0)}, 2))}; call(G.plain_512, undefined, t41549, uint32_t(1)); });
(void)({ const Value t41550 = c2_21661->v; invoke(t41550, NM(40), SITE(26348), nullptr, uint32_t(0)); });
}
}
if (less(highK_21729->v, Value(0.01), 1)) {
(void)({ Value t41551 = f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); Value t41552 = add(myX_21925->v, Value(((num(len3_21680->v) * 0.475) * num(me_21913->v)))); f2132(t41551, t41552, (num(carY_21924->v) - (0.66 * num(me_21913->v))), num(me_21913->v), highK_21729->v); });
}
if (truthy(({ const Value t41556 = ({ const bool t41555 = !equal(get(st6_21664, NM(1506), SITE(26349)), Value(false)); !t41555 ? Value(t41555) : ({ const Value t41554 = ({ const Value t41553 = get(st6_21664, NM(1012), SITE(26350)); truthy(t41553) ? t41553 : Value(((!truthy(get(st6_21664, NM(742), SITE(26351))) && less(out10_21911->v, Value((-0.6)), 0)) && less(v_21671->v, Value(8.0), 0))); }); truthy(t41554) ? t41554 : Value(((std::fabs((num(get(T6_21910->v, NM(573), SITE(26352))) - num(out10_21911->v))) > 0.12) && less(v_21671->v, Value(1.0), 1))); }); }); !truthy(t41556) ? t41556 : Value((Jmod(num(time_21676->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t41557 = c2_21661->v; invoke(t41557, NM(35), SITE(26353), nullptr, uint32_t(0)); });
(void)({ const Value t41558 = c2_21661->v; ({ const Value t41559[] = {myX_21925->v, carY_21924->v}; invoke(t41558, NM(201), SITE(26354), t41559, uint32_t(2)); }); });
(void)({ const Value t41560 = c2_21661->v; ({ const Value t41561[] = {Value((-num(pitch_21926->v)))}; invoke(t41560, NM(629), SITE(26355), t41561, uint32_t(1)); }); });
(void)({ Value t41564 = c2_21661->v; ({ const Value t41563 = ({ const Value t41562[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css2_2023, undefined, t41562, uint32_t(1)); }); set(t41564, NM(27), t41563, SITE(26356)); t41563; }); });
(void)({ const Value t41565 = c2_21661->v; ({ const Value t41566[] = {Value((((-num(len3_21680->v)) * 0.485) * num(me_21913->v))), Value(((-0.72) * num(me_21913->v))), Value(2.2), Value(2.0)}; invoke(t41565, NM(46), SITE(26357), t41566, uint32_t(4)); }); });
(void)({ const Value t41567 = c2_21661->v; ({ const Value t41568[] = {Value(((num(len3_21680->v) * 0.47) * num(me_21913->v))), Value(((-0.66) * num(me_21913->v))), Value(2.2), Value(2.0)}; invoke(t41567, NM(46), SITE(26358), t41568, uint32_t(4)); }); });
(void)({ const Value t41569 = c2_21661->v; invoke(t41569, NM(40), SITE(26359), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2505(const Call& c) { (void)c; Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_21729 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_21912 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_21663 = c.fn->held_()[7]; Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_21913 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_21925 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_21924 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_21730 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_21719 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* bored_21686 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_21664 = c.fn->held_()[21]; Box* T6_21910 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* pitch_21926 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* mine6_21929 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* out10_21911 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bore2_21725 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* SOFT10_21721 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* onGround_21724 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[43].b); const Value box11_21662 = c.fn->held_()[44]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[92].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[93].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[94].b); Box* eye5_21690 = reinterpret_cast<Box*>(c.fn->held_()[95].b); return Value(f2505(lamps4_21731, highK_21729, here3_21689, own9_21669, len3_21680, PX_21697, zMe_21912, world_21663, PY_21698, lampK_21728, thick_21737, glare2_21735, L5_21718, me_21913, c2_21661, myX_21925, carY_21924, vel_21670, stopK_21730, WX_21719, bored_21686, st6_21664, T6_21910, v_21671, pitch_21926, mine6_21929, out10_21911, time_21676, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691, bore2_21725, SOFT10_21721, onGround_21724, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, box11_21662, right2_21696, land2_21679, k_21681, bot_21695, X02_21796, X12_21797, line10_21757, pale2_21756, white2_21712, here__21716, sky3_21700, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768, eye5_21690)); }
// function 63546
Value w2575(const Call& c) { (void)c;   Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24255 = c[0]; 
return Value(((equal(get(i_24255, NM(57), SITE(26792)), TX(65)) && less(get(i_24255, NM(78), SITE(26793)), X12_21797->v, 0)) && less(get(i_24255, NM(76), SITE(26794)), X02_21796->v, 1)));
}
// function 67486
Value w2666(const Call& c) { (void)c;   const Value q2_24701 = c.fn->held_()[0]; const double own9_24653 = num(c.fn->held_()[1]); const double past_24654 = num(c.fn->held_()[2]); const double per_24642 = num(c.fn->held_()[3]);  Value o_24702 = c[0]; 
return Value(((equal(o_24702, q2_24701) || !truthy(({ Value t42969; t42969 = ({ const Value t42970 = get(o_24702, NM(153), SITE(27288)); if (t42970.none()) goto L42968; get(t42970, NM(132), SITE(27289)); }); L42968: t42969; }))) || !(({ Value t42971 = get(o_24702, NM(78), SITE(27290)); less(t42971, get(q2_24701, NM(78), SITE(27291)), 0); }) ? f2663(o_24702, q2_24701, own9_24653, past_24654, per_24642) : f2663(q2_24701, o_24702, own9_24653, past_24654, per_24642))));
}
// h4 77735
double f2902(Value X_26269, Value K2_26246) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t46325[] = {get(get(K2_26246, NM(150), SITE(29373)), NM(137), SITE(29374)), Value(1931.0), Value((num(X_26269) / 300.0))}; call(G.noise_265, undefined, t46325, uint32_t(3)); }))));
}
// function 77739
Value w2907(const Call& c) { (void)c;   const Value K2_26246 = c.fn->held_()[0];  Value X_26274 = c[0]; 
return listed({Value((num(X_26274) - num(get(K2_26246, NM(78), SITE(29381))))), Value((({ double t46333 = f2904(X_26274, K2_26246); (t46333 + f2902(X_26274, K2_26246)); }) - 1.5))});
}
// lo 81655
Value f3019(double X_27103, Value PY_27087, Value land2_27085, Value n3_27072, Value K2_27071, double dx2_27093, Value z2_27090) { 
return ({ const Value t48086[] = {({ Value t48090 = get(({ Value t48087 = get(land2_27085, NM(813), SITE(30436)); element(t48087, add(n3_27072, Value(1.0))); }), NM(203), SITE(30437)); element(t48090, ({ const Value t48088 = land2_27085; ({ const Value t48089[] = {add(n3_27072, Value(1.0)), get(K2_27071, NM(202), SITE(30438)), Value(Jround((X_27103 / dx2_27093)))}; invoke(t48088, NM(1436), SITE(30439), t48089, uint32_t(3)); }); })); }), z2_27090}; call(PY_27087, undefined, t48086, uint32_t(2)); });
}
// path4 81929
Value f3048(Value c2_27297, Value top3_27310, Value y12_27313) { 
(void)({ const Value t48508 = c2_27297; invoke(t48508, NM(180), SITE(30690), nullptr, uint32_t(0)); });
(void)({ const Value t48509 = c2_27297; ({ const Value t48510[] = {element(element(top3_27310, 0.0), 0.0), y12_27313}; invoke(t48509, NM(187), SITE(30691), t48510, uint32_t(2)); }); });
for (Walk t48511(top3_27310); t48511.next();) { const Value t48512 = listOf(t48511.now()); Value x_27326 = element(t48512, 0.0); Value y_27327 = element(t48512, 1.0);
(void)({ const Value t48513 = c2_27297; ({ const Value t48514[] = {x_27326, y_27327}; invoke(t48513, NM(186), SITE(30692), t48514, uint32_t(2)); }); });
}
(void)({ const Value t48515 = c2_27297; ({ const Value t48516[] = {element(({ const Value t48517 = top3_27310; ({ const Value t48518[] = {Value((-1.0))}; invoke(t48517, NM(54), SITE(30693), t48518, uint32_t(1)); }); }), 0.0), y12_27313}; invoke(t48515, NM(186), SITE(30694), t48516, uint32_t(2)); }); });
(void)({ const Value t48519 = c2_27297; invoke(t48519, NM(185), SITE(30695), nullptr, uint32_t(0)); });
return undefined;
}
// fronts7 83647
Value f3089(Value K2_27652) { Globals& G = *now_; 
const Value t49226 = K2_27652; needObject(t49226); Value world_27653 = get(t49226, NM(150), SITE(31111)); Value right2_27654 = get(t49226, NM(327), SITE(31112)); Value box11_27655 = get(t49226, NM(113), SITE(31113)); Value PX_27656 = get(t49226, NM(323), SITE(31114)); Value PY_27657 = get(t49226, NM(324), SITE(31115)); Value f3_27658 = get(t49226, NM(202), SITE(31116)); Value dz_27659 = get(t49226, NM(314), SITE(31117)); Value s2_27660 = get(t49226, NM(78), SITE(31118)); Value around2_27661 = get(t49226, NM(218), SITE(31119)); Value clearOf_27662 = get(t49226, NM(332), SITE(31120)); Value c2_27663 = get(t49226, NM(160), SITE(31121)); double z_27664 = 60.0; double m3_27665 = (num(f3_27658) / num(add(Value(z_27664), dz_27659))); double G21_27666 = 5.2; double a2_27667 = std::floor(((num(s2_27660) - ((({ Value t49228 = ({ const Value t49227[] = {s2_27660, Value(z_27664)}; call(PX_27656, undefined, t49227, uint32_t(2)); }); (num(t49228) - num(get(box11_27655, NM(7), SITE(31122)))); }) + 40.0) / m3_27665)) / G21_27666)); double b_27668 = std::ceil((num(add(s2_27660, Value((((num(right2_27654) - num(({ const Value t49229[] = {s2_27660, Value(z_27664)}; call(PX_27656, undefined, t49229, uint32_t(2)); }))) + 40.0) / m3_27665)))) / G21_27666)); Value mat5_27669 = ({ const Value t49230[] = {K2_27652}; call(G.near6_2704, undefined, t49230, uint32_t(1)); }); Value ink2_27670 = ({ const Value t49231 = K2_27652; ({ const Value t49232[] = {get(K2_27652, NM(49), SITE(31123)), Value(0.7)}; invoke(t49231, NM(263), SITE(31124), t49232, uint32_t(2)); }); }); Value wide4_27671 = made(SHAPE(517), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t49233 = 0.9; set(c2_27663, NM(183), Value(t49233), SITE(31125)); t49233; });
(void)({ const Value t49234 = ink2_27670; set(c2_27663, NM(179), t49234, SITE(31126)); t49234; });
{ Box* i_27672 = box(Value(a2_27667));
for (bool t49235 = false;; t49235 = true) { if (t49235) { i_27672 = box(i_27672->v); (i_27672->v = Value((num(i_27672->v) + 1.0)));
 } if (!less(i_27672->v, Value(b_27668), 2)) break;
{
double X_27673 = (num(i_27672->v) * G21_27666); Value r_27674 = Value(function(w3090, "r", 1, {world_27653, Value(reinterpret_cast<uint64_t>(i_27672), 0)}, 2)); Value t_27675 = ({ const Value t49236[] = {K2_27652, Value(X_27673)}; call(G.homeAt_380, undefined, t49236, uint32_t(2)); });
if (truthy(({ const bool t49240 = ((!truthy(t_27675) || less(f3090(Value(0.0), world_27653, i_27672), Value(0.9), 1)) || !truthy(({ const Value t49237[] = {Value((X_27673 + 2.6)), Value(24.0)}; call(clearOf_27662, undefined, t49237, uint32_t(2)); }))); t49240 ? Value(t49240) : ({ const Value t49238 = around2_27661; ({ const Value t49239[] = {Value(function(w3091, "", 1, {Value(X_27673), wide4_27671}, 2))}; invoke(t49238, NM(56), SITE(31127), t49239, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t49246 = ({ const Value t49241[] = {K2_27652, ({ const Value t49242[] = {Value(X_27673), Value(z_27664)}; call(PX_27656, undefined, t49242, uint32_t(2)); }), add(({ const Value t49243[] = {({ const Value t49244 = world_27653; ({ const Value t49245[] = {Value((X_27673 + 2.6))}; invoke(t49244, NM(42), SITE(31128), t49245, uint32_t(1)); }); }), Value(z_27664)}; call(PY_27657, undefined, t49243, uint32_t(2)); }), Value(2.0)), Value(m3_27665), ink2_27670}; call(G.pen5_2707, undefined, t49241, uint32_t(5)); }); f3092(K2_27652, t49246, r_27674, mat5_27669, i_27672->v, G21_27666, Value(X_27673)); });
}
} }
(void)f3094(K2_27652);
return undefined;
}
Value w3089(const Call& c) { (void)c;  return Value(f3089(c[0])); }
// rr2 84470
Value f3136(Value n3_28153, Value K2_28071, double i_28075, Box* e_28150) { Globals& G = *now_; 
return ({ const Value t50393[] = {get(get(K2_28071, NM(150), SITE(31710)), NM(137), SITE(31711)), add(Value(2100.0), n3_28153), add(Value((i_28075 * 5.0)), e_28150->v)}; call(G.hash_264, undefined, t50393, uint32_t(3)); });
}
Value w3136(const Call& c) { (void)c; const Value K2_28071 = c.fn->held_()[0]; const double i_28075 = num(c.fn->held_()[1]); Box* e_28150 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3136(c[0], K2_28071, i_28075, e_28150)); }
// out10 90146
bool f3212(double X_28840, Value gone2_28835, double G21_28829) { 
return (std::fabs((X_28840 - num(gone2_28835))) < (G21_28829 * 1.2));
}
// groves3 90311
Value f3223(Value K2_28990, Value n3_28991, Value z_28992, Value i0_28993, Value N9_28994, Value x02_28995, Value dx_28996, Value SP_28997, Value Y_28998) { Globals& G = *now_; 
const Value t52025 = K2_28990; needObject(t52025); Value c2_28999 = get(t52025, NM(160), SITE(32662)); Value css12_29000 = get(t52025, NM(263), SITE(32663)); Value L5_29001 = get(t52025, NM(192), SITE(32664)); Value world_29002 = get(t52025, NM(150), SITE(32665)); Value PX_29003 = get(t52025, NM(323), SITE(32666)); Value PY_29004 = get(t52025, NM(324), SITE(32667)); Value land2_29005 = get(t52025, NM(79), SITE(32668)); Value f3_29006 = get(t52025, NM(202), SITE(32669)); Value dz_29007 = get(t52025, NM(314), SITE(32670)); Value G21_29008 = element(G.ROWS_2_2982, z_28992); double m3_29009 = (num(f3_29006) / num(add(z_28992, dz_29007))); double a2_29010 = (std::floor(((num(i0_28993) * num(dx_28996)) / num(G21_29008))) - 1.0); double b_29011 = (std::ceil(((num(add(i0_28993, N9_28994)) * num(dx_28996)) / num(G21_29008))) + 1.0); Value leaf4_29012 = ({ const Value t52026 = K2_28990; ({ const Value t52027[] = {z_28992, ({ const Value t52028 = L5_29001; ({ const Value t52029[] = {listed({Value(84.0), Value(101.0), Value(63.0)})}; invoke(t52028, NM(297), SITE(32671), t52029, uint32_t(1)); }); })}; invoke(t52026, NM(313), SITE(32672), t52027, uint32_t(2)); }); }); double d_29013 = Jmod(num(({ Value t52030 = get(world_29002, NM(377), SITE(32673)); add(t52030, Value((num(get(get(K2_28990, NM(152), SITE(32674)), NM(153), SITE(32675))) / 24.0))); })), 365.0); double ripe_29014 = (((d_29013 > 300.0) || (d_29013 < 40.0)) ? 1.0 : ((d_29013 < 150.0) ? 0.7 : 0.12)); Value dots3_29015 = Value(array());
(void)({ const Value t52031 = c2_28999; invoke(t52031, NM(180), SITE(32676), nullptr, uint32_t(0)); });
double any2_29016 = 0.0;
{ double i_29017 = a2_29010;
for (; (i_29017 <= b_29011); (i_29017 = (i_29017 + 1.0))) {
{
double X_29018 = (i_29017 * num(G21_29008));
if ((((less(({ const Value t52033[] = {get(world_29002, NM(137), SITE(32677)), Value(1743.0), Value(i_29017), n3_28991}; call(G.hash_264, undefined, t52033, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t52034[] = {K2_28990, Value(X_29018), TX(2185)}; call(G.share5_2977, undefined, t52034, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t52035[] = {K2_28990, Value(X_29018), z_28992}; call(G.planted2_2983, undefined, t52035, uint32_t(3)); }))) || less(({ const Value t52036 = land2_29005; ({ const Value t52037[] = {Value(X_29018), z_28992}; invoke(t52036, NM(333), SITE(32678), t52037, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_28992, Value(100.0), 0) && !truthy(({ const Value t52038 = K2_28990; ({ const Value t52039[] = {Value(X_29018), Value(26.0)}; invoke(t52038, NM(332), SITE(32679), t52039, uint32_t(2)); }); })))) {
continue;
}
double j_29019 = Jround((X_29018 / num(dx_28996))); Value h0_29020 = ({ Value t52042 = get(element(get(land2_29005, NM(813), SITE(32680)), n3_28991), NM(203), SITE(32681)); element(t52042, ({ const Value t52040 = land2_29005; ({ const Value t52041[] = {n3_28991, f3_29006, Value(j_29019)}; invoke(t52040, NM(1436), SITE(32682), t52041, uint32_t(3)); }); })); }); Value x_29021 = ({ const Value t52043[] = {Value(X_29018), z_28992}; call(PX_29003, undefined, t52043, uint32_t(2)); }); Value y_29022 = add(({ const Value t52044[] = {h0_29020, z_28992}; call(PY_29004, undefined, t52044, uint32_t(2)); }), Value(1.5)); double R5_29023 = ((1.9 + (0.5 * num(({ const Value t52045[] = {Value(i_29017), Value(4.0), n3_28991}; call(G.hash_264, undefined, t52045, uint32_t(3)); })))) * m3_29009);
if ((less(x_29021, Value((num(get(get(K2_28990, NM(113), SITE(32683)), NM(7), SITE(32684))) - (R5_29023 * 2.0))), 0) || less(x_29021, add(get(K2_28990, NM(327), SITE(32685)), Value((R5_29023 * 2.0))), 1))) {
continue;
}
(any2_29016 = (any2_29016 + 1.0));
Value g_29024 = ({ Value t52047 = G.BUSH_2984; element(t52047, ({ double t52046 = Jmod(num(add(Value((i_29017 * 7.0)), n3_28991)), 6.0); (t52046 + ((Jmod(num(add(Value((i_29017 * 7.0)), n3_28991)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_28992, Value(400.0), 1)) {
{
(void)({ const Value t52048 = c2_28999; ({ const Value t52049[] = {add(x_29021, Value((R5_29023 * 1.1))), y_29022}; invoke(t52048, NM(187), SITE(32686), t52049, uint32_t(2)); }); });
(void)({ const Value t52050 = c2_28999; ({ const Value t52051[] = {x_29021, Value((num(y_29022) - (R5_29023 * 0.9))), Value((R5_29023 * 1.1)), Value(R5_29023), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t52050, NM(181), SITE(32687), t52051, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t52052 = c2_28999; ({ Arr* t52053 = array(1); spread(t52053, f3224(0.0, x_29021, g_29024, R5_29023, y_29022)); const Value t52053r = invoke(t52052, NM(187), SITE(32688), t52053->a, uint32_t(t52053->n)); keep(t52053); t52053r; }); });
{ double e_29027 = 1.0;
for (; (e_29027 < 14.0); (e_29027 = (e_29027 + 1.0))) {
{
Value p_29028 = f3224(e_29027, x_29021, g_29024, R5_29023, y_29022); Value q2_29029 = f3224((e_29027 + 1.0), x_29021, g_29024, R5_29023, y_29022);
(void)({ const Value t52055 = c2_28999; ({ const Value t52056[] = {element(p_29028, 0.0), element(p_29028, 1.0), Value((num(({ Value t52057 = element(p_29028, 0.0); add(t52057, element(q2_29029, 0.0)); })) / 2.0)), Value((num(({ Value t52058 = element(p_29028, 1.0); add(t52058, element(q2_29029, 1.0)); })) / 2.0))}; invoke(t52055, NM(243), SITE(32689), t52056, uint32_t(4)); }); });
}
} }
(void)({ const Value t52059 = c2_28999; ({ Arr* t52060 = array(1); spread(t52060, f3224(14.0, x_29021, g_29024, R5_29023, y_29022)); const Value t52060r = invoke(t52059, NM(186), SITE(32690), t52060->a, uint32_t(t52060->n)); keep(t52060); t52060r; }); });
(void)({ const Value t52061 = c2_28999; ({ Arr* t52062 = array(3); t52062->push(x_29021); t52062->push(add(y_29022, Value((0.06 * R5_29023)))); spread(t52062, f3224(0.0, x_29021, g_29024, R5_29023, y_29022)); const Value t52062r = invoke(t52061, NM(243), SITE(32691), t52062->a, uint32_t(t52062->n)); keep(t52062); t52062r; }); });
}
}
if (less(z_28992, Value(300.0), 0)) {
{ double e_29030 = 0.0;
for (; ({ double t52064 = e_29030; (t52064 < ((less(z_28992, Value(100.0), 0) ? 9.0 : 4.0) * ripe_29014)); }); (e_29030 = (e_29030 + 1.0))) {
{
double q2_29031 = ({ Value t52066 = ({ const Value t52065[] = {Value(i_29017), Value(e_29030), Value(11.0)}; call(G.hash_264, undefined, t52065, uint32_t(3)); }); (num(t52066) * G.TAU44_2940); }); double p_29032 = (0.25 + (0.65 * num(({ const Value t52067[] = {Value(i_29017), Value(e_29030), Value(12.0)}; call(G.hash_264, undefined, t52067, uint32_t(3)); }))));
(void)({ const Value t52068 = dots3_29015; ({ const Value t52069[] = {listed({add(x_29021, Value(((std::cos(q2_29031) * R5_29023) * p_29032))), Value(((num(y_29022) - R5_29023) + ((std::sin(q2_29031) * R5_29023) * p_29032)))})}; invoke(t52068, NM(2), SITE(32692), t52069, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_29016)) {
return undefined;
}
(void)({ const Value t52071 = ({ const Value t52070[] = {leaf4_29012}; call(css12_29000, undefined, t52070, uint32_t(1)); }); set(c2_28999, NM(27), t52071, SITE(32693)); t52071; });
(void)({ const Value t52072 = c2_28999; invoke(t52072, NM(182), SITE(32694), nullptr, uint32_t(0)); });
(void)({ const Value t52078 = ({ const Value t52073[] = {({ const Value t52074 = K2_28990; ({ const Value t52075[] = {get(K2_28990, NM(49), SITE(32695)), get(L5_29001, NM(303), SITE(32696)), Value((num(({ const Value t52076 = K2_28990; ({ const Value t52077[] = {z_28992}; invoke(t52076, NM(319), SITE(32697), t52077, uint32_t(1)); }); })) * 0.8))}; invoke(t52074, NM(264), SITE(32698), t52075, uint32_t(3)); }); }), Value(0.34)}; call(css12_29000, undefined, t52073, uint32_t(2)); }); set(c2_28999, NM(179), t52078, SITE(32699)); t52078; });
(void)({ const double t52079 = 0.8; set(c2_28999, NM(183), Value(t52079), SITE(32700)); t52079; });
(void)({ const Value t52080 = c2_28999; invoke(t52080, NM(184), SITE(32701), nullptr, uint32_t(0)); });
if (truthy(({ const Value t52081 = lengthOf(dots3_29015, SITE(32702)); !truthy(t52081) ? t52081 : Value(less(get(L5_29001, NM(293), SITE(32703)), Value(0.03), 1)); }))) {
{
Value w_29033 = ({ const Value t52082[] = {Value((0.2 * m3_29009)), Value(1.0), Value(2.6)}; call(G.clamp4_260, undefined, t52082, uint32_t(3)); });
(void)({ const Value t52088 = ({ const Value t52083[] = {({ const Value t52084 = K2_28990; ({ const Value t52085[] = {z_28992, ({ const Value t52086 = L5_29001; ({ const Value t52087[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t52086, NM(297), SITE(32704), t52087, uint32_t(1)); }); })}; invoke(t52084, NM(313), SITE(32705), t52085, uint32_t(2)); }); }), Value(0.95)}; call(css12_29000, undefined, t52083, uint32_t(2)); }); set(c2_28999, NM(27), t52088, SITE(32706)); t52088; });
for (Walk t52089(dots3_29015); t52089.next();) { const Value t52090 = listOf(t52089.now()); Value x_29034 = element(t52090, 0.0); Value y_29035 = element(t52090, 1.0);
(void)({ const Value t52091 = c2_28999; ({ const Value t52092[] = {Value((num(x_29034) - (num(w_29033) / 2.0))), Value((num(y_29035) - (num(w_29033) / 2.0))), w_29033, w_29033}; invoke(t52091, NM(46), SITE(32707), t52092, uint32_t(4)); }); });
}
}
}
return undefined;
}
// sloughs 92342
Value f3260(Value K2_29253, Value water5_29254, Value weed_29255) { Globals& G = *now_; 
const Value t52582 = K2_29253; needObject(t52582); Value c2_29256 = get(t52582, NM(160), SITE(32972)); Value css12_29257 = get(t52582, NM(263), SITE(32973)); Value mixc17_29258 = get(t52582, NM(264), SITE(32974)); Value L5_29259 = get(t52582, NM(192), SITE(32975)); Value world_29260 = get(t52582, NM(150), SITE(32976)); Value PX_29261 = get(t52582, NM(323), SITE(32977)); Value PY_29262 = get(t52582, NM(324), SITE(32978)); Value box11_29263 = get(t52582, NM(113), SITE(32979)); Value right2_29264 = get(t52582, NM(327), SITE(32980)); Value f3_29265 = get(t52582, NM(202), SITE(32981)); Value dz_29266 = get(t52582, NM(314), SITE(32982)); double m3_29267 = (num(f3_29265) / num(add(Value(68.0), dz_29266))); double a2_29268 = (std::floor(({ double t52586 = ({ Value t52585 = get(K2_29253, NM(78), SITE(32983)); (num(t52585) - (({ Value t52584 = ({ const Value t52583[] = {get(K2_29253, NM(78), SITE(32984)), Value(68.0)}; call(PX_29261, undefined, t52583, uint32_t(2)); }); (num(t52584) - num(get(box11_29263, NM(7), SITE(32985)))); }) / m3_29267)); }); (t52586 / G.POOL2_3039); })) - 1.0); double b_29269 = (std::ceil(({ Value t52589 = ({ Value t52588 = get(K2_29253, NM(78), SITE(32986)); add(t52588, Value(((num(right2_29264) - num(({ const Value t52587[] = {get(K2_29253, NM(78), SITE(32987)), Value(68.0)}; call(PX_29261, undefined, t52587, uint32_t(2)); }))) / m3_29267))); }); (num(t52589) / G.POOL2_3039); })) + 1.0);
{ Box* i_29270 = box(Value(a2_29268));
for (bool t52590 = false;; t52590 = true) { if (t52590) { i_29270 = box(i_29270->v); (i_29270->v = Value((num(i_29270->v) + 1.0)));
 } if (!less(i_29270->v, Value(b_29269), 2)) break;
{
Value q2_29271 = ({ const Value t52591[] = {get(world_29260, NM(137), SITE(32988)), i_29270->v}; call(G.pool3_3040, undefined, t52591, uint32_t(2)); });
if ((!truthy(q2_29271) || less(({ const Value t52592[] = {K2_29253, element(q2_29271, 0.0), TX(2198)}; call(G.share6_3046, undefined, t52592, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H6_29272 = ({ const Value t52593[] = {K2_29253, element(q2_29271, 0.0)}; call(G.levOf_3045, undefined, t52593, uint32_t(2)); });
(void)({ const Value t52595 = ({ const Value t52594[] = {weed_29255}; call(css12_29257, undefined, t52594, uint32_t(1)); }); set(c2_29256, NM(27), t52595, SITE(32989)); t52595; });
(void)f3261(1.06, c2_29256, i_29270, PX_29261, q2_29271, PY_29262, H6_29272);
(void)({ const Value t52596 = c2_29256; invoke(t52596, NM(182), SITE(32990), nullptr, uint32_t(0)); });
(void)({ const Value t52598 = ({ const Value t52597[] = {water5_29254}; call(css12_29257, undefined, t52597, uint32_t(1)); }); set(c2_29256, NM(27), t52598, SITE(32991)); t52598; });
(void)f3261(1.0, c2_29256, i_29270, PX_29261, q2_29271, PY_29262, H6_29272);
(void)({ const Value t52599 = c2_29256; invoke(t52599, NM(182), SITE(32992), nullptr, uint32_t(0)); });
if (less(get(L5_29259, NM(293), SITE(32993)), Value(0.05), 1)) {
{
(void)({ const Value t52602 = ({ const Value t52600[] = {({ const Value t52601[] = {get(L5_29259, NM(303), SITE(32994)), G.WHITE19_3008, Value(0.3)}; call(mixc17_29258, undefined, t52601, uint32_t(3)); }), Value((0.26 * num(get(L5_29259, NM(293), SITE(32995)))))}; call(css12_29257, undefined, t52600, uint32_t(2)); }); set(c2_29256, NM(27), t52602, SITE(32996)); t52602; });
(void)({ const Value t52603 = c2_29256; invoke(t52603, NM(180), SITE(32997), nullptr, uint32_t(0)); });
{ double e_29279 = 0.0;
for (; (e_29279 < 5.0); (e_29279 = (e_29279 + 1.0))) {
{
double z_29280 = (60.0 + (6.0 * num(({ const Value t52605[] = {i_29270->v, Value(e_29279), Value(7.0)}; call(G.hash_264, undefined, t52605, uint32_t(3)); }))));
(void)({ const Value t52606 = c2_29256; ({ const Value t52607[] = {({ const Value t52608[] = {({ Value t52611 = element(q2_29271, 0.0); add(t52611, Value(({ double t52610 = (num(element(q2_29271, 1.0)) * 1.3); (t52610 * (num(({ const Value t52609[] = {i_29270->v, Value(e_29279), Value(8.0)}; call(G.hash_264, undefined, t52609, uint32_t(3)); })) - 0.5)); }))); }), Value(z_29280)}; call(PX_29261, undefined, t52608, uint32_t(2)); }), ({ const Value t52612[] = {H6_29272, Value(z_29280)}; call(PY_29262, undefined, t52612, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t52613[] = {i_29270->v, Value(e_29279), Value(9.0)}; call(G.hash_264, undefined, t52613, uint32_t(3)); })))) * m3_29267)), Value(0.9)}; invoke(t52606, NM(245), SITE(32998), t52607, uint32_t(4)); }); });
}
} }
(void)({ const Value t52614 = c2_29256; invoke(t52614, NM(182), SITE(32999), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52619 = ({ const Value t52615[] = {({ const Value t52616[] = {weed_29255, ({ const Value t52617 = L5_29259; ({ const Value t52618[] = {listed({Value(152.0), Value(168.0), Value(105.0)})}; invoke(t52617, NM(297), SITE(33000), t52618, uint32_t(1)); }); }), Value(0.4)}; call(mixc17_29258, undefined, t52616, uint32_t(3)); })}; call(css12_29257, undefined, t52615, uint32_t(1)); }); set(c2_29256, NM(27), t52619, SITE(33001)); t52619; });
(void)({ const Value t52620 = c2_29256; invoke(t52620, NM(180), SITE(33002), nullptr, uint32_t(0)); });
{ double e_29281 = 0.0;
for (; (e_29281 < 9.0); (e_29281 = (e_29281 + 1.0))) {
{
double z_29282 = (59.5 + (7.0 * num(({ const Value t52622[] = {i_29270->v, Value(e_29281), Value(10.0)}; call(G.hash_264, undefined, t52622, uint32_t(3)); })))); Value x_29283 = ({ const Value t52623[] = {({ Value t52626 = element(q2_29271, 0.0); add(t52626, Value(({ double t52625 = (num(element(q2_29271, 1.0)) * 1.5); (t52625 * (num(({ const Value t52624[] = {i_29270->v, Value(e_29281), Value(11.0)}; call(G.hash_264, undefined, t52624, uint32_t(3)); })) - 0.5)); }))); }), Value(z_29282)}; call(PX_29261, undefined, t52623, uint32_t(2)); }); double w_29284 = ((0.3 + (0.4 * num(({ const Value t52627[] = {i_29270->v, Value(e_29281), Value(12.0)}; call(G.hash_264, undefined, t52627, uint32_t(3)); })))) * m3_29267);
(void)({ const Value t52628 = c2_29256; ({ const Value t52629[] = {add(x_29283, Value(w_29284)), ({ const Value t52630[] = {H6_29272, Value(z_29282)}; call(PY_29262, undefined, t52630, uint32_t(2)); })}; invoke(t52628, NM(187), SITE(33003), t52629, uint32_t(2)); }); });
(void)({ const Value t52631 = c2_29256; ({ const Value t52632[] = {x_29283, ({ const Value t52633[] = {H6_29272, Value(z_29282)}; call(PY_29262, undefined, t52633, uint32_t(2)); }), Value(w_29284), Value(Jmax(0.6, (w_29284 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU45_3007)}; invoke(t52631, NM(181), SITE(33004), t52632, uint32_t(7)); }); });
}
} }
(void)({ const Value t52634 = c2_29256; invoke(t52634, NM(182), SITE(33005), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// stream3 92423
Value f3265(Value K2_29333) { Globals& G = *now_; 
const Value t52713 = K2_29333; needObject(t52713); Value c2_29334 = get(t52713, NM(160), SITE(33051)); Value css12_29335 = get(t52713, NM(263), SITE(33052)); Value mixc17_29336 = get(t52713, NM(264), SITE(33053)); Value L5_29337 = get(t52713, NM(192), SITE(33054)); Value PX_29338 = get(t52713, NM(323), SITE(33055)); Value PY_29339 = get(t52713, NM(324), SITE(33056)); Value world_29340 = get(t52713, NM(150), SITE(33057)); Value box11_29341 = get(t52713, NM(113), SITE(33058)); Value right2_29342 = get(t52713, NM(327), SITE(33059)); Value f3_29343 = get(t52713, NM(202), SITE(33060)); Value dz_29344 = get(t52713, NM(314), SITE(33061)); double st6_29345 = 8.0; double z1_29346 = 82.0; double z0_29347 = 57.0; double m3_29348 = (num(f3_29343) / num(add(Value(z1_29346), dz_29344))); double a2_29349 = (std::floor((({ Value t52716 = get(K2_29333, NM(78), SITE(33062)); (num(t52716) - (({ Value t52715 = ({ const Value t52714[] = {get(K2_29333, NM(78), SITE(33063)), Value(z1_29346)}; call(PX_29338, undefined, t52714, uint32_t(2)); }); (num(t52715) - num(get(box11_29341, NM(7), SITE(33064)))); }) / m3_29348)); }) / st6_29345)) - 2.0); double b_29350 = (std::ceil((num(({ Value t52718 = get(K2_29333, NM(78), SITE(33065)); add(t52718, Value(((num(right2_29342) - num(({ const Value t52717[] = {get(K2_29333, NM(78), SITE(33066)), Value(z1_29346)}; call(PX_29338, undefined, t52717, uint32_t(2)); }))) / m3_29348))); })) / st6_29345)) + 2.0); Value sky3_29352 = (truthy(get(L5_29337, NM(347), SITE(33070))) ? ({ const Value t52719[] = {get(L5_29337, NM(303), SITE(33067)), get(L5_29337, NM(13), SITE(33068)), Value(0.3)}; call(mixc17_29336, undefined, t52719, uint32_t(3)); }) : get(L5_29337, NM(303), SITE(33069)));
Box* l_29353 = box(Value(array()));

{ double i_29360 = a2_29349;
for (; (i_29360 <= b_29350); (i_29360 = (i_29360 + 1.0))) {
{
double X_29361 = (i_29360 * st6_29345);
if (f3266(X_29361, K2_29333)) {
(void)({ const Value t52721 = l_29353->v; ({ const Value t52722[] = {Value(X_29361)}; invoke(t52721, NM(2), SITE(33071), t52722, uint32_t(1)); }); });
} else {
(void)f3267(l_29353, c2_29334, PX_29338, z1_29346, PY_29339, K2_29333, z0_29347, css12_29335, mixc17_29336, L5_29337, sky3_29352);
}
}
} }
(void)f3267(l_29353, c2_29334, PX_29338, z1_29346, PY_29339, K2_29333, z0_29347, css12_29335, mixc17_29336, L5_29337, sky3_29352);
if (less(get(L5_29337, NM(224), SITE(33072)), Value(0.9), 1)) {
return undefined;
}
{ double e_29362 = 0.0;
for (; (e_29362 < 3.0); (e_29362 = (e_29362 + 1.0))) {
{
double z_29363 = (77.0 - (e_29362 * 7.0)); double m22_29364 = (num(f3_29343) / num(add(Value(z_29363), dz_29344)));
(void)({ const Value t52724 = c2_29334; invoke(t52724, NM(180), SITE(33073), nullptr, uint32_t(0)); });
{ double i_29365 = std::floor(((a2_29349 * st6_29345) / 11.0));
for (; (i_29365 <= ((b_29350 * st6_29345) / 11.0)); (i_29365 = (i_29365 + 1.0))) {
{
double X_29366 = (num(({ double t52727 = i_29365; add(Value(t52727), ({ const Value t52726[] = {get(world_29340, NM(137), SITE(33074)), Value((1690.0 + e_29362)), Value(i_29365)}; call(G.hash_264, undefined, t52726, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t52728[] = {get(world_29340, NM(137), SITE(33075)), Value((1693.0 + e_29362)), Value(i_29365)}; call(G.hash_264, undefined, t52728, uint32_t(3)); }), Value(0.55), 1) || !f3266(X_29366, K2_29333))) {
continue;
}
Value x_29367 = ({ const Value t52729[] = {Value(X_29366), Value(z_29363)}; call(PX_29338, undefined, t52729, uint32_t(2)); }); Value y_29368 = ({ const Value t52730[] = {({ const Value t52731[] = {K2_29333, Value(X_29366)}; call(G.levOf_3045, undefined, t52731, uint32_t(2)); }), Value(z_29363)}; call(PY_29339, undefined, t52730, uint32_t(2)); }); double w_29369 = ((2.0 + (3.4 * num(({ const Value t52732[] = {get(world_29340, NM(137), SITE(33076)), Value(1696.0), Value(i_29365), Value(e_29362)}; call(G.hash_264, undefined, t52732, uint32_t(4)); })))) * m22_29364);
(void)({ const Value t52733 = c2_29334; ({ const Value t52734[] = {add(x_29367, Value(w_29369)), y_29368}; invoke(t52733, NM(187), SITE(33077), t52734, uint32_t(2)); }); });
(void)({ const Value t52735 = c2_29334; ({ const Value t52736[] = {add(x_29367, Value((1.4 * std::sin(({ double t52737 = (num(get(K2_29333, NM(154), SITE(33078))) * 0.4); (t52737 + i_29365); }))))), y_29368, Value(w_29369), Value(Jmax(0.8, (w_29369 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU45_3007)}; invoke(t52735, NM(181), SITE(33079), t52736, uint32_t(7)); }); });
}
} }
(void)({ const Value t52742 = ({ const Value t52738[] = {({ const Value t52739[] = {({ const Value t52740 = L5_29337; ({ const Value t52741[] = {((e_29362 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(101.0), Value(126.0), Value(82.0)}))}; invoke(t52740, NM(297), SITE(33080), t52741, uint32_t(1)); }); }), get(L5_29337, NM(79), SITE(33081)), Value(0.15)}; call(mixc17_29336, undefined, t52739, uint32_t(3)); }), Value(0.42)}; call(css12_29335, undefined, t52738, uint32_t(2)); }); set(c2_29334, NM(27), t52742, SITE(33082)); t52742; });
(void)({ const Value t52743 = c2_29334; invoke(t52743, NM(182), SITE(33083), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 92636
Value w3281(const Call& c) { (void)c;   const double a2_29522 = num(c.fn->held_()[0]); const double b_29523 = num(c.fn->held_()[1]);  const Value t53180 = listOf(c[0]); Value x_29528 = element(t53180, 0.0); Value y_29529 = element(t53180, 1.0); 
return listed({Value(Jmin(num(x_29528), (a2_29522 + b_29523))), y_29529});
}
// put 97307
Value w3347(const Call& c) { (void)c;   const Value U2_30023 = c.fn->held_()[0]; const double X_30025 = num(c.fn->held_()[1]); const double z_30026 = num(c.fn->held_()[2]);  Value k_30049 = c[0]; Value x_30050 = c[1]; Value dz_30051 = c[2]; Value w_30052 = c[3]; Value h4_30053 = c[4]; Value t54508 = c[5]; if (t54508.undef()) t54508 = Value(0.0); Value sd_30054 = t54508; 
return ({ const Value t54509 = U2_30023; ({ const Value t54510[] = {add(TX(2247), k_30049), add(Value(X_30025), x_30050), add(Value(z_30026), dz_30051), w_30052, h4_30053, sd_30054, Value(function(w3348, "", 1, {k_30049, w_30052, h4_30053, sd_30054}, 2))}; invoke(t54509, NM(1105), SITE(34075), t54510, uint32_t(7)); }); });
}
// sunLamps 97561
Value f3374(Value K2_30239, Value Q6_30240, double z_30241, double cell3_30242, Value day17_30243, double len3_30244) { Globals& G = *now_; if (missing(len3_30244)) len3_30244 = 0.56; 
if (truthy(get(K2_30239, NM(1701), SITE(34350)))) {
return undefined;
}
const Value t54902 = listOf(({ const Value t54901[] = {K2_30239, Value(z_30241), Value(cell3_30242)}; call(G.span3_3213, undefined, t54901, uint32_t(3)); })); Value x02_30245 = element(t54902, 0.0); Value x12_30246 = element(t54902, 1.0); const Value t54903 = K2_30239; needObject(t54903); Value c2_30247 = get(t54903, NM(160), SITE(34351)); Value col_30248 = ({ const Value t54904 = K2_30239; ({ const Value t54905[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_30243}; invoke(t54904, NM(264), SITE(34352), t54905, uint32_t(3)); }); }); double a2_30249 = (0.25 + (0.75 * num(day17_30243)));
{ double i_30250 = std::floor((num(x02_30245) / cell3_30242));
for (; ({ double t54907 = i_30250; (t54907 <= std::ceil((num(x12_30246) / cell3_30242))); }); (i_30250 = (i_30250 + 1.0))) {
{
double X_30251 = (i_30250 * cell3_30242); double R5_30252 = (({ Value t54914 = ({ const Value t54908 = Q6_30240; ({ const Value t54909[] = {Value(X_30251), Value(z_30241)}; invoke(t54908, NM(279), SITE(34353), t54909, uint32_t(2)); }); }); Value t54915 = ({ const Value t54910 = Q6_30240; ({ const Value t54911[] = {Value((X_30251 + (cell3_30242 * len3_30244))), Value(z_30241)}; invoke(t54910, NM(279), SITE(34354), t54911, uint32_t(2)); }); }); Jmin(Jmin(num(t54914), num(t54915)), num(({ const Value t54912 = Q6_30240; ({ const Value t54913[] = {Value((X_30251 + ((cell3_30242 * len3_30244) / 2.0))), Value(z_30241)}; invoke(t54912, NM(279), SITE(34355), t54913, uint32_t(2)); }); }))); }) - 5.0);
if ((R5_30252 < 30.0)) {
continue;
}
Value xa_30253 = ({ const Value t54916 = K2_30239; ({ const Value t54917[] = {Value(X_30251), Value(z_30241)}; invoke(t54916, NM(323), SITE(34356), t54917, uint32_t(2)); }); }); Value xb_30254 = ({ const Value t54918 = K2_30239; ({ const Value t54919[] = {Value((X_30251 + (cell3_30242 * len3_30244))), Value(z_30241)}; invoke(t54918, NM(323), SITE(34357), t54919, uint32_t(2)); }); }); Value y_30255 = ({ const Value t54920 = K2_30239; ({ const Value t54921[] = {add(({ const Value t54922 = Q6_30240; ({ const Value t54923[] = {Value(X_30251)}; invoke(t54922, NM(392), SITE(34358), t54923, uint32_t(1)); }); }), Value(R5_30252)), Value(z_30241)}; invoke(t54920, NM(324), SITE(34359), t54921, uint32_t(2)); }); }); double h4_30256 = Jmax(1.4, ({ double t54924 = (3.0 * num(get(K2_30239, NM(202), SITE(34360)))); (t54924 / num(add(Value(z_30241), get(K2_30239, NM(314), SITE(34361))))); }));
if (less(y_30255, Value((num(get(get(K2_30239, NM(113), SITE(34362)), NM(8), SITE(34363))) - 60.0)), 0)) {
continue;
}
double r_30257 = (26.0 + (9000.0 / (z_30241 + 90.0))); Value g_30258 = ({ const Value t54925 = c2_30247; ({ const Value t54926[] = {Value(0.0), Value((num(y_30255) - (r_30257 * 0.3))), Value(0.0), add(y_30255, Value(r_30257))}; invoke(t54925, NM(295), SITE(34364), t54926, uint32_t(4)); }); });
(void)({ const Value t54927 = g_30258; ({ const Value t54928[] = {Value(0.0), ({ const Value t54929 = K2_30239; ({ const Value t54930[] = {col_30248, Value(0.0)}; invoke(t54929, NM(263), SITE(34365), t54930, uint32_t(2)); }); })}; invoke(t54927, NM(45), SITE(34366), t54928, uint32_t(2)); }); });
(void)({ const Value t54931 = g_30258; ({ const Value t54932[] = {Value(0.24), ({ const Value t54933 = K2_30239; ({ const Value t54934[] = {col_30248, Value((0.34 * a2_30249))}; invoke(t54933, NM(263), SITE(34367), t54934, uint32_t(2)); }); })}; invoke(t54931, NM(45), SITE(34368), t54932, uint32_t(2)); }); });
(void)({ const Value t54935 = g_30258; ({ const Value t54936[] = {Value(1.0), ({ const Value t54937 = K2_30239; ({ const Value t54938[] = {col_30248, Value(0.0)}; invoke(t54937, NM(263), SITE(34369), t54938, uint32_t(2)); }); })}; invoke(t54935, NM(45), SITE(34370), t54936, uint32_t(2)); }); });
(void)({ const Value t54939 = g_30258; set(c2_30247, NM(27), t54939, SITE(34371)); t54939; });
(void)({ const Value t54940 = c2_30247; invoke(t54940, NM(180), SITE(34372), nullptr, uint32_t(0)); });
(void)({ const Value t54941 = c2_30247; ({ const Value t54942[] = {xa_30253, Value((num(y_30255) - (r_30257 * 0.3)))}; invoke(t54941, NM(187), SITE(34373), t54942, uint32_t(2)); }); });
(void)({ const Value t54943 = c2_30247; ({ const Value t54944[] = {xb_30254, Value((num(y_30255) - (r_30257 * 0.3)))}; invoke(t54943, NM(186), SITE(34374), t54944, uint32_t(2)); }); });
(void)({ const Value t54945 = c2_30247; ({ const Value t54946[] = {add(xb_30254, Value((r_30257 * 0.5))), add(y_30255, Value(r_30257))}; invoke(t54945, NM(186), SITE(34375), t54946, uint32_t(2)); }); });
(void)({ const Value t54947 = c2_30247; ({ const Value t54948[] = {Value((num(xa_30253) - (r_30257 * 0.5))), add(y_30255, Value(r_30257))}; invoke(t54947, NM(186), SITE(34376), t54948, uint32_t(2)); }); });
(void)({ const Value t54949 = c2_30247; invoke(t54949, NM(182), SITE(34377), nullptr, uint32_t(0)); });
(void)({ const Value t54954 = ({ const Value t54950 = K2_30239; ({ const Value t54951[] = {({ const Value t54952 = K2_30239; ({ const Value t54953[] = {col_30248, G.WHITE21_3210, Value(0.5)}; invoke(t54952, NM(264), SITE(34378), t54953, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_30243))))}; invoke(t54950, NM(263), SITE(34379), t54951, uint32_t(2)); }); }); set(c2_30247, NM(27), t54954, SITE(34380)); t54954; });
(void)({ const Value t54955 = c2_30247; ({ const Value t54956[] = {xa_30253, Value((num(y_30255) - (h4_30256 / 2.0))), Value((num(xb_30254) - num(xa_30253))), Value(h4_30256)}; invoke(t54955, NM(46), SITE(34381), t54956, uint32_t(4)); }); });
}
} }
return undefined;
}
// t 97725
Value f3387(Value q2_30377, Value K2_30365) { 
return ({ const Value t55223 = K2_30365; ({ const Value t55224[] = {({ const Value t55225 = K2_30365; ({ const Value t55226[] = {({ const Value t55227 = get(K2_30365, NM(192), SITE(34580)); ({ const Value t55228[] = {q2_30377}; invoke(t55227, NM(297), SITE(34581), t55228, uint32_t(1)); }); }), get(get(K2_30365, NM(192), SITE(34582)), NM(79), SITE(34583)), Value(0.1)}; invoke(t55225, NM(264), SITE(34584), t55226, uint32_t(3)); }); })}; invoke(t55223, NM(263), SITE(34585), t55224, uint32_t(1)); }); });
}
// function 98037
Value w3429(const Call& c) { (void)c;   const Value K2_30444 = c.fn->held_()[0]; const Value Q6_30445 = c.fn->held_()[1];   
return f3351(K2_30444, Q6_30445, 46.3);
}
// before 99083
Value w3550(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_31310 = c.fn->held_()[0]; const double v_31307 = num(c.fn->held_()[1]);  Value q2_31311 = c[0]; 
return ({ Obj* t57498 = object(13); copyInto(t57498, q2_31311); t57498->put(NM(476), ({ 0.0; undefined; })); t57498->put(NM(1728), get(q2_31311, NM(350), SITE(35945))); t57498->put(NM(350), ({ const Value t57499[] = {({ const Value t57500[] = {Value((-12.0)), Value(Jmax(num(get(q2_31311, NM(350), SITE(35946))), 34.0)), ({ const Value t57501[] = {get(q2_31311, NM(350), SITE(35947)), Value((-1.5)), Value(1.1)}; call(G.ease_263, undefined, t57501, uint32_t(3)); })}; call(G.mix3_261, undefined, t57500, uint32_t(3)); }), sun_31310, Value(v_31307)}; call(G.mix3_261, undefined, t57499, uint32_t(3)); })); t57498->put(NM(207), Value((0.9 * v_31307))); t57498->put(NM(393), Value(0.1)); t57498->put(NM(134), Value(0.0)); t57498->put(NM(529), Value(0.0)); t57498->put(NM(1209), Value(0.0)); t57498->put(NM(210), Value(0.0)); t57498->put(NM(471), Value(0.0)); t57498->put(NM(351), ({ const Value t57502[] = {Value(Jmax(num(({ const Value t57503 = get(q2_31311, NM(351), SITE(35948)); truthy(t57503) ? t57503 : Value(0.0); })), 0.85)), Value(0.7), Value(v_31307)}; call(G.mix3_261, undefined, t57502, uint32_t(3)); })); t57498->put(NM(205), get(q2_31311, NM(205), SITE(35949))); Value{t57498}; });
}
// function 99108
Value w3554(const Call& c) { (void)c;   const Value cl_31315 = c.fn->held_()[0];  Value x_31325 = c[0]; Value e_31326 = c[1]; Value y_31327 = c[2]; 
return ({ const Value t57557 = ({ const Value t57556[] = {x_31325, e_31326, y_31327}; call(cl_31315, undefined, t57556, uint32_t(3)); }); ({ const Value t57558[] = {Value(function(w3555, "", 0, {e_31326}, 2))}; invoke(t57557, NM(16), SITE(35987), t57558, uint32_t(1)); }); });
}
// G21 99765
Value f3580(Value X_31618, Value world_31610) { 
return ({ const Value t58135 = world_31610; ({ const Value t58136[] = {X_31618}; invoke(t58135, NM(42), SITE(36349), t58136, uint32_t(1)); }); });
}
// stands 100141
Value f3609(Value K2_31858, Value w_31859) { Globals& G = *now_; 
double m3_31860 = ({ Value t58673 = get(K2_31858, NM(202), SITE(36620)); (num(t58673) / num(({ Value t58672 = get(w_31859, NM(139), SITE(36621)); add(t58672, get(K2_31858, NM(314), SITE(36622))); }))); }); Value x_31861 = ({ const Value t58674 = K2_31858; ({ const Value t58675[] = {get(w_31859, NM(114), SITE(36623)), get(w_31859, NM(139), SITE(36624))}; invoke(t58674, NM(323), SITE(36625), t58675, uint32_t(2)); }); });
if ((less(x_31861, Value((num(get(get(K2_31858, NM(113), SITE(36626)), NM(7), SITE(36627))) - 20.0)), 0) || less(x_31861, add(get(K2_31858, NM(327), SITE(36628)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_31859, NM(836), SITE(36629)))) {
(void)({ Value t58682 = ({ const Value t58676 = K2_31858; ({ const Value t58677[] = {add(({ const Value t58678 = get(K2_31858, NM(150), SITE(36630)); ({ const Value t58679[] = {get(w_31859, NM(114), SITE(36631))}; invoke(t58678, NM(42), SITE(36632), t58679, uint32_t(1)); }); }), Value(0.22)), get(w_31859, NM(139), SITE(36633))}; invoke(t58676, NM(324), SITE(36634), t58677, uint32_t(2)); }); }); f3634(K2_31858, x_31861, t58682, m3_31860, made(SHAPE(581), {get(w_31859, NM(50), SITE(36635)), get(w_31859, NM(145), SITE(36636)), get(w_31859, NM(144), SITE(36637)), ({ const Value t58680 = K2_31858; ({ const Value t58681[] = {G.BLACK18_3284, Value(0.55)}; invoke(t58680, NM(263), SITE(36638), t58681, uint32_t(2)); }); }), Value(function(w3610, "tone", 1, {K2_31858}, 2))})); });
} else {
(void)({ Value t58684 = get(w_31859, NM(114), SITE(36639)); Value t58685 = get(w_31859, NM(139), SITE(36640)); f3384(K2_31858, t58684, t58685, ({ Obj* t58683 = object(7); copyInto(t58683, f3381(get(w_31859, NM(50), SITE(36641)))); copyInto(t58683, (truthy(get(w_31859, NM(86), SITE(36642))) ? made(SHAPE(582), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t58683, (truthy(get(w_31859, NM(630), SITE(36643))) ? made(SHAPE(583), {Value(4.0), TX(2327), TX(1681)}) : Value(0.0))); t58683->put(NM(145), get(w_31859, NM(145), SITE(36644))); t58683->put(NM(144), get(w_31859, NM(144), SITE(36645))); t58683->put(NM(50), Value(Jmod(num(get(w_31859, NM(50), SITE(36646))), 97.0))); t58683->put(NM(651), Value(0.8)); Value{t58683}; }), 0.22); });
}
return undefined;
}
// el2 101330
Value f3653(double k_32201, double ox_32202, double oy_32203, Value c2_32175, Value l_32185) { Globals& G = *now_; 
(void)({ const Value t59403 = c2_32175; invoke(t59403, NM(180), SITE(37094), nullptr, uint32_t(0)); });
for (Walk t59404(l_32185); t59404.next();) { const Value t59405 = listOf(t59404.now()); Value x_32204 = element(t59405, 0.0); Value y_32205 = element(t59405, 1.0); Value rx_32206 = element(t59405, 2.0); Value ry_32207 = element(t59405, 3.0);
{
(void)({ const Value t59406 = c2_32175; ({ const Value t59407[] = {({ Value t59408 = add(x_32204, Value((ox_32202 * num(rx_32206)))); add(t59408, Value((num(rx_32206) * k_32201))); }), add(y_32205, Value((oy_32203 * num(ry_32207))))}; invoke(t59406, NM(187), SITE(37095), t59407, uint32_t(2)); }); });
(void)({ const Value t59409 = c2_32175; ({ const Value t59410[] = {add(x_32204, Value((ox_32202 * num(rx_32206)))), add(y_32205, Value((oy_32203 * num(ry_32207)))), Value((num(rx_32206) * k_32201)), Value((num(ry_32207) * k_32201)), Value(0.0), Value(0.0), Value(G.TAU53_3358)}; invoke(t59409, NM(181), SITE(37096), t59410, uint32_t(7)); }); });
}
}
return undefined;
}
// dress4 101389
Value f3658(Value K2_32238, Value o_32239, Value z_32240, Value H6_32241) { 
(void)f3622(K2_32238, o_32239, z_32240, H6_32241);
if (!equal(get(o_32239, NM(164), SITE(37138)), TX(2334))) {
return undefined;
}
double id_32242 = Jmod(std::fabs(num(({ const Value t59453 = get(o_32239, NM(50), SITE(37139)); truthy(t59453) ? t59453 : Value(0.0); }))), 97.0);
Value d_32243 = ({ const Value t59454 = get(o_32239, NM(145), SITE(37140)); truthy(t59454) ? t59454 : Value(1.0); }); double m3_32244 = ({ Value t59455 = get(K2_32238, NM(202), SITE(37141)); (num(t59455) / num(add(z_32240, get(K2_32238, NM(314), SITE(37142))))); });
if (!truthy(get(o_32239, NM(757), SITE(37143)))) {
for (Walk t59456(listed({Value((-0.42)), Value(0.4)})); t59456.next();) { Value x_32245 = t59456.now();
{
if ((less(x_32245, Value(0.0), 1) && (Jmod(id_32242, 3.0) == 0.0))) {
continue;
}
Value X_32246 = ({ Value t59457 = get(o_32239, NM(78), SITE(37144)); add(t59457, Value((num(d_32243) * (num(x_32245) - 0.1)))); });
(void)({ Value t59465 = ({ const Value t59458 = K2_32238; ({ const Value t59459[] = {X_32246, z_32240}; invoke(t59458, NM(323), SITE(37145), t59459, uint32_t(2)); }); }); Value t59466 = ({ const Value t59460 = K2_32238; ({ const Value t59461[] = {({ const Value t59462[] = {X_32246}; call(H6_32241, undefined, t59462, uint32_t(1)); }), z_32240}; invoke(t59460, NM(324), SITE(37146), t59461, uint32_t(2)); }); }); f3634(K2_32238, t59465, t59466, m3_32244, made(SHAPE(589), {Value(({ double t59464 = (num(({ const Value t59463 = get(o_32239, NM(50), SITE(37147)); truthy(t59463) ? t59463 : Value(0.0); })) * 3.0); (t59464 + (less(x_32245, Value(0.0), 1) ? 1.0 : 0.0)); })), d_32243, TX(2335), Value(0.5)})); });
}
}
}
(void)f2710(K2_32238, o_32239, z_32240, H6_32241, 0.0, Value(function(w3659, "", 2, {K2_32238, o_32239}, 2)));
return undefined;
}
Value w3658(const Call& c) { (void)c;  return Value(f3658(c[0], c[1], c[2], c[3])); }
// W9 101490
Value f3667(double y_32308, double w0_32299, double w1_32300, Value h4_32301) { Globals& G = *now_; 
return ({ const Value t59613[] = {Value(w0_32299), Value(w1_32300), Value((y_32308 / num(h4_32301)))}; call(G.mix3_261, undefined, t59613, uint32_t(3)); });
}
// baybridge 103620
Value f3754(Value K2_33001, Value X_33002, double D10_33003) { Globals& G = *now_; if (missing(D10_33003)) D10_33003 = 960.0; 
const Value t61015 = K2_33001; needObject(t61015); Value L5_33004 = get(t61015, NM(192), SITE(38119)); Value mixc17_33005 = get(t61015, NM(264), SITE(38120)); Value css12_33006 = get(t61015, NM(263), SITE(38121)); Value tone3_33007 = get(t61015, NM(313), SITE(38122)); double m3_33008 = ({ Value t61016 = get(K2_33001, NM(202), SITE(38123)); (num(t61016) / num(add(Value(D10_33003), get(K2_33001, NM(314), SITE(38124))))); }); Value x_33009 = ({ const Value t61017 = K2_33001; ({ const Value t61018[] = {X_33002, Value(D10_33003)}; invoke(t61017, NM(323), SITE(38125), t61018, uint32_t(2)); }); }); double W9_33010 = 760.0;
if ((less(x_33009, Value((num(get(get(K2_33001, NM(113), SITE(38126)), NM(7), SITE(38127))) - (W9_33010 * m3_33008))), 0) || less(x_33009, add(get(K2_33001, NM(327), SITE(38128)), Value((W9_33010 * m3_33008))), 1))) {
return undefined;
}
Value n3_33011 = ({ const Value t61019[] = {K2_33001}; call(G.eve3_3436, undefined, t61019, uint32_t(1)); }); double dim15_33012 = (0.3 * (1.0 - num(get(L5_33004, NM(293), SITE(38129))))); Value pale2_33013 = ({ const Value t61020[] = {({ const Value t61021[] = {({ const Value t61022[] = {({ const Value t61023[] = {Value(D10_33003), ({ const Value t61024 = L5_33004; ({ const Value t61025[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t61024, NM(297), SITE(38130), t61025, uint32_t(1)); }); })}; call(tone3_33007, undefined, t61023, uint32_t(2)); }), get(L5_33004, NM(79), SITE(38131)), Value(dim15_33012)}; call(mixc17_33005, undefined, t61022, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_33011)))}; call(mixc17_33005, undefined, t61021, uint32_t(3)); })}; call(css12_33006, undefined, t61020, uint32_t(1)); }); Value steel_33014 = ({ const Value t61026[] = {({ const Value t61027[] = {({ const Value t61028[] = {({ const Value t61029[] = {Value(D10_33003), ({ const Value t61030 = L5_33004; ({ const Value t61031[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t61030, NM(297), SITE(38132), t61031, uint32_t(1)); }); })}; call(tone3_33007, undefined, t61029, uint32_t(2)); }), get(L5_33004, NM(79), SITE(38133)), Value(dim15_33012)}; call(mixc17_33005, undefined, t61028, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_33011)))}; call(mixc17_33005, undefined, t61027, uint32_t(3)); })}; call(css12_33006, undefined, t61026, uint32_t(1)); }); Value P15_33015 = ({ const Value t61032[] = {K2_33001, x_33009, ({ const Value t61033 = K2_33001; ({ const Value t61034[] = {Value(0.0), Value(D10_33003)}; invoke(t61033, NM(324), SITE(38134), t61034, uint32_t(2)); }); }), Value(m3_33008), TX(397)}; call(G.pen6_3427, undefined, t61032, uint32_t(5)); }); double T6_33016 = 285.0; Value cab3_33017 = Value(array()); Value han_33018 = Value(array()); Value beads_33019 = Value(array());
{ double a2_33024 = (-399.0);
for (; (a2_33024 <= 399.0); (void)(a2_33024 = (a2_33024 + 14.25))) {
{
(void)({ const Value t61036 = cab3_33017; ({ const Value t61037[] = {listed({Value(a2_33024), f3755(a2_33024, T6_33016)})}; invoke(t61036, NM(2), SITE(38135), t61037, uint32_t(1)); }); });
if ((std::fabs(a2_33024) < 392.0)) {
{
(void)({ const Value t61038 = han_33018; ({ const Value t61039[] = {listed({listed({Value(a2_33024), f3755(a2_33024, T6_33016)}), listed({Value(a2_33024), Value(55.0)})})}; invoke(t61038, NM(2), SITE(38136), t61039, uint32_t(1)); }); });
(void)({ const Value t61040 = beads_33019; ({ const Value t61041[] = {listed({Value(a2_33024), f3755(a2_33024, T6_33016)})}; invoke(t61040, NM(2), SITE(38137), t61041, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t61042 = P15_33015; ({ const Value t61043[] = {listed({listed({Value((-W9_33010)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W9_33010), Value(4.0)}), listed({Value(W9_33010), Value(0.0)}), listed({Value((W9_33010 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W9_33010) + 40.0)), Value(0.0)}), listed({Value((-W9_33010)), Value(0.0)})}), steel_33014, Value(false)}; invoke(t61042, NM(275), SITE(38138), t61043, uint32_t(3)); }); });
(void)({ const Value t61044 = P15_33015; ({ const Value t61045[] = {listed({listed({listed({Value((-W9_33010)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W9_33010), Value(8.0)})})}), pale2_33013, Value(Jmax(1.0, (3.0 * m3_33008)))}; invoke(t61044, NM(276), SITE(38139), t61045, uint32_t(3)); }); });
{ double a2_33025 = ((-W9_33010) + 90.0);
for (; (a2_33025 < W9_33010); (void)(a2_33025 = (a2_33025 + 60.0))) {
if ((std::fabs(a2_33025) > 405.0)) {
(void)({ const Value t61047 = P15_33015; ({ const Value t61048[] = {Value((a2_33025 - 3.0)), Value(0.0), Value(6.0), ({ const Value t61049[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_33025) - 399.0) / (W9_33010 - 399.0)))}; call(G.mix3_261, undefined, t61049, uint32_t(3)); }), steel_33014, Value(false)}; invoke(t61047, NM(113), SITE(38140), t61048, uint32_t(6)); }); });
}
} }
Value tr_33021 = Value(array());
{ double a2_33026 = (-399.0);
for (; (a2_33026 < 399.0); (void)(a2_33026 = (a2_33026 + 14.25))) {
(void)({ const Value t61051 = tr_33021; ({ const Value t61052[] = {listed({listed({Value(a2_33026), Value(44.0)}), listed({Value((a2_33026 + 7.0)), Value(52.0)}), listed({Value((a2_33026 + 14.25)), Value(44.0)})})}; invoke(t61051, NM(2), SITE(38141), t61052, uint32_t(1)); }); });
} }
(void)({ const Value t61053 = P15_33015; ({ const Value t61054[] = {tr_33021, ({ const Value t61055[] = {({ const Value t61056[] = {get(L5_33004, NM(79), SITE(38142)), get(L5_33004, NM(303), SITE(38143)), Value(0.4)}; call(mixc17_33005, undefined, t61056, uint32_t(3)); }), Value(0.5)}; call(css12_33006, undefined, t61055, uint32_t(2)); }), Value(0.5)}; invoke(t61053, NM(276), SITE(38144), t61054, uint32_t(3)); }); });
(void)({ const Value t61057 = P15_33015; ({ const Value t61058[] = {han_33018, pale2_33013, Value(0.45)}; invoke(t61057, NM(276), SITE(38145), t61058, uint32_t(3)); }); });
(void)({ const Value t61059 = P15_33015; ({ const Value t61060[] = {listed({cab3_33017}), pale2_33013, Value(Jmax(1.0, (2.2 * m3_33008)))}; invoke(t61059, NM(276), SITE(38146), t61060, uint32_t(3)); }); });
for (Walk t61061(listed({Value((-1.0)), Value(1.0)})); t61061.next();) { Value d_33027 = t61061.now();
{
(void)({ const Value t61062 = P15_33015; ({ const Value t61063[] = {listed({listed({Value(((num(d_33027) * T6_33016) - 9.0)), Value(0.0)}), listed({Value(((num(d_33027) * T6_33016) - 5.0)), Value(126.0)}), listed({Value(((num(d_33027) * T6_33016) - 1.6)), Value(126.0)}), listed({Value(((num(d_33027) * T6_33016) - 3.6)), Value(0.0)})}), pale2_33013, Value(false)}; invoke(t61062, NM(275), SITE(38147), t61063, uint32_t(3)); }); });
(void)({ const Value t61064 = P15_33015; ({ const Value t61065[] = {listed({listed({Value(((num(d_33027) * T6_33016) + 9.0)), Value(0.0)}), listed({Value(((num(d_33027) * T6_33016) + 5.0)), Value(126.0)}), listed({Value(((num(d_33027) * T6_33016) + 1.6)), Value(126.0)}), listed({Value(((num(d_33027) * T6_33016) + 3.6)), Value(0.0)})}), pale2_33013, Value(false)}; invoke(t61064, NM(275), SITE(38148), t61065, uint32_t(3)); }); });
for (Walk t61066(listed({Value(62.0), Value(96.0), Value(118.0)})); t61066.next();) { Value h4_33028 = t61066.now();
(void)({ const Value t61067 = P15_33015; ({ const Value t61068[] = {Value(((num(d_33027) * T6_33016) - 6.0)), h4_33028, Value(12.0), Value(4.0), pale2_33013, Value(false)}; invoke(t61067, NM(113), SITE(38149), t61068, uint32_t(6)); }); });
}
(void)({ const Value t61069 = P15_33015; ({ const Value t61070[] = {Value(((num(d_33027) * T6_33016) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_33014, Value(false)}; invoke(t61069, NM(113), SITE(38150), t61070, uint32_t(6)); }); });
}
}
if (less(n3_33011, Value(0.03), 1)) {
{
Value d_33029 = ({ const Value t61071[] = {K2_33001}; call(G.dayOf2_3424, undefined, t61071, uint32_t(1)); }); Value q2_33030 = ((less(d_33029, Value(80.0), 1) && less(d_33029, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_33031 = ({ Value t61073 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t61073, Jmod(std::floor((num(({ const Value t61072[] = {K2_33001}; call(G.hourOf_3425, undefined, t61072, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t61074[] = {K2_33001, P15_33015, ({ const Value t61075 = beads_33019; ({ const Value t61076[] = {Value(function(w3756, "", 2, {}, 2))}; invoke(t61075, NM(53), SITE(38151), t61076, uint32_t(1)); }); }), ((less(d_33029, Value(334.0), 1) || less(d_33029, Value(6.0), 0)) ? q22_33031 : q2_33030), n3_33011, Value(1.1)}; call(G.lampRow_2763, undefined, t61074, uint32_t(6)); });
const Value t61077 = K2_33001; needObject(t61077); Value c2_33032 = get(t61077, NM(160), SITE(38152));
(void)({ const Value t61079 = ({ const Value t61078[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_33011)))}; call(css12_33006, undefined, t61078, uint32_t(2)); }); set(c2_33032, NM(27), t61079, SITE(38153)); t61079; });
{ double e_33035 = 0.0;
for (; (e_33035 < 26.0); (e_33035 = (e_33035 + 1.0))) {
{
double u_33036 = (Jmod((Jmod(({ double t61084 = ({ double t61082 = ({ Value t61081 = get(K2_33001, NM(154), SITE(38154)); (num(t61081) * (truthy(double(i32(e_33035) & i32(1.0))) ? 17.0 : (-15.0))); }); (t61082 + (e_33035 * 61.0)); }); (t61084 + (9.0 * num(({ const Value t61083[] = {Value(4.0), Value(e_33035)}; call(G.hash_264, undefined, t61083, uint32_t(2)); })))); }), (2.0 * W9_33010)) + (2.0 * W9_33010)), (2.0 * W9_33010)) - W9_33010);
(void)({ const Value t61088 = ({ const Value t61085[] = {(truthy(double(i32(e_33035) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t61087 = (0.85 * num(n3_33011)); (t61087 * num(({ const Value t61086[] = {Value(((W9_33010 - std::fabs(u_33036)) / 80.0))}; call(G.clamp4_260, undefined, t61086, uint32_t(1)); }))); }))}; call(css12_33006, undefined, t61085, uint32_t(2)); }); set(c2_33032, NM(27), t61088, SITE(38155)); t61088; });
(void)({ const Value t61089 = c2_33032; ({ const Value t61090[] = {({ const Value t61091 = P15_33015; ({ const Value t61092[] = {Value(u_33036)}; invoke(t61091, NM(114), SITE(38156), t61092, uint32_t(1)); }); }), Value((num(({ const Value t61093 = P15_33015; ({ const Value t61094[] = {({ const Value t61095[] = {Value(54.0), Value(10.0), ({ const Value t61096[] = {Value(std::fabs(u_33036)), Value(399.0), Value(W9_33010)}; call(G.ease_263, undefined, t61096, uint32_t(3)); })}; call(G.mix3_261, undefined, t61095, uint32_t(3)); })}; invoke(t61093, NM(271), SITE(38157), t61094, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t61089, NM(46), SITE(38158), t61090, uint32_t(4)); }); });
}
} }
for (Walk t61097(listed({Value((-1.0)), Value(1.0)})); t61097.next();) { Value e_33037 = t61097.now();
{
(void)({ const Value t61098[] = {K2_33001, ({ const Value t61099 = P15_33015; ({ const Value t61100[] = {Value((num(e_33037) * T6_33016))}; invoke(t61099, NM(114), SITE(38159), t61100, uint32_t(1)); }); }), ({ const Value t61101 = P15_33015; ({ const Value t61102[] = {Value(90.0)}; invoke(t61101, NM(271), SITE(38160), t61102, uint32_t(1)); }); }), Value((60.0 * m3_33008)), G.WHITE26_3416, Value((0.3 * num(n3_33011)))}; call(G.glow3_2708, undefined, t61098, uint32_t(6)); });
(void)({ const Value t61103[] = {K2_33001, ({ const Value t61104 = P15_33015; ({ const Value t61105[] = {Value((num(e_33037) * T6_33016))}; invoke(t61104, NM(114), SITE(38161), t61105, uint32_t(1)); }); }), ({ const Value t61106 = K2_33001; ({ const Value t61107[] = {Value(0.0), Value(D10_33003)}; invoke(t61106, NM(324), SITE(38162), t61107, uint32_t(2)); }); }), Value((12.0 * m3_33008)), Value(26.0), G.WHITE26_3416, Value((0.3 * num(n3_33011)))}; call(G.mirror6_3511, undefined, t61103, uint32_t(7)); });
}
}
}
}
return undefined;
}
// yc 103623
Value f3755(double a2_33022, double T6_33016) { Globals& G = *now_; 
double q2_33023 = std::fabs(a2_33022);
return ((q2_33023 < T6_33016) ? Value((58.0 + (66.0 * Jpow((q2_33023 / T6_33016), 2.0)))) : ({ const Value t61108[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_33023 - T6_33016) / 114.0), 0.8))}; call(G.mix3_261, undefined, t61108, uint32_t(3)); }));
}
// function 104613
Value w3862(const Call& c) { (void)c;   const double x_33699 = num(c.fn->held_()[0]); const Value d_33709 = c.fn->held_()[1]; const double w_33700 = num(c.fn->held_()[2]); const double h4_33704 = num(c.fn->held_()[3]);  Value __33710 = c[0]; Value e_33711 = c[1]; 
return listed({listed({Value(({ double t62892 = ((x_33699 + ((num(d_33709) * w_33700) * 0.34)) - (w_33700 * 0.13)); (t62892 + (((num(e_33711) * w_33700) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t62893 = ((x_33699 + ((num(d_33709) * w_33700) * 0.34)) - (w_33700 * 0.13)); (t62893 + (((num(e_33711) * w_33700) * 0.26) / 6.0)); })), Value(h4_33704)})});
}
// foot8 109831
Value f4001(Value a2_34867, double b_34868, Box* y02_34845, Value sc_34805, Value out10_34807, Value q2_34832, Value v_34843, Value side8_34821, double X_34826) { 
return f4000(a2_34867, b_34868, Value(Jmin((-0.3), (({ Value t65684 = f3999(a2_34867, Value(b_34868), sc_34805, out10_34807, q2_34832, v_34843, side8_34821, X_34826); (num(t65684) - num(y02_34845->v)); }) - 0.8))), q2_34832, v_34843, side8_34821, y02_34845, out10_34807);
}
// tint4 112447
Value f4282(Value f3_36922, Value t_36923) { Globals& G = *now_; if (missing(t_36923)) t_36923 = Value(1.0); 
return ({ Arr* t69089 = array(2); spread(t69089, ({ const Value t69090 = f3_36922; ({ const Value t69091[] = {Value(function(w4283, "", 1, {t_36923}, 2))}; invoke(t69090, NM(16), SITE(42520), t69091, uint32_t(1)); }); })); t69089->push(Value(250.0)); const Value t69089r = call(G.four2_3867, undefined, t69089->a, uint32_t(t69089->n)); keep(t69089); t69089r; });
}
// function 115426
Value w4461(const Call& c) { Globals& G = *now_; (void)c;   const Value x_38120 = c.fn->held_()[0]; const double b_38133 = num(c.fn->held_()[1]); const double h4_38134 = num(c.fn->held_()[2]);  Value q2_38135 = c[0]; 
return Value(((((less(({ const Value t71220[] = {Value((num(get(q2_38135, NM(7), SITE(44181))) - num(x_38120)))}; call(G.abs10_3952, undefined, t71220, uint32_t(1)); }), Value(1.5), 0) && less(Value(b_38133), get(q2_38135, NM(127), SITE(44182)), 1)) && less(Value(b_38133), ({ Value t71221 = get(q2_38135, NM(127), SITE(44183)); add(t71221, get(q2_38135, NM(4), SITE(44184))); }), 0)) && less(Value(h4_38134), get(q2_38135, NM(8), SITE(44185)), 1)) && less(Value(h4_38134), ({ Value t71222 = get(q2_38135, NM(8), SITE(44186)); add(t71222, get(q2_38135, NM(203), SITE(44187))); }), 0)));
}
// drawn2 115516
double f4481(Value p_38223, Value q2_38224, double near24_38198, double near14_38197) { Globals& G = *now_; 
double n3_38225 = (truthy(({ const Value t71381 = get(p_38223, NM(265), SITE(44329)); !truthy(t71381) ? t71381 : get(q2_38224, NM(265), SITE(44330)); })) ? near24_38198 : near14_38197);
if (less(({ const Value t71382[] = {get(p_38223, NM(7), SITE(44331)), get(q2_38224, NM(7), SITE(44332))}; call(G.apartX_3988, undefined, t71382, uint32_t(2)); }), Value(n3_38225), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t71383 = get(p_38223, NM(78), SITE(44333)); !truthy(t71383) ? t71383 : Value(!truthy(get(q2_38224, NM(78), SITE(44334)))); }))) {
(void)({ const Value t71384 = listed({q2_38224, p_38223}); const Value t71385 = listOf(t71384); p_38223 = element(t71385, 0.0); q2_38224 = element(t71385, 1.0); t71384; });
}
double g_38226 = 1000000000.0;
for (Walk t71386(f4478(p_38223)); t71386.next();) { Value l_38227 = t71386.now();
if (truthy(get(q2_38224, NM(265), SITE(44335)))) {
{
for (Walk t71387(get(get(q2_38224, NM(265), SITE(44336)), NM(204), SITE(44337))); t71387.next();) { Value e_38228 = t71387.now();
(void)(g_38226 = ({ double t71389 = g_38226; Jmin(t71389, num(({ const Value t71388[] = {l_38227, e_38228}; call(G.apartX_3988, undefined, t71388, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t71390(listed({get(get(q2_38224, NM(78), SITE(44338)), NM(254), SITE(44339)), ({ Value t71392; t71392 = ({ const Value t71393 = get(get(q2_38224, NM(78), SITE(44340)), NM(279), SITE(44341)); if (t71393.none()) goto L71391; get(t71393, NM(254), SITE(44342)); }); L71391: t71392; }), ({ Value t71395; t71395 = ({ const Value t71396 = get(get(q2_38224, NM(78), SITE(44343)), NM(1230), SITE(44344)); if (t71396.none()) goto L71394; get(t71396, NM(254), SITE(44345)); }); L71394: t71395; })})); t71390.next();) { Value e_38229 = t71390.now();
if (truthy(e_38229)) {
(void)(g_38226 = ({ double t71398 = g_38226; Jmin(t71398, num(({ const Value t71397[] = {e_38229, l_38227}; call(G.beside3_3987, undefined, t71397, uint32_t(2)); }))); }));
}
}
}
}
return ((g_38226 > n3_38225) ? 9000000000.0 : g_38226);
}
// function 115655
Value w4499(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_38323 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_38324 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card5_38279 = c.fn->held_()[2]; const double q2_38291 = num(c.fn->held_()[3]); const double k_38285 = num(c.fn->held_()[4]);  Value s2_38357 = c[0]; 
return Value(less(({ const Value t71594[] = {get(s2_38357, NM(255), SITE(44497)), get(s2_38357, NM(256), SITE(44498)), f4497(x02_38323->v, card5_38279, q2_38291, k_38285), f4497(x12_38324->v, card5_38279, q2_38291, k_38285)}; call(G.cross4_3961, undefined, t71594, uint32_t(4)); }), Value(0.0), 1));
}
// dim15 117395
Value f4645(Value q2_39283, double f3_39284) { 
return ({ const Value t73263 = q2_39283; ({ const Value t73264[] = {Value(function(w4646, "", 1, {Value(f3_39284)}, 2))}; invoke(t73263, NM(16), SITE(45617), t73264, uint32_t(1)); }); });
}
// clearOf 117829
Value w4701(const Call& c) { Globals& G = *now_; (void)c;   const Value list5_39662 = c.fn->held_()[0];  Value X_39665 = c[0]; Value r_39666 = c[1]; 
return ({ const Value t73936[] = {list5_39662, X_39665, r_39666}; call(G.clear_383, undefined, t73936, uint32_t(3)); });
}
// function 121205
Value w4789(const Call& c) { (void)c;   const Value z_40144 = c.fn->held_()[0]; const double d_40145 = num(c.fn->held_()[1]); Box* y_40150 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_40052 = c.fn->held_()[3]; const Value high4_40051 = c.fn->held_()[4]; const Value S37_40050 = c.fn->held_()[5];  Value e_40151 = c[0]; 
return Value(({ Value t74602 = f4775(add(z_40144, Value(((d_40145 * num(e_40151)) * 0.6))), A3_40052); f4774(t74602, f4776(y_40150->v, A3_40052), high4_40051, S37_40050); }));
}
// function 121660
Value w4860(const Call& c) { (void)c;   const double n3_40541 = num(c.fn->held_()[0]); Box* a2_40542 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_40561 = c[0]; Value i_40562 = c[1]; 
double r_40563 = Jmin(Jmin(9.0, num(i_40562)), (n3_40541 - num(i_40562)));
double s2_40564 = 0.0; double g_40565 = 0.0;
{ double e_40566 = (-r_40563);
for (; (e_40566 <= r_40563); (e_40566 = (e_40566 + 1.0))) {
{
double q2_40567 = ((r_40563 + 1.0) - std::fabs(e_40566));
(void)(s2_40564 = ({ double t75869 = s2_40564; (t75869 + (q2_40567 * num(({ Value t75868 = a2_40542->v; element(t75868, add(i_40562, Value(e_40566))); })))); }));
(void)(g_40565 = (g_40565 + q2_40567));
}
} }
return Value(({ double t75870 = s2_40564; (t75870 / g_40565); }));
}
// at19 121948
Value f4932(Value l_40898, Value m3_40663, double M7_40656, double x_40894) { Globals& G = *now_; 
{ double j_40899 = (num(m3_40663) - 1.0);
for (; (j_40899 > M7_40656); (j_40899 = (j_40899 - 1.0))) {
if (less(element(element(l_40898, (j_40899 - 1.0)), 0.0), Value(x_40894), 3)) {
return ({ const Value t76212[] = {element(element(l_40898, j_40899), 1.0), element(element(l_40898, (j_40899 - 1.0)), 1.0), Value(({ double t76214 = (x_40894 - num(element(element(l_40898, j_40899), 0.0))); (t76214 / Jmax(0.01, ({ Value t76213 = element(element(l_40898, (j_40899 - 1.0)), 0.0); (num(t76213) - num(element(element(l_40898, j_40899), 0.0))); }))); }))}; call(G.mix3_261, undefined, t76212, uint32_t(3)); });
}
} }
return element(element(l_40898, M7_40656), 1.0);
}
// function 122220
Value w4983(const Call& c) { (void)c;   const Value side8_40388 = c.fn->held_()[0];  Value v_41305 = c[0]; 
return (truthy(get(side8_40388, NM(701), SITE(47474))) ? ({ const Value t76357 = side8_40388; ({ const Value t76358[] = {v_41305}; invoke(t76357, NM(701), SITE(47473), t76358, uint32_t(1)); }); }) : v_41305);
}
// lamps4 122309
Value f5011(Value l_41428, double dir_41429, Value V5_40445, Value len3_40404, Value E2_40389) { 
return ({ const Value t76459 = l_41428; ({ const Value t76460[] = {Value(function(w5012, "", 1, {Value(dir_41429), V5_40445, len3_40404, E2_40389}, 2))}; invoke(t76459, NM(16), SITE(47500), t76460, uint32_t(1)); }); });
}
// wallfront 124938
Value f5055(Value P15_41594, Value s2_41595, Value unit5_41596) { Globals& G = *now_; 
Value w_41597 = element(element(s2_41595, 1.0), 0.0); Value h4_41598 = element(element(s2_41595, (num(lengthOf(s2_41595, SITE(47758))) - 1.0)), 1.0);
(void)({ const Value t76989 = P15_41594; ({ const Value t76990[] = {({ const Value t76991[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_4223, undefined, t76991, uint32_t(4)); }), TX(2634)}; invoke(t76989, NM(127), SITE(47759), t76990, uint32_t(2)); }); });
for (Walk t76992(listed({Value(40.0), Value(80.0)})); t76992.next();) { Value x_41599 = t76992.now();
(void)({ const Value t76993 = P15_41594; ({ const Value t76994[] = {glue({TX(264), x_41599, TX(2658), x_41599, TX(1), Value((num(h4_41598) - 12.0))}), Value(0.8), TX(2629), Value(0.4)}; invoke(t76993, NM(579), SITE(47760), t76994, uint32_t(4)); }); });
}
(void)({ const Value t76995[] = {P15_41594, Value((num(w_41597) - 12.0)), Value((num(h4_41598) - 9.0)), TX(1705)}; call(G.tops_4302, undefined, t76995, uint32_t(4)); });
if (truthy(unit5_41596)) {
{
Value d_41600 = ({ const Value t76996[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_4225, undefined, t76996, uint32_t(7)); });
(void)({ const Value t76997 = P15_41594; ({ const Value t76998[] = {d_41600, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t76997, NM(202), SITE(47761), t76998, uint32_t(2)); }); });
(void)({ const Value t76999 = P15_41594; ({ const Value t77000[] = {d_41600, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.5), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t76999, NM(266), SITE(47762), t77000, uint32_t(4)); }); });
(void)({ const Value t77001 = P15_41594; ({ const Value t77002[] = {d_41600, Value(0.7), TX(246), Value(0.7)}; invoke(t77001, NM(204), SITE(47763), t77002, uint32_t(4)); }); });
(void)({ const Value t77003[] = {P15_41594, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents2_4286, undefined, t77003, uint32_t(6)); });
(void)({ const Value t77004[] = {P15_41594, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents2_4286, undefined, t77004, uint32_t(6)); });
}
}
return undefined;
}
// function 150117
Value w5203(const Call& c) { (void)c;   const Value x_42726 = c.fn->held_()[0]; const Value P15_42741 = c.fn->held_()[1];  Value p_42758 = c[0]; Value n4_42759 = c[1]; 
return ({ const Value t79505 = x_42726; const Value t79506 = element(t79505, (truthy(n4_42759) ? TX(116) : TX(117))); ({ Arr* t79507 = array(1); spread(t79507, ({ Arr* t79508 = array(1); spread(t79508, p_42758); const Value t79508r = call(P15_42741, undefined, t79508->a, uint32_t(t79508->n)); keep(t79508); t79508r; })); const Value t79507r = call(t79506, t79505, t79507->a, uint32_t(t79507->n)); keep(t79507); t79507r; }); });
}
// function 151316
Value w5225(const Call& c) { (void)c;   const Value fun_42876 = c.fn->held_()[0];  Value c2_42881 = c[0]; 
return Value(!f5224(c2_42881));
}
// function 151323
Value w5234(const Call& c) { (void)c;     Value g_42895 = c[0]; 
return lengthOf(get(g_42895, NM(1503), SITE(49517)), SITE(49518));
}
// curve5 158547
Value w5294(const Call& c) { Globals& G = *now_; (void)c;     Value x_43215 = c[0]; Value L5_43216 = c[1]; Value l_43217 = c[2]; Value e_43218 = c[3]; Value y_43219 = c[4]; Value t80406 = c[5]; if (t80406.undef()) t80406 = Value(object()); const Value t80407 = t80406; needObject(t80407); Value t80408 = get(t80407, NM(139), SITE(49926)); if (t80408.undef()) t80408 = Value(23.0); Value z_43220 = t80408; Value t80409 = get(t80407, NM(1232), SITE(49927)); if (t80409.undef()) t80409 = TX(2889); Value grey2_43221 = t80409; Value inline_43222 = get(t80407, NM(2008), SITE(49928)); 
Value V5_43223 = ({ const Value t80410[] = {L5_43216, TX(904)}; call(G.of3_5177, undefined, t80410, uint32_t(2)); });
(void)({ const Value t80412 = ({ const Value t80411[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t80411, uint32_t(2)); }); set(x_43215, NM(26), t80412, SITE(49929)); t80412; });
Value nw_43224 = (truthy(inline_43222) ? add(get(({ const Value t80413 = x_43215; ({ const Value t80414[] = {get(V5_43223, NM(265), SITE(49930))}; invoke(t80413, NM(28), SITE(49931), t80414, uint32_t(1)); }); }), NM(29), SITE(49932)), Value(6.0)) : Value(0.0));
while ((less(z_43220, Value(11.0), 1) && ({ Value t80416 = ({ const Value t80415[] = {x_43215, V5_43223, Value(0.0), Value(0.0), z_43220, grey2_43221, Value(0.0)}; call(G.sweep_5176, undefined, t80415, uint32_t(7)); }); less(t80416, Value(((num(e_43218) - num(l_43217)) - num(nw_43224))), 1); }))) {
(void)(z_43220 = Value((num(z_43220) - 0.5)));
}
(void)({ const Value t80417[] = {x_43215, (truthy(inline_43222) ? get(V5_43223, NM(265), SITE(49933)) : get(V5_43223, NM(146), SITE(49934))), l_43217, (truthy(inline_43222) ? y_43219 : Value(((num(y_43219) - (num(z_43220) * 1.05)) - 3.0))), Value(12.0), ({ const Value t80418 = get(V5_43223, NM(160), SITE(49935)); truthy(t80418) ? t80418 : grey2_43221; })}; call(G.label_59, undefined, t80417, uint32_t(6)); });
(void)({ const Value t80419[] = {x_43215, V5_43223, add(l_43217, nw_43224), y_43219, z_43220, grey2_43221}; call(G.sweep_5176, undefined, t80419, uint32_t(6)); });
return undefined;
}
// week2 165009
Value f5385(Value s2_43885, Box* stamp3_43753, Box* die2_43759, Box* own9_43754, Box* fell_43809, Box* note2_43746, Box* cap5_43771, Box* RIVALS2_43745, Box* he2_43769, Box* his2_43770, Box* a2_43767) { Globals& G = *now_; 
Value now4_43886 = ({ const Value t81424[] = {s2_43885}; call(stamp3_43753->v, undefined, t81424, uint32_t(1)); }); Value f3_43887 = get(s2_43885, NM(2102), SITE(50899)); Value d_43888 = get(f3_43887, NM(2105), SITE(50900));
if (truthy(d_43888)) {
{
Value D10_43892 = ({ Value t81425 = G.DOOMED_127; element(t81425, get(d_43888, NM(164), SITE(50901))); }); Value c2_43893 = ({ const Value t81426[] = {s2_43885, get(d_43888, NM(50), SITE(50902))}; call(own9_43754->v, undefined, t81426, uint32_t(2)); });
if (truthy(({ const Value t81431 = ({ const Value t81430 = ({ Value t81428; t81428 = ({ const Value t81429 = c2_43893; if (t81429.none()) goto L81427; get(t81429, NM(2105), SITE(50903)); }); L81427: t81428; }); !truthy(t81430) ? t81430 : Value(equal(get(d_43888, NM(1600), SITE(50904)), TX(363))); }); !truthy(t81431) ? t81431 : Value((less(get(c2_43893, NM(1968), SITE(50905)), Value(0.0), 2) || less(get(c2_43893, NM(1975), SITE(50906)), Value(0.0), 2))); }))) {
(void)f5378(s2_43885, c2_43893, TX(3025), stamp3_43753, note2_43746);
}
if ((!truthy(c2_43893) && !equal(get(d_43888, NM(1600), SITE(50907)), TX(3021)))) {
{
if ((equal(get(d_43888, NM(1600), SITE(50908)), TX(363)) || equal(get(d_43888, NM(1600), SITE(50909)), TX(2992)))) {
(void)f5379(s2_43885, get(d_43888, NM(164), SITE(50910)));
} else {
(void)({ const Value t81432 = null; set(f3_43887, NM(2105), t81432, SITE(50911)); t81432; });
}
}
} else {
if (equal(get(d_43888, NM(1600), SITE(50912)), TX(2992))) {
(void)({ const Value t81433 = made(SHAPE(811), {TX(3020), get(d_43888, NM(164), SITE(50913)), get(D10_43892, NM(2115), SITE(50914)), get(D10_43892, NM(2116), SITE(50915)), listed({TX(3026), TX(3027)}), listed({TX(3028), TX(3029)})}); set(s2_43885, NM(603), t81433, SITE(50916)); t81433; });
} else {
if (truthy(({ const bool t81434 = ((equal(get(d_43888, NM(1600), SITE(50917)), TX(3030)) && less(get(d_43888, NM(54), SITE(50918)), now4_43886, 2)) && !truthy(get(s2_43885, NM(603), SITE(50919)))); !t81434 ? Value(t81434) : f5472(s2_43885, own9_43754, stamp3_43753); }))) {
(void)({ const Value t81435 = made(SHAPE(811), {TX(3005), get(d_43888, NM(164), SITE(50920)), (equal(get(D10_43892, NM(1612), SITE(50921)), TX(3033)) ? TX(3031) : TX(3032)), get(D10_43892, NM(2117), SITE(50922)), listed({TX(3034), get(D10_43892, NM(2118), SITE(50923))}), listed({TX(3035), TX(3036)})}); set(s2_43885, NM(603), t81435, SITE(50924)); t81435; });
} else {
if ((equal(get(d_43888, NM(1600), SITE(50925)), TX(3021)) && less(get(d_43888, NM(54), SITE(50926)), now4_43886, 2))) {
{
Value l_43894 = ({ const Value t81438 = ({ const Value t81436 = global(NM(51), SITE(50927)); ({ const Value t81437[] = {get(s2_43885, NM(2119), SITE(50928))}; invoke(t81436, NM(1374), SITE(50929), t81437, uint32_t(1)); }); }); invoke(t81438, NM(582), SITE(50930), nullptr, uint32_t(0)); }); Value n3_43895 = ({ const Value t81443 = ({ Value t81440; t81440 = ({ const Value t81442 = element(l_43894, std::floor(({ Value t81441 = f5386(Value(5.0), die2_43759, s2_43885, now4_43886); (num(t81441) * num(lengthOf(l_43894, SITE(50931)))); }))); if (t81442.none()) goto L81439; get(t81442, NM(146), SITE(50932)); }); L81439: t81440; }); truthy(t81443) ? t81443 : TX(3037); });
(void)({ const Value t81444[] = {s2_43885, glue({TX(3038), n3_43895, TX(3001), ({ const Value t81445[] = {get(D10_43892, NM(101), SITE(50933))}; call(cap5_43771->v, undefined, t81445, uint32_t(1)); }), TX(235), get(D10_43892, NM(2120), SITE(50934)), TX(2852)})}; call(note2_43746->v, undefined, t81444, uint32_t(2)); });
(void)f5379(s2_43885, get(d_43888, NM(164), SITE(50935)));
}
}
}
}
}
}
}
Value t_43890 = ({ Value t81447; t81447 = ({ const Value t81448 = get(f3_43887, NM(2111), SITE(50936)); if (t81448.none()) goto L81446; ({ const Value t81449[] = {Value(function(w5387, "", 1, {now4_43886}, 2))}; invoke(t81448, NM(381), SITE(50937), t81449, uint32_t(1)); }); }); L81446: t81447; });
if (truthy(t_43890)) {
{
(void)({ const Value t81450[] = {s2_43885, ({ Value t81456 = get(({ Value t81451 = G.DOOMED_127; element(t81451, get(t_43890, NM(164), SITE(50938))); }), NM(2121), SITE(50939)); element(t81456, ({ const Value t81452 = t_43890; const double t81454 = num(get(t81452, NM(146), SITE(50940))); const double t81455 = (t81454 + 1.0); set(t81452, NM(146), Value(t81455), SITE(50941)); t81454; })); })}; call(note2_43746->v, undefined, t81450, uint32_t(2)); });
(void)({ const Value t81458 = ({ Value t81457 = add(now4_43886, Value(5.0)); add(t81457, Value(std::floor((num(f5386(Value(6.0), die2_43759, s2_43885, now4_43886)) * 6.0)))); }); set(t_43890, NM(54), t81458, SITE(50942)); t81458; });
}
}
if ((!truthy(get(s2_43885, NM(603), SITE(50943))) && less(now4_43886, Value(3.0), 1))) {
for (Keys t81459(G.KITS_126); t81459.next();) { Value k_43897 = t81459.now();
{
if (truthy(({ const Value t81466 = ({ const Value t81464 = element(f5420(s2_43885), k_43897); truthy(t81464) ? t81464 : Value(less(({ const Value t81463 = ({ Value t81461; t81461 = ({ const Value t81462 = get(f3_43887, NM(2113), SITE(50944)); if (t81462.none()) goto L81460; element(t81462, k_43897); }); L81460: t81461; }); truthy(t81463) ? t81463 : Value(0.0); }), now4_43886, 1)); }); truthy(t81466) ? t81466 : Value(({ Value t81465 = get(s2_43885, NM(65), SITE(50945)); less(t81465, Value((12.0 * num(get(element(G.KITS_126, k_43897), NM(2122), SITE(50946))))), 0); })); }))) {
continue;
}
Value mine6_43898 = ({ const Value t81467 = get(s2_43885, NM(1503), SITE(50947)); ({ const Value t81468[] = {Value(function(w5388, "", 1, {k_43897}, 2))}; invoke(t81467, NM(56), SITE(50948), t81468, uint32_t(1)); }); });
if (({ Value t81471 = f5386(get(element(G.KITS_126, k_43897), NM(6), SITE(50949)), die2_43759, s2_43885, now4_43886); less(t81471, Value((truthy(mine6_43898) ? 0.4 : (0.25 / num(lengthOf(({ const Value t81469 = global(NM(51), SITE(50950)); ({ const Value t81470[] = {G.KITS_126}; invoke(t81469, NM(479), SITE(50951), t81470, uint32_t(1)); }); }), SITE(50952)))))), 1); })) {
continue;
}
Value r_43899 = ({ const Value t81474 = ({ const Value t81472 = global(NM(51), SITE(50953)); ({ const Value t81473[] = {RIVALS2_43745->v}; invoke(t81472, NM(479), SITE(50954), t81473, uint32_t(1)); }); }); ({ const Value t81475[] = {Value(function(w5389, "", 1, {s2_43885}, 2))}; invoke(t81474, NM(53), SITE(50955), t81475, uint32_t(1)); }); }); Value ways3_43900 = ({ Arr* t81476 = array(4); t81476->push(TX(2524)); spread(t81476, (less(get(get(s2_43885, NM(2123), SITE(50956)), NM(2124), SITE(50957)), Value(0.0), 0) ? listed({TX(1493)}) : Value(array()))); spread(t81476, (truthy(lengthOf(get(s2_43885, NM(1503), SITE(50958)), SITE(50959))) ? listed({TX(242)}) : Value(array()))); spread(t81476, (truthy(lengthOf(r_43899, SITE(50960))) ? listed({TX(3039)}) : Value(array()))); Value{t81476}; }); Value w_43901 = element(ways3_43900, std::floor(({ Value t81477 = f5386(Value(9.0), die2_43759, s2_43885, now4_43886); (num(t81477) * num(lengthOf(ways3_43900, SITE(50961)))); }))); Value R5_43902 = element(RIVALS2_43745->v, element(r_43899, std::floor(({ Value t81478 = f5386(Value(11.0), die2_43759, s2_43885, now4_43886); (num(t81478) * num(lengthOf(r_43899, SITE(50962)))); })))); const Value t81479 = listOf(element(get(element(G.KITS_126, k_43897), NM(2074), SITE(50963)), w_43901)); Value title_43904 = element(t81479, 0.0); Value text2_43905 = element(t81479, 1.0);
(void)({ const Value t81481 = made(SHAPE(813), {TX(3002), k_43897, f5390(title_43904, R5_43902, he2_43769, his2_43770), f5390(text2_43905, R5_43902, he2_43769, his2_43770), listed({TX(3040), (truthy(mine6_43898) ? TX(3041) : glue({TX(3042), ({ const Value t81480[] = {get(element(G.KITS_126, k_43897), NM(6), SITE(50964))}; call(a2_43767->v, undefined, t81480, uint32_t(1)); }), TX(2852)}))}), listed({TX(3043), TX(3044)})}); set(s2_43885, NM(603), t81481, SITE(50965)); t81481; });
break;
}
}
}
return undefined;
}
Value w5385(const Call& c) { (void)c; Box* stamp3_43753 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_43759 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own9_43754 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_43809 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_43746 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap5_43771 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_43745 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_43769 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_43770 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_43767 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f5385(c[0], stamp3_43753, die2_43759, own9_43754, fell_43809, note2_43746, cap5_43771, RIVALS2_43745, he2_43769, his2_43770, a2_43767)); }
// function 165060
Value w5394(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_43910 = c.fn->held_()[0]; const Value s2_43909 = c.fn->held_()[1];  Value k2_43918 = c[0]; 
return Value(((({ Value t81522 = get(element(G.KITS_126, k2_43918), NM(6), SITE(51006)); equal(t81522, get(c2_43910, NM(141), SITE(51007))); }) && !truthy(element(f5420(s2_43909), k2_43918))) && f5421(s2_43909, k2_43918)));
}
// away3 166258
Value f5523(Value s2_44293, Value half6_44294, Value D10_44159, Value TRIPS_44181) { 
if ((!truthy(get(s2_44293, NM(2156), SITE(51922))) || ({ Value t82452 = ({ const Value t82450 = D10_44159; ({ const Value t82451[] = {s2_44293}; invoke(t82450, NM(1454), SITE(51923), t82451, uint32_t(1)); }); }); less(t82452, get(get(s2_44293, NM(2156), SITE(51924)), NM(54), SITE(51925)), 0); }))) {
return TX(2);
}
return element(element(TRIPS_44181, Jmod(({ Value t82454 = get(s2_44293, NM(438), SITE(51926)); (num(t82454) - std::ceil(({ Value t82453 = get(get(s2_44293, NM(2156), SITE(51927)), NM(54), SITE(51928)); (num(t82453) / num(get(D10_44159, NM(2168), SITE(51929)))); }))); }), 4.0)), half6_44294);
}
Value w5523(const Call& c) { (void)c; const Value D10_44159 = c.fn->held_()[0]; const Value TRIPS_44181 = c.fn->held_()[1]; return Value(f5523(c[0], c[1], D10_44159, TRIPS_44181)); }
// wrecks 166323
Value f5536(Value s2_44348) { 
return ({ const Value t82496 = ({ const Value t82495 = ({ Value t82493; t82493 = ({ const Value t82494 = get(s2_44348, NM(2016), SITE(51980)); if (t82494.none()) goto L82492; get(t82494, NM(2091), SITE(51981)); }); L82492: t82493; }); truthy(t82495) ? t82495 : Value(array()); }); ({ const Value t82497[] = {Value(function(w5537, "", 2, {}, 2)), Value(0.0)}; invoke(t82496, NM(429), SITE(51982), t82497, uint32_t(2)); }); });
}
Value w5536(const Call& c) { (void)c;  return Value(f5536(c[0])); }
// function 166517
Value w5575(const Call& c) { (void)c;   const Value D10_44301 = c.fn->held_()[0]; const Value s2_44475 = c.fn->held_()[1];  Value v_44479 = c[0]; 
return ({ const Value t82884 = D10_44301; ({ const Value t82885[] = {s2_44475, v_44479}; invoke(t82884, NM(2218), SITE(52348), t82885, uint32_t(2)); }); });
}
// dnf 166958
Value f5599(Value x_44584) { 
return ({ const bool t83210 = looseEqual(get(x_44584, NM(2252), SITE(52645)), null); t83210 ? Value(t83210) : get(x_44584, NM(590), SITE(52646)); });
}
// R5 166958
Value f5600(bool win3_44585, Value why_44586, double margin_44587) { Globals& G = *now_; if (missing(margin_44587)) margin_44587 = 0.0; 
return made(SHAPE(884), {Value(win3_44585), why_44586, Value((truthy(margin_44587) ? Jmax(0.001, num(({ const Value t83211[] = {Value(std::fabs(margin_44587))}; call(G.r3_5450, undefined, t83211, uint32_t(1)); }))) : 0.0))});
}
// P15 170253
Value f5833(Value x_45362, double y_45363, double at18_45350, double S37_45339, double g_45351) { 
return listed({Value((at18_45350 + (num(x_45362) * S37_45339))), Value((g_45351 + (y_45363 * S37_45339)))});
}
// function 170605
Value w5862(const Call& c) { (void)c;   const Value s2_45492 = c.fn->held_()[0];  Value p4_45536 = c[0]; 
return ({ const Value t86682 = p4_45536; ({ const Value t86683[] = {Value((truthy(get(s2_45492, NM(2361), SITE(55836))) ? 0.42 : 0.0)), Value(0.0), Value(function(w5863, "", 1, {s2_45492}, 2)), Value((truthy(get(s2_45492, NM(2361), SITE(55837))) ? M_PI : 0.0))}; invoke(t86682, NM(419), SITE(55838), t86683, uint32_t(4)); }); });
}
// function 170664
Value w5889(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45492 = c.fn->held_()[0];  Value p3_45569 = c[0]; 
return ({ const Value t86763[] = {p3_45569, ({ Obj* t86764 = object(3); t86764->put(NM(2366), Value(1.0)); t86764->put(NM(160), TX(4130)); copyInto(t86764, get(s2_45492, NM(2359), SITE(55880))); Value{t86764}; })}; call(G.mug_1923, undefined, t86763, uint32_t(2)); });
}
// function 170706
Value w5900(const Call& c) { (void)c;     Value p2_45603 = c[0]; 
{ double n3_45604 = 0.0;
for (; (n3_45604 < 11.0); (n3_45604 = (n3_45604 + 1.0))) {
{
double u_45605 = (n3_45604 * 0.62); double r_45606 = (0.075 - (n3_45604 * 0.006));
(void)({ const Value t86848 = p2_45603; ({ const Value t86849[] = {Value((std::cos(u_45605) * r_45606)), Value((std::sin(u_45605) * r_45606)), Value((0.022 - (n3_45604 * 0.0014))), TX(4147), TX(4148), Value(0.005)}; invoke(t86848, NM(143), SITE(55923), t86849, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 171110
Value w5908(const Call& c) { (void)c;     Value q2_45646 = c[0]; 
return Value((num(element(({ const Value t86940 = q2_45646; ({ const Value t86941[] = {TX(1)}; invoke(t86940, NM(20), SITE(56004), t86941, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// at 171556
Value w5948(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_45800 = num(c.fn->held_()[0]); const Value a2_45797 = c.fn->held_()[1]; const Value c2_45795 = c.fn->held_()[2]; const Value x_45803 = c.fn->held_()[3]; const double d_45802 = num(c.fn->held_()[4]); const Value ex_45801 = c.fn->held_()[5]; const Value y02_45804 = c.fn->held_()[6]; const Value up6_45799 = c.fn->held_()[7];  Value t_45808 = c[0]; 
if (less(t_45808, Value(cut3_45800), 3)) {
{
Value q2_45811 = ({ const Value t87239 = a2_45797; ({ const Value t87240[] = {t_45808}; invoke(t87239, NM(54), SITE(56215), t87240, uint32_t(1)); }); });
for (Walk t87241(get(q2_45811, NM(2376), SITE(56216))); t87241.next();) { Value m4_45812 = t87241.now();
(void)({ const Value t87242 = get(c2_45795, NM(731), SITE(56217)); set(m4_45812, NM(731), t87242, SITE(56218)); t87242; });
}
return q2_45811;
}
}
double run9_45809 = ({ Value t87245 = ({ const Value t87243[] = {t_45808, Value(0.6), Value(0.75)}; call(G.S16_5785, undefined, t87243, uint32_t(3)); }); (num(t87245) * (1.0 - (0.55 * num(({ const Value t87244[] = {t_45808, Value(1.5), Value(cut3_45800)}; call(G.S16_5785, undefined, t87244, uint32_t(3)); }))))); }); Value m3_45810 = ({ const Value t87246[] = {t_45808, get(c2_45795, NM(731), SITE(56219)), x_45803, Value(d_45802), made(SHAPE(169), {(less(t_45808, Value(0.7), 0) ? TX(4206) : ({ 0.0; undefined; }))})}; call(G.lies2_5792, undefined, t87246, uint32_t(5)); });
if (less(t_45808, Value(0.7), 0)) {
(void)({ const Value t87247[] = {m3_45810, add(ex_45801, Value((d_45802 * 0.12))), add(y02_45804, Value((0.03 * num(({ const Value t87248[] = {Value(Jmin(num(t_45808), 0.6)), Value(0.02)}; call(G.swing2_5773, undefined, t87248, uint32_t(2)); })))))}; call(G.reach7_5788, undefined, t87247, uint32_t(3)); });
} else {
(void)({ const Value t87249[] = {m3_45810, add(ex_45801, Value((d_45802 * 0.5))), Value((G.LIE_5787 + 0.34))}; call(G.reach7_5788, undefined, t87249, uint32_t(3)); });
}
return made(SHAPE(974), {made(SHAPE(323), {up6_45799}), listed({m3_45810}), listed({({ const Value t87250[] = {x_45803, Value(d_45802)}; call(G.board8_5789, undefined, t87250, uint32_t(2)); })}), listed({Value(function(w5949, "", 1, {ex_45801, t_45808, Value(run9_45809), y02_45804}, 2))})});
}
// function 171583
Value w5957(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45834 = c[0]; 
return ({ const Value t87294[] = {p2_45834, made(SHAPE(976), {Value(1.0)})}; call(G.silencer_1911, undefined, t87294, uint32_t(2)); });
}
// function 173636
Value w6116(const Call& c) { (void)c;   const Value p2_46395 = c.fn->held_()[0];  const Value t88954 = listOf(c[0]); Value q2_46396 = element(t88954, 0.0); Value c2_46397 = element(t88954, 1.0); Value n3_46398 = c[1]; 
(void)({ const Value t88955 = p2_46395; ({ const Value t88956[] = {Value((num(n3_46398) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(4526), TX(4527), Value(0.015)}; invoke(t88955, NM(158), SITE(57102), t88956, uint32_t(7)); }); });
(void)({ const Value t88957 = p2_46395; ({ const Value t88958[] = {Value(((num(n3_46398) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_46398, Value(2.0)) ? 0.11 : 0.05)), c2_46397, Value(0.0)}; invoke(t88957, NM(158), SITE(57103), t88958, uint32_t(6)); }); });
(void)({ const Value t88959 = p2_46395; ({ const Value t88960[] = {Value(((num(n3_46398) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(4342), Value(1.0), Value(0.004)}; invoke(t88959, NM(158), SITE(57104), t88960, uint32_t(7)); }); });
(void)({ const Value t88961 = p2_46395; ({ const Value t88962[] = {q2_46396, Value(((num(n3_46398) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(4449)}; invoke(t88961, NM(153), SITE(57105), t88962, uint32_t(5)); }); });
return undefined;
}
// function 173662
Value w6119(const Call& c) { (void)c;     Value p2_46404 = c[0]; 
(void)({ const Value t88989 = p2_46404; ({ const Value t88990[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(4528)}; invoke(t88989, NM(158), SITE(57120), t88990, uint32_t(5)); }); });
(void)({ const Value t88991 = p2_46404; ({ const Value t88992[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(4533), Value(0.0)}; invoke(t88991, NM(158), SITE(57121), t88992, uint32_t(6)); }); });
(void)({ const Value t88993 = p2_46404; ({ const Value t88994[] = {TX(4538), Value(0.26), Value(0.23), Value(0.06), TX(4249)}; invoke(t88993, NM(153), SITE(57122), t88994, uint32_t(5)); }); });
(void)({ const Value t88995 = p2_46404; ({ const Value t88996[] = {TX(4539), Value(0.26), Value(0.16), Value(0.04), TX(4515)}; invoke(t88995, NM(153), SITE(57123), t88996, uint32_t(5)); }); });
(void)({ const Value t88997 = p2_46404; ({ const Value t88998[] = {TX(4540), Value(0.21), Value(0.045), Value(0.034), TX(4515)}; invoke(t88997, NM(153), SITE(57124), t88998, uint32_t(5)); }); });
(void)({ const Value t88999 = p2_46404; ({ const Value t89000[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(4541), TX(4515), Value(0.0), Value(0.004)}; invoke(t88999, NM(158), SITE(57125), t89000, uint32_t(8)); }); });
(void)({ const Value t89001 = p2_46404; ({ const Value t89002[] = {Value(0.08), Value(0.19), Value(0.025), TX(4542), Value(0.0)}; invoke(t89001, NM(143), SITE(57126), t89002, uint32_t(5)); }); });
(void)({ const Value t89003 = p2_46404; ({ const Value t89004[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(4543), Value(0.0)}; invoke(t89003, NM(158), SITE(57127), t89004, uint32_t(6)); }); });
return undefined;
}
// tells 175108
Value f6276(Value c2_46846, Value d_46847) { Globals& G = *now_; 
const Value t89998 = c2_46846; needObject(t89998); Value P15_46848 = get(t89998, NM(832), SITE(57706)); Value G21_46849 = get(t89998, NM(468), SITE(57707)); bool v_46850 = equal(get(d_46847, NM(164), SITE(57708)), TX(4650)); Value X_46851 = add(get(P15_46848, NM(158), SITE(57709)), Value(0.15)); Value r_46852 = ({ const Value t89999[] = {TX(3014), add(get(P15_46848, NM(327), SITE(57710)), Value(0.4))}; construct(G.Way2_5779, t89999, uint32_t(2)); }); Value z_46853 = ({ const Value t90000[] = {TX(3033), add(get(P15_46848, NM(327), SITE(57711)), Value(1.0))}; construct(G.Way2_5779, t90000, uint32_t(2)); });
(void)({ const Value t90009 = ({ const Value t90007 = ({ const Value t90005 = ({ const Value t90003 = ({ const Value t90001 = r_46852; ({ const Value t90002[] = {add(X_46851, Value(0.95)), Value(1.2)}; invoke(t90001, NM(1089), SITE(57712), t90002, uint32_t(2)); }); }); ({ const Value t90004[] = {Value((-1.0))}; invoke(t90003, NM(838), SITE(57713), t90004, uint32_t(1)); }); }); ({ const Value t90006[] = {TX(70), Value(2.0), made(SHAPE(1009), {made(SHAPE(1033), {Value(0.2)})})}; invoke(t90005, NM(1093), SITE(57714), t90006, uint32_t(3)); }); }); ({ const Value t90008[] = {TX(67), Value(9.0)}; invoke(t90007, NM(1093), SITE(57715), t90008, uint32_t(2)); }); }); invoke(t90009, NM(76), SITE(57716), nullptr, uint32_t(0)); });
(void)({ const Value t90016 = ({ const Value t90014 = ({ const Value t90012 = ({ const Value t90010 = z_46853; ({ const Value t90011[] = {add(X_46851, Value(1.6)), Value(1.2)}; invoke(t90010, NM(1089), SITE(57717), t90011, uint32_t(2)); }); }); ({ const Value t90013[] = {Value((-1.0))}; invoke(t90012, NM(838), SITE(57718), t90013, uint32_t(1)); }); }); ({ const Value t90015[] = {TX(70), Value(20.0), made(SHAPE(1009), {made(SHAPE(1033), {Value(0.3)})})}; invoke(t90014, NM(1093), SITE(57719), t90015, uint32_t(3)); }); }); invoke(t90016, NM(76), SITE(57720), nullptr, uint32_t(0)); });
return made(SHAPE(1046), {Value(6.2), listed({add(X_46851, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(3014), (truthy(({ const Value t90017[] = {d_46847}; call(G.eased_5974, undefined, t90017, uint32_t(1)); })) ? TX(4682) : TX(4683))})}), listed({listed({Value(0.1), TX(4669), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w6277, "at", 1, {r_46852, Value(v_46850), d_46847, G21_46849, z_46853, X_46851}, 2))});
}
// function 175161
Value w6298(const Call& c) { (void)c;     Value p4_46910 = c[0]; 
return f1923(p4_46910, undefined);
}
// function 175626
Value w6396(const Call& c) { (void)c;   const Value c2_47270 = c.fn->held_()[0];  Value p2_47297 = c[0]; 
(void)({ const Value t90862 = p2_47297; ({ const Value t90863[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_47270, NM(731), SITE(58268)), TX(3123)) ? TX(1771) : TX(4112))}; invoke(t90862, NM(254), SITE(58269), t90863, uint32_t(2)); }); });
(void)({ const Value t90864 = p2_47297; ({ const Value t90865[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(2614)}; invoke(t90864, NM(158), SITE(58270), t90865, uint32_t(5)); }); });
(void)({ const Value t90866 = p2_47297; ({ const Value t90867[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(4130), Value(0.0)}; invoke(t90866, NM(158), SITE(58271), t90867, uint32_t(6)); }); });
(void)({ const Value t90868 = p2_47297; ({ const Value t90869[] = {TX(4111), Value(0.005), Value((-0.115)), Value(0.055), TX(4274)}; invoke(t90868, NM(153), SITE(58272), t90869, uint32_t(5)); }); });
return undefined;
}
// function 178444
Value w6522(const Call& c) { (void)c;   const Value G21_47820 = c.fn->held_()[0]; const Value d_47818 = c.fn->held_()[1]; const Value t_47837 = c.fn->held_()[2];  Value p2_47847 = c[0]; 
return f6491(p2_47847, G21_47820, get(d_47818, NM(265), SITE(58931)), t_47837);
}
// function 190559
Value w6714(const Call& c) { (void)c;   const Value used_48505 = c.fn->held_()[0];  Value n3_48513 = c[0]; 
return Value(!truthy(({ const Value t93949 = used_48505; ({ const Value t93950[] = {n3_48513}; invoke(t93949, NM(306), SITE(60955), t93950, uint32_t(1)); }); })));
}
// dec 74
Value w6765(const Call& c) { (void)c; Value self = c.self;    Value kind3_48641 = c[0]; Value t94883 = c[1]; if (t94883.undef()) t94883 = Value(0.0); Value d_48642 = t94883; 
return Value(Jmax(0.0, num(add(d_48642, ({ const Value t94884 = element(element(get(self, NM(763), SITE(62061)), kind3_48641), 3.0); truthy(t94884) ? t94884 : Value(0.0); })))));
}
// fuel 84
Value w6768(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_48649 = c[0]; 
Value v_48650 = get(get(self, NM(763), SITE(62068)), NM(2506), SITE(62069)); double g_48651 = (equal(v_48650, get(G.VOL_11, NM(2620), SITE(62072))) ? 235.215 : ((equal(v_48650, get(G.VOL_11, NM(2612), SITE(62070))) || less(get(self, NM(164), SITE(62071)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_48649, Value(0.0), 3) ? TX(2) : (truthy(g_48651) ? (less(l_48649, Value((g_48651 / 99.0)), 0) ? TX(5309) : glue({({ const Value t94899 = Value((g_48651 / num(l_48649))); ({ const Value t94900[] = {Value((((g_48651 / num(l_48649)) < 10.0) ? 1.0 : 0.0))}; invoke(t94899, NM(195), SITE(62073), t94900, uint32_t(1)); }); }), TX(5310)})) : glue({({ const Value t94901 = l_48649; ({ const Value t94902[] = {Value((less(l_48649, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t94901, NM(195), SITE(62074), t94902, uint32_t(1)); }); }), TX(5311)})));
}
// function 811
Value w6856(const Call& c) { (void)c;     Value a2_48946 = c[0]; Value b_48947 = c[1]; 
return add(add(a2_48946, b_48947), Value(9.0));
}
// draw 1299
Value w6933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_49313 = c[0]; Value trace4_49314 = c[1]; 
Value x_49315 = ({ const Value t96453 = get(self, NM(78), SITE(63546)); invoke(t96453, NM(1249), SITE(63547), nullptr, uint32_t(0)); });
if (!truthy(x_49315)) {
return undefined;
}
const Value t96454 = get(self, NM(78), SITE(63548)); needObject(t96454); Value w_49316 = get(t96454, NM(4), SITE(63549)); Value h4_49317 = get(t96454, NM(203), SITE(63550)); bool two10_49318 = equal(({ Value t96456; t96456 = ({ const Value t96457 = get(self, NM(1099), SITE(63551)); if (t96457.none()) goto L96455; get(t96457, NM(57), SITE(63552)); }); L96455: t96456; }), TX(665)); double a2_49319 = (two10_49318 ? 60.0 : 0.0); double b_49320 = (two10_49318 ? 180.0 : 240.0); double base11_49321 = (num(h4_49317) - 20.0); double H6_49322 = (base11_49321 - 18.0);
Value pk_49323 = Value(0.0); double at18_49324 = 0.0;
{ double i_49328 = a2_49319;
for (; (i_49328 < b_49320); (i_49328 = (i_49328 + 1.0))) {
if (({ Value t96459 = element(trace4_49314, i_49328); less(t96459, pk_49323, 1); })) {
{
(void)(pk_49323 = element(trace4_49314, i_49328));
(void)(at18_49324 = i_49328);
}
}
} }
(void)({ const Value t96460 = self; const Value t96462 = get(t96460, NM(13), SITE(63553)); const Value t96463 = add(t96462, Value((({ double t96464 = Jmax(20.0, (num(pk_49323) * 1.12)); (t96464 - num(get(self, NM(13), SITE(63554)))); }) * 0.08))); set(t96460, NM(13), t96463, SITE(63555)); t96463; });
(void)({ const Value t96465 = get(self, NM(78), SITE(63556)); ({ const Value t96466[] = {Value(function(w6934, "", 1, {Value(base11_49321), w_49316, Value(two10_49318), h4_49317}, 2))}; invoke(t96465, NM(1915), SITE(63557), t96466, uint32_t(1)); }); });
Value Y_49326 = Value(function(w6937, "Y", 1, {Value(base11_49321), Value(H6_49322), self}, 2));
(void)({ const Value t96467 = x_49315; invoke(t96467, NM(180), SITE(63558), nullptr, uint32_t(0)); });
(void)({ const Value t96468 = x_49315; ({ const Value t96469[] = {Value(0.0), Value(base11_49321)}; invoke(t96468, NM(187), SITE(63559), t96469, uint32_t(2)); }); });
{ double i_49337 = a2_49319;
for (; (i_49337 < b_49320); (i_49337 = (i_49337 + 1.0))) {
(void)({ const Value t96471 = x_49315; ({ const Value t96472[] = {Value(f6936(i_49337, a2_49319, b_49320, w_49316)), ({ const Value t96473[] = {element(trace4_49314, i_49337)}; call(Y_49326, undefined, t96473, uint32_t(1)); })}; invoke(t96471, NM(186), SITE(63560), t96472, uint32_t(2)); }); });
} }
(void)({ const Value t96474 = x_49315; ({ const Value t96475[] = {w_49316, Value(base11_49321)}; invoke(t96474, NM(186), SITE(63561), t96475, uint32_t(2)); }); });
(void)({ const Value t96476 = TX(5406); set(x_49315, NM(27), t96476, SITE(63562)); t96476; });
(void)({ const Value t96477 = x_49315; invoke(t96477, NM(182), SITE(63563), nullptr, uint32_t(0)); });
(void)({ const Value t96478 = x_49315; invoke(t96478, NM(180), SITE(63564), nullptr, uint32_t(0)); });
{ double i_49338 = a2_49319;
for (; (i_49338 < b_49320); (i_49338 = (i_49338 + 1.0))) {
if ((i_49338 == a2_49319)) { (void)({ const Value t96480 = x_49315; ({ const Value t96481[] = {Value(f6936(i_49338, a2_49319, b_49320, w_49316)), ({ const Value t96482[] = {element(trace4_49314, i_49338)}; call(Y_49326, undefined, t96482, uint32_t(1)); })}; invoke(t96480, NM(187), SITE(63565), t96481, uint32_t(2)); }); });
 } else { (void)({ const Value t96483 = x_49315; ({ const Value t96484[] = {Value(f6936(i_49338, a2_49319, b_49320, w_49316)), ({ const Value t96485[] = {element(trace4_49314, i_49338)}; call(Y_49326, undefined, t96485, uint32_t(1)); })}; invoke(t96483, NM(186), SITE(63566), t96484, uint32_t(2)); }); });
 }
} }
(void)({ const Value t96486 = get(G.C_30, NM(1614), SITE(63567)); set(x_49315, NM(179), t96486, SITE(63568)); t96486; });
(void)({ const double t96487 = 1.6; set(x_49315, NM(183), Value(t96487), SITE(63569)); t96487; });
(void)({ const Value t96488 = x_49315; invoke(t96488, NM(184), SITE(63570), nullptr, uint32_t(0)); });
(void)({ const Value t96489[] = {x_49315, TX(5407), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_59, undefined, t96489, uint32_t(5)); });
Value n3_49327 = ({ Value t96509 = ({ const Value t96490[] = {({ const Value t96491 = get(self, NM(949), SITE(63571)); ({ const Value t96492[] = {TX(5408), ({ const Value t96493 = G.U_21; ({ const Value t96494[] = {TX(5324), pk_49323}; invoke(t96493, NM(329), SITE(63572), t96494, uint32_t(2)); }); }), ({ const Value t96495 = G.U_21; ({ const Value t96496[] = {TX(5324), get(self, NM(13), SITE(63573))}; invoke(t96495, NM(329), SITE(63574), t96496, uint32_t(2)); }); }), ({ const Value t96497 = G.U_21; ({ const Value t96498[] = {TX(5324)}; invoke(t96497, NM(2618), SITE(63575), t96498, uint32_t(1)); }); })}; invoke(t96491, NM(54), SITE(63576), t96492, uint32_t(4)); }); }), ({ const Value t96499 = G.U_21; ({ const Value t96500[] = {TX(5324)}; invoke(t96499, NM(2618), SITE(63577), t96500, uint32_t(1)); }); })}; call(G.fix_32, undefined, t96490, uint32_t(2)); }); double t96510 = ({ double t96507 = (num(w_49316) - 7.0); (t96507 - num(({ ({ const Value t96502 = ({ const Value t96501[] = {Value(11.0)}; call(G.F_31, undefined, t96501, uint32_t(1)); }); set(x_49315, NM(26), t96502, SITE(63578)); t96502; }); (get(({ const Value t96503 = x_49315; ({ const Value t96504[] = {({ const Value t96505 = G.U_21; ({ const Value t96506[] = {TX(5324)}; invoke(t96505, NM(65), SITE(63579), t96506, uint32_t(1)); }); })}; invoke(t96503, NM(28), SITE(63580), t96504, uint32_t(1)); }); }), NM(29), SITE(63581))); }))); }); Value t96511 = ({ const Value t96508[] = {Value(17.0), Value(600.0)}; call(G.F_31, undefined, t96508, uint32_t(2)); }); f4(x_49315, t96509, Value(t96510), Value(15.0), t96511, get(G.C_30, NM(39), SITE(63582)), undefined); });
(void)({ const Value t96512[] = {x_49315, ({ const Value t96513 = G.U_21; ({ const Value t96514[] = {TX(5324)}; invoke(t96513, NM(65), SITE(63583), t96514, uint32_t(1)); }); }), Value((num(w_49316) - 2.0)), Value(14.0), Value(11.0), get(G.C_30, NM(280), SITE(63584)), TX(9)}; call(G.label_59, undefined, t96512, uint32_t(7)); });
(void)({ const Value t96515 = get(G.C_30, NM(39), SITE(63585)); set(x_49315, NM(27), t96515, SITE(63586)); t96515; });
(void)({ const Value t96516 = x_49315; invoke(t96516, NM(180), SITE(63587), nullptr, uint32_t(0)); });
(void)({ const Value t96517 = x_49315; ({ const Value t96518[] = {Value(f6936(at18_49324, a2_49319, b_49320, w_49316)), ({ const Value t96519[] = {pk_49323}; call(Y_49326, undefined, t96519, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU_33)}; invoke(t96517, NM(196), SITE(63588), t96518, uint32_t(5)); }); });
(void)({ const Value t96520 = x_49315; invoke(t96520, NM(182), SITE(63589), nullptr, uint32_t(0)); });
return undefined;
}
// function 2005
Value w7010(const Call& c) { (void)c;   const Value p_49743 = c.fn->held_()[0]; const Value dim15_49749 = c.fn->held_()[1]; const Value W9_49748 = c.fn->held_()[2]; const Value clamp63_49428 = c.fn->held_()[3];  const Value t97504 = listOf(c[0]); Value n3_49750 = element(t97504, 0.0); Value s2_49751 = element(t97504, 1.0); Value f3_49752 = element(t97504, 2.0); Value i_49753 = c[1]; 
double y_49754 = ((-35.0) + (num(i_49753) * 34.0));
bool low9_49755 = less(get(p_49743, NM(164), SITE(64226)), Value(0.82), 0);
(void)({ const Value t97505 = p_49743; ({ const Value t97506[] = {n3_49750, Value((-131.0)), Value((low9_49755 ? (y_49754 + 6.0) : (y_49754 - 1.0))), Value((low9_49755 ? 9.0 : 7.0)), dim15_49749, made(SHAPE(1279), {TX(13), Value(30.0), Value(9.0)})}; invoke(t97505, NM(109), SITE(64227), t97506, uint32_t(6)); }); });
if (!low9_49755) {
(void)({ const Value t97507 = p_49743; ({ const Value t97508[] = {s2_49751, Value((-131.0)), Value((y_49754 + 11.0)), Value(10.0), W9_49748, made(SHAPE(1280), {TX(13), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t97507, NM(39), SITE(64228), t97508, uint32_t(6)); }); });
}
(void)({ const Value t97509 = p_49743; ({ const Value t97510[] = {Value((-131.0)), Value((y_49754 + 19.0)), Value(32.0), Value(2.2), TX(5671)}; invoke(t97509, NM(245), SITE(64229), t97510, uint32_t(5)); }); });
(void)({ const Value t97511 = p_49743; ({ const Value t97512[] = {Value((-131.0)), Value((y_49754 + 19.0)), Value((32.0 * num(({ const Value t97513[] = {f3_49752}; call(clamp63_49428, undefined, t97513, uint32_t(1)); })))), Value(2.2), ((equal(n3_49750, TX(5425)) ? less(f3_49752, Value(0.12), 0) : less(f3_49752, Value(0.92), 1)) ? TX(5663) : W9_49748)}; invoke(t97511, NM(245), SITE(64230), t97512, uint32_t(5)); }); });
return undefined;
}
// max 2143
Value w7016(const Call& c) { (void)c;      
return Value(8000.0);
}
// tape2 2931
Value f7082(Value s2_50295, double x_50296, double y_50297, double w_50298, Value p_50290) { 
(void)({ const Value t98912 = p_50290; ({ const Value t98913[] = {Value((x_50296 - (w_50298 / 2.0))), Value((y_50297 - 6.0)), Value(w_50298), Value(12.0), Value(1.0), TX(5935), TX(5549), Value(0.5)}; invoke(t98912, NM(113), SITE(65050), t98913, uint32_t(8)); }); });
(void)({ const Value t98914 = p_50290; ({ const Value t98915[] = {s2_50295, Value(x_50296), Value(y_50297), Value(8.4), TX(5919), made(SHAPE(1293), {TX(5913), Value(700.0), Value((w_50298 - 4.0)), Value(4.5)})}; invoke(t98914, NM(109), SITE(65051), t98915, uint32_t(6)); }); });
return undefined;
}
// water 4891
Value w7241(const Call& c) { (void)c;     Value t_51281 = c[0]; 
return Value(((num(({ const Value t100813 = get(t_51281, NM(2649), SITE(66231)); !t100813.none() ? t100813 : Value(20.0); })) - 20.0) / 110.0));
}
// block 5062
Value w7260(const Call& c) { (void)c;     Value p_51345 = c[0]; Value S37_51346 = c[1]; Value col_51347 = c[2]; 
{ double i_51348 = 0.0;
for (; (i_51348 < 22.0); (i_51348 = (i_51348 + 1.0))) {
{
Value a2_51349 = add(({ const Value t101068 = p_51345; ({ const Value t101069[] = {S37_51346, Value((({ Value t101070 = get(S37_51346, NM(251), SITE(66391)); (num(t101070) * i_51348); }) / 22.0))}; invoke(t101068, NM(1497), SITE(66392), t101069, uint32_t(2)); }); }), Value(0.012)); double b_51350 = (num(({ const Value t101071 = p_51345; ({ const Value t101072[] = {S37_51346, Value((({ Value t101073 = get(S37_51346, NM(251), SITE(66393)); (num(t101073) * (i_51348 + 1.0)); }) / 22.0))}; invoke(t101071, NM(1497), SITE(66394), t101072, uint32_t(2)); }); })) - 0.012); Value c2_51351 = ({ const Value t101074[] = {Value(i_51348), Value((({ Value t101075 = get(S37_51346, NM(251), SITE(66395)); (num(t101075) * (i_51348 + 0.5)); }) / 22.0))}; call(col_51347, undefined, t101074, uint32_t(2)); });
if (!truthy(c2_51351)) {
continue;
}
Value q2_51352 = listed({Value(std::cos(num(a2_51349))), Value(std::sin(num(a2_51349))), Value(std::cos(b_51350)), Value(std::sin(b_51350))});
(void)({ const Value t101076 = p_51345; ({ const Value t101077[] = {listed({Value((num(element(q2_51352, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_51352, 1.0)) * 104.0))), Value((num(element(q2_51352, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_51352, 1.0)) * 128.0))), Value((num(element(q2_51352, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_51352, 3.0)) * 128.0))), Value((num(element(q2_51352, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_51352, 3.0)) * 104.0)))})}; invoke(t101076, NM(274), SITE(66396), t101077, uint32_t(1)); }); });
(void)({ const Value t101078 = c2_51351; set(get(p_51345, NM(7), SITE(66397)), NM(27), t101078, SITE(66398)); t101078; });
(void)({ const Value t101079 = get(p_51345, NM(7), SITE(66399)); invoke(t101079, NM(182), SITE(66400), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// back 6334
Value w7363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51894 = c[0]; Value S37_51895 = c[1]; Value D10_51896 = c[2]; 
(void)({ const Value t102969 = p_51894; ({ const Value t102970[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(6487), TX(6488), Value(1.4)}; invoke(t102969, NM(307), SITE(67599), t102970, uint32_t(5)); }); });
(void)({ const Value t102971 = p_51894; ({ const Value t102972[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(6489), TX(6490)}; invoke(t102971, NM(113), SITE(67600), t102972, uint32_t(7)); }); });
(void)({ const Value t102973 = p_51894; ({ const Value t102974[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t102975 = p_51894; ({ const Value t102976[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(6491), TX(6492)}; invoke(t102975, NM(658), SITE(67601), t102976, uint32_t(6)); }); }), TX(4329)}; invoke(t102973, NM(307), SITE(67602), t102974, uint32_t(4)); }); });
(void)({ const Value t102977 = get(p_51894, NM(7), SITE(67603)); invoke(t102977, NM(35), SITE(67604), nullptr, uint32_t(0)); });
(void)({ const Value t102978 = get(p_51894, NM(7), SITE(67605)); invoke(t102978, NM(317), SITE(67606), nullptr, uint32_t(0)); });
for (Walk t102979(listed({Value((-1.0)), Value(1.0)})); t102979.next();) { Value m3_51899 = t102979.now();
(void)({ const Value t102980 = p_51894; ({ const Value t102981[] = {TX(6493), Value(1.4), Value((num(m3_51899) * 12.0)), Value((-32.0)), Value((num(m3_51899) * 66.0)), Value(92.0)}; invoke(t102980, NM(49), SITE(67607), t102981, uint32_t(6)); }); });
}
(void)({ const Value t102982 = p_51894; ({ const Value t102983[] = {TX(6494), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t102982, NM(49), SITE(67608), t102983, uint32_t(6)); }); });
(void)({ const Value t102984 = get(p_51894, NM(7), SITE(67609)); invoke(t102984, NM(40), SITE(67610), nullptr, uint32_t(0)); });
(void)({ const Value t102985[] = {Value(26.0), Value(function(w7364, "", 2, {p_51894, S37_51895, self}, 2))}; call(G.rowOf_171, undefined, t102985, uint32_t(2)); });
(void)({ const Value t102986[] = {Value(14.0), Value(function(w7365, "", 2, {p_51894, self}, 2))}; call(G.rowOf_171, undefined, t102986, uint32_t(2)); });
double n3_51897 = ({ Value t102987 = get(S37_51895, NM(251), SITE(67611)); (num(t102987) / num(get(S37_51895, NM(2710), SITE(67612)))); }); double e_51898 = Jmax(num(({ const Value t102988 = p_51894; ({ const Value t102989[] = {S37_51895, Value((108.0 / n3_51897)), Value(9.0), Value(0.75)}; invoke(t102988, NM(331), SITE(67613), t102989, uint32_t(4)); }); })), 1.0);
{ double i_51904 = 0.0;
for (; (i_51904 <= n3_51897); (void)(i_51904 = (i_51904 + e_51898))) {
(void)({ const Value t102991 = p_51894; ({ const Value t102992[] = {Value(({ double t102994 = ({ double t102993 = i_51904; (t102993 * num(get(S37_51895, NM(2710), SITE(67614)))); }); (t102994 / num(get(S37_51895, NM(2690), SITE(67615)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_51904 / n3_51897)))) - 13.0)), Value((79.0 - (98.0 * (i_51904 / n3_51897)))), Value(9.0), (({ double t102996 = ({ double t102995 = i_51904; (t102995 * num(get(S37_51895, NM(2710), SITE(67616)))); }); less(Value(t102996), get(S37_51895, NM(24), SITE(67617)), 3); }) ? TX(6495) : TX(6496)), ({ Obj* t102997 = object(2); copyInto(t102997, G.SQUARE_165); t102997->put(NM(301), Value(1.0)); Value{t102997}; })}; invoke(t102991, NM(2687), SITE(67618), t102992, uint32_t(6)); }); });
} }
(void)({ const Value t102998 = p_51894; ({ const Value t102999[] = {({ const Value t103000[] = {D10_51896}; call(G.two_156, undefined, t103000, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(6497), made(SHAPE(1262), {Value(32.0)})}; invoke(t102998, NM(109), SITE(67619), t102999, uint32_t(6)); }); });
return undefined;
}
// X 6415
Value w7374(const Call& c) { (void)c;     Value f3_51945 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_51945))));
}
// back 6636
Value w7404(const Call& c) { (void)c;     Value p_52048 = c[0]; Value S37_52049 = c[1]; Value D10_52050 = c[2]; 
(void)({ const Value t103405 = p_52048; ({ const Value t103406[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(6568), TX(6569), Value(21.0)}; invoke(t103405, NM(823), SITE(67895), t103406, uint32_t(8)); }); });
(void)({ const Value t103407 = p_52048; ({ const Value t103408[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(6570), Value(1.2)}; invoke(t103407, NM(113), SITE(67896), t103408, uint32_t(8)); }); });
for (Walk t103409(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t103409.next();) { const Value t103410 = listOf(t103409.now()); Value l_52053 = element(t103410, 0.0); Value w_52054 = element(t103410, 1.0);
{
(void)({ const Value t103411 = p_52048; ({ const Value t103412[] = {l_52053, Value((-72.0)), w_52054, Value(144.0), Value(9.0), TX(6571), TX(6572), Value(1.4)}; invoke(t103411, NM(113), SITE(67897), t103412, uint32_t(8)); }); });
(void)({ const Value t103413 = p_52048; ({ const Value t103414[] = {add(l_52053, Value(5.0)), Value((-67.0)), Value((num(w_52054) - 10.0)), Value(134.0), Value(14.0), ({ const Value t103415 = p_52048; ({ const Value t103416[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(6573), TX(6574), TX(6573)}; invoke(t103415, NM(658), SITE(67898), t103416, uint32_t(7)); }); }), TX(6575)}; invoke(t103413, NM(113), SITE(67899), t103414, uint32_t(7)); }); });
(void)({ const Value t103417 = get(p_52048, NM(7), SITE(67900)); invoke(t103417, NM(35), SITE(67901), nullptr, uint32_t(0)); });
(void)({ const Value t103418 = get(p_52048, NM(7), SITE(67902)); invoke(t103418, NM(317), SITE(67903), nullptr, uint32_t(0)); });
(void)({ const double t103419 = 0.35; set(get(p_52048, NM(7), SITE(67904)), NM(30), Value(t103419), SITE(67905)); t103419; });
{ double y_52055 = (-66.0);
for (; (y_52055 < 67.0); (void)(y_52055 = (y_52055 + 2.4))) {
(void)({ const Value t103421 = p_52048; ({ const Value t103422[] = {l_52053, Value(y_52055), w_52054, Value(0.8), TX(15)}; invoke(t103421, NM(245), SITE(67906), t103422, uint32_t(5)); }); });
} }
(void)({ const Value t103423 = get(p_52048, NM(7), SITE(67907)); invoke(t103423, NM(40), SITE(67908), nullptr, uint32_t(0)); });
}
}
double n3_52051 = ({ Value t103424 = get(S37_52049, NM(251), SITE(67909)); (num(t103424) / num(get(S37_52049, NM(2710), SITE(67910)))); }); double e_52052 = ((((108.0 / n3_52051) * num(get(p_52048, NM(164), SITE(67911)))) < 9.6) ? 2.0 : 1.0);
{ double i_52056 = 0.0;
for (; (i_52056 <= n3_52051); (void)(i_52056 = (i_52056 + e_52052))) {
(void)({ const Value t103426 = p_52048; ({ const Value t103427[] = {Value(toStr(Value(({ double t103429 = ({ double t103428 = i_52056; (t103428 * num(get(S37_52049, NM(2710), SITE(67912)))); }); (t103429 / num(get(S37_52049, NM(2690), SITE(67913)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_52056) / n3_52051))), Value(8.4), (({ double t103431 = ({ double t103430 = i_52056; (t103430 * num(get(S37_52049, NM(2710), SITE(67914)))); }); less(Value(t103431), get(S37_52049, NM(24), SITE(67915)), 3); }) ? TX(6576) : TX(6577)), made(SHAPE(1334), {TX(5913), Value(700.0), TX(9)})}; invoke(t103426, NM(39), SITE(67916), t103427, uint32_t(6)); }); });
} }
(void)({ const Value t103432 = TX(6578); set(get(p_52048, NM(7), SITE(67917)), NM(179), t103432, SITE(67918)); t103432; });
(void)({ const double t103433 = 1.0; set(get(p_52048, NM(7), SITE(67919)), NM(183), Value(t103433), SITE(67920)); t103433; });
(void)({ const Value t103434 = get(p_52048, NM(7), SITE(67921)); ({ const Value t103435[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t103434, NM(389), SITE(67922), t103435, uint32_t(4)); }); });
(void)({ const Value t103436 = p_52048; ({ const Value t103437[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t103438 = get(S37_52049, NM(24), SITE(67923)); (num(t103438) / num(get(S37_52049, NM(251), SITE(67924)))); })))), TX(6576)}; invoke(t103436, NM(245), SITE(67925), t103437, uint32_t(5)); }); });
return undefined;
}
// write 8168
Value w7576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_52843 = c[0]; Value s2_52844 = c[1]; Value x_52845 = c[2]; Value y_52846 = c[3]; Value h4_52847 = c[4]; Value col_52848 = c[5]; Value st6_52849 = c[6]; 
if (({ double t105214 = (num(h4_52847) * num(get(p_52843, NM(2729), SITE(69657)))); (t105214 < (G.LEAST2_193 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t105215 = regex(TX(6690), ""); ({ const Value t105216[] = {s2_52844}; invoke(t105215, NM(231), SITE(69658), t105216, uint32_t(1)); }); }))) {
(void)({ const Value t105217 = p_52843; ({ const Value t105218[] = {s2_52844, x_52845, y_52846, h4_52847, col_52848, st6_52849}; invoke(t105217, NM(2687), SITE(69659), t105218, uint32_t(6)); }); });
} else {
(void)({ const Value t105219 = p_52843; ({ const Value t105220[] = {s2_52844, x_52845, y_52846, h4_52847, col_52848}; invoke(t105219, NM(2731), SITE(69660), t105220, uint32_t(5)); }); });
}
(void)({ const Value t105221 = get(self, NM(1267), SITE(69661)); ({ const Value t105222[] = {listed({get(self, NM(54), SITE(69662)), s2_52844, x_52845, y_52846, Value((num(h4_52847) * num(get(p_52843, NM(2729), SITE(69663)))))})}; invoke(t105221, NM(2), SITE(69664), t105222, uint32_t(1)); }); });
return Value(true);
}
// farOf 8966
Value w7683(const Call& c) { Globals& G = *now_; (void)c;     Value q2_53296 = c[0]; 
return ({ Value t106416 = ({ Value t106415 = ({ Value t106414 = ({ const Value t106412[] = {q2_53296}; call(G.base_275, undefined, t106412, uint32_t(1)); }); add(t106414, Value(({ double t106413 = G.LANE_268; (t106413 * (num(get(q2_53296, NM(265), SITE(70751))) - 1.0)); }))); }); add(t106415, Value(G.HALF_270)); }); add(t106416, get(q2_53296, NM(363), SITE(70752))); });
}
// glowOf2 9945
Value w7777(const Call& c) { Globals& G = *now_; (void)c;     Value w_53825 = c[0]; Value s2_53826 = c[1]; 
Value c2_53827 = ({ const Value t107340 = w_53825; ({ const Value t107341[] = {s2_53826}; invoke(t107340, NM(118), SITE(71502), t107341, uint32_t(1)); }); });
return Value((!truthy(({ Value t107347; t107347 = ({ const Value t107348 = get(c2_53827, NM(121), SITE(71506)); if (t107348.none()) goto L107346; get(t107348, NM(130), SITE(71507)); }); L107346: t107347; })) ? 0.0 : (truthy(({ const Value t107344 = G.LATE3_388; ({ const Value t107345[] = {get(c2_53827, NM(120), SITE(71504))}; invoke(t107344, NM(58), SITE(71505), t107345, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t107343 = ({ Value t107342 = G.MANY2_387; element(t107342, get(c2_53827, NM(120), SITE(71503))); }); !t107343.none() ? t107343 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// hush 10889
Value w7821(const Call& c) { Globals& G = *now_; (void)c;     Value f3_53987 = c[0]; 
Value was_53988 = G.quiet2_457;
(void)(G.quiet2_457 = Value(true));
{ Finally fin_107590([&] {
(void)(G.quiet2_457 = was_53988);
});
{
(void)call(f3_53987, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// arcTo 11743
Value w7849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_54088 = restArgs(c, 0); 
if (G.held_494) {
(void)call(G.flush_505, undefined, nullptr, uint32_t(0));
}
(void)(G.has_493 = false);
(void)({ const Value t107713 = get(G.P2_478, NM(2707), SITE(71732)); ({ const Value t107714[] = {self, l_54088}; invoke(t107713, NM(239), SITE(71733), t107714, uint32_t(2)); }); });
return undefined;
}
// function 12702
Value w7928(const Call& c) { (void)c;   const double X_54544 = num(c.fn->held_()[0]);  Value q2_54546 = c[0]; 
return Value(((equal(get(q2_54546, NM(57), SITE(72597)), TX(61)) && (X_54544 > (num(get(q2_54546, NM(78), SITE(72598))) - 40.0))) && less(Value(X_54544), add(get(q2_54546, NM(76), SITE(72599)), Value(40.0)), 0)));
}
// function 13374
Value w7986(const Call& c) { (void)c;   const double k_54843 = num(c.fn->held_()[0]);  Value e_54849 = c[0]; 
return Value((num(e_54849) * Jmin(1.1, (0.3 + (0.72 * k_54843)))));
}
// function 14112
Value w8084(const Call& c) { (void)c;   const Value c2_55230 = c.fn->held_()[0]; const Value B13_55219 = c.fn->held_()[1];  const Value t110554 = listOf(c[0]); Value x_55251 = element(t110554, 0.0); Value y2_55252 = element(t110554, 1.0); Value n3_55253 = c[1]; 
return ({ const Value t110555 = c2_55230; const Value t110556 = element(t110555, (truthy(n3_55253) ? TX(116) : TX(117))); ({ const Value t110557[] = {({ const Value t110558 = B13_55219; ({ const Value t110559[] = {x_55251}; invoke(t110558, NM(114), SITE(73649), t110559, uint32_t(1)); }); }), ({ const Value t110560 = B13_55219; ({ const Value t110561[] = {y2_55252}; invoke(t110560, NM(271), SITE(73650), t110561, uint32_t(1)); }); })}; call(t110556, t110555, t110557, uint32_t(2)); }); });
}
// peakcable 14998
Value w8169(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55713 = c[0]; Value i_55714 = c[1]; Value T6_55715 = c[2]; 
Value P15_55716 = f139(K2_55713, T6_55715, made(SHAPE(260), {Value((less(({ const Value t111829 = T6_55715; ({ const Value t111830[] = {Value(1.0)}; invoke(t111829, NM(158), SITE(74472), t111830, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_55717 = (215.0 + (60.0 * num(({ const Value t111831 = T6_55715; ({ const Value t111832[] = {Value(2.0)}; invoke(t111831, NM(158), SITE(74473), t111832, uint32_t(1)); }); })))); double W9_55718 = 230.0; double peak3_55719 = 330.0; Value l_55722 = Value(array());
{ double a3_55740 = (peak3_55719 - W9_55718);
for (; (a3_55740 <= ((peak3_55719 + W9_55718) + 0.1)); (void)(a3_55740 = (a3_55740 + (W9_55718 / 20.0)))) {
(void)({ const Value t111834 = l_55722; ({ const Value t111835[] = {listed({Value(a3_55740), Value(f8171(Value(a3_55740), peak3_55719, W9_55718, h4_55717, i_55714, K2_55713, P15_55716))})}; invoke(t111834, NM(2), SITE(74474), t111835, uint32_t(1)); }); });
} }
Value foot8_55723 = Value(array());
{ double a3_55741 = (peak3_55719 + W9_55718);
for (; (a3_55741 >= ((peak3_55719 - W9_55718) - 0.1)); (void)(a3_55741 = (a3_55741 - (W9_55718 / 6.0)))) {
(void)({ const Value t111837 = foot8_55723; ({ const Value t111838[] = {listed({Value(a3_55741), Value((f8170(Value(a3_55741), K2_55713, i_55714, P15_55716) - 2.0))})}; invoke(t111837, NM(2), SITE(74475), t111838, uint32_t(1)); }); });
} }
(void)({ const Value t111839 = P15_55716; ({ const Value t111840[] = {({ Arr* t111841 = array(2); spread(t111841, l_55722); spread(t111841, foot8_55723); Value{t111841}; }), ({ const Value t111842 = K2_55713; ({ const Value t111843[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t111842, NM(310), SITE(74476), t111843, uint32_t(2)); }); })}; invoke(t111839, NM(275), SITE(74477), t111840, uint32_t(2)); }); });
(void)({ const Value t111844 = P15_55716; ({ const Value t111845[] = {({ Arr* t111846 = array(5); t111846->push(listed({Value(peak3_55719), Value(f8171(Value(peak3_55719), peak3_55719, W9_55718, h4_55717, i_55714, K2_55713, P15_55716))})); spread(t111846, ({ const Value t111847 = l_55722; ({ const Value t111848[] = {Value(function(w8172, "", 1, {Value(peak3_55719)}, 2))}; invoke(t111847, NM(53), SITE(74478), t111848, uint32_t(1)); }); })); t111846->push(listed({Value((peak3_55719 + W9_55718)), Value((f8170(Value((peak3_55719 + W9_55718)), K2_55713, i_55714, P15_55716) - 1.0))})); t111846->push(listed({Value((peak3_55719 + 60.0)), Value((f8170(Value((peak3_55719 + 60.0)), K2_55713, i_55714, P15_55716) - 1.0))})); t111846->push(listed({Value((peak3_55719 + 26.0)), Value((h4_55717 * 0.5))})); Value{t111846}; }), Value(0.16)}; invoke(t111844, NM(280), SITE(74479), t111845, uint32_t(2)); }); });
Value v_55724 = Value(array());
{ double e_55743 = 0.0;
for (; (e_55743 < 16.0); (e_55743 = (e_55743 + 1.0))) {
{
double a3_55744 = (peak3_55719 + (((num(({ const Value t111850 = T6_55715; ({ const Value t111851[] = {Value(3.0), Value(e_55743)}; invoke(t111850, NM(158), SITE(74480), t111851, uint32_t(2)); }); })) - 0.5) * W9_55718) * 1.5)); double b_55745 = ({ double t111854 = f8171(Value(a3_55744), peak3_55719, W9_55718, h4_55717, i_55714, K2_55713, P15_55716); (t111854 * (0.35 + (0.6 * num(({ const Value t111852 = T6_55715; ({ const Value t111853[] = {Value(4.0), Value(e_55743)}; invoke(t111852, NM(158), SITE(74481), t111853, uint32_t(2)); }); }))))); });
if ((b_55745 > (f8170(Value(a3_55744), K2_55713, i_55714, P15_55716) + 20.0))) {
(void)({ const Value t111855 = v_55724; ({ const Value t111856[] = {listed({listed({Value(a3_55744), Value(b_55745)}), listed({Value((a3_55744 + 2.0)), Value((b_55745 - 9.0))}), listed({Value((a3_55744 + (6.0 * (num(({ const Value t111857 = T6_55715; ({ const Value t111858[] = {Value(5.0), Value(e_55743)}; invoke(t111857, NM(158), SITE(74482), t111858, uint32_t(2)); }); })) - 0.3)))), Value((b_55745 - 20.0))})})}; invoke(t111855, NM(2), SITE(74483), t111856, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t111859 = P15_55716; ({ const Value t111860[] = {v_55724, ({ const Value t111861 = K2_55713; ({ const Value t111862[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t111861, NM(263), SITE(74484), t111862, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P15_55716, NM(265), SITE(74485))))))}; invoke(t111859, NM(276), SITE(74486), t111860, uint32_t(3)); }); });
if (less(get(K2_55713, NM(358), SITE(74487)), Value(0.3), 1)) {
(void)({ const Value t111863[] = {K2_55713, P15_55716, ({ const Value t111864 = l_55722; ({ const Value t111865[] = {Value(function(w8173, "", 1, {K2_55713, i_55714, P15_55716}, 2))}; invoke(t111864, NM(53), SITE(74488), t111865, uint32_t(1)); }); }), Value(function(w8174, "", 1, {T6_55715, K2_55713, i_55714, P15_55716}, 2))}; call(G.cap_697, undefined, t111863, uint32_t(4)); });
}
Value green4_55726 = Value(function(w8176, "green4", 1, {Value(h4_55717), i_55714, K2_55713, P15_55716, Value(peak3_55719), Value(W9_55718)}, 2));
(void)({ const Value t111866[] = {Value(function(w8180, "", 0, {P15_55716, green4_55726, foot8_55723, T6_55715, K2_55713, Value(peak3_55719), Value(W9_55718), i_55714, Value(h4_55717)}, 2))}; call(G.hush_460, undefined, t111866, uint32_t(1)); });
{ double e_55769 = 0.0;
for (; (e_55769 < 22.0); (e_55769 = (e_55769 + 1.0))) {
{
double a3_55770 = ((peak3_55719 - W9_55718) + (((2.0 * W9_55718) * ({ double t111870 = e_55769; (t111870 + (0.8 * num(({ const Value t111868 = T6_55715; ({ const Value t111869[] = {Value(6.0), Value(e_55769)}; invoke(t111868, NM(158), SITE(74489), t111869, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t111871 = P15_55716; ({ const Value t111872[] = {Value(a3_55770), Value(({ double t111876 = (f8170(Value(a3_55770), K2_55713, i_55714, P15_55716) - 0.5); (t111876 + ({ double t111875 = (f8175(Value(a3_55770), peak3_55719, W9_55718, h4_55717, i_55714, K2_55713, P15_55716) * 0.06); (t111875 * num(({ const Value t111873 = T6_55715; ({ const Value t111874[] = {Value(7.0), Value(e_55769)}; invoke(t111873, NM(158), SITE(74490), t111874, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t111877 = T6_55715; ({ const Value t111878[] = {Value(8.0), Value(e_55769)}; invoke(t111877, NM(158), SITE(74491), t111878, uint32_t(2)); }); }))))), TX(119), Value(e_55769)}; invoke(t111871, NM(291), SITE(74492), t111872, uint32_t(5)); }); });
}
} }
double mast4_55729 = 178.0; double top3_55730 = (h4_55717 - 1.0); Value a0_55731 = listed({Value(6.0), Value(8.0)}); Value a1_55732 = listed({Value(mast4_55729), Value((f8171(Value(mast4_55729), peak3_55719, W9_55718, h4_55717, i_55714, K2_55713, P15_55716) + 26.0))}); Value a2_55733 = listed({Value((peak3_55719 - 10.0)), Value((top3_55730 + 6.0))});
(void)({ const Value t111879 = P15_55716; ({ const Value t111880[] = {Value((peak3_55719 - 14.0)), Value((h4_55717 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t111879, NM(113), SITE(74493), t111880, uint32_t(5)); }); });
(void)({ const Value t111881 = P15_55716; ({ const Value t111882[] = {listed({listed({Value((peak3_55719 - 16.0)), Value((h4_55717 + 2.0))}), listed({Value((peak3_55719 - 14.0)), Value((h4_55717 + 7.0))}), listed({Value((peak3_55719 + 14.0)), Value((h4_55717 + 4.5))}), listed({Value((peak3_55719 + 17.0)), Value((h4_55717 + 1.5))})}), ({ const Value t111883 = P15_55716; ({ const Value t111884[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t111883, NM(279), SITE(74494), t111884, uint32_t(1)); }); })}; invoke(t111881, NM(275), SITE(74495), t111882, uint32_t(2)); }); });
(void)({ const Value t111885 = P15_55716; ({ const Value t111886[] = {Value((peak3_55719 - 10.0)), Value((h4_55717 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_55714, NM(137), SITE(74496)), made(SHAPE(500), {Value(1.0)})}; invoke(t111885, NM(284), SITE(74497), t111886, uint32_t(10)); }); });
(void)({ const Value t111887 = P15_55716; ({ const Value t111888[] = {listed({listed({Value((mast4_55729 - 4.0)), Value((f8171(Value(mast4_55729), peak3_55719, W9_55718, h4_55717, i_55714, K2_55713, P15_55716) - 4.0))}), listed({Value((mast4_55729 - 1.2)), element(a1_55732, 1.0)}), listed({Value((mast4_55729 + 1.2)), element(a1_55732, 1.0)}), listed({Value((mast4_55729 + 4.0)), Value((f8171(Value(mast4_55729), peak3_55719, W9_55718, h4_55717, i_55714, K2_55713, P15_55716) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t111887, NM(275), SITE(74498), t111888, uint32_t(2)); }); });
(void)({ const Value t111889 = P15_55716; ({ const Value t111890[] = {listed({listed({listed({Value((mast4_55729 - 5.0)), element(a1_55732, 1.0)}), listed({Value((mast4_55729 + 5.0)), element(a1_55732, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P15_55716, NM(265), SITE(74499))))))}; invoke(t111889, NM(276), SITE(74500), t111890, uint32_t(3)); }); });
for (Walk t111891(listed({Value(0.0), Value(2.4)})); t111891.next();) { Value o_55776 = t111891.now();
{
Value q2_55777 = Value(array());
{ double e_55778 = 0.0;
for (; (e_55778 <= 26.0); (e_55778 = (e_55778 + 1.0))) {
{
const Value t111893 = listOf(f8184((e_55778 / 26.0), a0_55731, a1_55732, a2_55733)); Value a3_55779 = element(t111893, 0.0); Value b_55780 = element(t111893, 1.0);
(void)({ const Value t111894 = q2_55777; ({ const Value t111895[] = {listed({a3_55779, Value((num(b_55780) - num(o_55776)))})}; invoke(t111894, NM(2), SITE(74501), t111895, uint32_t(1)); }); });
}
} }
(void)({ const Value t111896 = P15_55716; ({ const Value t111897[] = {listed({q2_55777}), get(P15_55716, NM(269), SITE(74502)), Value(0.7)}; invoke(t111896, NM(276), SITE(74503), t111897, uint32_t(3)); }); });
}
}
double u_55736 = ((1.0 - std::cos(num(({ double t111898 = (num(get(K2_55713, NM(154), SITE(74504))) / 42.0); add(Value(t111898), get(i_55714, NM(137), SITE(74505))); })))) / 2.0);
if (less(get(get(K2_55713, NM(192), SITE(74506)), NM(378), SITE(74507)), Value((-5.0)), 1)) {
for (Walk t111899(listed({listed({Value(u_55736), Value(0.0)}), listed({Value((1.0 - u_55736)), Value(2.4)})})); t111899.next();) { const Value t111900 = listOf(t111899.now()); Value q2_55781 = element(t111900, 0.0); Value o_55782 = element(t111900, 1.0);
{
const Value t111901 = listOf(f8184((0.03 + (0.94 * num(q2_55781))), a0_55731, a1_55732, a2_55733)); Value a3_55783 = element(t111901, 0.0); Value b_55784 = element(t111901, 1.0); double s2_55785 = Jmax(1.0, (1.5 / num(get(P15_55716, NM(265), SITE(74508)))));
(void)({ const Value t111902 = P15_55716; ({ const Value t111903[] = {listed({listed({listed({a3_55783, Value((num(b_55784) - num(o_55782)))}), listed({a3_55783, Value(((num(b_55784) - num(o_55782)) - (3.4 * s2_55785)))})})}), get(P15_55716, NM(269), SITE(74509)), Value(0.8)}; invoke(t111902, NM(276), SITE(74510), t111903, uint32_t(3)); }); });
(void)({ const Value t111904 = P15_55716; ({ const Value t111905[] = {Value((num(a3_55783) - (3.0 * s2_55785))), Value(((num(b_55784) - num(o_55782)) - (6.4 * s2_55785))), Value((6.0 * s2_55785)), Value((3.2 * s2_55785)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t111904, NM(113), SITE(74511), t111905, uint32_t(5)); }); });
(void)({ Value t111908 = get(P15_55716, NM(160), SITE(74512)); ({ const Value t111907 = ({ const Value t111906[] = {K2_55713, Value(0.8)}; call(G.css__698, undefined, t111906, uint32_t(2)); }); set(t111908, NM(27), t111907, SITE(74513)); t111907; }); });
(void)({ const Value t111909 = get(P15_55716, NM(160), SITE(74514)); ({ const Value t111910[] = {Value(({ Value t111915 = ({ const Value t111911 = P15_55716; ({ const Value t111912[] = {Value((num(a3_55783) - (2.5 * s2_55785)))}; invoke(t111911, NM(114), SITE(74515), t111912, uint32_t(1)); }); }); Jmin(num(t111915), num(({ const Value t111913 = P15_55716; ({ const Value t111914[] = {add(a3_55783, Value((2.5 * s2_55785)))}; invoke(t111913, NM(114), SITE(74516), t111914, uint32_t(1)); }); }))); })), ({ const Value t111916 = P15_55716; ({ const Value t111917[] = {Value(((num(b_55784) - num(o_55782)) - (3.7 * s2_55785)))}; invoke(t111916, NM(271), SITE(74517), t111917, uint32_t(1)); }); }), Value(((5.0 * s2_55785) * num(get(P15_55716, NM(265), SITE(74518))))), Value(((1.3 * s2_55785) * num(get(P15_55716, NM(265), SITE(74519)))))}; invoke(t111909, NM(46), SITE(74520), t111910, uint32_t(4)); }); });
}
}
}
(void)({ const Value t111918 = P15_55716; ({ const Value t111919[] = {Value((-20.0)), Value((f8170(Value((-20.0)), K2_55713, i_55714, P15_55716) - 2.0)), Value(28.0), Value((11.0 - f8170(Value((-20.0)), K2_55713, i_55714, P15_55716))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t111918, NM(113), SITE(74521), t111919, uint32_t(5)); }); });
(void)({ const Value t111920 = P15_55716; ({ const Value t111921[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t111922 = P15_55716; ({ const Value t111923[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t111922, NM(279), SITE(74522), t111923, uint32_t(1)); }); })}; invoke(t111920, NM(275), SITE(74523), t111921, uint32_t(2)); }); });
(void)({ const Value t111924 = P15_55716; ({ const Value t111925[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_55714, NM(137), SITE(74524)), Value(1.0)), made(SHAPE(500), {Value(1.0)})}; invoke(t111924, NM(284), SITE(74525), t111925, uint32_t(10)); }); });
(void)({ const Value t111926 = P15_55716; ({ const Value t111927[] = {Value(3.4), Value((f8170(Value(4.0), K2_55713, i_55714, P15_55716) - 1.0)), Value(2.0), Value((3.0 - (f8170(Value(4.0), K2_55713, i_55714, P15_55716) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t111926, NM(113), SITE(74526), t111927, uint32_t(5)); }); });
return undefined;
}
// skislope 15070
Value w8187(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55792 = c[0]; Value i_55793 = c[1]; Value T6_55794 = c[2]; 
const Value t111987 = K2_55792; needObject(t111987); Value c2_55795 = get(t111987, NM(160), SITE(74555)); Value css12_55796 = get(t111987, NM(263), SITE(74556)); Value L5_55797 = get(t111987, NM(192), SITE(74557)); Value z_55798 = get(i_55793, NM(139), SITE(74558)); double up6_55799 = (less(({ const Value t111988 = T6_55794; ({ const Value t111989[] = {Value(1.0)}; invoke(t111988, NM(158), SITE(74559), t111989, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_55800 = (num(z_55798) * 2.1); double w_55801 = 26.0; Value pts3_55803 = ({ const Value t111993 = ({ Arr* t111990 = array(1); spread(t111990, ({ const Value t111992 = ({ const Value t111991[] = {Value(13.0)}; call(global(NM(175), SITE(74560)), undefined, t111991, uint32_t(1)); }); invoke(t111992, NM(479), SITE(74561), nullptr, uint32_t(0)); })); Value{t111990}; }); ({ const Value t111994[] = {Value(function(w8189, "", 1, {z_55798, Value(z2_55800), i_55793, Value(up6_55799), K2_55792, Value(w_55801)}, 2))}; invoke(t111993, NM(16), SITE(74562), t111994, uint32_t(1)); }); });
if ((({ Value t111999 = ({ const Value t111995 = global(NM(14), SITE(74563)); ({ Arr* t111996 = array(1); spread(t111996, ({ const Value t111997 = pts3_55803; ({ const Value t111998[] = {Value(function(w8190, "", 1, {}, 2))}; invoke(t111997, NM(16), SITE(74564), t111998, uint32_t(1)); }); })); const Value t111996r = invoke(t111995, NM(252), SITE(74565), t111996->a, uint32_t(t111996->n)); keep(t111996); t111996r; }); }); less(t111999, add(get(K2_55792, NM(327), SITE(74566)), Value(40.0)), 1); }) || ({ Value t112004 = ({ const Value t112000 = global(NM(14), SITE(74567)); ({ Arr* t112001 = array(1); spread(t112001, ({ const Value t112002 = pts3_55803; ({ const Value t112003[] = {Value(function(w8191, "", 1, {}, 2))}; invoke(t112002, NM(16), SITE(74568), t112003, uint32_t(1)); }); })); const Value t112001r = invoke(t112000, NM(251), SITE(74569), t112001->a, uint32_t(t112001->n)); keep(t112001); t112001r; }); }); less(t112004, Value((num(get(get(K2_55792, NM(113), SITE(74570)), NM(7), SITE(74571))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_55810 = 1.0;
for (; (e_55810 < 13.0); (e_55810 = (e_55810 + 1.0))) {
(void)({ Value t112009 = element(pts3_55803, e_55810); ({ const double t112008 = ({ Value t112007 = element(element(pts3_55803, e_55810), 1.0); Jmin(num(t112007), ({ Value t112006 = element(element(pts3_55803, (e_55810 - 1.0)), 1.0); (num(t112006) - (1.2 * num(get(T6_55794, NM(265), SITE(74572))))); })); }); put(t112009, Value(1.0), Value(t112008)); t112008; }); });
} }
(void)({ const Value t112010 = c2_55795; invoke(t112010, NM(180), SITE(74573), nullptr, uint32_t(0)); });
(void)({ const Value t112011 = pts3_55803; ({ const Value t112012[] = {Value(function(w8192, "", 2, {c2_55795}, 2))}; invoke(t112011, NM(21), SITE(74574), t112012, uint32_t(1)); }); });
(void)({ const Value t112015 = ({ const Value t112014 = ({ const Value t112013 = pts3_55803; invoke(t112013, NM(232), SITE(74575), nullptr, uint32_t(0)); }); invoke(t112014, NM(222), SITE(74576), nullptr, uint32_t(0)); }); ({ const Value t112016[] = {Value(function(w8193, "", 1, {c2_55795}, 2))}; invoke(t112015, NM(21), SITE(74577), t112016, uint32_t(1)); }); });
(void)({ const Value t112017 = c2_55795; invoke(t112017, NM(185), SITE(74578), nullptr, uint32_t(0)); });
(void)({ const Value t112023 = (less(get(K2_55792, NM(358), SITE(74583)), Value(0.3), 1) ? ({ const Value t112018[] = {({ const Value t112019 = K2_55792; ({ const Value t112020[] = {get(L5_55797, NM(79), SITE(74579)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L5_55797, NM(293), SITE(74580))))))}; invoke(t112019, NM(264), SITE(74581), t112020, uint32_t(3)); }); }), Value(0.95)}; call(css12_55796, undefined, t112018, uint32_t(2)); }) : ({ const Value t112021 = T6_55794; ({ const Value t112022[] = {listed({Value(117.0), Value(135.0), Value(86.0)}), Value(0.7)}; invoke(t112021, NM(270), SITE(74582), t112022, uint32_t(2)); }); })); set(c2_55795, NM(27), t112023, SITE(74584)); t112023; });
(void)({ const Value t112024 = c2_55795; invoke(t112024, NM(182), SITE(74585), nullptr, uint32_t(0)); });
if ((less(get(K2_55792, NM(358), SITE(74586)), Value(0.3), 0) && ({ Value t112025 = get(K2_55792, NM(273), SITE(74587)); less(t112025, add(get(get(K2_55792, NM(151), SITE(74588)), NM(42), SITE(74589)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K2_55792, NM(358), SITE(74590)), Value(0.3), 1)) {
{
{ double j_55814 = 0.0;
for (; (j_55814 < 9.0); (j_55814 = (j_55814 + 1.0))) {
if (({ Value t112029 = get(L5_55797, NM(378), SITE(74591)); less(t112029, Value((1.0 - (5.0 * num(({ const Value t112027 = T6_55794; ({ const Value t112028[] = {Value(6.0), Value(j_55814)}; invoke(t112027, NM(158), SITE(74592), t112028, uint32_t(2)); }); }))))), 1); })) {
{
double u_55815 = (1.0 - Jmod(num(({ double t112035 = ({ Value t112032 = get(K2_55792, NM(154), SITE(74593)); (num(t112032) / (26.0 + (14.0 * num(({ const Value t112030 = T6_55794; ({ const Value t112031[] = {Value(3.0), Value(j_55814)}; invoke(t112030, NM(158), SITE(74594), t112031, uint32_t(2)); }); }))))); }); add(Value(t112035), ({ const Value t112033 = T6_55794; ({ const Value t112034[] = {Value(4.0), Value(j_55814)}; invoke(t112033, NM(158), SITE(74595), t112034, uint32_t(2)); }); })); })), 1.0)); double e_55816 = Jmin(11.0, double(i32((u_55815 * 12.0)) | i32(0.0))); double g_55817 = ((u_55815 * 12.0) - e_55816); Value a2_55818 = element(pts3_55803, e_55816); Value b_55819 = element(pts3_55803, (e_55816 + 1.0)); double wob_55820 = (std::sin(({ double t112036 = (num(get(K2_55792, NM(154), SITE(74596))) * 2.2); (t112036 + (j_55814 * 2.0)); })) * 0.34); Value x_55821 = ({ Value t112039 = ({ const Value t112037[] = {element(a2_55818, 0.0), element(b_55819, 0.0), Value(g_55817)}; call(G.mix3_261, undefined, t112037, uint32_t(3)); }); add(t112039, Value((wob_55820 * num(({ const Value t112038[] = {element(a2_55818, 2.0), element(b_55819, 2.0), Value(g_55817)}; call(G.mix3_261, undefined, t112038, uint32_t(3)); }))))); }); Value y_55822 = ({ const Value t112040[] = {element(a2_55818, 1.0), element(b_55819, 1.0), Value(g_55817)}; call(G.mix3_261, undefined, t112040, uint32_t(3)); }); double s2_55823 = Jmax(1.4, ((1.7 * num(get(T6_55794, NM(265), SITE(74597)))) * (1.0 - (0.45 * u_55815))));
(void)({ const Value t112046 = ({ const Value t112041[] = {({ const Value t112042 = L5_55797; ({ const Value t112043[] = {({ const Value t112044[] = {({ Value t112045 = get(get(get(get(K2_55792, NM(150), SITE(74598)), NM(79), SITE(74599)), NM(161), SITE(74600)), NM(91), SITE(74601)); element(t112045, Jmod(j_55814, 9.0)); })}; call(G.hex_690, undefined, t112044, uint32_t(1)); })}; invoke(t112042, NM(297), SITE(74602), t112043, uint32_t(1)); }); })}; call(css12_55796, undefined, t112041, uint32_t(1)); }); set(c2_55795, NM(27), t112046, SITE(74603)); t112046; });
(void)({ const Value t112047 = c2_55795; ({ const Value t112048[] = {Value((num(x_55821) - (s2_55823 * 0.25))), Value((num(y_55822) - s2_55823)), Value((s2_55823 * 0.5)), Value((s2_55823 * 0.8))}; invoke(t112047, NM(46), SITE(74604), t112048, uint32_t(4)); }); });
(void)({ const Value t112050 = ({ const Value t112049[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css12_55796, undefined, t112049, uint32_t(1)); }); set(c2_55795, NM(179), t112050, SITE(74605)); t112050; });
(void)({ const double t112051 = 0.7; set(c2_55795, NM(183), Value(t112051), SITE(74606)); t112051; });
(void)({ const Value t112052 = c2_55795; invoke(t112052, NM(180), SITE(74607), nullptr, uint32_t(0)); });
(void)({ const Value t112053 = c2_55795; ({ const Value t112054[] = {Value((num(x_55821) - (s2_55823 * 0.6))), add(y_55822, Value(((wob_55820 * s2_55823) * 0.5)))}; invoke(t112053, NM(187), SITE(74608), t112054, uint32_t(2)); }); });
(void)({ const Value t112055 = c2_55795; ({ const Value t112056[] = {add(x_55821, Value((s2_55823 * 0.6))), Value((num(y_55822) - ((wob_55820 * s2_55823) * 0.5)))}; invoke(t112055, NM(186), SITE(74609), t112056, uint32_t(2)); }); });
(void)({ const Value t112057 = c2_55795; invoke(t112057, NM(184), SITE(74610), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// flowerfield 19765
Value w8517(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57989 = c[0]; Value q2_57990 = c[1]; Value T6_57991 = c[2]; 
Value doy_57992 = ({ const Value t118207[] = {K2_57989}; call(G.doyOf_474, undefined, t118207, uint32_t(1)); }); Value P15_57993 = f139(K2_57989, T6_57991, undefined);
if ((less(doy_57992, Value(334.0), 1) && less(doy_57992, Value(359.0), 0))) {
{
(void)({ const Value t118208 = P15_57993; ({ const Value t118209[] = {({ Arr* t118210 = array(2); t118210->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t118210, ({ const Value t118211 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t118212[] = {Value(function(w8518, "", 1, {}, 2))}; invoke(t118211, NM(16), SITE(78664), t118212, uint32_t(1)); }); })); Value{t118210}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t118208, NM(276), SITE(78665), t118209, uint32_t(3)); }); });
{ double e_57996 = 0.0;
for (; (e_57996 < 11.0); (e_57996 = (e_57996 + 1.0))) {
(void)({ const Value t118214 = P15_57993; ({ const Value t118215[] = {Value(((-6.4) + (e_57996 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t118216 = T6_57991; ({ const Value t118217[] = {Value(e_57996)}; invoke(t118216, NM(158), SITE(78666), t118217, uint32_t(1)); }); }))))), TX(119), Value(e_57996)}; invoke(t118214, NM(291), SITE(78667), t118215, uint32_t(5)); }); });
} }
(void)({ const Value t118218 = P15_57993; ({ const Value t118219[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t118218, NM(113), SITE(78668), t118219, uint32_t(5)); }); });
(void)({ const Value t118220 = P15_57993; ({ const Value t118221[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t118222 = global(NM(175), SITE(78669)); ({ const Value t118223[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w8519, "", 2, {}, 2))}; invoke(t118222, NM(131), SITE(78670), t118223, uint32_t(2)); }); })}), get(P15_57993, NM(269), SITE(78671)), Value(0.9)}; invoke(t118220, NM(276), SITE(78672), t118221, uint32_t(3)); }); });
(void)({ const Value t118224 = P15_57993; ({ const Value t118225[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t118224, NM(113), SITE(78673), t118225, uint32_t(5)); }); });
(void)({ const Value t118226 = P15_57993; ({ const Value t118227[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P15_57993, NM(269), SITE(78674)), Value(1.0)}; invoke(t118226, NM(276), SITE(78675), t118227, uint32_t(3)); }); });
(void)({ const Value t118228 = P15_57993; ({ const Value t118229[] = {TX(6936), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t118228, NM(39), SITE(78676), t118229, uint32_t(5)); }); });
{ double e_57999 = 0.0;
for (; (e_57999 <= 12.0); (e_57999 = (e_57999 + 1.0))) {
(void)({ const Value t118231 = P15_57993; ({ const Value t118232[] = {Value(((-7.0) + ((e_57999 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_57999 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t118231, NM(287), SITE(78677), t118232, uint32_t(6)); }); });
} }
(void)({ const Value t118233[] = {K2_57989, q2_57990, Value(1.0), made(SHAPE(1455), {Value(3.0), TX(580), Value((-1.0))})}; call(G.one2_789, undefined, t118233, uint32_t(4)); });
(void)({ const Value t118234[] = {K2_57989, q2_57990, Value(3.4), made(SHAPE(1456), {Value(3.0), TX(6909), TX(979), Value(1.0)}), Value(1.0)}; call(G.one2_789, undefined, t118234, uint32_t(5)); });
(void)({ const Value t118235 = K2_57989; ({ const Value t118236[] = {Value((num(get(q2_57990, NM(78), SITE(78678))) - 1.0)), get(q2_57990, NM(139), SITE(78679)), ({ const Value t118237[] = {K2_57989, add(get(q2_57990, NM(141), SITE(78680)), Value(2.0)), made(SHAPE(1457), {TX(1317), Value(3.0), TX(6910)})}; call(G.kids_475, undefined, t118237, uint32_t(3)); })}; invoke(t118235, NM(157), SITE(78681), t118236, uint32_t(3)); }); });
return undefined;
}
}
double on13_57994 = ({ Value t118240 = ({ const Value t118238[] = {doy_57992, Value(176.0), Value(200.0)}; call(G.ease_263, undefined, t118238, uint32_t(3)); }); (num(t118240) * (1.0 - num(({ const Value t118239[] = {doy_57992, Value(276.0), Value(296.0)}; call(G.ease_263, undefined, t118239, uint32_t(3)); })))); });
(void)({ const Value t118241 = P15_57993; ({ const Value t118242[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t118241, NM(113), SITE(78682), t118242, uint32_t(5)); }); });
(void)({ const Value t118243 = P15_57993; ({ const Value t118244[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P15_57993, NM(269), SITE(78683)), Value(1.1)}; invoke(t118243, NM(276), SITE(78684), t118244, uint32_t(3)); }); });
(void)({ const Value t118245 = P15_57993; ({ const Value t118246[] = {TX(179), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t118245, NM(39), SITE(78685), t118246, uint32_t(5)); }); });
if ((on13_57994 > 0.1)) {
{ double e_58000 = 0.0;
for (; (e_58000 < 26.0); (e_58000 = (e_58000 + 1.0))) {
{
double a2_58001 = ((-2.4) + (e_58000 * 0.42)); double h4_58002 = ((1.1 + (0.7 * num(({ const Value t118248 = T6_57991; ({ const Value t118249[] = {Value(e_58000)}; invoke(t118248, NM(158), SITE(78686), t118249, uint32_t(1)); }); })))) * on13_57994);
(void)({ const Value t118250 = P15_57993; ({ const Value t118251[] = {listed({listed({listed({Value(a2_58001), Value(0.0)}), listed({Value(a2_58001), Value(h4_58002)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t118250, NM(276), SITE(78687), t118251, uint32_t(3)); }); });
(void)({ const Value t118252 = P15_57993; ({ const Value t118253[] = {Value(a2_58001), Value(h4_58002), Value(0.24), ({ Value t118254 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t118254, double(i32(e_58000) & i32(3.0))); }), Value(false)}; invoke(t118252, NM(262), SITE(78688), t118253, uint32_t(5)); }); });
if (!truthy(double(i32(e_58000) & i32(2.0)))) {
(void)({ const Value t118255 = P15_57993; ({ const Value t118256[] = {Value(a2_58001), Value(h4_58002), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t118255, NM(262), SITE(78689), t118256, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t118258 = (on13_57994 > 0.5); !t118258 ? Value(t118258) : ({ const Value t118257[] = {K2_57989}; call(G.out_787, undefined, t118257, uint32_t(1)); }); }))) {
(void)({ const Value t118259[] = {K2_57989, q2_57990, Value(3.0), made(SHAPE(1457), {TX(979), Value(2.0), TX(6937)})}; call(G.one2_789, undefined, t118259, uint32_t(4)); });
}
return undefined;
}
// n1 21579
Value w8613(const Call& c) { (void)c;     Value v_58349 = c[0]; 
double g_58350 = num(({ const Value t118903 = ({ const Value t118901 = global(NM(14), SITE(78968)); ({ Arr* t118902 = array(1); spread(t118902, v_58349); const Value t118902r = invoke(t118901, NM(1837), SITE(78969), t118902->a, uint32_t(t118902->n)); keep(t118902); t118902r; }); }); truthy(t118903) ? t118903 : Value(1.0); }));
return ({ const Value t118904 = v_58349; ({ const Value t118905[] = {Value(function(w8614, "", 1, {Value(g_58350)}, 2))}; invoke(t118904, NM(16), SITE(78970), t118905, uint32_t(1)); }); });
}
// function 22569
Value w8634(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58413 = c.fn->held_()[0];  Value x_58414 = c[0]; 
double i_58415 = 0.0;
while ((({ double t119005 = i_58415; (t119005 < (num(lengthOf(P15_58413, SITE(79021))) - 2.0)); }) && less(x_58414, element(element(P15_58413, (i_58415 + 1.0)), 0.0), 1))) {
(i_58415 = (i_58415 + 1.0));
}
const Value t119006 = listOf(element(P15_58413, i_58415)); Value a2_58416 = element(t119006, 0.0); Value p_58417 = element(t119006, 1.0); const Value t119007 = listOf(element(P15_58413, (i_58415 + 1.0))); Value b_58418 = element(t119007, 0.0); Value q2_58419 = element(t119007, 1.0); Value t_58420 = ({ const Value t119008[] = {Value(({ double t119009 = (num(x_58414) - num(a2_58416)); (t119009 / (num(b_58418) - num(a2_58416))); }))}; call(G.clamp5_900, undefined, t119008, uint32_t(1)); });
return add(p_58417, Value(({ double t119010 = (((num(q2_58419) - num(p_58417)) * num(t_58420)) * num(t_58420)); (t119010 * (3.0 - (2.0 * num(t_58420)))); })));
}
// FOOT 23270
Value w8685(const Call& c) { Globals& G = *now_; (void)c;     Value l_58658 = c[0]; 

return listed({({ const Value t119432[] = {f8686((-16.5), 5.2, l_58658), Value(4.6), Value(3.8)}; call(G.st_955, undefined, t119432, uint32_t(3)); }), ({ const Value t119433[] = {f8686((-11.5), 5.8, l_58658), Value(5.8), Value(4.4)}; call(G.st_955, undefined, t119433, uint32_t(3)); }), ({ const Value t119434[] = {f8686((-4.0), 4.9, l_58658), Value(4.9), Value(4.8)}; call(G.st_955, undefined, t119434, uint32_t(3)); }), ({ const Value t119435[] = {f8686(3.0, 3.5, l_58658), Value(3.5), Value(4.9)}; call(G.st_955, undefined, t119435, uint32_t(3)); }), ({ const Value t119436[] = {f8686(7.5, 3.0, l_58658), Value(2.7), Value(3.9)}; call(G.st_955, undefined, t119436, uint32_t(3)); })});
}
// function 23548
Value w8719(const Call& c) { Globals& G = *now_; (void)c;     Value p_58747 = c[0]; 
return ({ const Value t119606[] = {element(p_58747, 0.0), element(p_58747, 1.0), Value(5.0)}; call(G.st2_976, undefined, t119606, uint32_t(3)); });
}
// function 23564
Value w8726(const Call& c) { Globals& G = *now_; (void)c;   const Value at18_58760 = c.fn->held_()[0];  Value v_58769 = c[0]; 
return ({ const Value t119627[] = {add(at18_58760, element(v_58769, 2.0)), element(v_58769, 1.0), element(v_58769, 4.0)}; call(G.st2_976, undefined, t119627, uint32_t(3)); });
}
// function 23764
Value w8747(const Call& c) { (void)c;     Value q2_58820 = c[0]; 
return ({ const Value t119760 = ({ const Value t119758 = q2_58820; ({ const Value t119759[] = {TX(1)}; invoke(t119758, NM(20), SITE(79428), t119759, uint32_t(1)); }); }); ({ const Value t119761[] = {global(NM(640), SITE(79429))}; invoke(t119760, NM(16), SITE(79430), t119761, uint32_t(1)); }); });
}
// function 28572
Value w8860(const Call& c) { Globals& G = *now_; (void)c;     const Value t120362 = listOf(c[0]); Value p_59109 = element(t120362, 0.0); Value col_59110 = element(t120362, 1.0); Value back6_59111 = element(t120362, 2.0); 
return listed({({ const Value t120363[] = {p_59109}; call(G.P3_1097, undefined, t120363, uint32_t(1)); }), col_59110, back6_59111});
}
// function 28690
Value w8875(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_59159 = c.fn->held_()[0];  Value k2_59161 = c[0]; 
return Value(equal(element(G.CARS_1108, k2_59161), q2_59159));
}
// kitOf4 29637
Value w8916(const Call& c) { Globals& G = *now_; (void)c;     Value land2_59288 = c[0]; Value type_59289 = c[1]; 
return ({ const Value t120834 = ({ const Value t120833 = ({ const bool t120831 = equal(get(land2_59288, NM(50), SITE(80210)), TX(43)); !t120831 ? Value(t120831) : element(G.ALPS_1156, type_59289); }); truthy(t120833) ? t120833 : ({ Value t120832 = G.LAND_1157; element(t120832, get(land2_59288, NM(50), SITE(80211))); }); }); truthy(t120834) ? t120834 : TX(1018); });
}
// function 30027
Value w8942(const Call& c) { (void)c;   const Value prep_59429 = c.fn->held_()[0]; const Value L5_59420 = c.fn->held_()[1]; const Value V5_59414 = c.fn->held_()[2]; const Value moto2_59411 = c.fn->held_()[3];  Value o2_59431 = c[0]; 
(void)({ const Value t121210[] = {o2_59431}; call(prep_59429, undefined, t121210, uint32_t(1)); });
(void)({ const Value t121211 = L5_59420; set(o2_59431, NM(169), t121211, SITE(80578)); t121211; });
(void)({ const double t121212 = 1200.0; set(o2_59431, NM(363), Value(t121212), SITE(80579)); t121212; });
(void)({ const double t121213 = 9.0; set(o2_59431, NM(520), Value(t121213), SITE(80580)); t121213; });
(void)({ const double t121214 = 9.0; set(o2_59431, NM(604), Value(t121214), SITE(80581)); t121214; });
(void)({ const Value t121216 = ({ const Value t121215 = V5_59414; set(o2_59431, NM(109), t121215, SITE(80582)); t121215; }); set(o2_59431, NM(508), t121216, SITE(80583)); t121216; });
(void)({ const double t121217 = 7.5; set(o2_59431, NM(115), Value(t121217), SITE(80584)); t121217; });
(void)({ const bool t121218 = !truthy(moto2_59411); set(o2_59431, NM(2901), Value(t121218), SITE(80585)); t121218; });
(void)({ const double t121219 = 3.4; set(o2_59431, NM(2902), Value(t121219), SITE(80586)); t121219; });
(void)({ const double t121220 = 3.4; set(o2_59431, NM(798), Value(t121220), SITE(80587)); t121220; });
(void)({ const double t121221 = 0.4; set(o2_59431, NM(330), Value(t121221), SITE(80588)); t121221; });
(void)({ const double t121222 = Jmax(num(get(o2_59431, NM(13), SITE(80589))), 72.0); set(o2_59431, NM(13), Value(t121222), SITE(80590)); t121222; });
(void)({ const double t121223 = Jmax(num(get(o2_59431, NM(793), SITE(80591))), 190.0); set(o2_59431, NM(793), Value(t121223), SITE(80592)); t121223; });
return undefined;
}
// room 30876
Value w9027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_59819 = c[0]; 
Value T6_59820 = get(self, NM(571), SITE(81716)); Value q2_59821 = get(T6_59820, NM(505), SITE(81717)); double w_59822 = (num(({ const Value t122239[] = {T6_59820}; call(G.halfOf_1216, undefined, t122239, uint32_t(1)); })) - 0.02); double x_59823 = (-(({ double t122240 = G.LANE3_1208; (t122240 * (num(get(q2_59821, NM(146), SITE(81718))) - 1.0)); }) + 1.9));
double l0_59824 = (((-(num(({ const Value t122241 = T6_59820; ({ const Value t122242[] = {q2_59821}; invoke(t122241, NM(2917), SITE(81719), t122242, uint32_t(1)); }); })) - 30.0)) + w_59822) + 0.12); double h0_59825 = Jmin(0.72, ({ double t122245 = ((30.0 - num(({ const Value t122243 = T6_59820; ({ const Value t122244[] = {q2_59821}; invoke(t122243, NM(2916), SITE(81720), t122244, uint32_t(1)); }); }))) - w_59822); (t122245 + (truthy(get(T6_59820, NM(2933), SITE(81721))) ? 0.0 : 0.5)); }));
if ((less(get(T6_59820, NM(590), SITE(81722)), Value((-0.4)), 0) && !truthy(get(T6_59820, NM(2933), SITE(81723))))) {
(void)(h0_59825 = ({ double t122248 = h0_59825; Jmax(t122248, ((-2.4) * num(({ const Value t122246 = T6_59820; ({ const Value t122247[] = {get(T6_59820, NM(78), SITE(81724)), get(T6_59820, NM(188), SITE(81725))}; invoke(t122246, NM(392), SITE(81726), t122247, uint32_t(2)); }); })))); }));
}
if (truthy(({ const Value t122249 = get(get(T6_59820, NM(1508), SITE(81727)), NM(2934), SITE(81728)); !truthy(t122249) ? t122249 : Value(!equal(get(get(T6_59820, NM(1508), SITE(81729)), NM(164), SITE(81730)), null)); }))) {
(void)(l0_59824 = ({ double t122252 = l0_59824; Jmin(t122252, ((-num(({ double t122251 = ({ double t122250 = G.LANE3_1208; (t122250 * num(get(get(T6_59820, NM(1508), SITE(81731)), NM(558), SITE(81732)))); }); add(Value(t122251), get(q2_59821, NM(1385), SITE(81733))); }))) - 0.1)); }));
}
if (less(get(q2_59821, NM(544), SITE(81734)), Value(0.02), 1)) {
{
if (({ Value t122253 = get(T6_59820, NM(590), SITE(81735)); less(t122253, Value((num(get(q2_59821, NM(146), SITE(81736))) - 0.5)), 0); })) {
(void)(l0_59824 = Jmax(l0_59824, ((x_59823 + w_59822) + 0.1)));
} else {
(void)(h0_59825 = Jmin(h0_59825, ((x_59823 - w_59822) - 0.1)));
}
}
}
Box* lo_59826 = box(Value(l0_59824)); Box* hi_59827 = box(Value(h0_59825));
Value me_59828 = ({ const Value t122254[] = {T6_59820}; call(G.mine2_1205, undefined, t122254, uint32_t(1)); });
for (Walk t122255(get(T6_59820, NM(204), SITE(81737))); t122255.next();) { Value o_59829 = t122255.now();
{
if (truthy(({ const Value t122261 = get(o_59829, NM(562), SITE(81738)); truthy(t122261) ? t122261 : Value(({ double t122260 = std::fabs(({ Value t122256 = get(o_59829, NM(78), SITE(81739)); (num(t122256) - num(get(T6_59820, NM(78), SITE(81740)))); })); (t122260 > ({ double t122259 = (12.0 + (num(get(o_59829, NM(59), SITE(81741))) / 2.0)); (t122259 + (std::fabs(({ Value t122258 = get(T6_59820, NM(188), SITE(81742)); (num(t122258) - ({ Value t122257 = get(o_59829, NM(188), SITE(81743)); (num(t122257) * num(get(o_59829, NM(145), SITE(81744)))); })); })) * num(t_59819))); })); })); }))) {
continue;
}
double u_59830 = ({ Value t122263 = get(T6_59820, NM(188), SITE(81745)); (num(t122263) - ({ Value t122262 = get(o_59829, NM(188), SITE(81746)); (num(t122262) * num(get(o_59829, NM(145), SITE(81747)))); })); });
(void)({ const Value t122264 = f793(T6_59820, o_59829, G.B2_1212); ({ const Value t122265[] = {Value(function(w9028, "", 2, {me_59828, Value(u_59830), t_59819, o_59829, Value(reinterpret_cast<uint64_t>(lo_59826), 0), Value(w_59822), Value(reinterpret_cast<uint64_t>(hi_59827), 0), self}, 2))}; invoke(t122264, NM(21), SITE(81748), t122265, uint32_t(1)); }); });
}
}
if (({ Value t122266 = lo_59826->v; less(t122266, hi_59827->v, 1); })) {
(void)(lo_59826->v = (hi_59827->v = ({ const Value t122267[] = {Value((num(({ Value t122268 = lo_59826->v; add(t122268, hi_59827->v); })) / 2.0)), Value(l0_59824), Value(h0_59825)}; call(G.clamp4_260, undefined, t122267, uint32_t(3)); })));
}
return listed({lo_59826->v, hi_59827->v});
}
// step 30941
Value w9031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_59861 = c[0]; Value off3_59862 = c[1]; 
Value T6_59863 = get(self, NM(571), SITE(81818));
if (truthy(({ const Value t122335 = ({ const bool t122334 = less(get(T6_59863, NM(272), SITE(81819)), Value(6.0), 1); t122334 ? Value(t122334) : ({ const Value t122333 = off3_59862; !truthy(t122333) ? t122333 : Value(!less(get(T6_59863, NM(272), SITE(81820)), Value(0.0), 1)); }); }); truthy(t122335) ? t122335 : Value(less(dt_59861, Value(0.0), 2)); }))) {
return undefined;
}
Value me_59864 = ({ const Value t122336[] = {T6_59863}; call(G.mine2_1205, undefined, t122336, uint32_t(1)); });
for (Walk t122337(get(T6_59863, NM(204), SITE(81821))); t122337.next();) { Value o_59865 = t122337.now();
{
if (truthy(({ const Value t122341 = get(o_59865, NM(562), SITE(81822)); truthy(t122341) ? t122341 : Value(({ double t122340 = std::fabs(({ Value t122338 = get(o_59865, NM(78), SITE(81823)); (num(t122338) - num(get(T6_59863, NM(78), SITE(81824)))); })); (t122340 > (({ double t122339 = (num(get(o_59865, NM(59), SITE(81825))) / 2.0); (t122339 + (num(get(T6_59863, NM(59), SITE(81826))) / 2.0)); }) + 1.0)); })); }))) {
continue;
}
Value l_59866 = f793(T6_59863, o_59865, G.B_1211);
{ double n3_59867 = 0.0;
for (; ({ double t122343 = n3_59867; less(Value(t122343), lengthOf(l_59866, SITE(81827)), 0); }); (n3_59867 = (n3_59867 + 1.0))) {
{
Value x_59868 = ({ Value t122344 = me_59864; f795(t122344, element(l_59866, n3_59867)); });
if ((!truthy(x_59868) || less(get(x_59868, NM(159), SITE(81828)), Value(0.0), 2))) {
continue;
}
double u_59869 = ({ Value t122346 = get(T6_59863, NM(188), SITE(81829)); (num(t122346) - ({ Value t122345 = get(o_59865, NM(188), SITE(81830)); (num(t122345) * num(get(o_59865, NM(145), SITE(81831)))); })); }); double weight2_59870 = (truthy(({ const Value t122349 = G.HEAVY2_1213; ({ const Value t122350[] = {get(T6_59863, NM(57), SITE(81837))}; invoke(t122349, NM(58), SITE(81838), t122350, uint32_t(1)); }); })) ? (truthy(get(o_59865, NM(792), SITE(81832))) ? 0.5 : 0.12) : (truthy(({ const Value t122347 = G.LIGHT_1214; ({ const Value t122348[] = {get(T6_59863, NM(57), SITE(81835))}; invoke(t122347, NM(58), SITE(81836), t122348, uint32_t(1)); }); })) ? 0.95 : (truthy(get(o_59865, NM(792), SITE(81834))) ? 0.85 : (less(get(o_59865, NM(59), SITE(81833)), Value(2.7), 0) ? 0.1 : 0.5)))); double side8_59871 = (-num(get(x_59868, NM(115), SITE(81839))));
if (truthy(({ const Value t122355 = ({ const Value t122353 = ({ const bool t122352 = ((less(get(o_59865, NM(145), SITE(81840)), Value(0.0), 1) && ({ double t122351 = n3_59867; (t122351 == (num(lengthOf(l_59866, SITE(81841))) - 1.0)); })) && less(get(x_59868, NM(159), SITE(81842)), Value(0.45), 1)); !t122352 ? Value(t122352) : get(x_59868, NM(387), SITE(81843)); }); !truthy(t122353) ? t122353 : Value((u_59869 > 0.0)); }); !truthy(t122355) ? t122355 : Value(({ Value t122354 = get(x_59868, NM(96), SITE(81844)); less(t122354, Value((1.2 + ((u_59869 * num(dt_59861)) * 2.0))), 0); })); }))) {
{
(void)({ const Value t122357 = o_59865; Value t122356 = get(t122357, NM(2936), SITE(81845)); if (t122356.none()) { t122356 = get(o_59865, NM(188), SITE(81847)); set(t122357, NM(2936), t122356, SITE(81846)); } t122356; });
(void)({ const double t122360 = ({ Value t122359 = add(get(T6_59863, NM(188), SITE(81848)), Value(0.6)); Jmin(num(t122359), num(add(({ Value t122358 = get(o_59865, NM(188), SITE(81849)); add(t122358, Value((60.0 * num(dt_59861)))); }), Value((u_59869 * 0.5))))); }); set(o_59865, NM(188), Value(t122360), SITE(81850)); t122360; });
(void)({ const Value t122361 = o_59865; const Value t122363 = get(t122361, NM(78), SITE(81851)); const Value t122364 = add(t122363, Value(({ Value t122365 = get(x_59868, NM(96), SITE(81852)); Jmin(num(t122365), (16.0 * num(dt_59861))); }))); set(t122361, NM(78), t122364, SITE(81853)); t122364; });
}
}
bool held6_59872 = false;
if (truthy(({ const bool t122368 = (((n3_59867 == 0.0) && less(get(x_59868, NM(159), SITE(81854)), Value(0.45), 1)) && ({ Value t122366 = get(x_59868, NM(96), SITE(81855)); less(t122366, Value((1.2 + ((std::fabs(u_59869) * num(dt_59861)) * 2.0))), 0); })); !t122368 ? Value(t122368) : (less(get(o_59865, NM(145), SITE(81859)), Value(0.0), 1) ? Value((!truthy(get(x_59868, NM(387), SITE(81856))) && (u_59869 < 0.0))) : ({ const Value t122367 = get(x_59868, NM(387), SITE(81857)); !truthy(t122367) ? t122367 : Value((std::fabs(num(get(T6_59863, NM(188), SITE(81858)))) < 4.0)); })); }))) {
{
bool came_59881 = ((less(get(o_59865, NM(145), SITE(81860)), Value(0.0), 0) || less(get(T6_59863, NM(188), SITE(81861)), Value((-0.3)), 1)) || less(get(o_59865, NM(188), SITE(81862)), Value(0.3), 1));
(void)(held6_59872 = true);
(void)({ const double t122369 = 0.0; set(o_59865, NM(188), Value(t122369), SITE(81863)); t122369; });
if (came_59881) {
(void)({ const Value t122370 = o_59865; const Value t122372 = get(t122370, NM(78), SITE(81864)); const double t122373 = (num(t122372) - ({ Value t122375 = get(o_59865, NM(145), SITE(81865)); (num(t122375) * ({ Value t122374 = get(x_59868, NM(96), SITE(81866)); Jmin(num(t122374), (16.0 * num(dt_59861))); })); })); set(t122370, NM(78), Value(t122373), SITE(81867)); t122373; });
}
}
}
double part3_59873 = (held6_59872 ? 0.0 : ({ Value t122376 = get(x_59868, NM(159), SITE(81868)); Jmin(num(t122376), (7.0 * num(dt_59861))); })); double ours3_59874 = (truthy(off3_59862) ? 0.0 : Jmin((part3_59873 * weight2_59870), (5.5 * num(dt_59861)))); Value y_59875 = add(get(me_59864, NM(8), SITE(81869)), Value((side8_59871 * ours3_59874))); double a2_59876 = ({ double t122378 = (-(num(y_59875) - num(({ const Value t122377 = get(T6_59863, NM(272), SITE(81870)); truthy(t122377) ? t122377 : Value(0.0); })))); (t122378 / G.LANE3_1208); });
const Value t122381 = listOf(({ const Value t122379 = self; ({ const Value t122380[] = {Value(0.0)}; invoke(t122379, NM(430), SITE(81871), t122380, uint32_t(1)); }); })); Value lo_59877 = element(t122381, 0.0); Value hi_59878 = element(t122381, 1.0); bool free4_59879 = (!truthy(off3_59862) && ((side8_59871 > 0.0) ? less(y_59875, add(hi_59878, Value(0.05)), 2) : less(y_59875, Value((num(lo_59877) - 0.05)), 3)));
if (free4_59879) {
{
(void)({ const Value t122384 = ((a2_59876 < 0.0) ? Value(((-num(y_59875)) / 2.4)) : ({ const Value t122382 = get(T6_59863, NM(1508), SITE(81872)); ({ const Value t122383[] = {Value(a2_59876)}; invoke(t122382, NM(590), SITE(81873), t122383, uint32_t(1)); }); })); set(T6_59863, NM(590), t122384, SITE(81874)); t122384; });
if (((num(get(T6_59863, NM(1570), SITE(81875))) * (-side8_59871)) < 0.0)) {
(void)({ const Value t122385 = T6_59863; const Value t122387 = get(t122385, NM(1570), SITE(81876)); const double t122388 = (num(t122387) * 0.3); set(t122385, NM(1570), Value(t122388), SITE(81877)); t122388; });
}
(void)(me_59864 = ({ const Value t122389[] = {T6_59863}; call(G.mine2_1205, undefined, t122389, uint32_t(1)); }));
}
}
double his2_59880 = (part3_59873 - (free4_59879 ? ours3_59874 : 0.0));
{
double s2_59882 = ((-side8_59871) * his2_59880);
if (truthy(n3_59867)) {
{
Value g_59883 = get(o_59865, NM(420), SITE(81878)); double L5_59884 = (num(get(element(l_59866, n3_59867), NM(203), SITE(81879))) * 2.0);
if (truthy(g_59883)) {
{
(void)({ const Value t122390 = g_59883; const Value t122392 = get(t122390, NM(703), SITE(81880)); const Value t122393 = add(t122392, Value((s2_59882 * num(get(o_59865, NM(145), SITE(81881)))))); set(t122390, NM(703), t122393, SITE(81882)); t122393; });
(void)({ const Value t122394 = g_59883; const Value t122396 = get(t122394, NM(806), SITE(81883)); const double t122397 = (num(t122396) - ((s2_59882 * num(get(o_59865, NM(145), SITE(81884)))) / (L5_59884 * 0.75))); set(t122394, NM(806), Value(t122397), SITE(81885)); t122397; });
(void)({ const Value t122399 = ({ const Value t122398 = get(g_59883, NM(810), SITE(81886)); !t122398.none() ? t122398 : Value(0.0); }); set(g_59883, NM(810), t122399, SITE(81887)); t122399; });
}
}
}
} else {
{
double k_59885 = (({ Value t122404 = ({ const Value t122400 = get(T6_59863, NM(4), SITE(81888)); ({ const Value t122401[] = {get(o_59865, NM(78), SITE(81889)), add(get(o_59865, NM(54), SITE(81890)), Value(0.01)), get(o_59865, NM(145), SITE(81891))}; invoke(t122400, NM(139), SITE(81892), t122401, uint32_t(3)); }); }); (num(t122404) - num(({ const Value t122402 = get(T6_59863, NM(4), SITE(81893)); ({ const Value t122403[] = {get(o_59865, NM(78), SITE(81894)), get(o_59865, NM(54), SITE(81895)), get(o_59865, NM(145), SITE(81896))}; invoke(t122402, NM(139), SITE(81897), t122403, uint32_t(3)); }); }))); }) / 0.01);
(void)({ const Value t122405 = o_59865; const Value t122407 = get(t122405, NM(54), SITE(81898)); const Value t122408 = add(t122407, Value(((-s2_59882) / ({ const double t122409 = k_59885; truthy(t122409) ? t122409 : 3.7; })))); set(t122405, NM(54), t122408, SITE(81899)); t122408; });
}
}
}
if ((({ Value t122411 = get(T6_59863, NM(154), SITE(81900)); (num(t122411) - num(({ const Value t122410 = get(o_59865, NM(1031), SITE(81901)); !t122410.none() ? t122410 : Value((-9.0)); }))); }) > 0.5)) {
{
Value hard_59886 = ({ const Value t122412[] = {Value(({ double t122414 = (0.12 + (std::fabs(u_59869) * (truthy(({ const Value t122413 = get(x_59868, NM(387), SITE(81902)); !truthy(t122413) ? t122413 : Value(less(get(x_59868, NM(159), SITE(81903)), Value(0.45), 1)); })) ? 0.05 : 0.012))); (t122414 + (num(get(x_59868, NM(159), SITE(81904))) * 0.5)); }))}; call(G.clamp4_260, undefined, t122412, uint32_t(1)); });
({ const Value t122415 = self; const Value t122417 = get(t122415, NM(1940), SITE(81905)); const double t122418 = (num(t122417) + 1.0); set(t122415, NM(1940), Value(t122418), SITE(81906)); t122418; });
(void)({ const Value t122419 = made(SHAPE(1530), {hard_59886, Value(side8_59871), Value(std::fabs(u_59869)), o_59865}); set(self, NM(1430), t122419, SITE(81907)); t122419; });
(void)({ const double t122420 = ((-side8_59871) * num(hard_59886)); set(o_59865, NM(2937), Value(t122420), SITE(81908)); t122420; });
}
}
(void)({ const Value t122421 = get(T6_59863, NM(154), SITE(81909)); set(o_59865, NM(1031), t122421, SITE(81910)); t122421; });
}
} }
}
}
return undefined;
}
// most 31193
Value w9058(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60032 = c[0]; Value to2_60033 = c[1]; 
Value z0_60034 = ({ const Value t122672 = self; ({ const Value t122673[] = {o_60032}; invoke(t122672, NM(139), SITE(82118), t122673, uint32_t(1)); }); }); Value h4_60035 = ({ const Value t122674[] = {o_60032}; call(G.halfOf_1216, undefined, t122674, uint32_t(1)); });
for (Walk t122675(({ const Value t122676 = self; ({ const Value t122677[] = {o_60032, Value(1.0)}; invoke(t122676, NM(1148), SITE(82119), t122677, uint32_t(2)); }); })); t122675.next();) { Value e_60036 = t122675.now();
if (less(get(e_60036, NM(1200), SITE(82120)), Value(1.0), 0)) {
{
if ((less(to2_60033, z0_60034, 1) && ({ Value t122678 = get(e_60036, NM(126), SITE(82121)); less(t122678, Value((num(z0_60034) - 0.3)), 1); }))) {
(void)(to2_60033 = Value(Jmax(num(z0_60034), ({ Value t122680 = to2_60033; Jmin(num(t122680), ({ double t122679 = (num(get(e_60036, NM(126), SITE(82122))) - num(h4_60035)); (t122679 - G.TIGHT2_1218); })); }))));
} else {
if ((less(to2_60033, z0_60034, 0) && ({ Value t122681 = get(e_60036, NM(127), SITE(82123)); less(t122681, add(z0_60034, Value(0.3)), 0); }))) {
(void)(to2_60033 = Value(Jmin(num(z0_60034), ({ Value t122683 = to2_60033; Jmax(num(t122683), num(({ Value t122682 = add(get(e_60036, NM(127), SITE(82124)), h4_60035); add(t122682, Value(G.TIGHT2_1218)); }))); }))));
}
}
}
}
}
return to2_60033;
}
// function 31897
Value w9120(const Call& c) { (void)c;     Value p_60414 = c[0]; Value q3_60415 = c[1]; 
return Value(({ Value t123695 = get(p_60414, NM(1200), SITE(83133)); (num(t123695) - num(get(q3_60415, NM(1200), SITE(83134)))); }));
}
// function 33611
Value w9249(const Call& c) { (void)c;     Value o_61155 = c[0]; 
return ({ const Value t126612 = get(o_61155, NM(3020), SITE(86563)); !truthy(t126612) ? t126612 : Value(!truthy(get(o_61155, NM(562), SITE(86564)))); });
}
// creep 34661
Value w9386(const Call& c) { Globals& G = *now_; (void)c;     Value t_61504 = c[0]; 
return made(SHAPE(1607), {Value(0.2), Value(((-num(G.PI3_1304)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t127194[] = {Value((num(t_61504) * 5.0))}; call(G.sin2_1299, undefined, t127194, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// constructor 39118
Value w9530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t128244 = get(G.STOP_824, NM(742), SITE(87600)); set(self, NM(578), t128244, SITE(87601)); t128244; });
(void)({ const double t128245 = 0.0; set(self, NM(805), Value(t128245), SITE(87602)); t128245; });
(void)({ const Value t128247 = ({ const Value t128246 = TX(7128); set(self, NM(485), t128246, SITE(87603)); t128246; }); set(self, NM(558), t128247, SITE(87604)); t128247; });
(void)({ const Value t128248 = null; set(self, NM(2137), t128248, SITE(87605)); t128248; });
(void)({ const double t128250 = ({ const double t128249 = 0.0; set(self, NM(1745), Value(t128249), SITE(87606)); t128249; }); set(self, NM(12), Value(t128250), SITE(87607)); t128250; });
(void)({ const Value t128251 = TX(41); set(self, NM(57), t128251, SITE(87608)); t128251; });
(void)({ const double t128252 = 0.0; set(self, NM(1269), Value(t128252), SITE(87609)); t128252; });
(void)({ const double t128253 = 0.0; set(self, NM(126), Value(t128253), SITE(87610)); t128253; });
return self;
}
// function 39184
Value w9539(const Call& c) { (void)c;     Value a2_62128 = c[0]; Value b_62129 = c[1]; 
return Value(({ Value t128373 = element(b_62129, 1.0); (num(t128373) - num(element(a2_62128, 1.0))); }));
}
// hash2 39247
Value w9551(const Call& c) { (void)c;     Value l_62148 = restArgs(c, 0); 
double h4_62149 = 2166136261.0;
for (Walk t128416(l_62148); t128416.next();) { Value v_62150 = t128416.now();
{
(void)(h4_62149 = ({ double t128417 = h4_62149; double(i32(t128417) ^ i32((double(i32((num(v_62150) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_62149 = Jimul(({ double t128418 = h4_62149; double(i32(t128418) ^ i32(double(u32(h4_62149) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_62149 = ({ double t128419 = h4_62149; double(i32(t128419) ^ i32(double(u32(h4_62149) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_62149) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 41463
static Sleeper g9707(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who3_62850 = c.fn->held_()[0]; const Value o_62852 = c.fn->held_()[1]; const Value list5_62851 = c.fn->held_()[2]; Value S37_62853 = c[0]; 
Value a2_62854 = ({ const Value t130802 = S37_62853; ({ const Value t130803[] = {(equal(Value(kindOf(who3_62850)), TX(125)) ? ({ const Value t130804[] = {S37_62853}; call(who3_62850, undefined, t130804, uint32_t(1)); }) : (truthy(({ const Value t130807 = global(NM(175), SITE(89560)); ({ const Value t130808[] = {who3_62850}; invoke(t130807, NM(1574), SITE(89561), t130808, uint32_t(1)); }); })) ? ({ const Value t130805 = S37_62853; ({ const Value t130806[] = {who3_62850}; invoke(t130805, NM(1090), SITE(89559), t130806, uint32_t(1)); }); }) : who3_62850)), get(o_62852, NM(131), SITE(89562))}; invoke(t130802, NM(1091), SITE(89563), t130803, uint32_t(2)); }); });
if (truthy(get(o_62852, NM(58), SITE(89564)))) {
(void)({ const Value t130811 = (equal(Value(kindOf(get(o_62852, NM(58), SITE(89567)))), TX(125)) ? ({ const Value t130809 = o_62852; ({ const Value t130810[] = {S37_62853}; invoke(t130809, NM(58), SITE(89565), t130810, uint32_t(1)); }); }) : get(o_62852, NM(58), SITE(89566))); set(a2_62854, NM(58), t130811, SITE(89568)); t130811; });
}
Value t_62855 = ({ const Value t130819 = get(o_62852, NM(719), SITE(89569)); !truthy(t130819) ? t130819 : ({ const Value t130812 = S37_62853; ({ const Value t130813[] = {element(get(o_62852, NM(719), SITE(89570)), 0.0), ({ Value t130815 = get(S37_62853, NM(7), SITE(89571)); add(t130815, ({ const Value t130814 = element(get(o_62852, NM(719), SITE(89572)), 1.0); !t130814.none() ? t130814 : Value(0.8); })); }), ({ Value t130817 = get(S37_62853, NM(139), SITE(89573)); add(t130817, ({ const Value t130816 = element(get(o_62852, NM(719), SITE(89574)), 2.0); !t130816.none() ? t130816 : Value((-0.05)); })); }), ({ const Value t130818 = element(get(o_62852, NM(719), SITE(89575)), 3.0); truthy(t130818) ? t130818 : Value(object()); })}; invoke(t130812, NM(719), SITE(89576), t130813, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t130820 = a2_62854; ({ const Value t130821[] = {get(S37_62853, NM(7), SITE(89577)), get(S37_62853, NM(139), SITE(89578)), get(o_62852, NM(1089), SITE(89579))}; invoke(t130820, NM(1089), SITE(89580), t130821, uint32_t(3)); }); })});
for (Walk t130822(list5_62851); t130822.next();) { const Value t130823 = listOf(t130822.now()); Value pose4_62856 = element(t130823, 0.0); Value p_62857 = element(t130823, 1.0); Value q2_62858 = element(t130823, 2.0); Value t130824 = element(t130823, 3.0); if (t130824.undef()) t130824 = Value(object()); Value m3_62859 = t130824;
{
if (truthy(({ const Value t130827 = get(m3_62859, NM(1087), SITE(89581)); !truthy(t130827) ? t130827 : Value(!truthy(({ const Value t130825 = S37_62853; ({ const Value t130826[] = {get(m3_62859, NM(1087), SITE(89582))}; invoke(t130825, NM(254), SITE(89583), t130826, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t130828 = m3_62859; needObject(t130828); Value snd_62860 = get(t130828, NM(1075), SITE(89584)); Value t130829 = get(t130828, NM(1076), SITE(89585)); if (t130829.undef()) t130829 = Value((-20.0)); Value dB_62861 = t130829; Value chance_62862 = get(t130828, NM(1087), SITE(89586)); Value rest5_62863 = restOf(t130828, {NM(1075), NM(1076), NM(1087)});
if (truthy(snd_62860)) {
(void)({ const Value t130830 = S37_62853; ({ const Value t130831[] = {snd_62860, dB_62861, a2_62854, Value(0.3)}; invoke(t130830, NM(1075), SITE(89587), t130831, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t130832 = a2_62854; ({ const Value t130833[] = {pose4_62856, ({ const Value t130834 = S37_62853; ({ const Value t130835[] = {p_62857, q2_62858}; invoke(t130834, NM(146), SITE(89588), t130835, uint32_t(2)); }); }), ({ Obj* t130836 = object(2); copyInto(t130836, ((isIn(TX(7181), rest5_62863) || !truthy(get(o_62852, NM(58), SITE(89590)))) ? Value(object()) : made(SHAPE(169), {get(a2_62854, NM(58), SITE(89589))}))); copyInto(t130836, rest5_62863); Value{t130836}; })}; invoke(t130832, NM(1093), SITE(89591), t130833, uint32_t(3)); }); })});
}
}
if (truthy(t_62855)) {
(void)({ const bool t130837 = true; set(t_62855, NM(1097), Value(t130837), SITE(89592)); t130837; });
}
if (truthy(get(o_62852, NM(1084), SITE(89593)))) {
(void)({ const Value t130838 = ({ 0.0; undefined; }); set(a2_62854, NM(58), t130838, SITE(89594)); t130838; });
}
(void)(co_await Each{({ const Value t130839 = a2_62854; ({ const Value t130840[] = {({ const Value t130841 = get(o_62852, NM(543), SITE(89595)); truthy(t130841) ? t130841 : Value(0.0); }), get(o_62852, NM(1089), SITE(89596))}; invoke(t130839, NM(590), SITE(89597), t130840, uint32_t(2)); }); })});
co_return undefined;
}
Value w9707(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9707(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41504
Value w9714(const Call& c) { (void)c;   const Value S37_62866 = c.fn->held_()[0]; const Value s2_62868 = c.fn->held_()[1]; const Value scared_62874 = c.fn->held_()[2]; const Value v_62872 = c.fn->held_()[3];  Value c2_62883 = c[0]; Value i_62884 = c[1]; 
return ({ const Value t130933 = Value(function(w9715, "", 0, {S37_62866, i_62884, c2_62883, s2_62868, scared_62874, v_62872}, 0)); call(t130933, undefined, nullptr, uint32_t(0)); });
}
// roll5 45949
static Sleeper g9796(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_63110 = c.fn->held_()[0]; const Value b_63111 = c.fn->held_()[1]; const Value S37_63108 = c.fn->held_()[2]; Value x_63113 = c[0]; Value end2_63114 = c[1]; 
(void)({ const Value t132225 = TX(2000); set(a2_63110, NM(496), t132225, SITE(90607)); t132225; });
(void)({ const Value t132226 = TX(2000); set(a2_63110, NM(144), t132226, SITE(90608)); t132226; });
double dir_63115 = (less(x_63113, get(a2_63110, NM(7), SITE(90609)), 0) ? (-1.0) : 1.0);
(void)({ const double t132228 = ({ const double t132227 = dir_63115; set(b_63111, NM(145), Value(t132227), SITE(90610)); t132227; }); set(a2_63110, NM(145), Value(t132228), SITE(90611)); t132228; });
while ((((num(x_63113) - num(get(a2_63110, NM(7), SITE(90612)))) * dir_63115) > 0.0)) {
{
Value dt_63116 = (co_await Rest{undefined});
if (truthy(({ const Value t132229 = get(S37_63108, NM(1044), SITE(90613)); ({ const Value t132230[] = {add(get(a2_63110, NM(7), SITE(90614)), Value((dir_63115 * 1.2))), get(a2_63110, NM(139), SITE(90615)), get(a2_63110, NM(7), SITE(90616)), get(a2_63110, NM(139), SITE(90617))}; invoke(t132229, NM(1109), SITE(90618), t132230, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t132231 = a2_63110; const Value t132233 = get(t132231, NM(7), SITE(90619)); const Value t132234 = add(t132233, Value(((dir_63115 * 3.4) * num(dt_63116)))); set(t132231, NM(7), t132234, SITE(90620)); t132234; });
(void)({ const Value t132235 = add(get(a2_63110, NM(7), SITE(90621)), Value((dir_63115 * 0.1))); set(b_63111, NM(7), t132235, SITE(90622)); t132235; });
}
}
co_return undefined;
}
Value w9796(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9796(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46612
static Sleeper g9863(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63293 = c[0]; 
Value s2_63294 = ({ const Value t133582 = S37_63293; ({ const Value t133583[] = {TX(13), TX(9)}; invoke(t133582, NM(1090), SITE(91554), t133583, uint32_t(2)); }); }); Value a2_63295 = ({ const Value t133584 = S37_63293; ({ const Value t133585[] = {({ const Value t133586 = S37_63293; ({ const Value t133587[] = {TX(1272), TX(1246), TX(1023)}; invoke(t133586, NM(1090), SITE(91555), t133587, uint32_t(3)); }); }), s2_63294}; invoke(t133584, NM(1091), SITE(91556), t133585, uint32_t(2)); }); });
(void)({ const Value t133588 = TX(183); set(a2_63295, NM(58), t133588, SITE(91557)); t133588; });
(void)({ const Value t133591 = ({ const Value t133589 = S37_63293; ({ const Value t133590[] = {TX(1215), TX(83), TX(7202)}; invoke(t133589, NM(1090), SITE(91558), t133590, uint32_t(3)); }); }); set(a2_63295, NM(171), t133591, SITE(91559)); t133591; });
(void)(co_await Each{({ const Value t133592 = a2_63295; ({ const Value t133593[] = {get(S37_63293, NM(7), SITE(91560)), get(S37_63293, NM(139), SITE(91561))}; invoke(t133592, NM(1089), SITE(91562), t133593, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t133594 = a2_63295; ({ const Value t133595[] = {TX(68), Value(6.0), made(SHAPE(169), {TX(68)})}; invoke(t133594, NM(1093), SITE(91563), t133595, uint32_t(3)); }); })});
if (truthy(({ const Value t133596 = S37_63293; ({ const Value t133597[] = {Value(0.3)}; invoke(t133596, NM(254), SITE(91564), t133597, uint32_t(1)); }); }))) {
{
Value c2_63296 = ({ const Value t133598 = S37_63293; ({ const Value t133599[] = {TX(183), add(get(S37_63293, NM(7), SITE(91565)), Value(0.4)), get(S37_63293, NM(139), SITE(91566))}; invoke(t133598, NM(719), SITE(91567), t133599, uint32_t(3)); }); });
(void)({ const Value t133600 = S37_63293; ({ const Value t133601[] = {TX(1342), Value((-18.0)), c2_63296}; invoke(t133600, NM(1075), SITE(91568), t133601, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t133602 = a2_63295; ({ const Value t133603[] = {TX(1286), Value(1.6), made(SHAPE(169), {({ 0.0; undefined; })})}; invoke(t133602, NM(1093), SITE(91569), t133603, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t133604 = a2_63295; ({ const Value t133605[] = {TX(1139), Value(4.0), made(SHAPE(169), {({ 0.0; undefined; })})}; invoke(t133604, NM(1093), SITE(91570), t133605, uint32_t(3)); }); })});
(void)({ const bool t133606 = true; set(c2_63296, NM(1097), Value(t133606), SITE(91571)); t133606; });
}
}
(void)(co_await Each{({ const Value t133607 = a2_63295; ({ const Value t133608[] = {Value((equal(s2_63294, TX(13)) ? 1.0 : (-1.0)))}; invoke(t133607, NM(590), SITE(91572), t133608, uint32_t(1)); }); })});
co_return undefined;
}
Value w9863(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9863(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// z 47772
Value w9925(const Call& c) { (void)c;   const Value g_63516 = c.fn->held_()[0];   
return Value(f9923(g_63516));
}
// all 48055
Value w9959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_63630 = Value(array());
for (Walk t134735(get(self, NM(3067), SITE(92603))); t134735.next();) { Value S37_63631 = t134735.now();
(void)({ const Value t134736 = l_63630; ({ Arr* t134737 = array(1); spread(t134737, get(S37_63631, NM(204), SITE(92604))); const Value t134737r = invoke(t134736, NM(2), SITE(92605), t134737->a, uint32_t(t134737->n)); keep(t134737); t134737r; }); });
}
if (truthy(get(self, NM(3069), SITE(92606)))) {
(void)({ const Value t134738 = l_63630; ({ Arr* t134739 = array(1); spread(t134739, get(get(self, NM(3069), SITE(92607)), NM(204), SITE(92608))); const Value t134739r = invoke(t134738, NM(2), SITE(92609), t134739->a, uint32_t(t134739->n)); keep(t134739); t134739r; }); });
}
return l_63630;
}
// clothes 48372
Value w10036(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63874 = c[0]; Value a2_63875 = c[1]; 
return (!truthy(({ const Value t135361[] = {K2_63874, a2_63875}; call(G.outside_1665, undefined, t135361, uint32_t(2)); })) ? null : (truthy(get(a2_63875, NM(1114), SITE(93185))) ? ({ const Value t135359 = ({ const Value t135356[] = {({ Value t135357 = G.BEASTS_1405; element(t135357, get(a2_63875, NM(1114), SITE(93183))); })}; call(G.DRESS_1498, undefined, t135356, uint32_t(1)); }); !truthy(t135359) ? t135359 : ({ const Value t135358[] = {get(a2_63875, NM(50), SITE(93184))}; call(G.coat_1499, undefined, t135358, uint32_t(1)); }); }) : ({ const Value t135360[] = {K2_63874, a2_63875}; call(G.outfit_1501, undefined, t135360, uint32_t(2)); })));
}
// X 48422
Value f10040(Value v_63888, Value x_63880, Value m3_63882, Value d_63885) { 
return add(x_63880, Value(((num(v_63888) * num(m3_63882)) * num(d_63885))));
}
Value w10040(const Call& c) { (void)c; const Value x_63880 = c.fn->held_()[0]; const Value m3_63882 = c.fn->held_()[1]; const Value d_63885 = c.fn->held_()[2]; return Value(f10040(c[0], x_63880, m3_63882, d_63885)); }
// plant 50503
Value w10228(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant2_1940;
}
// times 50590
Value w10243(const Call& c) { (void)c;     Value c2_64738 = c[0]; Value k_64739 = c[1]; 
return listed({Value((num(element(c2_64738, 0.0)) * num(k_64739))), Value((num(element(c2_64738, 1.0)) * num(k_64739))), Value((num(element(c2_64738, 2.0)) * num(k_64739)))});
}
// function 50707
Value w10281(const Call& c) { (void)c;   const Value o_64849 = c.fn->held_()[0];   
return Value((num(o_64849) - 0.3));
}
// pit3 50774
Value w10297(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value j_64862 = c.fn->held_()[0]; const Value out10_64863 = c.fn->held_()[1]; const Value area5_64872 = c.fn->held_()[2];  Value k_64941 = c[0]; Value X_64942 = c[1]; Value o_64943 = c[2]; Value B13_64944 = c[3]; Value t137520 = c[4]; if (t137520.undef()) t137520 = Value(object()); Value more8_64945 = t137520; 
const Value t137521 = listOf(f1839(B13_64944)); Value len3_64946 = element(t137521, 0.0); Value wide4_64947 = element(t137521, 1.0); Value q2_64948 = ({ Obj* t137522 = object(15); t137522->put(NM(164), k_64941); t137522->put(NM(141), Value(({ double t137523 = (num(j_64862) * 16.0); (t137523 + Jmod(num(lengthOf(out10_64863, SITE(94687))), 16.0)); }))); t137522->put(NM(78), X_64942); t137522->put(NM(7), Value((-num(o_64943)))); t137522->put(NM(59), len3_64946); t137522->put(NM(4), wide4_64947); t137522->put(NM(684), B13_64944); t137522->put(NM(127), B13_64944); t137522->put(NM(563), Value((-1.0))); t137522->put(NM(1284), Value(0.5)); t137522->put(NM(137), Value((40.0 * num(({ const Value t137524 = self; ({ const Value t137525[] = {Value(212.0), j_64862, lengthOf(out10_64863, SITE(94688))}; invoke(t137524, NM(203), SITE(94689), t137525, uint32_t(3)); }); }))))); t137522->put(NM(128), Value(0.0)); t137522->put(NM(159), Value(0.0)); t137522->put(NM(247), Value(0.0)); copyInto(t137522, more8_64945); Value{t137522}; }); Value f3_64949 = (equal(k_64941, Value(0.0)) ? listed({Value(0.55), Value(0.54), Value(0.52)}) : (equal(k_64941, Value(1.0)) ? get(q2_64948, NM(247), SITE(94690)) : (equal(k_64941, Value(2.0)) ? Value((1.0 - (0.3 * num(get(q2_64948, NM(247), SITE(94691)))))) : ({ const Value t137529 = ({ Value t137528 = ({ const Value t137526 = self; ({ const Value t137527[] = {X_64942}; invoke(t137526, NM(1521), SITE(94692), t137527, uint32_t(1)); }); }); element(t137528, (num(k_64941) - 3.0)); }); ({ const Value t137530[] = {Value(function(w10298, "", 1, {q2_64948}, 2))}; invoke(t137529, NM(16), SITE(94693), t137530, uint32_t(1)); }); }))));
(void)({ Value t137533 = ({ const Value t137531 = f1840(q2_64948, MISSING); ({ const Value t137532[] = {Value(function(w10299, "", 1, {X_64942, o_64943}, 2))}; invoke(t137531, NM(16), SITE(94694), t137532, uint32_t(1)); }); }); f10286(t137533, f3_64949, made(SHAPE(1700), {Value((less(k_64941, Value(3.0), 0) ? 1.0 : 3.0)), Value((equal(k_64941, Value(1.0)) ? 1.0 : 0.0)), q2_64948}), out10_64863); });
return undefined;
}
// function 50775
Value w10298(const Call& c) { (void)c;   const Value q2_64948 = c.fn->held_()[0];  Value v_64950 = c[0]; 
return Value((1.0 + ({ double t137534 = (num(v_64950) - 1.0); (t137534 * num(get(q2_64948, NM(247), SITE(94695)))); })));
}
// mouth 50929
Value w10323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N9_65112 = c[0]; Value S03_65113 = c[1]; Value line10_65114 = c[2]; Value area5_65115 = c[3]; 
Value w_65116 = get(self, NM(4), SITE(94735));
for (Walk t137791(get(N9_65112, NM(1112), SITE(94736))); t137791.next();) { Value i_65117 = t137791.now();
for (Walk t137792(listed({Value((-1.0)), Value(1.0)})); t137792.next();) { Value d_65118 = t137792.now();
{
Value e_65119 = ({ Value t137793 = get(i_65117, NM(78), SITE(94737)); add(t137793, Value((num(d_65118) * num(get(G.STOP_824, NM(131), SITE(94738)))))); }); Value a2_65120 = ({ const Value t137794[] = {e_65119, Value((num(e_65119) - (num(d_65118) * 46.0)))}; call(G.min9_1715, undefined, t137794, uint32_t(2)); }); Value b_65121 = ({ const Value t137795[] = {e_65119, Value((num(e_65119) - (num(d_65118) * 46.0)))}; call(G.max9_1716, undefined, t137795, uint32_t(2)); });
if ((less(b_65121, S03_65113, 0) || less(a2_65120, add(S03_65113, Value(G.CELL7_1708)), 3))) {
continue;
}
Value p_65122 = Value(array());
{ Value X_65123 = ({ const Value t137797[] = {a2_65120, S03_65113}; call(G.max9_1716, undefined, t137797, uint32_t(2)); });
for (; ({ Value t137799 = X_65123; less(t137799, add(({ const Value t137798[] = {b_65121, add(S03_65113, Value(G.CELL7_1708))}; call(G.min9_1715, undefined, t137798, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_65123 = add(X_65123, Value(5.0)))) {
(void)({ const Value t137800 = p_65122; ({ const Value t137801[] = {listed({X_65123, Value((({ Value t137805 = ({ const Value t137802[] = {({ const Value t137803 = w_65116; ({ const Value t137804[] = {X_65123}; invoke(t137803, NM(147), SITE(94739), t137804, uint32_t(1)); }); })}; call(G.nearOf_278, undefined, t137802, uint32_t(1)); }); (num(t137805) - G.OURS_269); }) + 0.1))})}; invoke(t137800, NM(2), SITE(94740), t137801, uint32_t(1)); }); });
} }
(void)({ const Value t137806[] = {p_65122, Value(0.07), Value(0.5)}; call(line10_65114, undefined, t137806, uint32_t(3)); });
for (Walk t137807(listed({Value((-G.TRACK_293)), Value(G.TRACK_293)})); t137807.next();) { Value u_65124 = t137807.now();
for (Walk t137808(listed({Value(0.0), Value(0.55)})); t137808.next();) { Value v_65125 = t137808.now();
{
Value q2_65126 = Value(array());
{ Value X_65127 = ({ const Value t137810[] = {Value((num(a2_65120) - 24.0)), S03_65113}; call(G.max9_1716, undefined, t137810, uint32_t(2)); });
for (; ({ Value t137812 = X_65127; less(t137812, add(({ const Value t137811[] = {add(b_65121, Value(24.0)), add(S03_65113, Value(G.CELL7_1708))}; call(G.min9_1715, undefined, t137811, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_65127 = add(X_65127, Value(5.0)))) {
{
double o_65128 = (num(u_65124) - ({ Value t137816 = ({ const Value t137813[] = {Value(({ double t137815 = ({ Value t137814 = X_65127; (num(t137814) - ((num(v_65125) * 12.0) * num(d_65118))); }); (t137815 - num(get(i_65117, NM(78), SITE(94741)))); }))}; call(G.slip_829, undefined, t137813, uint32_t(1)); }); (num(t137816) * num(get(G.STOP_824, NM(742), SITE(94742)))); }));
if (((o_65128 > (({ Value t137820 = ({ const Value t137817[] = {({ const Value t137818 = w_65116; ({ const Value t137819[] = {X_65127}; invoke(t137818, NM(147), SITE(94743), t137819, uint32_t(1)); }); })}; call(G.nearOf_278, undefined, t137817, uint32_t(1)); }); (num(t137820) - G.OURS_269); }) + 0.15)) && less(({ const Value t137821[] = {Value(({ double t137823 = ({ Value t137822 = X_65127; (num(t137822) - ((num(v_65125) * 12.0) * num(d_65118))); }); (t137823 - num(get(i_65117, NM(78), SITE(94744)))); }))}; call(G.slip_829, undefined, t137821, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t137824 = q2_65126; ({ const Value t137825[] = {listed({X_65127, Value(o_65128)})}; invoke(t137824, NM(2), SITE(94745), t137825, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t137826[] = {q2_65126, Value(0.34), Value(0.9), made(SHAPE(1708), {Value(1.0)})}; call(line10_65114, undefined, t137826, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// fog 51653
Value w10403(const Call& c) { Globals& G = *now_; (void)c;     Value W9_65742 = c[0]; Value seed2_65743 = c[1]; Value ph_65744 = c[2]; 
Value s2_65745 = ({ const Value t138767[] = {seed2_65743, Value(5.0)}; call(G.hash_264, undefined, t138767, uint32_t(2)); }); Value s22_65746 = ({ const Value t138768[] = {seed2_65743, Value(6.0)}; call(G.hash_264, undefined, t138768, uint32_t(2)); });
return Value(function(w10404, "", 2, {s2_65745, ph_65744, s22_65746, W9_65742}, 2));
}
// lot 52457
Value w10449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_66031 = c[0]; 
Value q2_66032 = ({ const Value t139225 = get(self, NM(1273), SITE(95140)); ({ const Value t139226[] = {id_66031}; invoke(t139225, NM(197), SITE(95141), t139226, uint32_t(1)); }); });
if ((!truthy(q2_66032) || ({ Value t139227 = get(q2_66032, NM(146), SITE(95142)); less(t139227, Value((num(get(self, NM(391), SITE(95143))) - 1.0)), 0); }))) {
(void)({ const Value t139228 = get(self, NM(1273), SITE(95144)); ({ const Value t139229[] = {id_66031, (q2_66032 = made(SHAPE(1730), {Value(0.0), Value((-1.0)), Value(1.0), Value(false), Value(0.0), Value(0.0), Value(false)}))}; invoke(t139228, NM(200), SITE(95145), t139229, uint32_t(2)); }); });
}
(void)({ Value t139231 = q2_66032; ({ const Value t139230 = get(self, NM(391), SITE(95146)); set(t139231, NM(146), t139230, SITE(95147)); t139230; }); });
return q2_66032;
}
// drop 52634
Value w10462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_66090 = c[0]; Value q2_66091 = c[1]; 
(void)({ const Value t139441 = get(self, NM(418), SITE(95397)); ({ const Value t139442[] = {key7_66090}; invoke(t139441, NM(537), SITE(95398), t139442, uint32_t(1)); }); });
if (truthy(get(q2_66091, NM(535), SITE(95399)))) {
{
(void)({ const Value t139443 = get(self, NM(418), SITE(95400)); ({ const Value t139444[] = {get(get(q2_66091, NM(535), SITE(95401)), NM(214), SITE(95402))}; invoke(t139443, NM(537), SITE(95403), t139444, uint32_t(1)); }); });
(void)({ const Value t139445 = self; ({ const Value t139446[] = {get(q2_66091, NM(535), SITE(95404))}; invoke(t139445, NM(508), SITE(95405), t139446, uint32_t(1)); }); });
(void)({ const Value t139447 = null; set(q2_66091, NM(535), t139447, SITE(95406)); t139447; });
}
}
(void)({ const Value t139448 = self; ({ const Value t139449[] = {q2_66091}; invoke(t139448, NM(508), SITE(95407), t139449, uint32_t(1)); }); });
return undefined;
}
// when 54028
Value w10527(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66445 = c[0]; 
return Value(({ Value t140766 = ({ const Value t140765[] = {get(q2_66445, NM(152), SITE(96646)), Value(0.2), Value(0.6)}; call(G.ease_263, undefined, t140765, uint32_t(3)); }); (num(t140766) * (1.0 - (0.7 * num(get(q2_66445, NM(134), SITE(96647)))))); }));
}
// dress 54672
Value w10581(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66679 = c[0]; Value X_66680 = c[1]; Value K2_66681 = c[2]; 
Value q2_66682 = ({ const Value t141721 = get(self, NM(763), SITE(97334)); truthy(t141721) ? t141721 : ({ const Value t141719 = self; ({ const Value t141720[] = {get(K2_66681, NM(151), SITE(97335))}; invoke(t141719, NM(559), SITE(97336), t141720, uint32_t(1)); }); }); }); Value id_66683 = ({ const Value t141722 = get(o_66679, NM(50), SITE(97337)); !t141722.none() ? t141722 : Value(Jround((num(X_66680) / 25.0))); }); Value r_66684 = Value(function(w10582, "r", 1, {id_66683, self}, 2)); Value n3_66685 = id_66683;
Value g_66686 = ({ const Value t141723 = get(self, NM(2170), SITE(97338)); ({ const Value t141724[] = {n3_66685}; invoke(t141723, NM(197), SITE(97339), t141724, uint32_t(1)); }); });
if (({ Value t141725 = g_66686; equal(t141725, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(2170), SITE(97340)), NM(198), SITE(97341)), Value(90.0), 1)) {
(void)({ const Value t141726 = get(self, NM(2170), SITE(97342)); ({ const Value t141727[] = {get(({ const Value t141729 = ({ const Value t141728 = get(self, NM(2170), SITE(97343)); invoke(t141728, NM(479), SITE(97344), nullptr, uint32_t(0)); }); invoke(t141729, NM(535), SITE(97345), nullptr, uint32_t(0)); }), NM(536), SITE(97346))}; invoke(t141726, NM(537), SITE(97347), t141727, uint32_t(1)); }); });
}
(void)(g_66686 = Value(((equal(get(o_66679, NM(144), SITE(97348)), TX(1224)) && less(({ Value t141730 = get(q2_66682, NM(134), SITE(97349)); add(t141730, get(q2_66682, NM(273), SITE(97350))); }), Value(0.1), 1)) || ({ Value t141735 = ({ const Value t141731[] = {Value(1.0)}; call(r_66684, undefined, t141731, uint32_t(1)); }); less(t141735, Value((0.9 * ({ Value t141734 = ({ const Value t141732[] = {get(q2_66682, NM(152), SITE(97351)), Value(0.3), Value(0.75)}; call(G.ease_263, undefined, t141732, uint32_t(3)); }); Jmax(num(t141734), (0.7 * num(({ const Value t141733[] = {get(q2_66682, NM(134), SITE(97352)), Value(0.35), Value(0.9)}; call(G.ease_263, undefined, t141733, uint32_t(3)); })))); }))), 0); }))));
(void)(g_66686 = made(SHAPE(1750), {g_66686, get(q2_66682, NM(89), SITE(97353))}));
(void)({ const Value t141736 = get(self, NM(2170), SITE(97354)); ({ const Value t141737[] = {n3_66685, g_66686}; invoke(t141736, NM(200), SITE(97355), t141737, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t141739 = ({ const Value t141738 = get(g_66686, NM(485), SITE(97356)); !truthy(t141738) ? t141738 : Value(!truthy(get(o_66679, NM(362), SITE(97357)))); }); !truthy(t141739) ? t141739 : Value(!truthy(get(o_66679, NM(1092), SITE(97358)))); }))) {
return null;
}
Value p_66687 = ({ Obj* t141740 = object(1); copyInto(t141740, o_66679); Value{t141740}; });
if (truthy(({ const Value t141741 = get(g_66686, NM(89), SITE(97359)); !truthy(t141741) ? t141741 : Value(!truthy(get(p_66687, NM(104), SITE(97360)))); }))) {
{
(void)({ const double t141742 = 3.0; set(p_66687, NM(104), Value(t141742), SITE(97361)); t141742; });
(void)({ const Value t141745 = ({ Value t141744 = listed({TX(85), TX(6909), TX(7332), TX(7333)}); element(t141744, double(i32((num(({ const Value t141743[] = {Value(2.0)}; call(r_66684, undefined, t141743, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_66687, NM(105), t141745, SITE(97362)); t141745; });
}
}
if (truthy(({ const Value t141747 = ({ const Value t141746 = get(o_66679, NM(362), SITE(97363)); truthy(t141746) ? t141746 : Value(equal(get(o_66679, NM(144), SITE(97364)), TX(107))); }); truthy(t141747) ? t141747 : Value(equal(get(o_66679, NM(144), SITE(97365)), TX(979))); }))) {
return p_66687;
}
if (truthy(({ const Value t141754 = ({ const bool t141752 = less(({ Value t141748 = get(q2_66682, NM(134), SITE(97366)); add(t141748, get(q2_66682, NM(273), SITE(97367))); }), Value(0.06), 1); !t141752 ? Value(t141752) : ({ const Value t141751 = ({ const Value t141749 = get(o_66679, NM(1092), SITE(97368)); truthy(t141749) ? t141749 : Value(equal(get(o_66679, NM(144), SITE(97369)), TX(1224))); }); truthy(t141751) ? t141751 : Value(less(({ const Value t141750[] = {Value(3.0)}; call(r_66684, undefined, t141750, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t141754) ? t141754 : Value(!truthy(({ const Value t141753 = get(o_66679, NM(58), SITE(97370)); !truthy(t141753) ? t141753 : Value(!equal(get(o_66679, NM(58), SITE(97371)), TX(977))); }))); }))) {
{
(void)({ const double t141755 = (less(get(q2_66682, NM(152), SITE(97372)), Value(0.27), 1) ? 2.0 : 1.0); set(p_66687, NM(170), Value(t141755), SITE(97373)); t141755; });
(void)({ const Value t141758 = ({ const Value t141756[] = {({ Value t141757 = get(q2_66682, NM(134), SITE(97374)); add(t141757, get(q2_66682, NM(273), SITE(97375))); }), Value(0.06), Value(0.16)}; call(G.ease_263, undefined, t141756, uint32_t(3)); }); set(p_66687, NM(399), t141758, SITE(97376)); t141758; });
(void)({ const Value t141761 = ({ Value t141760 = listed({TX(7334), TX(7335), TX(7336), TX(7337), TX(7338)}); element(t141760, double(i32((num(({ const Value t141759[] = {Value(4.0)}; call(r_66684, undefined, t141759, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_66687, NM(97), t141761, SITE(97377)); t141761; });
}
}
(void)({ const Value t141762 = get(q2_66682, NM(152), SITE(97378)); set(p_66687, NM(302), t141762, SITE(97379)); t141762; });
return p_66687;
}
// sign 55555
Value w10658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_67339 = c[0]; Value X_67340 = c[1]; 
const Value t143098 = K2_67339; needObject(t143098); Value c2_67341 = get(t143098, NM(160), SITE(98572)); Value css12_67342 = get(t143098, NM(263), SITE(98573)); Value PX_67343 = get(t143098, NM(323), SITE(98574)); Value PY_67344 = get(t143098, NM(324), SITE(98575)); Value world_67345 = get(t143098, NM(150), SITE(98576)); Value f3_67346 = get(t143098, NM(202), SITE(98577)); Value dz_67347 = get(t143098, NM(314), SITE(98578)); Value L5_67348 = get(t143098, NM(192), SITE(98579)); Value WHITE36_67349 = get(t143098, NM(1187), SITE(98580)); Value BLACK23_67350 = get(t143098, NM(1188), SITE(98581)); double z_67351 = 26.6; double m3_67352 = (num(f3_67346) / num(add(Value(z_67351), dz_67347))); Value x_67353 = ({ const Value t143099[] = {X_67340, Value(z_67351)}; call(PX_67343, undefined, t143099, uint32_t(2)); }); Value y_67354 = ({ const Value t143100[] = {({ const Value t143101 = world_67345; ({ const Value t143102[] = {X_67340}; invoke(t143101, NM(42), SITE(98582), t143102, uint32_t(1)); }); }), Value(z_67351)}; call(PY_67344, undefined, t143100, uint32_t(2)); });
if ((less(x_67353, Value((num(get(get(K2_67339, NM(113), SITE(98583)), NM(7), SITE(98584))) - 30.0)), 0) || less(x_67353, add(get(K2_67339, NM(327), SITE(98585)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t143104 = ({ const Value t143103[] = {get(K2_67339, NM(49), SITE(98586)), Value(0.9)}; call(css12_67342, undefined, t143103, uint32_t(2)); }); set(c2_67341, NM(179), t143104, SITE(98587)); t143104; });
(void)({ const double t143105 = 1.5; set(c2_67341, NM(183), Value(t143105), SITE(98588)); t143105; });
(void)({ const Value t143106 = c2_67341; invoke(t143106, NM(180), SITE(98589), nullptr, uint32_t(0)); });
(void)({ const Value t143107 = c2_67341; ({ const Value t143108[] = {x_67353, y_67354}; invoke(t143107, NM(187), SITE(98590), t143108, uint32_t(2)); }); });
(void)({ const Value t143109 = c2_67341; ({ const Value t143110[] = {x_67353, Value((num(y_67354) - (1.3 * m3_67352)))}; invoke(t143109, NM(186), SITE(98591), t143110, uint32_t(2)); }); });
(void)({ const Value t143111 = c2_67341; invoke(t143111, NM(184), SITE(98592), nullptr, uint32_t(0)); });
double r_67355 = (0.62 * m3_67352); double Y_67356 = (num(y_67354) - (1.75 * m3_67352)); double lum2_67357 = (0.45 + (0.55 * ({ Value t143112 = get(L5_67348, NM(293), SITE(98593)); Jmax(num(t143112), (truthy(get(K2_67339, NM(288), SITE(98594))) ? 0.7 : 0.0)); })));
(void)({ const Value t143113 = TX(91); set(c2_67341, NM(177), t143113, SITE(98595)); t143113; });
(void)({ const Value t143114 = c2_67341; invoke(t143114, NM(180), SITE(98596), nullptr, uint32_t(0)); });
{ double i_67358 = 0.0;
for (; (i_67358 < 3.0); (i_67358 = (i_67358 + 1.0))) {
{
double a2_67359 = (((-M_PI) / 2.0) + (({ double t143116 = i_67358; (t143116 * G.TAU28_1871); }) / 3.0));
(void)({ const Value t143117 = c2_67341; const Value t143118 = element(t143117, (truthy(i_67358) ? TX(116) : TX(117))); ({ const Value t143119[] = {add(x_67353, Value((std::cos(a2_67359) * r_67355))), Value((Y_67356 + (std::sin(a2_67359) * r_67355)))}; call(t143118, t143117, t143119, uint32_t(2)); }); });
}
} }
(void)({ const Value t143120 = c2_67341; invoke(t143120, NM(185), SITE(98597), nullptr, uint32_t(0)); });
(void)({ const Value t143122 = ({ const Value t143121[] = {listed({Value((238.0 * lum2_67357)), Value((238.0 * lum2_67357)), Value((232.0 * lum2_67357))})}; call(css12_67342, undefined, t143121, uint32_t(1)); }); set(c2_67341, NM(27), t143122, SITE(98598)); t143122; });
(void)({ const Value t143123 = c2_67341; invoke(t143123, NM(182), SITE(98599), nullptr, uint32_t(0)); });
(void)({ const Value t143125 = ({ const Value t143124[] = {listed({Value((206.0 * lum2_67357)), Value((44.0 * lum2_67357)), Value((38.0 * lum2_67357))})}; call(css12_67342, undefined, t143124, uint32_t(1)); }); set(c2_67341, NM(179), t143125, SITE(98600)); t143125; });
(void)({ const double t143126 = (0.15 * m3_67352); set(c2_67341, NM(183), Value(t143126), SITE(98601)); t143126; });
(void)({ const Value t143127 = c2_67341; invoke(t143127, NM(184), SITE(98602), nullptr, uint32_t(0)); });
(void)({ const Value t143129 = ({ const Value t143128[] = {BLACK23_67350, Value(0.9)}; call(css12_67342, undefined, t143128, uint32_t(2)); }); set(c2_67341, NM(179), t143129, SITE(98603)); t143129; });
(void)({ const double t143130 = Jmax(1.0, (0.07 * m3_67352)); set(c2_67341, NM(183), Value(t143130), SITE(98604)); t143130; });
(void)({ const Value t143131 = c2_67341; invoke(t143131, NM(180), SITE(98605), nullptr, uint32_t(0)); });
for (Walk t143132(listed({Value(0.02), Value(0.2)})); t143132.next();) { Value e_67360 = t143132.now();
{
(void)({ const Value t143133 = c2_67341; ({ const Value t143134[] = {Value((num(x_67353) - (r_67355 * 0.42))), Value((Y_67356 + (r_67355 * num(e_67360))))}; invoke(t143133, NM(187), SITE(98606), t143134, uint32_t(2)); }); });
(void)({ const Value t143135 = c2_67341; ({ const Value t143136[] = {Value((num(x_67353) - (r_67355 * 0.2))), Value((Y_67356 + (r_67355 * (num(e_67360) - 0.14)))), x_67353, Value((Y_67356 + (r_67355 * num(e_67360))))}; invoke(t143135, NM(243), SITE(98607), t143136, uint32_t(4)); }); });
(void)({ const Value t143137 = c2_67341; ({ const Value t143138[] = {add(x_67353, Value((r_67355 * 0.2))), Value((Y_67356 + (r_67355 * num(add(e_67360, Value(0.14)))))), add(x_67353, Value((r_67355 * 0.42))), Value((Y_67356 + (r_67355 * num(e_67360))))}; invoke(t143137, NM(243), SITE(98608), t143138, uint32_t(4)); }); });
}
}
(void)({ const Value t143139 = c2_67341; invoke(t143139, NM(184), SITE(98609), nullptr, uint32_t(0)); });
return undefined;
}
// drum 56533
Value w10741(const Call& c) { (void)c;     Value p_68028 = c[0]; Value t144401 = c[1]; if (t144401.undef()) t144401 = Value(object()); Value s2_68029 = t144401; 
(void)({ const Value t144402 = p_68028; ({ const Value t144403[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t144402, NM(341), SITE(99494), t144403, uint32_t(3)); }); });
Value C7_68030 = ({ const Value t144404 = get(s2_68029, NM(160), SITE(99495)); truthy(t144404) ? t144404 : TX(7405); });
(void)({ const Value t144405 = p_68028; ({ const Value t144406[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t144407 = p_68028; ({ const Value t144408[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(7406)}), listed({Value(0.3), C7_68030}), listed({Value(0.42), TX(4129)}), listed({Value(1.0), TX(7407)})}; invoke(t144407, NM(266), SITE(99496), t144408, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t144405, NM(158), SITE(99497), t144406, uint32_t(7)); }); });
for (Walk t144409(listed({Value(0.29), Value(0.59)})); t144409.next();) { Value y_68031 = t144409.now();
{
(void)({ const Value t144410 = p_68028; ({ const Value t144411[] = {listed({listed({Value(0.0), y_68031}), listed({Value(0.585), y_68031})}), TX(7408), Value(0.022)}; invoke(t144410, NM(204), SITE(99498), t144411, uint32_t(3)); }); });
(void)({ const Value t144412 = p_68028; ({ const Value t144413[] = {listed({listed({Value(0.01), add(y_68031, Value(0.012))}), listed({Value(0.575), add(y_68031, Value(0.012))})}), TX(7409), Value(0.008)}; invoke(t144412, NM(204), SITE(99499), t144413, uint32_t(3)); }); });
}
}
if (truthy(get(s2_68029, NM(1247), SITE(99500)))) {
{
(void)({ const Value t144414 = p_68028; ({ const Value t144415[] = {TX(7410), Value(0.29), Value(0.5), Value(0.05), TX(7411), TX(11), Value(600.0)}; invoke(t144414, NM(153), SITE(99501), t144415, uint32_t(7)); }); });
double l_68032 = (less(lengthOf(get(s2_68029, NM(1247), SITE(99502)), SITE(99503)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t144416 = p_68028; ({ const Value t144417[] = {get(s2_68029, NM(1247), SITE(99504)), Value(0.29), Value(0.42), Value(l_68032), TX(7411)}; invoke(t144416, NM(153), SITE(99505), t144417, uint32_t(5)); }); });
}
}
(void)({ const Value t144418 = p_68028; ({ const Value t144419[] = {TX(7412), TX(7413), Value(0.0)}; invoke(t144418, NM(248), SITE(99506), t144419, uint32_t(3)); }); });
return undefined;
}
// turn7 56967
Value f10798(Value f3_68193, Value p_68184, Value hx7_68189, Value hy2_68190, Value G21_68185, double a2_68191) { 
return ({ const Value t144886 = p_68184; ({ const Value t144887[] = {hx7_68189, Value((num(hy2_68190) - num(get(G21_68185, NM(158), SITE(99759))))), Value(function(w10799, "", 1, {hx7_68189, G21_68185, hy2_68190, f3_68193}, 2)), Value(a2_68191)}; invoke(t144886, NM(419), SITE(99760), t144887, uint32_t(4)); }); });
}
// pen3 57010
Value w10812(const Call& c) { Globals& G = *now_; (void)c;     Value x_68230 = c[0]; Value k_68231 = c[1]; 
return ({ const Value t144960[] = {x_68230, k_68231}; construct(G.Pen2_1887, t144960, uint32_t(2)); });
}
// function 57042
Value w10821(const Call& c) { Globals& G = *now_; (void)c;     Value p3_68261 = c[0]; 
(void)({ const Value t145031 = p3_68261; ({ const Value t145032[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(4500), Value(0.03)}; invoke(t145031, NM(204), SITE(99855), t145032, uint32_t(3)); }); });
(void)({ const Value t145033 = p3_68261; ({ const Value t145034[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(1829), G.INK5_1952, Value(0.008)}; invoke(t145033, NM(254), SITE(99856), t145034, uint32_t(4)); }); });
(void)({ const Value t145035 = p3_68261; ({ const Value t145036[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(7567), Value(0.0)}; invoke(t145035, NM(254), SITE(99857), t145036, uint32_t(3)); }); });
return undefined;
}
// ease1 57625
Value w10846(const Call& c) { Globals& G = *now_; (void)c;     Value x_68331 = c[0]; Value a2_68332 = c[1]; Value b_68333 = c[2]; 
Value t_68334 = ({ const Value t145188[] = {Value(({ double t145189 = (num(x_68331) - num(a2_68332)); (t145189 / (num(b_68333) - num(a2_68332))); }))}; call(G.clamp4_260, undefined, t145188, uint32_t(1)); });
return Value(({ double t145190 = (num(t_68334) * num(t_68334)); (t145190 * (3.0 - (2.0 * num(t_68334)))); }));
}
// clamp11 57940
Value w10882(const Call& c) { (void)c;     Value x_68602 = c[0]; Value t145764 = c[1]; if (t145764.undef()) t145764 = Value(0.0); Value a2_68603 = t145764; Value t145765 = c[2]; if (t145765.undef()) t145765 = Value(1.0); Value b_68604 = t145765; 
return (less(x_68602, a2_68603, 0) ? a2_68603 : (less(x_68602, b_68604, 1) ? b_68604 : x_68602));
}
// drop 59237
Value w10940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_68844 = c[0]; Value e_68845 = c[1]; 
(void)({ const Value t146175 = get(self, NM(265), SITE(100583)); ({ const Value t146176[] = {k_68844}; invoke(t146175, NM(537), SITE(100584), t146176, uint32_t(1)); }); });
(void)({ const Value t146177 = self; const Value t146179 = get(t146177, NM(3175), SITE(100585)); const double t146180 = (num(t146179) - (({ Value t146181 = get(e_68845, NM(957), SITE(100586)); (num(t146181) * num(get(e_68845, NM(221), SITE(100587)))); }) * 4.0)); set(t146177, NM(3175), Value(t146180), SITE(100588)); t146180; });
(void)({ Value t146184 = get(e_68845, NM(350), SITE(100591)); ({ const double t146183 = ({ const double t146182 = 0.0; set(get(e_68845, NM(350), SITE(100589)), NM(42), Value(t146182), SITE(100590)); t146182; }); set(t146184, NM(29), Value(t146183), SITE(100592)); t146183; }); });
return undefined;
}
// function 59757
Value w10948(const Call& c) { (void)c;     Value q2_68887 = c[0]; 
return listed({element(q2_68887, 0.0), ({ const Value t146288 = ({ const Value t146286 = ({ const Value t146284 = q2_68887; ({ const Value t146285[] = {Value(2.0)}; invoke(t146284, NM(232), SITE(100692), t146285, uint32_t(1)); }); }); ({ const Value t146287[] = {TX(235)}; invoke(t146286, NM(20), SITE(100693), t146287, uint32_t(1)); }); }); ({ const Value t146289[] = {Value(function(w10949, "", 1, {}, 2))}; invoke(t146288, NM(16), SITE(100694), t146289, uint32_t(1)); }); })});
}
// lorry 59897
Value w10974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69026 = c[0]; Value d_69027 = c[1]; Value c2_69028 = c[2]; Value t146470 = c[3]; if (t146470.undef()) t146470 = Value(6.0); Value people9_69029 = t146470; 
(void)({ const Value t146471 = self; ({ const Value t146472[] = {add(X_69026, Value(3.0)), d_69027}; invoke(t146471, NM(54), SITE(100799), t146472, uint32_t(2)); }); });
Value D10_69030 = add(d_69027, Value(2.2)); Value hue3_69031 = listed({listed({Value(196.0), Value(156.0), Value(70.0)}), listed({Value(212.0), Value(206.0), Value(190.0)}), listed({Value(70.0), Value(108.0), Value(128.0)})});
(void)({ const Value t146473 = self; ({ const Value t146474[] = {X_69026, add(X_69026, Value(5.0)), d_69027, D10_69030, Value(0.95), Value(1.15), get(G.C2_2107, NM(823), SITE(100800))}; invoke(t146473, NM(113), SITE(100801), t146474, uint32_t(7)); }); });
(void)({ const Value t146475 = self; ({ const Value t146476[] = {X_69026, add(X_69026, Value(5.0)), Value(1.15), Value(1.95), d_69027, c2_69028}; invoke(t146475, NM(367), SITE(100802), t146476, uint32_t(6)); }); });
(void)({ const Value t146477 = self; ({ const Value t146478[] = {X_69026, add(X_69026, Value(5.0)), Value(1.15), Value(1.95), D10_69030, ({ const Value t146479[] = {c2_69028, Value(0.7)}; call(G.dim_2106, undefined, t146479, uint32_t(2)); })}; invoke(t146477, NM(367), SITE(100803), t146478, uint32_t(6)); }); });
(void)({ const Value t146480 = self; ({ const Value t146481[] = {X_69026, d_69027, D10_69030, Value(1.15), Value(1.95), ({ const Value t146482[] = {c2_69028, Value(0.8)}; call(G.dim_2106, undefined, t146482, uint32_t(2)); })}; invoke(t146480, NM(115), SITE(100804), t146481, uint32_t(6)); }); });
{ double i_69032 = 0.0;
for (; (i_69032 < 5.0); (i_69032 = (i_69032 + 1.0))) {
{
(void)({ const Value t146484 = self; ({ const Value t146485[] = {({ Value t146486 = add(X_69026, Value(0.12)); add(t146486, Value(i_69032)); }), ({ Value t146487 = add(X_69026, Value(0.88)); add(t146487, Value(i_69032)); }), Value(1.28), Value(1.8), Value((num(d_69027) - 0.012)), element(hue3_69031, Jmod(i_69032, 3.0))}; invoke(t146484, NM(367), SITE(100805), t146485, uint32_t(6)); }); });
(void)({ const Value t146488 = self; ({ const Value t146489[] = {({ Value t146490 = add(X_69026, Value(0.5)); add(t146490, Value(i_69032)); }), Value(1.54), Value(0.18), Value((num(d_69027) - 0.02)), (truthy(double(i32(i_69032) & i32(1.0))) ? c2_69028 : ({ const Value t146491[] = {c2_69028, Value(1.25)}; call(G.dim_2106, undefined, t146491, uint32_t(2)); }))}; invoke(t146488, NM(262), SITE(100806), t146489, uint32_t(5)); }); });
}
} }
(void)({ const Value t146492 = self; ({ const Value t146493[] = {add(X_69026, Value(5.15)), add(X_69026, Value(6.9)), d_69027, D10_69030, Value(0.6), Value(2.5), ({ const Value t146494[] = {c2_69028, Value(1.04)}; call(G.dim_2106, undefined, t146494, uint32_t(2)); })}; invoke(t146492, NM(113), SITE(100807), t146493, uint32_t(7)); }); });
(void)({ const Value t146495 = self; ({ const Value t146496[] = {add(X_69026, Value(5.5)), add(X_69026, Value(6.5)), Value(1.55), Value(2.2), Value((num(d_69027) - 0.015)), get(G.C2_2107, NM(296), SITE(100808))}; invoke(t146495, NM(367), SITE(100809), t146496, uint32_t(6)); }); });
(void)({ const Value t146497 = self; ({ const Value t146498[] = {add(X_69026, Value(5.15)), add(X_69026, Value(6.9)), Value(2.5), Value(2.85), Value((num(d_69027) - 0.1)), element(hue3_69031, 0.0)}; invoke(t146497, NM(367), SITE(100810), t146498, uint32_t(6)); }); });
{ double i_69033 = 0.0;
for (; (i_69033 < 6.0); (i_69033 = (i_69033 + 1.0))) {
(void)({ const Value t146500 = self; ({ const Value t146501[] = {({ Value t146502 = add(X_69026, Value(5.3)); add(t146502, Value((i_69033 * 0.29))); }), Value(2.67), Value(0.09), Value((num(d_69027) - 0.12)), (truthy(double(i32(i_69033) & i32(1.0))) ? listed({Value(166.0), Value(60.0), Value(48.0)}) : get(G.C2_2107, NM(358), SITE(100811)))}; invoke(t146500, NM(262), SITE(100812), t146501, uint32_t(5)); }); });
} }
(void)({ const Value t146503 = self; ({ const Value t146504[] = {add(X_69026, Value(6.9)), add(d_69027, Value(0.1)), Value((num(D10_69030) - 0.1)), Value(1.5), Value(2.3), get(G.C2_2107, NM(296), SITE(100813))}; invoke(t146503, NM(115), SITE(100814), t146504, uint32_t(6)); }); });
(void)({ const Value t146505 = self; ({ const Value t146506[] = {listed({add(X_69026, Value(1.1)), add(X_69026, Value(5.9))}), Value((num(d_69027) - 0.03)), Value(0.5)}; invoke(t146505, NM(1543), SITE(100815), t146506, uint32_t(3)); }); });
{ double i_69034 = 0.0;
for (; less(Value(i_69034), people9_69029, 0); (i_69034 = (i_69034 + 1.0))) {
(void)({ const Value t146508 = self; ({ const Value t146509[] = {({ Value t146510 = add(X_69026, Value(0.35)); add(t146510, Value((Jmod(i_69034, 6.0) * 0.82))); }), ({ Value t146511 = add(d_69027, Value(0.45)); add(t146511, Value(((i_69034 > 5.0) ? 0.7 : 0.0))); }), Value(1.3)}; invoke(t146508, NM(1424), SITE(100816), t146509, uint32_t(3)); }); });
} }
return undefined;
}
// P15 60108
Value f10999(Value i_69201, Value y_69202, Value X_69192, Value r_69196, Value d_69193) { 
return listed({add(X_69192, Value((std::cos((((num(i_69201) * M_PI) / 4.0) + 0.39)) * num(r_69196)))), y_69202, add(d_69193, Value((std::sin((((num(i_69201) * M_PI) / 4.0) + 0.39)) * num(r_69196))))});
}
// cloth 60647
Value w11057(const Call& c) { (void)c;   const Value K2_69524 = c.fn->held_()[0]; const Value a2_69525 = c.fn->held_()[1]; const Value b_69526 = c.fn->held_()[2]; const Value g_69527 = c.fn->held_()[3]; const Value S37_69530 = c.fn->held_()[4]; const Value bam_69529 = c.fn->held_()[5];  Value A3_69634 = c[0]; Value B13_69635 = c[1]; 
return f11038(A3_69634, B13_69635, 1.9, Value(function(w11058, "", 3, {K2_69524, bam_69529}, 2)), a2_69525, b_69526, g_69527, S37_69530);
}
// tan 62612
Value w11147(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_70194 = c.fn->held_()[0]; const Value H6_70200 = c.fn->held_()[1];  Value q2_70203 = c[0]; 
return Value(((num(({ const Value t149584 = self; ({ const Value t149585[] = {get(i_70194, NM(78), SITE(102397)), q2_70203}; invoke(t149584, NM(54), SITE(102398), t149585, uint32_t(2)); }); })) - num(H6_70200)) / num(q2_70203)));
}
// grandhotel 67886
Value w11219(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70655 = c[0]; Value i_70656 = c[1]; Value T6_70657 = c[2]; 
Value wetHere_70658 = ({ const Value t150494[] = {K2_70655}; call(G.river3_2227, undefined, t150494, uint32_t(1)); }); Value A3_70659 = (truthy(wetHere_70658) ? ({ const Value t150495[] = {K2_70655, i_70656, T6_70657, Value(16.0)}; call(G.across_2233, undefined, t150495, uint32_t(4)); }) : null);
if (truthy(({ const Value t150496 = wetHere_70658; !truthy(t150496) ? t150496 : Value(!truthy(A3_70659)); }))) {
return undefined;
}
Value P15_70660 = ({ const Value t150497[] = {K2_70655, (truthy(A3_70659) ? get(A3_70659, NM(571), SITE(102879)) : T6_70657), made(SHAPE(1392), {Value((truthy(A3_70659) ? 0.0 : 1.0))})}; call(G.kit2_2238, undefined, t150497, uint32_t(3)); }); Value q2_70661 = ({ Value t150500 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t150500, double(i32((num(({ const Value t150498 = T6_70657; ({ const Value t150499[] = {Value(1.0)}; invoke(t150498, NM(158), SITE(102880), t150499, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_70662 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t150501 = P15_70660; ({ const Value t150502[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_70661}; invoke(t150501, NM(113), SITE(102881), t150502, uint32_t(5)); }); });
for (Walk t150503(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t150503.next();) { Value a2_70663 = t150503.now();
{
(void)({ const Value t150504 = P15_70660; ({ const Value t150505[] = {a2_70663, Value((-1.0)), Value(14.0), Value(26.0), q2_70661}; invoke(t150504, NM(113), SITE(102882), t150505, uint32_t(5)); }); });
(void)({ const Value t150506 = P15_70660; ({ const Value t150507[] = {listed({listed({Value((num(a2_70663) - 0.6)), Value(25.0)}), listed({add(a2_70663, Value(2.0)), Value(30.0)}), listed({add(a2_70663, Value(12.0)), Value(30.0)}), listed({add(a2_70663, Value(14.6)), Value(25.0)})}), ({ const Value t150508 = P15_70660; ({ const Value t150509[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t150508, NM(279), SITE(102883), t150509, uint32_t(1)); }); })}; invoke(t150506, NM(275), SITE(102884), t150507, uint32_t(2)); }); });
}
}
(void)({ const Value t150510 = P15_70660; ({ const Value t150511[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t150512 = P15_70660; ({ const Value t150513[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t150512, NM(279), SITE(102885), t150513, uint32_t(1)); }); })}; invoke(t150510, NM(275), SITE(102886), t150511, uint32_t(2)); }); });
(void)({ const Value t150514 = P15_70660; ({ const Value t150515[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t150516 = P15_70660; ({ const Value t150517[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t150516, NM(279), SITE(102887), t150517, uint32_t(1)); }); })}; invoke(t150514, NM(275), SITE(102888), t150515, uint32_t(2)); }); });
(void)({ const Value t150518 = P15_70660; ({ const Value t150519[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_70656, NM(137), SITE(102889))}; invoke(t150518, NM(284), SITE(102890), t150519, uint32_t(9)); }); });
{ double e_70664 = 0.0;
for (; (e_70664 < 20.0); (void)(e_70664 = (e_70664 + 1.0))) {
if (((less(get(get(K2_70655, NM(192), SITE(102891)), NM(293), SITE(102892)), Value(0.1), 1) && less(get(K2_70655, NM(358), SITE(102893)), Value(0.3), 0)) && less(get(P15_70660, NM(265), SITE(102894)), Value(1.0), 1))) {
(void)({ const Value t150521 = P15_70660; ({ const Value t150522[] = {listed({listed({Value(((-42.4) + (e_70664 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_70664 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_70664 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_70664 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t150521, NM(275), SITE(102895), t150522, uint32_t(3)); }); });
}
} }
(void)({ const Value t150523 = P15_70660; ({ const Value t150524[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_70662}; invoke(t150523, NM(113), SITE(102896), t150524, uint32_t(5)); }); });
(void)({ const Value t150525 = P15_70660; ({ const Value t150526[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_70656, NM(137), SITE(102897)), Value(1.0)), made(SHAPE(500), {Value(1.0)})}; invoke(t150525, NM(284), SITE(102898), t150526, uint32_t(10)); }); });
for (Walk t150527(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t150527.next();) { Value a2_70665 = t150527.now();
{
(void)({ const Value t150528 = P15_70660; ({ const Value t150529[] = {listed({listed({listed({a2_70665, Value(30.0)}), listed({a2_70665, Value(36.0)})})}), get(P15_70660, NM(269), SITE(102899)), Value(0.9)}; invoke(t150528, NM(276), SITE(102900), t150529, uint32_t(3)); }); });
(void)({ const Value t150530 = P15_70660; ({ const Value t150531[] = {listed({listed({a2_70665, Value(36.0)}), listed({add(a2_70665, Value(3.0)), Value(35.6)}), listed({add(a2_70665, Value(3.0)), Value(33.8)}), listed({a2_70665, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t150530, NM(275), SITE(102901), t150531, uint32_t(3)); }); });
}
}
(void)({ const Value t150532 = P15_70660; ({ const Value t150533[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t150532, NM(282), SITE(102902), t150533, uint32_t(3)); }); });
if (truthy(A3_70659)) {
(void)({ const Value t150534[] = {K2_70655, P15_70660, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror_477, undefined, t150534, uint32_t(6)); });
}
return undefined;
}
// h4 68701
Value f11296(double n3_71170, Value sd_71167) { Globals& G = *now_; 
return ({ const Value t152035[] = {sd_71167, Value(n3_71170)}; call(G.hash_264, undefined, t152035, uint32_t(2)); });
}
// function 68990
Value w11342(const Call& c) { (void)c;     Value R5_71389 = c[0]; 
return Value((truthy(get(R5_71389, NM(1489), SITE(104129))) ? 1.0 : 0.0));
}
// r 68999
Value f11345(double q2_71404, Value sd_71382, Box* g_71397, Value n3_71374) { Globals& G = *now_; 
return ({ const Value t152537[] = {sd_71382, Value((1710.0 + q2_71404)), g_71397->v, n3_71374}; call(G.hash_264, undefined, t152537, uint32_t(4)); });
}
// snowy2 69274
Value w11373(const Call& c) { Globals& G = *now_; (void)c;     Value e_71522 = c[0]; 
return ({ const bool t152687 = less(get(e_71522, NM(358), SITE(104247)), Value(0.5), 1); !t152687 ? Value(t152687) : ({ const Value t152686[] = {e_71522}; call(G.day2_2308, undefined, t152686, uint32_t(1)); }); });
}
// eisstock 69958
Value w11445(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71824 = c[0]; Value q2_71825 = c[1]; Value T6_71826 = c[2]; 
if ((!truthy(({ const Value t153271[] = {K2_71824}; call(G.snowy3_2325, undefined, t153271, uint32_t(1)); })) || !truthy(({ const Value t153272[] = {K2_71824}; call(G.out4_2323, undefined, t153272, uint32_t(1)); })))) {
return undefined;
}
Value P15_71827 = f139(K2_71824, T6_71826, undefined); double u_71828 = Jmod(num(get(K2_71824, NM(154), SITE(104628))), 8.0);
(void)({ const Value t153273 = P15_71827; ({ const Value t153274[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t153275 = K2_71824; ({ const Value t153276[] = {({ const Value t153277 = K2_71824; ({ const Value t153278[] = {get(get(K2_71824, NM(192), SITE(104629)), NM(303), SITE(104630)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K2_71824, NM(192), SITE(104631)), NM(293), SITE(104632))))))}; invoke(t153277, NM(264), SITE(104633), t153278, uint32_t(3)); }); })}; invoke(t153275, NM(263), SITE(104634), t153276, uint32_t(1)); }); })}; invoke(t153273, NM(113), SITE(104635), t153274, uint32_t(5)); }); });

(void)f11446(6.0, P15_71827);
(void)f11446(7.1, P15_71827);
(void)f11446(((-7.0) + (11.6 * num(({ const Value t153279[] = {Value(u_71828), Value(0.8), Value(4.0)}; call(G.ease_263, undefined, t153279, uint32_t(3)); })))), P15_71827);
{ double e_71831 = 0.0;
for (; (e_71831 < 2.0); (e_71831 = (e_71831 + 1.0))) {
(void)({ const Value t153281[] = {K2_71824, q2_71825, Value(((-8.0) + (e_71831 * (-1.2)))), made(SHAPE(1821), {Value(1.0), (truthy(({ const double t153282 = e_71831; truthy(t153282) ? Value(t153282) : Value((u_71828 > 1.4)); })) ? TX(70) : TX(979)), Value(3.0), TX(7799)}), Value(e_71831)}; call(G.one3_2326, undefined, t153281, uint32_t(5)); });
} }
{ double e_71832 = 0.0;
for (; (e_71832 < 3.0); (e_71832 = (e_71832 + 1.0))) {
(void)({ const Value t153284[] = {K2_71824, q2_71825, Value((8.4 + e_71832)), made(SHAPE(1816), {Value((-1.0)), Value(3.0), TX(7800), ((e_71832 == 1.0) ? TX(977) : ({ 0.0; undefined; }))}), Value((e_71832 + 3.0))}; call(G.one3_2326, undefined, t153284, uint32_t(5)); });
} }
return undefined;
}
// function 70674
Value w11529(const Call& c) { (void)c;   const Value a2_72146 = c.fn->held_()[0]; const Value b_72147 = c.fn->held_()[1]; const Value n3_72148 = c.fn->held_()[2]; const Value y02_72149 = c.fn->held_()[3]; const Value y12_72150 = c.fn->held_()[4];  Value __72151 = c[0]; Value i_72152 = c[1]; 
return glue({TX(264), ({ const Value t153901 = add(a2_72146, Value(({ double t153900 = ({ double t153899 = (num(b_72147) - num(a2_72146)); (t153899 * num(add(i_72152, Value(1.0)))); }); (t153900 / num(add(n3_72148, Value(1.0)))); }))); ({ const Value t153902[] = {Value(2.0)}; invoke(t153901, NM(195), SITE(104959), t153902, uint32_t(1)); }); }), TX(235), y02_72149, TX(1733), y12_72150});
}
// function 72319
Value w11667(const Call& c) { (void)c;   const Value K2_72969 = c.fn->held_()[0]; const Value k_72970 = c.fn->held_()[1];  Value X_72971 = c[0]; 
return ({ const Value t156385 = get(K2_72969, NM(150), SITE(106543)); ({ const Value t156386[] = {X_72971, Value(function(w11668, "", 1, {k_72970}, 2))}; invoke(t156385, NM(329), SITE(106544), t156386, uint32_t(2)); }); });
}
// utahjuniper 72380
Value w11681(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t156453[] = {Value(6.0), G.utah_2433}; call(G.set5_2426, undefined, t156453, uint32_t(2)); });
}
// species 73420
Value w11741(const Call& c) { (void)c;     Value r_73207 = c[0]; Value d_73208 = c[1]; Value H6_73209 = c[2]; 
return (less(r_73207, Value(0.66), 0) ? listed({TX(8125), Value(9.0), Value(19.0)}) : (less(r_73207, Value(0.84), 0) ? listed({TX(119), Value(9.0), Value(20.0)}) : (less(r_73207, Value(0.92), 0) ? listed({TX(1974), Value(0.4), Value(1.0)}) : listed({TX(124), Value(0.7), Value(2.6)}))));
}
// species 73471
Value w11742(const Call& c) { (void)c;     Value r_73210 = c[0]; 
return (less(r_73210, Value(0.74), 0) ? listed({TX(8126), Value(17.0), Value(34.0)}) : (less(r_73210, Value(0.86), 0) ? listed({TX(119), Value(12.0), Value(24.0)}) : listed({TX(124), Value(0.8), Value(3.6)})));
}
// function 74175
Value w11787(const Call& c) { (void)c;     Value p_73383 = c[0]; 
return element(p_73383, 1.0);
}
// hotspring 75573
Value w11922(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74245 = c[0]; Value i_74246 = c[1]; Value T6_74247 = c[2]; 
Value P15_74248 = ({ const Value t159481[] = {K2_74245, T6_74247}; call(G.kit3_2511, undefined, t159481, uint32_t(2)); });
(void)({ const Value t159482 = P15_74248; ({ const Value t159483[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t159484 = K2_74245; ({ const Value t159485[] = {({ const Value t159486 = K2_74245; ({ const Value t159487[] = {get(get(K2_74245, NM(192), SITE(108356)), NM(303), SITE(108357)), ({ const Value t159488 = get(K2_74245, NM(192), SITE(108358)); ({ const Value t159489[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t159488, NM(297), SITE(108359), t159489, uint32_t(1)); }); }), Value(0.5)}; invoke(t159486, NM(264), SITE(108360), t159487, uint32_t(3)); }); })}; invoke(t159484, NM(263), SITE(108361), t159485, uint32_t(1)); }); }), Value(false)}; invoke(t159482, NM(275), SITE(108362), t159483, uint32_t(3)); }); });
(void)({ const Value t159490 = P15_74248; ({ const Value t159491[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t159490, NM(113), SITE(108363), t159491, uint32_t(5)); }); });
(void)({ const Value t159492 = P15_74248; ({ const Value t159493[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t159492, NM(276), SITE(108364), t159493, uint32_t(3)); }); });
(void)({ const Value t159494 = P15_74248; ({ const Value t159495[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t159494, NM(276), SITE(108365), t159495, uint32_t(3)); }); });
if (less(get(get(K2_74245, NM(192), SITE(108366)), NM(378), SITE(108367)), Value((-9.0)), 1)) {
for (Walk t159496(listed({listed({Value((-2.4)), TX(7813)}), listed({Value(0.4), TX(7814)}), listed({Value(2.6), null})})); t159496.next();) { const Value t159497 = listOf(t159496.now()); Value a2_74249 = element(t159497, 0.0); Value h4_74250 = element(t159497, 1.0);
{
(void)({ const Value t159498 = P15_74248; ({ const Value t159499[] = {Value((num(a2_74249) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t159498, NM(113), SITE(108368), t159499, uint32_t(6)); }); });
(void)({ const Value t159500 = P15_74248; ({ const Value t159501[] = {a2_74249, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t159500, NM(262), SITE(108369), t159501, uint32_t(4)); }); });
if (truthy(h4_74250)) {
(void)({ const Value t159502 = P15_74248; ({ const Value t159503[] = {listed({listed({Value((num(a2_74249) - 0.42)), Value(1.78)}), listed({add(a2_74249, Value(0.42)), Value(1.78)}), listed({add(a2_74249, Value(0.2)), Value(2.02)}), listed({Value((num(a2_74249) - 0.2)), Value(2.02)})}), ({ const Value t159504 = K2_74245; ({ const Value t159505[] = {h4_74250}; invoke(t159504, NM(1581), SITE(108370), t159505, uint32_t(1)); }); })}; invoke(t159502, NM(275), SITE(108371), t159503, uint32_t(2)); }); });
}
}
}
}
{ double e_74251 = 0.0;
for (; (e_74251 < 7.0); (e_74251 = (e_74251 + 1.0))) {
{
Value u_74252 = ({ Value t159507 = get(K2_74245, NM(154), SITE(108372)); f61(t159507, 0.09, e_74251, Value(7.0), undefined); });
(void)({ Value t159518 = get(K2_74245, NM(160), SITE(108373)); Value t159519 = ({ const Value t159508 = P15_74248; ({ const Value t159509[] = {Value(({ double t159510 = ((-3.0) + e_74251); (t159510 + (num(u_74252) * 2.0)); }))}; invoke(t159508, NM(114), SITE(108374), t159509, uint32_t(1)); }); }); Value t159520 = ({ const Value t159511 = P15_74248; ({ const Value t159512[] = {Value((1.4 + (num(u_74252) * 3.6)))}; invoke(t159511, NM(271), SITE(108375), t159512, uint32_t(1)); }); }); double t159521 = ({ double t159513 = (0.5 + (1.0 * num(u_74252))); (t159513 * num(get(P15_74248, NM(265), SITE(108376)))); }); Value t159522 = ({ const Value t159514 = K2_74245; ({ const Value t159515[] = {get(get(K2_74245, NM(192), SITE(108377)), NM(303), SITE(108378)), G.WHITE2_465, Value(0.3)}; invoke(t159514, NM(264), SITE(108379), t159515, uint32_t(3)); }); }); double t159523 = ({ double t159517 = (0.26 * (1.0 - num(u_74252))); (t159517 * (1.0 - (0.5 * num(({ const Value t159516[] = {get(get(K2_74245, NM(151), SITE(108380)), NM(135), SITE(108381)), Value(10.0), Value(28.0)}; call(G.ease_263, undefined, t159516, uint32_t(3)); }))))); }); f69(t159518, t159519, t159520, t159521, t159522, Value(t159523), Value(e_74251)); });
}
} }
(void)({ const Value t159524[] = {K2_74245, i_74246, Value((num(get(i_74246, NM(139), SITE(108382))) - 1.0)), listed({listed({Value((-16.0)), TX(1639), ({ Value t159525 = G.PAINT2_2521; element(t159525, Jmod(num(get(i_74246, NM(137), SITE(108383))), 7.0)); })})})}; call(G.cars2_2518, undefined, t159524, uint32_t(4)); });
return undefined;
}
// function 77134
Value w12097(const Call& c) { (void)c;     Value u_75256 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_75256)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_75256))))))});
}
// function 77163
Value w12105(const Call& c) { (void)c;     Value a2_75283 = c[0]; 
return listed({listed({a2_75283, Value(4.0)}), listed({a2_75283, Value(70.0)})});
}
// kudus 78834
Value w12275(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76079 = c[0]; Value q2_76080 = c[1]; Value T6_76081 = c[2]; 
(void)({ Value t163422 = ({ const Value t163421[] = {T6_76081, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2631, undefined, t163421, uint32_t(4)); }); f2924(K2_76079, q2_76080, T6_76081, TX(8349), t163422, 14.0, made(SHAPE(1946), {Value(function(w12276, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// flatWater 79359
Value w12350(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76464 = c[0]; Value i_76465 = c[1]; Value a2_76466 = c[2]; Value b_76467 = c[3]; Value z0_76468 = c[4]; Value z1_76469 = c[5]; Value y_76470 = c[6]; Value t164534 = c[7]; if (t164534.undef()) t164534 = Value(0.92); Value al_76471 = t164534; 
const Value t164535 = K2_76464; needObject(t164535); Value c2_76472 = get(t164535, NM(160), SITE(111394)); Value L5_76473 = get(t164535, NM(192), SITE(111395)); Value PX_76474 = get(t164535, NM(323), SITE(111396)); Value PY_76475 = get(t164535, NM(324), SITE(111397)); Value h4_76476 = ({ const Value t164538 = y_76470; !t164538.none() ? t164538 : ({ const Value t164536 = get(K2_76464, NM(79), SITE(111398)); ({ const Value t164537[] = {get(i_76465, NM(78), SITE(111399)), get(i_76465, NM(139), SITE(111400))}; invoke(t164536, NM(54), SITE(111401), t164537, uint32_t(2)); }); }); });
(void)({ const Value t164539 = c2_76472; invoke(t164539, NM(180), SITE(111402), nullptr, uint32_t(0)); });
{ double e_76477 = 0.0;
for (; (e_76477 <= 14.0); (e_76477 = (e_76477 + 1.0))) {
(void)({ const Value t164541 = c2_76472; ({ const Value t164542[] = {({ const Value t164543[] = {({ Value t164545 = get(i_76465, NM(78), SITE(111403)); add(t164545, ({ const Value t164544[] = {a2_76466, b_76467, Value((e_76477 / 14.0))}; call(G.mix3_261, undefined, t164544, uint32_t(3)); })); }), ({ const Value t164546[] = {Value((num(add(z0_76468, z1_76469)) / 2.0)), z1_76469, Value(std::sin(((e_76477 / 14.0) * M_PI)))}; call(G.mix3_261, undefined, t164546, uint32_t(3)); })}; call(PX_76474, undefined, t164543, uint32_t(2)); }), ({ const Value t164547[] = {h4_76476, ({ const Value t164548[] = {Value((num(add(z0_76468, z1_76469)) / 2.0)), z1_76469, Value(std::sin(((e_76477 / 14.0) * M_PI)))}; call(G.mix3_261, undefined, t164548, uint32_t(3)); })}; call(PY_76475, undefined, t164547, uint32_t(2)); })}; invoke(t164541, NM(186), SITE(111404), t164542, uint32_t(2)); }); });
} }
{ double e_76478 = 14.0;
for (; (e_76478 >= 0.0); (e_76478 = (e_76478 - 1.0))) {
{
Value z_76479 = ({ const Value t164550[] = {Value((num(add(z0_76468, z1_76469)) / 2.0)), z0_76468, Value(std::sin(((e_76478 / 14.0) * M_PI)))}; call(G.mix3_261, undefined, t164550, uint32_t(3)); });
(void)({ const Value t164551 = c2_76472; ({ const Value t164552[] = {({ const Value t164553[] = {({ Value t164555 = get(i_76465, NM(78), SITE(111405)); add(t164555, ({ const Value t164554[] = {a2_76466, b_76467, Value((e_76478 / 14.0))}; call(G.mix3_261, undefined, t164554, uint32_t(3)); })); }), z_76479}; call(PX_76474, undefined, t164553, uint32_t(2)); }), ({ const Value t164556[] = {h4_76476, z_76479}; call(PY_76475, undefined, t164556, uint32_t(2)); })}; invoke(t164551, NM(186), SITE(111406), t164552, uint32_t(2)); }); });
}
} }
(void)({ const Value t164557 = c2_76472; invoke(t164557, NM(185), SITE(111407), nullptr, uint32_t(0)); });
(void)({ const Value t164562 = ({ const Value t164558 = K2_76464; ({ const Value t164559[] = {({ const Value t164560 = K2_76464; ({ const Value t164561[] = {get(L5_76473, NM(303), SITE(111408)), get(L5_76473, NM(13), SITE(111409)), Value(0.42)}; invoke(t164560, NM(264), SITE(111410), t164561, uint32_t(3)); }); }), al_76471}; invoke(t164558, NM(263), SITE(111411), t164559, uint32_t(2)); }); }); set(c2_76472, NM(27), t164562, SITE(111412)); t164562; });
(void)({ const Value t164563 = c2_76472; invoke(t164563, NM(182), SITE(111413), nullptr, uint32_t(0)); });
return undefined;
}
// function 80474
Value w12435(const Call& c) { (void)c;     Value a2_76971 = c[0]; 
return listed({listed({a2_76971, Value(0.0)}), listed({a2_76971, Value(2.8)})});
}
// onStreet 80574
Value w12445(const Call& c) { (void)c;     Value g_77028 = c[0]; Value t166412 = c[1]; if (t166412.undef()) t166412 = Value(12.0); Value w_77029 = t166412; Value t166413 = c[2]; if (t166413.undef()) t166413 = Value(false); Value always_77030 = t166413; Value t166414 = c[3]; if (t166414.undef()) t166414 = null; Value heap5_77031 = t166414; 
return Value(function(w12446, "", 3, {heap5_77031, w_77029, g_77028, always_77030}, 2));
}
// tusam 81609
Value w12600(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167771[] = {Value(6.0), ({ const Value t167772[] = {Value(function(w12601, "", 1, {}, 2))}; call(G.mid3_2736, undefined, t167772, uint32_t(1)); })}; call(G.set7_2715, undefined, t167771, uint32_t(2)); });
}
// function 82996
Value w12674(const Call& c) { (void)c;   const Value K2_78224 = c.fn->held_()[0]; const Value z_78226 = c.fn->held_()[1];  Value x_78229 = c[0]; 
return ({ const Value t169634 = get(K2_78224, NM(79), SITE(114599)); ({ const Value t169635[] = {x_78229, z_78226}; invoke(t169634, NM(54), SITE(114600), t169635, uint32_t(2)); }); });
}
// tiger 83378
Value w12704(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78524 = c[0]; Value q2_78525 = c[1]; Value T6_78526 = c[2]; 
const Value t170468 = K2_78524; needObject(t170468); Value c2_78527 = get(t170468, NM(160), SITE(115214)); Value css12_78528 = get(t170468, NM(263), SITE(115215)); Value L5_78529 = get(t170468, NM(192), SITE(115216)); double a2_78530 = ({ double t170471 = ((std::fabs(({ Value t170469 = get(K2_78524, NM(78), SITE(115217)); (num(t170469) - num(get(q2_78525, NM(78), SITE(115218)))); })) < 46.0) ? 0.95 : 0.4); (t170471 * num(({ const Value t170470[] = {get(L5_78529, NM(224), SITE(115219)), Value(0.3), Value(0.9)}; call(G.ease_263, undefined, t170470, uint32_t(3)); }))); }); double y_78531 = ({ Value t170472 = get(T6_78526, NM(8), SITE(115220)); (num(t170472) - (0.75 * num(get(T6_78526, NM(265), SITE(115221))))); });
if ((less(get(L5_78529, NM(224), SITE(115222)), Value(0.3), 0) || (Jmod(num(get(K2_78524, NM(154), SITE(115223))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t170473[] = {K2_78524, get(T6_78526, NM(7), SITE(115224)), Value(y_78531), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_78530))}; call(G.glow3_2708, undefined, t170473, uint32_t(6)); });
(void)({ const Value t170475 = ({ const Value t170474[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_78530)}; call(css12_78528, undefined, t170474, uint32_t(2)); }); set(c2_78527, NM(27), t170475, SITE(115225)); t170475; });
for (Walk t170476(listed({Value((-1.0)), Value(1.0)})); t170476.next();) { Value d_78532 = t170476.now();
{
(void)({ const Value t170477 = c2_78527; invoke(t170477, NM(180), SITE(115226), nullptr, uint32_t(0)); });
(void)({ const Value t170478 = c2_78527; ({ const Value t170479[] = {({ Value t170481 = get(T6_78526, NM(7), SITE(115227)); add(t170481, Value(({ double t170480 = (num(d_78532) * 0.14); (t170480 * num(get(T6_78526, NM(265), SITE(115228)))); }))); }), Value(y_78531), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU41_2696)}; invoke(t170478, NM(181), SITE(115229), t170479, uint32_t(7)); }); });
(void)({ const Value t170482 = c2_78527; invoke(t170482, NM(182), SITE(115230), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t170484 = ({ const Value t170483[] = {K2_78524, get(T6_78526, NM(7), SITE(115231)), get(T6_78526, NM(8), SITE(115232)), get(T6_78526, NM(265), SITE(115233)), get(T6_78526, NM(269), SITE(115234))}; call(G.pen5_2707, undefined, t170483, uint32_t(5)); }); ({ const Value t170485[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t170486[] = {get(K2_78524, NM(49), SITE(115235)), Value(0.3)}; call(css12_78528, undefined, t170486, uint32_t(2)); })}; invoke(t170484, NM(522), SITE(115236), t170485, uint32_t(3)); }); });
return undefined;
}
// treefern 83947
Value w12738(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78732 = c[0]; 
Value m3_78733 = listed({({ const Value t171026[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_2718, undefined, t171026, uint32_t(6)); })});
{ double i_78735 = 0.0;
for (; (i_78735 < 9.0); (i_78735 = (i_78735 + 1.0))) {
{
Value a2_78736 = ({ Value t171030 = ({ const Value t171028[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_78735 / 8.0))}; call(G.mix3_261, undefined, t171028, uint32_t(3)); }); add(t171030, Value((0.12 * (num(({ const Value t171029[] = {s2_78732, Value(i_78735)}; call(G.hash_264, undefined, t171029, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t171031 = m3_78733; ({ const Value t171032[] = {({ const Value t171033[] = {Value(0.0), Value(0.72), a2_78736, Value((0.44 + (0.08 * num(({ const Value t171034[] = {s2_78732, Value(i_78735), Value(2.0)}; call(G.hash_264, undefined, t171034, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_78736)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_2722, undefined, t171033, uint32_t(7)); })}; invoke(t171031, NM(2), SITE(115613), t171032, uint32_t(1)); }); });
}
} }
Value g_78734 = ({ const Value t171035[] = {m3_78733}; call(G.many3_2717, undefined, t171035, uint32_t(1)); });
(void)({ const Value t171036 = element(m3_78733, 0.0); set(g_78734, NM(230), t171036, SITE(115614)); t171036; });
return g_78734;
}
// rift 85734
Value w12862(const Call& c) { Globals& G = *now_; (void)c;     Value X_79665 = c[0]; Value z_79666 = c[1]; Value base11_79667 = c[2]; Value k_79668 = c[3]; Value sd_79669 = c[4]; 
Value n3_79670 = ({ const Value t173670[] = {sd_79669, k_79668, X_79665, z_79666}; call(G.roll_2828, undefined, t173670, uint32_t(4)); }); double h4_79671 = ({ double t173675 = (num(base11_79667) - ({ double t173672 = G.LAKE_2832; (t173672 * num(({ const Value t173671[] = {z_79666, Value(90.0), Value(900.0)}; call(G.ease_263, undefined, t173671, uint32_t(3)); }))); })); (t173675 + (less(z_79666, Value(700.0), 0) ? ({ double t173674 = (2.6 * num(n3_79670)); (t173674 * num(({ const Value t173673[] = {z_79666, Value(45.0), Value(160.0)}; call(G.ease_263, undefined, t173673, uint32_t(3)); }))); }) : (3.0 * num(n3_79670)))); });
if (less(z_79666, Value(3400.0), 0)) {
return Value(h4_79671);
}
Value w_79672 = ({ const Value t173676[] = {sd_79669, add(k_79668, Value(300.0)), Value((num(X_79665) / ((num(z_79666) * 0.3) + 900.0)))}; call(G.noise_265, undefined, t173676, uint32_t(3)); }); Value cut3_79673 = ({ const Value t173677[] = {sd_79669, add(k_79668, Value(320.0)), Value((num(X_79665) / ((num(z_79666) * 0.06) + 260.0)))}; call(G.noise_265, undefined, t173677, uint32_t(3)); }); Value step5_79674 = ({ const Value t173678[] = {({ const Value t173679[] = {sd_79669, add(k_79668, Value(330.0)), Value((num(X_79665) / 5200.0))}; call(G.noise_265, undefined, t173679, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_263, undefined, t173678, uint32_t(3)); }); double wall6_79675 = (less(z_79666, Value(6500.0), 0) ? 0.0 : (less(z_79666, Value(12000.0), 0) ? (num(step5_79674) * ({ double t173682 = (470.0 + (60.0 * num(({ const Value t173680[] = {cut3_79673, Value((-0.1)), Value(0.2)}; call(G.ease_263, undefined, t173680, uint32_t(3)); })))); (t173682 - (210.0 * num(({ const Value t173681[] = {Value((-num(cut3_79673))), Value(0.3), Value(0.5)}; call(G.ease_263, undefined, t173681, uint32_t(3)); })))); })) : ({ double t173685 = (1120.0 - (160.0 * num(({ const Value t173683[] = {Value((-num(cut3_79673))), Value(0.25), Value(0.5)}; call(G.ease_263, undefined, t173683, uint32_t(3)); })))); (t173685 + (70.0 * num(({ const Value t173684[] = {cut3_79673, Value(0.1), Value(0.2)}; call(G.ease_263, undefined, t173684, uint32_t(3)); })))); }))); double cone6_79676 = ((less(z_79666, Value(6000.0), 1) && less(z_79666, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_79665) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t173687 = (h4_79671 + Jmax((wall6_79675 * ({ double t173686 = (0.92 + (0.16 * num(w_79672))); (t173686 + (0.06 * num(n3_79670))); })), cone6_79676)); (t173687 + (less(z_79666, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_79670))) : 0.0)); }));
}
// function 86962
Value w12951(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80291 = c.fn->held_()[0]; const Value q2_80292 = c.fn->held_()[1]; const double dir_80294 = num(c.fn->held_()[2]); const Value u_80295 = c.fn->held_()[3]; const double n3_80297 = num(c.fn->held_()[4]); const Value T6_80293 = c.fn->held_()[5]; const Value f3_80298 = c.fn->held_()[6];   
(void)({ Value t175580 = ({ Value t175579 = get(q2_80292, NM(78), SITE(118273)); add(t175579, Value((dir_80294 * num(add(u_80295, Value(3.0)))))); }); double t175581 = (num(get(q2_80292, NM(139), SITE(118274))) - 0.2); Value t175582 = get(q2_80292, NM(141), SITE(118275)); f3197(K2_80291, t175580, Value(t175581), t175582, Value(dir_80294), Value((num(u_80295) * 4.0))); });
{ double j_80299 = 0.0;
for (; (j_80299 < n3_80297); (j_80299 = (j_80299 + 1.0))) {
{
Value X_80300 = ({ Value t175584 = get(q2_80292, NM(78), SITE(118276)); add(t175584, Value((dir_80294 * (num(u_80295) - (j_80299 * 4.0))))); }); const Value t175586 = listOf(({ const Value t175585[] = {K2_80291, X_80300, get(q2_80292, NM(139), SITE(118277))}; call(G.foot4_2754, undefined, t175585, uint32_t(3)); })); Value x_80301 = element(t175586, 0.0); Value y_80302 = element(t175586, 1.0); Value m3_80303 = element(t175586, 2.0); Value P15_80304 = ({ const Value t175587[] = {K2_80291, x_80301, y_80302, m3_80303, get(T6_80293, NM(269), SITE(118278)), Value(dir_80294)}; call(G.pen5_2707, undefined, t175587, uint32_t(6)); });
(void)({ const Value t175588 = K2_80291; ({ const Value t175589[] = {TX(2113), X_80300, get(q2_80292, NM(139), SITE(118279)), made(SHAPE(2017), {Value(dir_80294), Value(({ double t175590 = (num(u_80295) * 1.2); (t175590 + j_80299); })), ({ Value t175591 = get(K2_80291, NM(154), SITE(118280)); add(t175591, Value(j_80299)); }), ({ Value t175593 = listed({TX(8509), TX(8510), TX(8511), TX(8512)}); element(t175593, Jmod(double(i32(num(({ double t175592 = j_80299; add(Value(t175592), get(q2_80292, NM(141), SITE(118281))); }))) & i32(255.0)), 4.0)); })})}; invoke(t175588, NM(1114), SITE(118282), t175589, uint32_t(4)); }); });
(void)({ const Value t175594 = P15_80304; ({ const Value t175595[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t175596[] = {({ Value t175597 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t175597, Jmod(j_80299, 3.0)); })}; call(f3_80298, undefined, t175596, uint32_t(1)); })}; invoke(t175594, NM(522), SITE(118283), t175595, uint32_t(2)); }); });
(void)({ const Value t175598 = P15_80304; ({ const Value t175599[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t175600[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_80298, undefined, t175600, uint32_t(1)); }), Value(1.0)}; invoke(t175598, NM(276), SITE(118284), t175599, uint32_t(3)); }); });
(void)({ const Value t175601 = P15_80304; ({ const Value t175602[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T6_80293, NM(269), SITE(118285)), Value(0.7)}; invoke(t175601, NM(276), SITE(118286), t175602, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 88778
Value w13088(const Call& c) { (void)c;   const Value f3_80755 = c.fn->held_()[0];  Value S37_80756 = c[0]; 
(void)({ const bool t176573 = true; set(S37_80756, NM(3274), Value(t176573), SITE(118868)); t176573; });
(void)({ const Value t176574[] = {S37_80756}; call(f3_80755, undefined, t176574, uint32_t(1)); });
return undefined;
}
// sawgrass 89974
Value w13182(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81112 = c[0]; 
Value m3_81113 = Value(array());
{ double i_81114 = 0.0;
for (; (i_81114 < 12.0); (i_81114 = (i_81114 + 1.0))) {
{
double a2_81115 = ({ double t177217 = ((-0.5) + (i_81114 / 11.0)); (t177217 + (0.12 * (num(({ const Value t177216[] = {s2_81112, Value(i_81114)}; call(G.hash_264, undefined, t177216, uint32_t(2)); })) - 0.5))); }); double L5_81116 = (0.66 + (0.34 * num(({ const Value t177218[] = {s2_81112, Value(i_81114), Value(2.0)}; call(G.hash_264, undefined, t177218, uint32_t(3)); })))); double x_81117 = (std::sin(a2_81115) * L5_81116); double y_81118 = (std::cos(a2_81115) * L5_81116);
(void)({ const Value t177219 = m3_81113; ({ const Value t177220[] = {listed({listed({Value(((a2_81115 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_81117 * 0.5) - 0.008)), Value((y_81118 * 0.62))}), listed({Value((x_81117 * 1.05)), Value(y_81118)}), listed({Value(((x_81117 * 0.5) + 0.012)), Value((y_81118 * 0.6))}), listed({Value(((a2_81115 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t177219, NM(2), SITE(119196), t177220, uint32_t(1)); }); });
}
} }
return ({ const Value t177221[] = {m3_81113}; call(G.many3_2717, undefined, t177221, uint32_t(1)); });
}
// watertank 90982
Value w13254(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81591 = c[0]; Value i_81592 = c[1]; Value T6_81593 = c[2]; 
Value P15_81594 = ({ const Value t178806[] = {K2_81591, i_81592, T6_81593}; call(G.begin_2952, undefined, t178806, uint32_t(3)); }); Value q2_81595 = ({ const Value t178807 = T6_81593; ({ const Value t178808[] = {(truthy(double(i32(num(get(i_81592, NM(137), SITE(120109)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t178807, NM(270), SITE(120110), t178808, uint32_t(1)); }); }); const Value t178809 = K2_81591; needObject(t178809); Value c2_81596 = get(t178809, NM(160), SITE(120111));
(void)({ const Value t178810 = P15_81594; ({ const Value t178811[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t178812 = T6_81593; ({ const Value t178813[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t178812, NM(270), SITE(120112), t178813, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P15_81594, NM(265), SITE(120113))))))}; invoke(t178810, NM(276), SITE(120114), t178811, uint32_t(3)); }); });
(void)({ const Value t178814 = P15_81594; ({ const Value t178815[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_81595}; invoke(t178814, NM(522), SITE(120115), t178815, uint32_t(2)); }); });
(void)({ const Value t178816 = P15_81594; ({ const Value t178817[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P15_81594, NM(269), SITE(120116)), Value(1.1)}; invoke(t178816, NM(276), SITE(120117), t178817, uint32_t(3)); }); });
(void)({ const Value t178818 = P15_81594; ({ const Value t178819[] = {({ const Value t178822 = ({ const Value t178821 = get(i_81592, NM(65), SITE(120118)); truthy(t178821) ? t178821 : ({ Value t178820 = listed({TX(8687), TX(8688), TX(8689)}); element(t178820, Jmod(num(get(i_81592, NM(137), SITE(120119))), 3.0)); }); }); invoke(t178822, NM(1670), SITE(120120), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t178823 = K2_81591; ({ const Value t178824[] = {({ const Value t178825 = K2_81591; ({ const Value t178826[] = {({ const Value t178827 = get(K2_81591, NM(192), SITE(120121)); ({ const Value t178828[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t178827, NM(297), SITE(120122), t178828, uint32_t(1)); }); }), get(get(K2_81591, NM(192), SITE(120123)), NM(79), SITE(120124)), Value(0.1)}; invoke(t178825, NM(264), SITE(120125), t178826, uint32_t(3)); }); })}; invoke(t178823, NM(263), SITE(120126), t178824, uint32_t(1)); }); })}; invoke(t178818, NM(39), SITE(120127), t178819, uint32_t(5)); }); });
if ((Jmod(num(get(i_81592, NM(137), SITE(120128))), 5.0) < 2.0)) {
{
(void)({ const Value t178829 = P15_81594; ({ const Value t178830[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t178831 = T6_81593; ({ const Value t178832[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t178831, NM(270), SITE(120129), t178832, uint32_t(1)); }); })}; invoke(t178829, NM(262), SITE(120130), t178830, uint32_t(4)); }); });
}
}
(void)({ const Value t178833[] = {K2_81591, P15_81594, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K2_81591, NM(154), SITE(120131))) * 1.9)))))}; call(G.lampRow_2763, undefined, t178833, uint32_t(5)); });
(void)({ c2_81596; undefined; });
return undefined;
}
// tarpon 91517
Value w13302(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81988 = c[0]; Value q2_81989 = c[1]; Value T6_81990 = c[2]; 
double t_81991 = Jmod(num(({ double t179949 = (num(get(K2_81988, NM(154), SITE(120829))) * 0.16); add(Value(t179949), ({ const Value t179947 = T6_81990; ({ const Value t179948[] = {Value(1.0)}; invoke(t179947, NM(158), SITE(120830), t179948, uint32_t(1)); }); })); })), 1.0); double u_81992 = (t_81991 / 0.13);
if ((u_81992 > 1.0)) {
return undefined;
}
Value z_81993 = get(q2_81989, NM(139), SITE(120831)); double m3_81994 = ({ Value t179950 = get(K2_81988, NM(202), SITE(120832)); (num(t179950) / num(add(z_81993, get(K2_81988, NM(314), SITE(120833))))); }); const Value t179951 = K2_81988; needObject(t179951); Value c2_81995 = get(t179951, NM(160), SITE(120834)); Value x_81996 = ({ const Value t179952 = K2_81988; ({ const Value t179953[] = {add(get(q2_81989, NM(78), SITE(120835)), Value((u_81992 * 2.0))), z_81993}; invoke(t179952, NM(323), SITE(120836), t179953, uint32_t(2)); }); }); Value y_81997 = ({ const Value t179954 = K2_81988; ({ const Value t179955[] = {Value(0.0), z_81993}; invoke(t179954, NM(324), SITE(120837), t179955, uint32_t(2)); }); });
(void)({ const Value t179956 = c2_81995; invoke(t179956, NM(35), SITE(120838), nullptr, uint32_t(0)); });
(void)({ const Value t179957 = c2_81995; invoke(t179957, NM(180), SITE(120839), nullptr, uint32_t(0)); });
(void)({ const Value t179958 = c2_81995; ({ const Value t179959[] = {Value((num(x_81996) - 60.0)), Value((num(y_81997) - 90.0)), Value(120.0), Value(90.0)}; invoke(t179958, NM(245), SITE(120840), t179959, uint32_t(4)); }); });
(void)({ const Value t179960 = c2_81995; invoke(t179960, NM(317), SITE(120841), nullptr, uint32_t(0)); });
(void)({ const Value t179961 = c2_81995; ({ const Value t179962[] = {x_81996, Value((num(y_81997) - (((std::sin((M_PI * u_81992)) * 1.7) - 0.3) * m3_81994)))}; invoke(t179961, NM(201), SITE(120842), t179962, uint32_t(2)); }); });
(void)({ const Value t179963 = c2_81995; ({ const Value t179964[] = {Value(((-1.1) * std::cos((M_PI * u_81992))))}; invoke(t179963, NM(629), SITE(120843), t179964, uint32_t(1)); }); });
Value P15_81998 = ({ const Value t179965[] = {K2_81988, Value(0.0), Value(0.0), Value(m3_81994), get(T6_81990, NM(269), SITE(120844))}; call(G.pen5_2707, undefined, t179965, uint32_t(5)); });
(void)({ const Value t179966 = P15_81998; ({ const Value t179967[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t179968 = T6_81990; ({ const Value t179969[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t179968, NM(182), SITE(120845), t179969, uint32_t(1)); }); })}; invoke(t179966, NM(522), SITE(120846), t179967, uint32_t(2)); }); });
(void)({ const Value t179970 = c2_81995; invoke(t179970, NM(40), SITE(120847), nullptr, uint32_t(0)); });
(void)({ Value t179974 = get(K2_81988, NM(160), SITE(120851)); ({ const Value t179973 = ({ const Value t179971 = K2_81988; ({ const Value t179972[] = {G.WHITE18_2941, Value((0.5 * num(get(get(K2_81988, NM(192), SITE(120848)), NM(293), SITE(120849)))))}; invoke(t179971, NM(263), SITE(120850), t179972, uint32_t(2)); }); }); set(t179974, NM(27), t179973, SITE(120852)); t179973; }); });
(void)({ const Value t179975 = get(K2_81988, NM(160), SITE(120853)); ({ const Value t179976[] = {Value((num(x_81996) - m3_81994)), Value((num(y_81997) - 1.0)), Value((2.0 * m3_81994)), Value(1.4)}; invoke(t179975, NM(46), SITE(120854), t179976, uint32_t(4)); }); });
return undefined;
}
// gatorpond 91842
Value w13344(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82257 = c[0]; Value q2_82258 = c[1]; Value T6_82259 = c[2]; 
const Value t180760 = K2_82257; needObject(t180760); Value c2_82260 = get(t180760, NM(160), SITE(121389)); Value css12_82261 = get(t180760, NM(263), SITE(121390)); Value L5_82262 = get(t180760, NM(192), SITE(121391));
(void)({ const Value t180761 = c2_82260; invoke(t180761, NM(180), SITE(121392), nullptr, uint32_t(0)); });
(void)({ const Value t180762 = c2_82260; ({ const Value t180763[] = {get(T6_82259, NM(7), SITE(121393)), get(T6_82259, NM(8), SITE(121394)), Value((11.0 * num(get(T6_82259, NM(265), SITE(121395))))), Value((1.3 * num(get(T6_82259, NM(265), SITE(121396))))), Value(0.0), Value(0.0), Value(G.TAU44_2940)}; invoke(t180762, NM(181), SITE(121397), t180763, uint32_t(7)); }); });
(void)({ const Value t180767 = ({ const Value t180764[] = {({ const Value t180765 = K2_82257; ({ const Value t180766[] = {get(L5_82262, NM(303), SITE(121398)), get(L5_82262, NM(13), SITE(121399)), Value(0.3)}; invoke(t180765, NM(264), SITE(121400), t180766, uint32_t(3)); }); })}; call(css12_82261, undefined, t180764, uint32_t(1)); }); set(c2_82260, NM(27), t180767, SITE(121401)); t180767; });
(void)({ const Value t180768 = c2_82260; invoke(t180768, NM(182), SITE(121402), nullptr, uint32_t(0)); });
(void)({ const Value t180770 = ({ const Value t180769[] = {get(K2_82257, NM(49), SITE(121403)), Value(0.4)}; call(css12_82261, undefined, t180769, uint32_t(2)); }); set(c2_82260, NM(179), t180770, SITE(121404)); t180770; });
(void)({ const Value t180771 = c2_82260; invoke(t180771, NM(184), SITE(121405), nullptr, uint32_t(0)); });
(void)({ const Value t180772 = K2_82257; ({ const Value t180773[] = {TX(1354), Value((num(get(q2_82258, NM(78), SITE(121406))) - 5.0)), Value((num(get(q2_82258, NM(139), SITE(121407))) - 1.6)), made(SHAPE(2037), {Value(1.0), TX(8744), Value(0.9)})}; invoke(t180772, NM(1114), SITE(121408), t180773, uint32_t(4)); }); });
Value P15_82263 = ({ const Value t180774[] = {K2_82257, T6_82259}; call(G.small6_2953, undefined, t180774, uint32_t(2)); });
(void)({ const Value t180775 = P15_82263; ({ const Value t180776[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t180777 = T6_82259; ({ const Value t180778[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t180777, NM(182), SITE(121409), t180778, uint32_t(1)); }); }), Value(1.4)}; invoke(t180775, NM(276), SITE(121410), t180776, uint32_t(3)); }); });
(void)({ const Value t180779 = P15_82263; ({ const Value t180780[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t180781 = T6_82259; ({ const Value t180782[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t180781, NM(182), SITE(121411), t180782, uint32_t(1)); }); })}; invoke(t180779, NM(113), SITE(121412), t180780, uint32_t(5)); }); });
(void)({ const Value t180783 = P15_82263; ({ const Value t180784[] = {TX(8768), Value(9.0), Value(1.24), Value(0.23), ({ const Value t180785[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_82261, undefined, t180785, uint32_t(1)); })}; invoke(t180783, NM(39), SITE(121413), t180784, uint32_t(5)); }); });
(void)({ const Value t180786 = P15_82263; ({ const Value t180787[] = {TX(8769), Value(9.0), Value(0.92), Value(0.25), ({ const Value t180788[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_82261, undefined, t180788, uint32_t(1)); })}; invoke(t180786, NM(39), SITE(121414), t180787, uint32_t(5)); }); });
return undefined;
}
// firetower 93538
Value w13444(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82922 = c[0]; Value i_82923 = c[1]; Value T6_82924 = c[2]; 
Value P15_82925 = ({ const Value t182712[] = {K2_82922, T6_82924}; call(G.P04_3016, undefined, t182712, uint32_t(2)); }); const Value t182713 = T6_82924; needObject(t182713); Value mat5_82926 = get(t182713, NM(270), SITE(122441)); Value st6_82927 = ({ const Value t182714[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_82926, undefined, t182714, uint32_t(1)); }); double H6_82928 = 30.0;
(void)({ const Value t182715 = P15_82925; ({ const Value t182716[] = {({ Arr* t182717 = array(5); t182717->push(listed({listed({Value((-num(f13445(0.0, H6_82928)))), Value(0.0)}), listed({Value((-num(f13445(H6_82928, H6_82928)))), Value(H6_82928)})})); t182717->push(listed({listed({f13445(0.0, H6_82928), Value(0.0)}), listed({f13445(H6_82928, H6_82928), Value(H6_82928)})})); spread(t182717, ({ const Value t182718 = global(NM(175), SITE(122442)); ({ const Value t182719[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w13446, "", 2, {Value(H6_82928)}, 2))}; invoke(t182718, NM(131), SITE(122443), t182719, uint32_t(2)); }); })); spread(t182717, ({ const Value t182720 = global(NM(175), SITE(122444)); ({ const Value t182721[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w13447, "", 2, {Value(H6_82928)}, 2))}; invoke(t182720, NM(131), SITE(122445), t182721, uint32_t(2)); }); })); spread(t182717, ({ const Value t182722 = global(NM(175), SITE(122446)); ({ const Value t182723[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w13448, "", 2, {Value(H6_82928)}, 2))}; invoke(t182722, NM(131), SITE(122447), t182723, uint32_t(2)); }); })); Value{t182717}; }), st6_82927, Value(1.2)}; invoke(t182715, NM(276), SITE(122448), t182716, uint32_t(3)); }); });
(void)({ const Value t182724 = P15_82925; ({ const Value t182725[] = {listed({({ const Value t182726 = global(NM(175), SITE(122449)); ({ const Value t182727[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13449, "", 2, {}, 2))}; invoke(t182726, NM(131), SITE(122450), t182727, uint32_t(2)); }); })}), ({ const Value t182728[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_82926, undefined, t182728, uint32_t(1)); }), Value(1.3)}; invoke(t182724, NM(276), SITE(122451), t182725, uint32_t(3)); }); });
(void)({ const Value t182729 = P15_82925; ({ const Value t182730[] = {Value((-2.4)), Value(H6_82928), Value(4.8), Value(0.3), st6_82927}; invoke(t182729, NM(113), SITE(122452), t182730, uint32_t(5)); }); });
(void)({ const Value t182731 = P15_82925; ({ const Value t182732[] = {Value((-2.1)), Value((H6_82928 + 0.3)), Value(4.2), Value(2.6), ({ const Value t182733[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_82926, undefined, t182733, uint32_t(1)); })}; invoke(t182731, NM(113), SITE(122453), t182732, uint32_t(5)); }); });
(void)({ const Value t182734 = P15_82925; ({ const Value t182735[] = {Value((-1.8)), Value((H6_82928 + 1.2)), Value(3.6), Value(1.1), ({ const Value t182736[] = {K2_82922, Value(0.3)}; call(G.pane3_2706, undefined, t182736, uint32_t(2)); })}; invoke(t182734, NM(113), SITE(122454), t182735, uint32_t(5)); }); });
(void)({ const Value t182737 = P15_82925; ({ const Value t182738[] = {listed({listed({Value((-2.8)), Value((H6_82928 + 2.8))}), listed({Value(0.0), Value((H6_82928 + 4.8))}), listed({Value(2.8), Value((H6_82928 + 2.8))})}), ({ const Value t182739[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_82926, undefined, t182739, uint32_t(1)); })}; invoke(t182737, NM(275), SITE(122455), t182738, uint32_t(2)); }); });
(void)({ const Value t182740[] = {K2_82922, P15_82925, listed({listed({Value(0.0), Value((H6_82928 + 5.0))})}), G.RED14_3011}; call(G.lampRow_2763, undefined, t182740, uint32_t(4)); });
return undefined;
}
// t 93916
Value f13489(Value x_83213, Value y_83214) { 
return listed({Value(({ double t183703 = (num(x_83213) * 0.998); (t183703 - (num(y_83214) * 0.05)); })), add(add(y_83214, Value((num(x_83213) * 0.05))), Value(3.4))});
}
// r 94618
Value f13565(double n3_83631, Value i_83615, Box* e_83622) { Globals& G = *now_; 
return ({ const Value t184863[] = {get(i_83615, NM(137), SITE(123622)), e_83622->v, Value(n3_83631)}; call(G.hash_264, undefined, t184863, uint32_t(3)); });
}
// key 94724
Value w13578(const Call& c) { Globals& G = *now_; (void)c;     Value sd_83665 = c[0]; Value k_83666 = c[1]; Value X_83667 = c[2]; Value z_83668 = c[3]; Value share9_83669 = c[4]; 
return Value((num(({ Value t184956 = ({ const Value t184954[] = {sd_83665, add(k_83666, Value(200.0)), Value((num(X_83667) / ((num(z_83668) * 0.34) + 190.0)))}; call(G.noise_265, undefined, t184954, uint32_t(3)); }); add(t184956, Value((0.35 * num(({ const Value t184955[] = {sd_83665, add(k_83666, Value(240.0)), Value((num(X_83667) / ((num(z_83668) * 0.1) + 60.0)))}; call(G.noise_265, undefined, t184955, uint32_t(3)); }))))); })) - num(share9_83669)));
}
// basket 97136
Value w13810(const Call& c) { Globals& G = *now_; (void)c;     Value E2_84601 = c[0]; 
(void)({ const Value t186749 = E2_84601; ({ const Value t186750[] = {TX(8932), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t186749, NM(486), SITE(124675), t186750, uint32_t(5)); }); });
if (less(get(E2_84601, NM(1094), SITE(124676)), Value(0.25), 0)) {
return undefined;
}
double T6_84602 = 7.0; double u_84603 = Jmod(num(({ Value t186753 = get(E2_84601, NM(153), SITE(124677)); add(t186753, Value((3.0 * num(({ const Value t186751 = E2_84601; ({ const Value t186752[] = {Value(4.0)}; invoke(t186751, NM(158), SITE(124678), t186752, uint32_t(1)); }); }))))); })), T6_84602);
Value fly3_84604 = ({ const Value t186754[] = {Value(((u_84603 - 2.0) / 3.2))}; call(G.clamp4_260, undefined, t186754, uint32_t(1)); }); double up6_84605 = (((u_84603 > 2.0) && (u_84603 < 5.2)) ? ({ double t186755 = ((((G.G11_3175 / 2.0) * 3.2) * 3.2) * num(fly3_84604)); (t186755 * (1.0 - num(fly3_84604))); }) : 0.0); Value x_84606 = ((u_84603 < 2.0) ? ({ const Value t186756[] = {Value((-3.0)), Value(1.6), Value((u_84603 / 2.0))}; call(G.mix3_261, undefined, t186756, uint32_t(3)); }) : ((u_84603 < 5.2) ? ({ const Value t186757[] = {Value(1.6), Value(3.4), fly3_84604}; call(G.mix3_261, undefined, t186757, uint32_t(3)); }) : ({ const Value t186758[] = {Value(3.4), Value(1.4), Value(((u_84603 - 5.2) / 1.8))}; call(G.mix3_261, undefined, t186758, uint32_t(3)); })));
(void)({ const Value t186759 = E2_84601; ({ const Value t186760[] = {Value(1.0), x_84606, made(SHAPE(2074), {(truthy(up6_84605) ? TX(376) : ({ 0.0; undefined; })), Value(!truthy(up6_84605)), (truthy(up6_84605) ? ({ 0.0; undefined; }) : Value((num(get(E2_84601, NM(153), SITE(124679))) * 7.0))), Value(((u_84603 > 5.2) ? (-1.0) : 1.0)), TX(8933), TX(7817), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_84605)})}; invoke(t186759, NM(731), SITE(124680), t186760, uint32_t(3)); }); });
bool held6_84607 = (u_84603 < 3.6); Value bu_84608 = ({ const Value t186761[] = {Value(((u_84603 - 3.6) / 1.4))}; call(G.clamp4_260, undefined, t186761, uint32_t(1)); });
if (held6_84607) {
(void)({ const Value t186762[] = {E2_84601, add(x_84606, Value(0.2)), Value((truthy(up6_84605) ? (up6_84605 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_84601, NM(153), SITE(124681))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3201, undefined, t186762, uint32_t(5)); });
} else {
(void)({ const Value t186763[] = {E2_84601, Value((3.9 + (0.2 * num(bu_84608)))), Value((6.2 - ((6.0 * num(bu_84608)) * num(bu_84608)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3201, undefined, t186763, uint32_t(5)); });
}
(void)({ const Value t186764 = E2_84601; ({ const Value t186765[] = {Value(2.0), Value((-1.2)), made(SHAPE(2075), {TX(1113), Value(1.0), TX(8934), TX(8243), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t186764, NM(731), SITE(124682), t186765, uint32_t(3)); }); });
return undefined;
}
// function 97272
Value w13823(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_84651 = c.fn->held_()[0]; const double k_84655 = num(c.fn->held_()[1]); const Value seed2_84652 = c.fn->held_()[2]; const double b_84654 = num(c.fn->held_()[3]);  Value e_84656 = c[0]; Value j_84657 = c[1]; 
return ({ const Value t186907 = ({ const Value t186903 = get(sq_84651, NM(418), SITE(124790)); ({ const Value t186904[] = {Value(function(w13824, "", 1, {e_84656}, 2))}; invoke(t186903, NM(56), SITE(124791), t186904, uint32_t(1)); }); }); !truthy(t186907) ? t186907 : Value((k_84655 == ({ double t186906 = ((num(j_84657) * 20.0) + 5.0); (t186906 + (2.0 * std::floor((5.0 * num(({ const Value t186905[] = {seed2_84652, add(Value(7460.0), j_84657), Value(b_84654)}; call(G.hash_264, undefined, t186905, uint32_t(3)); })))))); }))); });
}
// pickItem 97274
Value w13825(const Call& c) { (void)c;     Value sq_84659 = c[0]; Value r_84660 = c[1]; 
Value l_84661 = ({ const Value t186908 = get(sq_84659, NM(418), SITE(124792)); ({ const Value t186909[] = {Value(function(w13826, "", 1, {}, 2))}; invoke(t186908, NM(53), SITE(124793), t186909, uint32_t(1)); }); });
double q2_84662 = (num(r_84660) * num(({ const Value t186910 = l_84661; ({ const Value t186911[] = {Value(function(w13827, "", 2, {}, 2)), Value(0.0)}; invoke(t186910, NM(429), SITE(124794), t186911, uint32_t(2)); }); })));
for (Walk t186912(l_84661); t186912.next();) { Value e_84666 = t186912.now();
if (((q2_84662 = ({ double t186913 = q2_84662; (t186913 - num(element(e_84666, 1.0))); })) < 0.0)) {
return element(e_84666, 0.0);
}
}
return element(element(l_84661, 0.0), 0.0);
}
// place32 99039
Value w13888(const Call& c) { Globals& G = *now_; (void)c;     Value w_84834 = c[0]; Value q2_84835 = c[1]; Value side8_84836 = c[2]; 
return ({ const Value t187186[] = {w_84834, ({ Value t187188 = (less(side8_84836, Value(0.0), 1) ? TX(17) : TX(2035)); add(t187188, Value(Jround(num(({ const Value t187187 = get(q2_84835, NM(126), SITE(125000)); !t187187.none() ? t187187 : get(q2_84835, NM(78), SITE(125001)); }))))); }), Value(function(w13889, "", 0, {q2_84835, w_84834, side8_84836}, 2))}; call(G.remember_3219, undefined, t187186, uint32_t(3)); });
}
// tone_ 101164
Value w14029(const Call& c) { (void)c;     Value K2_85542 = c[0]; 
return Value(function(w14030, "", 1, {K2_85542}, 2));
}
// tex 103339
Value w14217(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86546 = c[0]; Value kind3_86547 = c[1]; Value px3_86548 = c[2]; 
Value key7_86549 = ({ Value t191174 = add(kind3_86547, px3_86548); add(t191174, Value(equal(get(get(K2_86546, NM(160), SITE(127210)), NM(339), SITE(127211)), Value(true)))); });
if (isIn(key7_86549, G.TEX_3499)) {
return element(G.TEX_3499, key7_86549);
}
Value o_86550 = ({ const Value t191175[] = {Value((16.0 * num(px3_86548))), Value((32.0 * num(px3_86548)))}; call(G.can3_3500, undefined, t191175, uint32_t(2)); }); Value g_86551 = ({ Value t191177; t191177 = ({ const Value t191178 = o_86550; if (t191178.none()) goto L191176; const Value t191179 = get(t191178, NM(43), SITE(127212)); if (t191179.none()) goto L191176; ({ const Value t191180[] = {TX(20)}; call(t191179, t191178, t191180, uint32_t(1)); }); }); L191176: t191177; });
if ((!truthy(g_86551) || !truthy(get(get(K2_86546, NM(160), SITE(127213)), NM(3174), SITE(127214))))) {
return ({ const Value t191181 = null; put(G.TEX_3499, key7_86549, t191181); t191181; });
}

{ double e_86556 = 0.0;
for (; (e_86556 < 32.0); (e_86556 = (e_86556 + 1.0))) {
{ double k_86557 = 0.0;
for (; (k_86557 < 16.0); (k_86557 = (k_86557 + 1.0))) {
{
Value v_86558 = ({ double t191184 = e_86556; f14218(t191184, k_86557, 1.0); }); double x_86559 = (k_86557 * num(px3_86548)); double y_86560 = (e_86556 * num(px3_86548));
if (equal(kind3_86547, TX(2344))) {
{
(void)({ const Value t191185 = glue({TX(94), Value(double(i32((30.0 + (40.0 * num(v_86558)))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (40.0 * num(v_86558)))) | i32(0.0))), TX(1), Value(double(i32((56.0 + (40.0 * num(v_86558)))) | i32(0.0))), TX(2763)}); set(g_86551, NM(27), t191185, SITE(127215)); t191185; });
(void)({ const Value t191186 = g_86551; ({ const Value t191187[] = {Value((x_86559 + (num(px3_86548) * 0.2))), Value((y_86560 + (num(px3_86548) * 0.24))), Value((num(px3_86548) * 0.6)), Value((num(px3_86548) * 0.54))}; invoke(t191186, NM(46), SITE(127216), t191187, uint32_t(4)); }); });
}
} else {
if (equal(kind3_86547, TX(1889))) {
{
(void)({ const Value t191188 = glue({TX(94), Value(double(i32((34.0 + (34.0 * num(v_86558)))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (34.0 * num(v_86558)))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (34.0 * num(v_86558)))) | i32(0.0))), TX(8989)}); set(g_86551, NM(27), t191188, SITE(127217)); t191188; });
(void)({ const Value t191189 = g_86551; ({ const Value t191190[] = {Value(x_86559), Value((y_86560 + (num(px3_86548) * 0.3))), px3_86548, Value((num(px3_86548) * 0.5))}; invoke(t191189, NM(46), SITE(127218), t191190, uint32_t(4)); }); });
if (less(px3_86548, Value(7.0), 1)) {
{
(void)({ const Value t191191 = TX(8990); set(g_86551, NM(27), t191191, SITE(127219)); t191191; });
(void)({ const Value t191192 = g_86551; ({ const Value t191193[] = {Value(x_86559), Value((y_86560 + (num(px3_86548) * 0.3))), Value((num(px3_86548) * 0.06)), Value((num(px3_86548) * 0.5))}; invoke(t191192, NM(46), SITE(127220), t191193, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_86547, TX(2343))) {
{
(void)({ const Value t191194 = (less(v_86558, Value(0.5), 0) ? glue({TX(8991), Value((0.05 + (0.2 * num(v_86558)))), TX(22)}) : glue({TX(8992), Value((0.12 * (num(v_86558) - 0.5))), TX(22)})); set(g_86551, NM(27), t191194, SITE(127221)); t191194; });
(void)({ const Value t191195 = g_86551; ({ const Value t191196[] = {Value(x_86559), Value(y_86560), px3_86548, px3_86548}; invoke(t191195, NM(46), SITE(127222), t191196, uint32_t(4)); }); });
(void)({ const Value t191197 = TX(8993); set(g_86551, NM(27), t191197, SITE(127223)); t191197; });
(void)({ const Value t191198 = g_86551; ({ const Value t191199[] = {Value(x_86559), Value(y_86560), Value(Jmax(0.6, (num(px3_86548) * 0.07))), px3_86548}; invoke(t191198, NM(46), SITE(127224), t191199, uint32_t(4)); }); });
(void)({ const Value t191200 = g_86551; ({ const Value t191201[] = {Value(x_86559), Value((y_86560 + (num(px3_86548) * 0.82))), px3_86548, Value((num(px3_86548) * 0.18))}; invoke(t191200, NM(46), SITE(127225), t191201, uint32_t(4)); }); });
}
} else {
if (equal(kind3_86547, TX(2345))) {
{
(void)({ const Value t191202 = TX(8994); set(g_86551, NM(27), t191202, SITE(127226)); t191202; });
(void)({ const Value t191203 = g_86551; ({ const Value t191204[] = {Value((x_86559 + (num(px3_86548) * 0.05))), Value((y_86560 + (num(px3_86548) * 0.1))), Value((num(px3_86548) * 0.9)), Value((num(px3_86548) * 0.5))}; invoke(t191203, NM(46), SITE(127227), t191204, uint32_t(4)); }); });
(void)({ const Value t191205 = glue({TX(94), Value(double(i32((200.0 + (40.0 * num(v_86558)))) | i32(0.0))), TX(1), Value(double(i32((196.0 + (40.0 * num(v_86558)))) | i32(0.0))), TX(1), Value(double(i32((186.0 + (40.0 * num(v_86558)))) | i32(0.0))), TX(2703)}); set(g_86551, NM(27), t191205, SITE(127228)); t191205; });
(void)({ const Value t191206 = g_86551; ({ const Value t191207[] = {Value((x_86559 + (num(px3_86548) * 0.02))), Value((y_86560 + (num(px3_86548) * 0.56))), Value((num(px3_86548) * 0.96)), Value((num(px3_86548) * 0.3))}; invoke(t191206, NM(46), SITE(127229), t191207, uint32_t(4)); }); });
if (less(v_86558, Value(0.16), 0)) {
{
(void)({ const Value t191209 = ({ Value t191208 = listed({TX(8995), TX(8996), TX(8997)}); element(t191208, Jmod(k_86557, 3.0)); }); set(g_86551, NM(27), t191209, SITE(127230)); t191209; });
(void)({ const Value t191210 = g_86551; ({ const Value t191211[] = {Value((x_86559 + (num(px3_86548) * 0.2))), Value((y_86560 + (num(px3_86548) * 0.5))), Value((num(px3_86548) * 0.5)), Value((num(px3_86548) * 0.24))}; invoke(t191210, NM(46), SITE(127231), t191211, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
} }
} }
return ({ Value t191215 = G.TEX_3499; ({ const Value t191214 = ({ const Value t191212 = get(K2_86546, NM(160), SITE(127232)); ({ const Value t191213[] = {o_86550, TX(7598)}; invoke(t191212, NM(3174), SITE(127233), t191213, uint32_t(2)); }); }); put(t191215, key7_86549, t191214); t191214; }); });
}
// pilgrims 107047
Value w14430(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87955 = c[0]; Value q2_87956 = c[1]; Value T6_87957 = c[2]; 
(void)({ const Value t194810[] = {K2_87955, q2_87956, T6_87957, Value((2.0 + double(i32((num(({ const Value t194811 = T6_87957; ({ const Value t194812[] = {Value(3.0)}; invoke(t194811, NM(158), SITE(129115), t194812, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w14431, "", 4, {K2_87955, q2_87956, T6_87957}, 2))}; call(G.walkers3_3586, undefined, t194810, uint32_t(7)); });
return undefined;
}
// species 108384
Value w14566(const Call& c) { (void)c;     Value r_88679 = c[0]; 
return (less(r_88679, Value(0.74), 0) ? listed({TX(2461), Value(15.0), Value(29.0)}) : (less(r_88679, Value(0.86), 0) ? listed({TX(8983), Value(8.0), Value(14.0)}) : (less(r_88679, Value(0.94), 0) ? listed({TX(2425), Value(5.0), Value(9.0)}) : listed({TX(8984), Value(9.0), Value(14.0)}))));
}
// function 109208
Value w14623(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K2_88914 = c[0]; 
(void)({ const Value t197145 = ({ const Value t197144[] = {get(self, NM(4), SITE(130448))}; call(G.heavenOf_1817, undefined, t197144, uint32_t(1)); }); ({ const Value t197146[] = {K2_88914}; invoke(t197145, NM(1249), SITE(130449), t197146, uint32_t(1)); }); });
return Value(1.0);
}
// function 113587
Value w14952(const Call& c) { (void)c;     Value p_90610 = c[0]; Value q2_90611 = c[1]; 
return Value((num(p_90610) - num(q2_90611)));
}
// V5 113653
Value f14969(Value f3_90689, Value u_90690, Value d_90691, Value pt_90672, Value A3_90682) { 
return ({ Arr* t199857 = array(2); t199857->push(f3_90689); spread(t199857, ({ const Value t199858[] = {f3_90689, u_90690, d_90691}; call(A3_90682, undefined, t199858, uint32_t(3)); })); const Value t199857r = call(pt_90672, undefined, t199857->a, uint32_t(t199857->n)); keep(t199857); t199857r; });
}
// at18 114047
Value f15061(Value p_91227, Value o_91228, Value h4_91229, Value pt_91215) { 
return ({ const Value t200572[] = {p_91227, o_91228, Value((num(h4_91229) - num(get(p_91227, NM(221), SITE(132638)))))}; call(pt_91215, undefined, t200572, uint32_t(3)); });
}
Value w15061(const Call& c) { (void)c; const Value pt_91215 = c.fn->held_()[0]; return Value(f15061(c[0], c[1], c[2], pt_91215)); }
// function 114171
Value w15118(const Call& c) { (void)c;   const Value o_91416 = c.fn->held_()[0]; const Value x_91422 = c.fn->held_()[1];  Value f3_91423 = c[0]; 
return Value((num(add(({ const Value t200805[] = {f3_91423}; call(o_91416, undefined, t200805, uint32_t(1)); }), x_91422)) - 0.06));
}
// work 114258
Value w15139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_91571 = c[0]; Value s2_91572 = c[1]; Value budget_91573 = c[2]; 
Value t0_91574 = ({ const Value t200960 = global(NM(585), SITE(132926)); invoke(t200960, NM(586), SITE(132927), nullptr, uint32_t(0)); });
double n3_91576 = 0.0;
if ((({ Value t200961 = get(self, NM(133), SITE(132928)); equal(t200961, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t200963 = get(self, NM(133), SITE(132929)); (num(t200963) - num(({ const Value t200962 = get(get(self, NM(152), SITE(132930)), NM(133), SITE(132931)); !t200962.none() ? t200962 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t200965 = ({ const Value t200964 = get(get(self, NM(152), SITE(132932)), NM(133), SITE(132933)); !t200964.none() ? t200964 : Value(13.0); }); set(self, NM(133), t200965, SITE(132934)); t200965; });
for (Walk t200966(({ const Value t200967 = get(self, NM(2750), SITE(132935)); invoke(t200967, NM(1374), SITE(132936), nullptr, uint32_t(0)); })); t200966.next();) { Value A3_91578 = t200966.now();
(void)({ const Value t200968 = A3_91578; invoke(t200968, NM(122), SITE(132937), nullptr, uint32_t(0)); });
}
}
}
Value l_91577 = ({ const Value t200971 = ({ Arr* t200969 = array(1); spread(t200969, ({ const Value t200970 = get(self, NM(2750), SITE(132938)); invoke(t200970, NM(1374), SITE(132939), nullptr, uint32_t(0)); })); Value{t200969}; }); ({ const Value t200972[] = {Value(function(w15141, "", 2, {s2_91572}, 2))}; invoke(t200971, NM(68), SITE(132940), t200972, uint32_t(1)); }); });
for (Walk t200973(l_91577); t200973.next();) { Value A3_91581 = t200973.now();
while ((!truthy(get(A3_91581, NM(2056), SITE(132941))) && f15140(t0_91574, budget_91573))) {
{
(void)({ const Value t200974 = A3_91581; invoke(t200974, NM(441), SITE(132942), nullptr, uint32_t(0)); });
(n3_91576 = (n3_91576 + 1.0));
}
}
}
for (Walk t200975(listed({get(sc_91571, NM(218), SITE(132943)), get(sc_91571, NM(326), SITE(132944))})); t200975.next();) { Value map_91582 = t200975.now();
for (Walk t200976(({ const Value t200977 = map_91582; invoke(t200977, NM(1374), SITE(132945), nullptr, uint32_t(0)); })); t200976.next();) { Value q2_91583 = t200976.now();
for (Walk t200978(get(q2_91583, NM(418), SITE(132946))); t200978.next();) { Value i_91584 = t200978.now();
if ((!truthy(get(i_91584, NM(1033), SITE(132947))) && f15140(t0_91574, budget_91573))) {
{
if (truthy(({ const bool t200979 = equal(get(i_91584, NM(57), SITE(132948)), TX(2808)); !t200979 ? Value(t200979) : get(get(i_91584, NM(1497), SITE(132949)), NM(2056), SITE(132950)); }))) {
{
(void)({ const bool t200980 = true; set(i_91584, NM(1033), Value(t200980), SITE(132951)); t200980; });
Value v_91585 = ({ const Value t200981 = get(i_91584, NM(1497), SITE(132952)); ({ const Value t200982[] = {sc_91571, q2_91583, i_91584}; invoke(t200981, NM(1440), SITE(132953), t200982, uint32_t(3)); }); });
if (truthy(lengthOf(v_91585, SITE(132954)))) {
{
(void)({ const Value t200983 = made(SHAPE(2180), {get(get(i_91584, NM(1497), SITE(132955)), NM(153), SITE(132956)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w15142, "free", 0, {}, 0))}); set(i_91584, NM(1794), t200983, SITE(132957)); t200983; });
(void)({ const Value t200987 = ({ const Value t200984 = get(self, NM(339), SITE(132958)); ({ const Value t200985[] = {TX(8938), ({ const Value t200986[] = {v_91585}; construct(global(NM(549), SITE(132959)), t200986, uint32_t(1)); })}; invoke(t200984, NM(1440), SITE(132960), t200985, uint32_t(2)); }); }); set(i_91584, NM(265), t200987, SITE(132961)); t200987; });
}
}
(n3_91576 = (n3_91576 + 1.0));
}
} else {
if ((equal(get(i_91584, NM(57), SITE(132962)), TX(664)) && equal(map_91582, get(sc_91571, NM(218), SITE(132963))))) {
{
(void)({ const Value t200988 = self; ({ const Value t200989[] = {sc_91571, q2_91583, i_91584}; invoke(t200988, NM(1607), SITE(132964), t200989, uint32_t(3)); }); });
(n3_91576 = (n3_91576 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t200990(l_91577); t200990.next();) { Value A3_91586 = t200990.now();
while (truthy(({ const Value t200995 = ({ const Value t200994 = get(A3_91586, NM(2056), SITE(132965)); !truthy(t200994) ? t200994 : ({ Value t200992; t200992 = ({ const Value t200993 = get(A3_91586, NM(1737), SITE(132966)); if (t200993.none()) goto L200991; lengthOf(t200993, SITE(132967)); }); L200991: t200992; }); }); !truthy(t200995) ? t200995 : Value(f15140(t0_91574, budget_91573)); }))) {
{
(void)({ const Value t200996 = A3_91586; invoke(t200996, NM(3366), SITE(132968), nullptr, uint32_t(0)); });
(n3_91576 = (n3_91576 + 1.0));
}
}
}
return Value(n3_91576);
}
// mesh 114555
Value w15168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_91707 = c[0]; Value out10_91708 = c[1]; Value i_91709 = c[2]; 
Value V5_91710 = Value(array()); Value N9_91711 = get(self, NM(3368), SITE(133301)); Value NH2_91712 = get(self, NM(3369), SITE(133302)); Value T6_91713 = get(self, NM(1379), SITE(133303)); double o0_91714 = (({ Value t201288 = get(i_91709, NM(164), SITE(133304)); (num(t201288) * G.CHUNK_3929); }) - 60.0); Value l_91715 = ({ const Value t201296 = ({ const Value t201294 = ({ const Value t201292 = ({ const Value t201291 = ({ const Value t201289 = get(self, NM(731), SITE(133305)); ({ const Value t201290[] = {get(i_91709, NM(164), SITE(133306))}; invoke(t201289, NM(197), SITE(133307), t201290, uint32_t(1)); }); }); truthy(t201291) ? t201291 : Value(array()); }); ({ const Value t201293[] = {Value(function(w15169, "", 1, {}, 2))}; invoke(t201292, NM(53), SITE(133308), t201293, uint32_t(1)); }); }); ({ const Value t201295[] = {Value(function(w15170, "", 1, {Value(o0_91714)}, 2))}; invoke(t201294, NM(16), SITE(133309), t201295, uint32_t(1)); }); }); ({ const Value t201297[] = {Value(function(w15171, "", 2, {}, 2))}; invoke(t201296, NM(68), SITE(133310), t201297, uint32_t(1)); }); });
for (Walk t201298(l_91715); t201298.next();) { const Value t201299 = listOf(t201298.now()); Value e_91720 = element(t201299, 1.0);
{
const Value t201300 = e_91720; needObject(t201300); Value d_91721 = get(t201300, NM(248), SITE(133311)); Value s2_91722 = get(t201300, NM(78), SITE(133312)); Value side8_91723 = get(t201300, NM(115), SITE(133313));
if (truthy(({ const bool t201303 = (less(side8_91723, Value(0.0), 1) && less(get(e_91720, NM(139), SITE(133314)), Value(130.0), 0)); !t201303 ? Value(t201303) : ({ const Value t201301 = get(i_91709, NM(1777), SITE(133315)); ({ const Value t201302[] = {Value(function(w15172, "", 1, {s2_91722}, 2))}; invoke(t201301, NM(56), SITE(133316), t201302, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_91724 = ({ const Value t201304 = sc_91707; ({ const Value t201305[] = {s2_91722, out10_91708}; invoke(t201304, NM(194), SITE(133317), t201305, uint32_t(2)); }); }); bool wall6_91725 = equal(get(d_91721, NM(57), SITE(133318)), TX(1435)); Value lat2_91726 = ({ const Value t201306 = T6_91713; ({ const Value t201307[] = {side8_91723, f3_91724, (wall6_91725 ? Value((num(get(e_91720, NM(139), SITE(133319))) - 33.0)) : get(e_91720, NM(139), SITE(133320)))}; invoke(t201306, NM(437), SITE(133321), t201307, uint32_t(3)); }); }); Value o_91727 = ({ const Value t201308[] = {f3_91724, lat2_91726}; call(G.lay2_3677, undefined, t201308, uint32_t(2)); }); Value x_91728 = ({ Value t201309 = get(f3_91724, NM(7), SITE(133322)); add(t201309, element(o_91727, 0.0)); }); Value z_91729 = ({ Value t201310 = get(f3_91724, NM(139), SITE(133323)); add(t201310, element(o_91727, 1.0)); }); double y_91730 = ({ Value t201311 = get(e_91720, NM(203), SITE(133324)); (num(t201311) - num(get(out10_91708, NM(8), SITE(133325)))); }); const Value t201312 = listOf(get(d_91721, NM(113), SITE(133326))); Value a2_91733 = element(t201312, 0.0); Value b0_91734 = element(t201312, 1.0); Value b_91735 = element(t201312, 2.0); Value t_91736 = element(t201312, 3.0);
if ((!wall6_91725 && !truthy(get(d_91721, NM(1920), SITE(133327))))) {
{
for (Walk t201313(listed({listed({a2_91733, b0_91734}), listed({b_91735, b0_91734}), listed({b_91735, t_91736}), listed({a2_91733, b0_91734}), listed({b_91735, t_91736}), listed({a2_91733, t_91736})})); t201313.next();) { const Value t201314 = listOf(t201313.now()); Value m3_91744 = element(t201314, 0.0); Value h4_91745 = element(t201314, 1.0);
(void)({ const Value t201315 = V5_91710; ({ const Value t201316[] = {x_91728, add(Value(y_91730), h4_91745), z_91729, Value(f15173(m3_91744, d_91721, e_91720, N9_91711)), Value(f15174(h4_91745, d_91721, NH2_91712)), m3_91744, Value(1.0)}; invoke(t201315, NM(2), SITE(133328), t201316, uint32_t(7)); }); });
}
continue;
}
}
Value F7_91737 = Value(function(w15175, "F7", 5, {side8_91723, V5_91710, x_91728, f3_91724, Value(y_91730), z_91729, b0_91734, t_91736, d_91721, e_91720, N9_91711, NH2_91712}, 2));
double deep4_91739 = (equal(get(d_91721, NM(57), SITE(133329)), TX(1013)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_91735) - num(a2_91733)) * 0.4)))); double near14_91740 = (less(side8_91723, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_91721, NM(1920), SITE(133330)))) {
for (Walk t201317(get(d_91721, NM(1920), SITE(133331))); t201317.next();) { Value g_91757 = t201317.now();
{
Value m3_91758 = element(g_91757, near14_91740); Value w_91759 = add(m3_91758, Value(({ double t201319 = (less(side8_91723, Value(0.0), 0) ? 1.0 : (-1.0)); (t201319 * Jmin(deep4_91739, (({ Value t201318 = element(g_91757, 3.0); (num(t201318) - num(element(g_91757, 2.0))); }) * 0.9))); })));
(void)({ Value t201320 = listed({m3_91758, Value(deep4_91739), element(g_91757, 0.0), w_91759, Value(0.7)}); Value t201321 = listed({m3_91758, Value(0.02), element(g_91757, 0.0), m3_91758, Value(0.7)}); Value t201322 = listed({m3_91758, Value(0.02), element(g_91757, 1.0), m3_91758, Value(0.7)}); f15176(t201320, t201321, t201322, listed({m3_91758, Value(deep4_91739), element(g_91757, 1.0), w_91759, Value(0.7)}), F7_91737); });
if (equal(get(d_91721, NM(57), SITE(133332)), TX(2249))) {
(void)({ Value t201323 = listed({element(g_91757, 2.0), Value(0.02), add(element(g_91757, 0.0), Value(0.01)), element(g_91757, 2.0), Value(0.42)}); Value t201324 = listed({element(g_91757, 3.0), Value(0.02), add(element(g_91757, 0.0), Value(0.01)), element(g_91757, 3.0), Value(0.42)}); Value t201325 = listed({element(g_91757, 3.0), Value(deep4_91739), add(element(g_91757, 0.0), Value(0.01)), element(g_91757, 3.0), Value(0.42)}); f15176(t201323, t201324, t201325, listed({element(g_91757, 2.0), Value(deep4_91739), add(element(g_91757, 0.0), Value(0.01)), element(g_91757, 2.0), Value(0.42)}), F7_91737); });
}
}
}
}
(void)({ Value t201326 = listed({a2_91733, Value(0.0), b0_91734, a2_91733, Value(1.0)}); Value t201327 = listed({b_91735, Value(0.0), b0_91734, b_91735, Value(1.0)}); Value t201328 = listed({b_91735, Value(0.0), t_91736, b_91735, Value(1.0)}); f15176(t201326, t201327, t201328, listed({a2_91733, Value(0.0), t_91736, a2_91733, Value(1.0)}), F7_91737); });
}
}
return V5_91710;
}
// u 114644
Value w15194(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_91852 = c.fn->held_()[0];  Value m3_91862 = c[0]; 
return Value(({ Value t201442 = ({ Value t201441 = get(d_91852, NM(7), SITE(133439)); add(t201441, Value(({ double t201440 = (num(m3_91862) - num(element(get(d_91852, NM(113), SITE(133440)), 0.0))); (t201440 * num(get(d_91852, NM(763), SITE(133441)))); }))); }); (num(t201442) / num(get(self, NM(3368), SITE(133442)))); }));
}
// make4 114893
Value w15208(const Call& c) { (void)c;     Value q2_91914 = c[0]; Value roof6_91915 = c[1]; Value how_91916 = c[2]; 
return made(SHAPE(2186), {get(q2_91914, NM(1829), SITE(133485)), get(q2_91914, NM(254), SITE(133486)), get(q2_91914, NM(255), SITE(133487)), get(q2_91914, NM(256), SITE(133488)), get(q2_91914, NM(257), SITE(133489)), get(q2_91914, NM(258), SITE(133490)), get(q2_91914, NM(4), SITE(133491)), get(q2_91914, NM(203), SITE(133492)), get(q2_91914, NM(160), SITE(133493)), get(q2_91914, NM(804), SITE(133494)), get(q2_91914, NM(182), SITE(133495)), get(q2_91914, NM(13), SITE(133496)), get(q2_91914, NM(488), SITE(133497)), get(q2_91914, NM(15), SITE(133498)), get(q2_91914, NM(285), SITE(133499)), get(q2_91914, NM(146), SITE(133500)), ({ const Value t201523 = roof6_91915; truthy(t201523) ? t201523 : null; }), how_91916, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// constructor 115150
Value w15219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t201598 = c[0]; if (t201598.undef()) t201598 = Value(400.0); Value n3_91957 = t201598; 
(void)({ const Value t201600 = ({ const Value t201599[] = {Value((num(n3_91957) * 32.0))}; construct(global(NM(1439), SITE(133549)), t201599, uint32_t(1)); }); set(self, NM(127), t201600, SITE(133550)); t201600; });
(void)({ const Value t201602 = ({ const Value t201601[] = {get(self, NM(127), SITE(133551))}; construct(global(NM(549), SITE(133552)), t201601, uint32_t(1)); }); set(self, NM(202), t201602, SITE(133553)); t201602; });
(void)({ const Value t201604 = ({ const Value t201603[] = {get(self, NM(127), SITE(133554))}; construct(global(NM(1199), SITE(133555)), t201603, uint32_t(1)); }); set(self, NM(578), t201604, SITE(133556)); t201604; });
(void)({ const double t201605 = 0.0; set(self, NM(146), Value(t201605), SITE(133557)); t201605; });
return self;
}
// mixc11 118099
Value w15345(const Call& c) { (void)c;     Value a2_92329 = c[0]; Value b_92330 = c[1]; Value t_92331 = c[2]; 
return listed({({ Value t202465 = element(a2_92329, 0.0); add(t202465, Value((({ Value t202464 = element(b_92330, 0.0); (num(t202464) - num(element(a2_92329, 0.0))); }) * num(t_92331)))); }), ({ Value t202467 = element(a2_92329, 1.0); add(t202467, Value((({ Value t202466 = element(b_92330, 1.0); (num(t202466) - num(element(a2_92329, 1.0))); }) * num(t_92331)))); }), ({ Value t202469 = element(a2_92329, 2.0); add(t202469, Value((({ Value t202468 = element(b_92330, 2.0); (num(t202468) - num(element(a2_92329, 2.0))); }) * num(t_92331)))); })});
}
// g 118360
double f15382(Value v_92455) { 
return (1.0 - Jpow(Jmin(1.0, (std::fabs(num(v_92455)) * 1.7)), 0.8));
}
// rises 118402
Value w15386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_92498 = c[0]; Value side8_92499 = c[1]; Value o_92500 = c[2]; 
Value v_92501 = ({ const Value t202913 = self; ({ const Value t202914[] = {i_92498, side8_92499, o_92500}; invoke(t202913, NM(2267), SITE(134512), t202914, uint32_t(3)); }); });
if (equal(element(v_92501, 4.0), null)) {
{
Value a2_92502 = ({ const Value t202915 = self; ({ const Value t202916[] = {Value((num(i_92498) - 1.0)), side8_92499, o_92500}; invoke(t202915, NM(2267), SITE(134513), t202916, uint32_t(3)); }); }); Value b_92503 = ({ const Value t202917 = self; ({ const Value t202918[] = {add(i_92498, Value(1.0)), side8_92499, o_92500}; invoke(t202917, NM(2267), SITE(134514), t202918, uint32_t(3)); }); });
(void)({ const double t202928 = ({ double t202927 = std::fabs(({ Value t202923 = ({ const Value t202919 = self; ({ const Value t202920[] = {add(i_92498, Value(1.0)), side8_92499, o_92500}; invoke(t202919, NM(62), SITE(134515), t202920, uint32_t(3)); }); }); (num(t202923) - num(({ const Value t202921 = self; ({ const Value t202922[] = {Value((num(i_92498) - 1.0)), side8_92499, o_92500}; invoke(t202921, NM(62), SITE(134516), t202922, uint32_t(3)); }); }))); })); (t202927 / Jmax(20.0, ({ double t202926 = ({ Value t202924 = element(b_92503, 1.0); (num(t202924) - num(element(a2_92502, 1.0))); }); Jhypot(t202926, ({ Value t202925 = element(b_92503, 2.0); (num(t202925) - num(element(a2_92502, 2.0))); })); }))); }); put(v_92501, Value(4.0), Value(t202928)); t202928; });
}
}
return element(v_92501, 4.0);
}
// function 118975
Value w15472(const Call& c) { (void)c;     Value q2_93057 = c[0]; 
return get(q2_93057, NM(203), SITE(135677));
}
// RGN 119563
Value w15585(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_93580 = c.fn->held_()[0];  Value X_93596 = c[0]; 
const Value t205155 = listOf(({ const Value t205153 = w_93580; ({ const Value t205154[] = {X_93596}; invoke(t205153, NM(444), SITE(136415), t205154, uint32_t(1)); }); })); Value a2_93597 = element(t205155, 0.0); Value b_93598 = element(t205155, 1.0); Value t_93599 = element(t205155, 2.0);
return ({ const Value t205156[] = {({ const Value t205157 = get(element(get(get(self, NM(79), SITE(136416)), NM(400), SITE(136417)), a2_93597), NM(250), SITE(136418)); truthy(t205157) ? t205157 : Value(0.0); }), ({ const Value t205158 = get(element(get(get(self, NM(79), SITE(136419)), NM(400), SITE(136420)), b_93598), NM(250), SITE(136421)); truthy(t205158) ? t205158 : Value(0.0); }), t_93599}; call(G.mix3_261, undefined, t205156, uint32_t(3)); });
}
// rear 120991
Value w15750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_94685 = c[0]; Value lo_94686 = c[1]; Value hi_94687 = c[2]; Value both2_94688 = c[3]; 
if (truthy(({ const Value t207587 = both2_94688; !truthy(t207587) ? t207587 : get(get(self, NM(143), SITE(139059)), NM(2469), SITE(139060)); }))) {
{
const Value t207589 = listOf(({ const Value t207588[] = {d_94685}; call(G.span6_4179, undefined, t207588, uint32_t(1)); })); Value x02_94693 = element(t207589, 0.0); Value x12_94694 = element(t207589, 1.0);
for (Walk t207590(listed({Value(1.0), Value((-1.0))})); t207590.next();) { Value s2_94695 = t207590.now();
(void)({ const Value t207591 = get(get(self, NM(143), SITE(139061)), NM(2469), SITE(139062)); ({ const Value t207592[] = {made(SHAPE(2253), {(less(s2_94695, Value(0.0), 1) ? d_94685 : null), d_94685, Value(((num(s2_94695) * num(add(x02_94693, x12_94694))) / 2.0)), add(lo_94686, Value(((num(hi_94687) - num(lo_94686)) * 0.45))), Value((num(x12_94694) - num(x02_94693))), s2_94695, Value(true), Value(!!truthy(get(get(self, NM(143), SITE(139063)), NM(1016), SITE(139064))))})}; invoke(t207591, NM(2), SITE(139065), t207592, uint32_t(1)); }); });
}
}
}
Value B13_94689 = get(get(self, NM(143), SITE(139066)), NM(1494), SITE(139067)); Value p_94690 = ({ Value t207594 = ({ const Value t207593[] = {d_94685}; call(G.path3_4172, undefined, t207593, uint32_t(1)); }); element(t207594, (truthy(both2_94688) ? 1.0 : 0.0)); });
if (truthy(({ const bool t207595 = !truthy(B13_94689); t207595 ? Value(t207595) : get(B13_94689, NM(419), SITE(139068)); }))) {
{
(void)({ const Value t207596 = self; ({ const Value t207597[] = {p_94690, ({ const Value t207598 = get(self, NM(160), SITE(139069)); ({ const Value t207599[] = {Value(0.0), lo_94686, Value(0.0), hi_94687}; invoke(t207598, NM(295), SITE(139070), t207599, uint32_t(4)); }); }), (truthy(B13_94689) ? listed({listed({Value(0.0), listed({Value(66.0), Value(62.0), Value(56.0)})}), listed({Value(0.42), listed({Value(84.0), Value(78.0), Value(66.0)})}), listed({Value(0.44), listed({Value(196.0), Value(186.0), Value(158.0)})}), listed({Value(0.66), listed({Value(178.0), Value(168.0), Value(142.0)})}), listed({Value(0.8), listed({Value(92.0), Value(84.0), Value(70.0)})}), listed({Value(1.0), listed({Value(58.0), Value(52.0), Value(44.0)})})}) : listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})}))}; invoke(t207596, NM(3482), SITE(139071), t207597, uint32_t(3)); }); });
return undefined;
}
}
Value g_94692 = ({ const Value t207600 = get(self, NM(160), SITE(139072)); ({ const Value t207601[] = {Value(0.0), lo_94686, Value(0.0), hi_94687}; invoke(t207600, NM(295), SITE(139073), t207601, uint32_t(4)); }); });
for (Walk t207602(listed({listed({Value(0.0), ({ const Value t207604 = get(B13_94689, NM(79), SITE(139074)); ({ const Value t207605[] = {Value(function(w15753, "", 1, {}, 2))}; invoke(t207604, NM(16), SITE(139075), t207605, uint32_t(1)); }); })}), listed({Value(0.38), get(B13_94689, NM(79), SITE(139076))}), listed({Value(0.44), ({ const Value t207606 = get(B13_94689, NM(79), SITE(139077)); ({ const Value t207607[] = {Value(function(w15754, "", 2, {B13_94689}, 2))}; invoke(t207606, NM(16), SITE(139078), t207607, uint32_t(1)); }); })}), listed({Value(0.46), get(B13_94689, NM(303), SITE(139079))}), listed({Value(1.0), get(B13_94689, NM(347), SITE(139080))})})); t207602.next();) { const Value t207603 = listOf(t207602.now()); Value t_94701 = element(t207603, 0.0); Value c2_94702 = element(t207603, 1.0);
(void)({ const Value t207608 = g_94692; ({ const Value t207609[] = {t_94701, f15751(c2_94702)}; invoke(t207608, NM(45), SITE(139081), t207609, uint32_t(2)); }); });
}
(void)({ const Value t207610 = g_94692; set(get(self, NM(160), SITE(139082)), NM(27), t207610, SITE(139083)); t207610; });
(void)({ const Value t207611 = get(self, NM(160), SITE(139084)); ({ const Value t207612[] = {p_94690}; invoke(t207611, NM(182), SITE(139085), t207612, uint32_t(1)); }); });
return undefined;
}
// function 122626
Value w15821(const Call& c) { (void)c;   const Value K2_94977 = c.fn->held_()[0];  Value s2_94994 = c[0]; 
return ({ const Value t208083 = K2_94977; ({ const Value t208084[] = {listed({listed({Value(104.0), Value(62.0), Value((num(s2_94994) * 27.0)), Value(4.0), Value(4.0)}), listed({Value(111.0), Value(62.0), Value((num(s2_94994) * 27.0)), Value(4.0), Value(4.0)})}), TX(9226), Value(8.0), Value(1.0), Value(0.3)}; invoke(t208083, NM(285), SITE(139282), t208084, uint32_t(5)); }); });
}
// below4 122846
Value w15853(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95096 = c[0]; Value w_95097 = c[1]; Value y_95098 = c[2]; Value t208303 = c[3]; if (t208303.undef()) t208303 = Value(12.0); Value h4_95099 = t208303; 
(void)({ const Value t208304 = P15_95096; ({ const Value t208305[] = {({ const Value t208306[] = {Value((-num(w_95097))), y_95098, w_95097, add(add(y_95098, h4_95099), Value(14.0)), Value(3.0)}; call(G.bx3_4223, undefined, t208306, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t208304, NM(202), SITE(139339), t208305, uint32_t(2)); }); });
return undefined;
}
// nose 123330
Value w15886(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95186 = c[0]; 
(void)({ Value t208672 = ({ const Value t208671[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_4222, undefined, t208671, uint32_t(4)); }); f5033(P15_95186, t208672, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t208673 = P15_95186; ({ const Value t208674[] = {({ const Value t208675[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov3_4224, undefined, t208675, uint32_t(3)); }), Value(0.6), TX(2672), Value(0.7)}; invoke(t208673, NM(579), SITE(139445), t208674, uint32_t(4)); }); });
(void)({ const Value t208676 = P15_95186; ({ const Value t208677[] = {TX(1999), ({ const Value t208678[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_4222, undefined, t208678, uint32_t(4)); })}; invoke(t208676, NM(287), SITE(139446), t208677, uint32_t(2)); }); });
Value d_95187 = ({ const Value t208679[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan2_4225, undefined, t208679, uint32_t(7)); });
(void)({ const Value t208680[] = {P15_95186, d_95187, Value(52.0), Value(73.0)}; call(G.hole2_4248, undefined, t208680, uint32_t(4)); });
{ double x_95188 = 4.0;
for (; (x_95188 < 36.0); (void)(x_95188 = (x_95188 + 5.0))) {
(void)({ const Value t208682 = P15_95186; ({ const Value t208683[] = {glue({TX(264), Value(x_95188), TX(9276), Value((x_95188 + 1.6)), TX(9277)}), Value(0.7), TX(2672), Value(0.55)}; invoke(t208682, NM(579), SITE(139447), t208683, uint32_t(4)); }); });
} }
(void)({ const Value t208684 = P15_95186; ({ const Value t208685[] = {d_95187, Value(1.3), TX(2672), Value(0.9)}; invoke(t208684, NM(204), SITE(139448), t208685, uint32_t(4)); }); });
(void)({ const Value t208686 = P15_95186; ({ const Value t208687[] = {({ const Value t208688[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx3_4223, undefined, t208688, uint32_t(4)); }), TX(2672), Value(0.8)}; invoke(t208686, NM(202), SITE(139449), t208687, uint32_t(3)); }); });
(void)({ const Value t208689[] = {P15_95186, ({ const Value t208690[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan2_4225, undefined, t208690, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole2_4248, undefined, t208689, uint32_t(4)); });
(void)({ const Value t208691 = P15_95186; ({ const Value t208692[] = {({ const Value t208693[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_4222, undefined, t208693, uint32_t(4)); }), TX(246)}; invoke(t208691, NM(127), SITE(139450), t208692, uint32_t(2)); }); });
(void)f5043(P15_95186, 72.0, 34.0, 3.8);
return undefined;
}
// back 123606
Value w15910(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95247 = c[0]; 
for (Walk t208899(listed({Value(30.0)})); t208899.next();) { Value x_95248 = t208899.now();
(void)({ const Value t208900 = P15_95247; ({ const Value t208901[] = {glue({TX(264), x_95248, TX(9286), x_95248, TX(9287)}), Value(1.4), TX(246), Value(0.95)}; invoke(t208900, NM(579), SITE(139524), t208901, uint32_t(4)); }); });
}
(void)({ const Value t208902[] = {P15_95247, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(9288), Value(true), Value(1.6), TX(2634)}; call(G.lam_7763, undefined, t208902, uint32_t(6)); });
(void)({ const Value t208903 = P15_95247; ({ const Value t208904[] = {({ const Value t208905[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx3_4223, undefined, t208905, uint32_t(5)); }), Value(0.7), TX(2629), Value(0.9)}; invoke(t208903, NM(204), SITE(139525), t208904, uint32_t(4)); }); });
(void)({ const Value t208906 = P15_95247; ({ const Value t208907[] = {({ const Value t208908[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx3_4223, undefined, t208908, uint32_t(5)); }), Value(0.5), TX(2629), Value(0.5)}; invoke(t208906, NM(204), SITE(139526), t208907, uint32_t(4)); }); });
(void)({ const Value t208909 = P15_95247; ({ const Value t208910[] = {({ const Value t208911[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx3_4223, undefined, t208911, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(267), Value(0.05)}), listed({Value(0.9), TX(246), Value(0.06)}), listed({Value(1.0), TX(246), Value(0.2)})})}; invoke(t208909, NM(266), SITE(139527), t208910, uint32_t(4)); }); });
(void)({ const Value t208912 = P15_95247; ({ const Value t208913[] = {({ const Value t208914[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx3_4223, undefined, t208914, uint32_t(5)); }), TX(246), Value(0.9)}; invoke(t208912, NM(202), SITE(139528), t208913, uint32_t(3)); }); });
(void)({ const Value t208915 = P15_95247; ({ const Value t208916[] = {TX(377), ({ const Value t208917[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx3_4223, undefined, t208917, uint32_t(5)); })}; invoke(t208915, NM(287), SITE(139529), t208916, uint32_t(2)); }); });
(void)({ const Value t208918 = P15_95247; ({ const Value t208919[] = {({ const Value t208920[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan2_4225, undefined, t208920, uint32_t(5)); }), TX(2634), Value(0.9)}; invoke(t208918, NM(202), SITE(139530), t208919, uint32_t(3)); }); });
return undefined;
}
// vents2 123859
Value w15926(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95291 = c[0]; Value x02_95292 = c[1]; Value x12_95293 = c[2]; Value y02_95294 = c[3]; Value y12_95295 = c[4]; Value n3_95296 = c[5]; Value t209207 = c[6]; if (t209207.undef()) t209207 = TX(246); Value col_95297 = t209207; 
Value d_95298 = ({ const Value t209208[] = {x02_95292, y02_95294, x12_95293, y12_95295, Value(1.5)}; call(G.bx3_4223, undefined, t209208, uint32_t(5)); });
(void)({ const Value t209209 = P15_95291; ({ const Value t209210[] = {d_95298, TX(2634), Value(0.55)}; invoke(t209209, NM(202), SITE(139603), t209210, uint32_t(3)); }); });
{ double i_95299 = 0.0;
for (; less(Value(i_95299), n3_95296, 0); (i_95299 = (i_95299 + 1.0))) {
{
Value y_95300 = ({ const Value t209212[] = {({ const Value t209213[] = {y02_95294, y12_95295, Value(((i_95299 + 0.5) / num(n3_95296)))}; call(G.I_4221, undefined, t209213, uint32_t(3)); })}; call(G.N4_4220, undefined, t209212, uint32_t(1)); });
(void)({ const Value t209214 = P15_95291; ({ const Value t209215[] = {glue({TX(264), add(x02_95292, Value(1.5)), TX(1), y_95300, TX(245), Value((num(x12_95293) - 1.5)), TX(1), y_95300}), Value(1.3), col_95297, Value(0.9)}; invoke(t209214, NM(204), SITE(139604), t209215, uint32_t(4)); }); });
}
} }
return undefined;
}
// first 123880
Value w15927(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95301 = c[0]; 
(void)({ const Value t209216 = P15_95301; ({ const Value t209217[] = {({ const Value t209218[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_4225, undefined, t209218, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t209216, NM(202), SITE(139605), t209217, uint32_t(2)); }); });
(void)({ const Value t209219 = P15_95301; ({ const Value t209220[] = {({ const Value t209221[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_4225, undefined, t209221, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t209219, NM(266), SITE(139606), t209220, uint32_t(4)); }); });
(void)({ const Value t209222 = P15_95301; ({ const Value t209223[] = {({ const Value t209224[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_4225, undefined, t209224, uint32_t(5)); }), Value(0.5), TX(2629), Value(0.5)}; invoke(t209222, NM(204), SITE(139607), t209223, uint32_t(4)); }); });
return undefined;
}
// nose 124708
Value w15991(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95427 = c[0]; 
(void)f5033(P15_95427, TX(9363), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t210270 = P15_95427; ({ const Value t210271[] = {TX(1999), TX(9364)}; invoke(t210270, NM(287), SITE(139906), t210271, uint32_t(2)); }); });
(void)({ const Value t210272[] = {P15_95427, ({ const Value t210273[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan2_4225, undefined, t210273, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole2_4248, undefined, t210272, uint32_t(4)); });
(void)({ const Value t210274[] = {P15_95427, ({ const Value t210275[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan2_4225, undefined, t210275, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_4248, undefined, t210274, uint32_t(4)); });
(void)({ const Value t210276[] = {P15_95427, Value(51.0)}; call(G.keip_4294, undefined, t210276, uint32_t(2)); });
(void)({ const Value t210277 = P15_95427; ({ const Value t210278[] = {({ const Value t210279[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov3_4224, undefined, t210279, uint32_t(4)); }), TX(246)}; invoke(t210277, NM(127), SITE(139907), t210278, uint32_t(2)); }); });
(void)f5043(P15_95427, 57.0, 37.0, 2.8);
return undefined;
}
// back 124998
Value w16012(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95479 = c[0]; 
(void)({ const Value t210491 = P15_95479; ({ const Value t210492[] = {({ const Value t210493[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx3_4223, undefined, t210493, uint32_t(5)); }), Value(3.0), TX(2634), Value(0.9)}; invoke(t210491, NM(204), SITE(139959), t210492, uint32_t(4)); }); });
(void)f5053(P15_95479, 119.0, 128.0, 386.0, made(SHAPE(2260), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t210494(listed({Value(368.0)})); t210494.next();) { Value y_95480 = t210494.now();
(void)({ const Value t210495 = P15_95479; ({ const Value t210496[] = {({ const Value t210497[] = {Value(30.0), y_95480, Value(90.0), add(y_95480, Value(8.0)), Value(1.5)}; call(G.bx3_4223, undefined, t210497, uint32_t(5)); }), TX(2656), Value(0.7)}; invoke(t210495, NM(127), SITE(139960), t210496, uint32_t(3)); }); });
}
(void)f5054(P15_95479, 118.0, undefined);
(void)({ const Value t210498[] = {P15_95479, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_4301, undefined, t210498, uint32_t(4)); });
(void)({ const Value t210499[] = {P15_95479, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_4300, undefined, t210499, uint32_t(4)); });
(void)({ const Value t210500[] = {P15_95479, Value(120.0), Value(392.6)}; call(G.tops_4302, undefined, t210500, uint32_t(3)); });
return undefined;
}
// first 125631
Value w16054(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95580 = c[0]; Value back6_95581 = c[1]; 
if (!truthy(back6_95581)) {
{
Value v_95582 = ({ const Value t211054[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_4222, undefined, t211054, uint32_t(6)); });
(void)({ const Value t211055 = P15_95580; ({ const Value t211056[] = {v_95582, TX(378)}; invoke(t211055, NM(202), SITE(140140), t211056, uint32_t(2)); }); });
(void)({ const Value t211057 = P15_95580; ({ const Value t211058[] = {v_95582, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(246), Value(0.45)}), listed({Value(0.3), TX(267), Value(0.5)}), listed({Value(0.5), TX(246), Value(0.25)}), listed({Value(0.75), TX(267), Value(0.3)}), listed({Value(1.0), TX(246), Value(0.1)})})}; invoke(t211057, NM(266), SITE(140141), t211058, uint32_t(4)); }); });
(void)({ const Value t211059 = P15_95580; ({ const Value t211060[] = {v_95582, Value(0.8), TX(246), Value(0.6)}; invoke(t211059, NM(204), SITE(140142), t211060, uint32_t(4)); }); });
}
}
return undefined;
}
// head4 126403
Value w16120(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95763 = c[0]; Value y_95764 = c[1]; Value front6_95765 = c[2]; Value skin4_95766 = c[3]; Value top3_95767 = c[4]; Value brim_95768 = c[5]; 
if (truthy(({ const Value t211945 = P15_95763; invoke(t211945, NM(161), SITE(140430), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t211946 = P15_95763; ({ const Value t211947[] = {({ const Value t211948[] = {Value((-5.0)), Value((num(y_95764) - 17.0)), Value(5.0), Value((num(y_95764) - 7.0)), Value(2.0)}; call(G.bx3_4223, undefined, t211948, uint32_t(5)); }), skin4_95766}; invoke(t211946, NM(202), SITE(140431), t211947, uint32_t(2)); }); });
(void)({ const Value t211949 = P15_95763; ({ const Value t211950[] = {({ const Value t211951[] = {Value(0.0), y_95764, Value(8.2), Value(10.6)}; call(G.ov3_4224, undefined, t211951, uint32_t(4)); }), (truthy(front6_95765) ? skin4_95766 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t211949, NM(202), SITE(140432), t211950, uint32_t(2)); }); });
if (truthy(front6_95765)) {
(void)({ const Value t211952 = P15_95763; ({ const Value t211953[] = {({ const Value t211954[] = {Value(0.0), y_95764, Value(8.2), Value(10.6)}; call(G.ov3_4224, undefined, t211954, uint32_t(4)); }), Value((num(y_95764) - 11.0)), add(y_95764, Value(11.0)), listed({listed({Value(0.0), TX(246), Value(0.1)}), listed({Value(0.5), TX(246), Value(0.3)}), listed({Value(1.0), TX(246), Value(0.55)})})}; invoke(t211952, NM(266), SITE(140433), t211953, uint32_t(4)); }); });
}
Value d_95769 = glue({TX(9458), Value((num(y_95764) - (truthy(front6_95765) ? (-2.0) : 3.0))), TX(9459), add(y_95764, Value(15.0)), TX(9460), add(y_95764, Value(15.0)), TX(9461), Value((num(y_95764) - (truthy(front6_95765) ? (-2.0) : 3.0))), TX(2653), add(y_95764, Value((truthy(front6_95765) ? 4.0 : (-4.4)))), TX(9462), Value((num(y_95764) - (truthy(front6_95765) ? (-2.0) : 3.0))), TX(266)});
(void)({ const Value t211955 = P15_95763; ({ const Value t211956[] = {d_95769, top3_95767}; invoke(t211955, NM(202), SITE(140434), t211956, uint32_t(2)); }); });
(void)({ const Value t211957 = P15_95763; ({ const Value t211958[] = {d_95769, Value((num(y_95764) - 4.0)), add(y_95764, Value(14.0)), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.36)})})}; invoke(t211957, NM(266), SITE(140435), t211958, uint32_t(4)); }); });
(void)({ const Value t211959 = P15_95763; ({ const Value t211960[] = {d_95769, Value(0.4), TX(246), Value(0.6)}; invoke(t211959, NM(204), SITE(140436), t211960, uint32_t(4)); }); });
if (truthy(brim_95768)) {
(void)({ const Value t211961 = P15_95763; ({ const Value t211962[] = {({ const Value t211963[] = {Value(0.0), add(y_95764, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov3_4224, undefined, t211963, uint32_t(4)); }), top3_95767}; invoke(t211961, NM(202), SITE(140437), t211962, uint32_t(2)); }); });
}
return undefined;
}
// draw 128654
Value w16257(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96250 = c[0]; 
Value T6_96251 = ({ const Value t215470[] = {TX(10027)}; call(G.m_4355, undefined, t215470, uint32_t(1)); }); Value c2_96252 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t215471 = P15_96250; ({ const Value t215472[] = {T6_96251, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t215471, NM(204), SITE(141641), t215472, uint32_t(4)); }); });
(void)({ const Value t215473 = P15_96250; ({ const Value t215474[] = {T6_96251, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t215473, NM(204), SITE(141642), t215474, uint32_t(4)); }); });
for (Walk t215475(listed({Value((-1.0)), Value(1.0)})); t215475.next();) { Value k_96253 = t215475.now();
(void)({ const Value t215476 = P15_96250; ({ const Value t215477[] = {glue({TX(264), Value((num(k_96253) * 18.1)), TX(10028), Value((num(k_96253) * 21.0)), TX(10029)}), Value(0.3), TX(246), Value(0.7)}; invoke(t215476, NM(204), SITE(141643), t215477, uint32_t(4)); }); });
}
for (Walk t215478(listed({Value((-1.0)), Value(1.0)})); t215478.next();) { Value k_96254 = t215478.now();
{

(void)({ const Value t215479 = P15_96250; ({ const Value t215480[] = {f16258(TX(10030), k_96254), c2_96252}; invoke(t215479, NM(202), SITE(141644), t215480, uint32_t(2)); }); });
(void)({ const Value t215481 = P15_96250; ({ const Value t215482[] = {f16258(TX(10030), k_96254), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(0.5), TX(267), Value(0.1)}), listed({Value(1.0), TX(267), Value(0.5)})})}; invoke(t215481, NM(266), SITE(141645), t215482, uint32_t(4)); }); });
(void)({ const Value t215483 = P15_96250; ({ const Value t215484[] = {f16258(TX(10031), k_96254), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t215483, NM(202), SITE(141646), t215484, uint32_t(2)); }); });
(void)({ const Value t215485 = P15_96250; ({ const Value t215486[] = {({ const Value t215487[] = {Value((num(k_96254) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box6_4358, undefined, t215487, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t215485, NM(202), SITE(141647), t215486, uint32_t(2)); }); });
(void)({ const Value t215488 = P15_96250; ({ const Value t215489[] = {glue({TX(264), Value((num(k_96254) * 14.6)), TX(10032)}), Value(0.3), TX(246), Value(0.9)}; invoke(t215488, NM(204), SITE(141648), t215489, uint32_t(4)); }); });
(void)({ const Value t215490 = P15_96250; ({ const Value t215491[] = {glue({TX(264), Value(((num(k_96254) * 12.0) - 0.8)), TX(10033)}), Value(0.4), TX(2672), Value(0.8)}; invoke(t215490, NM(204), SITE(141649), t215491, uint32_t(4)); }); });
}
}
(void)({ const Value t215492 = P15_96250; ({ const Value t215493[] = {({ const Value t215494[] = {TX(10034)}; call(G.s_4354, undefined, t215494, uint32_t(1)); }), c2_96252}; invoke(t215492, NM(202), SITE(141650), t215493, uint32_t(2)); }); });
(void)({ const Value t215495 = P15_96250; ({ const Value t215496[] = {({ const Value t215497[] = {TX(10035)}; call(G.s_4354, undefined, t215497, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t215495, NM(202), SITE(141651), t215496, uint32_t(2)); }); });
(void)({ const Value t215498 = P15_96250; ({ const Value t215499[] = {({ const Value t215500[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring4_4357, undefined, t215500, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t215498, NM(202), SITE(141652), t215499, uint32_t(2)); }); });
(void)({ const Value t215501 = P15_96250; ({ const Value t215502[] = {({ const Value t215503[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring4_4357, undefined, t215503, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), TX(267), Value(0.03)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t215501, NM(266), SITE(141653), t215502, uint32_t(4)); }); });
(void)({ const Value t215504 = P15_96250; ({ const Value t215505[] = {({ const Value t215506[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring4_4357, undefined, t215506, uint32_t(3)); }), Value(0.4), TX(246), Value(0.8)}; invoke(t215504, NM(204), SITE(141654), t215505, uint32_t(4)); }); });
(void)({ const Value t215507 = P15_96250; ({ const Value t215508[] = {({ const Value t215509[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring4_4357, undefined, t215509, uint32_t(3)); }), Value(0.5), TX(246), Value(0.6)}; invoke(t215507, NM(204), SITE(141655), t215508, uint32_t(4)); }); });
(void)({ const Value t215510 = P15_96250; ({ const Value t215511[] = {TX(10036), Value(0.3), TX(267), Value(0.2)}; invoke(t215510, NM(204), SITE(141656), t215511, uint32_t(4)); }); });
return undefined;
}
// g 133070
Value f16446(double d_97333) { Globals& G = *now_; 
return ({ const Value t224060[] = {glue({TX(2651), Value((53.4 + d_97333)), TX(11622), Value((54.0 + d_97333)), TX(11623), Value((54.6 + d_97333)), TX(235), Value((61.0 - d_97333)), TX(11624), Value((62.4 - d_97333)), TX(11625), Value((64.6 - d_97333)), TX(1), Value((76.0 - d_97333)), TX(11626), Value((78.0 - d_97333)), TX(11417), Value((78.8 - d_97333)), TX(2680), Value((78.9 - d_97333))})}; call(G.sym_4430, undefined, t224060, uint32_t(1)); });
}
// dash 133264
Value w16455(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97375 = c[0]; 
(void)({ const Value t224301 = P15_97375; ({ const Value t224302[] = {TX(11687), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t224301, NM(202), SITE(144736), t224302, uint32_t(2)); }); });
(void)({ const Value t224303 = P15_97375; ({ const Value t224304[] = {TX(11688), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t224303, NM(266), SITE(144737), t224304, uint32_t(4)); }); });
(void)({ const Value t224305 = P15_97375; ({ const Value t224306[] = {TX(11689), TX(246)}; invoke(t224305, NM(202), SITE(144738), t224306, uint32_t(2)); }); });
(void)({ const Value t224307 = P15_97375; ({ const Value t224308[] = {TX(11690), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t224307, NM(204), SITE(144739), t224308, uint32_t(4)); }); });
(void)({ const Value t224309[] = {P15_97375, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_4459, undefined, t224309, uint32_t(6)); });
Value M7_97376 = TX(11691);
(void)({ const Value t224310 = P15_97375; ({ const Value t224311[] = {M7_97376, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t224310, NM(202), SITE(144740), t224311, uint32_t(2)); }); });
(void)({ const Value t224312 = P15_97375; ({ const Value t224313[] = {M7_97376, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t224312, NM(266), SITE(144741), t224313, uint32_t(4)); }); });
(void)({ const Value t224314 = P15_97375; ({ const Value t224315[] = {M7_97376, Value(0.4), TX(246), Value(0.7)}; invoke(t224314, NM(204), SITE(144742), t224315, uint32_t(4)); }); });
(void)({ const Value t224316[] = {P15_97375, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_4459, undefined, t224316, uint32_t(6)); });
(void)({ const Value t224317[] = {P15_97375, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_4459, undefined, t224317, uint32_t(6)); });
(void)({ const Value t224318 = P15_97375; ({ const Value t224319[] = {({ const Value t224320[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box8_4433, undefined, t224320, uint32_t(5)); }), TX(246), Value(0.7)}; invoke(t224318, NM(202), SITE(144743), t224319, uint32_t(3)); }); });
(void)({ const Value t224321 = P15_97375; ({ const Value t224322[] = {({ const Value t224323[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box8_4433, undefined, t224323, uint32_t(5)); }), TX(246)}; invoke(t224321, NM(202), SITE(144744), t224322, uint32_t(2)); }); });
(void)({ const Value t224324 = P15_97375; ({ const Value t224325[] = {({ const Value t224326[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box8_4433, undefined, t224326, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t224324, NM(202), SITE(144745), t224325, uint32_t(2)); }); });
(void)({ const Value t224327 = P15_97375; ({ const Value t224328[] = {({ const Value t224329[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box8_4433, undefined, t224329, uint32_t(5)); }), TX(246)}; invoke(t224327, NM(202), SITE(144746), t224328, uint32_t(2)); }); });
(void)({ const Value t224330 = P15_97375; ({ const Value t224331[] = {TX(11692), Value(0.5), TX(2656), Value(0.8)}; invoke(t224330, NM(204), SITE(144747), t224331, uint32_t(4)); }); });
(void)({ const Value t224332 = P15_97375; ({ const Value t224333[] = {({ const Value t224334[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_4432, undefined, t224334, uint32_t(3)); }), TX(46)}; invoke(t224332, NM(202), SITE(144748), t224333, uint32_t(2)); }); });
for (Walk t224335(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t224335.next();) { Value y_97377 = t224335.now();
{
(void)({ const Value t224336 = P15_97375; ({ const Value t224337[] = {({ const Value t224338[] = {Value((-27.6)), y_97377, Value(2.2)}; call(G.ell_4432, undefined, t224338, uint32_t(3)); }), TX(246)}; invoke(t224336, NM(202), SITE(144749), t224337, uint32_t(2)); }); });
(void)({ const Value t224339 = P15_97375; ({ const Value t224340[] = {({ const Value t224341[] = {Value((-27.6)), y_97377, Value(2.2)}; call(G.ell_4432, undefined, t224341, uint32_t(3)); }), Value(0.4), TX(2656), Value(0.9)}; invoke(t224339, NM(204), SITE(144750), t224340, uint32_t(4)); }); });
(void)({ const Value t224342 = P15_97375; ({ const Value t224343[] = {glue({TX(11693), y_97377, TX(11694)}), Value(0.5), TX(267), Value(0.9)}; invoke(t224342, NM(204), SITE(144751), t224343, uint32_t(4)); }); });
}
}
(void)({ const Value t224344[] = {P15_97375, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_4459, undefined, t224344, uint32_t(6)); });
(void)({ const Value t224345 = P15_97375; ({ const Value t224346[] = {TX(11695), Value(0.5), TX(246), Value(0.6)}; invoke(t224345, NM(204), SITE(144752), t224346, uint32_t(4)); }); });
(void)({ const Value t224347 = P15_97375; ({ const Value t224348[] = {TX(11696), TX(246), Value(0.6)}; invoke(t224347, NM(202), SITE(144753), t224348, uint32_t(3)); }); });
(void)({ const Value t224349[] = {P15_97375, Value((-51.0)), Value(20.0)}; call(G.mirror7_4438, undefined, t224349, uint32_t(3)); });
return undefined;
}
// arc 133911
Value w16499(const Call& c) { (void)c;     Value x_97619 = c[0]; Value y_97620 = c[1]; Value r_97621 = c[2]; Value R5_97622 = c[3]; Value a2_97623 = c[4]; Value b_97624 = c[5]; 
double n3_97626 = Jmax(2.0, std::ceil((std::fabs((num(b_97624) - num(a2_97623))) / 8.0))); Value o_97627 = Value(array());
{ double i_97630 = 0.0;
for (; (i_97630 <= n3_97626); (i_97630 = (i_97630 + 1.0))) {
(void)({ const Value t225426 = o_97627; ({ const Value t225427[] = {f16500(R5_97622, add(a2_97623, Value((({ double t225428 = (num(b_97624) - num(a2_97623)); (t225428 * i_97630); }) / n3_97626))), x_97619, y_97620)}; invoke(t225426, NM(2), SITE(145186), t225427, uint32_t(1)); }); });
} }
{ double i_97631 = n3_97626;
for (; (i_97631 >= 0.0); (i_97631 = (i_97631 - 1.0))) {
(void)({ const Value t225430 = o_97627; ({ const Value t225431[] = {f16500(r_97621, add(a2_97623, Value((({ double t225432 = (num(b_97624) - num(a2_97623)); (t225432 * i_97631); }) / n3_97626))), x_97619, y_97620)}; invoke(t225430, NM(2), SITE(145187), t225431, uint32_t(1)); }); });
} }
return add(add(TX(264), ({ const Value t225433 = o_97627; ({ const Value t225434[] = {TX(245)}; invoke(t225433, NM(17), SITE(145188), t225434, uint32_t(1)); }); })), TX(266));
}
// rear 134177
Value w16509(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97664 = c[0]; 
(void)({ const Value t225880 = P15_97664; ({ const Value t225881[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t225880, NM(754), SITE(145357), t225881, uint32_t(3)); }); });
(void)({ const Value t225882[] = {P15_97664, ({ const Value t225883[] = {G.S25_4482}; call(G.hull5_4462, undefined, t225883, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(2278), {Value(0.3)})}; call(G.shell3_4466, undefined, t225882, uint32_t(5)); });
(void)({ const Value t225884[] = {P15_97664, ({ const Value t225885[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull5_4462, undefined, t225885, uint32_t(1)); }), ({ const Value t225886[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_4462, undefined, t225886, uint32_t(1)); }), Value(99.0), Value(130.0)}; call(G.pane8_4467, undefined, t225884, uint32_t(5)); });
(void)({ const Value t225887 = P15_97664; ({ const Value t225888[] = {TX(12003), TX(246)}; invoke(t225887, NM(202), SITE(145358), t225888, uint32_t(2)); }); });
(void)({ const Value t225889 = P15_97664; ({ const Value t225890[] = {TX(12004), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t225889, NM(204), SITE(145359), t225890, uint32_t(4)); }); });
Value lidd_97665 = ({ const Value t225891[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_4462, undefined, t225891, uint32_t(1)); });
(void)({ const Value t225892 = P15_97664; ({ const Value t225893[] = {({ const Value t225894[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull5_4462, undefined, t225894, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(293), Value(0.3)}), listed({Value(0.6), TX(293), Value(0.55)}), listed({Value(1.0), TX(293), Value(0.2)})})}; invoke(t225892, NM(266), SITE(145360), t225893, uint32_t(4)); }); });
(void)({ const Value t225895 = P15_97664; ({ const Value t225896[] = {TX(12005), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(371), Value(0.0)}), listed({Value(1.0), TX(371), Value(0.55)})})}; invoke(t225895, NM(266), SITE(145361), t225896, uint32_t(4)); }); });
(void)({ const Value t225897 = P15_97664; ({ const Value t225898[] = {TX(12006), Value(0.4), TX(2629), Value(0.4)}; invoke(t225897, NM(204), SITE(145362), t225898, uint32_t(4)); }); });
(void)({ const Value t225899 = P15_97664; ({ const Value t225900[] = {TX(377), ({ const Value t225901[] = {Value((-8.6)), Value(93.0), Value(17.2), Value(2.6), Value(0.5)}; call(G.rr_4464, undefined, t225901, uint32_t(5)); }), listed({Value(128.0), Value(20.0), Value(20.0)})}; invoke(t225899, NM(287), SITE(145363), t225900, uint32_t(3)); }); });
(void)({ const Value t225902 = P15_97664; ({ const Value t225903[] = {lidd_97665, Value(0.55), TX(2629), Value(0.85)}; invoke(t225902, NM(204), SITE(145364), t225903, uint32_t(4)); }); });
(void)({ const Value t225904 = P15_97664; ({ const Value t225905[] = {TX(12007), Value(0.55), TX(2629), Value(0.8)}; invoke(t225904, NM(579), SITE(145365), t225905, uint32_t(4)); }); });
(void)({ const Value t225906 = P15_97664; ({ const Value t225907[] = {({ const Value t225908[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_4465, undefined, t225908, uint32_t(3)); }), TX(246)}; invoke(t225906, NM(202), SITE(145366), t225907, uint32_t(2)); }); });
(void)({ const Value t225909 = P15_97664; ({ const Value t225910[] = {({ const Value t225911[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_4465, undefined, t225911, uint32_t(3)); }), TX(378)}; invoke(t225909, NM(202), SITE(145367), t225910, uint32_t(2)); }); });
(void)({ const Value t225912 = P15_97664; ({ const Value t225913[] = {({ const Value t225914[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_4465, undefined, t225914, uint32_t(3)); }), TX(246)}; invoke(t225912, NM(127), SITE(145368), t225913, uint32_t(2)); }); });
(void)({ const Value t225915 = P15_97664; ({ const Value t225916[] = {TX(47), ({ const Value t225917[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_4465, undefined, t225917, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t225915, NM(287), SITE(145369), t225916, uint32_t(3)); }); });
(void)({ const Value t225918 = P15_97664; ({ const Value t225919[] = {({ const Value t225920[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_4465, undefined, t225920, uint32_t(3)); }), TX(246)}; invoke(t225918, NM(127), SITE(145370), t225919, uint32_t(2)); }); });
(void)({ const Value t225921 = P15_97664; ({ const Value t225922[] = {TX(192), ({ const Value t225923[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_4465, undefined, t225923, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t225921, NM(287), SITE(145371), t225922, uint32_t(3)); }); });
if (!truthy(({ const Value t225924[] = {P15_97664, TX(192)}; call(G.on2_4468, undefined, t225924, uint32_t(2)); }))) {
{
(void)({ const Value t225925 = P15_97664; ({ const Value t225926[] = {({ const Value t225927[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_4465, undefined, t225927, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(246), Value(0.3)})})}; invoke(t225925, NM(1923), SITE(145372), t225926, uint32_t(4)); }); });
(void)({ const Value t225928 = P15_97664; ({ const Value t225929[] = {({ const Value t225930[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_4465, undefined, t225930, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t225928, NM(127), SITE(145373), t225929, uint32_t(2)); }); });
(void)({ const Value t225931 = P15_97664; ({ const Value t225932[] = {({ const Value t225933[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_4465, undefined, t225933, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t225931, NM(579), SITE(145374), t225932, uint32_t(4)); }); });
(void)({ const Value t225934 = P15_97664; ({ const Value t225935[] = {({ const Value t225936[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_4465, undefined, t225936, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(246), Value(0.3)})})}; invoke(t225934, NM(1923), SITE(145375), t225935, uint32_t(4)); }); });
}
}
(void)({ const Value t225937 = P15_97664; ({ const Value t225938[] = {({ const Value t225939[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_4465, undefined, t225939, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t225937, NM(127), SITE(145376), t225938, uint32_t(2)); }); });
(void)({ const Value t225940 = P15_97664; ({ const Value t225941[] = {TX(1999), ({ const Value t225942[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_4465, undefined, t225942, uint32_t(3)); })}; invoke(t225940, NM(287), SITE(145377), t225941, uint32_t(2)); }); });
(void)({ const Value t225943 = P15_97664; ({ const Value t225944[] = {TX(12008), TX(267), Value(0.35)}; invoke(t225943, NM(127), SITE(145378), t225944, uint32_t(3)); }); });
(void)({ const Value t225945 = P15_97664; ({ const Value t225946[] = {TX(12009), TX(267), Value(0.3)}; invoke(t225945, NM(127), SITE(145379), t225946, uint32_t(3)); }); });
(void)({ const Value t225947 = P15_97664; ({ const Value t225948[] = {({ const Value t225949[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull5_4462, undefined, t225949, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(293), Value(0.5)}), listed({Value(0.3), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t225947, NM(266), SITE(145380), t225948, uint32_t(4)); }); });
(void)({ const Value t225950 = P15_97664; ({ const Value t225951[] = {({ const Value t225952[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull5_4462, undefined, t225952, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.85), TX(293), Value(0.35)}), listed({Value(1.0), TX(371), Value(0.5)})})}; invoke(t225950, NM(266), SITE(145381), t225951, uint32_t(4)); }); });
(void)({ const Value t225953 = P15_97664; ({ const Value t225954[] = {TX(12010), Value(0.4), TX(2629), Value(0.45)}; invoke(t225953, NM(204), SITE(145382), t225954, uint32_t(4)); }); });
(void)({ const Value t225955 = P15_97664; ({ const Value t225956[] = {TX(12011), TX(246)}; invoke(t225955, NM(202), SITE(145383), t225956, uint32_t(2)); }); });
(void)({ const Value t225957[] = {P15_97664, TX(2648), ({ const Value t225958[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_4464, undefined, t225958, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one7_4471, undefined, t225957, uint32_t(4)); });
(void)({ const Value t225959 = P15_97664; ({ const Value t225960[] = {({ const Value t225961[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_4464, undefined, t225961, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t225959, NM(202), SITE(145384), t225960, uint32_t(2)); }); });
(void)({ const Value t225962 = P15_97664; ({ const Value t225963[] = {({ const Value t225964[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_4464, undefined, t225964, uint32_t(5)); }), Value(0.35), TX(246), Value(0.55)}; invoke(t225962, NM(204), SITE(145385), t225963, uint32_t(4)); }); });
{ double x_97667 = 23.0;
for (; (x_97667 < 36.0); (void)(x_97667 = (x_97667 + 1.9))) {
(void)({ const Value t225966 = P15_97664; ({ const Value t225967[] = {glue({TX(264), Value(x_97667), TX(12012), Value(x_97667), TX(12013)}), Value(0.2), TX(246), Value(0.3)}; invoke(t225966, NM(579), SITE(145386), t225967, uint32_t(4)); }); });
} }
for (Walk t225968(listed({Value(44.7), Value(46.4), Value(48.1)})); t225968.next();) { Value y_97668 = t225968.now();
(void)({ const Value t225969 = P15_97664; ({ const Value t225970[] = {glue({TX(12014), y_97668, TX(12015), y_97668}), Value(0.2), TX(246), Value(0.3)}; invoke(t225969, NM(579), SITE(145387), t225970, uint32_t(4)); }); });
}
(void)({ const Value t225971 = P15_97664; ({ const Value t225972[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t225971, NM(670), SITE(145388), t225972, uint32_t(4)); }); });
Value du_97666 = TX(12016);
(void)({ const Value t225973 = P15_97664; ({ const Value t225974[] = {TX(12017), TX(246)}; invoke(t225973, NM(202), SITE(145389), t225974, uint32_t(2)); }); });
(void)({ const Value t225975 = P15_97664; ({ const Value t225976[] = {du_97666, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t225975, NM(202), SITE(145390), t225976, uint32_t(2)); }); });
(void)({ const Value t225977 = P15_97664; ({ const Value t225978[] = {du_97666, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(246), Value(0.9)}), listed({Value(0.35), TX(246), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t225977, NM(266), SITE(145391), t225978, uint32_t(4)); }); });
(void)({ const Value t225979 = P15_97664; ({ const Value t225980[] = {TX(12018), TX(246)}; invoke(t225979, NM(202), SITE(145392), t225980, uint32_t(2)); }); });
(void)({ const Value t225981 = P15_97664; ({ const Value t225982[] = {TX(12019), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t225981, NM(127), SITE(145393), t225982, uint32_t(2)); }); });
(void)({ const Value t225983 = P15_97664; ({ const Value t225984[] = {TX(12020), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t225983, NM(579), SITE(145394), t225984, uint32_t(4)); }); });
(void)({ const Value t225985 = P15_97664; ({ const Value t225986[] = {TX(12021), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t225985, NM(202), SITE(145395), t225986, uint32_t(2)); }); });
(void)({ const Value t225987 = P15_97664; ({ const Value t225988[] = {TX(12022), TX(403)}; invoke(t225987, NM(127), SITE(145396), t225988, uint32_t(2)); }); });
(void)({ const Value t225989 = P15_97664; ({ const Value t225990[] = {TX(12022), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1913), Value(0.8)}), listed({Value(0.6), TX(371), Value(0.3)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t225989, NM(1923), SITE(145397), t225990, uint32_t(4)); }); });
(void)({ const Value t225991 = P15_97664; ({ const Value t225992[] = {TX(12023), Value(0.5), TX(2629), Value(0.8)}; invoke(t225991, NM(579), SITE(145398), t225992, uint32_t(4)); }); });
(void)({ const Value t225993 = P15_97664; ({ const Value t225994[] = {TX(12024), TX(246)}; invoke(t225993, NM(202), SITE(145399), t225994, uint32_t(2)); }); });
for (Walk t225995(listed({Value((-48.0)), Value((-38.4))})); t225995.next();) { Value x_97669 = t225995.now();
{
(void)({ const Value t225996 = P15_97664; ({ const Value t225997[] = {x_97669, Value(26.6), Value(4.6), Value(4.6), Value(false)}; invoke(t225996, NM(932), SITE(145400), t225997, uint32_t(5)); }); });
(void)({ const Value t225998 = P15_97664; ({ const Value t225999[] = {({ const Value t226000[] = {x_97669, Value(26.6), Value(4.2), Value(4.2)}; call(G.el_4465, undefined, t226000, uint32_t(4)); }), Value(0.6), TX(378), Value(0.7)}; invoke(t225998, NM(204), SITE(145401), t225999, uint32_t(4)); }); });
}
}
if (!truthy(get(get(P15_97664, NM(143), SITE(145402)), NM(1147), SITE(145403)))) {
{
(void)({ const Value t226001 = P15_97664; ({ const Value t226002[] = {TX(12025), TX(403)}; invoke(t226001, NM(127), SITE(145404), t226002, uint32_t(2)); }); });
(void)({ const Value t226003 = P15_97664; ({ const Value t226004[] = {TX(12025), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(371), Value(0.1)}), listed({Value(0.8), TX(1913), Value(0.4)}), listed({Value(1.0), TX(1913), Value(0.8)})})}; invoke(t226003, NM(1923), SITE(145405), t226004, uint32_t(4)); }); });
(void)({ const Value t226005 = P15_97664; ({ const Value t226006[] = {TX(12026), Value(0.4), TX(2629), Value(0.7)}; invoke(t226005, NM(579), SITE(145406), t226006, uint32_t(4)); }); });
(void)({ const Value t226007 = P15_97664; ({ const Value t226008[] = {TX(12027), TX(371)}; invoke(t226007, NM(202), SITE(145407), t226008, uint32_t(2)); }); });
(void)({ const Value t226009 = P15_97664; ({ const Value t226010[] = {TX(12028), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1913), Value(0.85)}), listed({Value(0.45), TX(403), Value(0.8)}), listed({Value(1.0), TX(371), Value(0.7)})})}; invoke(t226009, NM(266), SITE(145408), t226010, uint32_t(4)); }); });
(void)({ const Value t226011 = P15_97664; ({ const Value t226012[] = {TX(12029), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t226011, NM(266), SITE(145409), t226012, uint32_t(4)); }); });
(void)({ const Value t226013 = P15_97664; ({ const Value t226014[] = {TX(12030), Value(0.4), TX(2629), Value(0.8)}; invoke(t226013, NM(204), SITE(145410), t226014, uint32_t(4)); }); });
Value pl_97670 = TX(12031);
(void)({ const Value t226015 = P15_97664; ({ const Value t226016[] = {pl_97670, TX(403)}; invoke(t226015, NM(127), SITE(145411), t226016, uint32_t(2)); }); });
(void)({ const Value t226017 = P15_97664; ({ const Value t226018[] = {pl_97670, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1913), Value(0.6)}), listed({Value(0.5), TX(371), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.55)})})}; invoke(t226017, NM(1923), SITE(145412), t226018, uint32_t(4)); }); });
(void)({ const Value t226019 = P15_97664; ({ const Value t226020[] = {pl_97670, Value(0.4), TX(2629), Value(0.7)}; invoke(t226019, NM(579), SITE(145413), t226020, uint32_t(4)); }); });
}
}
return undefined;
}
// front 136845
Value w16606(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98348 = c[0]; 
Value D10_98349 = ({ const Value t230480[] = {G.F42_4513}; call(G.sym_4430, undefined, t230480, uint32_t(1)); });
(void)({ const Value t230481 = P15_98348; ({ const Value t230482[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t230481, NM(754), SITE(147156), t230482, uint32_t(3)); }); });
(void)({ const Value t230483 = P15_98348; ({ const Value t230484[] = {TX(12921), TX(403)}; invoke(t230483, NM(127), SITE(147157), t230484, uint32_t(2)); }); });
(void)({ const Value t230485 = P15_98348; ({ const Value t230486[] = {TX(12921), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1913), Value(0.6)}), listed({Value(1.0), TX(371), Value(0.1)})})}; invoke(t230485, NM(1923), SITE(147158), t230486, uint32_t(4)); }); });
(void)({ const Value t230487[] = {P15_98348, Value(126.0), Value(12.0), Value(20.0)}; call(G.under9_4436, undefined, t230487, uint32_t(4)); });
(void)({ const Value t230488 = P15_98348; ({ const Value t230489[] = {D10_98349}; invoke(t230488, NM(202), SITE(147159), t230489, uint32_t(1)); }); });
(void)({ const Value t230490[] = {P15_98348, D10_98349, Value(91.0), Value(13.0), Value(113.6)}; call(G.round12_4434, undefined, t230490, uint32_t(5)); });
Value W9_98350 = TX(12922);
(void)({ const Value t230491[] = {P15_98348, W9_98350, TX(12923), Value(72.0), Value(109.0)}; call(G.pane7_4437, undefined, t230491, uint32_t(5)); });
(void)({ const Value t230492 = P15_98348; ({ const Value t230493[] = {W9_98350, Value(0.5), TX(2634), Value(0.9)}; invoke(t230492, NM(204), SITE(147160), t230493, uint32_t(4)); }); });
Value R5_98351 = TX(12924);
(void)({ const Value t230494 = P15_98348; ({ const Value t230495[] = {R5_98351}; invoke(t230494, NM(202), SITE(147161), t230495, uint32_t(1)); }); });
(void)({ const Value t230496 = P15_98348; ({ const Value t230497[] = {R5_98351, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t230496, NM(266), SITE(147162), t230497, uint32_t(4)); }); });
(void)({ const Value t230498 = P15_98348; ({ const Value t230499[] = {TX(12925), TX(246)}; invoke(t230498, NM(202), SITE(147163), t230499, uint32_t(2)); }); });
(void)({ const Value t230500 = P15_98348; ({ const Value t230501[] = {R5_98351, Value(0.4), TX(2629), Value(0.6)}; invoke(t230500, NM(204), SITE(147164), t230501, uint32_t(4)); }); });
(void)({ const Value t230502 = P15_98348; ({ const Value t230503[] = {TX(12926), Value(1.5), TX(246), Value(1.0)}; invoke(t230502, NM(204), SITE(147165), t230503, uint32_t(4)); }); });
(void)({ const Value t230504 = P15_98348; ({ const Value t230505[] = {TX(12927), Value(0.5), TX(2656), Value(0.7)}; invoke(t230504, NM(204), SITE(147166), t230505, uint32_t(4)); }); });
(void)({ const Value t230506 = P15_98348; ({ const Value t230507[] = {({ const Value t230508[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_4432, undefined, t230508, uint32_t(3)); }), TX(246)}; invoke(t230506, NM(202), SITE(147167), t230507, uint32_t(2)); }); });
(void)({ const Value t230509 = P15_98348; ({ const Value t230510[] = {TX(12928), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t230509, NM(1923), SITE(147168), t230510, uint32_t(4)); }); });
(void)({ const Value t230511 = P15_98348; ({ const Value t230512[] = {TX(12929), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(371), Value(0.05)}), listed({Value(1.0), TX(371), Value(0.34)})})}; invoke(t230511, NM(1923), SITE(147169), t230512, uint32_t(4)); }); });
Value N9_98352 = TX(12930);
(void)({ const Value t230513 = P15_98348; ({ const Value t230514[] = {N9_98352, Value(0.55), TX(2629), Value(0.8)}; invoke(t230513, NM(204), SITE(147170), t230514, uint32_t(4)); }); });
(void)({ const Value t230515 = P15_98348; ({ const Value t230516[] = {add(N9_98352, TX(266)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(293), Value(0.4)}), listed({Value(1.0), TX(293), Value(0.06)})})}; invoke(t230515, NM(266), SITE(147171), t230516, uint32_t(4)); }); });
Value H6_98353 = TX(12931);
(void)({ const Value t230517 = P15_98348; ({ const Value t230518[] = {H6_98353, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(371), Value(0.06)}), listed({Value(0.7), TX(1913), Value(0.4)}), listed({Value(1.0), TX(1913), Value(0.9)})})}; invoke(t230517, NM(266), SITE(147172), t230518, uint32_t(4)); }); });
(void)({ const Value t230519 = P15_98348; ({ const Value t230520[] = {TX(12932), TX(246), Value(0.9)}; invoke(t230519, NM(202), SITE(147173), t230520, uint32_t(3)); }); });
(void)({ const Value t230521 = P15_98348; ({ const Value t230522[] = {H6_98353, Value(0.4), TX(2629), Value(0.65)}; invoke(t230521, NM(204), SITE(147174), t230522, uint32_t(4)); }); });
Value L5_98354 = TX(12933);
(void)({ const Value t230523 = P15_98348; ({ const Value t230524[] = {L5_98354, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t230523, NM(127), SITE(147175), t230524, uint32_t(2)); }); });
(void)({ const Value t230525 = P15_98348; ({ const Value t230526[] = {L5_98354, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t230525, NM(1923), SITE(147176), t230526, uint32_t(4)); }); });
for (Walk t230527(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(216)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(216)})})); t230527.next();) { const Value t230528 = listOf(t230527.now()); Value x_98357 = element(t230528, 0.0); Value y_98358 = element(t230528, 1.0); Value r_98359 = element(t230528, 2.0); Value k_98360 = element(t230528, 3.0);
{
(void)({ const Value t230529 = P15_98348; ({ const Value t230530[] = {({ const Value t230531[] = {x_98357, y_98358, add(r_98359, Value(0.7))}; call(G.ell_4432, undefined, t230531, uint32_t(3)); }), TX(246)}; invoke(t230529, NM(127), SITE(147177), t230530, uint32_t(2)); }); });
(void)({ const Value t230532 = P15_98348; ({ const Value t230533[] = {({ const Value t230534[] = {x_98357, y_98358, r_98359}; call(G.ell_4432, undefined, t230534, uint32_t(3)); }), TX(378)}; invoke(t230532, NM(127), SITE(147178), t230533, uint32_t(2)); }); });
(void)({ const Value t230535 = P15_98348; ({ const Value t230536[] = {k_98360, ({ const Value t230537[] = {x_98357, y_98358, Value((num(r_98359) - 1.0))}; call(G.ell_4432, undefined, t230537, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t230535, NM(287), SITE(147179), t230536, uint32_t(3)); }); });
{ double i_98361 = (-4.0);
for (; (i_98361 < 5.0); (void)(i_98361 = (i_98361 + 1.6))) {
(void)({ const Value t230539 = P15_98348; ({ const Value t230540[] = {glue({TX(264), add(x_98357, Value(i_98361)), TX(1), Value((num(y_98358) - std::sqrt((33.0 - ({ double t230541 = i_98361; (t230541 * i_98361); }))))), TX(245), add(x_98357, Value(i_98361)), TX(1), add(y_98358, Value(std::sqrt((33.0 - ({ double t230542 = i_98361; (t230542 * i_98361); })))))}), Value(0.16), TX(2656), Value(0.5)}; invoke(t230539, NM(579), SITE(147180), t230540, uint32_t(4)); }); });
} }
(void)({ const Value t230543 = P15_98348; ({ const Value t230544[] = {({ const Value t230545[] = {x_98357, y_98358, Value(1.9)}; call(G.ell_4432, undefined, t230545, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t230543, NM(127), SITE(147181), t230544, uint32_t(3)); }); });
(void)({ const Value t230546 = P15_98348; ({ const Value t230547[] = {({ const Value t230548[] = {x_98357, y_98358, r_98359}; call(G.ell_4432, undefined, t230548, uint32_t(3)); }), Value(0.3), TX(2629), Value(0.7)}; invoke(t230546, NM(579), SITE(147182), t230547, uint32_t(4)); }); });
}
}
(void)({ const Value t230549 = P15_98348; ({ const Value t230550[] = {L5_98354, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(267), Value(0.0)}), listed({Value(0.6), TX(267), Value(0.05)}), listed({Value(1.0), TX(267), Value(0.22)})})}; invoke(t230549, NM(1923), SITE(147183), t230550, uint32_t(4)); }); });
(void)({ const Value t230551 = P15_98348; ({ const Value t230552[] = {L5_98354, Value(0.5), TX(2629), Value(0.85)}; invoke(t230551, NM(579), SITE(147184), t230552, uint32_t(4)); }); });
Value I2_98355 = TX(12934);
(void)({ const Value t230553 = P15_98348; ({ const Value t230554[] = {I2_98355, TX(246)}; invoke(t230553, NM(127), SITE(147185), t230554, uint32_t(2)); }); });
(void)({ const Value t230555 = P15_98348; ({ const Value t230556[] = {TX(1999), TX(12935), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t230555, NM(287), SITE(147186), t230556, uint32_t(3)); }); });
(void)({ const Value t230557 = P15_98348; ({ const Value t230558[] = {TX(9215), TX(12936), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t230557, NM(287), SITE(147187), t230558, uint32_t(3)); }); });
(void)({ const Value t230559 = P15_98348; ({ const Value t230560[] = {I2_98355, Value(0.35), TX(2629), Value(0.7)}; invoke(t230559, NM(579), SITE(147188), t230560, uint32_t(4)); }); });
(void)({ const Value t230561 = P15_98348; ({ const Value t230562[] = {({ const Value t230563[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box8_4433, undefined, t230563, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t230561, NM(202), SITE(147189), t230562, uint32_t(2)); }); });
(void)({ const Value t230564 = P15_98348; ({ const Value t230565[] = {({ const Value t230566[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box8_4433, undefined, t230566, uint32_t(5)); }), Value(0.3), TX(2672), Value(0.7)}; invoke(t230564, NM(204), SITE(147190), t230565, uint32_t(4)); }); });
(void)({ const Value t230567 = P15_98348; ({ const Value t230568[] = {TX(12937), Value(0.4), TX(2629), Value(0.6)}; invoke(t230567, NM(579), SITE(147191), t230568, uint32_t(4)); }); });
(void)({ const Value t230569 = P15_98348; ({ const Value t230570[] = {({ const Value t230571[] = {TX(12938)}; call(G.sym_4430, undefined, t230571, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t230569, NM(266), SITE(147192), t230570, uint32_t(4)); }); });
Value O2_98356 = TX(12939);
(void)({ const Value t230572 = P15_98348; ({ const Value t230573[] = {O2_98356, TX(246)}; invoke(t230572, NM(127), SITE(147193), t230573, uint32_t(2)); }); });
{ double y_98362 = 23.6;
for (; (y_98362 < 30.6); (void)(y_98362 = (y_98362 + 1.5))) {
(void)({ const Value t230575 = P15_98348; ({ const Value t230576[] = {glue({TX(12940), Value(y_98362), TX(12941), Value(y_98362)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t230575, NM(579), SITE(147194), t230576, uint32_t(4)); }); });
} }
(void)({ const Value t230577 = P15_98348; ({ const Value t230578[] = {O2_98356, Value(0.5), TX(2629), Value(0.8)}; invoke(t230577, NM(579), SITE(147195), t230578, uint32_t(4)); }); });
(void)({ const Value t230579 = P15_98348; ({ const Value t230580[] = {TX(12942), TX(246)}; invoke(t230579, NM(127), SITE(147196), t230580, uint32_t(2)); }); });
(void)({ const Value t230581 = P15_98348; ({ const Value t230582[] = {TX(12943), TX(246)}; invoke(t230581, NM(127), SITE(147197), t230582, uint32_t(2)); }); });
(void)({ const Value t230583 = P15_98348; ({ const Value t230584[] = {({ const Value t230585[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_4432, undefined, t230585, uint32_t(4)); }), TX(246)}; invoke(t230583, NM(202), SITE(147198), t230584, uint32_t(2)); }); });
for (Walk t230586(listed({Value(13.0), Value(21.0)})); t230586.next();) { Value x_98363 = t230586.now();
(void)({ const Value t230587 = P15_98348; ({ const Value t230588[] = {({ const Value t230589[] = {x_98363, Value(28.6), Value(0.7)}; call(G.ell_4432, undefined, t230589, uint32_t(3)); }), TX(246)}; invoke(t230587, NM(127), SITE(147199), t230588, uint32_t(2)); }); });
}
(void)({ const Value t230590 = P15_98348; ({ const Value t230591[] = {TX(12944), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1913), Value(0.5)}), listed({Value(1.0), TX(371), Value(0.05)})})}; invoke(t230590, NM(1923), SITE(147200), t230591, uint32_t(4)); }); });
if (!truthy(get(get(P15_98348, NM(143), SITE(147201)), NM(1147), SITE(147202)))) {
{
Value T6_98364 = TX(12945);
(void)({ const Value t230592 = P15_98348; ({ const Value t230593[] = {TX(12946), TX(403)}; invoke(t230592, NM(127), SITE(147203), t230593, uint32_t(2)); }); });
(void)({ const Value t230594 = P15_98348; ({ const Value t230595[] = {T6_98364, TX(403)}; invoke(t230594, NM(127), SITE(147204), t230595, uint32_t(2)); }); });
(void)({ const Value t230596 = P15_98348; ({ const Value t230597[] = {T6_98364, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1913), Value(0.4)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t230596, NM(1923), SITE(147205), t230597, uint32_t(4)); }); });
(void)({ const Value t230598 = P15_98348; ({ const Value t230599[] = {T6_98364, Value(0.4), TX(2629), Value(0.6)}; invoke(t230598, NM(579), SITE(147206), t230599, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 139114
Value w16689(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98884 = c[0]; 
Value c2_98885 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t234741(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t234741.next();) { Value q2_98886 = t234741.now();
{
(void)({ const Value t234742[] = {P15_98884, q2_98886, Value(5.0), Value(4.0), c2_98885}; call(G.spoke2_4391, undefined, t234742, uint32_t(5)); });
const Value t234743 = listOf(q2_98886); const Value t234744 = listOf(element(t234743, 0.0)); Value a2_98887 = element(t234744, 0.0); Value b_98888 = element(t234744, 1.0); const Value t234745 = listOf(element(t234743, 1.0)); Value d_98889 = element(t234745, 0.0); Value e_98890 = element(t234745, 1.0);
(void)({ const Value t234746 = P15_98884; ({ const Value t234747[] = {glue({TX(264), Value((num(a2_98887) * 1.8)), TX(1), Value(({ double t234748 = (num(b_98888) * 1.8); (t234748 + (truthy(a2_98887) ? 0.4 : 0.0)); })), TX(245), Value((num(d_98889) * 0.86)), TX(1), Value(({ double t234749 = (num(e_98890) * 0.86); (t234749 + (truthy(a2_98887) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t234746, NM(204), SITE(148672), t234747, uint32_t(4)); }); });
}
}
(void)({ const Value t234750[] = {P15_98884, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim2_4390, undefined, t234750, uint32_t(4)); });
(void)({ const Value t234751 = P15_98884; ({ const Value t234752[] = {({ const Value t234753[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov4_4383, undefined, t234753, uint32_t(3)); }), c2_98885}; invoke(t234751, NM(202), SITE(148673), t234752, uint32_t(2)); }); });
(void)({ const Value t234754 = P15_98884; ({ const Value t234755[] = {({ const Value t234756[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov4_4383, undefined, t234756, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t234754, NM(266), SITE(148674), t234755, uint32_t(4)); }); });
(void)({ const Value t234757 = P15_98884; ({ const Value t234758[] = {({ const Value t234759[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov4_4383, undefined, t234759, uint32_t(3)); }), Value(0.3), TX(246), Value(0.7)}; invoke(t234757, NM(204), SITE(148675), t234758, uint32_t(4)); }); });
{ double i_98891 = 0.0;
for (; (i_98891 < 6.0); (i_98891 = (i_98891 + 1.0))) {
{
double t_98892 = ((i_98891 * M_PI) / 3.0);
(void)({ const Value t234761 = P15_98884; ({ const Value t234762[] = {({ const Value t234763[] = {Value((std::cos(t_98892) * 3.8)), Value((std::sin(t_98892) * 3.8)), Value(0.4)}; call(G.ov4_4383, undefined, t234763, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t234761, NM(202), SITE(148676), t234762, uint32_t(2)); }); });
}
} }
(void)({ const Value t234764 = P15_98884; ({ const Value t234765[] = {({ const Value t234766[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_4383, undefined, t234766, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t234764, NM(202), SITE(148677), t234765, uint32_t(2)); }); });
(void)({ const Value t234767 = P15_98884; ({ const Value t234768[] = {({ const Value t234769[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov4_4383, undefined, t234769, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t234767, NM(202), SITE(148678), t234768, uint32_t(2)); }); });
return undefined;
}
// draw 139320
Value w16722(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99076 = c[0]; Value L5_99077 = c[1]; Value X_99078 = c[2]; 
(void)({ const Value t235118 = P15_99076; ({ const Value t235119[] = {glue({TX(13705), ({ const Value t235120[] = {Value((num(L5_99077) - 4.0))}; call(G.N5_4549, undefined, t235120, uint32_t(1)); })}), Value(1.4), TX(246), Value(0.7)}; invoke(t235118, NM(204), SITE(148773), t235119, uint32_t(4)); }); });
Value q2_99079 = ({ const Value t235121[] = {Value((num(L5_99077) * 0.5))}; call(X_99078, undefined, t235121, uint32_t(1)); });
(void)({ const Value t235122[] = {P15_99076, glue({TX(264), ({ const Value t235123[] = {Value((num(q2_99079) * 0.62))}; call(G.N5_4549, undefined, t235123, uint32_t(1)); }), TX(6970), ({ const Value t235124[] = {Value((num(q2_99079) * 0.62))}; call(G.N5_4549, undefined, t235124, uint32_t(1)); }), TX(1), ({ const Value t235125[] = {Value((num(L5_99077) - 8.0))}; call(G.N5_4549, undefined, t235125, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_4555, undefined, t235122, uint32_t(4)); });
(void)({ const Value t235126[] = {P15_99076, glue({TX(264), ({ const Value t235127[] = {Value((num(q2_99079) * 0.12))}; call(G.N5_4549, undefined, t235127, uint32_t(1)); }), TX(13647), ({ const Value t235128[] = {Value((num(q2_99079) * 0.12))}; call(G.N5_4549, undefined, t235128, uint32_t(1)); }), TX(1), ({ const Value t235129[] = {Value((num(L5_99077) - 10.0))}; call(G.N5_4549, undefined, t235129, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_4555, undefined, t235126, uint32_t(4)); });
(void)({ const Value t235130[] = {P15_99076, Value((num(q2_99079) * 0.62)), Value((num(q2_99079) * 0.62)), Value(0.0), add(L5_99077, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_4550, undefined, t235130, uint32_t(7)); });
(void)({ const Value t235131 = P15_99076; ({ const Value t235132[] = {glue({TX(264), ({ const Value t235133[] = {Value(((-num(({ const Value t235134[] = {L5_99077}; call(X_99078, undefined, t235134, uint32_t(1)); }))) - 9.0))}; call(G.N5_4549, undefined, t235133, uint32_t(1)); }), TX(1), ({ const Value t235135[] = {Value((num(L5_99077) - 24.0))}; call(G.N5_4549, undefined, t235135, uint32_t(1)); }), TX(245), ({ const Value t235136[] = {add(({ const Value t235137[] = {L5_99077}; call(X_99078, undefined, t235137, uint32_t(1)); }), Value(9.0))}; call(G.N5_4549, undefined, t235136, uint32_t(1)); }), TX(1), ({ const Value t235138[] = {Value((num(L5_99077) - 24.0))}; call(G.N5_4549, undefined, t235138, uint32_t(1)); }), TX(245), ({ const Value t235139[] = {add(({ const Value t235140[] = {L5_99077}; call(X_99078, undefined, t235140, uint32_t(1)); }), Value(9.0))}; call(G.N5_4549, undefined, t235139, uint32_t(1)); }), TX(1), ({ const Value t235141[] = {add(L5_99077, Value(6.0))}; call(G.N5_4549, undefined, t235141, uint32_t(1)); }), TX(245), ({ const Value t235142[] = {Value(((-num(({ const Value t235143[] = {L5_99077}; call(X_99078, undefined, t235143, uint32_t(1)); }))) - 9.0))}; call(G.N5_4549, undefined, t235142, uint32_t(1)); }), TX(1), ({ const Value t235144[] = {add(L5_99077, Value(6.0))}; call(G.N5_4549, undefined, t235144, uint32_t(1)); }), TX(266)}), TX(378), Value(0.9)}; invoke(t235131, NM(202), SITE(148774), t235132, uint32_t(3)); }); });
(void)({ const Value t235145 = P15_99076; ({ const Value t235146[] = {glue({TX(264), ({ const Value t235147[] = {Value(((-num(({ const Value t235148[] = {L5_99077}; call(X_99078, undefined, t235148, uint32_t(1)); }))) - 9.0))}; call(G.N5_4549, undefined, t235147, uint32_t(1)); }), TX(1), ({ const Value t235149[] = {Value((num(L5_99077) - 24.6))}; call(G.N5_4549, undefined, t235149, uint32_t(1)); }), TX(245), ({ const Value t235150[] = {add(({ const Value t235151[] = {L5_99077}; call(X_99078, undefined, t235151, uint32_t(1)); }), Value(9.0))}; call(G.N5_4549, undefined, t235150, uint32_t(1)); }), TX(1), ({ const Value t235152[] = {Value((num(L5_99077) - 24.6))}; call(G.N5_4549, undefined, t235152, uint32_t(1)); })}), Value(0.7), TX(246), Value(0.7)}; invoke(t235145, NM(204), SITE(148775), t235146, uint32_t(4)); }); });
for (Walk t235153(listed({Value(0.12), Value(0.88)})); t235153.next();) { Value y_99080 = t235153.now();
{ double i_99081 = 0.0;
for (; (i_99081 < 5.0); (i_99081 = (i_99081 + 1.0))) {
(void)({ const Value t235155 = P15_99076; ({ const Value t235156[] = {({ const Value t235157[] = {Value(((num(q2_99079) * (0.2 + (i_99081 * 0.16))) - 0.8)), Value(((num(L5_99077) * num(y_99080)) - 0.8)), Value(((num(q2_99079) * (0.2 + (i_99081 * 0.16))) + 0.8)), Value(((num(L5_99077) * num(y_99080)) + 0.8)), Value(0.79)}; call(G.box9_4559, undefined, t235157, uint32_t(5)); }), TX(2655), Value(0.8)}; invoke(t235155, NM(127), SITE(148776), t235156, uint32_t(3)); }); });
} }
}
return undefined;
}
// draw 139338
Value w16725(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99090 = c[0]; Value L5_99091 = c[1]; Value X_99092 = c[2]; 
Value q2_99093 = ({ const Value t235163[] = {Value((num(L5_99091) * 0.5))}; call(X_99092, undefined, t235163, uint32_t(1)); });
(void)({ const Value t235164[] = {P15_99090, Value((num(q2_99093) * 0.72)), Value((num(L5_99091) * 0.3)), Value((num(L5_99091) * 0.62)), Value((num(q2_99093) * 0.15)), Value(7.0)}; call(G.slits_4558, undefined, t235164, uint32_t(6)); });
(void)({ const Value t235165[] = {P15_99090, listed({listed({Value((-31.0)), Value((num(L5_99091) * 0.46))}), listed({Value(31.0), Value((num(L5_99091) * 0.46))}), listed({Value(35.0), Value((num(L5_99091) * 0.6))}), listed({Value((-35.0)), Value((num(L5_99091) * 0.6))})}), made(SHAPE(2296), {Value(1.0), Value(0.35), Value(2.2)})}; call(G.hole3_4557, undefined, t235165, uint32_t(3)); });
(void)({ const Value t235166 = P15_99090; ({ const Value t235167[] = {glue({TX(264), ({ const Value t235168[] = {Value((-num(q2_99093)))}; call(G.N5_4549, undefined, t235168, uint32_t(1)); }), TX(1), ({ const Value t235169[] = {Value((num(L5_99091) * 0.8))}; call(G.N5_4549, undefined, t235169, uint32_t(1)); }), TX(245), ({ const Value t235170[] = {q2_99093}; call(G.N5_4549, undefined, t235170, uint32_t(1)); }), TX(1), ({ const Value t235171[] = {Value((num(L5_99091) * 0.8))}; call(G.N5_4549, undefined, t235171, uint32_t(1)); })}), Value(0.6), TX(246), Value(0.8)}; invoke(t235166, NM(204), SITE(148777), t235167, uint32_t(4)); }); });
(void)({ const Value t235172 = P15_99090; ({ const Value t235173[] = {glue({TX(264), ({ const Value t235174[] = {Value((num(q2_99093) * 0.46))}; call(G.N5_4549, undefined, t235174, uint32_t(1)); }), TX(6970), ({ const Value t235175[] = {Value((num(q2_99093) * 0.46))}; call(G.N5_4549, undefined, t235175, uint32_t(1)); }), TX(1), ({ const Value t235176[] = {Value((num(L5_99091) * 0.8))}; call(G.N5_4549, undefined, t235176, uint32_t(1)); })}), Value(0.6), TX(246), Value(0.8)}; invoke(t235172, NM(579), SITE(148778), t235173, uint32_t(4)); }); });
for (Walk t235177(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t235177.next();) { const Value t235178 = listOf(t235177.now()); Value x_99094 = element(t235178, 0.0); Value y_99095 = element(t235178, 1.0);
(void)({ const Value t235179 = P15_99090; ({ const Value t235180[] = {({ const Value t235181[] = {Value(((num(q2_99093) * num(x_99094)) - 1.5)), Value(((num(L5_99091) * num(y_99095)) - 1.5)), Value(((num(q2_99093) * num(x_99094)) + 1.5)), Value(((num(L5_99091) * num(y_99095)) + 1.5)), Value(1.4)}; call(G.box9_4559, undefined, t235181, uint32_t(5)); }), TX(378)}; invoke(t235179, NM(127), SITE(148779), t235180, uint32_t(2)); }); });
}
return undefined;
}
// function 139815
Value w16820(const Call& c) { (void)c;   const double r_99518 = num(c.fn->held_()[0]);  Value t_99522 = c[0]; 
return Value((num(t_99522) * r_99518));
}
// stopsItself 140538
Value w16898(const Call& c) { (void)c;     Value v_99766 = c[0]; Value left_99767 = c[1]; Value since2_99768 = c[2]; Value foot8_99769 = c[3]; Value way4_99770 = c[4]; 
return Value(((less(v_99766, Value(0.1), 3) && (less(left_99767, Value((({ double t236752 = (num(({ const Value t236751[] = {v_99766}; call(way4_99770, undefined, t236751, uint32_t(1)); })) * 1.08); (t236752 + (0.3 * num(v_99766))); }) + 4.0)), 0) || (less(since2_99768, Value(1.0), 1) && less(foot8_99769, Value(0.2), 0)))) ? 1.0 : 0.0));
}
// function 140621
Value w16914(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K2_99783 = c.fn->held_()[0]; const Value m3_99819 = c.fn->held_()[1]; const Value id_99820 = c.fn->held_()[2];   
return ({ const Value t236924 = K2_99783; ({ const Value t236925[] = {get(m3_99819, NM(114), SITE(149919)), get(m3_99819, NM(139), SITE(149920)), ({ Obj* t236926 = object(2); copyInto(t236926, ({ const Value t236927[] = {m3_99819, K2_99783}; call(G.herdsman_1703, undefined, t236927, uint32_t(2)); })); t236926->put(NM(145), ({ const Value t236933 = ({ Value t236929; t236929 = ({ const Value t236932 = ({ const Value t236930 = get(self, NM(763), SITE(149921)); ({ const Value t236931[] = {id_99820}; invoke(t236930, NM(197), SITE(149922), t236931, uint32_t(1)); }); }); if (t236932.none()) goto L236928; get(t236932, NM(543), SITE(149923)); }); L236928: t236929; }); truthy(t236933) ? t236933 : Value(1.0); })); Value{t236926}; })}; invoke(t236924, NM(157), SITE(149924), t236925, uint32_t(3)); }); });
}
// row 141159
Value w16975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_100230 = c[0]; Value n3_100231 = c[1]; Value q2_100232 = c[2]; 
Value c2_100233 = ({ const Value t237696 = self; Value t237695 = get(t237696, NM(160), SITE(150496)); if (!truthy(t237695)) { t237695 = ({ const Value t237702 = ({ const Value t237697 = global(NM(51), SITE(150498)); ({ const Value t237698[] = {({ const Value t237699 = global(NM(5), SITE(150499)); ({ const Value t237700[] = {TX(19)}; invoke(t237699, NM(41), SITE(150500), t237700, uint32_t(1)); }); }), made(SHAPE(694), {Value(({ double t237701 = G.W7_4629; (t237701 * G.COLS4_4633); })), Value(G.H5_4630)})}; invoke(t237697, NM(470), SITE(150501), t237698, uint32_t(2)); }); }); ({ const Value t237703[] = {TX(20)}; invoke(t237702, NM(43), SITE(150502), t237703, uint32_t(1)); }); }); set(t237696, NM(160), t237695, SITE(150497)); } t237695; }); Value o_100234 = f50(land2_100230, n3_100231, q2_100232);
(void)({ const Value t237704 = c2_100233; ({ const Value t237705[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t237704, NM(577), SITE(150503), t237705, uint32_t(6)); }); });
(void)({ const Value t237706 = c2_100233; ({ const Value t237707[] = {Value(0.0), Value(0.0), Value(({ double t237708 = G.W7_4629; (t237708 * G.COLS4_4633); })), Value(G.H5_4630)}; invoke(t237706, NM(1880), SITE(150504), t237707, uint32_t(4)); }); });
{ double i_100235 = 0.0;
for (; ({ double t237710 = i_100235; (t237710 < G.COLS4_4633); }); (i_100235 = (i_100235 + 1.0))) {
{
(void)({ const Value t237711 = c2_100233; invoke(t237711, NM(35), SITE(150505), nullptr, uint32_t(0)); });
(void)({ const Value t237712 = c2_100233; invoke(t237712, NM(180), SITE(150506), nullptr, uint32_t(0)); });
(void)({ const Value t237713 = c2_100233; ({ const Value t237714[] = {Value((({ double t237715 = i_100235; (t237715 * G.W7_4629); }) + 1.0)), Value(1.0), Value((G.W7_4629 - 2.0)), Value((G.H5_4630 - 2.0))}; invoke(t237713, NM(245), SITE(150507), t237714, uint32_t(4)); }); });
(void)({ const Value t237716 = c2_100233; invoke(t237716, NM(317), SITE(150508), nullptr, uint32_t(0)); });
(void)({ const Value t237717 = c2_100233; ({ const Value t237718[] = {Value(({ double t237719 = (i_100235 + 0.5); (t237719 * G.W7_4629); })), Value((G.H5_4630 - 5.0))}; invoke(t237717, NM(201), SITE(150509), t237718, uint32_t(2)); }); });
(void)({ const Value t237720 = TX(13746); set(c2_100233, NM(27), t237720, SITE(150510)); t237720; });
(void)({ const Value t237721 = c2_100233; invoke(t237721, NM(180), SITE(150511), nullptr, uint32_t(0)); });
(void)({ const Value t237722 = c2_100233; ({ const Value t237723[] = {Value(0.0), Value(0.0), Value(({ double t237724 = (0.3 * G.H5_4630); (t237724 / G.HIGH2_4631); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU59_4636)}; invoke(t237722, NM(181), SITE(150512), t237723, uint32_t(7)); }); });
(void)({ const Value t237725 = c2_100233; invoke(t237725, NM(182), SITE(150513), nullptr, uint32_t(0)); });
double m3_100236 = ({ double t237726 = G.H5_4630; (t237726 / G.HIGH2_4631); });
if (((i_100235 < 12.0) || (i_100235 == 21.0))) {
{
(void)({ const Value t237727 = c2_100233; ({ const Value t237728[] = {Value(m3_100236), Value((-m3_100236))}; invoke(t237727, NM(176), SITE(150514), t237728, uint32_t(2)); }); });
(void)({ double t237730 = ({ double t237729 = (Jmod(i_100235, 6.0) / 6.0); (t237729 * G.TAU59_4636); }); bool t237731 = ((i_100235 > 5.0) && (i_100235 < 12.0)); f53(c2_100233, o_100234, t237730, t237731, (i_100235 == 21.0)); });
}
} else {
(void)f1032(c2_100233, Value(0.0), Value(0.0), Value(m3_100236), ({ Obj* t237732 = object(6); copyInto(t237732, o_100234); t237732->put(NM(142), ((i_100235 < 20.0) ? Value(({ double t237733 = ((i_100235 - 12.0) / 8.0); (t237733 * G.TAU59_4636); })) : ({ 0.0; undefined; }))); t237732->put(NM(144), ((i_100235 < 20.0) ? TX(71) : TX(69))); t237732->put(NM(1023), n3_100231); t237732->put(NM(154), n3_100231); t237732->put(NM(49), TX(84)); Value{t237732}; }));
}
(void)({ const Value t237734 = c2_100233; invoke(t237734, NM(40), SITE(150515), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t237735 = get(self, NM(339), SITE(150516)); ({ const Value t237736[] = {get(self, NM(153), SITE(150517)), get(c2_100233, NM(1419), SITE(150518)), Value(0.0), Value((num(n3_100231) * G.H5_4630)), Value(equal(n3_100231, Value((G.KINDS_384 - 1.0))))}; invoke(t237735, NM(182), SITE(150519), t237736, uint32_t(5)); }); });
return undefined;
}
// beam 141352
Value w16986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100335 = c[0]; Value o_100336 = c[1]; 
if (equal(get(get(self, NM(54), SITE(150794)), NM(57), SITE(150795)), TX(42))) {
return ({ 0.0; undefined; });
}
Value R5_100337 = ({ Value t238046; t238046 = ({ const Value t238047 = get(self, NM(1005), SITE(150796)); if (t238047.none()) goto L238045; get(t238047, NM(430), SITE(150797)); }); L238045: t238046; }); Value d_100338 = ({ const Value t238048[] = {({ const Value t238049[] = {Value(0.0), Value((num(({ const Value t238050[] = {x_100335}; call(G.abs11_4638, undefined, t238050, uint32_t(1)); })) - 14.0))}; call(G.max11_4641, undefined, t238049, uint32_t(2)); }), ({ const Value t238051[] = {Value(0.0), Value((6.0 - num(o_100336))), Value((num(o_100336) - 18.0))}; call(G.max11_4641, undefined, t238051, uint32_t(3)); })}; call(G.hypot6_4639, undefined, t238048, uint32_t(2)); }); double shop2_100339 = ((less(x_100335, Value(((-num((truthy(R5_100337) ? get(R5_100337, NM(127), SITE(150798)) : Value(7.0)))) - 1.0)), 1) && less(x_100335, Value((1.0 - num((truthy(R5_100337) ? get(R5_100337, NM(126), SITE(150799)) : Value((-6.0)))))), 0)) ? (0.65 * num(({ const Value t238052[] = {Value(1.0), ({ const Value t238053[] = {Value(0.0), Value((1.0 - (((G.SHOP3_3904 - 0.3) - num(o_100336)) / 5.0)))}; call(G.max11_4641, undefined, t238053, uint32_t(2)); })}; call(G.min11_4640, undefined, t238052, uint32_t(2)); }))) : 0.0);
return ({ const Value t238054[] = {Value((0.85 * std::exp(((-num(d_100338)) / 6.0)))), Value(shop2_100339)}; call(G.max11_4641, undefined, t238054, uint32_t(2)); });
}
// FS 141504
Value w16996(const Call& c) { Globals& G = *now_; (void)c;     Value out10_100439 = c[0]; Value body3_100440 = c[1]; 
return glue({TX(13749), G.COMMON_4647, TX(235), ({ const Value t238266 = out10_100439; ({ const Value t238267[] = {regex(TX(13751), "g"), TX(1197)}; invoke(t238266, NM(1642), SITE(151005), t238267, uint32_t(2)); }); }), TX(13754), body3_100440});
}
// M42 141722
Value w16998(const Call& c) { (void)c;      
return ({ const Value t238268[] = {Value(16.0)}; construct(global(NM(549), SITE(151006)), t238268, uint32_t(1)); });
}
// put7 143894
Value w17179(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value e_101446 = c.fn->held_()[0]; const double sx_101448 = num(c.fn->held_()[1]); const double cx_101447 = num(c.fn->held_()[2]); const Value c2_101451 = c.fn->held_()[3];  Value z_101453 = c[0]; Value o_101454 = c[1]; Value y_101455 = c[2]; Value r_101456 = c[3]; Value a2_101457 = c[4]; 
return ({ const Value t241386 = self; ({ const Value t241387[] = {listed({({ Value t241389 = ({ Value t241388 = element(e_101446, 0.0); add(t241388, Value((sx_101448 * num(z_101453)))); }); add(t241389, Value((cx_101447 * num(o_101454)))); }), y_101455, Value(({ double t241391 = ({ Value t241390 = element(e_101446, 2.0); (num(t241390) - (cx_101447 * num(z_101453))); }); (t241391 + (sx_101448 * num(o_101454))); }))}), r_101456, c2_101451, a2_101457, listed({Value(0.0), Value(0.0)})}; invoke(t241386, NM(1005), SITE(153836), t241387, uint32_t(5)); }); });
}
// door 144676
Value w17271(const Call& c) { (void)c;     Value D10_102017 = c[0]; 
(void)({ const Value t242642 = D10_102017; ({ const Value t242643[] = {TX(13846), Value(0.5), TX(246), Value(0.7)}; invoke(t242642, NM(204), SITE(154580), t242643, uint32_t(4)); }); });
(void)({ const Value t242644 = D10_102017; ({ const Value t242645[] = {TX(13847), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t242644, NM(202), SITE(154581), t242645, uint32_t(2)); }); });
(void)({ const Value t242646 = D10_102017; ({ const Value t242647[] = {TX(13847), Value(0.4), TX(246), Value(0.7)}; invoke(t242646, NM(48), SITE(154582), t242647, uint32_t(4)); }); });
(void)({ const Value t242648 = D10_102017; ({ const Value t242649[] = {({ const Value t242650 = D10_102017; ({ const Value t242651[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t242650, NM(113), SITE(154583), t242651, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t242648, NM(202), SITE(154584), t242649, uint32_t(2)); }); });
(void)({ const Value t242652 = D10_102017; ({ const Value t242653[] = {TX(13848), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t242652, NM(266), SITE(154585), t242653, uint32_t(3)); }); });
(void)({ const Value t242654 = D10_102017; ({ const Value t242655[] = {TX(13849), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t242654, NM(202), SITE(154586), t242655, uint32_t(4)); }); });
(void)({ const Value t242656 = D10_102017; ({ const Value t242657[] = {TX(13850), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t242656, NM(204), SITE(154587), t242657, uint32_t(5)); }); });
(void)({ const Value t242658 = D10_102017; ({ const Value t242659[] = {({ const Value t242660 = D10_102017; ({ const Value t242661[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t242660, NM(15), SITE(154588), t242661, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t242658, NM(202), SITE(154589), t242659, uint32_t(2)); }); });
(void)({ const Value t242662 = D10_102017; ({ const Value t242663[] = {({ const Value t242664 = D10_102017; ({ const Value t242665[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t242664, NM(15), SITE(154590), t242665, uint32_t(3)); }); }), Value(0.4), TX(2656), Value(0.35)}; invoke(t242662, NM(48), SITE(154591), t242663, uint32_t(4)); }); });
return undefined;
}
// speaker2 144700
Value w17273(const Call& c) { (void)c;     Value D10_102025 = c[0]; Value b_102026 = c[1]; Value h4_102027 = c[2]; Value r_102028 = c[3]; Value t242688 = c[4]; if (t242688.undef()) t242688 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_102029 = t242688; 
(void)({ const Value t242689 = D10_102025; ({ const Value t242690[] = {({ const Value t242691 = D10_102025; ({ const Value t242692[] = {b_102026, h4_102027, r_102028}; invoke(t242691, NM(15), SITE(154602), t242692, uint32_t(3)); }); }), col_102029}; invoke(t242689, NM(202), SITE(154603), t242690, uint32_t(2)); }); });
(void)({ const Value t242693 = D10_102025; ({ const Value t242694[] = {({ const Value t242695 = D10_102025; ({ const Value t242696[] = {b_102026, h4_102027, r_102028}; invoke(t242695, NM(15), SITE(154604), t242696, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t242693, NM(48), SITE(154605), t242694, uint32_t(4)); }); });
(void)({ const Value t242697 = D10_102025; ({ const Value t242698[] = {({ const Value t242699 = D10_102025; ({ const Value t242700[] = {b_102026, h4_102027, Value((num(r_102028) * 0.72))}; invoke(t242699, NM(15), SITE(154606), t242700, uint32_t(3)); }); }), Value(0.3), TX(246), Value(0.8)}; invoke(t242697, NM(48), SITE(154607), t242698, uint32_t(4)); }); });
return undefined;
}
// also 144920
Value w17283(const Call& c) { (void)c;     Value P15_102057 = c[0]; Value near14_102058 = c[1]; Value far8_102059 = c[2]; 
Value b_102060 = ({ const Value t242924 = far8_102059; ({ const Value t242925[] = {TX(13889)}; invoke(t242924, NM(254), SITE(154711), t242925, uint32_t(1)); }); });
(void)({ const Value t242926 = P15_102057; ({ const Value t242927[] = {b_102060, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t242926, NM(202), SITE(154712), t242927, uint32_t(2)); }); });
(void)({ const Value t242928 = P15_102057; ({ const Value t242929[] = {b_102060, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(246), Value(0.7)}), listed({Value(0.7), TX(246), Value(0.15)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t242928, NM(266), SITE(154713), t242929, uint32_t(4)); }); });
(void)({ const Value t242930 = P15_102057; ({ const Value t242931[] = {b_102060, Value(0.4), TX(246), Value(0.8)}; invoke(t242930, NM(204), SITE(154714), t242931, uint32_t(4)); }); });
for (Walk t242932(listed({Value(67.0), Value(77.0)})); t242932.next();) { Value u_102061 = t242932.now();
(void)({ const Value t242933 = P15_102057; ({ const Value t242934[] = {({ const Value t242935 = far8_102059; ({ const Value t242936[] = {listed({listed({u_102061, Value((-37.6))}), listed({u_102061, Value((-49.4))})}), Value(false)}; invoke(t242935, NM(254), SITE(154715), t242936, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t242933, NM(204), SITE(154716), t242934, uint32_t(4)); }); });
}
return undefined;
}
// function 145163
Value w17303(const Call& c) { (void)c;   const Value u_102117 = c.fn->held_()[0]; const Value v_102118 = c.fn->held_()[1];  const Value t243288 = listOf(c[0]); Value a2_102119 = element(t243288, 0.0); Value b_102120 = element(t243288, 1.0); 
return listed({add(u_102117, a2_102119), add(v_102118, b_102120)});
}
// function 146930
Value w17437(const Call& c) { (void)c;     Value p_102708 = c[0]; 
return ({ const Value t245212 = ({ const Value t245210 = p_102708; ({ const Value t245211[] = {TX(1)}; invoke(t245210, NM(20), SITE(156274), t245211, uint32_t(1)); }); }); ({ const Value t245213[] = {Value(function(w17438, "", 1, {}, 2))}; invoke(t245212, NM(16), SITE(156275), t245213, uint32_t(1)); }); });
}
// marshal 148021
Value w17523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103026 = c[0]; 
Value a2_103027 = ({ const Value t246186[] = {TX(2748), x_103026, Value(1.0)}; construct(G.Actor2_4888, t246186, uint32_t(3)); });
(void)({ const Value t246187 = get(self, NM(161), SITE(156993)); ({ const Value t246188[] = {a2_103027}; invoke(t246187, NM(2), SITE(156994), t246188, uint32_t(1)); }); });
return a2_103027;
}
// function 148132
Value w17535(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t246530 = get(self, NM(2027), SITE(157132)); const Value t246532 = get(t246530, NM(3688), SITE(157133)); const double t246533 = (num(t246532) - 0.35); set(t246530, NM(3688), Value(t246533), SITE(157134)); t246533; });
(void)({ const Value t246534 = get(self, NM(2027), SITE(157135)); const Value t246536 = get(t246534, NM(3689), SITE(157136)); const double t246537 = (num(t246536) - 0.3); set(t246534, NM(3689), Value(t246537), SITE(157137)); t246537; });
return undefined;
}
// function 149342
Value w17601(const Call& c) { (void)c;     Value h4_103699 = c[0]; 
return h4_103699;
}
// flames 149501
Value w17607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103774 = c[0]; Value v_103775 = c[1]; 
(void)({ Value t248634 = ({ const Value t248627 = v_103775; ({ const Value t248628[] = {({ Value t248629 = get(self, NM(255), SITE(159034)); add(t248629, get(get(self, NM(160), SITE(159035)), NM(2093), SITE(159036))); })}; invoke(t248627, NM(114), SITE(159037), t248628, uint32_t(1)); }); }); double t248635 = ({ Value t248632 = get(v_103775, NM(8), SITE(159038)); (num(t248632) - ({ double t248631 = ({ double t248630 = (truthy(get(self, NM(2154), SITE(159041))) ? (0.55 - (0.3 * num(get(get(self, NM(2154), SITE(159039)), NM(3114), SITE(159040))))) : 0.62); (t248630 * num(get(get(self, NM(3379), SITE(159042)), NM(471), SITE(159043)))); }); (t248631 * num(get(v_103775, NM(164), SITE(159044)))); })); }); Value t248636 = get(v_103775, NM(164), SITE(159045)); Value t248637 = get(self, NM(1282), SITE(159046)); Value t248638 = get(self, NM(154), SITE(159047)); double t248639 = (num(get(self, NM(302), SITE(159048))) * 0.35); f4570(x_103774, t248634, t248635, t248636, t248637, t248638, t248639, 1.0, ({ const Value t248633 = get(self, NM(188), SITE(159049)); truthy(t248633) ? t248633 : Value(0.0); })); });
return undefined;
}
// broken 150608
Value w17711(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104401 = c[0]; Value rival_104402 = c[1]; Value dt_104403 = c[2]; Value s2_104404 = c[3]; 
Value sc_104405 = get(self, NM(2161), SITE(160583)); Value a2_104406 = ({ Value t250200 = G.ART_1027; element(t250200, get(self, NM(57), SITE(160584))); }); Value g_104407 = get(sc_104405, NM(3379), SITE(160585)); Value W9_104408 = ({ const Value t250202 = self; Value t250201 = get(t250202, NM(1550), SITE(160586)); if (!truthy(t250201)) { t250201 = construct(get(self, NM(3774), SITE(160588)), nullptr, uint32_t(0)); set(t250202, NM(1550), t250201, SITE(160587)); } t250201; }); Value l_104409 = Value(array());
if (truthy(({ const Value t250203 = get(sc_104405, NM(465), SITE(160589)); !truthy(t250203) ? t250203 : g_104407; }))) {
{
Value coat3_104420 = get(({ const Value t250204[] = {get(self, NM(57), SITE(160590))}; call(G.worn_935, undefined, t250204, uint32_t(1)); }), NM(160), SITE(160591)); Value k_104421 = add(add(get(self, NM(57), SITE(160592)), TX(348)), coat3_104420);
if (!equal(({ Value t250206; t250206 = ({ const Value t250207 = get(W9_104408, NM(160), SITE(160593)); if (t250207.none()) goto L250205; get(t250207, NM(50), SITE(160594)); }); L250205: t250206; }), k_104421)) {
(void)({ const Value t250208 = W9_104408; ({ const Value t250209[] = {({ Obj* t250210 = object(2); copyInto(t250210, ({ Value t250211 = get(self, NM(57), SITE(160595)); Value t250212 = get(sc_104405, NM(57), SITE(160596)); f17712(t250211, t250212, get(sc_104405, NM(438), SITE(160597)), coat3_104420, k_104421); })); t250210->put(NM(2093), Value(({ Value t250214 = get(get(sc_104405, NM(160), SITE(160598)), NM(2093), SITE(160599)); (num(t250214) - (num(({ Value t250213 = get(g_104407, NM(752), SITE(160600)); add(t250213, get(g_104407, NM(703), SITE(160601))); })) / 2.0)); }))); Value{t250210}; })}; invoke(t250208, NM(1099), SITE(160602), t250209, uint32_t(1)); }); });
}
(void)({ const Value t250215 = W9_104408; ({ const Value t250216[] = {sc_104405, Value(({ Value t250221 = ({ Value t250218 = get(sc_104405, NM(255), SITE(160603)); add(t250218, Value((num(({ Value t250217 = get(g_104407, NM(752), SITE(160604)); add(t250217, get(g_104407, NM(703), SITE(160605))); })) / 2.0))); }); (num(t250221) - ({ Value t250220 = ({ const Value t250219 = get(t_104401, NM(1864), SITE(160606)); truthy(t250219) ? t250219 : Value(0.0); }); (num(t250220) - (num(lengthOf(a2_104406, SITE(160607))) / 2.0)); })); })), dt_104403}; invoke(t250215, NM(2646), SITE(160608), t250216, uint32_t(3)); }); });
(void)({ const Value t250222 = l_104409; ({ const Value t250223[] = {listed({W9_104408, made(SHAPE(2442), {s2_104404, Value(0.0)})})}; invoke(t250222, NM(2), SITE(160609), t250223, uint32_t(1)); }); });
}
}
Value V5_104411 = ({ const Value t250225 = self; Value t250224 = get(t250225, NM(3776), SITE(160610)); if (!truthy(t250224)) { t250224 = construct(get(self, NM(3774), SITE(160612)), nullptr, uint32_t(0)); set(t250225, NM(3776), t250224, SITE(160611)); } t250224; });
if (truthy(({ const Value t250229 = ({ const Value t250227 = rival_104402; !truthy(t250227) ? t250227 : Value(({ Value t250226 = get(rival_104402, NM(2106), SITE(160613)); !equal(t250226, ({ 0.0; undefined; })); })); }); !truthy(t250229) ? t250229 : Value(({ Value t250228 = get(rival_104402, NM(1864), SITE(160614)); less(t250228, get(rival_104402, NM(2106), SITE(160615)), 3); })); }))) {
{
Value i_104422 = get(rival_104402, NM(57), SITE(160616)); Value A3_104423 = element(G.ART_1027, i_104422); Value k_104424 = add(i_104422, get(rival_104402, NM(65), SITE(160617)));
if (!equal(({ Value t250231; t250231 = ({ const Value t250232 = get(V5_104411, NM(160), SITE(160618)); if (t250232.none()) goto L250230; get(t250232, NM(50), SITE(160619)); }); L250230: t250231; }), k_104424)) {
(void)({ const Value t250233 = V5_104411; ({ const Value t250234[] = {({ Obj* t250235 = object(2); copyInto(t250235, ({ Value t250239 = (equal(i_104422, Value(5.0)) ? TX(9194) : (less(lengthOf(A3_104423, SITE(160620)), Value(2.6), 0) ? TX(675) : TX(2649))); f17712(i_104422, t250239, Value(2000.0), ({ Value t250237; t250237 = ({ const Value t250238 = get(rival_104402, NM(1185), SITE(160621)); if (t250238.none()) goto L250236; get(t250238, NM(160), SITE(160622)); }); L250236: t250237; }), k_104424); })); t250235->put(NM(2093), Value((num(lengthOf(A3_104423, SITE(160623))) * 0.22))); Value{t250235}; })}; invoke(t250233, NM(1099), SITE(160624), t250234, uint32_t(1)); }); });
}
Value v_104425 = ({ const Value t250243 = ({ Value t250241; t250241 = ({ const Value t250242 = get(self, NM(3777), SITE(160625)); if (t250242.none()) goto L250240; get(t250242, NM(188), SITE(160626)); }); L250240: t250241; }); truthy(t250243) ? t250243 : Value(0.0); });
if (!truthy(get(V5_104411, NM(132), SITE(160627)))) {
{
(void)({ const Value t250244 = V5_104411; ({ const Value t250245[] = {made(SHAPE(2443), {TX(1467), Value(Jmax(20.0, (num(v_104425) * 3.6))), add(i_104422, Value(1.0))})}; invoke(t250244, NM(1101), SITE(160628), t250245, uint32_t(1)); }); });
(void)({ const double t250247 = ({ Value t250246 = get(rival_104402, NM(1864), SITE(160629)); (num(t250246) - (num(lengthOf(A3_104423, SITE(160630))) / 2.0)); }); set(V5_104411, NM(131), Value(t250247), SITE(160631)); t250247; });
}
}
(void)({ const Value t250248 = V5_104411; ({ const Value t250249[] = {Value(({ double t250251 = ({ Value t250250 = get(rival_104402, NM(1864), SITE(160632)); (num(t250250) - (num(lengthOf(A3_104423, SITE(160633))) / 2.0)); }); (t250251 - num(get(V5_104411, NM(131), SITE(160634)))); })), v_104425}; invoke(t250248, NM(521), SITE(160635), t250249, uint32_t(2)); }); });
(void)({ const Value t250252 = V5_104411; ({ const Value t250253[] = {dt_104403}; invoke(t250252, NM(441), SITE(160636), t250253, uint32_t(1)); }); });
(void)({ const Value t250254 = V5_104411; set(rival_104402, NM(1550), t250254, SITE(160637)); t250254; });
(void)({ const Value t250255 = l_104409; ({ const Value t250256[] = {listed({V5_104411, made(SHAPE(2442), {add(s2_104404, get(V5_104411, NM(131), SITE(160638))), Value((-3.7))})})}; invoke(t250255, NM(2), SITE(160639), t250256, uint32_t(1)); }); });
}
} else {
if (truthy(get(V5_104411, NM(132), SITE(160640)))) {
(void)({ const Value t250257 = V5_104411; invoke(t250257, NM(199), SITE(160641), nullptr, uint32_t(0)); });
}
}
return l_104409;
}
// refresh 151836
Value w17844(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_104920 = ({ const Value t252042 = self; invoke(t252042, NM(1099), SITE(162453), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(975), SITE(162454)))) {
(void)({ const Value t252043 = get(self, NM(522), SITE(162455)); ({ const Value t252044[] = {car3_104920, get(car3_104920, NM(2039), SITE(162456)), get(car3_104920, NM(2490), SITE(162457))}; invoke(t252043, NM(200), SITE(162458), t252044, uint32_t(3)); }); });
}
(void)({ const Value t252045 = self; invoke(t252045, NM(2689), SITE(162459), nullptr, uint32_t(0)); });
(void)({ const Value t252046 = self; invoke(t252046, NM(3812), SITE(162460), nullptr, uint32_t(0)); });
return undefined;
}
// stalled 152679
Value w17920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_105117 = get(self, NM(2940), SITE(163214)); Value W9_105118 = get(self, NM(604), SITE(163215)); Value n3_105119 = get(self, NM(586), SITE(163216));
({ const Value t252746 = p_105117; const Value t252748 = get(t252746, NM(1656), SITE(163217)); const double t252749 = (num(t252748) + 1.0); set(t252746, NM(1656), Value(t252749), SITE(163218)); t252749; });
(void)({ const double t252750 = 0.0; set(self, NM(3869), Value(t252750), SITE(163219)); t252750; });
Value c2_105120 = get(p_105117, NM(1656), SITE(163220));
if (less(c2_105120, Value(1.0), 1)) {
(void)({ const Value t252751 = self; ({ const Value t252752[] = {Value(0.15), Value(1.0), TX(14421), made(SHAPE(2482), {Value(1.2)})}; invoke(t252751, NM(3882), SITE(163221), t252752, uint32_t(4)); }); });
}
if (equal(c2_105120, Value(1.0))) {
(void)({ const Value t252753 = self; ({ const Value t252754[] = {Value(0.55), Value(1.0), listed({TX(14414), TX(14417), TX(14418)}), made(SHAPE(2480), {Value(0.15)})}; invoke(t252753, NM(3882), SITE(163222), t252754, uint32_t(4)); }); });
} else {
if (equal(c2_105120, Value(2.0))) {
(void)({ const Value t252755 = self; ({ const Value t252756[] = {Value(0.85), Value(1.0), TX(1083), made(SHAPE(2480), {Value(0.3)})}; invoke(t252755, NM(3882), SITE(163223), t252756, uint32_t(4)); }); });
} else {
if ((equal(c2_105120, Value(3.0)) || (Jmod(num(c2_105120), 4.0) == 3.0))) {
{
(void)({ const Value t252757 = self; ({ const Value t252758[] = {Value(2.0), TX(1083), made(SHAPE(2480), {Value(0.8)})}; invoke(t252757, NM(2960), SITE(163224), t252758, uint32_t(3)); }); });
(void)({ const Value t252759 = self; ({ const Value t252760[] = {W9_105118, Value(1.0), listed({TX(14413), TX(677), TX(1576)}), made(SHAPE(2482), {Value(1.8)})}; invoke(t252759, NM(3882), SITE(163225), t252760, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_105120), 4.0) == 0.0)) {
(void)({ const Value t252761 = self; ({ const Value t252762[] = {Value(0.8), Value(1.0), (less(W9_105118, Value(0.5), 1) ? listed({TX(14423), TX(1332)}) : TX(1332)), made(SHAPE(2485), {Value(0.4), Value(0.6)})}; invoke(t252761, NM(3882), SITE(163226), t252762, uint32_t(4)); }); });
} else {
(void)({ const Value t252763 = self; ({ const Value t252764[] = {Value(0.5), Value(1.0), (less(W9_105118, Value(0.6), 1) ? listed({TX(14419), TX(1083), TX(14417)}) : listed({TX(14417), TX(1083)})), made(SHAPE(2480), {Value(0.3)})}; invoke(t252763, NM(3882), SITE(163227), t252764, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t252765 = get(self, NM(153), SITE(163228)); set(n3_105119, NM(3877), t252765, SITE(163229)); t252765; });
return undefined;
}
// moods 152996
Value w17940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105190 = c[0]; Value dt_105191 = c[1]; Value ph_105192 = c[2]; 

(void)({ const Value t253207 = ({ Value t253205 = get(self, NM(3868), SITE(163661)); double t253206 = (0.15 + (0.15 * num(get(self, NM(3880), SITE(163662))))); f17941(t253205, t253206, (equal(ph_105192, Value(G.RUN5_5032)) ? 14.0 : 7.0), dt_105191); }); set(self, NM(3868), t253207, SITE(163663)); t253207; });
if (truthy(({ const Value t253209 = ({ const Value t253208 = get(self, NM(3869), SITE(163664)); !truthy(t253208) ? t253208 : Value(!equal(ph_105192, Value(G.TREE3_5031))); }); !truthy(t253209) ? t253209 : Value(!equal(ph_105192, Value(G.READY2_5030))); }))) {
(void)({ const double t253210 = 0.0; set(self, NM(3869), Value(t253210), SITE(163665)); t253210; });
}
if (truthy(({ const Value t253214 = ({ const Value t253211 = get(self, NM(3869), SITE(163666)); !truthy(t253211) ? t253211 : Value(equal(ph_105192, Value(G.READY2_5030))); }); !truthy(t253214) ? t253214 : Value((({ Value t253213 = get(self, NM(153), SITE(163667)); (num(t253213) - num(({ const Value t253212 = get(self, NM(3881), SITE(163668)); truthy(t253212) ? t253212 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t253215 = 0.0; set(self, NM(3869), Value(t253215), SITE(163669)); t253215; });
}
if (truthy(get(self, NM(2329), SITE(163670)))) {
{
(void)({ const Value t253217 = add(({ const Value t253216 = get(self, NM(3870), SITE(163671)); truthy(t253216) ? t253216 : Value(0.0); }), dt_105191); set(self, NM(3870), t253217, SITE(163672)); t253217; });
(void)({ const Value t253218 = self; const Value t253220 = get(t253218, NM(1554), SITE(163673)); const double t253221 = (num(t253220) - num(dt_105191)); set(t253218, NM(1554), Value(t253221), SITE(163674)); t253221; });
if (less(get(self, NM(1554), SITE(163675)), Value(0.0), 2)) {
(void)({ const double t253223 = Jmax(0.0, ({ Value t253222 = get(self, NM(2329), SITE(163676)); (num(t253222) - (num(dt_105191) / 5.0)); })); set(self, NM(2329), Value(t253223), SITE(163677)); t253223; });
}
}
}
return undefined;
}
// F7 153226
Value f17988(Value type_105344, double f3_105345, Value c2_105327) { 
Value b2_105346 = ({ const Value t253729 = c2_105327; invoke(t253729, NM(3930), SITE(164167), nullptr, uint32_t(0)); });
(void)({ const Value t253730 = type_105344; set(b2_105346, NM(120), t253730, SITE(164168)); t253730; });
(void)({ const double t253731 = f3_105345; set(get(b2_105346, NM(3931), SITE(164169)), NM(536), Value(t253731), SITE(164170)); t253731; });
return b2_105346;
}
// function 153564
Value w18121(const Call& c) { Globals& G = *now_; (void)c;     Value e_105531 = c[0]; 
return Value(({ double t254783 = ({ Value t254780 = ({ const Value t254777[] = {e_105531, TX(2160), TX(2486), TX(211), TX(14467), TX(8988)}; call(G.at15_5054, undefined, t254777, uint32_t(6)); }); (num(t254780) * num(({ const Value t254778 = e_105531; ({ const Value t254779[] = {Value((-5.0)), Value(1.0)}; invoke(t254778, NM(405), SITE(164821), t254779, uint32_t(2)); }); }))); }); (t254783 * num(({ const Value t254781 = e_105531; ({ const Value t254782[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t254781, NM(438), SITE(164822), t254782, uint32_t(3)); }); }))); }));
}
// function 153615
Value w18169(const Call& c) { Globals& G = *now_; (void)c;     Value e_105579 = c[0]; 
return Value((({ Value t255209 = ({ const Value t255204 = ({ const Value t255197 = e_105579; ({ const Value t255198[] = {TX(14488), Value(800.0)}; invoke(t255197, NM(2379), SITE(164994), t255198, uint32_t(2)); }); }); truthy(t255204) ? t255204 : Value((0.5 * num(({ const Value t255203 = ({ const Value t255199 = e_105579; ({ const Value t255200[] = {TX(7993), Value(800.0)}; invoke(t255199, NM(2379), SITE(164995), t255200, uint32_t(2)); }); }); truthy(t255203) ? t255203 : ({ const Value t255201 = e_105579; ({ const Value t255202[] = {TX(1372), Value(800.0)}; invoke(t255201, NM(2379), SITE(164996), t255202, uint32_t(2)); }); }); })))); }); (num(t255209) * num(({ Value t255208 = get(e_105579, NM(293), SITE(164997)); add(t255208, (equal(get(e_105579, NM(79), SITE(165000)), TX(146)) ? ({ Value t255207 = get(e_105579, NM(732), SITE(164998)); add(t255207, Value(({ double t255206 = (0.7 * num(get(e_105579, NM(352), SITE(164999)))); (t255206 * num(({ const Value t255205[] = {e_105579, Value(18.0), Value(21.5)}; call(G.hours_5055, undefined, t255205, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// function 153672
Value w18215(const Call& c) { Globals& G = *now_; (void)c;     Value e_105628 = c[0]; 
return Value(({ Value t255431 = get(e_105628, NM(1024), SITE(165119)); (num(t255431) * num(({ const Value t255429 = ({ const Value t255428[] = {Value(8.6), Value(16.4)}; call(G.run6_5071, undefined, t255428, uint32_t(2)); }); ({ const Value t255430[] = {e_105628}; call(t255429, undefined, t255430, uint32_t(1)); }); }))); }));
}
// function 153809
Value w18300(const Call& c) { (void)c;     Value e_105718 = c[0]; 
return Value((({ Value t255942 = get(e_105718, NM(352), SITE(165373)); (num(t255942) * num(({ Value t255941 = ({ const Value t255937 = e_105718; ({ const Value t255938[] = {TX(97), TX(2044)}; invoke(t255937, NM(54), SITE(165374), t255938, uint32_t(2)); }); }); add(t255941, Value((0.4 * num(({ const Value t255939 = e_105718; ({ const Value t255940[] = {TX(1855)}; invoke(t255939, NM(54), SITE(165375), t255940, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// function 153827
Value w18317(const Call& c) { (void)c;     Value e_105735 = c[0]; 
return Value((({ Value t256038 = ({ Value t256035 = get(e_105735, NM(352), SITE(165434)); add(t256035, get(e_105735, NM(732), SITE(165435))); }); (num(t256038) * num(({ const Value t256036 = e_105735; ({ const Value t256037[] = {TX(3617), TX(8632), TX(218)}; invoke(t256036, NM(54), SITE(165436), t256037, uint32_t(3)); }); }))); }) * 0.9));
}
// function 153873
Value w18373(const Call& c) { (void)c;     Value e_105791 = c[0]; 
return ({ const Value t256449 = e_105791; ({ const Value t256450[] = {TX(237)}; invoke(t256449, NM(54), SITE(165663), t256450, uint32_t(1)); }); });
}
// function 154467
Value w18452(const Call& c) { (void)c;     Value q2_106089 = c[0]; 
return Value(less(element(q2_106089, 2.0), Value(0.03), 1));
}
// function 154854
Value w18493(const Call& c) { (void)c;     Value p_106253 = c[0]; 
return Value(!equal(get(p_106253, NM(2291), SITE(167318)), TX(242)));
}
// dim15 155075
Value f18520(Value v2_106340) { 
return ({ Value t258538; t258538 = ({ const Value t258539 = get(v2_106340, NM(188), SITE(167622)); if (t258539.none()) goto L258537; ({ const Value t258540[] = {TX(346)}; invoke(t258539, NM(655), SITE(167623), t258540, uint32_t(1)); }); }); L258537: t258538; });
}
// function 155331
Value w18544(const Call& c) { (void)c;   const Value s2_106409 = c.fn->held_()[0]; const Value f3_106410 = c.fn->held_()[1]; const Value g_106411 = c.fn->held_()[2]; Box* extra2_106414 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t258934(({ Arr* t258935 = array(4); t258935->push(s2_106409); t258935->push(f3_106410); t258935->push(g_106411); spread(t258935, extra2_106414->v); Value{t258935}; })); t258934.next();) { Value q2_106425 = t258934.now();
{ try {
(void)({ Value t258938; t258938 = ({ const Value t258939 = q2_106425; if (t258939.none()) goto L258937; invoke(t258939, NM(3811), SITE(168065), nullptr, uint32_t(0)); }); L258937: t258938; });
}
 catch (Thrown& t258936) { (void)t258936; 
} }
}
return undefined;
}
// function 155796
Value w18592(const Call& c) { (void)c;   const Value c2_106645 = c.fn->held_()[0]; const Value b_106648 = c.fn->held_()[1];  Value ok2_106656 = c[0]; Value no_106657 = c[1]; 
Value p_106658 = ({ const Value t259599 = c2_106645; ({ const Value t259600[] = {b_106648, ok2_106656, no_106657}; invoke(t259599, NM(3932), SITE(168672), t259600, uint32_t(3)); }); });
(void)({ Value t259602; t259602 = ({ const Value t259603 = p_106658; if (t259603.none()) goto L259601; const Value t259604 = get(t259603, NM(1296), SITE(168673)); if (t259604.none()) goto L259601; ({ const Value t259605[] = {ok2_106656, no_106657}; call(t259604, t259603, t259605, uint32_t(2)); }); }); L259601: t259602; });
return undefined;
}
// function 156113
Value w18650(const Call& c) { (void)c;   Box* g_106830 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_106848 = c[0]; 
return Value(({ Value t260154 = get(c3_106848, NM(65), SITE(169082)); equal(t260154, g_106830->v); }));
}
// function 156174
Value w18671(const Call& c) { (void)c;   const Value N9_106878 = c.fn->held_()[0]; Box* who3_106876 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value c2_106889 = c[0]; 
return Value(!truthy(element(element(N9_106878, who3_106876->v), c2_106889)));
}
// function 156174
Value w18673(const Call& c) { (void)c;   const Value N9_106878 = c.fn->held_()[0]; const Value q2_106890 = c.fn->held_()[1];  Value c2_106891 = c[0]; 
return element(element(N9_106878, q2_106890), c2_106891);
}
// function 157314
Value w18772(const Call& c) { (void)c;   const Value b_107362 = c.fn->held_()[0]; const Value l_107358 = c.fn->held_()[1]; const Value k_107354 = c.fn->held_()[2]; const double y_107359 = num(c.fn->held_()[3]); const double R5_107360 = num(c.fn->held_()[4]); const Value hair_107376 = c.fn->held_()[5];  Value f3_107377 = c[0]; Value pace5_107378 = c[1]; Value r_107379 = c[2]; 
double q2_107380 = ((num(({ const Value t261777[] = {Value(10.0)}; call(r_107379, undefined, t261777, uint32_t(1)); })) * 2.0) - 1.0); double L5_107381 = ({ double t261779 = Jmax(0.012, (((9.0 * num(b_107362)) * num(pace5_107378)) * 0.021)); (t261779 * (0.6 + (0.8 * num(({ const Value t261778[] = {Value(11.0)}; call(r_107379, undefined, t261778, uint32_t(1)); }))))); }); double X02_107382 = (0.1 + (num(f3_107377) * 1.15)); double a2_107383 = (num(l_107358) - (X02_107382 * num(k_107354))); double y02_107384 = ({ double t261784 = ({ double t261780 = (y_107359 + ((q2_107380 * R5_107360) * (0.82 + (0.28 * num(f3_107377))))); (t261780 - ((((num(f3_107377) * num(f3_107377)) * 0.1) * num(k_107354)) * (1.0 - q2_107380))); }); (t261784 + ({ double t261783 = (0.012 * num(k_107354)); (t261783 * std::sin(({ double t261782 = (num(f3_107377) * 9.0); (t261782 + (num(({ const Value t261781[] = {Value(12.0)}; call(r_107379, undefined, t261781, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_107385 = (((((q2_107380 * R5_107360) * 0.28) - ((((2.0 * num(f3_107377)) * 0.1) * num(k_107354)) * (1.0 - q2_107380))) / 1.15) * L5_107381); double s2_107386 = ({ double t261786 = (num(b_107362) * std::sin((M_PI * num(f3_107377)))); (t261786 * (0.35 + (0.65 * num(({ const Value t261785[] = {Value(13.0)}; call(r_107379, undefined, t261785, uint32_t(1)); }))))); });
(void)({ const Value t261787 = element(hair_107376, Jmin(2.0, double(i32((s2_107386 * 3.0)) | i32(0.0)))); ({ const Value t261788[] = {Value(a2_107383), Value(y02_107384), Value((L5_107381 * num(k_107354))), Value(dy_107385)}; invoke(t261787, NM(2), SITE(170438), t261788, uint32_t(4)); }); });
return undefined;
}
// pane 157418
Value w18779(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F7_107430 = c[0]; Value t_107431 = c[1]; 
const Value t261916 = listOf(get(self, NM(367), SITE(170526))); Value X_107432 = element(t261916, 0.0); Value Y_107433 = element(t261916, 1.0); Value W9_107434 = element(t261916, 2.0); Value H6_107435 = element(t261916, 3.0); Value d_107436 = get(get(self, NM(78), SITE(170527)), NM(248), SITE(170528)); double x02_107437 = Jmax(0.0, std::floor(((num(X_107432) - 6.0) * num(d_107436)))); double y02_107438 = Jmax(0.0, std::floor(((num(Y_107433) - 6.0) * num(d_107436)))); double w_107439 = ({ double t261917 = (num(get(get(self, NM(1913), SITE(170529)), NM(29), SITE(170530))) - x02_107437); Jmin(t261917, std::ceil((num(add(W9_107434, Value(12.0))) * num(d_107436)))); }); double h4_107440 = ({ double t261918 = (num(get(get(self, NM(1913), SITE(170531)), NM(42), SITE(170532))) - y02_107438); Jmin(t261918, std::ceil((num(add(H6_107435, Value(12.0))) * num(d_107436)))); });
Value c2_107441 = get(self, NM(296), SITE(170533));
if ((!truthy(c2_107441) || ({ Value t261919 = get(c2_107441, NM(329), SITE(170534)); !equal(t261919, get(self, NM(1913), SITE(170535))); }))) {
{
(void)(c2_107441 = ({ const Value t261922 = ({ const Value t261920 = global(NM(5), SITE(170536)); ({ const Value t261921[] = {TX(19)}; invoke(t261920, NM(41), SITE(170537), t261921, uint32_t(1)); }); }); set(self, NM(296), t261922, SITE(170538)); t261922; }));
(void)({ Value t261924 = c2_107441; ({ const Value t261923 = get(self, NM(1913), SITE(170539)); set(t261924, NM(329), t261923, SITE(170540)); t261923; }); });
(void)({ const double t261925 = w_107439; set(c2_107441, NM(29), Value(t261925), SITE(170541)); t261925; });
(void)({ const double t261926 = h4_107440; set(c2_107441, NM(42), Value(t261926), SITE(170542)); t261926; });
(void)({ const Value t261929 = ({ const Value t261927 = c2_107441; ({ const Value t261928[] = {TX(20)}; invoke(t261927, NM(43), SITE(170543), t261928, uint32_t(1)); }); }); ({ const Value t261930[] = {get(self, NM(1913), SITE(170544)), Value(x02_107437), Value(y02_107438), Value(w_107439), Value(h4_107440), Value(0.0), Value(0.0), Value(w_107439), Value(h4_107440)}; invoke(t261929, NM(47), SITE(170545), t261930, uint32_t(9)); }); });
}
}
Value g_107442 = ({ const Value t261931 = c2_107441; ({ const Value t261932[] = {TX(20)}; invoke(t261931, NM(43), SITE(170546), t261932, uint32_t(1)); }); });
(void)({ const Value t261933 = g_107442; ({ const Value t261934[] = {d_107436, Value(0.0), Value(0.0), d_107436, Value((-x02_107437)), Value((-y02_107438))}; invoke(t261933, NM(577), SITE(170547), t261934, uint32_t(6)); }); });
(void)({ const Value t261935 = self; ({ const Value t261936[] = {g_107442, t_107431, X_107432, Y_107433, W9_107434, H6_107435}; invoke(t261935, NM(2129), SITE(170548), t261936, uint32_t(6)); }); });
(void)({ const Value t261939 = ({ const Value t261937 = F7_107430; ({ const Value t261938[] = {get(self, NM(1913), SITE(170549)), c2_107441, Value(x02_107437), Value(y02_107438)}; invoke(t261937, NM(853), SITE(170550), t261938, uint32_t(4)); }); }); set(self, NM(1516), t261939, SITE(170551)); t261939; });
return undefined;
}
// q2 158006
Value f18859(Value d_107843, Value L5_107790, Value S37_107795, Value lit8_107793, Value cover3_107803, Value snow2_107796, Value hz_107802, Value here3_107791) { Globals& G = *now_; 
Value p_107844 = ({ const Value t263104[] = {({ const Value t263105 = L5_107790; ({ const Value t263106[] = {get(S37_107795, NM(848), SITE(171570))}; invoke(t263105, NM(297), SITE(171571), t263106, uint32_t(1)); }); }), get(S37_107795, NM(848), SITE(171572)), Value((0.4 * num(lit8_107793)))}; call(G.mixc2_2024, undefined, t263104, uint32_t(3)); });
return ({ const Value t263107[] = {({ const Value t263108[] = {(less(cover3_107803, Value(0.02), 1) ? ({ const Value t263109[] = {p_107844, snow2_107796, Value((0.9 * num(cover3_107803)))}; call(G.mixc2_2024, undefined, t263109, uint32_t(3)); }) : p_107844), get(L5_107790, NM(303), SITE(171573)), f18855(d_107843, here3_107791)}; call(G.mixc2_2024, undefined, t263108, uint32_t(3)); })}; call(G.css2_2023, undefined, t263107, uint32_t(1)); });
}
// pumps 159121
Value w18968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value u_108386 = get(self, NM(742), SITE(172470));
return Value((((((!truthy(get(self, NM(419), SITE(172471))) || !equal(({ Value t264151; t264151 = ({ const Value t264152 = get(self, NM(54), SITE(172472)); if (t264152.none()) goto L264150; get(t264152, NM(57), SITE(172473)); }); L264150: t264151; }), TX(41))) || ({ double t264153 = std::fabs(num(get(self, NM(248), SITE(172474)))); less(Value(t264153), get(G.STOP_824, NM(543), SITE(172475)), 1); })) || (std::fabs((num(u_108386) - num(get(G.YARD_1457, NM(1497), SITE(172476))))) < 1.0)) || (std::fabs((num(u_108386) - num(get(G.YARD_1457, NM(684), SITE(172477))))) < 1.0)) ? 0.0 : (less(u_108386, Value(11.8), 0) ? 1.0 : (-1.0))));
}
// word 160107
Value w19049(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value U2_108760 = c[0]; 
Value S37_108761 = get(self, NM(407), SITE(173718));
if (truthy(get(get(self, NM(754), SITE(173719)), NM(391), SITE(173720)))) {
return listed({TX(14670), TX(5238)});
}
if (!truthy(S37_108761)) {
return null;
}
double v_108762 = (std::floor((({ double t265378 = (num(get(S37_108761, NM(188), SITE(173721))) * 3.6); (t265378 * num(get(U2_108760, NM(164), SITE(173722)))); }) / 5.0)) * 5.0); Value d_108763 = (less(get(U2_108760, NM(164), SITE(173725)), Value(1.0), 0) ? add(Value((Jmax(1.0, Jround(((num(get(S37_108761, NM(248), SITE(173723))) * 1.0936) / 10.0))) * 10.0)), TX(14642)) : add(Value((Jmax(1.0, Jround((num(get(S37_108761, NM(248), SITE(173724))) / 10.0))) * 10.0)), TX(1867))); bool right2_108764 = ({ bool t265379 = less(get(S37_108761, NM(115), SITE(173726)), Value(0.0), 1); !(t265379 == !!truthy(get(get(self, NM(3771), SITE(173727)), NM(2584), SITE(173728)))); });
return listed({glue({(right2_108764 ? TX(14671) : TX(14672)), TX(14673), d_108763, TX(2919), Value(v_108762), TX(235), get(U2_108760, NM(146), SITE(173729))}), ((({ Value t265380 = get(get(self, NM(1023), SITE(173730)), NM(188), SITE(173731)); less(t265380, Value((num(get(S37_108761, NM(188), SITE(173732))) * 1.25)), 1); }) && ({ Value t265381 = get(S37_108761, NM(248), SITE(173733)); less(t265381, Value((num(get(get(self, NM(1023), SITE(173734)), NM(188), SITE(173735))) * 3.0)), 0); })) ? TX(5238) : TX(3024))});
}
// ease14 160208
Value w19055(const Call& c) { Globals& G = *now_; (void)c;     Value x_108811 = c[0]; Value a2_108812 = c[1]; Value b_108813 = c[2]; 
(void)(x_108811 = ({ const Value t265661[] = {Value(({ double t265662 = (num(x_108811) - num(a2_108812)); (t265662 / (num(b_108813) - num(a2_108812))); }))}; call(G.clamp30_5245, undefined, t265661, uint32_t(1)); }));
return Value(({ double t265664 = ({ Value t265663 = x_108811; (num(t265663) * num(x_108811)); }); (t265664 * (3.0 - (2.0 * num(x_108811)))); }));
}
// clad 160775
Value w19112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_108976 = c[0]; 
Value c2_108977 = get(({ const Value t266345[] = {i_108976}; call(G.worn_935, undefined, t266345, uint32_t(1)); }), NM(160), SITE(174759)); Value b_108978 = ({ const Value t266346[] = {i_108976}; call(G.bodyOf_123, undefined, t266346, uint32_t(1)); }); Value key7_108979 = add(b_108978, c2_108977);
if (equal(get(self, NM(4087), SITE(174760)), key7_108979)) {
return undefined;
}
(void)({ const Value t266347 = key7_108979; set(self, NM(4087), t266347, SITE(174761)); t266347; });
Value A3_108980 = element(G.ART_1027, b_108978); Value d_108981 = (truthy(get(A3_108980, NM(399), SITE(174762))) ? ({ const Value t266348[] = {b_108978, c2_108977}; call(G.dress_1045, undefined, t266348, uint32_t(2)); }) : null);
(void)({ Value t266350 = G.DRIVER_1558; ({ const Value t266349 = (truthy(d_108981) ? get(d_108981, NM(182), SITE(174763)) : get(G.DRIVES_1049, NM(182), SITE(174764))); set(t266350, NM(92), t266349, SITE(174765)); t266349; }); });
(void)({ Value t266352 = G.DRIVER_1558; ({ const Value t266351 = (truthy(d_108981) ? get(d_108981, NM(182), SITE(174766)) : TX(151)); set(t266352, NM(98), t266351, SITE(174767)); t266351; }); });
(void)({ Value t266354 = G.DRIVER_1558; ({ const Value t266353 = (truthy(d_108981) ? TX(4863) : TX(2)); set(t266354, NM(842), t266353, SITE(174768)); t266353; }); });
(void)({ Value t266357 = G.DRIVER_1558; ({ const Value t266356 = (truthy(d_108981) ? ({ const Value t266355 = get(d_108981, NM(104), SITE(174769)); truthy(t266355) ? t266355 : TX(404); }) : TX(2)); set(t266357, NM(861), t266356, SITE(174770)); t266356; }); });
return undefined;
}
// function 161484
Value w19172(const Call& c) { (void)c;     Value q2_109379 = c[0]; Value i2_109380 = c[1]; 
return Value((less(i2_109380, Value(0.0), 1) && !truthy(element(q2_109379, 0.0))));
}
// function 161864
Value w19217(const Call& c) { (void)c;     Value q2_109515 = c[0]; 
return ({ const Value t268253[] = {q2_109515, Value(900.0)}; call(global(NM(588), SITE(177042)), undefined, t268253, uint32_t(2)); });
}
// constructor 162140
Value w19239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_109666 = c[0]; Value o_109667 = c[1]; 
Box* loop2_109674 = box();
(void)({ const Value t268509 = el2_109666; set(self, NM(350), t268509, SITE(177233)); t268509; });
(void)({ const Value t268510 = o_109667; set(self, NM(143), t268510, SITE(177234)); t268510; });
(void)({ const double t268511 = 0.0; set(self, NM(153), Value(t268511), SITE(177235)); t268511; });
(void)({ const double t268513 = ({ const double t268512 = 0.0; set(self, NM(54), Value(t268512), SITE(177236)); t268512; }); set(self, NM(2083), Value(t268513), SITE(177237)); t268513; });
(void)({ const double t268515 = ({ const double t268514 = 1.0; set(self, NM(7), Value(t268514), SITE(177238)); t268514; }); set(self, NM(558), Value(t268515), SITE(177239)); t268515; });
(void)({ const double t268516 = 0.0; set(self, NM(2817), Value(t268516), SITE(177240)); t268516; });
(void)({ const double t268517 = 0.0; set(self, NM(111), Value(t268517), SITE(177241)); t268517; });
(void)({ const Value t268518 = TX(670); set(self, NM(1183), t268518, SITE(177242)); t268518; });
(void)({ const Value t268519 = Value(object()); set(self, NM(745), t268519, SITE(177243)); t268519; });
(void)({ const Value t268520 = Value(object()); set(self, NM(4140), t268520, SITE(177244)); t268520; });
(void)({ const Value t268521 = Value(array()); set(self, NM(3329), t268521, SITE(177245)); t268521; });
(void)({ const Value t268522 = construct(G.Beat_246, nullptr, uint32_t(0)); set(self, NM(1000), t268522, SITE(177246)); t268522; });
(void)({ const double t268523 = (-99.0); set(self, NM(1267), Value(t268523), SITE(177247)); t268523; });
(void)({ const double t268524 = 0.0; set(self, NM(164), Value(t268524), SITE(177248)); t268524; });
(void)({ const double t268525 = 0.0; set(self, NM(1957), Value(t268525), SITE(177249)); t268525; });
(void)({ const double t268526 = 0.0; set(self, NM(2732), Value(t268526), SITE(177250)); t268526; });
(void)({ const double t268527 = 0.0; set(self, NM(2724), Value(t268527), SITE(177251)); t268527; });
(void)({ const Value t268528 = null; set(self, NM(4141), t268528, SITE(177252)); t268528; });
Value last4_109668 = (truthy(get(o_109667, NM(1354), SITE(177254))) ? glue({TX(14788)}) : glue({TX(14789), (truthy(get(o_109667, NM(1737), SITE(177253))) ? TX(3111) : TX(14790)), TX(5108)}));
(void)({ const Value t268554 = glue({TX(14791), get(G.SAY5_5292, NM(594), SITE(177255)), TX(14792), ({ const Value t268529[] = {Value((-1.0))}; call(G.arrow_5295, undefined, t268529, uint32_t(1)); }), TX(14793), ({ const Value t268530[] = {Value(1.0)}; call(G.arrow_5295, undefined, t268530, uint32_t(1)); }), TX(14794), ({ const Value t268533 = ({ const Value t268531 = G.LANDS7_5287; ({ const Value t268532[] = {Value(function(w19240, "", 1, {o_109667}, 2))}; invoke(t268531, NM(16), SITE(177256), t268532, uint32_t(1)); }); }); ({ const Value t268534[] = {TX(2)}; invoke(t268533, NM(17), SITE(177257), t268534, uint32_t(1)); }); }), TX(14795), ({ const Value t268537 = ({ const Value t268535 = G.VIEWS2_5289; ({ const Value t268536[] = {Value(function(w19241, "", 1, {}, 2))}; invoke(t268535, NM(16), SITE(177258), t268536, uint32_t(1)); }); }); ({ const Value t268538[] = {TX(2)}; invoke(t268537, NM(17), SITE(177259), t268538, uint32_t(1)); }); }), TX(14796), ({ const Value t268541 = ({ const Value t268539 = G.DO2_5290; ({ const Value t268540[] = {Value(function(w19242, "", 1, {}, 2))}; invoke(t268539, NM(16), SITE(177260), t268540, uint32_t(1)); }); }); ({ const Value t268542[] = {TX(2)}; invoke(t268541, NM(17), SITE(177261), t268542, uint32_t(1)); }); }), TX(14797), (truthy(get(o_109667, NM(1354), SITE(177262))) ? TX(14798) : TX(14799)), TX(14800), ({ const Value t268545 = ({ const Value t268543 = G.REAL_5291; ({ const Value t268544[] = {Value(function(w19243, "", 2, {}, 2))}; invoke(t268543, NM(16), SITE(177263), t268544, uint32_t(1)); }); }); ({ const Value t268546[] = {TX(2)}; invoke(t268545, NM(17), SITE(177264), t268546, uint32_t(1)); }); }), TX(14801), ({ const Value t268547 = get(o_109667, NM(1913), SITE(177265)); truthy(t268547) ? t268547 : TX(2); }), TX(14802), last4_109668, (truthy(get(o_109667, NM(1354), SITE(177266))) ? TX(14803) : TX(2)), TX(14804), ({ const Value t268552 = ({ const Value t268550 = ({ const Value t268548 = G.LANDS7_5287; ({ const Value t268549[] = {Value(0.0), Value(G.PAGES_5285)}; invoke(t268548, NM(232), SITE(177267), t268549, uint32_t(2)); }); }); ({ const Value t268551[] = {Value(function(w19244, "", 0, {}, 2))}; invoke(t268550, NM(16), SITE(177268), t268551, uint32_t(1)); }); }); ({ const Value t268553[] = {TX(2)}; invoke(t268552, NM(17), SITE(177269), t268553, uint32_t(1)); }); }), TX(14805)}); set(el2_109666, NM(83), t268554, SITE(177270)); t268554; });

(void)({ const Value t268558 = ({ Arr* t268555 = array(1); spread(t268555, ({ const Value t268556 = el2_109666; ({ const Value t268557[] = {TX(14806)}; invoke(t268556, NM(2546), SITE(177271), t268557, uint32_t(1)); }); })); Value{t268555}; }); set(self, NM(4142), t268558, SITE(177272)); t268558; });
(void)({ const Value t268562 = ({ Arr* t268559 = array(1); spread(t268559, ({ const Value t268560 = el2_109666; ({ const Value t268561[] = {TX(14807)}; invoke(t268560, NM(2546), SITE(177273), t268561, uint32_t(1)); }); })); Value{t268559}; }); set(self, NM(1002), t268562, SITE(177274)); t268562; });
(void)({ const Value t268563 = f19245(TX(14808), el2_109666); set(self, NM(160), t268563, SITE(177275)); t268563; });
(void)({ const Value t268566 = ({ const Value t268564 = get(self, NM(160), SITE(177276)); ({ const Value t268565[] = {TX(20), made(SHAPE(2683), {Value(true)})}; invoke(t268564, NM(43), SITE(177277), t268565, uint32_t(2)); }); }); set(self, NM(1357), t268566, SITE(177278)); t268566; });
(void)({ const Value t268567 = f19245(TX(14809), el2_109666); set(self, NM(1135), t268567, SITE(177279)); t268567; });
(void)({ const bool t268568 = false; set(el2_109666, NM(1120), Value(t268568), SITE(177280)); t268568; });
(void)({ Value t268570 = f19245(TX(14810), el2_109666); ({ const Value t268569 = Value(function(w19246, "", 0, {self}, 2)); set(t268570, NM(3797), t268569, SITE(177281)); t268569; }); });
(void)({ Value t268572 = f19245(TX(14811), el2_109666); ({ const Value t268571 = Value(function(w19247, "", 0, {self}, 2)); set(t268572, NM(3797), t268571, SITE(177282)); t268571; }); });
(void)({ Value t268574 = f19245(TX(14812), el2_109666); ({ const Value t268573 = Value(function(w19248, "", 0, {self}, 2)); set(t268574, NM(3797), t268573, SITE(177283)); t268573; }); });
for (Walk t268575(({ const Value t268576 = el2_109666; ({ const Value t268577[] = {TX(14813)}; invoke(t268576, NM(2546), SITE(177284), t268577, uint32_t(1)); }); })); t268575.next();) { Value b_109685 = t268575.now();
(void)({ const Value t268578 = Value(function(w19249, "", 0, {b_109685, self}, 2)); set(b_109685, NM(3797), t268578, SITE(177285)); t268578; });
}
for (Walk t268579(({ const Value t268580 = el2_109666; ({ const Value t268581[] = {TX(14814)}; invoke(t268580, NM(2546), SITE(177286), t268581, uint32_t(1)); }); })); t268579.next();) { Value b_109686 = t268579.now();
(void)({ const Value t268582 = Value(function(w19250, "", 0, {b_109686, self}, 2)); set(b_109686, NM(3797), t268582, SITE(177287)); t268582; });
}
Box* f3_109670 = box(null);
Value down5_109671 = Value(function(w19251, "down5", 1, {Value(reinterpret_cast<uint64_t>(f3_109670), 0), self}, 2)); Value move3_109672 = Value(function(w19252, "move3", 1, {Value(reinterpret_cast<uint64_t>(f3_109670), 0), el2_109666, self}, 2));
Value up6_109673 = Value(function(w19253, "up6", 1, {Value(reinterpret_cast<uint64_t>(f3_109670), 0), self}, 2));
(void)({ const Value t268583 = listed({listed({TX(5069), down5_109671}), listed({TX(5070), move3_109672}), listed({TX(5071), up6_109673}), listed({TX(5072), up6_109673})}); set(self, NM(1170), t268583, SITE(177288)); t268583; });
for (Walk t268584(get(self, NM(1170), SITE(177289))); t268584.next();) { const Value t268585 = listOf(t268584.now()); Value k_109699 = element(t268585, 0.0); Value g_109700 = element(t268585, 1.0);
(void)({ const Value t268586 = el2_109666; ({ const Value t268587[] = {k_109699, g_109700}; invoke(t268586, NM(2528), SITE(177290), t268587, uint32_t(2)); }); });
}
(void)({ const Value t268588 = Value(function(w19255, "", 1, {self}, 2)); set(self, NM(1112), t268588, SITE(177291)); t268588; });
(void)({ const Value t268589 = el2_109666; ({ const Value t268590[] = {TX(4678), get(self, NM(1112), SITE(177292)), Value(true)}; invoke(t268589, NM(2528), SITE(177293), t268590, uint32_t(3)); }); });
for (Walk t268591(({ Arr* t268592 = array(4); t268592->push(TX(2649)); spread(t268592, G.LANDS7_5287); spread(t268592, ({ const Value t268593 = G.VIEWS2_5289; ({ const Value t268594[] = {Value(function(w19256, "", 1, {}, 2))}; invoke(t268593, NM(16), SITE(177294), t268594, uint32_t(1)); }); })); spread(t268592, ({ const Value t268595 = G.DO2_5290; ({ const Value t268596[] = {Value(function(w19257, "", 1, {}, 2))}; invoke(t268595, NM(16), SITE(177295), t268596, uint32_t(1)); }); })); Value{t268592}; })); t268591.next();) { Value n3_109704 = t268591.now();
(void)({ const Value t268597 = self; ({ const Value t268598[] = {n3_109704}; invoke(t268597, NM(1285), SITE(177296), t268598, uint32_t(1)); }); });
}
(void)({ const Value t268599 = self; invoke(t268599, NM(946), SITE(177297), nullptr, uint32_t(0)); });
loop2_109674->v = Value(function(w19258, "loop2", 1, {Value(reinterpret_cast<uint64_t>(loop2_109674), 0), self}, 2));
(void)({ const Value t268600[] = {loop2_109674->v}; call(global(NM(2591), SITE(177298)), undefined, t268600, uint32_t(1)); });
return self;
}
// function 163221
Value w19348(const Call& c) { (void)c;   const Value c2_110057 = c.fn->held_()[0];  Value l_110060 = c[0]; 
return Value(({ Value t269665 = get(l_110060, NM(50), SITE(178266)); equal(t269665, get(c2_110057, NM(79), SITE(178267))); }));
}
// ask 165251
Value w19462(const Call& c) { (void)c;      
return listed({TX(15011), listed({listed({TX(1583), TX(15012), TX(15013)}), listed({TX(3021), TX(15014), TX(15015)})})});
}
// tease 165336
Value w19491(const Call& c) { (void)c;      
return TX(15105);
}
// act 165402
Value w19510(const Call& c) { (void)c;     Value x_110675 = c[0]; 
(void)({ const double t271182 = 1.0; set(get(x_110675, NM(202), SITE(179908)), NM(2083), Value(t271182), SITE(179909)); t271182; });
return undefined;
}
// lines 165663
Value w19597(const Call& c) { Globals& G = *now_; (void)c;     Value x_110750 = c[0]; 
return ({ Arr* t271239 = array(10); t271239->push(listed({TX(2), TX(15518)})); spread(t271239, (truthy(({ const Value t271240[] = {x_110750}; call(G.know_5412, undefined, t271240, uint32_t(1)); })) ? Value(array()) : listed({listed({TX(2555), TX(15519), TX(15520)}), listed({TX(2), TX(15521)}), listed({TX(3122), TX(15522), TX(1870)})}))); t271239->push(listed({TX(342), TX(15523)})); t271239->push(listed({TX(2555), TX(15524), TX(14946)})); t271239->push(listed({TX(3122), TX(15525), TX(1870)})); t271239->push(listed({TX(15107), TX(15526), TX(15527)})); t271239->push(listed({TX(2555), TX(15528), TX(15529)})); t271239->push(listed({TX(2), TX(15530)})); spread(t271239, (truthy(get(get(x_110750, NM(202), SITE(179977)), NM(2174), SITE(179978))) ? listed({listed({TX(15107), TX(15531), TX(15126)}), listed({TX(2), TX(15532)})}) : Value(array()))); t271239->push(listed({TX(2555), TX(15533), TX(15534)})); Value{t271239}; });
}
// function 166045
Value w19703(const Call& c) { (void)c;     Value x_110860 = c[0]; 
return Value(less(get(x_110860, NM(362), SITE(180202)), Value((-1.0)), 0));
}
// score 166989
Value w19834(const Call& c) { (void)c;     Value s2_111101 = c[0]; Value cls_111102 = c[1]; Value id_111103 = c[2]; Value p_111104 = c[3]; 
Value o_111105 = ({ const Value t271696 = element(get(s2_111101, NM(2235), SITE(180449)), cls_111102); const Value t271697 = id_111103; Value t271695 = element(t271696, t271697); if (!truthy(t271695)) { t271695 = Value(array()); put(t271696, t271697, t271695); } t271695; });
(void)({ const Value t271698 = p_111104; put(o_111105, Value((std::ceil((num(get(s2_111101, NM(2079), SITE(180450))) / 2.0)) - 1.0)), t271698); t271698; });
return undefined;
}
// text 167482
Value w19945(const Call& c) { (void)c;      
return TX(15973);
}
// stop 167599
Value w19990(const Call& c) { (void)c;     Value why_111276 = c[0]; 
throw Thrown{({ const Value t272028[] = {why_111276}; construct(global(NM(1598), SITE(180708)), t272028, uint32_t(1)); })};
}
// function 168219
Value w20067(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111477 = c.fn->held_()[0];  Value c3_111505 = c[0]; 
return ({ const Value t273053 = ({ const Value t273050[] = {s2_111477, c3_111505}; call(G.fit2_5631, undefined, t273050, uint32_t(2)); }); !truthy(t273053) ? t273053 : ({ const Value t273051 = get(c3_111505, NM(2090), SITE(181444)); ({ const Value t273052[] = {Value(function(w20068, "", 1, {}, 2))}; invoke(t273051, NM(56), SITE(181445), t273052, uint32_t(1)); }); }); });
}
// function 169709
Value w20269(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_111879 = c.fn->held_()[0];  Value k2_111922 = c[0]; 
return ({ const Value t274601[] = {({ const Value t274602[] = {now4_111879, k2_111922}; call(G.ofWorth_5592, undefined, t274602, uint32_t(2)); })}; call(G.money_5452, undefined, t274601, uint32_t(1)); });
}
// function 169763
Value w20307(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111986 = c.fn->held_()[0];  Value v_111993 = c[0]; 
return ({ const Value t274885[] = {(less(v_111993, get(get(s2_111986, NM(2134), SITE(183298)), NM(12), SITE(183299)), 3) ? TX(16686) : glue({TX(16687), ({ const Value t274886[] = {v_111993}; call(G.money_5452, undefined, t274886, uint32_t(1)); })})), listed({TX(16688), v_111993}), made(SHAPE(2798), {v_111993, (less(v_111993, get(get(s2_111986, NM(2134), SITE(183300)), NM(12), SITE(183301)), 3) ? TX(16689) : TX(16690))})}; call(G.ch_5709, undefined, t274885, uint32_t(3)); });
}
// DIM 171449
Value w20536(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_5806;
}
// plan 171469
Value w20556(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_7987;
}
// function 173847
Value w20866(const Call& c) { (void)c;   const double o_113252 = num(c.fn->held_()[0]); const Value t_113250 = c.fn->held_()[1]; const Value s2_113249 = c.fn->held_()[2];  Value p_113255 = c[0]; 
return ({ const Value t278249 = p_113255; ({ const Value t278250[] = {Value(0.0), Value(0.0), Value(function(w20867, "", 1, {Value(o_113252)}, 2)), Value(({ double t278253 = (0.02 * std::sin((num(t_113250) * 0.8))); (t278253 + ({ double t278252 = (num(({ const Value t278251 = get(s2_113249, NM(2046), SITE(186320)); truthy(t278251) ? t278251 : Value(0.0); })) * 0.2); (t278252 * std::sin((num(t_113250) * 5.0))); })); }))}; invoke(t278249, NM(419), SITE(186321), t278250, uint32_t(4)); }); });
}
// function 174412
Value w20973(const Call& c) { (void)c;   const bool truck3_113482 = truthy(c.fn->held_()[0]); const Value shop2_113470 = c.fn->held_()[1];  Value p2_113509 = c[0]; 
(void)({ const Value t279023 = p2_113509; ({ const Value t279024[] = {Value(1.18), Value(0.0), Value(function(w20974, "", 1, {Value(truck3_113482), shop2_113470}, 2))}; invoke(t279023, NM(419), SITE(186859), t279024, uint32_t(3)); }); });
if (equal(get(get(shop2_113470, NM(763), SITE(186860)), NM(2105), SITE(186861)), TX(2708))) {
{
(void)({ const Value t279025 = p2_113509; ({ const Value t279026[] = {Value((-2.05)), Value(0.0), Value(function(w20977, "", 1, {}, 2))}; invoke(t279025, NM(419), SITE(186862), t279026, uint32_t(3)); }); });
(void)({ const Value t279027 = p2_113509; ({ const Value t279028[] = {Value((-1.62)), Value(0.0), Value(function(w20978, "", 1, {}, 2))}; invoke(t279027, NM(419), SITE(186863), t279028, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_113470, NM(763), SITE(186864)), NM(2105), SITE(186865)), TX(4664))) {
(void)({ const Value t279029 = p2_113509; ({ const Value t279030[] = {Value((-1.95)), Value(0.0), Value(function(w20979, "", 1, {}, 2))}; invoke(t279029, NM(419), SITE(186866), t279030, uint32_t(3)); }); });
} else {
if (!truck3_113482) {
(void)({ const Value t279031 = p2_113509; ({ const Value t279032[] = {Value((-1.95)), Value(0.0), Value(function(w20980, "", 1, {}, 2))}; invoke(t279031, NM(419), SITE(186867), t279032, uint32_t(3)); }); });
}
}
}
return undefined;
}
// floor9 177731
Value f21391(Value f3_114657, Value p_114640, Value X_114641, Value V5_114620) { 
return ({ const Value t282400 = p_114640; ({ const Value t282401[] = {({ const Value t282402[] = {Value(0.0)}; call(X_114641, undefined, t282402, uint32_t(1)); }), get(V5_114620, NM(8), SITE(189704)), f3_114657}; invoke(t282400, NM(54), SITE(189705), t282401, uint32_t(3)); }); });
}
Value w21391(const Call& c) { (void)c; const Value p_114640 = c.fn->held_()[0]; const Value X_114641 = c.fn->held_()[1]; const Value V5_114620 = c.fn->held_()[2]; return Value(f21391(c[0], p_114640, X_114641, V5_114620)); }
// function 177946
Value w21428(const Call& c) { Globals& G = *now_; (void)c;   const Value t_114775 = c.fn->held_()[0];  Value p3_114793 = c[0]; 
return ({ const Value t282636[] = {p3_114793, made(SHAPE(2943), {t_114775, Value((Jmod(num(t_114775), 9.0) > 7.0)), Value(0.3)})}; call(G.dog_1937, undefined, t282636, uint32_t(2)); });
}
// function 178030
Value w21452(const Call& c) { (void)c;   const Value c2_114822 = c.fn->held_()[0];  Value q2_114829 = c[0]; 
return Value(({ Value t282787 = get(q2_114829, NM(141), SITE(190102)); equal(t282787, get(c2_114822, NM(141), SITE(190103))); }));
}
// ends 178765
Value w21571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t283434 = get(self, NM(362), SITE(190664)); invoke(t283434, NM(1089), SITE(190665), nullptr, uint32_t(0)); });
return undefined;
}
// frame 178768
Value w21572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t283435 = listOf(c[0]); Value m3_115132 = element(t283435, 0.0); Value y_115133 = element(t283435, 1.0); Value z_115134 = element(t283435, 2.0); 
Value V5_115135 = get(self, NM(570), SITE(190666)); Value X_115136 = ({ const Value t283436 = V5_115135; ({ const Value t283437[] = {m3_115132}; invoke(t283436, NM(114), SITE(190667), t283437, uint32_t(1)); }); }); double Y_115137 = ({ Value t283438 = get(V5_115135, NM(8), SITE(190668)); (num(t283438) - (num(y_115133) * num(get(V5_115135, NM(164), SITE(190669))))); });
(void)(z_115134 = Value(({ Value t283440 = z_115134; Jmin(num(t283440), (({ Value t283439 = get(V5_115135, NM(4), SITE(190670)); (num(t283439) / num(get(V5_115135, NM(164), SITE(190671)))); }) / 0.7)); })));
return made(SHAPE(2924), {z_115134, ({ const Value t283441[] = {X_115136, Value(({ double t283442 = (num(get(V5_115135, NM(4), SITE(190672))) / 2.0); (t283442 / num(z_115134)); })), Value(({ Value t283444 = get(V5_115135, NM(4), SITE(190673)); (num(t283444) - ({ double t283443 = (num(get(V5_115135, NM(4), SITE(190674))) / 2.0); (t283443 / num(z_115134)); })); }))}; call(G.clamp55_6126, undefined, t283441, uint32_t(3)); }), ({ const Value t283445[] = {Value(Y_115137), Value(({ double t283446 = (num(get(V5_115135, NM(203), SITE(190675))) / 2.0); (t283446 / num(z_115134)); })), Value(({ Value t283448 = get(V5_115135, NM(203), SITE(190676)); (num(t283448) - ({ double t283447 = (num(get(V5_115135, NM(203), SITE(190677))) / 2.0); (t283447 / num(z_115134)); })); }))}; call(G.clamp55_6126, undefined, t283445, uint32_t(3)); })});
}
// heap 180431
Value w21779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_116053 = c[0]; 
const Value t285958 = self; needObject(t285958); Value L5_116054 = get(t285958, NM(192), SITE(192573)); Value w_116055 = get(t285958, NM(4), SITE(192574)); Value low9_116056 = get(t285958, NM(488), SITE(192575)); Value k_116057 = get(L5_116054, NM(164), SITE(192576));
if (truthy(low9_116056)) {
return listed({({ Value t285959 = element(get(L5_116054, NM(654), SITE(192577)), 1.0); add(t285959, Value((((num(s2_116053) - 2.0) * 0.168) * num(k_116057)))); }), add(({ Value t285965 = ({ Value t285961 = get(L5_116054, NM(571), SITE(192578)); add(t285961, Value(({ double t285960 = (0.036 * num(k_116057)); (t285960 * G.F6_6195); }))); }); add(t285965, Value((0.5 * ({ double t285964 = ({ Value t285962 = get(L5_116054, NM(13), SITE(192579)); (num(t285962) - num(get(L5_116054, NM(571), SITE(192580)))); }); (t285964 - ({ double t285963 = (0.066 * num(k_116057)); (t285963 * G.F6_6195); })); })))); }), Value(4.0))});
}
bool back6_116058 = less(s2_116053, Value(3.0), 0);
return (back6_116058 ? listed({Value(({ double t285966 = (num(w_116055) * 0.585); (t285966 + (((num(s2_116053) - 1.0) * 0.16) * num(k_116057))); })), add(({ Value t285968 = get(L5_116054, NM(571), SITE(192581)); add(t285968, Value(({ double t285967 = (0.045 * num(k_116057)); (t285967 * G.F6_6195); }))); }), Value(6.0))}) : listed({Value(({ double t285969 = (num(w_116055) * 0.585); (t285969 + (((num(s2_116053) - 3.5) * 0.16) * num(k_116057))); })), ({ Value t285973 = add(({ Value t285971 = get(L5_116054, NM(571), SITE(192582)); add(t285971, Value(({ double t285970 = (0.045 * num(k_116057)); (t285970 * G.F6_6195); }))); }), Value(8.0)); add(t285973, Value(({ double t285972 = (0.078 * num(k_116057)); (t285972 * G.F6_6195); }))); })}));
}
// function 180464
Value w21787(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_116089 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_116086 = c.fn->held_()[1];  Value p2_116094 = c[0]; 
return ({ const Value t286045 = self; ({ const Value t286046[] = {p2_116094, Value((({ Value t286047 = i_116089->v; equal(t286047, Value((num(m3_116086) - 1.0))); }) || ({ Value t286048 = i_116089->v; equal(t286048, Value((num(m3_116086) - 2.0))); })))}; invoke(t286045, NM(516), SITE(192607), t286046, uint32_t(2)); }); });
}
// function 181263
Value w21906(const Call& c) { (void)c;     Value p3_116527 = c[0]; 
(void)({ const Value t287142 = p3_116527; ({ const Value t287143[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17435), Value(0.0)}; invoke(t287142, NM(247), SITE(193365), t287143, uint32_t(6)); }); });
(void)({ const Value t287144 = p3_116527; ({ const Value t287145[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t287144, NM(240), SITE(193366), t287145, uint32_t(5)); }); });
(void)({ const Value t287146 = p3_116527; ({ const Value t287147[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t287146, NM(240), SITE(193367), t287147, uint32_t(6)); }); });
return undefined;
}
// live 182201
Value w22044(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_117009 = c.fn->held_()[0];  Value p_117010 = c[0]; Value t_117011 = c[1]; 
double a2_117012 = 3.9;
bool up6_117013 = (less(t_117011, Value(3.8), 1) && less(t_117011, Value(7.4), 0)); bool big4_117014 = less(({ const Value t288267[] = {get(q2_117009, NM(1023), SITE(193872))}; call(G.long3_6275, undefined, t288267, uint32_t(1)); }), Value(6.0), 1);
if (big4_117014) {
(void)f22045(q2_117009, p_117010, a2_117012);
}
(void)({ const Value t288268 = p_117010; ({ const Value t288269[] = {Value((big4_117014 ? 4.7 : ({ double t288272 = (a2_117012 + (num(({ const Value t288270[] = {get(q2_117009, NM(1023), SITE(193873))}; call(G.long3_6275, undefined, t288270, uint32_t(1)); })) / 2.0)); (t288272 - (less(({ const Value t288271[] = {get(q2_117009, NM(1023), SITE(193874))}; call(G.long3_6275, undefined, t288271, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w22046, "", 1, {t_117011, Value(up6_117013)}, 2))}; invoke(t288268, NM(419), SITE(193875), t288269, uint32_t(3)); }); });
if (!big4_117014) {
(void)f22045(q2_117009, p_117010, a2_117012);
}
return undefined;
}
// car3 182203
Value f22045(Value q2_117009, Value p_117010, double a2_117012) { Globals& G = *now_; 
return ({ const Value t288274 = get(q2_117009, NM(1844), SITE(193876)); truthy(t288274) ? t288274 : ({ const Value t288273[] = {p_117010, get(q2_117009, NM(1023), SITE(193877)), Value(a2_117012)}; call(G.auto_6277, undefined, t288273, uint32_t(3)); }); });
}
// back 182362
Value w22074(const Call& c) { Globals& G = *now_; (void)c;     Value p_117078 = c[0]; Value w_117079 = c[1]; Value h4_117080 = c[2]; 
(void)({ const Value t288484[] = {p_117078, w_117079, h4_117080, TX(17975), TX(17976)}; call(G.night10_6282, undefined, t288484, uint32_t(5)); });
{ double i_117081 = 0.0;
for (; (i_117081 < 9.0); (i_117081 = (i_117081 + 1.0))) {
(void)({ const Value t288486 = p_117078; ({ const Value t288487[] = {listed({listed({Value(((i_117081 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_117081 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t288488[] = {Value(i_117081), Value(3.0)}; call(G.hash_264, undefined, t288488, uint32_t(2)); })))))}), listed({Value(((i_117081 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_117081, 2.0)) ? TX(17977) : TX(17978)), Value(0.0)}; invoke(t288486, NM(254), SITE(193948), t288487, uint32_t(3)); }); });
} }
(void)({ const Value t288489 = p_117078; ({ const Value t288490[] = {Value((-0.1)), Value(0.3), add(w_117079, Value(0.2)), Value(0.16), TX(17979), Value(0.0)}; invoke(t288489, NM(158), SITE(193949), t288490, uint32_t(6)); }); });
(void)({ const Value t288491[] = {p_117078, w_117079, TX(17980), Value(0.3)}; call(G.tarmac2_6284, undefined, t288491, uint32_t(4)); });
{ double a2_117082 = 0.2;
for (; less(Value(a2_117082), w_117079, 0); (void)(a2_117082 = (a2_117082 + 1.6))) {
(void)({ const Value t288493 = p_117078; ({ const Value t288494[] = {Value(a2_117082), Value(0.1), Value(0.8), Value(0.035), TX(17981), Value(0.0)}; invoke(t288493, NM(158), SITE(193950), t288494, uint32_t(6)); }); });
} }
for (Walk t288495(listed({Value(0.55), Value((-0.55))})); t288495.next();) { Value r_117083 = t288495.now();
(void)({ const Value t288496 = p_117078; ({ const Value t288497[] = {Value(5.9), Value((-0.1)), Value(function(w22075, "", 1, {}, 2)), Value((num(r_117083) * 0.5)), Value(1.2), Value(0.9)}; invoke(t288496, NM(419), SITE(193951), t288497, uint32_t(6)); }); });
}
return undefined;
}
// back 182420
Value w22083(const Call& c) { Globals& G = *now_; (void)c;     Value p_117103 = c[0]; Value w_117104 = c[1]; Value h4_117105 = c[2]; 
(void)({ const Value t288575[] = {p_117103, Value((-0.1)), add(w_117104, Value(0.2)), h4_117105, TX(17988), TX(17989), Value(0.11), Value(0.34)}; call(G.block6_6285, undefined, t288575, uint32_t(8)); });
(void)({ const Value t288576 = p_117103; ({ const Value t288577[] = {Value((-0.1)), Value(0.0), add(w_117104, Value(0.2)), Value(0.42), TX(17169), Value(0.0)}; invoke(t288576, NM(158), SITE(193977), t288577, uint32_t(6)); }); });
for (Walk t288578(listed({Value(2.3), Value(4.6), Value(6.9)})); t288578.next();) { Value a2_117106 = t288578.now();
{
(void)({ const Value t288579 = p_117103; ({ const Value t288580[] = {Value((num(a2_117106) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(4390)}; invoke(t288579, NM(158), SITE(193978), t288580, uint32_t(5)); }); });
{ double i_117107 = 0.0;
for (; (i_117107 < 3.0); (i_117107 = (i_117107 + 1.0))) {
(void)({ const Value t288582 = p_117103; ({ const Value t288583[] = {add(a2_117106, Value((i_117107 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t288584 = p_117103; ({ const Value t288585[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(17990)}), listed({Value(1.0), TX(1834)})}; invoke(t288584, NM(266), SITE(193979), t288585, uint32_t(6)); }); }), G.INK21_6263}; invoke(t288582, NM(158), SITE(193980), t288583, uint32_t(6)); }); });
} }
{ Box* i_117108 = box(Value(0.0));
for (bool t288586 = false;; t288586 = true) { if (t288586) { i_117108 = box(i_117108->v); (i_117108->v = Value((num(i_117108->v) + 1.0)));
 } if (!less(i_117108->v, Value(4.0), 0)) break;
(void)({ const Value t288587 = p_117103; ({ const Value t288588[] = {({ Value t288589 = add(a2_117106, Value(0.14)); add(t288589, Value((num(i_117108->v) * 0.42))); }), Value(1.36), Value(function(w22084, "", 1, {Value(reinterpret_cast<uint64_t>(i_117108), 0), a2_117106}, 2))}; invoke(t288587, NM(419), SITE(193981), t288588, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t288590 = p_117103; ({ const Value t288591[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(17991), G.INK21_6263}; invoke(t288590, NM(158), SITE(193982), t288591, uint32_t(6)); }); });
(void)({ const Value t288592 = p_117103; ({ const Value t288593[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(17992), G.INK21_6263}; invoke(t288592, NM(158), SITE(193983), t288593, uint32_t(6)); }); });
(void)({ const Value t288594 = p_117103; ({ const Value t288595[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(17992), G.INK21_6263}; invoke(t288594, NM(158), SITE(193984), t288595, uint32_t(6)); }); });
(void)({ const Value t288596 = p_117103; ({ const Value t288597[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK21_6263, Value(0.02)}; invoke(t288596, NM(204), SITE(193985), t288597, uint32_t(3)); }); });
(void)({ const Value t288598[] = {p_117103, w_117104, TX(17993), Value(0.3)}; call(G.tarmac2_6284, undefined, t288598, uint32_t(4)); });
(void)({ const Value t288599 = p_117103; ({ const Value t288600[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(17994), Value(0.04)}; invoke(t288599, NM(196), SITE(193986), t288600, uint32_t(7)); }); });
return undefined;
}
// lamp 182786
Value w22147(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_117274 = c[0]; Value more8_117275 = c[1]; 
Value E2_117276 = get(self, NM(469), SITE(194235)); Value y_117277 = ({ const Value t289077 = l_117274; ({ const Value t289078[] = {TX(20)}; invoke(t289077, NM(43), SITE(194236), t289078, uint32_t(1)); }); }); Value M7_117278 = get(self, NM(1379), SITE(194237));
(void)({ const Value t289079 = TX(110); set(y_117277, NM(238), t289079, SITE(194238)); t289079; });
(void)({ const Value t289080 = glue({TX(1892), get(E2_117276, NM(1206), SITE(194239)), TX(22)}); set(y_117277, NM(27), t289080, SITE(194240)); t289080; });
(void)({ const Value t289081 = y_117277; ({ const Value t289082[] = {Value(0.0), Value(0.0), get(l_117274, NM(29), SITE(194241)), get(l_117274, NM(42), SITE(194242))}; invoke(t289081, NM(46), SITE(194243), t289082, uint32_t(4)); }); });
(void)({ const Value t289083 = TX(642); set(y_117277, NM(238), t289083, SITE(194244)); t289083; });
for (Walk t289084(({ Arr* t289086 = array(2); spread(t289086, ({ const Value t289087 = get(E2_117276, NM(288), SITE(194245)); truthy(t289087) ? t289087 : Value(array()); })); spread(t289086, more8_117275); Value{t289086}; })); t289084.next();) { const Value t289085 = listOf(t289084.now()); Value a2_117279 = element(t289085, 0.0); Value b_117280 = element(t289085, 1.0); Value r_117281 = element(t289085, 2.0); Value q2_117282 = element(t289085, 3.0); Value c2_117283 = element(t289085, 4.0); Value al_117284 = element(t289085, 5.0);
(void)({ double t289089 = (num(a2_117279) * num(M7_117278)); double t289090 = ({ Value t289088 = get(self, NM(257), SITE(194246)); (num(t289088) - (num(b_117280) * num(M7_117278))); }); double t289091 = (num(r_117281) * num(M7_117278)); f1914(y_117277, Value(t289089), Value(t289090), Value(t289091), Value((num(q2_117282) * num(M7_117278))), c2_117283, al_117284); });
}
return undefined;
}
// ridge9 183110
Value f22163(double n3_117351, double hi_117352, Value c3_117353, double k_117354, Value y_117347, Value w_117346, Value p_117345) { Globals& G = *now_; 
Value l_117355 = listed({listed({Value((-0.2)), Value((num(y_117347) - 0.3))})});
{ double i_117356 = 0.0;
for (; (i_117356 <= n3_117351); (i_117356 = (i_117356 + 1.0))) {
(void)({ const Value t289190 = l_117355; ({ const Value t289191[] = {listed({Value((({ double t289192 = (i_117356 / n3_117351); (t289192 * num(add(w_117346, Value(0.4)))); }) - 0.2)), add(y_117347, Value((hi_117352 * (0.35 + (0.65 * num(({ const Value t289193[] = {Value(k_117354), Value(i_117356)}; call(G.hash_264, undefined, t289193, uint32_t(2)); })))))))})}; invoke(t289190, NM(2), SITE(194307), t289191, uint32_t(1)); }); });
} }
(void)({ const Value t289194 = l_117355; ({ const Value t289195[] = {listed({add(w_117346, Value(0.2)), Value((num(y_117347) - 0.3))})}; invoke(t289194, NM(2), SITE(194308), t289195, uint32_t(1)); }); });
(void)({ const Value t289196 = p_117345; ({ const Value t289197[] = {l_117355, c3_117353, Value(0.0)}; invoke(t289196, NM(254), SITE(194309), t289197, uint32_t(3)); }); });
return undefined;
}
// flagline 183153
Value w22169(const Call& c) { Globals& G = *now_; (void)c;     Value p_117392 = c[0]; Value a2_117393 = c[1]; Value y02_117394 = c[2]; Value y12_117395 = c[3]; 
{ double i_117396 = 0.0;
for (; (i_117396 < 6.0); (i_117396 = (i_117396 + 1.0))) {
(void)({ const Value t289260 = p_117392; ({ const Value t289261[] = {listed({listed({add(a2_117393, Value((truthy(double(i32(i_117396) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t289262[] = {y02_117394, y12_117395, Value((i_117396 / 6.0))}; call(G.mix39_6320, undefined, t289262, uint32_t(3)); })}), listed({({ Value t289263 = add(a2_117393, Value(0.09)); add(t289263, Value((truthy(double(i32(i_117396) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t289264[] = {y02_117394, y12_117395, Value((i_117396 / 6.0))}; call(G.mix39_6320, undefined, t289264, uint32_t(3)); })}), listed({({ Value t289265 = add(a2_117393, Value(0.09)); add(t289265, Value((truthy(double(i32(i_117396) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t289266[] = {y02_117394, y12_117395, Value(((i_117396 + 1.0) / 6.0))}; call(G.mix39_6320, undefined, t289266, uint32_t(3)); })}), listed({add(a2_117393, Value((truthy(double(i32(i_117396) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t289267[] = {y02_117394, y12_117395, Value(((i_117396 + 1.0) / 6.0))}; call(G.mix39_6320, undefined, t289267, uint32_t(3)); })})}), TX(18107), Value(0.0)}; invoke(t289260, NM(254), SITE(194332), t289261, uint32_t(3)); }); });
} }
return undefined;
}
// function 183323
Value w22202(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117533 = c[0]; 
return ({ const Value t289577[] = {p2_117533}; call(G.bench_1919, undefined, t289577, uint32_t(1)); });
}
// railbroke 183949
Value w22314(const Call& c) { (void)c;      
return f6606(0.0);
}
// function 184273
Value w22365(const Call& c) { (void)c;   const Value q3_117919 = c.fn->held_()[0];  Value b_117923 = c[0]; 
return ({ const Value t290888 = q3_117919; ({ const Value t290889[] = {b_117923}; invoke(t290888, NM(58), SITE(195060), t290889, uint32_t(1)); }); });
}
// now3 184383
Value w22375(const Call& c) { (void)c;     Value q2_117948 = c[0]; Value t_117949 = c[1]; 
return Value((!truthy(get(q2_117948, NM(1090), SITE(195079))) ? (-1.0) : (truthy(get(q2_117948, NM(562), SITE(195078))) ? 99.0 : (num(t_117949) - num(get(q2_117948, NM(4338), SITE(195077)))))));
}
// live 184640
Value w22432(const Call& c) { Globals& G = *now_; (void)c;     Value p_118144 = c[0]; Value t_118145 = c[1]; Value q3_118146 = c[2]; 
bool go4_118147 = (equal(get(q3_118146, NM(1090), SITE(195294)), TX(2865)) && less(({ const Value t291377[] = {q3_118146, t_118145}; call(G.now3_6368, undefined, t291377, uint32_t(2)); }), Value(0.6), 1));
(void)({ double t291383 = (num(({ const Value t291378[] = {q3_118146, Value(1.3)}; call(G.pit2_6366, undefined, t291378, uint32_t(2)); })) - (go4_118147 ? 0.13 : 0.0)); f6593(p_118144, TX(3456), 0.66, Value(t291383), 1.3, made(SHAPE(3103), {t_118145, (go4_118147 ? TX(2249) : TX(1279)), listed({Value(0.2), Value((-0.34))}), listed({Value((-0.1)), Value((-0.44))}), TX(4949), (go4_118147 ? Value(0.0) : Value(function(w22433, "", 2, {}, 2))), ({ const Value t291379 = q3_118146; ({ const Value t291380[] = {TX(3456), t_118145}; invoke(t291379, NM(2467), SITE(195295), t291380, uint32_t(2)); }); }), (truthy(({ const Value t291381 = q3_118146; ({ const Value t291382[] = {TX(3456), t_118145}; invoke(t291381, NM(2467), SITE(195296), t291382, uint32_t(2)); }); })) ? TX(2) : ((Jmod(num(t_118145), 12.0) > 8.0) ? TX(2962) : TX(2))), TX(4921)})); });
if (go4_118147) {
(void)({ const Value t291384 = p_118144; ({ const Value t291385[] = {Value((0.66 + 0.05)), Value(((num(({ const Value t291386[] = {q3_118146, Value(1.3)}; call(G.pit2_6366, undefined, t291386, uint32_t(2)); })) - 0.13) + 0.305)), Value(function(w22435, "", 1, {}, 2)), Value((-0.07))}; invoke(t291384, NM(419), SITE(195297), t291385, uint32_t(4)); }); });
}
return undefined;
}
// function 184653
Value w22438(const Call& c) { Globals& G = *now_; (void)c;     Value p_118154 = c[0]; Value w_118155 = c[1]; Value h4_118156 = c[2]; 
(void)({ const Value t291404 = p_118154; ({ const Value t291405[] = {Value((-0.1)), Value((-0.1)), add(w_118155, Value(0.2)), add(h4_118156, Value(0.2)), TX(18477), Value(0.0)}; invoke(t291404, NM(158), SITE(195306), t291405, uint32_t(6)); }); });
{ double i_118157 = 0.0;
for (; (i_118157 < 6.0); (i_118157 = (i_118157 + 1.0))) {
(void)({ const Value t291407 = p_118154; ({ const Value t291408[] = {listed({listed({Value((-0.1)), Value((i_118157 * 0.09))}), listed({add(w_118155, Value(0.1)), Value(((i_118157 * 0.09) + 0.004))})}), TX(18478), Value(0.002)}; invoke(t291407, NM(204), SITE(195307), t291408, uint32_t(3)); }); });
} }
(void)({ const Value t291409 = p_118154; ({ const Value t291410[] = {Value(0.31), Value((num(h4_118156) / 2.0)), Value(function(w22439, "", 1, {}, 2)), Value(0.03)}; invoke(t291409, NM(419), SITE(195308), t291410, uint32_t(4)); }); });
(void)({ const Value t291411 = p_118154; ({ const Value t291412[] = {Value(0.31), Value(((num(h4_118156) / 2.0) + 0.15)), Value(0.008), TX(18198), G.INK22_6318, Value(0.001)}; invoke(t291411, NM(143), SITE(195309), t291412, uint32_t(6)); }); });
return undefined;
}
// sweet 185075
Value w22526(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118436 = c[0]; 
return ({ const Value t292081[] = {Value(0.8), Value(0.0), Value(function(w22527, "", 3, {}, 2)), made(SHAPE(3091), {listed({Value(240.0), Value(230.0), Value(210.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4673), Value((-4.0)), Value(0.5)})}), Value(function(w22528, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t292081, uint32_t(4)); });
}
// frame 185617
Value w22614(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_118677 = c[0]; 
if (truthy(get(self, NM(132), SITE(196327)))) {
(void)({ const Value t292866 = get(self, NM(1505), SITE(196328)); ({ const Value t292867[] = {dt_118677}; invoke(t292866, NM(298), SITE(196329), t292867, uint32_t(1)); }); });
} else {
(void)({ const Value t292868 = get(self, NM(4118), SITE(196330)); ({ const Value t292869[] = {dt_118677}; invoke(t292868, NM(298), SITE(196331), t292869, uint32_t(1)); }); });
}
return undefined;
}
// grid 185742
Value w22650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118783 = c[0]; 
Value V5_118784 = get(self, NM(188), SITE(196568)); Value h4_118785 = get(self, NM(203), SITE(196569)); Value f3_118786 = ({ const Value t293120 = self; ({ const Value t293121[] = {get(V5_118784, NM(78), SITE(196570))}; invoke(t293120, NM(1545), SITE(196571), t293121, uint32_t(1)); }); }); Value home2_118787 = element(get(element(get(v_118783, NM(2130), SITE(196572)), 0.0), NM(2127), SITE(196573)), 0.0);
return made(SHAPE(3138), {get(v_118783, NM(82), SITE(196574)), get(v_118783, NM(1622), SITE(196575)), ({ const Value t293140 = listed({({ const Value t293122 = self; ({ const Value t293123[] = {v_118783, TX(2344), made(SHAPE(3139), {({ const Value t293124 = get(f3_118786, NM(2556), SITE(196576)); ({ const Value t293125[] = {Value(function(w22651, "", 2, {f3_118786}, 2))}; invoke(t293124, NM(16), SITE(196577), t293125, uint32_t(1)); }); })})}; invoke(t293122, NM(1913), SITE(196578), t293123, uint32_t(3)); }); }), glue({TX(18666), ({ const Value t293126[] = {get(v_118783, NM(39), SITE(196579))}; call(h4_118785, undefined, t293126, uint32_t(1)); }), TX(2776)}), ({ const Value t293127 = self; ({ const Value t293128[] = {get(v_118783, NM(2161), SITE(196580))}; invoke(t293127, NM(2196), SITE(196581), t293128, uint32_t(1)); }); }), glue({TX(18661), ({ const Value t293131 = ({ const Value t293129 = get(f3_118786, NM(2556), SITE(196582)); ({ const Value t293130[] = {Value(function(w22652, "", 2, {self}, 2))}; invoke(t293129, NM(16), SITE(196583), t293130, uint32_t(1)); }); }); ({ const Value t293132[] = {TX(2)}; invoke(t293131, NM(17), SITE(196584), t293132, uint32_t(1)); }); }), TX(2821)}), glue({TX(18661), ({ const Value t293133 = self; ({ const Value t293134[] = {v_118783, get(f3_118786, NM(154), SITE(196585))}; invoke(t293133, NM(16), SITE(196586), t293134, uint32_t(2)); }); }), ({ const Value t293135 = self; ({ const Value t293136[] = {get(v_118783, NM(2193), SITE(196587)), Value(less(lengthOf(get(v_118783, NM(2193), SITE(196588)), SITE(196589)), Value(3.0), 0))}; invoke(t293135, NM(2218), SITE(196590), t293136, uint32_t(2)); }); }), TX(2821)}), ({ const Value t293137 = self; invoke(t293137, NM(2569), SITE(196591), nullptr, uint32_t(0)); }), glue({TX(18661), ({ const Value t293138 = V5_118784; ({ const Value t293139[] = {home2_118787}; invoke(t293138, NM(1436), SITE(196592), t293139, uint32_t(1)); }); }), TX(2821)})}); ({ const Value t293141[] = {TX(2)}; invoke(t293140, NM(17), SITE(196593), t293141, uint32_t(1)); }); }), TX(18692)});
}
// houses2 185837
Value w22667(const Call& c) { Globals& G = *now_; (void)c;     Value p_118873 = c[0]; Value a2_118874 = c[1]; Value y_118875 = c[2]; Value s2_118876 = c[3]; Value n3_118877 = c[4]; Value o_118878 = c[5]; 
{ double i_118879 = 0.0;
for (; less(Value(i_118879), n3_118877, 0); (i_118879 = (i_118879 + 1.0))) {
{
Value x_118880 = add(a2_118874, Value(((i_118879 * 0.66) * num(s2_118876)))); double h4_118881 = ((0.42 + (0.16 * num(({ const Value t293304[] = {Value(61.0), Value(i_118879)}; call(G.hash_264, undefined, t293304, uint32_t(2)); })))) * num(s2_118876)); Value c2_118882 = ({ Value t293305 = listed({TX(18727), TX(18728), TX(18729)}); element(t293305, Jmod(i_118879, 3.0)); });
(void)({ const Value t293306 = p_118873; ({ const Value t293307[] = {x_118880, y_118875, Value((0.6 * num(s2_118876))), Value(h4_118881), c2_118882, TX(18730), Value(0.01)}; invoke(t293306, NM(158), SITE(196733), t293307, uint32_t(7)); }); });
(void)({ const Value t293308 = p_118873; ({ const Value t293309[] = {listed({listed({Value((num(x_118880) - (0.05 * num(s2_118876)))), add(y_118875, Value(h4_118881))}), listed({add(x_118880, Value((0.65 * num(s2_118876)))), add(y_118875, Value(h4_118881))}), listed({add(x_118880, Value((0.3 * num(s2_118876)))), ({ Value t293310 = add(y_118875, Value(h4_118881)); add(t293310, Value((0.34 * num(s2_118876)))); })})}), ({ const Value t293311 = get(o_118878, NM(279), SITE(196734)); truthy(t293311) ? t293311 : TX(18731); }), TX(18732), Value(0.01)}; invoke(t293308, NM(254), SITE(196735), t293309, uint32_t(4)); }); });
for (Walk t293312(listed({Value(0.1), Value(0.36)})); t293312.next();) { Value q2_118883 = t293312.now();
(void)({ const Value t293313 = p_118873; ({ const Value t293314[] = {add(x_118880, Value((num(q2_118883) * num(s2_118876)))), add(y_118875, Value((h4_118881 * 0.42))), Value((0.12 * num(s2_118876))), Value((0.15 * num(s2_118876))), (equal(get(o_118878, NM(133), SITE(196736)), Value(6.0)) ? TX(18733) : TX(18734)), Value(0.0)}; invoke(t293313, NM(158), SITE(196737), t293314, uint32_t(6)); }); });
}
if (truthy(get(o_118878, NM(4348), SITE(196738)))) {
{
(void)({ const Value t293315 = p_118873; ({ const Value t293316[] = {listed({listed({x_118880, add(y_118875, Value((h4_118881 * 0.78)))}), listed({add(x_118880, Value((0.6 * num(s2_118876)))), add(y_118875, Value((h4_118881 * 0.78)))})}), TX(18735), Value((0.022 * num(s2_118876)))}; invoke(t293315, NM(204), SITE(196739), t293316, uint32_t(3)); }); });
(void)({ const Value t293317 = p_118873; ({ const Value t293318[] = {listed({listed({add(x_118880, Value((0.3 * num(s2_118876)))), y_118875}), listed({add(x_118880, Value((0.3 * num(s2_118876)))), add(y_118875, Value(h4_118881))})}), TX(18735), Value((0.022 * num(s2_118876)))}; invoke(t293317, NM(204), SITE(196740), t293318, uint32_t(3)); }); });
(void)({ const Value t293319 = p_118873; ({ const Value t293320[] = {listed({listed({add(x_118880, Value(0.02)), add(y_118875, Value(0.02))}), listed({add(x_118880, Value((0.3 * num(s2_118876)))), add(y_118875, Value((h4_118881 * 0.78)))})}), TX(18735), Value((0.016 * num(s2_118876)))}; invoke(t293319, NM(204), SITE(196741), t293320, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// paid 186165
Value w22727(const Call& c) { Globals& G = *now_; (void)c;     Value q2_119096 = c[0]; 
Value W9_119097 = ({ const Value t293772[] = {q2_119096, Value(9.2)}; call(G.fit4_6449, undefined, t293772, uint32_t(2)); }); double c2_119098 = (0.4 + (num(({ const Value t293773[] = {get(q2_119096, NM(1023), SITE(196919))}; call(G.long3_6275, undefined, t293773, uint32_t(1)); })) / 2.0)); Value e_119099 = add(Value(0.4), ({ const Value t293774[] = {get(q2_119096, NM(1023), SITE(196920))}; call(G.long3_6275, undefined, t293774, uint32_t(1)); }));
return ({ const Value t293775[] = {q2_119096, W9_119097, made(SHAPE(3148), {Value(6.5), listed({listed({Value(0.4), TX(4669), Value((-16.0)), Value(0.2), Value(0.6)}), listed({Value(1.8), TX(1043), Value((-5.0)), Value(0.6)})}), Value(function(w22728, "live", 2, {q2_119096, W9_119097, e_119099, Value(c2_119098)}, 2))})}; call(G.base10_6452, undefined, t293775, uint32_t(3)); });
}
// function 186225
Value w22742(const Call& c) { Globals& G = *now_; (void)c;   const Value v_119129 = c.fn->held_()[0]; const Value a2_119131 = c.fn->held_()[1];  Value p2_119132 = c[0]; 
return ({ const Value t293841[] = {p2_119132, v_119129, Value(0.0), Value(1.0), made(SHAPE(3149), {Value(true), Value((num(a2_119131) * 3.0))}), Value(0.0001)}; call(G.auto_6277, undefined, t293841, uint32_t(6)); });
}
// function 186715
Value w22827(const Call& c) { (void)c;     Value d_119304 = c[0]; 
return get(d_119304, NM(153), SITE(197428));
}
// function 186976
Value w22857(const Call& c) { (void)c;   const Value s2_119360 = c.fn->held_()[0];  Value __119361 = c[0]; Value k_119362 = c[1]; 
return glue({TX(18912), (less(k_119362, get(s2_119360, NM(2132), SITE(197886)), 0) ? TX(2519) : TX(2)), TX(14181)});
}
// thumbs 187158
Value w22951(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_119574 = c[0]; Value c2_119575 = c[1]; Value shift_119576 = c[2]; 
double L5_119577 = (truthy(get(c2_119575, NM(12), SITE(198560))) ? 47.0 : 3.0); double R5_119578 = (truthy(get(c2_119575, NM(12), SITE(198561))) ? 3.0 : 47.0); Value on13_119579 = element(made(SHAPE(3179), {({ Arr* t295511 = array(2); t295511->push(TX(1861)); spread(t295511, (equal(get(c2_119575, NM(113), SITE(198562)), Value(2.0)) ? listed({TX(1874)}) : Value(array()))); Value{t295511}; }), listed({TX(248)}), ({ Arr* t295512 = array(3); t295512->push(TX(294)); t295512->push(TX(250)); spread(t295512, (equal(get(c2_119575, NM(113), SITE(198563)), Value(2.0)) ? listed({TX(1874)}) : Value(array()))); Value{t295512}; }), ({ Arr* t295513 = array(3); t295513->push(TX(250)); t295513->push(TX(294)); spread(t295513, (equal(get(c2_119575, NM(113), SITE(198564)), Value(2.0)) ? listed({TX(1874)}) : Value(array()))); Value{t295513}; }), (equal(get(c2_119575, NM(113), SITE(198565)), Value(2.0)) ? listed({TX(294), TX(2592), TX(6061)}) : listed({TX(294), TX(2592)})), (truthy(shift_119576) ? listed({TX(250), TX(1874)}) : listed({TX(250)}))}), n3_119574); Value up6_119580 = (truthy(({ const Value t295514 = shift_119576; !truthy(t295514) ? t295514 : Value(!truthy(get(c2_119575, NM(218), SITE(198566)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_119581 = (truthy(shift_119576) ? (truthy(get(c2_119575, NM(218), SITE(198567))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box11_119582 = Value(function(w22952, "box11", 4, {on13_119579}, 2));
return glue({TX(19056), ({ const Value t295515[] = {Value(L5_119577), listed({Value(3.0), Value(10.0)}), TX(248), (equal(n3_119574, TX(14428)) ? TX(5205) : TX(2))}; call(box11_119582, undefined, t295515, uint32_t(4)); }), (truthy(shift_119576) ? ({ const Value t295516[] = {Value(L5_119577), up6_119580, TX(1874), TX(2936)}; call(box11_119582, undefined, t295516, uint32_t(4)); }) : TX(2)), ({ const Value t295517[] = {Value(L5_119577), br_119581, TX(250), TX(5403)}; call(box11_119582, undefined, t295517, uint32_t(4)); }), ({ const Value t295518[] = {Value(R5_119578), listed({Value(3.0), Value(10.0)}), TX(1861), (equal(n3_119574, TX(4843)) ? TX(2893) : TX(2))}; call(box11_119582, undefined, t295518, uint32_t(4)); }), ({ const Value t295519[] = {Value(R5_119578), listed({Value(16.0), Value(34.0)}), TX(294), TX(5223)}; call(box11_119582, undefined, t295519, uint32_t(4)); }), TX(5139)});
}
// function 187464
Value w23037(const Call& c) { (void)c;      
return Value(1.0);
}
// function 188248
Value w23097(const Call& c) { (void)c;   Box* id_119830 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value can5_119829 = c.fn->held_()[1]; Box* gone2_119832 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_119831 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value el2_119825 = c.fn->held_()[4]; const Value out10_119828 = c.fn->held_()[5];  Value e_119836 = c[0]; 
if ((({ Value t296584 = get(e_119836, NM(2531), SITE(199578)); !equal(t296584, id_119830->v); }) || !truthy(call(can5_119829, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
double m3_119837 = (truthy(gone2_119832->v) ? 4.0 : 18.0); bool off3_119839 = (((({ double t296586 = ({ Value t296585 = get(r_119831->v, NM(12), SITE(199579)); (num(t296585) - num(get(e_119836, NM(2526), SITE(199580)))); }); f23098(t296586, get(r_119831->v, NM(12), SITE(199581)), m3_119837); }) || ({ double t296589 = ({ Value t296587 = get(e_119836, NM(2526), SITE(199582)); (num(t296587) - num(get(r_119831->v, NM(327), SITE(199583)))); }); f23098(t296589, Value(({ Value t296588 = global(NM(9), SITE(199584)); (num(t296588) - num(get(r_119831->v, NM(327), SITE(199585)))); })), m3_119837); })) || ({ double t296591 = ({ Value t296590 = get(r_119831->v, NM(13), SITE(199586)); (num(t296590) - num(get(e_119836, NM(2527), SITE(199587)))); }); f23098(t296591, get(r_119831->v, NM(13), SITE(199588)), m3_119837); })) || ({ double t296594 = ({ Value t296592 = get(e_119836, NM(2527), SITE(199589)); (num(t296592) - num(get(r_119831->v, NM(2022), SITE(199590)))); }); f23098(t296594, Value(({ Value t296593 = global(NM(10), SITE(199591)); (num(t296593) - num(get(r_119831->v, NM(2022), SITE(199592)))); })), m3_119837); }));
if (!equal(Value(off3_119839), gone2_119832->v)) {
(void)f23095(off3_119839, gone2_119832, el2_119825, out10_119828);
}
return undefined;
}
// function 188786
Value w23183(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t297015 = G.tour_6800; ({ const Value t297016[] = {TX(1910), Value(({ Value t297017 = add(get(get(G.tour_6800, NM(200), SITE(200019)), NM(79), SITE(200020)), Value(1.0)); Jmod(num(t297017), num(lengthOf(G.LANDS6_5258, SITE(200021)))); }))}; invoke(t297015, NM(486), SITE(200022), t297016, uint32_t(2)); }); });
(void)({ const Value t297018 = G.tour_6800; invoke(t297018, NM(399), SITE(200023), nullptr, uint32_t(0)); });
(void)call(G.homeland_6673, undefined, nullptr, uint32_t(0));
(void)({ const Value t297019[] = {({ Value t297022 = add(({ Value t297020 = G.LANDS6_5258; element(t297020, get(get(G.tour_6800, NM(200), SITE(200024)), NM(79), SITE(200025))); }), TX(3001)); add(t297022, ({ Value t297021 = G.LINES6_5259; element(t297021, get(get(G.tour_6800, NM(200), SITE(200026)), NM(79), SITE(200027))); })); }), TX(2), Value(4000.0)}; call(G.say4_8108, undefined, t297019, uint32_t(3)); });
if (equal(G.sheet9_6711, TX(3025))) {
(void)f6683(TX(3025), Value(true));
}
return undefined;
}
// function 189252
Value w23298(const Call& c) { Globals& G = *now_; (void)c;     Value k_120069 = c[0]; 
return Value((!truthy(({ const Value t297557 = listed({TX(5091), TX(60), TX(868), TX(15426)}); ({ const Value t297558[] = {k_120069}; invoke(t297557, NM(306), SITE(200497), t297558, uint32_t(1)); }); })) && !(equal(k_120069, TX(396)) && !equal(call(G.boxNow_6583, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// function 189274
Value w23306(const Call& c) { (void)c;     Value k_120083 = c[0]; 
return element(k_120083, 1.0);
}
// tag 189335
Value w23342(const Call& c) { Globals& G = *now_; (void)c;     Value b_120136 = c[0]; 
Value n3_120137 = ({ const Value t297846 = ({ const Value t297844 = b_120136; ({ const Value t297845[] = {TX(51)}; invoke(t297844, NM(4389), SITE(200747), t297845, uint32_t(1)); }); }); truthy(t297846) ? t297846 : get(b_120136, NM(84), SITE(200748)); });
if (truthy(({ const Value t297853 = ({ const bool t297852 = !truthy(n3_120137); t297852 ? Value(t297852) : ({ const Value t297851 = ({ const Value t297847 = get(G.body2_6480, NM(18), SITE(200749)); ({ const Value t297848[] = {TX(19673)}; invoke(t297847, NM(2520), SITE(200750), t297848, uint32_t(1)); }); }); !truthy(t297851) ? t297851 : ({ const Value t297849 = get(b_120136, NM(18), SITE(200751)); ({ const Value t297850[] = {TX(50)}; invoke(t297849, NM(2520), SITE(200752), t297850, uint32_t(1)); }); }); }); }); truthy(t297853) ? t297853 : Value((equal(get(b_120136, NM(50), SITE(200753)), TX(14428)) && ((G.often2_6771 = (G.often2_6771 + 1.0)) > 2.0))); }))) {
return undefined;
}
(void)(G.tagged_6770 = b_120136);
(void)({ const Value t297854 = n3_120137; set(G.TAG2_6768, NM(84), t297854, SITE(200754)); t297854; });
(void)({ const bool t297855 = false; set(G.TAG2_6768, NM(1120), Value(t297855), SITE(200755)); t297855; });
Value r_120138 = ({ const Value t297856 = b_120136; invoke(t297856, NM(11), SITE(200756), nullptr, uint32_t(0)); }); Value q2_120139 = ({ const Value t297857 = G.TAG2_6768; invoke(t297857, NM(11), SITE(200757), nullptr, uint32_t(0)); });
(void)({ Value t297863 = get(G.TAG2_6768, NM(22), SITE(200763)); ({ const Value t297862 = add(Value(Jmax(6.0, ({ double t297861 = (({ Value t297858 = global(NM(9), SITE(200758)); (num(t297858) - num(get(q2_120139, NM(29), SITE(200759)))); }) - 6.0); Jmin(t297861, (({ Value t297860 = ({ Value t297859 = get(r_120138, NM(12), SITE(200760)); add(t297859, get(r_120138, NM(327), SITE(200761))); }); (num(t297860) - num(get(q2_120139, NM(29), SITE(200762)))); }) / 2.0)); }))), TX(8)); set(t297863, NM(12), t297862, SITE(200764)); t297862; }); });
(void)({ Value t297866 = get(G.TAG2_6768, NM(22), SITE(200767)); ({ const Value t297865 = add(Value(Jmax(6.0, (({ Value t297864 = get(r_120138, NM(13), SITE(200765)); (num(t297864) - num(get(q2_120139, NM(42), SITE(200766)))); }) - 8.0))), TX(8)); set(t297866, NM(13), t297865, SITE(200768)); t297865; }); });
(void)(G.tagT_6769 = ({ const Value t297867[] = {G.untag_6772, Value(1600.0)}; call(global(NM(588), SITE(200769)), undefined, t297867, uint32_t(2)); }));
return undefined;
}
// function 190362
Value w23530(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downUp_6666, undefined, nullptr, uint32_t(0));
}
// function 190364
Value w23534(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298794[] = {Value(false)}; call(G.horn2_6626, undefined, t298794, uint32_t(1)); });
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)w177, "germanykit.js:65 fill"},
{(const void*)f196, "waterface.js:36 path4"},
{(const void*)f206, "germanyview.js:105 dyke"},
{(const void*)f244, "pumproofs.js:57 plate"},
{(const void*)w304, "germanyland.js:119 function"},
{(const void*)f312, "germanyland.js:142 heart"}, {(const void*)w312, "germanyland.js:142 heart"},
{(const void*)w405, "road.js:172 function"},
{(const void*)w427, "road.js:38 function"},
{(const void*)f462, "road.js:194 made5"}, {(const void*)w462, "road.js:194 made5"},
{(const void*)f703, "carart.js:1410 body3"},
{(const void*)f720, "carart.js:1442 lorry"},
{(const void*)w750, "roadcars.js:72 function"},
{(const void*)f814, "lampmap.js:16 at18"},
{(const void*)f847, "figure.js:200 rect"},
{(const void*)w890, "figure.js:211 sticks"},
{(const void*)f948, "fauna.js:150 leg3"}, {(const void*)w948, "fauna.js:150 leg3"},
{(const void*)f956, "fauna.js:174 tail3"},
{(const void*)f963, "fauna.js:187 trace_"},
{(const void*)f978, "fauna.js:213 at18"},
{(const void*)w979, "fauna.js:216 function"},
{(const void*)f984, "fauna.js:273 fowl"},
{(const void*)w1019, "wildkin.js:99 function"},
{(const void*)w1080, "stationroom.js:92 function"},
{(const void*)f1144, "roadstop.js:73 price"}, {(const void*)w1144, "roadstop.js:73 price"},
{(const void*)w1195, "restplace.js:76 function"},
{(const void*)w1249, "stationlocal.js:71 function"},
{(const void*)w1299, "stationlocal.js:110 function"},
{(const void*)g1315, "stationlocal.js:123 function"}, {(const void*)w1315, "stationlocal.js:123 function"},
{(const void*)w1372, "stationlocal.js:149 function"},
{(const void*)g1495, "stationwild.js:54 function"}, {(const void*)w1495, "stationwild.js:54 function"},
{(const void*)g1683, "stationplays.js:22 takeIn"}, {(const void*)w1683, "stationplays.js:22 takeIn"},
{(const void*)g1699, "stationplays.js:68 walkies"}, {(const void*)w1699, "stationplays.js:68 walkies"},
{(const void*)w1749, "stationmoon.js:30 function"},
{(const void*)w1772, "stationmoon.js:35 function"},
{(const void*)w1842, "cloudpaint.js:13 function"},
{(const void*)f1857, "leaf.js:6 retire"},
{(const void*)f1887, "clouds.js:288 halo"},
{(const void*)w1908, "weather.js:259 function"},
{(const void*)w1965, "roadcut.js:39 function"},
{(const void*)w1990, "roaddust.js:10 verge2"},
{(const void*)f2030, "roadpaint.js:59 at18"}, {(const void*)w2030, "roadpaint.js:59 at18"},
{(const void*)w2066, "roadpaint.js:79 function"},
{(const void*)f2149, "fans.js:50 y"},
{(const void*)f2264, "roadview.js:357 wallOf"},
{(const void*)f2272, "roadview.js:367 at18"},
{(const void*)w2288, "roadview.js:387 function"},
{(const void*)f2302, "roadview.js:402 parcels"},
{(const void*)w2306, "roadview.js:409 forest"},
{(const void*)w2318, "roadview.js:432 under_"},
{(const void*)f2337, "roadview.js:455 yard3"},
{(const void*)f2422, "roadview.js:608 jag"},
{(const void*)f2423, "roadview.js:608 top3"}, {(const void*)w2423, "roadview.js:608 top3"},
{(const void*)f2505, "roadview.js:783 self2"}, {(const void*)w2505, "roadview.js:783 self2"},
{(const void*)w2575, "roadview.js:295 function"},
{(const void*)w2666, "roadview.js:883 function"},
{(const void*)f2902, "nevadacity.js:160 h4"},
{(const void*)w2907, "nevadacity.js:161 function"},
{(const void*)f3019, "asiaview.js:95 lo"},
{(const void*)f3048, "asiaview.js:141 path4"},
{(const void*)f3089, "asiaview.js:405 fronts7"}, {(const void*)w3089, "asiaview.js:405 fronts7"},
{(const void*)f3136, "asiaplaces.js:122 rr2"}, {(const void*)w3136, "asiaplaces.js:122 rr2"},
{(const void*)f3212, "floridaview.js:86 out10"},
{(const void*)f3223, "floridaview.js:115 groves3"},
{(const void*)f3260, "floridaplaces.js:48 sloughs"},
{(const void*)f3265, "floridaplaces.js:61 stream3"},
{(const void*)w3281, "floridaplaces.js:96 function"},
{(const void*)w3347, "moontown.js:143 put"},
{(const void*)f3374, "mooncity.js:48 sunLamps"},
{(const void*)f3387, "mooncity.js:66 t"},
{(const void*)w3429, "mooncity.js:112 function"},
{(const void*)w3550, "moonsky.js:11 before"},
{(const void*)w3554, "moonsky.js:16 function"},
{(const void*)f3580, "moonlockview.js:38 G21"},
{(const void*)f3609, "moonlockview.js:108 stands"},
{(const void*)f3653, "dreamview.js:52 el2"},
{(const void*)f3658, "dreamview.js:76 dress4"}, {(const void*)w3658, "dreamview.js:76 dress4"},
{(const void*)f3667, "dreamview.js:98 W9"},
{(const void*)f3754, "japantokyo.js:81 baybridge"},
{(const void*)f3755, "japantokyo.js:82 yc"},
{(const void*)w3862, "japantowns.js:23 function"},
{(const void*)f4001, "coarse.js:86 foot8"},
{(const void*)f4282, "mend.js:15 tint4"},
{(const void*)w4461, "form3.js:136 function"},
{(const void*)f4481, "form3.js:176 drawn2"},
{(const void*)w4499, "form3.js:202 function"},
{(const void*)f4645, "meet.js:82 dim15"},
{(const void*)w4701, "tokyo.js:33 clearOf"},
{(const void*)w4789, "skin.js:26 function"},
{(const void*)w4860, "solid.js:52 function"},
{(const void*)f4932, "solid.js:87 at19"},
{(const void*)w4983, "solid.js:143 function"},
{(const void*)f5011, "solid.js:159 lamps4"},
{(const void*)f5055, "traffic.js:347 wallfront"},
{(const void*)w5203, "crash.js:131 function"},
{(const void*)w5225, "order.js:10 function"},
{(const void*)w5234, "order.js:13 function"},
{(const void*)w5294, "board.js:51 curve5"},
{(const void*)f5385, "builder.js:81 week2"}, {(const void*)w5385, "builder.js:81 week2"},
{(const void*)w5394, "builder.js:104 function"},
{(const void*)f5523, "story.js:587 away3"}, {(const void*)w5523, "story.js:587 away3"},
{(const void*)f5536, "careerroad.js:21 wrecks"}, {(const void*)w5536, "careerroad.js:21 wrecks"},
{(const void*)w5575, "careerroad.js:70 function"},
{(const void*)f5599, "career.js:266 dnf"},
{(const void*)f5600, "career.js:266 R5"},
{(const void*)f5833, "shopcal.js:10 P15"},
{(const void*)w5862, "shoprudy.js:31 function"},
{(const void*)w5889, "shoprudy.js:40 function"},
{(const void*)w5900, "shoprudy.js:50 function"},
{(const void*)w5908, "shopcar.js:50 function"},
{(const void*)w5948, "shopunder.js:33 at"},
{(const void*)w5957, "shopunder.js:39 function"},
{(const void*)w6116, "shophome.js:57 function"},
{(const void*)w6119, "shophome.js:60 function"},
{(const void*)f6276, "shopshed.js:245 tells"},
{(const void*)w6298, "shopshed.js:263 function"},
{(const void*)w6396, "shopacts.js:48 function"},
{(const void*)w6522, "shopdeal.js:100 function"},
{(const void*)w6714, "main.js:607 function"},
{(const void*)w6765, "units.js:21 dec"},
{(const void*)w6768, "units.js:24 fuel"},
{(const void*)w6856, "draw.js:218 function"},
{(const void*)w6933, "draw.js:335 draw"},
{(const void*)w7010, "dials2.js:110 function"},
{(const void*)w7016, "dials2.js:137 max"},
{(const void*)f7082, "dials2.js:310 tape2"},
{(const void*)w7241, "dials.js:151 water"},
{(const void*)w7260, "dials.js:192 block"},
{(const void*)w7363, "dials.js:410 back"},
{(const void*)w7374, "dials.js:421 X"},
{(const void*)w7404, "dials.js:448 back"},
{(const void*)w7576, "clocks.js:275 write"},
{(const void*)w7683, "roadshape.js:21 farOf"},
{(const void*)w7777, "townfolk.js:14 glowOf2"},
{(const void*)w7821, "mould.js:11 hush"},
{(const void*)w7849, "form.js:43 arcTo"},
{(const void*)w7928, "germanyview.js:89 function"},
{(const void*)w7986, "germanydom.js:20 function"},
{(const void*)w8084, "pumproofs.js:67 function"},
{(const void*)w8169, "alpsview.js:59 peakcable"},
{(const void*)w8187, "alpsview.js:78 skislope"},
{(const void*)w8517, "germanylittles.js:103 flowerfield"},
{(const void*)w8613, "loads.js:54 n1"},
{(const void*)w8634, "bodylight.js:6 function"},
{(const void*)w8685, "bones.js:22 FOOT"},
{(const void*)w8719, "dusk.js:24 function"},
{(const void*)w8726, "dusk.js:32 function"},
{(const void*)w8747, "carpipes.js:18 function"},
{(const void*)w8860, "roadcars.js:67 function"},
{(const void*)w8875, "roadcars.js:91 function"},
{(const void*)w8916, "roadkit.js:8 kitOf4"},
{(const void*)w8942, "roadfast.js:49 function"},
{(const void*)w9027, "roadsolid.js:55 room"},
{(const void*)w9031, "roadsolid.js:66 step"},
{(const void*)w9058, "roadroom.js:59 most"},
{(const void*)w9120, "roadhand.js:128 function"},
{(const void*)w9249, "traffic.js:185 function"},
{(const void*)w9386, "figure.js:130 creep"},
{(const void*)w9530, "roadyard.js:69 constructor"},
{(const void*)w9539, "roadyard.js:84 function"},
{(const void*)w9551, "stationroom.js:7 hash2"},
{(const void*)g9707, "stationlocal.js:6 function"}, {(const void*)w9707, "stationlocal.js:6 function"},
{(const void*)w9714, "stationlocal.js:11 function"},
{(const void*)g9796, "stationplays.js:92 roll5"}, {(const void*)w9796, "stationplays.js:92 roll5"},
{(const void*)g9863, "stationplays.js:132 function"}, {(const void*)w9863, "stationplays.js:132 function"},
{(const void*)w9925, "stationlife.js:106 z"},
{(const void*)w9959, "stationlife.js:148 all"},
{(const void*)w10036, "stationlife.js:233 clothes"},
{(const void*)f10040, "stationlife.js:246 X"}, {(const void*)w10040, "stationlife.js:246 X"},
{(const void*)w10228, "shopthings.js:1 plant"},
{(const void*)w10243, "roadage.js:42 times"},
{(const void*)w10281, "roadage.js:81 function"},
{(const void*)w10297, "roadage.js:97 pit3"},
{(const void*)w10298, "roadage.js:97 function"},
{(const void*)w10323, "roadage.js:141 mouth"},
{(const void*)w10403, "cloudpaint.js:176 fog"},
{(const void*)w10449, "clouds.js:147 lot"},
{(const void*)w10462, "clouds.js:176 drop"},
{(const void*)w10527, "wild.js:13 when"},
{(const void*)w10581, "wild.js:102 dress"},
{(const void*)w10658, "weatherview.js:123 sign"},
{(const void*)w10741, "shopthings.js:107 drum"},
{(const void*)f10798, "shopwrecks.js:67 turn7"},
{(const void*)w10812, "shopwrecks.js:79 pen3"},
{(const void*)w10821, "shopwrecks.js:88 function"},
{(const void*)w10846, "groundwork.js:28 ease1"},
{(const void*)w10882, "roadpaint.js:6 clamp11"},
{(const void*)w10940, "stills.js:21 drop"},
{(const void*)w10948, "sites.js:15 function"},
{(const void*)w10974, "sites.js:45 lorry"},
{(const void*)f10999, "sites.js:76 P15"},
{(const void*)w11057, "sites.js:147 cloth"},
{(const void*)w11147, "roadview.js:115 tan"},
{(const void*)w11219, "alpssights.js:39 grandhotel"},
{(const void*)f11296, "alpsvillage.js:50 h4"},
{(const void*)w11342, "alpsland.js:29 function"},
{(const void*)f11345, "alpsland.js:32 r"},
{(const void*)w11373, "alpsregions.js:5 snowy2"},
{(const void*)w11445, "alpslittles.js:77 eisstock"},
{(const void*)w11529, "nevadaview.js:60 function"},
{(const void*)w11667, "nevadaland.js:23 function"},
{(const void*)w11681, "nevadaland.js:31 utahjuniper"},
{(const void*)w11741, "nevadaregions.js:40 species"},
{(const void*)w11742, "nevadaregions.js:45 species"},
{(const void*)w11787, "nevadasights.js:17 function"},
{(const void*)w11922, "nevadasights.js:165 hotspring"},
{(const void*)w12097, "nevadacity.js:51 function"},
{(const void*)w12105, "nevadacity.js:58 function"},
{(const void*)w12275, "africalittles.js:44 kudus"},
{(const void*)w12350, "africaview.js:13 flatWater"},
{(const void*)w12435, "africaview.js:158 function"},
{(const void*)w12445, "stalls.js:14 onStreet"},
{(const void*)w12600, "asiaview.js:61 tusam"},
{(const void*)w12674, "asiaview.js:314 function"},
{(const void*)w12704, "asiaview.js:365 tiger"},
{(const void*)w12738, "asiaplaces.js:17 treefern"},
{(const void*)w12862, "africaplaces.js:25 rift"},
{(const void*)w12951, "africaplaces.js:213 function"},
{(const void*)w13088, "asiabazaar.js:55 function"},
{(const void*)w13182, "floridaview.js:28 sawgrass"},
{(const void*)w13254, "floridaview.js:197 watertank"},
{(const void*)w13302, "floridaview.js:252 tarpon"},
{(const void*)w13344, "floridaview.js:298 gatorpond"},
{(const void*)w13444, "floridaplaces.js:206 firetower"},
{(const void*)f13489, "floridaplaces.js:240 t"},
{(const void*)f13565, "floridacity.js:48 r"},
{(const void*)w13578, "florida.js:9 key"},
{(const void*)w13810, "moontown.js:105 basket"},
{(const void*)w13823, "moontown.js:134 function"},
{(const void*)w13825, "moontown.js:135 pickItem"},
{(const void*)w13888, "mooncity.js:239 place32"},
{(const void*)w14029, "dreamview.js:15 tone_"},
{(const void*)w14217, "japantokyo.js:26 tex"},
{(const void*)w14430, "japanlittles.js:80 pilgrims"},
{(const void*)w14566, "japan.js:65 species"},
{(const void*)w14623, "stamps.js:15 function"},
{(const void*)w14952, "moon.js:51 function"},
{(const void*)f14969, "moon.js:69 V5"},
{(const void*)f15061, "moon.js:145 at18"}, {(const void*)w15061, "moon.js:145 at18"},
{(const void*)w15118, "moon.js:161 function"},
{(const void*)w15139, "moon.js:172 work"},
{(const void*)w15168, "moon.js:220 mesh"},
{(const void*)w15194, "moon.js:244 u"},
{(const void*)w15208, "form3.js:47 make4"},
{(const void*)w15219, "form3.js:95 constructor"},
{(const void*)w15345, "scene.js:14 mixc11"},
{(const void*)f15382, "scene.js:69 g"},
{(const void*)w15386, "scene.js:80 rises"},
{(const void*)w15472, "scene.js:201 function"},
{(const void*)w15585, "scene.js:303 RGN"},
{(const void*)w15750, "pen.js:35 rear"},
{(const void*)w15821, "threewheel.js:51 function"},
{(const void*)w15853, "traffic.js:36 below4"},
{(const void*)w15886, "traffic.js:126 nose"},
{(const void*)w15910, "traffic.js:173 back"},
{(const void*)w15926, "traffic.js:210 vents2"},
{(const void*)w15927, "traffic.js:215 first"},
{(const void*)w15991, "traffic.js:309 nose"},
{(const void*)w16012, "traffic.js:357 back"},
{(const void*)w16054, "traffic.js:434 first"},
{(const void*)w16120, "traffic.js:544 head4"},
{(const void*)w16257, "eight.js:375 draw"},
{(const void*)f16446, "street.js:292 g"},
{(const void*)w16455, "street.js:357 dash"},
{(const void*)w16499, "icons.js:40 arc"},
{(const void*)w16509, "icons.js:174 rear"},
{(const void*)w16606, "cars3.js:357 front"},
{(const void*)w16689, "groupc.js:203 draw"},
{(const void*)w16722, "hoods.js:53 draw"},
{(const void*)w16725, "hoods.js:57 draw"},
{(const void*)w16820, "out.js:54 function"},
{(const void*)w16898, "rules.js:48 stopsItself"},
{(const void*)w16914, "herd.js:17 function"},
{(const void*)w16975, "folk.js:8 row"},
{(const void*)w16986, "yard.js:18 beam"},
{(const void*)w16996, "gl.js:55 FS"},
{(const void*)w16998, "gl.js:277 M42"},
{(const void*)w17179, "view.js:125 put7"},
{(const void*)w17271, "young.js:63 door"},
{(const void*)w17273, "street.js:4 speaker2"},
{(const void*)w17283, "street.js:60 also"},
{(const void*)w17303, "eight.js:85 function"},
{(const void*)w17437, "scene.js:87 function"},
{(const void*)w17523, "scene.js:357 marshal"},
{(const void*)w17535, "scene.js:396 function"},
{(const void*)w17601, "scene.js:644 function"},
{(const void*)w17607, "scene.js:674 flames"},
{(const void*)w17711, "strip.js:27 broken"},
{(const void*)w17844, "garage.js:90 refresh"},
{(const void*)w17920, "crowd.js:104 stalled"},
{(const void*)w17940, "crowd.js:202 moods"},
{(const void*)f17988, "crowd.js:271 F7"},
{(const void*)w18121, "surroundlife.js:125 function"},
{(const void*)w18169, "surroundlife.js:175 function"},
{(const void*)w18215, "surroundlife.js:210 function"},
{(const void*)w18300, "surround.js:102 function"},
{(const void*)w18317, "surround.js:120 function"},
{(const void*)w18373, "surround.js:166 function"},
{(const void*)w18452, "surround.js:288 function"},
{(const void*)w18493, "station.js:98 function"},
{(const void*)f18520, "station.js:145 dim15"},
{(const void*)w18544, "station.js:188 function"},
{(const void*)w18592, "radio.js:49 function"},
{(const void*)w18650, "announcer.js:78 function"},
{(const void*)w18671, "announcer.js:95 function"},
{(const void*)w18673, "announcer.js:95 function"},
{(const void*)w18772, "stage.js:156 function"},
{(const void*)w18779, "stage.js:167 pane"},
{(const void*)f18859, "venue.js:126 q2"},
{(const void*)w18968, "roaddock.js:25 pumps"},
{(const void*)w19049, "reins.js:36 word"},
{(const void*)w19055, "offroad.js:4 ease14"},
{(const void*)w19112, "tour.js:88 clad"},
{(const void*)w19172, "tour.js:248 function"},
{(const void*)w19217, "tilt.js:15 function"},
{(const void*)w19239, "hello.js:21 constructor"},
{(const void*)w19348, "courses.js:41 function"},
{(const void*)w19462, "story.js:79 ask"},
{(const void*)w19491, "story.js:127 tease"},
{(const void*)w19510, "story.js:162 act"},
{(const void*)w19597, "story.js:313 lines"},
{(const void*)w19703, "story.js:507 function"},
{(const void*)w19834, "career.js:286 score"},
{(const void*)w19945, "career.js:494 text"},
{(const void*)w19990, "career.js:544 stop"},
{(const void*)w20067, "career.js:613 function"},
{(const void*)w20269, "career.js:1030 function"},
{(const void*)w20307, "career.js:1054 function"},
{(const void*)w20536, "shopollie.js:1 DIM"},
{(const void*)w20556, "shopollie.js:1 plan"},
{(const void*)w20866, "shophome.js:89 function"},
{(const void*)w20973, "shopshed.js:52 function"},
{(const void*)f21391, "shop.js:84 floor9"}, {(const void*)w21391, "shop.js:84 floor9"},
{(const void*)w21428, "shop.js:114 function"},
{(const void*)w21452, "shopview.js:26 function"},
{(const void*)w21571, "shopfilm.js:30 ends"},
{(const void*)w21572, "shopfilm.js:31 frame"},
{(const void*)w21779, "firstevening.js:172 heap"},
{(const void*)w21787, "firstevening.js:176 function"},
{(const void*)w21906, "lastweek.js:69 function"},
{(const void*)w22044, "weekcard.js:138 live"},
{(const void*)f22045, "weekcard.js:138 car3"},
{(const void*)w22074, "weekcard.js:156 back"},
{(const void*)w22083, "weekcard.js:164 back"},
{(const void*)w22147, "weekcard.js:212 lamp"},
{(const void*)f22163, "storyart.js:21 ridge9"},
{(const void*)w22169, "storyart.js:29 flagline"},
{(const void*)w22202, "storyart.js:60 function"},
{(const void*)w22314, "storyart.js:125 railbroke"},
{(const void*)w22365, "storyart.js:146 function"},
{(const void*)w22375, "storyart.js:158 now3"},
{(const void*)w22432, "storyart.js:189 live"},
{(const void*)w22438, "storyart.js:190 function"},
{(const void*)w22526, "storyart.js:220 sweet"},
{(const void*)w22614, "storyview.js:68 frame"},
{(const void*)w22650, "roadpages.js:46 grid"},
{(const void*)w22667, "roadcards.js:28 houses2"},
{(const void*)w22727, "roadcards.js:78 paid"},
{(const void*)w22742, "roadcards.js:83 function"},
{(const void*)w22827, "careerview.js:99 function"},
{(const void*)w22857, "careerview.js:143 function"},
{(const void*)w22951, "careerview.js:240 thumbs"},
{(const void*)w23037, "main.js:43 function"},
{(const void*)w23097, "main.js:228 function"},
{(const void*)w23183, "main.js:303 function"},
{(const void*)w23298, "main.js:407 function"},
{(const void*)w23306, "main.js:412 function"},
{(const void*)w23342, "main.js:440 tag"},
{(const void*)w23530, "main.js:588 function"},
{(const void*)w23534, "main.js:588 function"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
