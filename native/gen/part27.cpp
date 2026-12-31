#include "game.hpp"
// dyke 12252
Value f195(Value K_8961, Value i0_8962, Value N8_8963, Value x02_8964, Value dx_8965, Value SP_8966, Value Y_8967) { Globals& G = *now_; 
const Value t2429 = K_8961; needObject(t2429); Value c2_8968 = get(t2429, NM(154), SITE(1621)); Value L3_8969 = get(t2429, NM(186), SITE(1622)); Value world_8970 = get(t2429, NM(144), SITE(1623)); Value land2_8971 = get(t2429, NM(78), SITE(1624)); Value PX_8972 = get(t2429, NM(311), SITE(1625)); Value PY_8973 = get(t2429, NM(312), SITE(1626)); Value css12_8974 = get(t2429, NM(248), SITE(1627)); Value mixc17_8975 = get(t2429, NM(249), SITE(1628)); Value tone3_8976 = get(t2429, NM(299), SITE(1629)); Value on13_8978 = Value(array());
{ double i_8983 = double(i32(num(i0_8962)) & i32(1.0));
for (; less(Value(i_8983), N8_8963, 0); (void)(i_8983 = (i_8983 + 2.0))) {
{
double X_8984 = (num(add(i0_8962, Value(i_8983))) * num(dx_8965));
(void)({ const Value t2431 = on13_8978; ({ const Value t2432[] = {listed({add(x02_8964, Value((i_8983 * num(SP_8966)))), element(Y_8967, i_8983), Value(({ Value t2437 = ({ const Value t2433 = land2_8971; ({ const Value t2434[] = {Value(X_8984)}; invoke(t2433, NM(63), SITE(1630), t2434, uint32_t(1)); }); }); (num(t2437) * num(({ const Value t2435 = world_8970; ({ const Value t2436[] = {Value(X_8984), Value(function(w197, "", 1, {}, 2))}; invoke(t2435, NM(317), SITE(1631), t2436, uint32_t(2)); }); }))); })), ({ const Value t2438[] = {Value(X_8984), Value(112.0)}; call(PX_8972, undefined, t2438, uint32_t(2)); }), f196(X_8984, PY_8973, land2_8971)})}; invoke(t2431, NM(2), SITE(1632), t2432, uint32_t(1)); }); });
}
} }
double a2_8979 = (-1.0);
{ double i_8986 = 0.0;
for (; ({ double t2440 = i_8986; less(Value(t2440), lengthOf(on13_8978, SITE(1633)), 2); }); (i_8986 = (i_8986 + 1.0))) {
{
Value q2_8987 = ({ const Value t2441 = element(on13_8978, i_8986); !truthy(t2441) ? t2441 : Value(less(element(element(on13_8978, i_8986), 2.0), Value(0.5), 1)); });
if (truthy(({ const Value t2442 = q2_8987; !truthy(t2442) ? t2442 : Value((a2_8979 < 0.0)); }))) {
(void)(a2_8979 = i_8986);
}
if (truthy(({ const Value t2443 = q2_8987; truthy(t2443) ? t2443 : Value((a2_8979 < 0.0)); }))) {
continue;
}
Value l_8988 = ({ const Value t2444 = on13_8978; ({ const Value t2445[] = {Value(a2_8979), Value(i_8986)}; invoke(t2444, NM(226), SITE(1634), t2445, uint32_t(2)); }); });
(void)(a2_8979 = (-1.0));
if (less(lengthOf(l_8988, SITE(1635)), Value(3.0), 0)) {
continue;
}
Value col_8989 = ({ const Value t2446[] = {Value(150.0), ({ const Value t2447 = K_8961; ({ const Value t2448[] = {({ const Value t2449 = L3_8969; ({ const Value t2450[] = {({ const Value t2451 = K_8961; ({ const Value t2452[] = {listed({Value(112.0), Value(134.0), Value(72.0)})}; invoke(t2451, NM(365), SITE(1636), t2452, uint32_t(1)); }); })}; invoke(t2449, NM(282), SITE(1637), t2450, uint32_t(1)); }); })}; invoke(t2447, NM(296), SITE(1638), t2448, uint32_t(1)); }); })}; call(tone3_8976, undefined, t2446, uint32_t(2)); });
(void)({ const Value t2453 = c2_8968; invoke(t2453, NM(174), SITE(1639), nullptr, uint32_t(0)); });
(void)({ const Value t2454 = l_8988; ({ const Value t2455[] = {Value(function(w198, "", 2, {c2_8968}, 2))}; invoke(t2454, NM(21), SITE(1640), t2455, uint32_t(1)); }); });
for (Walk t2456(({ const Value t2458 = ({ const Value t2457 = l_8988; invoke(t2457, NM(226), SITE(1641), nullptr, uint32_t(0)); }); invoke(t2458, NM(216), SITE(1642), nullptr, uint32_t(0)); })); t2456.next();) { Value p_8996 = t2456.now();
(void)({ const Value t2459 = c2_8968; ({ const Value t2460[] = {element(p_8996, 3.0), element(p_8996, 4.0)}; invoke(t2459, NM(180), SITE(1643), t2460, uint32_t(2)); }); });
}
(void)({ const Value t2461 = c2_8968; invoke(t2461, NM(179), SITE(1644), nullptr, uint32_t(0)); });
double y02_8990 = num(({ const Value t2462 = global(NM(14), SITE(1645)); ({ Arr* t2463 = array(1); spread(t2463, ({ const Value t2464 = l_8988; ({ const Value t2465[] = {Value(function(w199, "", 1, {}, 2))}; invoke(t2464, NM(16), SITE(1646), t2465, uint32_t(1)); }); })); const Value t2463r = invoke(t2462, NM(302), SITE(1647), t2463->a, uint32_t(t2463->n)); keep(t2463); t2463r; }); })); double y12_8991 = num(({ const Value t2466 = global(NM(14), SITE(1648)); ({ Arr* t2467 = array(1); spread(t2467, ({ const Value t2468 = l_8988; ({ const Value t2469[] = {Value(function(w200, "", 1, {}, 2))}; invoke(t2468, NM(16), SITE(1649), t2469, uint32_t(1)); }); })); const Value t2467r = invoke(t2466, NM(303), SITE(1650), t2467->a, uint32_t(t2467->n)); keep(t2467); t2467r; }); })); Value g_8992 = ({ const Value t2470 = c2_8968; ({ const Value t2471[] = {Value(0.0), Value(y02_8990), Value(0.0), Value(y12_8991)}; invoke(t2470, NM(280), SITE(1651), t2471, uint32_t(4)); }); });
(void)({ const Value t2472 = g_8992; ({ const Value t2473[] = {Value(0.0), ({ const Value t2474[] = {({ const Value t2475[] = {col_8989, get(L3_8969, NM(48), SITE(1652)), Value(0.1)}; call(mixc17_8975, undefined, t2475, uint32_t(3)); })}; call(css12_8974, undefined, t2474, uint32_t(1)); })}; invoke(t2472, NM(43), SITE(1653), t2473, uint32_t(2)); }); });
(void)({ const Value t2476 = g_8992; ({ const Value t2477[] = {Value(1.0), ({ const Value t2478[] = {({ const Value t2479[] = {col_8989, get(L3_8969, NM(78), SITE(1654)), Value(0.22)}; call(mixc17_8975, undefined, t2479, uint32_t(3)); })}; call(css12_8974, undefined, t2478, uint32_t(1)); })}; invoke(t2476, NM(43), SITE(1655), t2477, uint32_t(2)); }); });
(void)({ const Value t2480 = g_8992; set(c2_8968, NM(25), t2480, SITE(1656)); t2480; });
(void)({ const Value t2481 = c2_8968; invoke(t2481, NM(176), SITE(1657), nullptr, uint32_t(0)); });
(void)({ const Value t2482 = c2_8968; invoke(t2482, NM(174), SITE(1658), nullptr, uint32_t(0)); });
(void)({ const Value t2483 = l_8988; ({ const Value t2484[] = {Value(function(w201, "", 2, {c2_8968}, 2))}; invoke(t2483, NM(21), SITE(1659), t2484, uint32_t(1)); }); });
(void)({ const Value t2489 = ({ const Value t2485[] = {({ const Value t2486[] = {get(K_8961, NM(48), SITE(1660)), ({ const Value t2487 = L3_8969; ({ const Value t2488[] = {listed({Value(170.0), Value(168.0), Value(150.0)})}; invoke(t2487, NM(282), SITE(1661), t2488, uint32_t(1)); }); }), Value(0.4)}; call(mixc17_8975, undefined, t2486, uint32_t(3)); }), Value(0.9)}; call(css12_8974, undefined, t2485, uint32_t(2)); }); set(c2_8968, NM(173), t2489, SITE(1662)); t2489; });
(void)({ const double t2490 = 1.2; set(c2_8968, NM(177), Value(t2490), SITE(1663)); t2490; });
(void)({ const Value t2491 = c2_8968; invoke(t2491, NM(178), SITE(1664), nullptr, uint32_t(0)); });
(void)({ const Value t2492 = c2_8968; invoke(t2492, NM(174), SITE(1665), nullptr, uint32_t(0)); });
(void)({ const Value t2493 = l_8988; ({ const Value t2494[] = {Value(function(w202, "", 2, {c2_8968}, 2))}; invoke(t2493, NM(21), SITE(1666), t2494, uint32_t(1)); }); });
(void)({ const Value t2497 = ({ const Value t2495[] = {({ const Value t2496[] = {col_8989, get(L3_8969, NM(78), SITE(1667)), Value(0.5)}; call(mixc17_8975, undefined, t2496, uint32_t(3)); }), Value(0.45)}; call(css12_8974, undefined, t2495, uint32_t(2)); }); set(c2_8968, NM(173), t2497, SITE(1668)); t2497; });
(void)({ const double t2498 = 0.7; set(c2_8968, NM(177), Value(t2498), SITE(1669)); t2498; });
(void)({ const Value t2499 = c2_8968; invoke(t2499, NM(178), SITE(1670), nullptr, uint32_t(0)); });
}
} }
double G17_8980 = 640.0; Value s2_8981 = get(K_8961, NM(77), SITE(1671));
{ double i_9004 = std::floor(((num(s2_8981) - 160.0) / G17_8980));
for (; ({ double t2501 = i_9004; (t2501 <= std::ceil((num(add(s2_8981, Value(420.0))) / G17_8980))); }); (i_9004 = (i_9004 + 1.0))) {
{
double X_9005 = (({ double t2503 = i_9004; (t2503 + (0.7 * num(({ const Value t2502[] = {get(world_8970, NM(131), SITE(1672)), Value(1500.0), Value(i_9004)}; call(G.hash_228, undefined, t2502, uint32_t(3)); })))); }) * G17_8980);
if ((less(({ const Value t2504 = land2_8971; ({ const Value t2505[] = {Value(X_9005)}; invoke(t2504, NM(63), SITE(1673), t2505, uint32_t(1)); }); }), Value(0.98), 0) || !truthy(({ const Value t2506 = world_8970; ({ const Value t2507[] = {Value(X_9005), Value(function(w203, "", 1, {}, 2))}; invoke(t2506, NM(317), SITE(1674), t2507, uint32_t(2)); }); })))) {
continue;
}
Value xa_9006 = ({ const Value t2508[] = {Value(X_9005), Value(149.0)}; call(PX_8972, undefined, t2508, uint32_t(2)); }); Value xb_9007 = ({ const Value t2509[] = {Value(X_9005), Value(112.0)}; call(PX_8972, undefined, t2509, uint32_t(2)); }); Value ya_9008 = ({ const Value t2510[] = {({ const Value t2511 = land2_8971; ({ const Value t2512[] = {Value(X_9005), Value(149.0)}; invoke(t2511, NM(53), SITE(1675), t2512, uint32_t(2)); }); }), Value(149.0)}; call(PY_8973, undefined, t2510, uint32_t(2)); }); Value yb_9009 = f196(X_9005, PY_8973, land2_8971);
(void)({ const Value t2513 = c2_8968; invoke(t2513, NM(174), SITE(1676), nullptr, uint32_t(0)); });
for (Walk t2514(listed({Value((-1.0)), Value(1.0)})); t2514.next();) { Value d_9011 = t2514.now();
{
(void)({ const Value t2515 = c2_8968; ({ const Value t2516[] = {add(xa_9006, Value((num(d_9011) * 2.0))), ya_9008}; invoke(t2515, NM(181), SITE(1677), t2516, uint32_t(2)); }); });
(void)({ const Value t2517 = c2_8968; ({ const Value t2518[] = {add(xb_9007, Value((num(d_9011) * 2.8))), yb_9009}; invoke(t2517, NM(180), SITE(1678), t2518, uint32_t(2)); }); });
}
}
{ double e_9012 = 1.0;
for (; (e_9012 < 9.0); (e_9012 = (e_9012 + 1.0))) {
{
double u_9013 = (e_9012 / 9.0); Value w_9014 = ({ const Value t2520[] = {Value(2.0), Value(2.8), Value(u_9013)}; call(G.mix3_225, undefined, t2520, uint32_t(3)); });
(void)({ const Value t2521 = c2_8968; ({ const Value t2522[] = {Value((num(({ const Value t2523[] = {xa_9006, xb_9007, Value(u_9013)}; call(G.mix3_225, undefined, t2523, uint32_t(3)); })) - num(w_9014))), ({ const Value t2524[] = {ya_9008, yb_9009, Value(u_9013)}; call(G.mix3_225, undefined, t2524, uint32_t(3)); })}; invoke(t2521, NM(181), SITE(1679), t2522, uint32_t(2)); }); });
(void)({ const Value t2525 = c2_8968; ({ const Value t2526[] = {add(({ const Value t2527[] = {xa_9006, xb_9007, Value(u_9013)}; call(G.mix3_225, undefined, t2527, uint32_t(3)); }), w_9014), ({ const Value t2528[] = {ya_9008, yb_9009, Value(u_9013)}; call(G.mix3_225, undefined, t2528, uint32_t(3)); })}; invoke(t2525, NM(180), SITE(1680), t2526, uint32_t(2)); }); });
}
} }
(void)({ const Value t2532 = ({ const Value t2529[] = {({ const Value t2530[] = {get(L3_8969, NM(48), SITE(1681)), ({ const Value t2531[] = {Value(150.0)}; call(tone3_8976, undefined, t2531, uint32_t(1)); }), Value(0.3)}; call(mixc17_8975, undefined, t2530, uint32_t(3)); }), Value(0.75)}; call(css12_8974, undefined, t2529, uint32_t(2)); }); set(c2_8968, NM(173), t2532, SITE(1682)); t2532; });
(void)({ const double t2533 = 0.8; set(c2_8968, NM(177), Value(t2533), SITE(1683)); t2533; });
(void)({ const Value t2534 = c2_8968; invoke(t2534, NM(178), SITE(1684), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// y 12345
double f210(double a2_9070, Value T5_9049, Value X_9055, Value d_9065, Value m3_9054) { 
return ({ Value t2708 = element(({ const Value t2706 = T5_9049; ({ const Value t2707[] = {add(X_9055, Value(a2_9070))}; invoke(t2706, NM(53), SITE(1776), t2707, uint32_t(1)); }); }), 1.0); (num(t2708) - ((num(d_9065) * 0.3) * num(m3_9054))); });
}
// lit7 13949
Value f236(double n3_9245, Value K_9239, Value L3_9241) { Globals& G = *now_; 
return ({ const Value t3066 = K_9239; ({ const Value t3067[] = {({ const Value t3068 = K_9239; ({ const Value t3069[] = {({ const Value t3070 = L3_9241; ({ const Value t3071[] = {listed({Value(92.0), Value(100.0), Value(104.0)})}; invoke(t3070, NM(282), SITE(1997), t3071, uint32_t(1)); }); }), G.WARM6_627, Value((0.8 * num(({ const Value t3072 = L3_9241; ({ const Value t3073[] = {Value(n3_9245), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t3072, NM(126), SITE(1998), t3073, uint32_t(4)); }); }))))}; invoke(t3068, NM(249), SITE(1999), t3069, uint32_t(3)); }); })}; invoke(t3066, NM(248), SITE(2000), t3067, uint32_t(1)); }); });
}
// function 15843
Value w268(const Call& c) { Globals& G = *now_; (void)c;   const double up6_9545 = num(c.fn->held_()[0]);  Value v_9548 = c[0]; Value i_9549 = c[1]; 
return Value((((num(v_9548) * num(element(G.LAMP_658, i_9549))) / 255.0) * up6_9545));
}
// across3 20261
Value f423(Value s2_10359, Box* find2_9893, Box* here3_9892, Box* journeys9_9863, Box* JOURNEYS_9857, Box* seed2_9853, Box* N8_9871, Box* chapters_9865, Box* build9_9889, Box* land2_9855, Box* REG_9856) { Globals& G = *now_; 
Value c2_10360 = f417(s2_10359, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889); double x_10361 = (num(s2_10359) - num(get(c2_10360, NM(123), SITE(3450)))); Value l_10362 = get(c2_10360, NM(485), SITE(3451)); Value a2_10363 = ((x_10361 < 120.0) ? f422(f388(c2_10360, journeys9_9863, JOURNEYS_9857, seed2_9853), land2_9855, REG_9856, seed2_9853) : null); Value b_10364 = (((num(get(c2_10360, NM(75), SITE(3452))) - num(s2_10359)) < 120.0) ? f422(f387(c2_10360, journeys9_9863, JOURNEYS_9857, seed2_9853), land2_9855, REG_9856, seed2_9853) : null);
if (truthy(({ const Value t5377 = a2_10363; !truthy(t5377) ? t5377 : Value(!equal(a2_10363, get(element(l_10362, 0.0), NM(49), SITE(3453)))); }))) {
{
Value h4_10368 = ({ const Value t5378[] = {a2_10363, get(element(l_10362, 0.0), NM(49), SITE(3454))}; call(G.taper_254, undefined, t5378, uint32_t(2)); });
if (less(Value(x_10361), h4_10368, 0)) {
return ({ const Value t5379[] = {element(G.SHAPES_236, a2_10363), ({ Value t5380 = G.SHAPES_236; element(t5380, get(element(l_10362, 0.0), NM(49), SITE(3455))); }), Value((0.5 + (0.5 * num(({ const Value t5381[] = {Value((x_10361 / num(h4_10368)))}; call(G.S2_226, undefined, t5381, uint32_t(1)); })))))}; call(G.blend2_238, undefined, t5379, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t5384 = b_10364; !truthy(t5384) ? t5384 : Value(!equal(b_10364, get(({ const Value t5382 = l_10362; ({ const Value t5383[] = {Value((-1.0))}; invoke(t5382, NM(53), SITE(3456), t5383, uint32_t(1)); }); }), NM(49), SITE(3457)))); }))) {
{
Value h4_10369 = ({ const Value t5385[] = {b_10364, get(({ const Value t5386 = l_10362; ({ const Value t5387[] = {Value((-1.0))}; invoke(t5386, NM(53), SITE(3458), t5387, uint32_t(1)); }); }), NM(49), SITE(3459))}; call(G.taper_254, undefined, t5385, uint32_t(2)); }); double d_10370 = (num(get(c2_10360, NM(75), SITE(3460))) - num(s2_10359));
if (less(Value(d_10370), h4_10369, 0)) {
return ({ const Value t5388[] = {({ Value t5391 = G.SHAPES_236; element(t5391, get(({ const Value t5389 = l_10362; ({ const Value t5390[] = {Value((-1.0))}; invoke(t5389, NM(53), SITE(3461), t5390, uint32_t(1)); }); }), NM(49), SITE(3462))); }), element(G.SHAPES_236, b_10364), Value((0.5 - (0.5 * num(({ const Value t5392[] = {Value((d_10370 / num(h4_10369)))}; call(G.S2_226, undefined, t5392, uint32_t(1)); })))))}; call(G.blend2_238, undefined, t5388, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_10362, SITE(3463)), Value(1.0))) {
return ({ Value t5393 = G.SHAPES_236; element(t5393, get(element(l_10362, 0.0), NM(49), SITE(3464))); });
}
double i_10365 = (num(lengthOf(l_10362, SITE(3465))) - 1.0);
while (((i_10365 > 0.0) && less(get(element(l_10362, i_10365), NM(7), SITE(3466)), Value(x_10361), 1))) {
(i_10365 = (i_10365 - 1.0));
}
Value now4_10366 = element(l_10362, i_10365); Value q2_10367 = element(l_10362, (i_10365 + 1.0));
if (truthy(i_10365)) {
{
Value h4_10371 = ({ const Value t5394[] = {get(element(l_10362, (i_10365 - 1.0)), NM(49), SITE(3467)), get(now4_10366, NM(49), SITE(3468))}; call(G.taper_254, undefined, t5394, uint32_t(2)); });
if (less(Value((x_10361 - num(get(now4_10366, NM(7), SITE(3469))))), h4_10371, 0)) {
return ({ const Value t5395[] = {({ Value t5396 = G.SHAPES_236; element(t5396, get(element(l_10362, (i_10365 - 1.0)), NM(49), SITE(3470))); }), ({ Value t5397 = G.SHAPES_236; element(t5397, get(now4_10366, NM(49), SITE(3471))); }), Value((0.5 + (0.5 * num(({ const Value t5398[] = {Value(((x_10361 - num(get(now4_10366, NM(7), SITE(3472)))) / num(h4_10371)))}; call(G.S2_226, undefined, t5398, uint32_t(1)); })))))}; call(G.blend2_238, undefined, t5395, uint32_t(3)); });
}
}
}
if (truthy(q2_10367)) {
{
Value h4_10372 = ({ const Value t5399[] = {get(now4_10366, NM(49), SITE(3473)), get(q2_10367, NM(49), SITE(3474))}; call(G.taper_254, undefined, t5399, uint32_t(2)); });
if (less(Value((num(get(q2_10367, NM(7), SITE(3475))) - x_10361)), h4_10372, 0)) {
return ({ const Value t5400[] = {({ Value t5401 = G.SHAPES_236; element(t5401, get(now4_10366, NM(49), SITE(3476))); }), ({ Value t5402 = G.SHAPES_236; element(t5402, get(q2_10367, NM(49), SITE(3477))); }), Value((0.5 - (0.5 * num(({ const Value t5403[] = {Value(((num(get(q2_10367, NM(7), SITE(3478))) - x_10361) / num(h4_10372)))}; call(G.S2_226, undefined, t5403, uint32_t(1)); })))))}; call(G.blend2_238, undefined, t5400, uint32_t(3)); });
}
}
}
return ({ Value t5404 = G.SHAPES_236; element(t5404, get(now4_10366, NM(49), SITE(3479))); });
}
Value w423(const Call& c) { (void)c; Box* find2_9893 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9892 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9871 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9865 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9889 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_9855 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_9856 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f423(c[0], find2_9893, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889, land2_9855, REG_9856)); }
// pressure 20354
double f441(Value h4_10439) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_10439)) / 288.15)), 5.25588));
}
// accordion 27073
Value w648(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_11547 = c.fn->held_()[0]; const Value L3_11538 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value area5_11545 = c.fn->held_()[3];   
Value a2_11604 = listed({add(element(S37_11547, 0.0), Value(0.06)), Value((num(element(S37_11547, 1.0)) - 0.44))}); Value W9_11605 = ({ const Value t8505[] = {Value(0.18), Value(({ Value t8506 = element(L3_11538, 0.0); (num(t8506) - num(element(a2_11604, 0.0))); }))}; call(G.max2_1007, undefined, t8505, uint32_t(2)); });
{ double i_11606 = 0.0;
for (; (i_11606 < 5.0); (i_11606 = (i_11606 + 1.0))) {
(void)({ Value t8511 = ({ Value t8509 = add(element(a2_11604, 0.0), Value(0.06)); add(t8509, Value((({ double t8508 = i_11606; (t8508 * (num(W9_11605) - 0.06)); }) / 5.0))); }); Value t8512 = add(element(a2_11604, 1.0), Value(0.02)); double t8513 = ((num(W9_11605) - 0.06) / 5.0); f579(t8511, t8512, t8513, 0.3, ({ const Value t8510[] = {(truthy(double(i32(i_11606) & i32(1.0))) ? TX(454) : TX(455))}; call(tint4_11542, undefined, t8510, uint32_t(1)); }), Value(false), area5_11545); });
} }
(void)({ Value t8515 = element(a2_11604, 0.0); Value t8516 = element(a2_11604, 1.0); f579(t8515, t8516, 0.08, 0.34, ({ const Value t8514[] = {TX(79)}; call(tint4_11542, undefined, t8514, uint32_t(1)); }), undefined, area5_11545); });
(void)({ Value t8518 = add(element(a2_11604, 0.0), W9_11605); Value t8519 = element(a2_11604, 1.0); f579(t8518, t8519, 0.08, 0.34, ({ const Value t8517[] = {TX(79)}; call(tint4_11542, undefined, t8517, uint32_t(1)); }), undefined, area5_11545); });
return undefined;
}
// headload 27174
Value w673(const Call& c) { (void)c;   const Value area5_11545 = c.fn->held_()[0]; const Value S37_11547 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value disc_11546 = c.fn->held_()[3];   
(void)({ const Value t8641[] = {listed({listed({Value((num(element(S37_11547, 0.0)) - 0.26)), add(element(S37_11547, 1.0), Value(0.34))}), listed({add(element(S37_11547, 0.0), Value(0.32)), add(element(S37_11547, 1.0), Value(0.34))}), listed({add(element(S37_11547, 0.0), Value(0.24)), add(element(S37_11547, 1.0), Value(0.52))}), listed({Value((num(element(S37_11547, 0.0)) - 0.18)), add(element(S37_11547, 1.0), Value(0.52))})}), ({ const Value t8642[] = {TX(478)}; call(tint4_11542, undefined, t8642, uint32_t(1)); })}; call(area5_11545, undefined, t8641, uint32_t(2)); });
{ double i_11611 = 0.0;
for (; (i_11611 < 4.0); (i_11611 = (i_11611 + 1.0))) {
(void)({ const Value t8644[] = {Value(({ double t8645 = (num(element(S37_11547, 0.0)) - 0.15); (t8645 + (i_11611 * 0.12)); })), add(element(S37_11547, 1.0), Value(0.55)), Value(0.07), ({ const Value t8646[] = {({ Value t8647 = listed({TX(391), TX(479), TX(472), TX(391)}); element(t8647, i_11611); })}; call(tint4_11542, undefined, t8646, uint32_t(1)); }), Value(false)}; call(disc_11546, undefined, t8644, uint32_t(5)); });
} }
return undefined;
}
// bird 30189
Value f765(Value c2_12508, Value x_12509, Value y_12510, Value r_12511, Value f3_12512, Value up6_12513, Value bank7_12514, Value kind3_12515, Value way3_12516, Value neck_12517) { if (missing(up6_12513)) up6_12513 = Value(1.0); if (missing(bank7_12514)) bank7_12514 = Value(0.0); if (missing(kind3_12515)) kind3_12515 = Value(0.0); if (missing(way3_12516)) way3_12516 = Value(0.0); if (missing(neck_12517)) neck_12517 = Value(0.42); 
if (truthy(({ const Value t12179 = way3_12516; !truthy(t12179) ? t12179 : Value(less(r_12511, Value(1.6), 1)); }))) {
{
double q2_12520 = std::fabs(num(way3_12516)); double g_12521 = Jsign(num(way3_12516)); double d_12522 = ((g_12521 * num(r_12511)) * (0.35 + (0.65 * q2_12520))); double a3_12523 = (({ double t12180 = ((std::sin(num(f3_12512)) * 0.8) * num(up6_12513)); (t12180 - (0.26 * (1.0 - num(up6_12513)))); }) * num(r_12511)); double t2_12524 = ((num(bank7_12514) * num(r_12511)) * 0.3); double open11_12525 = (num(r_12511) * (0.95 - (0.75 * q2_12520))); double root_12526 = (num(r_12511) * 0.17); double bow4_12527 = ((-num(r_12511)) * 0.16);
for (Walk t12181(listed({Value((-1.0)), Value(1.0)})); t12181.next();) { Value e_12531 = t12181.now();
{
double k2_12532 = (less(e_12531, Value(0.0), 1) ? 0.86 : 1.0); double tx_12533 = ({ double t12183 = ({ Value t12182 = add(x_12509, Value((num(e_12531) * open11_12525))); (num(t12182) - (((g_12521 * num(r_12511)) * 0.3) * q2_12520)); }); (t12183 + (less(e_12531, Value(0.0), 1) ? (((g_12521 * num(r_12511)) * 0.26) * q2_12520) : 0.0)); }); Value ty_12534 = ({ Value t12184 = add(y_12510, Value((a3_12523 * k2_12532))); add(t12184, Value((num(e_12531) * (-t2_12524)))); });
(void)({ const Value t12185 = c2_12508; ({ const Value t12186[] = {add(x_12509, Value(((g_12521 * root_12526) * 1.2))), y_12510}; invoke(t12185, NM(181), SITE(7930), t12186, uint32_t(2)); }); });
(void)({ const Value t12187 = c2_12508; ({ const Value t12188[] = {Value(({ double t12189 = (num(add(add(x_12509, Value((g_12521 * root_12526))), Value(tx_12533))) / 2.0); (t12189 + ((g_12521 * num(r_12511)) * 0.1)); })), Value(((num(add(y_12510, ty_12534)) / 2.0) + bow4_12527)), Value(tx_12533), ty_12534}; invoke(t12187, NM(227), SITE(7931), t12188, uint32_t(4)); }); });
if (less(r_12511, Value(3.0), 1)) {
(void)({ const Value t12190 = c2_12508; ({ const Value t12191[] = {Value(({ double t12192 = (((num(x_12509) - (g_12521 * root_12526)) + tx_12533) / 2.0); (t12192 - ((g_12521 * num(r_12511)) * 0.04)); })), Value(((num(add(y_12510, ty_12534)) / 2.0) + (bow4_12527 * 0.3))), Value((num(x_12509) - ((g_12521 * root_12526) * 1.3))), y_12510}; invoke(t12190, NM(227), SITE(7932), t12191, uint32_t(4)); }); });
}
}
}
double n3_12528 = (d_12522 * num(neck_12517)); double l_12529 = (d_12522 * 0.5); double k_12530 = (num(r_12511) * 0.1);
(void)({ const Value t12193 = c2_12508; ({ const Value t12194[] = {Value((num(x_12509) - l_12529)), add(y_12510, Value((num(r_12511) * 0.04)))}; invoke(t12193, NM(181), SITE(7933), t12194, uint32_t(2)); }); });
(void)({ const Value t12195 = c2_12508; ({ const Value t12196[] = {x_12509, Value((num(y_12510) - (k_12530 * 0.6))), add(x_12509, Value(n3_12528)), Value((num(y_12510) - (num(r_12511) * 0.05)))}; invoke(t12195, NM(227), SITE(7934), t12196, uint32_t(4)); }); });
if (less(r_12511, Value(3.0), 1)) {
(void)({ const Value t12197 = c2_12508; ({ const Value t12198[] = {add(x_12509, Value((d_12522 * 0.05))), add(y_12510, Value((k_12530 * 1.5))), Value((num(x_12509) - l_12529)), add(y_12510, Value((num(r_12511) * 0.04)))}; invoke(t12197, NM(227), SITE(7935), t12198, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_12518 = ({ double t12200 = (((std::sin(num(f3_12512)) * num(r_12511)) * 0.6) * num(up6_12513)); (t12200 - ({ double t12199 = (num(r_12511) * (equal(kind3_12515, Value(2.0)) ? 0.16 : 0.22)); (t12199 * (1.0 - num(up6_12513))); })); }); double t_12519 = ((num(bank7_12514) * num(r_12511)) * 0.3);
(void)({ const Value t12201 = c2_12508; ({ const Value t12202[] = {Value((num(x_12509) - num(r_12511))), add(add(y_12510, Value(a2_12518)), Value(t_12519))}; invoke(t12201, NM(181), SITE(7936), t12202, uint32_t(2)); }); });
(void)({ const Value t12203 = c2_12508; ({ const Value t12204[] = {Value((num(x_12509) - (num(r_12511) * 0.45))), Value((({ double t12205 = (num(y_12510) - (num(r_12511) * 0.3)); (t12205 - (truthy(up6_12513) ? ((std::sin(num(f3_12512)) * num(r_12511)) * 0.12) : 0.0)); }) + (t_12519 * 0.4))), x_12509, y_12510}; invoke(t12203, NM(227), SITE(7937), t12204, uint32_t(4)); }); });
(void)({ const Value t12206 = c2_12508; ({ const Value t12207[] = {add(x_12509, Value((num(r_12511) * 0.45))), Value((({ double t12208 = (num(y_12510) - (num(r_12511) * 0.3)); (t12208 - (truthy(up6_12513) ? ((std::sin(num(f3_12512)) * num(r_12511)) * 0.12) : 0.0)); }) - (t_12519 * 0.4))), add(x_12509, r_12511), Value((num(add(y_12510, Value(a2_12518))) - t_12519))}; invoke(t12206, NM(227), SITE(7938), t12207, uint32_t(4)); }); });
if ((equal(kind3_12515, Value(2.0)) && less(r_12511, Value(4.0), 1))) {
{
(void)({ const Value t12209 = c2_12508; ({ const Value t12210[] = {x_12509, Value((num(y_12510) - (num(r_12511) * 0.05)))}; invoke(t12209, NM(181), SITE(7939), t12210, uint32_t(2)); }); });
(void)({ const Value t12211 = c2_12508; ({ const Value t12212[] = {add(x_12509, Value((num(r_12511) * 0.02))), add(y_12510, Value((num(r_12511) * 0.2)))}; invoke(t12211, NM(180), SITE(7940), t12212, uint32_t(2)); }); });
(void)({ const Value t12213 = c2_12508; ({ const Value t12214[] = {Value((num(x_12509) - num(r_12511))), add(add(y_12510, Value(a2_12518)), Value(t_12519))}; invoke(t12213, NM(181), SITE(7941), t12214, uint32_t(2)); }); });
(void)({ const Value t12215 = c2_12508; ({ const Value t12216[] = {Value((num(x_12509) - (num(r_12511) * 1.08))), Value(({ Value t12217 = add(add(y_12510, Value(a2_12518)), Value(t_12519)); (num(t12217) - (num(r_12511) * 0.1)); }))}; invoke(t12215, NM(180), SITE(7942), t12216, uint32_t(2)); }); });
(void)({ const Value t12218 = c2_12508; ({ const Value t12219[] = {add(x_12509, r_12511), Value((num(add(y_12510, Value(a2_12518))) - t_12519))}; invoke(t12218, NM(181), SITE(7943), t12219, uint32_t(2)); }); });
(void)({ const Value t12220 = c2_12508; ({ const Value t12221[] = {add(x_12509, Value((num(r_12511) * 1.08))), Value(({ double t12222 = (num(add(y_12510, Value(a2_12518))) - t_12519); (t12222 - (num(r_12511) * 0.1)); }))}; invoke(t12220, NM(180), SITE(7944), t12221, uint32_t(2)); }); });
}
}
return undefined;
}
Value w765(const Call& c) { (void)c;  return Value(f765(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// rows4 31127
Value f809(Value V4_12808, Value x_12809, double y_12810, double w_12811, double h4_12812, double m3_12813, Value id_12814, Value tall2_12815, Value r_12736, Value heap5_12764) { Globals& G = *now_; if (missing(tall2_12815)) tall2_12815 = Value(0.0); 
{ double e_12816 = 0.0;
for (; (e_12816 < m3_12813); (e_12816 = (e_12816 + 1.0))) {
{
double y02_12817 = (y_12810 + ((e_12816 * h4_12812) / m3_12813));
Value u_12818 = add(x_12809, Value(0.04)); double k_12819 = 0.0; double col_12820 = double(i32((num(({ const Value t13042[] = {id_12814, Value(e_12816)}; call(r_12736, undefined, t13042, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t13043 = u_12818; less(t13043, Value((num(add(x_12809, Value(w_12811))) - 0.07)), 0); })) {
{
if ((Jmod(k_12819, 4.0) == 0.0)) {
(void)(col_12820 = double(i32((num(({ const Value t13044[] = {id_12814, Value(e_12816), Value(k_12819)}; call(r_12736, undefined, t13044, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_12821 = (truthy(tall2_12815) ? 0.085 : (0.1 + (0.12 * num(({ const Value t13045[] = {id_12814, Value(e_12816), Value(double(i32(k_12819) >> (u32(2.0) & 31))), Value(3.0)}; call(r_12736, undefined, t13045, uint32_t(4)); }))))); double t_12822 = ((h4_12812 / m3_12813) * (truthy(tall2_12815) ? 0.7 : (0.42 + (0.38 * num(({ const Value t13046[] = {id_12814, Value(e_12816), Value(double(i32(k_12819) >> (u32(2.0) & 31))), Value(4.0)}; call(r_12736, undefined, t13046, uint32_t(4)); }))))));
if (less(({ const Value t13047[] = {id_12814, Value(e_12816), Value(k_12819), Value(5.0)}; call(r_12736, undefined, t13047, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t13050 = col_12820; Value t13051 = u_12818; f805(V4_12808, t13050, t13051, (y02_12817 + 0.03), (num(({ const Value t13048[] = {Value(g_12821), Value(({ double t13049 = (num(add(x_12809, Value(w_12811))) - 0.04); (t13049 - num(u_12818)); }))}; call(G.min6_1200, undefined, t13048, uint32_t(2)); })) - 0.015), t_12822, heap5_12764); });
}
(void)(u_12818 = add(u_12818, Value((g_12821 + 0.008))));
(k_12819 = (k_12819 + 1.0));
}
}
}
} }
return undefined;
}
// function 31246
Value w817(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12721 = c.fn->held_()[0]; const Value p_12726 = c.fn->held_()[1]; const Value css12_12723 = c.fn->held_()[2]; const Value I2_12738 = c.fn->held_()[3]; const Value T5_12716 = c.fn->held_()[4]; const Value n3_12728 = c.fn->held_()[5];   
Value V4_12864 = ({ const Value t13094[] = {add(get(G.IN_1209, NM(376), SITE(8464)), Value(0.28))}; call(box10_12721, undefined, t13094, uint32_t(1)); });
(void)({ const Value t13095 = V4_12864; ({ const Value t13096[] = {Value((num(get(p_12726, NM(550), SITE(8465))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f796(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728)}; invoke(t13095, NM(229), SITE(8466), t13096, uint32_t(5)); }); });
(void)({ const Value t13097 = V4_12864; ({ const Value t13098[] = {Value((num(get(p_12726, NM(550), SITE(8467))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f796(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728), Value(false)}; invoke(t13097, NM(229), SITE(8468), t13098, uint32_t(6)); }); });
(void)({ const Value t13099 = V4_12864; ({ const Value t13100[] = {Value((num(get(p_12726, NM(550), SITE(8469))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f796(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728), Value(false)}; invoke(t13099, NM(229), SITE(8470), t13100, uint32_t(6)); }); });
return undefined;
}
// slab3 31903
Value f846(Value xa_13047, Value xb_13048, Value za_13049, Value zb_13050, Value q2_13051, Value al_13052, Value X02_13016, Value X12_13017, Value c2_13009, Value PX_13014, Value PY_13015, Value world_13010, Value css12_13011) { if (missing(al_13052)) al_13052 = Value(1.0); 
if ((less(xb_13048, X02_13016, 0) || less(xa_13047, X12_13017, 1))) {
return undefined;
}
(void)({ const Value t13424 = c2_13009; invoke(t13424, NM(174), SITE(8714), nullptr, uint32_t(0)); });
(void)({ const Value t13425 = c2_13009; ({ const Value t13426[] = {({ const Value t13427[] = {xa_13047, za_13049}; call(PX_13014, undefined, t13427, uint32_t(2)); }), ({ const Value t13428[] = {({ const Value t13429 = world_13010; ({ const Value t13430[] = {xa_13047}; invoke(t13429, NM(40), SITE(8715), t13430, uint32_t(1)); }); }), za_13049}; call(PY_13015, undefined, t13428, uint32_t(2)); })}; invoke(t13425, NM(181), SITE(8716), t13426, uint32_t(2)); }); });
(void)({ const Value t13431 = c2_13009; ({ const Value t13432[] = {({ const Value t13433[] = {xb_13048, za_13049}; call(PX_13014, undefined, t13433, uint32_t(2)); }), ({ const Value t13434[] = {({ const Value t13435 = world_13010; ({ const Value t13436[] = {xb_13048}; invoke(t13435, NM(40), SITE(8717), t13436, uint32_t(1)); }); }), za_13049}; call(PY_13015, undefined, t13434, uint32_t(2)); })}; invoke(t13431, NM(180), SITE(8718), t13432, uint32_t(2)); }); });
(void)({ const Value t13437 = c2_13009; ({ const Value t13438[] = {({ const Value t13439[] = {xb_13048, zb_13050}; call(PX_13014, undefined, t13439, uint32_t(2)); }), ({ const Value t13440[] = {({ const Value t13441 = world_13010; ({ const Value t13442[] = {xb_13048}; invoke(t13441, NM(40), SITE(8719), t13442, uint32_t(1)); }); }), zb_13050}; call(PY_13015, undefined, t13440, uint32_t(2)); })}; invoke(t13437, NM(180), SITE(8720), t13438, uint32_t(2)); }); });
(void)({ const Value t13443 = c2_13009; ({ const Value t13444[] = {({ const Value t13445[] = {xa_13047, zb_13050}; call(PX_13014, undefined, t13445, uint32_t(2)); }), ({ const Value t13446[] = {({ const Value t13447 = world_13010; ({ const Value t13448[] = {xa_13047}; invoke(t13447, NM(40), SITE(8721), t13448, uint32_t(1)); }); }), zb_13050}; call(PY_13015, undefined, t13446, uint32_t(2)); })}; invoke(t13443, NM(180), SITE(8722), t13444, uint32_t(2)); }); });
(void)({ const Value t13449 = c2_13009; invoke(t13449, NM(179), SITE(8723), nullptr, uint32_t(0)); });
(void)({ const Value t13451 = ({ const Value t13450[] = {q2_13051, al_13052}; call(css12_13011, undefined, t13450, uint32_t(2)); }); set(c2_13009, NM(25), t13451, SITE(8724)); t13451; });
(void)({ const Value t13452 = c2_13009; invoke(t13452, NM(176), SITE(8725), nullptr, uint32_t(0)); });
return undefined;
}
Value w846(const Call& c) { (void)c; const Value X02_13016 = c.fn->held_()[0]; const Value X12_13017 = c.fn->held_()[1]; const Value c2_13009 = c.fn->held_()[2]; const Value PX_13014 = c.fn->held_()[3]; const Value PY_13015 = c.fn->held_()[4]; const Value world_13010 = c.fn->held_()[5]; const Value css12_13011 = c.fn->held_()[6]; return Value(f846(c[0], c[1], c[2], c[3], c[4], c[5], X02_13016, X12_13017, c2_13009, PX_13014, PY_13015, world_13010, css12_13011)); }
// function 33630
static Sleeper g1015(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13698 = c[0]; 
Value a2_13699 = ({ const Value t15555 = S37_13698; ({ const Value t15556[] = {({ Obj* t15557 = object(12); copyInto(t15557, ({ const Value t15558 = S37_13698; ({ const Value t15559[] = {TX(715)}; invoke(t15558, NM(936), SITE(10011), t15559, uint32_t(1)); }); })); t15557->put(NM(86), TX(1049)); t15557->put(NM(92), TX(1049)); t15557->put(NM(685), TX(362)); t15557->put(NM(677), TX(1049)); t15557->put(NM(697), Value(1.0)); t15557->put(NM(156), TX(525)); t15557->put(NM(98), Value(0.0)); t15557->put(NM(696), Value(0.0)); t15557->put(NM(159), Value(0.0)); t15557->put(NM(95), Value(0.0)); t15557->put(NM(88), Value(0.0)); Value{t15557}; }), TX(730)}; invoke(t15555, NM(947), SITE(10012), t15556, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15560 = a2_13699; ({ const Value t15561[] = {get(S37_13698, NM(7), SITE(10013)), get(S37_13698, NM(133), SITE(10014))}; invoke(t15560, NM(945), SITE(10015), t15561, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15562 = a2_13699; ({ const Value t15563[] = {TX(1031), Value(4.0)}; invoke(t15562, NM(949), SITE(10016), t15563, uint32_t(2)); }); })});
(void)({ const Value t15564 = S37_13698; ({ const Value t15565[] = {TX(782), Value((-14.0)), a2_13699}; invoke(t15564, NM(930), SITE(10017), t15565, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15566 = a2_13699; ({ const Value t15567[] = {TX(511), Value(1.6)}; invoke(t15566, NM(949), SITE(10018), t15567, uint32_t(2)); }); })});
Value l_13700 = ({ const Value t15568[] = {S37_13698, listed({TX(943), TX(714), TX(762)}), Value(2.0), TX(9)}; call(G.group_1287, undefined, t15568, uint32_t(4)); });
(void)(co_await Each{({ const Value t15569 = S37_13698; ({ Arr* t15570 = array(1); spread(t15570, ({ const Value t15571 = l_13700; ({ const Value t15572[] = {Value(function(w1016, "", 2, {S37_13698}, 2))}; invoke(t15571, NM(16), SITE(10019), t15572, uint32_t(1)); }); })); const Value t15570r = invoke(t15569, NM(285), SITE(10020), t15570->a, uint32_t(t15570->n)); keep(t15570); t15570r; }); })});
(void)({ const Value t15573 = l_13700; ({ const Value t15574[] = {Value(function(w1017, "", 1, {}, 2))}; invoke(t15573, NM(21), SITE(10021), t15574, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15575 = S37_13698; ({ Arr* t15576 = array(2); t15576->push(({ const Value t15577 = a2_13699; ({ const Value t15578[] = {TX(781), Value(7.0), made(SHAPE(118), {TX(1050)})}; invoke(t15577, NM(949), SITE(10022), t15578, uint32_t(3)); }); })); spread(t15576, ({ const Value t15579 = l_13700; ({ const Value t15580[] = {Value(function(w1018, "", 1, {S37_13698}, 2))}; invoke(t15579, NM(16), SITE(10023), t15580, uint32_t(1)); }); })); const Value t15576r = invoke(t15575, NM(285), SITE(10024), t15576->a, uint32_t(t15576->n)); keep(t15576); t15576r; }); })});
(void)({ const Value t15581 = S37_13698; ({ const Value t15582[] = {TX(836), Value((-14.0)), element(l_13700, 0.0)}; invoke(t15581, NM(930), SITE(10025), t15582, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15583 = a2_13699; ({ const Value t15584[] = {TX(965), Value(2.0)}; invoke(t15583, NM(949), SITE(10026), t15584, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15585 = S37_13698; ({ Arr* t15586 = array(2); t15586->push(({ const Value t15587 = a2_13699; ({ const Value t15588[] = {Value((-1.0))}; invoke(t15587, NM(951), SITE(10027), t15588, uint32_t(1)); }); })); spread(t15586, ({ const Value t15589 = l_13700; ({ const Value t15590[] = {Value(function(w1019, "", 1, {}, 2))}; invoke(t15589, NM(16), SITE(10028), t15590, uint32_t(1)); }); })); const Value t15586r = invoke(t15585, NM(285), SITE(10029), t15586->a, uint32_t(t15586->n)); keep(t15586); t15586r; }); })});
co_return undefined;
}
Value w1015(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1015(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33937
static Sleeper g1064(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13799 = c[0]; 
Value l_13800 = ({ const Value t16196[] = {S37_13799, listed({TX(39), TX(714)}), Value(3.0)}; call(G.group_1287, undefined, t16196, uint32_t(3)); });
(void)({ const Value t16197 = l_13800; ({ const Value t16198[] = {Value(function(w1065, "", 1, {}, 2))}; invoke(t16197, NM(21), SITE(10471), t16198, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16199 = S37_13799; ({ Arr* t16200 = array(1); spread(t16200, ({ const Value t16201 = l_13800; ({ const Value t16202[] = {Value(function(w1066, "", 2, {S37_13799}, 2))}; invoke(t16201, NM(16), SITE(10472), t16202, uint32_t(1)); }); })); const Value t16200r = invoke(t16199, NM(285), SITE(10473), t16200->a, uint32_t(t16200->n)); keep(t16200); t16200r; }); })});
for (Walk t16203(listed({TX(775), TX(1091), TX(860), TX(1091), TX(279), TX(775), TX(965)})); t16203.next();) { Value p_13804 = t16203.now();
{
Value d_13805 = ({ const Value t16204 = S37_13799; ({ const Value t16205[] = {Value((-1.0)), Value(1.0)}; invoke(t16204, NM(946), SITE(10474), t16205, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16206 = S37_13799; ({ Arr* t16207 = array(1); spread(t16207, ({ const Value t16208 = l_13800; ({ const Value t16209[] = {Value(function(w1067, "", 1, {p_13804, d_13805}, 2))}; invoke(t16208, NM(16), SITE(10475), t16209, uint32_t(1)); }); })); const Value t16207r = invoke(t16206, NM(285), SITE(10476), t16207->a, uint32_t(t16207->n)); keep(t16207); t16207r; }); })});
}
}
(void)(co_await Each{({ const Value t16210 = S37_13799; ({ Arr* t16211 = array(1); spread(t16211, ({ const Value t16212 = l_13800; ({ const Value t16213[] = {Value(function(w1068, "", 1, {}, 2))}; invoke(t16212, NM(16), SITE(10477), t16213, uint32_t(1)); }); })); const Value t16211r = invoke(t16210, NM(285), SITE(10478), t16211->a, uint32_t(t16211->n)); keep(t16211); t16211r; }); })});
co_return undefined;
}
Value w1064(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1064(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34162
Value w1106(const Call& c) { (void)c;     Value a2_13883 = c[0]; 
return ({ const Value t16699 = a2_13883; ({ const Value t16700[] = {Value(1.0)}; invoke(t16699, NM(951), SITE(10832), t16700, uint32_t(1)); }); });
}
// function 34715
static Sleeper g1178(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14055 = c[0]; 
Value v_14056 = (co_await Each{({ const Value t17978 = S37_14055; ({ const Value t17979[] = {made(SHAPE(255), {TX(1163)})}; invoke(t17978, NM(957), SITE(11635), t17979, uint32_t(1)); }); })});
if (!truthy(v_14056)) {
co_return undefined;
}
Value a2_14057 = ({ const Value t17980 = v_14056; ({ const Value t17981[] = {TX(727)}; invoke(t17980, NM(951), SITE(11636), t17981, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17982 = a2_14057; ({ const Value t17983[] = {add(get(v_14056, NM(562), SITE(11637)), Value(0.5)), get(v_14056, NM(109), SITE(11638))}; invoke(t17982, NM(945), SITE(11639), t17983, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17984 = a2_14057; ({ const Value t17985[] = {TX(696), Value(14.0), made(SHAPE(235), {TX(1137), Value((-1.0))})}; invoke(t17984, NM(949), SITE(11640), t17985, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17986 = a2_14057; ({ const Value t17987[] = {Value(8.0)}; invoke(t17986, NM(377), SITE(11641), t17987, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17988 = v_14056; ({ const Value t17989[] = {a2_14057}; invoke(t17988, NM(958), SITE(11642), t17989, uint32_t(1)); }); })});
(void)({ const Value t17990 = v_14056; invoke(t17990, NM(959), SITE(11643), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17991 = S37_14055; ({ const Value t17992[] = {Value(1.0)}; invoke(t17991, NM(881), SITE(11644), t17992, uint32_t(1)); }); })});
Value b_14058 = ({ const Value t17993 = S37_14055; ({ const Value t17994[] = {TX(964), TX(730)}; invoke(t17993, NM(947), SITE(11645), t17994, uint32_t(2)); }); });
(void)({ const Value t17995 = S37_14055; ({ const Value t17996[] = {TX(1108), Value((-10.0)), b_14058}; invoke(t17995, NM(930), SITE(11646), t17996, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17997 = b_14058; ({ const Value t17998[] = {add(get(v_14056, NM(376), SITE(11647)), Value(1.4)), get(v_14056, NM(109), SITE(11648)), made(SHAPE(218), {Value(true)})}; invoke(t17997, NM(945), SITE(11649), t17998, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17999 = b_14058; ({ const Value t18000[] = {TX(835), Value(3.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t17999, NM(949), SITE(11650), t18000, uint32_t(3)); }); })});
Value c2_14059 = ({ const Value t18001 = v_14056; ({ const Value t18002[] = {get(a2_14057, NM(56), SITE(11651))}; invoke(t18001, NM(951), SITE(11652), t18002, uint32_t(1)); }); });
(void)({ const Value t18003 = global(NM(50), SITE(11653)); ({ const Value t18004[] = {c2_14059, made(SHAPE(262), {get(a2_14057, NM(86), SITE(11654)), get(a2_14057, NM(92), SITE(11655)), get(a2_14057, NM(156), SITE(11656)), get(a2_14057, NM(84), SITE(11657)), get(a2_14057, NM(158), SITE(11658)), get(a2_14057, NM(98), SITE(11659)), get(a2_14057, NM(99), SITE(11660)), get(a2_14057, NM(90), SITE(11661)), get(a2_14057, NM(89), SITE(11662))})}; invoke(t18003, NM(443), SITE(11663), t18004, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18005 = c2_14059; ({ const Value t18006[] = {add(get(v_14056, NM(562), SITE(11664)), Value(0.5)), get(v_14056, NM(109), SITE(11665))}; invoke(t18005, NM(945), SITE(11666), t18006, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18007 = c2_14059; ({ const Value t18008[] = {TX(983), Value(2.0)}; invoke(t18007, NM(949), SITE(11667), t18008, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18009 = c2_14059; ({ const Value t18010[] = {TX(696), Value(2.0), made(SHAPE(235), {TX(1137), Value((-1.0))})}; invoke(t18009, NM(949), SITE(11668), t18010, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18011 = S37_14055; ({ const Value t18012[] = {({ const Value t18013 = c2_14059; ({ const Value t18014[] = {TX(776), Value(2.0)}; invoke(t18013, NM(949), SITE(11669), t18014, uint32_t(2)); }); }), ({ const Value t18015 = b_14058; ({ const Value t18016[] = {TX(725), Value(3.0)}; invoke(t18015, NM(949), SITE(11670), t18016, uint32_t(2)); }); })}; invoke(t18011, NM(285), SITE(11671), t18012, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18017 = S37_14055; ({ const Value t18018[] = {({ const Value t18019 = v_14056; ({ const Value t18020[] = {c2_14059}; invoke(t18019, NM(958), SITE(11672), t18020, uint32_t(1)); }); }), ({ const Value t18021 = b_14058; invoke(t18021, NM(465), SITE(11673), nullptr, uint32_t(0)); })}; invoke(t18017, NM(285), SITE(11674), t18018, uint32_t(2)); }); })});
(void)({ const Value t18022 = v_14056; invoke(t18022, NM(959), SITE(11675), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18023 = S37_14055; ({ const Value t18024[] = {Value(1.2)}; invoke(t18023, NM(881), SITE(11676), t18024, uint32_t(1)); }); })});
(void)({ const Value t18025 = v_14056; invoke(t18025, NM(960), SITE(11677), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1178(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1178(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35956
Value w1323(const Call& c) { (void)c;     Value a2_14392 = c[0]; 
return ({ const Value t20474 = a2_14392; ({ const Value t20475[] = {TX(776), Value(2.0)}; invoke(t20474, NM(949), SITE(13331), t20475, uint32_t(2)); }); });
}
// function 36309
static Sleeper g1360(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14498 = c[0]; 
Value k_14499 = (equal(get(get(S37_14498, NM(966), SITE(13839)), NM(78), SITE(13840)), TX(57)) ? TX(739) : TX(1288)); Value o_14500 = ({ const Value t21223 = S37_14498; ({ const Value t21224[] = {TX(39), TX(12)}; invoke(t21223, NM(947), SITE(13841), t21224, uint32_t(2)); }); }); Value d_14501 = ({ const Value t21225 = S37_14498; ({ const Value t21226[] = {TX(1189), o_14500, made(SHAPE(210), {Value(false)})}; invoke(t21225, NM(948), SITE(13842), t21226, uint32_t(3)); }); }); Value l_14502 = ({ const Value t21227 = global(NM(169), SITE(13843)); ({ const Value t21228[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w1361, "", 2, {S37_14498, k_14499}, 2))}; invoke(t21227, NM(125), SITE(13844), t21228, uint32_t(2)); }); });
(void)({ const Value t21229 = o_14500; const Value t21231 = get(t21229, NM(7), SITE(13845)); const double t21232 = (num(t21231) - 6.0); set(t21229, NM(7), Value(t21232), SITE(13846)); t21232; });
(void)({ const Value t21233 = S37_14498; ({ const Value t21234[] = {k_14499, Value((-17.0)), element(l_14502, 0.0)}; invoke(t21233, NM(930), SITE(13847), t21234, uint32_t(3)); }); });
(void)({ const Value t21235 = S37_14498; ({ const Value t21236[] = {k_14499, Value((-19.0)), element(l_14502, 3.0), Value(3.0)}; invoke(t21235, NM(930), SITE(13848), t21236, uint32_t(4)); }); });
(void)({ const Value t21237 = S37_14498; ({ const Value t21238[] = {({ const Value t21239 = Value(function(w1362, "", 0, {S37_14498, k_14499, l_14502}, 0)); call(t21239, undefined, nullptr, uint32_t(0)); })}; invoke(t21237, NM(332), SITE(13849), t21238, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21240 = S37_14498; ({ Arr* t21241 = array(2); t21241->push(({ const Value t21242 = o_14500; ({ const Value t21243[] = {Value((num(get(S37_14498, NM(7), SITE(13850))) - 3.0)), Value((num(get(G.Z_1305, NM(562), SITE(13851))) - 0.4)), made(SHAPE(207), {Value(0.8)})}; invoke(t21242, NM(945), SITE(13852), t21243, uint32_t(3)); }); })); spread(t21241, ({ const Value t21244 = l_14502; ({ const Value t21245[] = {Value(function(w1363, "", 2, {S37_14498}, 2))}; invoke(t21244, NM(16), SITE(13853), t21245, uint32_t(1)); }); })); const Value t21241r = invoke(t21240, NM(285), SITE(13854), t21241->a, uint32_t(t21241->n)); keep(t21241); t21241r; }); })});
(void)({ const Value t21246[] = {S37_14498, d_14501, Value((-16.0))}; call(G.bark_1309, undefined, t21246, uint32_t(3)); });
(void)(co_await Each{({ const Value t21247 = o_14500; ({ const Value t21248[] = {Value(1.0), made(SHAPE(207), {Value(0.9)})}; invoke(t21247, NM(951), SITE(13855), t21248, uint32_t(2)); }); })});
co_return undefined;
}
Value w1360(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1360(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36320
static Sleeper g1364(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_14506 = c.fn->held_()[0]; const Value S37_14498 = c.fn->held_()[1]; const Value i_14507 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t21263 = a2_14506; ({ const Value t21264[] = {Value(({ Value t21265 = add(get(S37_14498, NM(7), SITE(13863)), Value(3.0)); (num(t21265) - (num(i_14507) * 0.8)); })), get(a2_14506, NM(133), SITE(13864)), made(SHAPE(207), {Value(0.8)})}; invoke(t21263, NM(945), SITE(13865), t21264, uint32_t(3)); }); })});
(void)({ const double t21266 = 1.0; set(a2_14506, NM(790), Value(t21266), SITE(13866)); t21266; });
(void)(co_await Each{({ const Value t21267 = S37_14498; ({ const Value t21268[] = {({ const Value t21269 = S37_14498; ({ const Value t21270[] = {Value(12.0), Value(20.0)}; invoke(t21269, NM(140), SITE(13867), t21270, uint32_t(2)); }); })}; invoke(t21267, NM(881), SITE(13868), t21268, uint32_t(1)); }); })});
(void)({ const double t21271 = 0.0; set(a2_14506, NM(790), Value(t21271), SITE(13869)); t21271; });
(void)(co_await Each{({ const Value t21272 = a2_14506; ({ const Value t21273[] = {Value(1.0), made(SHAPE(207), {Value(0.8)})}; invoke(t21272, NM(951), SITE(13870), t21273, uint32_t(2)); }); })});
co_return undefined;
}
Value w1364(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1364(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43690
Value w1614(const Call& c) { (void)c;   const double x12_15849 = num(c.fn->held_()[0]); const double yc_15862 = num(c.fn->held_()[1]);  Value e_15880 = c[0]; 
return listed({listed({Value((x12_15849 - 1.5)), Value(yc_15862)}), listed({Value((x12_15849 + (num(e_15880) / 3.0))), Value((yc_15862 + 0.6))}), listed({add(Value(x12_15849), e_15880), Value((yc_15862 + (num(e_15880) / 3.0)))})});
}
// coat_ 46912
Value f1703(Value q2_16481, double w_16482, double al_16483, Value c2_16484, Value P15_16357, Value fill_16360, Value base10_16368, Value ctx_16340, Value o_16345, Value lv_16353, Value d_16347, Value edge5_16373, Value grey_16379, Value ink_16359, double u_16366, Value sun_16362, Value lum2_16361, Value topL_16371, Value footL_16372, Value rgb10_16378) { 
if (!truthy(P15_16357)) {
return f1688(q2_16481, fill_16360, Value(w_16482), Value(al_16483), base10_16368, ctx_16340, P15_16357, grey_16379, edge5_16373, ink_16359, u_16366);
}
if (!truthy(q2_16481)) {
return undefined;
}
(void)({ const Value t27289 = base10_16368; set(ctx_16340, NM(45), t27289, SITE(18132)); t27289; });
(void)({ const Value t27291 = ({ const Value t27290 = c2_16484; truthy(t27290) ? t27290 : fill_16360; }); set(ctx_16340, NM(25), t27291, SITE(18133)); t27291; });
(void)({ const Value t27292 = ctx_16340; ({ const Value t27293[] = {q2_16481}; invoke(t27292, NM(176), SITE(18134), t27293, uint32_t(1)); }); });
{
Value m3_16485 = ({ const Value t27296 = ({ const Value t27294 = get(o_16345, NM(1064), SITE(18135)); !truthy(t27294) ? t27294 : lv_16353; }); !truthy(t27296) ? t27296 : ({ double t27295 = Jmin(3.0, (1500.0 / num(get(d_16347, NM(58), SITE(18136))))); f1600(q2_16481, d_16347, t27295, Value(((less(get(d_16347, NM(58), SITE(18137)), Value(800.0), 1) && !truthy(get(d_16347, NM(798), SITE(18138)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_16485)) {
(void)f1699(m3_16485, 1.0, ctx_16340, base10_16368, o_16345, P15_16357, sun_16362, lum2_16361);
} else {
(void)f1698(q2_16481, MISSING, ctx_16340, topL_16371, footL_16372, P15_16357, o_16345, rgb10_16378, lum2_16361, base10_16368);
}
}
(void)f1687(Value(w_16482), Value(al_16483), u_16366, ctx_16340, base10_16368);
(void)({ const Value t27297 = edge5_16373; set(ctx_16340, NM(173), t27297, SITE(18139)); t27297; });
(void)({ const Value t27298 = ctx_16340; ({ const Value t27299[] = {q2_16481}; invoke(t27298, NM(178), SITE(18140), t27299, uint32_t(1)); }); });
return undefined;
}
// dots3 47596
Value f1735(double n3_16661, double R4_16662, double h4_16663, Value c2_16664, double off3_16665, Value ctx_16340, Value tone3_16358, Value base10_16368, Value blur3_16652) { Globals& G = *now_; if (missing(off3_16665)) off3_16665 = 0.0; 
(void)({ const Value t28089 = ctx_16340; invoke(t28089, NM(174), SITE(18736), nullptr, uint32_t(0)); });
{ double k2_16666 = 0.0;
for (; (k2_16666 < n3_16661); (k2_16666 = (k2_16666 + 1.0))) {
{
double t_16667 = (({ double t28091 = (k2_16666 + off3_16665); (t28091 * G.TAU23_1468); }) / n3_16661);
(void)({ const Value t28092 = ctx_16340; ({ const Value t28093[] = {Value(((R4_16662 * std::cos(t_16667)) + h4_16663)), Value((R4_16662 * std::sin(t_16667)))}; invoke(t28092, NM(181), SITE(18737), t28093, uint32_t(2)); }); });
(void)({ const Value t28094 = ctx_16340; ({ const Value t28095[] = {Value((R4_16662 * std::cos(t_16667))), Value((R4_16662 * std::sin(t_16667))), Value(h4_16663), Value(0.0), Value(G.TAU23_1468)}; invoke(t28094, NM(190), SITE(18738), t28095, uint32_t(5)); }); });
}
} }
(void)({ const Value t28097 = ({ const Value t28096[] = {c2_16664}; call(tone3_16358, undefined, t28096, uint32_t(1)); }); set(ctx_16340, NM(25), t28097, SITE(18739)); t28097; });
(void)({ const double t28098 = (num(base10_16368) * (1.0 - (num(blur3_16652) * 0.8))); set(ctx_16340, NM(45), Value(t28098), SITE(18740)); t28098; });
(void)({ const Value t28099 = ctx_16340; invoke(t28099, NM(176), SITE(18741), nullptr, uint32_t(0)); });
(void)({ const Value t28100 = base10_16368; set(ctx_16340, NM(45), t28100, SITE(18742)); t28100; });
return undefined;
}
// function 55068
Value w1907(const Call& c) { Globals& G = *now_; (void)c;   const double l_18412 = num(c.fn->held_()[0]);   
return Value((G.LANE_232 * l_18412));
}
// function 55276
Value w1961(const Call& c) { (void)c;   Box* mid5_18549 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q4_18521 = c.fn->held_()[1]; const Value e_18655 = c.fn->held_()[2];  Value i_18656 = c[0]; 
return Value(({ double t31760 = f1954(element(Q4_18521, i_18656)); (t31760 + (num(e_18655) * 0.17)); }));
}
// dazzle 56373
Value f2030(Value K_19347, double d_19348) { 
if ((std::fabs(d_19348) < 0.012)) {
return undefined;
}
const Value t32987 = K_19347; needObject(t32987); Value c2_19349 = get(t32987, NM(154), SITE(21315)); Value css12_19350 = get(t32987, NM(248), SITE(21316)); Value box10_19351 = get(t32987, NM(107), SITE(21317)); Value L3_19352 = get(t32987, NM(186), SITE(21318)); Value mixc17_19353 = get(t32987, NM(249), SITE(21319)); Value WHITE33_19354 = get(t32987, NM(1051), SITE(21320));
(void)({ const Value t32991 = ((d_19348 > 0.0) ? ({ const Value t32988[] = {({ const Value t32989[] = {get(L3_19352, NM(289), SITE(21321)), WHITE33_19354, Value(0.55)}; call(mixc17_19353, undefined, t32989, uint32_t(3)); }), Value(Jmin(0.42, (d_19348 * 0.55)))}; call(css12_19350, undefined, t32988, uint32_t(2)); }) : ({ const Value t32990[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_19348) * 0.62)))}; call(css12_19350, undefined, t32990, uint32_t(2)); })); set(c2_19349, NM(25), t32991, SITE(21322)); t32991; });
(void)({ const Value t32992 = c2_19349; ({ const Value t32993[] = {get(box10_19351, NM(7), SITE(21323)), get(box10_19351, NM(8), SITE(21324)), get(box10_19351, NM(4), SITE(21325)), get(box10_19351, NM(197), SITE(21326))}; invoke(t32992, NM(44), SITE(21327), t32993, uint32_t(4)); }); });
return undefined;
}
// parcels 58349
Value f2092(double n3_20112, Value z_20113, double i0_20114, double N8_20115, Value x02_20116, double dx_20117, Box* FARS2_19512, Value world_19384, Box* f3_19403, Box* Y_19542, Box* land2_19400, Box* RG_19396, Box* PX_19418, Value box10_19383, Box* right_19417, Box* seaNow_19507, Value rill_19463, Box* PY_19419, Box* c2_19382, Box* frost_19472, Box* L3_19439, Box* dry6_19473, Box* now4_19464, Box* doy_19428, Box* across3_19558, Box* tone3_19482, Box* carX_19413, Box* s2_19405, Box* dz_19395, Box* yh_19415, Box* H0_19412, Box* bare6_19430, Box* here3_19410, Box* snowy7_19471, Box* white2_19433, Box* ground5_19475, Box* w_19387, Box* sunX_19424, Box* airy2_19480, Value st4_19385) { Globals& G = *now_; 
Value z2_20118 = element(G.Z3_1882, (n3_20112 + 1.0));
if ((!truthy(z2_20118) || less(z2_20118, FARS2_19512->v, 0))) {
return undefined;
}
double W9_20119 = ((num(z_20113) * 0.42) + 26.0); double off4_20120 = (W9_20119 * num(({ const Value t35345[] = {get(world_19384, NM(131), SITE(22859)), Value(949.0), Value(n3_20112)}; call(G.hash_228, undefined, t35345, uint32_t(3)); }))); double a2_20121 = (std::floor((((i0_20114 * dx_20117) - off4_20120) / W9_20119)) - 1.0); double b_20122 = (std::ceil(((((i0_20114 + N8_20115) * dx_20117) - off4_20120) / W9_20119)) + 1.0); double dx2_20123 = ((G.STEP7_1883 * num(z2_20118)) / num(f3_19403->v));
{ double i_20129 = a2_20121;
for (; (i_20129 <= b_20122); (i_20129 = (i_20129 + 1.0))) {
{
double X_20130 = ((i_20129 * W9_20119) + off4_20120); const Value t35349 = listOf(({ const Value t35347 = world_19384; ({ const Value t35348[] = {Value(X_20130)}; invoke(t35347, NM(416), SITE(22860), t35348, uint32_t(1)); }); })); Value ka_20131 = element(t35349, 0.0); Value kb_20132 = element(t35349, 1.0); Value t_20133 = element(t35349, 2.0); Value R4_20134 = (less(({ const Value t35350[] = {get(world_19384, NM(131), SITE(22861)), Value(951.0), Value(i_20129), Value(n3_20112)}; call(G.hash_228, undefined, t35350, uint32_t(4)); }), t_20133, 0) ? kb_20132 : ka_20131); Value l_20135 = get(element(RG_19396->v, R4_20134), NM(876), SITE(22862));
if ((!truthy(lengthOf(l_20135, SITE(22863))) || ({ Value t35352 = ({ const Value t35351[] = {get(world_19384, NM(131), SITE(22864)), Value((950.0 + n3_20112)), Value(i_20129)}; call(G.hash_228, undefined, t35351, uint32_t(3)); }); less(t35352, get(element(RG_19396->v, R4_20134), NM(1436), SITE(22865)), 1); }))) {
continue;
}
double xb_20136 = (X_20130 + (W9_20119 * (less(({ const Value t35353[] = {get(world_19384, NM(131), SITE(22866)), Value(955.0), Value(i_20129), Value(n3_20112)}; call(G.hash_228, undefined, t35353, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_20137 = listed({f2318(Value(X_20130), z_20113, carX_19413, s2_19405, f3_19403, dz_19395), f2318(Value(xb_20136), z_20113, carX_19413, s2_19405, f3_19403, dz_19395), f2318(Value(xb_20136), z2_20118, carX_19413, s2_19405, f3_19403, dz_19395), f2318(Value(X_20130), z2_20118, carX_19413, s2_19405, f3_19403, dz_19395)});
if ((({ double t35355 = ({ Value t35354 = element(p_20137, 1.0); Jmax(num(t35354), num(element(p_20137, 2.0))); }); less(Value(t35355), get(box10_19383, NM(7), SITE(22867)), 0); }) || less(Value(({ Value t35356 = element(p_20137, 0.0); Jmin(num(t35356), num(element(p_20137, 3.0))); })), right_19417->v, 1))) {
continue;
}
if (truthy(({ const Value t35361 = ({ const Value t35357 = seaNow_19507->v; !truthy(t35357) ? t35357 : Value((less(f2094(X_20130, land2_19400, n3_20112, f3_19403, dx2_20123), Value(2.0), 0) || less(f2094(xb_20136, land2_19400, n3_20112, f3_19403, dx2_20123), Value(2.0), 0))); }); truthy(t35361) ? t35361 : ({ const Value t35360 = rill_19463; !truthy(t35360) ? t35360 : Value(((less(f2094(X_20130, land2_19400, n3_20112, f3_19403, dx2_20123), rill_19463, 0) || less(f2094(xb_20136, land2_19400, n3_20112, f3_19403, dx2_20123), rill_19463, 0)) || less(({ const Value t35358 = land2_19400->v; ({ const Value t35359[] = {Value(X_20130), z_20113}; invoke(t35358, NM(53), SITE(22868), t35359, uint32_t(2)); }); }), rill_19463, 0))); }); }))) {
continue;
}
if (truthy(({ const Value t35373 = ({ Value t35363; t35363 = ({ const Value t35364 = get(land2_19400->v, NM(1405), SITE(22869)); if (t35364.none()) goto L35362; lengthOf(t35364, SITE(22870)); }); L35362: t35363; }); !truthy(t35373) ? t35373 : Value((((less(({ const Value t35365 = land2_19400->v; ({ const Value t35366[] = {Value(X_20130), z_20113}; invoke(t35365, NM(321), SITE(22871), t35366, uint32_t(2)); }); }), Value(1.5), 1) || less(({ const Value t35367 = land2_19400->v; ({ const Value t35368[] = {Value(xb_20136), z_20113}; invoke(t35367, NM(321), SITE(22872), t35368, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t35369 = land2_19400->v; ({ const Value t35370[] = {Value(((X_20130 + xb_20136) / 2.0)), z_20113}; invoke(t35369, NM(321), SITE(22873), t35370, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t35371 = land2_19400->v; ({ const Value t35372[] = {Value(((X_20130 + xb_20136) / 2.0)), z2_20118}; invoke(t35371, NM(321), SITE(22874), t35372, uint32_t(2)); }); }), Value(1.5), 1))); }))) {
continue;
}
Value y_20138 = listed({f2093(Value(X_20130), dx_20117, i0_20114, N8_20115, Y_19542), f2093(Value(xb_20136), dx_20117, i0_20114, N8_20115, Y_19542), Value(f2319(f2094(xb_20136, land2_19400, n3_20112, f3_19403, dx2_20123), z2_20118, yh_19415, H0_19412, f3_19403, dz_19395)), Value(f2319(f2094(X_20130, land2_19400, n3_20112, f3_19403, dx2_20123), z2_20118, yh_19415, H0_19412, f3_19403, dz_19395))});
double open11_20139 = (({ double t35376 = ({ Value t35374 = element(y_20138, 2.0); (num(t35374) - num(element(y_20138, 1.0))); }); Jmax(t35376, ({ Value t35375 = element(y_20138, 3.0); (num(t35375) - num(element(y_20138, 0.0))); })); }) - 1.5);
if ((open11_20139 <= 0.0)) {
continue;
}
Value was_20140 = get(c2_19382->v, NM(45), SITE(22875));
(void)({ Value t35378 = c2_19382->v; ({ const double t35377 = (num(was_20140) * Jmin(1.0, (open11_20139 / 1.5))); set(t35378, NM(45), Value(t35377), SITE(22876)); t35377; }); });
Value q2_20141 = f2335(f2330(({ const Value t35379 = L3_19439->v; ({ const Value t35380[] = {({ const Value t35381[] = {get(get(world_19384, NM(78), SITE(22877)), NM(49), SITE(22878)), f2336(f2331(element(l_20135, double(i32(({ Value t35383 = ({ const Value t35382[] = {get(world_19384, NM(131), SITE(22879)), Value(952.0), Value(i_20129), Value(n3_20112)}; call(G.hash_228, undefined, t35382, uint32_t(4)); }); (num(t35383) * num(lengthOf(l_20135, SITE(22880)))); })) | i32(0.0))), doy_19428), world_19384, bare6_19430, doy_19428, here3_19410), doy_19428->v, ({ const Value t35384[] = {get(world_19384, NM(131), SITE(22881)), Value(956.0), Value(i_20129), Value(n3_20112)}; call(G.hash_228, undefined, t35384, uint32_t(4)); }), ({ const Value t35385[] = {get(world_19384, NM(131), SITE(22882)), Value(957.0), Value(i_20129), Value(n3_20112)}; call(G.hash_228, undefined, t35385, uint32_t(4)); })}; call(G.mown_797, undefined, t35381, uint32_t(5)); })}; invoke(t35379, NM(282), SITE(22883), t35380, uint32_t(1)); }); }), L3_19439), undefined, snowy7_19471, white2_19433);
if (less(get(L3_19439->v, NM(649), SITE(22884)), Value(0.002), 1)) {
(void)({ Value t35387 = c2_19382->v; ({ const Value t35386 = f2083(z_20113, q2_20141, Value(less(z_20113, Value(400.0), 2)), Value(0.85), ground5_19475, c2_19382, box10_19383, right_19417, L3_19439, w_19387, sunX_19424, airy2_19480, st4_19385, here3_19410); set(t35387, NM(25), t35386, SITE(22885)); t35386; }); });
} else {
(void)({ Value t35390 = c2_19382->v; ({ const Value t35389 = ({ const Value t35388[] = {f2339(z_20113, q2_20141, ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410), Value(0.85)}; call(G.css2_1813, undefined, t35388, uint32_t(2)); }); set(t35390, NM(25), t35389, SITE(22886)); t35389; }); });
}
(void)({ const Value t35391 = c2_19382->v; invoke(t35391, NM(174), SITE(22887), nullptr, uint32_t(0)); });
(void)({ const Value t35392 = c2_19382->v; ({ const Value t35393[] = {element(p_20137, 0.0), add(element(y_20138, 0.0), Value(0.5))}; invoke(t35392, NM(181), SITE(22888), t35393, uint32_t(2)); }); });
(void)({ const Value t35394 = c2_19382->v; ({ const Value t35395[] = {Value((num(({ Value t35396 = element(p_20137, 0.0); add(t35396, element(p_20137, 1.0)); })) / 2.0)), add(f2093(Value(((X_20130 + xb_20136) / 2.0)), dx_20117, i0_20114, N8_20115, Y_19542), Value(0.5))}; invoke(t35394, NM(180), SITE(22889), t35395, uint32_t(2)); }); });
(void)({ const Value t35397 = c2_19382->v; ({ const Value t35398[] = {element(p_20137, 1.0), add(element(y_20138, 1.0), Value(0.5))}; invoke(t35397, NM(180), SITE(22890), t35398, uint32_t(2)); }); });
(void)({ const Value t35399 = c2_19382->v; ({ const Value t35400[] = {element(p_20137, 2.0), Value(({ Value t35401 = element(y_20138, 1.0); Jmax(num(t35401), num(element(y_20138, 2.0))); }))}; invoke(t35399, NM(180), SITE(22891), t35400, uint32_t(2)); }); });
(void)({ const Value t35402 = c2_19382->v; ({ const Value t35403[] = {element(p_20137, 3.0), Value(({ Value t35404 = element(y_20138, 0.0); Jmax(num(t35404), num(element(y_20138, 3.0))); }))}; invoke(t35402, NM(180), SITE(22892), t35403, uint32_t(2)); }); });
(void)({ const Value t35405[] = {Value(function(w2095, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 2))}; call(G.plain_468, undefined, t35405, uint32_t(1)); });
if (((less(z_20113, Value(500.0), 0) && !truthy(get(element(RG_19396->v, R4_20134), NM(1434), SITE(22893)))) && less(({ const Value t35406[] = {get(world_19384, NM(131), SITE(22894)), Value(953.0), Value(i_20129), Value(n3_20112)}; call(G.hash_228, undefined, t35406, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t35407 = c2_19382->v; invoke(t35407, NM(174), SITE(22895), nullptr, uint32_t(0)); });
{ double e_20142 = 1.0;
for (; (e_20142 < 7.0); (e_20142 = (e_20142 + 1.0))) {
{
double u_20143 = (e_20142 / 7.0);
(void)({ const Value t35409 = c2_19382->v; ({ const Value t35410[] = {({ const Value t35411[] = {element(p_20137, 0.0), element(p_20137, 1.0), Value(u_20143)}; call(G.mix3_225, undefined, t35411, uint32_t(3)); }), add(f2093(({ const Value t35412[] = {Value(X_20130), Value(xb_20136), Value(u_20143)}; call(G.mix3_225, undefined, t35412, uint32_t(3)); }), dx_20117, i0_20114, N8_20115, Y_19542), Value(1.0))}; invoke(t35409, NM(181), SITE(22896), t35410, uint32_t(2)); }); });
(void)({ const Value t35413 = c2_19382->v; ({ const Value t35414[] = {({ const Value t35415[] = {element(p_20137, 3.0), element(p_20137, 2.0), Value(u_20143)}; call(G.mix3_225, undefined, t35415, uint32_t(3)); }), Value(({ Value t35417 = element(y_20138, 0.0); Jmax(num(t35417), num(({ const Value t35416[] = {element(y_20138, 3.0), element(y_20138, 2.0), Value(u_20143)}; call(G.mix3_225, undefined, t35416, uint32_t(3)); }))); }))}; invoke(t35413, NM(180), SITE(22897), t35414, uint32_t(2)); }); });
}
} }
(void)({ Value t35421 = c2_19382->v; ({ const Value t35420 = ({ const Value t35418[] = {({ const Value t35419[] = {q2_20141, get(L3_19439->v, NM(78), SITE(22898)), Value(0.6)}; call(G.mixc2_1814, undefined, t35419, uint32_t(3)); }), Value(0.5)}; call(G.css2_1813, undefined, t35418, uint32_t(2)); }); set(t35421, NM(173), t35420, SITE(22899)); t35420; }); });
(void)({ const double t35422 = 0.7; set(c2_19382->v, NM(177), Value(t35422), SITE(22900)); t35422; });
(void)({ const Value t35423 = c2_19382->v; invoke(t35423, NM(178), SITE(22901), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t35424 = was_20140; set(c2_19382->v, NM(45), t35424, SITE(22902)); t35424; });
}
} }
return undefined;
}
// function 59038
Value w2154(const Call& c) { (void)c;   const Value l_20531 = c.fn->held_()[0]; Box* i_20575 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_20584 = 9.0; double b2_20585 = (-9.0); double d2_20586 = 9.0; double e2_20587 = (-9.0);
for (Walk t36503(({ const Value t36504 = get(element(l_20531, i_20575->v), NM(223), SITE(23491)); truthy(t36504) ? t36504 : listed({element(l_20531, i_20575->v)}); })); t36503.next();) { Value p_20588 = t36503.now();
for (Walk t36505(p_20588); t36505.next();) { const Value t36506 = listOf(t36505.now()); Value x_20589 = element(t36506, 0.0); Value y_20590 = element(t36506, 1.0);
{
(void)(a3_20584 = Jmin(a3_20584, num(x_20589)));
(void)(b2_20585 = Jmax(b2_20585, num(x_20589)));
(void)(d2_20586 = Jmin(d2_20586, num(y_20590)));
(void)(e2_20587 = Jmax(e2_20587, num(y_20590)));
}
}
}
return listed({Value(a3_20584), Value(b2_20585), Value(d2_20586), Value(e2_20587)});
}
// wires 59083
Value f2161(double z_20621, bool pole2_20622, Value world_19384, Box* s2_19405, Box* right_19417, Box* carX_19413, Box* dz_19395, Box* f3_19403, Value box10_19383, Box* tone3_19482, Box* L3_19439, Box* airy2_19480, Box* smear_19483, Value st4_19385, Box* PX_19418, Box* RG_19396, Box* land2_19400, Box* PY_19419, Box* c2_19382, Box* ground5_19475, Box* here3_19410, Box* yh_19415, Box* H0_19412) { Globals& G = *now_; 
if (truthy(get(get(world_19384, NM(78), SITE(23513)), NM(874), SITE(23514)))) {
return undefined;
}
Value w0_20623 = ({ const Value t36540 = world_19384; ({ const Value t36541[] = {s2_19405->v}; invoke(t36540, NM(424), SITE(23515), t36541, uint32_t(1)); }); }); Value w1_20624 = ({ const Value t36542 = world_19384; ({ const Value t36543[] = {add(s2_19405->v, Value((({ double t36544 = (num(right_19417->v) - num(carX_19413->v)); (t36544 * num(add(Value(z_20621), dz_19395->v))); }) / num(f3_19403->v))))}; invoke(t36542, NM(424), SITE(23516), t36543, uint32_t(1)); }); }); Value use_20625 = ({ const Value t36545 = listed({w0_20623, w1_20624}); ({ const Value t36546[] = {Value(function(w2162, "", 1, {Value(pole2_20622)}, 2))}; invoke(t36545, NM(370), SITE(23517), t36546, uint32_t(1)); }); });
if (!truthy(use_20625)) {
return undefined;
}
double gap3_20626 = (pole2_20622 ? 46.0 : 300.0); double m3_20627 = (num(f3_19403->v) / num(add(Value(z_20621), dz_19395->v))); double tall2_20628 = (pole2_20622 ? 8.5 : 44.0); double i0_20629 = (std::floor(((num(s2_19405->v) - ((num(carX_19413->v) - num(get(box10_19383, NM(7), SITE(23518)))) / m3_20627)) / gap3_20626)) - 1.0); double i1_20630 = (std::ceil((num(add(s2_19405->v, Value(((num(right_19417->v) - num(carX_19413->v)) / m3_20627)))) / gap3_20626)) + 1.0); Value col_20631 = ({ const Value t36547[] = {({ const Value t36548[] = {({ const Value t36549[] = {f2339(Value(z_20621), ({ const Value t36550 = L3_19439->v; ({ const Value t36551[] = {(pole2_20622 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t36550, NM(282), SITE(23519), t36551, uint32_t(1)); }); }), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410), get(L3_19439->v, NM(78), SITE(23520)), Value((0.5 * (1.0 - num(get(L3_19439->v, NM(278), SITE(23521))))))}; call(G.mixc2_1814, undefined, t36549, uint32_t(3)); }), get(L3_19439->v, NM(289), SITE(23522)), Value((f2337(Value(z_20621), st4_19385, here3_19410) * 0.5))}; call(G.mixc2_1814, undefined, t36548, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t36552[] = {Value(((num(smear_19483->v) * m3_20627) / 10.0))}; call(G.clamp4_224, undefined, t36552, uint32_t(1)); }))))))}; call(G.css2_1813, undefined, t36547, uint32_t(2)); });

(void)({ const Value t36553 = col_20631; set(c2_19382->v, NM(173), t36553, SITE(23523)); t36553; });
(void)({ const double t36554 = (pole2_20622 ? 1.1 : 0.8); set(c2_19382->v, NM(177), Value(t36554), SITE(23524)); t36554; });
{ double i_20643 = i0_20629; Value o_20644 = f2164((i0_20629 - 1.0), world_19384, gap3_20626, PX_19418, z_20621, RG_19396, st4_19385, land2_19400, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, pole2_20622, yh_19415, H0_19412); Value a2_20645 = f2164(i0_20629, world_19384, gap3_20626, PX_19418, z_20621, RG_19396, st4_19385, land2_19400, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, pole2_20622, yh_19415, H0_19412); Value b_20646 = undefined;
for (; (i_20643 < i1_20630); (i_20643 = (i_20643 + 1.0)), (void)(o_20644 = a2_20645), (void)(a2_20645 = b_20646)) {
{
(void)(b_20646 = f2164((i_20643 + 1.0), world_19384, gap3_20626, PX_19418, z_20621, RG_19396, st4_19385, land2_19400, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, pole2_20622, yh_19415, H0_19412));
if ((!truthy(element(a2_20645, 3.0)) || (!truthy(element(o_20644, 3.0)) && !truthy(element(b_20646, 3.0))))) {
continue;
}
double A4_20647 = (tall2_20628 * m3_20627);
(void)({ const Value t36556 = c2_19382->v; invoke(t36556, NM(174), SITE(23525), nullptr, uint32_t(0)); });
if (pole2_20622) {
{
(void)({ const Value t36557 = c2_19382->v; ({ const Value t36558[] = {element(a2_20645, 0.0), element(a2_20645, 1.0)}; invoke(t36557, NM(181), SITE(23526), t36558, uint32_t(2)); }); });
(void)({ const Value t36559 = c2_19382->v; ({ const Value t36560[] = {element(a2_20645, 0.0), Value((num(element(a2_20645, 1.0)) - A4_20647))}; invoke(t36559, NM(180), SITE(23527), t36560, uint32_t(2)); }); });
(void)({ const Value t36561 = c2_19382->v; ({ const Value t36562[] = {Value((num(element(a2_20645, 0.0)) - 3.5)), Value((num(element(a2_20645, 1.0)) - (A4_20647 * 0.93)))}; invoke(t36561, NM(181), SITE(23528), t36562, uint32_t(2)); }); });
(void)({ const Value t36563 = c2_19382->v; ({ const Value t36564[] = {add(element(a2_20645, 0.0), Value(3.5)), Value((num(element(a2_20645, 1.0)) - (A4_20647 * 0.93)))}; invoke(t36563, NM(180), SITE(23529), t36564, uint32_t(2)); }); });
}
} else {
{
double u_20648 = (A4_20647 / 44.0);
(void)({ const Value t36565 = c2_19382->v; ({ const Value t36566[] = {Value((num(element(a2_20645, 0.0)) - (3.4 * u_20648))), add(element(a2_20645, 1.0), Value(2.0))}; invoke(t36565, NM(181), SITE(23530), t36566, uint32_t(2)); }); });
(void)({ const Value t36567 = c2_19382->v; ({ const Value t36568[] = {Value((num(element(a2_20645, 0.0)) - (0.7 * u_20648))), Value((num(element(a2_20645, 1.0)) - (30.0 * u_20648)))}; invoke(t36567, NM(180), SITE(23531), t36568, uint32_t(2)); }); });
(void)({ const Value t36569 = c2_19382->v; ({ const Value t36570[] = {element(a2_20645, 0.0), Value((num(element(a2_20645, 1.0)) - (44.0 * u_20648)))}; invoke(t36569, NM(180), SITE(23532), t36570, uint32_t(2)); }); });
(void)({ const Value t36571 = c2_19382->v; ({ const Value t36572[] = {add(element(a2_20645, 0.0), Value((0.7 * u_20648))), Value((num(element(a2_20645, 1.0)) - (30.0 * u_20648)))}; invoke(t36571, NM(180), SITE(23533), t36572, uint32_t(2)); }); });
(void)({ const Value t36573 = c2_19382->v; ({ const Value t36574[] = {add(element(a2_20645, 0.0), Value((3.4 * u_20648))), add(element(a2_20645, 1.0), Value(2.0))}; invoke(t36573, NM(180), SITE(23534), t36574, uint32_t(2)); }); });
for (Walk t36575(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t36575.next();) { const Value t36576 = listOf(t36575.now()); Value y_20649 = element(t36576, 0.0); Value q2_20650 = element(t36576, 1.0);
{
(void)({ const Value t36577 = c2_19382->v; ({ const Value t36578[] = {Value(({ Value t36579 = element(a2_20645, 0.0); (num(t36579) - (num(q2_20650) * u_20648)); })), Value(({ Value t36580 = element(a2_20645, 1.0); (num(t36580) - (num(y_20649) * u_20648)); }))}; invoke(t36577, NM(181), SITE(23535), t36578, uint32_t(2)); }); });
(void)({ const Value t36581 = c2_19382->v; ({ const Value t36582[] = {({ Value t36583 = element(a2_20645, 0.0); add(t36583, Value((num(q2_20650) * u_20648))); }), Value(({ Value t36584 = element(a2_20645, 1.0); (num(t36584) - (num(y_20649) * u_20648)); }))}; invoke(t36581, NM(180), SITE(23536), t36582, uint32_t(2)); }); });
}
}
{ double e_20651 = 0.0;
for (; (e_20651 < 4.0); (e_20651 = (e_20651 + 1.0))) {
{
double y02_20652 = (e_20651 * 7.4); double y12_20653 = (y02_20652 + 7.4);
(void)({ const Value t36586 = c2_19382->v; ({ const Value t36587[] = {Value(({ Value t36588 = element(a2_20645, 0.0); (num(t36588) - (f2165(y02_20652) * u_20648)); })), Value((num(element(a2_20645, 1.0)) - (y02_20652 * u_20648)))}; invoke(t36586, NM(181), SITE(23537), t36587, uint32_t(2)); }); });
(void)({ const Value t36589 = c2_19382->v; ({ const Value t36590[] = {({ Value t36591 = element(a2_20645, 0.0); add(t36591, Value((f2165(y12_20653) * u_20648))); }), Value((num(element(a2_20645, 1.0)) - (y12_20653 * u_20648)))}; invoke(t36589, NM(180), SITE(23538), t36590, uint32_t(2)); }); });
(void)({ const Value t36592 = c2_19382->v; ({ const Value t36593[] = {({ Value t36594 = element(a2_20645, 0.0); add(t36594, Value((f2165(y02_20652) * u_20648))); }), Value((num(element(a2_20645, 1.0)) - (y02_20652 * u_20648)))}; invoke(t36592, NM(181), SITE(23539), t36593, uint32_t(2)); }); });
(void)({ const Value t36595 = c2_19382->v; ({ const Value t36596[] = {Value(({ Value t36597 = element(a2_20645, 0.0); (num(t36597) - (f2165(y12_20653) * u_20648)); })), Value((num(element(a2_20645, 1.0)) - (y12_20653 * u_20648)))}; invoke(t36595, NM(180), SITE(23540), t36596, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t36598 = c2_19382->v; invoke(t36598, NM(178), SITE(23541), nullptr, uint32_t(0)); });
if (!truthy(element(b_20646, 3.0))) {
continue;
}
(void)({ const Value t36599 = c2_19382->v; invoke(t36599, NM(31), SITE(23542), nullptr, uint32_t(0)); });
(void)({ const double t36600 = 0.55; set(c2_19382->v, NM(45), Value(t36600), SITE(23543)); t36600; });
(void)({ const double t36601 = 0.7; set(c2_19382->v, NM(177), Value(t36601), SITE(23544)); t36601; });
(void)({ const Value t36602 = c2_19382->v; invoke(t36602, NM(174), SITE(23545), nullptr, uint32_t(0)); });
for (Walk t36603((pole2_20622 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t36603.next();) { Value y_20656 = t36603.now();
{
double sag_20657 = ((pole2_20622 ? 0.5 : 7.5) * m3_20627); double ya_20658 = ({ Value t36604 = element(a2_20645, 1.0); (num(t36604) - (A4_20647 * num(y_20656))); }); double yb_20659 = ({ Value t36605 = element(b_20646, 1.0); (num(t36605) - (A4_20647 * num(y_20656))); });
(void)({ const Value t36606 = c2_19382->v; ({ const Value t36607[] = {element(a2_20645, 0.0), Value(ya_20658)}; invoke(t36606, NM(181), SITE(23546), t36607, uint32_t(2)); }); });
(void)({ const Value t36608 = c2_19382->v; ({ const Value t36609[] = {Value((num(({ Value t36610 = element(a2_20645, 0.0); add(t36610, element(b_20646, 0.0)); })) / 2.0)), Value((((ya_20658 + yb_20659) / 2.0) + (2.0 * sag_20657))), element(b_20646, 0.0), Value(yb_20659)}; invoke(t36608, NM(227), SITE(23547), t36609, uint32_t(4)); }); });
}
}
(void)({ const Value t36611 = c2_19382->v; invoke(t36611, NM(178), SITE(23548), nullptr, uint32_t(0)); });
(void)({ const Value t36612 = c2_19382->v; invoke(t36612, NM(38), SITE(23549), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// txt 60692
Value f2268(Value t_21391, Value x_21392, Value y_21393, Value col_21394, Value size2_21395, Value w2_21396, Box* c2_19382) { Globals& G = *now_; if (missing(size2_21395)) size2_21395 = Value(11.0); if (missing(w2_21396)) w2_21396 = Value(600.0); 
(void)({ Value t38964 = c2_19382->v; ({ const Value t38963 = ({ const Value t38962[] = {size2_21395, w2_21396}; call(G.F_31, undefined, t38962, uint32_t(2)); }); set(t38964, NM(24), t38963, SITE(24930)); t38963; }); });
(void)({ const Value t38965 = TX(11); set(c2_19382->v, NM(28), t38965, SITE(24931)); t38965; });
(void)({ const Value t38966 = col_21394; set(c2_19382->v, NM(25), t38966, SITE(24932)); t38966; });
(void)({ const Value t38967 = c2_19382->v; ({ const Value t38968[] = {t_21391, x_21392, y_21393}; invoke(t38967, NM(29), SITE(24933), t38968, uint32_t(3)); }); });
(void)({ const Value t38969 = TX(12); set(c2_19382->v, NM(28), t38969, SITE(24934)); t38969; });
return undefined;
}
Value w2268(const Call& c) { (void)c; Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2268(c[0], c[1], c[2], c[3], c[4], c[5], c2_19382)); }
// skip 61117
bool f2302(double X_21621, double z2_21622, Value world_19384, Value V4_19521, Box* X02_19517, double dX_19516, double M7_19519, Value bridges_19527, Box* tunnels_19528, bool town2_21601, Box* near13_19526, Value open__21602, Box* stop2_19530) { Globals& G = *now_; if (missing(z2_21622)) z2_21622 = 0.0; 
if (truthy(({ const Value t39867 = ({ const bool t39864 = (f2303(X_21621, town2_21601, open__21602, stop2_19530) || (z2_21622 > (num(f2369(X_21621, stop2_19530)) - 0.5))); t39864 ? Value(t39864) : ({ Value t39860; t39860 = ({ const Value t39861 = get(world_19384, NM(78), SITE(25467)); const Value t39862 = get(t39861, NM(374), SITE(25468)); if (t39862.none()) goto L39859; ({ const Value t39863[] = {world_19384, Value(X_21621)}; call(t39862, t39861, t39863, uint32_t(2)); }); }); L39859: t39860; }); }); truthy(t39867) ? t39867 : ({ const Value t39866 = get(get(world_19384, NM(78), SITE(25469)), NM(153), SITE(25470)); !truthy(t39866) ? t39866 : Value(less(element(V4_19521, ({ const Value t39865[] = {Value(Jround(((X_21621 - num(X02_19517->v)) / dX_19516))), Value(0.0), Value(M7_19519)}; call(G.clamp4_224, undefined, t39865, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t39868(bridges_19527); t39868.next();) { Value b2_21623 = t39868.now();
if (((X_21621 > (num(get(b2_21623, NM(77), SITE(25471))) - 1.0)) && less(Value(X_21621), add(get(b2_21623, NM(75), SITE(25472)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t39869(tunnels_19528->v); t39869.next();) { Value t_21624 = t39869.now();
if (((X_21621 > (num(get(t_21624, NM(77), SITE(25473))) - 8.0)) && less(Value(X_21621), add(get(t_21624, NM(75), SITE(25474)), Value(8.0)), 0))) {
return true;
}
}
if (town2_21601) {
{
for (Walk t39870(near13_19526->v); t39870.next();) { Value i_21625 = t39870.now();
if ((equal(get(i_21625, NM(56), SITE(25475)), TX(219)) && (std::fabs((X_21621 - num(get(i_21625, NM(77), SITE(25476))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// function 61377
Value w2315(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19384 = c.fn->held_()[1]; const Value q2_21599 = c.fn->held_()[2]; const Value A4_21750 = c.fn->held_()[3]; const Value B14_21751 = c.fn->held_()[4]; Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_21617 = num(c.fn->held_()[6]); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_21618 = num(c.fn->held_()[8]); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_21779 = c[0]; Value i_21780 = c[1]; 
return ({ const Value t39926 = c2_19382->v; const Value t39927 = element(t39926, (truthy(i_21780) ? TX(106) : TX(107))); ({ Arr* t39928 = array(1); spread(t39928, f2313(X_21779, Value(f2312(X_21779, world_19384, q2_21599, A4_21750, B14_21751)), PX_19418, z_21617, PY_19419, m3_21618, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, yh_19415, H0_19412)); const Value t39928r = call(t39927, t39926, t39928->a, uint32_t(t39928->n)); keep(t39928); t39928r; }); });
}
// function 57699
Value w2377(const Call& c) { (void)c;   Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19384 = c.fn->held_()[1]; Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19383 = c.fn->held_()[4]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_21998 = c[0]; 
Value X_21999 = ({ Value t40220 = get(i_21998, NM(77), SITE(25689)); f2318(t40220, get(i_21998, NM(133), SITE(25690)), carX_19413, s2_19405, f3_19403, dz_19395); }); double far7_22000 = Jmax(260.0, ({ double t40225 = (num(add(Value(150.0), ({ const Value t40224 = ({ Value t40222; t40222 = ({ const Value t40223 = get(get(world_19384, NM(78), SITE(25691)), NM(1519), SITE(25692)); if (t40223.none()) goto L40221; element(t40223, get(i_21998, NM(110), SITE(25693))); }); L40221: t40222; }); truthy(t40224) ? t40224 : Value(0.0); }))) * num(f3_19403->v)); (t40225 / num(add(get(i_21998, NM(133), SITE(25694)), dz_19395->v))); }));
return Value(((less(X_21999, Value((num(get(box10_19383, NM(7), SITE(25695))) - far7_22000)), 1) && less(X_21999, add(right_19417->v, Value(far7_22000)), 0)) || ({ double t40230 = std::fabs((num(get(i_21998, NM(77), SITE(25696))) - num(s2_19405->v))); less(Value(t40230), (equal(get(i_21998, NM(110), SITE(25700)), TX(1832)) ? Value(3200.0) : ({ const Value t40229 = ({ Value t40227; t40227 = ({ const Value t40228 = get(get(world_19384, NM(78), SITE(25697)), NM(1519), SITE(25698)); if (t40228.none()) goto L40226; element(t40228, get(i_21998, NM(110), SITE(25699))); }); L40226: t40227; }); truthy(t40229) ? t40229 : Value(0.0); })), 0); })));
}
// end 61538
Value f2440(Value s2_22382, double D10_22340, Value H6_22345, double i0_22342, double R4_22341) { 
double q2_22383 = std::floor((num(s2_22382) / D10_22340)); double f3_22384 = ((num(s2_22382) / D10_22340) - q2_22383);
return ({ Value t40748 = f2439(q2_22383, H6_22345, i0_22342, R4_22341); add(t40748, Value((({ Value t40747 = f2439((q2_22383 + 1.0), H6_22345, i0_22342, R4_22341); (num(t40747) - num(f2439(q2_22383, H6_22345, i0_22342, R4_22341))); }) * f3_22384))); });
}
// line8 61551
Value f2444(Value l_22348, Value c2_22329, Value x_22333, double a2_22338, Value b_22339, Value w_22335, double base10_22354, Box* lo_22349, double span7_22353, Value h4_22336, Value air_22351) { 
return ({ const Value t40753 = l_22348; ({ const Value t40754[] = {Value(function(w2445, "", 2, {c2_22329, x_22333, Value(a2_22338), b_22339, w_22335, Value(base10_22354), Value(reinterpret_cast<uint64_t>(lo_22349), 0), Value(span7_22353), h4_22336, air_22351}, 2))}; invoke(t40753, NM(21), SITE(26111), t40754, uint32_t(1)); }); });
}
// function 63273
Value w2490(const Call& c) { Globals& G = *now_; (void)c;   const double X_22608 = num(c.fn->held_()[0]);  Value q2_22609 = c[0]; 
return ({ const Value t41204 = ({ const bool t41201 = equal(get(q2_22609, NM(56), SITE(26417)), TX(194)); !t41201 ? Value(t41201) : ({ Value t41200 = G.ROOM3_1982; element(t41200, get(q2_22609, NM(110), SITE(26418))); }); }); !truthy(t41204) ? t41204 : Value(({ double t41203 = std::fabs((X_22608 - num(get(q2_22609, NM(77), SITE(26419))))); less(Value(t41203), add(({ Value t41202 = G.ROOM3_1982; element(t41202, get(q2_22609, NM(110), SITE(26420))); }), Value(8.0)), 0); })); });
}
// ledges 65029
Value f2526(Value K_22854, Value n3_22855, Value z_22856, Value i0_22857, Value N8_22858, Value x02_22859, Value dx_22860, Value SP_22861, Value Y_22862) { Globals& G = *now_; 
const Value t41671 = K_22854; needObject(t41671); Value c2_22863 = get(t41671, NM(154), SITE(26734)); Value css12_22864 = get(t41671, NM(248), SITE(26735)); Value mixc17_22865 = get(t41671, NM(249), SITE(26736)); Value L3_22866 = get(t41671, NM(186), SITE(26737)); Value sd_22867 = get(get(K_22854, NM(144), SITE(26738)), NM(131), SITE(26739)); double m3_22868 = ({ Value t41672 = get(K_22854, NM(196), SITE(26740)); (num(t41672) / num(add(z_22856, get(K_22854, NM(300), SITE(26741))))); }); Value lit7_22869 = Value(array()); Value dark5_22870 = Value(array()); Value q2_22871 = ({ const Value t41673 = K_22854; ({ const Value t41674[] = {z_22856, ({ const Value t41675 = L3_22866; ({ const Value t41676[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t41675, NM(282), SITE(26742), t41676, uint32_t(1)); }); })}; invoke(t41673, NM(299), SITE(26743), t41674, uint32_t(2)); }); });
{ double i_22875 = ((-std::ceil(((28.0 * Jpow(m3_22868, 0.72)) / num(SP_22861)))) - 1.0);
for (; less(Value(i_22875), N8_22858, 0); (i_22875 = (i_22875 + 1.0))) {
{
Value j_22876 = add(i0_22857, Value(i_22875)); Value h4_22877 = ({ const Value t41678[] = {sd_22867, add(Value(1770.0), n3_22855), j_22876}; call(G.hash_228, undefined, t41678, uint32_t(3)); });
if (less(h4_22877, Value(0.11), 1)) {
continue;
}
Value x_22878 = add(x02_22859, Value((i_22875 * num(SP_22861)))); double w_22879 = (((5.0 + (60.0 * num(h4_22877))) * 2.4) * Jpow(m3_22868, 0.72)); double up6_22880 = (w_22879 * (0.16 + (0.2 * num(({ const Value t41679[] = {sd_22867, add(Value(1771.0), n3_22855), j_22876}; call(G.hash_228, undefined, t41679, uint32_t(3)); }))))); double e_22881 = Jround(({ double t41680 = i_22875; (t41680 + (w_22879 / num(SP_22861))); })); double tilt2_22882 = ({ double t41683 = (({ Value t41681 = f2527(e_22881, Y_22862, K_22854, i0_22857, dx_22860, z_22856, n3_22855); (num(t41681) - num(f2527(i_22875, Y_22862, K_22854, i0_22857, dx_22860, z_22856, n3_22855))); }) * 0.8); (t41683 + ((w_22879 * 0.1) * (num(({ const Value t41682[] = {sd_22867, add(Value(1773.0), n3_22855), j_22876}; call(G.hash_228, undefined, t41682, uint32_t(3)); })) - 0.5))); });
Box* y_22883 = box(({ Value t41685 = f2527(i_22875, Y_22862, K_22854, i0_22857, dx_22860, z_22856, n3_22855); add(t41685, Value(((6.0 + (46.0 * num(({ const Value t41684[] = {sd_22867, add(Value(1772.0), n3_22855), j_22876}; call(G.hash_228, undefined, t41684, uint32_t(3)); })))) * Jpow(m3_22868, 0.6)))); }));
{ double k_22885 = i_22875;
for (; (k_22885 <= e_22881); (k_22885 = (k_22885 + 1.0))) {
(void)(y_22883->v = Value(({ Value t41690 = y_22883->v; Jmax(num(t41690), ({ Value t41689 = add(f2527(k_22885, Y_22862, K_22854, i0_22857, dx_22860, z_22856, n3_22855), Value((up6_22880 * 0.45))); (num(t41689) - ({ double t41688 = (tilt2_22882 * ({ double t41687 = k_22885; (t41687 - i_22875); })); (t41688 / Jmax(1.0, (e_22881 - i_22875))); })); })); })));
} }
Value l_22884 = ({ const Value t41691 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_22880) * 0.7))}), listed({Value(0.3), Value((-up6_22880))}), listed({Value(0.46), Value(((-up6_22880) * 0.82))}), listed({Value(0.72), Value(((-up6_22880) * 0.95))}), listed({Value(0.9), Value(((-up6_22880) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t41692[] = {Value(function(w2528, "", 1, {x_22878, Value(w_22879), Value(reinterpret_cast<uint64_t>(y_22883), 0), Value(tilt2_22882)}, 2))}; invoke(t41691, NM(16), SITE(26744), t41692, uint32_t(1)); }); });
(void)({ const Value t41693 = lit7_22869; ({ const Value t41694[] = {l_22884}; invoke(t41693, NM(2), SITE(26745), t41694, uint32_t(1)); }); });
(void)({ const Value t41695 = dark5_22870; ({ const Value t41696[] = {listed({element(l_22884, 0.0), element(l_22884, 1.0), listed({add(x_22878, Value((0.3 * w_22879))), Value((num(add(y_22883->v, Value((0.3 * tilt2_22882)))) - (up6_22880 * 0.5)))}), listed({add(x_22878, Value((0.46 * w_22879))), Value((num(add(y_22883->v, Value((0.46 * tilt2_22882)))) - (up6_22880 * 0.34)))}), listed({add(x_22878, Value((0.72 * w_22879))), Value((num(add(y_22883->v, Value((0.72 * tilt2_22882)))) - (up6_22880 * 0.5)))}), element(l_22884, 5.0), element(l_22884, 6.0)})}; invoke(t41695, NM(2), SITE(26746), t41696, uint32_t(1)); }); });
}
} }

(void)({ Value t41699 = ({ const Value t41697[] = {q2_22871}; call(css12_22864, undefined, t41697, uint32_t(1)); }); f2529(lit7_22869, t41699, ({ const Value t41698[] = {get(K_22854, NM(48), SITE(26747)), Value(0.28)}; call(css12_22864, undefined, t41698, uint32_t(2)); }), c2_22863); });
(void)f2529(dark5_22870, ({ const Value t41700[] = {({ const Value t41701[] = {q2_22871, get(L3_22866, NM(78), SITE(26748)), Value(0.45)}; call(mixc17_22865, undefined, t41701, uint32_t(3)); }), Value(0.8)}; call(css12_22864, undefined, t41700, uint32_t(2)); }), undefined, c2_22863);
return undefined;
}
// isTea 75879
bool f2827(double X_25002, bool tea2_24986, Value world_24980) { 
return (tea2_24986 && less(({ const Value t46207 = world_24980; ({ const Value t46208[] = {Value(X_25002), Value(function(w2828, "", 1, {}, 2))}; invoke(t46207, NM(317), SITE(29482), t46208, uint32_t(2)); }); }), Value(0.5), 1));
}
// mat5 78153
Value f2891(Value q2_25600, Value css12_25596, Value mixc17_25595, Value tone3_25594, Value z_25578, Value L3_25593) { 
return ({ const Value t47521[] = {({ const Value t47522[] = {({ const Value t47523[] = {z_25578, ({ const Value t47524 = L3_25593; ({ const Value t47525[] = {q2_25600}; invoke(t47524, NM(282), SITE(30245), t47525, uint32_t(1)); }); })}; call(tone3_25594, undefined, t47523, uint32_t(2)); }), get(L3_25593, NM(78), SITE(30246)), Value((0.14 + (0.3 * (1.0 - num(get(L3_25593, NM(278), SITE(30247)))))))}; call(mixc17_25595, undefined, t47522, uint32_t(3)); })}; call(css12_25596, undefined, t47521, uint32_t(1)); });
}
Value w2891(const Call& c) { (void)c; const Value css12_25596 = c.fn->held_()[0]; const Value mixc17_25595 = c.fn->held_()[1]; const Value tone3_25594 = c.fn->held_()[2]; const Value z_25578 = c.fn->held_()[3]; const Value L3_25593 = c.fn->held_()[4]; return Value(f2891(c[0], css12_25596, mixc17_25595, tone3_25594, z_25578, L3_25593)); }
// function 78390
Value w2914(const Call& c) { (void)c;   const double w_25771 = num(c.fn->held_()[0]);  Value __25787 = c[0]; Value e_25788 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_25788) * (w_25771 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_25788) * (w_25771 - 0.6)) / 7.0))), Value(4.55)})});
}
// coastline 84188
Value f2996(Value K_26528, Value n3_26529, Value z_26530, Value i0_26531, Value N8_26532, Value x02_26533, Value dx_26534, Value SP_26535, Value Y_26536) { Globals& G = *now_; 
const Value t49546 = K_26528; needObject(t49546); Value c2_26537 = get(t49546, NM(154), SITE(31301)); Value css12_26538 = get(t49546, NM(248), SITE(31302)); Value mixc17_26539 = get(t49546, NM(249), SITE(31303)); Value L3_26540 = get(t49546, NM(186), SITE(31304)); Value f3_26541 = get(t49546, NM(196), SITE(31305)); Value dz_26542 = get(t49546, NM(300), SITE(31306)); Value land2_26543 = get(t49546, NM(78), SITE(31307)); Value world_26544 = get(t49546, NM(144), SITE(31308)); Value PY_26545 = get(t49546, NM(312), SITE(31309)); double m3_26546 = (num(f3_26541) / num(add(z_26530, dz_26542))); double G17_26547 = (less(z_26530, Value(5000.0), 1) ? 90.0 : 62.0); Value col_26548 = ({ const Value t49547 = K_26528; ({ const Value t49548[] = {z_26530, ({ const Value t49549 = L3_26540; ({ const Value t49550[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t49549, NM(282), SITE(31310), t49550, uint32_t(1)); }); })}; invoke(t49547, NM(299), SITE(31311), t49548, uint32_t(2)); }); }); Value side7_26549 = ({ const Value t49551[] = {col_26548, get(L3_26540, NM(78), SITE(31312)), Value(0.28)}; call(mixc17_26539, undefined, t49551, uint32_t(3)); }); Value one9_26550 = Value(array()); Value two8_26551 = Value(array()); Value lit7_26552 = listed({Value(array()), Value(array()), Value(array())}); double a2_26553 = std::floor(((num(i0_26531) * num(dx_26534)) / G17_26547)); double b_26554 = std::ceil(((num(add(i0_26531, N8_26532)) * num(dx_26534)) / G17_26547));
{ Box* i_26556 = box(Value(a2_26553));
for (bool t49552 = false;; t49552 = true) { if (t49552) { i_26556 = box(i_26556->v); (i_26556->v = Value((num(i_26556->v) + 1.0)));
 } if (!less(i_26556->v, Value(b_26554), 2)) break;
{
double X_26558 = (num(i_26556->v) * G17_26547);
if ((((less(f2997(0.0, world_26544, n3_26529, i_26556), Value(0.72), 1) || (less(({ const Value t49553[] = {K_26528, Value(X_26558), TX(222)}; call(G.share4_2696, undefined, t49553, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t49554[] = {K_26528, TX(56)}; call(G.either_2695, undefined, t49554, uint32_t(2)); })))) || less(({ const Value t49555[] = {K_26528, Value(X_26558), TX(2085)}; call(G.share4_2696, undefined, t49555, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t49556[] = {K_26528, Value(X_26558), TX(2087)}; call(G.share4_2696, undefined, t49556, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_26559 = ({ Value t49559 = get(element(get(land2_26543, NM(641), SITE(31313)), n3_26529), NM(197), SITE(31314)); element(t49559, ({ const Value t49557 = land2_26543; ({ const Value t49558[] = {n3_26529, f3_26541, Value(Jround((X_26558 / num(dx_26534))))}; invoke(t49557, NM(1404), SITE(31315), t49558, uint32_t(3)); }); })); });
if (less(h0_26559, Value(1.0), 0)) {
continue;
}
double much2_26560 = (0.3 + (0.9 * num(({ const Value t49560[] = {({ const Value t49561[] = {get(world_26544, NM(131), SITE(31316)), Value(1669.0), Value((X_26558 / 2600.0))}; call(G.noise_229, undefined, t49561, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_227, undefined, t49560, uint32_t(3)); })))); double w_26561 = ((18.0 + (26.0 * num(f2997(1.0, world_26544, n3_26529, i_26556)))) * m3_26546); double h4_26562 = ((16.0 + ((95.0 * Jpow(num(f2997(2.0, world_26544, n3_26529, i_26556)), 1.6)) * much2_26560)) * m3_26546); Value x_26563 = ({ const Value t49562 = K_26528; ({ const Value t49563[] = {Value(X_26558), z_26530}; invoke(t49562, NM(311), SITE(31317), t49563, uint32_t(2)); }); }); Value y_26564 = ({ const Value t49564[] = {h0_26559, z_26530}; call(PY_26545, undefined, t49564, uint32_t(2)); });
if ((h4_26562 < 2.0)) {
continue;
}
(void)({ const Value t49565 = (less(f2997(3.0, world_26544, n3_26529, i_26556), Value(0.5), 0) ? one9_26550 : two8_26551); ({ const Value t49566[] = {listed({x_26563, y_26564, Value(w_26561), Value(h4_26562)})}; invoke(t49565, NM(2), SITE(31318), t49566, uint32_t(1)); }); });
if (less(get(L3_26540, NM(218), SITE(31319)), Value(0.02), 1)) {
{ double e_26566 = 0.0;
for (; (e_26566 < Jmin(9.0, ((h4_26562 * w_26561) / 26.0))); (e_26566 = (e_26566 + 1.0))) {
{
Value g_26567 = ({ const Value t49568[] = {i_26556->v, Value(e_26566), n3_26529}; call(G.hash_228, undefined, t49568, uint32_t(3)); }); Value on13_26568 = (less(g_26567, Value(0.55), 0) ? ({ const Value t49569 = L3_26540; ({ const Value t49570[] = {g_26567, ({ const Value t49571[] = {i_26556->v, Value(e_26566), Value(5.0)}; call(G.hash_228, undefined, t49571, uint32_t(3)); })}; invoke(t49569, NM(284), SITE(31320), t49570, uint32_t(2)); }); }) : Value(0.0));
if (less(on13_26568, Value(0.06), 1)) {
(void)({ const Value t49572 = element(lit7_26552, Jmin(2.0, double(i32((num(on13_26568) * 3.0)) | i32(0.0)))); ({ const Value t49573[] = {({ Value t49575 = add(x_26563, Value(1.0)); add(t49575, Value(((w_26561 - 2.0) * num(({ const Value t49574[] = {i_26556->v, Value(e_26566), Value(7.0)}; call(G.hash_228, undefined, t49574, uint32_t(3)); }))))); }), Value(({ double t49577 = ((num(y_26564) - h4_26562) + 1.0); (t49577 + ((h4_26562 - 2.0) * num(({ const Value t49576[] = {i_26556->v, Value(e_26566), Value(8.0)}; call(G.hash_228, undefined, t49576, uint32_t(3)); })))); }))}; invoke(t49572, NM(2), SITE(31321), t49573, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_26555 = ({ Arr* t49578 = array(2); spread(t49578, one9_26550); spread(t49578, two8_26551); Value{t49578}; });
if (!truthy(lengthOf(all6_26555, SITE(31322)))) {
return undefined;
}
for (Walk t49579(listed({listed({one9_26550, col_26548}), listed({two8_26551, ({ const Value t49581[] = {col_26548, get(L3_26540, NM(289), SITE(31323)), Value(0.2)}; call(mixc17_26539, undefined, t49581, uint32_t(3)); })})})); t49579.next();) { const Value t49580 = listOf(t49579.now()); Value l_26569 = element(t49580, 0.0); Value q2_26570 = element(t49580, 1.0);
{
(void)({ const Value t49582 = c2_26537; invoke(t49582, NM(174), SITE(31324), nullptr, uint32_t(0)); });
for (Walk t49583(l_26569); t49583.next();) { const Value t49584 = listOf(t49583.now()); Value x_26571 = element(t49584, 0.0); Value y_26572 = element(t49584, 1.0); Value w_26573 = element(t49584, 2.0); Value h4_26574 = element(t49584, 3.0);
(void)({ const Value t49585 = c2_26537; ({ const Value t49586[] = {x_26571, Value((num(y_26572) - num(h4_26574))), w_26573, add(h4_26574, Value(1.0))}; invoke(t49585, NM(229), SITE(31325), t49586, uint32_t(4)); }); });
}
(void)({ const Value t49588 = ({ const Value t49587[] = {q2_26570}; call(css12_26538, undefined, t49587, uint32_t(1)); }); set(c2_26537, NM(25), t49588, SITE(31326)); t49588; });
(void)({ const Value t49589 = c2_26537; invoke(t49589, NM(176), SITE(31327), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t49590 = c2_26537; invoke(t49590, NM(174), SITE(31328), nullptr, uint32_t(0)); });
for (Walk t49591(all6_26555); t49591.next();) { const Value t49592 = listOf(t49591.now()); Value x_26575 = element(t49592, 0.0); Value y_26576 = element(t49592, 1.0); Value w_26577 = element(t49592, 2.0); Value h4_26578 = element(t49592, 3.0);
(void)({ const Value t49593 = c2_26537; ({ const Value t49594[] = {add(x_26575, Value((num(w_26577) * 0.72))), Value((num(y_26576) - num(h4_26578))), Value((num(w_26577) * 0.28)), h4_26578}; invoke(t49593, NM(229), SITE(31329), t49594, uint32_t(4)); }); });
}
(void)({ const Value t49596 = ({ const Value t49595[] = {side7_26549, Value(0.8)}; call(css12_26538, undefined, t49595, uint32_t(2)); }); set(c2_26537, NM(25), t49596, SITE(31330)); t49596; });
(void)({ const Value t49597 = c2_26537; invoke(t49597, NM(176), SITE(31331), nullptr, uint32_t(0)); });
if (less(z_26530, Value(5000.0), 0)) {
{
(void)({ const Value t49598 = c2_26537; invoke(t49598, NM(174), SITE(31332), nullptr, uint32_t(0)); });
for (Walk t49599(all6_26555); t49599.next();) { const Value t49600 = listOf(t49599.now()); Value x_26579 = element(t49600, 0.0); Value y_26580 = element(t49600, 1.0); Value w_26581 = element(t49600, 2.0); Value h4_26582 = element(t49600, 3.0);
{
(void)({ const Value t49601 = c2_26537; ({ const Value t49602[] = {x_26579, y_26580}; invoke(t49601, NM(181), SITE(31333), t49602, uint32_t(2)); }); });
(void)({ const Value t49603 = c2_26537; ({ const Value t49604[] = {x_26579, Value((num(y_26580) - num(h4_26582)))}; invoke(t49603, NM(180), SITE(31334), t49604, uint32_t(2)); }); });
(void)({ const Value t49605 = c2_26537; ({ const Value t49606[] = {add(x_26579, w_26581), Value((num(y_26580) - num(h4_26582)))}; invoke(t49605, NM(180), SITE(31335), t49606, uint32_t(2)); }); });
(void)({ const Value t49607 = c2_26537; ({ const Value t49608[] = {add(x_26579, w_26581), y_26580}; invoke(t49607, NM(180), SITE(31336), t49608, uint32_t(2)); }); });
}
}
(void)({ const double t49609 = 0.7; set(c2_26537, NM(177), Value(t49609), SITE(31337)); t49609; });
(void)({ const Value t49614 = ({ const Value t49610[] = {({ const Value t49611[] = {get(K_26528, NM(48), SITE(31338)), get(L3_26540, NM(289), SITE(31339)), Value((0.3 + (0.7 * num(({ const Value t49612 = K_26528; ({ const Value t49613[] = {z_26530}; invoke(t49612, NM(307), SITE(31340), t49613, uint32_t(1)); }); })))))}; call(mixc17_26539, undefined, t49611, uint32_t(3)); }), Value(0.55)}; call(css12_26538, undefined, t49610, uint32_t(2)); }); set(c2_26537, NM(173), t49614, SITE(31341)); t49614; });
(void)({ const Value t49615 = c2_26537; invoke(t49615, NM(178), SITE(31342), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t49616 = lit7_26552; ({ const Value t49617[] = {Value(function(w2998, "", 2, {c2_26537, css12_26538, mixc17_26539}, 2))}; invoke(t49616, NM(21), SITE(31343), t49617, uint32_t(1)); }); });
return undefined;
}
// function 86896
Value w3086(const Call& c) { (void)c;   const Value c2_27419 = c.fn->held_()[0]; const Value PX_27401 = c.fn->held_()[1]; const double z_27409 = num(c.fn->held_()[2]); const double h1_27426 = num(c.fn->held_()[3]); const double m3_27410 = num(c.fn->held_()[4]); const Value PY_27402 = c.fn->held_()[5]; const Value world_27408 = c.fn->held_()[6];  Value X_27429 = c[0]; Value e_27430 = c[1]; 
return ({ const Value t51451 = c2_27419; const Value t51452 = element(t51451, (truthy(e_27430) ? TX(106) : TX(107))); ({ const Value t51453[] = {({ const Value t51454[] = {X_27429, Value(z_27409)}; call(PX_27401, undefined, t51454, uint32_t(2)); }), Value((num(f3084(X_27429, PY_27402, world_27408, z_27409)) - (h1_27426 * m3_27410)))}; call(t51452, t51451, t51453, uint32_t(2)); }); });
}
// soon2 89883
bool f3113(Value k_27668, Value q2_27606, Value me_27598, Box* A3_27600, bool idle5_27621, Box* tail3_27618, double u_27619) { 
double x_27669 = ({ double t52248 = ({ Value t52247 = element(get(q2_27606, NM(1609), SITE(32870)), k_27668); (num(t52247) - num(get(me_27598, NM(77), SITE(32871)))); }); (t52248 * num(get(A3_27600->v, NM(139), SITE(32872)))); });
return ((idle5_27621 && (std::fabs(x_27669) < 60.0)) || ((x_27669 > ((-8.0) - num(get(me_27598, NM(58), SITE(32873))))) && less(Value(x_27669), add(add(tail3_27618->v, Value((u_27619 * 7.0))), Value(16.0)), 0)));
}
// r 91573
Value f3154(double n3_27953, Value Q4_27941, double z_27942, Box* i_27948) { Globals& G = *now_; 
return ({ const Value t52674[] = {get(Q4_27941, NM(131), SITE(33182)), Value((7140.0 + n3_27953)), Value(double(i32(z_27942) | i32(0.0))), i_27948->v}; call(G.hash_228, undefined, t52674, uint32_t(4)); });
}
// house4 91852
Value f3181(Value B13_28179, double w_28180, double h4_28181, double sd_28182, bool rock3_28183, Value n3_28184) { Globals& G = *now_; if (missing(n3_28184)) n3_28184 = Value(0.0); 
Value st4_28186 = ({ Value t53165 = listed({element(G.STONE3_2882, 0.0), element(G.STONE3_2882, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t53165, double(i32((num(f3182(1.0, sd_28182)) * 6.0)) | i32(0.0))); }); Value what_28187 = ({ const Value t53166[] = {G.SHOPS2_2953, n3_28184}; call(G.nameAt_2908, undefined, t53166, uint32_t(2)); }); double a2_28188 = ((-w_28180) / 2.0); double g_28189 = 4.1; Value tint4_28190 = ({ Value t53167 = listed({G.WARM20_2875, G.WARM20_2875, G.COOL2_2876, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t53167, double(i32((num(f3182(3.0, sd_28182)) * 4.0)) | i32(0.0))); }); Value sign4_28191 = ({ Value t53168 = listed({G.TEAL_2878, G.ROSE_2877, G.AMBER_2879, G.WARM20_2875, G.VIOLET_2880, G.COOL2_2876}); element(t53168, double(i32((num(f3182(4.0, sd_28182)) * 6.0)) | i32(0.0))); }); double floors2_28192 = Jround(((h4_28181 - g_28189) / 3.3));
if (less(f3182(5.0, sd_28182), Value(0.3), 0)) {
(void)({ const Value t53169 = B13_28179; ({ const Value t53170[] = {listed({listed({Value(a2_28188), Value(0.0)}), listed({Value(a2_28188), Value((h4_28181 - 3.0))}), listed({Value(a2_28188), Value(h4_28181), Value((a2_28188 + 3.0)), Value(h4_28181)}), listed({Value(((-a2_28188) - 3.0)), Value(h4_28181)}), listed({Value((-a2_28188)), Value(h4_28181), Value((-a2_28188)), Value((h4_28181 - 3.0))}), listed({Value((-a2_28188)), Value(0.0)})}), st4_28186}; invoke(t53169, NM(260), SITE(33526), t53170, uint32_t(2)); }); });
} else {
(void)({ const Value t53171 = B13_28179; ({ const Value t53172[] = {Value(a2_28188), Value(0.0), Value(w_28180), Value(h4_28181), st4_28186}; invoke(t53171, NM(107), SITE(33527), t53172, uint32_t(5)); }); });
}
(void)({ const Value t53173 = B13_28179; ({ const Value t53174[] = {Value((a2_28188 + 0.5)), Value(0.35), Value((w_28180 - 1.0)), Value((g_28189 - 1.0)), ({ const Value t53175 = B13_28179; ({ const Value t53176[] = {tint4_28190, Value(1.0), Value(0.42)}; invoke(t53175, NM(126), SITE(33528), t53176, uint32_t(3)); }); }), Value(0.6)}; invoke(t53173, NM(107), SITE(33529), t53174, uint32_t(6)); }); });
{ double e_28194 = 0.0;
for (; (e_28194 < 3.0); (e_28194 = (e_28194 + 1.0))) {
{
double y_28195 = (0.75 + (e_28194 * 0.72)); double X02_28196 = (a2_28188 + 1.0); double n4_28197 = std::floor(((w_28180 * 0.42) / 0.42));
(void)({ const Value t53178 = B13_28179; ({ const Value t53179[] = {Value(X02_28196), Value((y_28195 - 0.1)), Value((n4_28197 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t53178, NM(107), SITE(33530), t53179, uint32_t(6)); }); });
{ double i_28198 = 0.0;
for (; (i_28198 < n4_28197); (i_28198 = (i_28198 + 1.0))) {
{
if (less(({ const Value t53181[] = {Value(sd_28182), Value(81.0), Value(i_28198), Value(e_28194)}; call(G.hash_228, undefined, t53181, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_28199 = ({ Value t53183 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t53183, double(i32((num(({ const Value t53182[] = {Value(sd_28182), Value(82.0), Value(i_28198), Value(e_28194)}; call(G.hash_228, undefined, t53182, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t53184 = B13_28179; ({ const Value t53185[] = {Value(((X02_28196 + (i_28198 * 0.42)) + 0.04)), Value(y_28195), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t53186[] = {Value(sd_28182), Value(83.0), Value(i_28198), Value(e_28194)}; call(G.hash_228, undefined, t53186, uint32_t(4)); }))))), (truthy(get(B13_28179, NM(140), SITE(33531))) ? ({ const Value t53187[] = {listed({Value(((num(element(q2_28199, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_28199, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_28199, 2.0)) * 0.55) + 10.0))})}; call(G.css32_2955, undefined, t53187, uint32_t(1)); }) : q2_28199), Value(0.0)}; invoke(t53184, NM(107), SITE(33532), t53185, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t53188 = B13_28179; ({ const Value t53189[] = {Value((w_28180 * 0.08)), Value(0.35), Value((w_28180 * 0.22)), Value(1.05), (truthy(get(B13_28179, NM(140), SITE(33533))) ? ({ const Value t53190[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_2955, undefined, t53190, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t53188, NM(107), SITE(33534), t53189, uint32_t(6)); }); });
{ double i_28200 = 0.0;
for (; (i_28200 < 4.0); (i_28200 = (i_28200 + 1.0))) {
{
double x_28201 = ((a2_28188 + 1.5) + ((i_28200 * (w_28180 - 3.0)) / 3.0));
(void)({ const Value t53192 = B13_28179; ({ const Value t53193[] = {listed({listed({Value(x_28201), Value((g_28189 - 0.7))}), listed({Value(x_28201), Value((g_28189 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t53192, NM(48), SITE(33535), t53193, uint32_t(3)); }); });
(void)({ const Value t53194 = B13_28179; ({ const Value t53195[] = {Value(x_28201), Value((g_28189 - 1.4)), Value(0.22), ({ const Value t53196 = B13_28179; ({ const Value t53197[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t53196, NM(126), SITE(33536), t53197, uint32_t(3)); }); })}; invoke(t53194, NM(246), SITE(33537), t53195, uint32_t(4)); }); });
if (truthy(get(B13_28179, NM(140), SITE(33538)))) {
(void)({ const Value t53198 = B13_28179; ({ const Value t53199[] = {Value(x_28201), Value((g_28189 - 1.4)), Value(2.2), tint4_28190, Value(0.5)}; invoke(t53198, NM(329), SITE(33539), t53199, uint32_t(5)); }); });
}
}
} }
{ double x_28202 = (a2_28188 + 0.5);
for (; (x_28202 <= ((-a2_28188) - 0.4)); (void)(x_28202 = (x_28202 + ((w_28180 - 1.0) / 4.0)))) {
(void)({ const Value t53201 = B13_28179; ({ const Value t53202[] = {listed({listed({Value(x_28202), Value(0.35)}), listed({Value(x_28202), Value((g_28189 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t53201, NM(48), SITE(33540), t53202, uint32_t(3)); }); });
} }
(void)({ const Value t53203 = B13_28179; ({ const Value t53204[] = {Value(((-a2_28188) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t53205 = B13_28179; ({ const Value t53206[] = {tint4_28190, Value(1.0), Value(0.5)}; invoke(t53205, NM(126), SITE(33541), t53206, uint32_t(3)); }); }), Value(0.7)}; invoke(t53203, NM(107), SITE(33542), t53204, uint32_t(6)); }); });
(void)({ const Value t53207 = B13_28179; ({ const Value t53208[] = {Value(a2_28188), Value((g_28189 - 0.7)), Value(w_28180), Value(0.75), (less(f3182(6.0, sd_28182), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t53209 = sign4_28191; ({ const Value t53210[] = {Value(function(w3183, "", 1, {}, 2))}; invoke(t53209, NM(16), SITE(33543), t53210, uint32_t(1)); }); })), Value(0.4)}; invoke(t53207, NM(107), SITE(33544), t53208, uint32_t(6)); }); });
(void)({ const Value t53211 = B13_28179; ({ const Value t53212[] = {what_28187, Value((a2_28188 + (w_28180 * 0.36))), Value((g_28189 - 0.55)), Value(0.66), (truthy(get(B13_28179, NM(140), SITE(33546))) ? ({ const Value t53213 = sign4_28191; ({ const Value t53214[] = {Value(function(w3184, "", 1, {}, 2))}; invoke(t53213, NM(16), SITE(33545), t53214, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t53211, NM(37), SITE(33547), t53212, uint32_t(5)); }); });
if (less(f3182(7.0, sd_28182), Value(0.5), 0)) {
(void)({ const Value t53215 = B13_28179; ({ const Value t53216[] = {listed({listed({Value((a2_28188 + 0.3)), Value((g_28189 - 0.7))}), listed({Value(((a2_28188 - 0.2) + 0.3)), Value((g_28189 - 1.4))}), listed({Value((a2_28188 + (w_28180 * 0.62))), Value((g_28189 - 1.4))}), listed({Value((a2_28188 + (w_28180 * 0.6))), Value((g_28189 - 0.7))})}), ({ Value t53217 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t53217, double(i32((num(f3182(8.0, sd_28182)) * 3.0)) | i32(0.0))); })}; invoke(t53215, NM(260), SITE(33548), t53216, uint32_t(2)); }); });
}
{ double f3_28205 = 0.0;
for (; (f3_28205 < floors2_28192); (f3_28205 = (f3_28205 + 1.0))) {
{
double y_28206 = ((g_28189 + 0.5) + (f3_28205 * 3.3)); Value k_28207 = f3182((20.0 + f3_28205), sd_28182);
(void)({ const Value t53219 = B13_28179; ({ const Value t53220[] = {Value((a2_28188 + 0.5)), Value(((-a2_28188) - 0.5)), Value(y_28206), Value((y_28206 + 2.7)), Value((2.2 + (1.2 * num(f3182(9.0, sd_28182))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_28182 + (f3_28205 * 5.0))), Value((rock3_28183 ? 0.72 : 0.56))}; invoke(t53219, NM(1630), SITE(33549), t53220, uint32_t(10)); }); });
if (less(k_28207, Value(0.62), 0)) {
{
double X_28208 = (a2_28188 + (w_28180 * (0.06 + (0.3 * num(f3182((30.0 + f3_28205), sd_28182)))))); double W9_28209 = (w_28180 * (0.3 + (0.4 * num(f3182((40.0 + f3_28205), sd_28182)))));
(void)({ const Value t53221 = B13_28179; ({ const Value t53222[] = {Value(X_28208), Value((y_28206 - 0.35)), Value(W9_28209), Value(0.22), element(G.STONE3_2882, 2.0), Value(0.5)}; invoke(t53221, NM(107), SITE(33550), t53222, uint32_t(6)); }); });
(void)({ const Value t53223 = B13_28179; ({ const Value t53224[] = {listed({listed({Value(X_28208), Value((y_28206 + 0.65))}), listed({Value((X_28208 + W9_28209)), Value((y_28206 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t53223, NM(48), SITE(33551), t53224, uint32_t(3)); }); });
{ double e_28210 = 0.0;
for (; (e_28210 <= W9_28209); (void)(e_28210 = (e_28210 + 0.5))) {
(void)({ const Value t53226 = B13_28179; ({ const Value t53227[] = {listed({listed({Value((X_28208 + e_28210)), Value((y_28206 - 0.2))}), listed({Value((X_28208 + e_28210)), Value((y_28206 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t53226, NM(48), SITE(33552), t53227, uint32_t(4)); }); });
} }
if (less(k_28207, Value(0.34), 0)) {
(void)({ const Value t53228 = B13_28179; ({ const Value t53229[] = {Value((X_28208 + 0.1)), Value((y_28206 - 0.15)), Value((W9_28209 * 0.6)), Value(0.8), Value((sd_28182 + f3_28205))}; invoke(t53228, NM(71), SITE(33553), t53229, uint32_t(5)); }); });
} else {
if (less(k_28207, Value(0.5), 0)) {
{
(void)({ const Value t53230 = B13_28179; ({ const Value t53231[] = {listed({listed({Value((X_28208 + 0.3)), Value((y_28206 + 1.5))}), listed({Value(((X_28208 + W9_28209) - 0.3)), Value((y_28206 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t53230, NM(48), SITE(33554), t53231, uint32_t(3)); }); });
{ double e_28211 = 0.0;
for (; (e_28211 < ((W9_28209 / 0.7) - 1.0)); (e_28211 = (e_28211 + 1.0))) {
{
Value q2_28212 = ({ Value t53234 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t53234, double(i32((num(({ const Value t53233[] = {Value(sd_28182), Value(84.0), Value(e_28211), Value(f3_28205)}; call(G.hash_228, undefined, t53233, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t53235 = B13_28179; ({ const Value t53236[] = {Value(((X_28208 + 0.5) + (e_28211 * 0.7))), Value((y_28206 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_28211) & i32(1.0))))), q2_28212, Value(0.0)}; invoke(t53235, NM(107), SITE(33555), t53236, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f3182(10.0, sd_28182), Value(0.6), 0)) {
(void)({ const Value t53237 = B13_28179; ({ const Value t53238[] = {Value(a2_28188), Value(h4_28181), Value(w_28180), Value(1.5), Value(sd_28182)}; invoke(t53237, NM(71), SITE(33556), t53238, uint32_t(5)); }); });
} else {
{
(void)({ const Value t53239 = B13_28179; ({ const Value t53240[] = {Value((a2_28188 + 1.0)), Value(h4_28181), Value(2.0), Value(1.4), element(G.METAL2_2883, 0.0)}; invoke(t53239, NM(107), SITE(33557), t53240, uint32_t(5)); }); });
(void)({ const Value t53241 = B13_28179; ({ const Value t53242[] = {listed({listed({Value(((-a2_28188) - 2.0)), Value(h4_28181)}), listed({Value(((-a2_28188) - 2.0)), Value((h4_28181 + 4.0))})}), null}; invoke(t53241, NM(48), SITE(33558), t53242, uint32_t(2)); }); });
}
}
if (less(f3182(11.0, sd_28182), Value(0.4), 0)) {
{
(void)({ const Value t53243 = B13_28179; ({ const Value t53244[] = {Value(((-a2_28188) - 1.1)), Value((g_28189 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_28181 - g_28189) - 2.0))), (truthy(get(B13_28179, NM(140), SITE(33560))) ? ({ const Value t53245[] = {({ const Value t53246 = sign4_28191; ({ const Value t53247[] = {Value(function(w3185, "", 1, {}, 2))}; invoke(t53246, NM(16), SITE(33559), t53247, uint32_t(1)); }); })}; call(G.css32_2955, undefined, t53245, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t53243, NM(107), SITE(33561), t53244, uint32_t(6)); }); });
{ double e_28214 = 0.0;
for (; (e_28214 < 3.0); (e_28214 = (e_28214 + 1.0))) {
(void)({ const Value t53249 = B13_28179; ({ const Value t53250[] = {Value(((-a2_28188) - 0.7)), Value(((g_28189 + 1.7) + (e_28214 * 1.4))), Value(0.26), ({ const Value t53251 = B13_28179; ({ const Value t53252[] = {sign4_28191, Value(1.0), Value(0.7)}; invoke(t53251, NM(126), SITE(33562), t53252, uint32_t(3)); }); })}; invoke(t53249, NM(246), SITE(33563), t53250, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B13_28179, NM(140), SITE(33564)))) {
(void)({ const Value t53253 = B13_28179; ({ const Value t53254[] = {Value(0.0), Value(0.4), Value((w_28180 * 0.6)), tint4_28190, Value(0.22)}; invoke(t53253, NM(329), SITE(33565), t53254, uint32_t(5)); }); });
}
return undefined;
}
// function 92116
Value w3209(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_28225 = c.fn->held_()[0]; const double X_28303 = num(c.fn->held_()[1]); const Value thing2_28227 = c.fn->held_()[2]; const Value r_28302 = c.fn->held_()[3]; const Value busy3_28222 = c.fn->held_()[4]; const Value K_28215 = c.fn->held_()[5]; const Value i_28301 = c.fn->held_()[6]; const Value Q4_28216 = c.fn->held_()[7];   
if (!f3188(Value(X_28303), Value(43.0), undefined, K_28215, Q4_28216)) {
return undefined;
}
(void)f3191(TX(1864), Value(X_28303), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH_2958, seen2_28225, K_28215, Q4_28216);
if (less(({ const Value t53556[] = {Value(21.0)}; call(r_28302, undefined, t53556, uint32_t(1)); }), busy3_28222, 0)) {
(void)f3173(K_28215, Value((X_28303 - 0.4)), Value(42.9), ({ Obj* t53557 = object(4); copyInto(t53557, f3170(Value(std::floor((num(({ const Value t53558[] = {Value(22.0)}; call(r_28302, undefined, t53558, uint32_t(1)); })) * 1000000.0))))); t53557->put(NM(138), ({ Value t53560 = listed({TX(921), TX(1065), TX(1066), TX(921)}); element(t53560, double(i32((num(({ const Value t53559[] = {Value(23.0)}; call(r_28302, undefined, t53559, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t53557->put(NM(139), Value(1.0)); t53557->put(NM(49), i_28301); Value{t53557}; }), MISSING);
}
if (({ Value t53562 = ({ const Value t53561[] = {Value(24.0)}; call(r_28302, undefined, t53561, uint32_t(1)); }); less(t53562, Value((num(busy3_28222) * 0.5)), 0); })) {
(void)f3173(K_28215, Value((X_28303 + 0.5)), Value(42.9), ({ Obj* t53563 = object(4); copyInto(t53563, f3170(Value(std::floor((num(({ const Value t53564[] = {Value(25.0)}; call(r_28302, undefined, t53564, uint32_t(1)); })) * 1000000.0))))); t53563->put(NM(138), TX(1066)); t53563->put(NM(139), Value((-1.0))); t53563->put(NM(49), add(i_28301, Value(4.0))); Value{t53563}; }), MISSING);
}
return undefined;
}
// function 93022
Value w3310(const Call& c) { (void)c;   const Value q2_28954 = c.fn->held_()[0];  Value v_28965 = c[0]; Value i2_28966 = c[1]; 
return Value((num(add(v_28965, element(q2_28954, i2_28966))) / 2.0));
}
// function 93103
Value w3320(const Call& c) { (void)c;   const double X_29015 = num(c.fn->held_()[0]);  Value q2_29024 = c[0]; 
return Value(((equal(get(q2_29024, NM(56), SITE(34814)), TX(40)) && (std::fabs((X_29015 - num(get(q2_29024, NM(77), SITE(34815))))) < 200.0)) || (equal(get(q2_29024, NM(56), SITE(34816)), TX(41)) && (std::fabs((X_29015 - num(get(q2_29024, NM(77), SITE(34817))))) < 120.0))));
}
// span 93148
Value w3331(const Call& c) { (void)c;   const Value a2_29046 = c.fn->held_()[0]; const Value b_29047 = c.fn->held_()[1];  Value z_29054 = c[0]; Value pad3_29055 = c[1]; 
return listed({Value((num(a2_29046) - num(pad3_29055))), add(b_29047, pad3_29055)});
}
// bent 93175
Value f3338(double v_29078, double d_29079, double g_29080) { Globals& G = *now_; if (missing(g_29080)) g_29080 = 0.0; 
Value sun_29081 = ({ const Value t55397[] = {Value((-5.2)), ({ const Value t55398[] = {Value(2.4), Value(17.0), Value(g_29080)}; call(G.mix3_225, undefined, t55398, uint32_t(3)); }), Value(d_29079)}; call(G.mix3_225, undefined, t55397, uint32_t(3)); });
return made(SHAPE(522), {Value(function(w3339, "before", 1, {sun_29081, Value(v_29078)}, 2)), Value(function(w3340, "after", 2, {Value(v_29078), Value(d_29079)}, 0))});
}
// function 96169
Value w3473(const Call& c) { (void)c;   const double i_30162 = num(c.fn->held_()[0]); const Value K_30158 = c.fn->held_()[1];  Value q2_30177 = c[0]; 
return Value((!equal(q2_30177, Value(f3471((i_30162 - 1.0), K_30158))) && !equal(q2_30177, Value(f3471((i_30162 + 1.0), K_30158)))));
}
// function 96193
Value w3477(const Call& c) { (void)c;   const Value u_30189 = c.fn->held_()[0];  Value __30190 = c[0]; Value e_30191 = c[1]; 
double a2_30192 = ((M_PI * num(e_30191)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_30192) * 9.0) * num(u_30189)))), Value(((std::sin(a2_30192) * 9.2) * num(u_30189)))});
}
// function 97978
Value w3570(const Call& c) { (void)c;   const Value a2_30943 = c.fn->held_()[0]; const double g_30953 = num(c.fn->held_()[1]); const double h4_30952 = num(c.fn->held_()[2]); const Value w_30944 = c.fn->held_()[3];  Value __30967 = c[0]; Value e_30968 = c[1]; 
return listed({listed({add(a2_30943, Value(0.1)), Value(((g_30953 + (num(e_30968) * h4_30952)) + 1.0))}), listed({Value((num(add(a2_30943, w_30944)) - 0.1)), Value(((g_30953 + (num(e_30968) * h4_30952)) + 1.0))})});
}
// function 97993
Value w3575(const Call& c) { (void)c;     Value v_30990 = c[0]; 
return Value((num(v_30990) * 0.68));
}
// rails2 98304
Value f3611(Value K_31189, Value ahead3_31190) { Globals& G = *now_; if (missing(ahead3_31190)) ahead3_31190 = Value(false); 
const Value t60093 = K_31189; needObject(t60093); Value c2_31191 = get(t60093, NM(154), SITE(37504)); Value L3_31192 = get(t60093, NM(186), SITE(37505)); Value css12_31193 = get(t60093, NM(248), SITE(37506)); Value world_31194 = get(t60093, NM(144), SITE(37507)); Value PX_31195 = get(t60093, NM(311), SITE(37508)); Value PY_31196 = get(t60093, NM(312), SITE(37509)); Value f3_31197 = get(t60093, NM(196), SITE(37510)); Value dz_31198 = get(t60093, NM(300), SITE(37511)); Value time_31199 = get(t60093, NM(148), SITE(37512)); double z_31200 = G.FZ_3210; double m3_31201 = (num(f3_31197) / num(add(Value(z_31200), dz_31198))); double G17_31202 = 9.0; Value H6_31203 = get(G.METRO_367, NM(444), SITE(37513)); double a2_31204 = (std::floor(((num(get(K_31189, NM(142), SITE(37514))) - 14.0) / G17_31202)) - 1.0); double b_31205 = std::ceil((num(add(get(K_31189, NM(143), SITE(37515)), Value(14.0))) / G17_31202)); Value brick2_31207 = ({ const Value t60094[] = {K_31189}; call(G.near6_2424, undefined, t60094, uint32_t(1)); }); Value ink_31208 = ({ const Value t60095[] = {get(K_31189, NM(48), SITE(37516)), Value(0.5)}; call(css12_31193, undefined, t60095, uint32_t(2)); });
(void)({ const double t60096 = 0.8; set(c2_31191, NM(177), Value(t60096), SITE(37517)); t60096; });
{ double i_31213 = a2_31204;
for (; (i_31213 <= b_31205); (i_31213 = (i_31213 + 1.0))) {
{
double X_31214 = (i_31213 * G17_31202);
if (!f3612(Value((X_31214 + (G17_31202 / 2.0))), K_31189)) {
continue;
}
double s2_31215 = std::fabs(i_31213); Value P15_31216 = ({ const Value t60098[] = {K_31189, ({ const Value t60099[] = {Value(X_31214), Value(z_31200)}; call(PX_31195, undefined, t60099, uint32_t(2)); }), add(({ const Value t60100[] = {({ const Value t60101 = world_31194; ({ const Value t60102[] = {Value((X_31214 + (G17_31202 / 2.0)))}; invoke(t60101, NM(40), SITE(37518), t60102, uint32_t(1)); }); }), Value(z_31200)}; call(PY_31196, undefined, t60100, uint32_t(2)); }), Value(1.0)), Value(m3_31201), ink_31208}; call(G.pen6_3148, undefined, t60098, uint32_t(5)); }); Value wall5_31217 = ({ const Value t60103[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_31207, undefined, t60103, uint32_t(1)); });
if (!truthy(({ const Value t60104 = K_31189; ({ const Value t60105[] = {Value((X_31214 + (G17_31202 / 2.0))), Value(13.0)}; invoke(t60104, NM(320), SITE(37519), t60105, uint32_t(2)); }); }))) {
{
(void)({ const Value t60106 = P15_31216; ({ const Value t60107[] = {Value(0.0), Value((num(H6_31203) - 1.4)), Value(G17_31202), Value(2.4), ({ const Value t60108[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_31207, undefined, t60108, uint32_t(1)); })}; invoke(t60106, NM(107), SITE(37520), t60107, uint32_t(5)); }); });
if (truthy(({ const Value t60112 = ({ const Value t60109[] = {get(K_31189, NM(212), SITE(37521)), Value(i_31213)}; call(G.pierAt_3245, undefined, t60109, uint32_t(2)); }); !truthy(t60112) ? t60112 : Value(!truthy(({ const Value t60110 = K_31189; ({ const Value t60111[] = {Value((X_31214 - (G17_31202 / 2.0))), Value(13.0)}; invoke(t60110, NM(320), SITE(37522), t60111, uint32_t(2)); }); }))); }))) {
(void)({ const Value t60113 = P15_31216; ({ const Value t60114[] = {Value((-0.5)), Value(0.0), Value(1.0), Value((num(H6_31203) - 1.4)), ({ const Value t60115[] = {listed({Value(166.0), Value(164.0), Value(156.0)})}; call(brick2_31207, undefined, t60115, uint32_t(1)); })}; invoke(t60113, NM(107), SITE(37523), t60114, uint32_t(5)); }); });
}
continue;
}
}
(void)({ const Value t60116 = P15_31216; ({ const Value t60117[] = {Value(0.0), Value(0.0), Value(G17_31202), H6_31203, wall5_31217}; invoke(t60116, NM(107), SITE(37524), t60117, uint32_t(5)); }); });
(void)({ const Value t60118 = P15_31216; ({ const Value t60119[] = {({ const Value t60120 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t60121[] = {Value(function(w3614, "", 1, {Value(G17_31202)}, 2))}; invoke(t60120, NM(16), SITE(37525), t60121, uint32_t(1)); }); }), ({ const Value t60122[] = {K_31189, Value(0.1)}; call(G.shade7_3165, undefined, t60122, uint32_t(2)); }), Value(0.6)}; invoke(t60118, NM(261), SITE(37526), t60119, uint32_t(3)); }); });
Value u_31219 = f3613(1.0, s2_31215); Value arch4_31220 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G17_31202 / 2.0)), Value(4.7)}), listed({Value((G17_31202 - 1.2)), Value(4.6), Value((G17_31202 - 1.1)), Value(2.9)}), listed({Value((G17_31202 - 1.1)), Value(0.0)})});
(void)({ const Value t60123 = P15_31216; ({ const Value t60124[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G17_31202 / 2.0)), Value(5.1)}), listed({Value((G17_31202 - 0.9)), Value(5.0), Value((G17_31202 - 0.75)), Value(2.9)}), listed({Value((G17_31202 - 0.75)), Value(0.0)})}), ({ const Value t60125[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_31207, undefined, t60125, uint32_t(1)); })}; invoke(t60123, NM(501), SITE(37527), t60124, uint32_t(2)); }); });
(void)({ const Value t60126 = P15_31216; ({ const Value t60127[] = {arch4_31220, ({ const Value t60128[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_31207, undefined, t60128, uint32_t(1)); })}; invoke(t60126, NM(501), SITE(37528), t60127, uint32_t(2)); }); });
if (less(u_31219, Value(0.8), 0)) {
{
(void)({ const Value t60129 = P15_31216; ({ const Value t60130[] = {Value(1.2), Value(0.0), Value((G17_31202 - 2.4)), Value(2.7), ({ const Value t60131[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_31207, undefined, t60131, uint32_t(1)); })}; invoke(t60129, NM(107), SITE(37529), t60130, uint32_t(5)); }); });
(void)({ const Value t60132 = P15_31216; ({ const Value t60133[] = {Value(1.5), Value(0.8), Value(((G17_31202 - 3.0) * 0.55)), Value(1.5), ({ const Value t60134[] = {({ const Value t60135 = K_31189; ({ const Value t60136[] = {({ const Value t60137 = L3_31192; ({ const Value t60138[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t60137, NM(282), SITE(37530), t60138, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t60139[] = {K_31189}; call(G.eve3_3157, undefined, t60139, uint32_t(1)); }))) + 0.1))}; invoke(t60135, NM(249), SITE(37531), t60136, uint32_t(3)); }); })}; call(css12_31193, undefined, t60134, uint32_t(1)); })}; invoke(t60132, NM(107), SITE(37532), t60133, uint32_t(5)); }); });
(void)({ const Value t60140 = P15_31216; ({ const Value t60141[] = {Value((1.6 + ((G17_31202 - 3.0) * 0.6))), Value(0.0), Value(((G17_31202 - 3.0) * 0.34)), Value(2.1), ({ const Value t60142[] = {({ const Value t60143 = K_31189; ({ const Value t60144[] = {({ const Value t60145 = L3_31192; ({ const Value t60146[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t60145, NM(282), SITE(37533), t60146, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t60147[] = {K_31189}; call(G.eve3_3157, undefined, t60147, uint32_t(1)); }))) + 0.1))}; invoke(t60143, NM(249), SITE(37534), t60144, uint32_t(3)); }); })}; call(css12_31193, undefined, t60142, uint32_t(1)); })}; invoke(t60140, NM(107), SITE(37535), t60141, uint32_t(5)); }); });
(void)({ const Value t60148[] = {K_31189, P15_31216, Value((1.5 + ((G17_31202 - 3.0) * 0.58))), Value(2.3), Value(((G17_31202 - 3.0) * 0.4)), Value(0.8), ({ const Value t60149[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3613(2.0, s2_31215)}; call(G.pickOf3_3212, undefined, t60149, uint32_t(2)); }), ({ const Value t60150[] = {listed({TX(2261), TX(2262), TX(2262), TX(2300), TX(2262), TX(2262)}), Value(s2_31215)}; call(G.turnOf_3209, undefined, t60150, uint32_t(2)); })}; call(G.noren_3171, undefined, t60148, uint32_t(8)); });
(void)({ const Value t60151[] = {K_31189, P15_31216, Value(1.4), Value(2.75), Value((G17_31202 - 2.8)), Value(0.85), ({ const Value t60152[] = {listed({TX(2280), TX(2281), TX(2282), TX(2300), TX(2301), TX(2257)}), Value(s2_31215)}; call(G.turnOf_3209, undefined, t60152, uint32_t(2)); }), ({ const Value t60153[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3613(5.0, s2_31215)}; call(G.pickOf3_3212, undefined, t60153, uint32_t(2)); }), made(SHAPE(554), {Value(1.0)})}; call(G.plate4_3163, undefined, t60151, uint32_t(9)); });
{ double e_31223 = 0.0;
for (; (e_31223 < 4.0); (e_31223 = (e_31223 + 1.0))) {
(void)({ const Value t60155[] = {K_31189, P15_31216, Value((1.7 + (e_31223 * 1.85))), Value((2.4 - (0.1 * double(i32(e_31223) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_31223) & i32(1.0))) ? TX(2) : TX(2283)), ((e_31223 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_31223 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_3170, undefined, t60155, uint32_t(9)); });
} }
if ((less(({ const Value t60156[] = {K_31189}; call(G.hourOf_3146, undefined, t60156, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t60157[] = {K_31189}; call(G.hourOf_3146, undefined, t60157, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_31224 = 0.0;
for (; (e_31224 < 3.0); (e_31224 = (e_31224 + 1.0))) {
if (less(f3613((10.0 + e_31224), s2_31215), Value(0.7), 0)) {
{
(void)({ const Value t60159 = P15_31216; ({ const Value t60160[] = {Value(((2.0 + (e_31224 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t60161[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_31207, undefined, t60161, uint32_t(1)); })}; invoke(t60159, NM(107), SITE(37536), t60160, uint32_t(5)); }); });
(void)({ const Value t60162 = K_31189; ({ const Value t60163[] = {Value(((X_31214 + 2.0) + (e_31224 * 2.0))), Value((z_31200 - 1.0)), ({ Obj* t60164 = object(3); copyInto(t60164, ({ const Value t60165 = K_31189; ({ const Value t60166[] = {Value(((s2_31215 * 7.0) + e_31224))}; invoke(t60165, NM(368), SITE(37537), t60166, uint32_t(1)); }); })); t60164->put(NM(138), (less(f3613((14.0 + e_31224), s2_31215), Value(0.5), 0) ? TX(921) : TX(65))); t60164->put(NM(139), Value((truthy(double(i32(e_31224) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t60164}; })}; invoke(t60162, NM(151), SITE(37538), t60163, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t60167[] = {K_31189}; call(G.eve3_3157, undefined, t60167, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t60168[] = {K_31189, P15_31216, Value(1.2), Value(0.0), Value((G17_31202 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_3162, undefined, t60168, uint32_t(8)); });
}
}
} else {
if (less(u_31219, Value(0.9), 0)) {
{
{ double e_31225 = 0.0;
for (; (e_31225 < 3.0); (e_31225 = (e_31225 + 1.0))) {
if (truthy(get(K_31189, NM(1501), SITE(37539)))) { (void)({ const Value t60170 = P15_31216; ({ const Value t60171[] = {listed({listed({listed({Value((2.0 + (e_31225 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_31225 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_31225 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_31225 * 1.8))), Value(0.0)})})}), ({ const Value t60172[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_31207, undefined, t60172, uint32_t(1)); }), Value(1.2)}; invoke(t60170, NM(261), SITE(37540), t60171, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t60173 = P15_31216; ({ const Value t60174[] = {Value(1.3), Value(0.0), Value((G17_31202 - 2.6)), Value(2.6), ({ const Value t60175[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_31207, undefined, t60175, uint32_t(1)); })}; invoke(t60173, NM(107), SITE(37541), t60174, uint32_t(5)); }); });
(void)f3557(K_31189, P15_31216, Value(2.0), Value(s2_31215), MISSING);
(void)f3557(K_31189, P15_31216, Value(3.1), Value((s2_31215 + 1.0)), MISSING);
}
}
}
(void)({ const Value t60176 = P15_31216; ({ const Value t60177[] = {Value((-0.05)), Value((num(H6_31203) - 0.5)), Value((G17_31202 + 0.1)), Value(0.5), ({ const Value t60178[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_31207, undefined, t60178, uint32_t(1)); })}; invoke(t60176, NM(107), SITE(37542), t60177, uint32_t(5)); }); });
}
} }
Value run9_31209 = (truthy(ahead3_31190) ? Value(array()) : ({ Arr* t60179 = array(1); spread(t60179, ({ const Value t60180[] = {({ const Value t60183 = ({ const Value t60181 = listed({Value((num(get(K_31189, NM(142), SITE(37543))) - 60.0)), get(K_31189, NM(77), SITE(37544)), add(get(K_31189, NM(143), SITE(37545)), Value(60.0))}); ({ const Value t60182[] = {Value(function(w3615, "", 1, {K_31189}, 2))}; invoke(t60181, NM(16), SITE(37546), t60182, uint32_t(1)); }); }); ({ const Value t60184[] = {Value(function(w3616, "", 1, {}, 2))}; invoke(t60183, NM(52), SITE(37547), t60184, uint32_t(1)); }); })}; construct(global(NM(472), SITE(37548)), t60180, uint32_t(1)); })); Value{t60179}; }));
for (Walk t60185(run9_31209); t60185.next();) { Value t_31228 = t60185.now();
for (Walk t60186(listed({Value(0.0), Value(1.0)})); t60186.next();) { Value k_31229 = t60186.now();
{
Value A3_31230 = get(t_31228, NM(120), SITE(37549)); Value T5_31231 = f67(A3_31230, get(t_31228, NM(121), SITE(37550)), k_31229, time_31199);
if (!truthy(T5_31231)) {
continue;
}
const Value t60187 = T5_31231; needObject(t60187); Value dir_31232 = get(t60187, NM(139), SITE(37551)); Value X_31233 = get(t60187, NM(7), SITE(37552)); Value q2_31234 = get(t60187, NM(188), SITE(37553));
{ double e_31235 = 0.0;
for (; ({ double t60189 = e_31235; less(Value(t60189), get(G.METRO_367, NM(187), SITE(37554)), 0); }); (e_31235 = (e_31235 + 1.0))) {
{
Value Xc_31236 = add(X_31233, Value(({ double t60190 = (e_31235 + 0.5); (t60190 * num(get(G.METRO_367, NM(186), SITE(37555)))); }))); Value x_31237 = ({ const Value t60191[] = {Xc_31236, Value(((z_31200 + 1.0) + (num(k_31229) * 4.0)))}; call(PX_31195, undefined, t60191, uint32_t(2)); }); double mm_31238 = (num(f3_31197) / num(add(Value(((z_31200 + 1.0) + (num(k_31229) * 4.0))), dz_31198)));
if ((((less(x_31237, Value((num(get(get(K_31189, NM(107), SITE(37556)), NM(7), SITE(37557))) - (12.0 * mm_31238))), 0) || less(x_31237, add(get(K_31189, NM(315), SITE(37558)), Value((12.0 * mm_31238))), 1)) || less(Xc_31236, A3_31230, 0)) || less(Xc_31236, get(t_31228, NM(121), SITE(37559)), 1))) {
continue;
}
(void)({ Value t60197 = ({ const Value t60192[] = {add(add(({ const Value t60193 = world_31194; ({ const Value t60194[] = {Xc_31236}; invoke(t60193, NM(40), SITE(37560), t60194, uint32_t(1)); }); }), H6_31203), Value(0.5)), Value(((z_31200 + 1.0) + (num(k_31229) * 4.0)))}; call(PY_31196, undefined, t60192, uint32_t(2)); }); double t60198 = ((less(dir_31232, Value(0.0), 1) ? ({ double t60196 = e_31235; (t60196 == (num(get(G.METRO_367, NM(187), SITE(37562))) - 1.0)); }) : (e_31235 == 0.0)) ? 1.0 : ((less(dir_31232, Value(0.0), 1) ? (e_31235 == 0.0) : ({ double t60195 = e_31235; (t60195 == (num(get(G.METRO_367, NM(187), SITE(37561))) - 1.0)); })) ? (-1.0) : 0.0)); f3617(K_31189, x_31237, t60197, mm_31238, q2_31234, dir_31232, t60198, e_31235, undefined); });
}
} }
}
}
}
(void)({ const Value t60199 = c2_31191; invoke(t60199, NM(174), SITE(37563), nullptr, uint32_t(0)); });
bool p_31210 = false;
Value l_31211 = Value(array());
{ double X_31239 = (num(get(K_31189, NM(142), SITE(37564))) - 20.0);
for (; ({ double t60201 = X_31239; less(Value(t60201), add(get(K_31189, NM(143), SITE(37565)), Value(20.0)), 2); }); (void)(X_31239 = (X_31239 + 6.0))) {
(void)({ const Value t60202 = l_31211; ({ const Value t60203[] = {Value(X_31239)}; invoke(t60202, NM(2), SITE(37566), t60203, uint32_t(1)); }); });
} }
for (Walk t60204(listed({Value(1.2), Value(0.0)})); t60204.next();) { Value h4_31240 = t60204.now();
{
(void)(p_31210 = false);
(void)({ const Value t60205 = c2_31191; invoke(t60205, NM(174), SITE(37567), nullptr, uint32_t(0)); });
for (Walk t60206(l_31211); t60206.next();) { Value X_31241 = t60206.now();
{
if (!f3612(X_31241, K_31189)) {
{
(void)(p_31210 = false);
continue;
}
}
(void)({ const Value t60207 = c2_31191; const Value t60208 = element(t60207, (p_31210 ? TX(106) : TX(107))); ({ const Value t60209[] = {({ const Value t60210[] = {X_31241, Value(z_31200)}; call(PX_31195, undefined, t60210, uint32_t(2)); }), ({ const Value t60211[] = {add(add(({ const Value t60212 = world_31194; ({ const Value t60213[] = {X_31241}; invoke(t60212, NM(40), SITE(37568), t60213, uint32_t(1)); }); }), H6_31203), h4_31240), Value(z_31200)}; call(PY_31196, undefined, t60211, uint32_t(2)); })}; call(t60208, t60207, t60209, uint32_t(2)); }); });
(void)(p_31210 = true);
}
}
(void)({ const Value t60217 = ({ const Value t60215 = ({ const Value t60214[] = {K_31189}; call(G.near6_2424, undefined, t60214, uint32_t(1)); }); ({ const Value t60216[] = {(truthy(h4_31240) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t60215, undefined, t60216, uint32_t(1)); }); }); set(c2_31191, NM(173), t60217, SITE(37569)); t60217; });
(void)({ const double t60218 = (truthy(h4_31240) ? 1.4 : Jmax(2.0, (0.9 * m3_31201))); set(c2_31191, NM(177), Value(t60218), SITE(37570)); t60218; });
(void)({ const Value t60219 = c2_31191; invoke(t60219, NM(178), SITE(37571), nullptr, uint32_t(0)); });
}
}
{ double X_31242 = (std::ceil(((num(get(K_31189, NM(142), SITE(37572))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t60221 = X_31242; less(Value(t60221), add(get(K_31189, NM(143), SITE(37573)), Value(20.0)), 0); }); (void)(X_31242 = (X_31242 + 2.2))) {
if (f3612(Value(X_31242), K_31189)) {
{
(void)({ const Value t60222 = c2_31191; ({ const Value t60223[] = {({ const Value t60224[] = {Value(X_31242), Value(z_31200)}; call(PX_31195, undefined, t60224, uint32_t(2)); }), ({ const Value t60225[] = {add(({ const Value t60226 = world_31194; ({ const Value t60227[] = {Value(X_31242)}; invoke(t60226, NM(40), SITE(37574), t60227, uint32_t(1)); }); }), H6_31203), Value(z_31200)}; call(PY_31196, undefined, t60225, uint32_t(2)); })}; invoke(t60222, NM(181), SITE(37575), t60223, uint32_t(2)); }); });
(void)({ const Value t60228 = c2_31191; ({ const Value t60229[] = {({ const Value t60230[] = {Value(X_31242), Value(z_31200)}; call(PX_31195, undefined, t60230, uint32_t(2)); }), ({ const Value t60231[] = {add(add(({ const Value t60232 = world_31194; ({ const Value t60233[] = {Value(X_31242)}; invoke(t60232, NM(40), SITE(37576), t60233, uint32_t(1)); }); }), H6_31203), Value(1.2)), Value(z_31200)}; call(PY_31196, undefined, t60231, uint32_t(2)); })}; invoke(t60228, NM(180), SITE(37577), t60229, uint32_t(2)); }); });
}
}
} }
(void)({ const double t60234 = 0.8; set(c2_31191, NM(177), Value(t60234), SITE(37578)); t60234; });
(void)({ const Value t60238 = ({ const Value t60236 = ({ const Value t60235[] = {K_31189}; call(G.near6_2424, undefined, t60235, uint32_t(1)); }); ({ const Value t60237[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t60236, undefined, t60237, uint32_t(1)); }); }); set(c2_31191, NM(173), t60238, SITE(37579)); t60238; });
(void)({ const Value t60239 = c2_31191; invoke(t60239, NM(178), SITE(37580), nullptr, uint32_t(0)); });
if (truthy(ahead3_31190)) {
return undefined;
}
{ double X_31243 = (std::ceil(((num(get(K_31189, NM(142), SITE(37581))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t60241 = X_31243; less(Value(t60241), add(get(K_31189, NM(143), SITE(37582)), Value(30.0)), 0); }); (void)(X_31243 = (X_31243 + 36.0))) {
if (f3612(Value(X_31243), K_31189)) {
{
Value P15_31244 = ({ const Value t60242[] = {K_31189, ({ const Value t60243[] = {Value(X_31243), Value(z_31200)}; call(PX_31195, undefined, t60243, uint32_t(2)); }), ({ const Value t60244[] = {add(({ const Value t60245 = world_31194; ({ const Value t60246[] = {Value(X_31243)}; invoke(t60245, NM(40), SITE(37583), t60246, uint32_t(1)); }); }), H6_31203), Value(z_31200)}; call(PY_31196, undefined, t60244, uint32_t(2)); }), Value(m3_31201), ink_31208}; call(G.pen6_3148, undefined, t60242, uint32_t(5)); });
(void)({ const Value t60247 = P15_31244; ({ const Value t60248[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t60250 = ({ const Value t60249[] = {K_31189}; call(G.near6_2424, undefined, t60249, uint32_t(1)); }); ({ const Value t60251[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t60250, undefined, t60251, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_31201)))}; invoke(t60247, NM(261), SITE(37584), t60248, uint32_t(3)); }); });
if (f3612(Value((X_31243 + 36.0)), K_31189)) {
(void)({ const Value t60252 = P15_31244; ({ const Value t60253[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t60254[] = {get(K_31189, NM(48), SITE(37585)), Value(0.5)}; call(css12_31193, undefined, t60254, uint32_t(2)); }), Value(0.7)}; invoke(t60252, NM(261), SITE(37586), t60253, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 99127
Value w3680(const Call& c) { (void)c;     Value w_31688 = c[0]; 
return Value(less(lengthOf(w_31688, SITE(38189)), Value(4.0), 0));
}
// ledwall 99565
Value f3710(Value K_32010, Value i_32011, Value T5_32012) { Globals& G = *now_; 
Value P15_32013 = ({ const Value t62478[] = {K_32010, T5_32012}; call(G.at7_3264, undefined, t62478, uint32_t(2)); }); Value f3_32014 = ({ const Value t62479[] = {K_32010}; call(G.near6_2424, undefined, t62479, uint32_t(1)); }); Value s2_32015 = get(i_32011, NM(131), SITE(38666));
(void)({ const Value t62480 = P15_32013; ({ const Value t62481[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t62482[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_32014, undefined, t62482, uint32_t(1)); })}; invoke(t62480, NM(107), SITE(38667), t62481, uint32_t(5)); }); });
(void)({ const Value t62483[] = {K_32010, P15_32013, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_32015, made(SHAPE(557), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_3164, undefined, t62483, uint32_t(10)); });
(void)({ const Value t62484[] = {K_32010, P15_32013, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_32015}; call(G.face2_3273, undefined, t62484, uint32_t(8)); });
(void)({ const Value t62485[] = {K_32010, P15_32013, Value((-12.0)), Value(39.9), Value(24.0), Value(4.6), ({ const Value t62486[] = {get(G.WORD_3154, NM(1666), SITE(38668)), ({ const Value t62487 = T5_32012; ({ const Value t62488[] = {Value(1.0)}; invoke(t62487, NM(152), SITE(38669), t62488, uint32_t(1)); }); })}; call(G.pickOf3_3212, undefined, t62486, uint32_t(2)); }), ({ Value t62490 = G.BAND_3144; element(t62490, ({ const Value t62489[] = {s2_32015, Value(8.0)}; call(G.mod2_3211, undefined, t62489, uint32_t(2)); })); }), Value(object())}; call(G.plate4_3163, undefined, t62485, uint32_t(9)); });
return undefined;
}
Value w3710(const Call& c) { (void)c;  return Value(f3710(c[0], c[1], c[2])); }
// r 103947
Value f3809(Value e_32885, Value sd_32812, Box* i_32830, Box* j_32826, Value side7_32828) { Globals& G = *now_; 
return ({ const Value t64064[] = {sd_32812, add(Value(1650.0), e_32885), ({ double t64065 = (num(i_32830->v) * 128.0); add(Value(t64065), j_32826->v); }), side7_32828}; call(G.hash_228, undefined, t64064, uint32_t(4)); });
}
Value w3809(const Call& c) { (void)c; const Value sd_32812 = c.fn->held_()[0]; Box* i_32830 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_32826 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_32828 = c.fn->held_()[3]; return Value(f3809(c[0], sd_32812, i_32830, j_32826, side7_32828)); }
// F6 104107
Value f3843(Value s2_33121, Value C6_33117, Value sc_33108, Value out10_33112) { 
Value p_33122 = ({ const Value t64456 = C6_33117; ({ const Value t64457[] = {s2_33121}; invoke(t64456, NM(191), SITE(39762), t64457, uint32_t(1)); }); });
if (!truthy(p_33122)) {
(void)({ const Value t64458 = C6_33117; ({ const Value t64459[] = {s2_33121, (p_33122 = ({ const Value t64460 = sc_33108; ({ const Value t64461[] = {s2_33121, out10_33112}; invoke(t64460, NM(188), SITE(39763), t64461, uint32_t(2)); }); }))}; invoke(t64458, NM(194), SITE(39764), t64459, uint32_t(2)); }); });
}
return p_33122;
}
Value w3843(const Call& c) { (void)c; const Value C6_33117 = c.fn->held_()[0]; const Value sc_33108 = c.fn->held_()[1]; const Value out10_33112 = c.fn->held_()[2]; return Value(f3843(c[0], C6_33117, sc_33108, out10_33112)); }
// function 104401
Value w3881(const Call& c) { (void)c;     Value e_33446 = c[0]; 
return get(get(e_33446, NM(1016), SITE(40169)), NM(576), SITE(40170));
}
// function 104409
Value w3884(const Call& c) { (void)c;   const Value A3_33454 = c.fn->held_()[0]; const Value N8_33369 = c.fn->held_()[1];  Value l_33455 = c[0]; Value i_33456 = c[1]; 
return ({ const Value t65032 = l_33455; ({ const Value t65033[] = {Value(function(w3885, "", 2, {l_33455, A3_33454, i_33456, N8_33369}, 2))}; invoke(t65032, NM(16), SITE(40172), t65033, uint32_t(1)); }); });
}
// function 105040
Value w3975(const Call& c) { (void)c;   const Value T5_33891 = c.fn->held_()[0]; const Value sc_33892 = c.fn->held_()[1]; const Value L3_33893 = c.fn->held_()[2]; const Value i_33894 = c.fn->held_()[3]; const Value S37_33898 = c.fn->held_()[4];   
return f3962(T5_33891, sc_33892, L3_33893, i_33894, S37_33898);
}
// pt 105892
Value f4020(Value q2_34265, Value y_34266, double k_34267, Value side7_34255, Value out10_34145) { if (missing(k_34267)) k_34267 = 0.0; 
return listed({({ Value t66313 = get(get(q2_34265, NM(236), SITE(41033)), NM(7), SITE(41034)); add(t66313, Value(({ Value t66312 = get(get(q2_34265, NM(236), SITE(41035)), NM(154), SITE(41036)); (num(t66312) * num(({ Value t66311 = get(q2_34265, NM(137), SITE(41037)); add(t66311, Value((num(side7_34255) * k_34267))); }))); }))); }), add(Value(({ Value t66314 = get(get(q2_34265, NM(236), SITE(41038)), NM(215), SITE(41039)); (num(t66314) - num(get(out10_34145, NM(8), SITE(41040)))); })), y_34266), ({ Value t66317 = get(get(q2_34265, NM(236), SITE(41041)), NM(133), SITE(41042)); add(t66317, Value(({ Value t66316 = get(get(q2_34265, NM(236), SITE(41043)), NM(140), SITE(41044)); (num(t66316) * num(({ Value t66315 = get(q2_34265, NM(137), SITE(41045)); add(t66315, Value((num(side7_34255) * k_34267))); }))); }))); })});
}
// f3 105899
Value f4023(double t2_34288, Value yy_34289, Value hh_34290, Value a2_34269, Value b_34270, Value side7_34255, Value out10_34145) { 
return ({ Value t66321 = f4020(a2_34269, Value(Jmin(num(yy_34289), num(hh_34290))), MISSING, side7_34255, out10_34145); f4021(t66321, f4020(b_34270, Value(Jmin(num(yy_34289), num(hh_34290))), MISSING, side7_34255, out10_34145), t2_34288); });
}
// sheetOf 106517
Value f4079(Value tone3_34792, Value key7_34793, double w_34794, Value set8_34795) { Globals& G = *now_; if (missing(w_34794)) w_34794 = 32.0; if (missing(set8_34795)) set8_34795 = null; 
(void)(key7_34793 = ({ Value t67028 = key7_34793; add(t67028, ({ const Value t67027 = set8_34795; truthy(t67027) ? t67027 : TX(2); })); }));
Value s2_34796 = ({ const Value t67029 = G.kept7_3566; ({ const Value t67030[] = {key7_34793}; invoke(t67029, NM(191), SITE(41399), t67030, uint32_t(1)); }); });
if (!truthy(s2_34796)) {
{
if (less(get(G.kept7_3566, NM(192), SITE(41400)), Value(3.0), 1)) {
(void)({ const Value t67031 = G.kept7_3566; ({ const Value t67032[] = {get(({ const Value t67034 = ({ const Value t67033 = G.kept7_3566; invoke(t67033, NM(458), SITE(41401), nullptr, uint32_t(0)); }); invoke(t67034, NM(514), SITE(41402), nullptr, uint32_t(0)); }), NM(515), SITE(41403))}; invoke(t67031, NM(516), SITE(41404), t67032, uint32_t(1)); }); });
}
(void)(s2_34796 = ({ const Value t67035 = global(NM(5), SITE(41405)); ({ const Value t67036[] = {TX(18)}; invoke(t67035, NM(39), SITE(41406), t67036, uint32_t(1)); }); }));
(void)({ Value t67038 = s2_34796; ({ const double t67037 = (G.FANS_3547 * w_34794); set(t67038, NM(27), Value(t67037), SITE(41407)); t67037; }); });
(void)({ Value t67040 = s2_34796; ({ const double t67039 = ((G.FRAMES_3548 * 2.0) * w_34794); set(t67040, NM(40), Value(t67039), SITE(41408)); t67039; }); });
(void)f4077(({ const Value t67041 = s2_34796; ({ const Value t67042[] = {TX(19)}; invoke(t67041, NM(41), SITE(41409), t67042, uint32_t(1)); }); }), w_34794, tone3_34792, set8_34795);
(void)({ const Value t67043 = G.kept7_3566; ({ const Value t67044[] = {key7_34793, s2_34796}; invoke(t67043, NM(194), SITE(41410), t67044, uint32_t(2)); }); });
}
}
return s2_34796;
}
// function 108540
Value w4106(const Call& c) { (void)c;   const Value L3_34849 = c.fn->held_()[0]; const Value out10_34848 = c.fn->held_()[1];  Value i_34957 = c[0]; Value X_34958 = c[1]; Value h4_34959 = c[2]; 
if (less(({ const Value t67388[] = {Value(0.0)}; call(h4_34959, undefined, t67388, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_34960 = ({ Value t67390 = add(L3_34849, Value(1.0)); add(t67390, Value((8.0 * num(({ const Value t67389[] = {Value(1.0)}; call(h4_34959, undefined, t67389, uint32_t(1)); }))))); }); Value p_34961 = Value(array());
{ double k_34962 = 0.0;
for (; (k_34962 < 5.0); (k_34962 = (k_34962 + 1.0))) {
(void)({ const Value t67392 = p_34961; ({ const Value t67393[] = {listed({add(X_34958, Value(({ double t67395 = k_34962; (t67395 * (0.7 + (1.1 * num(({ const Value t67394[] = {Value(2.0)}; call(h4_34959, undefined, t67394, uint32_t(1)); }))))); }))), add(o_34960, Value(((num(({ const Value t67396[] = {Value(3.0), Value(k_34962)}; call(h4_34959, undefined, t67396, uint32_t(2)); })) - 0.5) * 1.1)))})}; invoke(t67392, NM(2), SITE(41540), t67393, uint32_t(1)); }); });
} }
(void)({ const Value t67397 = out10_34848; ({ const Value t67398[] = {made(SHAPE(613), {p_34961, Value(0.055), listed({Value(0.5), Value(0.5), Value(0.5)}), Value(2.0)})}; invoke(t67397, NM(2), SITE(41541), t67398, uint32_t(1)); }); });
if (less(({ const Value t67399[] = {Value(4.0)}; call(h4_34959, undefined, t67399, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t67400 = out10_34848; ({ const Value t67401[] = {made(SHAPE(613), {listed({element(p_34961, 2.0), listed({add(element(element(p_34961, 2.0), 0.0), Value(0.5)), ({ Value t67403 = element(element(p_34961, 2.0), 1.0); add(t67403, Value((1.2 * (less(({ const Value t67402[] = {Value(5.0)}; call(h4_34959, undefined, t67402, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })}), listed({add(element(element(p_34961, 2.0), 0.0), Value(1.2)), ({ Value t67405 = element(element(p_34961, 2.0), 1.0); add(t67405, Value((1.9 * (less(({ const Value t67404[] = {Value(5.0)}; call(h4_34959, undefined, t67404, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })})}), Value(0.045), listed({Value(0.52), Value(0.52), Value(0.52)}), Value(2.0)})}; invoke(t67400, NM(2), SITE(41542), t67401, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 108624
Value w4118(const Call& c) { (void)c;     Value p_35044 = c[0]; Value q3_35045 = c[1]; 
return Value(({ Value t67470 = get(p_35044, NM(133), SITE(41545)); (num(t67470) - num(get(q3_35045, NM(133), SITE(41546)))); }));
}
// function 111261
Value w4222(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35832 = c.fn->held_()[0];  Value q2_35834 = c[0]; 
return Value(({ Value t69073 = ({ const Value t69072[] = {get(q2_35834, NM(237), SITE(42788)), get(q2_35834, NM(238), SITE(42789)), get(s2_35832, NM(237), SITE(42790)), get(s2_35832, NM(238), SITE(42791))}; call(G.cross3_3679, undefined, t69072, uint32_t(4)); }); less(t69073, Value((0.6 * num(get(s2_35832, NM(4), SITE(42792))))), 1); }));
}
// function 111645
Value w4297(const Call& c) { (void)c;   Box* B13_35879 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_36209 = num(c.fn->held_()[1]);   
return Value((num(B13_35879->v) - o_36209));
}
// function 117606
Value w4733(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_38391 = c.fn->held_()[0];  Value p_38817 = c[0]; 
return Value(({ double t74309 = std::fabs(num(element(p_38817, 0.0))); (t74309 - num(({ const Value t74308[] = {get(E2_38391, NM(848), SITE(46183)), element(p_38817, 2.0)}; call(G.line4_3893, undefined, t74308, uint32_t(2)); }))); }));
}
// bump2 118144
Value w4836(const Call& c) { Globals& G = *now_; (void)c;     Value P15_39425 = c[0]; Value y02_39426 = c[1]; Value y12_39427 = c[2]; Value kind3_39428 = c[3]; Value w_39429 = c[4]; Value t74673 = c[5]; if (t74673.undef()) t74673 = Value((num(w_39429) - 3.0)); Value w0_39430 = t74673; Value t74674 = c[6]; if (t74674.undef()) t74674 = Value(0.0); Value b_39431 = t74674; 
Value d_39432 = ({ const Value t74675[] = {y02_39426, w0_39430, y12_39427, w_39429, Value(Jmin(4.0, ((num(y12_39427) - num(y02_39426)) / 3.0))), Value(0.0), b_39431}; call(G.pan2_3902, undefined, t74675, uint32_t(7)); }); const Value t74676 = listOf(element(G.COLB_3913, kind3_39428)); Value lo_39433 = element(t74676, 0.0); Value hi_39434 = element(t74676, 1.0);
if (!equal(kind3_39428, TX(1499))) {
(void)({ const Value t74677 = P15_39425; ({ const Value t74678[] = {d_39432, lo_39433}; invoke(t74677, NM(196), SITE(46332), t74678, uint32_t(2)); }); });
}
(void)({ const Value t74679 = P15_39425; ({ const Value t74680[] = {d_39432, y02_39426, add(y12_39427, b_39431), (equal(kind3_39428, TX(1476)) ? listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.35), TX(1477), Value(0.1)}), listed({Value(0.55), hi_39434, Value(0.9)}), listed({Value(0.8), hi_39434, Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.8)})}) : listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(0.6), hi_39434, Value(0.0)}), listed({Value(1.0), hi_39434, Value((equal(kind3_39428, TX(1499)) ? 0.3 : 0.75))})}))}; invoke(t74679, NM(251), SITE(46333), t74680, uint32_t(4)); }); });
if (!equal(kind3_39428, TX(1499))) {
(void)({ const Value t74681 = P15_39425; ({ const Value t74682[] = {d_39432, Value((-num(w_39429))), w_39429, listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.1), TX(1477), Value(0.0)}), listed({Value(0.9), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t74681, NM(1846), SITE(46334), t74682, uint32_t(4)); }); });
}
(void)({ const Value t74683 = P15_39425; ({ const Value t74684[] = {d_39432, Value(0.45), TX(1477), Value(0.5)}; invoke(t74683, NM(198), SITE(46335), t74684, uint32_t(4)); }); });
return undefined;
}
// function 135972
Value w4917(const Call& c) { (void)c;      
return Value(1.0);
}
// function 145402
Value w5003(const Call& c) { (void)c;   const Value x_40575 = c.fn->held_()[0]; const Value P15_40590 = c.fn->held_()[1];  Value p_40609 = c[0]; Value n3_40610 = c[1]; 
return ({ const Value t77478 = x_40575; const Value t77479 = element(t77478, (truthy(n3_40610) ? TX(106) : TX(107))); ({ Arr* t77480 = array(1); spread(t77480, ({ Arr* t77481 = array(1); spread(t77481, p_40609); const Value t77481r = call(P15_40590, undefined, t77481->a, uint32_t(t77481->n)); keep(t77481); t77481r; })); const Value t77480r = call(t77479, t77478, t77480->a, uint32_t(t77480->n)); keep(t77480); t77480r; }); });
}
// function 156344
Value w5162(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41345 = c.fn->held_()[0]; const Value s2_41343 = c.fn->held_()[1];  Value k2_41347 = c[0]; 
return Value(((({ Value t78945 = get(element(G.KITS_94, k2_41347), NM(6), SITE(49217)); equal(t78945, get(c2_41345, NM(135), SITE(49218))); }) && !truthy(element(f5141(s2_41343), k2_41347))) && f5142(s2_41343, k2_41347)));
}
// function 156513
Value w5188(const Call& c) { (void)c;     Value n3_41425 = c[0]; Value x_41426 = c[1]; 
return add(n3_41425, get(x_41426, NM(2013), SITE(49443)));
}
// function 157806
Value w5223(const Call& c) { (void)c;     Value __41546 = c[0]; Value k2_41547 = c[1]; 
return k2_41547;
}
// function 160812
Value w5466(const Call& c) { (void)c;     Value x_42396 = c[0]; 
return get(x_42396, NM(879), SITE(52847));
}
// function 161862
Value w5539(const Call& c) { (void)c;   const Value u_42666 = c.fn->held_()[0]; const Value v_42667 = c.fn->held_()[1]; const Value n3_42669 = c.fn->held_()[2]; const Value s2_42616 = c.fn->held_()[3];  Value p3_42670 = c[0]; 
(void)({ const Value t83366 = p3_42670; ({ const Value t83367[] = {Value(0.0), Value(0.0), u_42666, v_42667, TX(3873)}; invoke(t83366, NM(152), SITE(53276), t83367, uint32_t(5)); }); });
(void)({ const Value t83368 = p3_42670; ({ const Value t83369[] = {Value(0.01), Value(0.014), Value((num(u_42666) - 0.02)), Value((num(v_42667) - 0.024)), element(listed({TX(3874), TX(3875), TX(3748)}), n3_42669), Value(0.0)}; invoke(t83368, NM(152), SITE(53277), t83369, uint32_t(6)); }); });
(void)({ const Value t83370 = p3_42670; ({ const Value t83371[] = {((equal(n3_42669, Value(0.0)) && !looseEqual(get(s2_42616, NM(2229), SITE(53279)), null)) ? get(s2_42616, NM(2229), SITE(53278)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_42669)), Value(0.05), Value(0.03), Value((truthy(n3_42669) ? 0.024 : 0.032)), made(SHAPE(866), {Value(1.0), Value(0.0)})}; invoke(t83370, NM(957), SITE(53280), t83371, uint32_t(5)); }); });
if ((!truthy(n3_42669) && !looseEqual(get(s2_42616, NM(2229), SITE(53281)), null))) {
{
(void)({ const Value t83372 = p3_42670; ({ const Value t83373[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(3876), Value(0.016)}; invoke(t83372, NM(198), SITE(53282), t83373, uint32_t(3)); }); });
(void)({ const Value t83374 = p3_42670; ({ const Value t83375[] = {Value(0.035), Value(0.088), Value(0.011), TX(3877), Value(0.0)}; invoke(t83374, NM(137), SITE(53283), t83375, uint32_t(5)); }); });
}
}
return undefined;
}
// function 161876
Value w5541(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42616 = c.fn->held_()[0];  Value p2_42673 = c[0]; 
return ({ const Value t83381[] = {p2_42673, ({ const Value t83382 = get(s2_42616, NM(107), SITE(53286)); truthy(t83382) ? t83382 : TX(3879); })}; call(G.box4_1728, undefined, t83381, uint32_t(2)); });
}
// function 161915
Value w5562(const Call& c) { (void)c;     Value p2_42694 = c[0]; 
return ({ const Value t83438 = p2_42694; ({ const Value t83439[] = {Value(0.115), Value(0.014), Value(function(w5563, "", 1, {}, 2))}; invoke(t83438, NM(447), SITE(53313), t83439, uint32_t(3)); }); });
}
// outBelow 162838
Value f5630(Value c2_42959, Value what_42960, Value ACTS3_42961) { Globals& G = *now_; 
const Value t83968 = c2_42959; needObject(t83968); Value G17_42962 = get(t83968, NM(441), SITE(53671)); Value i1_42963 = ({ const Value t83969 = get(c2_42959, NM(2250), SITE(53672)); !t83969.none() ? t83969 : get(G17_42962, NM(135), SITE(53673)); }); Value i2_42964 = ({ const Value t83970 = get(c2_42959, NM(2251), SITE(53674)); !t83970.none() ? t83970 : get(G17_42962, NM(135), SITE(53675)); }); bool swap3_42965 = equal(what_42960, TX(2787)); double H6_42966 = ({ Value t83973 = element(({ const Value t83971[] = {i1_42963}; call(G.engineSize_1702, undefined, t83971, uint32_t(1)); }), 1.0); Jmax(num(t83973), num((swap3_42965 ? element(({ const Value t83972[] = {i2_42964}; call(G.engineSize_1702, undefined, t83972, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_42967 = ({ const Value t83974[] = {G17_42962, Value(H6_42966)}; call(G.highFor_5257, undefined, t83974, uint32_t(2)); }); Value X_42968 = get(G17_42962, NM(1972), SITE(53676)); Value y02_42969 = add(up6_42967, Value(0.2)); double y12_42970 = 0.18; double end_42971 = (num(get(G17_42962, NM(563), SITE(53677))) - 0.62); double mx_42972 = ((num(get(G17_42962, NM(563), SITE(53678))) - 0.62) - 0.86); Value a2_42973 = (swap3_42965 ? ({ const Value t83975 = ACTS3_42961; ({ const Value t83976[] = {({ Obj* t83977 = object(2); copyInto(t83977, c2_42959); t83977->put(NM(936), TX(2925)); Value{t83977}; })}; invoke(t83975, NM(1888), SITE(53679), t83976, uint32_t(1)); }); }) : null); double T1_42974 = (swap3_42965 ? 3.75 : 9.0);
Value at15_42975 = Value(function(w5631, "at15", 1, {Value(T1_42974), y02_42969, Value(y12_42970), Value(swap3_42965), X_42968, Value(end_42971), c2_42959, Value(mx_42972), up6_42967, i1_42963, i2_42964}, 2));
if (!swap3_42965) {
return made(SHAPE(889), {TX(1165), listed({add(get(G17_42962, NM(563), SITE(53680)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t83978 = get(c2_42959, NM(1381), SITE(53681)); truthy(t83978) ? t83978 : get(c2_42959, NM(936), SITE(53682)); }), TX(1165)})}), listed({listed({Value(0.02), TX(3975)}), listed({Value(0.96), TX(3976), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(3982), Value(0.0), Value(0.5), Value(4.4)})}), at15_42975});
}
return ({ Obj* t83979 = object(6); copyInto(t83979, a2_42973); t83979->put(NM(2244), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t83979->put(NM(261), ({ const Value t83980 = get(a2_42973, NM(261), SITE(53683)); ({ const Value t83981[] = {Value(function(w5635, "", 1, {c2_42959}, 2))}; invoke(t83980, NM(16), SITE(53684), t83981, uint32_t(1)); }); })); t83979->put(NM(337), Value(function(w5636, "view", 1, {G17_42962, a2_42973}, 2))); t83979->put(NM(2242), ({ const Value t83982 = get(a2_42973, NM(2242), SITE(53685)); ({ const Value t83983[] = {Value(function(w5637, "", 1, {}, 2))}; invoke(t83982, NM(52), SITE(53686), t83983, uint32_t(1)); }); })); t83979->put(NM(53), Value(function(w5638, "at", 1, {at15_42975, a2_42973, c2_42959, Value(T1_42974), y02_42969, Value(y12_42970), Value(swap3_42965), X_42968, Value(end_42971), Value(mx_42972), up6_42967, i1_42963, i2_42964}, 2))); Value{t83979}; });
}
// function 164185
Value w5747(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43392 = c[0]; 
return ({ const Value t85119[] = {p3_43392}; call(G.silencer_1706, undefined, t85119, uint32_t(1)); });
}
// function 164844
Value w5772(const Call& c) { (void)c;     Value p2_43499 = c[0]; 
(void)({ const Value t85572 = p2_43499; ({ const Value t85573[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(4276), Value(0.02)}; invoke(t85572, NM(270), SITE(54505), t85573, uint32_t(3)); }); });
(void)({ const Value t85574 = p2_43499; ({ const Value t85575[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(4277)}; invoke(t85574, NM(137), SITE(54506), t85575, uint32_t(4)); }); });
(void)({ const Value t85576 = p2_43499; ({ const Value t85577[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(4278), Value(0.005)}; invoke(t85576, NM(198), SITE(54507), t85577, uint32_t(3)); }); });
return undefined;
}
// function 166055
Value w5869(const Call& c) { (void)c;     Value p2_43723 = c[0]; 
(void)({ const Value t86277 = p2_43723; ({ const Value t86278[] = {TX(4410), TX(4401)}; invoke(t86277, NM(232), SITE(54854), t86278, uint32_t(2)); }); });
return undefined;
}
// found 166135
Value f5887(Value c2_43764, Value d_43765) { Globals& G = *now_; 
const Value t86404 = c2_43764; needObject(t86404); Value P15_43766 = get(t86404, NM(663), SITE(54933)); Value G17_43767 = get(t86404, NM(441), SITE(54934)); Value w_43768 = ({ const Value t86405[] = {G17_43767}; call(G.screen4_5419, undefined, t86405, uint32_t(1)); }); Value y_43769 = ({ const Value t86406[] = {TX(2925), add(get(get(get(P15_43766, NM(53), SITE(54935)), NM(2287), SITE(54936)), NM(7), SITE(54937)), Value(0.4)), made(SHAPE(929), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5242, t86406, uint32_t(3)); }); bool v_43770 = equal(get(d_43765, NM(158), SITE(54938)), TX(4421)); Value X_43771 = (equal(get(d_43765, NM(158), SITE(54942)), TX(2629)) ? add(get(G17_43767, NM(561), SITE(54939)), Value(0.75)) : Value(({ Value t86407 = add(element(w_43768, 0.0), Value(0.62)); Jmax(num(t86407), num(add(get(get(G17_43767, NM(376), SITE(54940)), NM(7), SITE(54941)), Value(0.1)))); })));
(void)({ const Value t86412 = ({ const Value t86410 = ({ const Value t86408 = y_43769; ({ const Value t86409[] = {TX(717), Value(1.5), made(SHAPE(118), {TX(664)})}; invoke(t86408, NM(949), SITE(54943), t86409, uint32_t(3)); }); }); ({ const Value t86411[] = {X_43771, Value(1.0), made(SHAPE(118), {TX(664)})}; invoke(t86410, NM(945), SITE(54944), t86411, uint32_t(3)); }); }); ({ const Value t86413[] = {Value((-1.0))}; invoke(t86412, NM(674), SITE(54945), t86413, uint32_t(1)); }); });
Value t0_43772 = get(y_43769, NM(147), SITE(54946));
(void)({ const Value t86418 = ({ const Value t86416 = ({ const Value t86414 = y_43769; ({ const Value t86415[] = {TX(4125), Value(0.9)}; invoke(t86414, NM(949), SITE(54947), t86415, uint32_t(2)); }); }); ({ const Value t86417[] = {TX(982), Value(40.0)}; invoke(t86416, NM(949), SITE(54948), t86417, uint32_t(2)); }); }); invoke(t86418, NM(75), SITE(54949), nullptr, uint32_t(0)); });
Value c1_43773 = add(t0_43772, Value(2.0)); Value c22_43774 = add(c1_43773, Value(3.4)); Value c3_43775 = add(c22_43774, Value(2.8)); Value len2_43776 = add(c3_43775, Value(3.0)); Value l_43777 = ({ Value t86419 = made(SHAPE(930), {listed({TX(4422), TX(4423), TX(2), TX(4424)}), listed({TX(4425), TX(4426), TX(4427), TX(4428)}), listed({TX(4429), TX(4430), TX(4431), TX(4424)}), listed({TX(4432), TX(4433), TX(4434), TX(4424)})}); element(t86419, get(d_43765, NM(158), SITE(54950))); }); double hx7_43778 = (num(X_43771) - 0.39); double hy2_43779 = 1.24;
return made(SHAPE(923), {len2_43776, listed({c1_43773, c22_43774, c3_43775}), Value(function(w5888, "view", 1, {c1_43773, c3_43775, P15_43766, c22_43774, Value(hx7_43778), Value(hy2_43779), d_43765, G17_43767}, 2)), Value(array()), ({ Arr* t86420 = array(2); t86420->push(listed({add(t0_43772, Value(0.8)), TX(736)})); spread(t86420, (v_43770 ? Value(array()) : listed({listed({add(c3_43775, Value(0.04)), TX(1042)})}))); Value{t86420}; }), Value(function(w5889, "at", 1, {y_43769, t0_43772, w_43768, c3_43775, Value(v_43770), d_43765, G17_43767, Value(hx7_43778), Value(hy2_43779), l_43777, c22_43774}, 0))});
}
// at 166362
Value w5949(const Call& c) { Globals& G = *now_; (void)c;   const Value r_43976 = c.fn->held_()[0]; const bool v_43974 = truthy(c.fn->held_()[1]); const Value d_43971 = c.fn->held_()[2]; const Value G17_43973 = c.fn->held_()[3]; const Value z_43977 = c.fn->held_()[4]; const Value X_43975 = c.fn->held_()[5];  Value t_43978 = c[0]; 
Value k_43979 = ({ const Value t86691 = r_43976; ({ const Value t86692[] = {t_43978}; invoke(t86691, NM(53), SITE(55153), t86692, uint32_t(1)); }); });
if (v_43974) {
(void)({ const double t86693 = 1.0; set(k_43979, NM(697), Value(t86693), SITE(55154)); t86693; });
}
return ({ Obj* t86694 = object(2); copyInto(t86694, ({ const Value t86695[] = {d_43971, G17_43973, t_43978}; call(G.dead_5429, undefined, t86695, uint32_t(3)); })); t86694->put(NM(2243), listed({({ const Value t86696 = z_43977; ({ const Value t86697[] = {t_43978}; invoke(t86696, NM(53), SITE(55155), t86697, uint32_t(1)); }); }), k_43979, made(SHAPE(959), {TX(2925), Value((num(X_43975) - 0.05)), Value(1.0), TX(997), t_43978})})); Value{t86694}; });
}
// function 166438
Value w5981(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44043 = c.fn->held_()[0]; const Value t_44053 = c.fn->held_()[1]; const double dx_44054 = num(c.fn->held_()[2]); const Value G17_44044 = c.fn->held_()[3]; const double hit2_44045 = num(c.fn->held_()[4]); const double q2_44058 = num(c.fn->held_()[5]);  Value p_44062 = c[0]; 
(void)({ const Value t86848[] = {p_44062, get(P15_44043, NM(356), SITE(55279)), f5976(t_44053, hit2_44045), Value(1.0)}; call(G.mesh_1767, undefined, t86848, uint32_t(4)); });
(void)({ const Value t86849 = p_44062; ({ const Value t86850[] = {add(add(Value(dx_44054), get(G17_44044, NM(563), SITE(55280))), Value(0.16)), Value(0.86), Value(function(w5982, "", 1, {}, 2))}; invoke(t86849, NM(447), SITE(55281), t86850, uint32_t(3)); }); });
if (less(t_44053, Value(hit2_44045), 1)) {
(void)({ const Value t86851 = p_44062; ({ const Value t86852[] = {add(add(get(P15_44043, NM(356), SITE(55282)), Value(0.55)), Value((1.1 * q2_44058))), Value(0.1), Value(function(w5983, "", 1, {}, 2)), Value(((-q2_44058) * 11.0))}; invoke(t86851, NM(447), SITE(55283), t86852, uint32_t(4)); }); });
}
return undefined;
}
// function 166905
Value w6074(const Call& c) { (void)c;   const Value G17_44426 = c.fn->held_()[0];  Value p3_44440 = c[0]; 
return ({ Value t87575 = get(G17_44426, NM(135), SITE(55716)); f1820(p3_44440, t87575, made(SHAPE(872), {Value(0.0)})); });
}
// fit2 167012
Value f6106(Value c2_44546) { Globals& G = *now_; 
const Value t87745 = c2_44546; needObject(t87745); Value G17_44547 = get(t87745, NM(441), SITE(55807)); Value d_44548 = ({ const Value t87746[] = {G17_44547}; call(G.side6_5466, undefined, t87746, uint32_t(1)); }); Value mx_44549 = ({ const Value t87747[] = {G17_44547}; call(G.lean4_5467, undefined, t87747, uint32_t(1)); }); bool gas_44550 = equal(get(c2_44546, NM(1299), SITE(55808)), TX(4557)); Value y_44551 = get(G17_44547, NM(2235), SITE(55809));
if (truthy(({ const bool t87748 = gas_44550; !t87748 ? Value(t87748) : get(G17_44547, NM(886), SITE(55810)); }))) {
return f6102(c2_44546);
}
return made(SHAPE(885), {TX(4554), listed({Value((num(mx_44549) - (num(d_44548) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_44546, NM(936), SITE(55811)), TX(4554)})}), ({ Arr* t87749 = array(3); t87749->push(listed({Value(0.06), TX(4553)})); spread(t87749, ({ const Value t87750[] = {({ const Value t87751[] = {Value(1.72), Value(3.2)}; call(G.backs2_5237, undefined, t87751, uint32_t(2)); }), TX(3975)}; call(G.cue_5241, undefined, t87750, uint32_t(2)); })); t87749->push(listed({Value(3.83), TX(4547)})); Value{t87749}; }), Value(function(w6107, "at", 1, {c2_44546, mx_44549, d_44548, y_44551, Value(gas_44550)}, 0))});
}
Value w6106(const Call& c) { (void)c;  return Value(f6106(c[0])); }
// at 167129
Value w6130(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_44639 = c.fn->held_()[0]; const Value d_44643 = c.fn->held_()[1]; const Value G17_44642 = c.fn->held_()[2]; const Value far7_44651 = c.fn->held_()[3]; const double y02_44647 = num(c.fn->held_()[4]); const double y12_44648 = num(c.fn->held_()[5]); const double s2_44649 = num(c.fn->held_()[6]); const double away3_44652 = num(c.fn->held_()[7]); const Value mx_44650 = c.fn->held_()[8]; const double F6_44645 = num(c.fn->held_()[9]); const Value X_44646 = c.fn->held_()[10]; const double up6_44644 = num(c.fn->held_()[11]); const Value i1_44640 = c.fn->held_()[12]; const Value i2_44641 = c.fn->held_()[13];  Value t_44654 = c[0]; 
bool old3_44655 = less(t_44654, Value(3.75), 0); Value o_44656 = ({ const Value t87902[] = {t_44654, c2_44639, d_44643, Value(({ Value t87903 = (less(d_44643, Value(0.0), 1) ? get(G17_44642, NM(563), SITE(55914)) : get(G17_44642, NM(561), SITE(55915))); (num(t87903) - (num(d_44643) * 0.5)); }))}; call(G.onlooker_5473, undefined, t87902, uint32_t(4)); }); bool run9_44657 = less(t_44654, Value(10.6), 1); Value turn5_44658 = ({ const Value t87904[] = {t_44654, Value(9.7), Value(10.6)}; call(G.on8_5460, undefined, t87904, uint32_t(3)); });
if (less(t_44654, Value(8.7), 3)) {
return made(SHAPE(1027), {made(SHAPE(1028), {Value((truthy(turn5_44658) ? (std::sin((num(t_44654) * 24.0)) * 0.018) : (run9_44657 ? ({ double t87905 = (std::sin((num(t_44654) * 61.0)) * 0.012); (t87905 * (1.0 + (2.0 * std::exp(((-(num(t_44654) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_44657)}), listed({({ const Value t87906[] = {t_44654, c2_44639, far7_44651, d_44643}; call(G.standBack_5472, undefined, t87906, uint32_t(4)); }), o_44656}), (run9_44657 ? made(SHAPE(808), {Value((num(t_44654) - 10.6))}) : null)});
}
Value y_44659 = (old3_44655 ? ({ const Value t87907[] = {Value(y02_44647), Value(y12_44648), ({ const Value t87908[] = {t_44654, Value(0.9), Value(2.1)}; call(G.S21_5459, undefined, t87908, uint32_t(3)); })}; call(G.mix27_5455, undefined, t87907, uint32_t(3)); }) : ({ const Value t87909[] = {Value(y12_44648), Value(y02_44647), Value((num(({ Value t87914 = ({ Value t87912 = ({ const Value t87910[] = {t_44654, Value(5.14), Value(5.5)}; call(G.S21_5459, undefined, t87910, uint32_t(3)); }); add(t87912, ({ const Value t87911[] = {t_44654, Value(5.6), Value(5.96)}; call(G.S21_5459, undefined, t87911, uint32_t(3)); })); }); add(t87914, ({ const Value t87913[] = {t_44654, Value(6.06), Value(6.42)}; call(G.S21_5459, undefined, t87913, uint32_t(3)); })); })) / 3.0))}; call(G.mix27_5455, undefined, t87909, uint32_t(3)); })); double u_44660 = ((s2_44649 * away3_44652) * num((old3_44655 ? ({ const Value t87915[] = {t_44654, Value(2.3), Value(3.6)}; call(G.S21_5459, undefined, t87915, uint32_t(3)); }) : Value((1.0 - num(({ const Value t87916[] = {t_44654, Value(3.8), Value(5.0)}; call(G.S21_5459, undefined, t87916, uint32_t(3)); }))))))); double jack2_44661 = ((old3_44655 || less(t_44654, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t87917[] = {t_44654, Value(7.9), Value(8.5)}; call(G.S21_5459, undefined, t87917, uint32_t(3)); })) * s2_44649) * 0.5)); bool bolts2_44662 = (old3_44655 ? less(t_44654, Value(0.85), 0) : less(t_44654, Value(6.7), 1)); Value m3_44663 = made(SHAPE(1029), {get(c2_44639, NM(936), SITE(55916)), add(add(mx_44650, Value(u_44660)), Value(jack2_44661)), Value((-s2_44649)), t_44654, Value(F6_44645), (bolts2_44662 ? TX(1472) : TX(4125)), (bolts2_44662 ? TX(3975) : ({ 0.0; undefined; }))});
if (bolts2_44662) {
(void)({ Value t87919 = add(X_44646, Value((s2_44649 * 0.24))); f5603(m3_44663, t87919, Value((Jmin((y02_44647 + 0.06), (F6_44645 + 1.9)) + (0.035 * num(({ const Value t87918[] = {t_44654, Value((old3_44655 ? 0.02 : 6.72))}; call(G.swing2_5236, undefined, t87918, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t87920 = add(add(X_44646, Value(u_44660)), Value((s2_44649 * 0.42))); Value t87921 = add(y_44659, Value(0.14)); f5603(m3_44663, t87920, t87921, made(SHAPE(893), {Value(1.0)})); });
}
if (truthy(({ const Value t87924 = ({ const Value t87922[] = {t_44654, Value(2.3), Value(3.6)}; call(G.on8_5460, undefined, t87922, uint32_t(3)); }); truthy(t87924) ? t87924 : ({ const Value t87923[] = {t_44654, Value(3.8), Value(5.0)}; call(G.on8_5460, undefined, t87923, uint32_t(3)); }); }))) {
(void)({ const double t87925 = ((-u_44660) * 4.2); set(m3_44663, NM(136), Value(t87925), SITE(55917)); t87925; });
}
return made(SHAPE(1006), {made(SHAPE(272), {Value(up6_44644)}), Value(up6_44644), Value(!truthy(up6_44644)), listed({m3_44663, o_44656}), listed({Value(function(w6131, "", 1, {X_44646, Value(u_44660), Value(jack2_44661), Value(F6_44645), Value(y02_44647), Value(y12_44648), t_44654, y_44659, Value(old3_44655), i1_44640, i2_44641, c2_44639, G17_44642}, 2))})});
}
// function 169785
Value w6223(const Call& c) { Globals& G = *now_; (void)c;   const Value X_45058 = c.fn->held_()[0]; const Value Y_45057 = c.fn->held_()[1]; const double h4_45042 = num(c.fn->held_()[2]); const bool open11_45067 = truthy(c.fn->held_()[3]); const bool first3_45040 = truthy(c.fn->held_()[4]); const double g_45061 = num(c.fn->held_()[5]); const double land2_45065 = num(c.fn->held_()[6]); const double ly2_45066 = num(c.fn->held_()[7]); const Value t_45051 = c.fn->held_()[8]; const Value P15_45038 = c.fn->held_()[9];  Value p_45069 = c[0]; 
(void)({ const Value t88646 = p_45069; ({ const Value t88647[] = {X_45058, Y_45057, Value(function(w6224, "", 1, {Value(h4_45042), Value(open11_45067), Value(first3_45040)}, 2))}; invoke(t88646, NM(447), SITE(56467), t88647, uint32_t(3)); }); });
if (open11_45067) {
(void)({ const Value t88648 = p_45069; ({ const Value t88649[] = {((g_45061 < land2_45065) ? add(X_45058, Value((0.5 * g_45061))) : ({ Value t88651 = add(X_45058, Value((0.5 * land2_45065))); add(t88651, Value((0.22 * num(({ const Value t88650[] = {Value(((g_45061 - land2_45065) / 0.6))}; call(G.clamp46_5567, undefined, t88650, uint32_t(1)); }))))); })), Value(ly2_45066), Value(function(w6225, "", 1, {Value(h4_45042)}, 2)), Value(((g_45061 < land2_45065) ? (g_45061 * 5.0) : (land2_45065 * 5.0)))}; invoke(t88648, NM(447), SITE(56468), t88649, uint32_t(4)); }); });
}
if (!first3_45040) {
{ Box* n3_45072 = box(Value(0.0));
for (bool t88652 = false;; t88652 = true) { if (t88652) { n3_45072 = box(n3_45072->v); (n3_45072->v = Value((num(n3_45072->v) + 1.0)));
 } if (!less(n3_45072->v, Value(34.0), 0)) break;
{
double s2_45073 = ({ double t88653 = (num(t_45051) - 2.6); (t88653 - (Jmod(num(n3_45072->v), 9.0) * 0.16)); });
if ((s2_45073 < 0.0)) {
continue;
}
double yy_45074 = (3.1 - (s2_45073 * (0.55 + (Jmod(num(n3_45072->v), 5.0) * 0.1))));
if ((yy_45074 > 0.02)) {
(void)({ const Value t88654 = p_45069; ({ const Value t88655[] = {Value(({ double t88657 = ({ double t88656 = (num(get(P15_45038, NM(152), SITE(56469))) - 0.8); (t88656 + ((Jmod((num(n3_45072->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t88657 + (0.1 * std::sin(num(add(Value((s2_45073 * 3.0)), n3_45072->v))))); })), Value(yy_45074), Value(function(w6226, "", 1, {Value(reinterpret_cast<uint64_t>(n3_45072), 0)}, 2)), add(Value((s2_45073 * 4.0)), n3_45072->v)}; invoke(t88654, NM(447), SITE(56470), t88655, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 169925
Value w6247(const Call& c) { (void)c;   const Value show4_45146 = c.fn->held_()[0];  Value c3_45152 = c[0]; 
return Value(({ Value t88812 = get(c3_45152, NM(49), SITE(56609)); equal(t88812, get(show4_45146, NM(49), SITE(56610))); }));
}
// function 174234
Value w6272(const Call& c) { (void)c;   const Value f3_45268 = c.fn->held_()[0]; const Value o_45267 = c.fn->held_()[1];  Value p4_45290 = c[0]; 
return f6264(p4_45290, f3_45268, o_45267);
}
// sitIn 179998
Value f6354() { Globals& G = *now_; 
if (!G.shut2_5912) {
return undefined;
}
(void)({ const Value t90215 = G.tour_6143; invoke(t90215, NM(122), SITE(57984), nullptr, uint32_t(0)); });
(void)(G.shut2_5912 = truthy((G.inD_6147 = Value(false))));
(void)({ const Value t90216 = get(G.body2_5871, NM(18), SITE(57985)); ({ const Value t90217[] = {TX(66)}; invoke(t90216, NM(2423), SITE(57986), t90217, uint32_t(1)); }); });
return undefined;
}
// live 1240
Value w6566(const Call& c) { (void)c;   const Value clamp54_46199 = c.fn->held_()[0]; const Value press3_46204 = c.fn->held_()[1]; const Value U2_46208 = c.fn->held_()[2]; const Value oilT2_46201 = c.fn->held_()[3]; const Value oilP2_46200 = c.fn->held_()[4]; const Value water5_46202 = c.fn->held_()[5];  Value p_46339 = c[0]; Value S37_46340 = c[1]; Value D10_46341 = c[2]; Value v_46342 = c[3]; 
Value t_46343 = get(v_46342, NM(147), SITE(60444)); Value B13_46344 = ({ const Value t92638[] = {({ const Value t92639[] = {t_46343, D10_46341}; call(press3_46204, undefined, t92639, uint32_t(2)); })}; call(clamp54_46199, undefined, t92638, uint32_t(1)); }); Value rows4_46345 = listed({listed({TX(5190), ({ const Value t92643 = ({ const Value t92640 = U2_46208; ({ const Value t92641[] = {TX(5090), Value(Jmax(0.0, num(({ const Value t92642 = get(t_46343, NM(1970), SITE(60445)); truthy(t92642) ? t92642 : Value(0.0); }))))}; invoke(t92640, NM(317), SITE(60446), t92641, uint32_t(2)); }); }); ({ const Value t92644[] = {({ const Value t92645 = U2_46208; ({ const Value t92646[] = {TX(5090), Value(2.0)}; invoke(t92645, NM(2486), SITE(60447), t92646, uint32_t(2)); }); })}; invoke(t92643, NM(189), SITE(60448), t92644, uint32_t(1)); }); }), B13_46344, TX(5243)}), listed({TX(3880), Value(toStr(Value(Jround(num(({ const Value t92647 = U2_46208; ({ const Value t92648[] = {TX(5006), get(t_46343, NM(2371), SITE(60449))}; invoke(t92647, NM(317), SITE(60450), t92648, uint32_t(2)); }); })))))), ({ const Value t92649[] = {t_46343}; call(oilT2_46201, undefined, t92649, uint32_t(1)); }), (less(({ const Value t92650 = get(t_46343, NM(2371), SITE(60451)); truthy(t92650) ? t92650 : Value(0.0); }), Value(135.0), 1) ? TX(5244) : TX(5245))}), listed({TX(5246), ({ const Value t92654 = ({ const Value t92651 = U2_46208; ({ const Value t92652[] = {TX(5090), ({ const Value t92653 = get(t_46343, NM(2530), SITE(60452)); truthy(t92653) ? t92653 : Value(0.0); })}; invoke(t92651, NM(317), SITE(60453), t92652, uint32_t(2)); }); }); ({ const Value t92655[] = {({ const Value t92656 = U2_46208; ({ const Value t92657[] = {TX(5090), Value(1.0)}; invoke(t92656, NM(2486), SITE(60454), t92657, uint32_t(2)); }); })}; invoke(t92654, NM(189), SITE(60455), t92655, uint32_t(1)); }); }), ({ const Value t92658[] = {t_46343}; call(oilP2_46200, undefined, t92658, uint32_t(1)); }), (truthy(({ const Value t92660 = get(t_46343, NM(2370), SITE(60456)); !truthy(t92660) ? t92660 : Value(less(({ const Value t92659 = get(t_46343, NM(2530), SITE(60457)); truthy(t92659) ? t92659 : Value(0.0); }), Value(0.7), 0)); })) ? TX(5244) : TX(5245))}), listed({TX(5180), Value(toStr(Value(Jround(num(({ const Value t92661 = U2_46208; ({ const Value t92662[] = {TX(5006), get(t_46343, NM(2564), SITE(60458))}; invoke(t92661, NM(317), SITE(60459), t92662, uint32_t(2)); }); })))))), ({ const Value t92663[] = {t_46343}; call(water5_46202, undefined, t92663, uint32_t(1)); }), (less(({ const Value t92664 = get(t_46343, NM(2564), SITE(60460)); truthy(t92664) ? t92664 : Value(0.0); }), Value(112.0), 1) ? TX(5244) : TX(5245))}), listed({TX(123), Value(toStr(Value(Jround((100.0 * num(({ const Value t92665 = get(t_46343, NM(574), SITE(60461)); truthy(t92665) ? t92665 : Value(0.0); }))))))), ({ const Value t92666 = get(t_46343, NM(574), SITE(60462)); truthy(t92666) ? t92666 : Value(0.0); }), TX(5247)})});
if (truthy(get(v_46342, NM(126), SITE(60463)))) {
(void)({ const Value t92667 = rows4_46345; ({ const Value t92668[] = {Value(function(w6567, "", 2, {p_46339, clamp54_46199}, 2))}; invoke(t92667, NM(21), SITE(60464), t92668, uint32_t(1)); }); });
}
(void)({ const Value t92669 = p_46339; ({ const Value t92670[] = {get(v_46342, NM(35), SITE(60465)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t92671 = v_46342; ({ const Value t92672[] = {TX(5248), TX(5249)}; invoke(t92671, NM(254), SITE(60466), t92672, uint32_t(2)); }); }), TX(5250), made(SHAPE(1156), {Value(18.0)})}; invoke(t92669, NM(2565), SITE(60467), t92670, uint32_t(7)); }); });
(void)({ const Value t92673 = p_46339; ({ const Value t92674[] = {get(v_46342, NM(927), SITE(60468)), Value((-43.0)), Value(58.0), Value(15.0), TX(5248), TX(5250), made(SHAPE(1157), {Value(3.0), Value(34.0)})}; invoke(t92673, NM(2565), SITE(60469), t92674, uint32_t(7)); }); });
(void)({ const Value t92675 = p_46339; ({ const Value t92676[] = {get(v_46342, NM(2566), SITE(60470)), Value((-43.0)), Value(71.4), Value(6.6), TX(5251), made(SHAPE(1158), {Value(1.0), Value(34.0)})}; invoke(t92675, NM(37), SITE(60471), t92676, uint32_t(6)); }); });
(void)({ const Value t92677 = p_46339; ({ const Value t92678[] = {Value((-56.0)), Value(0.0), ({ const Value t92679 = p_46339; ({ const Value t92680[] = {S37_46340, get(v_46342, NM(0), SITE(60472))}; invoke(t92679, NM(1411), SITE(60473), t92680, uint32_t(2)); }); }), TX(5252), Value(84.0), Value(4.6), TX(5253), Value(0.0)}; invoke(t92677, NM(579), SITE(60474), t92678, uint32_t(8)); }); });
(void)({ const Value t92681 = p_46339; ({ const Value t92682[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(5254)}; invoke(t92681, NM(246), SITE(60475), t92682, uint32_t(4)); }); });
(void)({ const Value t92683 = p_46339; ({ const Value t92684[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(5255)}; invoke(t92683, NM(47), SITE(60476), t92684, uint32_t(5)); }); });
return undefined;
}
// function 5929
Value w6945(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_48651 = c.fn->held_()[0]; const Value S37_48649 = c.fn->held_()[1]; const Value p_48648 = c.fn->held_()[2];  Value i_48653 = c[0]; Value f4_48654 = c[1]; 
if (truthy(({ const Value t98695 = v_48651; ({ const Value t98696[] = {Value((num(f4_48654) * num(get(S37_48649, NM(303), SITE(64140)))))}; invoke(t98695, NM(219), SITE(64141), t98696, uint32_t(1)); }); }))) {
(void)({ const Value t98697 = self; ({ const Value t98698[] = {p_48648, f4_48654, (({ double t98699 = (num(f4_48654) * num(get(S37_48649, NM(303), SITE(64142)))); less(Value(t98699), get(S37_48649, NM(1126), SITE(64143)), 3); }) ? TX(6232) : TX(6240))}; invoke(t98697, NM(1626), SITE(64144), t98698, uint32_t(3)); }); });
}
return undefined;
}
// mid5 6485
double f7011(double half6_48920, Value edge5_48911, Value sl_48900, Value w_48896, Value sr_48901) { 
return (truthy(edge5_48911) ? (half6_48920 + 2.0) : ({ double t99476 = ((num(add(sl_48900, w_48896)) - num(sr_48901)) / 2.0); (t99476 + (truthy(({ const Value t99475 = sl_48900; !truthy(t99475) ? t99475 : Value(!truthy(sr_48901)); })) ? 4.0 : 0.0)); }));
}
// v 6938
Value w7052(const Call& c) { (void)c;     Value t_49164 = c[0]; Value s2_49165 = c[1]; 
return Value(({ Value t100059 = ({ const Value t100053 = get(t_49164, NM(2426), SITE(65332)); truthy(t100053) ? t100053 : Value(0.0); }); (num(t100059) / num(({ const Value t100058 = ({ const Value t100057 = ({ Value t100055; t100055 = ({ const Value t100056 = get(s2_49165, NM(536), SITE(65333)); if (t100056.none()) goto L100054; get(t100056, NM(303), SITE(65334)); }); L100054: t100055; }); truthy(t100057) ? t100057 : get(s2_49165, NM(536), SITE(65335)); }); truthy(t100058) ? t100058 : Value(60.0); }))); }));
}
// core 7433
Value w7106(const Call& c) { Globals& G = *now_; (void)c;     Value i_49375 = c[0]; Value C6_49376 = c[1]; Value wide4_49377 = c[2]; 
Value D10_49378 = ({ const Value t100400[] = {i_49375, C6_49376}; call(G.chief_196, undefined, t100400, uint32_t(2)); }); Value l_49379 = ({ const Value t100404 = ({ const Value t100402 = ({ const Value t100401[] = {i_49375}; call(G.norm_185, undefined, t100401, uint32_t(1)); }); ({ const Value t100403[] = {Value(function(w7107, "", 1, {}, 2))}; invoke(t100402, NM(52), SITE(65621), t100403, uint32_t(1)); }); }); ({ const Value t100405[] = {Value(function(w7108, "", 1, {}, 2))}; invoke(t100404, NM(16), SITE(65622), t100405, uint32_t(1)); }); }); Value a2_49381 = f7109(l_49379, D10_49378);
return (less(Value(({ Value t100408 = element(a2_49381, 1.0); (num(t100408) - num(element(a2_49381, 0.0))); })), wide4_49377, 2) ? a2_49381 : f7109(({ const Value t100406 = l_49379; ({ const Value t100407[] = {Value(function(w7112, "", 1, {}, 2))}; invoke(t100406, NM(52), SITE(65623), t100407, uint32_t(1)); }); }), D10_49378));
}
// clear 8026
Value w7181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t101356 = Value(array()); set(self, NM(1329), t101356, SITE(66581)); t101356; });
(void)({ const Value t101357 = Value(array()); set(self, NM(119), t101357, SITE(66582)); t101357; });
(void)({ const Value t101358 = Value(object()); set(self, NM(560), t101358, SITE(66583)); t101358; });
(void)({ const Value t101359 = Value(array()); set(self, NM(975), t101359, SITE(66584)); t101359; });
(void)({ const Value t101360 = Value(array()); set(self, NM(2622), t101360, SITE(66585)); t101360; });
(void)({ const double t101361 = 0.0; set(self, NM(571), Value(t101361), SITE(66586)); t101361; });
(void)({ const double t101362 = 0.0; set(self, NM(1470), Value(t101362), SITE(66587)); t101362; });
(void)({ const double t101363 = 0.0; set(self, NM(665), Value(t101363), SITE(66588)); t101363; });
(void)({ const double t101364 = 0.0; set(self, NM(2623), Value(t101364), SITE(66589)); t101364; });
(void)({ const Value t101365 = call(G.now_202, undefined, nullptr, uint32_t(0)); set(self, NM(125), t101365, SITE(66590)); t101365; });
(void)({ const Value t101366 = null; set(self, NM(2624), t101366, SITE(66591)); t101366; });
return undefined;
}
// span 8325
Value w7226(const Call& c) { (void)c;     Value map_49870 = c[0]; Value from3_49871 = c[1]; Value to_49872 = c[2]; Value size2_49873 = c[3]; Value f3_49874 = c[4]; 
double n3_49875 = 0.0; Value a2_49876 = Value(0.0);
{ double k_49877 = std::floor((num(from3_49871) / num(size2_49873)));
for (; ({ double t101778 = k_49877; (t101778 < std::floor((num(to_49872) / num(size2_49873)))); }); (k_49877 = (k_49877 + 1.0))) {
{
(n3_49875 = (n3_49875 + 1.0));
Value q2_49878 = ({ const Value t101779 = map_49870; ({ const Value t101780[] = {Value(k_49877)}; invoke(t101779, NM(191), SITE(66993), t101780, uint32_t(1)); }); });
if (truthy(q2_49878)) {
(void)(a2_49876 = ({ Value t101782 = a2_49876; add(t101782, (truthy(f3_49874) ? ({ const Value t101781[] = {q2_49878}; call(f3_49874, undefined, t101781, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_49875) ? ({ Value t101783 = a2_49876; (num(t101783) / n3_49875); }) : 1.0));
}
// r 8412
double f7244(double n3_49938, Value seed2_49926) { 
double v_49939 = (std::sin(((num(seed2_49926) * 12.9898) + (n3_49938 * 78.233))) * 43758.5453);
return (v_49939 - std::floor(v_49939));
}
// wantOf 8546
Value w7263(const Call& c) { Globals& G = *now_; (void)c;     Value land2_50009 = c[0]; Value R4_50010 = c[1]; Value road6_50011 = c[2]; 
Value a2_50012 = ({ const Value t102053 = ({ Value t102050; t102050 = ({ const Value t102052 = ({ Value t102051 = G.USE_245; element(t102051, get(land2_50009, NM(49), SITE(67166))); }); if (t102052.none()) goto L102049; element(t102052, road6_50011); }); L102049: t102050; }); truthy(t102053) ? t102053 : Value(object()); }); Value b_50013 = ({ const Value t102055 = get(R4_50010, NM(2686), SITE(67167)); truthy(t102055) ? t102055 : ((equal(get(R4_50010, NM(423), SITE(67169)), Value(3.0)) && equal(road6_50011, TX(196))) ? made(SHAPE(1260), {Value(1.0)}) : ((equal(get(R4_50010, NM(423), SITE(67168)), Value(2.0)) && !equal(road6_50011, TX(196))) ? ({ Obj* t102054 = object(1); { const Name k_ = nameOf((equal(road6_50011, TX(56)) ? TX(2155) : TX(6500))); t102054->put(k_, Value(1.0)); } Value{t102054}; }) : null)); });
return (truthy(b_50013) ? b_50013 : a2_50012);
}
// whirlOf 8949
Value w7293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_50211 = c[0]; Value r_50212 = c[1]; 
return (truthy(get(self, NM(1484), SITE(67535))) ? ({ const Value t102502[] = {Value(({ double t102506 = (std::fabs(num(v_50211)) / num(({ const Value t102503 = r_50212; truthy(t102503) ? t102503 : Value(0.33); }))); (t102506 * num(({ const Value t102504[] = {({ const Value t102505 = get(self, NM(985), SITE(67534)); truthy(t102505) ? t102505 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp4_224, undefined, t102504, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_227, undefined, t102502, uint32_t(3)); }) : Value(0.0));
}
// cell 11416
Value w7439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_50832 = c[0]; 
Value b_50833 = ({ const Value t103391 = get(self, NM(1635), SITE(68188)); ({ const Value t103392[] = {i_50832}; invoke(t103391, NM(191), SITE(68189), t103392, uint32_t(1)); }); });
if (({ Value t103393 = b_50833; !equal(t103393, ({ 0.0; undefined; })); })) {
return b_50833;
}
Value w_50834 = get(self, NM(4), SITE(68190)); Value sd_50835 = get(w_50834, NM(131), SITE(68191)); Value RG_50837 = get(get(w_50834, NM(78), SITE(68192)), NM(408), SITE(68193));
(void)(b_50833 = null);
{ double t_50839 = 0.0;
for (; ((t_50839 < 7.0) && !truthy(b_50833)); (t_50839 = (t_50839 + 1.0))) {
{
double s2_50840 = ({ Value t103397 = ({ Value t103396 = add(i_50832, Value(0.2)); add(t103396, Value((0.6 * num(({ const Value t103395[] = {sd_50835, Value((2620.0 + t_50839)), i_50832}; call(G.hash_228, undefined, t103395, uint32_t(3)); }))))); }); (num(t103397) * G.CELL3_471); }); const Value t103400 = listOf(({ const Value t103398 = w_50834; ({ const Value t103399[] = {Value(s2_50840)}; invoke(t103398, NM(416), SITE(68194), t103399, uint32_t(1)); }); })); Value ka_50841 = element(t103400, 0.0); Value kb_50842 = element(t103400, 1.0); Value u_50843 = element(t103400, 2.0); Value name_50844 = (less(u_50843, Value(0.5), 1) ? kb_50842 : ka_50841); Value T5_50845 = element(get(self, NM(986), SITE(68195)), name_50844);
if ((!truthy(T5_50845) || ({ Value t103401 = f7440(0.0, sd_50835, i_50832); less(t103401, element(T5_50845, 0.0), 1); }))) {
continue;
}
(void)(b_50833 = ({ const Value t103402 = self; ({ const Value t103403[] = {Value(s2_50840), element(T5_50845, (1.0 + ({ double t103406 = ({ double t103405 = std::floor(({ Value t103404 = f7440(1.0, sd_50835, i_50832); (num(t103404) * (num(lengthOf(T5_50845, SITE(68196))) - 1.0)); })); (t103405 + double(i32(t_50839) >> (u32(1.0) & 31))); }); Jmod(t103406, (num(lengthOf(T5_50845, SITE(68197))) - 1.0)); }))), name_50844, i_50832, Value(t_50839)}; invoke(t103402, NM(1059), SITE(68198), t103403, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1635), SITE(68199)), NM(192), SITE(68200)), Value(400.0), 1)) {
(void)({ const Value t103407 = get(self, NM(1635), SITE(68201)); invoke(t103407, NM(193), SITE(68202), nullptr, uint32_t(0)); });
}
(void)({ const Value t103408 = get(self, NM(1635), SITE(68203)); ({ const Value t103409[] = {i_50832, b_50833}; invoke(t103408, NM(194), SITE(68204), t103409, uint32_t(2)); }); });
return b_50833;
}
// r 11419
Value f7440(double n3_50838, Value sd_50835, Value i_50832) { Globals& G = *now_; 
return ({ const Value t103410[] = {sd_50835, Value((2600.0 + n3_50838)), i_50832}; call(G.hash_228, undefined, t103410, uint32_t(3)); });
}
// box 11833
Value w7472(const Call& c) { (void)c; Value self = c.self;    Value a2_50984 = c[0]; Value b_50985 = c[1]; Value w_50986 = c[2]; Value h4_50987 = c[3]; Value f3_50988 = c[4]; Value s2_50989 = c[5]; 
(void)({ const Value t103676 = self; ({ const Value t103677[] = {listed({listed({a2_50984, b_50985}), listed({add(a2_50984, w_50986), b_50985}), listed({add(a2_50984, w_50986), add(b_50985, h4_50987)}), listed({a2_50984, add(b_50985, h4_50987)})}), f3_50988, s2_50989}; invoke(t103676, NM(260), SITE(68448), t103677, uint32_t(3)); }); });
return undefined;
}
// dom 13055
Value w7586(const Call& c) { (void)c;     Value K_51653 = c[0]; Value i_51654 = c[1]; Value T5_51655 = c[2]; 
(void)({ Value t105402 = ({ Obj* t105400 = object(2); copyInto(t105400, T5_51655); t105400->put(NM(108), Value(({ Value t105401 = get(T5_51655, NM(108), SITE(69537)); (num(t105401) - (60.0 * num(get(T5_51655, NM(250), SITE(69538))))); }))); Value{t105400}; }); f222(K_51653, t105402, get(i_51654, NM(131), SITE(69539))); });
Value P15_51656 = f128(K_51653, T5_51655, undefined);
(void)({ const Value t105403 = P15_51656; ({ const Value t105404[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t105403, NM(107), SITE(69540), t105404, uint32_t(5)); }); });
{ double e_51657 = 0.0;
for (; (e_51657 < 14.0); (e_51657 = (e_51657 + 1.0))) {
{
double u_51658 = ({ double t105406 = (num(get(K_51653, NM(148), SITE(69541))) * 0.06); (t105406 + (e_51657 * 1.9)); }); bool w_51659 = (Jmod(e_51657, 3.0) == 0.0);
(void)({ const Value t105407 = K_51653; ({ const Value t105408[] = {Value((({ double t105409 = (num(get(i_51654, NM(77), SITE(69542))) - 40.0); (t105409 + (e_51657 * 6.4)); }) + (w_51659 ? (3.0 * std::sin(u_51658)) : 0.0))), Value((num(get(i_51654, NM(133), SITE(69543))) - 3.0)), ({ Obj* t105410 = object(4); copyInto(t105410, ({ const Value t105411 = K_51653; ({ const Value t105412[] = {Value(double(i32(num(({ Value t105413 = get(i_51654, NM(131), SITE(69544)); add(t105413, Value(e_51657)); }))) & i32(4095.0)))}; invoke(t105411, NM(368), SITE(69545), t105412, uint32_t(1)); }); })); t105410->put(NM(139), Value(((std::cos(u_51658) > 0.0) ? 1.0 : (-1.0)))); t105410->put(NM(136), (w_51659 ? Value(((3.0 * std::sin(u_51658)) / 0.23)) : ({ 0.0; undefined; }))); t105410->put(NM(57), ((Jmod(e_51657, 4.0) == 1.0) ? TX(665) : ({ 0.0; undefined; }))); Value{t105410}; })}; invoke(t105407, NM(151), SITE(69546), t105408, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 13070
Value w7590(const Call& c) { (void)c;   const Value c2_51664 = c.fn->held_()[0];  Value v_51692 = c[0]; Value e_51693 = c[1]; 
return ({ const Value t105546 = c2_51664; const Value t105547 = element(t105546, (truthy(e_51693) ? TX(106) : TX(107))); ({ const Value t105548[] = {element(v_51692, 0.0), element(v_51692, 1.0)}; call(t105547, t105546, t105548, uint32_t(2)); }); });
}
// dep 13184
double f7595(Value e_51769) { 
return (1.0 - (1.0 / (1.0 + (num(e_51769) * 0.34))));
}
// bandsOf 13499
Value w7628(const Call& c) { Globals& G = *now_; (void)c;     Value w_51886 = c[0]; Value s2_51887 = c[1]; 
return ({ const Value t106031 = ({ Value t106030 = G.BANDS_609; element(t106030, ({ const Value t106029[] = {w_51886, s2_51887}; call(G.peopleAt_302, undefined, t106029, uint32_t(2)); })); }); truthy(t106031) ? t106031 : get(G.BANDS_609, NM(2708), SITE(69955)); });
}
// q2 14242
Value f7721(Value l_52283, Value f3_52284, Value c2_52276, Value x_52270, Value m3_52272, Value y_52271) { 
(void)({ const Value t107100 = c2_52276; invoke(t107100, NM(174), SITE(70601), nullptr, uint32_t(0)); });
(void)({ const Value t107101 = l_52283; ({ const Value t107102[] = {Value(function(w7722, "", 2, {c2_52276, x_52270, m3_52272, y_52271}, 2))}; invoke(t107101, NM(21), SITE(70602), t107102, uint32_t(1)); }); });
(void)({ const Value t107103 = c2_52276; invoke(t107103, NM(179), SITE(70603), nullptr, uint32_t(0)); });
(void)({ const Value t107104 = f3_52284; set(c2_52276, NM(25), t107104, SITE(70604)); t107104; });
(void)({ const Value t107105 = c2_52276; invoke(t107105, NM(176), SITE(70605), nullptr, uint32_t(0)); });
(void)({ const Value t107106 = c2_52276; invoke(t107106, NM(178), SITE(70606), nullptr, uint32_t(0)); });
return undefined;
}
// skislope 14512
Value w7750(const Call& c) { Globals& G = *now_; (void)c;     Value K_52469 = c[0]; Value i_52470 = c[1]; Value T5_52471 = c[2]; 
const Value t107577 = K_52469; needObject(t107577); Value c2_52472 = get(t107577, NM(154), SITE(70950)); Value css12_52473 = get(t107577, NM(248), SITE(70951)); Value L3_52474 = get(t107577, NM(186), SITE(70952)); Value z_52475 = get(i_52470, NM(133), SITE(70953)); double up6_52476 = (less(({ const Value t107578 = T5_52471; ({ const Value t107579[] = {Value(1.0)}; invoke(t107578, NM(152), SITE(70954), t107579, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_52477 = (num(z_52475) * 2.1); double w_52478 = 26.0; Value pts3_52480 = ({ const Value t107583 = ({ Arr* t107580 = array(1); spread(t107580, ({ const Value t107582 = ({ const Value t107581[] = {Value(13.0)}; call(global(NM(169), SITE(70955)), undefined, t107581, uint32_t(1)); }); invoke(t107582, NM(458), SITE(70956), nullptr, uint32_t(0)); })); Value{t107580}; }); ({ const Value t107584[] = {Value(function(w7752, "", 1, {z_52475, Value(z2_52477), i_52470, Value(up6_52476), K_52469, Value(w_52478)}, 2))}; invoke(t107583, NM(16), SITE(70957), t107584, uint32_t(1)); }); });
if ((({ Value t107589 = ({ const Value t107585 = global(NM(14), SITE(70958)); ({ Arr* t107586 = array(1); spread(t107586, ({ const Value t107587 = pts3_52480; ({ const Value t107588[] = {Value(function(w7753, "", 1, {}, 2))}; invoke(t107587, NM(16), SITE(70959), t107588, uint32_t(1)); }); })); const Value t107586r = invoke(t107585, NM(302), SITE(70960), t107586->a, uint32_t(t107586->n)); keep(t107586); t107586r; }); }); less(t107589, add(get(K_52469, NM(315), SITE(70961)), Value(40.0)), 1); }) || ({ Value t107594 = ({ const Value t107590 = global(NM(14), SITE(70962)); ({ Arr* t107591 = array(1); spread(t107591, ({ const Value t107592 = pts3_52480; ({ const Value t107593[] = {Value(function(w7754, "", 1, {}, 2))}; invoke(t107592, NM(16), SITE(70963), t107593, uint32_t(1)); }); })); const Value t107591r = invoke(t107590, NM(303), SITE(70964), t107591->a, uint32_t(t107591->n)); keep(t107591); t107591r; }); }); less(t107594, Value((num(get(get(K_52469, NM(107), SITE(70965)), NM(7), SITE(70966))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_52487 = 1.0;
for (; (e_52487 < 13.0); (e_52487 = (e_52487 + 1.0))) {
(void)({ Value t107599 = element(pts3_52480, e_52487); ({ const double t107598 = ({ Value t107597 = element(element(pts3_52480, e_52487), 1.0); Jmin(num(t107597), ({ Value t107596 = element(element(pts3_52480, (e_52487 - 1.0)), 1.0); (num(t107596) - (1.2 * num(get(T5_52471, NM(250), SITE(70967))))); })); }); put(t107599, Value(1.0), Value(t107598)); t107598; }); });
} }
(void)({ const Value t107600 = c2_52472; invoke(t107600, NM(174), SITE(70968), nullptr, uint32_t(0)); });
(void)({ const Value t107601 = pts3_52480; ({ const Value t107602[] = {Value(function(w7755, "", 2, {c2_52472}, 2))}; invoke(t107601, NM(21), SITE(70969), t107602, uint32_t(1)); }); });
(void)({ const Value t107605 = ({ const Value t107604 = ({ const Value t107603 = pts3_52480; invoke(t107603, NM(226), SITE(70970), nullptr, uint32_t(0)); }); invoke(t107604, NM(216), SITE(70971), nullptr, uint32_t(0)); }); ({ const Value t107606[] = {Value(function(w7756, "", 1, {c2_52472}, 2))}; invoke(t107605, NM(21), SITE(70972), t107606, uint32_t(1)); }); });
(void)({ const Value t107607 = c2_52472; invoke(t107607, NM(179), SITE(70973), nullptr, uint32_t(0)); });
(void)({ const Value t107613 = (less(get(K_52469, NM(347), SITE(70978)), Value(0.3), 1) ? ({ const Value t107608[] = {({ const Value t107609 = K_52469; ({ const Value t107610[] = {get(L3_52474, NM(78), SITE(70974)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L3_52474, NM(278), SITE(70975))))))}; invoke(t107609, NM(249), SITE(70976), t107610, uint32_t(3)); }); }), Value(0.95)}; call(css12_52473, undefined, t107608, uint32_t(2)); }) : ({ const Value t107611 = T5_52471; ({ const Value t107612[] = {listed({Value(117.0), Value(135.0), Value(86.0)}), Value(0.7)}; invoke(t107611, NM(255), SITE(70977), t107612, uint32_t(2)); }); })); set(c2_52472, NM(25), t107613, SITE(70979)); t107613; });
(void)({ const Value t107614 = c2_52472; invoke(t107614, NM(176), SITE(70980), nullptr, uint32_t(0)); });
if ((less(get(K_52469, NM(347), SITE(70981)), Value(0.3), 0) && ({ Value t107615 = get(K_52469, NM(258), SITE(70982)); less(t107615, add(get(get(K_52469, NM(145), SITE(70983)), NM(40), SITE(70984)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K_52469, NM(347), SITE(70985)), Value(0.3), 1)) {
{
{ double j_52491 = 0.0;
for (; (j_52491 < 9.0); (j_52491 = (j_52491 + 1.0))) {
if (({ Value t107619 = get(L3_52474, NM(367), SITE(70986)); less(t107619, Value((1.0 - (5.0 * num(({ const Value t107617 = T5_52471; ({ const Value t107618[] = {Value(6.0), Value(j_52491)}; invoke(t107617, NM(152), SITE(70987), t107618, uint32_t(2)); }); }))))), 1); })) {
{
double u_52492 = (1.0 - Jmod(num(({ double t107625 = ({ Value t107622 = get(K_52469, NM(148), SITE(70988)); (num(t107622) / (26.0 + (14.0 * num(({ const Value t107620 = T5_52471; ({ const Value t107621[] = {Value(3.0), Value(j_52491)}; invoke(t107620, NM(152), SITE(70989), t107621, uint32_t(2)); }); }))))); }); add(Value(t107625), ({ const Value t107623 = T5_52471; ({ const Value t107624[] = {Value(4.0), Value(j_52491)}; invoke(t107623, NM(152), SITE(70990), t107624, uint32_t(2)); }); })); })), 1.0)); double e_52493 = Jmin(11.0, double(i32((u_52492 * 12.0)) | i32(0.0))); double g_52494 = ((u_52492 * 12.0) - e_52493); Value a2_52495 = element(pts3_52480, e_52493); Value b_52496 = element(pts3_52480, (e_52493 + 1.0)); double wob_52497 = (std::sin(({ double t107626 = (num(get(K_52469, NM(148), SITE(70991))) * 2.2); (t107626 + (j_52491 * 2.0)); })) * 0.34); Value x_52498 = ({ Value t107629 = ({ const Value t107627[] = {element(a2_52495, 0.0), element(b_52496, 0.0), Value(g_52494)}; call(G.mix3_225, undefined, t107627, uint32_t(3)); }); add(t107629, Value((wob_52497 * num(({ const Value t107628[] = {element(a2_52495, 2.0), element(b_52496, 2.0), Value(g_52494)}; call(G.mix3_225, undefined, t107628, uint32_t(3)); }))))); }); Value y_52499 = ({ const Value t107630[] = {element(a2_52495, 1.0), element(b_52496, 1.0), Value(g_52494)}; call(G.mix3_225, undefined, t107630, uint32_t(3)); }); double s2_52500 = Jmax(1.4, ((1.7 * num(get(T5_52471, NM(250), SITE(70992)))) * (1.0 - (0.45 * u_52492))));
(void)({ const Value t107636 = ({ const Value t107631[] = {({ const Value t107632 = L3_52474; ({ const Value t107633[] = {({ const Value t107634[] = {({ Value t107635 = get(get(get(get(K_52469, NM(144), SITE(70993)), NM(78), SITE(70994)), NM(155), SITE(70995)), NM(85), SITE(70996)); element(t107635, Jmod(j_52491, 9.0)); })}; call(G.hex_645, undefined, t107634, uint32_t(1)); })}; invoke(t107632, NM(282), SITE(70997), t107633, uint32_t(1)); }); })}; call(css12_52473, undefined, t107631, uint32_t(1)); }); set(c2_52472, NM(25), t107636, SITE(70998)); t107636; });
(void)({ const Value t107637 = c2_52472; ({ const Value t107638[] = {Value((num(x_52498) - (s2_52500 * 0.25))), Value((num(y_52499) - s2_52500)), Value((s2_52500 * 0.5)), Value((s2_52500 * 0.8))}; invoke(t107637, NM(44), SITE(70999), t107638, uint32_t(4)); }); });
(void)({ const Value t107640 = ({ const Value t107639[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css12_52473, undefined, t107639, uint32_t(1)); }); set(c2_52472, NM(173), t107640, SITE(71000)); t107640; });
(void)({ const double t107641 = 0.7; set(c2_52472, NM(177), Value(t107641), SITE(71001)); t107641; });
(void)({ const Value t107642 = c2_52472; invoke(t107642, NM(174), SITE(71002), nullptr, uint32_t(0)); });
(void)({ const Value t107643 = c2_52472; ({ const Value t107644[] = {Value((num(x_52498) - (s2_52500 * 0.6))), add(y_52499, Value(((wob_52497 * s2_52500) * 0.5)))}; invoke(t107643, NM(181), SITE(71003), t107644, uint32_t(2)); }); });
(void)({ const Value t107645 = c2_52472; ({ const Value t107646[] = {add(x_52498, Value((s2_52500 * 0.6))), Value((num(y_52499) - ((wob_52497 * s2_52500) * 0.5)))}; invoke(t107645, NM(180), SITE(71004), t107646, uint32_t(2)); }); });
(void)({ const Value t107647 = c2_52472; invoke(t107647, NM(178), SITE(71005), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// anglers 15665
Value w7820(const Call& c) { Globals& G = *now_; (void)c;     Value K_52998 = c[0]; Value q2_52999 = c[1]; Value T5_53000 = c[2]; 
const Value t109373 = K_52998; needObject(t109373); Value c2_53001 = get(t109373, NM(154), SITE(72319)); Value css12_53002 = get(t109373, NM(248), SITE(72320)); Value L3_53003 = get(t109373, NM(186), SITE(72321)); const Value t109374 = T5_53000; needObject(t109374); Value m3_53004 = get(t109374, NM(250), SITE(72322));
{
const Value t109377 = listOf(({ const Value t109375 = T5_53000; ({ const Value t109376[] = {add(get(q2_52999, NM(77), SITE(72323)), Value(6.0))}; invoke(t109375, NM(53), SITE(72324), t109376, uint32_t(1)); }); })); Value x_53005 = element(t109377, 0.0); Value y_53006 = element(t109377, 1.0);
(void)({ const Value t109378 = c2_53001; invoke(t109378, NM(174), SITE(72325), nullptr, uint32_t(0)); });
(void)({ const Value t109379 = c2_53001; ({ const Value t109380[] = {x_53005, add(y_53006, Value((0.25 * num(m3_53004)))), Value((9.0 * num(m3_53004))), Value((1.15 * num(m3_53004))), Value(0.0), Value(0.0), Value(G.TAU11_637)}; invoke(t109379, NM(175), SITE(72326), t109380, uint32_t(7)); }); });
(void)({ const Value t109386 = ({ const Value t109381[] = {({ const Value t109382 = K_52998; ({ const Value t109383[] = {get(L3_53003, NM(289), SITE(72327)), ({ const Value t109384 = L3_53003; ({ const Value t109385[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t109384, NM(282), SITE(72328), t109385, uint32_t(1)); }); }), Value(0.5)}; invoke(t109382, NM(249), SITE(72329), t109383, uint32_t(3)); }); })}; call(css12_53002, undefined, t109381, uint32_t(1)); }); set(c2_53001, NM(25), t109386, SITE(72330)); t109386; });
(void)({ const Value t109387 = c2_53001; invoke(t109387, NM(176), SITE(72331), nullptr, uint32_t(0)); });
(void)({ const Value t109391 = ({ const Value t109388[] = {({ const Value t109389 = K_52998; ({ const Value t109390[] = {get(L3_53003, NM(289), SITE(72332)), G.WHITE5_638, Value(0.3)}; invoke(t109389, NM(249), SITE(72333), t109390, uint32_t(3)); }); }), Value(0.5)}; call(css12_53002, undefined, t109388, uint32_t(2)); }); set(c2_53001, NM(173), t109391, SITE(72334)); t109391; });
(void)({ const double t109392 = 0.8; set(c2_53001, NM(177), Value(t109392), SITE(72335)); t109392; });
(void)({ const Value t109393 = c2_53001; invoke(t109393, NM(178), SITE(72336), nullptr, uint32_t(0)); });
}
for (Walk t109394(listed({Value(0.0), Value(5.0)})); t109394.next();) { Value e_53007 = t109394.now();
{
const Value t109397 = listOf(({ const Value t109395 = T5_53000; ({ const Value t109396[] = {add(get(q2_52999, NM(77), SITE(72337)), e_53007)}; invoke(t109395, NM(53), SITE(72338), t109396, uint32_t(1)); }); })); Value x_53008 = element(t109397, 0.0); Value y_53009 = element(t109397, 1.0);
(void)({ const Value t109398 = K_52998; ({ const Value t109399[] = {add(get(q2_52999, NM(77), SITE(72339)), e_53007), get(q2_52999, NM(133), SITE(72340)), ({ Obj* t109400 = object(5); copyInto(t109400, ({ const Value t109401 = K_52998; ({ const Value t109402[] = {add(get(q2_52999, NM(135), SITE(72341)), e_53007)}; invoke(t109401, NM(368), SITE(72342), t109402, uint32_t(1)); }); })); t109400->put(NM(138), TX(921)); t109400->put(NM(567), TX(1099)); t109400->put(NM(98), Value(2.0)); t109400->put(NM(99), TX(6638)); Value{t109400}; })}; invoke(t109398, NM(151), SITE(72343), t109399, uint32_t(3)); }); });
(void)({ const Value t109403 = get(T5_53000, NM(254), SITE(72344)); set(c2_53001, NM(173), t109403, SITE(72345)); t109403; });
(void)({ const double t109404 = 0.8; set(c2_53001, NM(177), Value(t109404), SITE(72346)); t109404; });
(void)({ const Value t109405 = c2_53001; invoke(t109405, NM(174), SITE(72347), nullptr, uint32_t(0)); });
(void)({ const Value t109406 = c2_53001; ({ const Value t109407[] = {add(x_53008, Value((0.4 * num(m3_53004)))), Value((num(y_53009) - (0.8 * num(m3_53004))))}; invoke(t109406, NM(181), SITE(72348), t109407, uint32_t(2)); }); });
(void)({ const Value t109408 = c2_53001; ({ const Value t109409[] = {add(x_53008, Value((2.0 * num(m3_53004)))), Value((num(y_53009) - (2.2 * num(m3_53004)))), add(x_53008, Value((3.4 * num(m3_53004)))), Value((num(y_53009) - (2.0 * num(m3_53004))))}; invoke(t109408, NM(227), SITE(72349), t109409, uint32_t(4)); }); });
(void)({ const Value t109410 = c2_53001; ({ const Value t109411[] = {add(x_53008, Value((3.5 * num(m3_53004)))), y_53009}; invoke(t109410, NM(180), SITE(72350), t109411, uint32_t(2)); }); });
(void)({ const Value t109412 = c2_53001; invoke(t109412, NM(178), SITE(72351), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 15839
Value w7823(const Call& c) { (void)c;   const Value name_53023 = c.fn->held_()[0];  Value q2_53025 = c[0]; 
return ({ const Value t109483 = element(q2_53025, 0.0); ({ const Value t109484[] = {({ const Value t109485 = name_53023; truthy(t109485) ? t109485 : TX(2); })}; invoke(t109483, NM(225), SITE(72401), t109484, uint32_t(1)); }); });
}
// port 17241
Value w7919(const Call& c) { Globals& G = *now_; (void)c;     Value X_53798 = c[0]; Value z_53799 = c[1]; Value base10_53800 = c[2]; Value k_53801 = c[3]; Value sd_53802 = c[4]; Value w_53803 = c[5]; 
Value V4_53804 = get(G.LEVEL2_684, NM(406), SITE(73797)); Value B13_53805 = ({ const Value t111845[] = {w_53803, X_53798}; call(G.far2_505, undefined, t111845, uint32_t(2)); }); Value q2_53806 = ({ const Value t111846[] = {sd_53802, add(Value(1440.0), k_53801), Value((num(X_53798) / ((num(z_53799) * 0.22) + 90.0)))}; call(G.noise_229, undefined, t111846, uint32_t(3)); });
if (less(z_53799, Value(62.0), 0)) {
return Value((num(base10_53800) - 0.8));
}
if (less(z_53799, Value(80.0), 0)) {
return Value(({ Value t111847 = add(V4_53804, Value(2.6)); Jmax(num(t111847), (num(base10_53800) - 5.0)); }));
}
if (((less(z_53799, Value(262.0), 0) && less(z_53799, B13_53805, 0)) || (less(z_53799, Value(300.0), 0) && less(B13_53805, Value(262.0), 1)))) {
return Value((num(V4_53804) - 4.0));
}
if (less(z_53799, Value(1000.0), 0)) {
return ({ Value t111848 = add(V4_53804, Value(5.6)); add(t111848, Value((0.5 * num(q2_53806)))); });
}
return ({ Value t111852 = ({ Value t111851 = add(V4_53804, Value(8.0)); add(t111851, Value(({ double t111850 = (less(z_53799, Value(3000.0), 1) ? 26.0 : 9.0); (t111850 * num(add(Value(0.5), ({ const Value t111849[] = {sd_53802, add(Value(1441.0), k_53801), Value((num(X_53798) / ((num(z_53799) * 0.8) + 300.0)))}; call(G.noise_229, undefined, t111849, uint32_t(3)); })))); }))); }); add(t111852, Value((2.0 * num(q2_53806)))); });
}
// function 17629
Value w7969(const Call& c) { (void)c;   const Value barns_54127 = c.fn->held_()[0]; const Value gate3_54129 = c.fn->held_()[1]; const Value pane9_54128 = c.fn->held_()[2];  const Value t112514 = listOf(c[0]); Value a2_54130 = element(t112514, 0.0); Value w_54131 = element(t112514, 1.0); Value H6_54132 = element(t112514, 2.0); Value R4_54133 = element(t112514, 3.0); Value e_54134 = c[1]; 
if (truthy(({ const Value t112515 = e_54134; !truthy(t112515) ? t112515 : barns_54127; }))) {
{
(void)({ const Value t112516 = gate3_54129; ({ const Value t112517[] = {listed({add(a2_54130, Value((num(w_54131) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_54131) * 0.4))), Value(Jmin(3.6, (num(H6_54132) - 0.8)))})}; invoke(t112516, NM(2), SITE(74201), t112517, uint32_t(1)); }); });
if (less(w_54131, Value(10.0), 1)) {
(void)({ const Value t112518 = pane9_54128; ({ const Value t112519[] = {listed({add(a2_54130, Value((num(w_54131) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_54130, Value((num(w_54131) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t112518, NM(2), SITE(74202), t112519, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_54135 = Jmax(2.0, Jround((num(w_54131) / 2.9))); double d_54136 = (num(w_54131) / n3_54135); double q2_54137 = double(i32((n3_54135 / 2.0)) | i32(0.0));
{ double g_54138 = 0.0;
for (; (g_54138 < n3_54135); (g_54138 = (g_54138 + 1.0))) {
{
Value u_54139 = add(a2_54130, Value((d_54136 * (g_54138 + 0.5))));
if ((g_54138 == q2_54137)) {
(void)({ const Value t112521 = gate3_54129; ({ const Value t112522[] = {listed({Value((num(u_54139) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t112521, NM(2), SITE(74203), t112522, uint32_t(1)); }); });
} else {
(void)({ const Value t112523 = pane9_54128; ({ const Value t112524[] = {listed({Value((num(u_54139) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t112523, NM(2), SITE(74204), t112524, uint32_t(1)); }); });
}
{ double b_54140 = 3.5;
for (; less(Value((b_54140 + 1.6)), H6_54132, 0); (void)(b_54140 = (b_54140 + 2.8))) {
(void)({ const Value t112526 = pane9_54128; ({ const Value t112527[] = {listed({Value((num(u_54139) - 0.5)), Value(b_54140), Value(1.0), Value(1.2)})}; invoke(t112526, NM(2), SITE(74205), t112527, uint32_t(1)); }); });
} }
}
} }
if (less(R4_54133, Value(3.6), 1)) {
(void)({ const Value t112528 = pane9_54128; ({ const Value t112529[] = {listed({Value((num(add(a2_54130, Value((num(w_54131) / 2.0)))) - 0.5)), add(H6_54132, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t112528, NM(2), SITE(74206), t112529, uint32_t(1)); }); });
}
return undefined;
}
// dug 18080
Value w7990(const Call& c) { (void)c;     Value K_54217 = c[0]; 
return ({ const Value t112700 = get(({ Value t112698 = get(K_54217, NM(389), SITE(74331)); element(t112698, get(K_54217, NM(390), SITE(74332))); }), NM(391), SITE(74333)); truthy(t112700) ? t112700 : get(({ Value t112699 = get(K_54217, NM(389), SITE(74334)); element(t112699, get(K_54217, NM(392), SITE(74335))); }), NM(391), SITE(74336)); });
}
// warm3 18586
Value w8021(const Call& c) { (void)c;     Value K_54275 = c[0]; 
return Value(less(get(get(K_54275, NM(145), SITE(74401)), NM(129), SITE(74402)), Value(11.0), 1));
}
// coaltub 18685
Value w8036(const Call& c) { Globals& G = *now_; (void)c;     Value K_54362 = c[0]; Value q2_54363 = c[1]; Value T5_54364 = c[2]; 
Value P15_54365 = f128(K_54362, T5_54364, undefined);
(void)({ const Value t112940 = T5_54364; ({ const Value t112941[] = {get(T5_54364, NM(7), SITE(74493)), get(T5_54364, NM(8), SITE(74494)), Value(1.4)}; invoke(t112940, NM(330), SITE(74495), t112941, uint32_t(3)); }); });
(void)({ const Value t112942 = P15_54365; ({ const Value t112943[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t112942, NM(107), SITE(74496), t112943, uint32_t(5)); }); });
(void)({ const Value t112944 = P15_54365; ({ const Value t112945[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t112944, NM(260), SITE(74497), t112945, uint32_t(2)); }); });
for (Walk t112946(listed({Value((-0.7)), Value(0.7)})); t112946.next();) { Value a2_54366 = t112946.now();
(void)({ const Value t112947 = P15_54365; ({ const Value t112948[] = {a2_54366, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t112947, NM(246), SITE(74498), t112948, uint32_t(4)); }); });
}
if (less(get(K_54362, NM(291), SITE(74499)), Value(0.4), 0)) {
(void)({ const Value t112949[] = {P15_54365, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_749, undefined, t112949, uint32_t(7)); });
}
(void)({ const Value t112950 = P15_54365; ({ const Value t112951[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t112950, NM(261), SITE(74500), t112951, uint32_t(3)); }); });
return undefined;
}
// mast 19772
Value w8112(const Call& c) { Globals& G = *now_; (void)c;     Value i_54816 = c[0]; 
return Value(equal(({ const Value t114185[] = {TX(35), i_54816}; call(G.kindOf_603, undefined, t114185, uint32_t(2)); }), TX(131)));
}
// car 22472
Value w8231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55189 = c[0]; 
Value art2_55190 = ({ Value t114981; t114981 = ({ const Value t114982 = get(get(self, NM(550), SITE(75894)), NM(1419), SITE(75895)); if (t114982.none()) goto L114980; get(t114982, NM(1423), SITE(75896)); }); L114980: t114981; });
Value l_55191 = ({ const Value t114983 = get(q2_55189, NM(1417), SITE(75897)); ({ const Value t114984[] = {Value(function(w8232, "", 1, {art2_55190}, 2))}; invoke(t114983, NM(52), SITE(75898), t114984, uint32_t(1)); }); });
return ({ const Value t114985[] = {(truthy(lengthOf(l_55191, SITE(75900))) ? l_55191 : get(q2_55189, NM(1417), SITE(75899))), ({ const Value t114986 = self; invoke(t114986, NM(1295), SITE(75901), nullptr, uint32_t(0)); })}; call(G.pick2_870, undefined, t114985, uint32_t(2)); });
}
// drop3 22760
Value w8267(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_55368 = c.fn->held_()[0]; const Value t_55365 = c.fn->held_()[1];  Value o_55374 = c[0]; 
(void)({ const Value t115520 = get(self, NM(12), SITE(76437)); ({ const Value t115521[] = {made(SHAPE(1370), {({ const Value t115522 = M7_55368; ({ const Value t115523[] = {o_55374}; invoke(t115522, NM(191), SITE(76438), t115523, uint32_t(1)); }); }), t_55365, Value(3.0)})}; invoke(t115520, NM(2), SITE(76439), t115521, uint32_t(1)); }); });
(void)({ const Value t115524 = M7_55368; ({ const Value t115525[] = {o_55374}; invoke(t115524, NM(516), SITE(76440), t115525, uint32_t(1)); }); });
return undefined;
}
// function 23162
Value w8305(const Call& c) { (void)c;   const Value w_55572 = c.fn->held_()[0]; const Value T5_55571 = c.fn->held_()[1];  Value s2_55573 = c[0]; 
Value i_55574 = element(({ const Value t116022 = w_55572; ({ const Value t116023[] = {Value((num(s2_55573) - 150.0)), add(s2_55573, Value(150.0)), TX(219)}; invoke(t116022, NM(74), SITE(77016), t116023, uint32_t(3)); }); }), 0.0);
return (truthy(i_55574) ? ({ const Value t116027 = ({ Value t116026 = made(SHAPE(1378), {Value(0.0), Value(1.0)}); element(t116026, element(({ Value t116025 = ({ const Value t116024 = get(T5_55571, NM(148), SITE(77017)); truthy(t116024) ? t116024 : Value(0.0); }); f23(i_55574, t116025, get(w_55572, NM(78), SITE(77018))); }), 0.0)); }); !t116027.none() ? t116027 : Value(2.0); }) : Value(0.0));
}
// past 23537
Value w8336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55726 = c[0]; Value d_55727 = c[1]; Value dz_55728 = c[2]; 
(void)(d_55727 = Value(({ double t116404 = Jmax(0.0, std::fabs(num(d_55727))); (t116404 / G.LANE_232); })));
double D10_55729 = ({ Value t116405 = d_55727; Jmax(num(t116405), (std::fabs(num(dz_55728)) / G.LANE_232)); }); double a2_55730 = ({ double t116409 = ({ Value t116407 = ({ const Value t116406[] = {o_55726, Value(2.0)}; call(G.sway_962, undefined, t116406, uint32_t(2)); }); (num(t116407) * num(get(self, NM(672), SITE(77407)))); }); (t116409 * num(({ const Value t116408 = self; invoke(t116408, NM(2807), SITE(77408), nullptr, uint32_t(0)); }))); }); double k_55731 = 0.98;
if (truthy(({ const Value t116413 = ({ const Value t116410[] = {o_55726}; call(G.two2_806, undefined, t116410, uint32_t(1)); }); !truthy(t116413) ? t116413 : Value(({ Value t116412 = get(o_55726, NM(182), SITE(77409)); less(t116412, ({ const Value t116411[] = {o_55726}; call(G.walk_812, undefined, t116411, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t116414 = self; ({ const Value t116415[] = {o_55726, Value(({ double t116416 = Jmin(num(d_55727), (D10_55729 * 0.97)); (t116416 * G.LANE_232); })), dz_55728, Value(a2_55730)}; invoke(t116414, NM(2808), SITE(77410), t116415, uint32_t(4)); }); });
}
double V4_55732 = Jmin(num(({ const Value t116417 = self; ({ const Value t116418[] = {o_55726}; invoke(t116417, NM(1614), SITE(77411), t116418, uint32_t(1)); }); })), std::sqrt(((D10_55729 * a2_55730) / k_55731))); double A3_55733 = (((V4_55732 * V4_55732) / 2.0) / a2_55730); double B13_55734 = ((((k_55731 * V4_55732) * V4_55732) / a2_55730) - A3_55733); double back5_55735 = (D10_55729 - num(d_55727));
return add(({ Value t116421 = ({ const Value t116419 = self; ({ const Value t116420[] = {o_55726, dz_55728, Value(a2_55730)}; invoke(t116419, NM(985), SITE(77412), t116420, uint32_t(3)); }); }); add(t116421, Value((less(d_55727, Value(A3_55733), 0) ? std::sqrt(((2.0 * num(d_55727)) / a2_55730)) : ((back5_55735 >= B13_55734) ? ((V4_55732 / a2_55730) + ((num(d_55727) - A3_55733) / V4_55732)) : (((V4_55732 / a2_55730) + (((D10_55729 - A3_55733) - B13_55734) / V4_55732)) + ((((V4_55732 - std::sqrt((((V4_55732 * V4_55732) * Jmax(0.0, back5_55735)) / Jmax(0.000001, B13_55734)))) * 2.0) * B13_55734) / (V4_55732 * V4_55732))))))); }), Value(0.04));
}
// m3 23734
Value w8362(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r_55893 = c.fn->held_()[0]; const Value o_55883 = c.fn->held_()[1]; const Value h4_55895 = c.fn->held_()[2];  Value k_55902 = c[0]; 
return made(SHAPE(1388), {Value(({ double t116705 = (num(get(r_55893, NM(133), SITE(77656))) - num(k_55902)); Jmin(t116705, (num(({ const Value t116703 = self; ({ const Value t116704[] = {o_55883}; invoke(t116703, NM(133), SITE(77657), t116704, uint32_t(1)); }); })) - num(h4_55895))); })), Value(({ Value t116708 = add(get(r_55893, NM(133), SITE(77658)), k_55902); Jmax(num(t116708), num(add(({ const Value t116706 = self; ({ const Value t116707[] = {o_55883}; invoke(t116706, NM(133), SITE(77659), t116707, uint32_t(1)); }); }), h4_55895))); }))});
}
// peak 25741
Value w8490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_56777 = c[0]; 
Value p_56778 = ({ const Value t119753 = get(self, NM(2517), SITE(81174)); ({ const Value t119754[] = {i_56777}; invoke(t119753, NM(191), SITE(81175), t119754, uint32_t(1)); }); });
if (!truthy(p_56778)) {
{
if (less(get(get(self, NM(2517), SITE(81176)), NM(192), SITE(81177)), Value(80.0), 1)) {
(void)({ const Value t119755 = get(self, NM(2517), SITE(81178)); invoke(t119755, NM(193), SITE(81179), nullptr, uint32_t(0)); });
}
(void)({ const Value t119756 = get(self, NM(2517), SITE(81180)); ({ const Value t119757[] = {i_56777, (p_56778 = ({ Value t119758 = get(self, NM(1623), SITE(81181)); Value t119759 = get(self, NM(140), SITE(81182)); Value t119760 = get(self, NM(115), SITE(81183)); f532(t119758, t119759, i_56777, t119760, get(self, NM(252), SITE(81184))); }))}; invoke(t119756, NM(194), SITE(81185), t119757, uint32_t(2)); }); });
}
}
return p_56778;
}
// engine 26108
Value w8522(const Call& c) { Globals& G = *now_; (void)c;     Value t_56854 = c[0]; 
return made(SHAPE(1417), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t119860[] = {Value((num(t_56854) * 4.0))}; call(G.sin2_1004, undefined, t119860, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t119861[] = {Value((num(t_56854) * 5.0))}; call(G.sin2_1004, undefined, t119861, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t119862[] = {Value((num(t_56854) * 1.4))}; call(G.sin2_1004, undefined, t119862, uint32_t(1)); })))))});
}
// blend3 27207
Value w8629(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56989 = c[0]; Value b_56990 = c[1]; Value k_56991 = c[2]; 
Value l_56992 = ({ const Value t120098 = G.MIX_1039; ({ const Value t120099[] = {a2_56989}; invoke(t120098, NM(191), SITE(81231), t120099, uint32_t(1)); }); });
if (!truthy(l_56992)) {
{
if (less(get(G.MIX_1039, NM(192), SITE(81232)), Value(500.0), 1)) {
(void)({ const Value t120100 = G.MIX_1039; invoke(t120100, NM(193), SITE(81233), nullptr, uint32_t(0)); });
}
(void)({ const Value t120101 = G.MIX_1039; ({ const Value t120102[] = {a2_56989, (l_56992 = construct(global(NM(412), SITE(81234)), nullptr, uint32_t(0)))}; invoke(t120101, NM(194), SITE(81235), t120102, uint32_t(2)); }); });
}
}
Value e_56993 = add(b_56990, Value(double(i32((num(k_56991) * 1000.0)) | i32(0.0)))); Value r_56994 = ({ const Value t120103 = l_56992; ({ const Value t120104[] = {e_56993}; invoke(t120103, NM(191), SITE(81236), t120104, uint32_t(1)); }); });
if (truthy(r_56994)) {
return r_56994;
}
Value p_56995 = ({ const Value t120105[] = {a2_56989}; call(G.rgb3_1038, undefined, t120105, uint32_t(1)); }); Value q2_56996 = ({ const Value t120106[] = {b_56990}; call(G.rgb3_1038, undefined, t120106, uint32_t(1)); }); Value s2_56997 = glue({TX(2448), ({ const Value t120109 = ({ const Value t120107 = p_56995; ({ const Value t120108[] = {Value(function(w8630, "", 2, {q2_56996, k_56991}, 2))}; invoke(t120107, NM(16), SITE(81237), t120108, uint32_t(1)); }); }); invoke(t120109, NM(17), SITE(81238), nullptr, uint32_t(0)); }), TX(21)});
if (less(get(l_56992, NM(192), SITE(81239)), Value(90.0), 1)) {
(void)({ const Value t120110 = l_56992; invoke(t120110, NM(193), SITE(81240), nullptr, uint32_t(0)); });
}
(void)({ const Value t120111 = l_56992; ({ const Value t120112[] = {e_56993, s2_56997}; invoke(t120111, NM(194), SITE(81241), t120112, uint32_t(2)); }); });
return s2_56997;
}
// ready 29205
Value w8658(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57156 = c[0]; 
if (!truthy(get(q2_57156, NM(1241), SITE(81339)))) {
{
(void)({ const double t120342 = 1.0; set(q2_57156, NM(1241), Value(t120342), SITE(81340)); t120342; });
(void)({ const Value t120346 = ({ const Value t120343[] = {(truthy(get(q2_57156, NM(809), SITE(81343))) ? ({ const Value t120344[] = {get(q2_57156, NM(798), SITE(81341)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_1089, undefined, t120344, uint32_t(5)); }) : ({ const Value t120345[] = {get(q2_57156, NM(798), SITE(81342)), Value(0.55)}; call(G.smooth_1041, undefined, t120345, uint32_t(2)); }))}; call(G.P6_1086, undefined, t120343, uint32_t(1)); }); set(q2_57156, NM(631), t120346, SITE(81344)); t120346; });
(void)({ const Value t120350 = ({ const Value t120347[] = {(truthy(get(q2_57156, NM(809), SITE(81347))) ? ({ const Value t120348[] = {get(q2_57156, NM(136), SITE(81345)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_1089, undefined, t120348, uint32_t(5)); }) : ({ const Value t120349[] = {get(q2_57156, NM(136), SITE(81346)), Value(0.55)}; call(G.smooth_1041, undefined, t120349, uint32_t(2)); }))}; call(G.P6_1086, undefined, t120347, uint32_t(1)); }); set(q2_57156, NM(799), t120350, SITE(81348)); t120350; });
(void)({ const Value t120353 = ({ const Value t120351[] = {({ const Value t120352[] = {get(q2_57156, NM(2863), SITE(81349)), Value(0.55)}; call(G.smooth_1041, undefined, t120352, uint32_t(2)); })}; call(G.P6_1086, undefined, t120351, uint32_t(1)); }); set(q2_57156, NM(215), t120353, SITE(81350)); t120353; });
(void)({ const Value t120355 = ({ const Value t120354[] = {get(q2_57156, NM(674), SITE(81351))}; call(G.P6_1086, undefined, t120354, uint32_t(1)); }); set(q2_57156, NM(298), t120355, SITE(81352)); t120355; });
(void)({ const Value t120358 = ({ const Value t120357 = get(q2_57156, NM(809), SITE(81353)); !truthy(t120357) ? t120357 : ({ const Value t120356[] = {G.RUFF_1095}; call(G.P6_1086, undefined, t120356, uint32_t(1)); }); }); set(q2_57156, NM(115), t120358, SITE(81354)); t120358; });
}
}
return q2_57156;
}
// function 30444
Value w8715(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57393 = c.fn->held_()[0]; const Value X_57386 = c.fn->held_()[1]; const Value R4_57389 = c.fn->held_()[2];  Value d_57394 = c[0]; 
return Value(({ double t120806 = std::fabs(((({ Value t120805 = get(i_57393, NM(77), SITE(81667)); (num(t120805) - num(get(G.STOP_774, NM(125), SITE(81668)))); }) - num(d_57394)) - num(X_57386))); less(Value(t120806), add(R4_57389, Value(8.0)), 0); }));
}
// sit 30924
static Sleeper g8787(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_57612 = c[0]; Value secs2_57613 = c[1]; 
Value S37_57614 = get(a2_57612, NM(631), SITE(82088)); Value p_57615 = get(self, NM(236), SITE(82089));
if (looseEqual(get(p_57615, NM(550), SITE(82090)), null)) {
co_return Value(false);
}
Value n3_57616 = ({ const Value t121323 = get(self, NM(986), SITE(82091)); ({ const Value t121324[] = {null}; invoke(t121323, NM(372), SITE(82092), t121324, uint32_t(1)); }); });
if (less(n3_57616, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t121325 = a2_57612; put(get(self, NM(986), SITE(82093)), n3_57616, t121325); t121325; });
(void)(co_await Each{({ const Value t121326 = a2_57612; ({ const Value t121327[] = {({ Value t121328 = get(p_57615, NM(550), SITE(82094)); add(t121328, Value((truthy(n3_57616) ? 0.62 : (-0.62)))); }), add(get(G.IN_1209, NM(376), SITE(82095)), Value(0.3)), made(SHAPE(1465), {Value(true)})}; invoke(t121326, NM(945), SITE(82096), t121327, uint32_t(3)); }); })});
(void)({ const double t121329 = (truthy(n3_57616) ? (-1.0) : 1.0); set(a2_57612, NM(139), Value(t121329), SITE(82097)); t121329; });
(void)({ const Value t121331 = ({ const Value t121330 = TX(921); set(a2_57612, NM(138), t121330, SITE(82098)); t121330; }); set(a2_57612, NM(476), t121331, SITE(82099)); t121331; });
Value T5_57617 = add(get(S37_57614, NM(147), SITE(82100)), secs2_57613);
while ((less(get(S37_57614, NM(147), SITE(82101)), T5_57617, 0) && !truthy(get(self, NM(2871), SITE(82102))))) {
{
Value two8_57618 = ({ const Value t121332 = get(self, NM(986), SITE(82103)); ({ const Value t121333[] = {global(NM(519), SITE(82104))}; invoke(t121332, NM(319), SITE(82105), t121333, uint32_t(1)); }); }); Value k_57619 = (truthy(({ const Value t121338 = two8_57618; !truthy(t121338) ? t121338 : ({ const Value t121336 = S37_57614; ({ const Value t121337[] = {Value(0.6)}; invoke(t121336, NM(236), SITE(82107), t121337, uint32_t(1)); }); }); })) ? TX(1066) : ({ const Value t121334 = S37_57614; ({ const Value t121335[] = {TX(1065), TX(1221), TX(921), TX(1065), TX(63), TX(736)}; invoke(t121334, NM(946), SITE(82106), t121335, uint32_t(6)); }); }));
if ((equal(k_57619, TX(63)) || equal(k_57619, TX(736)))) {
(void)(co_await Each{({ const Value t121339 = a2_57612; ({ const Value t121340[] = {TX(921), ({ const Value t121341 = S37_57614; ({ const Value t121342[] = {Value(5.0), Value(12.0)}; invoke(t121341, NM(140), SITE(82108), t121342, uint32_t(2)); }); }), made(SHAPE(118), {k_57619})}; invoke(t121339, NM(949), SITE(82109), t121340, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t121343 = a2_57612; ({ const Value t121344[] = {k_57619, ({ const Value t121345 = S37_57614; ({ const Value t121346[] = {Value(4.0), Value(11.0)}; invoke(t121345, NM(140), SITE(82110), t121346, uint32_t(2)); }); }), made(SHAPE(118), {(equal(k_57619, TX(1065)) ? TX(664) : (equal(k_57619, TX(1221)) ? TX(719) : ({ 0.0; undefined; })))})}; invoke(t121343, NM(949), SITE(82111), t121344, uint32_t(3)); }); })});
}
}
}
(void)({ const double t121347 = 0.0; set(a2_57612, NM(476), Value(t121347), SITE(82112)); t121347; });
(void)({ const Value t121348 = TX(65); set(a2_57612, NM(138), t121348, SITE(82113)); t121348; });
(void)({ const Value t121349 = null; put(get(self, NM(986), SITE(82114)), n3_57616, t121349); t121349; });
co_return Value(true);
}
Value w8787(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8787(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// passhotel 31447
Value w8813(const Call& c) { Globals& G = *now_; (void)c;     Value K_57732 = c[0]; Value i_57733 = c[1]; Value B13_57734 = c[2]; Value T5_57735 = c[3]; 
Value P15_57736 = get(T5_57735, NM(663), SITE(82399)); Value wall5_57737 = ({ Value t121806 = listed({listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(232.0), Value(216.0), Value(184.0)}), listed({Value(214.0), Value(208.0), Value(198.0)})}); element(t121806, Jmod(num(get(i_57733, NM(131), SITE(82400))), 3.0)); }); Value foot8_57738 = listed({Value(146.0), Value(142.0), Value(134.0)}); Value shut3_57739 = ({ Value t121807 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t121807, Jmod(double(i32(num(get(i_57733, NM(131), SITE(82401)))) >> (u32(2.0) & 31)), 3.0)); }); Value roof5_57740 = ({ const Value t121808[] = {K_57732, T5_57735, listed({Value(104.0), Value(104.0), Value(106.0)})}; call(G.top_1222, undefined, t121808, uint32_t(3)); });
(void)({ const Value t121809 = B13_57734; ({ const Value t121810[] = {Value(2.8), Value(0.0), Value(11.0), Value(3.5), ({ const Value t121811[] = {wall5_57737}; call(P15_57736, undefined, t121811, uint32_t(1)); })}; invoke(t121809, NM(229), SITE(82402), t121810, uint32_t(5)); }); });
(void)({ const Value t121812 = B13_57734; ({ const Value t121813[] = {Value(2.8), Value(0.0), Value(11.0), Value(0.7), ({ const Value t121814[] = {foot8_57738}; call(P15_57736, undefined, t121814, uint32_t(1)); }), Value(false)}; invoke(t121812, NM(229), SITE(82403), t121813, uint32_t(6)); }); });
(void)({ const Value t121815 = B13_57734; ({ const Value t121816[] = {listed({listed({Value(2.6), Value(3.4)}), listed({Value(2.8), Value(5.5)}), listed({Value(12.6), Value(5.5)}), listed({Value(14.4), Value(3.4)})}), roof5_57740}; invoke(t121815, NM(293), SITE(82404), t121816, uint32_t(2)); }); });
{ double e_57742 = 0.0;
for (; (e_57742 < 4.0); (e_57742 = (e_57742 + 1.0))) {
{
double x_57743 = (3.9 + (e_57742 * 2.5));
if ((e_57742 == 3.0)) {
{
(void)({ const Value t121818 = B13_57734; ({ const Value t121819[] = {Value((x_57743 - 0.3)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t121820[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(P15_57736, undefined, t121820, uint32_t(1)); })}; invoke(t121818, NM(229), SITE(82405), t121819, uint32_t(5)); }); });
(void)({ const Value t121821 = B13_57734; ({ const Value t121822[] = {listed({listed({listed({Value((x_57743 + 0.8)), Value(0.0)}), listed({Value((x_57743 + 0.8)), Value(2.6)})})}), Value(0.8)}; invoke(t121821, NM(261), SITE(82406), t121822, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t121823 = B13_57734; ({ const Value t121824[] = {Value(x_57743), Value(1.1), Value(1.1), Value(1.3), ({ const Value t121825[] = {K_57732, T5_57735, Value((0.2 + (0.2 * e_57742)))}; call(G.lit4_1218, undefined, t121825, uint32_t(3)); })}; invoke(t121823, NM(229), SITE(82407), t121824, uint32_t(5)); }); });
for (Walk t121826(listed({Value((-0.42)), Value(1.1)})); t121826.next();) { Value u_57744 = t121826.now();
(void)({ const Value t121827 = B13_57734; ({ const Value t121828[] = {add(Value(x_57743), u_57744), Value(1.1), Value(0.42), Value(1.3), ({ const Value t121829[] = {shut3_57739}; call(P15_57736, undefined, t121829, uint32_t(1)); }), Value(false)}; invoke(t121827, NM(229), SITE(82408), t121828, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t121830 = B13_57734; ({ const Value t121831[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(8.6), ({ const Value t121832[] = {wall5_57737}; call(P15_57736, undefined, t121832, uint32_t(1)); })}; invoke(t121830, NM(229), SITE(82409), t121831, uint32_t(5)); }); });
(void)({ const Value t121833 = B13_57734; ({ const Value t121834[] = {Value((-9.4)), Value(0.0), Value(12.2), Value(0.8), ({ const Value t121835[] = {foot8_57738}; call(P15_57736, undefined, t121835, uint32_t(1)); }), Value(false)}; invoke(t121833, NM(229), SITE(82410), t121834, uint32_t(6)); }); });
(void)({ const Value t121836 = B13_57734; ({ const Value t121837[] = {listed({listed({Value((-10.1)), Value(8.4)}), listed({Value((-8.4)), Value(11.2)}), listed({Value(1.8), Value(11.2)}), listed({Value(3.5), Value(8.4)})}), roof5_57740}; invoke(t121836, NM(293), SITE(82411), t121837, uint32_t(2)); }); });
(void)({ const Value t121838 = B13_57734; ({ const Value t121839[] = {Value((-1.6)), Value(10.7), Value(0.8), Value(1.5), ({ const Value t121840[] = {listed({Value(140.0), Value(132.0), Value(122.0)})}; call(P15_57736, undefined, t121840, uint32_t(1)); })}; invoke(t121838, NM(229), SITE(82412), t121839, uint32_t(5)); }); });
(void)({ const Value t121841 = T5_57735; ({ const Value t121842[] = {B13_57734}; invoke(t121841, NM(435), SITE(82413), t121842, uint32_t(1)); }); });
{ double f3_57745 = 0.0;
for (; (f3_57745 < 2.0); (f3_57745 = (f3_57745 + 1.0))) {
{ double e_57746 = 0.0;
for (; (e_57746 < 5.0); (e_57746 = (e_57746 + 1.0))) {
{
double x_57747 = ((-8.6) + (e_57746 * 2.35)); double y_57748 = (4.15 + (f3_57745 * 2.35));
(void)({ const Value t121845 = B13_57734; ({ const Value t121846[] = {Value(x_57747), Value(y_57748), Value(1.0), Value(1.35), ({ const Value t121847[] = {K_57732, T5_57735, add(Value(0.1), ({ const Value t121848[] = {get(i_57733, NM(131), SITE(82414)), Value(e_57746), Value(f3_57745)}; call(G.hash_228, undefined, t121848, uint32_t(3)); }))}; call(G.lit4_1218, undefined, t121847, uint32_t(3)); })}; invoke(t121845, NM(229), SITE(82415), t121846, uint32_t(5)); }); });
(void)({ const Value t121849 = B13_57734; ({ const Value t121850[] = {listed({listed({listed({Value((x_57747 + 0.5)), Value(y_57748)}), listed({Value((x_57747 + 0.5)), Value((y_57748 + 1.35))})})}), Value(0.7)}; invoke(t121849, NM(261), SITE(82416), t121850, uint32_t(2)); }); });
for (Walk t121851(listed({Value((-0.42)), Value(1.0)})); t121851.next();) { Value u_57749 = t121851.now();
(void)({ const Value t121852 = B13_57734; ({ const Value t121853[] = {add(Value(x_57747), u_57749), Value(y_57748), Value(0.42), Value(1.35), ({ const Value t121854[] = {shut3_57739}; call(P15_57736, undefined, t121854, uint32_t(1)); }), Value(false)}; invoke(t121852, NM(229), SITE(82417), t121853, uint32_t(6)); }); });
}
}
} }
} }
Value who4_57741 = ({ const Value t121855[] = {get(K_57732, NM(144), SITE(82418)), get(i_57733, NM(77), SITE(82419))}; call(G.peopleAt_302, undefined, t121855, uint32_t(2)); });
(void)({ const Value t121856[] = {K_57732, B13_57734, T5_57735, ({ Value t121857 = listed({TX(6795), TX(6796), ((equal(who4_57741, TX(754)) || equal(who4_57741, TX(772))) ? TX(6797) : TX(6798))}); element(t121857, Jmod(double(i32(num(get(i_57733, NM(131), SITE(82420)))) >> (u32(4.0) & 31)), 3.0)); }), Value((-3.3)), Value(3.18), Value(0.7), listed({Value(98.0), Value(62.0), Value(48.0)})}; call(G.say2_1219, undefined, t121856, uint32_t(8)); });
if (!truthy(get(T5_57735, NM(414), SITE(82421)))) {
{
double w_57750 = (-Jsign(num(({ const Value t121861 = ({ Value t121859; t121859 = ({ const Value t121860 = get(K_57732, NM(145), SITE(82422)); if (t121860.none()) goto L121858; get(t121860, NM(288), SITE(82423)); }); L121858: t121859; }); truthy(t121861) ? t121861 : Value(1.0); })))); double t_57751 = (num(get(K_57732, NM(148), SITE(82424))) * 3.0);
Value red_57752 = listed({Value(206.0), Value(60.0), Value(50.0)}); Value WH_57753 = listed({Value(240.0), Value(238.0), Value(230.0)}); bool swiss_57754 = (equal(who4_57741, TX(754)) || equal(who4_57741, TX(772))); bool south_57755 = (equal(who4_57741, TX(711)) || equal(who4_57741, TX(352)));
(void)({ const Value t121862 = listed({listed({Value((-11.4)), (south_57755 ? listed({WH_57753, red_57752}) : listed({red_57752, WH_57753, red_57752}))}), listed({Value((-15.0)), (south_57755 ? null : listed({red_57752, WH_57753, red_57752}))})}); ({ const Value t121863[] = {Value(function(w8814, "", 2, {B13_57734, Value(t_57751), Value(w_57750), P15_57736, Value(swiss_57754), red_57752, WH_57753}, 2))}; invoke(t121862, NM(21), SITE(82425), t121863, uint32_t(1)); }); });
(void)({ const Value t121864 = B13_57734; ({ const Value t121865[] = {Value(14.6), Value(0.0), Value(2.6), Value(1.1), null}; invoke(t121864, NM(229), SITE(82426), t121865, uint32_t(5)); }); });
{ double e_57773 = 0.0;
for (; (e_57773 < 4.0); (e_57773 = (e_57773 + 1.0))) {
{ double g_57774 = 0.0;
for (; ({ double t121868 = g_57774; (t121868 < (9.0 - e_57773)); }); (g_57774 = (g_57774 + 1.0))) {
(void)({ const Value t121869 = B13_57734; ({ const Value t121870[] = {Value(({ double t121871 = (14.8 + (g_57774 * 0.28)); (t121871 + (e_57773 * 0.14)); })), Value((0.16 + (e_57773 * 0.26))), Value(0.14), ({ const Value t121872[] = {(truthy(double(i32(e_57773) & i32(1.0))) ? listed({Value(168.0), Value(128.0), Value(88.0)}) : listed({Value(150.0), Value(112.0), Value(76.0)}))}; call(P15_57736, undefined, t121872, uint32_t(1)); })}; invoke(t121869, NM(246), SITE(82427), t121870, uint32_t(4)); }); });
} }
} }
if (less(get(K_57732, NM(347), SITE(82428)), Value(0.4), 0)) {
(void)({ const Value t121873[] = {B13_57734, T5_57735, Value((-19.6)), Value(5.0)}; call(G.bikeRow_1223, undefined, t121873, uint32_t(4)); });
}
}
}
return undefined;
}
// park 32316
Value w8874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_58048 = get(self, NM(135), SITE(82939)); Value land2_58049 = get(get(get(self, NM(4), SITE(82940)), NM(78), SITE(82941)), NM(613), SITE(82942)); Value R4_58050 = ({ const Value t122817 = ({ Value t122816 = G.PARKED_1250; element(t122816, get(get(get(self, NM(4), SITE(82943)), NM(78), SITE(82944)), NM(49), SITE(82945))); }); truthy(t122817) ? t122817 : get(G.PARKED_1250, NM(565), SITE(82946)); }); Value c2_58051 = get(land2_58049, NM(282), SITE(82947));
(void)({ const Value t122819 = self; Value t122818 = get(t122819, NM(966), SITE(82948)); if (!truthy(t122818)) { t122818 = made(SHAPE(422), {Value(0.0)}); set(t122819, NM(966), t122818, SITE(82949)); } t122818; });
for (Walk t122820(listed({listed({element(R4_58050, 0.0), Value(23.0), Value(0.8)}), listed({element(R4_58050, 1.0), Value((-26.0)), Value(0.55)})})); t122820.next();) { const Value t122821 = listOf(t122820.now()); Value l_58052 = element(t122821, 0.0); Value at15_58053 = element(t122821, 1.0); Value odds_58054 = element(t122821, 2.0);
{
if (less(({ const Value t122822 = self; invoke(t122822, NM(152), SITE(82950), nullptr, uint32_t(0)); }), odds_58054, 1)) {
continue;
}
Value k_58055 = element(l_58052, double(i32(({ Value t122824 = ({ const Value t122823 = self; invoke(t122823, NM(152), SITE(82951), nullptr, uint32_t(0)); }); (num(t122824) * num(lengthOf(l_58052, SITE(82952)))); })) | i32(0.0))); Value rear2_58056 = (equal(k_58055, TX(131)) ? ({ Value t122827 = G.HAULS_1251; element(t122827, double(i32(({ Value t122826 = ({ const Value t122825 = self; invoke(t122825, NM(152), SITE(82953), nullptr, uint32_t(0)); }); (num(t122826) * num(lengthOf(G.HAULS_1251, SITE(82954)))); })) | i32(0.0))); }) : TX(2)); Value len2_58057 = get(f488(k_58055, rear2_58056), NM(58), SITE(82955)); Value g_58058 = made(SHAPE(1470), {TX(1579), get(G.YARD_1160, NM(550), SITE(82956)), Value(0.0), Value((-2.0)), k_58055, rear2_58056, Value(1.0), len2_58057, ({ Value t122828 = add(get(i_58048, NM(77), SITE(82957)), at15_58053); add(t122828, Value((less(at15_58053, Value(0.0), 1) ? ((num(len2_58057) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_58051, double(i32(({ Value t122830 = ({ const Value t122829 = self; invoke(t122829, NM(152), SITE(82958), nullptr, uint32_t(0)); }); (num(t122830) * num(lengthOf(c2_58051, SITE(82959)))); })) | i32(0.0))), TX(2459), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t122831 = self; invoke(t122831, NM(152), SITE(82960), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t122832 = get(g_58058, NM(941), SITE(82961)); set(g_58058, NM(77), t122832, SITE(82962)); t122832; });
Value L3_58059 = (equal(Value(kindOf(get(land2_58049, NM(1463), SITE(82966)))), TX(115)) ? ({ const Value t122833 = land2_58049; ({ const Value t122834[] = {k_58055, get(self, NM(966), SITE(82963))}; invoke(t122833, NM(1463), SITE(82964), t122834, uint32_t(2)); }); }) : ({ Value t122836; t122836 = ({ const Value t122837 = get(land2_58049, NM(1463), SITE(82965)); if (t122837.none()) goto L122835; element(t122837, k_58055); }); L122835: t122836; }));
if (truthy(({ const Value t122840 = L3_58059; !truthy(t122840) ? t122840 : Value(({ Value t122839 = ({ const Value t122838 = self; invoke(t122838, NM(152), SITE(82967), nullptr, uint32_t(0)); }); less(t122839, element(L3_58059, 1.0), 0); })); }))) {
(void)({ const Value t122843 = element(({ const Value t122841[] = {element(L3_58059, 0.0), ({ const Value t122842 = self; invoke(t122842, NM(152), SITE(82968), nullptr, uint32_t(0)); })}; call(G.pick2_870, undefined, t122841, uint32_t(2)); }), 0.0); set(g_58058, NM(597), t122843, SITE(82969)); t122843; });
}
(void)({ const Value t122844 = get(self, NM(198), SITE(82970)); ({ const Value t122845[] = {g_58058}; invoke(t122844, NM(2), SITE(82971), t122845, uint32_t(1)); }); });
}
}
return undefined;
}
// function 33010
static Sleeper g8928(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_58272 = c.fn->held_()[0]; const Value c2_58288 = c.fn->held_()[1]; const Value v_58278 = c.fn->held_()[2];  
(void)({ const double t123621 = (truthy(({ const Value t123619 = S37_58272; ({ const Value t123620[] = {Value(0.6)}; invoke(t123619, NM(236), SITE(83760), t123620, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_58288, NM(790), Value(t123621), SITE(83761)); t123621; });
(void)(co_await Each{({ const Value t123622 = S37_58272; ({ const Value t123623[] = {({ const Value t123624 = S37_58272; ({ const Value t123625[] = {Value(2.0), Value(5.0)}; invoke(t123624, NM(140), SITE(83762), t123625, uint32_t(2)); }); })}; invoke(t123622, NM(881), SITE(83763), t123623, uint32_t(1)); }); })});
(void)({ const double t123626 = 0.0; set(c2_58288, NM(790), Value(t123626), SITE(83764)); t123626; });
if (truthy(({ const Value t123627 = S37_58272; ({ const Value t123628[] = {Value(0.5)}; invoke(t123627, NM(236), SITE(83765), t123628, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t123629 = c2_58288; ({ const Value t123630[] = {({ Value t123633 = get(c2_58288, NM(7), SITE(83766)); add(t123633, ({ const Value t123631 = S37_58272; ({ const Value t123632[] = {Value((-0.8)), Value(0.8)}; invoke(t123631, NM(140), SITE(83767), t123632, uint32_t(2)); }); })); }), get(c2_58288, NM(133), SITE(83768)), made(SHAPE(207), {Value((num(v_58278) * 0.6))})}; invoke(t123629, NM(945), SITE(83769), t123630, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w8928(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8928(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33046
static Sleeper g8932(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_58291 = c.fn->held_()[0]; const Value o_58292 = c.fn->held_()[1]; Value S37_58293 = c[0]; 
Value s2_58294 = ({ const Value t123641 = S37_58293; ({ const Value t123642[] = {Value((-1.0)), Value(1.0)}; invoke(t123641, NM(946), SITE(83776), t123642, uint32_t(2)); }); }); Value X_58295 = ({ const Value t123643 = Value(function(w8933, "", 1, {S37_58293}, 2)); ({ const Value t123644[] = {Value(({ Value t123654 = ({ const Value t123648 = ({ Value t123646; t123646 = ({ const Value t123647 = get(get(S37_58293, NM(956), SITE(83777)), NM(213), SITE(83778)); if (t123647.none()) goto L123645; element(t123647, 0.0); }); L123645: t123646; }); !t123648.none() ? t123648 : Value((-12.0)); }); Jmax(num(t123654), ({ Value t123653 = ({ const Value t123652 = ({ Value t123650; t123650 = ({ const Value t123651 = get(get(S37_58293, NM(956), SITE(83779)), NM(213), SITE(83780)); if (t123651.none()) goto L123649; element(t123651, 1.0); }); L123649: t123650; }); !t123652.none() ? t123652 : Value(12.0); }); Jmin(num(t123653), num(get(S37_58293, NM(7), SITE(83781)))); })); }))}; call(t123643, undefined, t123644, uint32_t(1)); }); }); Value y_58296 = ({ const Value t123660 = ({ Value t123656; t123656 = ({ const Value t123657 = get(S37_58293, NM(956), SITE(83782)); const Value t123658 = get(t123657, NM(264), SITE(83783)); if (t123658.none()) goto L123655; ({ const Value t123659[] = {X_58295}; call(t123658, t123657, t123659, uint32_t(1)); }); }); L123655: t123656; }); !t123660.none() ? t123660 : Value(5.45); }); Value b_58297 = ({ const Value t123661 = S37_58293; ({ const Value t123662[] = {kind3_58291, null, made(SHAPE(1477), {Value((num(X_58295) - (num(s2_58294) * 15.0))), Value(14.25), add(y_58296, ({ const Value t123663 = S37_58293; ({ const Value t123664[] = {Value(2.5), Value(6.0)}; invoke(t123663, NM(140), SITE(83784), t123664, uint32_t(2)); }); })), s2_58294, ({ const Value t123665 = get(o_58292, NM(158), SITE(83785)); truthy(t123665) ? t123665 : Value(1.0); }), Value(0.02)})}; invoke(t123661, NM(948), SITE(83786), t123662, uint32_t(3)); }); });
(void)({ const bool t123666 = true; set(S37_58293, NM(314), Value(t123666), SITE(83787)); t123666; });
(void)(co_await Each{({ const Value t123667 = b_58297; ({ const Value t123668[] = {X_58295, y_58296, made(SHAPE(280), {Value(true)})}; invoke(t123667, NM(967), SITE(83788), t123668, uint32_t(3)); }); })});
Value T5_58298 = ({ const Value t123669 = S37_58293; ({ const Value t123670[] = {Value(18.0), Value(55.0)}; invoke(t123669, NM(140), SITE(83789), t123670, uint32_t(2)); }); });
{ double t_58300 = 0.0;
for (; less(Value(t_58300), T5_58298, 0); (void)(t_58300 = (t_58300 + 4.0))) {
{
if ((t_58300 > 13.0)) {
(void)({ const bool t123672 = false; set(S37_58293, NM(314), Value(t123672), SITE(83790)); t123672; });
}
if (truthy(({ const Value t123675 = ({ const Value t123673 = S37_58293; ({ const Value t123674[] = {Value(0.35)}; invoke(t123673, NM(236), SITE(83791), t123674, uint32_t(1)); }); }); !truthy(t123675) ? t123675 : get(o_58292, NM(930), SITE(83792)); }))) {
(void)({ const Value t123676 = S37_58293; ({ const Value t123677[] = {({ const Value t123678 = S37_58293; ({ const Value t123679[] = {get(o_58292, NM(930), SITE(83793))}; invoke(t123678, NM(946), SITE(83794), t123679, uint32_t(1)); }); }), ({ const Value t123680 = get(o_58292, NM(931), SITE(83795)); truthy(t123680) ? t123680 : Value((-16.0)); }), b_58297}; invoke(t123676, NM(930), SITE(83796), t123677, uint32_t(3)); }); });
}
if (truthy(({ const Value t123681 = S37_58293; ({ const Value t123682[] = {Value(0.3)}; invoke(t123681, NM(236), SITE(83797), t123682, uint32_t(1)); }); }))) {
(void)({ const double t123683 = (-num(get(b_58297, NM(139), SITE(83798)))); set(b_58297, NM(139), Value(t123683), SITE(83799)); t123683; });
}
(void)({ const double t123686 = (truthy(({ const Value t123684 = S37_58293; ({ const Value t123685[] = {Value(0.3)}; invoke(t123684, NM(236), SITE(83800), t123685, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_58297, NM(790), Value(t123686), SITE(83801)); t123686; });
(void)(co_await Each{({ const Value t123687 = S37_58293; ({ const Value t123688[] = {({ const Value t123689 = S37_58293; ({ const Value t123690[] = {Value(2.0), Value(5.0)}; invoke(t123689, NM(140), SITE(83802), t123690, uint32_t(2)); }); })}; invoke(t123687, NM(881), SITE(83803), t123688, uint32_t(1)); }); })});
if (truthy(({ const Value t123691 = get(get(S37_58293, NM(966), SITE(83804)), NM(815), SITE(83805)); truthy(t123691) ? t123691 : Value(less(get(get(S37_58293, NM(966), SITE(83806)), NM(974), SITE(83807)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t123692 = S37_58293; ({ const Value t123693[] = {Value(0.06)}; invoke(t123692, NM(236), SITE(83808), t123693, uint32_t(1)); }); }))) {
(void)({ const Value t123694 = S37_58293; ({ const Value t123695[] = {TX(1051), get(b_58297, NM(7), SITE(83809)), Value(14.0), Value(60.0), made(SHAPE(223), {Value(0.08)})}; invoke(t123694, NM(960), SITE(83810), t123695, uint32_t(5)); }); });
}
}
} }
(void)({ const double t123696 = 0.0; set(b_58297, NM(790), Value(t123696), SITE(83811)); t123696; });
(void)(co_await Each{({ const Value t123697 = b_58297; ({ const Value t123698[] = {({ Value t123701 = get(b_58297, NM(7), SITE(83812)); add(t123701, Value((num(({ const Value t123699 = S37_58293; ({ const Value t123700[] = {Value((-1.0)), Value(1.0)}; invoke(t123699, NM(946), SITE(83813), t123700, uint32_t(2)); }); })) * 17.0))); }), add(y_58296, ({ const Value t123702 = S37_58293; ({ const Value t123703[] = {Value(3.0), Value(7.0)}; invoke(t123702, NM(140), SITE(83814), t123703, uint32_t(2)); }); })), made(SHAPE(281), {Value(false)})}; invoke(t123697, NM(967), SITE(83815), t123698, uint32_t(3)); }); })});
(void)({ const bool t123704 = true; set(b_58297, NM(955), Value(t123704), SITE(83816)); t123704; });
co_return undefined;
}
Value w8932(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8932(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// P8 36785
Value w8980(const Call& c) { Globals& G = *now_; (void)c;     Value id_58419 = c[0]; Value r_58420 = c[1]; Value o_58421 = c[2]; Value play_58422 = c[3]; 
return ({ const Value t124249 = G.PLAYS_1303; ({ const Value t124250[] = {({ Obj* t124251 = object(4); t124251->put(NM(49), id_58419); t124251->put(NM(152), r_58420); copyInto(t124251, o_58421); t124251->put(NM(919), play_58422); Value{t124251}; })}; invoke(t124249, NM(2), SITE(84220), t124250, uint32_t(1)); }); });
}
// function 37163
static Sleeper g8989(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58440 = c[0]; 
Value a2_58441 = ({ const Value t124329 = S37_58440; ({ const Value t124330[] = {TX(727)}; invoke(t124329, NM(947), SITE(84281), t124330, uint32_t(1)); }); }); Value x_58442 = get(S37_58440, NM(7), SITE(84282));
(void)({ const Value t124331 = TX(63); set(a2_58441, NM(57), t124331, SITE(84283)); t124331; });
(void)({ const Value t124332 = TX(780); set(a2_58441, NM(476), t124332, SITE(84284)); t124332; });
(void)(co_await Each{({ const Value t124333 = a2_58441; ({ const Value t124334[] = {x_58442, get(S37_58440, NM(133), SITE(84285))}; invoke(t124333, NM(945), SITE(84286), t124334, uint32_t(2)); }); })});
{ double i_58443 = 0.0;
for (; ({ double t124338 = i_58443; less(Value(t124338), ({ const Value t124336 = S37_58440; ({ const Value t124337[] = {Value(3.0), Value(8.0)}; invoke(t124336, NM(140), SITE(84287), t124337, uint32_t(2)); }); }), 0); }); (i_58443 = (i_58443 + 1.0))) {
{
(void)({ const bool t124339 = true; set(a2_58441, NM(668), Value(t124339), SITE(84288)); t124339; });
(void)(co_await Each{({ const Value t124340 = a2_58441; ({ const Value t124341[] = {add(x_58442, ({ const Value t124342 = S37_58440; ({ const Value t124343[] = {Value((-1.8)), Value(1.8)}; invoke(t124342, NM(140), SITE(84289), t124343, uint32_t(2)); }); })), get(S37_58440, NM(133), SITE(84290)), made(SHAPE(229), {Value(0.7), Value(true)})}; invoke(t124340, NM(945), SITE(84291), t124341, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t124344 = a2_58441; ({ const Value t124345[] = {({ const Value t124346 = S37_58440; ({ const Value t124347[] = {TX(780), TX(780), TX(62)}; invoke(t124346, NM(946), SITE(84292), t124347, uint32_t(3)); }); }), ({ const Value t124348 = S37_58440; ({ const Value t124349[] = {Value(2.0), Value(6.0)}; invoke(t124348, NM(140), SITE(84293), t124349, uint32_t(2)); }); })}; invoke(t124344, NM(949), SITE(84294), t124345, uint32_t(2)); }); })});
if (truthy(({ const Value t124350 = S37_58440; ({ const Value t124351[] = {Value(0.15)}; invoke(t124350, NM(236), SITE(84295), t124351, uint32_t(1)); }); }))) {
{
(void)({ const Value t124352 = a2_58441; ({ const Value t124353[] = {(truthy(get(a2_58441, NM(79), SITE(84296))) ? TX(1090) : TX(777)), Value((-20.0))}; invoke(t124352, NM(994), SITE(84297), t124353, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t124354 = S37_58440; ({ const Value t124355[] = {Value(0.3)}; invoke(t124354, NM(236), SITE(84298), t124355, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t124356 = a2_58441; ({ const Value t124357[] = {TX(980), Value(4.0)}; invoke(t124356, NM(949), SITE(84299), t124357, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124358 = a2_58441; ({ const Value t124359[] = {TX(983), Value(2.0)}; invoke(t124358, NM(949), SITE(84300), t124359, uint32_t(2)); }); })});
}
}
(void)({ const Value t124360 = ({ 0.0; undefined; }); set(a2_58441, NM(57), t124360, SITE(84301)); t124360; });
(void)({ const double t124361 = 0.0; set(a2_58441, NM(476), Value(t124361), SITE(84302)); t124361; });
(void)(co_await Each{({ const Value t124362 = a2_58441; invoke(t124362, NM(951), SITE(84303), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8989(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8989(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37195
static Sleeper g8991(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58447 = c[0]; 
Value a2_58448 = ({ const Value t124383 = S37_58447; ({ const Value t124384[] = {TX(964), TX(730)}; invoke(t124383, NM(947), SITE(84316), t124384, uint32_t(2)); }); });
Value b_58449 = (co_await Each{({ const Value t124385[] = {S37_58447, a2_58448, add(get(S37_58447, NM(7), SITE(84317)), Value(0.5))}; call(G.bring_6406, undefined, t124385, uint32_t(3)); })});
(void)(co_await Each{({ const Value t124386 = a2_58448; ({ const Value t124387[] = {TX(202), Value(3.0)}; invoke(t124386, NM(949), SITE(84318), t124387, uint32_t(2)); }); })});
(void)({ const double t124388 = 1.0; set(a2_58448, NM(161), Value(t124388), SITE(84319)); t124388; });
(void)({ const Value t124389 = TX(79); set(a2_58448, NM(162), t124389, SITE(84320)); t124389; });
(void)(co_await Each{({ const Value t124390 = a2_58448; ({ const Value t124391[] = {TX(64), Value(1.2)}; invoke(t124390, NM(949), SITE(84321), t124391, uint32_t(2)); }); })});
if (truthy(({ const Value t124392 = S37_58447; ({ const Value t124393[] = {Value(0.25)}; invoke(t124392, NM(236), SITE(84322), t124393, uint32_t(1)); }); }))) {
{
(void)({ const Value t124394 = S37_58447; ({ const Value t124395[] = {TX(1023), Value((-14.0)), b_58449}; invoke(t124394, NM(930), SITE(84323), t124395, uint32_t(3)); }); });
(void)({ const double t124396 = 1.0; set(b_58449, NM(972), Value(t124396), SITE(84324)); t124396; });
(void)(co_await Each{({ const Value t124397 = a2_58448; ({ const Value t124398[] = {TX(983), Value(2.0)}; invoke(t124397, NM(949), SITE(84325), t124398, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124399 = a2_58448; ({ const Value t124400[] = {TX(833), Value(3.0)}; invoke(t124399, NM(949), SITE(84326), t124400, uint32_t(2)); }); })});
(void)({ const double t124401 = 0.0; set(b_58449, NM(972), Value(t124401), SITE(84327)); t124401; });
}
}
(void)(co_await Each{({ const Value t124402[] = {S37_58447, a2_58448, b_58449}; call(G.takeIn_6407, undefined, t124402, uint32_t(3)); })});
co_return undefined;
}
Value w8991(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8991(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37769
Value w9037(const Call& c) { (void)c;   const Value S37_58582 = c.fn->held_()[0];  Value a2_58591 = c[0]; 
return ({ const Value t125559 = a2_58591; ({ const Value t125560[] = {({ const Value t125561 = S37_58582; ({ const Value t125562[] = {TX(835), TX(1015), TX(861), TX(776)}; invoke(t125561, NM(946), SITE(85148), t125562, uint32_t(4)); }); }), Value(2.6)}; invoke(t125559, NM(949), SITE(85149), t125560, uint32_t(2)); }); });
}
// function 39357
Value w9154(const Call& c) { (void)c;     Value a2_58946 = c[0]; 
return Value(!truthy(get(a2_58946, NM(955), SITE(86337))));
}
// pick 39679
Value w9195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_59084 = c[0]; Value only2_59085 = c[1]; 
Value H6_59086 = get(self, NM(1952), SITE(86869)); Value all6_59087 = ({ const Value t127595 = G.PLAYS_1303; ({ const Value t127596[] = {Value(function(w9196, "", 1, {r_59084, only2_59085, self}, 2))}; invoke(t127595, NM(52), SITE(86870), t127596, uint32_t(1)); }); }); Value known4_59088 = ({ const Value t127597 = all6_59087; ({ const Value t127598[] = {Value(function(w9198, "", 1, {H6_59086}, 2))}; invoke(t127597, NM(52), SITE(86871), t127598, uint32_t(1)); }); }); Value base10_59089 = (truthy(lengthOf(known4_59088, SITE(86873))) ? ({ Arr* t127599 = array(1); spread(t127599, ({ const Value t127600 = known4_59088; ({ const Value t127601[] = {Value(function(w9199, "", 1, {H6_59086}, 2))}; invoke(t127600, NM(16), SITE(86872), t127601, uint32_t(1)); }); })); const Value t127599r = call(G.min8_1342, undefined, t127599->a, uint32_t(t127599->n)); keep(t127599); t127599r; }) : Value(0.0)); Value L3_59090 = ({ const Value t127604 = ({ const Value t127602 = all6_59087; ({ const Value t127603[] = {Value(function(w9200, "", 1, {H6_59086, base10_59089}, 2))}; invoke(t127602, NM(16), SITE(86874), t127603, uint32_t(1)); }); }); ({ const Value t127605[] = {Value(function(w9201, "", 2, {}, 2))}; invoke(t127604, NM(67), SITE(86875), t127605, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_59090, SITE(86876)))) {
return null;
}
Value few_59091 = ({ const Value t127606 = L3_59090; ({ const Value t127607[] = {Value(function(w9202, "", 1, {L3_59090}, 2))}; invoke(t127606, NM(52), SITE(86877), t127607, uint32_t(1)); }); }); Value late3_59092 = ({ const Value t127608[] = {({ const Value t127614 = ({ const Value t127612 = ({ const Value t127610 = ({ Arr* t127609 = array(1); spread(t127609, L3_59090); Value{t127609}; }); ({ const Value t127611[] = {Value(function(w9203, "", 1, {}, 2))}; invoke(t127610, NM(52), SITE(86878), t127611, uint32_t(1)); }); }); ({ const Value t127613[] = {Value(function(w9204, "", 2, {}, 2))}; invoke(t127612, NM(67), SITE(86879), t127613, uint32_t(1)); }); }); ({ const Value t127615[] = {Value(0.0), Value(double(i32((num(lengthOf(L3_59090, SITE(86880))) * 0.55)) | i32(0.0)))}; invoke(t127614, NM(226), SITE(86881), t127615, uint32_t(2)); }); })}; construct(global(NM(472), SITE(86882)), t127608, uint32_t(1)); }); Value F6_59093 = ({ const Value t127616 = few_59091; ({ const Value t127617[] = {Value(function(w9205, "", 1, {late3_59092}, 2))}; invoke(t127616, NM(52), SITE(86883), t127617, uint32_t(1)); }); }); Value from3_59094 = (truthy(lengthOf(F6_59093, SITE(86884))) ? F6_59093 : few_59091);
Value like_59095 = Value(function(w9206, "like", 1, {self}, 2));
if (!truthy(only2_59085)) {
(void)({ const Value t127618 = from3_59094; ({ const Value t127619[] = {Value(function(w9207, "", 2, {like_59095}, 2))}; invoke(t127618, NM(67), SITE(86885), t127619, uint32_t(1)); }); });
}
{ double n3_59113 = 0.0;
for (; truthy(({ const bool t127621 = (n3_59113 < 6.0); !t127621 ? Value(t127621) : lengthOf(from3_59094, SITE(86886)); })); (n3_59113 = (n3_59113 + 1.0))) {
{
const Value t127627 = listOf(({ const Value t127622 = from3_59094; ({ const Value t127623[] = {Value(double(i32(({ Value t127626 = (truthy(only2_59085) ? ({ const Value t127624 = self; invoke(t127624, NM(1295), SITE(86887), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t127625 = self; invoke(t127625, NM(1295), SITE(86888), nullptr, uint32_t(0)); })), 1.7))); (num(t127626) * num(lengthOf(from3_59094, SITE(86889)))); })) | i32(0.0))), Value(1.0)}; invoke(t127622, NM(333), SITE(86890), t127623, uint32_t(2)); }); })); Value q2_59114 = element(t127627, 0.0); Value spot6_59115 = ({ const Value t127628 = self; ({ const Value t127629[] = {get(q2_59114, NM(236), SITE(86891))}; invoke(t127628, NM(853), SITE(86892), t127629, uint32_t(1)); }); });
if (!truthy(spot6_59115)) {
continue;
}
(void)({ Value t127633 = get(get(q2_59114, NM(236), SITE(86896)), NM(49), SITE(86897)); ({ const Value t127632 = listed({add(element(get(q2_59114, NM(197), SITE(86893)), 0.0), Value(1.0)), ({ const Value t127631 = add(({ const Value t127630 = get(H6_59086, NM(53), SITE(86894)); truthy(t127630) ? t127630 : Value(0.0); }), Value(1.0)); set(H6_59086, NM(53), t127631, SITE(86895)); t127631; })}); put(H6_59086, t127633, t127632); t127632; }); });
(void)({ Value t127635; t127635 = ({ const Value t127636 = self; const Value t127637 = get(t127636, NM(2906), SITE(86898)); if (t127637.none()) goto L127634; ({ const Value t127638[] = {H6_59086}; call(t127637, t127636, t127638, uint32_t(1)); }); }); L127634: t127635; });
return ({ Obj* t127639 = object(2); copyInto(t127639, get(q2_59114, NM(236), SITE(86899))); t127639->put(NM(853), spot6_59115); Value{t127639}; });
}
} }
return null;
}
// Y 39936
double f9256(Value v_59295, Value y_59287, Value m3_59288) { 
return (num(y_59287) - (num(v_59295) * num(m3_59288)));
}
Value w9256(const Call& c) { (void)c; const Value y_59287 = c.fn->held_()[0]; const Value m3_59288 = c.fn->held_()[1]; return Value(f9256(c[0], y_59287, m3_59288)); }
// fight 40299
Value w9313(const Call& c) { Globals& G = *now_; (void)c;     Value K_59733 = c[0]; Value a2_59734 = c[1]; Value x_59735 = c[2]; Value y_59736 = c[3]; Value m3_59737 = c[4]; Value t_59738 = c[5]; 
Value P15_59739 = ({ const Value t128677[] = {K_59733, a2_59734, x_59735, y_59736, m3_59737}; call(G.pen2_1366, undefined, t128677, uint32_t(5)); });
(void)({ const Value t128678 = get(K_59733, NM(154), SITE(87579)); invoke(t128678, NM(31), SITE(87580), nullptr, uint32_t(0)); });
{ double i_59740 = 0.0;
for (; (i_59740 < 6.0); (i_59740 = (i_59740 + 1.0))) {
{
(void)({ const double t128680 = 0.3; set(get(K_59733, NM(154), SITE(87581)), NM(45), Value(t128680), SITE(87582)); t128680; });
(void)({ const Value t128681 = P15_59739; ({ const Value t128682[] = {Value((0.5 * std::sin(({ double t128683 = (num(get(K_59733, NM(148), SITE(87583))) * 6.0); (t128683 + (i_59740 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t128684 = (num(get(K_59733, NM(148), SITE(87584))) * 7.0); (t128684 + i_59740); }))))), Value(0.16), ({ const Value t128685[] = {TX(6904)}; call(t_59738, undefined, t128685, uint32_t(1)); }), Value(false)}; invoke(t128681, NM(246), SITE(87585), t128682, uint32_t(5)); }); });
}
} }
(void)({ const Value t128686 = get(K_59733, NM(154), SITE(87586)); invoke(t128686, NM(38), SITE(87587), nullptr, uint32_t(0)); });
return undefined;
}
// net 40828
Value w9347(const Call& c) { Globals& G = *now_; (void)c;     Value x02_59943 = c[0]; Value x12_59944 = c[1]; Value y02_59945 = c[2]; Value y12_59946 = c[3]; Value g_59947 = c[4]; Value sd_59948 = c[5]; 
Value t_59949 = TX(2);
{ double j_59950 = 0.0; Value y_59951 = y02_59945;
for (; less(y_59951, y12_59946, 0); (void)(y_59951 = ({ Value t129416 = y_59951; add(t129416, Value((num(g_59947) * 0.86))); })), (j_59950 = (j_59950 + 1.0))) {
{ double i_59952 = 0.0; Value x_59953 = add(x02_59943, Value(((double(i32(j_59950) & i32(1.0)) * num(g_59947)) / 2.0)));
for (; less(x_59953, x12_59944, 0); (void)(x_59953 = add(x_59953, g_59947)), (i_59952 = (i_59952 + 1.0))) {
{
Value p_59954 = TX(2);
{ double e_59955 = 0.0;
for (; (e_59955 < 6.0); (e_59955 = (e_59955 + 1.0))) {
{
double a2_59956 = ((({ double t129420 = e_59955; (t129420 * G.TAU21_1376); }) / 6.0) + 0.5); double r_59957 = (num(g_59947) * (0.41 + (0.12 * num(({ const Value t129421[] = {sd_59948, Value(i_59952), Value(j_59950), Value(e_59955)}; call(G.hash_228, undefined, t129421, uint32_t(4)); })))));
(void)(p_59954 = ({ Value t129431 = p_59954; add(t129431, ({ Value t129430 = add(({ Value t129427 = (truthy(e_59955) ? TX(1941) : TX(1694)); add(t129427, ({ const Value t129425 = ({ Value t129424 = add(x_59953, Value((std::cos(a2_59956) * r_59957))); add(t129424, Value(({ double t129423 = (num(g_59947) * 0.12); (t129423 * (num(({ const Value t129422[] = {sd_59948, Value(i_59952), Value(j_59950)}; call(G.hash_228, undefined, t129422, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t129426[] = {Value(3.0)}; invoke(t129425, NM(189), SITE(88138), t129426, uint32_t(1)); }); })); }), TX(220)); add(t129430, ({ const Value t129428 = add(y_59951, Value((std::sin(a2_59956) * r_59957))); ({ const Value t129429[] = {Value(3.0)}; invoke(t129428, NM(189), SITE(88139), t129429, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_59949 = ({ Value t129432 = t_59949; add(t129432, add(p_59954, TX(3739))); }));
}
} }
} }
return t_59949;
}
// function 43446
Value w9428(const Call& c) { (void)c;   const Value v_60365 = c.fn->held_()[0];  Value p_60366 = c[0]; 
return Value(equal(get(p_60366, NM(154), SITE(88714)), v_60365));
}
// bezierCurveTo 46486
Value w9458(const Call& c) { (void)c;   Box* ox_60468 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_60469 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_60464 = c.fn->held_()[2]; const Value B13_60466 = c.fn->held_()[3]; const Value P15_60467 = c.fn->held_()[4];  Value a3_60489 = c[0]; Value b2_60490 = c[1]; Value c2_60491 = c[2]; Value d_60492 = c[3]; Value x_60493 = c[4]; Value y_60494 = c[5]; 
(void)({ Value t130439 = add(x_60493, ox_60468->v); f9455(t130439, add(y_60494, oy_60469->v), B13_60466, P15_60467); });
(void)({ const Value t130440 = p_60464; ({ const Value t130441[] = {add(a3_60489, ox_60468->v), add(b2_60490, oy_60469->v), add(c2_60491, ox_60468->v), add(d_60492, oy_60469->v), add(x_60493, ox_60468->v), add(y_60494, oy_60469->v)}; invoke(t130440, NM(228), SITE(88815), t130441, uint32_t(6)); }); });
return undefined;
}
// function 46506
Value w9461(const Call& c) { (void)c;   const Value U2_60474 = c.fn->held_()[0];  Value v_60504 = c[0]; 
return Value(({ double t130456 = ({ Value t130454 = element(v_60504, 0.0); (num(t130454) * num(element(U2_60474, 0.0))); }); (t130456 + ({ Value t130455 = element(v_60504, 1.0); (num(t130455) * num(element(U2_60474, 1.0))); })); }));
}
// star 48083
Value w9534(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_6497;
}
// hoistHook 48121
Value w9567(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_1707;
}
// tone3 48393
Value f9652(Value u_60860, bool fresh4_60802, Value D10_60804) { 
return ((fresh4_60802 || less(u_60860, Value(0.62), 0)) ? add(D10_60804, Value(({ double t131198 = ((1.0 - num(D10_60804)) * 0.7); (t131198 * (num(u_60860) / 0.62)); }))) : Value((less(u_60860, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_60860) - 0.62))) : (1.07 + (0.35 * (num(u_60860) - 0.8))))));
}
// fb 48703
Value w9708(const Call& c) { Globals& G = *now_; (void)c;     Value x_61164 = c[0]; Value y_61165 = c[1]; 
return ({ const Value t131716[] = {G.F3_1552, x_61164, y_61165}; call(G.read2_1559, undefined, t131716, uint32_t(3)); });
}
// function 49135
Value w9737(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_61484 = c.fn->held_()[0]; const Value ph_61476 = c.fn->held_()[1]; const Value top3_61481 = c.fn->held_()[2]; const Value long5_61482 = c.fn->held_()[3]; const double x02_61479 = num(c.fn->held_()[4]); const double d_61478 = num(c.fn->held_()[5]); const Value slant_61483 = c.fn->held_()[6]; const double wide4_61480 = num(c.fn->held_()[7]);  Value x_61485 = c[0]; Value y_61486 = c[1]; 
Value m3_61487 = ({ const Value t132173[] = {add(Value((num(x_61485) * 0.12)), s2_61484), Value(({ double t132174 = (num(y_61486) * 0.12); (t132174 + (num(ph_61476) * 0.01)); }))}; call(G.fb_1560, undefined, t132173, uint32_t(2)); }); Value m22_61488 = ({ const Value t132175[] = {add(Value((num(x_61485) * 0.8)), s2_61484), Value((num(y_61486) * 0.8))}; call(G.fb_1560, undefined, t132175, uint32_t(2)); }); Value m32_61489 = ({ const Value t132176[] = {Value((num(x_61485) * 2.2)), add(Value((num(y_61486) * 2.2)), s2_61484)}; call(G.fb_1560, undefined, t132176, uint32_t(2)); }); double q2_61490 = (({ double t132177 = (num(top3_61481) - num(y_61486)); (t132177 + (0.1 * num(m3_61487))); }) / num(long5_61482)); Value p_61491 = ({ const Value t132178[] = {Value(q2_61490)}; call(G.clamp4_224, undefined, t132178, uint32_t(1)); }); double P15_61492 = Jmax(0.0, q2_61490); double X_61493 = (({ double t132179 = (num(x_61485) - x02_61479); (t132179 + (((d_61478 * num(slant_61483)) * num(long5_61482)) * ((0.25 * P15_61492) + ((0.75 * P15_61492) * P15_61492)))); }) / wide4_61480); Value reach7_61494 = ({ const Value t132180[] = {Value(({ double t132183 = (0.62 + (0.9 * num(({ const Value t132181[] = {add(Value((X_61493 * 0.16)), s2_61484), Value(0.3)}; call(G.fb_1560, undefined, t132181, uint32_t(2)); })))); (t132183 + (0.35 * num(({ const Value t132182[] = {add(Value((X_61493 * 0.6)), s2_61484), Value(0.7)}; call(G.fb_1560, undefined, t132182, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp4_224, undefined, t132180, uint32_t(3)); });
Value th2_61495 = ({ const Value t132184[] = {add(Value((X_61493 * 0.24)), s2_61484), Value(({ double t132185 = (num(p_61491) * 0.05); (t132185 + (num(s2_61484) * 0.37)); }))}; call(G.fb_1560, undefined, t132184, uint32_t(2)); }); Value t2_61496 = ({ const Value t132186[] = {add(Value((X_61493 * 0.85)), s2_61484), Value(({ double t132187 = (num(p_61491) * 0.09); (t132187 + (0.01 * num(m22_61488))); }))}; call(G.fb_1560, undefined, t132186, uint32_t(2)); }); double t_61497 = ({ double t132193 = ({ double t132191 = (std::exp((((-X_61493) * X_61493) * 1.1)) * num(({ const Value t132188[] = {Value(({ double t132189 = (0.3 + (1.2 * num(th2_61495))); (t132189 + (0.9 * num(t2_61496))); }))}; call(G.clamp4_224, undefined, t132188, uint32_t(1)); }))); (t132191 * num(({ const Value t132190[] = {Value(q2_61490), Value((-0.06)), Value(0.1)}; call(G.ease_227, undefined, t132190, uint32_t(3)); }))); }); (t132193 * (1.0 - num(({ const Value t132192[] = {Value(q2_61490), Value((num(reach7_61494) * 0.35)), reach7_61494}; call(G.ease_227, undefined, t132192, uint32_t(3)); })))); }); double v_61498 = (({ double t132194 = (num(y_61486) - num(top3_61481)); (t132194 + (0.1 * num(m3_61487))); }) / 0.075); double cap4_61499 = (std::exp(((((-X_61493) * X_61493) * 0.8) - ((v_61498 * v_61498) * ((v_61498 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t132195[] = {Value(({ double t132196 = (0.55 + (1.3 * num(m22_61488))); (t132196 + (0.7 * num(m32_61489))); }))}; call(G.clamp4_224, undefined, t132195, uint32_t(1)); })));
(void)(G.A_1562 = Value((1.0 - std::exp(((-1.6) * (cap4_61499 + (t_61497 * 0.9)))))));
(void)(G.H2_1563 = Value(0.0));
(void)(G.O_1564 = Value((0.2 * (1.0 - num(G.A_1562)))));
return undefined;
}
// constructor 49828
Value w9778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_61760 = c[0]; 
(void)({ const Value t132482 = world_61760; set(self, NM(4), t132482, SITE(89481)); t132482; });
(void)({ const double t132488 = double(i32(num(({ Value t132487 = ({ Value t132486 = get(world_61760, NM(131), SITE(89482)); add(t132486, Value(Jmod((7919.0 * num(({ const Value t132484 = ({ Arr* t132483 = array(1); spread(t132483, get(get(world_61760, NM(78), SITE(89483)), NM(49), SITE(89484))); Value{t132483}; }); ({ const Value t132485[] = {Value(function(w9779, "", 2, {}, 2)), Value(7.0)}; invoke(t132484, NM(459), SITE(89485), t132485, uint32_t(2)); }); }))), 1000000.0))); }); add(t132487, Value((104729.0 * double(i32(num(get(world_61760, NM(366), SITE(89486)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(131), Value(t132488), SITE(89487)); t132488; });
(void)({ const Value t132489 = construct(global(NM(412), SITE(89488)), nullptr, uint32_t(0)); set(self, NM(456), t132489, SITE(89489)); t132489; });
(void)({ const Value t132490 = Value(array()); set(self, NM(1154), t132490, SITE(89490)); t132490; });
(void)({ const Value t132491 = Value(array()); set(self, NM(1218), t132491, SITE(89491)); t132491; });
(void)({ const double t132492 = 0.0; set(self, NM(140), Value(t132492), SITE(89492)); t132492; });
(void)({ const double t132493 = 0.0; set(self, NM(1470), Value(t132493), SITE(89493)); t132493; });
(void)({ const Value t132494 = null; set(self, NM(1971), t132494, SITE(89494)); t132494; });
(void)({ const Value t132495 = null; set(self, NM(2921), t132495, SITE(89495)); t132495; });
(void)({ const Value t132496 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1219), t132496, SITE(89496)); t132496; });
(void)({ const Value t132497 = null; set(self, NM(148), t132497, SITE(89497)); t132497; });
(void)({ const Value t132498 = null; set(self, NM(115), t132498, SITE(89498)); t132498; });
(void)({ const Value t132499 = null; set(self, NM(2922), t132499, SITE(89499)); t132499; });
(void)({ const double t132500 = 0.0; set(self, NM(2362), Value(t132500), SITE(89500)); t132500; });
(void)({ const Value t132501 = null; set(self, NM(81), t132501, SITE(89501)); t132501; });
(void)({ const double t132502 = 0.0; set(self, NM(1164), Value(t132502), SITE(89502)); t132502; });
(void)({ const bool t132503 = false; set(self, NM(950), Value(t132503), SITE(89503)); t132503; });
(void)({ const double t132504 = G.ROWS__1556; set(self, NM(2923), Value(t132504), SITE(89504)); t132504; });
(void)({ const Value t132505 = construct(global(NM(412), SITE(89505)), nullptr, uint32_t(0)); set(self, NM(1716), t132505, SITE(89506)); t132505; });
(void)({ const Value t132506 = construct(global(NM(412), SITE(89507)), nullptr, uint32_t(0)); set(self, NM(1233), t132506, SITE(89508)); t132506; });
(void)({ const Value t132508 = ({ const Value t132507[] = {Value(768.0)}; construct(global(NM(1165), SITE(89509)), t132507, uint32_t(1)); }); set(self, NM(2924), t132508, SITE(89510)); t132508; });
return self;
}
// film 50507
Value w9798(const Call& c) { (void)c;     Value i_61896 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_61896))));
}
// function 52654
Value w9973(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K_62974 = c.fn->held_()[0]; const Value x_63008 = c.fn->held_()[1]; const Value o_63005 = c.fn->held_()[2]; const double m3_63007 = num(c.fn->held_()[3]); const Value PY_62982 = c.fn->held_()[4]; const Value world_62983 = c.fn->held_()[5]; const Value z_63006 = c.fn->held_()[6];   
return ({ const Value t136223 = self; ({ const Value t136224[] = {K_62974, add(x_63008, Value(((({ Value t136225 = get(o_63005, NM(139), SITE(92758)); (num(t136225) * num(get(o_63005, NM(58), SITE(92759)))); }) * 0.46) * m3_63007))), Value((num(x_63008) - ((({ Value t136226 = get(o_63005, NM(139), SITE(92760)); (num(t136226) * num(get(o_63005, NM(58), SITE(92761)))); }) * 0.46) * m3_63007))), ({ const Value t136227[] = {({ const Value t136228 = world_62983; ({ const Value t136229[] = {get(o_63005, NM(77), SITE(92762))}; invoke(t136228, NM(40), SITE(92763), t136229, uint32_t(1)); }); }), z_63006}; call(PY_62982, undefined, t136227, uint32_t(2)); }), Value(m3_63007)}; invoke(t136223, NM(1127), SITE(92764), t136224, uint32_t(5)); }); });
}
// plant2 53832
Value w10087(const Call& c) { (void)c;     Value p_63813 = c[0]; Value t137879 = c[1]; if (t137879.undef()) t137879 = Value(object()); Value s2_63814 = t137879; 
Value g_63815 = ({ const Value t137880 = get(s2_63814, NM(2311), SITE(93890)); !t137880.none() ? t137880 : Value(0.5); }); double n3_63816 = (4.0 + Jround((6.0 * num(g_63815))));
(void)({ const Value t137881 = p_63813; ({ const Value t137882[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t137881, NM(330), SITE(93891), t137882, uint32_t(3)); }); });
(void)({ const Value t137883 = p_63813; ({ const Value t137884[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(7208)}; invoke(t137883, NM(236), SITE(93892), t137884, uint32_t(2)); }); });
{ double i_63817 = 0.0;
for (; (i_63817 < n3_63816); (i_63817 = (i_63817 + 1.0))) {
{
double a2_63818 = (((i_63817 / (n3_63816 - 1.0)) - 0.5) * 2.1); double L3_63819 = ({ double t137886 = ((0.35 + (0.55 * num(g_63815))) * (1.0 - (0.25 * std::fabs(a2_63818)))); (t137886 + (0.05 * Jmod(i_63817, 3.0))); }); double sw_63820 = (std::sin(({ double t137888 = (num(({ const Value t137887 = get(s2_63814, NM(147), SITE(93893)); truthy(t137887) ? t137887 : Value(0.0); })) * 0.9); (t137888 + i_63817); })) * 0.01); double x_63821 = ((std::sin(a2_63818) * L3_63819) + sw_63820); double y_63822 = (0.25 + (std::cos(a2_63818) * L3_63819));
(void)({ const Value t137889 = p_63813; ({ const Value t137890[] = {glue({TX(7209), ({ const Value t137891 = Value((x_63821 * 0.35)); ({ const Value t137892[] = {Value(3.0)}; invoke(t137891, NM(189), SITE(93894), t137892, uint32_t(1)); }); }), TX(220), ({ const Value t137893 = Value((y_63822 * 0.9)); ({ const Value t137894[] = {Value(3.0)}; invoke(t137893, NM(189), SITE(93895), t137894, uint32_t(1)); }); }), TX(220), ({ const Value t137895 = Value(x_63821); ({ const Value t137896[] = {Value(3.0)}; invoke(t137895, NM(189), SITE(93896), t137896, uint32_t(1)); }); }), TX(220), ({ const Value t137897 = Value(y_63822); ({ const Value t137898[] = {Value(3.0)}; invoke(t137897, NM(189), SITE(93897), t137898, uint32_t(1)); }); }), TX(1578), ({ const Value t137899 = Value((x_63821 * 0.7)); ({ const Value t137900[] = {Value(3.0)}; invoke(t137899, NM(189), SITE(93898), t137900, uint32_t(1)); }); }), TX(220), ({ const Value t137901 = Value((y_63822 * 0.62)); ({ const Value t137902[] = {Value(3.0)}; invoke(t137901, NM(189), SITE(93899), t137902, uint32_t(1)); }); }), TX(7210)}), (truthy(double(i32(i_63817) & i32(1.0))) ? TX(7211) : TX(7212)), TX(7213), Value(0.006)}; invoke(t137889, NM(232), SITE(93900), t137890, uint32_t(4)); }); });
}
} }
return undefined;
}
// still 54119
Value w10135(const Call& c) { Globals& G = *now_; (void)c;     Value x_63920 = c[0]; Value V4_63921 = c[1]; Value P15_63922 = c[2]; Value s2_63923 = c[3]; 
const Value t138103 = V4_63921; needObject(t138103); Value k_63924 = get(t138103, NM(158), SITE(94020)); Value X_63925 = get(t138103, NM(108), SITE(94021)); Value g_63926 = get(t138103, NM(8), SITE(94022)); Value w_63927 = get(t138103, NM(4), SITE(94023)); Value h4_63928 = get(t138103, NM(197), SITE(94024)); Value B13_63929 = get(V4_63921, NM(113), SITE(94025)); Value R4_63930 = ({ const Value t138104[] = {Value(53.0)}; call(G.rng_1748, undefined, t138104, uint32_t(1)); }); Value p_63931 = ({ const Value t138105[] = {x_63920, k_63924}; construct(G.Pen2_1682, t138105, uint32_t(2)); }); double L3_63932 = (num(w_63927) / num(k_63924)); bool late3_63933 = less(get(s2_63923, NM(127), SITE(94026)), Value(18.0), 1);
Value G17_63934 = ({ const Value t138106 = x_63920; ({ const Value t138107[] = {Value(0.0), Value(0.0), Value(0.0), B13_63929}; invoke(t138106, NM(280), SITE(94027), t138107, uint32_t(4)); }); });
(void)({ const Value t138108 = G17_63934; ({ const Value t138109[] = {Value(0.0), (late3_63933 ? TX(7261) : TX(7262))}; invoke(t138108, NM(43), SITE(94028), t138109, uint32_t(2)); }); });
(void)({ const Value t138110 = G17_63934; ({ const Value t138111[] = {Value(1.0), (late3_63933 ? TX(7263) : TX(7264))}; invoke(t138110, NM(43), SITE(94029), t138111, uint32_t(2)); }); });
(void)({ const Value t138112 = G17_63934; set(x_63920, NM(25), t138112, SITE(94030)); t138112; });
(void)({ const Value t138113 = x_63920; ({ const Value t138114[] = {Value(0.0), Value(0.0), w_63927, B13_63929}; invoke(t138113, NM(44), SITE(94031), t138114, uint32_t(4)); }); });

(void)({ const Value t138115 = p_63931; ({ const Value t138116[] = {Value(0.0), B13_63929, Value(function(w10137, "", 1, {Value(L3_63932), R4_63930, Value(late3_63933)}, 2))}; invoke(t138115, NM(53), SITE(94032), t138116, uint32_t(3)); }); });
(void)(G17_63934 = ({ const Value t138117 = x_63920; ({ const Value t138118[] = {Value(0.0), B13_63929, Value(0.0), h4_63928}; invoke(t138117, NM(280), SITE(94033), t138118, uint32_t(4)); }); }));
(void)({ const Value t138119 = G17_63934; ({ const Value t138120[] = {Value(0.0), f10136(TX(7265), TX(7266), late3_63933)}; invoke(t138119, NM(43), SITE(94034), t138120, uint32_t(2)); }); });
(void)({ const Value t138121 = G17_63934; ({ const Value t138122[] = {Value(1.0), f10136(TX(7267), TX(7268), late3_63933)}; invoke(t138121, NM(43), SITE(94035), t138122, uint32_t(2)); }); });
(void)({ const Value t138123 = G17_63934; set(x_63920, NM(25), t138123, SITE(94036)); t138123; });
(void)({ const Value t138124 = x_63920; ({ const Value t138125[] = {Value(0.0), B13_63929, w_63927, Value((num(h4_63928) - num(B13_63929)))}; invoke(t138124, NM(44), SITE(94037), t138125, uint32_t(4)); }); });
{ double n3_63948 = 0.0;
for (; (n3_63948 < 7.0); (n3_63948 = (n3_63948 + 1.0))) {
{
Value y_63949 = add(B13_63929, Value(({ double t138127 = (num(h4_63928) - num(B13_63929)); (t138127 * Jpow((n3_63948 / 7.0), 1.5)); })));
(void)({ const Value t138128 = TX(7269); set(x_63920, NM(25), t138128, SITE(94038)); t138128; });
(void)({ const Value t138129 = x_63920; ({ const Value t138130[] = {Value(0.0), y_63949, w_63927, Value((2.0 + (n3_63948 * 1.2)))}; invoke(t138129, NM(44), SITE(94039), t138130, uint32_t(4)); }); });
{ double a2_63950 = (num(call(R4_63930, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_63950), w_63927, 0); (void)(a2_63950 = ({ double t138131 = a2_63950; (t138131 + ((0.16 + (0.06 * n3_63948)) * num(k_63924))); }))) {
{
double q2_63951 = ((0.05 + (0.022 * n3_63948)) * num(k_63924));
(void)({ const Value t138134 = f10136(({ Value t138133 = listed({TX(7225), TX(4396), TX(7270)}); element(t138133, std::floor((num(call(R4_63930, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(7271), late3_63933); set(x_63920, NM(25), t138134, SITE(94040)); t138134; });
(void)({ const Value t138135 = x_63920; invoke(t138135, NM(174), SITE(94041), nullptr, uint32_t(0)); });
(void)({ const Value t138136 = x_63920; ({ const Value t138137[] = {Value(a2_63950), y_63949, Value(q2_63951), Value(M_PI), G.TAU30_1746}; invoke(t138136, NM(190), SITE(94042), t138137, uint32_t(5)); }); });
(void)({ const Value t138138 = x_63920; ({ const Value t138139[] = {Value((a2_63950 + q2_63951)), Value((num(y_63949) - (q2_63951 * 0.25))), Value((q2_63951 * 0.7)), Value(M_PI), G.TAU30_1746}; invoke(t138138, NM(190), SITE(94043), t138139, uint32_t(5)); }); });
(void)({ const Value t138140 = x_63920; invoke(t138140, NM(176), SITE(94044), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// clamp10 54736
Value w10168(const Call& c) { (void)c;     Value x_64020 = c[0]; Value t138335 = c[1]; if (t138335.undef()) t138335 = Value(0.0); Value a2_64021 = t138335; Value t138336 = c[2]; if (t138336.undef()) t138336 = Value(1.0); Value b_64022 = t138336; 
return (less(x_64020, a2_64021, 0) ? a2_64021 : (less(x_64020, b_64022, 1) ? b_64022 : x_64020));
}
// constructor 54756
Value w10170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t138341 = Value(array()); set(self, NM(198), t138341, SITE(94138)); t138341; });
(void)({ const Value t138342 = null; set(self, NM(147), t138342, SITE(94139)); t138342; });
(void)({ const Value t138343 = construct(global(NM(412), SITE(94140)), nullptr, uint32_t(0)); set(self, NM(2798), t138343, SITE(94141)); t138343; });
(void)({ const double t138344 = 0.0; set(self, NM(140), Value(t138344), SITE(94142)); t138344; });
(void)({ const Value t138346 = ({ const Value t138345[] = {Value(5370791.0)}; call(G.dice4_1786, undefined, t138345, uint32_t(1)); }); set(self, NM(1295), t138346, SITE(94143)); t138346; });
return self;
}
// at15 56854
Value f10284(double i_64742, double d_64743, double n3_64739, double w_64740, Value s2_64736) { Globals& G = *now_; 
double u_64744 = (i_64742 / n3_64739); double y_64745 = (0.055 + (0.93 * Jpow(u_64744, 0.93)));
return listed({Value(((w_64740 * Jpow((1.0 - u_64744), 0.86)) * (0.78 + (0.44 * num(({ const Value t139797[] = {s2_64736, Value(i_64742), Value(d_64743)}; call(G.hash_228, undefined, t139797, uint32_t(3)); })))))), Value(y_64745)});
}
// kit2 61785
Value w10332(const Call& c) { (void)c;     Value K_64999 = c[0]; Value T5_65000 = c[1]; Value o_65001 = c[2]; 
return ({ const Value t140246 = global(NM(50), SITE(95341)); ({ const Value t140247[] = {f128(K_64999, T5_65000, o_65001), made(SHAPE(447), {K_64999})}; invoke(t140246, NM(443), SITE(95342), t140247, uint32_t(2)); }); });
}
// room2 62606
Value w10400(const Call& c) { (void)c;     Value K_65533 = c[0]; Value X_65534 = c[1]; Value wide4_65535 = c[2]; 
return ({ const Value t141759 = get(K_65533, NM(212), SITE(96268)); ({ const Value t141760[] = {Value(function(w10401, "", 1, {X_65534, wide4_65535}, 2))}; invoke(t141759, NM(55), SITE(96269), t141760, uint32_t(1)); }); });
}
// heartsOf2 63249
Value w10489(const Call& c) { Globals& G = *now_; (void)c;     Value world_65956 = c[0]; Value t_65957 = c[1]; 
if (({ Value t142717 = get(t_65957, NM(2718), SITE(96846)); equal(t142717, ({ 0.0; undefined; })); })) {
(void)({ const Value t142719 = ({ const Value t142718[] = {world_65956, t_65957}; call(G.middle_2021, undefined, t142718, uint32_t(2)); }); set(t_65957, NM(2718), t142719, SITE(96847)); t142719; });
}
return (truthy(get(t_65957, NM(2718), SITE(96849))) ? listed({get(t_65957, NM(2718), SITE(96848))}) : Value(array()));
}
// low3 64613
Value w10629(const Call& c) { (void)c;     Value g_66491 = c[0]; Value w_66492 = c[1]; 
(void)({ const Value t143826 = listed({listed({Value(((-0.1) * num(w_66492))), Value(0.0)}), listed({Value(((-0.7) * num(w_66492))), Value(0.34)}), listed({Value(((-0.62) * num(w_66492))), Value(0.68)}), listed({Value(((-0.2) * num(w_66492))), Value(0.95)}), listed({Value((0.24 * num(w_66492))), Value(1.0)}), listed({Value((0.66 * num(w_66492))), Value(0.7)}), listed({Value((0.72 * num(w_66492))), Value(0.36)}), listed({Value((0.1 * num(w_66492))), Value(0.0)})}); set(g_66491, NM(352), t143826, SITE(97559)); t143826; });
return g_66491;
}
// shown 65131
Value w10660(const Call& c) { (void)c;     Value K_66624 = c[0]; Value a2_66625 = c[1]; Value draw4_66626 = c[2]; 
if (less(a2_66625, Value(0.015), 0)) {
return undefined;
}
Value was_66627 = get(get(K_66624, NM(154), SITE(97603)), NM(45), SITE(97604));
(void)({ Value t143992 = get(K_66624, NM(154), SITE(97605)); ({ const double t143991 = (num(was_66627) * num(a2_66625)); set(t143992, NM(45), Value(t143991), SITE(97606)); t143991; }); });
(void)call(draw4_66626, undefined, nullptr, uint32_t(0));
(void)({ const Value t143993 = was_66627; set(get(K_66624, NM(154), SITE(97607)), NM(45), t143993, SITE(97608)); t143993; });
return undefined;
}
// truckstop 65654
Value w10697(const Call& c) { Globals& G = *now_; (void)c;     Value K_66921 = c[0]; Value i_66922 = c[1]; Value T5_66923 = c[2]; 
const Value t145196 = T5_66923; needObject(t145196); Value r_66924 = get(t145196, NM(152), SITE(98335)); Value P15_66925 = ({ const Value t145197[] = {K_66921, get(T5_66923, NM(108), SITE(98336)), add(get(T5_66923, NM(8), SITE(98337)), Value(1.0)), get(T5_66923, NM(250), SITE(98338)), get(T5_66923, NM(48), SITE(98339))}; call(G.pen4_2079, undefined, t145197, uint32_t(5)); });
(void)({ const double t145198 = 0.9; set(get(K_66921, NM(154), SITE(98340)), NM(177), Value(t145198), SITE(98341)); t145198; });
(void)({ const Value t145199 = P15_66925; ({ const Value t145200[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t145201 = T5_66923; ({ const Value t145202[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t145201, NM(255), SITE(98342), t145202, uint32_t(1)); }); })}; invoke(t145199, NM(107), SITE(98343), t145200, uint32_t(5)); }); });
(void)({ const Value t145203 = P15_66925; ({ const Value t145204[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t145205 = T5_66923; ({ const Value t145206[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t145205, NM(255), SITE(98344), t145206, uint32_t(1)); }); })}; invoke(t145203, NM(107), SITE(98345), t145204, uint32_t(5)); }); });
{ double e_66926 = 0.0;
for (; (e_66926 < 6.0); (e_66926 = (e_66926 + 1.0))) {
(void)({ const Value t145208 = P15_66925; ({ const Value t145209[] = {Value(((-38.6) + (e_66926 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t145210[] = {K_66921, Value(0.15)}; call(G.pane2_2078, undefined, t145210, uint32_t(2)); })}; invoke(t145208, NM(107), SITE(98346), t145209, uint32_t(5)); }); });
} }
(void)({ const Value t145211 = P15_66925; ({ const Value t145212[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t145213 = T5_66923; ({ const Value t145214[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t145213, NM(255), SITE(98347), t145214, uint32_t(1)); }); })}; invoke(t145211, NM(107), SITE(98348), t145212, uint32_t(5)); }); });
(void)({ const Value t145215 = P15_66925; ({ const Value t145216[] = {({ const Value t145217 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t145218[] = {Value(function(w10698, "", 1, {}, 2))}; invoke(t145217, NM(16), SITE(98349), t145218, uint32_t(1)); }); }), get(T5_66923, NM(48), SITE(98350)), Value(1.2)}; invoke(t145215, NM(261), SITE(98351), t145216, uint32_t(3)); }); });
if (less(get(get(K_66921, NM(186), SITE(98352)), NM(218), SITE(98353)), Value(0.01), 1)) {
{
(void)({ Value t145222 = get(K_66921, NM(154), SITE(98357)); ({ const Value t145221 = ({ const Value t145219 = K_66921; ({ const Value t145220[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K_66921, NM(186), SITE(98354)), NM(218), SITE(98355)))))}; invoke(t145219, NM(248), SITE(98356), t145220, uint32_t(2)); }); }); set(t145222, NM(25), t145221, SITE(98358)); t145221; }); });
{ double e_66928 = (-8.0);
for (; (e_66928 < 15.0); (void)(e_66928 = (e_66928 + 4.0))) {
(void)({ const Value t145224 = get(K_66921, NM(154), SITE(98359)); ({ const Value t145225[] = {({ const Value t145226 = P15_66925; ({ const Value t145227[] = {Value(e_66928)}; invoke(t145226, NM(108), SITE(98360), t145227, uint32_t(1)); }); }), ({ const Value t145228 = P15_66925; ({ const Value t145229[] = {Value(5.9)}; invoke(t145228, NM(256), SITE(98361), t145229, uint32_t(1)); }); }), Value((1.6 * num(get(T5_66923, NM(250), SITE(98362))))), Value(1.3)}; invoke(t145224, NM(44), SITE(98363), t145225, uint32_t(4)); }); });
} }
(void)({ const Value t145230[] = {K_66921, ({ const Value t145231 = P15_66925; ({ const Value t145232[] = {Value(3.0)}; invoke(t145231, NM(108), SITE(98364), t145232, uint32_t(1)); }); }), ({ const Value t145233 = P15_66925; ({ const Value t145234[] = {Value(3.0)}; invoke(t145233, NM(256), SITE(98365), t145234, uint32_t(1)); }); }), Value((16.0 * num(get(T5_66923, NM(250), SITE(98366))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K_66921, NM(186), SITE(98367)), NM(218), SITE(98368)))))}; call(G.glow2_2080, undefined, t145230, uint32_t(6)); });
}
}
(void)({ const Value t145235 = P15_66925; ({ const Value t145236[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T5_66923, NM(48), SITE(98369)), Value(1.1)}; invoke(t145235, NM(261), SITE(98370), t145236, uint32_t(3)); }); });
(void)({ const Value t145237 = P15_66925; ({ const Value t145238[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t145239 = T5_66923; ({ const Value t145240[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t145239, NM(255), SITE(98371), t145240, uint32_t(1)); }); })}; invoke(t145237, NM(107), SITE(98372), t145238, uint32_t(5)); }); });
(void)({ const Value t145241[] = {K_66921, P15_66925, TX(7512), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_2076, NM(347), SITE(98373))}; call(G.neonText_2082, undefined, t145241, uint32_t(7)); });
(void)({ const Value t145242[] = {K_66921, P15_66925, TX(7513), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_2076, NM(924), SITE(98374))}; call(G.neonText_2082, undefined, t145242, uint32_t(7)); });
{ double e_66929 = 0.0;
for (; (e_66929 < 3.0); (e_66929 = (e_66929 + 1.0))) {
if (less(({ const Value t145244[] = {Value((10.0 + e_66929))}; call(r_66924, undefined, t145244, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t145245 = K_66921; ({ const Value t145246[] = {made(SHAPE(1669), {((e_66929 == 1.0) ? TX(7514) : TX(7515)), ({ Value t145247 = add(get(i_66922, NM(77), SITE(98375)), Value(34.0)); add(t145247, Value((e_66929 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(7516), ({ Value t145249 = listed({TX(2010), TX(7517), TX(7518), TX(7519)}); element(t145249, double(i32((num(({ const Value t145248[] = {Value((20.0 + e_66929))}; call(r_66924, undefined, t145248, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_66922, NM(133), SITE(98376))) - 2.0)), Value(function(w10699, "", 1, {K_66921, i_66922}, 2))}; invoke(t145245, NM(1501), SITE(98377), t145246, uint32_t(3)); }); });
}
} }
return undefined;
}
// slotgate 68528
Value w10941(const Call& c) { Globals& G = *now_; (void)c;     Value K_68037 = c[0]; Value i_68038 = c[1]; Value T5_68039 = c[2]; 
Value P15_68040 = ({ const Value t147571[] = {K_68037, T5_68039, made(SHAPE(209), {Value((less(({ const Value t147572 = T5_68039; ({ const Value t147573[] = {Value(1.0)}; invoke(t147572, NM(152), SITE(99792), t147573, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t147571, uint32_t(3)); }); Value s2_68041 = get(i_68038, NM(131), SITE(99793)); Value top3_68042 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_68043 = 0.0;
for (; (e_68043 <= 26.0); (e_68043 = (e_68043 + 1.0))) {
{
double u_68044 = (e_68043 / 26.0);
(void)({ const Value t147575 = top3_68042; ({ const Value t147576[] = {listed({Value(((-62.0) + (124.0 * u_68044))), Value(({ double t147583 = ({ double t147581 = ({ double t147579 = ({ double t147577 = (11.0 + (3.0 * std::sin(num(add(Value((u_68044 * 7.0)), s2_68041))))); (t147577 + (2.4 * std::sin(((u_68044 * 17.0) + (num(s2_68041) * 2.0))))); }); (t147579 * num(({ const Value t147578[] = {Value(u_68044), Value(0.0), Value(0.16)}; call(G.ease_227, undefined, t147578, uint32_t(3)); }))); }); (t147581 * (1.0 - num(({ const Value t147580[] = {Value(u_68044), Value(0.8), Value(1.0)}; call(G.ease_227, undefined, t147580, uint32_t(3)); })))); }); (t147583 + (1.1 * num(({ const Value t147582[] = {s2_68041, Value(e_68043)}; call(G.hash_228, undefined, t147582, uint32_t(2)); })))); }))})}; invoke(t147575, NM(2), SITE(99794), t147576, uint32_t(1)); }); });
}
} }
(void)({ const Value t147584 = top3_68042; ({ const Value t147585[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t147584, NM(2), SITE(99795), t147585, uint32_t(1)); }); });
(void)({ const Value t147586[] = {K_68037, P15_68040, top3_68042, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_2243, undefined, t147586, uint32_t(6)); });
(void)({ const Value t147587 = get(K_68037, NM(154), SITE(99796)); invoke(t147587, NM(31), SITE(99797), nullptr, uint32_t(0)); });
(void)({ const Value t147588 = P15_68040; ({ const Value t147589[] = {({ const Value t147590 = top3_68042; ({ const Value t147591[] = {Value(function(w10942, "", 1, {}, 2))}; invoke(t147590, NM(16), SITE(99798), t147591, uint32_t(1)); }); })}; invoke(t147588, NM(259), SITE(99799), t147589, uint32_t(1)); }); });
(void)({ const Value t147592 = get(K_68037, NM(154), SITE(99800)); invoke(t147592, NM(305), SITE(99801), nullptr, uint32_t(0)); });
(void)({ const Value t147593 = P15_68040; ({ const Value t147594[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t147593, NM(260), SITE(99802), t147594, uint32_t(3)); }); });
(void)({ const Value t147595 = P15_68040; ({ const Value t147596[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t147597 = K_68037; ({ const Value t147598[] = {({ const Value t147599 = get(K_68037, NM(186), SITE(99803)); ({ const Value t147600[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t147599, NM(282), SITE(99804), t147600, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K_68037, NM(186), SITE(99805)), NM(278), SITE(99806))))))}; invoke(t147597, NM(248), SITE(99807), t147598, uint32_t(2)); }); }), Value(false)}; invoke(t147595, NM(260), SITE(99808), t147596, uint32_t(3)); }); });
(void)({ const Value t147601 = get(K_68037, NM(154), SITE(99809)); invoke(t147601, NM(38), SITE(99810), nullptr, uint32_t(0)); });
(void)({ const Value t147602[] = {K_68037, i_68038, Value((num(get(i_68038, NM(133), SITE(99811))) - 1.0)), listed({listed({Value((-17.0)), TX(1338), TX(7589)}), listed({Value((-24.0)), TX(1338), TX(7589)}), listed({Value(16.0), TX(6621), TX(7829)})})}; call(G.cars2_2238, undefined, t147602, uint32_t(4)); });
(void)({ const Value t147603[] = {K_68037, i_68038, Value((num(get(i_68038, NM(133), SITE(99812))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(235), {TX(665), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1687), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(213), {Value(1.0), TX(76)})}), listed({Value(2.6), made(SHAPE(1686), {TX(1015), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(209), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1688), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_2237, undefined, t147603, uint32_t(4)); });
(void)({ const Value t147604 = P15_68040; ({ const Value t147605[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t147604, NM(107), SITE(99813), t147605, uint32_t(5)); }); });
(void)({ const Value t147606 = P15_68040; ({ const Value t147607[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t147606, NM(107), SITE(99814), t147607, uint32_t(5)); }); });
(void)({ const Value t147608 = P15_68040; ({ const Value t147609[] = {TX(7830), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t147608, NM(37), SITE(99815), t147609, uint32_t(4)); }); });
return undefined;
}
// function 68803
Value w10962(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68192 = c.fn->held_()[0]; const Value T5_68194 = c.fn->held_()[1]; const Value i_68193 = c.fn->held_()[2];   
Value P15_68195 = ({ const Value t148047[] = {K_68192, T5_68194}; call(G.kit3_2231, undefined, t148047, uint32_t(2)); }); Value Q4_68196 = ({ const Value t148048[] = {K_68192, get(T5_68194, NM(108), SITE(100098)), get(T5_68194, NM(8), SITE(100099)), get(T5_68194, NM(250), SITE(100100)), get(T5_68194, NM(48), SITE(100101))}; call(G.pen4_2079, undefined, t148048, uint32_t(5)); }); Value C6_68197 = ({ Value t148050 = G.NEON2_2076; element(t148050, ({ Value t148049 = listed({TX(2109), TX(2032), TX(2107)}); element(t148049, Jmod(num(get(i_68193, NM(131), SITE(100102))), 3.0)); })); }); Value q2_68198 = ({ Value t148051 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t148051, Jmod(num(get(i_68193, NM(131), SITE(100103))), 3.0)); });
(void)({ const Value t148052 = P15_68195; ({ const Value t148053[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_68198}; invoke(t148052, NM(107), SITE(100104), t148053, uint32_t(5)); }); });
(void)({ const Value t148054 = P15_68195; ({ const Value t148055[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t148054, NM(107), SITE(100105), t148055, uint32_t(5)); }); });
(void)({ const Value t148056 = P15_68195; ({ const Value t148057[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_68198}; invoke(t148056, NM(107), SITE(100106), t148057, uint32_t(5)); }); });
(void)({ const Value t148058 = P15_68195; ({ const Value t148059[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t148058, NM(266), SITE(100107), t148059, uint32_t(5)); }); });
(void)({ const Value t148060 = P15_68195; ({ const Value t148061[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_68193, NM(131), SITE(100108))}; invoke(t148060, NM(269), SITE(100109), t148061, uint32_t(9)); }); });
(void)({ const Value t148062 = P15_68195; ({ const Value t148063[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t148062, NM(107), SITE(100110), t148063, uint32_t(5)); }); });
(void)({ const Value t148064 = P15_68195; ({ const Value t148065[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t148064, NM(107), SITE(100111), t148065, uint32_t(5)); }); });
(void)({ const Value t148066[] = {K_68192, Q4_68196, ({ Value t148067 = listed({TX(7851), TX(7852), TX(7853)}); element(t148067, Jmod(num(get(i_68193, NM(131), SITE(100112))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C6_68197, Value(1.0)}; call(G.neonText_2082, undefined, t148066, uint32_t(8)); });
(void)({ const Value t148068 = P15_68195; ({ const Value t148069[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t148070 = K_68192; ({ const Value t148071[] = {({ const Value t148072 = K_68192; ({ const Value t148073[] = {({ const Value t148074 = get(K_68192, NM(186), SITE(100113)); ({ const Value t148075[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t148074, NM(282), SITE(100114), t148075, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t148076 = get(K_68192, NM(186), SITE(100115)); ({ const Value t148077[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t148076, NM(126), SITE(100116), t148077, uint32_t(4)); }); }))))}; invoke(t148072, NM(249), SITE(100117), t148073, uint32_t(3)); }); })}; invoke(t148070, NM(248), SITE(100118), t148071, uint32_t(1)); }); })}; invoke(t148068, NM(107), SITE(100119), t148069, uint32_t(5)); }); });
{ double e_68199 = 0.0;
for (; (e_68199 < 12.0); (e_68199 = (e_68199 + 1.0))) {
(void)({ const Value t148079 = P15_68195; ({ const Value t148080[] = {Value(((-9.4) + (e_68199 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t148081 = (num(get(K_68192, NM(148), SITE(100120))) * 2.0); (t148081 - e_68199); })))))}; invoke(t148079, NM(272), SITE(100121), t148080, uint32_t(5)); }); });
} }
for (Walk t148082(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t148082.next();) { Value a2_68200 = t148082.now();
(void)({ const Value t148083[] = {P15_68195, a2_68200, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_68200)) & i32(15.0)))}; call(G.palm2_1960, undefined, t148083, uint32_t(5)); });
}
(void)({ const Value t148084 = P15_68195; ({ const Value t148085[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P15_68195, NM(254), SITE(100122))}; invoke(t148084, NM(107), SITE(100123), t148085, uint32_t(5)); }); });
(void)({ const Value t148086 = P15_68195; ({ const Value t148087[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P15_68195, NM(254), SITE(100124))}; invoke(t148086, NM(107), SITE(100125), t148087, uint32_t(5)); }); });
(void)({ const Value t148088 = P15_68195; ({ const Value t148089[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t148088, NM(107), SITE(100126), t148089, uint32_t(5)); }); });
(void)({ const Value t148090[] = {K_68192, Q4_68196, TX(7854), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_2076, NM(924), SITE(100127))}; call(G.neonText_2082, undefined, t148090, uint32_t(7)); });
(void)({ const Value t148091[] = {K_68192, Q4_68196, TX(7855), Value(47.2), Value(14.6), Value(2.4), C6_68197, ({ const Value t148092[] = {K_68192, get(i_68193, NM(131), SITE(100128))}; call(G.flick_2083, undefined, t148092, uint32_t(2)); })}; call(G.neonText_2082, undefined, t148091, uint32_t(8)); });
return undefined;
}
// megachurch 68825
Value w10964(const Call& c) { Globals& G = *now_; (void)c;     Value K_68203 = c[0]; Value i_68204 = c[1]; Value T5_68205 = c[2]; 
(void)({ const Value t148096[] = {K_68203, i_68204, Value(function(w10965, "", 0, {K_68203, T5_68205, i_68204}, 2))}; call(G.rooted_2240, undefined, t148096, uint32_t(3)); });
(void)({ const Value t148097[] = {K_68203, i_68204, Value(Jmax(53.0, (num(get(i_68204, NM(133), SITE(100131))) - 5.0))), ({ const Value t148098 = global(NM(169), SITE(100132)); ({ const Value t148099[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w10967, "", 2, {i_68204}, 2))}; invoke(t148098, NM(125), SITE(100133), t148099, uint32_t(2)); }); })}; call(G.cars2_2238, undefined, t148097, uint32_t(4)); });
return undefined;
}
// dairy 69609
Value w11038(const Call& c) { Globals& G = *now_; (void)c;     Value K_68669 = c[0]; Value i_68670 = c[1]; Value T5_68671 = c[2]; 
Value P15_68672 = ({ const Value t149486[] = {K_68669, T5_68671, made(SHAPE(209), {Value((less(({ const Value t149487 = T5_68671; ({ const Value t149488[] = {Value(1.0)}; invoke(t149487, NM(152), SITE(100954), t149488, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t149486, uint32_t(3)); });
{ double q2_68673 = 0.0;
for (; (q2_68673 < 2.0); (q2_68673 = (q2_68673 + 1.0))) {
{
double a2_68674 = ((-44.0) + (q2_68673 * 40.0));
(void)({ const Value t149490 = P15_68672; ({ const Value t149491[] = {Value(a2_68674), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t149490, NM(107), SITE(100955), t149491, uint32_t(5)); }); });
(void)({ const Value t149492 = P15_68672; ({ const Value t149493[] = {Value(a2_68674), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t149492, NM(107), SITE(100956), t149493, uint32_t(6)); }); });
(void)({ const Value t149494 = P15_68672; ({ const Value t149495[] = {({ const Value t149496 = global(NM(169), SITE(100957)); ({ const Value t149497[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w11039, "", 2, {Value(a2_68674)}, 2))}; invoke(t149496, NM(125), SITE(100958), t149497, uint32_t(2)); }); }), get(P15_68672, NM(254), SITE(100959)), Value(1.2)}; invoke(t149494, NM(261), SITE(100960), t149495, uint32_t(3)); }); });
(void)({ const Value t149498 = P15_68672; ({ const Value t149499[] = {listed({listed({Value((a2_68674 - 1.0)), Value(4.2)}), listed({Value((a2_68674 + 2.0)), Value(6.4)}), listed({Value((a2_68674 + 32.0)), Value(6.4)}), listed({Value((a2_68674 + 35.0)), Value(4.2)})}), ({ const Value t149500 = P15_68672; ({ const Value t149501[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t149500, NM(264), SITE(100961), t149501, uint32_t(1)); }); })}; invoke(t149498, NM(260), SITE(100962), t149499, uint32_t(2)); }); });
if (less(get(get(K_68669, NM(186), SITE(100963)), NM(218), SITE(100964)), Value(0.02), 1)) {
{ double e_68677 = 0.0;
for (; (e_68677 < 6.0); (e_68677 = (e_68677 + 1.0))) {
(void)({ const Value t149503 = P15_68672; ({ const Value t149504[] = {Value(((a2_68674 + 3.0) + (e_68677 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t149503, NM(272), SITE(100965), t149504, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t149505(listed({Value(34.0), Value(41.0)})); t149505.next();) { Value a2_68678 = t149505.now();
{
(void)({ const Value t149506 = P15_68672; ({ const Value t149507[] = {a2_68678, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t149506, NM(270), SITE(100966), t149507, uint32_t(5)); }); });
(void)({ const Value t149508 = P15_68672; ({ const Value t149509[] = {({ const Value t149510 = global(NM(169), SITE(100967)); ({ const Value t149511[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w11040, "", 2, {a2_68678}, 2))}; invoke(t149510, NM(125), SITE(100968), t149511, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t149508, NM(260), SITE(100969), t149509, uint32_t(2)); }); });
}
}
(void)({ const Value t149512 = K_68669; ({ const Value t149513[] = {({ Obj* t149514 = object(4); copyInto(t149514, i_68670); t149514->put(NM(77), Value((num(get(i_68670, NM(77), SITE(100970))) - 16.0))); t149514->put(NM(135), get(i_68670, NM(131), SITE(100971))); t149514->put(NM(152), get(T5_68671, NM(152), SITE(100972))); Value{t149514}; }), TX(6593), made(SHAPE(1274), {Value(10.0), Value(30.0), listed({listed({TX(7865), TX(7866)}), listed({TX(7866), TX(7865)})})})}; invoke(t149512, NM(1473), SITE(100973), t149513, uint32_t(3)); }); });
(void)({ const Value t149515 = P15_68672; ({ const Value t149516[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t149515, NM(261), SITE(100974), t149516, uint32_t(3)); }); });
return undefined;
}
// function 70341
Value w11126(const Call& c) { (void)c;     Value a2_69147 = c[0]; 
return listed({listed({a2_69147, Value(0.0)}), listed({Value((num(a2_69147) - 0.1)), Value(1.3)})});
}
// function 71320
Value w11230(const Call& c) { (void)c;   const Value K_69727 = c.fn->held_()[0]; const Value i_69728 = c.fn->held_()[1];  const Value t152285 = listOf(c[0]); Value a2_69787 = element(t152285, 0.0); Value o_69788 = element(t152285, 1.0); Value e_69789 = c[1]; 
return ({ const Value t152286 = K_69727; ({ const Value t152287[] = {add(get(i_69728, NM(77), SITE(102718)), a2_69787), Value(({ double t152288 = (num(get(i_69728, NM(133), SITE(102719))) - 1.5); (t152288 + (Jmod(num(e_69789), 3.0) * 0.7)); })), ({ Obj* t152289 = object(2); copyInto(t152289, ({ const Value t152290 = K_69727; ({ const Value t152291[] = {({ Value t152292 = get(i_69728, NM(131), SITE(102720)); add(t152292, Value((num(e_69789) * 5.0))); })}; invoke(t152290, NM(368), SITE(102721), t152291, uint32_t(1)); }); })); copyInto(t152289, o_69788); Value{t152289}; })}; invoke(t152286, NM(151), SITE(102722), t152287, uint32_t(3)); }); });
}
// h4 72261
Value f11286(double n4_70051, Value s2_70044) { Globals& G = *now_; 
return ({ const Value t152841[] = {s2_70044, Value(n4_70051)}; call(G.hash_228, undefined, t152841, uint32_t(2)); });
}
// camel 72312
Value w11292(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70113 = c[0]; 
Value L3_70115 = Value(array()); Value W9_70116 = listed({({ const Value t152914[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_2308, undefined, t152914, uint32_t(6)); })}); double n3_70117 = 5.0;
{ double i_70119 = 0.0;
for (; (i_70119 < n3_70117); (i_70119 = (i_70119 + 1.0))) {
{
double u_70120 = (((i_70119 / (n3_70117 - 1.0)) * 2.0) - 1.0); double x_70121 = (u_70120 * 0.56); double y_70122 = ((0.66 + (0.16 * (1.0 - (u_70120 * u_70120)))) + (0.06 * num(f11293((4.0 + i_70119), s2_70113))));
(void)({ const Value t152916 = W9_70116; ({ const Value t152917[] = {({ const Value t152918[] = {Value(0.05), Value(0.28), Value((x_70121 * 0.5)), Value((y_70122 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_2308, undefined, t152918, uint32_t(6)); }), ({ const Value t152919[] = {Value((x_70121 * 0.5)), Value((y_70122 - 0.2)), Value(x_70121), Value(y_70122), Value(0.02), Value(0.008)}; call(G.stick2_2308, undefined, t152919, uint32_t(6)); })}; invoke(t152916, NM(2), SITE(103079), t152917, uint32_t(2)); }); });
(void)({ const Value t152920 = L3_70115; ({ const Value t152921[] = {({ const Value t152922[] = {Value(({ double t152923 = (num(s2_70113) * 9.0); (t152923 + i_70119); })), Value(x_70121), Value((y_70122 - 0.04)), Value((0.25 + (0.06 * num(f11293((20.0 + i_70119), s2_70113))))), Value((0.2 + (0.06 * num(f11293((30.0 + i_70119), s2_70113)))))}; call(G.cushion_2310, undefined, t152922, uint32_t(5)); })}; invoke(t152920, NM(2), SITE(103080), t152921, uint32_t(1)); }); });
}
} }
return ({ const Value t152924[] = {({ const Value t152925[] = {L3_70115, W9_70116}; call(G.many2_2307, undefined, t152925, uint32_t(2)); }), G.flat4_2312}; call(G.far3_2311, undefined, t152924, uint32_t(2)); });
}
// each 72803
Value w11374(const Call& c) { (void)c;     Value j_70417 = c[0]; 
return made(SHAPE(166), {Value((equal(j_70417, Value(1.0)) ? 0.7 : 1.0))});
}
// r 72809
Value w11376(const Call& c) { (void)c;   const Value T5_70420 = c.fn->held_()[0];  Value n3_70422 = c[0]; 
return (equal(n3_70422, Value(33.0)) ? Value(0.0) : ({ const Value t153326 = T5_70420; ({ const Value t153327[] = {n3_70422}; invoke(t153326, NM(152), SITE(103229), t153327, uint32_t(1)); }); }));
}
// g 73814
Value f11519(Value z_71153, Value PY_71149, Value y_71150) { 
return ({ const Value t155509[] = {y_71150, z_71153}; call(PY_71149, undefined, t155509, uint32_t(2)); });
}
// function 74922
Value w11610(const Call& c) { (void)c;   const Value K_71568 = c.fn->held_()[0]; const Value S37_71564 = c.fn->held_()[1];   
return ({ const Value t156760 = K_71568; ({ const Value t156761[] = {add(get(S37_71564, NM(108), SITE(105474)), Value(0.7)), Value((num(get(S37_71564, NM(133), SITE(105475))) - 0.5)), ({ Obj* t156762 = object(6); copyInto(t156762, ({ const Value t156763 = K_71568; ({ const Value t156764[] = {Value(double(i32(num(get(S37_71564, NM(135), SITE(105476)))) & i32(1023.0)))}; invoke(t156763, NM(368), SITE(105477), t156764, uint32_t(1)); }); })); t156762->put(NM(138), TX(921)); t156762->put(NM(567), TX(985)); t156762->put(NM(139), Value((-1.0))); t156762->put(NM(98), Value(2.0)); t156762->put(NM(99), TX(2024)); Value{t156762}; })}; invoke(t156760, NM(151), SITE(105478), t156761, uint32_t(3)); }); });
}
// function 74933
Value w11613(const Call& c) { (void)c;   const double x_71584 = num(c.fn->held_()[0]);  Value __71585 = c[0]; Value k_71586 = c[1]; 
return listed({listed({Value(((x_71584 - 0.46) + (num(k_71586) * 0.23))), Value(0.0)}), listed({Value(((x_71584 - 0.3) + (num(k_71586) * 0.15))), Value(0.66)})});
}
// function 74977
Value w11620(const Call& c) { (void)c;   const Value P15_71601 = c.fn->held_()[0]; const Value mat5_71602 = c.fn->held_()[1]; const Value S37_71600 = c.fn->held_()[2];   
{ double k_71604 = 0.0;
for (; (k_71604 < 2.0); (k_71604 = (k_71604 + 1.0))) {
{ double e_71605 = 0.0;
for (; (e_71605 < 9.0); (e_71605 = (e_71605 + 1.0))) {
{
double x_71606 = ({ double t156887 = ((-1.75) + (e_71605 * 0.43)); (t156887 + (k_71604 * 0.06)); }); double y_71607 = (0.08 + (k_71604 * 0.22));
(void)({ const Value t156888 = P15_71601; ({ const Value t156889[] = {listed({listed({Value((x_71606 - 0.15)), Value(y_71607)}), listed({Value((x_71606 - 0.15)), Value((y_71607 + 0.13))}), listed({Value(x_71606), Value((y_71607 + 0.1))}), listed({Value((x_71606 + 0.16)), Value((y_71607 + 0.05))}), listed({Value((x_71606 + 0.16)), Value(y_71607)})}), ({ const Value t156890[] = {({ Value t156893 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t156893, Jmod(double(i32(num(({ double t156892 = ({ double t156891 = (e_71605 * 2.0); (t156891 + k_71604); }); add(Value(t156892), get(S37_71600, NM(135), SITE(105567))); }))) & i32(31.0)), 5.0)); })}; call(mat5_71602, undefined, t156890, uint32_t(1)); }), Value(false)}; invoke(t156888, NM(260), SITE(105568), t156889, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// boat 76377
Value w11737(const Call& c) { (void)c;     Value K_72091 = c[0]; Value P15_72092 = c[1]; Value a2_72093 = c[2]; Value len2_72094 = c[3]; Value q2_72095 = c[4]; Value t157946 = c[5]; if (t157946.undef()) t157946 = Value(object()); Value o_72096 = t157946; 
Value h4_72097 = ({ const Value t157947 = get(o_72096, NM(444), SITE(106122)); truthy(t157947) ? t157947 : Value(0.5); });
(void)({ const Value t157948 = P15_72092; ({ const Value t157949[] = {listed({listed({Value((num(a2_72093) - (num(len2_72094) / 2.0))), Value((num(h4_72097) * 1.5))}), listed({Value((num(a2_72093) - (num(len2_72094) * 0.38))), Value((-0.05)), a2_72093, Value((-0.1))}), listed({add(a2_72093, Value((num(len2_72094) * 0.38))), Value((-0.05)), add(a2_72093, Value((num(len2_72094) / 2.0))), Value((num(h4_72097) * 1.7))}), listed({add(a2_72093, Value((num(len2_72094) * 0.36))), Value((num(h4_72097) * 0.75)), a2_72093, Value((num(h4_72097) * 0.7))}), listed({Value((num(a2_72093) - (num(len2_72094) * 0.36))), Value((num(h4_72097) * 0.7)), Value((num(a2_72093) - (num(len2_72094) / 2.0))), Value((num(h4_72097) * 1.5))})}), q2_72095}; invoke(t157948, NM(501), SITE(106123), t157949, uint32_t(2)); }); });
return undefined;
}
// waterfall 76411
Value w11742(const Call& c) { Globals& G = *now_; (void)c;     Value K_72125 = c[0]; Value i_72126 = c[1]; Value T5_72127 = c[2]; 
const Value t158017 = T5_72127; needObject(t158017); Value r_72128 = get(t158017, NM(152), SITE(106177)); Value P15_72129 = ({ const Value t158018[] = {K_72125, get(T5_72127, NM(108), SITE(106178)), add(get(T5_72127, NM(8), SITE(106179)), Value(1.0)), get(T5_72127, NM(250), SITE(106180)), get(T5_72127, NM(48), SITE(106181))}; call(G.pen5_2427, undefined, t158018, uint32_t(5)); }); const Value t158019 = K_72125; needObject(t158019); Value c2_72130 = get(t158019, NM(154), SITE(106182)); Value css12_72131 = get(t158019, NM(248), SITE(106183)); Value L3_72132 = get(t158019, NM(186), SITE(106184)); Value time_72133 = get(t158019, NM(148), SITE(106185)); double H6_72134 = (24.0 + (12.0 * num(({ const Value t158020[] = {Value(1.0)}; call(r_72128, undefined, t158020, uint32_t(1)); })))); Value st4_72135 = listed({Value(0.0), Value((0.3 + (0.08 * num(({ const Value t158021[] = {Value(2.0)}; call(r_72128, undefined, t158021, uint32_t(1)); }))))), Value((0.62 + (0.08 * num(({ const Value t158022[] = {Value(3.0)}; call(r_72128, undefined, t158022, uint32_t(1)); }))))), Value(1.0)}); double W9_72136 = (30.0 + (12.0 * num(({ const Value t158023[] = {Value(4.0)}; call(r_72128, undefined, t158023, uint32_t(1)); })))); Value face5_72137 = ({ const Value t158024 = T5_72127; ({ const Value t158025[] = {listed({Value(92.0), Value(88.0), Value(78.0)})}; invoke(t158024, NM(255), SITE(106186), t158025, uint32_t(1)); }); }); Value wood4_72138 = ({ const Value t158026 = T5_72127; ({ const Value t158027[] = {listed({Value(69.0), Value(85.0), Value(52.0)})}; invoke(t158026, NM(255), SITE(106187), t158027, uint32_t(1)); }); }); Value wood22_72139 = ({ const Value t158028 = T5_72127; ({ const Value t158029[] = {listed({Value(86.0), Value(104.0), Value(63.0)})}; invoke(t158028, NM(255), SITE(106188), t158029, uint32_t(1)); }); }); Value out10_72140 = listed({listed({Value(((-W9_72136) * 1.5)), Value((-1.0))})}); double full_72141 = (0.6 + (0.4 * num(get(get(K_72125, NM(145), SITE(106189)), NM(508), SITE(106190)))));
{ double e_72144 = 0.0;
for (; (e_72144 <= 12.0); (e_72144 = (e_72144 + 1.0))) {
{
double u_72145 = (((e_72144 / 12.0) * 2.0) - 1.0);
(void)({ const Value t158031 = out10_72140; ({ const Value t158032[] = {listed({Value(((u_72145 * W9_72136) * (1.25 - (0.3 * (1.0 - std::fabs(u_72145)))))), Value(((H6_72134 * Jpow(Jmax(0.02, (1.0 - Jpow(std::fabs(u_72145), 3.0))), 0.8)) * (1.0 + (0.1 * (num(({ const Value t158033[] = {Value((10.0 + e_72144))}; call(r_72128, undefined, t158033, uint32_t(1)); })) - 0.5)))))})}; invoke(t158031, NM(2), SITE(106191), t158032, uint32_t(1)); }); });
}
} }
(void)({ const Value t158034 = out10_72140; ({ const Value t158035[] = {listed({Value((W9_72136 * 1.5)), Value((-1.0))})}; invoke(t158034, NM(2), SITE(106192), t158035, uint32_t(1)); }); });
(void)({ const double t158036 = 0.8; set(get(K_72125, NM(154), SITE(106193)), NM(177), Value(t158036), SITE(106194)); t158036; });
(void)({ const Value t158037 = P15_72129; ({ const Value t158038[] = {out10_72140, face5_72137}; invoke(t158037, NM(260), SITE(106195), t158038, uint32_t(2)); }); });
{ double e_72146 = 0.0;
for (; (e_72146 < 9.0); (e_72146 = (e_72146 + 1.0))) {
{
double a2_72147 = (((num(({ const Value t158040[] = {Value((30.0 + e_72146))}; call(r_72128, undefined, t158040, uint32_t(1)); })) - 0.5) * W9_72136) * 1.7); double h4_72148 = (H6_72134 * (0.2 + (0.5 * num(({ const Value t158041[] = {Value((40.0 + e_72146))}; call(r_72128, undefined, t158041, uint32_t(1)); })))));
(void)({ const Value t158042 = P15_72129; ({ const Value t158043[] = {listed({listed({listed({Value(a2_72147), Value(h4_72148)}), listed({Value((a2_72147 + (1.5 * (num(({ const Value t158044[] = {Value((50.0 + e_72146))}; call(r_72128, undefined, t158044, uint32_t(1)); })) - 0.5)))), Value((h4_72148 - (H6_72134 * 0.2)))})})}), ({ const Value t158045[] = {G.BLACK11_2419, Value(0.28)}; call(css12_72131, undefined, t158045, uint32_t(2)); }), Value(1.0)}; invoke(t158042, NM(261), SITE(106196), t158043, uint32_t(3)); }); });
}
} }
{ double e_72149 = 0.0;
for (; (e_72149 < 15.0); (e_72149 = (e_72149 + 1.0))) {
{
double u_72150 = (((e_72149 / 14.0) * 2.0) - 1.0); Value b_72151 = element(out10_72140, (1.0 + Jround(((u_72150 + 1.0) * 6.0))));
if ((std::fabs(num(element(b_72151, 0.0))) < 3.4)) {
continue;
}
(void)({ const Value t158047 = P15_72129; ({ const Value t158048[] = {({ const Value t158049[] = {({ Value t158050 = get(i_72126, NM(131), SITE(106197)); add(t158050, Value(e_72149)); }), element(b_72151, 0.0), Value((Jmax(1.5, num(element(b_72151, 1.0))) + 0.6)), Value((3.0 + (2.0 * num(({ const Value t158051[] = {Value((60.0 + e_72149))}; call(r_72128, undefined, t158051, uint32_t(1)); }))))), Value((1.8 + (1.6 * num(({ const Value t158052[] = {Value((80.0 + e_72149))}; call(r_72128, undefined, t158052, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_2441, undefined, t158049, uint32_t(7)); }), (truthy(double(i32(e_72149) & i32(1.0))) ? wood4_72138 : wood22_72139), Value(false)}; invoke(t158047, NM(260), SITE(106198), t158048, uint32_t(3)); }); });
}
} }
Value x02_72142 = ({ const Value t158053 = listed({Value(0.0), Value((-1.4)), Value(1.2)}); ({ const Value t158054[] = {Value(function(w11743, "", 2, {r_72128}, 2))}; invoke(t158053, NM(16), SITE(106199), t158054, uint32_t(1)); }); }); Value w_72143 = listed({Value(3.2), Value(4.4), Value(6.0)});
{ double e_72154 = 0.0;
for (; (e_72154 < 3.0); (e_72154 = (e_72154 + 1.0))) {
{
Value a2_72155 = element(x02_72142, e_72154); double top3_72156 = ((H6_72134 * (1.0 - num(element(st4_72135, e_72154)))) - 0.3); double bot_72157 = Jmax(0.0, (H6_72134 * (1.0 - num(element(st4_72135, (e_72154 + 1.0)))))); double q2_72158 = (num(element(w_72143, e_72154)) * full_72141);
(void)({ const Value t158056 = P15_72129; ({ const Value t158057[] = {listed({listed({Value((num(a2_72155) - (q2_72158 * 0.42))), Value(top3_72156)}), listed({add(a2_72155, Value((q2_72158 * 0.42))), Value(top3_72156)}), listed({add(a2_72155, Value((q2_72158 * 0.56))), Value(bot_72157)}), listed({Value((num(a2_72155) - (q2_72158 * 0.56))), Value(bot_72157)})}), ({ const Value t158058[] = {({ const Value t158059 = K_72125; ({ const Value t158060[] = {get(L3_72132, NM(289), SITE(106200)), G.WHITE13_2417, Value((0.3 + (0.5 * num(get(L3_72132, NM(278), SITE(106201))))))}; invoke(t158059, NM(249), SITE(106202), t158060, uint32_t(3)); }); }), Value(0.92)}; call(css12_72131, undefined, t158058, uint32_t(2)); }), Value(false)}; invoke(t158056, NM(260), SITE(106203), t158057, uint32_t(3)); }); });
Value l_72159 = Value(array());
{ double g_72160 = 0.0;
for (; (g_72160 < 7.0); (g_72160 = (g_72160 + 1.0))) {
{
double u_72161 = (((g_72160 + 0.5) / 7.0) - 0.5); double v_72162 = Jmod(num(({ double t158063 = (num(time_72133) * 0.55); add(Value(t158063), ({ const Value t158062[] = {Value(g_72160), Value(e_72154)}; call(G.hash_228, undefined, t158062, uint32_t(2)); })); })), 1.0);
(void)({ const Value t158064 = l_72159; ({ const Value t158065[] = {listed({listed({add(a2_72155, Value(((u_72161 * q2_72158) * 0.9))), ({ const Value t158066[] = {Value(top3_72156), Value(bot_72157), Value(v_72162)}; call(G.mix3_225, undefined, t158066, uint32_t(3)); })}), listed({add(a2_72155, Value((u_72161 * q2_72158))), ({ const Value t158067[] = {Value(top3_72156), Value(bot_72157), Value(Jmin(1.0, (v_72162 + 0.22)))}; call(G.mix3_225, undefined, t158067, uint32_t(3)); })})})}; invoke(t158064, NM(2), SITE(106204), t158065, uint32_t(1)); }); });
}
} }
(void)({ const Value t158068 = P15_72129; ({ const Value t158069[] = {l_72159, ({ const Value t158070[] = {({ const Value t158071 = K_72125; ({ const Value t158072[] = {get(L3_72132, NM(289), SITE(106205)), ({ const Value t158073 = face5_72137; !truthy(t158073) ? t158073 : get(L3_72132, NM(78), SITE(106206)); }), Value(0.3)}; invoke(t158071, NM(249), SITE(106207), t158072, uint32_t(3)); }); }), Value(0.4)}; call(css12_72131, undefined, t158070, uint32_t(2)); }), Value(0.8)}; invoke(t158068, NM(261), SITE(106208), t158069, uint32_t(3)); }); });
(void)({ const Value t158074 = P15_72129; ({ const Value t158075[] = {({ const Value t158076[] = {({ double t158077 = e_72154; add(Value(t158077), get(i_72126, NM(131), SITE(106209))); }), a2_72155, Value((bot_72157 + 0.1)), Value((q2_72158 * 0.8)), Value(0.55), Value(11.0), Value(0.4)}; call(G.blob2_2441, undefined, t158076, uint32_t(7)); }), ({ const Value t158078[] = {({ const Value t158079 = K_72125; ({ const Value t158080[] = {get(L3_72132, NM(289), SITE(106210)), G.WHITE13_2417, Value((0.4 + (0.4 * num(get(L3_72132, NM(278), SITE(106211))))))}; invoke(t158079, NM(249), SITE(106212), t158080, uint32_t(3)); }); }), Value(0.75)}; call(css12_72131, undefined, t158078, uint32_t(2)); }), Value(false)}; invoke(t158074, NM(260), SITE(106213), t158075, uint32_t(3)); }); });
if ((e_72154 < 2.0)) {
{
(void)({ const Value t158081 = P15_72129; ({ const Value t158082[] = {({ const Value t158083[] = {({ double t158084 = (e_72154 * 7.0); add(Value(t158084), get(i_72126, NM(131), SITE(106214))); }), Value(((num(a2_72155) - q2_72158) - 2.2)), Value((bot_72157 + 0.4)), Value(2.4), Value(1.2), Value(9.0), Value(0.3)}; call(G.blob2_2441, undefined, t158083, uint32_t(7)); }), wood4_72138, Value(false)}; invoke(t158081, NM(260), SITE(106215), t158082, uint32_t(3)); }); });
(void)({ const Value t158085 = P15_72129; ({ const Value t158086[] = {({ const Value t158087[] = {({ double t158088 = (e_72154 * 9.0); add(Value(t158088), get(i_72126, NM(131), SITE(106216))); }), add(add(a2_72155, Value(q2_72158)), Value(2.0)), Value((bot_72157 + 0.3)), Value(2.0), Value(1.0), Value(9.0), Value(0.3)}; call(G.blob2_2441, undefined, t158087, uint32_t(7)); }), wood22_72139, Value(false)}; invoke(t158085, NM(260), SITE(106217), t158086, uint32_t(3)); }); });
}
}
}
} }
{ double e_72163 = 0.0;
for (; (e_72163 < 4.0); (e_72163 = (e_72163 + 1.0))) {
{
Value u_72164 = f60(time_72133, 0.07, e_72163, Value(4.0), undefined);
(void)({ const Value t158093 = ({ const Value t158090[] = {({ const Value t158091 = K_72125; ({ const Value t158092[] = {get(L3_72132, NM(289), SITE(106218)), G.WHITE13_2417, Value((0.5 * num(get(L3_72132, NM(278), SITE(106219)))))}; invoke(t158091, NM(249), SITE(106220), t158092, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_72164) * M_PI))))}; call(css12_72131, undefined, t158090, uint32_t(2)); }); set(c2_72130, NM(25), t158093, SITE(106221)); t158093; });
(void)({ const Value t158094 = c2_72130; invoke(t158094, NM(174), SITE(106222), nullptr, uint32_t(0)); });
(void)({ const Value t158095 = c2_72130; ({ const Value t158096[] = {({ const Value t158097 = P15_72129; ({ const Value t158098[] = {({ Value t158099 = add(element(x02_72142, 2.0), Value(2.0)); add(t158099, Value((num(u_72164) * 9.0))); })}; invoke(t158097, NM(108), SITE(106223), t158098, uint32_t(1)); }); }), ({ const Value t158100 = P15_72129; ({ const Value t158101[] = {Value((1.5 + (num(u_72164) * 5.0)))}; invoke(t158100, NM(256), SITE(106224), t158101, uint32_t(1)); }); }), Value(({ double t158102 = (3.0 + (num(u_72164) * 6.0)); (t158102 * num(get(T5_72127, NM(250), SITE(106225)))); })), Value(({ double t158103 = (2.0 + (num(u_72164) * 3.0)); (t158103 * num(get(T5_72127, NM(250), SITE(106226)))); })), Value(0.0), Value(0.0), Value(G.TAU40_2416)}; invoke(t158095, NM(175), SITE(106227), t158096, uint32_t(7)); }); });
(void)({ const Value t158104 = c2_72130; invoke(t158104, NM(176), SITE(106228), nullptr, uint32_t(0)); });
}
} }
{ double e_72165 = 0.0;
for (; (e_72165 < 7.0); (e_72165 = (e_72165 + 1.0))) {
(void)({ const Value t158106 = P15_72129; ({ const Value t158107[] = {({ const Value t158108[] = {({ double t158109 = (e_72165 + 40.0); add(Value(t158109), get(i_72126, NM(131), SITE(106229))); }), Value((((((e_72165 / 6.0) * 2.0) - 1.0) * W9_72136) * 1.15)), Value(0.8), Value((4.0 + (2.0 * num(({ const Value t158110[] = {Value((90.0 + e_72165))}; call(r_72128, undefined, t158110, uint32_t(1)); }))))), add(Value(1.8), ({ const Value t158111[] = {Value((100.0 + e_72165))}; call(r_72128, undefined, t158111, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_2441, undefined, t158108, uint32_t(7)); }), (truthy(double(i32(e_72165) & i32(1.0))) ? wood22_72139 : wood4_72138), Value(false)}; invoke(t158106, NM(260), SITE(106230), t158107, uint32_t(3)); }); });
} }
return undefined;
}
// fallen 77464
Value w11818(const Call& c) { Globals& G = *now_; (void)c;     Value K_72916 = c[0]; Value q2_72917 = c[1]; Value T5_72918 = c[2]; 
Value P15_72919 = ({ const Value t160451[] = {K_72916, get(T5_72918, NM(7), SITE(107803)), get(T5_72918, NM(8), SITE(107804)), get(T5_72918, NM(250), SITE(107805)), get(T5_72918, NM(254), SITE(107806))}; call(G.pen5_2427, undefined, t160451, uint32_t(5)); }); Value f3_72920 = get(T5_72918, NM(176), SITE(107807));
(void)({ const Value t160452 = T5_72918; ({ const Value t160453[] = {get(T5_72918, NM(7), SITE(107808)), get(T5_72918, NM(8), SITE(107809)), Value(3.0)}; invoke(t160452, NM(330), SITE(107810), t160453, uint32_t(3)); }); });
(void)({ const double t160454 = 0.9; set(get(K_72916, NM(154), SITE(107811)), NM(177), Value(t160454), SITE(107812)); t160454; });
(void)({ const Value t160455 = P15_72919; ({ const Value t160456[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t160457[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_72920, undefined, t160457, uint32_t(1)); })}; invoke(t160455, NM(501), SITE(107813), t160456, uint32_t(2)); }); });
(void)({ const Value t160458 = P15_72919; ({ const Value t160459[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t160460[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_72920, undefined, t160460, uint32_t(1)); }), Value(true)}; invoke(t160458, NM(246), SITE(107814), t160459, uint32_t(5)); }); });
(void)({ const Value t160461 = P15_72919; ({ const Value t160462[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t160461, NM(246), SITE(107815), t160462, uint32_t(5)); }); });
(void)({ const Value t160463 = P15_72919; ({ const Value t160464[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t160465[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_72920, undefined, t160465, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T5_72918, NM(250), SITE(107816))))))}; invoke(t160463, NM(261), SITE(107817), t160464, uint32_t(3)); }); });
(void)({ const Value t160466 = P15_72919; ({ const Value t160467[] = {({ const Value t160468[] = {get(q2_72917, NM(135), SITE(107818)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_2441, undefined, t160468, uint32_t(7)); }), ({ const Value t160469[] = {listed({Value(90.0), Value(108.0), Value(66.0)})}; call(f3_72920, undefined, t160469, uint32_t(1)); })}; invoke(t160466, NM(260), SITE(107819), t160467, uint32_t(2)); }); });
(void)({ const Value t160470 = P15_72919; ({ const Value t160471[] = {({ const Value t160472[] = {add(get(q2_72917, NM(135), SITE(107820)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_2441, undefined, t160472, uint32_t(7)); }), ({ const Value t160473[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(f3_72920, undefined, t160473, uint32_t(1)); })}; invoke(t160470, NM(260), SITE(107821), t160471, uint32_t(2)); }); });
for (Walk t160474(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t160474.next();) { Value a2_72921 = t160474.now();
{
(void)({ const Value t160475 = P15_72919; ({ const Value t160476[] = {listed({listed({listed({a2_72921, Value(0.4)}), listed({add(a2_72921, Value(0.1)), Value(0.7)})})}), ({ const Value t160477[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_72920, undefined, t160477, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T5_72918, NM(250), SITE(107822))))))}; invoke(t160475, NM(261), SITE(107823), t160476, uint32_t(3)); }); });
(void)({ const Value t160478 = P15_72919; ({ const Value t160479[] = {listed({listed({listed({add(a2_72921, Value(0.07)), Value(0.68)}), listed({add(a2_72921, Value(0.11)), Value(0.72)})})}), ({ const Value t160480[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_72920, undefined, t160480, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T5_72918, NM(250), SITE(107824))))))}; invoke(t160478, NM(261), SITE(107825), t160479, uint32_t(3)); }); });
}
}
return undefined;
}
// basketboats 77525
Value w11822(const Call& c) { Globals& G = *now_; (void)c;     Value K_72955 = c[0]; Value q2_72956 = c[1]; Value T5_72957 = c[2]; 
Value P15_72958 = ({ const Value t160581[] = {K_72955, get(T5_72957, NM(7), SITE(107906)), get(T5_72957, NM(8), SITE(107907)), get(T5_72957, NM(250), SITE(107908)), get(T5_72957, NM(254), SITE(107909))}; call(G.pen5_2427, undefined, t160581, uint32_t(5)); }); Value f3_72959 = get(T5_72957, NM(176), SITE(107910)); double n3_72960 = (3.0 + double(i32((num(({ const Value t160582 = T5_72957; ({ const Value t160583[] = {Value(1.0)}; invoke(t160582, NM(152), SITE(107911), t160583, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t160584 = 0.9; set(get(K_72955, NM(154), SITE(107912)), NM(177), Value(t160584), SITE(107913)); t160584; });
{ double j_72961 = 0.0;
for (; (j_72961 < n3_72960); (j_72961 = (j_72961 + 1.0))) {
{
double a2_72962 = ((j_72961 - (n3_72960 / 2.0)) * 2.6);
(void)({ const Value t160586 = P15_72958; ({ const Value t160587[] = {listed({listed({Value((a2_72962 - 1.05)), Value(0.0)}), listed({Value((a2_72962 - 1.0)), Value(0.82), Value(a2_72962), Value(0.85)}), listed({Value((a2_72962 + 1.0)), Value(0.82), Value((a2_72962 + 1.05)), Value(0.0)})}), ({ const Value t160588[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_72959, undefined, t160588, uint32_t(1)); })}; invoke(t160586, NM(501), SITE(107914), t160587, uint32_t(2)); }); });
if (less(get(T5_72957, NM(250), SITE(107915)), Value(3.4), 1)) {
for (Walk t160589(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t160589.next();) { Value u_72963 = t160589.now();
(void)({ const Value t160590 = P15_72958; ({ const Value t160591[] = {listed({listed({add(Value(a2_72962), u_72963), Value(0.02)}), listed({Value((a2_72962 + (num(u_72963) * 0.7))), Value(0.5), Value((a2_72962 + (num(u_72963) * 0.3))), Value(0.82)})}), null, ({ const Value t160592 = K_72955; ({ const Value t160593[] = {G.BLACK11_2419, Value(0.2)}; invoke(t160592, NM(248), SITE(107916), t160593, uint32_t(2)); }); })}; invoke(t160590, NM(501), SITE(107917), t160591, uint32_t(3)); }); });
}
}
}
} }
{
Value X_72964 = ({ Value t160594 = add(get(q2_72956, NM(77), SITE(107918)), Value(7.0)); add(t160594, Value((3.0 * std::sin((num(get(K_72955, NM(148), SITE(107919))) * 0.1))))); }); const Value t160596 = listOf(({ const Value t160595[] = {K_72955, X_72964, get(q2_72956, NM(133), SITE(107920))}; call(G.foot4_2473, undefined, t160595, uint32_t(3)); })); Value x_72965 = element(t160596, 0.0); Value y_72966 = element(t160596, 1.0); Value m3_72967 = element(t160596, 2.0); Value Q4_72968 = ({ const Value t160597[] = {K_72955, x_72965, y_72966, m3_72967, get(T5_72957, NM(254), SITE(107921))}; call(G.pen5_2427, undefined, t160597, uint32_t(5)); });
(void)({ const Value t160598 = K_72955; ({ const Value t160599[] = {X_72964, get(q2_72956, NM(133), SITE(107922)), ({ Obj* t160600 = object(3); copyInto(t160600, ({ const Value t160601 = K_72955; ({ const Value t160602[] = {get(q2_72956, NM(135), SITE(107923))}; invoke(t160601, NM(368), SITE(107924), t160602, uint32_t(1)); }); })); t160600->put(NM(136), Value((num(get(K_72955, NM(148), SITE(107925))) * 2.4))); t160600->put(NM(139), Value(((std::cos((num(get(K_72955, NM(148), SITE(107926))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t160600}; })}; invoke(t160598, NM(151), SITE(107927), t160599, uint32_t(3)); }); });
(void)({ const Value t160603 = Q4_72968; ({ const Value t160604[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t160605[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_72959, undefined, t160605, uint32_t(1)); })}; invoke(t160603, NM(501), SITE(107928), t160604, uint32_t(2)); }); });
}
return undefined;
}
// silk 78330
Value w11865(const Call& c) { Globals& G = *now_; (void)c;     Value K_73189 = c[0]; Value P15_73190 = c[1]; Value a2_73191 = c[2]; Value b_73192 = c[3]; Value q2_73193 = c[4]; Value t161104 = c[5]; if (t161104.undef()) t161104 = Value(0.3); Value s2_73194 = t161104; 
const Value t161105 = K_73189; needObject(t161105); Value c2_73195 = get(t161105, NM(154), SITE(108229)); Value x_73196 = ({ const Value t161106 = P15_73190; ({ const Value t161107[] = {a2_73191}; invoke(t161106, NM(108), SITE(108230), t161107, uint32_t(1)); }); }); Value y_73197 = ({ Value t161111 = ({ const Value t161108 = P15_73190; ({ const Value t161109[] = {b_73192}; invoke(t161108, NM(256), SITE(108231), t161109, uint32_t(1)); }); }); add(t161111, Value((0.5 * std::sin(({ double t161110 = (num(get(K_73189, NM(148), SITE(108232))) * 1.3); (t161110 + (num(a2_73191) * 2.0)); }))))); }); Value n3_73198 = get(get(K_73189, NM(186), SITE(108233)), NM(218), SITE(108234));
if (less(n3_73198, Value(0.02), 1)) {
(void)({ const Value t161112[] = {K_73189, x_73196, y_73197, Value((1.3 * num(get(P15_73190, NM(250), SITE(108235))))), q2_73193, Value((0.4 * num(n3_73198)))}; call(G.glow3_2428, undefined, t161112, uint32_t(6)); });
}
(void)({ const Value t161113 = c2_73195; invoke(t161113, NM(174), SITE(108236), nullptr, uint32_t(0)); });
(void)({ const Value t161114 = c2_73195; ({ const Value t161115[] = {x_73196, y_73197, Value(({ double t161116 = (num(s2_73194) * 0.82); (t161116 * num(get(P15_73190, NM(250), SITE(108237)))); })), Value((num(s2_73194) * num(get(P15_73190, NM(250), SITE(108238))))), Value(0.0), Value(0.0), Value(G.TAU41_2497)}; invoke(t161114, NM(175), SITE(108239), t161115, uint32_t(7)); }); });
(void)({ const Value t161125 = ({ const Value t161117 = K_73189; ({ const Value t161118[] = {({ const Value t161119 = K_73189; ({ const Value t161120[] = {({ const Value t161121 = get(K_73189, NM(186), SITE(108240)); ({ const Value t161122[] = {q2_73193}; invoke(t161121, NM(282), SITE(108241), t161122, uint32_t(1)); }); }), ({ const Value t161123 = K_73189; ({ const Value t161124[] = {q2_73193, G.WHITE14_2498, Value(0.25)}; invoke(t161123, NM(249), SITE(108242), t161124, uint32_t(3)); }); }), n3_73198}; invoke(t161119, NM(249), SITE(108243), t161120, uint32_t(3)); }); }), Value(0.96)}; invoke(t161117, NM(248), SITE(108244), t161118, uint32_t(2)); }); }); set(c2_73195, NM(25), t161125, SITE(108245)); t161125; });
(void)({ const Value t161126 = c2_73195; invoke(t161126, NM(176), SITE(108246), nullptr, uint32_t(0)); });
if (less(get(P15_73190, NM(250), SITE(108247)), Value(5.0), 1)) {
{
(void)({ const Value t161127 = get(P15_73190, NM(254), SITE(108248)); set(c2_73195, NM(173), t161127, SITE(108249)); t161127; });
(void)({ const Value t161128 = c2_73195; invoke(t161128, NM(178), SITE(108250), nullptr, uint32_t(0)); });
(void)({ const Value t161129 = P15_73190; ({ const Value t161130[] = {listed({listed({listed({a2_73191, Value((num(b_73192) - num(s2_73194)))}), listed({a2_73191, Value(((num(b_73192) - num(s2_73194)) - 0.28))})})}), ({ const Value t161131 = K_73189; ({ const Value t161132[] = {({ const Value t161133 = get(K_73189, NM(186), SITE(108251)); ({ const Value t161134[] = {q2_73193}; invoke(t161133, NM(282), SITE(108252), t161134, uint32_t(1)); }); })}; invoke(t161131, NM(248), SITE(108253), t161132, uint32_t(1)); }); }), Value(0.8)}; invoke(t161129, NM(261), SITE(108254), t161130, uint32_t(3)); }); });
}
}
return undefined;
}
// function 79264
Value w11922(const Call& c) { (void)c;   Box* a2_73660 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_73662 = num(c.fn->held_()[1]); const double up6_73663 = num(c.fn->held_()[2]);  Value __73667 = c[0]; Value e_73668 = c[1]; 
return listed({listed({({ Value t162643 = add(a2_73660->v, Value(0.3)); add(t162643, Value(((num(e_73668) * (w_73662 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t162644 = add(a2_73660->v, Value(0.3)); add(t162644, Value(((num(e_73668) * (w_73662 - 0.6)) / 5.0))); }), Value(up6_73663)})});
}
// function 79362
Value w11930(const Call& c) { (void)c;   const Value l_73718 = c.fn->held_()[0];  Value e_73731 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_73718, e_73731), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_73718, e_73731), 0.0), Value(0.3)), add(element(element(l_73718, e_73731), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_73718, e_73731), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_73718, e_73731), 0.0)) - 0.3)), add(element(element(l_73718, e_73731), 1.0), Value(1.2))})})});
}
// ropebridge 80454
Value w12000(const Call& c) { Globals& G = *now_; (void)c;     Value K_74243 = c[0]; Value i_74244 = c[1]; Value T5_74245 = c[2]; 
Value P15_74246 = ({ const Value t164139[] = {K_74243, T5_74245, ({ const Value t164140[] = {T5_74245}; call(G.flip_2543, undefined, t164140, uint32_t(1)); })}; call(G.P02_2540, undefined, t164139, uint32_t(3)); }); Value st4_74247 = ({ const Value t164141 = T5_74245; ({ const Value t164142[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t164141, NM(255), SITE(110029), t164142, uint32_t(1)); }); });
(void)({ const Value t164143 = P15_74246; ({ const Value t164144[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st4_74247}; invoke(t164143, NM(107), SITE(110030), t164144, uint32_t(5)); }); });
{ double e_74248 = (-4.0);
for (; (e_74248 < 5.0); (e_74248 = (e_74248 + 1.0))) {
(void)({ const Value t164146 = P15_74246; ({ const Value t164147[] = {Value(((e_74248 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st4_74247}; invoke(t164146, NM(107), SITE(110031), t164147, uint32_t(5)); }); });
} }
(void)({ const Value t164148 = P15_74246; ({ const Value t164149[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st4_74247}; invoke(t164148, NM(260), SITE(110032), t164149, uint32_t(2)); }); });
(void)({ const Value t164150 = P15_74246; ({ const Value t164151[] = {({ const Value t164154 = ({ const Value t164152 = global(NM(169), SITE(110033)); ({ const Value t164153[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12001, "", 2, {}, 2))}; invoke(t164152, NM(125), SITE(110034), t164153, uint32_t(2)); }); }); ({ const Value t164155[] = {({ const Value t164156 = global(NM(169), SITE(110035)); ({ const Value t164157[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12002, "", 2, {}, 2))}; invoke(t164156, NM(125), SITE(110036), t164157, uint32_t(2)); }); })}; invoke(t164154, NM(402), SITE(110037), t164155, uint32_t(1)); }); }), ({ const Value t164158 = T5_74245; ({ const Value t164159[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t164158, NM(255), SITE(110038), t164159, uint32_t(1)); }); }), Value(1.0)}; invoke(t164150, NM(261), SITE(110039), t164151, uint32_t(3)); }); });
if (less(get(get(K_74243, NM(186), SITE(110040)), NM(218), SITE(110041)), Value(0.01), 1)) {
(void)({ const Value t164160[] = {K_74243, P15_74246, ({ Arr* t164161 = array(2); t164161->push(listed({Value(0.0), Value(46.0)})); spread(t164161, ({ const Value t164162 = global(NM(169), SITE(110042)); ({ const Value t164163[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12003, "", 2, {}, 2))}; invoke(t164162, NM(125), SITE(110043), t164163, uint32_t(2)); }); })); Value{t164161}; }), G.WARM16_2536, Value(1.0), Value(5.0)}; call(G.lampRow_2482, undefined, t164160, uint32_t(6)); });
}
return undefined;
}
// day11 81243
Value w12089(const Call& c) { (void)c;     Value e_74844 = c[0]; 
return Value(less(get(e_74844, NM(218), SITE(111154)), Value(0.6), 0));
}
// mat5 86160
Value f12465(Value q2_76676, Value K_76666, Value T5_76669) { 
return ({ const Value t170866 = K_76666; ({ const Value t170867[] = {({ const Value t170868 = T5_76669; ({ const Value t170869[] = {q2_76676}; invoke(t170868, NM(663), SITE(114070), t170869, uint32_t(1)); }); })}; invoke(t170866, NM(248), SITE(114071), t170867, uint32_t(1)); }); });
}
Value w12465(const Call& c) { (void)c; const Value K_76666 = c.fn->held_()[0]; const Value T5_76669 = c.fn->held_()[1]; return Value(f12465(c[0], K_76666, T5_76669)); }
// shade 86177
Value w12467(const Call& c) { (void)c;      
return undefined;
}
// cabin 86961
Value w12502(const Call& c) { Globals& G = *now_; (void)c;     Value K_76850 = c[0]; Value P15_76851 = c[1]; Value a2_76852 = c[2]; Value y_76853 = c[3]; Value w_76854 = c[4]; Value h4_76855 = c[5]; Value wall5_76856 = c[6]; Value roof5_76857 = c[7]; Value i_76858 = c[8]; Value t171176 = c[9]; if (t171176.undef()) t171176 = Value(object()); Value o_76859 = t171176; 
(void)({ const Value t171177 = P15_76851; ({ const Value t171178[] = {a2_76852, y_76853, w_76854, h4_76855, wall5_76856}; invoke(t171177, NM(107), SITE(114228), t171178, uint32_t(5)); }); });
if (truthy(get(o_76859, NM(575), SITE(114229)))) {
(void)({ const Value t171179 = P15_76851; ({ const Value t171180[] = {listed({listed({Value((num(a2_76852) - 0.6)), Value((num(add(y_76853, h4_76855)) - 0.1))}), listed({add(a2_76852, Value((num(w_76854) * 0.24))), ({ Value t171181 = add(y_76853, h4_76855); add(t171181, get(o_76859, NM(575), SITE(114230))); })}), listed({add(a2_76852, Value((num(w_76854) * 0.76))), ({ Value t171182 = add(y_76853, h4_76855); add(t171182, get(o_76859, NM(575), SITE(114231))); })}), listed({add(add(a2_76852, w_76854), Value(0.6)), Value((num(add(y_76853, h4_76855)) - 0.1))})}), roof5_76857}; invoke(t171179, NM(260), SITE(114232), t171180, uint32_t(2)); }); });
} else {
(void)({ const Value t171183 = P15_76851; ({ const Value t171184[] = {listed({listed({Value((num(a2_76852) - 0.6)), Value((num(add(y_76853, h4_76855)) - 0.1))}), listed({add(a2_76852, Value((num(w_76854) / 2.0))), ({ Value t171186 = add(y_76853, h4_76855); add(t171186, ({ const Value t171185 = get(o_76859, NM(665), SITE(114233)); truthy(t171185) ? t171185 : Value(2.4); })); })}), listed({add(add(a2_76852, w_76854), Value(0.6)), Value((num(add(y_76853, h4_76855)) - 0.1))})}), roof5_76857}; invoke(t171183, NM(260), SITE(114234), t171184, uint32_t(2)); }); });
}
{ double e_76860 = 0.0;
for (; ({ double t171189 = e_76860; less(Value(t171189), ({ const Value t171188 = get(o_76859, NM(140), SITE(114235)); truthy(t171188) ? t171188 : Value(2.0); }), 0); }); (e_76860 = (e_76860 + 1.0))) {
(void)({ const Value t171190 = P15_76851; ({ const Value t171191[] = {Value((num(add(a2_76852, Value(({ double t171193 = (num(w_76854) * (e_76860 + 0.5)); (t171193 / num(({ const Value t171192 = get(o_76859, NM(140), SITE(114236)); truthy(t171192) ? t171192 : Value(2.0); }))); })))) - 0.6)), add(y_76853, Value((num(h4_76855) * 0.32))), Value(1.2), Value((num(h4_76855) * 0.42)), ({ const Value t171194[] = {K_76850, ({ const Value t171195[] = {i_76858, Value(e_76860), Value(double(i32((num(a2_76852) * 3.0)) | i32(0.0)))}; call(G.hash_228, undefined, t171195, uint32_t(3)); })}; call(G.pane3_2426, undefined, t171194, uint32_t(2)); })}; invoke(t171190, NM(107), SITE(114237), t171191, uint32_t(5)); }); });
} }
return undefined;
}
// oysterdock 87419
Value w12543(const Call& c) { Globals& G = *now_; (void)c;     Value K_77159 = c[0]; Value i_77160 = c[1]; Value T5_77161 = c[2]; 
Value F6_77162 = ({ const Value t172208[] = {K_77159, i_77160, T5_77161}; call(G.float_2673, undefined, t172208, uint32_t(3)); }); Value P15_77163 = ({ const Value t172209[] = {K_77159, ({ const Value t172210 = F6_77162; ({ const Value t172211[] = {Value(0.0)}; invoke(t172210, NM(108), SITE(114769), t172211, uint32_t(1)); }); }), ({ const Value t172212 = F6_77162; ({ const Value t172213[] = {Value(1.2)}; invoke(t172212, NM(256), SITE(114770), t172213, uint32_t(1)); }); }), get(F6_77162, NM(250), SITE(114771)), get(T5_77161, NM(48), SITE(114772))}; call(G.pen5_2427, undefined, t172209, uint32_t(5)); }); const Value t172214 = T5_77161; needObject(t172214); Value mat5_77164 = get(t172214, NM(255), SITE(114773)); Value r_77165 = get(t172214, NM(152), SITE(114774)); Value wood4_77166 = ({ const Value t172215[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_77164, undefined, t172215, uint32_t(1)); }); Value Q4_77167 = ({ const Value t172216[] = {K_77159, i_77160, T5_77161, add(get(i_77160, NM(133), SITE(114775)), Value(6.0))}; call(G.float_2673, undefined, t172216, uint32_t(4)); });
(void)({ const Value t172217 = P15_77163; ({ const Value t172218[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood4_77166}; invoke(t172217, NM(107), SITE(114776), t172218, uint32_t(5)); }); });
(void)({ const Value t172219 = P15_77163; ({ const Value t172220[] = {({ const Value t172221[] = {P15_77163, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__2775, undefined, t172221, uint32_t(6)); }), wood4_77166, Value(Jmax(1.3, (0.24 * num(get(P15_77163, NM(250), SITE(114777))))))}; invoke(t172219, NM(261), SITE(114778), t172220, uint32_t(3)); }); });
(void)({ const Value t172222[] = {K_77159, P15_77163, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t172223[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_77164, undefined, t172223, uint32_t(1)); }), ({ const Value t172224[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_77164, undefined, t172224, uint32_t(1)); }), Value(double(i32(num(get(i_77160, NM(131), SITE(114779)))) & i32(1023.0))), made(SHAPE(1868), {Value(3.0), Value(2.0)})}; call(G.cabin_2774, undefined, t172222, uint32_t(10)); });
(void)({ const Value t172225 = P15_77163; ({ const Value t172226[] = {({ Value t172227 = listed({TX(8464), TX(8465), TX(8466)}); element(t172227, Jmod(num(get(i_77160, NM(131), SITE(114780))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t172228[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_77164, undefined, t172228, uint32_t(1)); })}; invoke(t172225, NM(37), SITE(114781), t172226, uint32_t(5)); }); });
(void)({ const Value t172229 = P15_77163; ({ const Value t172230[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t172231[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_77164, undefined, t172231, uint32_t(1)); })}; invoke(t172229, NM(260), SITE(114782), t172230, uint32_t(2)); }); });
{ double e_77168 = 0.0;
for (; (e_77168 < 14.0); (e_77168 = (e_77168 + 1.0))) {
(void)({ const Value t172233 = P15_77163; ({ const Value t172234[] = {Value(((-2.6) + (7.0 * num(({ const Value t172235[] = {Value(e_77168)}; call(r_77165, undefined, t172235, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t172236[] = {Value((e_77168 + 20.0))}; call(r_77165, undefined, t172236, uint32_t(1)); }))))), Value(0.2), ({ const Value t172237[] = {(truthy(double(i32(e_77168) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_77164, undefined, t172237, uint32_t(1)); }), Value(false)}; invoke(t172233, NM(246), SITE(114783), t172234, uint32_t(5)); }); });
} }
{ double e_77169 = 0.0;
for (; (e_77169 < 3.0); (e_77169 = (e_77169 + 1.0))) {
{
double x_77170 = (10.0 + (e_77169 * 9.0)); double b_77171 = (0.06 * std::sin(num(({ Value t172239 = get(K_77159, NM(148), SITE(114784)); add(t172239, Value((e_77169 * 2.0))); })))); Value B13_77172 = ({ const Value t172240[] = {K_77159, ({ const Value t172241 = Q4_77167; ({ const Value t172242[] = {Value(0.0)}; invoke(t172241, NM(108), SITE(114785), t172242, uint32_t(1)); }); }), ({ const Value t172243 = Q4_77167; ({ const Value t172244[] = {Value(b_77171)}; invoke(t172243, NM(256), SITE(114786), t172244, uint32_t(1)); }); }), get(Q4_77167, NM(250), SITE(114787)), get(Q4_77167, NM(254), SITE(114788))}; call(G.pen5_2427, undefined, t172240, uint32_t(5)); });
(void)({ const Value t172245[] = {K_77159, B13_77172, Value(x_77170), Value(6.6), ({ const Value t172246[] = {(truthy(double(i32(e_77169) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_77164, undefined, t172246, uint32_t(1)); }), made(SHAPE(515), {Value(0.6)})}; call(G.boat2_2658, undefined, t172245, uint32_t(6)); });
(void)({ const Value t172247 = B13_77172; ({ const Value t172248[] = {Value((x_77170 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t172249[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_77164, undefined, t172249, uint32_t(1)); })}; invoke(t172247, NM(107), SITE(114789), t172248, uint32_t(5)); }); });
if (truthy(({ const bool t172251 = !(e_77169 == 1.0); !t172251 ? Value(t172251) : ({ const Value t172250[] = {K_77159}; call(G.day13_2740, undefined, t172250, uint32_t(1)); }); }))) {
{
(void)({ const Value t172252[] = {K_77159, B13_77172, Value((x_77170 - 1.6)), Value(0.7), ({ const Value t172253[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_77164, undefined, t172253, uint32_t(1)); }), ({ const Value t172254[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_77164, undefined, t172254, uint32_t(1)); }), Value(0.0)}; call(G.body_2745, undefined, t172252, uint32_t(7)); });
double s2_77173 = (0.4 * std::sin(({ double t172255 = (num(get(K_77159, NM(148), SITE(114790))) * 1.4); (t172255 + e_77169); })));
(void)({ const Value t172256 = B13_77172; ({ const Value t172257[] = {listed({listed({listed({Value((x_77170 - 1.5)), Value(1.6)}), listed({Value((x_77170 - 4.6)), Value(((-0.3) + (s2_77173 * 0.2)))})}), listed({listed({Value((x_77170 - 1.7)), Value((3.6 + s2_77173))}), listed({Value((x_77170 - 3.9)), Value((-0.3))})})}), ({ const Value t172258[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_77164, undefined, t172258, uint32_t(1)); }), Value(1.2)}; invoke(t172256, NM(261), SITE(114791), t172257, uint32_t(3)); }); });
}
} else {
(void)({ const Value t172259 = B13_77172; ({ const Value t172260[] = {listed({listed({listed({Value((x_77170 - 3.0)), Value(1.0)}), listed({Value((x_77170 + 1.0)), Value(3.4)})})}), ({ const Value t172261[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_77164, undefined, t172261, uint32_t(1)); }), Value(1.2)}; invoke(t172259, NM(261), SITE(114792), t172260, uint32_t(3)); }); });
}
}
} }
for (Walk t172262(listed({Value(7.0), Value(13.0)})); t172262.next();) { Value a2_77174 = t172262.now();
(void)({ const Value t172263 = K_77159; ({ const Value t172264[] = {TX(847), add(get(i_77160, NM(77), SITE(114793)), a2_77174), get(i_77160, NM(133), SITE(114794)), made(SHAPE(1855), {({ const Value t172265 = P15_77163; ({ const Value t172266[] = {Value(1.05)}; invoke(t172265, NM(256), SITE(114795), t172266, uint32_t(1)); }); }), Value(1.0), TX(8415)})}; invoke(t172263, NM(973), SITE(114796), t172264, uint32_t(4)); }); });
}
(void)({ const Value t172267[] = {K_77159, P15_77163, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM18_2728, Value(1.0), Value(3.0)}; call(G.lampRow_2482, undefined, t172267, uint32_t(6)); });
return undefined;
}
// function 87657
Value w12568(const Call& c) { (void)c;   const double x12_77348 = num(c.fn->held_()[0]);  Value x_77356 = c[0]; 
return Value(((std::fabs(num(x_77356)) > 190.0) && less(x_77356, Value(x12_77348), 2)));
}
// function 87690
Value w12576(const Call& c) { (void)c;     Value x_77385 = c[0]; 
return listed({listed({x_77385, Value(3.0)}), listed({x_77385, Value((less(x_77385, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// bigdish 87969
Value w12596(const Call& c) { Globals& G = *now_; (void)c;     Value K_77562 = c[0]; Value i_77563 = c[1]; Value T5_77564 = c[2]; 
Value P15_77565 = ({ const Value t173554[] = {K_77562, T5_77564}; call(G.P04_2735, undefined, t173554, uint32_t(2)); }); const Value t173555 = T5_77564; needObject(t173555); Value mat5_77566 = get(t173555, NM(255), SITE(115464)); Value m3_77567 = get(t173555, NM(250), SITE(115465)); Value w_77568 = ({ const Value t173556[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_77566, undefined, t173556, uint32_t(1)); }); Value g_77569 = ({ const Value t173557[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_77566, undefined, t173557, uint32_t(1)); }); double a2_77570 = (0.5 + (0.24 * std::sin(num(({ double t173558 = (num(get(K_77562, NM(148), SITE(115466))) * 0.01); add(Value(t173558), get(i_77563, NM(131), SITE(115467))); }))))); const Value t173559 = K_77562; needObject(t173559); Value c2_77571 = get(t173559, NM(154), SITE(115468));
(void)({ const Value t173560 = P15_77565; ({ const Value t173561[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t173562[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_77566, undefined, t173562, uint32_t(1)); })}; invoke(t173560, NM(107), SITE(115469), t173561, uint32_t(5)); }); });
(void)({ const Value t173563 = P15_77565; ({ const Value t173564[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t173565[] = {K_77562, Value(0.4)}; call(G.pane3_2426, undefined, t173565, uint32_t(2)); })}; invoke(t173563, NM(107), SITE(115470), t173564, uint32_t(5)); }); });
(void)({ const Value t173566 = P15_77565; ({ const Value t173567[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_77569}; invoke(t173566, NM(260), SITE(115471), t173567, uint32_t(2)); }); });
(void)({ const Value t173568 = c2_77571; invoke(t173568, NM(31), SITE(115472), nullptr, uint32_t(0)); });
(void)({ const Value t173569 = c2_77571; ({ const Value t173570[] = {({ const Value t173571 = P15_77565; ({ const Value t173572[] = {Value(0.0)}; invoke(t173571, NM(108), SITE(115473), t173572, uint32_t(1)); }); }), ({ const Value t173573 = P15_77565; ({ const Value t173574[] = {Value(12.2)}; invoke(t173573, NM(256), SITE(115474), t173574, uint32_t(1)); }); })}; invoke(t173569, NM(195), SITE(115475), t173570, uint32_t(2)); }); });
(void)({ const Value t173575 = c2_77571; ({ const Value t173576[] = {Value((-a2_77570))}; invoke(t173575, NM(583), SITE(115476), t173576, uint32_t(1)); }); });
Value D10_77572 = ({ const Value t173577[] = {K_77562, Value(0.0), Value(0.0), Value((num(m3_77567) * 0.62)), get(T5_77564, NM(48), SITE(115477))}; call(G.pen5_2427, undefined, t173577, uint32_t(5)); });
(void)({ const Value t173578 = D10_77572; ({ const Value t173579[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_77568}; invoke(t173578, NM(501), SITE(115478), t173579, uint32_t(2)); }); });
(void)({ const Value t173580 = D10_77572; ({ const Value t173581[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_77569}; invoke(t173580, NM(501), SITE(115479), t173581, uint32_t(2)); }); });
(void)({ const Value t173582 = D10_77572; ({ const Value t173583[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_77569, Value(1.2)}; invoke(t173582, NM(261), SITE(115480), t173583, uint32_t(3)); }); });
(void)({ const Value t173584 = D10_77572; ({ const Value t173585[] = {Value(0.0), Value(13.0), Value(0.8), w_77568}; invoke(t173584, NM(246), SITE(115481), t173585, uint32_t(4)); }); });
(void)({ const Value t173586 = D10_77572; ({ const Value t173587[] = {({ const Value t173588 = global(NM(169), SITE(115482)); ({ const Value t173589[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w12597, "", 2, {}, 2))}; invoke(t173588, NM(125), SITE(115483), t173589, uint32_t(2)); }); }), g_77569, Value(1.0)}; invoke(t173586, NM(261), SITE(115484), t173587, uint32_t(3)); }); });
(void)({ const Value t173590 = c2_77571; invoke(t173590, NM(38), SITE(115485), nullptr, uint32_t(0)); });
(void)({ const Value t173591 = P15_77565; ({ const Value t173592[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_77569, Value(1.0)}; invoke(t173591, NM(261), SITE(115486), t173592, uint32_t(3)); }); });
(void)({ const Value t173593[] = {K_77562, P15_77565, listed({listed({Value(0.0), Value(5.0)})}), G.WARM18_2728, Value(1.0), Value(4.0)}; call(G.lampRow_2482, undefined, t173593, uint32_t(6)); });
return undefined;
}
// faded2 88122
Value w12615(const Call& c) { (void)c;     Value K_77674 = c[0]; Value a2_77675 = c[1]; Value f3_77676 = c[2]; 
Value g_77677 = get(get(K_77674, NM(154), SITE(115692)), NM(45), SITE(115693));
(void)({ Value t173939 = get(K_77674, NM(154), SITE(115694)); ({ const double t173938 = (num(g_77677) * num(a2_77675)); set(t173939, NM(45), Value(t173938), SITE(115695)); t173938; }); });
(void)call(f3_77676, undefined, nullptr, uint32_t(0));
(void)({ const Value t173940 = g_77677; set(get(K_77674, NM(154), SITE(115696)), NM(45), t173940, SITE(115697)); t173940; });
return undefined;
}
// at 88616
Value w12670(const Call& c) { (void)c;   const Value K_77975 = c.fn->held_()[0]; const Value z_77978 = c.fn->held_()[1];  Value Q4_77986 = c[0]; 
return listed({({ const Value t174739 = K_77975; ({ const Value t174740[] = {Q4_77986, z_77978}; invoke(t174739, NM(311), SITE(116153), t174740, uint32_t(2)); }); }), ({ const Value t174741 = K_77975; ({ const Value t174742[] = {({ const Value t174743 = get(K_77975, NM(78), SITE(116154)); ({ const Value t174744[] = {Q4_77986, z_77978}; invoke(t174743, NM(53), SITE(116155), t174744, uint32_t(2)); }); }), z_77978}; invoke(t174741, NM(312), SITE(116156), t174742, uint32_t(2)); }); })});
}
// regions8 88766
Value w12686(const Call& c) { Globals& G = *now_; (void)c;     Value base10_78050 = c[0]; Value deco_78051 = c[1]; 
return made(SHAPE(1874), {({ Obj* t174955 = object(42); copyInto(t174955, base10_78050); t174955->put(NM(64), TX(8492)); t174955->put(NM(1441), listed({Value(150.0), Value(140.0), Value(126.0)})); t174955->put(NM(438), Value(5.4)); t174955->put(NM(70), Value(4000.0)); t174955->put(NM(492), Value(0.4)); t174955->put(NM(413), listed({Value(360.0), Value(480.0)})); t174955->put(NM(493), Value(0.3)); t174955->put(NM(303), Value(3.0)); t174955->put(NM(431), Value(60.0)); t174955->put(NM(432), Value(28.0)); t174955->put(NM(152), listed({Value(900.0), Value(3400.0)})); t174955->put(NM(453), Value(0.75)); t174955->put(NM(457), Value(5.0)); t174955->put(NM(288), Value(3.0)); t174955->put(NM(428), listed({TX(56)})); t174955->put(NM(124), Value(true)); t174955->put(NM(60), Value(2.2)); t174955->put(NM(500), Value(9.0)); t174955->put(NM(615), TX(178)); t174955->put(NM(482), Value(false)); t174955->put(NM(475), listed({Value(900.0), Value(1300.0)})); t174955->put(NM(477), Value(true)); t174955->put(NM(3091), Value(true)); t174955->put(NM(437), made(SHAPE(1105), {Value(0.0)})); t174955->put(NM(439), Value(4.0)); t174955->put(NM(479), Value(false)); t174955->put(NM(480), Value(true)); t174955->put(NM(566), G.city_2791); t174955->put(NM(467), Value(array())); t174955->put(NM(1316), Value(0.0)); t174955->put(NM(3092), Value(1.0)); t174955->put(NM(473), listed({listed({TX(8493), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8494), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(8495), Value(1900.0), Value(4200.0)}), listed({TX(8496), Value(330.0), Value(520.0)}), listed({TX(7347), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8497), Value(420.0), Value(800.0)}), listed({TX(8498), Value(380.0), Value(700.0)})})); t174955->put(NM(381), listed({Value(156.0), Value(150.0), Value(118.0)})); t174955->put(NM(876), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t174955->put(NM(78), listed({Value(0.002), Value(8.0)})); t174955->put(NM(234), Value(0.0)); t174955->put(NM(111), Value(0.0)); t174955->put(NM(921), get(deco_78051, NM(921), SITE(116276))); t174955->put(NM(510), listed({listed({TX(6548), Value(5.0)}), listed({TX(8499), Value(3.0)}), listed({TX(6908), Value(0.8)}), listed({TX(6549), Value(1.0)}), listed({TX(7605), Value(0.5)})})); t174955->put(NM(87), listed({listed({TX(8500), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2807}), listed({TX(863), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2807}), listed({TX(8501), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_2807}), listed({TX(8502), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w12687, "", 1, {}, 2))}), listed({TX(8503), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2806}), listed({TX(8504), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8505), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8506), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2806}), listed({TX(8507), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t174955->put(NM(1457), listed({listed({TX(8508), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8509), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t174955}; })});
}
// beach3 88820
Value w12694(const Call& c) { Globals& G = *now_; (void)c;     Value X_78068 = c[0]; Value z_78069 = c[1]; Value base10_78070 = c[2]; Value k_78071 = c[3]; Value sd_78072 = c[4]; 
Value shore6_78073 = add(({ const Value t174969[] = {sd_78072, X_78068}; call(G.SHORE_2432, undefined, t174969, uint32_t(2)); }), Value(6.0)); Value n3_78074 = ({ const Value t174970[] = {sd_78072, k_78071, X_78068, Value(((num(z_78069) * 0.42) + 230.0)), Value(((num(z_78069) * 0.15) + 70.0)), Value(((num(z_78069) * 0.05) + 22.0))}; call(G.N32_2815, undefined, t174970, uint32_t(6)); });
if (less(z_78069, shore6_78073, 0)) {
return ({ Value t174975 = ({ const Value t174971[] = {Value((num(base10_78070) - 0.6)), ({ const Value t174972[] = {Value(Jmax(2.3, (num(base10_78070) - 3.2))), Value(0.9), ({ const Value t174973[] = {z_78069, Value(58.0), shore6_78073}; call(G.ease_227, undefined, t174973, uint32_t(3)); })}; call(G.mix3_225, undefined, t174972, uint32_t(3)); }), ({ const Value t174974[] = {z_78069, Value(40.0), Value(57.0)}; call(G.ease_227, undefined, t174974, uint32_t(3)); })}; call(G.mix3_225, undefined, t174971, uint32_t(3)); }); add(t174975, Value((0.25 * num(n3_78074)))); });
}
return Value(((less(z_78069, Value(1500.0), 1) && less(({ const Value t174976[] = {sd_78072, k_78071, X_78068, z_78069, Value(0.3)}; call(G.key_2816, undefined, t174976, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_78069))) : (-8.0)));
}
// species 89349
Value w12728(const Call& c) { (void)c;     Value r_78128 = c[0]; 
return (less(r_78128, Value(0.4), 0) ? listed({TX(8514), Value(6.0), Value(13.0)}) : (less(r_78128, Value(0.62), 0) ? listed({TX(2092), Value(3.4), Value(6.0)}) : (less(r_78128, Value(0.84), 0) ? listed({TX(2101), Value(5.0), Value(9.0)}) : listed({TX(8510), Value(1.0), Value(2.0)}))));
}
// function 90651
Value w12853(const Call& c) { (void)c;   const Value k_78655 = c.fn->held_()[0];  Value v_78656 = c[0]; 
return Value(((num(v_78656) * num(k_78655)) + 14.0));
}
// function 90669
Value w12858(const Call& c) { (void)c;     Value p_78681 = c[0]; 
return element(p_78681, 1.0);
}
// function 90970
Value w12889(const Call& c) { (void)c;     Value p_78853 = c[0]; Value i_78854 = c[1]; 
return (equal(i_78854, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_78853);
}
// lawn 91167
Value w12917(const Call& c) { (void)c;     Value E2_78964 = c[0]; 
if (less(get(E2_78964, NM(950), SITE(117217)), Value(0.25), 0)) {
return undefined;
}
Value p_78965 = listed({TX(670), TX(982), TX(1270), TX(670), TX(8605)});
{ double k_78966 = 0.0;
for (; (k_78966 < 4.0); (k_78966 = (k_78966 + 1.0))) {
if (less(({ const Value t176674 = E2_78964; ({ const Value t176675[] = {Value((5.0 + k_78966))}; invoke(t176674, NM(152), SITE(117218), t176675, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t176676 = E2_78964; ({ const Value t176677[] = {Value((1.0 + k_78966)), Value(((-2.4) + (k_78966 * 1.5))), made(SHAPE(1894), {element(p_78965, Jmod((({ double t176678 = k_78966; (t176678 + Jmod(num(get(E2_78964, NM(135), SITE(117219))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_78966) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t176676, NM(936), SITE(117220), t176677, uint32_t(3)); }); });
}
} }
return undefined;
}
// ground 91513
Value w12956(const Call& c) { Globals& G = *now_; (void)c;   const Value w_79107 = c.fn->held_()[0]; const Value h4_79108 = c.fn->held_()[1];  Value X_79112 = c[0]; 
return Value((num(({ const Value t176985 = w_79107; ({ const Value t176986[] = {({ const Value t176987[] = {X_79112, get(h4_79108, NM(120), SITE(117444)), get(h4_79108, NM(121), SITE(117445))}; call(G.clamp4_224, undefined, t176987, uint32_t(3)); })}; invoke(t176985, NM(40), SITE(117446), t176986, uint32_t(1)); }); })) - 0.3));
}
// PLANTER 91916
Value w12976(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79153 = c[0]; Value w_79154 = c[1]; Value h4_79155 = c[2]; Value sd_79156 = c[3]; 
(void)({ const Value t177039 = B13_79153; ({ const Value t177040[] = {Value(((-num(w_79154)) / 2.0)), Value(0.0), w_79154, Value(0.5), element(G.STONE3_2882, 2.0)}; invoke(t177039, NM(107), SITE(117496), t177040, uint32_t(5)); }); });
(void)({ const Value t177041 = B13_79153; ({ const Value t177042[] = {Value(((-num(w_79154)) / 2.0)), Value(0.5), w_79154, h4_79155, sd_79156, Value(1.1)}; invoke(t177041, NM(71), SITE(117497), t177042, uint32_t(6)); }); });
Value c2_79157 = get(B13_79153, NM(154), SITE(117498));
(void)({ const Value t177043 = c2_79157; invoke(t177043, NM(174), SITE(117499), nullptr, uint32_t(0)); });
{ double i_79158 = 0.0;
for (; ({ double t177045 = i_79158; (t177045 < (num(w_79154) * 4.0)); }); (i_79158 = (i_79158 + 1.0))) {
{
double x_79159 = ({ double t177047 = ((-num(w_79154)) / 2.0); (t177047 + (num(w_79154) * num(({ const Value t177046[] = {sd_79156, Value(i_79158)}; call(G.hash_228, undefined, t177046, uint32_t(2)); })))); }); double y_79160 = (0.6 + (num(h4_79155) * num(({ const Value t177048[] = {sd_79156, Value(i_79158), Value(2.0)}; call(G.hash_228, undefined, t177048, uint32_t(3)); }))));
(void)({ const Value t177049 = c2_79157; ({ const Value t177050[] = {Value((x_79159 + 0.09)), Value(y_79160)}; invoke(t177049, NM(181), SITE(117500), t177050, uint32_t(2)); }); });
(void)({ const Value t177051 = c2_79157; ({ const Value t177052[] = {Value(x_79159), Value(y_79160), Value(0.09), Value(0.0), Value(G.TAU48_2928)}; invoke(t177051, NM(190), SITE(117501), t177052, uint32_t(5)); }); });
}
} }
(void)({ const Value t177056 = ({ const Value t177053 = B13_79153; ({ const Value t177054[] = {({ Value t177055 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t177055, double(i32(num(sd_79156)) & i32(3.0))); })}; invoke(t177053, NM(581), SITE(117502), t177054, uint32_t(1)); }); }); set(c2_79157, NM(25), t177056, SITE(117503)); t177056; });
(void)({ const Value t177057 = c2_79157; invoke(t177057, NM(176), SITE(117504), nullptr, uint32_t(0)); });
return undefined;
}
// round7 93278
Value w13021(const Call& c) { Globals& G = *now_; (void)c;     Value c2_79258 = c[0]; Value r_79259 = c[1]; 
(void)({ const Value t177231 = c2_79258; invoke(t177231, NM(174), SITE(117648), nullptr, uint32_t(0)); });
(void)({ const Value t177232 = c2_79258; ({ const Value t177233[] = {Value(0.0), Value(0.0), r_79259, Value(0.0), Value(G.TAU49_2977)}; invoke(t177232, NM(190), SITE(117649), t177233, uint32_t(5)); }); });
return undefined;
}
// ribs 93637
Value w13033(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79295 = c[0]; Value col_79296 = c[1]; 
for (Walk t177292(listed({Value((-6.0)), Value(5.66)})); t177292.next();) { Value x_79297 = t177292.now();
{
(void)({ const Value t177293 = B13_79295; ({ const Value t177294[] = {x_79297, Value(0.0), Value(0.34), Value(G.H3_3000), col_79296, Value(0.3)}; invoke(t177293, NM(107), SITE(117688), t177294, uint32_t(6)); }); });
{ double y_79298 = 0.5;
for (; ({ double t177296 = y_79298; (t177296 < G.H3_3000); }); (void)(y_79298 = (y_79298 + 0.8))) {
(void)({ const Value t177297 = B13_79295; ({ const Value t177298[] = {add(x_79297, Value(0.17)), Value(y_79298), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t177297, NM(246), SITE(117689), t177298, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// either2 95296
Value w13142(const Call& c) { (void)c;     Value K_79933 = c[0]; Value k_79934 = c[1]; 
return ({ const Value t179124 = element(({ Value t179122 = get(K_79933, NM(389), SITE(118704)); element(t179122, get(K_79933, NM(390), SITE(118705))); }), k_79934); truthy(t179124) ? t179124 : element(({ Value t179123 = get(K_79933, NM(389), SITE(118706)); element(t179123, get(K_79933, NM(392), SITE(118707))); }), k_79934); });
}
// iceblock 96227
Value w13208(const Call& c) { (void)c;     Value q2_80337 = c[0]; 
return ({ const Value t180189[] = {Value(5.0), Value(function(w13209, "", 1, {}, 2))}; call(q2_80337, undefined, t180189, uint32_t(2)); });
}
// soft6 96620
Value w13259(const Call& c) { Globals& G = *now_; (void)c;     Value K_80480 = c[0]; Value r_80481 = c[1]; Value q2_80482 = c[2]; Value a2_80483 = c[3]; 
Value key7_80484 = ({ const Value t180388 = ({ const Value t180386 = q2_80482; ({ const Value t180387[] = {Value(function(w13260, "", 1, {}, 2))}; invoke(t180386, NM(16), SITE(119457), t180387, uint32_t(1)); }); }); invoke(t180388, NM(17), SITE(119458), nullptr, uint32_t(0)); });
Value t_80485 = ({ const Value t180389 = G.SOFT4_3160; ({ const Value t180390[] = {key7_80484}; invoke(t180389, NM(191), SITE(119459), t180390, uint32_t(1)); }); });
if (({ Value t180391 = t_80485; equal(t180391, ({ 0.0; undefined; })); })) {
{
(void)(t_80485 = null);
Value o_80489 = (equal(Value(kindOf(globalOr(NM(5)))), TX(0)) ? null : ({ const Value t180392 = global(NM(5), SITE(119460)); ({ const Value t180393[] = {TX(18)}; invoke(t180392, NM(39), SITE(119461), t180393, uint32_t(1)); }); }));
if (truthy(o_80489)) {
{
(void)({ const double t180395 = ({ const double t180394 = 48.0; set(o_80489, NM(40), Value(t180394), SITE(119462)); t180394; }); set(o_80489, NM(27), Value(t180395), SITE(119463)); t180395; });
Value g2_80490 = ({ Value t180397; t180397 = ({ const Value t180398 = o_80489; const Value t180399 = get(t180398, NM(41), SITE(119464)); if (t180399.none()) goto L180396; ({ const Value t180400[] = {TX(19)}; call(t180399, t180398, t180400, uint32_t(1)); }); }); L180396: t180397; }); Value l_80491 = ({ Value t180402; t180402 = ({ const Value t180403 = g2_80490; if (t180403.none()) goto L180401; const Value t180404 = get(t180403, NM(42), SITE(119465)); if (t180404.none()) goto L180401; ({ const Value t180405[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t180404, t180403, t180405, uint32_t(6)); }); }); L180401: t180402; });
if (truthy(({ const Value t180409 = ({ Value t180407; t180407 = ({ const Value t180408 = l_80491; if (t180408.none()) goto L180406; get(t180408, NM(43), SITE(119466)); }); L180406: t180407; }); !truthy(t180409) ? t180409 : get(get(K_80480, NM(154), SITE(119467)), NM(3004), SITE(119468)); }))) {
{
for (Walk t180410(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t180410.next();) { const Value t180411 = listOf(t180410.now()); Value u_80492 = element(t180411, 0.0); Value v_80493 = element(t180411, 1.0);
(void)({ const Value t180412 = l_80491; ({ const Value t180413[] = {u_80492, ({ const Value t180414 = K_80480; ({ const Value t180415[] = {q2_80482, v_80493}; invoke(t180414, NM(248), SITE(119469), t180415, uint32_t(2)); }); })}; invoke(t180412, NM(43), SITE(119470), t180413, uint32_t(2)); }); });
}
(void)({ const Value t180416 = l_80491; set(g2_80490, NM(25), t180416, SITE(119471)); t180416; });
(void)({ const Value t180417 = g2_80490; ({ const Value t180418[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t180417, NM(44), SITE(119472), t180418, uint32_t(4)); }); });
(void)(t_80485 = o_80489);
}
}
}
}
if (less(get(G.SOFT4_3160, NM(192), SITE(119473)), Value(60.0), 1)) {
(void)({ const Value t180419 = G.SOFT4_3160; invoke(t180419, NM(193), SITE(119474), nullptr, uint32_t(0)); });
}
(void)({ const Value t180420 = G.SOFT4_3160; ({ const Value t180421[] = {key7_80484, t_80485}; invoke(t180420, NM(194), SITE(119475), t180421, uint32_t(2)); }); });
}
}
if (!truthy(t_80485)) {
return ({ const Value t180422[] = {K_80480, Value(0.0), Value(0.0), r_80481, q2_80482, a2_80483}; call(G.glow3_2428, undefined, t180422, uint32_t(6)); });
}
const Value t180423 = K_80480; needObject(t180423); Value c2_80486 = get(t180423, NM(154), SITE(119476)); Value g_80487 = get(c2_80486, NM(45), SITE(119477));
(void)({ const double t180424 = (num(g_80487) * Jmin(1.0, num(a2_80483))); set(c2_80486, NM(45), Value(t180424), SITE(119478)); t180424; });
(void)({ const Value t180425 = c2_80486; ({ const Value t180426[] = {t_80485, Value((-num(r_80481))), Value((-num(r_80481))), Value((2.0 * num(r_80481))), Value((2.0 * num(r_80481)))}; invoke(t180425, NM(46), SITE(119479), t180426, uint32_t(5)); }); });
(void)({ const Value t180427 = g_80487; set(c2_80486, NM(45), t180427, SITE(119480)); t180427; });
return undefined;
}
// sasa 96880
Value w13294(const Call& c) { Globals& G = *now_; (void)c;     Value s2_80750 = c[0]; 
Value m3_80751 = Value(array());
{ double i_80752 = 0.0;
for (; (i_80752 < 11.0); (i_80752 = (i_80752 + 1.0))) {
{
double u_80753 = (((i_80752 / 10.0) * 2.0) - 1.0); Value H6_80754 = ({ Value t180858 = ({ Value t180856 = listed({Value(0.7), Value(0.22), Value(0.48)}); element(t180856, Jmod(i_80752, 3.0)); }); add(t180858, Value((0.18 * num(({ const Value t180857[] = {s2_80750, Value(i_80752)}; call(G.hash_228, undefined, t180857, uint32_t(2)); }))))); }); double x_80755 = ((u_80753 * 0.62) + (0.05 * (num(({ const Value t180859[] = {s2_80750, Value(i_80752), Value(1.0)}; call(G.hash_228, undefined, t180859, uint32_t(3)); })) - 0.5)));
(void)({ const Value t180860 = m3_80751; ({ const Value t180861[] = {({ const Value t180862[] = {Value((u_80753 * 0.5)), Value(0.0), Value(x_80755), H6_80754, Value(0.009), Value(0.007)}; call(G.stick3_2438, undefined, t180862, uint32_t(6)); })}; invoke(t180860, NM(2), SITE(119662), t180861, uint32_t(1)); }); });
{ double e_80756 = 0.0;
for (; (e_80756 < 4.0); (e_80756 = (e_80756 + 1.0))) {
{
double a2_80757 = ((-0.5) + (((M_PI + 1.0) * ({ double t180865 = e_80756; (t180865 + (0.7 * (num(({ const Value t180864[] = {s2_80750, Value(i_80752), Value((5.0 + e_80756))}; call(G.hash_228, undefined, t180864, uint32_t(3)); })) - 0.5))); })) / 3.0)); double L3_80758 = (0.24 + (0.16 * num(({ const Value t180866[] = {s2_80750, Value(i_80752), Value((12.0 + e_80756))}; call(G.hash_228, undefined, t180866, uint32_t(3)); })))); double C6_80759 = std::cos(a2_80757); double S37_80760 = (std::sin(a2_80757) * 0.8); double w_80761 = 0.052; double X_80762 = (x_80755 + (C6_80759 * L3_80758)); double Y_80763 = (num(add(H6_80754, Value((S37_80760 * L3_80758)))) - (0.05 * std::fabs(C6_80759)));
(void)({ const Value t180867 = m3_80751; ({ const Value t180868[] = {listed({listed({Value(x_80755), H6_80754}), listed({Value(((x_80755 + ((C6_80759 * L3_80758) * 0.45)) - (S37_80760 * w_80761))), add(add(H6_80754, Value(((S37_80760 * L3_80758) * 0.5))), Value((C6_80759 * w_80761)))}), listed({Value(X_80762), Value(Jmax(0.01, Y_80763))}), listed({Value(((x_80755 + ((C6_80759 * L3_80758) * 0.45)) + (S37_80760 * w_80761))), Value((num(add(H6_80754, Value(((S37_80760 * L3_80758) * 0.5)))) - (C6_80759 * w_80761)))})})}; invoke(t180867, NM(2), SITE(119663), t180868, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t180869[] = {m3_80751}; call(G.many3_2437, undefined, t180869, uint32_t(1)); });
}
// at8 100756
Value w13495(const Call& c) { Globals& G = *now_; (void)c;     Value K_82039 = c[0]; Value T5_82040 = c[1]; 
(void)({ const double t183913 = 0.9; set(get(K_82039, NM(154), SITE(121213)), NM(177), Value(t183913), SITE(121214)); t183913; });
return ({ const Value t183914[] = {K_82039, get(T5_82040, NM(7), SITE(121215)), get(T5_82040, NM(8), SITE(121216)), get(T5_82040, NM(250), SITE(121217)), get(T5_82040, NM(254), SITE(121218))}; call(G.pen6_3148, undefined, t183914, uint32_t(5)); });
}
// scarecrow 101069
Value w13534(const Call& c) { Globals& G = *now_; (void)c;     Value K_82256 = c[0]; Value q2_82257 = c[1]; Value T5_82258 = c[2]; 
Value P15_82259 = ({ const Value t184575[] = {K_82256, T5_82258}; call(G.at8_3303, undefined, t184575, uint32_t(2)); }); Value f3_82260 = ({ const Value t184576[] = {K_82256}; call(G.near6_2424, undefined, t184576, uint32_t(1)); });
(void)({ const Value t184577 = P15_82259; ({ const Value t184578[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t184579[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_82260, undefined, t184579, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_82259, NM(250), SITE(121583))))))}; invoke(t184577, NM(261), SITE(121584), t184578, uint32_t(3)); }); });
(void)({ const Value t184580 = P15_82259; ({ const Value t184581[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t184582[] = {({ Value t184583 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t184583, double(i32(Jmod(num(get(q2_82257, NM(135), SITE(121585))), 3.0)) | i32(0.0))); })}; call(f3_82260, undefined, t184582, uint32_t(1)); })}; invoke(t184580, NM(260), SITE(121586), t184581, uint32_t(2)); }); });
(void)({ const Value t184584 = P15_82259; ({ const Value t184585[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t184586[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_82260, undefined, t184586, uint32_t(1)); })}; invoke(t184584, NM(246), SITE(121587), t184585, uint32_t(4)); }); });
(void)({ const Value t184587 = P15_82259; ({ const Value t184588[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t184589[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_82260, undefined, t184589, uint32_t(1)); })}; invoke(t184587, NM(260), SITE(121588), t184588, uint32_t(2)); }); });
if (less(get(P15_82259, NM(250), SITE(121589)), Value(9.0), 1)) {
(void)({ const Value t184590 = P15_82259; ({ const Value t184591[] = {TX(8756), Value(0.0), Value(1.7), Value(0.01), TX(2)}; invoke(t184590, NM(37), SITE(121590), t184591, uint32_t(5)); }); });
}
{ double e_82261 = 0.0;
for (; (e_82261 < 5.0); (e_82261 = (e_82261 + 1.0))) {
{
double a2_82262 = (3.0 + (e_82261 * 1.2));
(void)({ const Value t184593 = P15_82259; ({ const Value t184594[] = {listed({listed({listed({Value(a2_82262), Value(0.0)}), listed({Value(a2_82262), Value(0.9)})})}), ({ const Value t184595[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_82260, undefined, t184595, uint32_t(1)); }), Value(1.0)}; invoke(t184593, NM(261), SITE(121591), t184594, uint32_t(3)); }); });
double s2_82263 = std::sin(({ double t184596 = (num(get(K_82256, NM(148), SITE(121592))) * 6.0); (t184596 + e_82261); }));
(void)({ const Value t184597 = P15_82259; ({ const Value t184598[] = {listed({listed({listed({Value(a2_82262), Value(0.9)}), listed({Value((a2_82262 + 0.5)), Value((0.8 + (0.06 * s2_82263)))})})}), ({ const Value t184599 = K_82256; ({ const Value t184600[] = {({ const Value t184601 = K_82256; ({ const Value t184602[] = {({ const Value t184603 = get(K_82256, NM(186), SITE(121593)); ({ const Value t184604[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t184603, NM(282), SITE(121594), t184604, uint32_t(1)); }); }), G.WHITE24_3137, Value((0.3 + ((0.3 * s2_82263) * s2_82263)))}; invoke(t184601, NM(249), SITE(121595), t184602, uint32_t(3)); }); })}; invoke(t184599, NM(248), SITE(121596), t184600, uint32_t(1)); }); }), Value(1.2)}; invoke(t184597, NM(261), SITE(121597), t184598, uint32_t(3)); }); });
}
} }
return undefined;
}
// room 103026
Value w13699(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value before2_83117 = c[0]; Value after_83118 = c[1]; 
for (Walk t186730(listed({TX(6809), TX(3739), TX(6765), TX(8824)})); t186730.next();) { Value k_83119 = t186730.now();
{
Value b_83120 = ({ const Value t186731[] = {add(add(lengthOf(element(self, k_83119), SITE(122771)), before2_83117), after_83118)}; construct(global(NM(440), SITE(122772)), t186731, uint32_t(1)); });
(void)({ const Value t186732 = b_83120; ({ const Value t186733[] = {element(self, k_83119), before2_83117}; invoke(t186732, NM(194), SITE(122773), t186733, uint32_t(2)); }); });
(void)({ const Value t186734 = b_83120; put(self, k_83119, t186734); t186734; });
}
}
(void)({ const Value t186735 = self; const Value t186737 = get(t186735, NM(137), SITE(122774)); const Value t186738 = add(t186737, before2_83117); set(t186735, NM(137), t186738, SITE(122775)); t186738; });
return undefined;
}
// free 103310
Value w13737(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_83230 = c.fn->held_()[0];   
return ({ const Value t187031 = get(self, NM(327), SITE(123033)); ({ const Value t187032[] = {t_83230}; invoke(t187031, NM(955), SITE(123034), t187032, uint32_t(1)); }); });
}
// dim3 104281
Value w13787(const Call& c) { (void)c;     Value c2_83459 = c[0]; Value k_83460 = c[1]; 
return listed({Value((num(element(c2_83459, 0.0)) * num(k_83460))), Value((num(element(c2_83459, 1.0)) * num(k_83460))), Value((num(element(c2_83459, 2.0)) * num(k_83460)))});
}
// H_2 104430
Value w13799(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83497 = c[0]; Value K_83498 = c[1]; 
return (truthy(({ const bool t187344 = less(get(K_83498, NM(1091), SITE(123309)), Value(0.01), 1); !t187344 ? Value(t187344) : get(K_83498, NM(877), SITE(123310)); })) ? ({ const Value t187337[] = {({ const Value t187338[] = {sc_83497, K_83498}; call(G.S_2_3463, undefined, t187338, uint32_t(2)); }), ({ const Value t187339[] = {({ const Value t187340 = sc_83497; ({ const Value t187341[] = {get(K_83498, NM(877), SITE(123305)), Value(0.5)}; invoke(t187340, NM(296), SITE(123306), t187341, uint32_t(2)); }); }), get(K_83498, NM(576), SITE(123307))}; call(G.dim3_3448, undefined, t187339, uint32_t(2)); }), ({ const Value t187342[] = {get(K_83498, NM(1091), SITE(123308)), Value(0.12), Value(0.78)}; call(G.ease_227, undefined, t187342, uint32_t(3)); })}; call(G.mixc6_3447, undefined, t187337, uint32_t(3)); }) : ({ const Value t187343[] = {sc_83497, K_83498}; call(G.S_2_3463, undefined, t187343, uint32_t(2)); }));
}
// strut 104685
Value w13803(const Call& c) { Globals& G = *now_; (void)c;     Value L3_83509 = c[0]; Value a2_83510 = c[1]; Value p_83511 = c[2]; Value q2_83512 = c[3]; Value w_83513 = c[4]; Value c2_83514 = c[5]; 

(void)({ const Value t187359 = L3_83509; ({ const Value t187360[] = {f13804(p_83511, Value(0.0), Value((-num(w_83513))), 0.0, a2_83510), f13804(p_83511, Value(0.0), w_83513, 0.0, a2_83510), f13804(q2_83512, Value(0.0), w_83513, 0.0, a2_83510), f13804(q2_83512, Value(0.0), Value((-num(w_83513))), 0.0, a2_83510), c2_83514, Value(3.0)}; invoke(t187359, NM(1650), SITE(123318), t187360, uint32_t(6)); }); });
(void)({ const Value t187361 = L3_83509; ({ const Value t187362[] = {f13804(p_83511, Value((-num(w_83513))), Value(0.0), 0.0, a2_83510), f13804(p_83511, w_83513, Value(0.0), 0.0, a2_83510), f13804(q2_83512, w_83513, Value(0.0), 0.0, a2_83510), f13804(q2_83512, Value((-num(w_83513))), Value(0.0), 0.0, a2_83510), ({ const Value t187363[] = {c2_83514, Value(0.82)}; call(G.dim4_3474, undefined, t187363, uint32_t(2)); }), Value(3.0)}; invoke(t187361, NM(1650), SITE(123319), t187362, uint32_t(6)); }); });
return undefined;
}
// near9 105270
Value w13856(const Call& c) { Globals& G = *now_; (void)c;     Value w_83934 = c[0]; Value X_83935 = c[1]; 
if (truthy(({ const bool t188022 = !equal(get(get(w_83934, NM(78), SITE(123602)), NM(49), SITE(123603)), TX(42)); t188022 ? Value(t188022) : get(w_83934, NM(117), SITE(123604)); }))) {
return G.NONE4_3503;
}
Value m3_83936 = ({ const Value t188023 = G.M4_3502; ({ const Value t188024[] = {w_83934}; invoke(t188023, NM(191), SITE(123605), t188024, uint32_t(1)); }); });
if (!truthy(m3_83936)) {
(void)({ const Value t188025 = G.M4_3502; ({ const Value t188026[] = {w_83934, (m3_83936 = construct(global(NM(412), SITE(123606)), nullptr, uint32_t(0)))}; invoke(t188025, NM(194), SITE(123607), t188026, uint32_t(2)); }); });
}
double k_83937 = std::floor((num(X_83935) / G.CELL11_3495));
Value l_83938 = ({ const Value t188027 = m3_83936; ({ const Value t188028[] = {Value(k_83937)}; invoke(t188027, NM(191), SITE(123608), t188028, uint32_t(1)); }); });
if (!truthy(l_83938)) {
{
if (less(get(m3_83936, NM(192), SITE(123609)), Value(400.0), 1)) {
(void)({ const Value t188029 = m3_83936; invoke(t188029, NM(193), SITE(123610), nullptr, uint32_t(0)); });
}
(void)({ const Value t188030 = m3_83936; ({ const Value t188031[] = {Value(k_83937), (l_83938 = ({ const Value t188032 = w_83934; ({ const Value t188033[] = {Value((({ double t188034 = (k_83937 * G.CELL11_3495); (t188034 - G.REACH5_3496); }) - 2.0)), Value((({ double t188035 = ((k_83937 + 1.0) * G.CELL11_3495); (t188035 + G.REACH5_3496); }) + 2.0)), TX(48)}; invoke(t188032, NM(74), SITE(123611), t188033, uint32_t(3)); }); }))}; invoke(t188030, NM(194), SITE(123612), t188031, uint32_t(2)); }); });
}
}
return l_83938;
}
// function 105510
Value w13886(const Call& c) { Globals& G = *now_; (void)c;   const Value b_84107 = c.fn->held_()[0]; const Value t_84108 = c.fn->held_()[1];  Value v_84109 = c[0]; Value i_84110 = c[1]; 
return ({ const Value t188307[] = {v_84109, element(b_84107, i_84110), t_84108}; call(G.mix3_225, undefined, t188307, uint32_t(3)); });
}
// pickup 106680
Value w13945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84458 = c[0]; Value d_84459 = c[1]; Value c2_84460 = c[2]; Value t188691 = c[3]; if (t188691.undef()) t188691 = Value(0.0); Value people9_84461 = t188691; 
(void)({ const Value t188692 = self; ({ const Value t188693[] = {X_84458, d_84459}; invoke(t188692, NM(53), SITE(124055), t188693, uint32_t(2)); }); });
Value D10_84462 = add(d_84459, Value(1.9));
(void)({ const Value t188694 = self; ({ const Value t188695[] = {X_84458, add(X_84458, Value(5.3)), d_84459, D10_84462, Value(0.45), Value(1.02), c2_84460}; invoke(t188694, NM(107), SITE(124056), t188695, uint32_t(7)); }); });
(void)({ const Value t188696 = self; ({ const Value t188697[] = {add(X_84458, Value(2.2)), add(X_84458, Value(3.9)), add(d_84459, Value(0.05)), Value((num(D10_84462) - 0.05)), Value(1.02), Value(1.1), c2_84460}; invoke(t188696, NM(107), SITE(124057), t188697, uint32_t(7)); }); });
(void)({ const Value t188698 = self; ({ const Value t188699[] = {listed({listed({add(X_84458, Value(2.2)), Value(1.1), add(d_84459, Value(0.06))}), listed({add(X_84458, Value(4.3)), Value(1.1), add(d_84459, Value(0.06))}), listed({add(X_84458, Value(3.7)), Value(1.8), add(d_84459, Value(0.16))}), listed({add(X_84458, Value(2.35)), Value(1.8), add(d_84459, Value(0.16))})}), get(G.C2_3569, NM(281), SITE(124058))}; invoke(t188698, NM(674), SITE(124059), t188699, uint32_t(2)); }); });
(void)({ const Value t188700 = self; ({ const Value t188701[] = {add(X_84458, Value(2.35)), add(X_84458, Value(3.7)), add(d_84459, Value(0.16)), Value((num(D10_84462) - 0.16)), Value(1.8), Value(1.8), c2_84460}; invoke(t188700, NM(434), SITE(124060), t188701, uint32_t(7)); }); });
(void)({ const Value t188702 = self; ({ const Value t188703[] = {add(X_84458, Value(2.2)), add(d_84459, Value(0.06)), Value((num(D10_84462) - 0.06)), Value(1.1), Value(1.8), get(G.C2_3569, NM(281), SITE(124061))}; invoke(t188702, NM(109), SITE(124062), t188703, uint32_t(6)); }); });
(void)({ const Value t188704 = self; ({ const Value t188705[] = {listed({add(X_84458, Value(1.0)), add(X_84458, Value(4.35))}), Value((num(d_84459) - 0.03)), Value(0.4)}; invoke(t188704, NM(1458), SITE(124063), t188705, uint32_t(3)); }); });
{ double i_84463 = 0.0;
for (; less(Value(i_84463), people9_84461, 0); (i_84463 = (i_84463 + 1.0))) {
(void)({ const Value t188707 = self; ({ const Value t188708[] = {({ Value t188709 = add(X_84458, Value(0.35)); add(t188709, Value((i_84463 * 0.62))); }), add(d_84459, Value(0.5)), Value(1.12), Value(1.0)}; invoke(t188707, NM(1682), SITE(124064), t188708, uint32_t(4)); }); });
} }
return undefined;
}
// bus 107071
Value w13983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84767 = c[0]; Value d_84768 = c[1]; Value c2_84769 = c[2]; Value t189343 = c[3]; if (t189343.undef()) t189343 = listed({Value(204.0), Value(196.0), Value(176.0)}); Value trim_84770 = t189343; Value t189344 = c[4]; if (t189344.undef()) t189344 = Value(9.0); Value people9_84771 = t189344; 
(void)({ const Value t189345 = self; ({ const Value t189346[] = {add(X_84767, Value(4.0)), d_84768}; invoke(t189345, NM(53), SITE(124351), t189346, uint32_t(2)); }); });
double L3_84772 = 8.6; Value D10_84773 = add(d_84768, Value(2.3));
(void)({ const Value t189347 = self; ({ const Value t189348[] = {X_84767, add(X_84767, Value(L3_84772)), d_84768, D10_84773, Value(0.5), Value(2.85), c2_84769}; invoke(t189347, NM(107), SITE(124352), t189348, uint32_t(7)); }); });
(void)({ const Value t189349 = self; ({ const Value t189350[] = {X_84767, add(X_84767, Value(L3_84772)), Value(1.25), Value(1.42), Value((num(d_84768) - 0.015)), trim_84770}; invoke(t189349, NM(356), SITE(124353), t189350, uint32_t(6)); }); });
(void)({ const Value t189351 = self; ({ const Value t189352[] = {X_84767, add(X_84767, Value(L3_84772)), Value(2.5), Value(2.7), Value((num(d_84768) - 0.015)), ({ const Value t189353[] = {trim_84770, Value(0.92)}; call(G.dim8_3568, undefined, t189353, uint32_t(2)); })}; invoke(t189351, NM(356), SITE(124354), t189352, uint32_t(6)); }); });
{ double i_84774 = 0.0;
for (; (i_84774 < 7.0); (i_84774 = (i_84774 + 1.0))) {
(void)({ const Value t189355 = self; ({ const Value t189356[] = {({ Value t189357 = add(X_84767, Value(0.4)); add(t189357, Value((i_84774 * 1.02))); }), ({ Value t189358 = add(X_84767, Value(1.26)); add(t189358, Value((i_84774 * 1.02))); }), Value(1.55), Value(2.36), Value((num(d_84768) - 0.02)), ((Jmod(i_84774, 3.0) == 1.0) ? listed({Value(70.0), Value(76.0), Value(78.0)}) : get(G.C2_3569, NM(281), SITE(124355)))}; invoke(t189355, NM(356), SITE(124356), t189356, uint32_t(6)); }); });
} }
(void)({ const Value t189359 = self; ({ const Value t189360[] = {Value((num(add(X_84767, Value(L3_84772))) - 1.0)), Value((num(add(X_84767, Value(L3_84772))) - 0.25)), Value(0.62), Value(2.4), Value((num(d_84768) - 0.025)), ({ const Value t189361[] = {c2_84769, Value(0.72)}; call(G.dim8_3568, undefined, t189361, uint32_t(2)); })}; invoke(t189359, NM(356), SITE(124357), t189360, uint32_t(6)); }); });
(void)({ const Value t189362 = self; ({ const Value t189363[] = {Value((num(X_84767) - 0.015)), add(d_84768, Value(0.15)), Value((num(D10_84773) - 0.15)), Value(1.5), Value(2.45), ({ const Value t189364[] = {get(G.C2_3569, NM(281), SITE(124358)), Value(0.9)}; call(G.dim8_3568, undefined, t189364, uint32_t(2)); })}; invoke(t189362, NM(109), SITE(124359), t189363, uint32_t(6)); }); });
(void)({ const Value t189365 = self; ({ const Value t189366[] = {Value((num(X_84767) - 0.02)), add(d_84768, Value(0.1)), add(d_84768, Value(0.4)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t189365, NM(109), SITE(124360), t189366, uint32_t(6)); }); });
(void)({ const Value t189367 = self; ({ const Value t189368[] = {Value((num(X_84767) - 0.02)), Value((num(D10_84773) - 0.4)), Value((num(D10_84773) - 0.1)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t189367, NM(109), SITE(124361), t189368, uint32_t(6)); }); });
(void)({ const Value t189369 = self; ({ const Value t189370[] = {add(add(X_84767, Value(L3_84772)), Value(0.015)), add(d_84768, Value(0.12)), Value((num(D10_84773) - 0.12)), Value(1.4), Value(2.5), get(G.C2_3569, NM(281), SITE(124362))}; invoke(t189369, NM(109), SITE(124363), t189370, uint32_t(6)); }); });
(void)({ const Value t189371 = self; ({ const Value t189372[] = {listed({add(X_84767, Value(1.7)), Value((num(add(X_84767, Value(L3_84772))) - 2.0))}), Value((num(d_84768) - 0.03)), Value(0.5)}; invoke(t189371, NM(1458), SITE(124364), t189372, uint32_t(3)); }); });
(void)({ const Value t189373 = self; ({ const Value t189374[] = {add(X_84767, Value(1.2)), d_84768, add(d_84768, Value(0.3)), Value(0.0), Value(0.9), get(G.C2_3569, NM(779), SITE(124365))}; invoke(t189373, NM(109), SITE(124366), t189374, uint32_t(6)); }); });
(void)({ const Value t189375 = self; ({ const Value t189376[] = {X_84767, add(X_84767, Value(L3_84772)), d_84768, D10_84773, Value(2.86), Value(2.86), ({ const Value t189377[] = {c2_84769, Value(1.05)}; call(G.dim8_3568, undefined, t189377, uint32_t(2)); })}; invoke(t189375, NM(434), SITE(124367), t189376, uint32_t(7)); }); });
for (Walk t189378(listed({add(d_84768, Value(0.1)), Value((num(D10_84773) - 0.1))})); t189378.next();) { Value e_84775 = t189378.now();
{
(void)({ const Value t189379 = self; ({ const Value t189380[] = {add(X_84767, Value(0.2)), Value(3.2), e_84775, Value((num(add(X_84767, Value(L3_84772))) - 0.4)), Value(3.2), e_84775, Value(0.04), get(G.C2_3569, NM(1745), SITE(124368))}; invoke(t189379, NM(603), SITE(124369), t189380, uint32_t(8)); }); });
{ double i_84776 = 0.0;
for (; (i_84776 < 6.0); (i_84776 = (i_84776 + 1.0))) {
(void)({ const Value t189382 = self; ({ const Value t189383[] = {({ Value t189384 = add(X_84767, Value(0.3)); add(t189384, Value((i_84776 * 1.55))); }), e_84775, Value(2.86), Value(3.22), Value(0.035), get(G.C2_3569, NM(1745), SITE(124370))}; invoke(t189382, NM(478), SITE(124371), t189383, uint32_t(6)); }); });
} }
}
}
for (Walk t189385(listed({listed({Value(0.5), Value(0.8), Value(0.5), listed({Value(134.0), Value(86.0), Value(58.0)})}), listed({Value(3.6), Value(0.9), Value(0.42), listed({Value(92.0), Value(112.0), Value(124.0)})}), listed({Value(6.6), Value(0.7), Value(0.6), listed({Value(172.0), Value(146.0), Value(90.0)})})})); t189385.next();) { const Value t189386 = listOf(t189385.now()); Value e_84777 = element(t189386, 0.0); Value w_84778 = element(t189386, 1.0); Value h4_84779 = element(t189386, 2.0); Value q2_84780 = element(t189386, 3.0);
(void)({ const Value t189387 = self; ({ const Value t189388[] = {add(X_84767, e_84777), add(add(X_84767, e_84777), w_84778), add(d_84768, Value(1.0)), add(d_84768, Value(1.7)), Value(2.86), add(Value(2.86), h4_84779), q2_84780}; invoke(t189387, NM(107), SITE(124372), t189388, uint32_t(7)); }); });
}
{ double i_84781 = 0.0;
for (; less(Value(i_84781), people9_84771, 0); (i_84781 = (i_84781 + 1.0))) {
(void)({ const Value t189390 = self; ({ const Value t189391[] = {({ Value t189392 = add(X_84767, Value(0.55)); add(t189392, Value((i_84781 * 0.86))); }), add(d_84768, Value(0.28)), Value(2.92), Value(1.0)}; invoke(t189390, NM(1682), SITE(124373), t189391, uint32_t(4)); }); });
} }
for (Walk t189393(listed({add(X_84767, Value(0.5)), add(X_84767, Value(0.85))})); t189393.next();) { Value q2_84782 = t189393.now();
(void)({ const Value t189394 = self; ({ const Value t189395[] = {q2_84782, add(D10_84773, Value(0.03)), Value(0.5), Value(3.1), Value(0.03), get(G.C2_3569, NM(1745), SITE(124374))}; invoke(t189394, NM(478), SITE(124375), t189395, uint32_t(6)); }); });
}
return undefined;
}
// mixc9 109340
Value w14123(const Call& c) { (void)c;     Value a2_85528 = c[0]; Value b_85529 = c[1]; Value t_85530 = c[2]; 
return listed({({ Value t191451 = element(a2_85528, 0.0); add(t191451, Value((({ Value t191450 = element(b_85529, 0.0); (num(t191450) - num(element(a2_85528, 0.0))); }) * num(t_85530)))); }), ({ Value t191453 = element(a2_85528, 1.0); add(t191453, Value((({ Value t191452 = element(b_85529, 1.0); (num(t191452) - num(element(a2_85528, 1.0))); }) * num(t_85530)))); }), ({ Value t191455 = element(a2_85528, 2.0); add(t191455, Value((({ Value t191454 = element(b_85529, 2.0); (num(t191454) - num(element(a2_85528, 2.0))); }) * num(t_85530)))); })});
}
// constructor 109344
Value w14124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85531 = c[0]; Value stamps_85532 = c[1]; 
(void)({ const Value t191456 = gl_85531; set(self, NM(327), t191456, SITE(125440)); t191456; });
(void)({ const Value t191457 = stamps_85532; set(self, NM(146), t191457, SITE(125441)); t191457; });
(void)({ const Value t191460 = ({ const Value t191458 = gl_85531; ({ const Value t191459[] = {Value(G.S14_3639), Value(G.S14_3639)}; invoke(t191458, NM(1344), SITE(125442), t191459, uint32_t(2)); }); }); set(self, NM(1344), t191460, SITE(125443)); t191460; });
(void)({ const Value t191461 = construct(global(NM(412), SITE(125444)), nullptr, uint32_t(0)); set(self, NM(1635), t191461, SITE(125445)); t191461; });
(void)({ const Value t191462 = call(G.sheet3_3642, undefined, nullptr, uint32_t(0)); set(self, NM(154), t191462, SITE(125446)); t191462; });
(void)({ const Value t191464 = ({ const Value t191463[] = {Value((24.0 * 60000.0))}; construct(global(NM(1792), SITE(125447)), t191463, uint32_t(1)); }); set(self, NM(121), t191464, SITE(125448)); t191464; });
(void)({ const Value t191466 = ({ const Value t191465[] = {get(self, NM(121), SITE(125449))}; construct(global(NM(528), SITE(125450)), t191465, uint32_t(1)); }); set(self, NM(196), t191466, SITE(125451)); t191466; });
(void)({ const Value t191468 = ({ const Value t191467[] = {get(self, NM(121), SITE(125452))}; construct(global(NM(1165), SITE(125453)), t191467, uint32_t(1)); }); set(self, NM(878), t191468, SITE(125454)); t191468; });
return self;
}
// sheet 109728
Value w14179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85816 = c[0]; 
Value id_85817 = (truthy(get(q2_85816, NM(1609), SITE(125883))) ? add(TX(1941), get(q2_85816, NM(49), SITE(125879))) : ({ double t192008 = Jround(num(({ const Value t192006 = get(q2_85816, NM(120), SITE(125880)); !t192006.none() ? t192006 : get(q2_85816, NM(77), SITE(125881)); }))); add(Value(t192008), (({ Value t192007 = get(q2_85816, NM(120), SITE(125882)); !equal(t192007, ({ 0.0; undefined; })); }) ? TX(563) : TX(5810))); }));
Value A3_85818 = ({ const Value t192009 = get(self, NM(2623), SITE(125884)); ({ const Value t192010[] = {id_85817}; invoke(t192009, NM(191), SITE(125885), t192010, uint32_t(1)); }); });
if (!truthy(A3_85818)) {
(void)({ const Value t192011 = get(self, NM(2623), SITE(125886)); ({ const Value t192012[] = {id_85817, (A3_85818 = (truthy(get(q2_85816, NM(1609), SITE(125887))) ? ({ const Value t192013[] = {self, id_85817, q2_85816}; construct(G.LockSheet_3669, t192013, uint32_t(3)); }) : ({ const Value t192014[] = {self, id_85817, q2_85816}; construct(G.Sheet_3668, t192014, uint32_t(3)); })))}; invoke(t192011, NM(194), SITE(125888), t192012, uint32_t(2)); }); });
}
return A3_85818;
}
// function 110204
Value w14294(const Call& c) { (void)c;   const Value f3_86467 = c.fn->held_()[0];  Value q2_86470 = c[0]; 
return Value((({ Value t192934 = get(f3_86467, NM(77), SITE(126338)); less(t192934, Value((num(get(q2_86470, NM(120), SITE(126339))) - 0.05)), 1); }) && ({ Value t192935 = get(f3_86467, NM(77), SITE(126340)); less(t192935, add(get(q2_86470, NM(121), SITE(126341)), Value(0.05)), 0); })));
}
// measure 110609
Value w14397(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_86914 = c[0]; 
Value W9_86915 = get(d_86914, NM(4), SITE(126916)); double H6_86916 = ({ Value t193578 = get(d_86914, NM(654), SITE(126917)); (num(t193578) - num(get(d_86914, NM(1084), SITE(126918)))); }); double q2_86917 = Jmin(4.0, (110.0 / Jmax(num(W9_86915), H6_86916))); Value c2_86918 = get(get(self, NM(1324), SITE(126919)), NM(154), SITE(126920)); double w_86919 = Jmax(2.0, std::ceil((num(W9_86915) * q2_86917))); double h4_86920 = Jmax(2.0, std::ceil((H6_86916 * q2_86917)));
(void)({ const double t193579 = w_86919; set(get(c2_86918, NM(1523), SITE(126921)), NM(27), Value(t193579), SITE(126922)); t193579; });
(void)({ const double t193580 = h4_86920; set(get(c2_86918, NM(1523), SITE(126923)), NM(40), Value(t193580), SITE(126924)); t193580; });
(void)({ const Value t193581 = c2_86918; ({ const Value t193582[] = {Value(q2_86917), Value(0.0), Value(0.0), Value((-q2_86917)), Value((w_86919 / 2.0)), Value((h4_86920 + (num(get(d_86914, NM(1084), SITE(126925))) * q2_86917)))}; invoke(t193581, NM(1069), SITE(126926), t193582, uint32_t(6)); }); });
{ try {
(void)({ const Value t193584 = d_86914; ({ const Value t193585[] = {({ const Value t193586[] = {c2_86918, Value(0.0), Value((1.0 / q2_86917))}; construct(G.Brush_2885, t193586, uint32_t(3)); })}; invoke(t193584, NM(282), SITE(126927), t193585, uint32_t(1)); }); });
}
 catch (Thrown& t193583) { (void)t193583; Value e_86931 = t193583.v;
(void)({ const Value t193587 = global(NM(2330), SITE(126928)); ({ const Value t193588[] = {TX(8891), get(d_86914, NM(208), SITE(126929)), get(e_86931, NM(2644), SITE(126930))}; invoke(t193587, NM(36), SITE(126931), t193588, uint32_t(3)); }); });
return undefined;
} }
Value p_86921 = ({ const Value t193589[] = {get(get(({ const Value t193590 = c2_86918; ({ const Value t193591[] = {Value(0.0), Value(0.0), Value(w_86919), Value(h4_86920)}; invoke(t193590, NM(1070), SITE(126932), t193591, uint32_t(4)); }); }), NM(659), SITE(126933)), NM(1685), SITE(126934))}; construct(global(NM(1686), SITE(126935)), t193589, uint32_t(1)); });
double x02_86922 = w_86919; double x12_86923 = (-1.0); double y02_86924 = h4_86920; double y12_86925 = (-1.0);
Value rows4_86926 = Value(array());
{ double y_86932 = 0.0;
for (; (y_86932 < h4_86920); (y_86932 = (y_86932 + 1.0))) {
{
double a2_86933 = w_86919; double b_86934 = (-1.0); double n3_86935 = 0.0;
{ double x_86936 = 0.0; double i_86937 = (y_86932 * w_86919);
for (; (x_86936 < w_86919); (x_86936 = (x_86936 + 1.0)), (i_86937 = (i_86937 + 1.0))) {
{
double v_86938 = double(u32(num(element(p_86921, i_86937))) >> (u32(24.0) & 31));
if ((v_86938 > 20.0)) {
{
if (({ double t193594 = x_86936; (t193594 < x02_86922); })) {
(void)(x02_86922 = x_86936);
}
if (({ double t193595 = x_86936; (t193595 > x12_86923); })) {
(void)(x12_86923 = x_86936);
}
if (({ double t193596 = y_86932; (t193596 < y02_86924); })) {
(void)(y02_86924 = y_86932);
}
if (({ double t193597 = y_86932; (t193597 > y12_86925); })) {
(void)(y12_86925 = y_86932);
}
}
}
if ((v_86938 > 150.0)) {
{
if (({ double t193598 = x_86936; (t193598 < a2_86933); })) {
(void)(a2_86933 = x_86936);
}
if (({ double t193599 = x_86936; (t193599 > b_86934); })) {
(void)(b_86934 = x_86936);
}
(n3_86935 = (n3_86935 + 1.0));
}
}
}
} }
(void)({ const Value t193600 = rows4_86926; ({ const Value t193601[] = {listed({Value(a2_86933), Value(b_86934), Value(n3_86935)})}; invoke(t193600, NM(2), SITE(126936), t193601, uint32_t(1)); }); });
}
} }
if ((x12_86923 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t193602 = G.GLOWS_3662; ({ const Value t193603[] = {get(d_86914, NM(208), SITE(126937))}; invoke(t193602, NM(225), SITE(126938), t193603, uint32_t(1)); }); }))) {
{
double m3_86941 = (5.0 * q2_86917);
(void)(x02_86922 = Jmax(1.0, (x02_86922 - m3_86941)));
(void)(x12_86923 = Jmin((w_86919 - 2.0), (x12_86923 + m3_86941)));
(void)(y02_86924 = Jmax(1.0, (y02_86924 - m3_86941)));
}
}
(void)({ const Value t193608 = listed({Value(({ double t193604 = ((-num(W9_86915)) / 2.0); Jmax(t193604, f14398(Value((x02_86922 - 1.0)), w_86919, q2_86917)); })), Value(({ Value t193605 = get(d_86914, NM(1084), SITE(126939)); Jmax(num(t193605), num(f14399((y12_86925 + 2.0), h4_86920, q2_86917, d_86914))); })), Value(({ double t193606 = (num(W9_86915) / 2.0); Jmin(t193606, f14398(Value((x12_86923 + 2.0)), w_86919, q2_86917)); })), Value(({ Value t193607 = get(d_86914, NM(654), SITE(126940)); Jmin(num(t193607), num(f14399((y02_86924 - 1.0), h4_86920, q2_86917, d_86914))); }))}); set(d_86914, NM(107), t193608, SITE(126941)); t193608; });
if (!truthy(({ const Value t193609 = G.BOX4_3661; ({ const Value t193610[] = {get(d_86914, NM(56), SITE(126942))}; invoke(t193609, NM(57), SITE(126943), t193610, uint32_t(1)); }); }))) {
return undefined;
}
Value l_86929 = Value(array());
Value cur_86930 = null;
{ double y_86942 = (h4_86920 - 1.0);
for (; (y_86942 >= 0.0); (y_86942 = (y_86942 - 1.0))) {
{
const Value t193612 = listOf(element(rows4_86926, y_86942)); Value a2_86943 = element(t193612, 0.0); Value b_86944 = element(t193612, 1.0); Value n3_86945 = element(t193612, 2.0);
if ((((((num(b_86944) - num(a2_86943)) < ((2.0 / q2_86917) * q2_86917)) && less(b_86944, a2_86943, 0)) || ((((num(b_86944) - num(a2_86943)) + 1.0) / q2_86917) < 3.0)) || less(n3_86945, Value(((num(b_86944) - num(a2_86943)) * 0.55)), 0))) {
{
(void)(cur_86930 = null);
continue;
}
}
double L3_86946 = f14398(a2_86943, w_86919, q2_86917); double R4_86947 = f14398(add(b_86944, Value(1.0)), w_86919, q2_86917);
if (truthy(({ const Value t193614 = ({ const Value t193613 = cur_86930; !truthy(t193613) ? t193613 : Value((std::fabs((L3_86946 - num(element(cur_86930, 2.0)))) < (1.1 + (1.0 / q2_86917)))); }); !truthy(t193614) ? t193614 : Value((std::fabs((R4_86947 - num(element(cur_86930, 3.0)))) < (1.1 + (1.0 / q2_86917)))); }))) {
(void)({ Value t193616 = cur_86930; ({ const Value t193615 = f14399(y_86942, h4_86920, q2_86917, d_86914); put(t193616, Value(1.0), t193615); t193615; }); });
} else {
(void)({ const Value t193617 = l_86929; ({ const Value t193618[] = {(cur_86930 = listed({f14399((y_86942 + 1.0), h4_86920, q2_86917, d_86914), f14399(y_86942, h4_86920, q2_86917, d_86914), Value(L3_86946), Value(R4_86947)}))}; invoke(t193617, NM(2), SITE(126944), t193618, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t193623 = ({ const Value t193621 = ({ const Value t193619 = l_86929; ({ const Value t193620[] = {Value(function(w14400, "", 1, {}, 2))}; invoke(t193619, NM(52), SITE(126945), t193620, uint32_t(1)); }); }); ({ const Value t193622[] = {Value(0.0), Value(14.0)}; invoke(t193621, NM(226), SITE(126946), t193622, uint32_t(2)); }); }); set(d_86914, NM(1844), t193623, SITE(126947)); t193623; });
return undefined;
}
// flank3 111364
Value w14459(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87241 = c[0]; Value col_87242 = c[1]; Value tone3_87243 = c[2]; 
if (truthy(({ const Value t194066 = ({ const Value t194065 = ({ const Value t194064 = ({ const bool t194063 = !truthy(get(s2_87241, NM(154), SITE(127328))); t194063 ? Value(t194063) : get(tone3_87243, NM(341), SITE(127329)); }); truthy(t194064) ? t194064 : Value(!truthy(get(tone3_87243, NM(946), SITE(127330)))); }); truthy(t194065) ? t194065 : Value(less(get(s2_87241, NM(4), SITE(127331)), Value(2.5), 0)); }); truthy(t194066) ? t194066 : Value(!equal(get(s2_87241, NM(56), SITE(127332)), TX(2462))); }))) {
return col_87242;
}
Value l_87244 = Value(array());
for (Walk t194067(listed({Value(0.04), Value(0.96)})); t194067.next();) { Value u_87246 = t194067.now();
for (Walk t194068(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t194068.next();) { Value v_87247 = t194068.now();
{
Value x_87248 = ({ Value t194069 = get(s2_87241, NM(237), SITE(127333)); add(t194069, Value((num(u_87246) * num(get(s2_87241, NM(4), SITE(127334)))))); }); Value y_87249 = ({ Value t194070 = get(s2_87241, NM(239), SITE(127335)); add(t194070, Value((num(v_87247) * num(get(s2_87241, NM(197), SITE(127336)))))); });
if (truthy(({ const Value t194071[] = {get(s2_87241, NM(236), SITE(127337)), x_87248, y_87249}; call(G.inside9_3674, undefined, t194071, uint32_t(3)); }))) {
(void)({ const Value t194072 = l_87244; ({ const Value t194073[] = {({ const Value t194074 = tone3_87243; ({ const Value t194075[] = {x_87248, y_87249}; invoke(t194074, NM(946), SITE(127338), t194075, uint32_t(2)); }); })}; invoke(t194072, NM(2), SITE(127339), t194073, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_87244, SITE(127340)), Value(5.0), 0)) {
return col_87242;
}
(void)({ const Value t194076 = l_87244; ({ const Value t194077[] = {Value(function(w14460, "", 2, {}, 2))}; invoke(t194076, NM(67), SITE(127341), t194077, uint32_t(1)); }); });
Value m3_87245 = element(l_87244, std::floor((num(lengthOf(l_87244, SITE(127342))) * 0.6)));
return (({ Value t194080 = ({ const Value t194078[] = {m3_87245}; call(G.lum_3675, undefined, t194078, uint32_t(1)); }); less(t194080, add(({ const Value t194079[] = {col_87242}; call(G.lum_3675, undefined, t194079, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_87245 : col_87242);
}
// MID 112205
Value w14481(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID2_3776);
}
// steam 112222
Value w14498(const Call& c) { Globals& G = *now_; (void)c;      
return G.steam2_7020;
}
// function 112362
Value w14512(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87326 = c.fn->held_()[0]; const Value Q4_87325 = c.fn->held_()[1]; const Value dt_87320 = c.fn->held_()[2];  Value i_87334 = c[0]; 
return ({ const Value t194223[] = {element(get(P15_87326, NM(197), SITE(127450)), i_87334), element(get(Q4_87325, NM(197), SITE(127451)), i_87334), Value(f14510(11.0, dt_87320))}; call(G.mix8_3711, undefined, t194223, uint32_t(3)); });
}
// near11 113238
Value w14547(const Call& c) { (void)c;     Value w_87508 = c[0]; Value X_87509 = c[1]; 
return Value((less(X_87509, Value((num(get(get(w_87508, NM(117), SITE(127768)), NM(77), SITE(127769))) - 420.0)), 1) && less(X_87509, add(({ Value t194748 = get(get(w_87508, NM(117), SITE(127770)), NM(77), SITE(127771)); add(t194748, get(get(w_87508, NM(117), SITE(127772)), NM(75), SITE(127773))); }), Value(500.0)), 0)));
}
// function 114122
Value w14572(const Call& c) { (void)c;     Value q2_87577 = c[0]; 
return Value((truthy(get(q2_87577, NM(3221), SITE(127855))) ? 1.0 : 0.0));
}
// stalls2 114243
Value w14578(const Call& c) { (void)c;     Value w_87591 = c[0]; Value X_87592 = c[1]; 
Value R4_87593 = ({ const Value t194875 = get(({ const Value t194873 = w_87591; ({ const Value t194874[] = {X_87592}; invoke(t194873, NM(112), SITE(127869), t194874, uint32_t(1)); }); }), NM(115), SITE(127870)); truthy(t194875) ? t194875 : Value(object()); });
return Value((equal(get(get(w_87591, NM(78), SITE(127875)), NM(49), SITE(127876)), TX(57)) ? (truthy(get(R4_87593, NM(1575), SITE(127871))) ? 5.6 : 0.0) : ((equal(get(get(w_87591, NM(78), SITE(127872)), NM(49), SITE(127873)), TX(74)) && !equal(get(R4_87593, NM(116), SITE(127874)), TX(39))) ? 7.3 : 0.0)));
}
// G17 114941
Value f14687(Value q2_88184, Value up6_88173, Value LG_88040, Box* i_88158, Value lp_88174, Value at15_88043, double o_88175, Value oy_88023) { 
Value p_88185 = (equal(q2_88184, up6_88173) ? (truthy(get(element(LG_88040, i_88158->v), NM(1699), SITE(129105))) ? element(LG_88040, i_88158->v) : element(LG_88040, add(i_88158->v, Value(1.0)))) : lp_88174);
return f14664(p_88185, Value(o_88175), Value((num(get(p_88185, NM(215), SITE(129106))) - 0.6)), oy_88023);
}
// function 115029
Value w14708(const Call& c) { (void)c;   const Value X2_88249 = c.fn->held_()[0]; const Value r_88250 = c.fn->held_()[1];  Value q2_88251 = c[0]; 
return Value((less(X2_88249, Value(((num(get(q2_88251, NM(77), SITE(129144))) - num(r_88250)) - 20.0)), 1) && less(X2_88249, add(add(get(q2_88251, NM(75), SITE(129145)), r_88250), Value(20.0)), 0)));
}
// q42 115238
Value f14750(Value A3_88440, Value B13_88441, Value C6_88442, Value D10_88443, Value c3_88444, Value d_88432, Value L3_88381) { 
return (less(d_88432, Value(0.0), 1) ? ({ const Value t196708 = L3_88381; ({ const Value t196709[] = {A3_88440, B13_88441, C6_88442, D10_88443, c3_88444, Value(3.0)}; invoke(t196708, NM(1650), SITE(129496), t196709, uint32_t(6)); }); }) : ({ const Value t196710 = L3_88381; ({ const Value t196711[] = {B13_88441, A3_88440, D10_88443, C6_88442, c3_88444, Value(3.0)}; invoke(t196710, NM(1650), SITE(129497), t196711, uint32_t(6)); }); }));
}
// function 115357
Value w14780(const Call& c) { (void)c;   Box* X_88564 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_88565 = c[0]; 
return Value((({ Value t196919 = add(X_88564->v, Value(1.8)); less(t196919, get(q2_88565, NM(77), SITE(129680)), 1); }) && ({ Value t196920 = X_88564->v; less(t196920, add(get(q2_88565, NM(75), SITE(129681)), Value(0.1)), 0); })));
}
// function 115447
Value w14799(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value X_88667 = c.fn->held_()[0]; const Value out10_88628 = c.fn->held_()[1]; const Value p_88668 = c.fn->held_()[2]; const Value side7_88654 = c.fn->held_()[3]; const Value lat2_88671 = c.fn->held_()[4]; const Value h4_88673 = c.fn->held_()[5]; const Value w_88634 = c.fn->held_()[6];  const Value t197087 = listOf(c[0]); Value a3_88696 = element(t197087, 0.0); Value b2_88697 = element(t197087, 1.0); 
return Value(({ double t197092 = std::fabs((num(({ const Value t197088 = self; ({ const Value t197089[] = {(truthy(b2_88697) ? ({ const Value t197090 = self; ({ const Value t197091[] = {add(X_88667, b2_88697), out10_88628}; invoke(t197090, NM(188), SITE(129831), t197091, uint32_t(2)); }); }) : p_88668), side7_88654, add(Value(std::fabs(num(lat2_88671))), a3_88696), add(X_88667, b2_88697)}; invoke(t197088, NM(1194), SITE(129832), t197089, uint32_t(4)); }); })) - num(h4_88673))); (t197092 > (equal(get(get(w_88634, NM(78), SITE(129833)), NM(49), SITE(129834)), TX(34)) ? 4.0 : 7.0)); }));
}
// legs 115968
Value w14857(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V4_89089 = c[0]; Value ax2_89090 = c[1]; Value az_89091 = c[2]; Value ua_89092 = c[3]; Value bx2_89093 = c[4]; Value bz_89094 = c[5]; Value ub_89095 = c[6]; Value y_89096 = c[7]; Value y02_89097 = c[8]; Value down5_89098 = c[9]; Value c2_89099 = c[10]; 
double h4_89100 = ({ Value t198044 = get(c2_89099, NM(240), SITE(131021)); (num(t198044) - num(get(c2_89099, NM(239), SITE(131022)))); }); double v_89101 = Jmin(0.995, (({ Value t198045 = get(c2_89099, NM(240), SITE(131023)); (num(t198045) - num((less(get(c2_89099, NM(239), SITE(131026)), Value(0.04), 1) ? add(get(c2_89099, NM(239), SITE(131024)), Value(0.16)) : Value((Jmax(num(get(c2_89099, NM(239), SITE(131025))), 0.0) + 0.06))))); }) / h4_89100)); double k_89102 = Jmax(num(y02_89097), num(y_89096)); Value g_89103 = add(y_89096, down5_89098);
(void)({ const Value t198046 = V4_89089; ({ const Value t198047[] = {ax2_89090, g_89103, az_89091, ua_89092, Value(v_89101), bx2_89093, g_89103, bz_89094, ub_89095, Value(v_89101), bx2_89093, Value(k_89102), bz_89094, ub_89095, Value((v_89101 - 0.002)), ax2_89090, g_89103, az_89091, ua_89092, Value(v_89101), bx2_89093, Value(k_89102), bz_89094, ub_89095, Value((v_89101 - 0.002)), ax2_89090, Value(k_89102), az_89091, ua_89092, Value((v_89101 - 0.002))}; invoke(t198046, NM(2), SITE(131027), t198047, uint32_t(30)); }); });
return undefined;
}
// nose 119233
Value w15079(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90099 = c[0]; 
(void)({ const Value t200681 = P15_90099; ({ const Value t200682[] = {({ const Value t200683[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_3902, undefined, t200683, uint32_t(7)); }), TX(1409), Value(0.25)}; invoke(t200681, NM(196), SITE(132783), t200682, uint32_t(3)); }); });
(void)({ Value t200684 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f4855(P15_90099, t200684, TX(12), made(SHAPE(2103), {Value(246.0), Value(56.0), Value(1.1), Value(0.0)})); });
(void)({ const Value t200685 = P15_90099; ({ const Value t200686[] = {TX(9017), Value(2.6), TX(1477), Value(1.0)}; invoke(t200685, NM(198), SITE(132784), t200686, uint32_t(4)); }); });
(void)({ const Value t200687[] = {P15_90099, Value(201.0), Value(104.0)}; call(G.wipe2_3917, undefined, t200687, uint32_t(3)); });
(void)({ const Value t200688 = P15_90099; ({ const Value t200689[] = {TX(9018), Value(0.7), TX(2550), Value(0.7)}; invoke(t200688, NM(198), SITE(132785), t200689, uint32_t(4)); }); });
Value d_90100 = ({ const Value t200690[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan2_3902, undefined, t200690, uint32_t(7)); });
(void)({ const Value t200691[] = {P15_90099, d_90100, Value(96.0), Value(128.0)}; call(G.hole2_3925, undefined, t200691, uint32_t(4)); });
(void)({ const Value t200692[] = {P15_90099, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(2577), Value(0.7), Value(1.4)}; call(G.slats_3924, undefined, t200692, uint32_t(9)); });
(void)({ const Value t200693 = P15_90099; ({ const Value t200694[] = {d_90100, Value(1.6), TX(1476), Value(0.8)}; invoke(t200693, NM(198), SITE(132786), t200694, uint32_t(4)); }); });
for (Walk t200695(listed({Value(82.0), Value(102.0)})); t200695.next();) { Value x_90101 = t200695.now();
{
(void)({ const Value t200696 = P15_90099; ({ const Value t200697[] = {TX(202), ({ const Value t200698[] = {Value((num(x_90101) - 8.0)), Value(98.0), add(x_90101, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3900, undefined, t200698, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t200696, NM(272), SITE(132787), t200697, uint32_t(3)); }); });
(void)({ const Value t200699 = P15_90099; ({ const Value t200700[] = {({ const Value t200701[] = {Value((num(x_90101) - 8.0)), Value(98.0), add(x_90101, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3900, undefined, t200701, uint32_t(5)); }), Value(1.2), TX(1476), Value(1.0)}; invoke(t200699, NM(1847), SITE(132788), t200700, uint32_t(4)); }); });
}
}
(void)({ const Value t200702 = P15_90099; ({ const Value t200703[] = {TX(1905), ({ const Value t200704[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx_3900, undefined, t200704, uint32_t(5)); })}; invoke(t200702, NM(272), SITE(132789), t200703, uint32_t(2)); }); });
(void)({ const Value t200705 = P15_90099; ({ const Value t200706[] = {({ const Value t200707[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx_3900, undefined, t200707, uint32_t(5)); }), TX(2555)}; invoke(t200705, NM(121), SITE(132790), t200706, uint32_t(2)); }); });
(void)({ const Value t200708[] = {P15_90099, Value(48.0), Value(72.0), TX(1499), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_7049, undefined, t200708, uint32_t(7)); });
(void)({ const Value t200709 = P15_90099; ({ const Value t200710[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t200709, NM(600), SITE(132791), t200710, uint32_t(4)); }); });
for (Walk t200711(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t200711.next();) { Value x_90102 = t200711.now();
(void)({ const Value t200712 = P15_90099; ({ const Value t200713[] = {({ const Value t200714[] = {Value((num(x_90102) - 3.0)), Value(352.0), add(x_90102, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx_3900, undefined, t200714, uint32_t(5)); }), TX(1479)}; invoke(t200712, NM(196), SITE(132792), t200713, uint32_t(2)); }); });
}
(void)({ const Value t200715 = P15_90099; ({ const Value t200716[] = {({ const Value t200717[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx_3900, undefined, t200717, uint32_t(5)); }), TX(1479)}; invoke(t200715, NM(121), SITE(132793), t200716, uint32_t(2)); }); });
return undefined;
}
// back 120168
Value w15153(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90237 = c[0]; 
(void)({ const Value t201807[] = {P15_90237, TX(9074)}; call(G.line5_3923, undefined, t201807, uint32_t(2)); });
(void)({ const Value t201808 = P15_90237; ({ const Value t201809[] = {({ const Value t201810[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan2_3902, undefined, t201810, uint32_t(5)); }), TX(1470), Value(0.7)}; invoke(t201808, NM(196), SITE(133093), t201809, uint32_t(3)); }); });
(void)({ const Value t201811 = P15_90237; ({ const Value t201812[] = {({ const Value t201813[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx_3900, undefined, t201813, uint32_t(5)); }), TX(1476), Value(0.85)}; invoke(t201811, NM(196), SITE(133094), t201812, uint32_t(3)); }); });
(void)({ const Value t201814[] = {P15_90237, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(9075), Value(true), Value(3.0), TX(8926)}; call(G.lam_7046, undefined, t201814, uint32_t(6)); });
(void)({ const Value t201815 = P15_90237; ({ const Value t201816[] = {TX(1475), ({ const Value t201817[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx_3900, undefined, t201817, uint32_t(5)); })}; invoke(t201815, NM(272), SITE(133095), t201816, uint32_t(2)); }); });
(void)({ const Value t201818 = P15_90237; ({ const Value t201819[] = {({ const Value t201820[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx_3900, undefined, t201820, uint32_t(5)); }), TX(8926)}; invoke(t201818, NM(121), SITE(133096), t201819, uint32_t(2)); }); });
return undefined;
}
// nose 121643
Value w15266(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90518 = c[0]; 
(void)({ const Value t203287 = P15_90518; ({ const Value t203288[] = {({ const Value t203289[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3900, undefined, t203289, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t203287, NM(196), SITE(133552), t203288, uint32_t(2)); }); });
(void)({ const Value t203290 = P15_90518; ({ const Value t203291[] = {({ const Value t203292[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_3899, undefined, t203292, uint32_t(4)); }), TX(1409), Value(0.9)}; invoke(t203290, NM(196), SITE(133553), t203291, uint32_t(3)); }); });
(void)({ const Value t203293 = P15_90518; ({ const Value t203294[] = {({ const Value t203295[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_3899, undefined, t203295, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1477), Value(0.06)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t203293, NM(1848), SITE(133554), t203294, uint32_t(4)); }); });
(void)({ const Value t203296 = P15_90518; ({ const Value t203297[] = {({ const Value t203298[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx_3900, undefined, t203298, uint32_t(5)); }), TX(2594)}; invoke(t203296, NM(196), SITE(133555), t203297, uint32_t(2)); }); });
(void)({ const Value t203299 = P15_90518; ({ const Value t203300[] = {({ const Value t203301[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx_3900, undefined, t203301, uint32_t(5)); }), TX(2555)}; invoke(t203299, NM(196), SITE(133556), t203300, uint32_t(2)); }); });
(void)({ const Value t203302 = P15_90518; ({ const Value t203303[] = {TX(9162), Value(2.2), TX(2594), Value(1.0)}; invoke(t203302, NM(198), SITE(133557), t203303, uint32_t(4)); }); });
(void)({ const Value t203304 = P15_90518; ({ const Value t203305[] = {({ const Value t203306[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx_3900, undefined, t203306, uint32_t(5)); }), TX(1479)}; invoke(t203304, NM(121), SITE(133558), t203305, uint32_t(2)); }); });
(void)({ const Value t203307[] = {P15_90518, Value(46.0), Value(40.0)}; call(G.drawbar_3996, undefined, t203307, uint32_t(3)); });
return undefined;
}
// back 122866
Value w15351(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90763 = c[0]; 
(void)({ const Value t204775[] = {P15_90763, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_4022, undefined, t204775, uint32_t(5)); });
(void)({ const Value t204776[] = {P15_90763, ({ const Value t204777[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3900, undefined, t204777, uint32_t(4)); }), Value(function(w15352, "", 0, {P15_90763}, 2))}; call(G.inside10_3907, undefined, t204776, uint32_t(3)); });
(void)({ const Value t204778[] = {P15_90763, TX(46), ({ const Value t204779[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx_3900, undefined, t204779, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204778, uint32_t(3)); });
(void)({ const Value t204780[] = {P15_90763, TX(1905), ({ const Value t204781[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx_3900, undefined, t204781, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204780, uint32_t(3)); });
return undefined;
}
// rear 124721
Value w15437(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91208 = c[0]; 
Value B13_91209 = ({ const Value t208331[] = {G.S82_4043, TX(9964)}; call(G.hull4_4031, undefined, t208331, uint32_t(2)); });
(void)({ const Value t208332 = P15_91208; ({ const Value t208333[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t208332, NM(568), SITE(135265), t208333, uint32_t(3)); }); });
(void)({ const Value t208334 = P15_91208; ({ const Value t208335[] = {({ const Value t208336[] = {TX(9965)}; call(G.m_4030, undefined, t208336, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t208334, NM(196), SITE(135266), t208335, uint32_t(2)); }); });
(void)({ const Value t208337 = P15_91208; ({ const Value t208338[] = {({ const Value t208339[] = {TX(9965)}; call(G.m_4030, undefined, t208339, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.8)})})}; invoke(t208337, NM(251), SITE(135267), t208338, uint32_t(4)); }); });
(void)({ const Value t208340 = P15_91208; ({ const Value t208341[] = {B13_91209}; invoke(t208340, NM(196), SITE(135268), t208341, uint32_t(1)); }); });
(void)({ const Value t208342[] = {P15_91208, B13_91209, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round10_4034, undefined, t208342, uint32_t(6)); });
(void)({ const Value t208343 = P15_91208; ({ const Value t208344[] = {({ const Value t208345[] = {TX(9966)}; call(G.m_4030, undefined, t208345, uint32_t(1)); }), TX(1477)}; invoke(t208343, NM(196), SITE(135269), t208344, uint32_t(2)); }); });
(void)({ const Value t208346 = P15_91208; ({ const Value t208347[] = {({ const Value t208348[] = {TX(9967)}; call(G.m_4030, undefined, t208348, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t208346, NM(251), SITE(135270), t208347, uint32_t(4)); }); });
(void)({ const Value t208349 = P15_91208; ({ const Value t208350[] = {({ const Value t208351[] = {TX(9968)}; call(G.s_4029, undefined, t208351, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(1470), Value(0.28)}), listed({Value(0.6), TX(1409), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t208349, NM(1848), SITE(135271), t208350, uint32_t(4)); }); });
Value G17_91210 = ({ const Value t208352[] = {TX(9969)}; call(G.s_4029, undefined, t208352, uint32_t(1)); });
(void)({ const Value t208353 = P15_91208; ({ const Value t208354[] = {G17_91210, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t208353, NM(121), SITE(135272), t208354, uint32_t(2)); }); });
(void)({ const Value t208355 = P15_91208; ({ const Value t208356[] = {G17_91210, Value(0.35), TX(1477), Value(0.7)}; invoke(t208355, NM(1847), SITE(135273), t208356, uint32_t(4)); }); });
(void)({ const Value t208357 = P15_91208; ({ const Value t208358[] = {({ const Value t208359[] = {TX(9970)}; call(G.s_4029, undefined, t208359, uint32_t(1)); }), TX(1477)}; invoke(t208357, NM(121), SITE(135274), t208358, uint32_t(2)); }); });
{ double y_91214 = 45.0;
for (; (y_91214 < 82.0); (void)(y_91214 = (y_91214 + 1.7))) {
(void)({ const Value t208361 = P15_91208; ({ const Value t208362[] = {glue({TX(9971), Value(y_91214), TX(2547), Value((88.0 + ((y_91214 - 45.0) * 0.1))), TX(1), Value(y_91214)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t208361, NM(1847), SITE(135275), t208362, uint32_t(4)); }); });
} }
for (Walk t208363(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t208363.next();) { const Value t208364 = listOf(t208363.now()); Value x_91215 = element(t208364, 0.0); Value y_91216 = element(t208364, 1.0);
(void)({ const Value t208365 = P15_91208; ({ const Value t208366[] = {({ const Value t208367[] = {x_91215, y_91216, Value(0.55)}; call(G.ring4_4032, undefined, t208367, uint32_t(3)); }), TX(2594), Value(0.9)}; invoke(t208365, NM(121), SITE(135276), t208366, uint32_t(3)); }); });
}
(void)({ const Value t208368 = P15_91208; ({ const Value t208369[] = {({ const Value t208370[] = {TX(9972)}; call(G.m_4030, undefined, t208370, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.5), TX(1470), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.22)})})}; invoke(t208368, NM(251), SITE(135277), t208369, uint32_t(4)); }); });
(void)({ const Value t208371 = P15_91208; ({ const Value t208372[] = {TX(9973), Value(0.45), TX(2550), Value(0.7)}; invoke(t208371, NM(1847), SITE(135278), t208372, uint32_t(4)); }); });
(void)({ const Value t208373 = P15_91208; ({ const Value t208374[] = {TX(9974), Value(0.3), TX(2550), Value(0.4)}; invoke(t208373, NM(1847), SITE(135279), t208374, uint32_t(4)); }); });
(void)({ const Value t208375 = P15_91208; ({ const Value t208376[] = {({ const Value t208377[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_4033, undefined, t208377, uint32_t(5)); }), TX(1477)}; invoke(t208375, NM(121), SITE(135280), t208376, uint32_t(2)); }); });
(void)({ const Value t208378 = P15_91208; ({ const Value t208379[] = {({ const Value t208380[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_4033, undefined, t208380, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t208378, NM(1847), SITE(135281), t208379, uint32_t(4)); }); });
{ double y_91217 = 67.2;
for (; (y_91217 < 86.0); (void)(y_91217 = (y_91217 + 1.75))) {
{
double e_91218 = ((y_91217 < 70.0) ? ((70.0 - y_91217) * 1.0) : ((y_91217 > 82.0) ? ((y_91217 - 82.0) * 1.0) : 0.0));
(void)({ const Value t208382 = P15_91208; ({ const Value t208383[] = {glue({TX(1694), Value((3.0 + e_91218)), TX(1), Value(y_91217), TX(2547), Value((60.2 - e_91218)), TX(1), Value(y_91217)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t208382, NM(1847), SITE(135282), t208383, uint32_t(4)); }); });
}
} }
for (Walk t208384(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t208384.next();) { const Value t208385 = listOf(t208384.now()); Value x_91219 = element(t208385, 0.0); Value y_91220 = element(t208385, 1.0);
(void)({ const Value t208386 = P15_91208; ({ const Value t208387[] = {({ const Value t208388[] = {x_91219, y_91220, Value(0.5)}; call(G.ring4_4032, undefined, t208388, uint32_t(3)); }), TX(2594), Value(0.9)}; invoke(t208386, NM(121), SITE(135283), t208387, uint32_t(3)); }); });
}
Value L3_91211 = ({ const Value t208389[] = {TX(9975)}; call(G.s_4029, undefined, t208389, uint32_t(1)); });
(void)({ const Value t208390 = P15_91208; ({ const Value t208391[] = {TX(46), ({ const Value t208392[] = {TX(9976)}; call(G.s_4029, undefined, t208392, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t208390, NM(272), SITE(135284), t208391, uint32_t(3)); }); });
(void)({ const Value t208393 = P15_91208; ({ const Value t208394[] = {TX(1905), ({ const Value t208395[] = {TX(9977)}; call(G.s_4029, undefined, t208395, uint32_t(1)); })}; invoke(t208393, NM(272), SITE(135285), t208394, uint32_t(2)); }); });
(void)({ const Value t208396 = P15_91208; ({ const Value t208397[] = {TX(2569), ({ const Value t208398[] = {TX(9978)}; call(G.s_4029, undefined, t208398, uint32_t(1)); })}; invoke(t208396, NM(272), SITE(135286), t208397, uint32_t(2)); }); });
(void)({ const Value t208399 = P15_91208; ({ const Value t208400[] = {L3_91211, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.45), TX(1477), Value(0.0)}), listed({Value(0.5), TX(1628), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.06)})})}; invoke(t208399, NM(1848), SITE(135287), t208400, uint32_t(4)); }); });
(void)({ const Value t208401 = P15_91208; ({ const Value t208402[] = {TX(9979), Value(0.5), TX(1477), Value(0.7)}; invoke(t208401, NM(1847), SITE(135288), t208402, uint32_t(4)); }); });
(void)({ const Value t208403 = P15_91208; ({ const Value t208404[] = {L3_91211, Value(0.7), TX(1477), Value(0.9)}; invoke(t208403, NM(1847), SITE(135289), t208404, uint32_t(4)); }); });
(void)({ const Value t208405 = P15_91208; ({ const Value t208406[] = {({ const Value t208407[] = {TX(9980)}; call(G.s_4029, undefined, t208407, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(1470), Value(0.35)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t208405, NM(1848), SITE(135290), t208406, uint32_t(4)); }); });
(void)({ const Value t208408 = P15_91208; ({ const Value t208409[] = {TX(9981), Value(0.3), TX(2550), Value(0.4)}; invoke(t208408, NM(1847), SITE(135291), t208409, uint32_t(4)); }); });
Value U2_91212 = ({ const Value t208410[] = {TX(9982)}; call(G.m_4030, undefined, t208410, uint32_t(1)); });
(void)({ const Value t208411 = P15_91208; ({ const Value t208412[] = {U2_91212}; invoke(t208411, NM(196), SITE(135292), t208412, uint32_t(1)); }); });
(void)({ const Value t208413 = P15_91208; ({ const Value t208414[] = {U2_91212, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.35), TX(1470), Value(0.45)}), listed({Value(0.8), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t208413, NM(251), SITE(135293), t208414, uint32_t(4)); }); });
(void)({ const Value t208415 = P15_91208; ({ const Value t208416[] = {U2_91212, Value(0.4), TX(2550), Value(0.65)}; invoke(t208415, NM(198), SITE(135294), t208416, uint32_t(4)); }); });
(void)({ const Value t208417 = P15_91208; ({ const Value t208418[] = {({ const Value t208419[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_4033, undefined, t208419, uint32_t(5)); }), TX(1470), Value(0.35)}; invoke(t208417, NM(196), SITE(135295), t208418, uint32_t(3)); }); });
{ double y_91221 = 46.9; double q2_91222 = 0.0;
for (; (y_91221 < 54.4); (void)(y_91221 = (y_91221 + 0.95)), (q2_91222 = (q2_91222 + 1.0))) {
{ double x_91223 = (0.55 + (Jmod(q2_91222, 2.0) * 0.55));
for (; (x_91223 < 67.6); (void)(x_91223 = (x_91223 + 1.1))) {
(void)({ const Value t208422 = P15_91208; ({ const Value t208423[] = {({ const Value t208424[] = {Value(x_91223), Value(y_91221), Value(0.34)}; call(G.ring4_4032, undefined, t208424, uint32_t(3)); }), TX(1477), Value(0.85)}; invoke(t208422, NM(121), SITE(135296), t208423, uint32_t(3)); }); });
} }
} }
(void)({ const Value t208425 = P15_91208; ({ const Value t208426[] = {({ const Value t208427[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_4033, undefined, t208427, uint32_t(5)); }), Value(0.25), TX(2550), Value(0.5)}; invoke(t208425, NM(1847), SITE(135297), t208426, uint32_t(4)); }); });
(void)({ const Value t208428 = P15_91208; ({ const Value t208429[] = {TX(9983), Value(0.3), TX(2550), Value(0.4)}; invoke(t208428, NM(1847), SITE(135298), t208429, uint32_t(4)); }); });
(void)({ const Value t208430 = P15_91208; ({ const Value t208431[] = {Value(17.0), Value(30.0), Value(4.0), Value(4.0), Value(false)}; invoke(t208430, NM(772), SITE(135299), t208431, uint32_t(5)); }); });
Value T5_91213 = ({ const Value t208432[] = {TX(9984)}; call(G.m_4030, undefined, t208432, uint32_t(1)); });
(void)({ const Value t208433 = P15_91208; ({ const Value t208434[] = {T5_91213}; invoke(t208433, NM(196), SITE(135300), t208434, uint32_t(1)); }); });
(void)({ const Value t208435 = P15_91208; ({ const Value t208436[] = {T5_91213, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(1470), Value(0.18)}), listed({Value(0.5), TX(1470), Value(0.1)}), listed({Value(0.62), TX(1470), Value(0.5)}), listed({Value(0.8), TX(1470), Value(0.18)}), listed({Value(1.0), TX(1409), Value(0.35)})})}; invoke(t208435, NM(251), SITE(135301), t208436, uint32_t(4)); }); });
(void)({ const Value t208437 = P15_91208; ({ const Value t208438[] = {TX(9985), Value(0.45), TX(2550), Value(0.8)}; invoke(t208437, NM(198), SITE(135302), t208438, uint32_t(4)); }); });
(void)({ const Value t208439 = P15_91208; ({ const Value t208440[] = {TX(9986), Value(0.25), TX(2550), Value(0.3)}; invoke(t208439, NM(198), SITE(135303), t208440, uint32_t(4)); }); });
(void)({ const Value t208441 = P15_91208; ({ const Value t208442[] = {({ const Value t208443[] = {TX(9987)}; call(G.m_4030, undefined, t208443, uint32_t(1)); }), TX(1477), Value(0.75)}; invoke(t208441, NM(196), SITE(135304), t208442, uint32_t(3)); }); });
if (!truthy(get(get(P15_91208, NM(137), SITE(135305)), NM(1006), SITE(135306)))) {
{
Value W9_91224 = ({ const Value t208444[] = {TX(9988)}; call(G.m_4030, undefined, t208444, uint32_t(1)); });
(void)({ const Value t208445 = P15_91208; ({ const Value t208446[] = {W9_91224}; invoke(t208445, NM(196), SITE(135307), t208446, uint32_t(1)); }); });
(void)({ const Value t208447 = P15_91208; ({ const Value t208448[] = {W9_91224, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(0.2), TX(1470), Value(0.75)}), listed({Value(0.5), TX(1470), Value(0.38)}), listed({Value(0.85), TX(1409), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t208447, NM(251), SITE(135308), t208448, uint32_t(4)); }); });
(void)({ const Value t208449 = P15_91208; ({ const Value t208450[] = {TX(9989), Value(0.35), TX(2550), Value(0.5)}; invoke(t208449, NM(198), SITE(135309), t208450, uint32_t(4)); }); });
(void)({ const Value t208451 = P15_91208; ({ const Value t208452[] = {TX(9990), Value(0.5), TX(1409), Value(0.7)}; invoke(t208451, NM(198), SITE(135310), t208452, uint32_t(4)); }); });
(void)({ const Value t208453 = P15_91208; ({ const Value t208454[] = {TX(9991), Value(0.4), TX(2550), Value(0.6)}; invoke(t208453, NM(198), SITE(135311), t208454, uint32_t(4)); }); });
Value V4_91225 = ({ const Value t208455[] = {TX(9992)}; call(G.s_4029, undefined, t208455, uint32_t(1)); });
(void)({ const Value t208456 = P15_91208; ({ const Value t208457[] = {V4_91225}; invoke(t208456, NM(121), SITE(135312), t208457, uint32_t(1)); }); });
(void)({ const Value t208458 = P15_91208; ({ const Value t208459[] = {V4_91225, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.45), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.25)})})}; invoke(t208458, NM(1848), SITE(135313), t208459, uint32_t(4)); }); });
(void)({ const Value t208460 = P15_91208; ({ const Value t208461[] = {V4_91225, Value(0.35), TX(2550), Value(0.6)}; invoke(t208460, NM(1847), SITE(135314), t208461, uint32_t(4)); }); });
Value E2_91226 = ({ const Value t208462[] = {TX(9993)}; call(G.s_4029, undefined, t208462, uint32_t(1)); });
(void)({ const Value t208463 = P15_91208; ({ const Value t208464[] = {E2_91226}; invoke(t208463, NM(121), SITE(135315), t208464, uint32_t(1)); }); });
(void)({ const Value t208465 = P15_91208; ({ const Value t208466[] = {E2_91226, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t208465, NM(1848), SITE(135316), t208466, uint32_t(4)); }); });
(void)({ const Value t208467 = P15_91208; ({ const Value t208468[] = {E2_91226, Value(0.35), TX(2550), Value(0.7)}; invoke(t208467, NM(1847), SITE(135317), t208468, uint32_t(4)); }); });
}
}
(void)({ const Value t208469 = P15_91208; ({ const Value t208470[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t208469, NM(600), SITE(135318), t208470, uint32_t(4)); }); });
return undefined;
}
// p 129309
Value f15656(Value q2_92426, Value t_92427, Value x_92417, Value y_92418) { 
return glue({({ const Value t217056 = add(x_92417, Value((std::cos(((num(t_92427) * M_PI) / 180.0)) * num(q2_92426)))); ({ const Value t217057[] = {Value(2.0)}; invoke(t217056, NM(189), SITE(138366), t217057, uint32_t(1)); }); }), TX(1), ({ const Value t217058 = add(y_92418, Value((std::sin(((num(t_92427) * M_PI) / 180.0)) * num(q2_92426)))); ({ const Value t217059[] = {Value(2.0)}; invoke(t217058, NM(189), SITE(138367), t217059, uint32_t(1)); }); })});
}
// dash 129883
Value w15673(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92506 = c[0]; 
(void)({ const Value t218087[] = {P15_92506, TX(11851), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid3_4151, undefined, t218087, uint32_t(6)); });
(void)({ const Value t218088 = P15_92506; ({ const Value t218089[] = {TX(11852), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(1477), Value(0.9)}), listed({Value(1.0), TX(1477), Value(0.4)})})}; invoke(t218088, NM(251), SITE(138758), t218089, uint32_t(4)); }); });
(void)({ const Value t218090 = P15_92506; ({ const Value t218091[] = {({ const Value t218092[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_4139, undefined, t218092, uint32_t(5)); }), TX(1477)}; invoke(t218090, NM(196), SITE(138759), t218091, uint32_t(2)); }); });
{ double i_92508 = 0.0;
for (; (i_92508 < 11.0); (i_92508 = (i_92508 + 1.0))) {
for (Walk t218094(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t218094.next();) { Value y_92509 = t218094.now();
(void)({ const Value t218095 = P15_92506; ({ const Value t218096[] = {({ const Value t218097[] = {Value((39.8 + (i_92508 * 1.36))), y_92509, Value(0.34)}; call(G.el_4140, undefined, t218097, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t218095, NM(196), SITE(138760), t218096, uint32_t(2)); }); });
}
} }
Value b_92507 = TX(11853);
(void)({ const Value t218098 = P15_92506; ({ const Value t218099[] = {b_92507, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t218098, NM(196), SITE(138761), t218099, uint32_t(2)); }); });
(void)({ const Value t218100 = P15_92506; ({ const Value t218101[] = {b_92507, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.8), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t218100, NM(251), SITE(138762), t218101, uint32_t(4)); }); });
(void)({ const Value t218102 = P15_92506; ({ const Value t218103[] = {b_92507, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t218102, NM(198), SITE(138763), t218103, uint32_t(4)); }); });
for (Walk t218104(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t218104.next();) { Value x_92510 = t218104.now();
{
(void)({ const Value t218105 = P15_92506; ({ const Value t218106[] = {({ const Value t218107[] = {x_92510, Value((-40.6)), Value(1.5)}; call(G.el_4140, undefined, t218107, uint32_t(3)); }), TX(1477)}; invoke(t218105, NM(196), SITE(138764), t218106, uint32_t(2)); }); });
(void)({ const Value t218108 = P15_92506; ({ const Value t218109[] = {({ const Value t218110[] = {x_92510, Value((-40.4)), Value(0.9)}; call(G.el_4140, undefined, t218110, uint32_t(3)); }), TX(1476)}; invoke(t218108, NM(196), SITE(138765), t218109, uint32_t(2)); }); });
}
}
(void)({ const Value t218111 = P15_92506; ({ const Value t218112[] = {({ const Value t218113[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_4140, undefined, t218113, uint32_t(3)); }), TX(2576)}; invoke(t218111, NM(196), SITE(138766), t218112, uint32_t(2)); }); });
(void)({ const Value t218114 = P15_92506; ({ const Value t218115[] = {({ const Value t218116[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_4140, undefined, t218116, uint32_t(3)); }), TX(1477)}; invoke(t218114, NM(196), SITE(138767), t218115, uint32_t(2)); }); });
(void)({ const Value t218117 = P15_92506; ({ const Value t218118[] = {TX(11854), Value(0.5), TX(1477), Value(0.8)}; invoke(t218117, NM(198), SITE(138768), t218118, uint32_t(4)); }); });
(void)({ const Value t218119[] = {P15_92506, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror8_4152, undefined, t218119, uint32_t(5)); });
return undefined;
}
// hole3 134593
Value w15854(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93743 = c[0]; Value pts3_93744 = c[1]; Value t226576 = c[2]; if (t226576.undef()) t226576 = Value(object()); Value o_93745 = t226576; 
Value d_93746 = glue({TX(1694), ({ const Value t226579 = ({ const Value t226577 = pts3_93744; ({ const Value t226578[] = {Value(function(w15855, "", 1, {}, 2))}; invoke(t226577, NM(16), SITE(141928), t226578, uint32_t(1)); }); }); ({ const Value t226580[] = {TX(2547)}; invoke(t226579, NM(17), SITE(141929), t226580, uint32_t(1)); }); }), TX(2548)}); Value ys_93747 = ({ const Value t226581 = pts3_93744; ({ const Value t226582[] = {Value(function(w15856, "", 1, {}, 2))}; invoke(t226581, NM(16), SITE(141930), t226582, uint32_t(1)); }); }); double y02_93748 = num(({ const Value t226583 = global(NM(14), SITE(141931)); ({ Arr* t226584 = array(1); spread(t226584, ys_93747); const Value t226584r = invoke(t226583, NM(302), SITE(141932), t226584->a, uint32_t(t226584->n)); keep(t226584); t226584r; }); })); double y12_93749 = num(({ const Value t226585 = global(NM(14), SITE(141933)); ({ Arr* t226586 = array(1); spread(t226586, ys_93747); const Value t226586r = invoke(t226585, NM(303), SITE(141934), t226586->a, uint32_t(t226586->n)); keep(t226586); t226586r; }); })); bool both_93750 = !truthy(get(o_93745, NM(629), SITE(141935))); Value rim4_93751 = (truthy(({ const Value t226587[] = {P15_93743}; call(G.pale_4229, undefined, t226587, uint32_t(1)); })) ? listed({TX(1477), Value(0.2)}) : listed({TX(1628), Value(0.19)})); Value L3_93752 = (both_93750 ? TX(8934) : TX(2421));
(void)({ const Value t226588 = P15_93743; const Value t226589 = element(t226588, L3_93752); ({ Arr* t226590 = array(3); t226590->push(d_93746); t226590->push(({ const Value t226591 = get(o_93745, NM(3307), SITE(141936)); !t226591.none() ? t226591 : Value(1.7); })); spread(t226590, rim4_93751); const Value t226590r = call(t226589, t226588, t226590->a, uint32_t(t226590->n)); keep(t226590); t226590r; }); });
(void)({ const Value t226592 = P15_93743; const Value t226593 = element(t226592, (both_93750 ? TX(10890) : TX(1410))); ({ const Value t226594[] = {d_93746, Value(y02_93748), Value(y12_93749), listed({listed({Value(0.0), listed({Value(9.0), Value(11.0), Value(12.0)}), Value(1.0)}), listed({Value((1.0 - num(({ const Value t226595 = get(o_93745, NM(356), SITE(141937)); !t226595.none() ? t226595 : Value(0.4); })))), listed({Value(15.0), Value(17.0), Value(18.0)}), Value(1.0)}), listed({Value(1.0), TX(1816), Value(1.0)})})}; call(t226593, t226592, t226594, uint32_t(4)); }); });
(void)({ const Value t226596 = P15_93743; const Value t226597 = element(t226596, L3_93752); ({ const Value t226598[] = {d_93746, Value(0.3), TX(2550), Value(0.7)}; call(t226597, t226596, t226598, uint32_t(4)); }); });


if (truthy(get(o_93745, NM(865), SITE(141938)))) {
{
double w_93770 = (((y12_93749 - y02_93748) / num(get(o_93745, NM(865), SITE(141939)))) * 0.46);
(void)f15858(get(o_93745, NM(865), SITE(141940)), w_93770, TX(1470), 1.0, 0.0, y02_93748, y12_93749, P15_93743, L3_93752, pts3_93744);
(void)f15858(get(o_93745, NM(865), SITE(141941)), (w_93770 * 0.34), TX(1409), 0.8, (w_93770 * 0.3), y02_93748, y12_93749, P15_93743, L3_93752, pts3_93744);
}
}
if (truthy(get(o_93745, NM(1301), SITE(141942)))) {
{
(void)f15858(Value(Jround(((y12_93749 - y02_93748) / num(get(o_93745, NM(1301), SITE(141943)))))), 0.3, TX(2576), 0.34, 0.0, y02_93748, y12_93749, P15_93743, L3_93752, pts3_93744);
Value xs_93771 = ({ const Value t226599 = pts3_93744; ({ const Value t226600[] = {Value(function(w15859, "", 1, {}, 2))}; invoke(t226599, NM(16), SITE(141944), t226600, uint32_t(1)); }); }); double x02_93772 = num(({ const Value t226601 = global(NM(14), SITE(141945)); ({ Arr* t226602 = array(1); spread(t226602, xs_93771); const Value t226602r = invoke(t226601, NM(302), SITE(141946), t226602->a, uint32_t(t226602->n)); keep(t226602); t226602r; }); })); double n3_93773 = Jround(({ double t226605 = (num(({ const Value t226603 = global(NM(14), SITE(141947)); ({ Arr* t226604 = array(1); spread(t226604, xs_93771); const Value t226604r = invoke(t226603, NM(303), SITE(141948), t226604->a, uint32_t(t226604->n)); keep(t226604); t226604r; }); })) - x02_93772); (t226605 / num(get(o_93745, NM(1301), SITE(141949)))); }));
{ double i_93775 = 1.0;
for (; (i_93775 < n3_93773); (i_93775 = (i_93775 + 1.0))) {
{
double x_93776 = (x02_93772 + ({ double t226607 = i_93775; (t226607 * num(get(o_93745, NM(1301), SITE(141950)))); }));
Value a2_93777 = null; Value b_93778 = null;
{ double y_93779 = (y02_93748 + 0.3);
for (; (y_93779 < y12_93749); (void)(y_93779 = (y_93779 + 0.6))) {
{
Value c2_93780 = f15857(y_93779, pts3_93744);
if (truthy(({ const Value t226610 = ({ const Value t226609 = c2_93780; !truthy(t226609) ? t226609 : Value(less(element(c2_93780, 0.0), Value(x_93776), 0)); }); !truthy(t226610) ? t226610 : Value(less(element(c2_93780, 1.0), Value(x_93776), 1)); }))) {
{
(void)({ Value t226611 = a2_93777; if (t226611.none()) { t226611 = Value(y_93779); a2_93777 = t226611; } t226611; });
(void)(b_93778 = Value(y_93779));
}
}
}
} }
if ((!equal(a2_93777, null) && ({ Value t226612 = b_93778; less(t226612, a2_93777, 1); }))) {
(void)({ const Value t226613 = P15_93743; const Value t226614 = element(t226613, L3_93752); ({ const Value t226615[] = {glue({TX(1694), ({ const Value t226616[] = {Value(x_93776)}; call(G.N5_4224, undefined, t226616, uint32_t(1)); }), TX(1), ({ const Value t226617[] = {a2_93777}; call(G.N5_4224, undefined, t226617, uint32_t(1)); }), TX(2547), ({ const Value t226618[] = {Value(x_93776)}; call(G.N5_4224, undefined, t226618, uint32_t(1)); }), TX(1), ({ const Value t226619[] = {b_93778}; call(G.N5_4224, undefined, t226619, uint32_t(1)); })}), Value(0.3), TX(2576), Value(0.34)}; call(t226614, t226613, t226615, uint32_t(4)); }); });
}
}
} }
}
}
return undefined;
}
// at0 134945
Value f15905(Value l_94022, Value X_94015, Value L3_94014) { 
return ({ const Value t227222 = l_94022; ({ const Value t227223[] = {Value(function(w15906, "", 1, {X_94015, L3_94014}, 2))}; invoke(t227222, NM(16), SITE(142027), t227223, uint32_t(1)); }); });
}
// r 135240
Value f15955(Value z_94227, Value x02_94219, Value y02_94221, Value x12_94220, Value y12_94222) { 
return listed({listed({x02_94219, y02_94221, z_94227}), listed({x12_94220, y02_94221, z_94227}), listed({x12_94220, y12_94222, z_94227}), listed({x02_94219, y12_94222, z_94227})});
}
// function 135315
Value w15977(const Call& c) { Globals& G = *now_; (void)c;   const double n3_94315 = num(c.fn->held_()[0]); const Value r0_94313 = c.fn->held_()[1]; const Value r12_94314 = c.fn->held_()[2];  Value __94328 = c[0]; Value i_94329 = c[1]; 
double u_94330 = (num(i_94329) / n3_94315); double b_94331 = (144.5 + ((8.5 * Jpow(std::sin((M_PI * Jmin(1.0, ((u_94330 * 1.15) + 0.02)))), 0.7)) * ((u_94330 > 0.86) ? 0.8 : 1.0)));
return ({ const Value t227742[] = {Value((56.0 - (8.0 * u_94330))), Value(143.4), Value(Jmax(145.4, b_94331)), add(r0_94313, Value(((num(r12_94314) - num(r0_94313)) * u_94330))), Value(0.5)}; call(G.rounded_4255, undefined, t227742, uint32_t(5)); });
}
// function 135627
Value w16011(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* e_94453 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_94449 = c.fn->held_()[1]; const Value k_94450 = c.fn->held_()[2];  Value i_94456 = c[0]; Value n3_94457 = c[1]; 
Value mine5_94458 = ({ const Value t228029 = ({ const Value t228028 = get(i_94456, NM(462), SITE(142535)); truthy(t228028) ? t228028 : get(i_94456, NM(250), SITE(142536)); }); truthy(t228029) ? t228029 : Value(0.0); });
if (truthy(({ const Value t228032 = get(i_94456, NM(885), SITE(142537)); !truthy(t228032) ? t228032 : Value(!equal(({ const Value t228030 = get(e_94453->v, NM(456), SITE(142538)); ({ const Value t228031[] = {n3_94457}; invoke(t228030, NM(191), SITE(142539), t228031, uint32_t(1)); }); }), mine5_94458)); }))) {
{
(void)({ const Value t228033 = get(e_94453->v, NM(456), SITE(142540)); ({ const Value t228034[] = {n3_94457, mine5_94458}; invoke(t228033, NM(194), SITE(142541), t228034, uint32_t(2)); }); });
(void)({ const Value t228035 = self; ({ const Value t228036[] = {TX(13502), get(self, NM(1868), SITE(142542)), map_94449, k_94450, n3_94457, (truthy(({ const Value t228043 = get(i_94456, NM(250), SITE(142557)); truthy(t228043) ? t228043 : get(i_94456, NM(462), SITE(142558)); })) ? made(SHAPE(2172), {f16008(get(i_94456, NM(250), SITE(142543))), f16008(get(i_94456, NM(1065), SITE(142544))), f16008(({ Value t228038; t228038 = ({ const Value t228039 = get(i_94456, NM(1717), SITE(142545)); if (t228039.none()) goto L228037; get(t228039, NM(147), SITE(142546)); }); L228037: t228038; })), f16008(get(i_94456, NM(462), SITE(142547))), f16008(get(i_94456, NM(268), SITE(142548))), get(i_94456, NM(3269), SITE(142549)), get(i_94456, NM(108), SITE(142550)), ({ Value t228041; t228041 = ({ const Value t228042 = get(i_94456, NM(1717), SITE(142551)); if (t228042.none()) goto L228040; get(t228042, NM(219), SITE(142552)); }); L228040: t228041; }), get(i_94456, NM(1719), SITE(142553))}) : (truthy(get(i_94456, NM(818), SITE(142556))) ? made(SHAPE(2173), {get(i_94456, NM(818), SITE(142554)), get(i_94456, NM(108), SITE(142555))}) : null))}; invoke(t228035, NM(994), SITE(142559), t228036, uint32_t(6)); }); });
}
}
return undefined;
}
// function 136011
Value w16044(const Call& c) { Globals& G = *now_; (void)c;   const Value l_94549 = c.fn->held_()[0]; const Value r_94548 = c.fn->held_()[1];  Value k_94551 = c[0]; 
return Value(((!truthy(({ const Value t228418 = G.TASTE_4280; ({ const Value t228419[] = {k_94551}; invoke(t228418, NM(292), SITE(142918), t228419, uint32_t(1)); }); })) && !truthy(({ const Value t228420 = get(l_94549, NM(488), SITE(142919)); ({ const Value t228421[] = {k_94551}; invoke(t228420, NM(292), SITE(142920), t228421, uint32_t(1)); }); }))) && ({ Value t228423 = element(r_94548, k_94551); !equal(t228423, (truthy(({ const bool t228422 = equal(k_94551, TX(55)); !t228422 ? Value(t228422) : get(r_94548, NM(1826), SITE(142924)); })) ? Value(Jmax(1.0, num(get(get(l_94549, NM(194), SITE(142921)), NM(107), SITE(142922))))) : element(get(l_94549, NM(194), SITE(142923)), k_94551))); })));
}
// function 138447
Value w16240(const Call& c) { Globals& G = *now_; (void)c;     Value o_95782 = c[0]; 
return ({ const Value t231392[] = {o_95782, Value(0.84)}; call(G.put5_4407, undefined, t231392, uint32_t(2)); });
}
// function 139514
Value w16365(const Call& c) { (void)c;     const Value t233380 = listOf(c[0]); Value b_96479 = element(t233380, 0.0); Value h4_96480 = element(t233380, 1.0); Value i_96481 = c[1]; 
return listed({b_96479, h4_96480, Value(false), i_96481});
}
// function 139543
Value w16373(const Call& c) { (void)c;     const Value t233467 = listOf(c[0]); Value u_96514 = element(t233467, 0.0); Value v_96515 = element(t233467, 1.0); Value c2_96516 = element(t233467, 2.0); 
return listed({Value((num(u_96514) - 4.6)), v_96515, c2_96516});
}
// door 139813
Value w16402(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96661 = c[0]; 
(void)({ const Value t233878 = D10_96661; ({ const Value t233879[] = {({ const Value t233880 = D10_96661; ({ const Value t233881[] = {Value(0.0), Value(60.0)}; invoke(t233880, NM(1196), SITE(147410), t233881, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1477), Value(0.74)}), listed({Value(0.7), TX(1477), Value(0.46)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t233878, NM(251), SITE(147411), t233879, uint32_t(2)); }); });
Value I2_96662 = TX(13597);
(void)({ const Value t233882 = D10_96661; ({ const Value t233883[] = {I2_96662, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t233882, NM(196), SITE(147412), t233883, uint32_t(2)); }); });
(void)({ const Value t233884 = D10_96661; ({ const Value t233885[] = {I2_96662, listed({listed({Value(0.0), TX(1477), Value(0.74)}), listed({Value(0.6), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.04)})})}; invoke(t233884, NM(251), SITE(147413), t233885, uint32_t(2)); }); });
(void)({ const Value t233886 = D10_96661; ({ const Value t233887[] = {I2_96662, Value(0.5), TX(1477), Value(0.8)}; invoke(t233886, NM(47), SITE(147414), t233887, uint32_t(4)); }); });
(void)({ const Value t233888 = D10_96661; ({ const Value t233889[] = {TX(13598), Value(0.5), TX(1477), Value(0.7)}; invoke(t233888, NM(198), SITE(147415), t233889, uint32_t(4)); }); });
(void)({ const Value t233890 = D10_96661; ({ const Value t233891[] = {TX(13599), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t233890, NM(198), SITE(147416), t233891, uint32_t(4)); }); });
(void)({ const Value t233892 = D10_96661; ({ const Value t233893[] = {({ const Value t233894 = D10_96661; ({ const Value t233895[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t233894, NM(15), SITE(147417), t233895, uint32_t(3)); }); }), TX(2576), Value(1.0), Value(1.0)}; invoke(t233892, NM(196), SITE(147418), t233893, uint32_t(4)); }); });
(void)({ const Value t233896 = D10_96661; ({ const Value t233897[] = {TX(13600), Value(1.3), TX(2576), Value(1.0), Value(2.5)}; invoke(t233896, NM(198), SITE(147419), t233897, uint32_t(5)); }); });
(void)({ const Value t233898[] = {D10_96661, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_4430, undefined, t233898, uint32_t(5)); });
(void)({ const Value t233899 = D10_96661; ({ const Value t233900[] = {TX(13601), Value(1.6), TX(1477), Value(1.0), Value(4.0)}; invoke(t233899, NM(198), SITE(147420), t233900, uint32_t(5)); }); });
(void)({ const Value t233901 = D10_96661; ({ const Value t233902[] = {({ const Value t233903 = D10_96661; ({ const Value t233904[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t233903, NM(107), SITE(147421), t233904, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t233901, NM(196), SITE(147422), t233902, uint32_t(2)); }); });
(void)({ const Value t233905 = D10_96661; ({ const Value t233906[] = {TX(13602), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t233905, NM(198), SITE(147423), t233906, uint32_t(4)); }); });
return undefined;
}
// draw 141640
Value w16539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97182 = c[0]; Value box10_97183 = c[1]; Value q2_97184 = c[2]; 
if (({ Value t236247 = get(self, NM(109), SITE(148906)); !equal(t236247, get(q2_97184, NM(109), SITE(148907))); })) {
{
(void)({ const Value t236248 = get(q2_97184, NM(109), SITE(148908)); set(self, NM(109), t236248, SITE(148909)); t236248; });
(void)({ const Value t236249 = get(self, NM(887), SITE(148910)); ({ const Value t236250[] = {Value(0.0)}; invoke(t236249, NM(176), SITE(148911), t236250, uint32_t(1)); }); });
(void)({ const double t236253 = ({ const double t236252 = ({ const double t236251 = 0.0; set(self, NM(945), Value(t236251), SITE(148912)); t236251; }); set(self, NM(147), Value(t236252), SITE(148913)); t236252; }); set(self, NM(53), Value(t236253), SITE(148914)); t236253; });
}
}
(void)({ const Value t236254 = self; ({ const Value t236255[] = {q2_97184}; invoke(t236254, NM(413), SITE(148915), t236255, uint32_t(1)); }); });
Value D10_97185 = get(self, NM(887), SITE(148916)); Value k_97186 = get(q2_97184, NM(158), SITE(148917)); Value cx_97187 = ({ Value t236257 = get(box10_97183, NM(7), SITE(148918)); add(t236257, ({ const Value t236256 = get(q2_97184, NM(580), SITE(148919)); !t236256.none() ? t236256 : Value((num(get(box10_97183, NM(4), SITE(148920))) / 2.0)); })); }); Value cy_97188 = ({ Value t236258 = get(box10_97183, NM(8), SITE(148921)); add(t236258, get(q2_97184, NM(637), SITE(148922))); }); Value L3_97189 = get(q2_97184, NM(286), SITE(148923)); Value sky2_97190 = ({ const Value t236259[] = {get(L3_97189, NM(289), SITE(148924)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L3_97189, NM(278), SITE(148925)))))}; call(G.mix12_4481, undefined, t236259, uint32_t(3)); }); Value lamp8_97191 = listed({Value(92.0), Value(90.0), Value(84.0)}); Value hi_97192 = ({ const Value t236260 = sky2_97190; ({ const Value t236261[] = {Value(function(w16540, "", 2, {lamp8_97191, q2_97184}, 2))}; invoke(t236260, NM(16), SITE(148926), t236261, uint32_t(1)); }); }); Value low9_97193 = ({ const Value t236262 = L3_97189; ({ const Value t236263[] = {listed({Value(54.0), Value(60.0), Value(58.0)})}; invoke(t236262, NM(282), SITE(148927), t236263, uint32_t(1)); }); });
(void)({ const Value t236264 = x_97182; invoke(t236264, NM(31), SITE(148928), nullptr, uint32_t(0)); });
(void)({ const Value t236265 = x_97182; invoke(t236265, NM(174), SITE(148929), nullptr, uint32_t(0)); });
(void)({ const Value t236266 = x_97182; ({ const Value t236267[] = {get(box10_97183, NM(7), SITE(148930)), get(box10_97183, NM(8), SITE(148931)), get(box10_97183, NM(4), SITE(148932)), get(box10_97183, NM(197), SITE(148933))}; invoke(t236266, NM(229), SITE(148934), t236267, uint32_t(4)); }); });
(void)({ const Value t236268 = x_97182; invoke(t236268, NM(305), SITE(148935), nullptr, uint32_t(0)); });

(void)f16541(Value(function(w16542, "", 4, {x_97182}, 2)), x_97182, D10_97185, cx_97187, k_97186, cy_97188);
(void)({ const Value t236270 = ({ const Value t236269[] = {low9_97193, Value(0.26)}; call(G.css7_4482, undefined, t236269, uint32_t(2)); }); set(x_97182, NM(25), t236270, SITE(148936)); t236270; });
(void)({ const Value t236271 = x_97182; invoke(t236271, NM(176), SITE(148937), nullptr, uint32_t(0)); });
(void)f16541(Value(function(w16543, "", 4, {x_97182}, 2)), x_97182, D10_97185, cx_97187, k_97186, cy_97188);
(void)({ const Value t236273 = ({ const Value t236272[] = {hi_97192, Value(0.56)}; call(G.css7_4482, undefined, t236272, uint32_t(2)); }); set(x_97182, NM(25), t236273, SITE(148938)); t236273; });
(void)({ const Value t236274 = x_97182; invoke(t236274, NM(176), SITE(148939), nullptr, uint32_t(0)); });
(void)f16541(Value(function(w16544, "", 4, {x_97182}, 2)), x_97182, D10_97185, cx_97187, k_97186, cy_97188);
(void)({ const Value t236278 = ({ const Value t236275[] = {({ const Value t236276 = low9_97193; ({ const Value t236277[] = {Value(function(w16545, "", 1, {}, 2))}; invoke(t236276, NM(16), SITE(148940), t236277, uint32_t(1)); }); }), Value(0.42)}; call(G.css7_4482, undefined, t236275, uint32_t(2)); }); set(x_97182, NM(173), t236278, SITE(148941)); t236278; });
(void)({ const double t236279 = 0.7; set(x_97182, NM(177), Value(t236279), SITE(148942)); t236279; });
(void)({ const Value t236280 = x_97182; invoke(t236280, NM(178), SITE(148943), nullptr, uint32_t(0)); });
if (truthy(({ const Value t236281 = get(self, NM(945), SITE(148944)); truthy(t236281) ? t236281 : Value(less(get(self, NM(508), SITE(148945)), Value(0.02), 1)); }))) {
for (Walk t236282(({ const Value t236284 = self; ({ const Value t236285[] = {get(q2_97184, NM(109), SITE(148946))}; invoke(t236284, NM(1134), SITE(148947), t236285, uint32_t(1)); }); })); t236282.next();) { const Value t236283 = listOf(t236282.now()); Value fx2_97213 = element(t236283, 0.0); Value fy2_97214 = element(t236283, 1.0); Value r0_97215 = element(t236283, 2.0); Value r12_97216 = element(t236283, 3.0); Value dir_97217 = element(t236283, 4.0); Value u0_97218 = element(t236283, 5.0); Value u1_97219 = element(t236283, 6.0);
{
double w_97220 = ({ Value t236287 = add(u0_97218, Value(({ double t236286 = (num(u1_97219) - num(u0_97218)); (t236286 * num(get(self, NM(53), SITE(148948)))); }))); (num(t236287) * G.RAD9_4480); });
(void)({ const Value t236288 = TX(86); set(x_97182, NM(172), t236288, SITE(148949)); t236288; });
(void)({ const Value t236289 = TX(13832); set(x_97182, NM(173), t236289, SITE(148950)); t236289; });
(void)({ const double t236290 = Jmax(1.2, (0.95 * num(k_97186))); set(x_97182, NM(177), Value(t236290), SITE(148951)); t236290; });
(void)({ const Value t236291 = x_97182; invoke(t236291, NM(174), SITE(148952), nullptr, uint32_t(0)); });
(void)({ const Value t236292 = x_97182; ({ const Value t236293[] = {f16546(r0_97215, cx_97187, fx2_97213, w_97220, dir_97217, k_97186), Value(f16547(r0_97215, cy_97188, fy2_97214, w_97220, k_97186))}; invoke(t236292, NM(181), SITE(148953), t236293, uint32_t(2)); }); });
(void)({ const Value t236294 = x_97182; ({ const Value t236295[] = {f16546(r12_97216, cx_97187, fx2_97213, w_97220, dir_97217, k_97186), Value(f16547(r12_97216, cy_97188, fy2_97214, w_97220, k_97186))}; invoke(t236294, NM(180), SITE(148954), t236295, uint32_t(2)); }); });
(void)({ const Value t236296 = x_97182; invoke(t236296, NM(178), SITE(148955), nullptr, uint32_t(0)); });
(void)({ const double t236297 = Jmax(1.6, (1.5 * num(k_97186))); set(x_97182, NM(177), Value(t236297), SITE(148956)); t236297; });
(void)({ const Value t236298 = x_97182; invoke(t236298, NM(174), SITE(148957), nullptr, uint32_t(0)); });
(void)({ const Value t236299 = x_97182; ({ const Value t236300[] = {f16546(Value(0.0), cx_97187, fx2_97213, w_97220, dir_97217, k_97186), Value(f16547(Value(0.0), cy_97188, fy2_97214, w_97220, k_97186))}; invoke(t236299, NM(181), SITE(148958), t236300, uint32_t(2)); }); });
(void)({ const Value t236301 = x_97182; ({ const Value t236302[] = {f16546(Value((num(add(r0_97215, r12_97216)) / 2.0)), cx_97187, fx2_97213, w_97220, dir_97217, k_97186), Value(f16547(Value((num(add(r0_97215, r12_97216)) / 2.0)), cy_97188, fy2_97214, w_97220, k_97186))}; invoke(t236301, NM(180), SITE(148959), t236302, uint32_t(2)); }); });
(void)({ const Value t236303 = x_97182; invoke(t236303, NM(178), SITE(148960), nullptr, uint32_t(0)); });
(void)({ const Value t236305 = ({ const Value t236304[] = {hi_97192, Value(0.16)}; call(G.css7_4482, undefined, t236304, uint32_t(2)); }); set(x_97182, NM(173), t236305, SITE(148961)); t236305; });
(void)({ const double t236306 = 0.7; set(x_97182, NM(177), Value(t236306), SITE(148962)); t236306; });
(void)({ const Value t236307 = x_97182; invoke(t236307, NM(174), SITE(148963), nullptr, uint32_t(0)); });
(void)({ const Value t236308 = x_97182; ({ const Value t236309[] = {f16546(Value(2.0), cx_97187, fx2_97213, w_97220, dir_97217, k_97186), Value(({ double t236310 = f16547(Value(2.0), cy_97188, fy2_97214, w_97220, k_97186); (t236310 - (0.45 * num(k_97186))); }))}; invoke(t236308, NM(181), SITE(148964), t236309, uint32_t(2)); }); });
(void)({ const Value t236311 = x_97182; ({ const Value t236312[] = {f16546(Value((num(add(r0_97215, r12_97216)) / 2.0)), cx_97187, fx2_97213, w_97220, dir_97217, k_97186), Value(({ double t236313 = f16547(Value((num(add(r0_97215, r12_97216)) / 2.0)), cy_97188, fy2_97214, w_97220, k_97186); (t236313 - (0.45 * num(k_97186))); }))}; invoke(t236311, NM(180), SITE(148965), t236312, uint32_t(2)); }); });
(void)({ const Value t236314 = x_97182; invoke(t236314, NM(178), SITE(148966), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t236315 = x_97182; invoke(t236315, NM(38), SITE(148967), nullptr, uint32_t(0)); });
return undefined;
}
// noise3 141931
Value w16557(const Call& c) { Globals& G = *now_; (void)c;     Value u_97236 = c[0]; Value s2_97237 = c[1]; 
double i_97238 = std::floor(num(u_97236)); double f3_97239 = (num(u_97236) - i_97238); Value a2_97240 = ({ const Value t236350[] = {add(Value((i_97238 * 7919.0)), s2_97237)}; call(G.grain_4493, undefined, t236350, uint32_t(1)); }); Value b_97241 = ({ const Value t236351[] = {add(Value(((i_97238 + 1.0) * 7919.0)), s2_97237)}; call(G.grain_4493, undefined, t236351, uint32_t(1)); });
return add(a2_97240, Value(((((num(b_97241) - num(a2_97240)) * f3_97239) * f3_97239) * (3.0 - (2.0 * f3_97239)))));
}
// broken 143592
Value w16693(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97909 = c[0]; Value dt_97910 = c[1]; Value v_97911 = c[2]; 
Value g_97912 = get(self, NM(3211), SITE(150475)); Value x_97913 = get(self, NM(237), SITE(150476)); Value e_97914 = add(x_97913, get(get(self, NM(154), SITE(150477)), NM(1972), SITE(150478))); Value c2_97915 = get(self, NM(2037), SITE(150479));
if (truthy(get(self, NM(2076), SITE(150480)))) {
{
Value b_97917 = get(self, NM(2076), SITE(150481));
(void)({ const Value t238404 = b_97917; const Value t238406 = get(t238404, NM(147), SITE(150482)); const Value t238407 = add(t238406, dt_97910); set(t238404, NM(147), t238407, SITE(150483)); t238407; });
double s3_97918 = std::exp(({ double t238408 = (-num(get(b_97917, NM(147), SITE(150484)))); (t238408 * (equal(get(b_97917, NM(1047), SITE(150485)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_97918 > 0.04)) {
{ Value n3_97919 = ({ const Value t238410 = self; ({ const Value t238411[] = {Value(0.0), Value(((equal(get(b_97917, NM(1047), SITE(150486)), Value(3.0)) ? 12.0 : 34.0) * s3_97918)), dt_97910}; invoke(t238410, NM(2848), SITE(150487), t238411, uint32_t(3)); }); });
for (; truthy(({ const double t238412 = num(n3_97919); n3_97919 = Value((t238412 - 1.0)); t238412; })); ) {
(void)({ const Value t238413 = self; ({ const Value t238414[] = {Value((less(call(G.rnd2_3733, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_97914, Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t238416 = get(g_97912, NM(444), SITE(150488)); (num(t238416) * num(({ const Value t238415[] = {Value(0.3), Value(0.7)}; call(G.between3_3735, undefined, t238415, uint32_t(2)); }))); })), Value(({ double t238417 = (num(v_97911) * 0.8); (t238417 + (num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t238418[] = {Value(0.6), Value(1.8)}; call(G.between3_3735, undefined, t238418, uint32_t(2)); }), ({ const Value t238419[] = {Value(1.2), Value(2.6)}; call(G.between3_3735, undefined, t238419, uint32_t(2)); }), Value((0.8 + (s3_97918 * 0.5)))}; invoke(t238413, NM(822), SITE(150489), t238414, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_97917, NM(1047), SITE(150490)), Value(1.0)) && less(v_97911, Value(2.0), 1)) && less(get(b_97917, NM(147), SITE(150491)), Value(0.15), 1)) && less(get(b_97917, NM(147), SITE(150492)), Value(2.6), 0)) && ({ Value t238420 = call(G.rnd2_3733, undefined, nullptr, uint32_t(0)); less(t238420, Value(((16.0 * std::exp(((-num(get(b_97917, NM(147), SITE(150493)))) * 0.9))) * num(dt_97910))), 0); }))) {
(void)({ const Value t238421 = self; ({ const Value t238422[] = {get(G.BIT_3741, NM(3213), SITE(150494)), e_97914, Value(0.25), Value((num(v_97911) * num(({ const Value t238423[] = {Value(0.7), Value(1.0)}; call(G.between3_3735, undefined, t238423, uint32_t(2)); })))), ({ const Value t238424[] = {Value((-0.5)), Value(1.5)}; call(G.between3_3735, undefined, t238424, uint32_t(2)); }), ({ const Value t238425[] = {Value(0.02), Value(0.05)}; call(G.between3_3735, undefined, t238425, uint32_t(2)); }), Value(0.03)}; invoke(t238421, NM(3212), SITE(150495), t238422, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2249), SITE(150496)), Value(0.0), 1) && less(v_97911, Value(0.5), 1))) {
{
(void)({ const Value t238428 = ({ const Value t238426 = self; ({ const Value t238427[] = {get(self, NM(3495), SITE(150497)), e_97914, Value((0.35 + (0.5 * num(get(self, NM(2249), SITE(150498)))))), Value(1.0)}; invoke(t238426, NM(786), SITE(150499), t238427, uint32_t(4)); }); }); set(self, NM(3495), t238428, SITE(150500)); t238428; });
(void)({ const double t238430 = Jmax(0.0, ({ Value t238429 = get(self, NM(2249), SITE(150501)); (num(t238429) - (num(dt_97910) * 0.12)); })); set(self, NM(2249), Value(t238430), SITE(150502)); t238430; });
if ((less(get(self, NM(2249), SITE(150503)), Value(0.3), 1) && ({ Value t238431 = call(G.rnd2_3733, undefined, nullptr, uint32_t(0)); less(t238431, Value((num(dt_97910) * 20.0)), 0); }))) {
(void)({ const Value t238432 = self; ({ const Value t238433[] = {Value(3.0), Value((num(e_97914) - 0.5)), Value(0.1), Value((num(v_97911) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t238432, NM(822), SITE(150504), t238433, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(107), SITE(150505)))) {
{
Value b_97920 = get(self, NM(107), SITE(150506));
(void)({ const Value t238434 = b_97920; const Value t238436 = get(t238434, NM(147), SITE(150507)); const Value t238437 = add(t238436, dt_97910); set(t238434, NM(147), t238437, SITE(150508)); t238437; });
if ((((equal(get(b_97920, NM(1047), SITE(150509)), Value(2.0)) && !truthy(get(b_97920, NM(3507), SITE(150510)))) && less(get(b_97920, NM(147), SITE(150511)), Value(3.0), 0)) && less(v_97911, Value(1.5), 1))) {
{
double a2_97921 = (num(get(self, NM(148), SITE(150512))) * 26.0);
(void)({ const double t238438 = (0.06 + (0.1 * std::fabs(std::sin(a2_97921)))); set(b_97920, NM(8), Value(t238438), SITE(150513)); t238438; });
if ((std::sin(a2_97921) < 0.3)) {
{ Value n3_97922 = ({ const Value t238440 = self; ({ const Value t238441[] = {Value(1.0), Value(90.0), dt_97910}; invoke(t238440, NM(2848), SITE(150514), t238441, uint32_t(3)); }); });
for (; truthy(({ const double t238442 = num(n3_97922); n3_97922 = Value((t238442 - 1.0)); t238442; })); ) {
(void)({ const Value t238443 = self; ({ const Value t238444[] = {add(x_97913, Value((num(get(self, NM(1147), SITE(150515))) * 0.62))), Value(0.03), Value((num(v_97911) * num(({ const Value t238445[] = {Value(0.5), Value(0.9)}; call(G.between3_3735, undefined, t238445, uint32_t(2)); })))), ({ const Value t238446[] = {Value(0.5), Value(3.2)}; call(G.between3_3735, undefined, t238446, uint32_t(2)); }), ({ const Value t238447[] = {Value(0.2), Value(0.5)}; call(G.between3_3735, undefined, t238447, uint32_t(2)); })}; invoke(t238443, NM(3216), SITE(150516), t238444, uint32_t(5)); }); });
} }
}
(void)({ const Value t238450 = ({ const Value t238448 = self; ({ const Value t238449[] = {get(self, NM(1853), SITE(150517)), add(x_97913, Value((num(get(self, NM(1147), SITE(150518))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t238448, NM(786), SITE(150519), t238449, uint32_t(4)); }); }); set(self, NM(1853), t238450, SITE(150520)); t238450; });
}
} else {
(void)({ const double t238451 = 0.05; set(b_97920, NM(8), Value(t238451), SITE(150521)); t238451; });
}
}
}
if (less(get(self, NM(3482), SITE(150522)), Value(0.0), 1)) {
{
(void)({ const Value t238452 = self; const Value t238454 = get(t238452, NM(3482), SITE(150523)); const double t238455 = (num(t238454) - (num(dt_97910) * 0.5)); set(t238452, NM(3482), Value(t238455), SITE(150524)); t238455; });
{ Value n3_97923 = ({ const Value t238457 = self; ({ const Value t238458[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3482), SITE(150525)))))), dt_97910}; invoke(t238457, NM(2848), SITE(150526), t238458, uint32_t(3)); }); });
for (; truthy(({ const double t238459 = num(n3_97923); n3_97923 = Value((t238459 - 1.0)); t238459; })); ) {
(void)({ const Value t238460 = self; ({ const Value t238461[] = {Value((less(call(G.rnd2_3733, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t238463 = add(x_97913, Value(({ Value t238462 = get(self, NM(1147), SITE(150527)); (num(t238462) * (equal(get(self, NM(1901), SITE(150528)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t238463, Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t238464 = (num(v_97911) * 0.7); (t238464 + (num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t238465[] = {Value(0.1), Value(0.9)}; call(G.between3_3735, undefined, t238465, uint32_t(2)); }), ({ const Value t238466[] = {Value(1.2), Value(2.2)}; call(G.between3_3735, undefined, t238466, uint32_t(2)); }), Value(1.1)}; invoke(t238460, NM(822), SITE(150529), t238461, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(2126), SITE(150530)))) {
{
Value b_97924 = get(self, NM(2126), SITE(150531));
(void)({ const Value t238467 = b_97924; const Value t238469 = get(t238467, NM(147), SITE(150532)); const Value t238470 = add(t238469, dt_97910); set(t238467, NM(147), t238470, SITE(150533)); t238470; });
if ((less(v_97911, Value(1.5), 1) && !truthy(c2_97915))) {
{
Value wx_97925 = add(x_97913, (truthy(get(b_97924, NM(53), SITE(150536))) ? get(g_97912, NM(376), SITE(150534)) : get(g_97912, NM(582), SITE(150535))));
{ Value n3_97926 = ({ const Value t238472 = self; ({ const Value t238473[] = {Value(2.0), Value((num(({ const Value t238474[] = {Value((num(v_97911) / 25.0))}; call(G.clamp19_4505, undefined, t238474, uint32_t(1)); })) * 70.0)), dt_97910}; invoke(t238472, NM(2848), SITE(150537), t238473, uint32_t(3)); }); });
for (; truthy(({ const double t238475 = num(n3_97926); n3_97926 = Value((t238475 - 1.0)); t238475; })); ) {
(void)({ const Value t238476 = self; ({ const Value t238477[] = {Value((num(wx_97925) - 0.05)), Value(0.03), Value((num(v_97911) * num(({ const Value t238478[] = {Value(0.4), Value(0.85)}; call(G.between3_3735, undefined, t238478, uint32_t(2)); })))), ({ const Value t238479[] = {Value(0.4), Value(4.0)}; call(G.between3_3735, undefined, t238479, uint32_t(2)); }), ({ const Value t238480[] = {Value(0.2), Value(0.55)}; call(G.between3_3735, undefined, t238480, uint32_t(2)); })}; invoke(t238476, NM(3216), SITE(150538), t238477, uint32_t(5)); }); });
} }
if (({ Value t238482 = call(G.rnd2_3733, undefined, nullptr, uint32_t(0)); less(t238482, Value(((num(dt_97910) * num(({ const Value t238481[] = {Value((num(v_97911) / 15.0))}; call(G.clamp19_4505, undefined, t238481, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t238483 = self; ({ const Value t238484[] = {get(G.BIT_3741, NM(1196), SITE(150539)), wx_97925, Value(0.3), Value((num(v_97911) * num(({ const Value t238485[] = {Value(0.4), Value(0.9)}; call(G.between3_3735, undefined, t238485, uint32_t(2)); })))), ({ const Value t238486[] = {Value(1.0), Value(4.0)}; call(G.between3_3735, undefined, t238486, uint32_t(2)); }), ({ const Value t238487[] = {Value(0.06), Value(0.26)}; call(G.between3_3735, undefined, t238487, uint32_t(2)); }), Value(0.045)}; invoke(t238483, NM(3212), SITE(150540), t238484, uint32_t(7)); }); });
}
{ Value n3_97927 = ({ const Value t238489 = self; ({ const Value t238490[] = {Value(3.0), Value(14.0), dt_97910}; invoke(t238489, NM(2848), SITE(150541), t238490, uint32_t(3)); }); });
for (; truthy(({ const double t238491 = num(n3_97927); n3_97927 = Value((t238491 - 1.0)); t238491; })); ) {
(void)({ const Value t238492 = self; ({ const Value t238493[] = {Value(0.0), wx_97925, Value(0.08), Value((num(v_97911) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t238492, NM(822), SITE(150542), t238493, uint32_t(7)); }); });
} }
(void)({ const Value t238496 = ({ const Value t238494 = self; ({ const Value t238495[] = {get(self, NM(3494), SITE(150543)), wx_97925, Value(0.7), Value(2.0)}; invoke(t238494, NM(786), SITE(150544), t238495, uint32_t(4)); }); }); set(self, NM(3494), t238496, SITE(150545)); t238496; });
}
}
}
}
if (less(get(self, NM(3480), SITE(150546)), Value(0.0), 3)) {
{
(void)({ const Value t238497 = self; const Value t238499 = get(t238497, NM(3480), SITE(150547)); const Value t238500 = add(t238499, dt_97910); set(t238497, NM(3480), t238500, SITE(150548)); t238500; });
double s3_97928 = std::exp(((-num(get(self, NM(3480), SITE(150549)))) * 0.3));
if (((s3_97928 > 0.08) && less(get(t_97909, NM(2370), SITE(150550)), Value(0.0), 1))) {
{ Value n3_97929 = ({ const Value t238502 = self; ({ const Value t238503[] = {Value(6.0), Value((42.0 * s3_97928)), dt_97910}; invoke(t238502, NM(2848), SITE(150551), t238503, uint32_t(3)); }); });
for (; truthy(({ const double t238504 = num(n3_97929); n3_97929 = Value((t238504 - 1.0)); t238504; })); ) {
(void)({ const Value t238505 = self; ({ const Value t238506[] = {Value(3.0), Value((1.6 + s3_97928)), Value(1.1), Value(1.3)}; invoke(t238505, NM(3504), SITE(150552), t238506, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_97909, NM(2564), SITE(150553)), Value(114.0), 1) && !truthy(({ const Value t238507 = G.AIR_4; ({ const Value t238508[] = {get(self, NM(135), SITE(150554))}; invoke(t238507, NM(57), SITE(150555), t238508, uint32_t(1)); }); }))) && !truthy(c2_97915))) {
{ Value n3_97930 = ({ const Value t238510 = self; ({ const Value t238511[] = {Value(6.0), Value((10.0 + ((num(get(t_97909, NM(2564), SITE(150556))) - 114.0) * 2.0))), dt_97910}; invoke(t238510, NM(2848), SITE(150557), t238511, uint32_t(3)); }); });
for (; truthy(({ const double t238512 = num(n3_97930); n3_97930 = Value((t238512 - 1.0)); t238512; })); ) {
(void)({ const Value t238513 = self; ({ const Value t238514[] = {Value(1.0), add(x_97913, (({ Value t238515 = get(get(self, NM(154), SITE(150561)), NM(1972), SITE(150562)); less(t238515, Value((num(get(self, NM(1147), SITE(150563))) * 0.45)), 1); }) ? Value((num(get(g_97912, NM(561), SITE(150558))) - 0.35)) : get(get(self, NM(154), SITE(150559)), NM(1972), SITE(150560)))), Value((num(get(g_97912, NM(444), SITE(150564))) * 0.55)), add(v_97911, Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t238516[] = {Value(1.5), Value(3.0)}; call(G.between3_3735, undefined, t238516, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t238513, NM(822), SITE(150565), t238514, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(938), SITE(150566)), Value(0.0), 1)) {
{
(void)({ const Value t238517 = self; const Value t238519 = get(t238517, NM(938), SITE(150567)); const double t238520 = (num(t238519) - (num(dt_97910) * 0.3)); set(t238517, NM(938), Value(t238520), SITE(150568)); t238520; });
{ Value n3_97931 = ({ const Value t238522 = self; ({ const Value t238523[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(938), SITE(150569)))))), dt_97910}; invoke(t238522, NM(2848), SITE(150570), t238523, uint32_t(3)); }); });
for (; truthy(({ const double t238524 = num(n3_97931); n3_97931 = Value((t238524 - 1.0)); t238524; })); ) {
(void)({ const Value t238525 = self; ({ const Value t238526[] = {Value((less(call(G.rnd2_3733, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_97914, Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_97912, NM(444), SITE(150571))) * 0.6)), Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t238527[] = {Value(1.5), Value(3.0)}; call(G.between3_3735, undefined, t238527, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t238525, NM(822), SITE(150572), t238526, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3491), SITE(150573)))) {
(void)({ const Value t238529 = ({ const Value t238528 = get(t_97909, NM(1232), SITE(150574)); truthy(t238528) ? t238528 : Value(0.0); }); set(self, NM(1341), t238529, SITE(150575)); t238529; });
}
double s2_97916 = ({ const double t238533 = ({ Value t238532 = ({ const Value t238530 = get(t_97909, NM(1232), SITE(150576)); truthy(t238530) ? t238530 : Value(0.0); }); Jmin(num(t238532), ({ Value t238531 = get(self, NM(1341), SITE(150577)); (num(t238531) * (1.0 - num(get(self, NM(3491), SITE(150578))))); })); }); set(self, NM(1232), Value(t238533), SITE(150579)); t238533; });
if ((s2_97916 > 0.02)) {
{
{ Value n3_97932 = ({ const Value t238535 = self; ({ const Value t238536[] = {Value(7.0), Value((8.0 + (34.0 * s2_97916))), dt_97910}; invoke(t238535, NM(2848), SITE(150580), t238536, uint32_t(3)); }); });
for (; truthy(({ const double t238537 = num(n3_97932); n3_97932 = Value((t238537 - 1.0)); t238537; })); ) {
(void)({ const Value t238538 = self; ({ const Value t238539[] = {Value(2.0), add(e_97914, Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_97916))))), Value((num(get(g_97912, NM(444), SITE(150581))) * (0.5 + (0.4 * s2_97916)))), Value(({ double t238540 = (num(v_97911) * 0.6); (t238540 + (num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t238541[] = {Value(1.6), Value(3.2)}; call(G.between3_3735, undefined, t238541, uint32_t(2)); }), ({ const Value t238542[] = {Value(1.6), Value(3.0)}; call(G.between3_3735, undefined, t238542, uint32_t(2)); }), Value((0.7 + s2_97916))}; invoke(t238538, NM(822), SITE(150582), t238539, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(727), SITE(150583))) && less(v_97911, Value(0.5), 0)) && less(get(t_97909, NM(1799), SITE(150584)), Value(4.0), 3))) {
(void)({ const Value t238543 = self; ({ const Value t238544[] = {x_97913}; invoke(t238543, NM(3514), SITE(150585), t238544, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t238550 = ({ const bool t238545 = less(get(self, NM(3491), SITE(150586)), Value(0.9), 1); !t238545 ? Value(t238545) : get(self, NM(727), SITE(150587)); }); !truthy(t238550) ? t238550 : Value(less(({ const Value t238546 = self; const Value t238548 = get(t238546, NM(3490), SITE(150588)); const Value t238549 = add(t238548, dt_97910); set(t238546, NM(3490), t238549, SITE(150589)); t238549; }), Value(14.0), 0)); }))) {
{ Value n3_97933 = ({ const Value t238552 = self; ({ const Value t238553[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3490), SITE(150590)))) / 4.5)))), dt_97910}; invoke(t238552, NM(2848), SITE(150591), t238553, uint32_t(3)); }); });
for (; truthy(({ const double t238554 = num(n3_97933); n3_97933 = Value((t238554 - 1.0)); t238554; })); ) {
(void)({ const Value t238555 = self; ({ const Value t238556[] = {Value(1.0), add(e_97914, Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_97912, NM(444), SITE(150592))) * 0.6)), Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t238557[] = {Value(0.8), Value(1.6)}; call(G.between3_3735, undefined, t238557, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t238555, NM(822), SITE(150593), t238556, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// body3 144296
Value f16722(Value x_98237, Value l_98251, Value r_98252) { 
(void)({ const Value t239474 = x_98237; invoke(t239474, NM(174), SITE(151509), nullptr, uint32_t(0)); });
for (Walk t239475(l_98251); t239475.next();) { Value p_98259 = t239475.now();
(void)({ const Value t239476 = x_98237; ({ const Value t239477[] = {element(p_98259, 0.0), element(p_98259, 1.0)}; invoke(t239476, NM(180), SITE(151510), t239477, uint32_t(2)); }); });
}
{ Value i_98260 = lengthOf(r_98252, SITE(151511));
for (; truthy(({ const double t239479 = num(i_98260); i_98260 = Value((t239479 - 1.0)); t239479; })); ) {
(void)({ const Value t239480 = x_98237; ({ const Value t239481[] = {element(element(r_98252, i_98260), 0.0), element(element(r_98252, i_98260), 1.0)}; invoke(t239480, NM(180), SITE(151512), t239481, uint32_t(2)); }); });
} }
(void)({ const Value t239482 = x_98237; invoke(t239482, NM(179), SITE(151513), nullptr, uint32_t(0)); });
return undefined;
}
// start 144894
Value w16771(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98529 = c[0]; 
Value C6_98530 = get(self, NM(154), SITE(152140)); Value L3_98531 = ({ const Value t240225 = ({ const Value t240224 = construct(G.Loose_3752, nullptr, uint32_t(0)); set(self, NM(527), t240224, SITE(152141)); t240224; }); set(self, NM(119), t240225, SITE(152142)); t240225; });
(void)({ const Value t240226 = self; invoke(t240226, NM(193), SITE(152143), nullptr, uint32_t(0)); });
(void)({ const Value t240228 = ({ const Value t240227 = L3_98531; set(self, NM(527), t240227, SITE(152144)); t240227; }); set(self, NM(119), t240228, SITE(152145)); t240228; });
(void)({ const Value t240229 = global(NM(50), SITE(152146)); ({ const Value t240230[] = {L3_98531, made(SHAPE(2265), {made(SHAPE(2266), {get(C6_98530, NM(197), SITE(152147)), Value(({ Value t240231 = get(C6_98530, NM(376), SITE(152148)); (num(t240231) - num(get(C6_98530, NM(582), SITE(152149)))); })), Value(0.0), get(C6_98530, NM(152), SITE(152150)), Value(({ double t240232 = (num(get(C6_98530, NM(58), SITE(152151))) / 2.0); (t240232 - num(get(C6_98530, NM(582), SITE(152152)))); })), Value(({ double t240233 = ((-num(get(C6_98530, NM(58), SITE(152153)))) / 2.0); (t240233 - num(get(C6_98530, NM(582), SITE(152154)))); }))}), get(C6_98530, NM(56), SITE(152155)), Value((num(get(C6_98530, NM(58), SITE(152156))) / 2.0)), Value((-0.4))})}; invoke(t240229, NM(443), SITE(152157), t240230, uint32_t(2)); }); });
(void)({ const Value t240234 = get(q2_98529, NM(56), SITE(152158)); set(self, NM(56), t240234, SITE(152159)); t240234; });
(void)({ const double t240235 = 0.0; set(self, NM(147), Value(t240235), SITE(152160)); t240235; });
(void)({ const Value t240237 = ({ Obj* t240236 = object(4); t240236->put(NM(12), Value(1000000000.0)); t240236->put(NM(315), Value(1000000000.0)); t240236->put(NM(414), Value(1000000000.0)); copyInto(t240236, q2_98529); Value{t240236}; }); set(self, NM(581), t240237, SITE(152161)); t240237; });
Value n3_98532 = ({ const Value t240238 = get(q2_98529, NM(131), SITE(152162)); !t240238.none() ? t240238 : Value(1.0); });
(void)({ const Value t240241 = ({ const Value t240239 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t240240[] = {Value(function(w16772, "", 1, {n3_98532}, 2))}; invoke(t240239, NM(16), SITE(152163), t240240, uint32_t(1)); }); }); set(self, NM(131), t240241, SITE(152164)); t240241; });
if ((std::fabs(num(element(get(self, NM(131), SITE(152165)), 0.0))) < 0.25)) {
(void)({ Value t240243 = get(self, NM(131), SITE(152167)); ({ const double t240242 = (less(element(get(self, NM(131), SITE(152166)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t240243, Value(0.0), Value(t240242)); t240242; }); });
}
double v_98533 = (num(get(q2_98529, NM(1883), SITE(152168))) / 3.6);
(void)({ const Value t240245 = ({ const Value t240244[] = {Value((num(get(q2_98529, NM(1883), SITE(152169))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp20_4581, undefined, t240244, uint32_t(3)); }); set(self, NM(1330), t240245, SITE(152170)); t240245; });
(void)({ const Value t240246 = made(SHAPE(2267), {Value(0.0), Value(0.0), Value(0.0), Value(v_98533), Value(0.0), Value(0.0), Value((equal(get(q2_98529, NM(56), SITE(152171)), TX(13885)) ? 0.55 : 0.0)), Value((equal(get(q2_98529, NM(56), SITE(152172)), TX(13885)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(250), t240246, SITE(152173)); t240246; });
Value m3_98534 = get(self, NM(250), SITE(152174)); double way3_98535 = (less(element(get(self, NM(131), SITE(152175)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_98529, NM(56), SITE(152176)), TX(2679))) {
{
(void)({ const Value t240248 = ({ const Value t240247[] = {get(q2_98529, NM(1883), SITE(152177)), get(C6_98530, NM(56), SITE(152178))}; call(G.blow_3747, undefined, t240247, uint32_t(2)); }); set(self, NM(1109), t240248, SITE(152179)); t240248; });
}
}
if (equal(get(q2_98529, NM(56), SITE(152180)), TX(5028))) {
{
(void)({ const double t240250 = (way3_98535 * num(({ const Value t240249[] = {Value((1.1 + (v_98533 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp20_4581, undefined, t240249, uint32_t(3)); }))); set(m3_98534, NM(4), Value(t240250), SITE(152181)); t240250; });
(void)({ const double t240251 = ((way3_98535 * v_98533) * 0.05); set(m3_98534, NM(3553), Value(t240251), SITE(152182)); t240251; });
}
}
if (equal(get(q2_98529, NM(56), SITE(152183)), TX(1133))) {
{
double s2_98537 = (({ Value t240252 = get(q2_98529, NM(12), SITE(152184)); less(t240252, get(q2_98529, NM(315), SITE(152185)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t240253 = (s2_98537 * 0.1); set(m3_98534, NM(120), Value(t240253), SITE(152186)); t240253; });
(void)({ const double t240254 = ((s2_98537 * v_98533) * 0.1); set(m3_98534, NM(3553), Value(t240254), SITE(152187)); t240254; });
}
}
if (equal(get(q2_98529, NM(56), SITE(152188)), TX(1165))) {
{ double i_98538 = 0.0;
for (; (i_98538 < 16.0); (i_98538 = (i_98538 + 1.0))) {
(void)({ const Value t240256 = L3_98531; ({ const Value t240257[] = {Value(3.0), ({ Value t240259 = get(C6_98530, NM(1972), SITE(152189)); add(t240259, Value(((num(({ const Value t240258[] = {Value(i_98538)}; call(G.rand_4587, undefined, t240258, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C6_98530, NM(197), SITE(152190))) * 0.5)), Value(((v_98533 + (num(({ const Value t240260[] = {Value((i_98538 + 50.0))}; call(G.rand_4587, undefined, t240260, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t240261[] = {Value((i_98538 + 90.0))}; call(G.rand_4587, undefined, t240261, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t240262[] = {Value((i_98538 + 20.0))}; call(G.rand_4587, undefined, t240262, uint32_t(1)); })), Value(1.2)}; invoke(t240256, NM(822), SITE(152191), t240257, uint32_t(7)); }); });
} }
}
if (equal(get(q2_98529, NM(56), SITE(152192)), TX(1165))) {
{
(void)({ const Value t240263 = L3_98531; ({ const Value t240264[] = {get(G.BIT_3741, NM(744), SITE(152193)), get(C6_98530, NM(1972), SITE(152194)), Value(0.4), Value((v_98533 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t240263, NM(3212), SITE(152195), t240264, uint32_t(7)); }); });
{ double i_98539 = 0.0;
for (; (i_98539 < 6.0); (i_98539 = (i_98539 + 1.0))) {
(void)({ const Value t240266 = L3_98531; ({ const Value t240267[] = {get(G.BIT_3741, NM(3213), SITE(152196)), get(C6_98530, NM(1972), SITE(152197)), Value(0.4), Value((v_98533 * (0.6 + (0.4 * num(({ const Value t240268[] = {Value(i_98539)}; call(G.rand_4587, undefined, t240268, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t240269[] = {Value((i_98539 + 9.0))}; call(G.rand_4587, undefined, t240269, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t240266, NM(3212), SITE(152198), t240267, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_98529, NM(56), SITE(152199)), TX(6832))) {
{ double i_98540 = 0.0;
for (; (i_98540 < 9.0); (i_98540 = (i_98540 + 1.0))) {
(void)({ const Value t240271 = L3_98531; ({ const Value t240272[] = {get(G.BIT_3741, NM(1196), SITE(152200)), get(C6_98530, NM(582), SITE(152201)), Value(0.3), Value((v_98533 * (0.4 + (0.5 * num(({ const Value t240273[] = {Value(i_98540)}; call(G.rand_4587, undefined, t240273, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t240274[] = {Value((i_98540 + 5.0))}; call(G.rand_4587, undefined, t240274, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t240275[] = {Value((i_98540 + 7.0))}; call(G.rand_4587, undefined, t240275, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t240271, NM(3212), SITE(152202), t240272, uint32_t(7)); }); });
} }
}
return undefined;
}
// constructor 145516
Value w16809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_98946 = c[0]; 
(void)({ const Value t241107 = tour2_98946; set(self, NM(147), t241107, SITE(152904)); t241107; });
(void)({ const Value t241108 = null; set(self, NM(1411), t241108, SITE(152905)); t241108; });
(void)({ const double t241109 = 0.0; set(self, NM(158), Value(t241109), SITE(152906)); t241109; });
(void)({ const Value t241111 = ({ const Value t241110[] = {Value(2.0), Value(1.2)}; construct(G.Pace_38, t241110, uint32_t(2)); }); set(self, NM(500), t241111, SITE(152907)); t241111; });
(void)({ const double t241112 = 0.0; set(self, NM(1297), Value(t241112), SITE(152908)); t241112; });
(void)({ const double t241113 = 0.0; set(self, NM(1583), Value(t241113), SITE(152909)); t241113; });
(void)({ const Value t241114 = construct(G.Cab_4471, nullptr, uint32_t(0)); set(self, NM(1477), t241114, SITE(152910)); t241114; });
(void)({ const Value t241115 = construct(G.Glass2_4483, nullptr, uint32_t(0)); set(self, NM(281), t241115, SITE(152911)); t241115; });
(void)({ const double t241116 = 0.0; set(self, NM(397), Value(t241116), SITE(152912)); t241116; });
return self;
}
// busy 145809
Value w16853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(2044), SITE(153415)), NM(950), SITE(153416));
}
// paint 145918
Value w16868(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99155 = c[0]; Value rival_99156 = c[1]; Value dt_99157 = c[2]; 
if (truthy(({ const bool t241723 = !truthy(get(self, NM(1500), SITE(153593))); !t241723 ? Value(t241723) : ({ const Value t241718 = get(get(self, NM(77), SITE(153594)), NM(500), SITE(153595)); ({ const Value t241719[] = {({ const Value t241720 = G.TICK_208; invoke(t241720, NM(53), SITE(153596), nullptr, uint32_t(0)); }), ({ const Value t241722 = get(t_99155, NM(1428), SITE(153597)); !t241722.none() ? t241722 : Value((num(({ const Value t241721 = get(t_99155, NM(1883), SITE(153598)); truthy(t241721) ? t241721 : Value(0.0); })) / 3.6)); })}; invoke(t241718, NM(413), SITE(153599), t241719, uint32_t(2)); }); }); }))) {
(void)({ const Value t241724 = get(self, NM(77), SITE(153600)); invoke(t241724, NM(2510), SITE(153601), nullptr, uint32_t(0)); });
}
{
Value A3_99200 = get(self, NM(510), SITE(153602)); Value B13_99201 = get(get(global(NM(5), SITE(153603)), NM(6), SITE(153604)), NM(18), SITE(153605));
(void)({ const Value t241725 = G.EYE_77; const Value t241727 = get(t241725, NM(32), SITE(153606)); const Value t241728 = add(t241727, Value(((truthy(({ const Value t241735 = A3_99200; !truthy(t241735) ? t241735 : Value(!truthy(({ const Value t241733 = B13_99201; ({ const Value t241734[] = {TX(2494)}; invoke(t241733, NM(2393), SITE(153609), t241734, uint32_t(1)); }); }))); })) ? ({ Value t241732 = ({ const Value t241729[] = {Value((((num(({ Value t241731 = ({ Value t241730 = element(A3_99200, 0.0); add(t241730, element(A3_99200, 1.0)); }); add(t241731, element(A3_99200, 2.0)); })) / 3.0) - 0.5) / 0.25))}; call(G.clamp22_4603, undefined, t241729, uint32_t(1)); }); (num(t241732) - num(get(G.EYE_77, NM(32), SITE(153607)))); }) : (-num(get(G.EYE_77, NM(32), SITE(153608))))) * 0.06))); set(t241725, NM(32), t241728, SITE(153610)); t241728; });
Value on14_99202 = ({ const Value t241736 = B13_99201; ({ const Value t241737[] = {TX(1481)}; invoke(t241736, NM(2393), SITE(153611), t241737, uint32_t(1)); }); });
if ((truthy(on14_99202) ? less(get(G.EYE_77, NM(32), SITE(153612)), Value(0.35), 0) : less(get(G.EYE_77, NM(32), SITE(153613)), Value(0.65), 1))) {
(void)({ const Value t241738 = B13_99201; ({ const Value t241739[] = {TX(1481), Value(!truthy(on14_99202))}; invoke(t241738, NM(19), SITE(153614), t241739, uint32_t(2)); }); });
}
}
Value x_99158 = ({ const Value t241740 = get(self, NM(77), SITE(153615)); invoke(t241740, NM(1215), SITE(153616), nullptr, uint32_t(0)); });
if ((!truthy(x_99158) || !truthy(get(self, NM(1459), SITE(153617))))) {
return undefined;
}
const Value t241741 = get(self, NM(77), SITE(153618)); needObject(t241741); Value w_99159 = get(t241741, NM(4), SITE(153619)); Value h4_99160 = get(t241741, NM(197), SITE(153620)); Value FIN_99161 = get(get(self, NM(1459), SITE(153621)), NM(1750), SITE(153622)); Value end_99162 = add(FIN_99161, get(get(self, NM(1459), SITE(153623)), NM(1916), SITE(153624))); Value pos_99163 = ({ const Value t241742 = get(t_99155, NM(1798), SITE(153625)); truthy(t241742) ? t241742 : Value(0.0); }); Value f3_99164 = ({ const Value t241743 = self; invoke(t241743, NM(283), SITE(153626), nullptr, uint32_t(0)); }); Value wide4_99165 = get(f3_99164, NM(314), SITE(153627)); Value menus_99166 = ({ const Value t241748 = ({ const Value t241744 = get(get(global(NM(5), SITE(153628)), NM(6), SITE(153629)), NM(18), SITE(153630)); ({ const Value t241745[] = {TX(5060)}; invoke(t241744, NM(2393), SITE(153631), t241745, uint32_t(1)); }); }); truthy(t241748) ? t241748 : Value(!truthy(({ const Value t241746 = get(get(global(NM(5), SITE(153632)), NM(6), SITE(153633)), NM(18), SITE(153634)); ({ const Value t241747[] = {TX(4926)}; invoke(t241746, NM(2393), SITE(153635), t241747, uint32_t(1)); }); }))); }); bool over21_99167 = (!truthy(wide4_99165) && less(get(f3_99164, NM(13), SITE(153636)), Value(0.0), 1)); double mapH_99168 = (truthy(wide4_99165) ? 48.0 : (less(get(G.HUD_63, NM(233), SITE(153637)), Value(1.0), 1) ? 0.0 : (over21_99167 ? 50.0 : Jmin(58.0, (num(h4_99160) * 0.34))))); Value menu_99169 = ({ const Value t241749 = wide4_99165; !truthy(t241749) ? t241749 : menus_99166; }); Value veil4_99170 = ({ const Value t241753 = (({ Value t241752 = get(self, NM(862), SITE(153640)); equal(t241752, ({ 0.0; undefined; })); }) ? Value(num(menus_99166)) : ({ Value t241751 = get(self, NM(862), SITE(153638)); add(t241751, Value(({ double t241750 = (num(menus_99166) - num(get(self, NM(862), SITE(153639)))); (t241750 * Jmin(1.0, (num(dt_99157) * 6.0))); }))); })); set(self, NM(862), t241753, SITE(153641)); t241753; }); Value roof5_99171 = ({ const Value t241758 = ({ const Value t241755 = ({ const bool t241754 = over21_99167; !t241754 ? Value(t241754) : Value(mapH_99168); }); !truthy(t241755) ? t241755 : Value(!truthy(get(f3_99164, NM(2027), SITE(153642)))); }); !truthy(t241758) ? t241758 : ({ const Value t241756 = get(get(global(NM(5), SITE(153643)), NM(6), SITE(153644)), NM(18), SITE(153645)); ({ const Value t241757[] = {TX(4865)}; invoke(t241756, NM(2393), SITE(153646), t241757, uint32_t(1)); }); }); }); double crown3_99172 = (over21_99167 ? ({ Value t241759 = get(f3_99164, NM(13), SITE(153647)); (num(t241759) - num((truthy(roof5_99171) ? add(get(f3_99164, NM(1404), SITE(153648)), Value(2.0)) : Value(0.0)))); }) : 0.0); Value side7_99173 = ({ const Value t241766 = ({ const Value t241761 = ({ const Value t241760 = wide4_99165; !truthy(t241760) ? t241760 : Value(!truthy(get(f3_99164, NM(580), SITE(153649)))); }); !truthy(t241761) ? t241761 : get(self, NM(1747), SITE(153650)); }); !truthy(t241766) ? t241766 : Value(equal(({ Value t241763; t241763 = get(({ const Value t241764 = self; const Value t241765 = get(t241764, NM(3587), SITE(153651)); if (t241765.none()) goto L241762; call(t241765, t241764, nullptr, uint32_t(0)); }), NM(1366), SITE(153652)); L241762: t241763; }), Value(0.0))); }); Value map_99174 = Value(function(w16869, "map", 0, {roof5_99171, Value(over21_99167), Value(mapH_99168), h4_99160, Value(crown3_99172), menu_99169, wide4_99165, t_99155, x_99158, w_99159, f3_99164, rival_99156, end_99162, FIN_99161, side7_99173, self}, 2));
(void)({ Value t241772 = (!truthy(wide4_99165) ? null : (truthy(({ const bool t241771 = less(get(G.HUD_63, NM(233), SITE(153665)), Value(2.0), 1); !t241771 ? Value(t241771) : get(f3_99164, NM(388), SITE(153666)); })) ? ({ const Value t241767 = self; ({ const Value t241768[] = {get(f3_99164, NM(198), SITE(153653)), Value((num(w_99159) - num(get(f3_99164, NM(152), SITE(153654))))), Value((num(h4_99160) - 12.0)), get(f3_99164, NM(580), SITE(153655))}; invoke(t241767, NM(48), SITE(153656), t241768, uint32_t(4)); }); }) : (less(get(G.HUD_63, NM(233), SITE(153664)), Value(2.0), 1) ? made(SHAPE(2291), {Value((num(w_99159) * 0.25)), Value((num(w_99159) * 0.5)), Value((num(h4_99160) - num((truthy(get(f3_99164, NM(2027), SITE(153658))) ? Value(12.0) : get(f3_99164, NM(994), SITE(153657))))))}) : ({ const Value t241769 = self; ({ const Value t241770[] = {get(f3_99164, NM(198), SITE(153659)), Value((num(w_99159) - num(get(f3_99164, NM(152), SITE(153660))))), Value((num(h4_99160) - num(get(f3_99164, NM(994), SITE(153661))))), get(f3_99164, NM(580), SITE(153662))}; invoke(t241769, NM(48), SITE(153663), t241770, uint32_t(4)); }); })))); f2(t241772, get(get(self, NM(77), SITE(153667)), NM(339), SITE(153668))); });
if ((!truthy(wide4_99165) && !over21_99167)) {
(void)call(map_99174, undefined, nullptr, uint32_t(0));
}
Value top3_99175 = (truthy(wide4_99165) ? Value(4.0) : (over21_99167 ? add(get(f3_99164, NM(13), SITE(153669)), Value((truthy(mapH_99168) ? 68.0 : 16.0))) : Value((mapH_99168 + 10.0)))); double high4_99176 = (over21_99167 ? 0.0 : (num(top3_99175) - 4.0)); double H6_99177 = (num(h4_99160) - num(top3_99175)); Value tall2_99178 = ({ const Value t241773 = wide4_99165; truthy(t241773) ? t241773 : Value((H6_99177 > 230.0)); }); Value sky2_99179 = (truthy(wide4_99165) ? get(f3_99164, NM(13), SITE(153670)) : (over21_99167 ? Value(((crown3_99172 + mapH_99168) + 8.0)) : top3_99175)); double k0_99180 = ({ Value t241776 = (truthy(wide4_99165) ? ({ const Value t241774[] = {Value((num(w_99159) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp22_4603, undefined, t241774, uint32_t(3)); }) : Value((truthy(tall2_99178) ? 17.0 : (less(w_99159, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t241776), (((H6_99177 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t241775 = G.ART_1497; element(t241775, get(self, NM(56), SITE(153671))); }), NM(40), SITE(153672)))))); }); Value sc_99181 = get(self, NM(2044), SITE(153673)); bool on13_99182 = less(get(sc_99181, NM(438), SITE(153674)), Value(0.0), 1);
(void)({ const Value t241777 = sc_99181; ({ const Value t241778[] = {t_99155, dt_99157, pos_99163}; invoke(t241777, NM(413), SITE(153675), t241778, uint32_t(3)); }); });
Value cam_99183 = ({ const Value t241779 = self; ({ const Value t241780[] = {({ const Value t241781 = sc_99181; invoke(t241781, NM(1431), SITE(153676), nullptr, uint32_t(0)); }), t_99155, dt_99157, w_99159, Value(k0_99180)}; invoke(t241779, NM(3588), SITE(153677), t241780, uint32_t(5)); }); }); Value mo_99184 = get(self, NM(1362), SITE(153678)); Value a2_99185 = ({ Value t241782 = G.ART_1497; element(t241782, get(self, NM(56), SITE(153679))); }); Value at15_99186 = (on13_99182 ? get(cam_99183, NM(53), SITE(153680)) : Value(0.36)); bool quiet4_99187 = ((std::fabs((num(get(cam_99183, NM(1363), SITE(153681))) - 1.0)) < 0.02) && less(get(t_99155, NM(1799), SITE(153682)), Value(4.0), 0));
(void)({ const Value t241783 = mo_99184; ({ const Value t241784[] = {t_99155, dt_99157, made(SHAPE(2292), {at15_99186, Value(Jmin(0.3, ((num(lengthOf(a2_99185, SITE(153683))) * k0_99180) / num(w_99159)))), Value(0.08), get(element(get(a2_99185, NM(610), SITE(153684)), 0.0), NM(152), SITE(153685)), Value(0.1)})}; invoke(t241783, NM(413), SITE(153686), t241784, uint32_t(3)); }); });
Value hold4_99188 = ({ const Value t241785 = mo_99184; ({ const Value t241786[] = {(truthy(({ const Value t241788 = ({ const Value t241787 = rival_99156; !truthy(t241787) ? t241787 : Value(less(get(t_99155, NM(1799), SITE(153688)), Value(2.0), 3)); }); !truthy(t241788) ? t241788 : Value(quiet4_99187); })) ? Value((num(get(rival_99156, NM(1798), SITE(153687))) - num(pos_99163))) : null), Value(k0_99180), w_99159, at15_99186, lengthOf(a2_99185, SITE(153689)), dt_99157}; invoke(t241785, NM(73), SITE(153690), t241786, uint32_t(6)); }); }); double k_99189 = ({ double t241790 = ({ double t241789 = (k0_99180 * num(get(cam_99183, NM(1363), SITE(153691)))); Jmin(t241789, Jmax(k0_99180, ((H6_99177 * 0.86) / Jmax(1.0, num(get(cam_99183, NM(1029), SITE(153692))))))); }); (t241790 * (truthy(get(mo_99184, NM(126), SITE(153694))) ? (Jmin(1.0, num(get(mo_99184, NM(352), SITE(153693)))) * num(hold4_99188)) : 1.0)); }); double eye4_99190 = ({ double t241794 = (on13_99182 ? ({ Value t241791 = get(cam_99183, NM(3473), SITE(153695)); (num(t241791) - ((num(get(cam_99183, NM(53), SITE(153696))) * num(w_99159)) / k_99189)); }) : (num(pos_99163) - ((num(w_99159) * 0.36) / k_99189))); (t241794 - num((truthy(get(mo_99184, NM(126), SITE(153698))) ? ({ const Value t241792 = mo_99184; ({ const Value t241793[] = {w_99159, Value(k_99189)}; invoke(t241792, NM(1364), SITE(153697), t241793, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_99191 = Value(function(w16870, "X", 1, {Value(eye4_99190), Value(k_99189)}, 2)); double near13_99192 = (truthy(wide4_99165) ? (num(h4_99160) * num(get(f3_99164, NM(468), SITE(153699)))) : ({ Value t241795 = add(top3_99175, Value((H6_99177 * (less(get(G.HUD_63, NM(233), SITE(153700)), Value(2.0), 1) ? 0.56 : 0.9)))); Jmin(num(t241795), num(((less(get(f3_99164, NM(499), SITE(153702)), Value(200.0), 1) && !truthy(get(self, NM(1747), SITE(153703)))) ? Value((num(get(f3_99164, NM(499), SITE(153701))) - 16.0)) : h4_99160))); })); Value lane3_99193 = listed({Value((near13_99192 - (truthy(tall2_99178) ? Jmin((H6_99177 * 0.46), (4.7 * k0_99180)) : (H6_99177 * 0.46)))), Value(near13_99192)});
(void)({ const Value t241796 = listed({Value(f16870(Value((num(pos_99163) - num(lengthOf(a2_99185, SITE(153704))))), eye4_99190, k_99189)), Value((near13_99192 - (num(get(a2_99185, NM(40), SITE(153705))) * k_99189))), Value(f16870(pos_99163, eye4_99190, k_99189)), Value(near13_99192)}); set(self, NM(1778), t241796, SITE(153706)); t241796; });
bool help_99194 = ((less(get(self, NM(1478), SITE(153707)), Value(0.0), 1) && less(get(t_99155, NM(1799), SITE(153708)), Value(2.0), 2)) && less(pos_99163, Value(30.0), 0));
if (help_99194) {
(void)({ const Value t241797 = get(self, NM(1810), SITE(153709)); ({ const Value t241798[] = {dt_99157, pos_99163, ({ const Value t241799 = get(t_99155, NM(1799), SITE(153710)); truthy(t241799) ? t241799 : Value(0.0); })}; invoke(t241797, NM(413), SITE(153711), t241798, uint32_t(3)); }); });
}
{
double to_99216 = ((less(get(t_99155, NM(1799), SITE(153712)), Value(2.0), 0) && less(pos_99163, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_99217 = ({ const Value t241800 = get(self, NM(859), SITE(153713)); !t241800.none() ? t241800 : Value(to_99216); });
(void)({ const Value t241802 = add(o_99217, ({ const Value t241801[] = {Value((to_99216 - num(o_99217))), Value(((-num(dt_99157)) * 1.1)), Value((num(dt_99157) * 0.6))}; call(G.clamp22_4603, undefined, t241801, uint32_t(3)); })); set(self, NM(859), t241802, SITE(153714)); t241802; });
}
Value ve_99195 = (truthy(({ Value t241804; t241804 = ({ const Value t241805 = get(self, NM(3579), SITE(153716)); if (t241805.none()) goto L241803; get(t241805, NM(145), SITE(153717)); }); L241803: t241804; })) ? get(self, NM(3579), SITE(153715)) : null); Value cheer_99196 = ({ const Value t241806 = self; ({ const Value t241807[] = {t_99155, dt_99157}; invoke(t241806, NM(2097), SITE(153718), t241807, uint32_t(2)); }); });
if (truthy(ve_99195)) {
(void)({ const Value t241808 = cheer_99196; set(ve_99195, NM(1133), t241808, SITE(153719)); t241808; });
}
Value flat11_99197 = Value(function(w16871, "flat11", 0, {x_99158, dt_99157, mo_99184, Value(k_99189), Value(high4_99176), w_99159, h4_99160, lane3_99193, ve_99195, t_99155, top3_99175, Value(eye4_99190), Value(on13_99182), cam_99183, Value(k0_99180), FIN_99161, X_99191, end_99162, sky2_99179, wide4_99165, f3_99164, Value(H6_99177), rival_99156, pos_99163, sc_99181, Value(help_99194), a2_99185, self}, 2));
Value ride6_99198 = ({ const Value t241809 = self; ({ const Value t241810[] = {ve_99195, FIN_99161, end_99162}; invoke(t241809, NM(414), SITE(153720), t241810, uint32_t(3)); }); });
if (!truthy(ride6_99198)) {
{
(void)call(flat11_99197, undefined, nullptr, uint32_t(0));
(void)({ const Value t241816 = (truthy(({ Value t241813; t241813 = ({ const Value t241815 = ({ const Value t241814 = ve_99195; if (t241814.none()) goto L241812; get(t241814, NM(1016), SITE(153723)); }); if (t241815.none()) goto L241812; get(t241815, NM(186), SITE(153724)); }); L241812: t241813; })) ? ({ const Value t241811[] = {get(get(ve_99195, NM(1016), SITE(153721)), NM(186), SITE(153722))}; call(G.within_292, undefined, t241811, uint32_t(1)); }) : null); set(self, NM(510), t241816, SITE(153725)); t241816; });
}
} else {
{
Value R4_99246 = get(self, NM(115), SITE(153726)); Value g_99247 = ({ const Value t241821 = ({ Value t241818; t241818 = ({ const Value t241819 = self; const Value t241820 = get(t241819, NM(3587), SITE(153727)); if (t241820.none()) goto L241817; call(t241820, t241819, nullptr, uint32_t(0)); }); L241817: t241818; }); truthy(t241821) ? t241821 : Value(object()); }); Value c2_99248 = get(sc_99181, NM(1816), SITE(153728)); Value v_99249 = ({ const Value t241823 = get(t_99155, NM(1428), SITE(153729)); !t241823.none() ? t241823 : Value((num(({ const Value t241822 = get(t_99155, NM(1883), SITE(153730)); truthy(t241822) ? t241822 : Value(0.0); })) / 3.6)); }); Value coat3_99250 = ({ const Value t241828 = rival_99156; !truthy(t241828) ? t241828 : ({ const Value t241825 = rival_99156; Value t241824 = get(t241825, NM(1049), SITE(153731)); if (!truthy(t241824)) { t241824 = ({ const Value t241826[] = {get(rival_99156, NM(56), SITE(153733)), ({ const Value t241827[] = {get(rival_99156, NM(64), SITE(153734))}; call(G.idOf_1451, undefined, t241827, uint32_t(1)); })}; call(G.other_1454, undefined, t241826, uint32_t(2)); }); set(t241825, NM(1049), t241824, SITE(153732)); } t241824; }); });
(void)({ const Value t241829 = get(ve_99195, NM(148), SITE(153735)); set(R4_99246, NM(148), t241829, SITE(153736)); t241829; });
Value hurt_99251 = ({ const Value t241830 = self; ({ const Value t241831[] = {t_99155, rival_99156, dt_99157, get(R4_99246, NM(77), SITE(153737))}; invoke(t241830, NM(483), SITE(153738), t241831, uint32_t(4)); }); }); Value W9_99252 = (truthy(({ const Value t241836 = ({ const Value t241832 = get(sc_99181, NM(2037), SITE(153740)); !truthy(t241832) ? t241832 : get(sc_99181, NM(438), SITE(153741)); }); truthy(t241836) ? t241836 : ({ Value t241834; t241834 = ({ const Value t241835 = get(self, NM(1466), SITE(153742)); if (t241835.none()) goto L241833; get(t241835, NM(119), SITE(153743)); }); L241833: t241834; }); })) ? get(self, NM(1466), SITE(153739)) : null);
(void)({ const Value t241838 = (truthy(W9_99252) ? ({ const Value t241837 = get(W9_99252, NM(499), SITE(153744)); truthy(t241837) ? t241837 : Value(less(pos_99163, Value(0.0), 0)); }) : Value((less(get(sc_99181, NM(438), SITE(153745)), Value(0.0), 1) && (less(lengthOf(get(sc_99181, NM(155), SITE(153746)), SITE(153747)), Value(0.0), 1) || !!truthy(get(sc_99181, NM(2150), SITE(153748))))))); set(R4_99246, NM(951), t241838, SITE(153749)); t241838; });
if (truthy(({ const Value t241839 = rival_99156; !truthy(t241839) ? t241839 : Value(less(dt_99157, Value(0.0), 1)); }))) {
{
Value o_99260 = ({ const Value t241841 = self; Value t241840 = get(t241841, NM(3586), SITE(153750)); if (!truthy(t241840)) { t241840 = made(SHAPE(2293), {get(rival_99156, NM(1798), SITE(153752)), Value(0.0)}); set(t241841, NM(3586), t241840, SITE(153751)); } t241840; });
if ((std::fabs(({ Value t241842 = get(rival_99156, NM(1798), SITE(153753)); (num(t241842) - num(get(o_99260, NM(236), SITE(153754)))); })) > 30.0)) {
(void)({ const double t241843 = 0.0; set(o_99260, NM(182), Value(t241843), SITE(153755)); t241843; });
} else {
(void)({ const Value t241844 = o_99260; const Value t241846 = get(t241844, NM(182), SITE(153756)); const Value t241847 = add(t241846, Value(({ double t241850 = ({ double t241849 = (({ Value t241848 = get(rival_99156, NM(1798), SITE(153757)); (num(t241848) - num(get(o_99260, NM(236), SITE(153758)))); }) / num(dt_99157)); (t241849 - num(get(o_99260, NM(182), SITE(153759)))); }); (t241850 * Jmin(1.0, (num(dt_99157) * 8.0))); }))); set(t241844, NM(182), t241847, SITE(153760)); t241847; });
}
(void)({ const double t241853 = ((({ Value t241852 = get(o_99260, NM(182), SITE(153761)); less(t241852, Value((num(({ const Value t241851 = get(o_99260, NM(4), SITE(153762)); !t241851.none() ? t241851 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_99156, NM(1798), SITE(153763)), FIN_99161, 1)) ? 1.0 : 0.0); set(self, NM(3589), Value(t241853), SITE(153764)); t241853; });
(void)({ const Value t241854 = get(o_99260, NM(182), SITE(153765)); set(o_99260, NM(4), t241854, SITE(153766)); t241854; });
(void)({ const Value t241855 = get(rival_99156, NM(1798), SITE(153767)); set(o_99260, NM(236), t241855, SITE(153768)); t241855; });
}
}
Value dead2_99253 = ({ const Value t241856 = W9_99252; !truthy(t241856) ? t241856 : Value(less(get(get(W9_99252, NM(236), SITE(153769)), NM(1882), SITE(153770)), Value(0.12), 1)); }); Value st4_99254 = made(SHAPE(2294), {({ double t241858 = ({ Value t241857 = add(get(R4_99246, NM(77), SITE(153771)), pos_99163); (num(t241857) - (num(lengthOf(a2_99185, SITE(153772))) / 2.0)); }); add(Value(t241858), (truthy(W9_99252) ? get(get(W9_99252, NM(236), SITE(153773)), NM(383), SITE(153774)) : Value(0.0))); }), v_99249, get(ve_99195, NM(148), SITE(153775)), get(get(self, NM(3580), SITE(153776)), NM(127), SITE(153777)), get(self, NM(56), SITE(153778)), lengthOf(a2_99185, SITE(153779)), Value((({ Value t241859 = get(t_99155, NM(1420), SITE(153780)); equal(t241859, ({ 0.0; undefined; })); }) || less(get(t_99155, NM(1420), SITE(153781)), Value(0.0), 1))), ({ const Value t241860 = sc_99181; ({ const Value t241861[] = {t_99155, get(R4_99246, NM(77), SITE(153782)), ({ const Value t241865 = ({ Value t241863; t241863 = get(({ const Value t241864 = get(ride6_99198, NM(1411), SITE(153783)); if (t241864.none()) goto L241862; get(t241864, NM(1007), SITE(153784)); }), NM(109), SITE(153785)); L241862: t241863; }); truthy(t241865) ? t241865 : Value(0.0); })}; invoke(t241860, NM(1186), SITE(153786), t241861, uint32_t(3)); }); }), mo_99184, ({ const Value t241866 = get(sc_99181, NM(273), SITE(153787)); !truthy(t241866) ? t241866 : made(SHAPE(2295), {(truthy(dead2_99253) ? Value(0.0) : get(get(sc_99181, NM(273), SITE(153788)), NM(468), SITE(153789))), (truthy(dead2_99253) ? Value(0.0) : get(get(sc_99181, NM(273), SITE(153790)), NM(444), SITE(153791))), get(get(sc_99181, NM(273), SITE(153792)), NM(564), SITE(153793)), get(get(sc_99181, NM(273), SITE(153794)), NM(562), SITE(153795))}); }), made(SHAPE(2296), {get(ve_99195, NM(1065), SITE(153796)), ({ const Value t241867 = get(t_99155, NM(1799), SITE(153797)); truthy(t241867) ? t241867 : Value(0.0); }), ({ const Value t241868 = get(t_99155, NM(276), SITE(153798)); truthy(t241868) ? t241868 : Value(0.0); }), ({ const Value t241869 = get(t_99155, NM(1797), SITE(153799)); truthy(t241869) ? t241869 : Value(0.0); }), get(self, NM(1781), SITE(153800)), cheer_99196, pos_99163, (help_99194 ? get(self, NM(1810), SITE(153801)) : null), (truthy(({ const Value t241870 = c2_99248; !truthy(t241870) ? t241870 : Value(!truthy(get(c2_99248, NM(2144), SITE(153802)))); })) ? c2_99248 : null), ({ const Value t241875 = rival_99156; !truthy(t241875) ? t241875 : made(SHAPE(2297), {get(rival_99156, NM(1466), SITE(153803)), get(rival_99156, NM(56), SITE(153804)), coat3_99250, get(rival_99156, NM(1798), SITE(153805)), ({ const Value t241874 = ({ Value t241872; t241872 = ({ const Value t241873 = get(self, NM(3586), SITE(153806)); if (t241873.none()) goto L241871; get(t241873, NM(182), SITE(153807)); }); L241871: t241872; }); truthy(t241874) ? t241874 : Value(0.0); }), get(self, NM(3589), SITE(153808))}); })})});
double B13_99255 = (H6_99177 + 4.0); double was_99256 = (less(w_99159, Value(B13_99255), 1) ? (B13_99255 * 0.86) : (num(w_99159) * 0.76)); double lens0_99257 = Jmin((was_99256 * 1.25), (num(w_99159) * 0.76)); Value far7_99258 = made(SHAPE(2298), {Value(lens0_99257), Value((1.0 - (((((less(w_99159, Value(B13_99255), 1) ? 0.64 : 0.6) * B13_99255) * lens0_99257) / was_99256) / num(h4_99160))))});
if ((less(get(f3_99164, NM(499), SITE(153809)), Value(200.0), 1) && !truthy(get(g_99247, NM(1366), SITE(153810))))) {
{
double low9_99261 = ((num(get(f3_99164, NM(499), SITE(153811))) - 6.0) - high4_99176);
(void)({ const double t241876 = Jmin((lens0_99257 * 0.92), (low9_99261 * 0.5)); set(far7_99258, NM(3577), Value(t241876), SITE(153812)); t241876; });
(void)({ const double t241879 = ({ double t241878 = (low9_99261 - ({ Value t241877 = get(far7_99258, NM(3577), SITE(153813)); (num(t241877) * G.TYRE2_4609); })); (t241878 / (num(h4_99160) - high4_99176)); }); set(far7_99258, NM(289), Value(t241879), SITE(153814)); t241879; });
}
} else {
if (!truthy(get(g_99247, NM(1366), SITE(153815)))) {
{
double box10_99262 = (num(h4_99160) - high4_99176); double low9_99263 = (box10_99262 - Jmax(22.0, (box10_99262 * 0.07)));
(void)({ const double t241880 = Jmin(num(get(far7_99258, NM(3577), SITE(153816))), (low9_99263 * 0.56)); set(far7_99258, NM(3577), Value(t241880), SITE(153817)); t241880; });
(void)({ const double t241883 = ({ Value t241882 = get(far7_99258, NM(289), SITE(153818)); Jmin(num(t241882), ((low9_99263 - ({ Value t241881 = get(far7_99258, NM(3577), SITE(153819)); (num(t241881) * G.TYRE2_4609); })) / box10_99262)); }); set(far7_99258, NM(289), Value(t241883), SITE(153820)); t241883; });
}
}
}
(void)({ const Value t241884 = x_99158; invoke(t241884, NM(31), SITE(153821), nullptr, uint32_t(0)); });
(void)({ const Value t241885 = x_99158; invoke(t241885, NM(174), SITE(153822), nullptr, uint32_t(0)); });
(void)({ const Value t241886 = x_99158; ({ const Value t241887[] = {Value(0.0), Value(high4_99176), w_99159, Value((num(h4_99160) - high4_99176))}; invoke(t241886, NM(229), SITE(153823), t241887, uint32_t(4)); }); });
(void)({ const Value t241888 = x_99158; invoke(t241888, NM(305), SITE(153824), nullptr, uint32_t(0)); });
Value lit33_99259 = ({ const Value t241889 = ride6_99198; ({ const Value t241890[] = {x_99158, made(SHAPE(1972), {Value(0.0), Value(high4_99176), w_99159, Value((num(h4_99160) - high4_99176))}), st4_99254, ({ Obj* t241891 = object(15); copyInto(t241891, (over21_99167 ? far7_99258 : Value(object()))); t241891->put(NM(203), add(Value(6.0), (equal(get(g_99247, NM(1366), SITE(153825)), Value(2.0)) ? ({ const Value t241892[] = {Value(1.0)}; call(G.stoop_62, undefined, t241892, uint32_t(1)); }) : Value(0.0)))); t241891->put(NM(488), Value((over21_99167 && less(get(G.HUD_63, NM(233), SITE(153826)), Value(2.0), 1)))); t241891->put(NM(1466), (on13_99182 ? get(self, NM(1466), SITE(153827)) : null)); t241891->put(NM(3401), hurt_99251); t241891->put(NM(1366), ({ const Value t241893 = get(g_99247, NM(1366), SITE(153828)); truthy(t241893) ? t241893 : Value(0.0); })); t241891->put(NM(147), t_99155); t241891->put(NM(2263), get(self, NM(957), SITE(153829))); t241891->put(NM(212), Value(({ Value t241896 = ({ const Value t241894[] = {({ const Value t241895 = get(self, NM(859), SITE(153830)); truthy(t241895) ? t241895 : Value(0.0); })}; call(G.ease11_4605, undefined, t241894, uint32_t(1)); }); (num(t241896) * (truthy(wide4_99165) ? 0.4 : 1.0)); }))); t241891->put(NM(314), wide4_99165); t241891->put(NM(1826), Value(1.0)); t241891->put(NM(439), Value(function(w16874, "floor", 0, {f3_99164}, 2))); t241891->put(NM(2027), get(f3_99164, NM(2027), SITE(153831))); t241891->put(NM(219), Value((truthy(({ const Value t241898 = ({ const Value t241897 = get(sc_99181, NM(273), SITE(153832)); !truthy(t241897) ? t241897 : Value(!truthy(dead2_99253)); }); !truthy(t241898) ? t241898 : Value((less(get(get(sc_99181, NM(273), SITE(153833)), NM(468), SITE(153834)), Value(0.3), 1) || less(get(get(sc_99181, NM(273), SITE(153835)), NM(444), SITE(153836)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t241891->put(NM(2269), get(self, NM(2269), SITE(153837))); Value{t241891}; }), flat11_99197}; invoke(t241889, NM(322), SITE(153838), t241890, uint32_t(5)); }); });
if (truthy(({ Value t241900; t241900 = ({ const Value t241901 = lit33_99259; if (t241901.none()) goto L241899; get(t241901, NM(286), SITE(153839)); }); L241899: t241900; }))) {
(void)({ const Value t241903 = ({ const Value t241902[] = {get(lit33_99259, NM(286), SITE(153840))}; call(G.within_292, undefined, t241902, uint32_t(1)); }); set(self, NM(510), t241903, SITE(153841)); t241903; });
}
if (less(get(self, NM(2269), SITE(153842)), Value(0.01), 1)) {
(void)({ const Value t241904 = self; const Value t241906 = get(t241904, NM(2269), SITE(153843)); const double t241907 = (num(t241906) * (1.0 - (num(dt_99157) * 3.0))); set(t241904, NM(2269), Value(t241907), SITE(153844)); t241907; });
}
if (truthy(({ const Value t241919 = ({ const Value t241911 = ({ const Value t241910 = ({ const Value t241909 = ({ const Value t241908 = get(ride6_99198, NM(2451), SITE(153845)); !truthy(t241908) ? t241908 : Value(less(get(G.HUD_63, NM(233), SITE(153846)), Value(2.0), 0)); }); !truthy(t241909) ? t241909 : rival_99156; }); !truthy(t241910) ? t241910 : Value((std::fabs((num(get(rival_99156, NM(1798), SITE(153847))) - num(pos_99163))) > 25.0)); }); !truthy(t241911) ? t241911 : Value(less(get(t_99155, NM(1799), SITE(153848)), Value(3.0), 0)); }); !truthy(t241919) ? t241919 : Value(!truthy(({ const Value t241918 = ({ const bool t241914 = !truthy(wide4_99165); !t241914 ? Value(t241914) : ({ const Value t241912 = get(get(global(NM(5), SITE(153849)), NM(6), SITE(153850)), NM(18), SITE(153851)); ({ const Value t241913[] = {TX(4865)}; invoke(t241912, NM(2393), SITE(153852), t241913, uint32_t(1)); }); }); }); !truthy(t241918) ? t241918 : Value(({ Value t241917 = add(sky2_99179, Value(26.0)); less(t241917, ({ const Value t241915 = ride6_99198; ({ const Value t241916[] = {Value(0.0), Value((num(w_99159) * 0.5))}; invoke(t241915, NM(2336), SITE(153853), t241916, uint32_t(2)); }); }), 1); })); }))); }))) {
{
(void)({ const Value t241921 = ({ const Value t241920[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t241920, uint32_t(2)); }); set(x_99158, NM(24), t241921, SITE(153854)); t241921; });
Value s2_99264 = glue({get(rival_99156, NM(64), SITE(153855)), TX(220), ({ const Value t241922 = Value(std::fabs((num(get(rival_99156, NM(1798), SITE(153856))) - num(pos_99163)))); ({ const Value t241923[] = {Value(0.0)}; invoke(t241922, NM(189), SITE(153857), t241923, uint32_t(1)); }); }), TX(13900), (less(get(rival_99156, NM(1798), SITE(153858)), pos_99163, 0) ? TX(4964) : TX(4900))});
(void)({ const Value t241924 = ve_99195; ({ const Value t241925[] = {x_99158, s2_99264, add(get(f3_99164, NM(3590), SITE(153859)), Value(8.0)), add(sky2_99179, Value((truthy(wide4_99165) ? 18.0 : 20.0))), get(G.C_30, NM(37), SITE(153860))}; invoke(t241924, NM(37), SITE(153861), t241925, uint32_t(5)); }); });
}
}
(void)({ const Value t241926 = x_99158; invoke(t241926, NM(38), SITE(153862), nullptr, uint32_t(0)); });
}
}
{
Value c2_99265 = ({ const Value t241928 = self; Value t241927 = get(t241928, NM(873), SITE(153863)); if (!truthy(t241927)) { t241927 = construct(G.Cover_223, nullptr, uint32_t(0)); set(t241928, NM(873), t241927, SITE(153864)); } t241927; }); Value K_99266 = ({ Value t241930; t241930 = ({ const Value t241931 = ve_99195; if (t241931.none()) goto L241929; get(t241931, NM(1016), SITE(153865)); }); L241929: t241930; }); Value B13_99267 = made(SHAPE(1972), {Value(0.0), Value(high4_99176), w_99159, Value((num(h4_99160) - high4_99176))});
if (less(({ const Value t241932 = c2_99265; ({ const Value t241933[] = {({ const Value t241938 = ({ const Value t241934 = get(self, NM(1747), SITE(153866)); !truthy(t241934) ? t241934 : Value(!truthy(get(get(self, NM(3580), SITE(153867)), NM(3581), SITE(153868)))); }); !truthy(t241938) ? t241938 : Value(!truthy(({ Value t241936; t241936 = ({ const Value t241937 = get(self, NM(115), SITE(153869)); if (t241937.none()) goto L241935; get(t241937, NM(951), SITE(153870)); }); L241935: t241936; }))); }), ride6_99198, ({ const Value t241940 = get(t_99155, NM(1428), SITE(153871)); !t241940.none() ? t241940 : Value((num(({ const Value t241939 = get(t_99155, NM(1883), SITE(153872)); truthy(t241939) ? t241939 : Value(0.0); })) / 3.6)); }), dt_99157}; invoke(t241932, NM(413), SITE(153873), t241933, uint32_t(4)); }); }), Value(0.0), 1)) {
(void)({ const Value t241941 = c2_99265; ({ const Value t241942[] = {x_99158, B13_99267, ({ Value t241944; t241944 = ({ const Value t241945 = K_99266; if (t241945.none()) goto L241943; get(t241945, NM(186), SITE(153874)); }); L241943: t241944; }), ({ Value t241947; t241947 = ({ const Value t241948 = ve_99195; if (t241948.none()) goto L241946; get(t241948, NM(1328), SITE(153875)); }); L241946: t241947; }), ({ const Value t241952 = ({ Value t241950; t241950 = ({ const Value t241951 = ride6_99198; if (t241951.none()) goto L241949; get(t241951, NM(289), SITE(153876)); }); L241949: t241950; }); !t241952.none() ? t241952 : Value((truthy(wide4_99165) ? 0.32 : 0.5)); })}; invoke(t241941, NM(322), SITE(153877), t241942, uint32_t(5)); }); });
}
}
bool cab3_99199 = (!!truthy(({ Value t241954; t241954 = ({ const Value t241955 = ride6_99198; if (t241955.none()) goto L241953; get(t241955, NM(2451), SITE(153878)); }); L241953: t241954; })) && equal(({ Value t241957; t241957 = get(({ const Value t241958 = self; const Value t241959 = get(t241958, NM(3587), SITE(153879)); if (t241959.none()) goto L241956; call(t241959, t241958, nullptr, uint32_t(0)); }), NM(1366), SITE(153880)); L241956: t241957; }), Value(2.0)));
if (truthy(wide4_99165)) {
{
Value q2_99268 = ({ const Value t241960 = x_99158; ({ const Value t241961[] = {Value(0.0), Value((num(h4_99160) * 0.56)), Value(0.0), h4_99160}; invoke(t241960, NM(280), SITE(153881), t241961, uint32_t(4)); }); });
(void)({ const Value t241962 = q2_99268; ({ const Value t241963[] = {Value(0.0), TX(13901)}; invoke(t241962, NM(43), SITE(153882), t241963, uint32_t(2)); }); });
(void)({ const Value t241964 = q2_99268; ({ const Value t241965[] = {Value(0.24), glue({TX(20), (cab3_99199 ? Value(0.0) : ({ Value t241966 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t241966, get(G.HUD_63, NM(233), SITE(153883))); })), TX(21)})}; invoke(t241964, NM(43), SITE(153884), t241965, uint32_t(2)); }); });
(void)({ const Value t241967 = q2_99268; ({ const Value t241968[] = {Value(1.0), glue({TX(20), (less(get(G.HUD_63, NM(233), SITE(153886)), Value(2.0), 1) ? Value(0.0) : (cab3_99199 ? Value(0.3) : ({ Value t241969 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t241969, get(G.HUD_63, NM(233), SITE(153885))); }))), TX(21)})}; invoke(t241967, NM(43), SITE(153887), t241968, uint32_t(2)); }); });
(void)({ const Value t241970 = q2_99268; set(x_99158, NM(25), t241970, SITE(153888)); t241970; });
(void)({ const Value t241971 = x_99158; ({ const Value t241972[] = {Value(0.0), Value((num(h4_99160) * 0.56)), w_99159, Value((num(h4_99160) * 0.44))}; invoke(t241971, NM(44), SITE(153889), t241972, uint32_t(4)); }); });
Value u_99269 = ({ const Value t241973 = x_99158; ({ const Value t241974[] = {Value(0.0), Value(0.0), Value(0.0), sky2_99179}; invoke(t241973, NM(280), SITE(153890), t241974, uint32_t(4)); }); });
(void)({ const Value t241975 = u_99269; ({ const Value t241976[] = {Value(0.0), TX(13902)}; invoke(t241975, NM(43), SITE(153891), t241976, uint32_t(2)); }); });
(void)({ const Value t241977 = u_99269; ({ const Value t241978[] = {Value(1.0), TX(13901)}; invoke(t241977, NM(43), SITE(153892), t241978, uint32_t(2)); }); });
(void)({ const Value t241979 = u_99269; set(x_99158, NM(25), t241979, SITE(153893)); t241979; });
(void)({ const Value t241980 = x_99158; ({ const Value t241981[] = {Value(0.0), Value(0.0), w_99159, sky2_99179}; invoke(t241980, NM(44), SITE(153894), t241981, uint32_t(4)); }); });
(void)call(map_99174, undefined, nullptr, uint32_t(0));
}
}
if (over21_99167) {
{
Value q2_99270 = ({ const Value t241982 = x_99158; ({ const Value t241983[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t241984 = add(get(f3_99164, NM(13), SITE(153895)), Value(34.0)); (num(t241984) * (0.35 + (0.3 * num(veil4_99170)))); }))}; invoke(t241982, NM(280), SITE(153896), t241983, uint32_t(4)); }); });
(void)({ const Value t241985 = q2_99270; ({ const Value t241986[] = {Value(0.0), glue({TX(20), Value((0.5 * Jmax(0.3, num(veil4_99170)))), TX(21)})}; invoke(t241985, NM(43), SITE(153897), t241986, uint32_t(2)); }); });
(void)({ const Value t241987 = q2_99270; ({ const Value t241988[] = {Value(1.0), TX(13901)}; invoke(t241987, NM(43), SITE(153898), t241988, uint32_t(2)); }); });
(void)({ const Value t241989 = q2_99270; set(x_99158, NM(25), t241989, SITE(153899)); t241989; });
(void)({ const Value t241990 = x_99158; ({ const Value t241991[] = {Value(0.0), Value(0.0), w_99159, add(get(f3_99164, NM(13), SITE(153900)), Value(34.0))}; invoke(t241990, NM(44), SITE(153901), t241991, uint32_t(4)); }); });
(void)call(map_99174, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t241992 = null; set(self, NM(2348), t241992, SITE(153902)); t241992; });
if ((less(get(t_99155, NM(1799), SITE(153903)), Value(2.0), 2) && less(pos_99163, Value(40.0), 0))) {
(void)({ const Value t241993 = self; ({ const Value t241994[] = {x_99158, add((truthy(wide4_99165) ? get(f3_99164, NM(3590), SITE(153904)) : (truthy(get(f3_99164, NM(542), SITE(153906))) ? get(f3_99164, NM(198), SITE(153905)) : Value(6.0))), Value(4.0)), Value((num(w_99159) - num((truthy(wide4_99165) ? get(f3_99164, NM(3591), SITE(153907)) : (truthy(get(f3_99164, NM(542), SITE(153909))) ? add(get(f3_99164, NM(152), SITE(153908)), Value(4.0)) : Value(12.0)))))), add(sky2_99179, Value((truthy(tall2_99178) ? 8.0 : 2.0))), Value(Jmin((H6_99177 - 6.0), (truthy(wide4_99165) ? 152.0 : (truthy(tall2_99178) ? 178.0 : 124.0)))), t_99155, rival_99156, pos_99163, w_99159, h4_99160}; invoke(t241993, NM(276), SITE(153910), t241994, uint32_t(10)); }); });
}
(void)({ const Value t241995 = self; ({ const Value t241996[] = {f3_99164, (truthy(({ const Value t242003 = ({ const Value t241999 = wide4_99165; truthy(t241999) ? t241999 : Value(less(get(t_99155, NM(1799), SITE(153913)), Value(1.0), 1)); }); truthy(t242003) ? t242003 : Value(!truthy(({ Value t242001; t242001 = ({ const Value t242002 = ride6_99198; if (t242002.none()) goto L242000; get(t242002, NM(2451), SITE(153914)); }); L242000: t242001; }))); })) ? null : ({ const Value t241997 = self; ({ const Value t241998[] = {get(ride6_99198, NM(1411), SITE(153911)), Value(high4_99176), w_99159, h4_99160}; invoke(t241997, NM(3165), SITE(153912), t241998, uint32_t(4)); }); }))}; invoke(t241995, NM(2024), SITE(153915), t241996, uint32_t(2)); }); });
return undefined;
}
// function 146497
Value w16906(const Call& c) { (void)c;     Value g_99384 = c[0]; 
return ({ const Value t242597 = get(g_99384, NM(1417), SITE(154452)); ({ const Value t242598[] = {Value(function(w16907, "", 1, {}, 2))}; invoke(t242597, NM(16), SITE(154453), t242598, uint32_t(1)); }); });
}
// set8 146830
Value f16962(Value k_99500, Value name_99501, double lo_99502, Value hi_99503, double st4_99504, Value note2_99505, Value open11_99491) { 
return glue({TX(14034), name_99501, TX(14035), k_99500, TX(14036), k_99500, TX(14037), Value(lo_99502), TX(14038), hi_99503, TX(14039), Value(st4_99504), TX(14040), (equal(k_99500, TX(40)) ? TX(2) : (truthy(open11_99491) ? TX(2) : TX(14041))), TX(14042), note2_99505, TX(14043)});
}
// function 148033
Value w17084(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top3_99858 = num(c.fn->held_()[0]); const Value g_99856 = c.fn->held_()[1]; const Value S37_99857 = c.fn->held_()[2];  Value c3_99861 = c[0]; 
return Value((((less(get(c3_99861, NM(1071), SITE(156295)), Value(top3_99858), 2) && (!truthy(element(element(G.KIND12_4674, g_99856), 3.0)) || (({ Value t244492 = get(c3_99861, NM(192), SITE(156296)); less(t244492, add(S37_99857, Value(1.0)), 2); }) && ({ Value t244493 = get(c3_99861, NM(192), SITE(156297)); less(t244493, Value((num(S37_99857) - 1.0)), 3); })))) && ({ double t244497 = ({ Value t244496 = get(self, NM(351), SITE(156298)); (num(t244496) - num(({ const Value t244495 = ({ Value t244494 = get(self, NM(2928), SITE(156299)); element(t244494, get(c3_99861, NM(49), SITE(156300))); }); !t244495.none() ? t244495 : Value((-99.0)); }))); }); (t244497 > G.AGAIN_4681); })) && !truthy(({ const Value t244499 = ({ const Value t244498 = element(get(self, NM(579), SITE(156301)), g_99856); truthy(t244498) ? t244498 : Value(array()); }); ({ const Value t244500[] = {get(c3_99861, NM(49), SITE(156302))}; invoke(t244499, NM(292), SITE(156303), t244500, uint32_t(1)); }); }))));
}
// function 148173
Value w17100(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_99907 = c.fn->held_()[0];  Value c2_99911 = c[0]; 
return ({ const Value t244679 = ({ const Value t244676 = get(c2_99911, NM(49), SITE(156492)); ({ const Value t244677[] = {kind3_99907}; invoke(t244676, NM(369), SITE(156493), t244677, uint32_t(1)); }); }); !truthy(t244679) ? t244679 : Value(({ Value t244678 = get(c2_99911, NM(49), SITE(156494)); !equal(t244678, get(self, NM(3717), SITE(156495))); })); });
}
// function 148394
Value w17212(const Call& c) { (void)c;     Value e_100055 = c[0]; 
return Value((({ Value t245568 = ({ const Value t245565 = e_100055; ({ const Value t245566[] = {TX(8310), TX(204), TX(3378), TX(1902)}; invoke(t245565, NM(53), SITE(157008), t245566, uint32_t(4)); }); }); (num(t245568) * num(({ Value t245567 = get(e_100055, NM(341), SITE(157009)); add(t245567, Value((0.3 * num(get(e_100055, NM(3725), SITE(157010)))))); }))); }) * 0.8));
}
// function 148647
Value w17398(const Call& c) { (void)c;     Value e_100249 = c[0]; 
return Value((({ double t246771 = ({ Value t246768 = ({ const Value t246764 = e_100249; ({ const Value t246765[] = {TX(92), TX(204), TX(1950), TX(1902)}; invoke(t246764, NM(53), SITE(157581), t246765, uint32_t(4)); }); }); (num(t246768) * num(add(({ const Value t246766 = e_100249; ({ const Value t246767[] = {Value((-6.0)), Value(0.0)}; invoke(t246766, NM(394), SITE(157582), t246767, uint32_t(2)); }); }), Value(0.3)))); }); (t246771 * num(({ const Value t246769 = e_100249; ({ const Value t246770[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t246769, NM(411), SITE(157583), t246770, uint32_t(3)); }); }))); }) * 1.2));
}
// function 148700
Value w17447(const Call& c) { (void)c;     Value e_100298 = c[0]; 
return Value(({ double t247087 = ({ Value t247084 = ({ const Value t247080 = e_100298; ({ const Value t247081[] = {TX(2089), TX(56), TX(14129)}; invoke(t247080, NM(53), SITE(157763), t247081, uint32_t(3)); }); }); (num(t247084) * num(({ const Value t247082 = e_100298; ({ const Value t247083[] = {Value((-3.0)), Value(2.0)}; invoke(t247082, NM(394), SITE(157764), t247083, uint32_t(2)); }); }))); }); (t247087 * num(add(Value(0.3), ({ const Value t247085 = e_100298; ({ const Value t247086[] = {Value(35.0), Value(230.0)}; invoke(t247085, NM(411), SITE(157765), t247086, uint32_t(2)); }); })))); }));
}
// function 148702
Value w17449(const Call& c) { (void)c;     Value e_100300 = c[0]; 
return Value((({ Value t247098 = ({ Value t247095 = get(e_100300, NM(341), SITE(157770)); add(t247095, Value((0.3 * num(get(e_100300, NM(3725), SITE(157771)))))); }); (num(t247098) * num(({ const Value t247096 = e_100300; ({ const Value t247097[] = {TX(14129), TX(2089)}; invoke(t247096, NM(53), SITE(157772), t247097, uint32_t(2)); }); }))); }) * 1.1));
}
// ground 150098
Value w17643(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_100930 = c[0]; Value t249614 = c[1]; if (t249614.undef()) t249614 = Value(0.0); Value h4_100931 = t249614; 
return Value(({ double t249621 = ({ double t249615 = (-Jmin(9.0, (num(d_100930) / 45.0))); (t249615 * (less(h4_100931, Value(25.0), 1) ? 0.25 : (less(h4_100931, Value(8.0), 1) ? 0.6 : 1.0))); }); (t249621 * (truthy(({ Value t249617; t249617 = ({ const Value t249619 = ({ const Value t249618 = get(get(self, NM(3772), SITE(160108)), NM(231), SITE(160109)); if (t249618.none()) goto L249616; get(t249618, NM(3735), SITE(160110)); }); if (t249619.none()) goto L249616; ({ const Value t249620[] = {TX(56)}; invoke(t249619, NM(57), SITE(160111), t249620, uint32_t(1)); }); }); L249616: t249617; })) ? 0.5 : 1.0)); }));
}
// filter 150392
Value f17667(Value type_101099, double f3_101100, Value c2_101068) { 
Value q2_101101 = ({ const Value t250126 = c2_101068; invoke(t250126, NM(3705), SITE(160551), nullptr, uint32_t(0)); });
(void)({ const Value t250127 = type_101099; set(q2_101101, NM(114), t250127, SITE(160552)); t250127; });
(void)({ const double t250128 = f3_101100; set(get(q2_101101, NM(3706), SITE(160553)), NM(515), Value(t250128), SITE(160554)); t250128; });
(void)({ const double t250129 = (-6.0); set(get(q2_101101, NM(1182), SITE(160555)), NM(515), Value(t250129), SITE(160556)); t250129; });
return q2_101101;
}
// load 150851
static Sleeper g17724(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t250710 = true; set(self, NM(2385), Value(t250710), SITE(161130)); t250710; });
(void)({ const bool t250711 = false; set(self, NM(1934), Value(t250711), SITE(161131)); t250711; });
(void)({ const Value t250712 = Value(object()); set(self, NM(285), t250712, SITE(161132)); t250712; });
Value turn5_101279 = ({ const Value t250714 = add(({ const Value t250713 = get(self, NM(380), SITE(161133)); truthy(t250713) ? t250713 : Value(0.0); }), Value(1.0)); set(self, NM(380), t250714, SITE(161134)); t250714; }); Value on13_101280 = Value(function(w17725, "on13", 0, {turn5_101279, self}, 2));
Box* first3_101282 = box(Value(true));
Value more7_101283 = Value(array());
Value take3_101284 = Value(function(w17727, "take3", 4, {on13_101280, Value(reinterpret_cast<uint64_t>(first3_101282), 0), self}, 2));
Value open11_101285 = Value(function(w17729, "open11", 2, {take3_101284, on13_101280, more7_101283, self}, 2));
(void)({ const Value t250715 = Value(function(w17734, "", 0, {on13_101280, take3_101284, self}, 2)); set(self, NM(163), t250715, SITE(161135)); t250715; });
if (truthy(({ Value t250717; t250717 = ({ const Value t250718 = get(self, NM(663), SITE(161136)); if (t250718.none()) goto L250716; get(t250718, NM(119), SITE(161137)); }); L250716: t250717; }))) {
{
(void)({ const Value t250719 = Value(object()); set(self, NM(182), t250719, SITE(161138)); t250719; });
(void)({ const bool t250720 = true; set(self, NM(1934), Value(t250720), SITE(161139)); t250720; });
{
Value L3_101333 = get(self, NM(1668), SITE(161140));
(void)({ const Value t250721 = null; set(self, NM(1668), t250721, SITE(161141)); t250721; });
if (truthy(({ const Value t250724 = L3_101333; !truthy(t250724) ? t250724 : Value((({ Value t250723 = ({ const Value t250722 = global(NM(1058), SITE(161142)); invoke(t250722, NM(966), SITE(161143), nullptr, uint32_t(0)); }); (num(t250723) - num(element(L3_101333, 0.0))); }) < 3000.0)); }))) {
(void)({ const Value t250725[] = {Value(function(w17738, "", 0, {L3_101333, self}, 2)), Value(600.0)}; call(global(NM(1060), SITE(161144)), undefined, t250725, uint32_t(2)); });
}
}
(void)(co_await Wait{({ const Value t250727 = ({ const Value t250726 = self; invoke(t250726, NM(163), SITE(161145), nullptr, uint32_t(0)); }); ({ const Value t250728[] = {Value(function(w17739, "", 1, {}, 2))}; invoke(t250727, NM(2643), SITE(161146), t250728, uint32_t(1)); }); })});
co_return undefined;
}
}
{ bool t250731 = false; Value t250730; try {
(void)(co_await Wait{({ const Value t250732 = self; invoke(t250732, NM(117), SITE(161147), nullptr, uint32_t(0)); })});
if (!truthy(call(on13_101280, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
for (Walk t250733(({ const Value t250734 = self; invoke(t250734, NM(403), SITE(161148), nullptr, uint32_t(0)); })); t250733.next();) { Value n3_101337 = t250733.now();
if (truthy(call(on13_101280, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t250736 = ({ const Value t250735[] = {n3_101337, n3_101337}; call(open11_101285, undefined, t250735, uint32_t(2)); }); ({ const Value t250737[] = {Value(function(w17740, "", 1, {n3_101337}, 2))}; invoke(t250736, NM(2643), SITE(161149), t250737, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t250738 = first3_101282->v; !truthy(t250738) ? t250738 : call(on13_101280, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t250739[] = {element(({ const Value t250740 = self; invoke(t250740, NM(403), SITE(161150), nullptr, uint32_t(0)); }), 0.0), TX(14233)}; call(open11_101285, undefined, t250739, uint32_t(2)); })});
}
if (truthy(({ const bool t250741 = !truthy(call(on13_101280, undefined, nullptr, uint32_t(0))); t250741 ? Value(t250741) : first3_101282->v; }))) {
co_return undefined;
}
(void)({ const bool t250742 = true; set(self, NM(1934), Value(t250742), SITE(161151)); t250742; });
(void)(co_await Wait{({ const Value t250744 = ({ const Value t250743 = self; invoke(t250743, NM(163), SITE(161152), nullptr, uint32_t(0)); }); ({ const Value t250745[] = {Value(function(w17741, "", 1, {}, 2))}; invoke(t250744, NM(2643), SITE(161153), t250745, uint32_t(1)); }); })});
Value lim9_101335 = add(({ Value t250746 = G.LIMIT_4755; element(t250746, get(get(self, NM(194), SITE(161154)), NM(1071), SITE(161155))); }), Value(0.001)); Value news_101336 = Value(function(w17742, "news", 1, {lim9_101335, self}, 2));
for (Walk t250747(({ const Value t250748 = self; invoke(t250748, NM(403), SITE(161156), nullptr, uint32_t(0)); })); t250747.next();) { Value w_101346 = t250747.now();
{
Value l_101347 = ({ const Value t250757 = ({ const Value t250755 = ({ const Value t250753 = ({ const Value t250751 = ({ const Value t250749 = more7_101283; ({ const Value t250750[] = {Value(function(w17744, "", 1, {w_101346}, 2))}; invoke(t250749, NM(52), SITE(161157), t250750, uint32_t(1)); }); }); ({ const Value t250752[] = {Value(function(w17745, "", 1, {news_101336}, 2))}; invoke(t250751, NM(16), SITE(161158), t250752, uint32_t(1)); }); }); ({ const Value t250754[] = {Value(function(w17746, "", 1, {}, 2))}; invoke(t250753, NM(52), SITE(161159), t250754, uint32_t(1)); }); }); ({ const Value t250756[] = {Value(function(w17747, "", 1, {self}, 2))}; invoke(t250755, NM(16), SITE(161160), t250756, uint32_t(1)); }); }); ({ const Value t250758[] = {Value(function(w17748, "", 2, {}, 2))}; invoke(t250757, NM(67), SITE(161161), t250758, uint32_t(1)); }); });
double left_101348 = ({ double t250760 = G.HOLD2_4758; (t250760 / num(lengthOf(({ const Value t250759 = self; invoke(t250759, NM(403), SITE(161162), nullptr, uint32_t(0)); }), SITE(161163)))); }); Value one9_101349 = Value(0.0);
for (Walk t250761(l_101347); t250761.next();) { const Value t250762 = listOf(t250761.now()); Value q2_101357 = element(t250762, 0.0);
{
if (!truthy(call(on13_101280, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
if (truthy(({ const Value t250763 = element(q2_101357, 4.0); !truthy(t250763) ? t250763 : one9_101349; }))) {
continue;
}
Value sec7_101358 = ({ const Value t250764 = element(q2_101357, 2.0); ({ const Value t250765[] = {Value(function(w17749, "", 2, {}, 2)), Value(0.0)}; invoke(t250764, NM(459), SITE(161164), t250765, uint32_t(2)); }); });
if (less(sec7_101358, Value(left_101348), 1)) {
continue;
}
(void)(left_101348 = (left_101348 - num(sec7_101358)));
(void)({ Value t250766 = one9_101349; if (!truthy(t250766)) { t250766 = element(q2_101357, 4.0); one9_101349 = t250766; } t250766; });
(void)(co_await Wait{({ Arr* t250767 = array(1); spread(t250767, ({ const Value t250768 = q2_101357; ({ const Value t250769[] = {Value(0.0), Value(4.0)}; invoke(t250768, NM(226), SITE(161165), t250769, uint32_t(2)); }); })); const Value t250767r = call(take3_101284, undefined, t250767->a, uint32_t(t250767->n)); keep(t250767); t250767r; })});
}
}
}
}
}
 catch (Thrown& t250729) { t250731 = true; t250730 = t250729.v; } if (t250731) { Value e_101361 = t250730;
(void)({ const Value t250770 = global(NM(2330), SITE(161166)); ({ const Value t250771[] = {TX(14234), e_101361}; invoke(t250770, NM(36), SITE(161167), t250771, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w17724(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17724(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 150918
Value w17740(const Call& c) { (void)c;   const Value n3_101337 = c.fn->held_()[0];  Value e_101338 = c[0]; 
return ({ const Value t250899 = global(NM(2330), SITE(161245)); ({ const Value t250900[] = {TX(14233), n3_101337, e_101338}; invoke(t250899, NM(36), SITE(161246), t250900, uint32_t(3)); }); });
}
// function 150997
Value w17769(const Call& c) { (void)c;     Value w_101418 = c[0]; 
return get(w_101418, NM(2735), SITE(161405));
}
// function 151024
Value w17777(const Call& c) { (void)c;     Value c2_101430 = c[0]; 
return Value(!equal(Value(kindOf(c2_101430)), TX(1805)));
}
// function 151123
Value w17810(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_101512 = c.fn->held_()[0];  Value x_101516 = c[0]; 
return (equal(Value(kindOf(x_101516)), TX(1805)) ? x_101516 : ({ Value t251360; t251360 = ({ const Value t251362 = ({ const Value t251361 = element(get(self, NM(966), SITE(161579)), who4_101512); if (t251361.none()) goto L251359; element(t251361, x_101516); }); if (t251362.none()) goto L251359; element(t251362, 0.0); }); L251359: t251360; }));
}
// function 153295
Value w18019(const Call& c) { (void)c;     Value p_102724 = c[0]; Value q2_102725 = c[1]; 
return Value(({ Value t254662 = get(p_102724, NM(77), SITE(164462)); (num(t254662) - num(get(q2_102725, NM(77), SITE(164463)))); }));
}
// depart 153996
Value w18068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_102951 = get(self, NM(465), SITE(165215));
if (!truthy(H6_102951)) {
return undefined;
}
(void)({ const Value t255388 = ({ const Value t255387 = null; set(self, NM(937), t255387, SITE(165216)); t255387; }); set(self, NM(465), t255388, SITE(165217)); t255388; });
(void)({ const Value t255389 = global(NM(50), SITE(165218)); ({ const Value t255390[] = {self, H6_102951, made(SHAPE(2462), {null, null})}; invoke(t255389, NM(443), SITE(165219), t255390, uint32_t(3)); }); });
(void)({ const Value t255391 = self; invoke(t255391, NM(388), SITE(165220), nullptr, uint32_t(0)); });
return undefined;
}
// three 154101
Value w18077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(get(self, NM(194), SITE(165379)), NM(1747), SITE(165380))) && !truthy(get(self, NM(3581), SITE(165381)))));
}
// X 154588
Value w18131(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_103233 = c.fn->held_()[0]; const double half5_103238 = num(c.fn->held_()[1]); const Value k_103235 = c.fn->held_()[2];  Value m4_103243 = c[0]; 
return add(px3_103233, Value((({ Value t256685 = add(Value(half5_103238), m4_103243); (num(t256685) - num(get(self, NM(1798), SITE(166908)))); }) * num(k_103235))));
}
// down5 155261
Value w18209(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_103533 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_103551 = c[0]; 
if (truthy(f3_103533->v)) {
return undefined;
}
(void)(f3_103533->v = made(SHAPE(2492), {get(e_103551, NM(2406), SITE(167356)), get(e_103551, NM(2400), SITE(167357)), get(e_103551, NM(2401), SITE(167358)), get(self, NM(53), SITE(167359)), Value(false), Value(0.0), get(e_103551, NM(2400), SITE(167360)), ({ const Value t257294 = global(NM(1058), SITE(167361)); invoke(t257294, NM(966), SITE(167362), nullptr, uint32_t(0)); })}));
(void)({ const bool t257295 = false; set(self, NM(3676), Value(t257295), SITE(167363)); t257295; });
return undefined;
}
// tease 156872
Value w18349(const Call& c) { (void)c;      
return TX(14695);
}
// act 156937
Value w18369(const Call& c) { (void)c;     Value x_103963 = c[0]; Value k_103964 = c[1]; 
(void)({ const double t258321 = 1.0; set(get(x_103963, NM(196), SITE(168328)), NM(2048), Value(t258321), SITE(168329)); t258321; });
if (equal(k_103964, TX(8063))) {
(void)({ const double t258322 = 1.0; set(get(x_103963, NM(196), SITE(168330)), NM(568), Value(t258322), SITE(168331)); t258322; });
}
return undefined;
}
// log 156991
Value w18385(const Call& c) { (void)c;      
return TX(14833);
}
// lines 157077
Value w18409(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14972)}), listed({TX(2), TX(14973)})});
}
// log 157083
Value w18412(const Call& c) { (void)c;     Value x_104004 = c[0]; Value k_104005 = c[1]; 
return (equal(k_104005, TX(3010)) ? TX(14987) : glue({TX(14988), element(made(SHAPE(2502), {TX(14989), TX(14990), TX(14991)}), k_104005)}));
}
// bell4 157875
Value w18602(const Call& c) { (void)c;     Value s2_104195 = c[0]; 
return Value(({ double t258521 = std::sqrt(((-2.0) * std::log((1.0 - f5249(s2_104195))))); (t258521 * std::cos(((2.0 * M_PI) * f5249(s2_104195)))); }));
}
// him 158088
Value w18635(const Call& c) { (void)c;     Value r_104266 = c[0]; 
return (equal(get(r_104266, NM(3950), SITE(168712)), TX(1400)) ? TX(15538) : TX(15539));
}
// sprayPrice 158189
Value w18658(const Call& c) { Globals& G = *now_; (void)c;     Value i_104310 = c[0]; Value v_104311 = c[1]; 
Value c2_104312 = element(G.CARS4_4928, i_104310); double base10_104313 = ({ Value t258682 = ({ const Value t258679[] = {Value((500.0 + (num(get(c2_104312, NM(2071), SITE(168760))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp31_4913, undefined, t258679, uint32_t(3)); }); (num(t258682) * num(({ const Value t258681 = ({ Value t258680 = made(SHAPE(2518), {Value(0.4), Value(0.12), Value(2.2)}); element(t258680, get(c2_104312, NM(56), SITE(168761))); }); truthy(t258681) ? t258681 : Value(1.0); }))); });
return ({ const Value t258683[] = {Value((base10_104313 * num((equal(Value(kindOf(v_104311)), TX(1805)) ? Value(1.15) : (truthy(({ const Value t258687 = v_104311; ({ const Value t258688[] = {TX(4503)}; invoke(t258687, NM(369), SITE(168764), t258688, uint32_t(1)); }); })) ? get(({ Value t258686 = G.WILD3_1442; element(t258686, ({ const Value t258684 = v_104311; ({ const Value t258685[] = {Value(2.0)}; invoke(t258684, NM(226), SITE(168762), t258685, uint32_t(1)); }); })); }), NM(158), SITE(168763)) : Value(1.0))))))}; call(G.round52_4918, undefined, t258683, uint32_t(1)); });
}
// score 158320
Value w18697(const Call& c) { (void)c;     Value s2_104392 = c[0]; Value cls_104393 = c[1]; Value id_104394 = c[2]; Value p_104395 = c[3]; 
Value o_104396 = ({ const Value t258838 = element(get(s2_104392, NM(2086), SITE(168876)), cls_104393); const Value t258839 = id_104394; Value t258837 = element(t258838, t258839); if (!truthy(t258837)) { t258837 = Value(array()); put(t258838, t258839, t258837); } t258837; });
(void)({ const Value t258840 = p_104395; put(o_104396, Value((std::ceil((num(get(s2_104392, NM(1957), SITE(168877))) / 2.0)) - 1.0)), t258840); t258840; });
return undefined;
}
// function 158811
Value w18803(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104531 = c.fn->held_()[0];  Value c2_104532 = c[0]; 
return ({ const Value t259109 = ({ const Value t259108 = ({ const Value t259107 = ({ const Value t259105[] = {s2_104531, c2_104532}; call(G.fit_5096, undefined, t259105, uint32_t(2)); }); !truthy(t259107) ? t259107 : Value(!equal(get(({ Value t259106 = G.CARS4_4928; element(t259106, get(c2_104532, NM(135), SITE(169075))); }), NM(56), SITE(169076)), TX(1215))); }); !truthy(t259108) ? t259108 : Value(less(get(get(c2_104532, NM(1742), SITE(169077)), NM(12), SITE(169078)), Value(35.0), 1)); }); !truthy(t259109) ? t259109 : Value(less(get(c2_104532, NM(1975), SITE(169079)), Value(30.0), 1)); });
}
// function 159357
Value w18912(const Call& c) { (void)c;     Value c2_104752 = c[0]; 
return Value(!truthy(get(c2_104752, NM(2142), SITE(169626))));
}
// nosponsor 159376
Value w18916(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104759 = c[0]; 
(void)({ const Value t259911[] = {s2_104759}; call(G.free2_5105, undefined, t259911, uint32_t(1)); });
(void)({ const Value t259912 = Value(array()); set(s2_104759, NM(1983), t259912, SITE(169646)); t259912; });
return undefined;
}
// fits 159734
Value w18951(const Call& c) { (void)c;     Value i_104852 = c[0]; 
return Value(!truthy(({ const Value t260364 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t260365[] = {i_104852}; invoke(t260364, NM(292), SITE(170034), t260365, uint32_t(1)); }); })));
}
// function 159755
Value w18969(const Call& c) { (void)c;   const Value s2_104881 = c.fn->held_()[0];  Value v_104882 = c[0]; 
return Value(less(v_104882, Value((1500.0 + (num(get(s2_104881, NM(64), SITE(170075))) * 90.0))), 2));
}
// function 163308
Value w19449(const Call& c) { (void)c;   const Value id_105922 = c.fn->held_()[0];  Value z_105927 = c[0]; 
return Value(equal(element(z_105927, 0.0), id_105922));
}
// at 163800
Value w19536(const Call& c) { (void)c;   const Value w_106173 = c.fn->held_()[0];  Value t_106174 = c[0]; 
return made(SHAPE(2640), {({ const Value t264288 = w_106173; ({ const Value t264289[] = {t_106174}; invoke(t264288, NM(53), SITE(173880), t264289, uint32_t(1)); }); })});
}
// plan 163936
Value w19597(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan8_7247;
}
// function 165058
Value w19702(const Call& c) { (void)c;   const Value d_106463 = c.fn->held_()[0];  Value p3_106482 = c[0]; 
(void)({ const Value t265248 = p3_106482; ({ const Value t265249[] = {TX(16701), f19697(listed({Value(110.0), Value(100.0), Value(54.0)}), d_106463)}; invoke(t265248, NM(232), SITE(174560), t265249, uint32_t(2)); }); });
(void)({ const Value t265250 = p3_106482; ({ const Value t265251[] = {Value(0.064), Value(0.015), Value(0.014), f19697(listed({Value(140.0), Value(140.0), Value(90.0)}), d_106463), Value(0.0)}; invoke(t265250, NM(137), SITE(174561), t265251, uint32_t(5)); }); });
(void)({ const Value t265252 = p3_106482; ({ const Value t265253[] = {TX(1790), Value(0.0), Value(0.008), Value(0.035), TX(4219)}; invoke(t265252, NM(147), SITE(174562), t265253, uint32_t(5)); }); });
return undefined;
}
// cheese 165558
Value w19808(const Call& c) { (void)c;     Value p_106706 = c[0]; Value t265857 = c[1]; if (t265857.undef()) t265857 = Value(0.3); Value r_106707 = t265857; Value cut3_106708 = c[2]; 
(void)({ const Value t265858 = p_106706; ({ const Value t265859[] = {Value(0.0), Value(0.0), r_106707, TX(16740)}; invoke(t265858, NM(137), SITE(175037), t265859, uint32_t(4)); }); });
(void)({ const Value t265860 = p_106706; ({ const Value t265861[] = {Value(0.0), Value(0.0), Value((num(r_106707) * 0.9)), TX(4496), Value(0.0)}; invoke(t265860, NM(137), SITE(175038), t265861, uint32_t(5)); }); });
(void)({ const Value t265862 = p_106706; ({ const Value t265863[] = {TX(16741), Value(0.0), Value(((-num(r_106707)) * 0.16)), Value((num(r_106707) * 0.34)), TX(16742), TX(11), Value(600.0)}; invoke(t265862, NM(147), SITE(175039), t265863, uint32_t(7)); }); });
(void)({ const Value t265864 = p_106706; ({ const Value t265865[] = {Value(0.0), Value(0.0), Value((num(r_106707) * 0.72)), Value(0.2), Value(5.9), TX(16743), Value(0.008)}; invoke(t265864, NM(190), SITE(175040), t265865, uint32_t(7)); }); });
if (truthy(cut3_106708)) {
(void)({ const Value t265866 = p_106706; ({ const Value t265867[] = {Value((-num(r_106707))), Value((-num(r_106707))), Value((num(r_106707) * 2.0)), r_106707, TX(14), Value(0.0)}; invoke(t265866, NM(152), SITE(175041), t265867, uint32_t(6)); }); });
}
return undefined;
}
// function 165623
Value w19814(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_106750 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_106751 = c[0]; 
(void)({ const Value t266006 = p3_106751; ({ const Value t266007[] = {TX(16764), TX(1761), Value(0.0)}; invoke(t266006, NM(232), SITE(175109), t266007, uint32_t(3)); }); });
(void)({ const Value t266008 = p3_106751; ({ const Value t266009[] = {TX(16765), ({ Value t266010 = listed({TX(4182), TX(240), TX(4193), TX(1681), TX(1789), TX(4183), TX(3895)}); element(t266010, n3_106750->v); }), G.INK14_5400, Value(0.006)}; invoke(t266008, NM(232), SITE(175110), t266009, uint32_t(4)); }); });
(void)({ const Value t266011 = p3_106751; ({ const Value t266012[] = {TX(16766), (equal(n3_106750->v, Value(4.0)) ? TX(16767) : TX(1775)), Value(0.0)}; invoke(t266011, NM(232), SITE(175111), t266012, uint32_t(3)); }); });
(void)({ const Value t266013 = p3_106751; ({ const Value t266014[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4544), Value(0.008)}; invoke(t266013, NM(198), SITE(175112), t266014, uint32_t(3)); }); });
if (equal(n3_106750->v, Value(4.0))) {
(void)({ const Value t266015 = p3_106751; ({ const Value t266016[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(378), Value(0.004)}; invoke(t266015, NM(198), SITE(175113), t266016, uint32_t(3)); }); });
}
return undefined;
}
// plan 165776
Value w19839(const Call& c) { (void)c;     Value i_106801 = c[0]; Value wide4_106802 = c[1]; Value G17_106803 = c[2]; 
return made(SHAPE(1615), {Value(array()), Value(object()), get(G17_106803, NM(154), SITE(175233)), Value((num(get(G17_106803, NM(563), SITE(175234))) - 0.3)), add(get(G17_106803, NM(561), SITE(175235)), Value(0.3)), add(get(G17_106803, NM(561), SITE(175236)), Value(1.2)), Value((num(get(G17_106803, NM(563), SITE(175237))) - 0.02))});
}
// function 167559
Value w19993(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107229 = c[0]; 
const Value t267028 = c2_107229; needObject(t267028); Value P15_107230 = get(t267028, NM(663), SITE(175749)); Value x02_107231 = add(get(P15_107230, NM(152), SITE(175750)), Value(0.72)); Value x12_107232 = add(get(P15_107230, NM(152), SITE(175751)), Value(1.12)); Value w_107233 = ({ const Value t267029[] = {TX(2929), get(P15_107230, NM(465), SITE(175752))}; construct(G.Way2_5242, t267029, uint32_t(2)); });
(void)({ const Value t267040 = ({ const Value t267038 = ({ const Value t267036 = ({ const Value t267034 = ({ const Value t267032 = ({ const Value t267030 = w_107233; ({ const Value t267031[] = {TX(65), Value(3.0)}; invoke(t267030, NM(949), SITE(175753), t267031, uint32_t(2)); }); }); ({ const Value t267033[] = {add(get(P15_107230, NM(152), SITE(175754)), Value(0.1))}; invoke(t267032, NM(945), SITE(175755), t267033, uint32_t(1)); }); }); ({ const Value t267035[] = {Value(1.0)}; invoke(t267034, NM(674), SITE(175756), t267035, uint32_t(1)); }); }); ({ const Value t267037[] = {TX(807), Value(2.6)}; invoke(t267036, NM(949), SITE(175757), t267037, uint32_t(2)); }); }); ({ const Value t267039[] = {get(P15_107230, NM(465), SITE(175758))}; invoke(t267038, NM(945), SITE(175759), t267039, uint32_t(1)); }); }); invoke(t267040, NM(75), SITE(175760), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {add(get(w_107233, NM(147), SITE(175761)), Value(0.5)), listed({listed({Value(4.2), TX(2929), TX(554)})}), listed({listed({Value(5.2), TX(1201), Value(0.0), Value(0.85)})}), Value(function(w19994, "at", 1, {w_107233, x02_107231, x12_107232}, 0))});
}
// at 167648
Value w20022(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107311 = c.fn->held_()[0]; const Value x_107310 = c.fn->held_()[1]; const Value G17_107309 = c.fn->held_()[2]; const Value t0_107312 = c.fn->held_()[3];  Value t_107313 = c[0]; 
Value m3_107314 = ({ const Value t267224 = w_107311; ({ const Value t267225[] = {t_107313}; invoke(t267224, NM(53), SITE(175921), t267225, uint32_t(1)); }); });
if (equal(get(m3_107314, NM(138), SITE(175922)), TX(735))) {
(void)({ double t267227 = (num(x_107310) - 0.42); f5603(m3_107314, Value(t267227), Value(({ double t267226 = Jmin(1.25, (num(get(G17_107309, NM(444), SITE(175923))) * 0.72)); (t267226 + (0.06 * std::sin((num(t_107313) * 5.0)))); })), undefined); });
}
return made(SHAPE(2645), {m3_107314, (truthy(({ const Value t267228[] = {t_107313, add(t0_107312, Value(3.2)), add(t0_107312, Value(4.0))}; call(G.on9_5487, undefined, t267228, uint32_t(3)); })) ? listed({Value(function(w20023, "", 1, {t_107313, t0_107312, x_107310, G17_107309}, 2))}) : Value(array()))});
}
// function 167742
Value w20049(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107395 = c[0]; 
const Value t267473 = c2_107395; needObject(t267473); Value P15_107396 = get(t267473, NM(663), SITE(176108)); Value g_107397 = ({ const Value t267474[] = {get(c2_107395, NM(937), SITE(176109)), Value((num(get(P15_107396, NM(12), SITE(176110))) - 0.5))}; construct(G.Way2_5242, t267474, uint32_t(2)); }); Value h4_107398 = ({ const Value t267475[] = {TX(2931), get(P15_107396, NM(465), SITE(176111))}; construct(G.Way2_5242, t267475, uint32_t(2)); }); Value a2_107399 = get(P15_107396, NM(4031), SITE(176112));
(void)({ const Value t267478 = ({ const Value t267476 = g_107397; ({ const Value t267477[] = {a2_107399, Value(1.35)}; invoke(t267476, NM(945), SITE(176113), t267477, uint32_t(2)); }); }); ({ const Value t267479[] = {Value(1.0)}; invoke(t267478, NM(674), SITE(176114), t267479, uint32_t(1)); }); });
Value t0_107400 = get(g_107397, NM(147), SITE(176115));
(void)({ const Value t267488 = ({ const Value t267486 = ({ const Value t267484 = ({ const Value t267482 = ({ const Value t267480 = g_107397; ({ const Value t267481[] = {TX(62), Value(3.0)}; invoke(t267480, NM(949), SITE(176116), t267481, uint32_t(2)); }); }); ({ const Value t267483[] = {TX(983), Value(0.8)}; invoke(t267482, NM(949), SITE(176117), t267483, uint32_t(2)); }); }); ({ const Value t267485[] = {TX(792), Value(3.0)}; invoke(t267484, NM(949), SITE(176118), t267485, uint32_t(2)); }); }); ({ const Value t267487[] = {Value((num(get(P15_107396, NM(12), SITE(176119))) - 0.5)), Value(1.35)}; invoke(t267486, NM(945), SITE(176120), t267487, uint32_t(2)); }); }); ({ const Value t267489[] = {Value(1.0)}; invoke(t267488, NM(75), SITE(176121), t267489, uint32_t(1)); }); });
(void)({ const Value t267498 = ({ const Value t267496 = ({ const Value t267494 = ({ const Value t267492 = ({ const Value t267490 = h4_107398; ({ const Value t267491[] = {Value((num(t0_107400) - 0.3))}; invoke(t267490, NM(962), SITE(176122), t267491, uint32_t(1)); }); }); ({ const Value t267493[] = {Value((-1.0))}; invoke(t267492, NM(674), SITE(176123), t267493, uint32_t(1)); }); }); ({ const Value t267495[] = {TX(997), Value(3.0)}; invoke(t267494, NM(949), SITE(176124), t267495, uint32_t(2)); }); }); ({ const Value t267497[] = {TX(977), Value(4.2), made(SHAPE(121), {TX(4356), TX(462)})}; invoke(t267496, NM(949), SITE(176125), t267497, uint32_t(3)); }); }); invoke(t267498, NM(75), SITE(176126), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {({ const Value t267499[] = {g_107397, h4_107398}; call(G.long2_5489, undefined, t267499, uint32_t(2)); }), listed({listed({add(t0_107400, Value(0.2)), TX(3359), TX(16878)}), listed({add(t0_107400, Value(3.2)), TX(2931), TX(16903)})}), Value(array()), Value(function(w20050, "at", 1, {h4_107398, g_107397}, 2))});
}
// function 168500
Value w20165(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1382), SITE(176939)), NM(192), SITE(176940)))) {
{
(void)({ const Value t268389[] = {get(self, NM(2132), SITE(176942))}; call(global(NM(2383), SITE(176941)), undefined, t268389, uint32_t(1)); });
(void)({ const Value t268390 = null; set(self, NM(2132), t268390, SITE(176943)); t268390; });
}
} else {
if ((!truthy(get(self, NM(2047), SITE(176944))) || (({ Value t268391 = get(get(self, NM(2047), SITE(176945)), NM(3686), SITE(176946)); (num(t268391) - num(get(self, NM(847), SITE(176947)))); }) > 0.4))) {
(void)({ const Value t268392 = self; invoke(t268392, NM(4041), SITE(176948), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// silence 168561
Value w20168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t268412(({ Arr* t268413 = array(1); spread(t268413, get(self, NM(1382), SITE(176963))); Value{t268413}; })); t268412.next();) { Value v_107709 = t268412.now();
(void)({ const Value t268414 = self; ({ const Value t268415[] = {v_107709, Value(0.05)}; invoke(t268414, NM(940), SITE(176964), t268415, uint32_t(2)); }); });
}
(void)({ const Value t268416 = Value(object()); set(self, NM(1470), t268416, SITE(176965)); t268416; });
return undefined;
}
// function 168857
Value w20216(const Call& c) { (void)c;   const double m3_107813 = num(c.fn->held_()[0]);  Value q2_107818 = c[0]; 
return Value(less(element(q2_107818, 2.0), Value(m3_107813), 0));
}
// card2 169491
Value w20332(const Call& c) { (void)c;     Value p_108172 = c[0]; Value x_108173 = c[1]; Value y_108174 = c[2]; Value w_108175 = c[3]; Value l_108176 = c[4]; Value t270079 = c[5]; if (t270079.undef()) t270079 = Value(0.0); Value tilt2_108177 = t270079; 
return ({ const Value t270080 = p_108172; ({ const Value t270081[] = {x_108173, y_108174, Value(function(w20333, "", 1, {w_108175, l_108176}, 2)), tilt2_108177}; invoke(t270080, NM(447), SITE(178640), t270081, uint32_t(4)); }); });
}
// back 169524
Value w20342(const Call& c) { (void)c;     Value p_108198 = c[0]; Value P15_108199 = c[1]; 
return ({ const Value t270120 = p_108198; ({ const Value t270121[] = {Value((num(get(P15_108199, NM(315), SITE(178662))) - 0.42)), Value(0.02), Value(function(w20343, "", 1, {}, 2)), Value(0.18)}; invoke(t270120, NM(447), SITE(178663), t270121, uint32_t(4)); }); });
}
// st 170148
Value w20440(const Call& c) { Globals& G = *now_; (void)c;     Value t_108420 = c[0]; Value a2_108421 = c[1]; Value b_108422 = c[2]; 
return ({ const Value t270687[] = {Value(({ double t270688 = (num(t_108420) - num(a2_108421)); (t270688 / (num(b_108422) - num(a2_108421))); }))}; call(G.ease23_5600, undefined, t270687, uint32_t(1)); });
}
// who3 170164
Value w20446(const Call& c) { Globals& G = *now_; (void)c;     Value p_108435 = c[0]; Value m3_108436 = c[1]; Value look7_108437 = c[2]; Value T5_108438 = c[3]; 
return ({ const Value t270698[] = {p_108435, get(m3_108436, NM(7), SITE(179126)), ({ const Value t270699 = get(m3_108436, NM(8), SITE(179127)); truthy(t270699) ? t270699 : Value(0.0); }), Value(function(w20447, "", 2, {look7_108437, m3_108436, T5_108438}, 2))}; call(G.px2_5608, undefined, t270698, uint32_t(4)); });
}
// light 170456
Value w20479(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108630 = c[0]; 
return Value(({ Value t271098 = ({ const Value t271097[] = {get(c2_108630, NM(147), SITE(179285)), Value(0.12), Value(0.3)}; call(G.st_5601, undefined, t271097, uint32_t(3)); }); (num(t271098) * (1.0 - (0.05 * (truthy(get(c2_108630, NM(4072), SITE(179286))) ? 1.0 : 0.0)))); }));
}
// place7 170540
Value w20492(const Call& c) { (void)c;     Value d_108702 = c[0]; 
Box* a2_108703 = box(Value(0.0));
return ({ const Value t271219 = ({ const Value t271217 = get(d_108702, NM(1774), SITE(179348)); ({ const Value t271218[] = {Value(0.0), Value(5.0)}; invoke(t271217, NM(226), SITE(179349), t271218, uint32_t(2)); }); }); ({ const Value t271220[] = {Value(function(w20493, "", 1, {Value(reinterpret_cast<uint64_t>(a2_108703), 0)}, 2))}; invoke(t271219, NM(16), SITE(179350), t271220, uint32_t(1)); }); });
}
// box 170551
Value w20496(const Call& c) { Globals& G = *now_; (void)c;     Value v_108710 = c[0]; Value d_108711 = c[1]; 
Value l_108712 = ({ const Value t271234 = G.lot3_5638; ({ const Value t271235[] = {made(SHAPE(2398), {d_108711})}; invoke(t271234, NM(828), SITE(179364), t271235, uint32_t(1)); }); }); Value e_108713 = ({ const Value t271236 = G.lot3_5638; ({ const Value t271237[] = {l_108712}; invoke(t271236, NM(75), SITE(179365), t271237, uint32_t(1)); }); }); double m3_108714 = (num(e_108713) / 2.0);
return listed({Value(({ double t271239 = ((m3_108714 - (num(v_108710) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t271239), (({ Value t271238 = get(element(l_108712, 0.0), NM(250), SITE(179366)); (num(t271238) - (num(v_108710) / 2.0)); }) - 0.4)); })), Value(({ Value t271243 = add(e_108713, Value(2.4)); double t271244 = ((m3_108714 + (num(v_108710) / 2.0)) + 0.4); Jmax(Jmax(num(t271243), t271244), num(add(({ Value t271242 = get(({ const Value t271240 = l_108712; ({ const Value t271241[] = {Value((-1.0))}; invoke(t271240, NM(53), SITE(179367), t271241, uint32_t(1)); }); }), NM(250), SITE(179368)); add(t271242, Value((num(v_108710) / 2.0))); }), Value(0.4)))); }))});
}
// function 170814
Value w20530(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108851 = c.fn->held_()[0];  Value p3_108858 = c[0]; 
return ({ const Value t271704[] = {p3_108858, made(SHAPE(2761), {get(w_108851, NM(1027), SITE(179652)), Value(({ double t271706 = ({ Value t271705 = get(w_108851, NM(108), SITE(179653)); (num(t271705) - num(get(w_108851, NM(142), SITE(179654)))); }); (t271706 / num(get(G.TRUCK2_5645, NM(152), SITE(179655)))); })), Value(1.0), Value(1.0)})}; call(G.truck2_5646, undefined, t271704, uint32_t(2)); });
}
// outside 171427
Value w20593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109100 = c[0]; Value V4_109101 = c[1]; Value t_109102 = c[2]; 
const Value t272539 = self; needObject(t272539); Value x_109103 = get(t272539, NM(7), SITE(180476)); Value L3_109104 = get(t272539, NM(186), SITE(180477)); Value d_109105 = get(t272539, NM(232), SITE(180478)); Value q2_109106 = element(G.PLACES7_5648, id_109100); Value b_109107 = ({ const Value t272540 = self; ({ const Value t272541[] = {id_109100}; invoke(t272540, NM(4081), SITE(180479), t272541, uint32_t(1)); }); }); Value ran2_109108 = (equal(id_109100, TX(3059)) ? get(self, NM(2191), SITE(180480)) : Value(0.0)); Value c2_109109 = made(SHAPE(2771), {t_109102, get(self, NM(550), SITE(180481)), get(L3_109104, NM(182), SITE(180482)), get(self, NM(468), SITE(180483)), d_109105, ({ const bool t272542 = equal(id_109100, get(self, NM(126), SITE(180484))); !t272542 ? Value(t272542) : get(self, NM(4072), SITE(180485)); }), ({ const bool t272543 = (equal(id_109100, TX(3059)) && less(t_109102, Value(G.START4_5625), 1)); !t272543 ? Value(t272543) : get(self, NM(351), SITE(180486)); }), ran2_109108, ((equal(id_109100, TX(3059)) && less(t_109102, Value(G.START4_5625), 1)) ? get(self, NM(4073), SITE(180487)) : null)});
(void)({ const Value t272545 = ({ const Value t272544 = get(c2_109109, NM(351), SITE(180488)); !truthy(t272544) ? t272544 : Value(less(ran2_109108, Value(0.8), 1)); }); set(c2_109109, NM(126), t272545, SITE(180489)); t272545; });
if (equal(id_109100, TX(3059))) {
{
(void)({ const Value t272546 = get(self, NM(957), SITE(180490)); set(c2_109109, NM(957), t272546, SITE(180491)); t272546; });
}
}
if (equal(id_109100, get(self, NM(126), SITE(180492)))) {
(void)({ const Value t272547 = t_109102; set(self, NM(4075), t272547, SITE(180493)); t272547; });
}
Value cam_109110 = ({ const Value t272548 = q2_109106; ({ const Value t272549[] = {c2_109109}; invoke(t272548, NM(1366), SITE(180494), t272549, uint32_t(1)); }); }); double k_109111 = ({ double t272552 = ({ Value t272550 = get(L3_109104, NM(4080), SITE(180495)); (num(t272550) * num(get(cam_109110, NM(133), SITE(180496)))); }); (t272552 * num(({ const Value t272551[] = {get(L3_109104, NM(352), SITE(180497)), Value(1.0), get(get(self, NM(1366), SITE(180498)), NM(878), SITE(180499))}; call(G.mix35_5655, undefined, t272551, uint32_t(3)); }))); }); double X02_109112 = ({ Value t272554 = ({ Value t272553 = get(V4_109101, NM(7), SITE(180500)); add(t272553, Value((num(get(V4_109101, NM(4), SITE(180501))) / 2.0))); }); (num(t272554) - (num(get(cam_109110, NM(7), SITE(180502))) * k_109111)); }); double Y02_109113 = ({ Value t272558 = ({ Value t272555 = get(V4_109101, NM(8), SITE(180503)); add(t272555, get(V4_109101, NM(197), SITE(180504))); }); (num(t272558) - ({ Value t272557 = (truthy(get(self, NM(468), SITE(180509))) ? get(L3_109104, NM(1706), SITE(180505)) : ({ const Value t272556[] = {Value(1.0), get(L3_109104, NM(1706), SITE(180506)), get(get(self, NM(1366), SITE(180507)), NM(878), SITE(180508))}; call(G.mix35_5655, undefined, t272556, uint32_t(3)); })); (num(t272557) * num(get(L3_109104, NM(4080), SITE(180510)))); })); }); double vis_109114 = (num(get(V4_109101, NM(4), SITE(180511))) / k_109111);
(void)({ const Value t272559 = add(get(cam_109110, NM(7), SITE(180512)), Value((vis_109114 / 2.0))); set(c2_109109, NM(202), t272559, SITE(180513)); t272559; });
Value p_109115 = ({ const Value t272560[] = {x_109103, Value(k_109111)}; construct(G.Pen5_5651, t272560, uint32_t(2)); });
(void)({ const Value t272561 = TX(17048); set(x_109103, NM(25), t272561, SITE(180514)); t272561; });
(void)({ const Value t272562 = x_109103; ({ const Value t272563[] = {get(V4_109101, NM(7), SITE(180515)), get(V4_109101, NM(8), SITE(180516)), get(V4_109101, NM(4), SITE(180517)), get(V4_109101, NM(197), SITE(180518))}; invoke(t272562, NM(44), SITE(180519), t272563, uint32_t(4)); }); });
(void)({ const Value t272564 = x_109103; ({ const Value t272565[] = {get(b_109107, NM(154), SITE(180520)), Value((X02_109112 + (num(element(get(b_109107, NM(121), SITE(180521)), 0.0)) * k_109111))), Value((Y02_109113 - (num(get(b_109107, NM(654), SITE(180522))) * k_109111))), Value((({ Value t272566 = element(get(b_109107, NM(121), SITE(180523)), 1.0); (num(t272566) - num(element(get(b_109107, NM(121), SITE(180524)), 0.0))); }) * k_109111)), Value((({ Value t272567 = get(b_109107, NM(654), SITE(180525)); (num(t272567) - num(get(b_109107, NM(1084), SITE(180526)))); }) * k_109111))}; invoke(t272564, NM(46), SITE(180527), t272565, uint32_t(5)); }); });
(void)({ const Value t272568 = p_109115; ({ const Value t272569[] = {Value(X02_109112), Value(Y02_109113), Value(function(w20594, "", 1, {q2_109106, c2_109109}, 2))}; invoke(t272568, NM(53), SITE(180528), t272569, uint32_t(3)); }); });
if (truthy(get(c2_109109, NM(957), SITE(180529)))) {
(void)({ const Value t272570 = get(c2_109109, NM(957), SITE(180530)); set(self, NM(957), t272570, SITE(180531)); t272570; });
}
double n3_109116 = 6.0; double W9_109117 = (std::ceil((num(get(V4_109101, NM(4), SITE(180532))) / n3_109116)) + 3.0); double H6_109118 = (std::ceil((num(get(V4_109101, NM(197), SITE(180533))) / n3_109116)) + 3.0); Value m3_109119 = ({ const Value t272572 = self; Value t272571 = get(t272572, NM(218), SITE(180534)); if (!truthy(t272571)) { t272571 = ({ const Value t272573 = self; ({ const Value t272574[] = {Value(8.0), Value(8.0)}; invoke(t272573, NM(1523), SITE(180536), t272574, uint32_t(2)); }); }); set(t272572, NM(218), t272571, SITE(180535)); } t272571; });
if ((less(get(m3_109119, NM(27), SITE(180537)), Value(W9_109117), 0) || less(get(m3_109119, NM(40), SITE(180538)), Value(H6_109118), 0))) {
{
(void)({ const double t272575 = (W9_109117 + 8.0); set(m3_109119, NM(27), Value(t272575), SITE(180539)); t272575; });
(void)({ const double t272576 = (H6_109118 + 8.0); set(m3_109119, NM(40), Value(t272576), SITE(180540)); t272576; });
}
}
Value y_109120 = ({ const Value t272577 = m3_109119; ({ const Value t272578[] = {TX(19)}; invoke(t272577, NM(41), SITE(180541), t272578, uint32_t(1)); }); });
(void)({ const Value t272579 = TX(101); set(y_109120, NM(235), t272579, SITE(180542)); t272579; });
(void)({ const double t272580 = 1.0; set(y_109120, NM(45), Value(t272580), SITE(180543)); t272580; });
(void)({ const Value t272581 = glue({TX(2448), G.NIGHT4_5603, TX(21)}); set(y_109120, NM(25), t272581, SITE(180544)); t272581; });
(void)({ const Value t272582 = y_109120; ({ const Value t272583[] = {Value(0.0), Value(0.0), Value(W9_109117), Value(H6_109118)}; invoke(t272582, NM(44), SITE(180545), t272583, uint32_t(4)); }); });
(void)({ const Value t272584 = TX(332); set(y_109120, NM(235), t272584, SITE(180546)); t272584; });
for (Walk t272585(({ const Value t272587 = q2_109106; ({ const Value t272588[] = {c2_109109}; invoke(t272587, NM(273), SITE(180547), t272588, uint32_t(1)); }); })); t272585.next();) { const Value t272586 = listOf(t272585.now()); Value a2_109124 = element(t272586, 0.0); Value e_109125 = element(t272586, 1.0); Value rx_109126 = element(t272586, 2.0); Value ry_109127 = element(t272586, 3.0); Value col_109128 = element(t272586, 4.0); Value al_109129 = element(t272586, 5.0);
{ Value i_109130 = al_109129;
for (; less(i_109130, Value(0.005), 1); (void)(i_109130 = Value((num(i_109130) - 1.0)))) {
(void)({ double t272592 = ((({ double t272590 = (X02_109112 + (num(a2_109124) * k_109111)); (t272590 - num(get(V4_109101, NM(7), SITE(180548)))); }) / n3_109116) + 1.0); double t272593 = ((({ double t272591 = (Y02_109113 - (num(e_109125) * k_109111)); (t272591 - num(get(V4_109101, NM(8), SITE(180549)))); }) / n3_109116) + 1.0); double t272594 = ((num(rx_109126) * k_109111) / n3_109116); double t272595 = ((num(ry_109127) * k_109111) / n3_109116); f1813(y_109120, Value(t272592), Value(t272593), Value(t272594), Value(t272595), col_109128, Value(Jmin(1.0, num(i_109130)))); });
} }
}
(void)({ const Value t272596 = TX(1916); set(x_109103, NM(235), t272596, SITE(180550)); t272596; });
(void)({ const Value t272597 = x_109103; ({ const Value t272598[] = {m3_109119, Value(0.0), Value(0.0), Value(W9_109117), Value(H6_109118), Value((num(get(V4_109101, NM(7), SITE(180551))) - n3_109116)), Value((num(get(V4_109101, NM(8), SITE(180552))) - n3_109116)), Value((W9_109117 * n3_109116)), Value((H6_109118 * n3_109116))}; invoke(t272597, NM(46), SITE(180553), t272598, uint32_t(9)); }); });
(void)({ const Value t272599 = TX(101); set(x_109103, NM(235), t272599, SITE(180554)); t272599; });
(void)({ const Value t272600 = p_109115; ({ const Value t272601[] = {Value(X02_109112), Value(Y02_109113), Value(function(w20595, "", 1, {q2_109106, c2_109109}, 2))}; invoke(t272600, NM(53), SITE(180555), t272601, uint32_t(3)); }); });
Value T5_109121 = get(self, NM(550), SITE(180556)); double many4_109122 = Jmin(150.0, (({ Value t272602 = get(V4_109101, NM(4), SITE(180557)); (num(t272602) * num(get(V4_109101, NM(197), SITE(180558)))); }) / 1500.0));
(void)({ const Value t272603 = TX(706); set(x_109103, NM(172), t272603, SITE(180559)); t272603; });
for (Walk t272604(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t272604.next();) { const Value t272605 = listOf(t272604.now()); Value near13_109132 = element(t272605, 0.0); Value a2_109133 = element(t272605, 1.0);
{
(void)({ const Value t272606 = glue({TX(17273), a2_109133, TX(21)}); set(x_109103, NM(173), t272606, SITE(180560)); t272606; });
(void)({ const double t272607 = (truthy(near13_109132) ? 1.1 : 0.8); set(x_109103, NM(177), Value(t272607), SITE(180561)); t272607; });
(void)({ const Value t272608 = x_109103; invoke(t272608, NM(174), SITE(180562), nullptr, uint32_t(0)); });
{ double j_109134 = 0.0;
for (; (j_109134 < (many4_109122 / 2.0)); (j_109134 = (j_109134 + 1.0))) {
{
const Value t272612 = listOf(({ double t272610 = (truthy(near13_109132) ? 1.15 : 0.8); double t272611 = j_109134; f61(T5_109121, Value(t272610), Value(t272611), add(Value(21.0), near13_109132)); })); Value u_109135 = element(t272612, 0.0); Value r_109136 = element(t272612, 1.0); double g_109137 = ({ double t272614 = (truthy(near13_109132) ? 26.0 : 15.0); (t272614 * (0.7 + (0.6 * num(({ const Value t272613[] = {Value(2.0)}; call(r_109136, undefined, t272613, uint32_t(1)); }))))); }); double X_109138 = ({ Value t272618 = ({ Value t272617 = get(V4_109101, NM(7), SITE(180563)); add(t272617, Value(({ double t272616 = ((num(({ const Value t272615[] = {Value(1.0)}; call(r_109136, undefined, t272615, uint32_t(1)); })) * 1.1) - 0.02); (t272616 * num(get(V4_109101, NM(4), SITE(180564)))); }))); }); (num(t272618) - (num(u_109135) * 9.0)); }); double Y_109139 = (num(({ Value t272619 = get(V4_109101, NM(8), SITE(180565)); add(t272619, Value((num(u_109135) * num(add(get(V4_109101, NM(197), SITE(180566)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t272620 = x_109103; ({ const Value t272621[] = {Value(X_109138), Value(Y_109139)}; invoke(t272620, NM(181), SITE(180567), t272621, uint32_t(2)); }); });
(void)({ const Value t272622 = x_109103; ({ const Value t272623[] = {Value((X_109138 + (g_109137 * 0.09))), Value((Y_109139 - g_109137))}; invoke(t272622, NM(180), SITE(180568), t272623, uint32_t(2)); }); });
}
} }
(void)({ const Value t272624 = x_109103; invoke(t272624, NM(178), SITE(180569), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t272625 = TX(17274); set(x_109103, NM(173), t272625, SITE(180570)); t272625; });
(void)({ const double t272626 = 0.8; set(x_109103, NM(177), Value(t272626), SITE(180571)); t272626; });
{ double j_109140 = 0.0;
for (; ({ double t272628 = j_109140; (t272628 < (truthy(get(self, NM(468), SITE(180572))) ? 26.0 : 16.0)); }); (j_109140 = (j_109140 + 1.0))) {
{
const Value t272629 = listOf(f61(T5_109121, Value(1.5), Value(j_109140), Value(60.0))); Value u_109141 = element(t272629, 0.0); Value r_109142 = element(t272629, 1.0);
(void)({ const double t272630 = (0.8 * (1.0 - num(u_109141))); set(x_109103, NM(45), Value(t272630), SITE(180573)); t272630; });
(void)({ const Value t272631 = x_109103; invoke(t272631, NM(174), SITE(180574), nullptr, uint32_t(0)); });
double Y_109143 = (Y02_109113 + ({ double t272634 = (0.25 + ({ Value t272633 = ({ const Value t272632[] = {Value(2.0)}; call(r_109142, undefined, t272632, uint32_t(1)); }); (num(t272633) * (num(get(L3_109104, NM(1706), SITE(180575))) - 0.3)); })); (t272634 * num(get(L3_109104, NM(4080), SITE(180576)))); })); double z_109144 = (0.5 + (((Y_109143 - Y02_109113) / num(get(L3_109104, NM(4080), SITE(180577)))) * 0.5));
(void)({ const Value t272635 = x_109103; ({ const Value t272636[] = {({ Value t272639 = get(V4_109101, NM(7), SITE(180578)); add(t272639, Value(({ Value t272638 = ({ const Value t272637[] = {Value(1.0)}; call(r_109142, undefined, t272637, uint32_t(1)); }); (num(t272638) * num(get(V4_109101, NM(4), SITE(180579)))); }))); }), Value(Y_109143), Value(((1.0 + (7.0 * num(u_109141))) * z_109144)), Value(((0.4 + (2.0 * num(u_109141))) * z_109144)), Value(0.0), Value(0.0), G.TAU83_5652}; invoke(t272635, NM(175), SITE(180580), t272636, uint32_t(7)); }); });
(void)({ const Value t272640 = x_109103; invoke(t272640, NM(178), SITE(180581), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t272641 = 1.0; set(x_109103, NM(45), Value(t272641), SITE(180582)); t272641; });
return undefined;
}
// M7 171782
Value f20652(Value a3_109419, Value b2_109420, Value up6_109392) { 
return ({ const Value t273189 = a3_109419; ({ const Value t273190[] = {Value(function(w20653, "", 2, {b2_109420, up6_109392}, 2))}; invoke(t273189, NM(16), SITE(180935), t273190, uint32_t(1)); }); });
}
// heapOf 171829
Value w20660(const Call& c) { Globals& G = *now_; (void)c;     Value v_109434 = c[0]; 
double n3_109435 = Jmax(0.0, std::floor((num(v_109434) / G.PACK_5684)));
return made(SHAPE(2773), {Value(n3_109435), Value(Jmax(0.0, (num(v_109434) - (n3_109435 * G.PACK_5684)))), v_109434});
}
// function 171836
Value w20666(const Call& c) { (void)c;     Value a2_109446 = c[0]; Value q2_109447 = c[1]; 
return add(a2_109446, element(q2_109447, 1.0));
}
// function 172234
Value w20718(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_109610 = num(c.fn->held_()[0]); const double H6_109611 = num(c.fn->held_()[1]); const double r_109612 = num(c.fn->held_()[2]); const Value q2_109602 = c.fn->held_()[3]; const Value tip2_109609 = c.fn->held_()[4]; const Value arm3_109603 = c.fn->held_()[5];  Value p4_109617 = c[0]; 
return ({ const Value t273738 = p4_109617; ({ const Value t273739[] = {Value((-W9_109610)), Value(0.0), Value(function(w20719, "", 1, {Value(H6_109611), Value(W9_109610), Value(r_109612), q2_109602, tip2_109609, arm3_109603, self}, 2))}; invoke(t273738, NM(447), SITE(181356), t273739, uint32_t(3)); }); });
}
// function 173088
Value w20827(const Call& c) { (void)c;     Value p3_110106 = c[0]; 
return f1820(p3_110106, Value(0.0), Value(object()));
}
// function 174335
Value w21004(const Call& c) { (void)c;   const double f3_110581 = num(c.fn->held_()[0]);  Value p2_110582 = c[0]; 
(void)({ const Value t276198 = p2_110582; ({ const Value t276199[] = {Value(((-0.012) * f3_110581)), Value(0.004), Value((0.014 * f3_110581)), Value(0.011), TX(17740), Value(0.0)}; invoke(t276198, NM(231), SITE(182573), t276199, uint32_t(6)); }); });
(void)({ const Value t276200 = p2_110582; ({ const Value t276201[] = {Value((0.012 * f3_110581)), Value(0.004), Value((0.014 * f3_110581)), Value(0.011), TX(17741), Value(0.0)}; invoke(t276200, NM(231), SITE(182574), t276201, uint32_t(6)); }); });
(void)({ const Value t276202 = p2_110582; ({ const Value t276203[] = {listed({listed({Value(0.0), Value((-0.008))}), listed({Value(0.0), Value(0.012)})}), TX(16506), Value(0.005)}; invoke(t276202, NM(198), SITE(182575), t276203, uint32_t(3)); }); });
return undefined;
}
// inside12 174502
Value w21035(const Call& c) { Globals& G = *now_; (void)c;     Value p_110740 = c[0]; Value q2_110741 = c[1]; Value a2_110742 = c[2]; Value dir_110743 = c[3]; Value seats2_110744 = c[4]; Value t276461 = c[5]; if (t276461.undef()) t276461 = Value(object()); Value o_110745 = t276461; 
(void)({ const Value t276462[] = {p_110740, q2_110741, a2_110742, dir_110743, ({ Obj* t276463 = object(2); t276463->put(NM(1114), Value(2.0)); copyInto(t276463, o_110745); Value{t276463}; })}; call(G.auto_5740, undefined, t276462, uint32_t(5)); });
Value P15_110746 = ({ const Value t276464[] = {get(q2_110741, NM(135), SITE(182679))}; call(G.panes2_1499, undefined, t276464, uint32_t(1)); });
if (!truthy(P15_110746)) {
return undefined;
}
double x02_110747 = (num(a2_110742) - ((num(dir_110743) * num(({ Value t276467 = get(({ Value t276465 = G.ART_1497; element(t276465, get(q2_110741, NM(135), SITE(182680))); }), NM(563), SITE(182681)); add(t276467, get(({ Value t276466 = G.ART_1497; element(t276466, get(q2_110741, NM(135), SITE(182682))); }), NM(561), SITE(182683))); }))) / 2.0)); Value x_110748 = get(p_110740, NM(7), SITE(182684));
(void)({ const Value t276468 = x_110748; invoke(t276468, NM(31), SITE(182685), nullptr, uint32_t(0)); });
(void)({ const Value t276469 = x_110748; ({ const Value t276470[] = {Value(x02_110747), Value(0.0)}; invoke(t276469, NM(195), SITE(182686), t276470, uint32_t(2)); }); });
(void)({ const Value t276471 = x_110748; ({ const Value t276472[] = {Value((num(dir_110743) * 0.01)), Value(0.01)}; invoke(t276471, NM(170), SITE(182687), t276472, uint32_t(2)); }); });
(void)({ const Value t276473 = x_110748; ({ const Value t276474[] = {get(P15_110746, NM(259), SITE(182688))}; invoke(t276473, NM(305), SITE(182689), t276474, uint32_t(1)); }); });
(void)({ const Value t276475 = x_110748; ({ const Value t276476[] = {Value((num(dir_110743) * 100.0)), Value(100.0)}; invoke(t276475, NM(170), SITE(182690), t276476, uint32_t(2)); }); });
(void)({ const Value t276477 = p_110740; ({ const Value t276478[] = {Value((-2.0)), Value(0.5), Value(7.0), Value(1.5), (truthy(get(o_110745, NM(793), SITE(182691))) ? TX(17774) : TX(17775)), Value(0.0)}; invoke(t276477, NM(152), SITE(182692), t276478, uint32_t(6)); }); });
for (Walk t276479(seats2_110744); t276479.next();) { const Value t276480 = listOf(t276479.now()); Value s2_110749 = element(t276480, 0.0); Value who4_110750 = element(t276480, 1.0); Value m3_110751 = element(t276480, 2.0);
(void)({ const Value t276481[] = {p_110740, Value((num(dir_110743) * num(s2_110749))), who4_110750, ({ Obj* t276482 = object(6); copyInto(t276482, ({ const Value t276483[] = {who4_110750}; call(G.LOOK7_5788, undefined, t276483, uint32_t(1)); })); t276482->put(NM(139), dir_110743); t276482->put(NM(330), Value(0.0)); t276482->put(NM(138), TX(921)); copyInto(t276482, m3_110751); t276482->put(NM(158), Value(0.86)); Value{t276482}; }), ({ const Value t276487 = ({ Value t276485; t276485 = ({ const Value t276486 = m3_110751; if (t276486.none()) goto L276484; get(t276486, NM(8), SITE(182693)); }); L276484: t276485; }); !t276487.none() ? t276487 : Value(0.13); })}; call(G.man2_5736, undefined, t276481, uint32_t(5)); });
}
if (!truthy(get(o_110745, NM(793), SITE(182694)))) {
(void)({ const Value t276488 = p_110740; ({ const Value t276489[] = {Value((-4.0)), Value(0.5), Value(9.0), Value(1.5), TX(17776), Value(0.0)}; invoke(t276488, NM(152), SITE(182695), t276489, uint32_t(6)); }); });
}
(void)({ const Value t276490 = x_110748; invoke(t276490, NM(38), SITE(182696), nullptr, uint32_t(0)); });
return undefined;
}
// function 174956
Value w21115(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110945 = c.fn->held_()[0];  Value p2_110946 = c[0]; 
return ({ const Value t277136[] = {p2_110946, q2_110945, Value(59.0)}; call(G.under12_5815, undefined, t277136, uint32_t(3)); });
}
// function 175910
Value w21284(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111408 = c[0]; 
(void)({ const Value t278452 = p2_111408; ({ const Value t278453[] = {Value((-0.22)), Value((-0.155)), Value(0.44), Value(0.31), TX(17788), G.INK22_5781, Value(0.003), Value(0.002)}; invoke(t278452, NM(152), SITE(183587), t278453, uint32_t(8)); }); });
(void)({ const Value t278454 = p2_111408; ({ const Value t278455[] = {Value((-0.2)), Value((-0.115)), Value(0.4), Value(0.25), ({ const Value t278456 = p2_111408; ({ const Value t278457[] = {Value(0.0), Value((-0.115)), Value(0.0), Value(0.135), listed({Value(0.0), TX(18129)}), listed({Value(0.45), TX(18130)}), listed({Value(0.46), TX(18131)}), listed({Value(1.0), TX(1775)})}; invoke(t278456, NM(251), SITE(183588), t278457, uint32_t(8)); }); }), G.INK22_5781, Value(0.0), Value(0.001)}; invoke(t278454, NM(152), SITE(183589), t278455, uint32_t(8)); }); });
(void)({ const Value t278458 = p2_111408; ({ const Value t278459[] = {Value((-0.2)), Value((-0.035)), Value(0.4), Value(0.012), TX(17821), Value(0.0)}; invoke(t278458, NM(152), SITE(183590), t278459, uint32_t(6)); }); });
Value C6_111409 = listed({TX(17475), TX(17934), TX(17935), TX(17795), TX(18132), TX(4642)});
{ double r_111410 = 0.0;
for (; (r_111410 < 2.0); (r_111410 = (r_111410 + 1.0))) {
{ double i_111411 = 0.0;
for (; ({ double t278462 = i_111411; (t278462 < (8.0 - r_111410)); }); (i_111411 = (i_111411 + 1.0))) {
{
double a2_111412 = ({ double t278463 = ((-0.165) + (i_111411 * 0.046)); (t278463 + (r_111410 * 0.023)); }); double b_111413 = ((-0.01) - (r_111410 * 0.055)); bool big3_111414 = ((r_111410 == 0.0) && (i_111411 == 4.0)); double k_111415 = (big3_111414 ? 1.35 : 1.0);
(void)({ const Value t278464 = p2_111408; ({ const Value t278465[] = {glue({TX(1694), Value((a2_111412 - (0.017 * k_111415))), TX(220), Value((b_111413 - 0.05)), TX(1578), Value((a2_111412 - (0.018 * k_111415))), TX(220), Value((b_111413 + (0.008 * k_111415))), TX(220), Value(a2_111412), TX(220), Value((b_111413 + (0.01 * k_111415))), TX(1578), Value((a2_111412 + (0.018 * k_111415))), TX(220), Value((b_111413 + (0.008 * k_111415))), TX(220), Value((a2_111412 + (0.017 * k_111415))), TX(220), Value((b_111413 - 0.05)), TX(3739)}), element(C6_111409, Jmod(({ double t278466 = (i_111411 * 5.0); (t278466 + (r_111410 * 2.0)); }), 6.0)), G.INK22_5781, Value(0.0012)}; invoke(t278464, NM(232), SITE(183591), t278465, uint32_t(4)); }); });
(void)({ const Value t278467 = p2_111408; ({ const Value t278468[] = {Value(a2_111412), Value((b_111413 + (0.026 * k_111415))), Value((0.0145 * k_111415)), ({ Value t278470 = listed({TX(16601), TX(3877), TX(17652), TX(18133)}); element(t278470, Jmod(({ double t278469 = i_111411; (t278469 + r_111410); }), 4.0)); }), G.INK22_5781, Value(0.0011)}; invoke(t278467, NM(137), SITE(183592), t278468, uint32_t(6)); }); });
(void)({ const Value t278471 = get(p2_111408, NM(7), SITE(183593)); invoke(t278471, NM(174), SITE(183594), nullptr, uint32_t(0)); });
(void)({ const Value t278472 = get(p2_111408, NM(7), SITE(183595)); ({ const Value t278473[] = {Value(a2_111412), Value((b_111413 + (0.029 * k_111415))), Value((0.0152 * k_111415)), Value(0.1), Value((M_PI - 0.1))}; invoke(t278472, NM(190), SITE(183596), t278473, uint32_t(5)); }); });
(void)({ Value t278477 = get(p2_111408, NM(7), SITE(183597)); ({ const Value t278476 = ({ Value t278475 = listed({TX(18134), TX(16603), TX(4360), TX(18135)}); element(t278475, Jmod(({ double t278474 = (i_111411 * 3.0); (t278474 + r_111410); }), 4.0)); }); set(t278477, NM(25), t278476, SITE(183598)); t278476; }); });
(void)({ const Value t278478 = get(p2_111408, NM(7), SITE(183599)); invoke(t278478, NM(176), SITE(183600), nullptr, uint32_t(0)); });
for (Walk t278479(listed({Value((-0.005)), Value(0.005)})); t278479.next();) { Value e_111416 = t278479.now();
(void)({ const Value t278480 = p2_111408; ({ const Value t278481[] = {Value((a2_111412 + (num(e_111416) * k_111415))), Value((b_111413 + (0.025 * k_111415))), Value(0.0012), TX(4683), Value(0.0)}; invoke(t278480, NM(137), SITE(183601), t278481, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t278482 = p2_111408; ({ const Value t278483[] = {Value(0.185), Value((-0.01)), Value(0.015), TX(16601), G.INK22_5781, Value(0.0012)}; invoke(t278482, NM(137), SITE(183602), t278483, uint32_t(6)); }); });
(void)({ const Value t278484 = p2_111408; ({ const Value t278485[] = {listed({listed({Value(0.168), Value((-0.1))}), listed({Value(0.17), Value((-0.026))}), listed({Value(0.2), Value((-0.026))}), listed({Value(0.2), Value((-0.1))})}), TX(18136), G.INK22_5781, Value(0.0012)}; invoke(t278484, NM(236), SITE(183603), t278485, uint32_t(4)); }); });
(void)({ const Value t278486 = p2_111408; ({ const Value t278487[] = {TX(18137), TX(4391), Value(0.0)}; invoke(t278486, NM(232), SITE(183604), t278487, uint32_t(3)); }); });
(void)({ const Value t278488 = p2_111408; ({ const Value t278489[] = {listed({listed({Value(0.045), Value((-0.03))}), listed({Value(0.075), Value((-0.092))})}), TX(18138), Value(0.004)}; invoke(t278488, NM(198), SITE(183605), t278489, uint32_t(3)); }); });
(void)({ const Value t278490 = p2_111408; ({ const Value t278491[] = {Value(0.079), Value((-0.1)), Value(0.02), Value(0.0), TX(380), Value(0.004)}; invoke(t278490, NM(137), SITE(183606), t278491, uint32_t(6)); }); });
for (Walk t278492(listed({Value(0.0), Value(1.0), Value(2.0)})); t278492.next();) { Value g_111417 = t278492.now();
(void)({ const Value t278493 = p2_111408; ({ const Value t278494[] = {listed({listed({Value((0.079 + (0.019 * num(({ const Value t278495[] = {g_111417}; call(G.cos10_5785, undefined, t278495, uint32_t(1)); }))))), Value(((-0.1) + (0.019 * num(({ const Value t278496[] = {g_111417}; call(G.sin11_5784, undefined, t278496, uint32_t(1)); })))))}), listed({Value((0.079 - (0.019 * num(({ const Value t278497[] = {g_111417}; call(G.cos10_5785, undefined, t278497, uint32_t(1)); }))))), Value(((-0.1) - (0.019 * num(({ const Value t278498[] = {g_111417}; call(G.sin11_5784, undefined, t278498, uint32_t(1)); })))))})}), TX(18138), Value(0.0012)}; invoke(t278493, NM(198), SITE(183607), t278494, uint32_t(3)); }); });
}
(void)({ const Value t278499[] = {p2_111408, TX(18139), Value((-0.19)), Value((-0.143)), Value(0.017), TX(18138)}; call(G.hand5_5825, undefined, t278499, uint32_t(6)); });
return undefined;
}
// function 176115
Value w21331(const Call& c) { Globals& G = *now_; (void)c;     Value p_111552 = c[0]; Value w_111553 = c[1]; Value h4_111554 = c[2]; 
(void)({ const Value t278789 = p_111552; ({ const Value t278790[] = {Value((-0.1)), Value((-0.1)), add(w_111553, Value(0.2)), add(h4_111554, Value(0.2)), ({ const Value t278791 = p_111552; ({ const Value t278792[] = {Value(0.0), Value(0.0), Value(0.0), h4_111554, listed({Value(0.0), TX(17557)}), listed({Value(1.0), TX(18174)})}; invoke(t278791, NM(251), SITE(183751), t278792, uint32_t(6)); }); }), Value(0.0)}; invoke(t278789, NM(152), SITE(183752), t278790, uint32_t(6)); }); });
{ double i_111556 = 0.0;
for (; (i_111556 < 90.0); (i_111556 = (i_111556 + 1.0))) {
(void)({ const Value t278794 = p_111552; ({ const Value t278795[] = {Value((num(({ const Value t278796[] = {Value(i_111556), Value(1.0)}; call(G.hash_228, undefined, t278796, uint32_t(2)); })) * num(w_111553))), Value((num(({ const Value t278797[] = {Value(i_111556), Value(2.0)}; call(G.hash_228, undefined, t278797, uint32_t(2)); })) * num(h4_111554))), Value(0.012), Value(0.006), (truthy(Jmod(i_111556, 2.0)) ? TX(18175) : TX(18176)), Value(0.0)}; invoke(t278794, NM(231), SITE(183753), t278795, uint32_t(6)); }); });
} }
double y_111555 = (num(h4_111554) / 2.0);
(void)({ const Value t278798 = p_111552; ({ const Value t278799[] = {Value(0.46), Value((y_111555 - 0.16)), Value(0.3), Value(0.05), TX(18177), Value(0.0)}; invoke(t278798, NM(231), SITE(183754), t278799, uint32_t(6)); }); });
(void)({ const Value t278800 = p_111552; ({ const Value t278801[] = {listed({listed({Value(0.2), Value((y_111555 - 0.16))}), listed({Value(0.72), Value((y_111555 - 0.17))}), listed({Value(0.69), Value((y_111555 + 0.15))}), listed({Value(0.24), Value((y_111555 + 0.16))})}), TX(18178), G.INK22_5781, Value(0.003)}; invoke(t278800, NM(236), SITE(183755), t278801, uint32_t(4)); }); });
(void)({ const Value t278802 = p_111552; ({ const Value t278803[] = {listed({listed({Value(0.2), Value((y_111555 - 0.16))}), listed({Value(0.72), Value((y_111555 - 0.17))}), listed({Value(0.715), Value((y_111555 - 0.12))}), listed({Value(0.207), Value((y_111555 - 0.11))})}), TX(18179), Value(0.0)}; invoke(t278802, NM(236), SITE(183756), t278803, uint32_t(3)); }); });
(void)({ const Value t278804 = p_111552; ({ const Value t278805[] = {listed({listed({Value(0.38), Value(y_111555)}), listed({Value(0.54), Value(y_111555)})}), TX(5385), Value(0.0035)}; invoke(t278804, NM(198), SITE(183757), t278805, uint32_t(3)); }); });
(void)({ const Value t278806 = p_111552; ({ const Value t278807[] = {listed({listed({Value(0.46), Value((y_111555 - 0.08))}), listed({Value(0.46), Value((y_111555 + 0.08))})}), TX(5385), Value(0.0035)}; invoke(t278806, NM(198), SITE(183758), t278807, uint32_t(3)); }); });
(void)({ const Value t278808 = p_111552; ({ const Value t278809[] = {TX(18180), Value(0.46), Value((y_111555 - 0.145)), Value(0.036), TX(3866)}; invoke(t278808, NM(147), SITE(183759), t278809, uint32_t(5)); }); });
return undefined;
}
// live 176178
Value w21343(const Call& c) { Globals& G = *now_; (void)c;     Value p_111594 = c[0]; Value t_111595 = c[1]; Value q3_111596 = c[2]; 
bool laugh_111597 = (equal(get(q3_111596, NM(946), SITE(183795)), TX(3002)) && less(({ const Value t278884[] = {q3_111596, t_111595}; call(G.now3_5830, undefined, t278884, uint32_t(2)); }), Value(1.0), 1));
(void)({ double t278889 = (num(({ const Value t278885[] = {q3_111596, Value(1.25)}; call(G.pit2_5828, undefined, t278885, uint32_t(2)); })) - 0.06); f6265(p_111594, TX(3018), 0.62, Value(t278889), 1.25, made(SHAPE(2903), {t_111595, TX(976), listed({Value(0.16), Value((-0.46))}), TX(4721), Value(function(w21344, "what", 1, {}, 2)), ({ const Value t278886 = q3_111596; ({ const Value t278887[] = {TX(3018), t_111595}; invoke(t278886, NM(2335), SITE(183796), t278887, uint32_t(2)); }); }), (truthy(({ const Value t278888 = get(q3_111596, NM(946), SITE(183797)); !truthy(t278888) ? t278888 : Value(!laugh_111597); })) ? TX(2770) : TX(2)), (laugh_111597 ? TX(4694) : TX(4693)), Value(1.0)})); });
(void)({ const Value t278890[] = {p_111594, t_111595, Value(1.0), Value((num(get(q3_111596, NM(215), SITE(183798))) - 0.15)), Value(0.13), Value(1.4)}; call(G.moth_5778, undefined, t278890, uint32_t(6)); });
return undefined;
}
// function 176344
Value w21376(const Call& c) { Globals& G = *now_; (void)c;     Value p_111699 = c[0]; Value w_111700 = c[1]; Value h4_111701 = c[2]; 
(void)({ const Value t279138[] = {p_111699, w_111700, h4_111701, TX(4770), TX(18234)}; call(G.night10_5745, undefined, t279138, uint32_t(5)); });
(void)({ const Value t279139 = p_111699; ({ const Value t279140[] = {Value((-0.1)), Value((-0.1)), add(w_111700, Value(0.2)), Value((num(h4_111701) * 0.3)), TX(18011), Value(0.0)}; invoke(t279139, NM(152), SITE(183903), t279140, uint32_t(6)); }); });
return undefined;
}
// pic 176515
Value w21412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_111803 = c[0]; Value t279373 = c[1]; if (t279373.undef()) t279373 = TX(2); Value here3_111804 = t279373; 
(void)({ const Value t279374 = name_111803; set(self, NM(64), t279374, SITE(184038)); t279374; });
(void)({ const Value t279375 = Value(object()); set(self, NM(475), t279375, SITE(184039)); t279375; });
(void)({ const Value t279379 = ({ const Value t279376[] = {({ const Value t279377 = here3_111804; ({ const Value t279378[] = {TX(220)}; invoke(t279377, NM(20), SITE(184040), t279378, uint32_t(1)); }); })}; construct(global(NM(472), SITE(184041)), t279376, uint32_t(1)); }); set(self, NM(145), t279379, SITE(184042)); t279379; });
(void)({ const Value t279380 = Value(object()); set(self, NM(4092), t279380, SITE(184043)); t279380; });
for (Walk t279381(get(self, NM(145), SITE(184044))); t279381.next();) { Value q2_111805 = t279381.now();
if (({ Value t279383 = ({ const Value t279382[] = {q2_111805}; call(G.LOOK7_5788, undefined, t279382, uint32_t(1)); }); !equal(t279383, get(G.LOOKS5_5488, NM(937), SITE(184045))); })) {
(void)({ Value t279385; t279385 = ({ const Value t279386 = get(self, NM(1065), SITE(184046)); if (t279386.none()) goto L279384; ({ const Value t279387[] = {q2_111805}; invoke(t279386, NM(247), SITE(184047), t279387, uint32_t(1)); }); }); L279384: t279385; });
}
}
(void)({ const Value t279388 = null; set(self, NM(936), t279388, SITE(184048)); t279388; });
(void)({ const Value t279389 = ({ 0.0; undefined; }); set(self, NM(2158), t279389, SITE(184049)); t279389; });
(void)({ const Value t279393 = ({ const Value t279391 = ({ const Value t279390 = element(G.PLACES8_5827, name_111803); truthy(t279390) ? t279390 : get(G.PLACES8_5827, NM(4096), SITE(184050)); }); ({ const Value t279392[] = {made(SHAPE(2916), {get(self, NM(317), SITE(184051)), get(self, NM(946), SITE(184052))})}; call(t279391, undefined, t279392, uint32_t(1)); }); }); set(self, NM(442), t279393, SITE(184053)); t279393; });
(void)({ const double t279395 = (truthy(({ const Value t279394 = get(self, NM(1717), SITE(184054)); truthy(t279394) ? t279394 : get(self, NM(541), SITE(184055)); })) ? 30.0 : 0.0); set(self, NM(147), Value(t279395), SITE(184056)); t279395; });
(void)({ const double t279396 = 0.0; set(self, NM(1917), Value(t279396), SITE(184057)); t279396; });
(void)({ const double t279397 = 0.0; set(self, NM(3683), Value(t279397), SITE(184058)); t279397; });
(void)({ const Value t279402 = made(SHAPE(2915), {Value(0.0), ({ const Value t279400 = ({ const Value t279399 = ({ const Value t279398 = get(get(self, NM(442), SITE(184059)), NM(2171), SITE(184060)); truthy(t279398) ? t279398 : Value(array()); }); invoke(t279399, NM(226), SITE(184061), nullptr, uint32_t(0)); }); ({ const Value t279401[] = {Value(function(w21413, "", 2, {}, 2))}; invoke(t279400, NM(67), SITE(184062), t279401, uint32_t(1)); }); })}); set(self, NM(663), t279402, SITE(184063)); t279402; });
(void)({ const Value t279407 = ({ Arr* t279403 = array(1); spread(t279403, ({ const Value t279404[] = {({ const Value t279405 = get(get(self, NM(663), SITE(184064)), NM(2171), SITE(184065)); ({ const Value t279406[] = {Value(function(w21414, "", 1, {}, 2))}; invoke(t279405, NM(16), SITE(184066), t279406, uint32_t(1)); }); })}; construct(global(NM(472), SITE(184067)), t279404, uint32_t(1)); })); Value{t279403}; }); set(self, NM(1952), t279407, SITE(184068)); t279407; });
(void)({ const Value t279408 = null; set(self, NM(113), t279408, SITE(184069)); t279408; });
(void)({ const bool t279409 = true; set(self, NM(1299), Value(t279409), SITE(184070)); t279409; });
return undefined;
}
// function 177156
Value w21510(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_111998 = c[0]; 
return Value(({ Value t280353 = get(l2_111998, NM(49), SITE(185064)); equal(t280353, Value(num(element(get(self, NM(53), SITE(185065)), 1.0)))); }));
}
// words 177358
Value w21543(const Call& c) { (void)c;     Value k_112071 = c[0]; 
return ({ Value t280629 = ({ const Value t280626 = element(k_112071, 0.0); invoke(t280626, NM(1588), SITE(185413), nullptr, uint32_t(0)); }); add(t280629, ({ const Value t280627 = k_112071; ({ const Value t280628[] = {Value(1.0)}; invoke(t280627, NM(226), SITE(185414), t280628, uint32_t(1)); }); })); });
}
// function 177944
Value w21708(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t281759 = G.fresh3_5916; invoke(t281759, NM(535), SITE(186540), nullptr, uint32_t(0)); });
}
// fitted 178089
Value w21726(const Call& c) { Globals& G = *now_; (void)c;     Value p_112426 = c[0]; 
Value k_112427 = ({ Value t281802 = get(G.SAY_39, NM(4), SITE(186589)); add(t281802, get(p_112426, NM(2365), SITE(186590))); });
if (equal(get(p_112426, NM(158), SITE(186591)), k_112427)) {
return undefined;
}
(void)({ const Value t281803 = k_112427; set(p_112426, NM(158), t281803, SITE(186592)); t281803; });
double z_112428 = 15.0;
if (truthy(get(G.SAY_39, NM(4), SITE(186593)))) {
{
(void)({ const Value t281804 = TX(18604); set(G.ruler2_5932, NM(24), t281804, SITE(186594)); t281804; });
(void)(z_112428 = Jmax(12.5, Jmin(15.0, (std::floor(({ double t281807 = (30.0 * (num(get(G.SAY_39, NM(4), SITE(186595))) - 4.0)); (t281807 / Jmax(1.0, num(get(({ const Value t281805 = G.ruler2_5932; ({ const Value t281806[] = {get(p_112426, NM(2365), SITE(186596))}; invoke(t281805, NM(26), SITE(186597), t281806, uint32_t(1)); }); }), NM(27), SITE(186598))))); })) / 2.0))));
}
}
(void)({ const Value t281808 = get(p_112426, NM(22), SITE(186599)); ({ const Value t281809[] = {TX(18605), add(Value(z_112428), TX(8))}; invoke(t281808, NM(23), SITE(186600), t281809, uint32_t(2)); }); });
return undefined;
}
// function 178741
Value w21773(const Call& c) { Globals& G = *now_; (void)c;     Value v_112513 = c[0]; 
if (truthy(call(G.pro_5972, undefined, nullptr, uint32_t(0)))) {
{
(void)(G.byUp_5976 = ((!truthy(v_112513) && less(get(get(G.host3_5878, NM(966), SITE(187091)), NM(35), SITE(187092)), Value(0.0), 3)) ? 1.0 : 0.0));
(void)call(G.foot7_5980, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// power 178970
Value w21808(const Call& c) { Globals& G = *now_; (void)c;     Value v_112538 = c[0]; 
(void)({ const Value t282500 = G.host3_5878; ({ const Value t282501[] = {TX(2715), made(SHAPE(67), {v_112538})}; invoke(t282500, NM(2366), SITE(187234), t282501, uint32_t(2)); }); });
if (truthy(v_112538)) {
(void)({ const Value t282502[] = {Value(15.0)}; call(G.buzz_5935, undefined, t282502, uint32_t(1)); });
}
return undefined;
}
// function 179095
Value w21839(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112551 = c.fn->held_()[0];   
(void)call(G.togThree_6077, undefined, nullptr, uint32_t(0));
if (!equal(q2_112551, TX(4903))) {
(void)call(G.peek_6063, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 179577
Value w21974(const Call& c) { Globals& G = *now_; (void)c;     Value k_112719 = c[0]; 
return Value(({ Value t283315 = element(get(G.S36_5897, NM(615), SITE(188020)), k_112719); equal(t283315, element(G.MIX3_5893, k_112719)); }));
}
// rebuild 180029
Value w22027(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6304();
if (equal(get(G.S36_5897, NM(1047), SITE(188312)), TX(38))) {
(void)f6324();
}
return undefined;
}
// skip 180254
Value w22112(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.hello_6091)) {
return Value(false);
}
(void)({ const Value t283877 = G.hello_6091; invoke(t283877, NM(859), SITE(188494), nullptr, uint32_t(0)); });
return Value(true);
}
// function 180263
Value w22114(const Call& c) { (void)c;     Value q2_112816 = c[0]; 
return element(q2_112816, 0.0);
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)f195, "germanyview.js:105 dyke"},
{(const void*)f210, "germanyview.js:120 y"},
{(const void*)f236, "germanystation.js:115 lit7"},
{(const void*)w268, "window.js:9 function"},
{(const void*)f423, "road.js:177 across3"}, {(const void*)w423, "road.js:177 across3"},
{(const void*)f441, "road.js:198 pressure"},
{(const void*)w648, "figure.js:213 accordion"},
{(const void*)w673, "figure.js:215 headload"},
{(const void*)f765, "roadbeasts.js:70 bird"}, {(const void*)w765, "roadbeasts.js:70 bird"},
{(const void*)f809, "stationroom.js:84 rows4"},
{(const void*)w817, "stationroom.js:99 function"},
{(const void*)f846, "roadstop.js:22 slab3"}, {(const void*)w846, "roadstop.js:22 slab3"},
{(const void*)g1015, "stationlocal.js:95 function"}, {(const void*)w1015, "stationlocal.js:95 function"},
{(const void*)g1064, "stationlocal.js:126 function"}, {(const void*)w1064, "stationlocal.js:126 function"},
{(const void*)w1106, "stationlocal.js:149 function"},
{(const void*)g1178, "stationwild.js:29 function"}, {(const void*)w1178, "stationwild.js:29 function"},
{(const void*)w1323, "stationrest.js:58 function"},
{(const void*)g1360, "stationrest.js:74 function"}, {(const void*)w1360, "stationrest.js:74 function"},
{(const void*)g1364, "stationrest.js:74 function"}, {(const void*)w1364, "stationrest.js:74 function"},
{(const void*)w1614, "carpipes.js:26 function"},
{(const void*)f1703, "carart.js:1381 coat_"},
{(const void*)f1735, "carart.js:1439 dots3"},
{(const void*)w1907, "roadpaint.js:36 function"},
{(const void*)w1961, "roadpaint.js:77 function"},
{(const void*)f2030, "lightview.js:36 dazzle"},
{(const void*)f2092, "roadview.js:402 parcels"},
{(const void*)w2154, "roadview.js:508 function"},
{(const void*)f2161, "roadview.js:513 wires"},
{(const void*)f2268, "roadview.js:725 txt"}, {(const void*)w2268, "roadview.js:725 txt"},
{(const void*)f2302, "roadview.js:807 skip"},
{(const void*)w2315, "roadview.js:826 function"},
{(const void*)w2377, "roadview.js:304 function"},
{(const void*)f2440, "roadview.js:866 end"},
{(const void*)f2444, "roadview.js:869 line8"},
{(const void*)w2490, "alpsland.js:76 function"},
{(const void*)f2526, "nevadaview.js:124 ledges"},
{(const void*)f2827, "asiaview.js:123 isTea"},
{(const void*)f2891, "asiaplaces.js:51 mat5"}, {(const void*)w2891, "asiaplaces.js:51 mat5"},
{(const void*)w2914, "asiaplaces.js:91 function"},
{(const void*)f2996, "floridaview.js:76 coastline"},
{(const void*)w3086, "floridaplaces.js:128 function"},
{(const void*)f3113, "moonlock.js:52 soon2"},
{(const void*)f3154, "mooncity.js:38 r"},
{(const void*)f3181, "mooncity.js:78 house4"},
{(const void*)w3209, "mooncity.js:109 function"},
{(const void*)w3310, "mooncity.js:217 function"},
{(const void*)w3320, "mooncity.js:231 function"},
{(const void*)w3331, "mooncity.js:247 span"},
{(const void*)f3338, "moonsky.js:10 bent"},
{(const void*)w3473, "dreamview.js:174 function"},
{(const void*)w3477, "dreamview.js:181 function"},
{(const void*)w3570, "japantokyo.js:135 function"},
{(const void*)w3575, "japantokyo.js:138 function"},
{(const void*)f3611, "japantokyo.js:191 rails2"},
{(const void*)w3680, "japansights.js:39 function"},
{(const void*)f3710, "japansights.js:89 ledwall"}, {(const void*)w3710, "japansights.js:89 ledwall"},
{(const void*)f3809, "gorge.js:41 r"}, {(const void*)w3809, "gorge.js:41 r"},
{(const void*)f3843, "bridges.js:12 F6"}, {(const void*)w3843, "bridges.js:12 F6"},
{(const void*)w3881, "earth.js:40 function"},
{(const void*)w3884, "earth.js:40 function"},
{(const void*)w3975, "roofs.js:111 function"},
{(const void*)f4020, "portal.js:53 pt"},
{(const void*)f4023, "portal.js:54 f3"},
{(const void*)f4079, "fans.js:66 sheetOf"},
{(const void*)w4106, "sites.js:321 function"},
{(const void*)w4118, "sites.js:338 function"},
{(const void*)w4222, "form3.js:84 function"},
{(const void*)w4297, "form3.js:131 function"},
{(const void*)w4733, "solid.js:76 function"},
{(const void*)w4836, "traffic.js:35 bump2"},
{(const void*)w4917, "rows.js:12 function"},
{(const void*)w5003, "crash.js:132 function"},
{(const void*)w5162, "builder.js:38 function"},
{(const void*)w5188, "builder.js:59 function"},
{(const void*)w5223, "story.js:573 function"},
{(const void*)w5466, "career.js:923 function"},
{(const void*)w5539, "shoprudy.js:33 function"},
{(const void*)w5541, "shoprudy.js:34 function"},
{(const void*)w5562, "shoprudy.js:40 function"},
{(const void*)f5630, "shopunder.js:44 outBelow"},
{(const void*)w5747, "shopdrive.js:42 function"},
{(const void*)w5772, "shophome.js:52 function"},
{(const void*)w5869, "shopshed.js:138 function"},
{(const void*)f5887, "shopshed.js:169 found"},
{(const void*)w5949, "shopshed.js:247 at"},
{(const void*)w5981, "shopshed.js:272 function"},
{(const void*)w6074, "shopacts.js:56 function"},
{(const void*)f6106, "shopacts.js:101 fit2"}, {(const void*)w6106, "shopacts.js:101 fit2"},
{(const void*)w6130, "shopacts.js:158 at"},
{(const void*)w6223, "shopbig.js:34 function"},
{(const void*)w6247, "shopbig.js:72 function"},
{(const void*)w6272, "storynear.js:75 function"},
{(const void*)f6354, "main.js:471 sitIn"},
{(const void*)w6566, "dials2.js:37 live"},
{(const void*)w6945, "dials.js:408 function"},
{(const void*)f7011, "dials.js:502 mid5"},
{(const void*)w7052, "clocks.js:16 v"},
{(const void*)w7106, "clocks.js:208 core"},
{(const void*)w7181, "report.js:10 clear"},
{(const void*)w7226, "ready.js:8 span"},
{(const void*)f7244, "ready.js:36 r"},
{(const void*)w7263, "roadshape.js:39 wantOf"},
{(const void*)w7293, "motion.js:102 whirlOf"},
{(const void*)w7439, "water.js:46 cell"},
{(const void*)f7440, "water.js:47 r"},
{(const void*)w7472, "germanyview.js:6 box"},
{(const void*)w7586, "germanydom.js:63 dom"},
{(const void*)w7590, "germanydom.js:66 function"},
{(const void*)f7595, "germanydom.js:81 dep"},
{(const void*)w7628, "pumproofs.js:33 bandsOf"},
{(const void*)f7721, "alpsview.js:33 q2"},
{(const void*)w7750, "alpsview.js:71 skislope"},
{(const void*)w7820, "alpsview.js:164 anglers"},
{(const void*)w7823, "window.js:6 function"},
{(const void*)w7919, "germanyland.js:15 port"},
{(const void*)w7969, "germanyland.js:78 function"},
{(const void*)w7990, "germanyland.js:170 dug"},
{(const void*)w8021, "germanylittles.js:4 warm3"},
{(const void*)w8036, "germanylittles.js:24 coaltub"},
{(const void*)w8112, "europe.js:97 mast"},
{(const void*)w8231, "roadfast.js:24 car"},
{(const void*)w8267, "roadfast.js:81 drop3"},
{(const void*)w8305, "roadclose.js:91 function"},
{(const void*)w8336, "roadroom.js:20 past"},
{(const void*)w8362, "roadroom.js:67 m3"},
{(const void*)w8490, "massif.js:10 peak"},
{(const void*)w8522, "figure.js:35 engine"},
{(const void*)w8629, "fauna.js:11 blend3"},
{(const void*)w8658, "wildkin.js:30 ready"},
{(const void*)w8715, "roadside.js:70 function"},
{(const void*)g8787, "stationroom.js:37 sit"}, {(const void*)w8787, "stationroom.js:37 sit"},
{(const void*)w8813, "stationkinds.js:51 passhotel"},
{(const void*)w8874, "roadstop.js:125 park"},
{(const void*)g8928, "stationlocal.js:10 function"}, {(const void*)w8928, "stationlocal.js:10 function"},
{(const void*)g8932, "stationlocal.js:16 function"}, {(const void*)w8932, "stationlocal.js:16 function"},
{(const void*)w8980, "stationplays.js:12 P8"},
{(const void*)g8989, "stationplays.js:77 function"}, {(const void*)w8989, "stationplays.js:77 function"},
{(const void*)g8991, "stationplays.js:79 function"}, {(const void*)w8991, "stationplays.js:79 function"},
{(const void*)w9037, "stationplays.js:107 function"},
{(const void*)w9154, "stationlife.js:112 function"},
{(const void*)w9195, "stationlife.js:176 pick"},
{(const void*)f9256, "stationlife.js:246 Y"}, {(const void*)w9256, "stationlife.js:246 Y"},
{(const void*)w9313, "stationlife.js:267 fight"},
{(const void*)w9347, "africabeasts.js:8 net"},
{(const void*)w9428, "paint.js:92 function"},
{(const void*)w9458, "carart.js:1268 bezierCurveTo"},
{(const void*)w9461, "carart.js:1271 function"},
{(const void*)w9534, "shopwrecks.js:1 star"},
{(const void*)w9567, "shopthings.js:1 hoistHook"},
{(const void*)f9652, "roadage.js:100 tone3"},
{(const void*)w9708, "cloudpaint.js:19 fb"},
{(const void*)w9737, "cloudpaint.js:149 function"},
{(const void*)w9778, "clouds.js:115 constructor"},
{(const void*)w9798, "weather.js:53 film"},
{(const void*)w9973, "weatherview.js:111 function"},
{(const void*)w10087, "shopthings.js:132 plant2"},
{(const void*)w10135, "shopwrecks.js:84 still"},
{(const void*)w10168, "roaddust.js:6 clamp10"},
{(const void*)w10170, "roaddust.js:16 constructor"},
{(const void*)f10284, "roadview.js:135 at15"},
{(const void*)w10332, "alpssights.js:19 kit2"},
{(const void*)w10400, "alpsvillage.js:13 room2"},
{(const void*)w10489, "alpsland.js:70 heartsOf2"},
{(const void*)w10629, "nevadaview.js:27 low3"},
{(const void*)w10660, "nevadaview.js:151 shown"},
{(const void*)w10697, "nevadaview.js:236 truckstop"},
{(const void*)w10941, "nevadasights.js:51 slotgate"},
{(const void*)w10962, "nevadasights.js:79 function"},
{(const void*)w10964, "nevadasights.js:81 megachurch"},
{(const void*)w11038, "nevadasights.js:163 dairy"},
{(const void*)w11126, "nevadalittles.js:109 function"},
{(const void*)w11230, "nevadacity.js:72 function"},
{(const void*)f11286, "africaplants.js:9 h4"},
{(const void*)w11292, "africaplants.js:17 camel"},
{(const void*)w11374, "africalittles.js:34 each"},
{(const void*)w11376, "africalittles.js:36 r"},
{(const void*)f11519, "africaview.js:60 g"},
{(const void*)w11610, "africamarket.js:21 function"},
{(const void*)w11613, "africamarket.js:23 function"},
{(const void*)w11620, "africamarket.js:28 function"},
{(const void*)w11737, "asiaview.js:207 boat"},
{(const void*)w11742, "asiaview.js:216 waterfall"},
{(const void*)w11818, "asiaview.js:361 fallen"},
{(const void*)w11822, "asiaview.js:369 basketboats"},
{(const void*)w11865, "asiaplaces.js:84 silk"},
{(const void*)w11922, "asiaplaces.js:208 function"},
{(const void*)w11930, "asiaplaces.js:214 function"},
{(const void*)w12000, "africaplaces.js:138 ropebridge"},
{(const void*)w12089, "africa.js:9 day11"},
{(const void*)f12465, "floridaview.js:353 mat5"}, {(const void*)w12465, "floridaview.js:353 mat5"},
{(const void*)w12467, "floridaview.js:353 shade"},
{(const void*)w12502, "floridaplaces.js:141 cabin"},
{(const void*)w12543, "floridaplaces.js:185 oysterdock"},
{(const void*)w12568, "floridaplaces.js:209 function"},
{(const void*)w12576, "floridaplaces.js:211 function"},
{(const void*)w12596, "floridaplaces.js:235 bigdish"},
{(const void*)w12615, "floridaplaces.js:251 faded2"},
{(const void*)w12670, "floridacity.js:25 at"},
{(const void*)w12686, "floridacity.js:58 regions8"},
{(const void*)w12694, "florida.js:11 beach3"},
{(const void*)w12728, "florida.js:80 species"},
{(const void*)w12853, "moontown.js:13 function"},
{(const void*)w12858, "moontown.js:16 function"},
{(const void*)w12889, "moontown.js:61 function"},
{(const void*)w12917, "moontown.js:95 lawn"},
{(const void*)w12956, "mooncity.js:15 ground"},
{(const void*)w12976, "mooncity.js:87 PLANTER"},
{(const void*)w13021, "moonsky.js:38 round7"},
{(const void*)w13033, "moonlockview.js:15 ribs"},
{(const void*)w13142, "dreamview.js:9 either2"},
{(const void*)w13208, "dreamview.js:188 iceblock"},
{(const void*)w13259, "japankit.js:47 soft6"},
{(const void*)w13294, "japankit.js:100 sasa"},
{(const void*)w13495, "japanlittles.js:19 at8"},
{(const void*)w13534, "japanlittles.js:69 scarecrow"},
{(const void*)w13699, "track.js:21 room"},
{(const void*)w13737, "stamps.js:34 free"},
{(const void*)w13787, "earth.js:8 dim3"},
{(const void*)w13799, "earth.js:45 H_2"},
{(const void*)w13803, "roofs.js:7 strut"},
{(const void*)w13856, "gallery.js:5 near9"},
{(const void*)w13886, "rails.js:51 function"},
{(const void*)w13945, "sites.js:43 pickup"},
{(const void*)w13983, "sites.js:98 bus"},
{(const void*)w14123, "close.js:5 mixc9"},
{(const void*)w14124, "close.js:7 constructor"},
{(const void*)w14179, "moon.js:41 sheet"},
{(const void*)w14294, "moon.js:139 function"},
{(const void*)w14397, "moon.js:205 measure"},
{(const void*)w14459, "form3.js:100 flank3"},
{(const void*)w14481, "meet.js:1 MID"},
{(const void*)w14498, "meet.js:1 steam"},
{(const void*)w14512, "lineup.js:35 function"},
{(const void*)w14547, "meet.js:14 near11"},
{(const void*)w14572, "wetland.js:6 function"},
{(const void*)w14578, "scene.js:21 stalls2"},
{(const void*)f14687, "scene.js:162 G17"},
{(const void*)w14708, "scene.js:181 function"},
{(const void*)f14750, "scene.js:221 q42"},
{(const void*)w14780, "scene.js:241 function"},
{(const void*)w14799, "scene.js:257 function"},
{(const void*)w14857, "scene.js:344 legs"},
{(const void*)w15079, "traffic.js:218 nose"},
{(const void*)w15153, "traffic.js:320 back"},
{(const void*)w15266, "traffic.js:517 nose"},
{(const void*)w15351, "traffic.js:663 back"},
{(const void*)w15437, "eight.js:585 rear"},
{(const void*)f15656, "icons.js:40 p"},
{(const void*)w15673, "icons.js:299 dash"},
{(const void*)w15854, "hoods.js:16 hole3"},
{(const void*)f15905, "hoods.js:87 at0"},
{(const void*)f15955, "out.js:26 r"},
{(const void*)w15977, "out.js:56 function"},
{(const void*)w16011, "maker.js:33 function"},
{(const void*)w16044, "rules.js:38 function"},
{(const void*)w16240, "hall.js:10 function"},
{(const void*)w16365, "room.js:34 function"},
{(const void*)w16373, "room.js:45 function"},
{(const void*)w16402, "young.js:39 door"},
{(const void*)w16539, "glass.js:17 draw"},
{(const void*)w16557, "heat.js:4 noise3"},
{(const void*)w16693, "scene.js:470 broken"},
{(const void*)f16722, "scene.js:606 body3"},
{(const void*)w16771, "crash.js:32 start"},
{(const void*)w16809, "ride.js:8 constructor"},
{(const void*)w16853, "strip.js:17 busy"},
{(const void*)w16868, "strip.js:40 paint"},
{(const void*)w16906, "order.js:15 function"},
{(const void*)f16962, "garage.js:50 set8"},
{(const void*)w17084, "crowd.js:264 function"},
{(const void*)w17100, "crowd.js:289 function"},
{(const void*)w17212, "surroundlife.js:113 function"},
{(const void*)w17398, "surround.js:98 function"},
{(const void*)w17447, "surround.js:150 function"},
{(const void*)w17449, "surround.js:152 function"},
{(const void*)w17643, "station.js:177 ground"},
{(const void*)f17667, "station.js:226 filter"},
{(const void*)g17724, "announcer.js:54 load"}, {(const void*)w17724, "announcer.js:54 load"},
{(const void*)w17740, "announcer.js:67 function"},
{(const void*)w17769, "announcer.js:91 function"},
{(const void*)w17777, "announcer.js:98 function"},
{(const void*)w17810, "announcer.js:128 function"},
{(const void*)w18019, "roaddock.js:24 function"},
{(const void*)w18068, "tour.js:41 depart"},
{(const void*)w18077, "tour.js:58 three"},
{(const void*)w18131, "tour.js:183 X"},
{(const void*)w18209, "hello.js:32 down5"},
{(const void*)w18349, "story.js:100 tease"},
{(const void*)w18369, "story.js:134 act"},
{(const void*)w18385, "story.js:163 log"},
{(const void*)w18409, "story.js:217 lines"},
{(const void*)w18412, "story.js:222 log"},
{(const void*)w18602, "career.js:21 bell4"},
{(const void*)w18635, "career.js:170 him"},
{(const void*)w18658, "career.js:212 sprayPrice"},
{(const void*)w18697, "career.js:286 score"},
{(const void*)w18803, "career.js:493 function"},
{(const void*)w18912, "career.js:591 function"},
{(const void*)w18916, "career.js:593 nosponsor"},
{(const void*)w18951, "career.js:638 fits"},
{(const void*)w18969, "career.js:649 function"},
{(const void*)w19449, "shopollie.js:77 function"},
{(const void*)w19536, "shopollie.js:179 at"},
{(const void*)w19597, "shophome.js:1 plan"},
{(const void*)w19702, "shophome.js:81 function"},
{(const void*)w19808, "shopshed.js:34 cheese"},
{(const void*)w19814, "shopshed.js:48 function"},
{(const void*)w19839, "shopshed.js:66 plan"},
{(const void*)w19993, "shoplife.js:25 function"},
{(const void*)w20022, "shoplife.js:34 at"},
{(const void*)w20049, "shoplife.js:42 function"},
{(const void*)w20165, "shopsound.js:58 function"},
{(const void*)w20168, "shopsound.js:67 silence"},
{(const void*)w20216, "shop.js:59 function"},
{(const void*)w20332, "shopdeal.js:38 card2"},
{(const void*)w20342, "shopdeal.js:47 back"},
{(const void*)w20440, "firstplaces.js:7 st"},
{(const void*)w20446, "firstplaces.js:12 who3"},
{(const void*)w20479, "firstplaces.js:76 light"},
{(const void*)w20492, "firstplaces.js:101 place7"},
{(const void*)w20496, "firstplaces.js:104 box"},
{(const void*)w20530, "firstplaces.js:158 function"},
{(const void*)w20593, "firstevening.js:126 outside"},
{(const void*)f20652, "firstevening.js:189 M7"},
{(const void*)w20660, "tin.js:14 heapOf"},
{(const void*)w20666, "tin.js:16 function"},
{(const void*)w20718, "tin.js:110 function"},
{(const void*)w20827, "weekcard.js:95 function"},
{(const void*)w21004, "storynear.js:102 function"},
{(const void*)w21035, "storyart.js:45 inside12"},
{(const void*)w21115, "storyart.js:101 function"},
{(const void*)w21284, "storyart.js:189 function"},
{(const void*)w21331, "storyart.js:206 function"},
{(const void*)w21343, "storyart.js:209 live"},
{(const void*)w21376, "storyart.js:221 function"},
{(const void*)w21412, "storyart.js:246 pic"},
{(const void*)w21510, "careerview.js:107 function"},
{(const void*)w21543, "careerview.js:147 words"},
{(const void*)w21708, "main.js:85 function"},
{(const void*)w21726, "main.js:121 fitted"},
{(const void*)w21773, "main.js:256 function"},
{(const void*)w21808, "main.js:285 power"},
{(const void*)w21839, "main.js:300 function"},
{(const void*)w21974, "main.js:413 function"},
{(const void*)w22027, "main.js:475 rebuild"},
{(const void*)w22112, "main.js:508 skip"},
{(const void*)w22114, "main.js:509 function"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
