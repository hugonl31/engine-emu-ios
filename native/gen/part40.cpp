#include "game.hpp"
// ringed 7400
Value f8(Value p_7080, double x_7081, double y_7082, double r_7083, double f3_7084, Value c2_7085, Value hot3_7086) { Globals& G = *now_; 
Value a2_7087 = ({ const Value t105[] = {Value((-130.0))}; call(G.rad_152, undefined, t105, uint32_t(1)); }); Value b_7088 = ({ const Value t106[] = {Value(130.0)}; call(G.rad_152, undefined, t106, uint32_t(1)); }); Value q2_7089 = ({ const Value t107[] = {({ const Value t108[] = {Value((-130.0)), Value(130.0), ({ const Value t109[] = {Value(f3_7084)}; call(G.clamp3_150, undefined, t109, uint32_t(1)); })}; call(G.mix2_151, undefined, t108, uint32_t(3)); })}; call(G.rad_152, undefined, t107, uint32_t(1)); });
(void)({ const Value t110 = p_7080; ({ const Value t111[] = {Value(x_7081), Value(y_7082), Value((r_7083 - 0.35)), Value(0.55), TX(22), a2_7087, b_7088}; invoke(t110, NM(47), SITE(78), t111, uint32_t(7)); }); });
if ((f3_7084 > 0.003)) {
(void)({ const Value t112 = p_7080; ({ const Value t113[] = {Value(x_7081), Value(y_7082), Value((r_7083 - 0.35)), Value(0.55), c2_7085, a2_7087, q2_7089}; invoke(t112, NM(47), SITE(79), t113, uint32_t(7)); }); });
}
double C5_7090 = std::cos(num(q2_7089)); double s2_7091 = std::sin(num(q2_7089));
(void)({ const Value t114 = p_7080; ({ const Value t115[] = {hot3_7086, Value(0.5), Value((x_7081 + (C5_7090 * (r_7083 - 1.7)))), Value((y_7082 + (s2_7091 * (r_7083 - 1.7)))), Value((x_7081 + (C5_7090 * r_7083))), Value((y_7082 + (s2_7091 * r_7083)))}; invoke(t114, NM(48), SITE(80), t115, uint32_t(6)); }); });
return undefined;
}
// beach 12127
Value f202(Value K_8618, Value i0_8619, Value N8_8620, Value x02_8621, Value dx_8622, Value SP_8623, Value Y_8624) { Globals& G = *now_; 
const Value t2475 = K_8618; needObject(t2475); Value c2_8625 = get(t2475, NM(128), SITE(1620)); Value land_8626 = get(t2475, NM(78), SITE(1621)); Value world_8627 = get(t2475, NM(119), SITE(1622)); Value css12_8628 = get(t2475, NM(233), SITE(1623)); Value mixc16_8629 = get(t2475, NM(234), SITE(1624)); Value tone3_8630 = get(t2475, NM(284), SITE(1625)); Value L3_8631 = get(t2475, NM(171), SITE(1626));
Box* a2_8632 = box(Value((-1.0)));

double i1_8634 = double(i32(num(i0_8619)) & i32(1.0));
{ Box* i_8637 = box(Value(i1_8634));
for (bool t2476 = false;; t2476 = true) { if (t2476) { i_8637 = box(i_8637->v); (void)(i_8637->v = add(i_8637->v, Value(2.0)));
 } if (!({ Value t2477 = i_8637->v; less(t2477, add(N8_8620, Value(1.0)), 2); })) break;
{
bool q2_8638 = f203(num(i_8637->v), N8_8620, land_8626, i0_8619, dx_8622, world_8627);
if ((q2_8638 && less(a2_8632->v, Value(0.0), 0))) {
(void)(a2_8632->v = i_8637->v);
}
if ((q2_8638 || less(a2_8632->v, Value(0.0), 0))) {
continue;
}
double n3_8639 = ({ Value t2478 = i_8637->v; (num(t2478) - num(a2_8632->v)); }); bool cut3_8640 = equal(a2_8632->v, Value(i1_8634)); bool on13_8641 = less(i_8637->v, N8_8620, 3);
if ((n3_8639 > 4.0)) {
{
Value col_8642 = ({ const Value t2479[] = {Value(95.0), ({ const Value t2480 = K_8618; ({ const Value t2481[] = {({ const Value t2482 = L3_8631; ({ const Value t2483[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t2482, NM(267), SITE(1627), t2483, uint32_t(1)); }); })}; invoke(t2480, NM(281), SITE(1628), t2481, uint32_t(1)); }); })}; call(tone3_8630, undefined, t2479, uint32_t(2)); });
(void)({ const Value t2484 = c2_8625; invoke(t2484, NM(159), SITE(1629), nullptr, uint32_t(0)); });
{ double e_8647 = num(a2_8632->v);
for (; ({ double t2486 = e_8647; less(Value(t2486), i_8637->v, 2); }); (void)(e_8647 = (e_8647 + 2.0))) {
(void)({ const Value t2487 = c2_8625; ({ Arr* t2488 = array(1); spread(t2488, f205(e_8647, 0.0, cut3_8640, a2_8632, on13_8641, i_8637, x02_8621, SP_8623, Y_8624, N8_8620, world_8627, i0_8619)); const Value t2488r = invoke(t2487, NM(165), SITE(1630), t2488->a, uint32_t(t2488->n)); keep(t2488); t2488r; }); });
} }
{ double e_8648 = num(i_8637->v);
for (; ({ double t2490 = e_8648; less(Value(t2490), a2_8632->v, 3); }); (void)(e_8648 = (e_8648 - 2.0))) {
(void)({ const Value t2491 = c2_8625; ({ Arr* t2492 = array(1); spread(t2492, f205(e_8648, 8.0, cut3_8640, a2_8632, on13_8641, i_8637, x02_8621, SP_8623, Y_8624, N8_8620, world_8627, i0_8619)); const Value t2492r = invoke(t2491, NM(165), SITE(1631), t2492->a, uint32_t(t2492->n)); keep(t2492); t2492r; }); });
} }
(void)({ const Value t2493 = c2_8625; invoke(t2493, NM(164), SITE(1632), nullptr, uint32_t(0)); });
(void)({ const Value t2495 = ({ const Value t2494[] = {col_8642, Value(0.9)}; call(css12_8628, undefined, t2494, uint32_t(2)); }); set(c2_8625, NM(25), t2495, SITE(1633)); t2495; });
(void)({ const Value t2496 = c2_8625; invoke(t2496, NM(161), SITE(1634), nullptr, uint32_t(0)); });
(void)({ const Value t2497 = c2_8625; invoke(t2497, NM(159), SITE(1635), nullptr, uint32_t(0)); });
{ double e_8649 = num(a2_8632->v);
for (; ({ double t2499 = e_8649; less(Value(t2499), i_8637->v, 2); }); (void)(e_8649 = (e_8649 + 2.0))) {
(void)({ const Value t2500 = c2_8625; ({ Arr* t2501 = array(1); spread(t2501, f205(e_8649, 0.2, cut3_8640, a2_8632, on13_8641, i_8637, x02_8621, SP_8623, Y_8624, N8_8620, world_8627, i0_8619)); const Value t2501r = invoke(t2500, NM(165), SITE(1636), t2501->a, uint32_t(t2501->n)); keep(t2501); t2501r; }); });
} }
(void)({ const Value t2504 = ({ const Value t2502[] = {({ const Value t2503[] = {get(L3_8631, NM(48), SITE(1637)), G.WHITE4_461, Value((0.5 * num(get(L3_8631, NM(263), SITE(1638)))))}; call(mixc16_8629, undefined, t2503, uint32_t(3)); }), Value(0.6)}; call(css12_8628, undefined, t2502, uint32_t(2)); }); set(c2_8625, NM(158), t2504, SITE(1639)); t2504; });
(void)({ const double t2505 = 1.2; set(c2_8625, NM(162), Value(t2505), SITE(1640)); t2505; });
(void)({ const Value t2506 = c2_8625; invoke(t2506, NM(163), SITE(1641), nullptr, uint32_t(0)); });
}
}
(void)(a2_8632->v = Value((-1.0)));
}
} }
return undefined;
}
// vines 12162
Value f206(Value K_8650, Value q2_8651, Value T4_8652) { Globals& G = *now_; 
const Value t2514 = K_8650; needObject(t2514); Value c2_8653 = get(t2514, NM(128), SITE(1646)); Value L3_8654 = get(t2514, NM(171), SITE(1647)); Value css12_8655 = get(t2514, NM(233), SITE(1648)); Value mixc16_8656 = get(t2514, NM(234), SITE(1649)); const Value t2515 = T4_8652; needObject(t2515); Value m3_8657 = get(t2515, NM(235), SITE(1650)); Value X_8658 = get(t2515, NM(83), SITE(1651)); Value z_8659 = get(t2515, NM(108), SITE(1652)); Value r_8660 = get(t2515, NM(126), SITE(1653)); double doy_8661 = Jmod(num(({ Value t2516 = get(get(K_8650, NM(119), SITE(1654)), NM(351), SITE(1655)); add(t2516, Value((num(get(get(K_8650, NM(121), SITE(1656)), NM(122), SITE(1657))) / 24.0))); })), 365.0); Value leaf4_8662 = ({ const Value t2521 = ({ const Value t2518 = ({ const Value t2517[] = {Value(doy_8661)}; call(G.VINES_473, undefined, t2517, uint32_t(1)); }); ({ const Value t2519[] = {Value(double(i32((num(({ const Value t2520[] = {Value(1.0)}; call(r_8660, undefined, t2520, uint32_t(1)); })) * 3.0)) | i32(0.0)))}; call(t2518, undefined, t2519, uint32_t(1)); }); }); ({ const Value t2522[] = {Value(function(w207, "", 2, {}, 2))}; invoke(t2521, NM(16), SITE(1658), t2522, uint32_t(1)); }); }); double n3_8663 = (14.0 + double(i32((num(({ const Value t2523[] = {Value(2.0)}; call(r_8660, undefined, t2523, uint32_t(1)); })) * 12.0)) | i32(0.0))); bool bare6_8664 = ((doy_8661 < 118.0) || (doy_8661 > 322.0)); bool pick7_8665 = ((((doy_8661 > 262.0) && (doy_8661 < 296.0)) && less(get(get(K_8650, NM(171), SITE(1659)), NM(352), SITE(1660)), Value((-0.5)), 1)) && less(get(get(K_8650, NM(120), SITE(1661)), NM(103), SITE(1662)), Value(0.2), 0));
for (Walk t2524(listed({Value(3.0), Value(0.0)})); t2524.next();) { Value d_8668 = t2524.now();
{

(void)({ const Value t2525 = c2_8653; invoke(t2525, NM(159), SITE(1663), nullptr, uint32_t(0)); });
{ double e_8675 = 0.0;
for (; (e_8675 <= n3_8663); (e_8675 = (e_8675 + 1.0))) {
{
double a2_8676 = ((e_8675 - (n3_8663 / 2.0)) * 1.9);
(void)({ const Value t2527 = c2_8653; ({ const Value t2528[] = {f209(a2_8676, T4_8652, X_8658), Value(f208(a2_8676, T4_8652, X_8658, d_8668, m3_8657))}; invoke(t2527, NM(166), SITE(1664), t2528, uint32_t(2)); }); });
(void)({ const Value t2529 = c2_8653; ({ const Value t2530[] = {f209(a2_8676, T4_8652, X_8658), Value(({ double t2531 = f208(a2_8676, T4_8652, X_8658, d_8668, m3_8657); (t2531 - (1.9 * num(m3_8657))); }))}; invoke(t2529, NM(165), SITE(1665), t2530, uint32_t(2)); }); });
}
} }
(void)({ const Value t2534 = ({ const Value t2532 = T4_8652; ({ const Value t2533[] = {listed({Value(116.0), Value(98.0), Value(78.0)})}; invoke(t2532, NM(161), SITE(1666), t2533, uint32_t(1)); }); }); set(c2_8653, NM(158), t2534, SITE(1667)); t2534; });
(void)({ const double t2535 = Jmax(0.8, (0.09 * num(m3_8657))); set(c2_8653, NM(162), Value(t2535), SITE(1668)); t2535; });
(void)({ const Value t2536 = c2_8653; invoke(t2536, NM(163), SITE(1669), nullptr, uint32_t(0)); });
(void)({ const Value t2537 = c2_8653; invoke(t2537, NM(159), SITE(1670), nullptr, uint32_t(0)); });
{ double e_8677 = 0.0;
for (; (e_8677 < (n3_8663 * 2.0)); (e_8677 = (e_8677 + 1.0))) {
{
double a2_8678 = ((((e_8677 / 2.0) - (n3_8663 / 2.0)) + 0.25) * 1.9); double u_8679 = (0.16 * (num(({ const Value t2539[] = {Value(e_8677), get(q2_8651, NM(110), SITE(1671)), d_8668}; call(G.hash_226, undefined, t2539, uint32_t(3)); })) - 0.5));
(void)({ const Value t2540 = c2_8653; ({ const Value t2541[] = {f209(a2_8678, T4_8652, X_8658), Value(f208(a2_8678, T4_8652, X_8658, d_8668, m3_8657))}; invoke(t2540, NM(166), SITE(1672), t2541, uint32_t(2)); }); });
(void)({ const Value t2542 = c2_8653; ({ const Value t2543[] = {f209((a2_8678 + (u_8679 * 2.0)), T4_8652, X_8658), Value(({ double t2544 = f208(a2_8678, T4_8652, X_8658, d_8668, m3_8657); (t2544 - (0.4 * num(m3_8657))); })), f209((a2_8678 + u_8679), T4_8652, X_8658), Value(({ double t2545 = f208(a2_8678, T4_8652, X_8658, d_8668, m3_8657); (t2545 - (0.85 * num(m3_8657))); }))}; invoke(t2542, NM(212), SITE(1673), t2543, uint32_t(4)); }); });
}
} }
(void)({ const Value t2548 = ({ const Value t2546 = T4_8652; ({ const Value t2547[] = {listed({Value(84.0), Value(68.0), Value(54.0)})}; invoke(t2546, NM(161), SITE(1674), t2547, uint32_t(1)); }); }); set(c2_8653, NM(158), t2548, SITE(1675)); t2548; });
(void)({ const double t2549 = Jmax(0.7, (0.06 * num(m3_8657))); set(c2_8653, NM(162), Value(t2549), SITE(1676)); t2549; });
(void)({ const Value t2550 = c2_8653; invoke(t2550, NM(163), SITE(1677), nullptr, uint32_t(0)); });
(void)({ const Value t2551 = c2_8653; invoke(t2551, NM(159), SITE(1678), nullptr, uint32_t(0)); });
double a0_8671 = (((-n3_8663) / 2.0) * 1.9); double a1_8672 = ((n3_8663 / 2.0) * 1.9);
if (bare6_8664) {
{
{ double a2_8680 = a0_8671;
for (; (a2_8680 < a1_8672); (void)(a2_8680 = (a2_8680 + 0.63))) {
{
(void)({ const Value t2553 = c2_8653; ({ const Value t2554[] = {f209(a2_8680, T4_8652, X_8658), Value(({ double t2555 = f208(a2_8680, T4_8652, X_8658, d_8668, m3_8657); (t2555 - (0.8 * num(m3_8657))); }))}; invoke(t2553, NM(166), SITE(1679), t2554, uint32_t(2)); }); });
(void)({ const Value t2556 = c2_8653; ({ const Value t2557[] = {({ Value t2558 = f209(a2_8680, T4_8652, X_8658); add(t2558, Value((0.2 * num(m3_8657)))); }), Value(({ double t2559 = f208(a2_8680, T4_8652, X_8658, d_8668, m3_8657); (t2559 - (1.3 * num(m3_8657))); })), ({ Value t2561 = f209(a2_8680, T4_8652, X_8658); add(t2561, Value(((num(({ const Value t2560[] = {Value(double(i32((a2_8680 * 9.0)) | i32(0.0))), d_8668}; call(G.hash_226, undefined, t2560, uint32_t(2)); })) - 0.3) * num(m3_8657)))); }), Value(({ double t2562 = f208(a2_8680, T4_8652, X_8658, d_8668, m3_8657); (t2562 - (1.75 * num(m3_8657))); }))}; invoke(t2556, NM(212), SITE(1680), t2557, uint32_t(4)); }); });
}
} }
(void)({ const Value t2565 = ({ const Value t2563 = T4_8652; ({ const Value t2564[] = {listed({Value(104.0), Value(82.0), Value(64.0)})}; invoke(t2563, NM(161), SITE(1681), t2564, uint32_t(1)); }); }); set(c2_8653, NM(158), t2565, SITE(1682)); t2565; });
(void)({ const double t2566 = 0.8; set(c2_8653, NM(162), Value(t2566), SITE(1683)); t2566; });
(void)({ const Value t2567 = c2_8653; invoke(t2567, NM(163), SITE(1684), nullptr, uint32_t(0)); });
}
} else {
{
{ double e_8681 = 0.0;
for (; (e_8681 < n3_8663); (e_8681 = (e_8681 + 1.0))) {
{
double s2_8682 = ({ double t2570 = ({ double t2569 = (num(get(q2_8651, NM(110), SITE(1685))) * 40.0); (t2569 + e_8681); }); (t2570 + (num(d_8668) * 7.0)); }); double a2_8683 = ({ double t2572 = (((e_8681 - (n3_8663 / 2.0)) + 0.5) * 1.9); (t2572 + (0.3 * (num(({ const Value t2571[] = {Value(s2_8682), Value(1.0)}; call(G.hash_226, undefined, t2571, uint32_t(2)); })) - 0.5))); }); double w_8684 = (1.12 + (0.3 * num(({ const Value t2573[] = {Value(s2_8682), Value(2.0)}; call(G.hash_226, undefined, t2573, uint32_t(2)); })))); Value X02_8685 = f209(a2_8683, T4_8652, X_8658); double Y02_8686 = f208(a2_8683, T4_8652, X_8658, d_8668, m3_8657); double up6_8687 = (1.65 + (0.35 * num(({ const Value t2574[] = {Value(s2_8682), Value(3.0)}; call(G.hash_226, undefined, t2574, uint32_t(2)); })))); double lo_8688 = (0.42 + (0.2 * num(({ const Value t2575[] = {Value(s2_8682), Value(4.0)}; call(G.hash_226, undefined, t2575, uint32_t(2)); }))));
{ double v_8689 = 0.0;
for (; (v_8689 <= 11.0); (v_8689 = (v_8689 + 1.0))) {
{
double u_8690 = ({ double t2577 = (v_8689 / 11.0); (t2577 * G.TAU10_460); }); double r4_8691 = (0.88 + (0.26 * num(({ const Value t2578[] = {Value(s2_8682), Value(Jmod(v_8689, 11.0)), Value(5.0)}; call(G.hash_226, undefined, t2578, uint32_t(3)); }))));
(void)({ const Value t2579 = c2_8653; const Value t2580 = element(t2579, (truthy(v_8689) ? TX(102) : TX(103))); ({ const Value t2581[] = {add(X02_8685, Value((((std::cos(u_8690) * w_8684) * r4_8691) * num(m3_8657)))), Value((Y02_8686 - ((((up6_8687 + lo_8688) / 2.0) + (((std::sin(u_8690) * (up6_8687 - lo_8688)) / 2.0) * r4_8691)) * num(m3_8657))))}; call(t2580, t2579, t2581, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t2592 = ({ const Value t2582[] = {({ const Value t2583[] = {({ const Value t2584 = K_8650; ({ const Value t2585[] = {z_8659, ({ const Value t2586 = K_8650; ({ const Value t2587[] = {({ const Value t2588 = L3_8654; ({ const Value t2589[] = {({ const Value t2590 = leaf4_8662; ({ const Value t2591[] = {Value(function(w210, "", 1, {d_8668}, 2))}; invoke(t2590, NM(16), SITE(1686), t2591, uint32_t(1)); }); })}; invoke(t2588, NM(267), SITE(1687), t2589, uint32_t(1)); }); })}; invoke(t2586, NM(281), SITE(1688), t2587, uint32_t(1)); }); })}; invoke(t2584, NM(284), SITE(1689), t2585, uint32_t(2)); }); }), get(L3_8654, NM(78), SITE(1690)), Value((0.35 * num(get(L3_8654, NM(203), SITE(1691)))))}; call(mixc16_8656, undefined, t2583, uint32_t(3)); })}; call(css12_8655, undefined, t2582, uint32_t(1)); }); set(c2_8653, NM(25), t2592, SITE(1692)); t2592; });
(void)({ const Value t2593 = c2_8653; invoke(t2593, NM(161), SITE(1693), nullptr, uint32_t(0)); });
if (!truthy(d_8668)) {
for (Walk t2594(listed({listed({G.BLACK4_463, Value(0.18)}), listed({listed({Value(255.0), Value(255.0), Value(200.0)}), Value(0.12)})})); t2594.next();) { const Value t2595 = listOf(t2594.now()); Value w__8693 = element(t2595, 0.0); Value k_8694 = element(t2595, 1.0);
{
(void)({ const Value t2596 = c2_8653; invoke(t2596, NM(159), SITE(1694), nullptr, uint32_t(0)); });
{ double e_8695 = 0.0;
for (; (e_8695 < (n3_8663 * 4.0)); (e_8695 = (e_8695 + 1.0))) {
{
double a2_8696 = ({ double t2599 = (((e_8695 / 4.0) - (n3_8663 / 2.0)) * 1.9); (t2599 + (0.3 * num(({ const Value t2598[] = {get(q2_8651, NM(110), SITE(1695)), Value(e_8695), Value((num(k_8694) * 90.0))}; call(G.hash_226, undefined, t2598, uint32_t(3)); })))); }); double b_8697 = ({ double t2601 = (equal(w__8693, G.BLACK4_463) ? 0.55 : 0.95); (t2601 + (0.8 * num(({ const Value t2600[] = {get(q2_8651, NM(110), SITE(1696)), Value(e_8695), Value((8.0 + (num(k_8694) * 10.0)))}; call(G.hash_226, undefined, t2600, uint32_t(3)); })))); }); double s2_8698 = ((0.12 + (0.1 * num(({ const Value t2602[] = {Value(e_8695), get(q2_8651, NM(110), SITE(1697))}; call(G.hash_226, undefined, t2602, uint32_t(2)); })))) * num(m3_8657));
(void)({ const Value t2603 = c2_8653; ({ const Value t2604[] = {Value((num(f209(a2_8696, T4_8652, X_8658)) - s2_8698)), Value(({ double t2605 = f208(a2_8696, T4_8652, X_8658, d_8668, m3_8657); (t2605 - (b_8697 * num(m3_8657))); }))}; invoke(t2603, NM(166), SITE(1698), t2604, uint32_t(2)); }); });
(void)({ const Value t2606 = c2_8653; ({ const Value t2607[] = {f209(a2_8696, T4_8652, X_8658), Value((({ double t2608 = f208(a2_8696, T4_8652, X_8658, d_8668, m3_8657); (t2608 - (b_8697 * num(m3_8657))); }) - (s2_8698 * 1.2))), add(f209(a2_8696, T4_8652, X_8658), Value(s2_8698)), Value((({ double t2609 = f208(a2_8696, T4_8652, X_8658, d_8668, m3_8657); (t2609 - (b_8697 * num(m3_8657))); }) + (s2_8698 * 0.1)))}; invoke(t2606, NM(212), SITE(1699), t2607, uint32_t(4)); }); });
}
} }
(void)({ const Value t2616 = ({ const Value t2610[] = {({ const Value t2611[] = {({ const Value t2612 = K_8650; ({ const Value t2613[] = {z_8659, ({ const Value t2614 = L3_8654; ({ const Value t2615[] = {leaf4_8662}; invoke(t2614, NM(267), SITE(1700), t2615, uint32_t(1)); }); })}; invoke(t2612, NM(284), SITE(1701), t2613, uint32_t(2)); }); }), w__8693, Value(0.5)}; call(mixc16_8656, undefined, t2611, uint32_t(3)); }), Value((num(k_8694) * 1.6))}; call(css12_8655, undefined, t2610, uint32_t(2)); }); set(c2_8653, NM(158), t2616, SITE(1702)); t2616; });
(void)({ const double t2617 = Jmax(0.8, (0.05 * num(m3_8657))); set(c2_8653, NM(162), Value(t2617), SITE(1703)); t2617; });
(void)({ const Value t2618 = c2_8653; invoke(t2618, NM(163), SITE(1704), nullptr, uint32_t(0)); });
}
}
}
}
}
if (truthy(({ const Value t2619 = d_8668; !truthy(t2619) ? t2619 : Value(pick7_8665); }))) {
{ double e_8699 = 0.0;
for (; (e_8699 < 3.0); (e_8699 = (e_8699 + 1.0))) {
(void)({ const Value t2621 = K_8650; ({ const Value t2622[] = {Value(({ double t2625 = ({ double t2623 = (num(X_8658) - 8.0); (t2623 + (e_8699 * 6.5)); }); (t2625 + (num(({ const Value t2624[] = {Value((4.0 + e_8699))}; call(r_8660, undefined, t2624, uint32_t(1)); })) * 2.0)); })), z_8659, ({ Obj* t2626 = object(4); copyInto(t2626, ({ const Value t2627 = K_8650; ({ const Value t2628[] = {Value(({ double t2629 = (num(get(q2_8651, NM(110), SITE(1705))) * 5.0); (t2629 + e_8699); }))}; invoke(t2627, NM(353), SITE(1706), t2628, uint32_t(1)); }); })); t2626->put(NM(113), TX(61)); t2626->put(NM(114), Value((truthy(double(i32(e_8699) & i32(1.0))) ? 1.0 : (-1.0)))); t2626->put(NM(57), ((e_8699 == 1.0) ? TX(72) : ({ 0.0; undefined; }))); Value{t2626}; })}; invoke(t2621, NM(125), SITE(1707), t2622, uint32_t(3)); }); });
} }
}
}
}
return undefined;
}
// height 19454
Value f407(Value s2_9911, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { 
Value c2_9912 = f405(s2_9911, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462);
return element(({ const Value t5152 = c2_9912; ({ const Value t5153[] = {Value((num(s2_9911) - num(get(c2_9912, NM(98), SITE(3258)))))}; invoke(t5152, NM(428), SITE(3259), t5153, uint32_t(1)); }); }), 0.0);
}
Value w407(const Call& c) { (void)c; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f407(c[0], find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// bone2 20022
Value f465(Value p_10249, double t_10250, Value col_10251, Value c2_10227, bool big3_10241, Value ink_10230, double w_10231) { Globals& G = *now_; 
(void)({ const Value t5784 = TX(82); set(c2_10227, NM(157), t5784, SITE(3724)); t5784; });
(void)({ const Value t5785[] = {c2_10227, p_10249}; call(G.line2_699, undefined, t5785, uint32_t(2)); });
if (big3_10241) {
{
(void)({ const Value t5786 = ink_10230; set(c2_10227, NM(158), t5786, SITE(3725)); t5786; });
(void)({ const double t5787 = (t_10250 + (1.5 * w_10231)); set(c2_10227, NM(162), Value(t5787), SITE(3726)); t5787; });
(void)({ const Value t5788 = c2_10227; invoke(t5788, NM(163), SITE(3727), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5789 = col_10251; set(c2_10227, NM(158), t5789, SITE(3728)); t5789; });
(void)({ const Value t5791 = ({ const Value t5790[] = {Value(t_10250), Value(w_10231)}; call(G.max_687, undefined, t5790, uint32_t(2)); }); set(c2_10227, NM(162), t5791, SITE(3729)); t5791; });
(void)({ const Value t5792 = c2_10227; invoke(t5792, NM(163), SITE(3730), nullptr, uint32_t(0)); });
return undefined;
}
// line8 20217
Value f476(Value Xa_10313, Value Ha_10314, Value Xb_10315, Value Hb_10316) { 
double g3_10317 = ({ double t5864 = (num(Hb_10316) - num(Ha_10314)); (t5864 / (num(Xb_10315) - num(Xa_10313))); });
return listed({Value(g3_10317), Value(function(w477, "", 1, {Ha_10314, Value(g3_10317), Xa_10313}, 2))});
}
// bottle 25642
Value w566(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value o_10989 = c.fn->held_()[3]; const Value t_10982 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6]; const Value time_10990 = c.fn->held_()[7]; const Value S37_10988 = c.fn->held_()[8]; const Value area5_10986 = c.fn->held_()[9];   
(void)({ double t7791 = (num(x_10991) - 0.03); double t7792 = (num(y_10992) - 0.04); f555(Value(t7791), Value(t7792), 0.07, 0.17, ({ const Value t7789[] = {({ const Value t7790 = get(o_10989, NM(149), SITE(5310)); truthy(t7790) ? t7790 : TX(344); })}; call(tint4_10983, undefined, t7789, uint32_t(1)); }), undefined, area5_10986); });
(void)({ double t7794 = (num(x_10991) - 0.01); Value t7795 = add(y_10992, Value(0.13)); f555(Value(t7794), t7795, 0.03, 0.05, ({ const Value t7793[] = {TX(345)}; call(tint4_10983, undefined, t7793, uint32_t(1)); }), Value(false), area5_10986); });
if ((equal(get(o_10989, NM(113), SITE(5311)), TX(346)) && less(t_10982, Value(0.6), 1))) {
{
(void)({ const Value t7797 = ({ const Value t7796[] = {TX(347)}; call(tint4_10983, undefined, t7796, uint32_t(1)); }); set(c2_10980, NM(158), t7797, SITE(5312)); t7797; });
(void)({ const Value t7799 = ({ const Value t7798[] = {Value(0.025), Value((0.9 * num(w_10981)))}; call(G.max2_849, undefined, t7798, uint32_t(2)); }); set(c2_10980, NM(162), t7799, SITE(5313)); t7799; });
(void)({ const Value t7800 = c2_10980; invoke(t7800, NM(159), SITE(5314), nullptr, uint32_t(0)); });
{ double i_11020 = 0.0;
for (; (i_11020 < 7.0); (i_11020 = (i_11020 + 1.0))) {
{
Value u_11021 = f58(time_10990, 1.9, i_11020, Value(7.0), undefined); Value X_11022 = ({ Value t7803 = add(element(S37_10988, 0.0), Value(0.02)); add(t7803, Value((0.16 * num(({ const Value t7802[] = {Value((i_11020 * 2.4))}; call(G.sin2_846, undefined, t7802, uint32_t(1)); }))))); }); double Y_11023 = ({ Value t7804 = add(element(S37_10988, 1.0), Value(0.34)); (num(t7804) - ((num(u_11021) * num(u_11021)) * 1.5)); });
(void)({ const Value t7805 = c2_10980; ({ const Value t7806[] = {X_11022, Value(Y_11023)}; invoke(t7805, NM(166), SITE(5315), t7806, uint32_t(2)); }); });
(void)({ const Value t7807 = c2_10980; ({ const Value t7808[] = {X_11022, Value((Y_11023 - 0.09))}; invoke(t7807, NM(165), SITE(5316), t7808, uint32_t(2)); }); });
}
} }
(void)({ const Value t7809 = c2_10980; invoke(t7809, NM(163), SITE(5317), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// club 25785
Value w604(const Call& c) { (void)c;   const Value K_10975 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
double a2_11035 = (less(element(get(get(K_10975, NM(633), SITE(5345)), NM(90), SITE(5346)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t7958 = listed({listed({x_10991, y_10992}), listed({add(x_10991, Value(((a2_11035 > 0.0) ? (-0.4) : 0.3))), ((a2_11035 > 0.0) ? add(y_10992, Value(0.7)) : Value(0.03))})}); f556(t7958, 0.022, ({ const Value t7957[] = {TX(385)}; call(tint4_10983, undefined, t7957, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// monkey 28010
Value f713(Value c2_11642_p, Value x_11643, Value y_11644, Value m0_11645, Value o_11646, Value q2_11647, double walks2_11648) { Globals& G = *now_; Box* c2_11642 = box(c2_11642_p); 
Value K_11649 = f705(c2_11642->v, x_11643, y_11644, m0_11645, o_11646); const Value t10596 = K_11649; needObject(t10596); Value id_11650 = get(t10596, NM(49), SITE(6832)); Value T4_11651 = get(t10596, NM(830), SITE(6833)); Value base10_11652 = get(t10596, NM(88), SITE(6834)); Value far7_11653 = get(t10596, NM(337), SITE(6835)); Value near13_11654 = get(t10596, NM(197), SITE(6836)); Value fine_11655 = get(t10596, NM(832), SITE(6837)); Value close3_11656 = get(t10596, NM(833), SITE(6838)); Value al_11657 = get(t10596, NM(272), SITE(6839)); Value eat_11658 = get(t10596, NM(761), SITE(6840)); Value red_11659 = ({ const Value t10597 = K_11649; ({ const Value t10598[] = {get(q2_11647, NM(133), SITE(6841))}; invoke(t10597, NM(267), SITE(6842), t10598, uint32_t(1)); }); }); Value skin3_11660 = (truthy(get(q2_11647, NM(781), SITE(6843))) ? red_11659 : ({ const Value t10599[] = {red_11659, base10_11652, Value(0.12)}; call(G.blend3_882, undefined, t10599, uint32_t(3)); })); Value hand7_11661 = (truthy(get(q2_11647, NM(781), SITE(6844))) ? ({ const Value t10600[] = {({ const Value t10601[] = {base10_11652, TX(570), Value(0.45)}; call(G.blend3_882, undefined, t10601, uint32_t(3)); }), red_11659, Value(0.3)}; call(G.blend3_882, undefined, t10600, uint32_t(3)); }) : ({ const Value t10602[] = {red_11659, TX(571), Value(0.35)}; call(G.blend3_882, undefined, t10602, uint32_t(3)); })); Value B12_11662 = get(q2_11647, NM(837), SITE(6845));
(void)({ const Value t10603[] = {q2_11647}; call(G.ready_939, undefined, t10603, uint32_t(1)); });
Value look7_11663 = (truthy(({ const Value t10606 = get(K_11649, NM(760), SITE(6847)); truthy(t10606) ? t10606 : Value((less(eat_11658, Value(0.2), 1) && !truthy(get(o_11646, NM(91), SITE(6848))))); })) ? Value(0.0) : ({ const Value t10605 = get(o_11646, NM(91), SITE(6846)); !t10605.none() ? t10605 : ({ const Value t10604[] = {T4_11651, id_11650, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_907, undefined, t10604, uint32_t(8)); }); })); Value itch_11664 = (truthy(({ const Value t10608 = get(K_11649, NM(760), SITE(6849)); truthy(t10608) ? t10608 : eat_11658; })) ? Value(0.0) : ({ const Value t10607[] = {T4_11651, id_11650, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_907, undefined, t10607, uint32_t(8)); }));
double ph_11665 = (truthy(walks2_11648) ? ({ Value t10610 = ({ const Value t10609 = get(o_11646, NM(111), SITE(6850)); truthy(t10609) ? t10609 : Value(0.0); }); (num(t10610) / G.TAU17_919); }) : 0.0); Value going2_11666 = ({ const double t10612 = walks2_11648; !truthy(t10612) ? Value(t10612) : Value(({ Value t10611 = get(o_11646, NM(111), SITE(6851)); !equal(t10611, ({ 0.0; undefined; })); })); }); double bob_11667 = (truthy(going2_11666) ? (0.009 * num(({ const Value t10613[] = {Value(((ph_11665 * G.TAU17_919) * 2.0))}; call(G.sin4_920, undefined, t10613, uint32_t(1)); }))) : 0.0); Value legs_11668 = Value(array()); Value arms_11669 = Value(array()); Value paws_11670 = Value(array());
Box* N8_11671 = box(undefined); Value turn5_11672 = undefined;
if (truthy(walks2_11648)) {
{
Value e_11682 = eat_11658;
(void)(N8_11671->v = listed({({ const Value t10614[] = {Value(0.258), Value(0.3), e_11682}; call(G.mix3_223, undefined, t10614, uint32_t(3)); }), add(({ const Value t10615[] = {Value(0.4), Value(0.235), e_11682}; call(G.mix3_223, undefined, t10615, uint32_t(3)); }), Value((bob_11667 * 0.6)))}));
(void)(turn5_11672 = Value(((-0.1) - (0.75 * num(e_11682)))));
for (Walk t10616(listed({Value(1.0), Value(0.0)})); t10616.next();) { Value f3_11683 = t10616.now();
{

Value h4_11685 = f714((truthy(f3_11683) ? 0.5 : 0.0), 0.125, 0.055, going2_11666, f3_11683, ph_11665); Value a2_11686 = f714((truthy(f3_11683) ? 0.75 : 0.25), 0.125, 0.05, going2_11666, f3_11683, ph_11665); Value H6_11687 = listed({Value(((-0.215) + (truthy(f3_11683) ? 0.025 : 0.0))), Value((0.355 + bob_11667))}); Value A4_11688 = listed({Value((0.195 + (truthy(f3_11683) ? 0.025 : 0.0))), Value(((0.37 + bob_11667) - (num(e_11682) * 0.05)))}); Value F6_11689 = listed({Value((num(({ Value t10617 = element(H6_11687, 0.0); add(t10617, element(h4_11685, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_11685, 1.0))}); Value W8_11690 = listed({add(({ Value t10618 = element(A4_11688, 0.0); add(t10618, element(a2_11686, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_11686, 1.0))}); Value kn_11691 = ({ const Value t10619[] = {element(H6_11687, 0.0), element(H6_11687, 1.0), element(F6_11689, 0.0), element(F6_11689, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_900, undefined, t10619, uint32_t(7)); }); Value el2_11692 = ({ const Value t10620[] = {element(A4_11688, 0.0), element(A4_11688, 1.0), element(W8_11690, 0.0), element(W8_11690, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_900, undefined, t10620, uint32_t(7)); }); double lift6_11693 = (num(element(h4_11685, 1.0)) * 1.6); double l2_11694 = (num(element(a2_11686, 1.0)) * 1.4);
(void)({ const Value t10625 = listed({listed({listed({H6_11687, listed({({ const Value t10621[] = {element(H6_11687, 0.0), element(kn_11691, 0.0), Value(0.55)}; call(G.mix3_223, undefined, t10621, uint32_t(3)); }), ({ const Value t10622[] = {element(H6_11687, 1.0), element(kn_11691, 1.0), Value(0.55)}; call(G.mix3_223, undefined, t10622, uint32_t(3)); })}), kn_11691, listed({({ const Value t10623[] = {element(kn_11691, 0.0), element(F6_11689, 0.0), Value(0.45)}; call(G.mix3_223, undefined, t10623, uint32_t(3)); }), ({ const Value t10624[] = {element(kn_11691, 1.0), element(F6_11689, 1.0), Value(0.45)}; call(G.mix3_223, undefined, t10624, uint32_t(3)); })}), F6_11689}), listed({Value((0.076 * num(B12_11662))), Value((0.062 * num(B12_11662))), Value((0.044 * num(B12_11662))), Value((0.032 * num(B12_11662))), Value((0.019 * num(B12_11662)))})})}); put(legs_11668, f3_11683, t10625); t10625; });
(void)({ const Value t10630 = listed({listed({listed({listed({Value((num(element(A4_11688, 0.0)) - 0.01)), add(element(A4_11688, 1.0), Value(0.02))}), listed({({ const Value t10626[] = {element(A4_11688, 0.0), element(el2_11692, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t10626, uint32_t(3)); }), ({ const Value t10627[] = {element(A4_11688, 1.0), element(el2_11692, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t10627, uint32_t(3)); })}), el2_11692, listed({({ const Value t10628[] = {element(el2_11692, 0.0), element(W8_11690, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t10628, uint32_t(3)); }), ({ const Value t10629[] = {element(el2_11692, 1.0), element(W8_11690, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t10629, uint32_t(3)); })}), W8_11690}), listed({Value((0.06 * num(B12_11662))), Value((0.046 * num(B12_11662))), Value((0.036 * num(B12_11662))), Value((0.029 * num(B12_11662))), Value((0.017 * num(B12_11662)))})})}); put(arms_11669, f3_11683, t10630); t10630; });
(void)({ const Value t10634 = listed({listed({listed({Value((num(element(F6_11689, 0.0)) - 0.024)), Value((num(element(F6_11689, 1.0)) - 0.024))}), listed({add(element(F6_11689, 0.0), Value(0.02)), Value(((num(element(F6_11689, 1.0)) - 0.024) - (lift6_11693 * 0.2)))}), listed({add(element(F6_11689, 0.0), Value(0.072)), ({ const Value t10631[] = {Value(0.011), Value(((num(element(F6_11689, 1.0)) - 0.031) - lift6_11693))}; call(G.max4_922, undefined, t10631, uint32_t(2)); })})}), listed({listed({Value((num(element(W8_11690, 0.0)) - 0.008)), Value((num(element(W8_11690, 1.0)) - 0.012))}), listed({add(element(W8_11690, 0.0), Value(0.024)), ({ const Value t10632[] = {Value(0.012), Value((num(element(W8_11690, 1.0)) - 0.02))}; call(G.max4_922, undefined, t10632, uint32_t(2)); })}), listed({add(element(W8_11690, 0.0), Value(0.056)), ({ const Value t10633[] = {Value(0.01), Value(((num(element(W8_11690, 1.0)) - 0.025) - l2_11694))}; call(G.max4_922, undefined, t10633, uint32_t(2)); })})})}); put(paws_11670, f3_11683, t10634); t10634; });
}
}
}
} else {
{
(void)(N8_11671->v = listed({Value(0.03), Value((0.438 + (truthy(near13_11654) ? (0.004 * num(({ const Value t10635[] = {add(Value((num(T4_11651) * 1.7)), id_11650)}; call(G.sin4_920, undefined, t10635, uint32_t(1)); }))) : 0.0)))}));
(void)(turn5_11672 = Value(((-0.12) * num(eat_11658))));
double s2_11702 = (truthy(eat_11658) ? (num(eat_11658) * num(({ const Value t10636[] = {({ const Value t10637[] = {add(Value((num(T4_11651) * 1.25)), id_11650)}; call(G.sin4_920, undefined, t10637, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_225, undefined, t10636, uint32_t(3)); }))) : 0.0);
for (Walk t10638(listed({Value(1.0), Value(0.0)})); t10638.next();) { Value f3_11703 = t10638.now();
{
double d_11704 = (truthy(f3_11703) ? 0.045 : 0.0); Value H6_11705 = listed({Value(((-0.09) + d_11704)), Value(0.105)}); Value kn_11706 = listed({Value((0.13 + d_11704)), Value((0.262 + (truthy(f3_11703) ? 0.012 : 0.0)))}); Value F6_11707 = listed({Value((0.088 + d_11704)), Value(0.045)}); Value A4_11708 = listed({Value((0.022 + (d_11704 * 0.6))), Value(0.375)});
Value W8_11709 = listed({Value((0.165 + d_11704)), Value((0.292 + (truthy(f3_11703) ? 0.012 : 0.0)))}); Value tip2_11710 = listed({Value((0.206 + d_11704)), Value(0.246)});
if (!truthy(f3_11703)) {
{
Value to_11712 = (truthy(eat_11658) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_11713 = (truthy(eat_11658) ? Value(s2_11702) : itch_11664);
(void)(W8_11709 = listed({({ const Value t10639[] = {element(W8_11709, 0.0), element(to_11712, 0.0), k_11713}; call(G.mix3_223, undefined, t10639, uint32_t(3)); }), ({ Value t10642 = ({ const Value t10640[] = {element(W8_11709, 1.0), element(to_11712, 1.0), k_11713}; call(G.mix3_223, undefined, t10640, uint32_t(3)); }); add(t10642, Value((truthy(itch_11664) ? ((0.014 * num(({ const Value t10641[] = {Value((num(T4_11651) * 34.0))}; call(G.sin4_920, undefined, t10641, uint32_t(1)); }))) * num(itch_11664)) : 0.0))); })}));
(void)(tip2_11710 = listed({({ const Value t10643[] = {element(tip2_11710, 0.0), ({ Value t10644 = element(to_11712, 0.0); add(t10644, Value((truthy(eat_11658) ? 0.042 : 0.012))); }), k_11713}; call(G.mix3_223, undefined, t10643, uint32_t(3)); }), ({ Value t10648 = ({ const Value t10645[] = {element(tip2_11710, 1.0), ({ Value t10646 = element(to_11712, 1.0); add(t10646, Value((truthy(eat_11658) ? 0.016 : 0.04))); }), k_11713}; call(G.mix3_223, undefined, t10645, uint32_t(3)); }); add(t10648, Value((truthy(itch_11664) ? ((0.018 * num(({ const Value t10647[] = {Value((num(T4_11651) * 34.0))}; call(G.sin4_920, undefined, t10647, uint32_t(1)); }))) * num(itch_11664)) : 0.0))); })}));
}
}
Value el2_11711 = ({ const Value t10649[] = {element(A4_11708, 0.0), element(A4_11708, 1.0), element(W8_11709, 0.0), element(W8_11709, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_900, undefined, t10649, uint32_t(7)); });
(void)({ const Value t10654 = listed({listed({listed({H6_11705, listed({({ const Value t10650[] = {element(H6_11705, 0.0), element(kn_11706, 0.0), Value(0.55)}; call(G.mix3_223, undefined, t10650, uint32_t(3)); }), ({ const Value t10651[] = {element(H6_11705, 1.0), element(kn_11706, 1.0), Value(0.62)}; call(G.mix3_223, undefined, t10651, uint32_t(3)); })}), kn_11706}), listed({Value((0.085 * num(B12_11662))), Value((0.07 * num(B12_11662))), Value((0.044 * num(B12_11662)))})}), listed({listed({listed({Value((num(element(kn_11706, 0.0)) - 0.02)), add(element(kn_11706, 1.0), Value(0.008))}), listed({add(element(kn_11706, 0.0), Value(0.004)), Value((num(element(kn_11706, 1.0)) - 0.03))}), listed({add(({ const Value t10652[] = {element(kn_11706, 0.0), element(F6_11707, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t10652, uint32_t(3)); }), Value(0.006)), ({ const Value t10653[] = {element(kn_11706, 1.0), element(F6_11707, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t10653, uint32_t(3)); })}), F6_11707}), listed({Value((0.03 * num(B12_11662))), Value((0.042 * num(B12_11662))), Value((0.034 * num(B12_11662))), Value((0.02 * num(B12_11662)))})})}); put(legs_11668, f3_11703, t10654); t10654; });
(void)({ const Value t10659 = listed({listed({listed({A4_11708, listed({({ const Value t10655[] = {element(A4_11708, 0.0), element(el2_11711, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t10655, uint32_t(3)); }), ({ const Value t10656[] = {element(A4_11708, 1.0), element(el2_11711, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t10656, uint32_t(3)); })}), el2_11711, listed({({ const Value t10657[] = {element(el2_11711, 0.0), element(W8_11709, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t10657, uint32_t(3)); }), ({ const Value t10658[] = {element(el2_11711, 1.0), element(W8_11709, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t10658, uint32_t(3)); })}), W8_11709}), listed({Value((0.054 * num(B12_11662))), Value((0.046 * num(B12_11662))), Value((0.038 * num(B12_11662))), Value((0.031 * num(B12_11662))), Value((0.017 * num(B12_11662)))})})}); put(arms_11669, f3_11703, t10659); t10659; });
(void)({ const Value t10662 = listed({listed({listed({Value((num(element(F6_11707, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F6_11707, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F6_11707, 0.0), Value(0.1)), Value(0.013)})}), listed({W8_11709, listed({({ const Value t10660[] = {element(W8_11709, 0.0), element(tip2_11710, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t10660, uint32_t(3)); }), add(({ const Value t10661[] = {element(W8_11709, 1.0), element(tip2_11710, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t10661, uint32_t(3)); }), Value(0.006))}), tip2_11710})}); put(paws_11670, f3_11703, t10662); t10662; });
}
}
}
}

if (truthy(({ const Value t10663 = fine_11655; truthy(t10663) ? t10663 : get(q2_11647, NM(534), SITE(6852)); }))) {
{
(void)({ const Value t10664 = c2_11642->v; invoke(t10664, NM(159), SITE(6853), nullptr, uint32_t(0)); });
double s2_11718 = (0.05 * num(({ const Value t10665[] = {add(Value((num(({ const Value t10666 = get(o_11646, NM(754), SITE(6854)); truthy(t10666) ? t10666 : T4_11651; })) * 1.1)), id_11650)}; call(G.sin4_920, undefined, t10665, uint32_t(1)); })));
if (!truthy(get(q2_11647, NM(534), SITE(6855)))) {
{
if (truthy(walks2_11648)) {
(void)({ Value t10667 = c2_11642->v; Value t10668 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_11718 * 0.3)))})}); f652(t10667, t10668, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t10669 = c2_11642->v; Value t10670 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f652(t10669, t10670, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks2_11648)) {
(void)({ Value t10671 = c2_11642->v; Value t10672 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_11718)), Value(0.69)}), listed({Value(((-0.44) + (s2_11718 * 1.6))), Value(0.765)})}); f652(t10671, t10672, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t10673 = c2_11642->v; Value t10674 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_11718 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_11718))})}); f652(t10673, t10674, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t10675 = K_11649; invoke(t10675, NM(47), SITE(6856), nullptr, uint32_t(0)); });
(void)({ const Value t10676 = K_11649; ({ const Value t10677[] = {(truthy(get(q2_11647, NM(781), SITE(6857))) ? base10_11652 : ({ const Value t10678[] = {base10_11652, TX(456), Value(0.12)}; call(G.blend3_882, undefined, t10678, uint32_t(3)); }))}; invoke(t10676, NM(161), SITE(6858), t10677, uint32_t(1)); }); });
}
}
(void)({ const Value t10679 = c2_11642->v; invoke(t10679, NM(159), SITE(6859), nullptr, uint32_t(0)); });
(void)f715(element(legs_11668, 1.0), c2_11642);
(void)f715(element(arms_11669, 1.0), c2_11642);
(void)({ const Value t10680 = K_11649; invoke(t10680, NM(47), SITE(6860), nullptr, uint32_t(0)); });
(void)({ const Value t10681 = K_11649; ({ const Value t10682[] = {far7_11653}; invoke(t10681, NM(161), SITE(6861), t10682, uint32_t(1)); }); });
if (truthy(fine_11655)) {
(void)f716(1.0, c2_11642, paws_11670, K_11649, hand7_11661);
}

Value body3_11676 = (truthy(walks2_11648) ? get(q2_11647, NM(770), SITE(6862)) : get(q2_11647, NM(601), SITE(6863)));
if (truthy(fine_11655)) {
{
(void)({ Value t10684 = c2_11642->v; ({ const double t10683 = (num(al_11657) * num(get(K_11649, NM(187), SITE(6864)))); set(t10684, NM(45), Value(t10683), SITE(6865)); t10683; }); });
(void)({ Value t10686 = c2_11642->v; ({ const Value t10685 = get(K_11649, NM(48), SITE(6866)); set(t10686, NM(158), t10685, SITE(6867)); t10685; }); });
(void)({ Value t10688 = c2_11642->v; ({ const double t10687 = (num(get(K_11649, NM(831), SITE(6868))) * 2.0); set(t10688, NM(162), Value(t10687), SITE(6869)); t10687; }); });
if (truthy(bob_11667)) {
(void)({ const Value t10689 = c2_11642->v; ({ const Value t10690[] = {Value(0.0), Value(bob_11667)}; invoke(t10689, NM(180), SITE(6870), t10690, uint32_t(2)); }); });
}
(void)({ const Value t10691 = c2_11642->v; ({ const Value t10692[] = {body3_11676}; invoke(t10691, NM(163), SITE(6871), t10692, uint32_t(1)); }); });
if (truthy(bob_11667)) {
(void)({ const Value t10693 = c2_11642->v; ({ const Value t10694[] = {Value(0.0), Value((-bob_11667))}; invoke(t10693, NM(180), SITE(6872), t10694, uint32_t(2)); }); });
}
(void)({ const Value t10695 = al_11657; set(c2_11642->v, NM(45), t10695, SITE(6873)); t10695; });
(void)({ const Value t10696 = c2_11642->v; invoke(t10696, NM(159), SITE(6874), nullptr, uint32_t(0)); });
(void)f715(element(legs_11668, 0.0), c2_11642);
if (truthy(walks2_11648)) {
(void)f715(element(arms_11669, 0.0), c2_11642);
}
(void)({ const Value t10697 = K_11649; invoke(t10697, NM(47), SITE(6875), nullptr, uint32_t(0)); });
(void)f717(c2_11642, walks2_11648, bob_11667, eat_11658, N8_11671, B12_11662);
(void)({ const Value t10698 = K_11649; invoke(t10698, NM(47), SITE(6876), nullptr, uint32_t(0)); });
}
}
Box* A3_11677 = box(al_11657);

if (truthy(bob_11667)) {
(void)({ const Value t10699 = c2_11642->v; ({ const Value t10700[] = {Value(0.0), Value(bob_11667)}; invoke(t10699, NM(180), SITE(6877), t10700, uint32_t(2)); }); });
}
(void)({ Value t10701 = add(TX(572), Value(walks2_11648)); Value t10702 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f718(t10701, t10702, Value(function(w720, "", 0, {base10_11652, Value(reinterpret_cast<uint64_t>(c2_11642), 0), body3_11676, fine_11655, Value(walks2_11648)}, 2)), c2_11642, q2_11647, base10_11652, fine_11655, near13_11654, close3_11656, al_11657, A3_11677, K_11649); });
if (truthy(bob_11667)) {
(void)({ const Value t10703 = c2_11642->v; ({ const Value t10704[] = {Value(0.0), Value((-bob_11667))}; invoke(t10703, NM(180), SITE(6878), t10704, uint32_t(2)); }); });
}
if (truthy(({ const Value t10706 = ({ const Value t10705 = get(q2_11647, NM(781), SITE(6879)); !truthy(t10705) ? t10705 : fine_11655; }); !truthy(t10706) ? t10706 : Value(walks2_11648); }))) {
{
(void)({ const Value t10707 = c2_11642->v; invoke(t10707, NM(159), SITE(6880), nullptr, uint32_t(0)); });
(void)({ const Value t10708 = c2_11642->v; ({ const Value t10709[] = {Value((-0.318)), Value((0.372 + bob_11667)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU17_919)}; invoke(t10708, NM(160), SITE(6881), t10709, uint32_t(7)); }); });
(void)({ const Value t10710 = K_11649; ({ const Value t10711[] = {({ const Value t10712[] = {red_11659, base10_11652, Value(0.25)}; call(G.blend3_882, undefined, t10712, uint32_t(3)); })}; invoke(t10710, NM(161), SITE(6882), t10711, uint32_t(1)); }); });
}
}
(void)({ const Value t10713 = c2_11642->v; invoke(t10713, NM(159), SITE(6883), nullptr, uint32_t(0)); });
(void)f715(element(legs_11668, 0.0), c2_11642);
if (truthy(walks2_11648)) {
(void)f715(element(arms_11669, 0.0), c2_11642);
}
(void)({ const Value t10714 = K_11649; ({ const Value t10715[] = {base10_11652}; invoke(t10714, NM(161), SITE(6884), t10715, uint32_t(1)); }); });
if (truthy(fine_11655)) {
(void)({ const Value t10716 = K_11649; ({ const Value t10717[] = {Value((truthy(walks2_11648) ? 0.42 : 0.34)), Value(0.3)}; invoke(t10716, NM(836), SITE(6885), t10717, uint32_t(2)); }); });
}
if (truthy(close3_11656)) {
{
(void)({ const Value t10718 = c2_11642->v; invoke(t10718, NM(159), SITE(6886), nullptr, uint32_t(0)); });
if (truthy(walks2_11648)) {
{
(void)({ const Value t10719 = c2_11642->v; ({ const Value t10720[] = {Value((-0.13)), Value((0.3 + bob_11667))}; invoke(t10719, NM(166), SITE(6887), t10720, uint32_t(2)); }); });
(void)({ const Value t10721 = c2_11642->v; ({ const Value t10722[] = {Value((-0.115)), Value((0.38 + bob_11667)), Value((-0.17)), Value((0.42 + bob_11667))}; invoke(t10721, NM(212), SITE(6888), t10722, uint32_t(4)); }); });
(void)({ const Value t10723 = c2_11642->v; ({ const Value t10724[] = {Value(0.125), Value((0.3 + bob_11667))}; invoke(t10723, NM(166), SITE(6889), t10724, uint32_t(2)); }); });
(void)({ const Value t10725 = c2_11642->v; ({ const Value t10726[] = {Value(0.115), Value((0.38 + bob_11667)), Value(0.16), Value((0.43 + bob_11667))}; invoke(t10725, NM(212), SITE(6890), t10726, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t10727 = c2_11642->v; ({ const Value t10728[] = {Value((-0.165)), Value(0.17)}; invoke(t10727, NM(166), SITE(6891), t10728, uint32_t(2)); }); });
(void)({ const Value t10729 = c2_11642->v; ({ const Value t10730[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t10729, NM(212), SITE(6892), t10730, uint32_t(4)); }); });
(void)({ const Value t10731 = c2_11642->v; ({ const Value t10732[] = {Value(0.02), Value(0.1)}; invoke(t10731, NM(166), SITE(6893), t10732, uint32_t(2)); }); });
(void)({ const Value t10733 = c2_11642->v; ({ const Value t10734[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t10733, NM(212), SITE(6894), t10734, uint32_t(4)); }); });
}
}
(void)({ const Value t10735 = K_11649; ({ const Value t10736[] = {TX(573), Value(0.006)}; invoke(t10735, NM(307), SITE(6895), t10736, uint32_t(2)); }); });
}
}
(void)f717(c2_11642, walks2_11648, bob_11667, eat_11658, N8_11671, B12_11662);
(void)({ const Value t10737 = K_11649; ({ const Value t10738[] = {base10_11652}; invoke(t10737, NM(161), SITE(6896), t10738, uint32_t(1)); }); });
if (truthy(fine_11655)) {
(void)f716(0.0, c2_11642, paws_11670, K_11649, hand7_11661);
}
bool front6_11679 = less(look7_11663, Value(0.5), 1); double sq_11680 = (less(look7_11663, Value(0.0), 1) ? (front6_11679 ? (0.55 + ((0.45 * (num(look7_11663) - 0.5)) * 2.0)) : (1.0 - (num(look7_11663) * 0.8))) : 1.0); double hs_11681 = ({ double t10739 = (truthy(get(K_11649, NM(834), SITE(6897))) ? 1.24 : 1.0); (t10739 * (truthy(get(q2_11647, NM(781), SITE(6898))) ? 1.06 : 1.04)); });
(void)({ const Value t10740 = c2_11642->v; invoke(t10740, NM(31), SITE(6899), nullptr, uint32_t(0)); });
(void)({ const Value t10741 = c2_11642->v; ({ const Value t10742[] = {element(N8_11671->v, 0.0), element(N8_11671->v, 1.0)}; invoke(t10741, NM(180), SITE(6900), t10742, uint32_t(2)); }); });
if (front6_11679) {
(void)({ const Value t10743 = c2_11642->v; ({ const Value t10744[] = {Value(0.022), Value(0.0)}; invoke(t10743, NM(180), SITE(6901), t10744, uint32_t(2)); }); });
} else {
(void)({ const Value t10745 = c2_11642->v; ({ const Value t10746[] = {turn5_11672}; invoke(t10745, NM(556), SITE(6902), t10746, uint32_t(1)); }); });
}
(void)({ const Value t10747 = c2_11642->v; ({ const Value t10748[] = {Value((hs_11681 * sq_11680)), Value(hs_11681)}; invoke(t10747, NM(155), SITE(6903), t10748, uint32_t(2)); }); });
if (front6_11679) {
(void)f722(c2_11642->v, K_11649, q2_11647, skin3_11660, base10_11652);
} else {
{
(void)({ Value t10750 = ({ Value t10749 = add(TX(522), skin3_11660); add(t10749, get(K_11649, NM(48), SITE(6904))); }); Value t10751 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f718(t10750, t10751, Value(function(w721, "", 0, {q2_11647, Value(reinterpret_cast<uint64_t>(A3_11677), 0), K_11649, Value(reinterpret_cast<uint64_t>(c2_11642), 0), fine_11655, base10_11652, m0_11645, skin3_11660, near13_11654}, 2)), c2_11642, q2_11647, base10_11652, fine_11655, near13_11654, close3_11656, al_11657, A3_11677, K_11649); });
(void)({ const Value t10752 = K_11649; ({ const Value t10753[] = {Value(0.074), Value(0.1), Value(0.0098), TX(574)}; invoke(t10752, NM(805), SITE(6905), t10753, uint32_t(4)); }); });
if (truthy(near13_11654)) {
{
(void)({ const Value t10754 = c2_11642->v; invoke(t10754, NM(159), SITE(6906), nullptr, uint32_t(0)); });
(void)({ const Value t10755 = c2_11642->v; ({ const Value t10756[] = {Value(0.121), Value(0.056)}; invoke(t10755, NM(166), SITE(6907), t10756, uint32_t(2)); }); });
(void)({ const Value t10757 = c2_11642->v; ({ const Value t10758[] = {Value(0.114), Value(0.05)}; invoke(t10757, NM(165), SITE(6908), t10758, uint32_t(2)); }); });
(void)({ const Value t10759 = K_11649; ({ const Value t10760[] = {TX(575), Value(0.006)}; invoke(t10759, NM(307), SITE(6909), t10760, uint32_t(2)); }); });
double op_11728 = (truthy(eat_11658) ? (0.006 * num(add(Value(1.0), ({ const Value t10761[] = {Value((num(T4_11651) * 9.0))}; call(G.sin4_920, undefined, t10761, uint32_t(1)); })))) : 0.0);
(void)({ const Value t10762 = c2_11642->v; invoke(t10762, NM(159), SITE(6910), nullptr, uint32_t(0)); });
(void)({ const Value t10763 = c2_11642->v; ({ const Value t10764[] = {Value((truthy(get(q2_11647, NM(781), SITE(6911))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t10763, NM(166), SITE(6912), t10764, uint32_t(2)); }); });
(void)({ const Value t10765 = c2_11642->v; ({ const Value t10766[] = {Value(0.108), Value((0.013 - op_11728)), Value(0.088), Value(0.023)}; invoke(t10765, NM(212), SITE(6913), t10766, uint32_t(4)); }); });
(void)({ const Value t10767 = K_11649; ({ const Value t10768[] = {TX(576), Value(0.0055)}; invoke(t10767, NM(307), SITE(6914), t10768, uint32_t(2)); }); });
(void)({ const Value t10769 = c2_11642->v; invoke(t10769, NM(159), SITE(6915), nullptr, uint32_t(0)); });
(void)({ const Value t10770 = c2_11642->v; ({ const Value t10771[] = {Value(0.087), Value(0.088)}; invoke(t10770, NM(166), SITE(6916), t10771, uint32_t(2)); }); });
(void)({ const Value t10772 = c2_11642->v; ({ const Value t10773[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t10772, NM(212), SITE(6917), t10773, uint32_t(4)); }); });
(void)({ const Value t10774 = K_11649; ({ const Value t10775[] = {TX(577), Value(0.005)}; invoke(t10774, NM(307), SITE(6918), t10775, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t10776 = c2_11642->v; invoke(t10776, NM(38), SITE(6919), nullptr, uint32_t(0)); });
if (!truthy(walks2_11648)) {
{
(void)({ const Value t10777 = c2_11642->v; invoke(t10777, NM(159), SITE(6920), nullptr, uint32_t(0)); });
(void)f715(element(arms_11669, 0.0), c2_11642);
(void)({ const Value t10778 = K_11649; invoke(t10778, NM(47), SITE(6921), nullptr, uint32_t(0)); });
(void)({ const Value t10779 = K_11649; ({ const Value t10780[] = {base10_11652}; invoke(t10779, NM(161), SITE(6922), t10780, uint32_t(1)); }); });
(void)({ const Value t10781 = K_11649; ({ const Value t10782[] = {Value(0.4), Value(0.22)}; invoke(t10781, NM(836), SITE(6923), t10782, uint32_t(2)); }); });
if (truthy(fine_11655)) {
{
(void)({ const Value t10783 = c2_11642->v; invoke(t10783, NM(159), SITE(6924), nullptr, uint32_t(0)); });
(void)({ Value t10784 = c2_11642->v; Value t10785 = element(element(paws_11670, 0.0), 1.0); f652(t10784, t10785, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t10786 = K_11649; ({ const Value t10787[] = {hand7_11661}; invoke(t10786, NM(161), SITE(6925), t10787, uint32_t(1)); }); });
if (truthy(({ const bool t10788 = less(eat_11658, Value(0.3), 1); !t10788 ? Value(t10788) : near13_11654; }))) {
{
Value t_11729 = element(element(element(paws_11670, 0.0), 1.0), 2.0);
(void)({ const Value t10789 = c2_11642->v; invoke(t10789, NM(159), SITE(6926), nullptr, uint32_t(0)); });
(void)({ const Value t10790 = c2_11642->v; ({ const Value t10791[] = {add(element(t_11729, 0.0), Value(0.004)), add(element(t_11729, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU17_919)}; invoke(t10790, NM(175), SITE(6927), t10791, uint32_t(5)); }); });
(void)({ const Value t10792 = K_11649; ({ const Value t10793[] = {({ const Value t10794 = K_11649; ({ const Value t10795[] = {TX(578)}; invoke(t10794, NM(267), SITE(6928), t10795, uint32_t(1)); }); })}; invoke(t10792, NM(161), SITE(6929), t10793, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_11656)) {
for (Walk t10796(({ const Value t10797 = element(paws_11670, 0.0); ({ const Value t10798[] = {Value(0.0), Value((truthy(walks2_11648) ? 2.0 : 1.0))}; invoke(t10797, NM(211), SITE(6930), t10798, uint32_t(2)); }); })); t10796.next();) { Value p_11730 = t10796.now();
{
(void)({ const Value t10799 = c2_11642->v; invoke(t10799, NM(159), SITE(6931), nullptr, uint32_t(0)); });
for (Walk t10800(listed({Value(0.0), Value(0.014)})); t10800.next();) { Value e_11731 = t10800.now();
{
(void)({ const Value t10801 = c2_11642->v; ({ const Value t10802[] = {Value(((num(element(element(p_11730, 2.0), 0.0)) - num(e_11731)) - 0.022)), add(element(element(p_11730, 2.0), 1.0), Value(0.009))}; invoke(t10801, NM(166), SITE(6932), t10802, uint32_t(2)); }); });
(void)({ const Value t10803 = c2_11642->v; ({ const Value t10804[] = {Value(((num(element(element(p_11730, 2.0), 0.0)) - num(e_11731)) - 0.006)), Value((num(element(element(p_11730, 2.0), 1.0)) - 0.004))}; invoke(t10803, NM(165), SITE(6933), t10804, uint32_t(2)); }); });
}
}
(void)({ const Value t10805 = K_11649; ({ const Value t10806[] = {TX(579), Value(0.004)}; invoke(t10805, NM(307), SITE(6934), t10806, uint32_t(2)); }); });
}
}
}
(void)({ const Value t10807 = c2_11642->v; invoke(t10807, NM(38), SITE(6935), nullptr, uint32_t(0)); });
return undefined;
}
// legs 28342
Value f724(double f3_11775, bool go4_11759, double ph_11760, Box* c2_11745, Value fine_11755, Value K_11750, Value base10_11753) { Globals& G = *now_; 
double d_11776 = (truthy(f3_11775) ? 0.06 : 0.0); Value a2_11778 = f725((truthy(f3_11775) ? 0.5 : 0.0), 0.07, go4_11759, f3_11775, ph_11760); Value h4_11779 = f725((truthy(f3_11775) ? 0.0 : 0.5), 0.08, go4_11759, f3_11775, ph_11760); Value W8_11780 = listed({add(Value((0.17 + d_11776)), element(a2_11778, 0.0)), add(Value(0.024), element(a2_11778, 1.0))}); Value F6_11781 = listed({add(Value(((-0.235) + d_11776)), element(h4_11779, 0.0)), add(Value(0.03), element(h4_11779, 1.0))}); Value el2_11782 = listed({Value(((0.055 + d_11776) + (num(element(a2_11778, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_11778, 1.0)) * 0.5)))}); Value kn_11783 = listed({Value((((-0.125) + d_11776) + (num(element(h4_11779, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_11779, 1.0)) * 0.4)))});
(void)({ const Value t11125 = c2_11745->v; invoke(t11125, NM(159), SITE(7120), nullptr, uint32_t(0)); });
(void)({ Value t11126 = c2_11745->v; Value t11127 = listed({listed({Value((0.13 + d_11776)), Value(0.185)}), listed({Value((0.09 + d_11776)), Value(0.15)}), el2_11782}); f652(t11126, t11127, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t11130 = c2_11745->v; Value t11131 = listed({el2_11782, listed({({ const Value t11128[] = {element(el2_11782, 0.0), element(W8_11780, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t11128, uint32_t(3)); }), ({ const Value t11129[] = {element(el2_11782, 1.0), element(W8_11780, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t11129, uint32_t(3)); })}), W8_11780}); f652(t11130, t11131, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t11132 = c2_11745->v; Value t11133 = listed({listed({Value(((-0.27) + d_11776)), Value(0.15)}), listed({Value(((-0.2) + d_11776)), Value(0.165)}), kn_11783}); f652(t11132, t11133, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t11136 = c2_11745->v; Value t11137 = listed({kn_11783, listed({({ const Value t11134[] = {element(kn_11783, 0.0), element(F6_11781, 0.0), Value(0.45)}; call(G.mix3_223, undefined, t11134, uint32_t(3)); }), ({ const Value t11135[] = {element(kn_11783, 1.0), element(F6_11781, 1.0), Value(0.45)}; call(G.mix3_223, undefined, t11135, uint32_t(3)); })}), F6_11781}); f652(t11136, t11137, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t11138 = c2_11745->v; Value t11139 = listed({F6_11781, listed({add(element(F6_11781, 0.0), Value(0.05)), Value((num(element(F6_11781, 1.0)) - 0.012))})}); f652(t11138, t11139, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine_11755)) {
{
(void)({ const Value t11140 = K_11750; invoke(t11140, NM(47), SITE(7121), nullptr, uint32_t(0)); });
Value col_11787 = (truthy(f3_11775) ? ({ const Value t11141[] = {base10_11753, TX(456), Value(0.38)}; call(G.blend3_882, undefined, t11141, uint32_t(3)); }) : ({ const Value t11142[] = {base10_11753, TX(599), Value(0.12)}; call(G.blend3_882, undefined, t11142, uint32_t(3)); }));
(void)({ const Value t11143 = K_11750; ({ const Value t11144[] = {col_11787}; invoke(t11143, NM(161), SITE(7122), t11144, uint32_t(1)); }); });
(void)({ const Value t11145 = c2_11745->v; invoke(t11145, NM(159), SITE(7123), nullptr, uint32_t(0)); });
for (Walk t11146(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t11146.next();) { const Value t11147 = listOf(t11146.now()); Value e_11788 = element(t11147, 0.0); Value g_11789 = element(t11147, 1.0);
{
(void)({ const Value t11148 = c2_11745->v; ({ const Value t11149[] = {Value((num(element(W8_11780, 0.0)) - 0.004)), element(W8_11780, 1.0)}; invoke(t11148, NM(166), SITE(7124), t11149, uint32_t(2)); }); });
(void)({ const Value t11150 = c2_11745->v; ({ const Value t11151[] = {({ Value t11152 = element(W8_11780, 0.0); add(t11152, Value((num(e_11788) * 0.5))); }), add(element(W8_11780, 1.0), Value(0.012)), add(element(W8_11780, 0.0), e_11788), ({ const Value t11153[] = {Value(0.005), add(Value((num(element(W8_11780, 1.0)) - 0.02)), g_11789)}; call(G.max4_922, undefined, t11153, uint32_t(2)); })}; invoke(t11150, NM(212), SITE(7125), t11151, uint32_t(4)); }); });
}
}
for (Walk t11154(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t11154.next();) { const Value t11155 = listOf(t11154.now()); Value e_11790 = element(t11155, 0.0); Value g_11791 = element(t11155, 1.0);
{
(void)({ const Value t11156 = c2_11745->v; ({ const Value t11157[] = {add(element(F6_11781, 0.0), Value(0.04)), Value((num(element(F6_11781, 1.0)) - 0.01))}; invoke(t11156, NM(166), SITE(7126), t11157, uint32_t(2)); }); });
(void)({ const Value t11158 = c2_11745->v; ({ const Value t11159[] = {({ Value t11160 = element(F6_11781, 0.0); add(t11160, Value((num(e_11790) * 0.7))); }), add(element(F6_11781, 1.0), Value(0.012)), add(element(F6_11781, 0.0), e_11790), ({ const Value t11161[] = {Value(0.005), add(Value((num(element(F6_11781, 1.0)) - 0.024)), g_11791)}; call(G.max4_922, undefined, t11161, uint32_t(2)); })}; invoke(t11158, NM(212), SITE(7127), t11159, uint32_t(4)); }); });
}
}
(void)({ const Value t11162 = K_11750; ({ const Value t11163[] = {col_11787, Value(0.0095)}; invoke(t11162, NM(307), SITE(7128), t11163, uint32_t(2)); }); });
}
} else {
(void)({ const Value t11164 = K_11750; ({ const Value t11165[] = {(truthy(f3_11775) ? get(K_11750, NM(337), SITE(7129)) : base10_11753)}; invoke(t11164, NM(161), SITE(7130), t11165, uint32_t(1)); }); });
}
return undefined;
}
// function 30969
Value w855(const Call& c) { (void)c;   const Value draw4_12657 = c.fn->held_()[0];  Value K2_12662 = c[0]; Value B13_12663 = c[1]; 
return ({ const Value t13303[] = {K2_12662, B13_12663}; call(draw4_12657, undefined, t13303, uint32_t(2)); });
}
// function 31006
Value w867(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_12639 = c.fn->held_()[0];  Value B12_12689 = c[0]; 
(void)({ const Value t13371 = B12_12689; ({ const Value t13372[] = {Value((G.SCOPE_1089 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t13373[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P14_12639, undefined, t13373, uint32_t(1)); })}; invoke(t13371, NM(214), SITE(8592), t13372, uint32_t(5)); }); });
(void)({ const Value t13374 = B12_12689; ({ const Value t13375[] = {listed({listed({Value((G.SCOPE_1089 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_1089 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_1089 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_1089 + 0.3)), Value(1.12)})}), ({ const Value t13376[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P14_12639, undefined, t13376, uint32_t(1)); })}; invoke(t13374, NM(278), SITE(8593), t13375, uint32_t(2)); }); });
return undefined;
}
// function 31022
Value w875(const Call& c) { (void)c;   const Value name_12700 = c.fn->held_()[0]; const Value X_12704 = c.fn->held_()[1]; const Value h4_12703 = c.fn->held_()[2]; const Value q2_12699 = c.fn->held_()[3]; const Value i_12627 = c.fn->held_()[4];  Value K2_12707 = c[0]; Value B12_12708 = c[1]; 
return f878(K2_12707, B12_12708, name_12700, X_12704, h4_12703, add(q2_12699, ({ const Value t13411 = get(i_12627, NM(106), SITE(8608)); truthy(t13411) ? t13411 : Value(0.0); })));
}
// function 32702
Value w1109(const Call& c) { (void)c;     Value a2_13301 = c[0]; 
return ({ const Value t16699 = a2_13301; ({ const Value t16700[] = {Value(1.0)}; invoke(t16699, NM(924), SITE(10684), t16700, uint32_t(1)); }); });
}
// function 33199
Value w1173(const Call& c) { (void)c;   Box* busy3_13414 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_13414->v, NM(860), SITE(11426));
}
// function 33325
static Sleeper g1179(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13468 = c[0]; 
Value a2_13469 = ({ const Value t17990 = S37_13468; ({ const Value t17991[] = {TX(718), TX(12)}; invoke(t17990, NM(920), SITE(11587), t17991, uint32_t(2)); }); }); Value D9_13470 = ({ const Value t17992[] = {S37_13468}; call(G.door_1111, undefined, t17992, uint32_t(1)); });
(void)(co_await Each{({ const Value t17993 = a2_13469; ({ const Value t17994[] = {Value(16.0), made(SHAPE(240), {Value(false)})}; invoke(t17993, NM(360), SITE(11588), t17994, uint32_t(2)); }); })});
(void)({ const double t17995 = 1.0; set(a2_13469, NM(145), Value(t17995), SITE(11589)); t17995; });
(void)(co_await Each{({ const Value t17996 = a2_13469; ({ const Value t17997[] = {D9_13470, get(G.Z_1127, NM(111), SITE(11590)), made(SHAPE(191), {Value(true)})}; invoke(t17996, NM(918), SITE(11591), t17997, uint32_t(3)); }); })});
(void)({ const Value t17998 = S37_13468; ({ const Value t17999[] = {TX(1139), Value((-20.0)), a2_13469}; invoke(t17998, NM(902), SITE(11592), t17999, uint32_t(3)); }); });
Value b_13471 = ({ const Value t18000 = S37_13468; ({ const Value t18001[] = {TX(907), TX(687)}; invoke(t18000, NM(920), SITE(11593), t18001, uint32_t(2)); }); });
(void)({ const Value t18002 = TX(626); set(b_13471, NM(57), t18002, SITE(11594)); t18002; });
(void)({ const Value t18003 = S37_13468; ({ const Value t18004[] = {TX(1053), Value((-8.0)), b_13471}; invoke(t18003, NM(902), SITE(11595), t18004, uint32_t(3)); }); });
{ Box* i_13472 = box(Value(0.0));
for (bool t18005 = false;; t18005 = true) { if (t18005) { i_13472 = box(i_13472->v); (i_13472->v = Value((num(i_13472->v) + 1.0)));
 } if (!less(i_13472->v, Value(3.0), 0)) break;
{
Value x_13473 = add(D9_13470, Value((truthy(double(i32(num(i_13472->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t18006 = S37_13468; ({ const Value t18007[] = {({ const Value t18008 = a2_13469; ({ const Value t18009[] = {x_13473, get(G.Z_1127, NM(111), SITE(11596)), made(SHAPE(191), {Value(true)})}; invoke(t18008, NM(918), SITE(11597), t18009, uint32_t(3)); }); }), ({ const Value t18010 = Value(function(w1180, "", 0, {S37_13468, b_13471, x_13473, Value(reinterpret_cast<uint64_t>(i_13472), 0)}, 0)); call(t18010, undefined, nullptr, uint32_t(0)); })}; invoke(t18006, NM(270), SITE(11598), t18007, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t18011 = S37_13468; ({ const Value t18012[] = {Value(0.5)}; invoke(t18011, NM(221), SITE(11599), t18012, uint32_t(1)); }); }))) {
{
(void)({ const Value t18013 = S37_13468; ({ const Value t18014[] = {TX(967), Value((-12.0)), a2_13469}; invoke(t18013, NM(902), SITE(11600), t18014, uint32_t(3)); }); });
(void)({ const double t18015 = 0.0; set(a2_13469, NM(145), Value(t18015), SITE(11601)); t18015; });
(void)({ const Value t18016 = S37_13468; ({ const Value t18017[] = {TX(694), add(get(a2_13469, NM(7), SITE(11602)), Value(0.4)), get(G.Z_1127, NM(111), SITE(11603)), Value(60.0)}; invoke(t18016, NM(933), SITE(11604), t18017, uint32_t(4)); }); });
(void)({ const Value t18018 = S37_13468; ({ const Value t18019[] = {TX(694), add(get(a2_13469, NM(7), SITE(11605)), Value(0.7)), get(G.Z_1127, NM(111), SITE(11606)), Value(60.0)}; invoke(t18018, NM(933), SITE(11607), t18019, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18020 = a2_13469; ({ const Value t18021[] = {TX(1005), Value(1.6)}; invoke(t18020, NM(922), SITE(11608), t18021, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18022 = S37_13468; ({ const Value t18023[] = {({ const Value t18024 = a2_13469; ({ const Value t18025[] = {TX(790), Value(3.0)}; invoke(t18024, NM(922), SITE(11609), t18025, uint32_t(2)); }); }), ({ const Value t18026 = b_13471; ({ const Value t18027[] = {TX(762), Value(3.0)}; invoke(t18026, NM(922), SITE(11610), t18027, uint32_t(2)); }); })}; invoke(t18022, NM(270), SITE(11611), t18023, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18028 = a2_13469; ({ const Value t18029[] = {TX(1059), Value(3.0)}; invoke(t18028, NM(922), SITE(11612), t18029, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18030 = b_13471; ({ const Value t18031[] = {TX(470), Value(1.6)}; invoke(t18030, NM(922), SITE(11613), t18031, uint32_t(2)); }); })});
(void)({ const Value t18032 = S37_13468; ({ const Value t18033[] = {({ const Value t18034 = a2_13469; invoke(t18034, NM(447), SITE(11614), nullptr, uint32_t(0)); })}; invoke(t18032, NM(317), SITE(11615), t18033, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18035 = b_13471; invoke(t18035, NM(447), SITE(11616), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t18036 = a2_13469; ({ const Value t18037[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18036, NM(924), SITE(11617), t18037, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18038 = b_13471; ({ const Value t18039[] = {TX(1040), Value(3.0)}; invoke(t18038, NM(922), SITE(11618), t18039, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18040 = b_13471; ({ const Value t18041[] = {TX(923), Value(2.4)}; invoke(t18040, NM(922), SITE(11619), t18041, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18042 = b_13471; invoke(t18042, NM(447), SITE(11620), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1179(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1179(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33495
static Sleeper g1190(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13501 = c[0]; 
Value l_13502 = Value(array());
{ double i_13506 = 0.0;
for (; (i_13506 < 5.0); (i_13506 = (i_13506 + 1.0))) {
(void)({ const Value t18400 = l_13502; ({ const Value t18401[] = {({ const Value t18402 = S37_13501; ({ const Value t18403[] = {TX(1149), null, made(SHAPE(185), {Value(({ double t18404 = (num(element(get(S37_13501, NM(322), SITE(11864)), 0.0)) - 1.0); (t18404 - (i_13506 * 1.3)); })), Value(({ double t18405 = (num(get(S37_13501, NM(108), SITE(11865))) - 0.3); (t18405 + (i_13506 * 0.12)); })), ({ const Value t18406 = S37_13501; ({ const Value t18407[] = {Value(0.75), Value(1.1)}; invoke(t18406, NM(115), SITE(11866), t18407, uint32_t(2)); }); })})}; invoke(t18402, NM(921), SITE(11867), t18403, uint32_t(3)); }); })}; invoke(t18400, NM(2), SITE(11868), t18401, uint32_t(1)); }); });
} }
(void)({ const Value t18408 = S37_13501; ({ const Value t18409[] = {TX(1149), Value((-8.0)), element(l_13502, 0.0)}; invoke(t18408, NM(902), SITE(11869), t18409, uint32_t(3)); }); });
Value a2_13503 = ({ const Value t18410 = S37_13501; ({ const Value t18411[] = {TX(684), TX(9)}; invoke(t18410, NM(920), SITE(11870), t18411, uint32_t(2)); }); });
(void)({ const Value t18412 = TX(51); set(a2_13503, NM(57), t18412, SITE(11871)); t18412; });
(void)({ const Value t18414 = ({ const Value t18413 = TX(919); set(a2_13503, NM(113), t18413, SITE(11872)); t18413; }); set(a2_13503, NM(458), t18414, SITE(11873)); t18414; });
(void)({ const Value t18415 = S37_13501; ({ const Value t18416[] = {({ const Value t18417 = a2_13503; ({ const Value t18418[] = {add(get(S37_13501, NM(7), SITE(11874)), Value(2.0)), get(S37_13501, NM(108), SITE(11875)), made(SHAPE(204), {Value(true)})}; invoke(t18417, NM(918), SITE(11876), t18418, uint32_t(3)); }); })}; invoke(t18415, NM(317), SITE(11877), t18416, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18419 = S37_13501; ({ Arr* t18420 = array(1); spread(t18420, ({ const Value t18421 = l_13502; ({ const Value t18422[] = {Value(function(w1191, "", 2, {S37_13501}, 2))}; invoke(t18421, NM(16), SITE(11878), t18422, uint32_t(1)); }); })); const Value t18420r = invoke(t18419, NM(270), SITE(11879), t18420->a, uint32_t(t18420->n)); keep(t18420); t18420r; }); })});
(void)({ const Value t18423 = S37_13501; ({ const Value t18424[] = {TX(986), Value((-10.0)), a2_13503}; invoke(t18423, NM(902), SITE(11880), t18424, uint32_t(3)); }); });
Value f3_13504 = ({ const Value t18425 = S37_13501; ({ const Value t18426[] = {TX(928), Value((num(get(a2_13503, NM(7), SITE(11881))) - 0.3)), Value((num(get(S37_13501, NM(108), SITE(11882))) - 0.1))}; invoke(t18425, NM(927), SITE(11883), t18426, uint32_t(3)); }); });
(void)({ const Value t18427 = ({ 0.0; undefined; }); set(a2_13503, NM(57), t18427, SITE(11884)); t18427; });
(void)({ const double t18428 = 0.0; set(a2_13503, NM(458), Value(t18428), SITE(11885)); t18428; });
(void)({ const Value t18429 = S37_13501; ({ const Value t18430[] = {({ const Value t18431 = a2_13503; ({ const Value t18432[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18431, NM(924), SITE(11886), t18432, uint32_t(2)); }); })}; invoke(t18429, NM(317), SITE(11887), t18430, uint32_t(1)); }); });
{ double r_13509 = 0.0;
for (; (r_13509 < 4.0); (r_13509 = (r_13509 + 1.0))) {
{
(void)(co_await Each{({ const Value t18434 = S37_13501; ({ Arr* t18435 = array(1); spread(t18435, ({ const Value t18436 = l_13502; ({ const Value t18437[] = {Value(function(w1192, "", 1, {f3_13504, S37_13501}, 2))}; invoke(t18436, NM(16), SITE(11888), t18437, uint32_t(1)); }); })); const Value t18435r = invoke(t18434, NM(270), SITE(11889), t18435->a, uint32_t(t18435->n)); keep(t18435); t18435r; }); })});
if (truthy(({ const Value t18438 = S37_13501; ({ const Value t18439[] = {Value(0.6)}; invoke(t18438, NM(221), SITE(11890), t18439, uint32_t(1)); }); }))) {
(void)({ const Value t18440 = S37_13501; ({ const Value t18441[] = {TX(1149), Value((-10.0)), ({ const Value t18442 = S37_13501; ({ const Value t18443[] = {l_13502}; invoke(t18442, NM(919), SITE(11891), t18443, uint32_t(1)); }); })}; invoke(t18440, NM(902), SITE(11892), t18441, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t18446 = get(S37_13501, NM(846), SITE(11893)); !truthy(t18446) ? t18446 : ({ const Value t18444 = S37_13501; ({ const Value t18445[] = {Value(0.7)}; invoke(t18444, NM(221), SITE(11894), t18445, uint32_t(1)); }); }); }))) {
{
Value b_13511 = element(l_13502, 0.0);
(void)({ const Value t18447 = TX(1149); set(b_13511, NM(946), t18447, SITE(11895)); t18447; });
(void)(co_await Each{({ const Value t18448 = b_13511; ({ const Value t18449[] = {Value((num(get(get(S37_13501, NM(846), SITE(11896)), NM(7), SITE(11897))) - 1.0)), get(G.Z_1127, NM(197), SITE(11898)), made(SHAPE(181), {Value(2.0)})}; invoke(t18448, NM(918), SITE(11899), t18449, uint32_t(3)); }); })});
(void)({ const Value t18450 = TX(1150); set(b_13511, NM(946), t18450, SITE(11900)); t18450; });
(void)({ const double t18451 = (num(get(get(S37_13501, NM(846), SITE(11901)), NM(108), SITE(11902))) - 0.05); set(b_13511, NM(108), Value(t18451), SITE(11903)); t18451; });
(void)({ const double t18452 = (num(get(get(S37_13501, NM(846), SITE(11904)), NM(7), SITE(11905))) - 0.2); set(b_13511, NM(7), Value(t18452), SITE(11906)); t18452; });
(void)({ const double t18453 = 1.2; set(b_13511, NM(635), Value(t18453), SITE(11907)); t18453; });
(void)(co_await Each{({ const Value t18454 = S37_13501; ({ const Value t18455[] = {Value(function(w1194, "", 0, {S37_13501}, 2)), Value(16.0)}; invoke(t18454, NM(935), SITE(11908), t18455, uint32_t(2)); }); })});
(void)({ const Value t18456 = S37_13501; ({ const Value t18457[] = {TX(1149), Value((-6.0)), b_13511}; invoke(t18456, NM(902), SITE(11909), t18457, uint32_t(3)); }); });
(void)({ const double t18458 = 0.0; set(b_13511, NM(635), Value(t18458), SITE(11910)); t18458; });
(void)({ const Value t18459 = get(G.Z_1127, NM(197), SITE(11911)); set(b_13511, NM(108), t18459, SITE(11912)); t18459; });
}
}
(void)({ const bool t18460 = true; set(f3_13504, NM(928), Value(t18460), SITE(11913)); t18460; });
Value m3_13505 = ({ const Value t18461 = S37_13501; ({ const Value t18462[] = {TX(907), TX(9)}; invoke(t18461, NM(920), SITE(11914), t18462, uint32_t(2)); }); });
(void)({ const Value t18463 = TX(626); set(m3_13505, NM(57), t18463, SITE(11915)); t18463; });
(void)(co_await Each{({ const Value t18464 = m3_13505; ({ const Value t18465[] = {add(get(S37_13501, NM(7), SITE(11916)), Value(2.6)), get(S37_13501, NM(108), SITE(11917)), made(SHAPE(191), {Value(true)})}; invoke(t18464, NM(918), SITE(11918), t18465, uint32_t(3)); }); })});
(void)({ const Value t18466 = S37_13501; ({ const Value t18467[] = {TX(1053), Value((-8.0)), m3_13505}; invoke(t18466, NM(902), SITE(11919), t18467, uint32_t(3)); }); });
(void)({ const Value t18468 = l_13502; ({ const Value t18469[] = {Value(function(w1195, "", 1, {}, 2))}; invoke(t18468, NM(21), SITE(11920), t18469, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18470 = S37_13501; ({ Arr* t18471 = array(2); t18471->push(({ const Value t18472 = m3_13505; ({ const Value t18473[] = {TX(627), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t18472, NM(922), SITE(11921), t18473, uint32_t(3)); }); })); spread(t18471, ({ const Value t18474 = l_13502; ({ const Value t18475[] = {Value(function(w1196, "", 1, {S37_13501}, 2))}; invoke(t18474, NM(16), SITE(11922), t18475, uint32_t(1)); }); })); const Value t18471r = invoke(t18470, NM(270), SITE(11923), t18471->a, uint32_t(t18471->n)); keep(t18471); t18471r; }); })});
(void)(co_await Each{({ const Value t18476 = m3_13505; ({ const Value t18477[] = {TX(762), Value(3.0)}; invoke(t18476, NM(922), SITE(11924), t18477, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18478 = m3_13505; ({ const Value t18479[] = {Value(1.0)}; invoke(t18478, NM(924), SITE(11925), t18479, uint32_t(1)); }); })});
co_return undefined;
}
Value w1190(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1190(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33804
Value w1232(const Call& c) { (void)c;   const Value S37_13572 = c.fn->held_()[0];  Value q2_13576 = c[0]; Value i_13577 = c[1]; 
return ({ const Value t19082 = q2_13576; ({ const Value t19083[] = {Value((num(add(get(S37_13572, NM(7), SITE(12363)), Value(4.0))) - num(i_13577))), get(S37_13572, NM(108), SITE(12364)), made(SHAPE(191), {Value(true)})}; invoke(t19082, NM(918), SITE(12365), t19083, uint32_t(3)); }); });
}
// function 34257
static Sleeper g1287(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13729 = c[0]; 
Value a2_13730 = ({ const Value t19918 = S37_13729; ({ const Value t19919[] = {TX(886), TX(12)}; invoke(t19918, NM(920), SITE(12862), t19919, uint32_t(2)); }); }); Value b_13731 = ({ const Value t19920 = S37_13729; ({ const Value t19921[] = {TX(672), TX(12)}; invoke(t19920, NM(920), SITE(12863), t19921, uint32_t(2)); }); });
(void)({ const Value t19922 = b_13731; const Value t19924 = get(t19922, NM(7), SITE(12864)); const double t19925 = (num(t19924) - 0.9); set(t19922, NM(7), Value(t19925), SITE(12865)); t19925; });
Value p_13732 = ({ const Value t19926 = S37_13729; ({ const Value t19927[] = {TX(1221), add(get(a2_13730, NM(7), SITE(12866)), Value(0.8)), Value((num(get(S37_13729, NM(108), SITE(12867))) - 0.03))}; invoke(t19926, NM(927), SITE(12868), t19927, uint32_t(3)); }); });
(void)({ const Value t19928 = S37_13729; ({ const Value t19929[] = {TX(1222), Value((-21.0)), p_13732}; invoke(t19928, NM(902), SITE(12869), t19929, uint32_t(3)); }); });
(void)({ const Value t19930 = S37_13729; ({ const Value t19931[] = {({ const Value t19932 = Value(function(w1288, "", 0, {a2_13730, p_13732}, 0)); call(t19932, undefined, nullptr, uint32_t(0)); })}; invoke(t19930, NM(317), SITE(12870), t19931, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19933 = S37_13729; ({ const Value t19934[] = {({ const Value t19935 = a2_13730; ({ const Value t19936[] = {get(S37_13729, NM(7), SITE(12871)), get(S37_13729, NM(108), SITE(12872)), made(SHAPE(181), {Value(0.9)})}; invoke(t19935, NM(918), SITE(12873), t19936, uint32_t(3)); }); }), ({ const Value t19937 = b_13731; ({ const Value t19938[] = {Value((num(get(S37_13729, NM(7), SITE(12874))) - 1.0)), get(S37_13729, NM(108), SITE(12875)), made(SHAPE(181), {Value(0.9)})}; invoke(t19937, NM(918), SITE(12876), t19938, uint32_t(3)); }); })}; invoke(t19933, NM(270), SITE(12877), t19934, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19939 = S37_13729; ({ const Value t19940[] = {({ const Value t19941 = a2_13730; ({ const Value t19942[] = {TX(180), Value(5.0)}; invoke(t19941, NM(922), SITE(12878), t19942, uint32_t(2)); }); }), ({ const Value t19943 = b_13731; ({ const Value t19944[] = {TX(1223), Value(5.0)}; invoke(t19943, NM(922), SITE(12879), t19944, uint32_t(2)); }); })}; invoke(t19939, NM(270), SITE(12880), t19940, uint32_t(2)); }); })});
(void)({ const Value t19945 = S37_13729; ({ const Value t19946[] = {TX(1222), Value((-24.0)), p_13732}; invoke(t19945, NM(902), SITE(12881), t19946, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19947 = b_13731; ({ const Value t19948[] = {TX(1223), Value(9.0)}; invoke(t19947, NM(922), SITE(12882), t19948, uint32_t(2)); }); })});
if (truthy(({ const Value t19949 = S37_13729; ({ const Value t19950[] = {Value(0.5)}; invoke(t19949, NM(221), SITE(12883), t19950, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19951 = b_13731; ({ const Value t19952[] = {TX(973), Value(5.0)}; invoke(t19951, NM(922), SITE(12884), t19952, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19953 = S37_13729; ({ const Value t19954[] = {({ const Value t19955 = a2_13730; ({ const Value t19956[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t19955, NM(924), SITE(12885), t19956, uint32_t(2)); }); }), ({ const Value t19957 = b_13731; ({ const Value t19958[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t19957, NM(924), SITE(12886), t19958, uint32_t(2)); }); })}; invoke(t19953, NM(270), SITE(12887), t19954, uint32_t(2)); }); })});
co_return undefined;
}
Value w1287(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1287(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34504
static Sleeper g1314(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13804 = c[0]; 
Value T4_13805 = ({ const Value t20443 = get(S37_13804, NM(873), SITE(13227)); ({ const Value t20444[] = {S37_13804, get(S37_13804, NM(7), SITE(13228))}; invoke(t20443, NM(959), SITE(13229), t20444, uint32_t(2)); }); });
if (!truthy(T4_13805)) {
co_return undefined;
}
double z_13806 = (G.TZ_1084 - 0.05); Value o_13807 = ({ const Value t20445 = S37_13804; ({ const Value t20446[] = {({ const Value t20447 = S37_13804; ({ const Value t20448[] = {TX(39), TX(672), TX(721)}; invoke(t20447, NM(919), SITE(13230), t20448, uint32_t(3)); }); }), TX(12)}; invoke(t20445, NM(920), SITE(13231), t20446, uint32_t(2)); }); }); Value g_13808 = ({ const Value t20449 = S37_13804; ({ const Value t20450[] = {TX(696), null, made(SHAPE(206), {add(get(o_13807, NM(7), SITE(13232)), Value(2.4)), Value(z_13806), Value(1.0)})}; invoke(t20449, NM(921), SITE(13233), t20450, uint32_t(3)); }); });
(void)({ const Value t20451 = S37_13804; ({ const Value t20452[] = {TX(696), Value((-18.0)), g_13808}; invoke(t20451, NM(902), SITE(13234), t20452, uint32_t(3)); }); });
(void)({ const Value t20453 = S37_13804; ({ const Value t20454[] = {({ const Value t20455 = o_13807; ({ const Value t20456[] = {Value((num(get(T4_13805, NM(7), SITE(13235))) - 3.4)), Value(z_13806), made(SHAPE(181), {Value(0.75)})}; invoke(t20455, NM(918), SITE(13236), t20456, uint32_t(3)); }); })}; invoke(t20453, NM(317), SITE(13237), t20454, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20457 = g_13808; ({ const Value t20458[] = {Value((num(get(T4_13805, NM(7), SITE(13238))) - 1.75)), Value(z_13806), made(SHAPE(181), {Value(0.95)})}; invoke(t20457, NM(918), SITE(13239), t20458, uint32_t(3)); }); })});
(void)({ const double t20459 = 1.0; set(g_13808, NM(91), Value(t20459), SITE(13240)); t20459; });
(void)(co_await Each{({ const Value t20460 = S37_13804; ({ const Value t20461[] = {Value(1.6)}; invoke(t20460, NM(856), SITE(13241), t20461, uint32_t(1)); }); })});
(void)({ const Value t20462 = ({ 0.0; undefined; }); set(g_13808, NM(91), t20462, SITE(13242)); t20462; });
(void)(co_await Each{({ const Value t20463[] = {S37_13804, g_13808, Value((num(get(T4_13805, NM(7), SITE(13243))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_6060, undefined, t20463, uint32_t(5)); })});
(void)(co_await Each{({ const Value t20464 = S37_13804; ({ const Value t20465[] = {Value(1.2)}; invoke(t20464, NM(856), SITE(13244), t20465, uint32_t(1)); }); })});
(void)({ const double t20466 = 1.0; set(g_13808, NM(91), Value(t20466), SITE(13245)); t20466; });
(void)({ const Value t20467 = S37_13804; ({ const Value t20468[] = {TX(696), Value((-14.0)), g_13808}; invoke(t20467, NM(902), SITE(13246), t20468, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20469 = S37_13804; ({ const Value t20470[] = {({ const Value t20471 = S37_13804; ({ const Value t20472[] = {Value(2.5), Value(4.0)}; invoke(t20471, NM(115), SITE(13247), t20472, uint32_t(2)); }); })}; invoke(t20469, NM(856), SITE(13248), t20470, uint32_t(1)); }); })});
(void)({ const Value t20473 = ({ 0.0; undefined; }); set(g_13808, NM(91), t20473, SITE(13249)); t20473; });
Value b_13809 = ({ const Value t20474 = S37_13804; ({ const Value t20475[] = {TX(684), TX(9)}; invoke(t20474, NM(920), SITE(13250), t20475, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20476 = b_13809; ({ const Value t20477[] = {add(get(T4_13805, NM(7), SITE(13251)), Value(2.7)), Value(z_13806)}; invoke(t20476, NM(918), SITE(13252), t20477, uint32_t(2)); }); })});
(void)({ const double t20478 = (-1.0); set(b_13809, NM(114), Value(t20478), SITE(13253)); t20478; });
(void)(co_await Each{({ const Value t20479 = S37_13804; ({ const Value t20480[] = {({ const Value t20481 = b_13809; ({ const Value t20482[] = {TX(620), ({ const Value t20483 = S37_13804; ({ const Value t20484[] = {Value(4.0), Value(7.0)}; invoke(t20483, NM(115), SITE(13254), t20484, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t20481, NM(922), SITE(13255), t20482, uint32_t(3)); }); }), ({ const Value t20485 = Value(function(w1315, "", 0, {S37_13804, g_13808}, 0)); call(t20485, undefined, nullptr, uint32_t(0)); })}; invoke(t20479, NM(270), SITE(13256), t20480, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20486 = o_13807; ({ const Value t20487[] = {TX(735), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t20486, NM(922), SITE(13257), t20487, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20488 = S37_13804; ({ const Value t20489[] = {({ const Value t20490 = S37_13804; ({ const Value t20491[] = {Value(2.0), Value(5.0)}; invoke(t20490, NM(115), SITE(13258), t20491, uint32_t(2)); }); })}; invoke(t20488, NM(856), SITE(13259), t20489, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20492 = o_13807; ({ const Value t20493[] = {TX(959), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t20492, NM(922), SITE(13260), t20493, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20494 = o_13807; ({ const Value t20495[] = {TX(792), Value(1.5)}; invoke(t20494, NM(922), SITE(13261), t20495, uint32_t(2)); }); })});
(void)({ const double t20496 = (-1.0); set(g_13808, NM(114), Value(t20496), SITE(13262)); t20496; });
(void)(co_await Each{({ const Value t20497 = S37_13804; ({ const Value t20498[] = {Value(0.6)}; invoke(t20497, NM(856), SITE(13263), t20498, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20499[] = {S37_13804, g_13808, Value((num(get(T4_13805, NM(7), SITE(13264))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_6060, undefined, t20499, uint32_t(5)); })});
(void)(co_await Each{({ const Value t20500 = S37_13804; ({ const Value t20501[] = {Value(0.5)}; invoke(t20500, NM(856), SITE(13265), t20501, uint32_t(1)); }); })});
(void)({ const Value t20502 = S37_13804; ({ const Value t20503[] = {({ const Value t20504 = b_13809; ({ const Value t20505[] = {Value(1.0)}; invoke(t20504, NM(924), SITE(13266), t20505, uint32_t(1)); }); })}; invoke(t20502, NM(317), SITE(13267), t20503, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20506 = S37_13804; ({ const Value t20507[] = {({ const Value t20508 = o_13807; ({ const Value t20509[] = {Value((-1.0)), made(SHAPE(181), {Value(0.9)})}; invoke(t20508, NM(924), SITE(13268), t20509, uint32_t(2)); }); }), ({ const Value t20510 = Value(function(w1316, "", 0, {S37_13804, g_13808}, 0)); call(t20510, undefined, nullptr, uint32_t(0)); })}; invoke(t20506, NM(270), SITE(13269), t20507, uint32_t(2)); }); })});
co_return undefined;
}
Value w1314(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1314(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34828
static Sleeper g1348(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13924 = c[0]; 
Value a2_13925 = ({ const Value t21134 = S37_13924; ({ const Value t21135[] = {({ const Value t21136 = S37_13924; ({ const Value t21137[] = {TX(721), TX(39), TX(672), TX(944)}; invoke(t21136, NM(919), SITE(13656), t21137, uint32_t(4)); }); }), TX(12)}; invoke(t21134, NM(920), SITE(13657), t21135, uint32_t(2)); }); }); Value b_13926 = ({ const Value t21138 = S37_13924; ({ const Value t21139[] = {({ const Value t21140 = S37_13924; ({ const Value t21141[] = {TX(886), TX(672)}; invoke(t21140, NM(919), SITE(13658), t21141, uint32_t(2)); }); }), TX(12)}; invoke(t21138, NM(920), SITE(13659), t21139, uint32_t(2)); }); });
(void)({ const Value t21143 = ({ const Value t21142 = ({ 0.0; undefined; }); set(b_13926, NM(57), t21142, SITE(13660)); t21142; }); set(a2_13925, NM(57), t21143, SITE(13661)); t21143; });
(void)({ const Value t21144 = b_13926; const Value t21146 = get(t21144, NM(7), SITE(13662)); const double t21147 = (num(t21146) - 1.0); set(t21144, NM(7), Value(t21147), SITE(13663)); t21147; });
(void)({ const Value t21148 = S37_13924; ({ const Value t21149[] = {({ const Value t21150 = b_13926; ({ const Value t21151[] = {Value((G.SCOPE_1089 + 1.7)), Value(26.8), G.slow2_1121}; invoke(t21150, NM(918), SITE(13664), t21151, uint32_t(3)); }); })}; invoke(t21148, NM(317), SITE(13665), t21149, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21152 = a2_13925; ({ const Value t21153[] = {Value((G.SCOPE_1089 - 0.55)), Value(27.35), G.slow2_1121}; invoke(t21152, NM(918), SITE(13666), t21153, uint32_t(3)); }); })});
(void)({ const double t21154 = 1.0; set(a2_13925, NM(114), Value(t21154), SITE(13667)); t21154; });
(void)(co_await Each{({ const Value t21155 = a2_13925; ({ const Value t21156[] = {TX(960), ({ const Value t21157 = S37_13924; ({ const Value t21158[] = {Value(9.0), Value(16.0)}; invoke(t21157, NM(115), SITE(13668), t21158, uint32_t(2)); }); })}; invoke(t21155, NM(922), SITE(13669), t21156, uint32_t(2)); }); })});
(void)({ const double t21159 = (-1.0); set(b_13926, NM(114), Value(t21159), SITE(13670)); t21159; });
(void)(co_await Each{({ const Value t21160 = S37_13924; ({ const Value t21161[] = {({ const Value t21162 = a2_13925; ({ const Value t21163[] = {TX(470), Value(2.6)}; invoke(t21162, NM(922), SITE(13671), t21163, uint32_t(2)); }); }), ({ const Value t21164 = b_13926; ({ const Value t21165[] = {TX(682), Value(2.6)}; invoke(t21164, NM(922), SITE(13672), t21165, uint32_t(2)); }); })}; invoke(t21160, NM(270), SITE(13673), t21161, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21166 = a2_13925; ({ const Value t21167[] = {Value((G.SCOPE_1089 + 0.9)), Value(26.4), G.slow2_1121}; invoke(t21166, NM(918), SITE(13674), t21167, uint32_t(3)); }); })});
(void)({ const Value t21168 = S37_13924; ({ const Value t21169[] = {({ const Value t21170 = a2_13925; ({ const Value t21171[] = {Value((G.SCOPE_1089 + 2.2)), Value(26.6), G.slow2_1121}; invoke(t21170, NM(918), SITE(13675), t21171, uint32_t(3)); }); })}; invoke(t21168, NM(317), SITE(13676), t21169, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21172 = b_13926; ({ const Value t21173[] = {Value((G.SCOPE_1089 - 0.55)), Value(27.3), G.slow2_1121}; invoke(t21172, NM(918), SITE(13677), t21173, uint32_t(3)); }); })});
(void)({ const double t21174 = 1.0; set(b_13926, NM(114), Value(t21174), SITE(13678)); t21174; });
(void)({ const double t21175 = 1.0; set(a2_13925, NM(114), Value(t21175), SITE(13679)); t21175; });
(void)(co_await Each{({ const Value t21176 = S37_13924; ({ const Value t21177[] = {({ const Value t21178 = b_13926; ({ const Value t21179[] = {TX(960), ({ const Value t21180 = S37_13924; ({ const Value t21181[] = {Value(7.0), Value(12.0)}; invoke(t21180, NM(115), SITE(13680), t21181, uint32_t(2)); }); })}; invoke(t21178, NM(922), SITE(13681), t21179, uint32_t(2)); }); }), ({ const Value t21182 = a2_13925; ({ const Value t21183[] = {TX(60), Value(8.0)}; invoke(t21182, NM(922), SITE(13682), t21183, uint32_t(2)); }); })}; invoke(t21176, NM(270), SITE(13683), t21177, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21184 = S37_13924; ({ const Value t21185[] = {({ const Value t21186 = a2_13925; ({ const Value t21187[] = {Value((G.SCOPE_1089 + 4.8)), Value(26.4), G.slow2_1121}; invoke(t21186, NM(918), SITE(13684), t21187, uint32_t(3)); }); }), ({ const Value t21188 = b_13926; ({ const Value t21189[] = {Value((G.SCOPE_1089 + 3.9)), Value(26.5), G.slow2_1121}; invoke(t21188, NM(918), SITE(13685), t21189, uint32_t(3)); }); })}; invoke(t21184, NM(270), SITE(13686), t21185, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21190[] = {S37_13924, a2_13925, b_13926, ({ const Value t21191 = S37_13924; ({ const Value t21192[] = {Value(8.0), Value(14.0)}; invoke(t21191, NM(115), SITE(13687), t21192, uint32_t(2)); }); })}; call(G.chat_6079, undefined, t21190, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21193 = S37_13924; ({ const Value t21194[] = {({ const Value t21195 = a2_13925; ({ const Value t21196[] = {TX(682), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21195, NM(922), SITE(13688), t21196, uint32_t(3)); }); }), ({ const Value t21197 = b_13926; ({ const Value t21198[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21197, NM(922), SITE(13689), t21198, uint32_t(3)); }); })}; invoke(t21193, NM(270), SITE(13690), t21194, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21199 = S37_13924; ({ const Value t21200[] = {({ const Value t21201 = a2_13925; ({ const Value t21202[] = {Value(1.0), G.slow2_1121}; invoke(t21201, NM(924), SITE(13691), t21202, uint32_t(2)); }); }), ({ const Value t21203 = b_13926; ({ const Value t21204[] = {Value(1.0), G.slow2_1121}; invoke(t21203, NM(924), SITE(13692), t21204, uint32_t(2)); }); })}; invoke(t21199, NM(270), SITE(13693), t21200, uint32_t(2)); }); })});
co_return undefined;
}
Value w1348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40820
Value w1532(const Call& c) { (void)c;     Value a2_14736 = c[0]; Value b_14737 = c[1]; 
return Value((num(a2_14736) - num(b_14737)));
}
// function 44658
Value w1616(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15506 = c.fn->held_()[0];  Value l_15517 = c[0]; 
return ({ const Value t25827 = ({ const Value t25826[] = {l_15517}; call(G.split_1277, undefined, t25826, uint32_t(1)); }); ({ const Value t25828[] = {Value(function(w1617, "", 1, {ax2_15506}, 2))}; invoke(t25827, NM(16), SITE(16908), t25828, uint32_t(1)); }); });
}
// lowFog 48421
Value f1740(Value K_16823, Value was_16824, Value z_16825) { Globals& G = *now_; 
Value H6_16826 = ({ const Value t28940 = G.heavens2_1439; ({ const Value t28941[] = {get(K_16823, NM(119), SITE(18908))}; invoke(t28940, NM(176), SITE(18909), t28941, uint32_t(1)); }); }); Value R3_16827 = ({ Value t28943; t28943 = ({ const Value t28944 = H6_16826; if (t28944.none()) goto L28942; get(t28944, NM(90), SITE(18910)); }); L28942: t28943; });
if (!truthy(R3_16827)) {
return undefined;
}
if (less(get(R3_16827, NM(306), SITE(18911)), Value(0.02), 1)) {
(void)f1742(K_16823, H6_16826, get(R3_16827, NM(306), SITE(18912)), was_16824, z_16825);
}
Value a2_16828 = get(R3_16827, NM(1147), SITE(18913));
if (((less(a2_16828, Value(0.03), 0) || less(z_16825, Value(140.0), 0)) || less(was_16824, Value(8000.0), 1))) {
return undefined;
}
const Value t28945 = K_16823; needObject(t28945); Value c2_16829 = get(t28945, NM(128), SITE(18914)); Value box10_16830 = get(t28945, NM(82), SITE(18915)); Value right_16831 = get(t28945, NM(300), SITE(18916)); Value L3_16832 = get(t28945, NM(171), SITE(18917)); Value s2_16833 = get(t28945, NM(77), SITE(18918)); Value PX_16834 = get(t28945, NM(296), SITE(18919)); Value PY_16835 = get(t28945, NM(297), SITE(18920)); Value f3_16836 = get(t28945, NM(181), SITE(18921)); Value dz_16837 = get(t28945, NM(285), SITE(18922)); Value world_16838 = get(t28945, NM(119), SITE(18923)); Value land_16839 = get(t28945, NM(78), SITE(18924)); Value time_16840 = get(t28945, NM(123), SITE(18925)); Value here3_16841 = get(t28945, NM(120), SITE(18926)); double zz_16842 = std::sqrt((num(was_16824) * num(z_16825))); double m3_16843 = (num(f3_16836) / num(add(Value(zz_16842), dz_16837))); double G16_16844 = (190.0 + (zz_16842 * 0.55)); Value b_16845 = ({ const Value t28946[] = {s2_16833, Value(zz_16842)}; call(PX_16834, undefined, t28946, uint32_t(2)); }); double lo_16846 = (std::floor((num(add(s2_16833, Value(((num(get(box10_16830, NM(7), SITE(18927))) - num(b_16845)) / m3_16843)))) / G16_16844)) - 1.0); double hi_16847 = (std::ceil((num(add(s2_16833, Value(((num(right_16831) - num(b_16845)) / m3_16843)))) / G16_16844)) + 1.0);
{ Box* i_16848 = box(Value(lo_16846));
for (bool t28947 = false;; t28947 = true) { if (t28947) { i_16848 = box(i_16848->v); (i_16848->v = Value((num(i_16848->v) + 1.0)));
 } if (!less(i_16848->v, Value(hi_16847), 2)) break;
{
Value come_16850 = ({ const Value t28948[] = {Value((({ double t28949 = (num(a2_16828) * 1.15); (t28949 - num(f1741(0.0, H6_16826, i_16848, z_16825))); }) / 0.25))}; call(G.clamp4_222, undefined, t28948, uint32_t(1)); });
if (less(come_16850, Value(0.0), 2)) {
continue;
}
Value id_16851 = glue({z_16825, TX(115), i_16848->v});
Value q2_16852 = ({ const Value t28950 = get(H6_16826, NM(1207), SITE(18928)); ({ const Value t28951[] = {id_16851}; invoke(t28950, NM(176), SITE(18929), t28951, uint32_t(1)); }); });
if (({ Value t28952 = q2_16852; equal(t28952, ({ 0.0; undefined; })); })) {
{
double X_16860 = (num(({ Value t28953 = i_16848->v; add(t28953, f1741(1.0, H6_16826, i_16848, z_16825)); })) * G16_16844); double d_16861 = (50.0 + (zz_16842 * 0.16)); Value y2_16862 = ({ const Value t28954 = land_16839; ({ const Value t28955[] = {Value(X_16860), Value(zz_16842)}; invoke(t28954, NM(53), SITE(18930), t28955, uint32_t(2)); }); }); double dip2_16863 = ((num(({ Value t28960 = ({ const Value t28956 = land_16839; ({ const Value t28957[] = {Value((X_16860 - d_16861)), Value(zz_16842)}; invoke(t28956, NM(53), SITE(18931), t28957, uint32_t(2)); }); }); add(t28960, ({ const Value t28958 = land_16839; ({ const Value t28959[] = {Value((X_16860 + d_16861)), Value(zz_16842)}; invoke(t28958, NM(53), SITE(18932), t28959, uint32_t(2)); }); })); })) / 2.0) - num(y2_16862));
(void)(q2_16852 = (less(y2_16862, Value(1.5), 0) ? listed({Value(X_16860), Value(Jmax(0.0, num(y2_16862))), Value(1.0)}) : ((dip2_16863 > (0.004 * zz_16842)) ? listed({Value(X_16860), y2_16862, ({ const Value t28961[] = {Value(dip2_16863), Value((0.004 * zz_16842)), Value((0.02 * zz_16842))}; call(G.ease_225, undefined, t28961, uint32_t(3)); })}) : (((std::fabs(dip2_16863) < (0.0025 * zz_16842)) && less(f1741(5.0, H6_16826, i_16848, z_16825), Value(0.4), 0)) ? listed({Value(X_16860), y2_16862, Value(0.8)}) : null))));
if (less(get(get(H6_16826, NM(1207), SITE(18933)), NM(177), SITE(18934)), Value(700.0), 1)) {
(void)({ const Value t28962 = get(H6_16826, NM(1207), SITE(18935)); invoke(t28962, NM(178), SITE(18936), nullptr, uint32_t(0)); });
}
(void)({ const Value t28963 = get(H6_16826, NM(1207), SITE(18937)); ({ const Value t28964[] = {id_16851, q2_16852}; invoke(t28963, NM(179), SITE(18938), t28964, uint32_t(2)); }); });
}
}
if (!truthy(q2_16852)) {
continue;
}
double W8_16853 = (((150.0 + (zz_16842 * 0.42)) * num(({ const Value t28965[] = {Value(0.7), Value(1.3), f1741(2.0, H6_16826, i_16848, z_16825)}; call(G.mix3_223, undefined, t28965, uint32_t(3)); }))) * m3_16843); double T4_16854 = (W8_16853 * num(({ const Value t28966[] = {Value(0.11), Value(0.17), f1741(3.0, H6_16826, i_16848, z_16825)}; call(G.mix3_223, undefined, t28966, uint32_t(3)); }))); Value x_16855 = ({ const Value t28967[] = {({ Value t28969 = element(q2_16852, 0.0); add(t28969, Value((std::sin(num(({ double t28968 = (num(time_16840) * 0.02); add(Value(t28968), i_16848->v); }))) * 12.0))); }), Value(zz_16842)}; call(PX_16834, undefined, t28967, uint32_t(2)); }); Value y_16856 = add(({ const Value t28970[] = {element(q2_16852, 1.0), Value(zz_16842)}; call(PY_16835, undefined, t28970, uint32_t(2)); }), Value((T4_16854 * 0.22)));
if ((({ Value t28971 = add(x_16855, Value((W8_16853 / 2.0))); less(t28971, get(box10_16830, NM(7), SITE(18939)), 0); }) || less(Value((num(x_16855) - (W8_16853 / 2.0))), right_16831, 1))) {
continue;
}
double e_16857 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_16848->v) * 7.0)), z_16825))), 6.0)); Value k_16858 = ({ const Value t28972 = H6_16826; ({ const Value t28973[] = {Value((-e_16857)), TX(1593), Value(256.0), Value(48.0), Value(((e_16857 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(324), {L3_16832, K_16823, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t28972, NM(176), SITE(18940), t28973, uint32_t(9)); }); });
if (!truthy(k_16858)) {
continue;
}
(void)({ const double t28980 = ({ double t28979 = ({ double t28976 = ({ double t28974 = (0.82 * num(come_16850)); (t28974 * num(element(q2_16852, 2.0))); }); (t28976 * num(({ const Value t28975[] = {Value((num(time_16840) - num(get(k_16858, NM(1204), SITE(18941))))), Value(0.0), Value(1.4)}; call(G.ease_225, undefined, t28975, uint32_t(3)); }))); }); (t28979 * (1.0 - num(({ const Value t28977[] = {({ const Value t28978 = get(here3_16841, NM(1147), SITE(18942)); truthy(t28978) ? t28978 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_225, undefined, t28977, uint32_t(3)); })))); }); set(c2_16829, NM(45), Value(t28980), SITE(18943)); t28980; });
(void)({ const Value t28981 = c2_16829; ({ const Value t28982[] = {get(k_16858, NM(675), SITE(18944)), Value((num(x_16855) - (W8_16853 / 2.0))), Value((num(y_16856) - T4_16854)), Value(W8_16853), Value(T4_16854)}; invoke(t28981, NM(46), SITE(18945), t28982, uint32_t(5)); }); });
}
} }
(void)({ const double t28983 = 1.0; set(c2_16829, NM(45), Value(t28983), SITE(18946)); t28983; });
return undefined;
}
// function 49087
Value w1747(const Call& c) { (void)c;   const Value stop2_16916 = c.fn->held_()[0];   
return ({ const Value t29054 = stop2_16916; invoke(t29054, NM(1217), SITE(19002), nullptr, uint32_t(0)); });
}
// function 50174
Value w1765(const Call& c) { (void)c;     Value a2_16999 = c[0]; Value b_17000 = c[1]; 
return (({ Value t29177 = element(b_17000, 0.0); less(t29177, element(a2_16999, 0.0), 1); }) ? b_17000 : a2_16999);
}
// put6 52957
Value f1842(Value x_17550, Value o_17551, Value PY_17524, Value H6_17532) { Globals& G = *now_; 
return ({ const Value t30417[] = {({ const Value t30418[] = {x_17550}; call(H6_17532, undefined, t30418, uint32_t(1)); }), add(Value(G.OURS_230), o_17551)}; call(PY_17524, undefined, t30417, uint32_t(2)); });
}
// go4 53308
Value f1918(Value b_17896, Box* a2_17894, Value R3_17720, Value zw_17865, Value at14_17746, Value Q2_17733, Value X02_17735, Value dX_17737, Value M7_17734) { Globals& G = *now_; 
if ((!equal(a2_17894->v, null) && ((num(b_17896) - num(a2_17894->v)) > 2.0))) {
{ double k2_17897 = std::floor((num(a2_17894->v) / 24.0));
for (; less(Value((k2_17897 * 24.0)), b_17896, 0); (k2_17897 = (k2_17897 + 1.0))) {
(void)({ const Value t30840 = R3_17720; ({ const Value t30841[] = {Value(({ Value t30842 = a2_17894->v; Jmax(num(t30842), (k2_17897 * 24.0)); })), Value(Jmin(num(b_17896), ((k2_17897 * 24.0) + 24.2))), Value(f1917(f1873(({ const Value t30843[] = {Value(((k2_17897 * 24.0) + 12.0)), a2_17894->v, b_17896}; call(G.clamp11_1609, undefined, t30843, uint32_t(3)); }), Q2_17733, X02_17735, dX_17737, M7_17734))), Value(0.78), Value(1.0)}; invoke(t30840, NM(505), SITE(20059), t30841, uint32_t(5)); }); });
} }
}
(void)(a2_17894->v = null);
return undefined;
}
// up6 53811
Value f1939(double o_18237, Value ve_18238, Value C5_18239) { Globals& G = *now_; if (missing(C5_18239)) C5_18239 = G.CO_1662; 
Value i_18240 = ({ const Value t31630[] = {G.VE_1621, ve_18238, G.W4_1643}; call(G.near4_1642, undefined, t31630, uint32_t(3)); });
double l_18241 = 0.0; double a2_18242 = 0.0; double b_18243 = 0.0;
{ double k_18244 = 0.0;
for (; (k_18244 < 4.0); (k_18244 = (k_18244 + 1.0))) {
{
Value w_18245 = ({ Value t31632 = G.W4_1643; element(t31632, k_18244); });
if (!truthy(w_18245)) {
continue;
}
double j_18246 = (o_18237 + (({ double t31633 = (num(i_18240) - 1.0); (t31633 + k_18244); }) * 3.0));
(void)(l_18241 = ({ double t31634 = l_18241; (t31634 + (num(w_18245) * num(element(C5_18239, j_18246)))); }));
(void)(a2_18242 = ({ double t31635 = a2_18242; (t31635 + (num(w_18245) * num(element(C5_18239, (j_18246 + 1.0))))); }));
(void)(b_18243 = ({ double t31636 = b_18243; (t31636 + (num(w_18245) * num(element(C5_18239, (j_18246 + 2.0))))); }));
}
} }
return listed({Value(l_18241), Value(a2_18242), Value(b_18243)});
}
// headland 56056
Value f2011(double n3_19159, Value z_19160, double dx_19161, double i0_19162, double N8_19163, Value x02_19164, Box* B12_18732, Box* Y_18731, Value RIM3_18735, Box* RG_18587, Box* ra_18625, Box* rb_18626, Value world_18575, Box* c2_18573, Box* SP_18674, Box* airy2_18670, Box* time_18588, Box* L3_18630, Box* f3_18594, Box* dz_18586, Box* tone3_18672, Box* rock3_18666, Value J4_18733, Box* ground5_18665, Value st4_18576, Box* here3_18601) { 
double m3_19165 = (num(f3_18594->v) / num(add(z_19160, dz_18586->v))); Value r_19166 = f2236(z_19160, rock3_18666->v, ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601);
double a2_19167 = (-1.0);
{ double i_19187 = 0.0;
for (; (i_19187 <= N8_19163); (i_19187 = (i_19187 + 1.0))) {
{
bool on13_19188 = (((i_19187 < N8_19163) && (({ Value t34157 = element(B12_18732->v, i_19187); (num(t34157) - num(element(Y_18731->v, i_19187))); }) > 3.0)) && !truthy(element(J4_18733, i_19187)));
if ((on13_19188 && (a2_19167 < 0.0))) {
(void)(a2_19167 = i_19187);
}
if ((!on13_19188 && (a2_19167 >= 0.0))) {
{
(void)({ double t34158 = a2_19167; f2012(t34158, (i_19187 - 1.0), m3_19165, B12_18732, Y_18731, RIM3_18735, RG_18587, ra_18625, rb_18626, world_18575, n3_19159, i0_19162, c2_18573, x02_19164, SP_18674, r_19166, z_19160, airy2_18670, time_18588, L3_18630, st4_18576, here3_18601); });
(void)(a2_19167 = (-1.0));
}
}
}
} }
return undefined;
}
// function 56364
Value w2034(const Call& c) { (void)c;      
return made(SHAPE(334), {({ const Value t34855 = ({ const Value t34854[] = {Value(512.0)}; construct(global(NM(1286), SITE(22440)), t34854, uint32_t(1)); }); ({ const Value t34856[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t34855, NM(161), SITE(22441), t34856, uint32_t(1)); }); }), Value(array())});
}
// function 56479
Value w2041(const Call& c) { Globals& G = *now_; (void)c;   const Value l_19392 = c.fn->held_()[0]; const Value name_19393 = c.fn->held_()[1]; Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_19418 = c[0]; 
Value T5_19419 = element(l_19392, add(i_19418, Value(3.0))); double w2_19420 = Jmax(0.6, (num(T5_19419) * 0.024));
if (truthy(({ const bool t34947 = less(T5_19419, Value(13.0), 0); t34947 ? Value(t34947) : ({ const Value t34946 = ({ const bool t34945 = !truthy(get(element(l_19392, i_19418), NM(209), SITE(22503))); !t34945 ? Value(t34945) : element(G.STEM_1720, name_19393); }); !truthy(t34946) ? t34946 : Value(!equal(name_19393, TX(106))); }); }))) {
return undefined;
}
Value up6_19421 = (equal(name_19393, TX(106)) ? Value(0.64) : ({ const Value t34948[] = {element(l_19392, i_19418)}; call(G.topOf_1730, undefined, t34948, uint32_t(1)); })); double h5_19422 = ((w2_19420 / 2.0) / num(T5_19419));
if (truthy(WX_18631->v)) {
(void)(G.BEND_1741 = ({ const Value t34949 = WX_18631->v; ({ const Value t34950[] = {element(l_19392, add(i_19418, Value(1.0))), element(l_19392, add(i_19418, Value(4.0))), name_19393}; invoke(t34949, NM(438), SITE(22504), t34950, uint32_t(3)); }); }));
}
(void)({ const Value t34951[] = {c2_18573->v, ({ const Value t34952 = get(element(l_19392, i_19418), NM(209), SITE(22505)); truthy(t34952) ? t34952 : listed({listed({Value((-h5_19422)), Value(0.0)}), listed({Value((-h5_19422)), up6_19421}), listed({Value(h5_19422), up6_19421}), listed({Value(h5_19422), Value(0.0)})}); }), element(l_19392, add(i_19418, Value(1.0))), element(l_19392, add(i_19418, Value(2.0))), T5_19419}; call(G.poly_1742, undefined, t34951, uint32_t(5)); });
return undefined;
}
// top2 57782
double f2117(double X_20016, Value world_18575, Box* white2_18624) { Globals& G = *now_; 
Value h5_20017 = ({ const Value t36656 = world_18575; ({ const Value t36657[] = {Value(X_20016)}; invoke(t36656, NM(40), SITE(23492), t36657, uint32_t(1)); }); }); double high4_20018 = ({ double t36662 = ({ Value t36661 = ({ const Value t36658[] = {h5_20017, Value(1500.0), Value(2150.0)}; call(G.ease_225, undefined, t36658, uint32_t(3)); }); (num(t36661) * num(({ const Value t36659[] = {({ const Value t36660[] = {get(world_18575, NM(106), SITE(23493)), Value(830.0), Value((X_20016 / 700.0))}; call(G.noise_227, undefined, t36660, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_225, undefined, t36659, uint32_t(3)); }))); }); (t36662 * (less(white2_18624->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t36667 = (({ double t36665 = (0.32 + (0.22 * num(({ const Value t36663[] = {get(world_18575, NM(106), SITE(23494)), Value(831.0), Value((X_20016 / 7.0))}; call(G.noise_227, undefined, t36663, uint32_t(3)); })))); (t36665 + (0.1 * num(({ const Value t36664[] = {get(world_18575, NM(106), SITE(23495)), Value(832.0), Value((X_20016 / 1.7))}; call(G.noise_227, undefined, t36664, uint32_t(3)); })))); }) * num(white2_18624->v)); (t36667 + (high4_20018 * (1.7 + (0.25 * num(({ const Value t36666[] = {get(world_18575, NM(106), SITE(23496)), Value(833.0), Value((X_20016 / 60.0))}; call(G.noise_227, undefined, t36666, uint32_t(3)); })))))); });
}
// slew 58421
Value f2175(Value dir_20378, Value side7_20379, Value v__20380, Value x_20381, double y_20382, Value long5_20383, Box* c2_18573, Box* eye4_18602) { Globals& G = *now_; if (missing(long5_20383)) long5_20383 = Value(4.5); 
double a2_20384 = ({ Value t37680 = ({ const Value t37679[] = {Value((num(side7_20379) / Jmax(9.0, std::fabs(num(v__20380))))), Value((-0.22)), Value(0.22)}; call(G.clamp4_222, undefined, t37679, uint32_t(3)); }); (num(t37680) * Jmin(1.0, (5.0 / num(long5_20383)))); });
if ((std::fabs(a2_20384) < 0.01)) {
return undefined;
}
(void)({ const Value t37681 = c2_18573->v; ({ const Value t37682[] = {x_20381, Value(y_20382)}; invoke(t37681, NM(180), SITE(24090), t37682, uint32_t(2)); }); });
(void)({ const Value t37683 = c2_18573->v; ({ const Value t37684[] = {Value((((((-num(dir_20378)) * a2_20384) * num(eye4_18602->v)) / 30.0) * 1.2))}; invoke(t37683, NM(556), SITE(24091), t37684, uint32_t(1)); }); });
(void)({ const Value t37685 = c2_18573->v; ({ const Value t37686[] = {Value(std::cos(a2_20384)), Value(1.0)}; invoke(t37685, NM(155), SITE(24092), t37686, uint32_t(2)); }); });
(void)({ const Value t37687 = c2_18573->v; ({ const Value t37688[] = {Value((-num(x_20381))), Value((-y_20382))}; invoke(t37687, NM(180), SITE(24093), t37688, uint32_t(2)); }); });
return undefined;
}
// function 62511
Value w2417(const Call& c) { (void)c;     Value q2_21738 = c[0]; 
return Value((truthy(get(q2_21738, NM(338), SITE(25794))) ? 1.0 : 0.0));
}
// skyline2 64445
Value f2502(Value K_22348, Value zr_22349) { Globals& G = *now_; 
const Value t41402 = K_22348; needObject(t41402); Value world_22350 = get(t41402, NM(119), SITE(26471)); Value sd_22351 = get(world_22350, NM(106), SITE(26472)); Value on13_22352 = ({ const Value t41403[] = {K_22348, TX(1911)}; call(G.share_1956, undefined, t41403, uint32_t(2)); }); Value towns2_22353 = ({ const Value t41404 = get(K_22348, NM(197), SITE(26473)); ({ const Value t41405[] = {Value(function(w2503, "", 1, {}, 2))}; invoke(t41404, NM(52), SITE(26474), t41405, uint32_t(1)); }); }); Value great__22354 = ({ const Value t41406 = towns2_22353; ({ const Value t41407[] = {Value(function(w2504, "", 1, {K_22348}, 2))}; invoke(t41406, NM(472), SITE(26475), t41407, uint32_t(1)); }); });
Value set__22356 = (equal(zr_22349, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_22349, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t41408(set__22356); t41408.next();) { const Value t41409 = listOf(t41408.now()); Value z_22364 = element(t41409, 0.0); Value G16_22365 = element(t41409, 1.0); Value lo_22366 = element(t41409, 2.0); Value hi_22367 = element(t41409, 3.0); Value w0_22368 = element(t41409, 4.0); Value w1_22369 = element(t41409, 5.0); Value p_22370 = element(t41409, 6.0);
{
double m3_22371 = ({ Value t41410 = get(K_22348, NM(181), SITE(26476)); (num(t41410) / num(add(z_22364, get(K_22348, NM(285), SITE(26477))))); }); Value xl_22372 = ({ const Value t41411 = K_22348; ({ const Value t41412[] = {get(K_22348, NM(77), SITE(26478)), z_22364}; invoke(t41411, NM(296), SITE(26479), t41412, uint32_t(2)); }); }); double a2_22373 = (std::floor((({ Value t41413 = get(K_22348, NM(77), SITE(26480)); (num(t41413) - ((num(xl_22372) - num(get(get(K_22348, NM(82), SITE(26481)), NM(7), SITE(26482)))) / m3_22371)); }) / num(G16_22365))) - 2.0); double b_22374 = (std::ceil((num(({ Value t41414 = get(K_22348, NM(77), SITE(26483)); add(t41414, Value(((num(get(K_22348, NM(300), SITE(26484))) - num(xl_22372)) / m3_22371))); })) / num(G16_22365))) + 1.0);
{ Box* g_22375 = box(Value(a2_22373));
for (bool t41415 = false;; t41415 = true) { if (t41415) { g_22375 = box(g_22375->v); (g_22375->v = Value((num(g_22375->v) + 1.0)));
 } if (!less(g_22375->v, Value(b_22374), 2)) break;
{
Value r_22376 = Value(function(w2508, "r", 1, {sd_22351, zr_22349, Value(reinterpret_cast<uint64_t>(g_22375), 0)}, 2)); double X_22377 = (num(({ Value t41416 = g_22375->v; add(t41416, Value((0.24 * num(f2508(Value(1.0), sd_22351, zr_22349, g_22375))))); })) * num(G16_22365)); Value W8_22378 = ({ const Value t41417[] = {w0_22368, w1_22369, f2508(Value(2.0), sd_22351, zr_22349, g_22375)}; call(G.mix3_223, undefined, t41417, uint32_t(3)); }); Value H6_22379 = ({ const Value t41418[] = {lo_22366, hi_22367, Value(Jpow(num(f2508(Value(3.0), sd_22351, zr_22349, g_22375)), 1.3))}; call(G.mix3_223, undefined, t41418, uint32_t(3)); });
if ((((less(f2508(Value(0.0), sd_22351, zr_22349, g_22375), p_22370, 1) || less(({ const Value t41419[] = {Value((X_22377 + (num(W8_22378) / 2.0)))}; call(on13_22352, undefined, t41419, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t41420 = towns2_22353; ({ const Value t41421[] = {Value(function(w2509, "", 1, {Value(X_22377), W8_22378}, 2))}; invoke(t41420, NM(55), SITE(26485), t41421, uint32_t(1)); }); }))) || !f2505(X_22377, W8_22378, z_22364, great__22354, K_22348))) {
continue;
}
Value x_22380 = ({ const Value t41422 = K_22348; ({ const Value t41423[] = {Value(X_22377), z_22364}; invoke(t41422, NM(296), SITE(26486), t41423, uint32_t(2)); }); }); Value y_22381 = add(({ const Value t41424 = K_22348; ({ const Value t41425[] = {({ const Value t41426 = get(K_22348, NM(78), SITE(26487)); ({ const Value t41427[] = {Value((X_22377 + (num(W8_22378) / 2.0))), z_22364}; invoke(t41426, NM(53), SITE(26488), t41427, uint32_t(2)); }); }), z_22364}; invoke(t41424, NM(297), SITE(26489), t41425, uint32_t(2)); }); }), Value(2.0));
if ((less(x_22380, add(get(K_22348, NM(300), SITE(26490)), Value(20.0)), 1) || ({ Value t41428 = add(x_22380, Value((num(W8_22378) * m3_22371))); less(t41428, Value((num(get(get(K_22348, NM(82), SITE(26491)), NM(7), SITE(26492))) - 20.0)), 0); }))) {
continue;
}
double s2_22382 = double(i32(num(add(Value((num(g_22375->v) * 13.0)), zr_22349))) & i32(1023.0));
(void)({ const Value t41429 = K_22348; ({ const Value t41430[] = {glue({TX(1268), zr_22349, TX(115), g_22375->v}), x_22380, y_22381, Value(m3_22371), listed({Value((-2.0)), add(H6_22379, Value(6.0)), add(W8_22378, Value(3.0)), Value((equal(zr_22349, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2510, "", 2, {zr_22349, W8_22378, H6_22379, Value(s2_22382), world_22350, Value(X_22377), towns2_22353, G16_22365, Value(reinterpret_cast<uint64_t>(g_22375), 0), sd_22351}, 2)), Value(function(w2511, "", 1, {x_22380, y_22381, Value(m3_22371), z_22364, r_22376}, 2))}; invoke(t41429, NM(638), SITE(26493), t41430, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// fronts5 64519
Value f2516(Value K_22420) { Globals& G = *now_; 
Value kinds4_22421 = ({ const Value t41544[] = {({ const Value t41547 = ({ const Value t41545 = get(K_22420, NM(197), SITE(26566)); ({ const Value t41546[] = {Value(function(w2517, "", 1, {}, 2))}; invoke(t41545, NM(52), SITE(26567), t41546, uint32_t(1)); }); }); ({ const Value t41548[] = {Value(function(w2518, "", 1, {K_22420}, 2))}; invoke(t41547, NM(16), SITE(26568), t41548, uint32_t(1)); }); })}; construct(global(NM(454), SITE(26569)), t41544, uint32_t(1)); });
if (truthy(({ const Value t41549 = kinds4_22421; ({ const Value t41550[] = {TX(38)}; invoke(t41549, NM(57), SITE(26570), t41550, uint32_t(1)); }); }))) {
(void)f2519(K_22420);
}
if (truthy(({ const Value t41551 = kinds4_22421; ({ const Value t41552[] = {TX(1922)}; invoke(t41551, NM(57), SITE(26571), t41552, uint32_t(1)); }); }))) {
(void)({ const Value t41553 = get(get(K_22420, NM(119), SITE(26572)), NM(78), SITE(26573)); ({ const Value t41554[] = {K_22420, G.cells2_1988}; invoke(t41553, NM(1535), SITE(26574), t41554, uint32_t(2)); }); });
}
if (truthy(({ const Value t41555 = kinds4_22421; ({ const Value t41556[] = {TX(1906)}; invoke(t41555, NM(57), SITE(26575), t41556, uint32_t(1)); }); }))) {
(void)f2534(K_22420);
}
if (truthy(({ const Value t41557 = kinds4_22421; ({ const Value t41558[] = {TX(52)}; invoke(t41557, NM(57), SITE(26576), t41558, uint32_t(1)); }); }))) {
(void)({ const Value t41559 = G.view3_1944; ({ const Value t41560[] = {K_22420}; invoke(t41559, NM(1367), SITE(26577), t41560, uint32_t(1)); }); });
}
return undefined;
}
Value w2516(const Call& c) { (void)c;  return Value(f2516(c[0])); }
// function 64654
Value w2532(const Call& c) { (void)c;     Value v_22496 = c[0]; 
return Value((num(v_22496) * 0.8));
}
// g 69296
double f2589(Value X_22885, Value K_22861) { 
return ({ Value t42704 = ({ const Value t42700 = get(K_22861, NM(119), SITE(27279)); ({ const Value t42701[] = {X_22885}; invoke(t42700, NM(40), SITE(27280), t42701, uint32_t(1)); }); }); (num(t42704) - num(({ const Value t42702 = get(K_22861, NM(119), SITE(27281)); ({ const Value t42703[] = {get(K_22861, NM(77), SITE(27282))}; invoke(t42702, NM(40), SITE(27283), t42703, uint32_t(1)); }); }))); });
}
// kraalRing 70037
Value f2603(Value K_22962, Value P14_22963, Value mat5_22964, double x_22965, double r_22966, Value s2_22967) { 
Value wood4_22968 = ({ const Value t42874[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_22964, undefined, t42874, uint32_t(1)); });
return made(SHAPE(433), {Value(function(w2605, "back", 0, {Value(x_22965), Value(r_22966), s2_22967, P14_22963, wood4_22968}, 2)), Value(function(w2606, "front", 0, {Value(x_22965), Value(r_22966), s2_22967, P14_22963, wood4_22968}, 2))});
}
// function 72158
Value w2667(const Call& c) { (void)c;   const Value area5_23489 = c.fn->held_()[0]; const Value P14_23485 = c.fn->held_()[1]; const double m3_23482 = num(c.fn->held_()[2]);  Value l_23494 = c[0]; Value f3_23495 = c[1]; Value t43978 = c[2]; if (t43978.undef()) t43978 = Value(true); Value s2_23496 = t43978; 
Value a2_23497 = Value(1000000000.0); Value b_23498 = Value((-1000000000.0)); Value c2_23499 = Value(1000000000.0); Value d_23500 = Value((-1000000000.0));
if (truthy(s2_23496)) {
for (Walk t43979(l_23494); t43979.next();) { Value p_23501 = t43979.now();
{
if (({ Value t43980 = element(p_23501, 0.0); less(t43980, a2_23497, 0); })) {
(void)(a2_23497 = element(p_23501, 0.0));
}
if (({ Value t43981 = element(p_23501, 0.0); less(t43981, b_23498, 1); })) {
(void)(b_23498 = element(p_23501, 0.0));
}
if (({ Value t43982 = element(p_23501, 1.0); less(t43982, c2_23499, 0); })) {
(void)(c2_23499 = element(p_23501, 1.0));
}
if (({ Value t43983 = element(p_23501, 1.0); less(t43983, d_23500, 1); })) {
(void)(d_23500 = element(p_23501, 1.0));
}
}
}
}
(void)({ const Value t43984 = area5_23489; ({ const Value t43985[] = {P14_23485, l_23494, f3_23495, ({ const Value t43989 = s2_23496; !truthy(t43989) ? t43989 : Value(((({ double t43988 = ({ Value t43986 = b_23498; (num(t43986) - num(a2_23497)); }); Jmax(t43988, ({ Value t43987 = d_23500; (num(t43987) - num(c2_23499)); })); }) * m3_23482) > 8.0)); })}; invoke(t43984, NM(226), SITE(28069), t43985, uint32_t(4)); }); });
return undefined;
}
// at14 73136
Value f2708(double a2_23771, double v_23772, Value l1_23756, Value r12_23757, Value l2_23758, Value r22_23759, Value ya_23760, Value yb_23761, Value yc_23762, Value yd_23763) { Globals& G = *now_; 
return listed({({ const Value t44499[] = {({ const Value t44500[] = {l1_23756, r12_23757, Value(a2_23771)}; call(G.mix3_223, undefined, t44500, uint32_t(3)); }), ({ const Value t44501[] = {l2_23758, r22_23759, Value(a2_23771)}; call(G.mix3_223, undefined, t44501, uint32_t(3)); }), Value(v_23772)}; call(G.mix3_223, undefined, t44499, uint32_t(3)); }), ({ const Value t44502[] = {({ const Value t44503[] = {ya_23760, yb_23761, Value(a2_23771)}; call(G.mix3_223, undefined, t44503, uint32_t(3)); }), ({ const Value t44504[] = {yc_23762, yd_23763, Value(a2_23771)}; call(G.mix3_223, undefined, t44504, uint32_t(3)); }), Value(v_23772)}; call(G.mix3_223, undefined, t44502, uint32_t(3)); })});
}
// H6 73638
Value f2765(Value X_24193, Value world_24171) { 
return ({ const Value t45427 = world_24171; ({ const Value t45428[] = {X_24193}; invoke(t45427, NM(40), SITE(28956), t45428, uint32_t(1)); }); });
}
// at14 75139
Value f2774(double e_24313, double id_24276, Value time_24275) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t45693[] = {Value(id_24276), Value(e_24313)}; call(G.hash_226, undefined, t45693, uint32_t(2)); })) - 0.5)))), Value(({ double t45695 = (num(add(Value(2.35), ({ const Value t45694[] = {Value(id_24276), Value(e_24313), Value(2.0)}; call(G.hash_226, undefined, t45694, uint32_t(3)); }))) - 0.3); (t45695 + (0.03 * std::sin(((num(time_24275) * 4.0) + e_24313)))); }))});
}
// h4 75578
Value f2794(double X_24534, Value dx_24518, Value i0_24515, Value N8_24516, Value Y_24520) { Globals& G = *now_; 
Value u_24535 = ({ const Value t46247[] = {Value(((X_24534 / num(dx_24518)) - num(i0_24515))), Value(0.0), Value((num(N8_24516) - 1.001))}; call(G.clamp4_222, undefined, t46247, uint32_t(3)); }); double j_24536 = double(i32(num(u_24535)) | i32(0.0));
return ({ const Value t46248[] = {element(Y_24520, j_24536), element(Y_24520, (j_24536 + 1.0)), Value((num(u_24535) - j_24536))}; call(G.mix3_223, undefined, t46248, uint32_t(3)); });
}
// function 75789
Value w2810(const Call& c) { Globals& G = *now_; (void)c;   const double a2_24677 = num(c.fn->held_()[0]); const double b_24678 = num(c.fn->held_()[1]); const double h4_24679 = num(c.fn->held_()[2]);  Value __24683 = c[0]; Value e_24684 = c[1]; 
return listed({listed({({ const Value t46549[] = {Value(a2_24677), Value(b_24678), Value((num(add(e_24684, Value(1.0))) / 9.0))}; call(G.mix3_223, undefined, t46549, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t46550[] = {Value(a2_24677), Value(b_24678), Value((num(add(e_24684, Value(1.0))) / 9.0))}; call(G.mix3_223, undefined, t46550, uint32_t(3)); }), Value((h4_24679 + 0.1))})});
}
// function 75993
Value w2824(const Call& c) { (void)c;   const double fl_24823 = num(c.fn->held_()[0]);  Value __24826 = c[0]; Value e_24827 = c[1]; 
return listed({listed({Value((2.0 + (num(e_24827) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_24827) * 3.6))), Value(((fl_24823 * 3.3) + 1.5))})});
}
// thicket 81562
Value f2891(Value K_25398, Value n3_25399, Value z_25400, Value i0_25401, Value N8_25402, Value x02_25403, Value dx_25404, Value SP_25405, Value Y_25406) { Globals& G = *now_; 
const Value t48043 = K_25398; needObject(t48043); Value c2_25407 = get(t48043, NM(128), SITE(30321)); Value css12_25408 = get(t48043, NM(233), SITE(30322)); Value L3_25409 = get(t48043, NM(171), SITE(30323)); Value PY_25410 = get(t48043, NM(297), SITE(30324)); Value land_25411 = get(t48043, NM(78), SITE(30325)); Value world_25412 = get(t48043, NM(119), SITE(30326)); Value f3_25413 = get(t48043, NM(181), SITE(30327)); Value dz_25414 = get(t48043, NM(285), SITE(30328)); double m3_25415 = (num(f3_25413) / num(add(z_25400, dz_25414))); Value q2_25416 = element(get(land_25411, NM(611), SITE(30329)), n3_25399); Value base10_25417 = ({ const Value t48044[] = {Value(0.0), z_25400}; call(PY_25410, undefined, t48044, uint32_t(2)); }); Value col_25418 = ({ const Value t48045 = K_25398; ({ const Value t48046[] = {z_25400, ({ const Value t48047 = L3_25409; ({ const Value t48048[] = {listed({Value(84.0), Value(100.0), Value(65.0)})}; invoke(t48047, NM(267), SITE(30330), t48048, uint32_t(1)); }); })}; invoke(t48045, NM(284), SITE(30331), t48046, uint32_t(2)); }); }); Value foot_2_25419 = ({ const Value t48049 = K_25398; ({ const Value t48050[] = {z_25400, ({ const Value t48051 = K_25398; ({ const Value t48052[] = {({ const Value t48053 = L3_25409; ({ const Value t48054[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t48053, NM(267), SITE(30332), t48054, uint32_t(1)); }); }), G.BLACK14_2470, Value(0.2)}; invoke(t48051, NM(234), SITE(30333), t48052, uint32_t(3)); }); })}; invoke(t48049, NM(284), SITE(30334), t48050, uint32_t(2)); }); });
Box* l_25420 = box(Value(array()));

{ double i_25423 = 0.0;
for (; less(Value(i_25423), N8_25402, 0); (i_25423 = (i_25423 + 1.0))) {
{
Value h4_25424 = ({ Value t48058 = get(q2_25416, NM(182), SITE(30335)); element(t48058, ({ const Value t48056 = land_25411; ({ const Value t48057[] = {n3_25399, f3_25413, add(i0_25401, Value(i_25423))}; invoke(t48056, NM(1380), SITE(30336), t48057, uint32_t(3)); }); })); }); double X_25425 = (num(add(i0_25401, Value(i_25423))) * num(dx_25404));
if ((less(h4_25424, Value(0.2), 1) && less(({ Value t48061 = ({ const Value t48059[] = {K_25398, Value(X_25425), TX(2043)}; call(G.share3_2504, undefined, t48059, uint32_t(3)); }); add(t48061, ({ const Value t48060[] = {K_25398, Value(X_25425), TX(2044)}; call(G.share3_2504, undefined, t48060, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t48062 = l_25420->v; ({ const Value t48063[] = {listed({add(x02_25403, Value((i_25423 * num(SP_25405)))), ({ const Value t48064[] = {add(h4_25424, Value(({ Value t48068 = element(G.WALL2_2505, z_25400); (num(t48068) * ({ double t48067 = (0.55 + (0.5 * num(({ const Value t48065[] = {get(world_25412, NM(106), SITE(30337)), add(Value(1640.0), n3_25399), Value((num(add(i0_25401, Value(i_25423))) / 5.0))}; call(G.noise_227, undefined, t48065, uint32_t(3)); })))); (t48067 + (0.22 * num(({ const Value t48066[] = {get(world_25412, NM(106), SITE(30338)), Value(1641.0), add(i0_25401, Value(i_25423)), n3_25399}; call(G.hash_226, undefined, t48066, uint32_t(4)); })))); })); }))), z_25400}; call(PY_25410, undefined, t48064, uint32_t(2)); })})}; invoke(t48062, NM(2), SITE(30339), t48063, uint32_t(1)); }); });
} else {
(void)f2892(l_25420, c2_25407, base10_25417, css12_25408, col_25418, K_25398, L3_25409, z_25400, foot_2_25419, m3_25415);
}
}
} }
(void)f2892(l_25420, c2_25407, base10_25417, css12_25408, col_25418, K_25398, L3_25409, z_25400, foot_2_25419, m3_25415);
return undefined;
}
// put 88938
Value f3043(Value K_26788, Value Q2_26789, Value D9_26790, Value X_26791, Value z_26792, Value g_26793, Value o_26794) { Globals& G = *now_; if (missing(o_26794)) o_26794 = Value(object()); 
double pad3_26795 = ({ Value t51135 = get(D9_26790, NM(4), SITE(32170)); (num(t51135) * num(({ const Value t51134 = ({ Value t51133 = G.PAD2_2752; element(t51133, get(D9_26790, NM(56), SITE(32171))); }); truthy(t51134) ? t51134 : Value(1.06); }))); }); double m3_26796 = ({ Value t51136 = get(K_26788, NM(181), SITE(32172)); (num(t51136) / num(add(z_26792, get(K_26788, NM(285), SITE(32173))))); }); double hi_26797 = ({ Value t51138 = add(get(D9_26790, NM(182), SITE(32174)), Value(18.0)); Jmin(num(t51138), num(({ const Value t51137[] = {K_26788, z_26792}; call(G.up2_2753, undefined, t51137, uint32_t(2)); }))); });
(void)({ const Value t51139[] = {K_26788, glue({get(D9_26790, NM(56), SITE(32175)), TX(488), get(D9_26790, NM(4), SITE(32176)), TX(488), get(D9_26790, NM(182), SITE(32177)), TX(488), get(D9_26790, NM(1599), SITE(32178)), TX(488), Value(hi_26797)}), Value(pad3_26795), Value((-2.0)), Value(hi_26797), ({ const Value t51140 = K_26788; ({ const Value t51141[] = {X_26791, z_26792}; invoke(t51140, NM(296), SITE(32179), t51141, uint32_t(2)); }); }), ({ const Value t51142 = K_26788; ({ const Value t51143[] = {g_26793, z_26792}; invoke(t51142, NM(297), SITE(32180), t51143, uint32_t(2)); }); }), Value(m3_26796), Value(function(w3044, "", 1, {D9_26790}, 2)), ({ const Value t51144 = get(o_26794, NM(115), SITE(32181)); !t51144.none() ? t51144 : get(get(K_26788, NM(171), SITE(32182)), NM(203), SITE(32183)); }), o_26794}; call(G.lay_6361, undefined, t51139, uint32_t(11)); });
return undefined;
}
// r 89253
Value f3079(double i_27091, double sd_27080) { Globals& G = *now_; 
return ({ const Value t51816[] = {Value(sd_27080), Value(80.0), Value(i_27091)}; call(G.hash_226, undefined, t51816, uint32_t(3)); });
}
// rockAt 89826
Value f3152(double u_27454, Value mixc16_27437, Value day17_27444) { 
return ({ const Value t52807[] = {({ const Value t52808[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_27454)}; call(mixc16_27437, undefined, t52808, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_27444))))}; call(mixc16_27437, undefined, t52807, uint32_t(3)); });
}
// function 90234
Value w3188(const Call& c) { (void)c;   const Value PX_27699 = c.fn->held_()[0]; const double TZ2_27707 = num(c.fn->held_()[1]); const Value PY_27700 = c.fn->held_()[2];  const Value t53446 = listOf(c[0]); Value X_27721 = element(t53446, 0.0); Value H6_27722 = element(t53446, 1.0); 
return listed({({ const Value t53447[] = {X_27721, Value(TZ2_27707)}; call(PX_27699, undefined, t53447, uint32_t(2)); }), ({ const Value t53448[] = {H6_27722, Value(TZ2_27707)}; call(PY_27700, undefined, t53448, uint32_t(2)); })});
}
// css 90548
Value w3229(const Call& c) { (void)c;      
return TX(2);
}
// trail2 92897
Value f3343(Value K_28891, Value o_28892, Value x_28893, Value y_28894, Value m3_28895) { Globals& G = *now_; 
double v_28896 = std::fabs(num(({ const Value t55930 = get(o_28892, NM(167), SITE(35124)); truthy(t55930) ? t55930 : Value(0.0); })));
if (truthy(({ const Value t55932 = ({ const bool t55931 = (v_28896 < 4.0); t55931 ? Value(t55931) : get(o_28892, NM(854), SITE(35125)); }); truthy(t55932) ? t55932 : get(K_28891, NM(124), SITE(35126)); }))) {
return undefined;
}
Value X_28897 = get(o_28892, NM(77), SITE(35127)); Value roof4_28898 = ({ const Value t55933[] = {get(K_28891, NM(119), SITE(35128)), X_28897}; call(G.roofOver_2668, undefined, t55933, uint32_t(2)); });
if (truthy(({ const Value t55943 = ({ const Value t55940 = ({ const Value t55936 = roof4_28898; truthy(t55936) ? t55936 : ({ const Value t55934 = G.FLOATS_2852; ({ const Value t55935[] = {get(o_28892, NM(135), SITE(35129))}; invoke(t55934, NM(57), SITE(35130), t55935, uint32_t(1)); }); }); }); truthy(t55940) ? t55940 : get(({ Value t55939 = get(K_28891, NM(372), SITE(35131)); element(t55939, get(({ const Value t55937 = get(K_28891, NM(119), SITE(35132)); ({ const Value t55938[] = {X_28897}; invoke(t55937, NM(87), SITE(35133), t55938, uint32_t(1)); }); }), NM(89), SITE(35134))); }), NM(99), SITE(35135)); }); truthy(t55943) ? t55943 : ({ const Value t55941 = get(K_28891, NM(197), SITE(35136)); ({ const Value t55942[] = {Value(function(w3344, "", 1, {X_28897}, 2))}; invoke(t55941, NM(55), SITE(35137), t55942, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t55944 = K_28891; needObject(t55944); Value c2_28899 = get(t55944, NM(128), SITE(35138)); Value L3_28900 = get(t55944, NM(171), SITE(35139)); Value css12_28901 = get(t55944, NM(233), SITE(35140)); Value mixc16_28902 = get(t55944, NM(234), SITE(35141)); Value time_28903 = get(t55944, NM(123), SITE(35142)); Value len2_28904 = ({ const Value t55945 = get(o_28892, NM(58), SITE(35143)); truthy(t55945) ? t55945 : Value(4.5); }); Value d_28905 = ({ const Value t55946 = get(o_28892, NM(114), SITE(35144)); truthy(t55946) ? t55946 : Value(1.0); }); double much2_28906 = ({ Value t55949 = ({ const Value t55947[] = {Value((v_28896 / 32.0))}; call(G.clamp4_222, undefined, t55947, uint32_t(1)); }); (num(t55949) * (0.55 + (0.45 * num(({ const Value t55948[] = {get(get(K_28891, NM(119), SITE(35145)), NM(106), SITE(35146)), Value(3600.0), Value((num(X_28897) / 90.0))}; call(G.noise_227, undefined, t55948, uint32_t(3)); }))))); }); Value col_28907 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_28908 = (Jsign(num(({ const Value t55950 = get(o_28892, NM(167), SITE(35147)); truthy(t55950) ? t55950 : Value(1.0); }))) * num(d_28905)); Value H6_28909 = get(get(K_28891, NM(119), SITE(35148)), NM(40), SITE(35149)); bool own8_28910 = !!truthy(get(o_28892, NM(94), SITE(35150))); Value l_28911 = ({ const Value t55951[] = {get(K_28891, NM(119), SITE(35151)), (own8_28910 ? TX(1351) : ({ const Value t55952 = get(o_28892, NM(49), SITE(35152)); !t55952.none() ? t55952 : Value(5.0); })), Value((num(X_28897) - ((dir_28908 * num(len2_28904)) * 0.36))), Value((dir_28908 * v_28896)), time_28903, made(SHAPE(516), {Value((own8_28910 ? 90.0 : 36.0)), Value((own8_28910 ? 40.0 : 22.0)), Value(function(w3345, "much", 1, {Value(v_28896), K_28891}, 2)), Value(function(w3346, "r", 2, {o_28892}, 2))})}; call(G.fly2_6353, undefined, t55951, uint32_t(6)); }); Value y02_28912 = ({ const Value t55953[] = {X_28897}; call(H6_28909, undefined, t55953, uint32_t(1)); });
(void)({ const Value t55954 = c2_28899; invoke(t55954, NM(159), SITE(35153), nullptr, uint32_t(0)); });
for (Walk t55955(l_28911); t55955.next();) { Value g_28917 = t55955.now();
{
const Value t55957 = listOf(({ const Value t55956[] = {g_28917, time_28903}; call(G.place3_2638, undefined, t55956, uint32_t(2)); })); Value gx_28918 = element(t55957, 0.0); Value gh_28919 = element(t55957, 1.0); double e_28920 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_28917, NM(216), SITE(35154))))) * num(m3_28895)));
(void)({ const Value t55958 = c2_28899; ({ const Value t55959[] = {Value((num(add(x_28893, Value(((num(gx_28918) - num(X_28897)) * num(m3_28895))))) - (e_28920 / 2.0))), Value(((num(y_28894) - ((num(add(({ const Value t55960[] = {gx_28918}; call(H6_28909, undefined, t55960, uint32_t(1)); }), gh_28919)) - num(y02_28912)) * num(m3_28895))) - (e_28920 / 2.0))), Value((e_28920 * 1.3)), Value(e_28920)}; invoke(t55958, NM(214), SITE(35155), t55959, uint32_t(4)); }); });
}
}
(void)({ const Value t55965 = ({ const Value t55961[] = {({ const Value t55962[] = {({ const Value t55963 = L3_28900; ({ const Value t55964[] = {col_28907}; invoke(t55963, NM(267), SITE(35156), t55964, uint32_t(1)); }); }), G.WHITE22_2890, Value(0.1)}; call(mixc16_28902, undefined, t55962, uint32_t(3)); }), Value(0.8)}; call(css12_28901, undefined, t55961, uint32_t(2)); }); set(c2_28899, NM(25), t55965, SITE(35157)); t55965; });
(void)({ const Value t55966 = c2_28899; invoke(t55966, NM(161), SITE(35158), nullptr, uint32_t(0)); });
return undefined;
}
Value w3343(const Call& c) { (void)c;  return Value(f3343(c[0], c[1], c[2], c[3], c[4])); }
// fuji 94398
Value f3377(Value K_29105) { Globals& G = *now_; 
const Value t56369 = K_29105; needObject(t56369); Value c2_29106 = get(t56369, NM(128), SITE(35393)); Value L3_29107 = get(t56369, NM(171), SITE(35394)); Value css12_29108 = get(t56369, NM(233), SITE(35395)); Value mixc16_29109 = get(t56369, NM(234), SITE(35396)); Value world_29110 = get(t56369, NM(119), SITE(35397)); Value here3_29111 = get(t56369, NM(120), SITE(35398)); Value here__29112 = ({ const Value t56370 = world_29110; ({ const Value t56371[] = {get(K_29105, NM(77), SITE(35399))}; invoke(t56370, NM(87), SITE(35400), t56371, uint32_t(1)); }); }); Value far7_29113 = get(get(here__29112, NM(90), SITE(35401)), NM(1633), SITE(35402)); double on13_29114 = std::fabs(((2.0 * num(({ const Value t56372 = world_29110; ({ const Value t56373[] = {get(K_29105, NM(77), SITE(35403)), Value(function(w3378, "", 1, {}, 2))}; invoke(t56372, NM(302), SITE(35404), t56373, uint32_t(2)); }); }))) - 1.0));
Value X_29115 = null;
if ((on13_29114 < 0.02)) {
return undefined;
}
if (truthy(far7_29113)) {
{
Value a2_29135 = get(here__29112, NM(98), SITE(35405)); Value b_29136 = get(here__29112, NM(75), SITE(35406));
{ Value q2_29137 = undefined;
for (; truthy(({ const Value t56378 = get(get((q2_29137 = ({ const Value t56375 = world_29110; ({ const Value t56376[] = {Value((num(a2_29135) - 1.0))}; invoke(t56375, NM(87), SITE(35407), t56376, uint32_t(1)); }); })), NM(90), SITE(35408)), NM(1633), SITE(35409)); !truthy(t56378) ? t56378 : Value((({ Value t56377 = get(here__29112, NM(98), SITE(35410)); (num(t56377) - num(a2_29135)); }) < 60000.0)); })); ) {
(void)(a2_29135 = get(q2_29137, NM(98), SITE(35411)));
} }
{ Value q2_29138 = undefined;
for (; truthy(({ const Value t56383 = get(get((q2_29138 = ({ const Value t56380 = world_29110; ({ const Value t56381[] = {add(b_29136, Value(1.0))}; invoke(t56380, NM(87), SITE(35412), t56381, uint32_t(1)); }); })), NM(90), SITE(35413)), NM(1633), SITE(35414)); !truthy(t56383) ? t56383 : Value((({ Value t56382 = b_29136; (num(t56382) - num(get(here__29112, NM(75), SITE(35415)))); }) < 60000.0)); })); ) {
(void)(b_29136 = get(q2_29138, NM(75), SITE(35416)));
} }
(void)(X_29115 = Value((num(({ Value t56384 = a2_29135; add(t56384, b_29136); })) / 2.0)));
}
} else {
(void)(X_29115 = ({ const Value t56385[] = {world_29110, get(K_29105, NM(77), SITE(35417))}; call(G.placeOf_3010, undefined, t56385, uint32_t(2)); }));
}
if (looseEqual(X_29115, null)) {
return undefined;
}
double D9_29116 = (truthy(far7_29113) ? 98000.0 : 14500.0); Value x_29117 = ({ const Value t56386 = K_29105; ({ const Value t56387[] = {X_29115, Value(D9_29116)}; invoke(t56386, NM(296), SITE(35418), t56387, uint32_t(2)); }); }); double u_29118 = ((num(get(K_29105, NM(181), SITE(35419))) / D9_29116) * 1000.0);
if ((less(x_29117, Value((num(get(get(K_29105, NM(82), SITE(35420)), NM(7), SITE(35421))) - (26.0 * u_29118))), 0) || less(x_29117, add(get(K_29105, NM(300), SITE(35422)), Value((26.0 * u_29118))), 1))) {
return undefined;
}
double clear2_29119 = ({ double t56393 = ({ double t56390 = (1.0 - num(({ const Value t56388[] = {get(here3_29111, NM(186), SITE(35423)), Value(0.62), Value(0.93)}; call(G.ease_225, undefined, t56388, uint32_t(3)); }))); (t56390 * (1.0 - num(({ const Value t56389[] = {get(here3_29111, NM(103), SITE(35424)), Value(0.02), Value(0.2)}; call(G.ease_225, undefined, t56389, uint32_t(3)); })))); }); (t56393 * (1.0 - num(({ const Value t56391[] = {({ const Value t56392 = get(here3_29111, NM(1147), SITE(35425)); truthy(t56392) ? t56392 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_225, undefined, t56391, uint32_t(3)); })))); });
if ((clear2_29119 < 0.02)) {
return undefined;
}
Value d_29120 = ({ const Value t56394[] = {K_29105}; call(G.dayOf2_2953, undefined, t56394, uint32_t(1)); }); Value base10_29121 = ({ const Value t56395 = K_29105; ({ const Value t56396[] = {Value((truthy(far7_29113) ? 100.0 : 380.0)), Value(D9_29116)}; invoke(t56395, NM(297), SITE(35426), t56396, uint32_t(2)); }); }); double sun_29123 = ((std::sin(({ Value t56399 = get(get(get(K_29105, NM(321), SITE(35427)), NM(262), SITE(35428)), NM(327), SITE(35429)); (num(t56399) - (num(({ const Value t56397 = world_29110; ({ const Value t56398[] = {get(K_29105, NM(77), SITE(35430))}; invoke(t56397, NM(411), SITE(35431), t56398, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)); Value summer3_29124 = ({ const Value t56400[] = {d_29120, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_2957, undefined, t56400, uint32_t(5)); }); double al_29125 = ((clear2_29119 * on13_29114) * (truthy(far7_29113) ? 0.75 : 1.0));
Value air_29126 = (truthy(far7_29113) ? Value(0.74) : ({ const Value t56401[] = {Value(0.56), Value(0.42), ({ const Value t56402[] = {get(get(get(K_29105, NM(321), SITE(35432)), NM(262), SITE(35433)), NM(324), SITE(35434)), Value(0.05), Value(0.5)}; call(G.ease_225, undefined, t56402, uint32_t(3)); })}; call(G.mix3_223, undefined, t56401, uint32_t(3)); })); Value rock3_29127 = ({ const Value t56403[] = {({ const Value t56404[] = {({ const Value t56405 = L3_29107; ({ const Value t56406[] = {({ const Value t56407[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_29124}; call(G.rgb7_2960, undefined, t56407, uint32_t(3)); })}; invoke(t56405, NM(204), SITE(35435), t56406, uint32_t(1)); }); }), get(L3_29107, NM(274), SITE(35436)), air_29126}; call(mixc16_29109, undefined, t56404, uint32_t(3)); }), get(L3_29107, NM(78), SITE(35437)), Value((0.25 * (1.0 - num(get(L3_29107, NM(263), SITE(35438))))))}; call(mixc16_29109, undefined, t56403, uint32_t(3)); }); Value snow2_29128 = ({ const Value t56408[] = {({ const Value t56409[] = {({ const Value t56410 = L3_29107; ({ const Value t56411[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t56410, NM(204), SITE(35439), t56411, uint32_t(1)); }); }), get(L3_29107, NM(274), SITE(35440)), Value((num(air_29126) * 0.42))}; call(mixc16_29109, undefined, t56409, uint32_t(3)); }), get(L3_29107, NM(78), SITE(35441)), Value((0.5 * (1.0 - num(get(L3_29107, NM(263), SITE(35442))))))}; call(mixc16_29109, undefined, t56408, uint32_t(3)); });
Value flat10_29130 = ({ const Value t56412 = K_29105; ({ const Value t56413[] = {Value(0.0), Value(D9_29116)}; invoke(t56412, NM(297), SITE(35443), t56413, uint32_t(2)); }); });
if (!truthy(get(K_29105, NM(1472), SITE(35444)))) {
return f3381(c2_29106, al_29125, x_29117, u_29118, base10_29121, css12_29108, rock3_29127, mixc16_29109, L3_29107, d_29120, snow2_29128, far7_29113, sun_29123);
}
double w_29132 = ({ Value t56414 = get(K_29105, NM(300), SITE(35445)); (num(t56414) - num(get(get(K_29105, NM(82), SITE(35446)), NM(7), SITE(35447)))); });
(void)({ const Value t56415 = c2_29106; invoke(t56415, NM(31), SITE(35448), nullptr, uint32_t(0)); });
(void)({ const Value t56416 = c2_29106; invoke(t56416, NM(159), SITE(35449), nullptr, uint32_t(0)); });
(void)({ const Value t56417 = c2_29106; ({ const Value t56418[] = {get(get(K_29105, NM(82), SITE(35450)), NM(7), SITE(35451)), get(get(K_29105, NM(82), SITE(35452)), NM(8), SITE(35453)), Value(w_29132), Value((({ Value t56419 = get(K_29105, NM(612), SITE(35454)); (num(t56419) - num(get(get(K_29105, NM(82), SITE(35455)), NM(8), SITE(35456)))); }) + 0.5))}; invoke(t56417, NM(214), SITE(35457), t56418, uint32_t(4)); }); });
(void)({ const Value t56420 = c2_29106; invoke(t56420, NM(290), SITE(35458), nullptr, uint32_t(0)); });
(void)f3381(c2_29106, al_29125, x_29117, u_29118, base10_29121, css12_29108, rock3_29127, mixc16_29109, L3_29107, d_29120, snow2_29128, far7_29113, sun_29123);
(void)({ const Value t56421 = c2_29106; invoke(t56421, NM(38), SITE(35459), nullptr, uint32_t(0)); });
double calm2_29133 = (0.5 * (1.0 - (1.15 * num(({ const Value t56422[] = {K_29105}; call(G.roughOf_455, undefined, t56422, uint32_t(1)); })))));
if (truthy(({ const bool t56426 = ((calm2_29133 > 0.04) && !truthy(far7_29113)); !t56426 ? Value(t56426) : ({ const Value t56425 = get(({ Value t56423 = get(K_29105, NM(372), SITE(35460)); element(t56423, get(K_29105, NM(373), SITE(35461))); }), NM(421), SITE(35462)); truthy(t56425) ? t56425 : get(({ Value t56424 = get(K_29105, NM(372), SITE(35463)); element(t56424, get(K_29105, NM(375), SITE(35464))); }), NM(421), SITE(35465)); }); }))) {
{
(void)({ const Value t56427 = c2_29106; invoke(t56427, NM(31), SITE(35466), nullptr, uint32_t(0)); });
(void)({ const Value t56428 = c2_29106; invoke(t56428, NM(159), SITE(35467), nullptr, uint32_t(0)); });
(void)({ const Value t56429 = c2_29106; ({ const Value t56430[] = {get(get(K_29105, NM(82), SITE(35468)), NM(7), SITE(35469)), get(K_29105, NM(612), SITE(35470)), Value(w_29132), Value(({ Value t56431 = get(K_29105, NM(294), SITE(35471)); (num(t56431) - num(get(K_29105, NM(612), SITE(35472)))); }))}; invoke(t56429, NM(214), SITE(35473), t56430, uint32_t(4)); }); });
(void)({ const Value t56432 = c2_29106; invoke(t56432, NM(290), SITE(35474), nullptr, uint32_t(0)); });
(void)({ const Value t56433 = c2_29106; ({ const Value t56434[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat10_29130)))}; invoke(t56433, NM(1499), SITE(35475), t56434, uint32_t(6)); }); });
(void)({ const Value t56435 = c2_29106; const Value t56437 = get(t56435, NM(45), SITE(35476)); const double t56438 = (num(t56437) * calm2_29133); set(t56435, NM(45), Value(t56438), SITE(35477)); t56438; });
(void)f3381(c2_29106, al_29125, x_29117, u_29118, base10_29121, css12_29108, rock3_29127, mixc16_29109, L3_29107, d_29120, snow2_29128, far7_29113, sun_29123);
(void)({ const Value t56439 = c2_29106; invoke(t56439, NM(38), SITE(35478), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 95006
Value w3432(const Call& c) { (void)c;   const Value css12_29568 = c.fn->held_()[0]; const Value mixc16_29569 = c.fn->held_()[1]; const Value tone3_29570 = c.fn->held_()[2]; const Value z_29558 = c.fn->held_()[3]; const Value L3_29567 = c.fn->held_()[4]; const double dim12_29576 = num(c.fn->held_()[5]);  Value q2_29589 = c[0]; 
return ({ const Value t57378[] = {({ const Value t57379[] = {({ const Value t57380[] = {z_29558, ({ const Value t57381 = L3_29567; ({ const Value t57382[] = {q2_29589}; invoke(t57381, NM(267), SITE(36051), t57382, uint32_t(1)); }); })}; call(tone3_29570, undefined, t57380, uint32_t(2)); }), get(L3_29567, NM(78), SITE(36052)), Value(dim12_29576)}; call(mixc16_29569, undefined, t57379, uint32_t(3)); })}; call(css12_29568, undefined, t57378, uint32_t(1)); });
}
// function 100991
Value w3671(const Call& c) { (void)c;   const double M7_31377 = num(c.fn->held_()[0]); const double wide4_31369 = num(c.fn->held_()[1]); const Value k_31387 = c.fn->held_()[2]; const Value e_31388 = c.fn->held_()[3]; const double h4_31368 = num(c.fn->held_()[4]); const Value u_31386 = c.fn->held_()[5]; const Value put6_31372 = c.fn->held_()[6]; const Value q2_31373 = c.fn->held_()[7]; const Value side7_31367 = c.fn->held_()[8]; const double d0_31374 = num(c.fn->held_()[9]); const Value y02_31375 = c.fn->held_()[10]; const double lean5_31378 = num(c.fn->held_()[11]); const Value seed2_31370 = c.fn->held_()[12];  Value __31389 = c[0]; Value i_31390 = c[1]; 
double a2_31391 = ((num(i_31390) / M7_31377) * 6.2832); double b_31392 = ({ double t62024 = ((wide4_31369 / 2.0) * num(k_31387)); (t62024 * (0.8 + (0.4 * num(f3669(add(Value(5.0), e_31388), i_31390, seed2_31370))))); }); double y_31393 = (h4_31368 * num(add(u_31386, Value((truthy(({ const Value t62025 = e_31388; !truthy(t62025) ? t62025 : Value(less(e_31388, Value(5.0), 0)); })) ? (0.07 * (num(f3669(add(Value(12.0), e_31388), i_31390, seed2_31370)) - 0.5)) : 0.0)))));
return ({ const Value t62026[] = {q2_31373, Value(((num(side7_31367) * num(add((less(side7_31367, Value(0.0), 0) ? get(q2_31373, NM(1665), SITE(38226)) : get(q2_31373, NM(1666), SITE(38227))), Value(d0_31374)))) + (b_31392 * std::sin(a2_31391)))), Value(((num(y02_31375) - (truthy(e_31388) ? 0.0 : 6.0)) + y_31393)), Value(((b_31392 * std::cos(a2_31391)) + (((lean5_31378 * num(u_31386)) * wide4_31369) * 0.5)))}; call(put6_31372, undefined, t62026, uint32_t(4)); });
}
// function 101007
Value w3676(const Call& c) { (void)c;     Value q2_31418 = c[0]; 
return Value((truthy(get(q2_31418, NM(1667), SITE(38235))) ? 1.0 : 0.0));
}
// farms 101080
Value f3682(Value sc_31479, Value L3_31480, Value out10_31481, double S03_31482, Value len2_31483, Value free4_31484) { Globals& G = *now_; 
Value w_31485 = get(sc_31479, NM(4), SITE(38307)); Value F6_31486 = ({ Value t62132 = G.FORM2_3214; element(t62132, get(get(w_31485, NM(78), SITE(38308)), NM(49), SITE(38309))); }); Value sd_31487 = get(w_31485, NM(106), SITE(38310));
if (truthy(({ const bool t62133 = !truthy(F6_31486); t62133 ? Value(t62133) : get(w_31485, NM(92), SITE(38311)); }))) {
return undefined;
}
Value snow2_31490 = (less(get(sc_31479, NM(332), SITE(38312)), Value(0.3), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : null);
for (Walk t62134(listed({Value((-1.0)), Value(1.0)})); t62134.next();) { Value side7_31495 = t62134.now();
{ double n3_31496 = 5.0;
for (; (n3_31496 <= 7.0); (n3_31496 = (n3_31496 + 1.0))) {
{
Value z_31497 = ({ Value t62136 = G.Z4_3202; element(t62136, n3_31496); }); Value G16_31498 = ({ const Value t62137[] = {z_31497, Value(1.0)}; call(G.HOME2_3213, undefined, t62137, uint32_t(2)); });
{ double i_31499 = std::ceil((S03_31482 / num(G16_31498)));
for (; ({ double t62139 = (i_31499 * num(G16_31498)); less(Value(t62139), add(Value(S03_31482), len2_31483), 0); }); (i_31499 = (i_31499 + 1.0))) {
{
double X_31500 = (i_31499 * num(G16_31498)); double k_31501 = ({ double t62140 = i_31499; (t62140 + (less(side7_31495, Value(0.0), 1) ? G.OTHER_3203 : 0.0)); }); Value r_31502 = ({ const Value t62141[] = {sd_31487, Value((760.0 + n3_31496)), Value(k_31501)}; call(G.hash_226, undefined, t62141, uint32_t(3)); }); double p_31503 = (num(({ const Value t62142 = w_31485; ({ const Value t62143[] = {Value(X_31500), Value(function(w3685, "", 1, {}, 2))}; invoke(t62142, NM(302), SITE(38313), t62143, uint32_t(2)); }); })) * 0.8);
if (truthy(({ const bool t62149 = (((less(r_31502, Value(0.85), 1) || less(r_31502, Value(p_31503), 1)) || !truthy(({ const Value t62144[] = {Value(X_31500), Value(30.0)}; call(free4_31484, undefined, t62144, uint32_t(2)); }))) || less(({ const Value t62145 = get(sc_31479, NM(78), SITE(38314)); ({ const Value t62146[] = {Value(X_31500), z_31497}; invoke(t62145, NM(306), SITE(38315), t62146, uint32_t(2)); }); }), Value(3.0), 1)); t62149 ? Value(t62149) : ({ const Value t62147 = get(get(sc_31479, NM(78), SITE(38316)), NM(334), SITE(38317)); ({ const Value t62148[] = {Value(X_31500), z_31497}; invoke(t62147, NM(488), SITE(38318), t62148, uint32_t(2)); }); }); }))) {
continue;
}
Value q2_31504 = ({ const Value t62150 = sc_31479; ({ const Value t62151[] = {Value(X_31500), out10_31481}; invoke(t62150, NM(173), SITE(38319), t62151, uint32_t(2)); }); }); double o_31505 = (num(side7_31495) * (less(side7_31495, Value(0.0), 0) ? (num(z_31497) - 30.0) : (num(add(get(q2_31504, NM(1666), SITE(38320)), z_31497)) - 47.5)));
if ((less(side7_31495, Value(0.0), 0) && !equal(({ const Value t62152 = sc_31479; ({ const Value t62153[] = {Value(X_31500), z_31497, ({ const Value t62154 = sc_31479; ({ const Value t62155[] = {q2_31504, side7_31495, Value(std::fabs(o_31505)), Value(X_31500)}; invoke(t62154, NM(1166), SITE(38321), t62155, uint32_t(4)); }); })}; invoke(t62152, NM(1472), SITE(38322), t62153, uint32_t(3)); }); }), null))) {
continue;
}
const Value t62156 = listOf(F6_31486); Value walls2_31507 = element(t62156, 0.0); Value roofs_31508 = element(t62156, 1.0); Value H6_31509 = element(t62156, 2.0); Value R3_31510 = element(t62156, 3.0); Value w0_31511 = element(t62156, 4.0); Value w1_31512 = element(t62156, 5.0); Value eaves_31513 = element(t62156, 6.0); Value wood4_31514 = element(t62156, 7.0); bool big3_31515 = less(r_31502, Value((p_31503 * 0.5)), 0);
Value v_31516 = ({ const Value t62157[] = {q2_31504, Value(o_31505)}; call(G.bow2_3193, undefined, t62157, uint32_t(2)); });
Box* y02_31518 = box(Value(0.0));

Value W8_31522 = add(w0_31511, Value((num(w1_31512) * num(f3686(0.0, sd_31487, k_31501))))); Value u_31523 = f3686(1.0, sd_31487, k_31501); Value wall4_31524 = f3683(walls2_31507, u_31523); Value roof4_31525 = f3683(roofs_31508, f3686(2.0, sd_31487, k_31501)); double deep4_31526 = (truthy(eaves_31513) ? 8.0 : 11.0);
(void)f3690(Value(0.0), W8_31522, 0.0, deep4_31526, H6_31509, R3_31510, wall4_31524, roof4_31525, eaves_31513, snow2_31490, y02_31518, out10_31481, L3_31480, wood4_31514, sc_31479, q2_31504, v_31516, side7_31495, X_31500);
Value lamp8_31527 = f3688(Value((num(W8_31522) * 0.3)), (-0.3), Value(1.7), q2_31504, v_31516, side7_31495, y02_31518, out10_31481);
if ((big3_31515 && !equal(get(get(w_31485, NM(78), SITE(38323)), NM(49), SITE(38324)), TX(53)))) {
(void)({ Value t62159 = add(W8_31522, Value(3.0)); Value t62160 = ({ Value t62158 = add(W8_31522, Value(3.0)); add(t62158, Value((num(W8_31522) * 1.1))); }); double t62161 = (num(H6_31509) * 0.8); f3690(t62159, t62160, 2.0, 11.0, Value(t62161), Value(2.2), ((equal(get(get(w_31485, NM(78), SITE(38325)), NM(49), SITE(38326)), TX(35)) && less(u_31523, Value(0.5), 0)) ? listed({Value(156.0), Value(98.0), Value(78.0)}) : f3684(wall4_31524, 0.86)), roof4_31525, Value(1.0), snow2_31490, y02_31518, out10_31481, L3_31480, wood4_31514, sc_31479, q2_31504, v_31516, side7_31495, X_31500); });
} else {
if (big3_31515) {
(void)({ Value t62162 = add(W8_31522, Value(3.0)); Value t62163 = add(W8_31522, Value(7.5)); f3690(t62162, t62163, 1.0, 6.0, Value(2.5), Value(2.0), f3684(wall4_31524, 0.96), roof4_31525, eaves_31513, snow2_31490, y02_31518, out10_31481, L3_31480, wood4_31514, sc_31479, q2_31504, v_31516, side7_31495, X_31500); });
}
}
if (less(({ const Value t62164[] = {sd_31487, Value(761.0), Value(k_31501), Value(n3_31496)}; call(G.hash_226, undefined, t62164, uint32_t(4)); }), Value(0.55), 0)) {
(void)({ const Value t62165 = get(out10_31481, NM(258), SITE(38327)); ({ const Value t62166[] = {made(SHAPE(572), {lamp8_31527, Value(0.55), listed({Value(1.0), Value(0.77), Value(0.48)}), Value(0.55)})}; invoke(t62165, NM(2), SITE(38328), t62166, uint32_t(1)); }); });
}
}
} }
}
} }
}
return undefined;
}
// function 102098
Value w3754(const Call& c) { (void)c;     Value u_32072 = c[0]; 
return Value((1.0 - num(u_32072)));
}
// g 102125
double f3757(double v_32111, double s__32112, double w0_32095) { 
return (((s__32112 * w0_32095) * 0.5) * Jpow((1.0 - (v_32111 / 5.0)), 0.7));
}
// function 104844
Value w3858(const Call& c) { (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value R3_32662 = c.fn->held_()[1]; const Value out10_32660 = c.fn->held_()[2];  Value i_32859 = c[0]; Value X_32860 = c[1]; Value h4_32861 = c[2]; 
(void)f3829(X_32860, 0.74, 0.035, out10_32660, L3_32661, R3_32662);
for (Walk t64207(({ const Value t64210 = listed({listed({L3_32661, Value((-1.85))}), listed({Value((-1.85)), R3_32662})}); invoke(t64210, NM(51), SITE(39267), nullptr, uint32_t(0)); })); t64207.next();) { const Value t64208 = listOf(t64207.now()); Value j_32862 = element(t64208, 0.0); const Value t64209 = listOf(element(t64208, 1.0)); Value o0_32863 = element(t64209, 0.0); Value o1_32864 = element(t64209, 1.0);
{
double v_32865 = (0.965 + (0.07 * num(({ const Value t64211[] = {j_32862}; call(h4_32861, undefined, t64211, uint32_t(1)); }))));
(void)({ const Value t64212 = out10_32660; ({ const Value t64213[] = {made(SHAPE(583), {listed({listed({X_32860, o0_32863}), listed({add(X_32860, Value(8.0)), o0_32863}), listed({add(X_32860, Value(8.0)), o1_32864}), listed({X_32860, o1_32864})}), listed({Value(v_32865), Value(v_32865), Value(v_32865)})})}; invoke(t64212, NM(2), SITE(39268), t64213, uint32_t(1)); }); });
if (less(({ const Value t64214[] = {j_32862, Value(1.0)}; call(h4_32861, undefined, t64214, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t64219 = add(X_32860, Value((6.0 * num(({ const Value t64215[] = {j_32862, Value(2.0)}; call(h4_32861, undefined, t64215, uint32_t(2)); }))))); Value t64220 = add(o0_32863, Value((3.6 * num(({ const Value t64216[] = {j_32862, Value(3.0)}; call(h4_32861, undefined, t64216, uint32_t(2)); }))))); double t64221 = (0.5 + (1.4 * num(({ const Value t64217[] = {j_32862, Value(4.0)}; call(h4_32861, undefined, t64217, uint32_t(2)); })))); double t64222 = (0.3 + (0.8 * num(({ const Value t64218[] = {j_32862, Value(5.0)}; call(h4_32861, undefined, t64218, uint32_t(2)); })))); f3826(t64219, t64220, t64221, t64222, listed({Value(0.86), Value(0.86), Value(0.87)}), MISSING, out10_32660); });
}
}
}
return undefined;
}
// function 107040
Value w3923(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_33395 = c.fn->held_()[0]; const Value L3_33399 = c.fn->held_()[1]; const Value roofs_33401 = c.fn->held_()[2];  Value r_33409 = c[0]; Value i_33410 = c[1]; 
Value up6_33411 = ({ const Value t65281[] = {get(r_33409, NM(221), SITE(39899)), ({ Value t65282 = get(r_33409, NM(224), SITE(39900)); add(t65282, Value((0.16 * num(get(r_33409, NM(182), SITE(39901)))))); })}; call(G.span5_3406, undefined, t65281, uint32_t(2)); });
if (truthy(({ const Value t65297 = ({ const Value t65293 = ({ const Value t65291 = ({ const Value t65290 = ({ const Value t65289 = ({ const Value t65288 = ({ const Value t65287 = ({ const bool t65284 = (({ Value t65283 = get(r_33409, NM(13), SITE(39902)); less(t65283, Value((0.3 * num(get(r_33409, NM(450), SITE(39903))))), 0); }) && less(get(r_33409, NM(4), SITE(39904)), Value(5.0), 1)); !t65284 ? Value(t65284) : up6_33411; }); !truthy(t65287) ? t65287 : Value(({ double t65286 = ({ Value t65285 = element(up6_33411, 1.0); (num(t65285) - num(element(up6_33411, 0.0))); }); (t65286 > (0.985 * num(get(r_33409, NM(4), SITE(39905))))); })); }); truthy(t65288) ? t65288 : get(r_33409, NM(851), SITE(39906)); }); truthy(t65289) ? t65289 : get(r_33409, NM(1274), SITE(39907)); }); truthy(t65290) ? t65290 : Value(less(get(r_33409, NM(4), SITE(39908)), Value(1.8), 0)); }); truthy(t65291) ? t65291 : Value(less(get(r_33409, NM(182), SITE(39909)), Value(0.7), 0)); }); truthy(t65293) ? t65293 : Value(({ Value t65292 = get(r_33409, NM(224), SITE(39910)); less(t65292, add(get(r_33409, NM(236), SITE(39911)), Value(1.3)), 0); })); }); truthy(t65297) ? t65297 : Value(({ Value t65296 = get(r_33409, NM(161), SITE(39912)); less(t65296, Value(((({ Value t65294 = get(r_33409, NM(182), SITE(39913)); less(t65294, get(r_33409, NM(4), SITE(39914)), 1); }) && ({ Value t65295 = get(r_33409, NM(13), SITE(39915)); less(t65295, Value((0.2 * num(get(r_33409, NM(450), SITE(39916))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean5_33412 = ({ Value t65298 = get(r_33409, NM(13), SITE(39917)); less(t65298, Value((num(get(r_33409, NM(450), SITE(39918))) * 0.985)), 0); }); bool flat10_33413 = (equal(lengthOf(get(r_33409, NM(221), SITE(39919)), SITE(39920)), Value(4.0)) && less(get(r_33409, NM(161), SITE(39921)), Value(0.97), 1)); Value told5_33414 = ({ Value t65300; t65300 = ({ const Value t65301 = get(notes_33395, NM(230), SITE(39922)); if (t65301.none()) goto L65299; ({ const Value t65302[] = {Value(function(w3924, "", 1, {r_33409}, 2))}; invoke(t65301, NM(55), SITE(39923), t65302, uint32_t(1)); }); }); L65299: t65300; });
Value best2_33415 = null; double d_33416 = 0.95;
if (((((lean5_33412 && ({ Value t65303 = get(r_33409, NM(182), SITE(39924)); less(t65303, Value((0.5 * num(get(r_33409, NM(4), SITE(39925))))), 1); })) && less(get(r_33409, NM(161), SITE(39926)), Value(0.7), 1)) && !truthy(({ const Value t65304[] = {r_33409}; call(G.taper2_3417, undefined, t65304, uint32_t(1)); }))) || ((({ Value t65305 = get(r_33409, NM(182), SITE(39927)); less(t65305, Value((1.6 * num(get(r_33409, NM(4), SITE(39928))))), 1); }) && ({ Value t65306 = get(r_33409, NM(13), SITE(39929)); less(t65306, Value((0.3 * num(get(r_33409, NM(450), SITE(39930))))), 1); })) && less(get(r_33409, NM(4), SITE(39931)), Value(6.0), 1)))) {
return undefined;
}
{ double e_33419 = Jmax(0.0, (num(i_33410) - 60.0));
for (; ({ double t65309 = e_33419; (t65309 < ({ Value t65308 = lengthOf(L3_33399, SITE(39932)); Jmin(num(t65308), num(add(i_33410, Value(7.0)))); })); }); (e_33419 = (e_33419 + 1.0))) {
{
Value q2_33420 = element(L3_33399, e_33419);
if (((equal(Value(e_33419), i_33410) || !f3922(q2_33420)) || less(get(q2_33420, NM(182), SITE(39933)), Value(1.5), 0))) {
continue;
}
Value g_33421 = ({ const Value t65310[] = {Value(({ Value t65311 = get(q2_33420, NM(225), SITE(39934)); (num(t65311) - num(get(r_33409, NM(224), SITE(39935)))); }))}; call(G.abs10_3404, undefined, t65310, uint32_t(1)); });
if (((((lean5_33412 && ({ Value t65312 = get(r_33409, NM(13), SITE(39936)); less(t65312, Value((0.3 * num(get(r_33409, NM(450), SITE(39937))))), 0); })) && less(lengthOf(get(r_33409, NM(221), SITE(39938)), SITE(39939)), Value(6.0), 0)) && less(get(r_33409, NM(4), SITE(39940)), Value(3.5), 1)) && less(({ const Value t65313[] = {get(q2_33420, NM(128), SITE(39941)), get(r_33409, NM(128), SITE(39942))}; call(G.far4_3410, undefined, t65313, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t65314 = get(r_33409, NM(794), SITE(39943)); equal(t65314, ({ 0.0; undefined; })); })) {
(void)({ const Value t65316 = ({ const Value t65315[] = {r_33409}; call(G.curled_3415, undefined, t65315, uint32_t(1)); }); set(r_33409, NM(794), t65316, SITE(39944)); t65316; });
}
if (truthy(({ const Value t65327 = ({ const Value t65323 = ({ const Value t65322 = ({ const Value t65320 = ({ const Value t65319 = ({ const Value t65318 = ({ const Value t65317 = get(r_33409, NM(794), SITE(39945)); !truthy(t65317) ? t65317 : Value(lean5_33412); }); !truthy(t65318) ? t65318 : Value(less(get(q2_33420, NM(4), SITE(39946)), Value(4.5), 1)); }); !truthy(t65319) ? t65319 : Value(less(get(q2_33420, NM(224), SITE(39947)), Value(1.35), 0)); }); !truthy(t65320) ? t65320 : Value(less(get(q2_33420, NM(161), SITE(39948)), Value(0.9), 1)); }); !truthy(t65322) ? t65322 : Value(less(({ const Value t65321[] = {get(q2_33420, NM(128), SITE(39949)), get(r_33409, NM(128), SITE(39950))}; call(G.far4_3410, undefined, t65321, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t65323) ? t65323 : Value(less(g_33421, Value(d_33416), 2)); }); !truthy(t65327) ? t65327 : Value(({ Value t65326 = ({ const Value t65324[] = {get(q2_33420, NM(222), SITE(39951)), get(q2_33420, NM(223), SITE(39952)), get(r_33409, NM(222), SITE(39953)), get(r_33409, NM(223), SITE(39954))}; call(G.cross3_3413, undefined, t65324, uint32_t(4)); }); less(t65326, Value((0.85 * ({ Value t65325 = get(q2_33420, NM(4), SITE(39955)); Jmax(num(t65325), num(get(r_33409, NM(4), SITE(39956)))); }))), 1); })); }))) {
{
(void)({ const double t65328 = 1.0; set(r_33409, NM(1718), Value(t65328), SITE(39957)); t65328; });
(void)(best2_33415 = null);
break;
}
}
if (((less(g_33421, Value(d_33416), 1) || ({ Value t65331 = ({ const Value t65329[] = {get(q2_33420, NM(222), SITE(39958)), get(q2_33420, NM(223), SITE(39959)), get(r_33409, NM(222), SITE(39960)), get(r_33409, NM(223), SITE(39961))}; call(G.cross3_3413, undefined, t65329, uint32_t(4)); }); less(t65331, Value((0.72 * ({ Value t65330 = get(q2_33420, NM(4), SITE(39962)); Jmax(num(t65330), num(get(r_33409, NM(4), SITE(39963)))); }))), 0); })) || ({ Value t65332 = get(q2_33420, NM(225), SITE(39964)); less(t65332, Value((num(get(r_33409, NM(225), SITE(39965))) - 0.4)), 1); }))) {
continue;
}
if ((flat10_33413 && ((less(({ const Value t65333[] = {get(q2_33420, NM(128), SITE(39966)), get(r_33409, NM(128), SITE(39967))}; call(G.far4_3410, undefined, t65333, uint32_t(2)); }), Value(26.0), 0) || less(get(r_33409, NM(182), SITE(39968)), Value(1.1), 0)) || ({ Value t65334 = get(r_33409, NM(182), SITE(39969)); less(t65334, Value((num(get(q2_33420, NM(4), SITE(39970))) * 0.5)), 1); })))) {
continue;
}
if ((!lean5_33412 && !flat10_33413)) {
continue;
}
if (truthy(({ const Value t65338 = ({ const Value t65336 = told5_33414; !truthy(t65336) ? t65336 : Value((flat10_33413 || less(({ const Value t65335[] = {get(q2_33420, NM(128), SITE(39971)), get(r_33409, NM(128), SITE(39972))}; call(G.far4_3410, undefined, t65335, uint32_t(2)); }), Value(34.0), 0))); }); !truthy(t65338) ? t65338 : Value(less(({ const Value t65337[] = {L3_33399, r_33409}; call(G.lit32_3414, undefined, t65337, uint32_t(2)); }), Value(4.0), 0)); }))) {
{
(void)({ const double t65339 = 1.0; set(r_33409, NM(1712), Value(t65339), SITE(39973)); t65339; });
(void)(best2_33415 = null);
break;
}
}
(void)(d_33416 = (num(g_33421) - (less(Value(e_33419), i_33410, 0) ? 0.05 : 0.0)));
(void)(best2_33415 = q2_33420);
}
} }
if (truthy(({ const Value t65342 = best2_33415; !truthy(t65342) ? t65342 : Value(!truthy(({ const Value t65340 = roofs_33401; ({ const Value t65341[] = {best2_33415}; invoke(t65340, NM(57), SITE(39974), t65341, uint32_t(1)); }); }))); }))) {
{
Value n3_33422 = lengthOf(({ const Value t65343 = L3_33399; ({ const Value t65344[] = {Value(function(w3925, "", 1, {r_33409}, 2))}; invoke(t65343, NM(52), SITE(39975), t65344, uint32_t(1)); }); }), SITE(39976));
if ((flat10_33413 && less(n3_33422, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t65345 = roofs_33401; ({ const Value t65346[] = {best2_33415, r_33409}; invoke(t65345, NM(179), SITE(39977), t65346, uint32_t(2)); }); });
(void)({ const Value t65347 = best2_33415; set(r_33409, NM(1711), t65347, SITE(39978)); t65347; });
}
}
return undefined;
}
// clear2 107293
bool f3940(Value i_33510, Value j_33511, Value box10_33504) { Globals& G = *now_; 
return less(({ const Value t65538[] = {element(element(box10_33504, i_33510), 0.0), element(element(box10_33504, i_33510), 1.0), element(element(box10_33504, j_33511), 0.0), element(element(box10_33504, j_33511), 1.0)}; call(G.cross3_3413, undefined, t65538, uint32_t(4)); }), Value(0.15), 1);
}
// function 107575
Value w3974(const Call& c) { (void)c;   const Value s2_33588 = c.fn->held_()[0]; const double N8_33661 = num(c.fn->held_()[1]);  Value __33668 = c[0]; Value i_33669 = c[1]; 
return ({ Value t66021 = get(s2_33588, NM(222), SITE(40695)); add(t66021, Value(({ Value t66020 = get(s2_33588, NM(4), SITE(40696)); (num(t66020) * (0.5 - (0.5 * std::cos(((M_PI * num(i_33669)) / N8_33661))))); }))); });
}
// back5 107745
Value f4021(Value x_33900, Value sx_33901, Value n3_33902, Value col2_33903, Value s2_33588, Box* B12_33600, Box* D9_33601, Value tone3_33569, Value V3_33570, Box* at14_33594) { Globals& G = *now_; 
Value o_33904 = add(x_33900, Value((num(sx_33901) * 0.03))); Value d_33907 = add(B12_33600->v, Value((num(D9_33601->v) * (0.5 + (0.25 * num(f4022(1.0, s2_33588, sx_33901))))))); Value y_33908 = get(s2_33588, NM(224), SITE(40800)); double top2_33909 = ({ Value t66166 = get(s2_33588, NM(225), SITE(40801)); Jmin(num(t66166), num(add(y_33908, get(s2_33588, NM(182), SITE(40802))))); });
(void)({ Value t66168 = add(B12_33600->v, D9_33601->v); Value t66169 = add(y_33908, Value(0.45)); f4023(B12_33600->v, t66168, y_33908, t66169, ({ const Value t66167[] = {col2_33903, Value(0.7)}; call(G.dark3_3434, undefined, t66167, uint32_t(2)); }), o_33904, n3_33902, V3_33570, at14_33594); });
(void)({ Value t66171 = add(B12_33600->v, D9_33601->v); f4023(B12_33600->v, t66171, Value((top2_33909 - 0.28)), Value(top2_33909), ({ const Value t66170[] = {col2_33903, Value(0.82)}; call(G.dark3_3434, undefined, t66170, uint32_t(2)); }), o_33904, n3_33902, V3_33570, at14_33594); });
(void)({ double t66173 = (num(d_33907) - 0.62); Value t66174 = add(d_33907, Value(0.62)); Value t66175 = add(y_33908, Value(2.2)); f4023(Value(t66173), t66174, y_33908, t66175, ({ const Value t66172[] = {col2_33903, Value(0.55)}; call(G.dark3_3434, undefined, t66172, uint32_t(2)); }), o_33904, n3_33902, V3_33570, at14_33594); });
(void)({ double t66181 = (num(d_33907) - 0.5); Value t66182 = add(d_33907, Value(0.5)); Value t66183 = add(y_33908, Value(2.1)); f4023(Value(t66181), t66182, y_33908, t66183, ({ const Value t66180 = ({ Value t66177; t66177 = ({ const Value t66178 = get(tone3_33569, NM(861), SITE(40803)); if (t66178.none()) goto L66176; element(t66178, (less(f4022(2.0, s2_33588, sx_33901), Value(0.5), 0) ? 0.0 : 1.0)); }); L66176: t66177; }); truthy(t66180) ? t66180 : ({ const Value t66179[] = {col2_33903, Value(0.7)}; call(G.dark3_3434, undefined, t66179, uint32_t(2)); }); }), o_33904, n3_33902, V3_33570, at14_33594); });
Value e2_33910 = add(B12_33600->v, Value((num(D9_33601->v) * (0.16 + (0.14 * num(f4022(3.0, s2_33588, sx_33901)))))));
(void)({ Value t66186 = add(e2_33910, Value(1.2)); Value t66187 = add(y_33908, Value(1.75)); Value t66188 = add(y_33908, Value(2.35)); f4023(e2_33910, t66186, t66187, t66188, ({ const Value t66184[] = {({ const Value t66185 = get(tone3_33569, NM(891), SITE(40804)); truthy(t66185) ? t66185 : col2_33903; }), Value(0.38)}; call(G.dark3_3434, undefined, t66184, uint32_t(2)); }), o_33904, n3_33902, V3_33570, at14_33594); });
return undefined;
}
// portrait 109222
Value f4149(Value c2_34693, Value x_34694, Value y_34695, Value m3_34696, Value q2_34697, Value tone3_34698, Value line8_34699, Value time_34700) { Globals& G = *now_; if (missing(time_34700)) time_34700 = Value(0.0); 
Value o_34701 = made(SHAPE(615), {({ const Value t67485 = ({ const Value t67484 = get(q2_34697, NM(114), SITE(41840)); !t67484.none() ? t67484 : get(q2_34697, NM(918), SITE(41841)); }); !t67485.none() ? t67485 : Value(1.0); }), get(q2_34697, NM(111), SITE(41842)), get(q2_34697, NM(336), SITE(41843)), time_34700, line8_34699, Value(0.75), get(q2_34697, NM(49), SITE(41844)), get(q2_34697, NM(177), SITE(41845)), Value((less(get(q2_34697, NM(112), SITE(41846)), Value(4.4), 1) && less(m3_34696, Value(18.0), 0)))});
if (((equal(get(q2_34697, NM(135), SITE(41847)), TX(1106)) || equal(get(q2_34697, NM(135), SITE(41848)), TX(696))) || equal(get(q2_34697, NM(135), SITE(41849)), TX(513)))) {
(void)({ Value t67494 = get(q2_34697, NM(135), SITE(41850)); f737(c2_34693, t67494, x_34694, y_34695, m3_34696, ({ Obj* t67486 = object(10); copyInto(t67486, o_34701); t67486->put(NM(291), tone3_34698); t67486->put(NM(267), tone3_34698); t67486->put(NM(161), ({ const Value t67487[] = {TX(2458)}; call(tone3_34698, undefined, t67487, uint32_t(1)); })); t67486->put(NM(315), ({ const Value t67488[] = {TX(2459)}; call(tone3_34698, undefined, t67488, uint32_t(1)); })); t67486->put(NM(787), ({ const Value t67489[] = {TX(2460)}; call(tone3_34698, undefined, t67489, uint32_t(1)); })); t67486->put(NM(761), (({ Value t67491 = get(q2_34697, NM(111), SITE(41852)); equal(t67491, ({ 0.0; undefined; })); }) ? ({ const Value t67490 = get(q2_34697, NM(761), SITE(41851)); truthy(t67490) ? t67490 : Value(0.0); }) : Value(0.0))); t67486->put(NM(764), get(q2_34697, NM(764), SITE(41853))); t67486->put(NM(785), ({ const Value t67493 = get(q2_34697, NM(785), SITE(41854)); !truthy(t67493) ? t67493 : ({ const Value t67492[] = {TX(1340)}; call(tone3_34698, undefined, t67492, uint32_t(1)); }); })); t67486->put(NM(754), Value((num(time_34700) * 2.0))); Value{t67486}; })); });
} else {
if ((equal(get(q2_34697, NM(135), SITE(41855)), TX(1038)) || equal(get(q2_34697, NM(135), SITE(41856)), TX(1028)))) {
{
(void)({ double t67499 = (num(m3_34696) * (equal(get(q2_34697, NM(135), SITE(41857)), TX(1038)) ? 1.18 : 1.0)); f737(c2_34693, TX(1028), x_34694, y_34695, Value(t67499), ({ Obj* t67495 = object(6); copyInto(t67495, o_34701); t67495->put(NM(291), tone3_34698); t67495->put(NM(267), tone3_34698); t67495->put(NM(161), ({ const Value t67496[] = {TX(2461)}; call(tone3_34698, undefined, t67496, uint32_t(1)); })); t67495->put(NM(315), ({ const Value t67497[] = {TX(2462)}; call(tone3_34698, undefined, t67497, uint32_t(1)); })); t67495->put(NM(761), ({ const Value t67498 = get(q2_34697, NM(761), SITE(41858)); truthy(t67498) ? t67498 : Value(0.0); })); Value{t67495}; })); });
if (equal(get(q2_34697, NM(135), SITE(41859)), TX(1038))) {
{
double e_34702 = ((num(get(o_34701, NM(114), SITE(41860))) * num(m3_34696)) * 1.18);
(void)f4150(listed({listed({Value((-0.13)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.37)), Value(0.53)}), listed({Value((-0.43)), Value(0.43)}), listed({Value((-0.41)), Value(0.3)}), listed({Value((-0.3)), Value(0.24)}), listed({Value((-0.16)), Value(0.2)})}), TX(2463), tone3_34698, c2_34693, x_34694, e_34702, y_34695, m3_34696);
(void)f4150(listed({listed({Value(0.09), Value(0.47)}), listed({Value(0.1), Value(0.53)}), listed({Value(0.13), Value(0.49)}), listed({Value(0.15), Value(0.54)}), listed({Value(0.17), Value(0.49)}), listed({Value(0.19), Value(0.51)}), listed({Value(0.19), Value(0.45)})}), TX(2464), tone3_34698, c2_34693, x_34694, e_34702, y_34695, m3_34696);
}
}
}
} else {
if (equal(get(q2_34697, NM(135), SITE(41861)), TX(2054))) {
{
double e_34709 = (num(get(o_34701, NM(114), SITE(41862))) * num(m3_34696)); Value g_34711 = TX(2465);
(void)({ const Value t67501 = ({ const Value t67500[] = {TX(2466)}; call(tone3_34698, undefined, t67500, uint32_t(1)); }); set(c2_34693, NM(25), t67501, SITE(41863)); t67501; });
(void)({ const Value t67502 = c2_34693; invoke(t67502, NM(159), SITE(41864), nullptr, uint32_t(0)); });
for (Walk t67503(({ const Value t67506 = listed({listed({Value((-0.28)), Value(0.44)}), listed({Value(0.36), Value(0.47)}), listed({Value(0.42), Value(0.78)}), listed({Value((-0.33)), Value(0.84)})}); invoke(t67506, NM(51), SITE(41865), nullptr, uint32_t(0)); })); t67503.next();) { const Value t67504 = listOf(t67503.now()); Value i_34718 = element(t67504, 0.0); const Value t67505 = listOf(element(t67504, 1.0)); Value a2_34719 = element(t67505, 0.0); Value b_34720 = element(t67505, 1.0);
if (truthy(i_34718)) { (void)({ const Value t67507 = c2_34693; ({ const Value t67508[] = {add(x_34694, Value((num(a2_34719) * e_34709))), Value((num(y_34695) - (num(b_34720) * num(m3_34696))))}; invoke(t67507, NM(165), SITE(41866), t67508, uint32_t(2)); }); });
 } else { (void)({ const Value t67509 = c2_34693; ({ const Value t67510[] = {add(x_34694, Value((num(a2_34719) * e_34709))), Value((num(y_34695) - (num(b_34720) * num(m3_34696))))}; invoke(t67509, NM(166), SITE(41867), t67510, uint32_t(2)); }); });
 }
}
(void)({ const Value t67511 = c2_34693; invoke(t67511, NM(161), SITE(41868), nullptr, uint32_t(0)); });
(void)({ const Value t67513 = ({ const Value t67512[] = {TX(2467)}; call(tone3_34698, undefined, t67512, uint32_t(1)); }); set(c2_34693, NM(25), t67513, SITE(41869)); t67513; });
(void)({ const Value t67514 = c2_34693; invoke(t67514, NM(159), SITE(41870), nullptr, uint32_t(0)); });
for (Walk t67515(({ const Value t67518 = listed({listed({Value((-0.34)), Value(0.7)}), listed({Value(0.1), Value(0.62)}), listed({Value(0.44), Value(0.76)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.1), Value(1.1)}), listed({Value((-0.36)), Value(1.02)})}); invoke(t67518, NM(51), SITE(41871), nullptr, uint32_t(0)); })); t67515.next();) { const Value t67516 = listOf(t67515.now()); Value i_34721 = element(t67516, 0.0); const Value t67517 = listOf(element(t67516, 1.0)); Value a2_34722 = element(t67517, 0.0); Value b_34723 = element(t67517, 1.0);
if (truthy(i_34721)) { (void)({ const Value t67519 = c2_34693; ({ const Value t67520[] = {add(x_34694, Value((num(a2_34722) * e_34709))), Value((num(y_34695) - (num(b_34723) * num(m3_34696))))}; invoke(t67519, NM(165), SITE(41872), t67520, uint32_t(2)); }); });
 } else { (void)({ const Value t67521 = c2_34693; ({ const Value t67522[] = {add(x_34694, Value((num(a2_34722) * e_34709))), Value((num(y_34695) - (num(b_34723) * num(m3_34696))))}; invoke(t67521, NM(166), SITE(41873), t67522, uint32_t(2)); }); });
 }
}
(void)({ const Value t67523 = c2_34693; invoke(t67523, NM(161), SITE(41874), nullptr, uint32_t(0)); });
(void)({ const Value t67525 = ({ const Value t67524 = TX(82); set(c2_34693, NM(157), t67524, SITE(41875)); t67524; }); set(c2_34693, NM(156), t67525, SITE(41876)); t67525; });
(void)f4152(listed({listed({Value((-0.42)), Value(0.2)}), listed({Value(0.44), Value(0.2)}), listed({Value(0.36), Value(0.32)}), listed({Value((-0.3)), Value(0.42)})}), 0.03, g_34711, tone3_34698, c2_34693, m3_34696, x_34694, e_34709, y_34695);
(void)f4152(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value(0.5), Value(0.84)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.3)), Value(0.42)}), listed({Value((-0.4)), Value(0.95)})}), 0.026, g_34711, tone3_34698, c2_34693, m3_34696, x_34694, e_34709, y_34695);
{ double i_34724 = 1.0;
for (; (i_34724 < 7.0); (i_34724 = (i_34724 + 1.0))) {
{
double u_34725 = (i_34724 / 7.0);
(void)f4152(listed({listed({Value(((-0.4) + (0.9 * u_34725))), Value((0.95 - (0.11 * u_34725)))}), listed({Value(((-0.3) + (0.7 * u_34725))), Value((0.42 + (0.04 * u_34725)))})}), 0.011, g_34711, tone3_34698, c2_34693, m3_34696, x_34694, e_34709, y_34695);
}
} }
for (Walk t67527(listed({Value(0.3), Value(0.62)})); t67527.next();) { Value v_34726 = t67527.now();
(void)f4152(listed({listed({Value(((-0.3) - (0.1 * num(v_34726)))), Value((0.42 + (0.53 * num(v_34726))))}), listed({Value((0.4 + (0.1 * num(v_34726)))), Value((0.46 + (0.38 * num(v_34726))))})}), 0.011, g_34711, tone3_34698, c2_34693, m3_34696, x_34694, e_34709, y_34695);
}
(void)f4152(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value((-0.55)), Value(1.02)})}), 0.04, TX(2468), tone3_34698, c2_34693, m3_34696, x_34694, e_34709, y_34695);
for (Walk t67528(listed({Value((-0.36)), Value(0.4)})); t67528.next();) { Value a2_34727 = t67528.now();
{
(void)({ const Value t67530 = ({ const Value t67529[] = {TX(2469)}; call(tone3_34698, undefined, t67529, uint32_t(1)); }); set(c2_34693, NM(25), t67530, SITE(41877)); t67530; });
(void)({ const Value t67531 = c2_34693; invoke(t67531, NM(159), SITE(41878), nullptr, uint32_t(0)); });
(void)({ const Value t67532 = c2_34693; ({ const Value t67533[] = {add(x_34694, Value((num(a2_34727) * e_34709))), Value((num(y_34695) - (0.07 * num(m3_34696)))), Value((0.07 * num(m3_34696))), Value(0.0), Value(G.TAU57_3492)}; invoke(t67532, NM(175), SITE(41879), t67533, uint32_t(5)); }); });
(void)({ const Value t67534 = c2_34693; invoke(t67534, NM(161), SITE(41880), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(get(q2_34697, NM(135), SITE(41881)), TX(2470))) {
{
double e_34728 = (num(get(o_34701, NM(114), SITE(41882))) * num(m3_34696));
(void)f4154((-0.72), 0.3, 0.16, 0.82, TX(2471), tone3_34698, c2_34693, x_34694, e_34728, y_34695, m3_34696, line8_34699);
(void)f4154(0.3, 0.78, 0.16, 0.5, TX(2471), tone3_34698, c2_34693, x_34694, e_34728, y_34695, m3_34696, line8_34699);
(void)f4154((-0.72), 0.78, 0.1, 0.18, TX(2472), tone3_34698, c2_34693, x_34694, e_34728, y_34695, m3_34696, line8_34699);
(void)f4154(0.62, 0.72, 0.5, 1.02, TX(2473), tone3_34698, c2_34693, x_34694, e_34728, y_34695, m3_34696, line8_34699);
(void)({ double t67537 = (num(x_34694) - (0.12 * e_34728)); double t67538 = (num(y_34695) - (0.4 * num(m3_34696))); f523(c2_34693, Value(t67537), Value(t67538), m3_34696, ({ Obj* t67535 = object(10); copyInto(t67535, get(G.CLOTH6_3497, NM(1659), SITE(41883))); t67535->put(NM(130), TX(2474)); t67535->put(NM(113), TX(866)); t67535->put(NM(291), tone3_34698); t67535->put(NM(114), get(o_34701, NM(114), SITE(41884))); t67535->put(NM(48), line8_34699); t67535->put(NM(123), time_34700); t67535->put(NM(49), Value(9.0)); t67535->put(NM(143), Value(1.0)); t67535->put(NM(144), ({ const Value t67536[] = {TX(2474)}; call(tone3_34698, undefined, t67536, uint32_t(1)); })); Value{t67535}; })); });
for (Walk t67539(listed({Value((-0.5)), Value(0.5)})); t67539.next();) { Value a2_34735 = t67539.now();
{
(void)({ const Value t67541 = ({ const Value t67540[] = {TX(2475)}; call(tone3_34698, undefined, t67540, uint32_t(1)); }); set(c2_34693, NM(25), t67541, SITE(41885)); t67541; });
(void)({ const Value t67542 = c2_34693; invoke(t67542, NM(159), SITE(41886), nullptr, uint32_t(0)); });
(void)({ const Value t67543 = c2_34693; ({ const Value t67544[] = {add(x_34694, Value((num(a2_34735) * e_34728))), Value((num(y_34695) - (0.15 * num(m3_34696)))), Value((0.15 * num(m3_34696))), Value(0.0), Value(G.TAU57_3492)}; invoke(t67543, NM(175), SITE(41887), t67544, uint32_t(5)); }); });
(void)({ const Value t67545 = c2_34693; invoke(t67545, NM(161), SITE(41888), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t67546 = glue({TX(2476), Value((0.35 + (0.65 * double((std::sin((num(time_34700) * 7.0)) > 0.0))))), TX(21)}); set(c2_34693, NM(25), t67546, SITE(41889)); t67546; });
(void)({ const Value t67547 = c2_34693; invoke(t67547, NM(159), SITE(41890), nullptr, uint32_t(0)); });
(void)({ const Value t67548 = c2_34693; ({ const Value t67549[] = {Value((num(x_34694) - (0.62 * e_34728))), Value((num(y_34695) - (0.92 * num(m3_34696)))), Value((0.07 * num(m3_34696))), Value(0.0), Value(G.TAU57_3492)}; invoke(t67548, NM(175), SITE(41891), t67549, uint32_t(5)); }); });
(void)({ const Value t67550 = c2_34693; invoke(t67550, NM(161), SITE(41892), nullptr, uint32_t(0)); });
(void)f4154(0.78, 0.92, 0.02, 0.2, TX(2477), tone3_34698, c2_34693, x_34694, e_34728, y_34695, m3_34696, line8_34699);
}
} else {
{
Value w_34736 = ({ const Value t67552 = ({ Value t67551 = G.CLOTH6_3497; element(t67551, get(q2_34697, NM(135), SITE(41893))); }); truthy(t67552) ? t67552 : get(G.CLOTH6_3497, NM(1745), SITE(41894)); });
(void)f523(c2_34693, x_34694, y_34695, m3_34696, ({ Obj* t67553 = object(12); copyInto(t67553, w_34736); t67553->put(NM(49), get(q2_34697, NM(49), SITE(41895))); t67553->put(NM(113), ({ const Value t67554 = get(q2_34697, NM(113), SITE(41896)); truthy(t67554) ? t67554 : (truthy(get(q2_34697, NM(70), SITE(41897))) ? TX(60) : TX(61)); })); t67553->put(NM(291), tone3_34698); t67553->put(NM(114), get(o_34701, NM(114), SITE(41898))); t67553->put(NM(111), get(q2_34697, NM(111), SITE(41899))); t67553->put(NM(336), ({ const Value t67555 = get(q2_34697, NM(336), SITE(41900)); !truthy(t67555) ? t67555 : Value(!equal(get(q2_34697, NM(135), SITE(41901)), TX(2478))); })); t67553->put(NM(123), time_34700); t67553->put(NM(48), line8_34699); t67553->put(NM(135), ({ const Value t67556 = get(w_34736, NM(135), SITE(41902)); truthy(t67556) ? t67556 : Value(1.0); })); copyInto(t67553, (truthy(({ const Value t67558 = get(q2_34697, NM(70), SITE(41903)); !truthy(t67558) ? t67558 : Value(({ Value t67557 = get(q2_34697, NM(111), SITE(41904)); !equal(t67557, ({ 0.0; undefined; })); })); })) ? made(SHAPE(616), {Value(1.0), made(SHAPE(85), {listed({Value(0.34), Value((0.1 + (0.16 * std::sin((num(time_34700) * 9.0)))))}), listed({Value((-0.2)), Value(((-0.2) + (0.1 * std::sin(((num(time_34700) * 9.0) + 1.0)))))})})}) : Value(0.0))); t67553->put(NM(57), (equal(get(q2_34697, NM(135), SITE(41905)), TX(2479)) ? TX(934) : ({ 0.0; undefined; }))); Value{t67553}; }));
if (equal(get(q2_34697, NM(135), SITE(41906)), TX(2480))) {
{
double e_34737 = (num(get(o_34701, NM(114), SITE(41907))) * num(m3_34696)); Value g_34738 = ({ const Value t67559[] = {TX(426)}; call(tone3_34698, undefined, t67559, uint32_t(1)); });
(void)({ const Value t67560 = g_34738; set(c2_34693, NM(25), t67560, SITE(41908)); t67560; });
(void)({ const Value t67561 = c2_34693; invoke(t67561, NM(159), SITE(41909), nullptr, uint32_t(0)); });
(void)({ const Value t67562 = c2_34693; ({ const Value t67563[] = {add(x_34694, Value((0.3 * e_34737))), Value((num(y_34695) - (1.06 * num(m3_34696))))}; invoke(t67562, NM(166), SITE(41910), t67563, uint32_t(2)); }); });
(void)({ const Value t67564 = c2_34693; ({ const Value t67565[] = {add(x_34694, Value((0.46 * e_34737))), Value((num(y_34695) - (1.06 * num(m3_34696))))}; invoke(t67564, NM(165), SITE(41911), t67565, uint32_t(2)); }); });
(void)({ const Value t67566 = c2_34693; ({ const Value t67567[] = {add(x_34694, Value((0.42 * e_34737))), Value((num(y_34695) - (1.24 * num(m3_34696))))}; invoke(t67566, NM(165), SITE(41912), t67567, uint32_t(2)); }); });
(void)({ const Value t67568 = c2_34693; ({ const Value t67569[] = {add(x_34694, Value((0.34 * e_34737))), Value((num(y_34695) - (1.24 * num(m3_34696))))}; invoke(t67568, NM(165), SITE(41913), t67569, uint32_t(2)); }); });
(void)({ const Value t67570 = c2_34693; invoke(t67570, NM(164), SITE(41914), nullptr, uint32_t(0)); });
(void)({ const Value t67571 = c2_34693; invoke(t67571, NM(161), SITE(41915), nullptr, uint32_t(0)); });
for (Walk t67572(listed({listed({Value(0.05), Value(0.98)}), listed({Value(0.12), Value(0.94)})})); t67572.next();) { const Value t67573 = listOf(t67572.now()); Value a2_34739 = element(t67573, 0.0); Value b_34740 = element(t67573, 1.0);
{
(void)({ const Value t67574 = c2_34693; invoke(t67574, NM(159), SITE(41916), nullptr, uint32_t(0)); });
(void)({ const Value t67575 = c2_34693; ({ const Value t67576[] = {add(x_34694, Value((num(a2_34739) * e_34737))), Value((num(y_34695) - (num(b_34740) * num(m3_34696)))), Value((0.042 * num(m3_34696))), Value(0.0), Value(G.TAU57_3492)}; invoke(t67575, NM(175), SITE(41917), t67576, uint32_t(5)); }); });
(void)({ const Value t67578 = ({ const Value t67577[] = {TX(2481)}; call(tone3_34698, undefined, t67577, uint32_t(1)); }); set(c2_34693, NM(25), t67578, SITE(41918)); t67578; });
(void)({ const Value t67579 = c2_34693; invoke(t67579, NM(161), SITE(41919), nullptr, uint32_t(0)); });
(void)({ const Value t67580 = line8_34699; set(c2_34693, NM(158), t67580, SITE(41920)); t67580; });
(void)({ const double t67581 = 0.7; set(c2_34693, NM(162), Value(t67581), SITE(41921)); t67581; });
(void)({ const Value t67582 = c2_34693; invoke(t67582, NM(163), SITE(41922), nullptr, uint32_t(0)); });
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
// pond2 110285
Value f4304(double X_35645, double z_35646, Value side7_35647, double r_35648, double b_35649, Value c2_35650, Value rim4_35651, Value L3_35569, Value sc_35568, Value out10_35572) { 
double M7_35652 = 12.0; double y_35653 = (0.12 + (z_35646 * 0.0012)); Value s2_35654 = f4298(X_35645, Value(z_35646), side7_35647, sc_35568, out10_35572); Value mid5_35655 = ({ const Value t69142 = s2_35654; ({ const Value t69143[] = {add(add(get(s2_35654, NM(182), SITE(42845)), Value(y_35653)), Value(0.06))}; invoke(t69142, NM(216), SITE(42846), t69143, uint32_t(1)); }); }); Value edge5_35656 = ({ const Value t69144 = global(NM(154), SITE(42847)); ({ const Value t69145[] = {made(SHAPE(11), {Value(M7_35652)}), Value(function(w4305, "", 2, {Value(M7_35652), Value(X_35645), Value(r_35648), Value(z_35646), Value(b_35649), side7_35647, Value(y_35653), sc_35568, out10_35572}, 2))}; invoke(t69144, NM(100), SITE(42848), t69145, uint32_t(2)); }); }); double at0_35657 = Jmod(X_35645, 4000.0);
for (Walk t69146(listed({listed({Value(1.0), rim4_35651, Value(0.0)}), listed({Value(0.9), c2_35650, Value(1.0)})})); t69146.next();) { const Value t69147 = listOf(t69146.now()); Value k_35664 = element(t69147, 0.0); Value col_35665 = element(t69147, 1.0); Value kind3_35666 = element(t69147, 2.0);
{
Value l_35667 = ({ const Value t69148 = edge5_35656; ({ const Value t69149[] = {Value(function(w4306, "", 1, {k_35664, mid5_35655, Value(at0_35657), side7_35647, Value(z_35646)}, 2))}; invoke(t69148, NM(16), SITE(42849), t69149, uint32_t(1)); }); });
{ double i_35673 = 1.0;
for (; ((i_35673 + 2.0) < M7_35652); (void)(i_35673 = (i_35673 + 2.0))) {
(void)({ const Value t69151 = L3_35569; ({ const Value t69152[] = {element(element(l_35667, 0.0), 0.0), element(element(l_35667, i_35673), 0.0), element(element(l_35667, (i_35673 + 1.0)), 0.0), element(element(l_35667, (i_35673 + 2.0)), 0.0), col_35665, kind3_35666, element(element(l_35667, 0.0), 1.0), element(element(l_35667, i_35673), 1.0), element(element(l_35667, (i_35673 + 1.0)), 1.0), element(element(l_35667, (i_35673 + 2.0)), 1.0)}; invoke(t69151, NM(1626), SITE(42850), t69152, uint32_t(10)); }); });
} }
}
}
return undefined;
}
// draw 112973
Value w4365(const Call& c) { (void)c;   const double tail3_36019 = num(c.fn->held_()[0]); const Value all6_36020 = c.fn->held_()[1];  Value c2_36022 = c[0]; Value k_36023 = c[1]; 
(void)({ const Value t69549 = c2_36022; invoke(t69549, NM(31), SITE(43094), nullptr, uint32_t(0)); });
(void)({ const Value t69550 = c2_36022; ({ const Value t69551[] = {Value((((-tail3_36019) * 100.0) * num(k_36023))), Value(0.0)}; invoke(t69550, NM(180), SITE(43095), t69551, uint32_t(2)); }); });
(void)({ const Value t69552 = all6_36020; ({ const Value t69553[] = {c2_36022, k_36023}; invoke(t69552, NM(307), SITE(43096), t69553, uint32_t(2)); }); });
(void)({ const Value t69554 = c2_36022; invoke(t69554, NM(38), SITE(43097), nullptr, uint32_t(0)); });
return undefined;
}
// f3 113389
Value w4445(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 113615
Value w4501(const Call& c) { (void)c;   const Value p_36677 = c.fn->held_()[0]; const Value a2_36685 = c.fn->held_()[1]; const double kS_36114 = num(c.fn->held_()[2]); const double S37_36106 = num(c.fn->held_()[3]); const double sideY_36115 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]);  Value v_36727 = c[0]; 
return (truthy(get(p_36677, NM(635), SITE(43878))) ? ({ Value t71031 = add(a2_36685, Value(3.0)); f4420(t71031, element(v_36727, 1.0), kS_36114, S37_36106, sideY_36115, TT_36108); }) : listed({Value(0.0), Value(0.0)}));
}
// rim4 113776
Value w4527(const Call& c) { (void)c;   const double N8_36952 = num(c.fn->held_()[0]); const Value M_2_36951 = c.fn->held_()[1];  Value f3_36959 = c[0]; Value dz_36960 = c[1]; Value t_36961 = c[2]; 
double a2_36962 = (((num(t_36961) / N8_36952) * 2.0) * M_PI); double c__36963 = std::cos(a2_36962); double i_36964 = std::sin(a2_36962);
return listed({({ Value t71091 = get(M_2_36951, NM(7), SITE(43894)); add(t71091, Value(((({ double t71090 = f4528(c__36963); (t71090 * num(get(M_2_36951, NM(4), SITE(43895)))); }) / 2.0) * num(f3_36959)))); }), ({ Value t71093 = get(M_2_36951, NM(8), SITE(43896)); add(t71093, Value(((({ double t71092 = f4528(i_36964); (t71092 * num(get(M_2_36951, NM(182), SITE(43897)))); }) / 2.0) * num(f3_36959)))); }), add(get(M_2_36951, NM(108), SITE(43898)), dz_36960)});
}
// rear 114059
Value w4570(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37150 = c.fn->held_()[0]; const Value low9_37154 = c.fn->held_()[1]; const double w_37153 = num(c.fn->held_()[2]); const Value near13_37157 = c.fn->held_()[3]; const Value s2_37151 = c.fn->held_()[4];  Value P14_37159 = c[0]; 
(void)({ const Value t71298 = P14_37159; ({ Arr* t71299 = array(1); spread(t71299, get(q2_37150, NM(126), SITE(43995))); const Value t71299r = invoke(t71298, NM(539), SITE(43996), t71299->a, uint32_t(t71299->n)); keep(t71299); t71299r; }); });
(void)({ const Value t71300[] = {P14_37159, Value(({ Value t71301 = element(get(q2_37150, NM(126), SITE(43997)), 0.0); (num(t71301) - (num(element(get(q2_37150, NM(126), SITE(43998)), 2.0)) * 0.3)); })), Value((num(low9_37154) - 6.0))}; call(G.below_3642, undefined, t71300, uint32_t(3)); });
if (!equal(get(q2_37150, NM(797), SITE(43999)), Value(0.0))) {
(void)({ Arr* t71302 = array(5); t71302->push(P14_37159); t71302->push(({ const Value t71306 = ({ Value t71304; t71304 = ({ const Value t71305 = get(q2_37150, NM(797), SITE(44000)); if (t71305.none()) goto L71303; element(t71305, 1.0); }); L71303: t71304; }); !t71306.none() ? t71306 : Value((w_37153 - 5.0)); })); t71302->push(near13_37157); spread(t71302, (truthy(get(q2_37150, NM(797), SITE(44004))) ? listed({add(element(get(q2_37150, NM(797), SITE(44001)), 0.0), Value(4.0)), element(get(q2_37150, NM(797), SITE(44002)), 2.0), ({ const Value t71307 = element(get(q2_37150, NM(797), SITE(44003)), 3.0); truthy(t71307) ? t71307 : TX(1446); })}) : listed({Value(17.0), Value(12.0), TX(1446)}))); t71302->push(Value(true)); const Value t71302r = call(G.ears2_3644, undefined, t71302->a, uint32_t(t71302->n)); keep(t71302); t71302r; });
}
(void)({ const Value t71308 = P14_37159; ({ const Value t71309[] = {({ const Value t71310[] = {s2_37151}; call(G.shell2_3633, undefined, t71310, uint32_t(1)); })}; invoke(t71308, NM(181), SITE(44005), t71309, uint32_t(1)); }); });
bool own8_37160 = equal(({ Value t71312; t71312 = ({ const Value t71313 = get(q2_37150, NM(138), SITE(44006)); if (t71313.none()) goto L71311; element(t71313, 2.0); }); L71311: t71312; }), TX(1446));
if (own8_37160) {
(void)({ Arr* t71314 = array(2); t71314->push(P14_37159); spread(t71314, get(q2_37150, NM(138), SITE(44007))); const Value t71314r = call(G.bump2_6676, undefined, t71314->a, uint32_t(t71314->n)); keep(t71314); t71314r; });
}
(void)({ const Value t71315[] = {P14_37159, ({ const Value t71316[] = {s2_37151}; call(G.shell2_3633, undefined, t71316, uint32_t(1)); }), Value(function(w4571, "", 0, {q2_37150, P14_37159}, 2))}; call(G.inside9_3635, undefined, t71315, uint32_t(3)); });
(void)f4551(P14_37159, s2_37151, ({ const Value t71317 = get(q2_37150, NM(135), SITE(44008)); !t71317.none() ? t71317 : Value(1.0); }));
if (truthy(({ const Value t71318 = get(q2_37150, NM(138), SITE(44009)); !truthy(t71318) ? t71318 : Value(!own8_37160); }))) {
(void)({ Arr* t71319 = array(2); t71319->push(P14_37159); spread(t71319, get(q2_37150, NM(138), SITE(44010))); const Value t71319r = call(G.bump2_6676, undefined, t71319->a, uint32_t(t71319->n)); keep(t71319); t71319r; });
}
if (truthy(get(q2_37150, NM(743), SITE(44011)))) {
for (Walk t71320(get(q2_37150, NM(743), SITE(44012))); t71320.next();) { const Value t71321 = listOf(t71320.now()); Value x_37161 = element(t71321, 0.0); Value r_37162 = element(t71321, 2.0);
(void)({ const Value t71322[] = {P14_37159, x_37161, Value((num(low9_37154) - 0.4)), r_37162}; call(G.pipe2_3643, undefined, t71322, uint32_t(4)); });
}
}
if (truthy(get(q2_37150, NM(269), SITE(44013)))) {
{
Value v_37163 = get(q2_37150, NM(269), SITE(44014)); Value d_37164 = ({ Arr* t71323 = array(1); spread(t71323, v_37163); const Value t71323r = call(G.pan2_3630, undefined, t71323->a, uint32_t(t71323->n)); keep(t71323); t71323r; });
(void)({ Value t71326 = element(v_37163, 0.0); Value t71327 = ({ Value t71325 = element(v_37163, 2.0); add(t71325, ({ const Value t71324 = element(v_37163, 6.0); truthy(t71324) ? t71324 : Value(0.0); })); }); f4553(P14_37159, d_37164, t71326, t71327, get(q2_37150, NM(1808), SITE(44015))); });
(void)({ const Value t71328[] = {P14_37159, d_37164, Value(function(w4572, "", 0, {q2_37150, P14_37159, v_37163, Value(w_37153)}, 2))}; call(G.inside9_3635, undefined, t71328, uint32_t(3)); });
if (!equal(get(q2_37150, NM(408), SITE(44016)), Value(0.0))) {
{ Value y_37165 = add(element(v_37163, 0.0), Value(6.0));
for (; ({ Value t71330 = y_37165; less(t71330, Value((num(element(v_37163, 2.0)) - 4.0)), 0); }); (void)(y_37165 = add(y_37165, Value(4.2)))) {
(void)({ const Value t71331 = P14_37159; ({ const Value t71332[] = {glue({TX(1643), Value(((-num(element(v_37163, 1.0))) * 0.72)), TX(1), ({ const Value t71333[] = {y_37165}; call(G.N4_3625, undefined, t71333, uint32_t(1)); }), TX(2502), Value((num(element(v_37163, 1.0)) * 0.72)), TX(1), ({ const Value t71334[] = {y_37165}; call(G.N4_3625, undefined, t71334, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t71331, NM(183), SITE(44017), t71332, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_37150, NM(792), SITE(44018)))) {
(void)({ const Value t71335 = P14_37159; ({ const Value t71336[] = {glue({TX(2527), add(element(v_37163, 0.0), Value(1.0)), TX(2502), Value((num(element(v_37163, 1.0)) * 0.62)), TX(1), add(element(v_37163, 0.0), Value(4.0))}), Value(1.1), TX(1424), Value(0.95)}; invoke(t71335, NM(183), SITE(44019), t71336, uint32_t(4)); }); });
}
}
}
(void)({ const Value t71337 = q2_37150; ({ const Value t71338[] = {P14_37159}; invoke(t71337, NM(533), SITE(44020), t71338, uint32_t(1)); }); });
if (truthy(get(q2_37150, NM(573), SITE(44021)))) {
(void)({ Arr* t71339 = array(2); t71339->push(P14_37159); spread(t71339, get(q2_37150, NM(573), SITE(44022))); const Value t71339r = call(G.plate4_6677, undefined, t71339->a, uint32_t(t71339->n)); keep(t71339); t71339r; });
}
(void)({ const Value t71340 = P14_37159; ({ const Value t71341[] = {({ const Value t71342[] = {s2_37151}; call(G.shell2_3633, undefined, t71342, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.55)}; invoke(t71340, NM(183), SITE(44023), t71341, uint32_t(4)); }); });
(void)({ Value t71344; t71344 = ({ const Value t71345 = q2_37150; const Value t71346 = get(t71345, NM(479), SITE(44024)); if (t71346.none()) goto L71343; ({ const Value t71347[] = {P14_37159, Value(1.0)}; call(t71346, t71345, t71347, uint32_t(2)); }); }); L71343: t71344; });
return undefined;
}
// function 114103
Value w4575(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37166 = c.fn->held_()[0]; const Value v_37167 = c.fn->held_()[1]; const Value q2_37150 = c.fn->held_()[2]; const double at14_37171 = num(c.fn->held_()[3]);   
(void)({ const Value t71450[] = {P14_37166, Value((num(element(v_37167, 1.0)) * 0.5)), add(element(v_37167, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_3639, undefined, t71450, uint32_t(5)); });
if (truthy(get(q2_37150, NM(1814), SITE(44069)))) { (void)({ const Value t71451 = q2_37150; ({ const Value t71452[] = {P14_37166}; invoke(t71451, NM(1814), SITE(44070), t71452, uint32_t(1)); }); });
 } else { (void)({ Value t71454 = ({ const Value t71453[] = {element(v_37167, 0.0), element(v_37167, 2.0), Value(0.62)}; call(G.I_3626, undefined, t71453, uint32_t(3)); }); Value t71455 = ({ 0.0; undefined; }); f4578(P14_37166, Value((at14_37171 * 1.06)), t71454, 1.0, TX(2510), t71455, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// function 116404
Value w4600(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37263 = c.fn->held_()[0];   
(void)({ const Value t71831 = P14_37263; ({ const Value t71832[] = {({ const Value t71833[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx_3628, undefined, t71833, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t71831, NM(181), SITE(44227), t71832, uint32_t(2)); }); });
return undefined;
}
// function 132146
Value w4656(const Call& c) { (void)c;     Value h4_37597 = c[0]; 
return Value(equal(get(h4_37597, NM(56), SITE(44611)), TX(156)));
}
// function 137179
Value w4697(const Call& c) { Globals& G = *now_; (void)c;     Value n3_37860 = c[0]; 
return Value(Jround(num(({ const Value t73258[] = {n3_37860, Value(0.0), Value(255.0)}; call(G.clamp16_4186, undefined, t73258, uint32_t(3)); }))));
}
// on13 137179
Value f4700(Value r_37864, double deg_37865, Value B12_37840) { 
double a2_37866 = ((deg_37865 * M_PI) / 180.0);
return listed({({ Value t73261 = get(B12_37840, NM(126), SITE(45098)); add(t73261, Value((num(r_37864) * std::sin(a2_37866)))); }), ({ Value t73262 = get(B12_37840, NM(53), SITE(45099)); add(t73262, Value((num(r_37864) * std::cos(a2_37866)))); })});
}
// function 140817
Value w4721(const Call& c) { (void)c;   const double v_38135 = num(c.fn->held_()[0]);  Value n3_38136 = c[0]; 
return Value((num(n3_38136) * v_38135));
}
// function 151335
Value w4823(const Call& c) { (void)c;   const Value id_38694 = c.fn->held_()[0];  Value g_38701 = c[0]; 
return Value(!equal(get(g_38701, NM(930), SITE(46141)), id_38694));
}
// function 151461
Value w4839(const Call& c) { (void)c;     Value f3_38758 = c[0]; 
return get(f3_38758, NM(477), SITE(46355));
}
// on13 153069
Value f4989(Value k_39212, Value mine5_39203, Value car3_39200, Value out10_39207) { 
if (truthy(({ const Value t76109 = mine5_39203; !truthy(t76109) ? t76109 : Value(!truthy(element(get(car3_39200, NM(2048), SITE(47468)), k_39212))); }))) {
(void)({ const Value t76110 = out10_39207; ({ const Value t76111[] = {k_39212}; invoke(t76110, NM(2), SITE(47469), t76111, uint32_t(1)); }); });
}
return undefined;
}
// function 153244
Value w5012(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39285 = c.fn->held_()[0]; const Value now4_39287 = c.fn->held_()[1]; const Value car3_39286 = c.fn->held_()[2];  Value id2_39294 = c[0]; 
return Value((((!truthy(({ const Value t76354 = get(s2_39285, NM(1935), SITE(47635)); ({ const Value t76355[] = {Value(function(w5013, "", 1, {id2_39294}, 2))}; invoke(t76354, NM(55), SITE(47636), t76355, uint32_t(1)); }); })) && less(get(element(get(s2_39285, NM(1951), SITE(47637)), id2_39294), NM(2044), SITE(47638)), now4_39287, 2)) && less(get(element(get(s2_39285, NM(1951), SITE(47639)), id2_39294), NM(2019), SITE(47640)), Value(50.0), 3)) && (std::fabs(({ double t76358 = ({ Value t76357 = element(get(({ Value t76356 = G.T3_4620; element(t76356, get(element(G.RIVALS_4668, id2_39294), NM(110), SITE(47641))); }), NM(1861), SITE(47642)), 0.0); (num(t76357) * num(get(element(G.RIVALS_4668, id2_39294), NM(854), SITE(47643)))); }); (t76358 - f4986(car3_39286, Value(0.0), undefined)); })) < 1.6)));
}
// function 154648
Value w5082(const Call& c) { (void)c;     Value c2_39540 = c[0]; 
return add(TX(3286), c2_39540);
}
// enter 154699
Value f5091(Value s2_39562, Value key7_39563, Value ref_39564, double cover3_39565) { Globals& G = *now_; 
(void)({ const Value t77261[] = {s2_39562}; call(G.free2_4792, undefined, t77261, uint32_t(1)); });
Value m3_39566 = f5086(s2_39562, key7_39563, ref_39564);
(void)({ const Value t77262[] = {Value(!truthy(get(m3_39566, NM(854), SITE(48464)))), get(m3_39566, NM(854), SITE(48465))}; call(G.need2_4791, undefined, t77262, uint32_t(2)); });
Value q2_39567 = get(m3_39566, NM(554), SITE(48466));
(void)({ const Value t77263[] = {({ const bool t77264 = !truthy(get(m3_39566, NM(2097), SITE(48467))); t77264 ? Value(t77264) : Value(cover3_39565); }), TX(3311)}; call(G.need2_4791, undefined, t77263, uint32_t(2)); });
if (truthy(({ const double t77268 = cover3_39565; !truthy(t77268) ? Value(t77268) : ({ Value t77266; t77266 = ({ const Value t77267 = get(m3_39566, NM(930), SITE(48468)); if (t77267.none()) goto L77265; get(t77267, NM(1929), SITE(48469)); }); L77265: t77266; }); }))) {
(void)({ const Value t77269[] = {TX(3312)}; call(G.stop_4790, undefined, t77269, uint32_t(1)); });
}
if (truthy(({ const Value t77271 = ({ const double t77270 = cover3_39565; !truthy(t77270) ? Value(t77270) : get(m3_39566, NM(930), SITE(48470)); }); !truthy(t77271) ? t77271 : Value(!truthy(get(get(m3_39566, NM(930), SITE(48471)), NM(1952), SITE(48472)))); }))) {
{
(void)({ const Value t77272[] = {Value(({ Value t77274 = get(s2_39562, NM(2030), SITE(48473)); less(t77274, ({ const Value t77273[] = {s2_39562}; call(G.stamp2_4718, undefined, t77273, uint32_t(1)); }), 2); })), TX(3313)}; call(G.need2_4791, undefined, t77272, uint32_t(2)); });
(void)({ const Value t77275[] = {s2_39562, ({ Value t77277 = get(m3_39566, NM(2096), SITE(48474)); add(t77277, ({ const Value t77276[] = {s2_39562, get(m3_39566, NM(930), SITE(48475))}; call(G.premiumOf_4816, undefined, t77276, uint32_t(2)); })); })}; call(G.cash_4794, undefined, t77275, uint32_t(2)); });
}
}
if (truthy(get(q2_39567, NM(910), SITE(48476)))) {
(void)({ const Value t77278[] = {Value(less(get(s2_39562, NM(64), SITE(48477)), Value(50.0), 3)), TX(3314)}; call(G.need2_4791, undefined, t77278, uint32_t(2)); });
}
if (equal(get(q2_39567, NM(263), SITE(48478)), TX(2962))) {
{
(void)({ const Value t77279[] = {s2_39562}; call(G.evening_4793, undefined, t77279, uint32_t(1)); });
(void)({ const bool t77280 = true; set(s2_39562, NM(2025), Value(t77280), SITE(48479)); t77280; });
}
} else {
(void)({ const bool t77281 = true; set(s2_39562, NM(2026), Value(t77281), SITE(48480)); t77281; });
}
Value e_39568 = ({ const Value t77304 = made(SHAPE(790), {key7_39563, get(q2_39567, NM(56), SITE(48481)), get(q2_39567, NM(64), SITE(48482)), get(q2_39567, NM(2058), SITE(48483)), get(q2_39567, NM(2093), SITE(48484)), (truthy(get(m3_39566, NM(1848), SITE(48485))) ? TX(3315) : ref_39564), get(q2_39567, NM(1337), SITE(48486)), Value(!!truthy(get(q2_39567, NM(2053), SITE(48487)))), Value(!!truthy(get(q2_39567, NM(857), SITE(48488)))), Value(!!truthy(get(q2_39567, NM(1738), SITE(48489)))), Value(!!truthy(get(q2_39567, NM(1324), SITE(48490)))), get(q2_39567, NM(962), SITE(48491)), Value(0.0), get(q2_39567, NM(2091), SITE(48492)), ({ const Value t77282 = get(q2_39567, NM(1450), SITE(48493)); truthy(t77282) ? t77282 : Value(0.0); }), ({ const Value t77283 = get(q2_39567, NM(2019), SITE(48494)); truthy(t77283) ? t77283 : Value(array()); }), ({ const Value t77284 = get(q2_39567, NM(2092), SITE(48495)); truthy(t77284) ? t77284 : Value(0.0); }), ({ const Value t77285 = get(q2_39567, NM(635), SITE(48496)); truthy(t77285) ? t77285 : Value(0.0); }), ({ const Value t77286 = get(q2_39567, NM(1435), SITE(48497)); truthy(t77286) ? t77286 : Value(1.0); }), ({ const Value t77290 = ({ Value t77288; t77288 = ({ const Value t77289 = get(m3_39566, NM(930), SITE(48498)); if (t77289.none()) goto L77287; get(t77289, NM(110), SITE(48499)); }); L77287: t77288; }); !t77290.none() ? t77290 : get(q2_39567, NM(910), SITE(48500)); }), ({ const Value t77291 = get(q2_39567, NM(1448), SITE(48501)); truthy(t77291) ? t77291 : TX(2); }), ({ const Value t77292 = get(q2_39567, NM(1746), SITE(48502)); truthy(t77292) ? t77292 : TX(2); }), Value((((equal(get(q2_39567, NM(1337), SITE(48503)), Value(2.0)) && !truthy(({ Value t77294; t77294 = ({ const Value t77295 = get(s2_39562, NM(1984), SITE(48504)); if (t77295.none()) goto L77293; get(t77295, NM(48), SITE(48505)); }); L77293: t77294; }))) && !truthy(({ const Value t77296[] = {q2_39567}; call(G.atHome_4708, undefined, t77296, uint32_t(1)); }))) ? 1.0 : 0.0)), ({ const Value t77297 = get(q2_39567, NM(364), SITE(48506)); truthy(t77297) ? t77297 : TX(2); }), f5076(s2_39562, q2_39567), (truthy(get(m3_39566, NM(930), SITE(48511))) ? ({ const Value t77299 = ({ Value t77298 = get(get(s2_39562, NM(1913), SITE(48507)), NM(2007), SITE(48508)); element(t77298, get(get(m3_39566, NM(930), SITE(48509)), NM(110), SITE(48510))); }); !t77299.none() ? t77299 : Value(99.0); }) : Value(99.0)), TX(3316), TX(2), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_39563, TX(3278)) || equal(get(q2_39567, NM(56), SITE(48512)), TX(3229)))), ({ const Value t77303 = ({ Value t77301; t77301 = ({ const Value t77302 = get(m3_39566, NM(1848), SITE(48513)); if (t77302.none()) goto L77300; get(t77302, NM(60), SITE(48514)); }); L77300: t77301; }); truthy(t77303) ? t77303 : Value(0.0); }), Value(0.0)}); set(s2_39562, NM(2035), t77304, SITE(48515)); t77304; });
if (truthy(get(m3_39566, NM(1848), SITE(48516)))) {
{
(void)({ const Value t77305 = get(m3_39566, NM(930), SITE(48517)); set(e_39568, NM(910), t77305, SITE(48518)); t77305; });
(void)({ const Value t77306 = get(get(m3_39566, NM(1848), SITE(48519)), NM(1757), SITE(48520)); set(e_39568, NM(957), t77306, SITE(48521)); t77306; });
(void)({ const Value t77307 = Value(array()); set(s2_39562, NM(2033), t77307, SITE(48522)); t77307; });
}
}
if (truthy(get(q2_39567, NM(910), SITE(48523)))) {
{
(void)({ const Value t77310 = ({ Obj* t77308 = object(3); copyInto(t77308, ({ const Value t77309[] = {s2_39562, made(SHAPE(763), {Value(0.0), Value(0.0)})}; call(G.lent_4826, undefined, t77309, uint32_t(2)); })); t77308->put(NM(110), get(q2_39567, NM(910), SITE(48524))); t77308->put(NM(1696), made(SHAPE(753), {TX(3027), Value(95.0)})); Value{t77308}; }); set(e_39568, NM(910), t77310, SITE(48525)); t77310; });
(void)({ const Value t77311 = TX(3315); set(e_39568, NM(2098), t77311, SITE(48526)); t77311; });
(void)({ const bool t77312 = true; set(e_39568, NM(1034), Value(t77312), SITE(48527)); t77312; });
}
}
Value car3_39569 = ({ const Value t77313[] = {s2_39562}; call(G.carOf_4815, undefined, t77313, uint32_t(1)); });
if (truthy(({ const bool t77314 = !truthy(get(e_39568, NM(60), SITE(48528))); !t77314 ? Value(t77314) : get(q2_39567, NM(2018), SITE(48529)); }))) {
(void)f4981(s2_39562, Value((-num(get(q2_39567, NM(2018), SITE(48530))))), TX(3317));
}
if (truthy(({ const Value t77316 = ({ const double t77315 = cover3_39565; !truthy(t77315) ? Value(t77315) : Value(!truthy(get(car3_39569, NM(1952), SITE(48531)))); }); !truthy(t77316) ? t77316 : Value(!truthy(get(e_39568, NM(910), SITE(48532)))); }))) {
{
Value p_39570 = ({ const Value t77317[] = {s2_39562, car3_39569}; call(G.premiumOf_4816, undefined, t77317, uint32_t(2)); });
(void)f4981(s2_39562, Value((-num(p_39570))), TX(3318));
(void)({ const Value t77318 = p_39570; set(e_39568, NM(847), t77318, SITE(48533)); t77318; });
(void)({ const Value t77320 = ({ const Value t77319[] = {s2_39562, car3_39569}; call(G.riskOf_4817, undefined, t77319, uint32_t(2)); }); set(e_39568, NM(94), t77320, SITE(48534)); t77320; });
(void)({ const Value t77322 = ({ const Value t77321[] = {Value((f4985(car3_39569) * 0.84))}; call(G.round52_4605, undefined, t77321, uint32_t(1)); }); set(e_39568, NM(2104), t77322, SITE(48535)); t77322; });
}
}
if (!truthy(get(e_39568, NM(910), SITE(48536)))) {
{
Value went_39571 = ({ const Value t77323[] = {s2_39562, q2_39567, car3_39569}; call(G.isThere_4823, undefined, t77323, uint32_t(3)); });
if (truthy(({ const Value t77324 = get(q2_39567, NM(2095), SITE(48537)); !truthy(t77324) ? t77324 : Value(!truthy(went_39571)); }))) {
(void)f4981(s2_39562, Value((-num(get(q2_39567, NM(2095), SITE(48538))))), TX(3306));
}
if (!truthy(went_39571)) {
(void)f4981(s2_39562, Value((-num(({ const Value t77325[] = {q2_39567, car3_39569}; call(G.tripFuel_4824, undefined, t77325, uint32_t(2)); })))), TX(40));
}
}
}
if (truthy(get(q2_39567, NM(2053), SITE(48539)))) {
{
(void)({ const Value t77330 = ({ const Value t77326[] = {({ Value t77329 = ({ const Value t77327[] = {car3_39569, get(q2_39567, NM(1337), SITE(48540)), get(e_39568, NM(364), SITE(48541))}; call(G.expected_4712, undefined, t77327, uint32_t(3)); }); add(t77329, Value((less(lengthOf(({ const Value t77328[] = {car3_39569, get(q2_39567, NM(1337), SITE(48542)), get(e_39568, NM(364), SITE(48543))}; call(G.lastRuns_4711, undefined, t77328, uint32_t(3)); }), SITE(48544)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_4601, undefined, t77326, uint32_t(1)); }); set(e_39568, NM(2054), t77330, SITE(48545)); t77330; });
if (truthy(get(q2_39567, NM(1054), SITE(48546)))) {
(void)({ const Value t77332 = ({ const Value t77331[] = {get(e_39568, NM(2054), SITE(48547)), get(q2_39567, NM(1054), SITE(48548)), get(q2_39567, NM(624), SITE(48549))}; call(G.clamp29_4600, undefined, t77331, uint32_t(3)); }); set(e_39568, NM(2054), t77332, SITE(48550)); t77332; });
}
}
}
if (equal(get(q2_39567, NM(56), SITE(48551)), TX(528))) {
{
(void)({ const Value t77337 = ({ const Value t77333[] = {s2_39562, ({ Arr* t77334 = array(2); t77334->push(TX(2880)); spread(t77334, ({ const Value t77335 = f4994(s2_39562, get(q2_39567, NM(2058), SITE(48552))); ({ const Value t77336[] = {Value(0.0), Value(15.0)}; invoke(t77335, NM(211), SITE(48553), t77336, uint32_t(2)); }); })); Value{t77334}; })}; call(G.shuffle_4612, undefined, t77333, uint32_t(2)); }); set(e_39568, NM(2101), t77337, SITE(48554)); t77337; });
for (Walk t77338(({ const Value t77339 = global(NM(50), SITE(48555)); ({ const Value t77340[] = {G.CLASSES_4651}; invoke(t77339, NM(442), SITE(48556), t77340, uint32_t(1)); }); })); t77338.next();) { Value c2_39572 = t77338.now();
if (!equal(c2_39572, get(q2_39567, NM(2058), SITE(48557)))) {
(void)({ Value t77342 = add(TX(3319), c2_39572); ({ const Value t77341 = f5000(s2_39562, c2_39572); put(e_39568, t77342, t77341); t77341; }); });
}
}
for (Walk t77343(get(e_39568, NM(2101), SITE(48558))); t77343.next();) { Value id_39573 = t77343.now();
(void)({ const Value t77344[] = {s2_39562, get(q2_39567, NM(2058), SITE(48559)), id_39573, Value(16.0)}; call(G.score_4726, undefined, t77344, uint32_t(4)); });
}
}
}
if (equal(get(q2_39567, NM(56), SITE(48560)), TX(3256))) {
{
Value l_39574 = ({ const Value t77357 = ({ const Value t77345[] = {s2_39562, ({ const Value t77355 = ({ Arr* t77346 = array(1); spread(t77346, ({ const Value t77347[] = {({ Arr* t77348 = array(3); spread(t77348, ({ const Value t77349 = global(NM(50), SITE(48561)); ({ const Value t77350[] = {G.RIVALS_4668}; invoke(t77349, NM(442), SITE(48562), t77350, uint32_t(1)); }); })); spread(t77348, ({ const Value t77351 = get(get(s2_39562, NM(1945), SITE(48563)), NM(2105), SITE(48564)); ({ const Value t77352[] = {Value(function(w5092, "", 1, {}, 2))}; invoke(t77351, NM(16), SITE(48565), t77352, uint32_t(1)); }); })); spread(t77348, ({ const Value t77353 = get(get(s2_39562, NM(1945), SITE(48566)), NM(1738), SITE(48567)); ({ const Value t77354[] = {Value(function(w5093, "", 1, {}, 2))}; invoke(t77353, NM(16), SITE(48568), t77354, uint32_t(1)); }); })); Value{t77348}; })}; construct(global(NM(454), SITE(48569)), t77347, uint32_t(1)); })); Value{t77346}; }); ({ const Value t77356[] = {Value(function(w5094, "", 1, {s2_39562}, 2))}; invoke(t77355, NM(52), SITE(48570), t77356, uint32_t(1)); }); })}; call(G.shuffle_4612, undefined, t77345, uint32_t(2)); }); ({ const Value t77358[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_39567, NM(962), SITE(48571)))) - 1.0))}; invoke(t77357, NM(211), SITE(48572), t77358, uint32_t(2)); }); });
while (({ Value t77359 = lengthOf(l_39574, SITE(48573)); less(t77359, Value((Jpow(2.0, num(get(q2_39567, NM(962), SITE(48574)))) - 1.0)), 0); })) {
{
Value n3_39578 = glue({({ const Value t77360[] = {s2_39562, G.FIRST4_4671}; call(G.pick4_4609, undefined, t77360, uint32_t(2)); }), TX(197), ({ const Value t77361[] = {s2_39562, G.LAST_4672}; call(G.pick4_4609, undefined, t77361, uint32_t(2)); })});
if (truthy(({ const Value t77362 = l_39574; ({ const Value t77363[] = {n3_39578}; invoke(t77362, NM(277), SITE(48575), t77363, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t77364 = l_39574; ({ const Value t77365[] = {n3_39578}; invoke(t77364, NM(2), SITE(48576), t77365, uint32_t(1)); }); });
(void)({ Value t77376 = ({ const Value t77374 = e_39568; Value t77373 = get(t77374, NM(1399), SITE(48580)); if (!truthy(t77373)) { t77373 = Value(object()); set(t77374, NM(1399), t77373, SITE(48581)); } t77373; }); ({ const Value t77375 = made(SHAPE(791), {n3_39578, ({ const Value t77366[] = {s2_39562, ({ const Value t77367 = get(G.LOCALCARS_4673, NM(2105), SITE(48577)); ({ const Value t77368[] = {get(G.LOCALCARS_4673, NM(1738), SITE(48578))}; invoke(t77367, NM(386), SITE(48579), t77368, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t77366, uint32_t(2)); }), ({ const Value t77369[] = {({ const Value t77370[] = {s2_39562, Value(0.05), Value(0.1)}; call(G.between5_4610, undefined, t77370, uint32_t(3)); })}; call(G.r3_4602, undefined, t77369, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t77371[] = {({ const Value t77372[] = {s2_39562, Value(0.99), Value(1.03)}; call(G.between5_4610, undefined, t77372, uint32_t(3)); })}; call(G.r3_4602, undefined, t77371, uint32_t(1)); }), Value(0.01)}); put(t77376, n3_39578, t77375); t77375; }); });
}
}
(void)({ const Value t77379 = ({ const Value t77377[] = {s2_39562, ({ Arr* t77378 = array(2); t77378->push(TX(2880)); spread(t77378, l_39574); Value{t77378}; })}; call(G.shuffle_4612, undefined, t77377, uint32_t(2)); }); set(e_39568, NM(2101), t77379, SITE(48582)); t77379; });
}
}
if (equal(get(q2_39567, NM(193), SITE(48583)), TX(3227))) {
(void)({ const Value t77386 = ({ Arr* t77380 = array(2); t77380->push(TX(2880)); spread(t77380, ({ const Value t77384 = ({ const Value t77382 = ({ const Value t77381[] = {s2_39562, get(get(s2_39562, NM(1945), SITE(48584)), NM(2106), SITE(48585))}; call(G.shuffle_4612, undefined, t77381, uint32_t(2)); }); ({ const Value t77383[] = {Value(0.0), Value(3.0)}; invoke(t77382, NM(211), SITE(48586), t77383, uint32_t(2)); }); }); ({ const Value t77385[] = {Value(function(w5095, "", 1, {}, 2))}; invoke(t77384, NM(16), SITE(48587), t77385, uint32_t(1)); }); })); Value{t77380}; }); set(e_39568, NM(2101), t77386, SITE(48588)); t77386; });
} else {
if (equal(get(q2_39567, NM(56), SITE(48589)), TX(3026))) {
{
bool low__39580 = equal(get(q2_39567, NM(1746), SITE(48590)), TX(192)); Value c2_39581 = ({ const Value t77387[] = {s2_39562}; call(G.classFor_4780, undefined, t77387, uint32_t(1)); }); Value l_39582 = ({ const Value t77393 = ({ const Value t77388[] = {s2_39562, ({ const Value t77391 = ({ const Value t77389 = global(NM(50), SITE(48591)); ({ const Value t77390[] = {G.RIVALS_4668}; invoke(t77389, NM(442), SITE(48592), t77390, uint32_t(1)); }); }); ({ const Value t77392[] = {Value(function(w5096, "", 1, {s2_39562, Value(low__39580)}, 2))}; invoke(t77391, NM(52), SITE(48593), t77392, uint32_t(1)); }); })}; call(G.shuffle_4612, undefined, t77388, uint32_t(2)); }); ({ const Value t77394[] = {Value(0.0), Value(4.0)}; invoke(t77393, NM(211), SITE(48594), t77394, uint32_t(2)); }); }); Value far7_39583 = (low__39580 ? ({ const Value t77396 = ({ Arr* t77395 = array(3); spread(t77395, element(get(s2_39562, NM(1945), SITE(48595)), c2_39581)); spread(t77395, get(get(s2_39562, NM(1945), SITE(48596)), NM(2106), SITE(48597))); spread(t77395, get(get(s2_39562, NM(1945), SITE(48598)), NM(1738), SITE(48599))); Value{t77395}; }); ({ const Value t77397[] = {Value(function(w5097, "", 3, {}, 2))}; invoke(t77396, NM(52), SITE(48600), t77397, uint32_t(1)); }); }) : element(get(s2_39562, NM(1945), SITE(48601)), c2_39581));
(void)({ const Value t77405 = ({ const Value t77398[] = {s2_39562, ({ const Value t77403 = ({ Arr* t77399 = array(3); t77399->push(TX(2880)); spread(t77399, l_39582); spread(t77399, ({ const Value t77401 = ({ const Value t77400[] = {s2_39562, far7_39583}; call(G.shuffle_4612, undefined, t77400, uint32_t(2)); }); ({ const Value t77402[] = {Value(function(w5098, "", 1, {}, 2))}; invoke(t77401, NM(16), SITE(48602), t77402, uint32_t(1)); }); })); Value{t77399}; }); ({ const Value t77404[] = {Value(0.0), Value(8.0)}; invoke(t77403, NM(211), SITE(48603), t77404, uint32_t(2)); }); })}; call(G.shuffle_4612, undefined, t77398, uint32_t(2)); }); set(e_39568, NM(2101), t77405, SITE(48604)); t77405; });
}
}
}
if (equal(get(q2_39567, NM(56), SITE(48605)), TX(3165))) {
{
Value l_39589 = ({ const Value t77411 = ({ const Value t77406[] = {s2_39562, ({ const Value t77409 = ({ const Value t77407 = global(NM(50), SITE(48606)); ({ const Value t77408[] = {G.RIVALS_4668}; invoke(t77407, NM(442), SITE(48607), t77408, uint32_t(1)); }); }); ({ const Value t77410[] = {Value(function(w5099, "", 1, {q2_39567, s2_39562}, 2))}; invoke(t77409, NM(52), SITE(48608), t77410, uint32_t(1)); }); })}; call(G.shuffle_4612, undefined, t77406, uint32_t(2)); }); ({ const Value t77412[] = {Value(0.0), Value(4.0)}; invoke(t77411, NM(211), SITE(48609), t77412, uint32_t(2)); }); }); Value names6_39590 = ({ const Value t77414 = ({ const Value t77413[] = {s2_39562, get(get(s2_39562, NM(1945), SITE(48610)), NM(1738), SITE(48611))}; call(G.shuffle_4612, undefined, t77413, uint32_t(2)); }); ({ const Value t77415[] = {Value(function(w5100, "", 1, {}, 2))}; invoke(t77414, NM(16), SITE(48612), t77415, uint32_t(1)); }); });
(void)({ const Value t77417 = ({ Arr* t77416 = array(2); t77416->push(TX(2880)); spread(t77416, l_39589); Value{t77416}; }); set(e_39568, NM(2101), t77417, SITE(48613)); t77417; });
while (less(lengthOf(get(e_39568, NM(2101), SITE(48614)), SITE(48615)), Value(8.0), 0)) {
{
Value n3_39593 = element(names6_39590, lengthOf(get(e_39568, NM(2101), SITE(48616)), SITE(48617)));
(void)({ const Value t77418 = get(e_39568, NM(2101), SITE(48618)); ({ const Value t77419[] = {n3_39593}; invoke(t77418, NM(2), SITE(48619), t77419, uint32_t(1)); }); });
(void)({ Value t77429 = ({ const Value t77427 = e_39568; Value t77426 = get(t77427, NM(2107), SITE(48623)); if (!truthy(t77426)) { t77426 = Value(object()); set(t77427, NM(2107), t77426, SITE(48624)); } t77426; }); ({ const Value t77428 = (equal(get(q2_39567, NM(2093), SITE(48622)), TX(3250)) ? ({ const Value t77420[] = {s2_39562, car3_39569}; call(G.otherBuilder_4827, undefined, t77420, uint32_t(2)); }) : made(SHAPE(792), {({ const Value t77421[] = {s2_39562, ({ const Value t77422 = get(q2_39567, NM(1391), SITE(48620)); ({ const Value t77423[] = {Value(function(w5101, "", 1, {q2_39567}, 2))}; invoke(t77422, NM(52), SITE(48621), t77423, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t77421, uint32_t(2)); }), ({ const Value t77424[] = {({ const Value t77425[] = {s2_39562, Value(0.97), Value(1.03)}; call(G.between5_4610, undefined, t77425, uint32_t(3)); })}; call(G.r3_4602, undefined, t77424, uint32_t(1)); })})); put(t77429, n3_39593, t77428); t77428; }); });
}
}
(void)({ const Value t77431 = ({ const Value t77430[] = {s2_39562, get(e_39568, NM(2101), SITE(48625))}; call(G.shuffle_4612, undefined, t77430, uint32_t(2)); }); set(e_39568, NM(2101), t77431, SITE(48626)); t77431; });
}
}
if (equal(get(q2_39567, NM(56), SITE(48627)), TX(3229))) {
{
(void)({ const Value t77433 = ({ Obj* t77432 = object(1); copyInto(t77432, get(q2_39567, NM(236), SITE(48628))); Value{t77432}; }); set(e_39568, NM(236), t77433, SITE(48629)); t77433; });
(void)({ const Value t77434 = get(get(q2_39567, NM(236), SITE(48630)), NM(1757), SITE(48631)); set(e_39568, NM(2100), t77434, SITE(48632)); t77434; });
(void)({ const Value t77435 = get(get(q2_39567, NM(236), SITE(48633)), NM(932), SITE(48634)); set(e_39568, NM(926), t77435, SITE(48635)); t77435; });
(void)({ const Value t77438 = ({ const Value t77436 = get(s2_39562, NM(1935), SITE(48636)); ({ const Value t77437[] = {Value(function(w5102, "", 1, {q2_39567}, 2))}; invoke(t77436, NM(52), SITE(48637), t77437, uint32_t(1)); }); }); set(s2_39562, NM(1935), t77438, SITE(48638)); t77438; });
(void)({ const Value t77439 = listed({TX(2880), get(e_39568, NM(2100), SITE(48639))}); set(e_39568, NM(2101), t77439, SITE(48640)); t77439; });
}
}
if (equal(get(q2_39567, NM(56), SITE(48641)), TX(3172))) {
{
(void)({ const Value t77442 = listed({TX(2880), add(TX(3320), ({ const Value t77440[] = {({ const Value t77441[] = {get(q2_39567, NM(910), SITE(48642))}; call(G.foeOf_4820, undefined, t77441, uint32_t(1)); })}; call(G.carName_4621, undefined, t77440, uint32_t(1)); }))}); set(e_39568, NM(2101), t77442, SITE(48643)); t77442; });
(void)({ const Value t77444 = ({ const Value t77443[] = {get(q2_39567, NM(910), SITE(48644))}; call(G.foeOf_4820, undefined, t77443, uint32_t(1)); }); set(e_39568, NM(2108), t77444, SITE(48645)); t77444; });
}
}
if (equal(get(q2_39567, NM(56), SITE(48646)), TX(3226))) {
{
(void)({ const Value t77446 = ({ const Value t77445[] = {s2_39562, get(car3_39569, NM(110), SITE(48647)), get(q2_39567, NM(1337), SITE(48648))}; call(G.markOf_4853, undefined, t77445, uint32_t(3)); }); set(e_39568, NM(757), t77446, SITE(48649)); t77446; });
}
}
if (truthy(({ const Value t77447 = listed({TX(528), TX(3165), TX(3256), TX(3026)}); ({ const Value t77448[] = {get(q2_39567, NM(56), SITE(48650))}; invoke(t77447, NM(277), SITE(48651), t77448, uint32_t(1)); }); }))) {
(void)({ const Value t77449[] = {s2_39562, Value((less(get(s2_39562, NM(64), SITE(48652)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known2_4685, undefined, t77449, uint32_t(2)); });
}
if (truthy(get(q2_39567, NM(962), SITE(48653)))) {
(void)f5103(s2_39562);
}
return undefined;
}
// function 156461
Value w5231(const Call& c) { (void)c;   const Value d_40051 = c.fn->held_()[0];  Value q2_40060 = c[0]; 
return Value((num(q2_40060) * (0.2 + (0.8 * num(d_40051)))));
}
// function 156675
Value w5262(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40190 = c[0]; 
return ({ const Value t79614[] = {p2_40190, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(1628), TX(3837)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(1630), TX(2)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(3838), TX(3839)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(3840), TX(2)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(1631), TX(3841)})})}; call(G.tins_1543, undefined, t79614, uint32_t(2)); });
}
// function 156749
Value w5291(const Call& c) { (void)c;     Value p2_40242 = c[0]; 
(void)({ const Value t79745 = p2_40242; ({ const Value t79746[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(3822), Value(0.02)}; invoke(t79745, NM(112), SITE(50759), t79746, uint32_t(6)); }); });
(void)({ const Value t79747 = p2_40242; ({ const Value t79748[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(3822)}; invoke(t79747, NM(221), SITE(50760), t79748, uint32_t(2)); }); });
(void)({ const Value t79749 = p2_40242; ({ const Value t79750[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(3822), Value(0.026)}; invoke(t79749, NM(112), SITE(50761), t79750, uint32_t(6)); }); });
return undefined;
}
// function 156772
Value w5294(const Call& c) { Globals& G = *now_; (void)c;   const Value b_40226 = c.fn->held_()[0]; const Value a2_40225 = c.fn->held_()[1];  Value p2_40249 = c[0]; 
double L3_40250 = (num(b_40226) - num(a2_40225)); double D9_40251 = G.DEEP5_4894;
(void)({ const Value t79755 = p2_40249; ({ const Value t79756[] = {Value((-0.12)), Value(((-D9_40251) - 0.12)), Value((L3_40250 + 0.24)), Value((D9_40251 + 0.12)), TX(3875)}; invoke(t79755, NM(126), SITE(50763), t79756, uint32_t(5)); }); });
(void)({ const Value t79757 = p2_40249; ({ const Value t79758[] = {Value(0.0), Value((-D9_40251)), Value(L3_40250), Value(D9_40251), ({ const Value t79759 = p2_40249; ({ const Value t79760[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D9_40251)), listed({Value(0.0), TX(3876)}), listed({Value(0.5), TX(3877)}), listed({Value(1.0), TX(3878)})}; invoke(t79759, NM(236), SITE(50764), t79760, uint32_t(7)); }); })}; invoke(t79757, NM(126), SITE(50765), t79758, uint32_t(5)); }); });
{ double n3_40252 = 0.0;
for (; (n3_40252 < 5.0); (n3_40252 = (n3_40252 + 1.0))) {
(void)({ const Value t79762 = p2_40249; ({ const Value t79763[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_40252) - 0.15))}), listed({Value(L3_40250), Value((((-0.3) * n3_40252) - 0.15))})}), TX(3879), Value(0.01)}; invoke(t79762, NM(183), SITE(50766), t79763, uint32_t(3)); }); });
} }
(void)({ const Value t79764 = p2_40249; ({ const Value t79765[] = {Value((L3_40250 * 0.72)), Value(((-D9_40251) + 0.012)), Value(0.42), Value(0.02), TX(3880), Value(0.0)}; invoke(t79764, NM(216), SITE(50767), t79765, uint32_t(6)); }); });
(void)({ const Value t79766 = p2_40249; ({ const Value t79767[] = {listed({listed({Value((L3_40250 * 0.62)), Value(((-D9_40251) + 0.016))}), listed({Value((L3_40250 * 0.74)), Value(((-D9_40251) + 0.016))})}), TX(3881), Value(0.006)}; invoke(t79766, NM(183), SITE(50768), t79767, uint32_t(3)); }); });
{ double n3_40253 = 0.0;
for (; (n3_40253 < 5.0); (n3_40253 = (n3_40253 + 1.0))) {
(void)({ const Value t79769 = p2_40249; ({ const Value t79770[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_40253 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_40253 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_40253 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_40253 * 0.27)))})}), TX(3882), Value(0.022)}; invoke(t79769, NM(183), SITE(50769), t79770, uint32_t(3)); }); });
} }
(void)({ const Value t79771 = p2_40249; ({ const Value t79772[] = {TX(3883), Value((L3_40250 * 0.5)), Value((-0.36)), Value(0.1), TX(3884)}; invoke(t79771, NM(122), SITE(50770), t79772, uint32_t(5)); }); });
(void)({ const Value t79773 = p2_40249; ({ const Value t79774[] = {Value((L3_40250 * 0.28)), Value((-D9_40251)), Value(function(w5295, "", 1, {}, 2))}; invoke(t79773, NM(431), SITE(50771), t79774, uint32_t(3)); }); });
(void)({ const Value t79775 = p2_40249; ({ const Value t79776[] = {Value((L3_40250 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(3835)}; invoke(t79775, NM(126), SITE(50772), t79776, uint32_t(5)); }); });
(void)({ const Value t79777 = p2_40249; ({ const Value t79778[] = {Value((L3_40250 - 0.42)), Value((-0.99)), Value(function(w5296, "", 1, {}, 2))}; invoke(t79777, NM(431), SITE(50773), t79778, uint32_t(3)); }); });
return undefined;
}
// function 157565
Value w5328(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40413 = c.fn->held_()[0]; const double v_40412 = num(c.fn->held_()[1]);  Value p2_40419 = c[0]; 
(void)({ const Value t80098 = p2_40419; ({ const Value t80099[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t80098, NM(315), SITE(51028), t80099, uint32_t(3)); }); });
(void)({ const Value t80100[] = {p2_40419, Value(Jmax(0.14, (num(y_40413) - 0.035))), Value((0.4 + (0.4 * v_40412)))}; call(G.jack_1510, undefined, t80100, uint32_t(3)); });
(void)({ const Value t80101[] = {p2_40419, Value(Jmax(0.14, (num(y_40413) - 0.035)))}; call(G.wood3_4941, undefined, t80101, uint32_t(2)); });
return undefined;
}
// still8 157875
Value f5362(Value x_40529, Value V3_40530, Value P14_40531, Value s2_40532) { Globals& G = *now_; 
const Value t80273 = V3_40530; needObject(t80273); Value k_40533 = get(t80273, NM(135), SITE(51118)); Value X_40534 = get(t80273, NM(83), SITE(51119)); Value g_40535 = get(t80273, NM(8), SITE(51120)); Value w_40536 = get(t80273, NM(4), SITE(51121)); Value h4_40537 = get(t80273, NM(182), SITE(51122)); Value B12_40538 = get(V3_40530, NM(88), SITE(51123)); Value p_40539 = ({ const Value t80274[] = {x_40529, k_40533}; construct(G.Pen2_1496, t80274, uint32_t(2)); }); Value R3_40540 = ({ const Value t80275[] = {Value(29.0)}; call(G.rng3_4961, undefined, t80275, uint32_t(1)); }); double top2_40541 = (num(B12_40538) - (G.HIGH6_4954 * num(k_40533))); double y02_40542 = Jmax(0.0, top2_40541);
Value G16_40543 = undefined;
{ double a2_40548 = ((-0.2) * num(k_40533));
for (; less(Value(a2_40548), w_40536, 0); ) {
{
double b_40549 = ((0.11 + (num(call(R3_40540, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_40533)); Value u_40550 = call(R3_40540, undefined, nullptr, uint32_t(0));
(void)({ const Value t80277 = glue({TX(2404), Value(double(i32((88.0 + (num(u_40550) * 26.0))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (num(u_40550) * 19.0))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (num(u_40550) * 13.0))) | i32(0.0))), TX(21)}); set(x_40529, NM(25), t80277, SITE(51124)); t80277; });
(void)({ const Value t80278 = x_40529; ({ const Value t80279[] = {Value(a2_40548), Value(y02_40542), Value(b_40549), Value((num(B12_40538) - y02_40542))}; invoke(t80278, NM(44), SITE(51125), t80279, uint32_t(4)); }); });
(void)({ const Value t80280 = TX(3954); set(x_40529, NM(25), t80280, SITE(51126)); t80280; });
(void)({ const Value t80281 = x_40529; ({ const Value t80282[] = {Value(({ double t80283 = (a2_40548 + b_40549); (t80283 - Jmax(1.0, (0.008 * num(k_40533)))); })), Value(y02_40542), Value(Jmax(1.0, (0.008 * num(k_40533)))), Value((num(B12_40538) - y02_40542))}; invoke(t80281, NM(44), SITE(51127), t80282, uint32_t(4)); }); });
{ double n3_40551 = 0.0;
for (; (n3_40551 < 3.0); (n3_40551 = (n3_40551 + 1.0))) {
{
double q3_40552 = (y02_40542 + ({ Value t80285 = call(R3_40540, undefined, nullptr, uint32_t(0)); (num(t80285) * (num(B12_40538) - y02_40542)); }));
(void)({ const Value t80286 = TX(3955); set(x_40529, NM(25), t80286, SITE(51128)); t80286; });
(void)({ const Value t80287 = x_40529; invoke(t80287, NM(159), SITE(51129), nullptr, uint32_t(0)); });
(void)({ const Value t80288 = x_40529; ({ const Value t80289[] = {Value(({ double t80290 = a2_40548; (t80290 + (b_40549 * (0.3 + (0.4 * num(call(R3_40540, undefined, nullptr, uint32_t(0))))))); })), Value(q3_40552), Value((0.012 * num(k_40533))), Value((0.02 * num(k_40533))), Value(0.0), Value(0.0), G.TAU71_4945}; invoke(t80288, NM(160), SITE(51130), t80289, uint32_t(7)); }); });
(void)({ const Value t80291 = x_40529; invoke(t80291, NM(161), SITE(51131), nullptr, uint32_t(0)); });
}
} }
(void)(a2_40548 = (a2_40548 + b_40549));
}
} }
(void)(G16_40543 = ({ const Value t80292 = x_40529; ({ const Value t80293[] = {Value(0.0), Value(y02_40542), Value(0.0), B12_40538}; invoke(t80292, NM(265), SITE(51132), t80293, uint32_t(4)); }); }));
(void)({ const Value t80294 = G16_40543; ({ const Value t80295[] = {Value(0.0), TX(3956)}; invoke(t80294, NM(43), SITE(51133), t80295, uint32_t(2)); }); });
(void)({ const Value t80296 = G16_40543; ({ const Value t80297[] = {Value(0.4), TX(3957)}; invoke(t80296, NM(43), SITE(51134), t80297, uint32_t(2)); }); });
(void)({ const Value t80298 = G16_40543; ({ const Value t80299[] = {Value(1.0), TX(3958)}; invoke(t80298, NM(43), SITE(51135), t80299, uint32_t(2)); }); });
(void)({ const Value t80300 = G16_40543; set(x_40529, NM(25), t80300, SITE(51136)); t80300; });
(void)({ const Value t80301 = x_40529; ({ const Value t80302[] = {Value(0.0), Value(y02_40542), w_40536, Value((num(B12_40538) - y02_40542))}; invoke(t80301, NM(44), SITE(51137), t80302, uint32_t(4)); }); });
(void)({ const Value t80303 = p_40539; ({ const Value t80304[] = {Value(0.0), B12_40538, Value(function(w5363, "", 1, {w_40536, k_40533}, 2))}; invoke(t80303, NM(53), SITE(51138), t80304, uint32_t(3)); }); });
if ((top2_40541 > 0.0)) {
{
(void)({ const Value t80305 = TX(3959); set(x_40529, NM(25), t80305, SITE(51139)); t80305; });
(void)({ const Value t80306 = x_40529; ({ const Value t80307[] = {Value(0.0), Value(0.0), w_40536, Value(top2_40541)}; invoke(t80306, NM(44), SITE(51140), t80307, uint32_t(4)); }); });
(void)({ const Value t80308 = p_40539; ({ const Value t80309[] = {Value(0.0), Value(top2_40541), Value(function(w5364, "", 1, {w_40536, k_40533, Value(top2_40541), X_40534, P14_40531}, 2))}; invoke(t80308, NM(53), SITE(51141), t80309, uint32_t(3)); }); });
if ((top2_40541 > (0.55 * num(k_40533)))) {
(void)({ const Value t80310 = p_40539; ({ const Value t80311[] = {({ const Value t80312[] = {Value((num(get(P14_40531, NM(128), SITE(51142))) - 1.9))}; call(X_40534, undefined, t80312, uint32_t(1)); }), Value((top2_40541 - (0.15 * num(k_40533)))), Value(function(w5365, "", 1, {}, 2))}; invoke(t80310, NM(53), SITE(51143), t80311, uint32_t(3)); }); });
}
}
}
(void)({ const Value t80313 = p_40539; ({ const Value t80314[] = {Value(0.0), Value(top2_40541), Value(function(w5366, "", 1, {w_40536, k_40533, X_40534, P14_40531}, 2))}; invoke(t80313, NM(53), SITE(51144), t80314, uint32_t(3)); }); });
(void)({ const Value t80315 = p_40539; ({ const Value t80316[] = {Value(0.0), Value((num(g_40535) - (G.BEAM2_4959 * num(k_40533)))), Value(function(w5367, "", 1, {w_40536, k_40533, X_40534, P14_40531}, 2))}; invoke(t80315, NM(53), SITE(51145), t80316, uint32_t(3)); }); });
(void)(G16_40543 = ({ const Value t80317 = x_40529; ({ const Value t80318[] = {Value(0.0), B12_40538, Value(0.0), g_40535}; invoke(t80317, NM(265), SITE(51146), t80318, uint32_t(4)); }); }));
(void)({ const Value t80319 = G16_40543; ({ const Value t80320[] = {Value(0.0), TX(3960)}; invoke(t80319, NM(43), SITE(51147), t80320, uint32_t(2)); }); });
(void)({ const Value t80321 = G16_40543; ({ const Value t80322[] = {Value(1.0), TX(3961)}; invoke(t80321, NM(43), SITE(51148), t80322, uint32_t(2)); }); });
(void)({ const Value t80323 = G16_40543; set(x_40529, NM(25), t80323, SITE(51149)); t80323; });
(void)({ const Value t80324 = x_40529; ({ const Value t80325[] = {Value(0.0), B12_40538, w_40536, Value((num(g_40535) - num(B12_40538)))}; invoke(t80324, NM(44), SITE(51150), t80325, uint32_t(4)); }); });
{ double r_40565 = 0.0;
for (; (r_40565 < 4.0); (r_40565 = (r_40565 + 1.0))) {
{ double a2_40566 = 0.0;
for (; less(Value(a2_40566), w_40536, 0); (void)(a2_40566 = ({ double t80327 = a2_40566; (t80327 + (0.16 * num(k_40533))); }))) {
{
(void)({ const Value t80329 = glue({TX(85), (less(call(R3_40540, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(3962) : TX(3963)), TX(1), Value((0.08 + (num(call(R3_40540, undefined, nullptr, uint32_t(0))) * 0.12))), TX(21)}); set(x_40529, NM(25), t80329, SITE(51151)); t80329; });
(void)({ const Value t80330 = x_40529; ({ const Value t80331[] = {Value((({ double t80332 = a2_40566; (t80332 + (truthy(double(i32(r_40565) & i32(1.0))) ? (0.08 * num(k_40533)) : 0.0)); }) + 0.5)), add(add(B12_40538, Value((({ double t80333 = r_40565; (t80333 * (num(g_40535) - num(B12_40538))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_40533)) - 1.0)), Value((((num(g_40535) - num(B12_40538)) / 4.0) - 1.0))}; invoke(t80330, NM(44), SITE(51152), t80331, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t80334 = TX(3964); set(x_40529, NM(25), t80334, SITE(51153)); t80334; });
for (Walk t80335(listed({listed({add(get(P14_40531, NM(128), SITE(51154)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P14_40531, NM(128), SITE(51155))) - 0.9)), Value(0.18)})})); t80335.next();) { const Value t80336 = listOf(t80335.now()); Value a2_40567 = element(t80336, 0.0); Value r_40568 = element(t80336, 1.0);
{
(void)({ const Value t80337 = x_40529; invoke(t80337, NM(159), SITE(51156), nullptr, uint32_t(0)); });
(void)({ const Value t80338 = x_40529; ({ const Value t80339[] = {({ const Value t80340[] = {a2_40567}; call(X_40534, undefined, t80340, uint32_t(1)); }), Value((num(g_40535) - (0.17 * num(k_40533)))), Value((num(r_40568) * num(k_40533))), Value((0.05 * num(k_40533))), Value(0.0), Value(0.0), G.TAU71_4945}; invoke(t80338, NM(160), SITE(51157), t80339, uint32_t(7)); }); });
(void)({ const Value t80341 = x_40529; invoke(t80341, NM(161), SITE(51158), nullptr, uint32_t(0)); });
}
}
(void)(G16_40543 = ({ const Value t80342 = x_40529; ({ const Value t80343[] = {Value(0.0), g_40535, Value(0.0), h4_40537}; invoke(t80342, NM(265), SITE(51159), t80343, uint32_t(4)); }); }));
(void)({ const Value t80344 = G16_40543; ({ const Value t80345[] = {Value(0.0), TX(3965)}; invoke(t80344, NM(43), SITE(51160), t80345, uint32_t(2)); }); });
(void)({ const Value t80346 = G16_40543; ({ const Value t80347[] = {Value(1.0), TX(3966)}; invoke(t80346, NM(43), SITE(51161), t80347, uint32_t(2)); }); });
(void)({ const Value t80348 = G16_40543; set(x_40529, NM(25), t80348, SITE(51162)); t80348; });
(void)({ const Value t80349 = x_40529; ({ const Value t80350[] = {Value(0.0), g_40535, w_40536, Value((num(h4_40537) - num(g_40535)))}; invoke(t80349, NM(44), SITE(51163), t80350, uint32_t(4)); }); });
{ double n3_40569 = double(i32(((num(w_40536) * (num(h4_40537) - num(g_40535))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t80352 = n3_40569; n3_40569 = (t80352 - 1.0); t80352; })); ) {
{
(void)({ const Value t80354 = ({ Value t80353 = listed({TX(3861), TX(3862), TX(3863)}); element(t80353, Jmod(n3_40569, 3.0)); }); set(x_40529, NM(25), t80354, SITE(51164)); t80354; });
double r_40570 = (0.6 + (num(call(R3_40540, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t80355 = x_40529; ({ const Value t80356[] = {Value((num(call(R3_40540, undefined, nullptr, uint32_t(0))) * num(w_40536))), ({ Value t80358 = add(g_40535, Value((0.12 * num(k_40533)))); add(t80358, Value(({ Value t80357 = call(R3_40540, undefined, nullptr, uint32_t(0)); (num(t80357) * (num(h4_40537) - num(g_40535))); }))); }), Value((r_40570 * 1.7)), Value(r_40570)}; invoke(t80355, NM(44), SITE(51165), t80356, uint32_t(4)); }); });
}
} }
{ double a2_40571 = 0.0;
for (; less(Value(a2_40571), w_40536, 0); (void)(a2_40571 = ({ double t80359 = a2_40571; (t80359 + (0.085 * num(k_40533))); }))) {
{
Value u_40572 = call(R3_40540, undefined, nullptr, uint32_t(0));
(void)({ const Value t80361 = glue({TX(2404), Value(double(i32((104.0 + (num(u_40572) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((76.0 + (num(u_40572) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(u_40572) * 14.0))) | i32(0.0))), TX(21)}); set(x_40529, NM(25), t80361, SITE(51166)); t80361; });
(void)({ const Value t80362 = x_40529; ({ const Value t80363[] = {Value((a2_40571 + 0.5)), g_40535, Value(((0.085 * num(k_40533)) - 1.0)), Value((0.11 * num(k_40533)))}; invoke(t80362, NM(44), SITE(51167), t80363, uint32_t(4)); }); });
}
} }
(void)({ const Value t80364 = TX(3967); set(x_40529, NM(25), t80364, SITE(51168)); t80364; });
(void)({ const Value t80365 = x_40529; ({ const Value t80366[] = {Value(0.0), g_40535, w_40536, Value(1.0)}; invoke(t80365, NM(44), SITE(51169), t80366, uint32_t(4)); }); });

(void)({ Value t80367 = add(get(P14_40531, NM(126), SITE(51170)), Value(1.0)); f5368(t80367, 0.36, Value(function(w5370, "", 1, {}, 2)), 0.2, MISSING, p_40539, X_40534, g_40535, k_40533); });
(void)({ double t80368 = (num(get(P14_40531, NM(183), SITE(51171))) - 1.1); f5368(Value(t80368), 0.4, Value(function(w5372, "", 1, {}, 2)), 0.2, 1.2, p_40539, X_40534, g_40535, k_40533); });
(void)({ const Value t80369[] = {p_40539, V3_40530, P14_40531, s2_40532}; call(G.burrow_4984, undefined, t80369, uint32_t(4)); });

(void)f5374(TX(3942), Value(function(w5375, "", 1, {}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3943), Value(function(w5376, "", 1, {}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3944), Value(function(w5378, "", 1, {s2_40532}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3945), Value(function(w5379, "", 1, {}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3946), Value(function(w5381, "", 1, {s2_40532}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(620), Value(function(w5382, "", 1, {}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3941), Value(function(w5384, "", 1, {}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3951), Value(function(w5387, "", 1, {}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
Value q2_40547 = f5373(TX(3947), P14_40531);
(void)({ const Value t80370 = p_40539; ({ const Value t80371[] = {({ const Value t80372[] = {add(get(q2_40547, NM(7), SITE(51172)), Value(0.21))}; call(X_40534, undefined, t80372, uint32_t(1)); }), B12_40538, Value(function(w5390, "", 1, {}, 2))}; invoke(t80370, NM(53), SITE(51173), t80371, uint32_t(3)); }); });
(void)f5374(TX(3949), Value(function(w5391, "", 1, {s2_40532}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3950), Value(function(w5392, "", 1, {s2_40532}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3953), Value(function(w5393, "", 1, {}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
(void)f5374(TX(3952), Value(function(w5394, "", 1, {s2_40532}, 2)), p_40539, X_40534, B12_40538, k_40533, P14_40531);
if (truthy(({ const Value t80373 = get(s2_40532, NM(276), SITE(51174)); !truthy(t80373) ? t80373 : f5373(TX(3949), P14_40531); }))) {
(void)({ const Value t80374 = p_40539; ({ const Value t80375[] = {({ const Value t80376[] = {add(get(f5373(TX(3949), P14_40531), NM(7), SITE(51175)), Value(1.06))}; call(X_40534, undefined, t80376, uint32_t(1)); }), Value((num(B12_40538) - (0.03 * num(k_40533)))), Value(function(w5395, "", 1, {}, 2))}; invoke(t80374, NM(53), SITE(51176), t80375, uint32_t(3)); }); });
}
if (!truthy(get(P14_40531, NM(645), SITE(51177)))) {
(void)({ const Value t80377[] = {p_40539, V3_40530, P14_40531, s2_40532}; call(G.parked_4985, undefined, t80377, uint32_t(4)); });
}
(void)({ const Value t80378[] = {p_40539, V3_40530, P14_40531, s2_40532}; call(G.cups_4983, undefined, t80378, uint32_t(4)); });
return undefined;
}
Value w5362(const Call& c) { (void)c;  return Value(f5362(c[0], c[1], c[2], c[3])); }
// function 158076
Value w5389(const Call& c) { (void)c;     Value p3_40629 = c[0]; 
(void)({ const Value t80594 = p3_40629; ({ const Value t80595[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(4045), Value(1.0), Value(0.008)}; invoke(t80594, NM(126), SITE(51280), t80595, uint32_t(7)); }); });
(void)({ const Value t80596 = p3_40629; ({ const Value t80597[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(1625), Value(1.0), Value(0.008)}; invoke(t80596, NM(126), SITE(51281), t80597, uint32_t(7)); }); });
(void)({ const Value t80598 = p3_40629; ({ const Value t80599[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(4044)}; invoke(t80598, NM(126), SITE(51282), t80599, uint32_t(5)); }); });
return undefined;
}
// function 158465
Value w5418(const Call& c) { (void)c;     Value p2_40709 = c[0]; 
return ({ const Value t80780 = p2_40709; ({ const Value t80781[] = {Value(0.98), Value(0.735), Value(function(w5419, "", 1, {}, 2))}; invoke(t80780, NM(431), SITE(51386), t80781, uint32_t(3)); }); });
}
// function 159812
Value w5536(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41084 = c[0]; 
return ({ const Value t82054[] = {p2_41084, Value(object())}; call(G.compressor_1525, undefined, t82054, uint32_t(2)); });
}
// ribbon 161322
Value f5722(Value c2_41637, Value d_41638) { Globals& G = *now_; 
const Value t83186 = c2_41637; needObject(t83186); Value P14_41639 = get(t83186, NM(633), SITE(52747)); Value G16_41640 = get(t83186, NM(425), SITE(52748)); Value v_41641 = ({ const Value t83187[] = {d_41638}; call(G.kin2_5092, undefined, t83187, uint32_t(1)); }); Value who4_41642 = (truthy(v_41641) ? TX(2795) : TX(2776)); Value m3_41643 = f5599(G16_41640); Value X_41644 = add(get(G16_41640, NM(532), SITE(52749)), Value(0.45)); double c1_41645 = 4.6; double c22_41646 = 8.2; double len2_41647 = (truthy(v_41641) ? 16.0 : 14.6); Value z_41648 = ({ const Value t83188[] = {who4_41642, add(X_41644, Value(0.7))}; construct(G.Way2_4929, t83188, uint32_t(2)); }); Value y_41649 = ({ const Value t83189[] = {TX(2880), add(X_41644, Value(0.02))}; construct(G.Way2_4929, t83189, uint32_t(2)); });
(void)({ const Value t83202 = ({ const Value t83200 = ({ const Value t83198 = ({ const Value t83196 = ({ const Value t83194 = ({ const Value t83192 = ({ const Value t83190 = z_41648; ({ const Value t83191[] = {Value(1.0)}; invoke(t83190, NM(644), SITE(52750), t83191, uint32_t(1)); }); }); ({ const Value t83193[] = {TX(61), Value(2.4)}; invoke(t83192, NM(922), SITE(52751), t83193, uint32_t(2)); }); }); ({ const Value t83195[] = {Value((-1.0))}; invoke(t83194, NM(644), SITE(52752), t83195, uint32_t(1)); }); }); ({ const Value t83197[] = {TX(58), Value(2.4)}; invoke(t83196, NM(922), SITE(52753), t83197, uint32_t(2)); }); }); ({ const Value t83199[] = {TX(61), Value(3.4)}; invoke(t83198, NM(922), SITE(52754), t83199, uint32_t(2)); }); }); ({ const Value t83201[] = {TX(58), Value(40.0)}; invoke(t83200, NM(922), SITE(52755), t83201, uint32_t(2)); }); }); invoke(t83202, NM(75), SITE(52756), nullptr, uint32_t(0)); });
(void)({ const Value t83215 = ({ const Value t83213 = ({ const Value t83211 = ({ const Value t83209 = ({ const Value t83207 = ({ const Value t83205 = ({ const Value t83203 = y_41649; ({ const Value t83204[] = {Value(1.0)}; invoke(t83203, NM(644), SITE(52757), t83204, uint32_t(1)); }); }); ({ const Value t83206[] = {TX(941), Value(2.4)}; invoke(t83205, NM(922), SITE(52758), t83206, uint32_t(2)); }); }); ({ const Value t83208[] = {Value((-1.0))}; invoke(t83207, NM(644), SITE(52759), t83208, uint32_t(1)); }); }); ({ const Value t83210[] = {TX(61), Value(3.0)}; invoke(t83209, NM(922), SITE(52760), t83210, uint32_t(2)); }); }); ({ const Value t83212[] = {TX(762), Value(5.0)}; invoke(t83211, NM(922), SITE(52761), t83212, uint32_t(2)); }); }); ({ const Value t83214[] = {TX(988), Value(40.0)}; invoke(t83213, NM(922), SITE(52762), t83214, uint32_t(2)); }); }); invoke(t83215, NM(75), SITE(52763), nullptr, uint32_t(0)); });
return made(SHAPE(894), {Value(len2_41647), listed({Value(c1_41645), Value(c22_41646)}), (truthy(v_41641) ? listed({Value(9.2)}) : null), Value((len2_41647 - 0.3)), Value(function(w5723, "view", 1, {Value(c1_41645), Value(c22_41646), v_41641, m3_41643, G16_41640, P14_41639}, 2)), (truthy(v_41641) ? listed({listed({Value(0.8), TX(2795), TX(4446)}), listed({Value(5.0), TX(2795), TX(4447)}), listed({Value(11.0), TX(2795), TX(4448)})}) : ({ Arr* t83216 = array(2); spread(t83216, (equal(get(d_41638, NM(135), SITE(52764)), TX(1285)) ? listed({listed({Value(0.8), TX(2776), TX(4449)})}) : Value(array()))); t83216->push(listed({Value(9.0), TX(2776), TX(4450)})); Value{t83216}; })), listed({listed({Value(0.1), TX(4399), Value(0.0), Value(0.5), Value((truthy(v_41641) ? 8.7 : len2_41647))})}), Value(function(w5724, "at", 1, {v_41641, z_41648, y_41649, d_41638, Value(c22_41646), G16_41640, m3_41643, X_41644}, 0))});
}
// function 164244
Value w5884(const Call& c) { (void)c;     Value q2_42344 = c[0]; 
return ({ const Value t84481 = ({ Arr* t84478 = array(1); spread(t84478, ({ const Value t84479 = Value(toStr(q2_42344)); ({ const Value t84480[] = {regex(TX(4556), "g")}; invoke(t84479, NM(2269), SITE(53562), t84480, uint32_t(1)); }); })); Value{t84478}; }); ({ const Value t84482[] = {Value(function(w5885, "", 1, {}, 2))}; invoke(t84481, NM(16), SITE(53563), t84482, uint32_t(1)); }); });
}
// book 164600
Value f5950(Value c2_42602, Value d_42603) { Globals& G = *now_; 
const Value t84901 = c2_42602; needObject(t84901); Value P14_42604 = get(t84901, NM(633), SITE(53885)); Value G16_42605 = get(t84901, NM(425), SITE(53886)); Value a2_42606 = ({ const Value t84902[] = {P14_42604, Value(1.6)}; call(G.spot5_5264, undefined, t84902, uint32_t(2)); }); double len2_42607 = 10.6; double A3_42608 = 3.5; double B12_42609 = 7.2; Value view10_42610 = listed({Value((num(add(add(get(G16_42605, NM(534), SITE(53887)), a2_42606), Value(1.3))) / 2.0)), Value(1.15), Value(1.25)});
return made(SHAPE(885), {Value(len2_42607), listed({Value(A3_42608), Value(B12_42609)}), Value(function(w5951, "view", 1, {Value(A3_42608), Value(B12_42609), P14_42604, view10_42610}, 2)), listed({listed({Value(0.5), TX(4424), TX(4602)})}), listed({listed({Value((B12_42609 + 0.5)), TX(984), Value(0.0), Value(0.7)})}), Value(function(w5952, "at", 1, {a2_42606, Value(B12_42609), Value(A3_42608), d_42603, P14_42604}, 0))});
}
Value w5950(const Call& c) { (void)c;  return Value(f5950(c[0], c[1])); }
// planOf2 167122
Value f5982(Value raced2_42730, Value cups2_42731) { Globals& G = *now_; 
Value P14_42732 = made(SHAPE(1033), {Value(array()), listed({listed({Value(0.0), TX(2880)})}), Value(array()), listed({listed({Value(2.4), TX(4629), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H6_42733 = get(P14_42732, NM(552), SITE(54100));
Box* t_42734 = box(Value(0.55));
(void)({ const Value t85157 = H6_42733; ({ const Value t85158[] = {({ Arr* t85159 = array(3); t85159->push(Value(0.1)); spread(t85159, G.OFF4_5401); t85159->push(TX(4630)); Value{t85159}; })}; invoke(t85157, NM(2), SITE(54101), t85158, uint32_t(1)); }); });
{ double n3_42735 = ({ double t85161 = G.WEEKS2_5403; (t85161 - G.LEFT3_5404); });
for (; ({ double t85162 = n3_42735; (t85162 < G.WEEKS2_5403); }); (n3_42735 = (n3_42735 + 1.0))) {
{
const Value t85164 = listOf(({ const Value t85163[] = {Value(n3_42735)}; call(G.cell2_5407, undefined, t85163, uint32_t(1)); })); Value x_42736 = element(t85164, 0.0); Value y_42737 = element(t85164, 1.0); Value W8_42738 = element(t85164, 2.0); Value h4_42739 = element(t85164, 3.0); double a2_42740 = (num(W8_42738) * 0.3); double b_42741 = (num(h4_42739) * 0.28);
(void)({ const Value t85165 = H6_42733; ({ const Value t85166[] = {listed({t_42734->v, Value((num(x_42736) - a2_42740)), add(y_42737, Value(b_42741)), TX(4630)}), listed({add(t_42734->v, Value(0.15)), add(x_42736, Value(a2_42740)), Value((num(y_42737) - b_42741)), TX(4630)}), listed({add(t_42734->v, Value(0.24)), add(x_42736, Value(a2_42740)), add(y_42737, Value(b_42741)), TX(4630)}), listed({add(t_42734->v, Value(0.39)), Value((num(x_42736) - a2_42740)), Value((num(y_42737) - b_42741)), TX(4630)})}; invoke(t85165, NM(2), SITE(54102), t85166, uint32_t(4)); }); });
(void)({ const Value t85167 = get(P14_42732, NM(467), SITE(54103)); ({ const Value t85168[] = {listed({t_42734->v, Value(n3_42735)})}; invoke(t85167, NM(2), SITE(54104), t85168, uint32_t(1)); }); });
(void)({ const Value t85169 = get(P14_42732, NM(2116), SITE(54105)); ({ const Value t85170[] = {listed({t_42734->v, TX(4520), Value(4.0), Value(0.75), Value(0.0), add(t_42734->v, Value(0.16))}), listed({add(t_42734->v, Value(0.24)), TX(4520), Value(3.0), Value(0.75), Value(0.0), add(t_42734->v, Value(0.4))})}; invoke(t85169, NM(2), SITE(54106), t85170, uint32_t(2)); }); });
(void)(t_42734->v = ({ Value t85171 = t_42734->v; add(t85171, Value(G.STEP12_5405)); }));
}
} }
(void)(t_42734->v = add(t_42734->v, Value(0.05)));
(void)({ const Value t85172 = H6_42733; ({ const Value t85173[] = {({ Arr* t85174 = array(3); t85174->push(t_42734->v); spread(t85174, G.OFF4_5401); t85174->push(Value(0.0)); Value{t85174}; })}; invoke(t85172, NM(2), SITE(54107), t85173, uint32_t(1)); }); });
if (truthy(raced2_42730)) {
{
(void)({ const Value t85175 = H6_42733; ({ const Value t85176[] = {({ Arr* t85177 = array(3); t85177->push(add(t_42734->v, Value(0.05))); spread(t85177, G.OFF4_5401); t85177->push(TX(4631)); Value{t85177}; }), listed({add(t_42734->v, Value(0.7)), add(element(G.NAIL_5400, 0.0), Value(0.004)), add(element(G.NAIL_5400, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_42734->v, Value(1.0)), add(element(G.NAIL_5400, 0.0), Value(0.05)), add(element(G.NAIL_5400, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t85178 = array(3); t85178->push(add(t_42734->v, Value(1.4))); spread(t85178, G.OFF4_5401); t85178->push(Value(0.0)); Value{t85178}; })}; invoke(t85175, NM(2), SITE(54108), t85176, uint32_t(4)); }); });
(void)({ const Value t85179 = add(t_42734->v, Value(0.7)); set(P14_42732, NM(2285), t85179, SITE(54109)); t85179; });
(void)({ const Value t85180 = get(P14_42732, NM(2116), SITE(54110)); ({ const Value t85181[] = {listed({get(P14_42732, NM(2285), SITE(54111)), TX(693), Value(2.0), Value(0.9)}), listed({add(get(P14_42732, NM(2285), SITE(54112)), Value(0.05)), TX(4408), Value((-5.0)), Value(0.9)})}; invoke(t85180, NM(2), SITE(54113), t85181, uint32_t(2)); }); });
(void)(t_42734->v = add(t_42734->v, Value(1.4)));
}
}
if (truthy(cups2_42731)) {
{
(void)({ const Value t85182 = H6_42733; ({ const Value t85183[] = {({ Arr* t85184 = array(3); t85184->push(add(t_42734->v, Value(0.1))); spread(t85184, G.OFF4_5401); t85184->push(TX(623)); Value{t85184}; }), listed({add(t_42734->v, Value(1.1)), add(element(G.CUP_5402, 0.0), Value(0.04)), add(element(G.CUP_5402, 1.0), Value(0.012)), TX(623)}), listed({add(t_42734->v, Value(1.3)), add(element(G.CUP_5402, 0.0), Value(0.04)), element(G.CUP_5402, 1.0), Value(0.0)}), listed({add(t_42734->v, Value(1.55)), add(element(G.CUP_5402, 0.0), Value(0.1)), add(element(G.CUP_5402, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t85185 = array(3); t85185->push(add(t_42734->v, Value(2.1))); spread(t85185, G.OFF4_5401); t85185->push(Value(0.0)); Value{t85185}; })}; invoke(t85182, NM(2), SITE(54114), t85183, uint32_t(5)); }); });
(void)({ const Value t85186 = add(t_42734->v, Value(1.3)); set(P14_42732, NM(179), t85186, SITE(54115)); t85186; });
(void)({ const Value t85187 = get(P14_42732, NM(2116), SITE(54116)); ({ const Value t85188[] = {listed({get(P14_42732, NM(179), SITE(54117)), TX(4403), Value((-2.0)), Value(0.4)})}; invoke(t85187, NM(2), SITE(54118), t85188, uint32_t(1)); }); });
(void)(t_42734->v = add(t_42734->v, Value(2.1)));
(void)({ const Value t85189 = t_42734->v; set(P14_42732, NM(1206), t85189, SITE(54119)); t85189; });
(void)({ const Value t85190 = G.FIRE_5409; ({ const Value t85191[] = {Value(function(w5983, "", 2, {P14_42732, Value(reinterpret_cast<uint64_t>(t_42734), 0)}, 2))}; invoke(t85190, NM(21), SITE(54120), t85191, uint32_t(1)); }); });
(void)({ const Value t85192 = get(P14_42732, NM(2116), SITE(54121)); ({ const Value t85193[] = {listed({add(t_42734->v, Value(0.7)), TX(791), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t85192, NM(2), SITE(54122), t85193, uint32_t(1)); }); });
(void)(t_42734->v = add(t_42734->v, Value(5.6)));
}
} else {
{
(void)({ const Value t85194 = get(P14_42732, NM(2116), SITE(54123)); ({ const Value t85195[] = {listed({add(t_42734->v, Value(0.9)), TX(4379), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t85194, NM(2), SITE(54124), t85195, uint32_t(1)); }); });
(void)(t_42734->v = add(t_42734->v, Value(2.2)));
}
}
(void)({ const double t85196 = Jmax(num(t_42734->v), 8.4); set(P14_42732, NM(75), Value(t85196), SITE(54125)); t85196; });
return P14_42732;
}
// slip2 173175
Value f6039(Value t_42959) { Globals& G = *now_; 
if (truthy(get(G.S36_5584, NM(1784), SITE(54832)))) {
return ({ const Value t85912 = G.runs4_5837; ({ const Value t85913[] = {({ const Value t85914[] = {TX(4762)}; call(G.__5557, undefined, t85914, uint32_t(1)); }), t_42959}; invoke(t85912, NM(1994), SITE(54833), t85913, uint32_t(2)); }); });
}
Value r_42960 = get(G.S36_5584, NM(336), SITE(54834)); Value c2_42961 = ({ Value t85915 = G.cars5_5562; element(t85915, get(G.S36_5584, NM(110), SITE(54835))); }); Value b_42962 = ({ const Value t85916[] = {get(G.S36_5584, NM(110), SITE(54836))}; call(G.best_5614, undefined, t85916, uint32_t(1)); }); bool foul_42963 = less(get(t_42959, NM(1754), SITE(54837)), Value(0.0), 1); Value mine5_42964 = (!looseEqual(get(r_42960, NM(2052), SITE(54840)), null) ? ({ Value t85917 = get(t_42959, NM(1471), SITE(54838)); add(t85917, get(r_42960, NM(2052), SITE(54839))); }) : null); Value rv_42965 = call(G.rivalData_5616, undefined, nullptr, uint32_t(0)); Value theirs_42966 = ({ const Value t85918 = rv_42965; !truthy(t85918) ? t85918 : get(rv_42965, NM(467), SITE(54841)); });
(void)({ const bool t85919 = true; set(r_42960, NM(329), Value(t85919), SITE(54842)); t85919; });
bool counts_42967 = (!looseEqual(get(r_42960, NM(2052), SITE(54843)), null) && !foul_42963); bool record_42968 = ((counts_42967 && !truthy(get(r_42960, NM(488), SITE(54844)))) && (!truthy(b_42962) || ({ Value t85920 = get(r_42960, NM(2052), SITE(54845)); less(t85920, get(b_42962, NM(2052), SITE(54846)), 0); })));
if (record_42968) {
(void)({ const Value t85921 = G.strip4_5576; ({ const Value t85922[] = {Value(101.0)}; invoke(t85921, NM(2035), SITE(54847), t85922, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t85924 = ({ const Value t85923 = theirs_42966; !truthy(t85923) ? t85923 : Value(counts_42967); }); !truthy(t85924) ? t85924 : Value(less(mine5_42964, theirs_42966, 0)); }))) {
(void)({ const Value t85925 = G.strip4_5576; ({ const Value t85926[] = {Value(102.0), Value(1.0)}; invoke(t85925, NM(2035), SITE(54848), t85926, uint32_t(2)); }); });
}
}
Value title_42969 = (looseEqual(get(r_42960, NM(2052), SITE(54851)), null) ? TX(4764) : (foul_42963 ? TX(4765) : (record_42968 ? glue({({ const Value t85927[] = {get(r_42960, NM(2052), SITE(54849))}; call(G.f2_5623, undefined, t85927, uint32_t(1)); }), TX(4766)}) : ({ const Value t85928[] = {get(r_42960, NM(2052), SITE(54850))}; call(G.f2_5623, undefined, t85928, uint32_t(1)); })))); Value sub2_42970 = Value(array());
if (!looseEqual(get(r_42960, NM(1982), SITE(54852)), null)) {
(void)({ const Value t85929 = sub2_42970; ({ const Value t85930[] = {glue({TX(4767), ({ const Value t85931 = G.U_21; ({ const Value t85932[] = {get(r_42960, NM(1982), SITE(54853))}; invoke(t85931, NM(167), SITE(54854), t85932, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(54855)), TX(2801)})}; invoke(t85929, NM(2), SITE(54856), t85930, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r_42960, NM(12), SITE(54857)), null) && !looseEqual(get(r_42960, NM(2052), SITE(54858)), null))) {
(void)({ const Value t85933 = sub2_42970; ({ const Value t85934[] = {glue({TX(4768), ({ const Value t85935 = G.U_21; ({ const Value t85936[] = {TX(2440), get(r_42960, NM(12), SITE(54859))}; invoke(t85935, NM(77), SITE(54860), t85936, uint32_t(2)); }); }), TX(4769)})}; invoke(t85933, NM(2), SITE(54861), t85934, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t85937 = theirs_42966; !truthy(t85937) ? t85937 : Value(counts_42967); }))) {
(void)({ const Value t85938 = sub2_42970; ({ const Value t85939[] = {(less(mine5_42964, theirs_42966, 0) ? glue({TX(4770), (equal(get(rv_42965, NM(64), SITE(54862)), TX(4751)) ? TX(4771) : TX(4772)), TX(3546), ({ const Value t85940[] = {Value((num(theirs_42966) - num(mine5_42964)))}; call(G.f2_5623, undefined, t85940, uint32_t(1)); }), TX(3249)}) : glue({(equal(get(rv_42965, NM(64), SITE(54863)), TX(4751)) ? TX(4773) : TX(4774)), TX(4775), ({ const Value t85941[] = {Value((num(mine5_42964) - num(theirs_42966)))}; call(G.f2_5623, undefined, t85941, uint32_t(1)); }), TX(3249)}))}; invoke(t85938, NM(2), SITE(54864), t85939, uint32_t(1)); }); });
}
if (truthy(({ const Value t85942 = get(r_42960, NM(488), SITE(54865)); !truthy(t85942) ? t85942 : Value(counts_42967); }))) {
(void)({ const Value t85943 = sub2_42970; ({ const Value t85944[] = {glue({get(r_42960, NM(488), SITE(54866)), TX(4776)})}; invoke(t85943, NM(2), SITE(54867), t85944, uint32_t(1)); }); });
}
(void)({ const Value t85945 = sub2_42970; ({ Arr* t85946 = array(1); spread(t85946, ({ const Value t85949 = ({ Arr* t85947 = array(1); spread(t85947, ({ const Value t85948[] = {get(r_42960, NM(1727), SITE(54868))}; construct(global(NM(454), SITE(54869)), t85948, uint32_t(1)); })); Value{t85947}; }); ({ const Value t85950[] = {Value(function(w6040, "", 1, {}, 2))}; invoke(t85949, NM(16), SITE(54870), t85950, uint32_t(1)); }); })); const Value t85946r = invoke(t85945, NM(2), SITE(54871), t85946->a, uint32_t(t85946->n)); keep(t85946); t85946r; }); });
bool broken_42971 = ((less(get(t_42959, NM(1840), SITE(54872)), Value(99.0), 0) || less(get(t_42959, NM(1847), SITE(54873)), Value(99.0), 0)) || less(get(t_42959, NM(2071), SITE(54874)), Value(0.0), 1)); bool finished_42972 = (less(get(t_42959, NM(1840), SITE(54875)), Value(0.0), 2) || less(get(t_42959, NM(1847), SITE(54876)), Value(0.0), 2));
Value old3_42973 = ({ const Value t85954 = ({ Value t85952; t85952 = ({ const Value t85953 = b_42962; if (t85953.none()) goto L85951; get(t85953, NM(2339), SITE(54877)); }); L85951: t85952; }); truthy(t85954) ? t85954 : Value(array()); }); Value rows3_42974 = ({ const Value t85959 = ({ const Value t85957 = ({ const Value t85955 = G.SPLITS_26; ({ const Value t85956[] = {Value(function(w6041, "", 1, {}, 2))}; invoke(t85955, NM(52), SITE(54878), t85956, uint32_t(1)); }); }); ({ const Value t85958[] = {Value(function(w6042, "", 2, {r_42960, old3_42973}, 2))}; invoke(t85957, NM(16), SITE(54879), t85958, uint32_t(1)); }); }); ({ const Value t85960[] = {TX(2)}; invoke(t85959, NM(17), SITE(54880), t85960, uint32_t(1)); }); });
(void)f6032(t_42959);
Value el2_42975 = ({ const Value t85961[] = {TX(4762)}; call(G.__5557, undefined, t85961, uint32_t(1)); });
(void)({ const Value t85972 = glue({TX(4777), title_42969, TX(4778), ({ const Value t85962 = sub2_42970; ({ const Value t85963[] = {TX(197)}; invoke(t85962, NM(17), SITE(54881), t85963, uint32_t(1)); }); }), TX(4779), ({ const Value t85964[] = {get(G.S36_5584, NM(422), SITE(54882)), call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.levelName_4011, undefined, t85964, uint32_t(2)); }), TX(4780), ({ const Value t85965[] = {get(get(G.S36_5584, NM(930), SITE(54883)), NM(64), SITE(54884))}; call(G.esc2_5795, undefined, t85965, uint32_t(1)); }), TX(4781), get(G.U_21, NM(115), SITE(54885)), TX(4782), (truthy(b_42962) ? TX(4783) : TX(2)), TX(4784), (truthy(({ const Value t85967 = lengthOf(get(r_42960, NM(2339), SITE(54887)), SITE(54888)); truthy(t85967) ? t85967 : Value(foul_42963); })) ? ({ const Value t85966[] = {get(t_42959, NM(1471), SITE(54886))}; call(G.f2_5623, undefined, t85966, uint32_t(1)); }) : TX(3421)), TX(4785), rows3_42974, TX(4786), (truthy(lengthOf(get(r_42960, NM(2024), SITE(54892)), SITE(54893))) ? glue({TX(4787), ({ const Value t85970 = ({ const Value t85968 = get(r_42960, NM(2024), SITE(54889)); ({ const Value t85969[] = {Value(function(w6043, "", 2, {}, 2))}; invoke(t85968, NM(16), SITE(54890), t85969, uint32_t(1)); }); }); ({ const Value t85971[] = {TX(2)}; invoke(t85970, NM(17), SITE(54891), t85971, uint32_t(1)); }); }), TX(2694)}) : TX(2)), TX(4788), ((broken_42971 && equal(get(get(G.S36_5584, NM(2327), SITE(54894)), NM(2328), SITE(54895)), Value(2.0))) ? glue({TX(4789), (finished_42972 ? TX(4790) : TX(2)), TX(4791)}) : TX(2)), ((finished_42972 && equal(get(get(G.S36_5584, NM(2327), SITE(54896)), NM(2328), SITE(54897)), Value(2.0))) ? TX(2) : TX(4792)), TX(2694)}); set(el2_42975, NM(2351), t85972, SITE(54898)); t85972; });
return undefined;
}
// LEAST 22
Value w6110(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LEAST2_159);
}
// own 52
Value w6119(const Call& c) { Globals& G = *now_; (void)c;     Value land_43186 = c[0]; Value year_43187 = c[1]; 
return (equal(land_43186, TX(5032)) ? (equal(year_43187, Value(1943.0)) ? ({ Obj* t87389 = object(3); copyInto(t87389, G.US_19); t87389->put(NM(16), get(G.MAN_15, NM(2428), SITE(56483))); t87389->put(NM(1914), get(G.MAN_15, NM(2429), SITE(56484))); Value{t87389}; }) : G.US_19) : (equal(land_43186, TX(5031)) ? (less(year_43187, Value(1975.0), 0) ? ({ Obj* t87390 = object(4); copyInto(t87390, G.US_19); t87390->put(NM(104), get(G.TEMP_8, NM(128), SITE(56485))); t87390->put(NM(1394), get(G.POWER_9, NM(2430), SITE(56486))); t87390->put(NM(2330), get(G.VOL_11, NM(2431), SITE(56487))); Value{t87390}; }) : ({ Obj* t87391 = object(8); copyInto(t87391, G.METRIC_18); t87391->put(NM(899), get(G.SPEED_6, NM(2432), SITE(56488))); t87391->put(NM(2110), get(G.PRESS_7, NM(434), SITE(56489))); t87391->put(NM(16), get(G.PRESS_7, NM(434), SITE(56490))); t87391->put(NM(1914), get(G.PRESS_7, NM(434), SITE(56491))); t87391->put(NM(1394), get(G.POWER_9, NM(2430), SITE(56492))); t87391->put(NM(2433), get(G.TORQUE_10, NM(1805), SITE(56493))); t87391->put(NM(412), get(G.ROAD_14, NM(2434), SITE(56494))); Value{t87391}; })) : (equal(land_43186, TX(5030)) ? (less(year_43187, Value(2000.0), 0) ? ({ Obj* t87392 = object(6); copyInto(t87392, G.METRIC_18); t87392->put(NM(2110), get(G.PRESS_7, NM(1850), SITE(56495))); t87392->put(NM(16), get(G.PRESS_7, NM(1850), SITE(56496))); t87392->put(NM(1914), get(G.PRESS_7, NM(1850), SITE(56497))); t87392->put(NM(1394), get(G.POWER_9, NM(2408), SITE(56498))); t87392->put(NM(2433), get(G.TORQUE_10, NM(2435), SITE(56499))); Value{t87392}; }) : ({ Obj* t87393 = object(5); copyInto(t87393, G.METRIC_18); t87393->put(NM(2110), get(G.PRESS_7, NM(2436), SITE(56500))); t87393->put(NM(16), get(G.PRESS_7, NM(2436), SITE(56501))); t87393->put(NM(1914), get(G.PRESS_7, NM(2436), SITE(56502))); t87393->put(NM(1394), get(G.POWER_9, NM(2408), SITE(56503))); Value{t87393}; })) : (equal(land_43186, TX(5029)) ? ({ Obj* t87394 = object(3); copyInto(t87394, G.METRIC_18); t87394->put(NM(1394), get(G.POWER_9, NM(2408), SITE(56504))); copyInto(t87394, (less(year_43187, Value(1978.0), 0) ? made(SHAPE(1078), {get(G.TORQUE_10, NM(2435), SITE(56505))}) : Value(object()))); Value{t87394}; }) : (equal(land_43186, TX(5028)) ? ({ Obj* t87395 = object(2); copyInto(t87395, G.METRIC_18); t87395->put(NM(1394), get(G.POWER_9, NM(631), SITE(56506))); Value{t87395}; }) : G.METRIC_18)))));
}
// back 1215
Value w6276(const Call& c) { (void)c;   const Value LEAN4_43714 = c.fn->held_()[0];  Value p_43836 = c[0]; Value S37_43837 = c[1]; Value D9_43838 = c[2]; 
(void)({ const Value t88780 = p_43836; ({ const Value t88781[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -101.0, 44.0, -84.0, 150.0, -78.0, 154.0, 70.0, 44.0, 84.0, -56.0, 101.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(5184), TX(5185), Value(1.4)}; invoke(t88780, NM(278), SITE(57768), t88781, uint32_t(5)); }); });
(void)({ const Value t88782 = p_43836; ({ const Value t88783[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(5160)}; invoke(t88782, NM(231), SITE(57769), t88783, uint32_t(4)); }); });
(void)({ const Value t88784 = p_43836; ({ const Value t88785[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(1636)}; invoke(t88784, NM(47), SITE(57770), t88785, uint32_t(5)); }); });
(void)({ const Value t88786 = p_43836; ({ const Value t88787[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(5186), TX(5187)}; invoke(t88786, NM(683), SITE(57771), t88787, uint32_t(5)); }); });
(void)({ const Value t88788 = p_43836; ({ const Value t88789[] = {S37_43837, get(S37_43837, NM(1097), SITE(57772)), get(S37_43837, NM(288), SITE(57773)), Value(87.0), Value(8.0), TX(5188)}; invoke(t88788, NM(901), SITE(57774), t88789, uint32_t(6)); }); });
(void)({ const Value t88790 = p_43836; ({ const Value t88791[] = {S37_43837, Value(91.0), made(SHAPE(1114), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5189), TX(5189), TX(269)})})}; invoke(t88790, NM(2509), SITE(57775), t88791, uint32_t(3)); }); });
(void)({ const Value t88792 = p_43836; ({ const Value t88793[] = {S37_43837, Value(65.0), Value(14.5), TX(5189), made(SHAPE(1112), {LEAN4_43714, TX(5190)})}; invoke(t88792, NM(2510), SITE(57776), t88793, uint32_t(5)); }); });
(void)({ const Value t88794 = p_43836; ({ const Value t88795[] = {add(add(TX(5177), get(S37_43837, NM(2511), SITE(57777))), TX(2674)), Value((-56.0)), Value(32.0), Value(8.0), TX(5191), made(SHAPE(1062), {Value(1.0)})}; invoke(t88794, NM(596), SITE(57778), t88795, uint32_t(6)); }); });
(void)({ const Value t88796 = p_43836; ({ const Value t88797[] = {TX(5192), Value((-56.0)), Value((-30.0)), Value(6.6), TX(5193), made(SHAPE(1062), {Value(1.0)})}; invoke(t88796, NM(596), SITE(57779), t88797, uint32_t(6)); }); });
(void)({ const Value t88798 = p_43836; ({ const Value t88799[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(5194), TX(5195)}; invoke(t88798, NM(269), SITE(57780), t88799, uint32_t(7)); }); });
(void)({ const Value t88800 = p_43836; ({ const Value t88801[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(4509), TX(5196), Value(1.2)}; invoke(t88800, NM(82), SITE(57781), t88801, uint32_t(8)); }); });
(void)({ const Value t88802 = p_43836; ({ const Value t88803[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(5197), TX(5198)}; invoke(t88802, NM(82), SITE(57782), t88803, uint32_t(7)); }); });
{ double i_43839 = 0.0;
for (; (i_43839 < 5.0); (i_43839 = (i_43839 + 1.0))) {
(void)({ const Value t88805 = p_43836; ({ const Value t88806[] = {Value((58.0 + (i_43839 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(5199)}; invoke(t88805, NM(82), SITE(57783), t88806, uint32_t(6)); }); });
} }
return undefined;
}
// function 1967
Value w6329(const Call& c) { (void)c;   const Value p_44187 = c.fn->held_()[0];  const Value t89907 = listOf(c[0]); Value c2_44198 = element(t89907, 0.0); Value on13_44199 = element(t89907, 1.0); Value i_44200 = c[1]; 
return ({ const Value t89908 = p_44187; ({ const Value t89909[] = {Value(((-64.0) + (num(i_44200) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on13_44199) ? c2_44198 : TX(5477))}; invoke(t89908, NM(82), SITE(58425), t89909, uint32_t(6)); }); });
}
// live 2132
Value w6342(const Call& c) { (void)c; Value self = c.self;  const Value water5_43703 = c.fn->held_()[0]; const Value fuel2_43704 = c.fn->held_()[1]; const Value oilP2_43701 = c.fn->held_()[2]; const Value clk2_43698 = c.fn->held_()[3]; const Value clamp52_43700 = c.fn->held_()[4]; const Value SANS3_43712 = c.fn->held_()[5]; const Value SOFT8_43716 = c.fn->held_()[6]; const Value U2_43709 = c.fn->held_()[7];  Value p_44301 = c[0]; Value S37_44302 = c[1]; Value D9_44303 = c[2]; Value v_44304 = c[3]; 
Value t_44305 = get(v_44304, NM(122), SITE(58560)); Value N8_44306 = TX(5516); const Value t90133 = listOf(get(self, NM(171), SITE(58561))); Value l_44307 = element(t90133, 0.0); Value m3_44308 = element(t90133, 1.0); Value q2_44309 = element(t90133, 2.0); const Value t90134 = listOf(get(self, NM(90), SITE(58562))); Value a2_44310 = element(t90134, 0.0); Value b_44311 = element(t90134, 1.0); Value r_44312 = element(t90134, 2.0);
(void)({ const Value t90140 = listed({listed({TX(5475), ({ const Value t90135 = get(v_44304, NM(101), SITE(58563)); !truthy(t90135) ? t90135 : Value(!truthy(get(t_44305, NM(2322), SITE(58564)))); })}), listed({TX(5475), ({ const Value t90138 = ({ const Value t90136 = get(v_44304, NM(101), SITE(58565)); !truthy(t90136) ? t90136 : get(t_44305, NM(2322), SITE(58566)); }); !truthy(t90138) ? t90138 : Value(less(({ const Value t90137 = get(t_44305, NM(2481), SITE(58567)); truthy(t90137) ? t90137 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5200), ({ const Value t90139 = get(v_44304, NM(101), SITE(58568)); !truthy(t90139) ? t90139 : Value(!!truthy(get(t_44305, NM(2522), SITE(58569)))); })}), listed({TX(5475), Value(!!truthy(get(t_44305, NM(552), SITE(58570))))})}); ({ const Value t90141[] = {Value(function(w6343, "", 2, {p_44301}, 2))}; invoke(t90140, NM(21), SITE(58571), t90141, uint32_t(1)); }); });
(void)({ const Value t90145 = listed({listed({({ const Value t90142[] = {t_44305}; call(water5_43703, undefined, t90142, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t90143[] = {t_44305, D9_44303}; call(fuel2_43704, undefined, t90143, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t90144[] = {t_44305}; call(oilP2_43701, undefined, t90144, uint32_t(1)); }), Value(72.0)})}); ({ const Value t90146[] = {Value(function(w6344, "", 1, {clk2_43698, clamp52_43700, p_44301, N8_44306, l_44307, q2_44309, m3_44308}, 2))}; invoke(t90145, NM(21), SITE(58572), t90146, uint32_t(1)); }); });
(void)({ Value t90147 = get(v_44304, NM(899), SITE(58573)); f6257(p_44301, t90147, a2_44310, add(b_44311, Value(31.0)), 8.4, 3.0, undefined, undefined, SOFT8_43716); });
(void)({ const Value t90148 = p_44301; ({ const Value t90149[] = {get(v_44304, NM(35), SITE(58574)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t90150 = v_44304; ({ const Value t90151[] = {TX(5506), TX(5517)}; invoke(t90150, NM(239), SITE(58575), t90151, uint32_t(2)); }); }), ({ Obj* t90152 = object(2); copyInto(t90152, SANS3_43712); t90152->put(NM(2461), Value(18.0)); Value{t90152}; })}; invoke(t90148, NM(2508), SITE(58576), t90149, uint32_t(6)); }); });
for (Walk t90153(listed({listed({a2_44310, b_44311, ({ const Value t90155[] = {Value(((-132.0) + (264.0 * num(f6262(v_44304, Value(400.0), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t90155, uint32_t(1)); }), Value((num(r_44312) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t90156 = p_44301; ({ const Value t90157[] = {S37_44302, get(v_44304, NM(0), SITE(58577))}; invoke(t90156, NM(1385), SITE(58578), t90157, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t90153.next();) { const Value t90154 = listOf(t90153.now()); Value X_44319 = element(t90154, 0.0); Value y_44320 = element(t90154, 1.0); Value w_44321 = element(t90154, 2.0); Value n3_44322 = element(t90154, 3.0); Value h4_44323 = element(t90154, 4.0);
{
(void)({ const Value t90158 = p_44301; ({ const Value t90159[] = {X_44319, y_44320, w_44321, TX(5180), n3_44322, Value(3.6), N8_44306, Value(10.0)}; invoke(t90158, NM(552), SITE(58579), t90159, uint32_t(8)); }); });
(void)({ const Value t90160 = p_44301; ({ const Value t90161[] = {X_44319, y_44320, h4_44323, TX(245)}; invoke(t90160, NM(231), SITE(58580), t90161, uint32_t(4)); }); });
(void)({ const Value t90162 = p_44301; ({ const Value t90163[] = {X_44319, y_44320, h4_44323, Value(1.0), TX(4107)}; invoke(t90162, NM(47), SITE(58581), t90163, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2301
Value w6357(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44401 = c[0]; Value S37_44402 = c[1]; Value D9_44403 = c[2]; 
Value W8_44404 = TX(4099); Value st4_44405 = made(SHAPE(1135), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R3_44406 = TX(5567);
(void)({ const Value t90400 = p_44401; ({ const Value t90401[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t90402 = p_44401; ({ const Value t90403[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5568), TX(5366), TX(1538)}; invoke(t90402, NM(1062), SITE(58718), t90403, uint32_t(7)); }); }), TX(5569), Value(1.2)}; invoke(t90400, NM(278), SITE(58719), t90401, uint32_t(5)); }); });
(void)({ const Value t90404 = p_44401; ({ const Value t90405[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5570), TX(1556), Value(1.4)}; invoke(t90404, NM(278), SITE(58720), t90405, uint32_t(5)); }); });
for (Walk t90406(listed({Value((-1.0)), Value(1.0)})); t90406.next();) { Value k_44407 = t90406.now();
{
Value T4_44408 = listed({Value((num(k_44407) * 66.0)), Value((-58.0)), Value((num(k_44407) * 104.0)), Value((-46.0)), Value((num(k_44407) * 166.0)), Value(24.0), Value((num(k_44407) * 166.0)), Value(46.0), Value((num(k_44407) * 126.0)), Value(66.0), Value((num(k_44407) * 66.0)), Value(72.0), Value((num(k_44407) * 10.0)), Value(60.0), Value((num(k_44407) * 4.0)), Value(6.0), Value((num(k_44407) * 10.0)), Value((-46.0))});
(void)({ const Value t90407 = p_44401; ({ const Value t90408[] = {T4_44408, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5551), TX(210), Value(5.0)}; invoke(t90407, NM(278), SITE(58721), t90408, uint32_t(5)); }); });
(void)({ const Value t90409 = p_44401; ({ const Value t90410[] = {T4_44408, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5551), TX(1559), Value(2.0)}; invoke(t90409, NM(278), SITE(58722), t90410, uint32_t(5)); }); });
(void)({ const Value t90411 = p_44401; ({ const Value t90412[] = {Value((num(k_44407) * 66.0)), Value(6.0), Value(58.0), TX(5160)}; invoke(t90411, NM(231), SITE(58723), t90412, uint32_t(4)); }); });
(void)({ const Value t90413 = p_44401; ({ const Value t90414[] = {Value((num(k_44407) * 66.0)), Value(6.0), Value(55.4), TX(232), TX(5570)}; invoke(t90413, NM(683), SITE(58724), t90414, uint32_t(5)); }); });
(void)({ const Value t90415 = p_44401; ({ const Value t90416[] = {Value((num(k_44407) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R3_44406}; invoke(t90415, NM(47), SITE(58725), t90416, uint32_t(5)); }); });
}
}
(void)({ const Value t90417 = p_44401; ({ const Value t90418[] = {S37_44402, Value(53.0), made(SHAPE(1111), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W8_44404, W8_44404, W8_44404}), TX(5571)})}; invoke(t90417, NM(2509), SITE(58726), t90418, uint32_t(3)); }); });
(void)({ const Value t90419 = p_44401; ({ const Value t90420[] = {S37_44402, get(S37_44402, NM(1097), SITE(58727)), get(S37_44402, NM(288), SITE(58728)), Value(51.4), Value(4.0), TX(5572)}; invoke(t90419, NM(901), SITE(58729), t90420, uint32_t(6)); }); });
(void)({ const Value t90421 = p_44401; ({ const Value t90422[] = {S37_44402, Value(37.0), Value(9.6), W8_44404, made(SHAPE(1112), {st4_44405, TX(5190)})}; invoke(t90421, NM(2510), SITE(58730), t90422, uint32_t(5)); }); });
(void)({ const Value t90423 = p_44401; ({ const Value t90424[] = {add(TX(5226), get(S37_44402, NM(2511), SITE(58731))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5573), made(SHAPE(1115), {Value(46.0)})}; invoke(t90423, NM(596), SITE(58732), t90424, uint32_t(6)); }); });
(void)({ const Value t90425[] = {p_44401, Value(66.0), Value(6.0), Value(53.0), f6258(D9_44403, TOP13_43720, bodyOf3_43710), made(SHAPE(1137), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t90426 = object(2); copyInto(t90426, st4_44405); t90426->put(NM(4), Value(0.62)); Value{t90426}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_43728, undefined, t90425, uint32_t(6)); });
(void)({ const Value t90427 = p_44401; ({ const Value t90428[] = {get(U2_43709, NM(115), SITE(58733)), Value(66.0), Value((-14.0)), Value(6.2), TX(5573)}; invoke(t90427, NM(596), SITE(58734), t90428, uint32_t(5)); }); });
for (Walk t90429(listed({Value((-1.0)), Value(1.0)})); t90429.next();) { Value k_44409 = t90429.now();
(void)({ const Value t90430 = p_44401; ({ const Value t90431[] = {Value(((num(k_44409) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(234), TX(5574), Value(0.8)}; invoke(t90430, NM(269), SITE(58735), t90431, uint32_t(8)); }); });
}
(void)({ const Value t90432 = get(self, NM(1154), SITE(58736)); ({ const Value t90433[] = {Value(function(w6358, "", 2, {clk2_43698, p_44401, W8_44404}, 2))}; invoke(t90432, NM(21), SITE(58737), t90433, uint32_t(1)); }); });
return undefined;
}
// max 2469
Value w6370(const Call& c) { (void)c;     Value r_44516 = c[0]; 
return Value((std::ceil(((num(r_44516) * 1.1) / 1000.0)) * 1000.0));
}
// bodyOf 3221
Value w6440(const Call& c) { Globals& G = *now_; (void)c;     Value i_45004 = c[0]; 
return (truthy(({ const bool t91826 = less(i_45004, Value((-10.0)), 0); !t91826 ? Value(t91826) : element(G.ROWS_88, i_45004); })) ? element(element(G.ROWS_88, i_45004), 0.0) : i_45004);
}
// doomOf 3807
Value w6445(const Call& c) { Globals& G = *now_; (void)c;     Value place9_45010 = c[0]; 
return ({ const Value t91841 = ({ const Value t91839 = ({ const Value t91837 = global(NM(50), SITE(59538)); ({ const Value t91838[] = {G.DOOMED_93}; invoke(t91837, NM(442), SITE(59539), t91838, uint32_t(1)); }); }); ({ const Value t91840[] = {Value(function(w6446, "", 1, {place9_45010}, 2))}; invoke(t91839, NM(355), SITE(59540), t91840, uint32_t(1)); }); }); truthy(t91841) ? t91841 : TX(2); });
}
// T 6021
Value w6670(const Call& c) { (void)c;     Value f3_46210 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_46210))));
}
// css 6904
Value w6758(const Call& c) { (void)c;     Value v_46654 = c[0]; Value t96194 = c[1]; if (t96194.undef()) t96194 = Value(1.0); Value a2_46655 = t96194; 
return glue({TX(85), ({ const Value t96195 = v_46654; ({ const Value t96196[] = {Value(function(w6759, "", 1, {}, 2))}; invoke(t96195, NM(16), SITE(62660), t96196, uint32_t(1)); }); }), TX(1), a2_46655, TX(21)});
}
// mixed 7562
Value f6847(Value day17_46984, Value night11_46985, Value tone3_46975, Value glow3_46976) { Globals& G = *now_; 
Value q2_46986 = ({ const Value t96878[] = {({ const Value t96879[] = {day17_46984}; call(G.rgb_154, undefined, t96879, uint32_t(1)); })}; call(tone3_46975, undefined, t96878, uint32_t(1)); });
if ((!truthy(night11_46985) || less(glow3_46976, Value(0.02), 0))) {
return q2_46986;
}
Value n3_46987 = ({ const Value t96880[] = {night11_46985}; call(G.rgb_154, undefined, t96880, uint32_t(1)); });
return ({ const Value t96881 = q2_46986; ({ const Value t96882[] = {Value(function(w6848, "", 2, {n3_46987, glow3_46976}, 2))}; invoke(t96881, NM(16), SITE(63308), t96882, uint32_t(1)); }); });
}
// function 8059
Value w6902(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_47289 = c[0]; 
return ({ const Value t97621 = self; ({ const Value t97622[] = {TX(6444), Value(toStr(({ const Value t97626 = ({ Value t97624; t97624 = ({ const Value t97625 = get(e_47289, NM(2604), SITE(64005)); if (t97625.none()) goto L97623; get(t97625, NM(1492), SITE(64006)); }); L97623: t97624; }); truthy(t97626) ? t97626 : get(e_47289, NM(2604), SITE(64007)); })))}; invoke(t97621, NM(2600), SITE(64008), t97622, uint32_t(2)); }); });
}
// S2 8445
Value w6959(const Call& c) { (void)c;     Value t_47458 = c[0]; 
return Value(({ double t98150 = (num(t_47458) * num(t_47458)); (t98150 * (3.0 - (2.0 * num(t_47458)))); }));
}
// ground 8849
Value w6998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47613 = c[0]; Value X_47614 = c[1]; Value eye4_47615 = c[2]; Value k_47616 = c[3]; Value w_47617 = c[4]; Value y02_47618 = c[5]; Value y12_47619 = c[6]; Value col_47620 = c[7]; Value t98519 = c[8]; if (t98519.undef()) t98519 = Value(6.0); Value n3_47621 = t98519; 
double v_47622 = std::fabs(num(get(self, NM(167), SITE(64747)))); Value q2_47623 = ({ const Value t98520[] = {Value(v_47622), Value(8.0), Value(30.0)}; call(G.ease_225, undefined, t98520, uint32_t(3)); });
if ((!truthy(get(self, NM(1458), SITE(64748))) || less(q2_47623, Value(0.02), 0))) {
return undefined;
}
double sm_47624 = (v_47622 * 0.03);
(void)({ const Value t98521 = col_47620; set(c2_47613, NM(158), t98521, SITE(64749)); t98521; });
(void)({ const double t98522 = 1.0; set(c2_47613, NM(162), Value(t98522), SITE(64750)); t98522; });
(void)({ const Value t98523 = c2_47613; const Value t98525 = get(t98523, NM(45), SITE(64751)); const double t98526 = (num(t98525) * num(q2_47623)); set(t98523, NM(45), Value(t98526), SITE(64752)); t98526; });
(void)({ const Value t98527 = c2_47613; invoke(t98527, NM(159), SITE(64753), nullptr, uint32_t(0)); });
{ double e_47625 = 0.0;
for (; less(Value(e_47625), n3_47621, 0); (e_47625 = (e_47625 + 1.0))) {
{
Value y_47626 = ({ const Value t98529[] = {y02_47618, y12_47619, Value(((e_47625 + 0.5) / num(n3_47621)))}; call(G.mix3_223, undefined, t98529, uint32_t(3)); }); double gap3_47627 = (6.0 + (1.7 * e_47625));
{ double i_47628 = (std::floor(((num(eye4_47615) - sm_47624) / gap3_47627)) - 1.0);
for (; ({ double t98531 = (i_47628 * gap3_47627); less(Value(t98531), add(add(eye4_47615, Value((num(w_47617) / num(k_47616)))), Value(sm_47624)), 0); }); (i_47628 = (i_47628 + 1.0))) {
{
Value r_47629 = ({ const Value t98532[] = {Value(77.0), Value((1600.0 + e_47625)), Value(i_47628)}; call(G.hash_226, undefined, t98532, uint32_t(3)); });
if (less(r_47629, Value(0.55), 1)) {
continue;
}
double m3_47630 = (({ double t98533 = i_47628; (t98533 + (num(r_47629) / 0.55)); }) * gap3_47627); double l_47631 = (0.2 + (sm_47624 * (0.4 + (0.77 * num(({ const Value t98534[] = {Value(78.0), Value((1600.0 + e_47625)), Value(i_47628)}; call(G.hash_226, undefined, t98534, uint32_t(3)); }))))));
(void)({ const Value t98535 = c2_47613; ({ const Value t98536[] = {({ const Value t98537[] = {Value((m3_47630 - l_47631))}; call(X_47614, undefined, t98537, uint32_t(1)); }), y_47626}; invoke(t98535, NM(166), SITE(64754), t98536, uint32_t(2)); }); });
(void)({ const Value t98538 = c2_47613; ({ const Value t98539[] = {({ const Value t98540[] = {Value((m3_47630 + l_47631))}; call(X_47614, undefined, t98540, uint32_t(1)); }), y_47626}; invoke(t98538, NM(165), SITE(64755), t98539, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t98541 = c2_47613; invoke(t98541, NM(163), SITE(64756), nullptr, uint32_t(0)); });
(void)({ const Value t98542 = c2_47613; const Value t98544 = get(t98542, NM(45), SITE(64757)); const double t98545 = (num(t98544) / num(q2_47623)); set(t98542, NM(45), Value(t98545), SITE(64758)); t98545; });
return undefined;
}
// function 9963
Value w7068(const Call& c) { (void)c;   const Value X_48081 = c.fn->held_()[0];  Value q2_48082 = c[0]; 
return Value(((equal(get(q2_48082, NM(56), SITE(65329)), TX(52)) && less(X_48081, get(q2_48082, NM(77), SITE(65330)), 1)) && less(X_48081, get(q2_48082, NM(75), SITE(65331)), 0)));
}
// fillRect 11082
Value w7115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48243 = c[0]; Value y_48244 = c[1]; Value w_48245 = c[2]; Value h4_48246 = c[3]; 
(void)({ const Value t99453 = get(G.P2_406, NM(44), SITE(65472)); ({ const Value t99454[] = {self, x_48243, y_48244, w_48245, h4_48246}; invoke(t99453, NM(226), SITE(65473), t99454, uint32_t(5)); }); });
if (truthy(({ const double t99455 = G.off_414; truthy(t99455) ? Value(t99455) : Value((((num(h4_48246) * num(G.ky_417)) < 6.0) && ((num(h4_48246) * num(G.ky_417)) > (-6.0)))); }))) {
return undefined;
}
Value a2_48247 = G.x0_409; Value b_48248 = G.y0_410; Value d_48249 = G.x1_411; Value e_48250 = G.y1_412;
(void)(G.x0_409 = Value(Jmin(num(x_48243), num(add(x_48243, w_48245)))));
(void)(G.y0_410 = Value(Jmin(num(y_48244), num(add(y_48244, h4_48246)))));
(void)(G.x1_411 = add(G.x0_409, Value(std::fabs(num(w_48245)))));
(void)(G.y1_412 = add(G.y0_410, Value(std::fabs(num(h4_48246)))));
(void)f166(true);
(void)(G.x0_409 = a2_48247);
(void)(G.y0_410 = b_48248);
(void)(G.x1_411 = d_48249);
(void)(G.y1_412 = e_48250);
return undefined;
}
// near 11381
Value w7140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48382 = c[0]; Value b_48383 = c[1]; 
return ({ const Value t99709 = ({ const Value t99707 = self; ({ const Value t99708[] = {a2_48382, b_48383}; invoke(t99707, NM(74), SITE(65721), t99708, uint32_t(2)); }); }); ({ const Value t99710[] = {Value(function(w7141, "", 1, {}, 2))}; invoke(t99709, NM(55), SITE(65722), t99710, uint32_t(1)); }); });
}
// box 11653
Value w7155(const Call& c) { (void)c; Value self = c.self;    Value a2_48419 = c[0]; Value b_48420 = c[1]; Value w_48421 = c[2]; Value h4_48422 = c[3]; Value f3_48423 = c[4]; Value s2_48424 = c[5]; 
(void)({ const Value t99766 = self; ({ const Value t99767[] = {listed({listed({a2_48419, b_48420}), listed({add(a2_48419, w_48421), b_48420}), listed({add(a2_48419, w_48421), add(b_48420, h4_48422)}), listed({a2_48419, add(b_48420, h4_48422)})}), f3_48423, s2_48424}; invoke(t99766, NM(245), SITE(65761), t99767, uint32_t(3)); }); });
return undefined;
}
// anglers 14896
Value w7396(const Call& c) { Globals& G = *now_; (void)c;     Value K_50043 = c[0]; Value q2_50044 = c[1]; Value T4_50045 = c[2]; 
const Value t104360 = K_50043; needObject(t104360); Value c2_50046 = get(t104360, NM(128), SITE(68940)); Value css12_50047 = get(t104360, NM(233), SITE(68941)); Value L3_50048 = get(t104360, NM(171), SITE(68942)); const Value t104361 = T4_50045; needObject(t104361); Value m3_50049 = get(t104361, NM(235), SITE(68943));
{
const Value t104364 = listOf(({ const Value t104362 = T4_50045; ({ const Value t104363[] = {add(get(q2_50044, NM(77), SITE(68944)), Value(6.0))}; invoke(t104362, NM(53), SITE(68945), t104363, uint32_t(1)); }); })); Value x_50050 = element(t104364, 0.0); Value y_50051 = element(t104364, 1.0);
(void)({ const Value t104365 = c2_50046; invoke(t104365, NM(159), SITE(68946), nullptr, uint32_t(0)); });
(void)({ const Value t104366 = c2_50046; ({ const Value t104367[] = {x_50050, add(y_50051, Value((0.25 * num(m3_50049)))), Value((9.0 * num(m3_50049))), Value((1.15 * num(m3_50049))), Value(0.0), Value(0.0), Value(G.TAU11_539)}; invoke(t104366, NM(160), SITE(68947), t104367, uint32_t(7)); }); });
(void)({ const Value t104373 = ({ const Value t104368[] = {({ const Value t104369 = K_50043; ({ const Value t104370[] = {get(L3_50048, NM(274), SITE(68948)), ({ const Value t104371 = L3_50048; ({ const Value t104372[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t104371, NM(267), SITE(68949), t104372, uint32_t(1)); }); }), Value(0.5)}; invoke(t104369, NM(234), SITE(68950), t104370, uint32_t(3)); }); })}; call(css12_50047, undefined, t104368, uint32_t(1)); }); set(c2_50046, NM(25), t104373, SITE(68951)); t104373; });
(void)({ const Value t104374 = c2_50046; invoke(t104374, NM(161), SITE(68952), nullptr, uint32_t(0)); });
(void)({ const Value t104378 = ({ const Value t104375[] = {({ const Value t104376 = K_50043; ({ const Value t104377[] = {get(L3_50048, NM(274), SITE(68953)), G.WHITE5_540, Value(0.3)}; invoke(t104376, NM(234), SITE(68954), t104377, uint32_t(3)); }); }), Value(0.5)}; call(css12_50047, undefined, t104375, uint32_t(2)); }); set(c2_50046, NM(158), t104378, SITE(68955)); t104378; });
(void)({ const double t104379 = 0.8; set(c2_50046, NM(162), Value(t104379), SITE(68956)); t104379; });
(void)({ const Value t104380 = c2_50046; invoke(t104380, NM(163), SITE(68957), nullptr, uint32_t(0)); });
}
for (Walk t104381(listed({Value(0.0), Value(5.0)})); t104381.next();) { Value e_50052 = t104381.now();
{
const Value t104384 = listOf(({ const Value t104382 = T4_50045; ({ const Value t104383[] = {add(get(q2_50044, NM(77), SITE(68958)), e_50052)}; invoke(t104382, NM(53), SITE(68959), t104383, uint32_t(1)); }); })); Value x_50053 = element(t104384, 0.0); Value y_50054 = element(t104384, 1.0);
(void)({ const Value t104385 = K_50043; ({ const Value t104386[] = {add(get(q2_50044, NM(77), SITE(68960)), e_50052), get(q2_50044, NM(108), SITE(68961)), ({ Obj* t104387 = object(5); copyInto(t104387, ({ const Value t104388 = K_50043; ({ const Value t104389[] = {add(get(q2_50044, NM(110), SITE(68962)), e_50052)}; invoke(t104388, NM(353), SITE(68963), t104389, uint32_t(1)); }); })); t104387->put(NM(113), TX(866)); t104387->put(NM(538), TX(1044)); t104387->put(NM(143), Value(2.0)); t104387->put(NM(144), TX(6573)); Value{t104387}; })}; invoke(t104385, NM(125), SITE(68964), t104386, uint32_t(3)); }); });
(void)({ const Value t104390 = get(T4_50045, NM(239), SITE(68965)); set(c2_50046, NM(158), t104390, SITE(68966)); t104390; });
(void)({ const double t104391 = 0.8; set(c2_50046, NM(162), Value(t104391), SITE(68967)); t104391; });
(void)({ const Value t104392 = c2_50046; invoke(t104392, NM(159), SITE(68968), nullptr, uint32_t(0)); });
(void)({ const Value t104393 = c2_50046; ({ const Value t104394[] = {add(x_50053, Value((0.4 * num(m3_50049)))), Value((num(y_50054) - (0.8 * num(m3_50049))))}; invoke(t104393, NM(166), SITE(68969), t104394, uint32_t(2)); }); });
(void)({ const Value t104395 = c2_50046; ({ const Value t104396[] = {add(x_50053, Value((2.0 * num(m3_50049)))), Value((num(y_50054) - (2.2 * num(m3_50049)))), add(x_50053, Value((3.4 * num(m3_50049)))), Value((num(y_50054) - (2.0 * num(m3_50049))))}; invoke(t104395, NM(212), SITE(68970), t104396, uint32_t(4)); }); });
(void)({ const Value t104397 = c2_50046; ({ const Value t104398[] = {add(x_50053, Value((3.5 * num(m3_50049)))), y_50054}; invoke(t104397, NM(165), SITE(68971), t104398, uint32_t(2)); }); });
(void)({ const Value t104399 = c2_50046; invoke(t104399, NM(163), SITE(68972), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 15884
Value w7446(const Call& c) { (void)c;   const double W8_50499 = num(c.fn->held_()[0]);  Value __50501 = c[0]; Value q2_50502 = c[1]; 
return listed({listed({Value(((-W8_50499) + ((num(q2_50502) * W8_50499) / 11.0))), Value(0.0)}), listed({Value(((-W8_50499) + ((num(q2_50502) * W8_50499) / 11.0))), Value(1.5)})});
}
// function 18591
Value w7667(const Call& c) { Globals& G = *now_; (void)c;   const Value g_51793 = c.fn->held_()[0]; const Value late3_51790 = c.fn->held_()[1]; const Value b_51792 = c.fn->held_()[2]; const double on13_51789 = num(c.fn->held_()[3]);  Value v_51794 = c[0]; Value q2_51795 = c[1]; 
return ({ const Value t109083[] = {({ const Value t109084[] = {v_51794, element(g_51793, q2_51795), Value((0.6 * num(late3_51790)))}; call(G.mix3_223, undefined, t109084, uint32_t(3)); }), element(b_51792, q2_51795), Value(on13_51789)}; call(G.mix3_223, undefined, t109083, uint32_t(3)); });
}
// solve 21860
Value w7846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_52454 = c[0]; Value dt_52455 = c[1]; Value st4_52456 = c[2]; Value s2_52457 = c[3]; Value v_52458 = c[4]; 
Value T4_52459 = get(self, NM(830), SITE(73401)); Value l_52460 = get(T4_52459, NM(183), SITE(73402)); bool me_52461 = equal(M7_52454, T4_52459); Value dir_52462 = get(M7_52454, NM(114), SITE(73403)); Value sm_52463 = get(M7_52454, NM(77), SITE(73404)); double vm_52464 = Jmax(0.0, num(get(M7_52454, NM(167), SITE(73405)))); Value all6_52465 = (me_52461 ? l_52460 : ({ Arr* t110702 = array(2); spread(t110702, l_52460); t110702->push(T4_52459); Value{t110702}; }));
Value E2_52466 = null; double tm_52467 = 99.0;
Value foes_52468 = Value(array());
for (Walk t110703(all6_52465); t110703.next();) { Value o_52478 = t110703.now();
{
if (truthy(({ const Value t110707 = ({ const bool t110704 = (equal(o_52478, M7_52454) || equal(get(o_52478, NM(114), SITE(73406)), dir_52462)); t110704 ? Value(t110704) : get(o_52478, NM(523), SITE(73407)); }); truthy(t110707) ? t110707 : ({ const bool t110706 = equal(o_52478, T4_52459); !t110706 ? Value(t110706) : ({ const Value t110705 = get(st4_52456, NM(854), SITE(73408)); truthy(t110705) ? t110705 : Value((less(get(T4_52459, NM(924), SITE(73409)), Value((-0.9)), 0) && less(v_52458, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t110708 = self; ({ const Value t110709[] = {o_52478}; invoke(t110708, NM(519), SITE(73410), t110709, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_52478, NM(167), SITE(73411)), Value(1.0), 1))) {
continue;
}
double d_52479 = ({ double t110711 = ((num(get(o_52478, NM(77), SITE(73412))) - num(sm_52463)) * num(dir_52462)); (t110711 - (num(({ Value t110710 = get(o_52478, NM(58), SITE(73413)); add(t110710, get(M7_52454, NM(58), SITE(73414))); })) / 2.0)); });
if ((d_52479 < ((-num(({ Value t110712 = get(o_52478, NM(58), SITE(73415)); add(t110712, get(M7_52454, NM(58), SITE(73416))); }))) - 1.0))) {
continue;
}
double t_52480 = (d_52479 / Jmax(2.0, (vm_52464 + Jmax(0.0, num(get(o_52478, NM(167), SITE(73417)))))));
(void)({ const Value t110713 = foes_52468; ({ const Value t110714[] = {listed({o_52478, Value(t_52480)})}; invoke(t110713, NM(2), SITE(73418), t110714, uint32_t(1)); }); });
if ((t_52480 < tm_52467)) {
{
(void)(tm_52467 = t_52480);
(void)(E2_52466 = o_52478);
}
}
}
}
if ((!truthy(E2_52466) || (tm_52467 > 3.6))) {
return undefined;
}

Value by3_52470 = null; Value soon2_52471 = null; Value ahead3_52472 = null;
double ma_52473 = Jmax(0.0, tm_52467);
for (Walk t110715(all6_52465); t110715.next();) { Value o_52482 = t110715.now();
{
if (truthy(({ const Value t110720 = ({ const Value t110717 = ({ const bool t110716 = (equal(o_52482, M7_52454) || !equal(get(o_52482, NM(114), SITE(73419)), dir_52462)); t110716 ? Value(t110716) : get(o_52482, NM(523), SITE(73420)); }); truthy(t110717) ? t110717 : Value(((equal(o_52482, T4_52459) && less(get(T4_52459, NM(924), SITE(73421)), Value((-0.9)), 0)) && less(v_52458, Value(2.0), 0))); }); truthy(t110720) ? t110720 : Value(less(({ const Value t110718 = self; ({ const Value t110719[] = {o_52482}; invoke(t110718, NM(519), SITE(73422), t110719, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_52483 = ((num(get(o_52482, NM(77), SITE(73423))) - num(sm_52463)) * num(dir_52462)); double rel_52484 = (Jmax(0.0, num(get(o_52482, NM(167), SITE(73424)))) - vm_52464);
if ((std::fabs(d_52483) < (f7847(o_52482, M7_52454) + 1.2))) {
(void)(by3_52470 = o_52482);
} else {
if (((d_52483 > 0.0) && (!truthy(ahead3_52472) || (d_52483 < ((num(get(ahead3_52472, NM(77), SITE(73425))) - num(sm_52463)) * num(dir_52462)))))) {
(void)(ahead3_52472 = o_52482);
}
}
if (((std::fabs((d_52483 + (rel_52484 * ma_52473))) < (f7847(o_52482, M7_52454) + 2.4)) || ((d_52483 > 0.0) && ((d_52483 + (rel_52484 * ma_52473)) < f7847(o_52482, M7_52454))))) {
(void)(soon2_52471 = o_52482);
}
}
}
if (!equal(E2_52466, T4_52459)) {
{
Value f3_52485 = (me_52461 ? ({ const Value t110721 = T4_52459; ({ const Value t110722[] = {E2_52466, Value(tm_52467)}; invoke(t110721, NM(2741), SITE(73426), t110722, uint32_t(2)); }); }) : Value((tm_52467 < 2.4)));
(void)({ Value t110726 = E2_52466; ({ const double t110725 = ({ Value t110724 = ({ const Value t110723 = get(E2_52466, NM(204), SITE(73427)); truthy(t110723) ? t110723 : Value(0.0); }); Jmax(num(t110724), (truthy(f3_52485) ? 0.12 : 0.0)); }); set(t110726, NM(204), Value(t110725), SITE(73428)); t110725; }); });
if (truthy(({ const bool t110727 = me_52461; !t110727 ? Value(t110727) : f3_52485; }))) {
(void)({ const bool t110728 = true; set(E2_52466, NM(1404), Value(t110728), SITE(73429)); t110728; });
}
}
}
bool clear2_52474 = (!truthy(by3_52470) && !truthy(soon2_52471)); Value B12_52475 = ({ const Value t110729 = by3_52470; truthy(t110729) ? t110729 : soon2_52471; }); double tail3_52476 = (truthy(B12_52475) ? ({ double t110731 = ({ double t110730 = (f7847(B12_52475, M7_52454) + 1.6); (t110730 + ((num(get(B12_52475, NM(77), SITE(73430))) - num(sm_52463)) * num(dir_52462))); }); (t110731 / Jmax(0.5, (vm_52464 - Jmax(0.0, num(get(B12_52475, NM(167), SITE(73431))))))); }) : 0.0);
if (clear2_52474) {
{
if (((tm_52467 < 3.4) || (me_52461 && less(get(T4_52459, NM(1463), SITE(73432)), Value(0.3), 0)))) {
{
if (({ double t110734 = tm_52467; (t110734 < (me_52461 ? 2.6 : Jmax(2.6, num(add(({ const Value t110732 = self; ({ const Value t110733[] = {M7_52454, Value(0.0)}; invoke(t110732, NM(2521), SITE(73433), t110733, uint32_t(2)); }); }), Value(1.0)))))); })) {
(void)({ const Value t110735 = self; ({ const Value t110736[] = {M7_52454, Value(tm_52467)}; invoke(t110735, NM(533), SITE(73434), t110736, uint32_t(2)); }); });
}
}
}
if ((tm_52467 < (me_52461 ? 1.3 : 1.9))) {
(void)({ const Value t110737 = self; ({ const Value t110738[] = {E2_52466, Value(tm_52467)}; invoke(t110737, NM(344), SITE(73435), t110738, uint32_t(2)); }); });
}
(void)({ const Value t110739 = self; ({ const Value t110740[] = {M7_52454, E2_52466, Value(tm_52467), st4_52456}; invoke(t110739, NM(787), SITE(73436), t110740, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t110741 = self; ({ const Value t110742[] = {M7_52454, E2_52466, Value(tm_52467), st4_52456}; invoke(t110741, NM(787), SITE(73437), t110742, uint32_t(4)); }); });
if (truthy(({ const Value t110743 = B12_52475; !truthy(t110743) ? t110743 : Value(((tail3_52476 + 0.55) < tm_52467)); }))) {
return undefined;
}
if (truthy(({ const Value t110749 = ({ const Value t110745 = ({ const Value t110744 = B12_52475; !truthy(t110744) ? t110744 : Value(!equal(B12_52475, T4_52459)); }); !truthy(t110745) ? t110745 : Value(equal(get(B12_52475, NM(114), SITE(73438)), dir_52462)); }); !truthy(t110749) ? t110749 : Value(({ double t110748 = tm_52467; less(Value(t110748), add(({ const Value t110746 = self; ({ const Value t110747[] = {B12_52475, Value(G.OUT_779)}; invoke(t110746, NM(2521), SITE(73439), t110747, uint32_t(2)); }); }), Value(0.75)), 0); })); }))) {
(void)({ const Value t110750 = self; ({ const Value t110751[] = {B12_52475, Value(G.OUT_779), Value(0.3), Value(true)}; invoke(t110750, NM(1994), SITE(73440), t110751, uint32_t(4)); }); });
}
if ((tm_52467 > 1.75)) {
return undefined;
}
Value q2_52477 = get(self, NM(1701), SITE(73441));
if (((!truthy(q2_52477) || !equal(get(q2_52477, NM(1302), SITE(73442)), M7_52454)) || ({ Value t110752 = get(q2_52477, NM(426), SITE(73443)); !equal(t110752, E2_52466); }))) {
{
if (((me_52461 || equal(E2_52466, T4_52459)) || equal(B12_52475, T4_52459))) {
({ const Value t110753 = get(self, NM(2278), SITE(73444)); const Value t110755 = get(t110753, NM(1701), SITE(73445)); const double t110756 = (num(t110755) + 1.0); set(t110753, NM(1701), Value(t110756), SITE(73446)); t110756; });
}
(void)(q2_52477 = ({ const Value t110759 = made(SHAPE(1330), {M7_52454, E2_52466, B12_52475, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t110757 = self; invoke(t110757, NM(1269), SITE(73447), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t110758 = self; invoke(t110758, NM(1269), SITE(73448), nullptr, uint32_t(0)); })))))}); set(self, NM(1701), t110759, SITE(73449)); t110759; }));
}
} else {
(void)({ Value t110761 = q2_52477; ({ const double t110760 = Jmax(num(get(q2_52477, NM(122), SITE(73450))), 0.6); set(t110761, NM(122), Value(t110760), SITE(73451)); t110760; }); });
}
(void)({ const Value t110762 = self; ({ const Value t110763[] = {M7_52454, Value(G.LEFT_778), Value(0.3), Value(true)}; invoke(t110762, NM(1994), SITE(73452), t110763, uint32_t(4)); }); });
(void)({ const Value t110764 = self; ({ const Value t110765[] = {B12_52475, Value(G.OUT_779), get(q2_52477, NM(96), SITE(73453)), Value(true)}; invoke(t110764, NM(1994), SITE(73454), t110765, uint32_t(4)); }); });
for (Walk t110766(foes_52468); t110766.next();) { const Value t110767 = listOf(t110766.now()); Value o_52486 = element(t110767, 0.0); Value t_52487 = element(t110767, 1.0);
if (less(t_52487, Value(Jmax(1.75, num((equal(o_52486, T4_52459) ? Value(0.0) : add(({ const Value t110768 = self; ({ const Value t110769[] = {o_52486, Value(G.OUT_779)}; invoke(t110768, NM(2521), SITE(73455), t110769, uint32_t(2)); }); }), Value(0.45)))))), 0)) {
(void)({ const Value t110770 = self; ({ const Value t110771[] = {o_52486, Value(G.OUT_779), get(q2_52477, NM(216), SITE(73456)), Value(true)}; invoke(t110770, NM(1994), SITE(73457), t110771, uint32_t(4)); }); });
}
}
if ((!equal(B12_52475, T4_52459) && less(get(B12_52475, NM(167), SITE(73458)), Value((vm_52464 - 4.0)), 1))) {
(void)({ const double t110773 = Jmax(num(({ const Value t110772 = get(B12_52475, NM(1920), SITE(73459)); truthy(t110772) ? t110772 : Value(0.0); })), 0.2); set(B12_52475, NM(1920), Value(t110773), SITE(73460)); t110773; });
}
if (!equal(E2_52466, T4_52459)) {
(void)({ Value t110776 = E2_52466; ({ const double t110775 = Jmax(num(({ const Value t110774 = get(E2_52466, NM(1920), SITE(73461)); truthy(t110774) ? t110774 : Value(0.0); })), 0.4); set(t110776, NM(1920), Value(t110775), SITE(73462)); t110775; }); });
}
return undefined;
}
// function 21978
Value w7855(const Call& c) { (void)c;   const Value o_52508 = c.fn->held_()[0]; const Value v_52503 = c.fn->held_()[1];  Value q2_52513 = c[0]; 
return Value((((((!equal(q2_52513, o_52508) && less(get(q2_52513, NM(114), SITE(73567)), Value(0.0), 1)) && !truthy(get(q2_52513, NM(523), SITE(73568)))) && ({ Value t110859 = get(q2_52513, NM(167), SITE(73569)); less(t110859, Value((num(v_52503) - 2.5)), 0); })) && (std::fabs(({ Value t110860 = get(q2_52513, NM(77), SITE(73570)); (num(t110860) - num(get(o_52508, NM(77), SITE(73571)))); })) < 14.0)) && (std::fabs(({ Value t110861 = get(q2_52513, NM(53), SITE(73572)); (num(t110861) - num(get(o_52508, NM(53), SITE(73573)))); })) > 0.6)));
}
// function 22584
Value w7917(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_52844 = c[0]; 
return ({ const Value t111571 = self; ({ const Value t111572[] = {o_52844}; invoke(t111571, NM(568), SITE(74246), t111572, uint32_t(1)); }); });
}
// lean 23623
Value w8001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53336 = c[0]; Value to_53337 = c[1]; 
for (Walk t113126(get(self, NM(183), SITE(75903))); t113126.next();) { Value q2_53338 = t113126.now();
if ((({ Value t113127 = get(q2_53338, NM(114), SITE(75904)); !equal(t113127, get(o_53336, NM(114), SITE(75905))); }) && !truthy(get(q2_53338, NM(523), SITE(75906))))) {
{
double d_53339 = ({ double t113131 = ({ double t113129 = ({ Value t113128 = get(q2_53338, NM(77), SITE(75907)); (num(t113128) - num(get(o_53336, NM(77), SITE(75908)))); }); (t113129 * num(get(o_53336, NM(114), SITE(75909)))); }); (t113131 - (num(({ Value t113130 = get(q2_53338, NM(58), SITE(75910)); add(t113130, get(o_53336, NM(58), SITE(75911))); })) / 2.0)); });
if (((d_53339 < (({ double t113132 = (-num(get(q2_53338, NM(58), SITE(75912)))); (t113132 - num(get(o_53336, NM(58), SITE(75913)))); }) - 2.0)) || (d_53339 > ((num(({ Value t113133 = get(q2_53338, NM(167), SITE(75914)); add(t113133, get(o_53336, NM(167), SITE(75915))); })) * 2.4) + 6.0)))) {
continue;
}
double y_53340 = ({ double t113144 = ({ double t113143 = (({ double t113142 = ({ double t113140 = std::fabs(({ Value t113138 = ({ const Value t113134 = get(self, NM(4), SITE(75916)); ({ const Value t113135[] = {get(q2_53338, NM(77), SITE(75917)), get(q2_53338, NM(53), SITE(75918)), get(q2_53338, NM(114), SITE(75919))}; invoke(t113134, NM(108), SITE(75920), t113135, uint32_t(3)); }); }); (num(t113138) - num(({ const Value t113136 = get(self, NM(4), SITE(75921)); ({ const Value t113137[] = {get(o_53336, NM(77), SITE(75922)), Value(0.0), get(o_53336, NM(114), SITE(75923))}; invoke(t113136, NM(108), SITE(75924), t113137, uint32_t(3)); }); }))); })); (t113140 - num(({ const Value t113139[] = {q2_53338}; call(G.halfOf_800, undefined, t113139, uint32_t(1)); }))); }); (t113142 - num(({ const Value t113141[] = {o_53336}; call(G.halfOf_800, undefined, t113141, uint32_t(1)); }))); }) - 0.35); (t113143 - (less(get(o_53336, NM(58), SITE(75925)), Value(9.0), 1) ? 0.25 : 0.0)); }); (t113144 - (less(get(q2_53338, NM(58), SITE(75926)), Value(9.0), 1) ? 0.25 : 0.0)); });
(void)(to_53337 = Value(({ Value t113147 = to_53337; Jmin(num(t113147), ((y_53340 / 3.7) - num(({ const Value t113145 = self; ({ const Value t113146[] = {q2_53338}; invoke(t113145, NM(2216), SITE(75927), t113146, uint32_t(1)); }); })))); })));
}
}
}
return Value(Jmax(0.0, num(to_53337)));
}
// lead 23812
Value w8015(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_53426 = null;
double me_53427 = Jmax(0.0, num(({ const Value t113395 = self; ({ const Value t113396[] = {get(self, NM(924), SITE(76226))}; invoke(t113395, NM(479), SITE(76227), t113396, uint32_t(1)); }); }))); double to_53428 = Jmax(0.0, num(({ const Value t113397 = self; ({ const Value t113398[] = {({ const Value t113399 = get(self, NM(1463), SITE(76228)); !t113399.none() ? t113399 : get(self, NM(924), SITE(76229)); })}; invoke(t113397, NM(479), SITE(76230), t113398, uint32_t(1)); }); })));
for (Walk t113400(get(self, NM(183), SITE(76231))); t113400.next();) { Value o_53429 = t113400.now();
if (((((less(get(o_53429, NM(114), SITE(76232)), Value(0.0), 1) && !truthy(get(o_53429, NM(523), SITE(76233)))) && ({ Value t113401 = get(o_53429, NM(77), SITE(76234)); less(t113401, get(self, NM(77), SITE(76235)), 1); })) && (({ Value t113402 = get(o_53429, NM(77), SITE(76236)); (num(t113402) - num(get(self, NM(77), SITE(76237)))); }) < 90.0)) && !truthy(({ const Value t113403 = get(get(self, NM(15), SITE(76238)), NM(909), SITE(76239)); !truthy(t113403) ? t113403 : Value(equal(get(o_53429, NM(135), SITE(76240)), TX(1969))); })))) {
{
Value y_53430 = get(o_53429, NM(53), SITE(76241)); double w_53431 = ({ double t113407 = (num(({ const Value t113404 = self; ({ const Value t113405[] = {o_53429}; invoke(t113404, NM(1326), SITE(76242), t113405, uint32_t(1)); }); })) - 0.04); (t113407 + (truthy(({ const Value t113406 = get(get(self, NM(15), SITE(76243)), NM(1645), SITE(76244)); !truthy(t113406) ? t113406 : Value(equal(get(o_53429, NM(135), SITE(76245)), TX(1969))); })) ? 0.25 : 0.0)); }); bool away3_53432 = ((std::fabs((to_53428 - me_53427)) > 0.5) && (std::fabs((num(y_53430) - to_53428)) > w_53431));
if ((away3_53432 || (((std::fabs((num(y_53430) - me_53427)) > w_53431) && (std::fabs((num(y_53430) - to_53428)) > w_53431)) && !(((({ Value t113408 = get(o_53429, NM(504), SITE(76246)); !equal(t113408, ({ 0.0; undefined; })); }) && ({ Value t113409 = get(o_53429, NM(2730), SITE(76247)); equal(t113409, ({ 0.0; undefined; })); })) && (std::fabs((num(get(o_53429, NM(504), SITE(76248))) - me_53427)) < w_53431)) && (std::fabs((num(y_53430) - me_53427)) < (w_53431 + 0.35)))))) {
continue;
}
double d_53433 = ({ double t113412 = ({ Value t113410 = get(o_53429, NM(77), SITE(76249)); (num(t113410) - num(get(self, NM(77), SITE(76250)))); }); (t113412 - (num(({ Value t113411 = get(o_53429, NM(58), SITE(76251)); add(t113411, get(self, NM(58), SITE(76252))); })) / 2.0)); });
if (((d_53433 > (-1.0)) && (!truthy(r_53426) || less(Value(d_53433), get(r_53426, NM(217), SITE(76253)), 0)))) {
(void)(r_53426 = made(SHAPE(1355), {Value(d_53433), get(o_53429, NM(167), SITE(76254)), o_53429}));
}
}
}
}
return r_53426;
}
// want 23839
Value w8018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53439 = c[0]; Value v_53440 = c[1]; Value st4_53441 = c[2]; Value N8_53442 = c[3]; 
bool moto2_53443 = less(N8_53442, Value(1.0), 1);
(void)({ const double t113423 = 99.0; set(self, NM(2605), Value(t113423), SITE(76269)); t113423; });
(void)({ const Value t113424 = null; set(self, NM(2518), t113424, SITE(76270)); t113424; });
(void)({ const bool t113425 = false; set(self, NM(949), Value(t113425), SITE(76271)); t113425; });
if (truthy(get(st4_53441, NM(854), SITE(76272)))) {
return Value(0.0);
}
if (truthy(({ const Value t113429 = ({ const Value t113426 = get(get(self, NM(552), SITE(76273)), NM(101), SITE(76274)); !truthy(t113426) ? t113426 : get(get(self, NM(552), SITE(76275)), NM(2760), SITE(76276)); }); !truthy(t113429) ? t113429 : Value(!truthy(({ const Value t113427 = get(self, NM(1194), SITE(76277)); ({ const Value t113428[] = {s2_53439}; invoke(t113427, NM(2798), SITE(76278), t113428, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t113430 = false; set(self, NM(84), Value(t113430), SITE(76279)); t113430; });
return ({ const Value t113431 = get(self, NM(552), SITE(76280)); ({ const Value t113432[] = {({ const Value t113433 = get(self, NM(2753), SITE(76281)); truthy(t113433) ? t113433 : Value(0.0); }), s2_53439, v_53440, N8_53442}; invoke(t113431, NM(2314), SITE(76282), t113432, uint32_t(4)); }); });
}
}
if (less(v_53440, Value((-0.3)), 0)) {
{
(void)({ const Value t113437 = ({ const bool t113436 = less(v_53440, Value((-5.0)), 1); !t113436 ? Value(t113436) : ({ const bool t113435 = less(v_53440, add(get(self, NM(1115), SITE(76283)), Value(0.002)), 1); t113435 ? Value(t113435) : ({ const Value t113434 = get(self, NM(84), SITE(76284)); !truthy(t113434) ? t113434 : Value(less(v_53440, Value((-1.5)), 1)); }); }); }); set(self, NM(84), t113437, SITE(76285)); t113437; });
if (!truthy(get(self, NM(84), SITE(76286)))) {
return ({ const Value t113438 = get(self, NM(552), SITE(76287)); ({ const Value t113439[] = {({ const Value t113440 = get(self, NM(2753), SITE(76288)); truthy(t113440) ? t113440 : Value(0.0); }), s2_53439, v_53440, N8_53442}; invoke(t113438, NM(2314), SITE(76289), t113439, uint32_t(4)); }); });
}
}
} else {
if (truthy(({ const Value t113441 = get(self, NM(1990), SITE(76290)); !truthy(t113441) ? t113441 : Value(!less(get(self, NM(924), SITE(76291)), Value((-0.45)), 0)); }))) {
(void)({ const bool t113442 = false; set(self, NM(84), Value(t113442), SITE(76292)); t113442; });
} else {
if (truthy(({ const bool t113446 = less(v_53440, Value(0.5), 0); t113446 ? Value(t113446) : ({ const bool t113445 = less(v_53440, Value(6.0), 0); !t113445 ? Value(t113445) : ({ const Value t113443 = self; ({ const Value t113444[] = {v_53440}; invoke(t113443, NM(2799), SITE(76293), t113444, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t113448 = ({ const Value t113447 = get(self, NM(84), SITE(76294)); truthy(t113447) ? t113447 : Value(less(v_53440, Value(5.0), 0)); }); set(self, NM(84), t113448, SITE(76295)); t113448; });
} else {
if (less(v_53440, Value(3.5), 1)) {
(void)({ const bool t113449 = false; set(self, NM(84), Value(t113449), SITE(76296)); t113449; });
}
}
}
}
if (truthy(({ const Value t113452 = get(self, NM(84), SITE(76297)); !truthy(t113452) ? t113452 : Value(!truthy(({ const Value t113450 = get(self, NM(1194), SITE(76298)); ({ const Value t113451[] = {s2_53439}; invoke(t113450, NM(2798), SITE(76299), t113451, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(924), SITE(76300)), Value(0.3), 1)) {
{
for (Walk t113453(get(self, NM(183), SITE(76301))); t113453.next();) { Value o_53451 = t113453.now();
if ((((less(get(o_53451, NM(114), SITE(76302)), Value(0.0), 1) && !truthy(get(o_53451, NM(523), SITE(76303)))) && less(get(o_53451, NM(53), SITE(76304)), Value(0.6), 0)) && ({ double t113456 = std::fabs((num(get(o_53451, NM(77), SITE(76305))) - num(s2_53439))); (t113456 < ({ double t113455 = ((num(({ Value t113454 = get(o_53451, NM(58), SITE(76306)); add(t113454, get(self, NM(58), SITE(76307))); })) / 2.0) + 2.0); (t113455 + (num(get(o_53451, NM(167), SITE(76308))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
return Value((-1.0));
}
}
if ((less(get(self, NM(924), SITE(76309)), Value((-0.35)), 0) && !truthy(({ const Value t113457 = get(self, NM(1194), SITE(76310)); ({ const Value t113458[] = {s2_53439}; invoke(t113457, NM(2798), SITE(76311), t113458, uint32_t(1)); }); })))) {
{
for (Walk t113459(get(self, NM(183), SITE(76312))); t113459.next();) { Value o_53452 = t113459.now();
if (((less(get(o_53452, NM(114), SITE(76313)), Value(0.0), 1) && !truthy(get(o_53452, NM(523), SITE(76314)))) && (less(get(o_53452, NM(53), SITE(76315)), Value(0.5), 0) || equal(get(o_53452, NM(519), SITE(76316)), Value(0.0))))) {
{
double d_53453 = (num(get(o_53452, NM(77), SITE(76317))) - num(s2_53439)); double g_53454 = (std::fabs(d_53453) - (num(({ Value t113460 = get(o_53452, NM(58), SITE(76318)); add(t113460, get(self, NM(58), SITE(76319))); })) / 2.0));
if (((g_53454 < 3.0) || (((d_53453 < 0.0) && less(get(o_53452, NM(167), SITE(76320)), v_53440, 1)) && ((g_53454 / (num(get(o_53452, NM(167), SITE(76321))) - num(v_53440))) < 3.0)))) {
return Value((-1.0));
}
}
}
}
}
}
if (truthy(({ const Value t113461 = get(get(self, NM(552), SITE(76322)), NM(101), SITE(76323)); truthy(t113461) ? t113461 : get(self, NM(933), SITE(76324)); }))) {
return ({ const Value t113462 = get(self, NM(552), SITE(76325)); ({ const Value t113463[] = {({ const Value t113464 = get(self, NM(2753), SITE(76326)); truthy(t113464) ? t113464 : Value(0.0); }), s2_53439, v_53440, N8_53442}; invoke(t113462, NM(2314), SITE(76327), t113463, uint32_t(4)); }); });
}
bool need3_53444 = false; bool slip3_53445 = less(get(self, NM(924), SITE(76328)), Value(0.6), 0); double t_53446 = 99.0; Value hit2_53447 = null;
for (Walk t113465(get(self, NM(183), SITE(76329))); t113465.next();) { Value o_53455 = t113465.now();
if ((((less(get(o_53455, NM(114), SITE(76330)), Value(0.0), 1) && !truthy(get(o_53455, NM(523), SITE(76331)))) && (less(get(o_53455, NM(53), SITE(76332)), Value(0.7), 0) || ((equal(get(o_53455, NM(519), SITE(76333)), Value(0.0)) && less(get(o_53455, NM(53), SITE(76334)), Value(1.1), 0)) && less(get(o_53455, NM(77), SITE(76335)), s2_53439, 1)))) && ((equal(get(o_53455, NM(519), SITE(76336)), Value(0.0)) || less(get(o_53455, NM(53), SITE(76337)), Value(0.3), 0)) || ((less(get(o_53455, NM(53), SITE(76338)), Value(0.62), 0) && ({ Value t113466 = get(o_53455, NM(77), SITE(76339)); less(t113466, Value((num(s2_53439) - 6.0)), 1); })) && ((num(get(o_53455, NM(77), SITE(76340))) - num(s2_53439)) < 14.0))))) {
{
double half5_53456 = (num(({ Value t113467 = get(o_53455, NM(58), SITE(76341)); add(t113467, get(self, NM(58), SITE(76342))); })) / 2.0); double gap3_53457 = ((num(get(o_53455, NM(77), SITE(76343))) - num(s2_53439)) - half5_53456); double rel_53458 = ({ double t113468 = Jmax(num(v_53440), num(get(self, NM(1022), SITE(76344)))); (t113468 - num(get(o_53455, NM(167), SITE(76345)))); });
if ((gap3_53457 > 0.0)) {
{
if ((rel_53458 > 0.6)) {
{
double q2_53459 = (gap3_53457 / rel_53458);
if (less(Value((q2_53459 - 2.8)), get(self, NM(2605), SITE(76346)), 0)) {
(void)({ const double t113469 = Jmax(0.0, (q2_53459 - 2.8)); set(self, NM(2605), Value(t113469), SITE(76347)); t113469; });
}
if ((gap3_53457 < ({ double t113470 = (rel_53458 * ((less(get(self, NM(918), SITE(76348)), Value(0.0), 1) && !moto2_53443) ? 5.0 : 2.8)); Jmax(Jmax(13.0, t113470), (truthy(get(self, NM(1022), SITE(76349))) ? (5.0 + (num(v_53440) * 2.2)) : 0.0)); }))) {
{
(void)(need3_53444 = true);
(void)(slip3_53445 = false);
if ((q2_53459 < t_53446)) {
{
(void)(t_53446 = q2_53459);
(void)(hit2_53447 = o_53455);
}
}
}
}
}
} else {
if ((((rel_53458 > 0.02) && (gap3_53457 < 2.5)) || (less(get(self, NM(924), SITE(76350)), Value(0.3), 1) && (gap3_53457 < (2.0 + (num(v_53440) * 0.05)))))) {
{
(void)(need3_53444 = true);
(void)(slip3_53445 = false);
}
}
}
}
} else {
if ((gap3_53457 > ((-2.0) * half5_53456))) {
{
if ((less(get(self, NM(924), SITE(76351)), Value(0.12), 1) || less(get(o_53455, NM(53), SITE(76352)), Value((-0.25)), 0))) {
{
(void)(need3_53444 = true);
(void)(t_53446 = 0.0);
(void)(hit2_53447 = o_53455);
}
}
}
} else {
if ((less(get(self, NM(924), SITE(76353)), Value(0.3), 1) && (gap3_53457 > ((((-2.0) * half5_53456) - 2.0) - (Jmax(0.0, num(v_53440)) * 0.08))))) {
(void)(need3_53444 = true);
}
}
}
}
}
}
if (truthy(({ const bool t113471 = !moto2_53443; t113471 ? Value(t113471) : get(self, NM(84), SITE(76354)); }))) {
(void)({ const bool t113472 = false; set(self, NM(12), Value(t113472), SITE(76355)); t113472; });
}
if ((less(v_53440, Value(3.0), 1) && !less(get(self, NM(1022), SITE(76356)), Value(0.0), 1))) {
{
Value a2_53460 = ({ const Value t113473 = get(self, NM(833), SITE(76357)); ({ const Value t113474[] = {s2_53439, v_53440, N8_53442}; invoke(t113473, NM(956), SITE(76358), t113474, uint32_t(3)); }); });
if (!equal(a2_53460, null)) {
return a2_53460;
}
}
}
if ((!need3_53444 && !truthy(get(self, NM(12), SITE(76359))))) {
return Value(0.0);
}
if (truthy(({ const bool t113478 = (need3_53444 && slip3_53445); !t113478 ? Value(t113478) : ({ const bool t113477 = less(get(self, NM(924), SITE(76360)), Value(0.3), 1); t113477 ? Value(t113477) : ({ const Value t113476 = ({ const Value t113475 = hit2_53447; !truthy(t113475) ? t113475 : Value(less(get(hit2_53447, NM(53), SITE(76361)), Value((-0.25)), 0)); }); !truthy(t113476) ? t113476 : Value((t_53446 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t113479 = hit2_53447; !truthy(t113479) ? t113479 : Value(less(get(hit2_53447, NM(53), SITE(76362)), Value((-0.2)), 0)); }))) {
(void)({ Value t113482 = hit2_53447; ({ const double t113481 = Jmax(num(({ const Value t113480 = get(hit2_53447, NM(2233), SITE(76363)); truthy(t113480) ? t113480 : Value(0.0); })), 0.5); set(t113482, NM(2233), Value(t113481), SITE(76364)); t113481; }); });
}
return Value(0.42);
}
}
bool over21_53448 = less(get(self, NM(924), SITE(76365)), Value(0.75), 1); double more7_53449 = (truthy(hit2_53447) ? Jmax(0.0, (num(({ const Value t113483 = get(get(self, NM(552), SITE(76366)), NM(601), SITE(76367)); ({ const Value t113484[] = {hit2_53447, Value(1.85)}; invoke(t113483, NM(532), SITE(76368), t113484, uint32_t(2)); }); })) - 1.05)) : 0.0);
bool block7_53450 = false;
for (Walk t113485(get(self, NM(183), SITE(76369))); t113485.next();) { Value q2_53461 = t113485.now();
if (((less(get(q2_53461, NM(114), SITE(76370)), Value(0.0), 1) && !truthy(get(q2_53461, NM(523), SITE(76371)))) && ((less(get(q2_53461, NM(53), SITE(76372)), Value(0.45), 1) && less(get(q2_53461, NM(53), SITE(76373)), Value(1.5), 0)) || equal(get(q2_53461, NM(519), SITE(76374)), Value(1.0))))) {
{
double d_53462 = (num(get(q2_53461, NM(77), SITE(76375))) - num(s2_53439)); double g_53463 = (std::fabs(d_53462) - (num(({ Value t113486 = get(q2_53461, NM(58), SITE(76376)); add(t113486, get(self, NM(58), SITE(76377))); })) / 2.0)); double dv2_53464 = ((d_53462 > 0.0) ? (num(v_53440) - num(get(q2_53461, NM(167), SITE(76378)))) : (num(get(q2_53461, NM(167), SITE(76379))) - num(v_53440)));
if ((over21_53448 ? ((d_53462 > 0.0) && ((g_53463 < 0.8) || ((dv2_53464 > 0.0) && ((g_53463 / dv2_53464) < 1.5)))) : ((g_53463 < 2.5) || ((dv2_53464 > 0.0) && ((g_53463 / dv2_53464) < ((d_53462 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block7_53450 = true);
}
}
}
}
if ((!moto2_53443 && !over21_53448)) {
{
for (Walk t113487(get(self, NM(183), SITE(76380))); t113487.next();) { Value q2_53465 = t113487.now();
if ((((((less(get(q2_53465, NM(114), SITE(76381)), Value(0.0), 0) && !truthy(get(q2_53465, NM(523), SITE(76382)))) && less(get(q2_53465, NM(167), SITE(76383)), Value(4.0), 0)) && less(get(q2_53465, NM(53), SITE(76384)), Value((-1.45)), 1)) && ({ Value t113488 = get(q2_53465, NM(77), SITE(76385)); less(t113488, Value((num(s2_53439) - 6.0)), 1); })) && ({ double t113489 = (num(get(q2_53465, NM(77), SITE(76386))) - num(s2_53439)); (t113489 < (40.0 + (num(v_53440) * 7.0))); }))) {
(void)(block7_53450 = true);
}
}
}
}
if (truthy(({ const Value t113491 = ({ const bool t113490 = (less(get(self, NM(914), SITE(76387)), Value(0.0), 1) && !moto2_53443); !t113490 ? Value(t113490) : hit2_53447; }); !truthy(t113491) ? t113491 : Value((t_53446 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_53443 && !over21_53448) && !block7_53450) && need3_53444) && less(get(self, NM(924), SITE(76388)), Value(0.3), 0)) && !less(get(self, NM(918), SITE(76389)), Value(0.0), 1)) && !truthy(({ const Value t113492 = get(self, NM(833), SITE(76390)); ({ const Value t113493[] = {s2_53439, (less(get(self, NM(1022), SITE(76392)), v_53440, 1) ? Value((num(add(v_53440, get(self, NM(1022), SITE(76391)))) / 2.0)) : v_53440), hit2_53447, Value(t_53446)}; invoke(t113492, NM(2800), SITE(76393), t113493, uint32_t(4)); }); })))) {
{
if ((t_53446 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t113500 = ({ const Value t113499 = ({ const Value t113498 = ({ const Value t113496 = ({ const Value t113495 = ({ const bool t113494 = moto2_53443; !t113494 ? Value(t113494) : hit2_53447; }); !truthy(t113495) ? t113495 : Value(less(get(hit2_53447, NM(519), SITE(76394)), Value(0.0), 1)); }); !truthy(t113496) ? t113496 : Value(less(get(hit2_53447, NM(53), SITE(76395)), Value(0.25), 1)); }); !truthy(t113498) ? t113498 : Value(({ Value t113497 = get(hit2_53447, NM(53), SITE(76396)); less(t113497, add(get(self, NM(924), SITE(76397)), Value(0.1)), 1); })); }); !truthy(t113499) ? t113499 : Value(less(get(self, NM(924), SITE(76398)), Value(0.5), 0)); }); !truthy(t113500) ? t113500 : Value((t_53446 < (1.7 + more7_53449))); }))) {
{
(void)({ const bool t113501 = true; set(self, NM(949), Value(t113501), SITE(76399)); t113501; });
(void)({ const double t113502 = 1.0; set(hit2_53447, NM(1994), Value(t113502), SITE(76400)); t113502; });
(void)({ Value t113505 = hit2_53447; ({ const double t113504 = Jmax(num(({ const Value t113503 = get(hit2_53447, NM(2728), SITE(76401)); truthy(t113503) ? t113503 : Value(0.0); })), 0.5); set(t113505, NM(2728), Value(t113504), SITE(76402)); t113504; }); });
(void)({ const bool t113506 = true; set(hit2_53447, NM(1022), Value(t113506), SITE(76403)); t113506; });
return Value(0.0);
}
}
if (truthy(({ const Value t113508 = ({ const Value t113507 = hit2_53447; !truthy(t113507) ? t113507 : Value((less(get(self, NM(924), SITE(76404)), Value(0.6), 0) || block7_53450)); }); !truthy(t113508) ? t113508 : Value((t_53446 < (1.7 + more7_53449))); }))) {
{
(void)({ const bool t113509 = true; set(self, NM(949), Value(t113509), SITE(76405)); t113509; });
for (Walk t113510(get(self, NM(183), SITE(76406))); t113510.next();) { Value o_53466 = t113510.now();
if (((((((less(get(o_53466, NM(114), SITE(76407)), Value(0.0), 1) && !truthy(get(o_53466, NM(523), SITE(76408)))) && less(get(o_53466, NM(53), SITE(76409)), Value(0.45), 0)) && less(get(o_53466, NM(53), SITE(76410)), Value((-0.45)), 1)) && less(get(o_53466, NM(77), SITE(76411)), s2_53439, 1)) && less(v_53440, get(o_53466, NM(167), SITE(76412)), 1)) && (({ double t113513 = ({ double t113512 = (num(get(o_53466, NM(77), SITE(76413))) - num(s2_53439)); (t113512 - (num(({ Value t113511 = get(o_53466, NM(58), SITE(76414)); add(t113511, get(self, NM(58), SITE(76415))); })) / 2.0)); }); (t113513 / (num(v_53440) - num(get(o_53466, NM(167), SITE(76416))))); }) < (1.7 + more7_53449)))) {
{
(void)({ const double t113514 = (-0.5); set(o_53466, NM(1994), Value(t113514), SITE(76417)); t113514; });
(void)({ const double t113516 = Jmax(num(({ const Value t113515 = get(o_53466, NM(2728), SITE(76418)); truthy(t113515) ? t113515 : Value(0.0); })), 0.5); set(o_53466, NM(2728), Value(t113516), SITE(76419)); t113516; });
(void)({ const bool t113517 = true; set(o_53466, NM(1022), Value(t113517), SITE(76420)); t113517; });
}
}
}
}
}
if (!block7_53450) {
return ((less(N8_53442, Value(2.0), 1) && need3_53444) ? ({ const Value t113518 = self; ({ const Value t113519[] = {s2_53439, v_53440}; invoke(t113518, NM(2801), SITE(76421), t113519, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_53442, Value(2.0), 1) && less(get(self, NM(924), SITE(76422)), Value(1.4), 1))) {
return ({ const Value t113520 = self; ({ const Value t113521[] = {s2_53439, v_53440}; invoke(t113520, NM(2801), SITE(76423), t113521, uint32_t(2)); }); });
}
if (!need3_53444) {
{
if (over21_53448) {
(void)({ const bool t113522 = false; set(self, NM(12), Value(t113522), SITE(76424)); t113522; });
}
return Value(0.0);
}
}
if (truthy(({ const bool t113529 = !over21_53448; !t113529 ? Value(t113529) : ({ const bool t113528 = (t_53446 > 1.15); t113528 ? Value(t113528) : ({ const Value t113527 = ({ const bool t113523 = less(get(self, NM(1022), SITE(76425)), Value(0.0), 1); !t113523 ? Value(t113523) : hit2_53447; }); !truthy(t113527) ? t113527 : Value(({ double t113526 = ({ double t113525 = (num(get(hit2_53447, NM(77), SITE(76426))) - num(s2_53439)); (t113525 - (num(({ Value t113524 = get(hit2_53447, NM(58), SITE(76427)); add(t113524, get(self, NM(58), SITE(76428))); })) / 2.0)); }); (t113526 > (1.15 * (num(v_53440) - num(get(hit2_53447, NM(167), SITE(76429)))))); })); }); }); }))) {
return Value(0.0);
}
if (over21_53448) {
(void)({ const bool t113530 = true; set(self, NM(949), Value(t113530), SITE(76430)); t113530; });
}
if (truthy(hit2_53447)) {
{
if (less(get(hit2_53447, NM(53), SITE(76431)), Value(0.45), 0)) {
(void)({ const double t113531 = 0.8; set(hit2_53447, NM(2233), Value(t113531), SITE(76432)); t113531; });
}
(void)({ const Value t113532 = hit2_53447; set(self, NM(2518), t113532, SITE(76433)); t113532; });
for (Walk t113533(get(self, NM(183), SITE(76434))); t113533.next();) { Value o_53467 = t113533.now();
if (((((((less(get(o_53467, NM(114), SITE(76435)), Value(0.0), 1) && !truthy(get(o_53467, NM(523), SITE(76436)))) && less(get(o_53467, NM(53), SITE(76437)), Value(0.45), 0)) && equal(get(o_53467, NM(519), SITE(76438)), Value(0.0))) && less(get(o_53467, NM(77), SITE(76439)), s2_53439, 1)) && less(v_53440, get(o_53467, NM(167), SITE(76440)), 1)) && (({ double t113536 = ({ double t113535 = (num(get(o_53467, NM(77), SITE(76441))) - num(s2_53439)); (t113535 - (num(({ Value t113534 = get(o_53467, NM(58), SITE(76442)); add(t113534, get(self, NM(58), SITE(76443))); })) / 2.0)); }); (t113536 / (num(v_53440) - num(get(o_53467, NM(167), SITE(76444))))); }) < 2.6))) {
(void)({ const double t113538 = Jmax(num(({ const Value t113537 = get(o_53467, NM(2233), SITE(76445)); truthy(t113537) ? t113537 : Value(0.0); })), 0.8); set(o_53467, NM(2233), Value(t113538), SITE(76446)); t113538; });
}
}
}
}
return Value(0.42);
}
// drive 24924
Value w8075(const Call& c) { Globals& G = *now_; (void)c;     Value t_53784 = c[0]; 
return made(SHAPE(1374), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t114631[] = {Value((num(t_53784) * 5.0))}; call(G.sin2_846, undefined, t114631, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t114632[] = {Value((num(t_53784) * 0.8))}; call(G.sin2_846, undefined, t114632, uint32_t(1)); }))))});
}
// catch 25012
Value w8133(const Call& c) { Globals& G = *now_; (void)c;     Value t_53846 = c[0]; 
return made(SHAPE(1394), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t114740[] = {Value((num(t_53846) * 3.0))}; call(G.sin2_846, undefined, t114740, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// gunup 25054
Value w8156(const Call& c) { Globals& G = *now_; (void)c;     Value t_53876 = c[0]; 
return made(SHAPE(1405), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t114797[] = {Value((num(t_53876) * 70.0))}; call(G.sin2_846, undefined, t114797, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// overone 25056
Value w8158(const Call& c) { Globals& G = *now_; (void)c;     Value t_53878 = c[0]; 
return made(SHAPE(1364), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t114799[] = {Value((num(t_53878) * 5.0))}; call(G.sin2_846, undefined, t114799, uint32_t(1)); }))))), Value(0.47)}), G.E_860, Value((-0.4))});
}
// ready 27999
Value w8202(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54073 = c[0]; 
if (!truthy(get(q2_54073, NM(1215), SITE(77818)))) {
{
(void)({ const double t115096 = 1.0; set(q2_54073, NM(1215), Value(t115096), SITE(77819)); t115096; });
(void)({ const Value t115100 = ({ const Value t115097[] = {(truthy(get(q2_54073, NM(781), SITE(77822))) ? ({ const Value t115098[] = {get(q2_54073, NM(769), SITE(77820)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_931, undefined, t115098, uint32_t(5)); }) : ({ const Value t115099[] = {get(q2_54073, NM(769), SITE(77821)), Value(0.55)}; call(G.smooth_883, undefined, t115099, uint32_t(2)); }))}; call(G.P6_928, undefined, t115097, uint32_t(1)); }); set(q2_54073, NM(601), t115100, SITE(77823)); t115100; });
(void)({ const Value t115104 = ({ const Value t115101[] = {(truthy(get(q2_54073, NM(781), SITE(77826))) ? ({ const Value t115102[] = {get(q2_54073, NM(111), SITE(77824)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_931, undefined, t115102, uint32_t(5)); }) : ({ const Value t115103[] = {get(q2_54073, NM(111), SITE(77825)), Value(0.55)}; call(G.smooth_883, undefined, t115103, uint32_t(2)); }))}; call(G.P6_928, undefined, t115101, uint32_t(1)); }); set(q2_54073, NM(770), t115104, SITE(77827)); t115104; });
(void)({ const Value t115107 = ({ const Value t115105[] = {({ const Value t115106[] = {get(q2_54073, NM(2810), SITE(77828)), Value(0.55)}; call(G.smooth_883, undefined, t115106, uint32_t(2)); })}; call(G.P6_928, undefined, t115105, uint32_t(1)); }); set(q2_54073, NM(200), t115107, SITE(77829)); t115107; });
(void)({ const Value t115109 = ({ const Value t115108[] = {get(q2_54073, NM(644), SITE(77830))}; call(G.P6_928, undefined, t115108, uint32_t(1)); }); set(q2_54073, NM(283), t115109, SITE(77831)); t115109; });
(void)({ const Value t115112 = ({ const Value t115111 = get(q2_54073, NM(781), SITE(77832)); !truthy(t115111) ? t115111 : ({ const Value t115110[] = {G.RUFF_937}; call(G.P6_928, undefined, t115110, uint32_t(1)); }); }); set(q2_54073, NM(90), t115112, SITE(77833)); t115112; });
}
}
return q2_54073;
}
// up 29208
Value w8255(const Call& c) { Globals& G = *now_; (void)c;   const Value l_54288 = c.fn->held_()[0]; const Value A3_54286 = c.fn->held_()[1]; const Value r_54289 = c.fn->held_()[2]; const Value B12_54287 = c.fn->held_()[3];  Value X_54290 = c[0]; 
return ({ const Value t115468[] = {({ const Value t115469[] = {Value((({ double t115470 = (truthy(l_54288) ? (num(X_54290) - num(A3_54286)) : 99.0); Jmin(t115470, (truthy(r_54289) ? (num(B12_54287) - num(X_54290)) : 99.0)); }) / 9.0))}; call(G.clamp4_222, undefined, t115469, uint32_t(1)); })}; call(G.S2_224, undefined, t115468, uint32_t(1)); });
}
// DRESS 29561
Value w8303(const Call& c) { (void)c;     Value q__54463 = c[0]; 
return Value(!!truthy(({ const Value t115862 = ({ const Value t115861 = ({ const Value t115860 = q__54463; !truthy(t115860) ? t115860 : get(q__54463, NM(182), SITE(78359)); }); !truthy(t115861) ? t115861 : get(q__54463, NM(221), SITE(78360)); }); !truthy(t115862) ? t115862 : Value(less(get(q__54463, NM(428), SITE(78361)), Value(1.1), 0)); })));
}
// roofTop 30419
Value w8356(const Call& c) { (void)c;     Value id_54617 = c[0]; Value i_54618 = c[1]; Value front6_54619 = c[2]; 
return Value(function(w8357, "", 1, {front6_54619, id_54617, i_54618}, 2));
}
// function 32596
Value w8459(const Call& c) { (void)c;   const Value S37_54988 = c.fn->held_()[0]; const Value who4_54989 = c.fn->held_()[1]; const Value from3_54991 = c.fn->held_()[2]; const Value gap3_54992 = c.fn->held_()[3];  Value __54993 = c[0]; Value i_54994 = c[1]; 
Value a2_54995 = ({ const Value t117953 = S37_54988; ({ const Value t117954[] = {(truthy(({ const Value t117958 = global(NM(154), SITE(80163)); ({ const Value t117959[] = {who4_54989}; invoke(t117958, NM(1467), SITE(80164), t117959, uint32_t(1)); }); })) ? ({ const Value t117955 = S37_54988; ({ const Value t117956[] = {who4_54989}; invoke(t117955, NM(919), SITE(80162), t117956, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_54989)), TX(111)) ? ({ const Value t117957[] = {S37_54988, i_54994}; call(who4_54989, undefined, t117957, uint32_t(2)); }) : who4_54989)), from3_54991}; invoke(t117953, NM(920), SITE(80165), t117954, uint32_t(2)); }); });
(void)({ const Value t117960 = a2_54995; const Value t117962 = get(t117960, NM(7), SITE(80166)); const double t117963 = (num(t117962) - ((num(get(a2_54995, NM(114), SITE(80167))) * num(i_54994)) * num(gap3_54992))); set(t117960, NM(7), Value(t117963), SITE(80168)); t117963; });
return a2_54995;
}
// meal 33906
Value w8463(const Call& c) { (void)c;     Value t117983 = c[0]; if (t117983.undef()) t117983 = Value(object()); Value o_55002 = t117983; 
return Value(function(w8464, "", 1, {o_55002}, 0));
}
// function 36263
static Sleeper g8567(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55297 = c[0]; 
Value l_55298 = Value(array());
{ double i_55300 = 0.0;
for (; (i_55300 < 4.0); (i_55300 = (i_55300 + 1.0))) {
{
Value a2_55301 = ({ const Value t120006 = S37_55297; ({ const Value t120007[] = {({ const Value t120008 = S37_55297; ({ const Value t120009[] = {TX(672), TX(886), TX(944), TX(671), TX(39), TX(718)}; invoke(t120008, NM(919), SITE(81631), t120009, uint32_t(6)); }); }), TX(12)}; invoke(t120006, NM(920), SITE(81632), t120007, uint32_t(2)); }); });
(void)({ const Value t120010 = a2_55301; const Value t120012 = get(t120010, NM(7), SITE(81633)); const double t120013 = (num(t120012) - (i_55300 * 0.8)); set(t120010, NM(7), Value(t120013), SITE(81634)); t120013; });
(void)({ const Value t120014 = l_55298; ({ const Value t120015[] = {a2_55301}; invoke(t120014, NM(2), SITE(81635), t120015, uint32_t(1)); }); });
}
} }
Value f3_55299 = ({ const Value t120016 = S37_55297; ({ const Value t120017[] = {({ const Value t120018 = S37_55297; ({ const Value t120019[] = {TX(672), TX(718)}; invoke(t120018, NM(919), SITE(81636), t120019, uint32_t(2)); }); }), TX(12)}; invoke(t120016, NM(920), SITE(81637), t120017, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t120020 = S37_55297; ({ Arr* t120021 = array(2); t120021->push(({ const Value t120022 = f3_55299; ({ const Value t120023[] = {add(get(S37_55297, NM(7), SITE(81638)), Value(2.4)), get(S37_55297, NM(108), SITE(81639))}; invoke(t120022, NM(918), SITE(81640), t120023, uint32_t(2)); }); })); spread(t120021, ({ const Value t120024 = l_55298; ({ const Value t120025[] = {Value(function(w8568, "", 2, {S37_55297}, 2))}; invoke(t120024, NM(16), SITE(81641), t120025, uint32_t(1)); }); })); const Value t120021r = invoke(t120020, NM(270), SITE(81642), t120021->a, uint32_t(t120021->n)); keep(t120021); t120021r; }); })});
(void)({ const double t120026 = (-1.0); set(f3_55299, NM(114), Value(t120026), SITE(81643)); t120026; });
(void)({ const Value t120027 = l_55298; ({ const Value t120028[] = {Value(function(w8569, "", 1, {}, 2))}; invoke(t120027, NM(21), SITE(81644), t120028, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t120029 = S37_55297; ({ Arr* t120030 = array(2); t120030->push(({ const Value t120031 = f3_55299; ({ const Value t120032[] = {TX(620), Value(5.0), made(SHAPE(104), {TX(624)})}; invoke(t120031, NM(922), SITE(81645), t120032, uint32_t(3)); }); })); spread(t120030, ({ const Value t120033 = l_55298; ({ const Value t120034[] = {Value(function(w8570, "", 1, {S37_55297}, 2))}; invoke(t120033, NM(16), SITE(81646), t120034, uint32_t(1)); }); })); const Value t120030r = invoke(t120029, NM(270), SITE(81647), t120030->a, uint32_t(t120030->n)); keep(t120030); t120030r; }); })});
(void)({ const Value t120035 = S37_55297; ({ const Value t120036[] = {TX(1212), Value((-24.0)), f3_55299}; invoke(t120035, NM(902), SITE(81648), t120036, uint32_t(3)); }); });
if (truthy(({ const Value t120037 = S37_55297; ({ const Value t120038[] = {Value(0.4)}; invoke(t120037, NM(221), SITE(81649), t120038, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t120039 = element(l_55298, 0.0); ({ const Value t120040[] = {TX(1016), Value(2.0)}; invoke(t120039, NM(922), SITE(81650), t120040, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120041 = f3_55299; ({ const Value t120042[] = {TX(792), Value(2.0)}; invoke(t120041, NM(922), SITE(81651), t120042, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120043 = f3_55299; ({ const Value t120044[] = {TX(620), Value(3.0), made(SHAPE(104), {TX(624)})}; invoke(t120043, NM(922), SITE(81652), t120044, uint32_t(3)); }); })});
(void)({ const Value t120045 = S37_55297; ({ const Value t120046[] = {TX(1212), Value((-24.0)), f3_55299}; invoke(t120045, NM(902), SITE(81653), t120046, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t120047 = f3_55299; ({ const Value t120048[] = {TX(816), Value(1.6)}; invoke(t120047, NM(922), SITE(81654), t120048, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120049 = S37_55297; ({ Arr* t120050 = array(2); t120050->push(({ const Value t120051 = f3_55299; ({ const Value t120052[] = {Value(1.0)}; invoke(t120051, NM(924), SITE(81655), t120052, uint32_t(1)); }); })); spread(t120050, ({ const Value t120053 = l_55298; ({ const Value t120054[] = {Value(function(w8571, "", 1, {}, 2))}; invoke(t120053, NM(16), SITE(81656), t120054, uint32_t(1)); }); })); const Value t120050r = invoke(t120049, NM(270), SITE(81657), t120050->a, uint32_t(t120050->n)); keep(t120050); t120050r; }); })});
co_return undefined;
}
Value w8567(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8567(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 37030
Value w8588(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_55362 = c[0]; Value o_55363 = c[1]; Value x_55364 = c[2]; Value z_55365 = c[3]; 
(void)({ const Value t120237 = global(NM(50), SITE(81796)); ({ const Value t120238[] = {self, made(SHAPE(1438), {S37_55362, x_55364, z_55365, Value(1.0), TX(61), Value(0.0), Value(({ const Value t120239 = get(S37_55362, NM(873), SITE(81797)); const Value t120241 = get(t120239, NM(2833), SITE(81798)); const double t120242 = (num(t120241) + 1.0); set(t120239, NM(2833), Value(t120242), SITE(81799)); t120242; }))}), o_55363}; invoke(t120237, NM(427), SITE(81800), t120238, uint32_t(3)); }); });
return self;
}
// follow 37553
Value w8652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55562 = c[0]; Value dt_55563 = c[1]; 
Value o_55564 = get(a2_55562, NM(957), SITE(82411)); Value L3_55565 = get(self, NM(873), SITE(82412));
if (truthy(get(o_55564, NM(928), SITE(82413)))) {
{
(void)({ const bool t120956 = true; set(a2_55562, NM(928), Value(t120956), SITE(82414)); t120956; });
return undefined;
}
}
(void)({ const Value t120957 = get(o_55564, NM(952), SITE(82415)); set(a2_55562, NM(952), t120957, SITE(82416)); t120957; });
(void)({ const Value t120958 = get(o_55564, NM(431), SITE(82417)); set(a2_55562, NM(431), t120958, SITE(82418)); t120958; });
if (truthy(get(o_55564, NM(952), SITE(82419)))) {
{
(void)({ const Value t120959 = get(o_55564, NM(7), SITE(82420)); set(a2_55562, NM(7), t120959, SITE(82421)); t120959; });
(void)({ const Value t120960 = get(o_55564, NM(108), SITE(82422)); set(a2_55562, NM(108), t120960, SITE(82423)); t120960; });
return undefined;
}
}
if (truthy(get(a2_55562, NM(923), SITE(82424)))) {
return undefined;
}
if (less(get(a2_55562, NM(2700), SITE(82425)), Value(0.0), 1)) {
{
(void)({ const Value t120961 = a2_55562; const Value t120963 = get(t120961, NM(2700), SITE(82426)); const double t120964 = (num(t120963) - num(dt_55563)); set(t120961, NM(2700), Value(t120964), SITE(82427)); t120964; });
return undefined;
}
}
const Value t120966 = listOf(({ const Value t120965 = f1462(a2_55562); truthy(t120965) ? t120965 : listed({Value(0.3), Value(0.1)}); })); Value w_55566 = element(t120966, 0.0); Value h4_55567 = element(t120966, 1.0); double far7_55568 = ({ double t120971 = Jsign(num(({ const Value t120967 = get(a2_55562, NM(938), SITE(82428)); truthy(t120967) ? t120967 : Value(1.0); }))); (t120971 * num(({ const Value t120968[] = {({ const Value t120969[] = {({ const Value t120970 = get(a2_55562, NM(938), SITE(82429)); truthy(t120970) ? t120970 : Value(1.0); })}; call(G.abs7_1164, undefined, t120969, uint32_t(1)); }), add(w_55566, Value(0.32))}; call(G.max8_1163, undefined, t120968, uint32_t(2)); }))); });
Value X_55569 = ({ Value t120972 = get(o_55564, NM(7), SITE(82430)); add(t120972, Value((num((truthy(get(a2_55562, NM(958), SITE(82433))) ? Value((-num(get(o_55564, NM(114), SITE(82431))))) : get(o_55564, NM(114), SITE(82432)))) * far7_55568))); }); Value Z6_55570 = ({ const Value t120973[] = {({ const Value t120974[] = {Value(9.9), get(o_55564, NM(108), SITE(82434))}; call(G.min8_1162, undefined, t120974, uint32_t(2)); }), Value(((num(get(o_55564, NM(108), SITE(82435))) - 0.24) - num(h4_55567)))}; call(G.max8_1163, undefined, t120973, uint32_t(2)); });

if (truthy(({ const bool t120976 = (!truthy(get(L3_55565, NM(403), SITE(82436))) && !truthy(get(o_55564, NM(431), SITE(82437)))); !t120976 ? Value(t120976) : ({ Value t120975 = X_55569; f8653(t120975, Z6_55570, L3_55565, a2_55562, w_55566, h4_55567); }); }))) {
{
for (Walk t120977(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t120979 = X_55569; (num(t120979) - num(get(o_55564, NM(7), SITE(82438)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t120980 = X_55569; (num(t120980) - num(get(o_55564, NM(7), SITE(82439)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t120977.next();) { const Value t120978 = listOf(t120977.now()); Value u_55578 = element(t120978, 0.0); Value v_55579 = element(t120978, 1.0);
if ((less(add(Z6_55570, v_55579), Value(9.7), 1) && !truthy(({ Value t120981 = add(X_55569, u_55578); f8653(t120981, add(Z6_55570, v_55579), L3_55565, a2_55562, w_55566, h4_55567); })))) {
{
(void)(X_55569 = add(X_55569, u_55578));
(void)(Z6_55570 = add(Z6_55570, v_55579));
break;
}
}
}
}
}
double d_55572 = ({ Value t120982 = X_55569; (num(t120982) - num(get(a2_55562, NM(7), SITE(82440)))); }); double dz_55573 = ({ Value t120983 = Z6_55570; (num(t120983) - num(get(a2_55562, NM(108), SITE(82441)))); }); Value D9_55574 = ({ const Value t120984[] = {Value(d_55572), Value(dz_55573)}; call(G.hypot5_1165, undefined, t120984, uint32_t(2)); });
Value D02_55575 = D9_55574;
if (((less(D9_55574, Value(1.3), 1) && !truthy(get(o_55564, NM(431), SITE(82442)))) && !truthy(get(L3_55565, NM(403), SITE(82443))))) {
{
Value W8_55580 = ({ const Value t120985 = L3_55565; ({ const Value t120986[] = {get(a2_55562, NM(7), SITE(82444)), get(a2_55562, NM(108), SITE(82445)), X_55569, Z6_55570, a2_55562}; invoke(t120985, NM(80), SITE(82446), t120986, uint32_t(5)); }); }); Value q2_55581 = ({ const Value t120991 = ({ const bool t120990 = less(({ const Value t120987[] = {Value(({ Value t120988 = element(element(W8_55580, 0.0), 0.0); (num(t120988) - num(get(a2_55562, NM(7), SITE(82447)))); })), Value(({ Value t120989 = element(element(W8_55580, 0.0), 1.0); (num(t120989) - num(get(a2_55562, NM(108), SITE(82448)))); }))}; call(G.hypot5_1165, undefined, t120987, uint32_t(2)); }), Value(0.15), 0); !t120990 ? Value(t120990) : element(W8_55580, 1.0); }); truthy(t120991) ? t120991 : element(W8_55580, 0.0); });
(void)(d_55572 = ({ Value t120992 = element(q2_55581, 0.0); (num(t120992) - num(get(a2_55562, NM(7), SITE(82449)))); }));
(void)(dz_55573 = ({ Value t120993 = element(q2_55581, 1.0); (num(t120993) - num(get(a2_55562, NM(108), SITE(82450)))); }));
(void)(D9_55574 = ({ const Value t120995 = ({ const Value t120994[] = {Value(d_55572), Value(dz_55573)}; call(G.hypot5_1165, undefined, t120994, uint32_t(2)); }); truthy(t120995) ? t120995 : Value(0.01); }));
}
}
if ((less(D9_55574, Value(0.12), 1) || (({ Value t120996 = get(o_55564, NM(111), SITE(82451)); !equal(t120996, ({ 0.0; undefined; })); }) && less(D9_55574, Value(0.02), 1)))) {
{
Value v_55582 = ({ const Value t120997[] = {Value((num(D02_55575) * 2.2)), Value(0.5), Value((truthy(get(o_55564, NM(336), SITE(82452))) ? 4.4 : 2.0))}; call(G.clamp6_1168, undefined, t120997, uint32_t(3)); }); Value q2_55583 = ({ const Value t120998[] = {D9_55574, Value((num(v_55582) * num(dt_55563)))}; call(G.min8_1162, undefined, t120998, uint32_t(2)); }); Value to_55584 = (truthy(({ const Value t121008 = ({ const Value t121007 = get(L3_55565, NM(403), SITE(82457)); truthy(t121007) ? t121007 : get(o_55564, NM(431), SITE(82458)); }); truthy(t121008) ? t121008 : Value(less(D02_55575, Value(9.0), 1)); })) ? listed({Value(({ double t120999 = d_55572; (t120999 / num(D9_55574)); })), Value(({ double t121000 = dz_55573; (t121000 / num(D9_55574)); }))}) : ({ const Value t121006 = ({ const Value t121001[] = {L3_55565, a2_55562, ({ Value t121002 = get(a2_55562, NM(7), SITE(82453)); add(t121002, Value(d_55572)); }), ({ Value t121003 = get(a2_55562, NM(108), SITE(82454)); add(t121003, Value(dz_55573)); }), made(SHAPE(61), {v_55582}), made(SHAPE(1441), {Value((less(get(a2_55562, NM(382), SITE(82455)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_6094, undefined, t121001, uint32_t(6)); }); truthy(t121006) ? t121006 : ((less(D02_55575, Value(2.6), 1) && less(get(a2_55562, NM(382), SITE(82456)), Value(9.0), 1)) ? listed({Value(({ double t121004 = d_55572; (t121004 / num(D9_55574)); })), Value(({ double t121005 = dz_55573; (t121005 / num(D9_55574)); }))}) : null); }));
(void)({ const Value t121013 = (truthy(to_55584) ? ({ const Value t121009[] = {Value(0.0), Value(({ Value t121011 = ({ const Value t121010 = get(a2_55562, NM(382), SITE(82459)); truthy(t121010) ? t121010 : Value(0.0); }); (num(t121011) - (num(dt_55563) * 0.5)); }))}; call(G.max8_1163, undefined, t121009, uint32_t(2)); }) : add(({ const Value t121012 = get(a2_55562, NM(382), SITE(82460)); truthy(t121012) ? t121012 : Value(0.0); }), dt_55563)); set(a2_55562, NM(382), t121013, SITE(82461)); t121013; });
Value x12_55585 = (truthy(to_55584) ? ({ Value t121015 = get(a2_55562, NM(7), SITE(82462)); add(t121015, Value(({ Value t121014 = element(to_55584, 0.0); (num(t121014) * num(add(q2_55583, Value(0.1)))); }))); }) : Value(0.0)); Value z1_55586 = (truthy(to_55584) ? ({ Value t121017 = get(a2_55562, NM(108), SITE(82463)); add(t121017, Value(({ Value t121016 = element(to_55584, 1.0); (num(t121016) * num(add(q2_55583, Value(0.1)))); }))); }) : Value(0.0));
if (truthy(({ const Value t121033 = ({ const bool t121025 = !truthy(to_55584); t121025 ? Value(t121025) : ({ const Value t121024 = ({ const Value t121021 = ({ const Value t121018 = get(L3_55565, NM(544), SITE(82464)); !truthy(t121018) ? t121018 : Value(!truthy(get(a2_55562, NM(431), SITE(82465)))); }); !truthy(t121021) ? t121021 : ({ const Value t121019 = L3_55565; ({ const Value t121020[] = {x12_55585, z1_55586}; invoke(t121019, NM(2847), SITE(82466), t121020, uint32_t(2)); }); }); }); !truthy(t121024) ? t121024 : Value(!truthy(({ const Value t121022 = L3_55565; ({ const Value t121023[] = {get(a2_55562, NM(7), SITE(82467)), get(a2_55562, NM(108), SITE(82468))}; invoke(t121022, NM(2847), SITE(82469), t121023, uint32_t(2)); }); }))); }); }); truthy(t121033) ? t121033 : ({ const bool t121032 = (!truthy(get(a2_55562, NM(431), SITE(82470))) && less(D02_55575, Value(5.0), 0)); !t121032 ? Value(t121032) : ({ const Value t121026 = L3_55565; ({ const Value t121027[] = {({ Value t121029 = get(a2_55562, NM(7), SITE(82471)); add(t121029, Value(({ Value t121028 = element(to_55584, 0.0); (num(t121028) * num(add(q2_55583, Value(0.1)))); }))); }), ({ Value t121031 = get(a2_55562, NM(108), SITE(82472)); add(t121031, Value(({ Value t121030 = element(to_55584, 1.0); (num(t121030) * num(add(q2_55583, Value(0.1)))); }))); }), get(a2_55562, NM(7), SITE(82473)), get(a2_55562, NM(108), SITE(82474))}; invoke(t121026, NM(941), SITE(82475), t121027, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t121034 = a2_55562; invoke(t121034, NM(523), SITE(82476), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t121035 = a2_55562; const Value t121037 = get(t121035, NM(7), SITE(82477)); const Value t121038 = add(t121037, Value((num(element(to_55584, 0.0)) * num(q2_55583)))); set(t121035, NM(7), t121038, SITE(82478)); t121038; });
(void)({ const Value t121039 = a2_55562; const Value t121041 = get(t121039, NM(108), SITE(82479)); const Value t121042 = add(t121041, Value((num(element(to_55584, 1.0)) * num(q2_55583)))); set(t121039, NM(108), t121042, SITE(82480)); t121042; });
if ((less(({ const Value t121043[] = {Value(d_55572)}; call(G.abs7_1164, undefined, t121043, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t121044[] = {element(to_55584, 0.0)}; call(G.abs7_1164, undefined, t121044, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t121045 = (less(element(to_55584, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_55562, NM(114), Value(t121045), SITE(82481)); t121045; });
}
(void)({ const Value t121046 = listed({Value((num(element(to_55584, 0.0)) * num(v_55582))), Value((num(element(to_55584, 1.0)) * num(v_55582)))}); set(a2_55562, NM(983), t121046, SITE(82482)); t121046; });
(void)({ const Value t121047 = a2_55562; ({ const Value t121048[] = {q2_55583, v_55582}; invoke(t121047, NM(1722), SITE(82483), t121048, uint32_t(2)); }); });
(void)({ const double t121049 = 0.0; set(a2_55562, NM(761), Value(t121049), SITE(82484)); t121049; });
}
} else {
{
(void)({ const Value t121050 = a2_55562; invoke(t121050, NM(523), SITE(82485), nullptr, uint32_t(0)); });
if (({ Value t121051 = get(o_55564, NM(111), SITE(82486)); !equal(t121051, ({ 0.0; undefined; })); })) {
(void)({ const Value t121052 = get(o_55564, NM(114), SITE(82487)); set(a2_55562, NM(114), t121052, SITE(82488)); t121052; });
}
}
}
return undefined;
}
// shut3 37573
Value f8653(Value x_55576, Value z_55577, Value L3_55565, Value a2_55562, Value w_55566, Value h4_55567) { Globals& G = *now_; 
return ({ const Value t121055 = ({ const Value t121053[] = {L3_55565, a2_55562, x_55576, z_55577, made(SHAPE(1439), {Value(false)})}; call(G.touch_6092, undefined, t121053, uint32_t(5)); }); truthy(t121055) ? t121055 : ({ const Value t121054[] = {L3_55565, x_55576, z_55577, Value((num(w_55566) * 0.8)), h4_55567}; call(G.deepIn_1158, undefined, t121054, uint32_t(5)); }); });
}
// stories 37769
Value w8674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t121312 = lengthOf(({ const Value t121308 = get(self, NM(2848), SITE(82776)); ({ const Value t121309[] = {Value(function(w8675, "", 1, {}, 2))}; invoke(t121308, NM(52), SITE(82777), t121309, uint32_t(1)); }); }), SITE(82778)); add(t121312, lengthOf(({ const Value t121310 = get(get(self, NM(1399), SITE(82779)), NM(183), SITE(82780)); ({ const Value t121311[] = {Value(function(w8676, "", 1, {}, 2))}; invoke(t121310, NM(52), SITE(82781), t121311, uint32_t(1)); }); }), SITE(82782))); });
}
// function 37868
Value w8702(const Call& c) { (void)c;   const Value late3_55707 = c.fn->held_()[0];  Value q2_55722 = c[0]; 
return Value(!truthy(({ const Value t121520 = late3_55707; ({ const Value t121521[] = {q2_55722}; invoke(t121520, NM(57), SITE(82975), t121521, uint32_t(1)); }); })));
}
// function 39034
Value w8847(const Call& c) { (void)c;     const Value t123323 = listOf(c[0]); Value x_56588 = element(t123323, 0.0); Value y_56589 = element(t123323, 1.0); Value a2_56590 = element(t123323, 2.0); Value b_56591 = element(t123323, 3.0); Value t123324 = element(t123323, 4.0); if (t123324.undef()) t123324 = Value(0.0); Value k_56592 = t123324; 
return glue({TX(1643), x_56588, TX(197), y_56589, TX(1525), add(Value((num(add(x_56588, a2_56590)) / 2.0)), k_56592), TX(197), Value((num(add(y_56589, b_56591)) / 2.0)), TX(197), a2_56590, TX(197), b_56591});
}
// lineTo 40075
Value w8886(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56762 = c[0]; Value y_56763 = c[1]; 
if (!truthy(get(self, NM(554), SITE(84588)))) {
return ({ const Value t123681 = self; ({ const Value t123682[] = {x_56762, y_56763}; invoke(t123681, NM(166), SITE(84589), t123682, uint32_t(2)); }); });
}
const Value t123683 = listOf(get(self, NM(53), SITE(84590))); Value a2_56764 = element(t123683, 0.0); Value b_56765 = element(t123683, 1.0); double n3_56766 = Jmax(1.0, std::ceil((({ double t123684 = (num(x_56762) - num(a2_56764)); Jhypot(t123684, (num(y_56763) - num(b_56765))); }) / 3.0)));
{ double e_56767 = 1.0;
for (; (e_56767 <= n3_56766); (e_56767 = (e_56767 + 1.0))) {
(void)({ const Value t123686 = get(self, NM(554), SITE(84591)); ({ const Value t123687[] = {listed({add(a2_56764, Value((({ double t123688 = (num(x_56762) - num(a2_56764)); (t123688 * e_56767); }) / n3_56766))), add(b_56765, Value((({ double t123689 = (num(y_56763) - num(b_56765)); (t123689 * e_56767); }) / n3_56766)))})}; invoke(t123686, NM(2), SITE(84592), t123687, uint32_t(1)); }); });
} }
return undefined;
}
// function 40903
Value w8898(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_56811 = c.fn->held_()[0];  Value x_56812 = c[0]; 
double i_56813 = 0.0;
while ((({ double t123750 = i_56813; (t123750 < (num(lengthOf(P14_56811, SITE(84617))) - 2.0)); }) && less(x_56812, element(element(P14_56811, (i_56813 + 1.0)), 0.0), 1))) {
(i_56813 = (i_56813 + 1.0));
}
const Value t123751 = listOf(element(P14_56811, i_56813)); Value a2_56814 = element(t123751, 0.0); Value p_56815 = element(t123751, 1.0); const Value t123752 = listOf(element(P14_56811, (i_56813 + 1.0))); Value b_56816 = element(t123752, 0.0); Value q2_56817 = element(t123752, 1.0); Value t_56818 = ({ const Value t123753[] = {Value(({ double t123754 = (num(x_56812) - num(a2_56814)); (t123754 / (num(b_56816) - num(a2_56814))); }))}; call(G.clamp7_1234, undefined, t123753, uint32_t(1)); });
return add(p_56815, Value(({ double t123755 = (((num(q2_56817) - num(p_56815)) * num(t_56818)) * num(t_56818)); (t123755 * (3.0 - (2.0 * num(t_56818)))); })));
}
// function 41583
Value w8935(const Call& c) { (void)c;     Value q2_57007 = c[0]; 
return ({ const Value t124091 = q2_57007; invoke(t124091, NM(1056), SITE(84773), nullptr, uint32_t(0)); });
}
// function 41610
Value w8938(const Call& c) { (void)c;   const Value S37_57029 = c.fn->held_()[0];  Value q2_57030 = c[0]; Value n3_57031 = c[1]; 
return Value(!truthy(({ const Value t124154 = S37_57029; ({ const Value t124155[] = {n3_57031}; invoke(t124154, NM(57), SITE(84800), t124155, uint32_t(1)); }); })));
}
// lineTo 44541
Value w8954(const Call& c) { (void)c;   Box* ox_57083 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57084 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57079 = c.fn->held_()[2]; const Value B12_57081 = c.fn->held_()[3]; const Value P14_57082 = c.fn->held_()[4];  Value x_57102 = c[0]; Value y_57103 = c[1]; 
(void)({ Value t124295 = add(x_57102, ox_57083->v); f8952(t124295, add(y_57103, oy_57084->v), B12_57081, P14_57082); });
(void)({ const Value t124296 = p_57079; ({ const Value t124297[] = {add(x_57102, ox_57083->v), add(y_57103, oy_57084->v)}; invoke(t124296, NM(165), SITE(84863), t124297, uint32_t(2)); }); });
return undefined;
}
// function 44747
Value w8975(const Call& c) { (void)c;     Value a2_57155 = c[0]; 
return ({ const Value t124415 = ({ const Value t124413 = a2_57155; ({ const Value t124414[] = {TX(1)}; invoke(t124413, NM(20), SITE(84963), t124414, uint32_t(1)); }); }); ({ const Value t124416[] = {global(NM(1043), SITE(84964))}; invoke(t124415, NM(16), SITE(84965), t124416, uint32_t(1)); }); });
}
// SIZE 46153
Value w9037(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_1493;
}
// caliper 46162
Value w9046(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_1506;
}
// line8 46400
Value f9139(Value p_57429, Value wide4_57430, Value f3_57431, Value o_57432, Value out10_57396) { Globals& G = *now_; if (missing(o_57432)) o_57432 = Value(object()); 
if (less(lengthOf(p_57429, SITE(85318)), Value(1.0), 1)) {
{
Value a2_57433 = Value(1000000000000.0); Value b_57434 = Value((-1000000000000.0));
for (Walk t125013(p_57429); t125013.next();) { Value q2_57435 = t125013.now();
{
(void)(a2_57433 = ({ const Value t125014[] = {a2_57433, element(q2_57435, 0.0)}; call(G.min9_1346, undefined, t125014, uint32_t(2)); }));
(void)(b_57434 = ({ const Value t125015[] = {b_57434, element(q2_57435, 0.0)}; call(G.max9_1347, undefined, t125015, uint32_t(2)); }));
}
}
(void)({ const Value t125016 = out10_57396; ({ const Value t125017[] = {({ Obj* t125018 = object(8); t125018->put(NM(122), TX(512)); t125018->put(NM(221), p_57429); t125018->put(NM(4), wide4_57430); t125018->put(NM(181), (equal(Value(kindOf(f3_57431)), TX(1754)) ? listed({f3_57431, f3_57431, f3_57431}) : f3_57431)); t125018->put(NM(95), a2_57433); t125018->put(NM(96), b_57434); t125018->put(NM(467), Value(0.0)); copyInto(t125018, o_57432); Value{t125018}; })}; invoke(t125016, NM(2), SITE(85319), t125017, uint32_t(1)); }); });
}
}
return undefined;
}
Value w9139(const Call& c) { (void)c; const Value out10_57396 = c.fn->held_()[0]; return Value(f9139(c[0], c[1], c[2], c[3], out10_57396)); }
// dab 46583
Value w9172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57611 = c[0]; Value o_57612 = c[1]; Value r_57613 = c[2]; Value long5_57614 = c[3]; Value id_57615 = c[4]; 
Value p_57616 = Value(array()); double n3_57617 = 7.0;
{ double i_57618 = 0.0;
for (; (i_57618 < n3_57617); (i_57618 = (i_57618 + 1.0))) {
{
double a2_57619 = ((({ double t125328 = i_57618; (t125328 + (0.3 * num(({ const Value t125326 = self; ({ const Value t125327[] = {Value(204.0), id_57615, Value(i_57618)}; invoke(t125326, NM(182), SITE(85386), t125327, uint32_t(3)); }); })))); }) / n3_57617) * 6.283); double q2_57620 = (num(r_57613) * (0.74 + (0.42 * num(({ const Value t125329 = self; ({ const Value t125330[] = {Value(205.0), id_57615, Value(i_57618)}; invoke(t125329, NM(182), SITE(85387), t125330, uint32_t(3)); }); })))));
(void)({ const Value t125331 = p_57616; ({ const Value t125332[] = {listed({add(X_57611, Value(((std::cos(a2_57619) * q2_57620) * num(long5_57614)))), add(o_57612, Value((num(({ const Value t125333[] = {Value(a2_57619)}; call(G.sin8_1349, undefined, t125333, uint32_t(1)); })) * q2_57620)))})}; invoke(t125331, NM(2), SITE(85388), t125332, uint32_t(1)); }); });
}
} }
return p_57616;
}
// dice3 46763
Value w9205(const Call& c) { (void)c;     Value seed2_57774 = c[0]; Value k_57775 = c[1]; 
Box* n3_57776 = box(Value(0.0));
return Value(function(w9206, "", 0, {seed2_57774, k_57775, Value(reinterpret_cast<uint64_t>(n3_57776), 0)}, 2));
}
// function 47189
Value w9232(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_58090 = c.fn->held_()[0]; const Value ph_58082 = c.fn->held_()[1]; const Value top2_58087 = c.fn->held_()[2]; const Value long5_58088 = c.fn->held_()[3]; const double x02_58085 = num(c.fn->held_()[4]); const double d_58084 = num(c.fn->held_()[5]); const Value slant_58089 = c.fn->held_()[6]; const double wide4_58086 = num(c.fn->held_()[7]);  Value x_58091 = c[0]; Value y_58092 = c[1]; 
Value m3_58093 = ({ const Value t126018[] = {add(Value((num(x_58091) * 0.12)), s2_58090), Value(({ double t126019 = (num(y_58092) * 0.12); (t126019 + (num(ph_58082) * 0.01)); }))}; call(G.fb_1378, undefined, t126018, uint32_t(2)); }); Value m22_58094 = ({ const Value t126020[] = {add(Value((num(x_58091) * 0.8)), s2_58090), Value((num(y_58092) * 0.8))}; call(G.fb_1378, undefined, t126020, uint32_t(2)); }); Value m32_58095 = ({ const Value t126021[] = {Value((num(x_58091) * 2.2)), add(Value((num(y_58092) * 2.2)), s2_58090)}; call(G.fb_1378, undefined, t126021, uint32_t(2)); }); double q2_58096 = (({ double t126022 = (num(top2_58087) - num(y_58092)); (t126022 + (0.1 * num(m3_58093))); }) / num(long5_58088)); Value p_58097 = ({ const Value t126023[] = {Value(q2_58096)}; call(G.clamp4_222, undefined, t126023, uint32_t(1)); }); double P14_58098 = Jmax(0.0, q2_58096); double X_58099 = (({ double t126024 = (num(x_58091) - x02_58085); (t126024 + (((d_58084 * num(slant_58089)) * num(long5_58088)) * ((0.25 * P14_58098) + ((0.75 * P14_58098) * P14_58098)))); }) / wide4_58086); Value reach7_58100 = ({ const Value t126025[] = {Value(({ double t126028 = (0.62 + (0.9 * num(({ const Value t126026[] = {add(Value((X_58099 * 0.16)), s2_58090), Value(0.3)}; call(G.fb_1378, undefined, t126026, uint32_t(2)); })))); (t126028 + (0.35 * num(({ const Value t126027[] = {add(Value((X_58099 * 0.6)), s2_58090), Value(0.7)}; call(G.fb_1378, undefined, t126027, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp4_222, undefined, t126025, uint32_t(3)); });
Value th2_58101 = ({ const Value t126029[] = {add(Value((X_58099 * 0.24)), s2_58090), Value(({ double t126030 = (num(p_58097) * 0.05); (t126030 + (num(s2_58090) * 0.37)); }))}; call(G.fb_1378, undefined, t126029, uint32_t(2)); }); Value t2_58102 = ({ const Value t126031[] = {add(Value((X_58099 * 0.85)), s2_58090), Value(({ double t126032 = (num(p_58097) * 0.09); (t126032 + (0.01 * num(m22_58094))); }))}; call(G.fb_1378, undefined, t126031, uint32_t(2)); }); double t_58103 = ({ double t126038 = ({ double t126036 = (std::exp((((-X_58099) * X_58099) * 1.1)) * num(({ const Value t126033[] = {Value(({ double t126034 = (0.3 + (1.2 * num(th2_58101))); (t126034 + (0.9 * num(t2_58102))); }))}; call(G.clamp4_222, undefined, t126033, uint32_t(1)); }))); (t126036 * num(({ const Value t126035[] = {Value(q2_58096), Value((-0.06)), Value(0.1)}; call(G.ease_225, undefined, t126035, uint32_t(3)); }))); }); (t126038 * (1.0 - num(({ const Value t126037[] = {Value(q2_58096), Value((num(reach7_58100) * 0.35)), reach7_58100}; call(G.ease_225, undefined, t126037, uint32_t(3)); })))); }); double v_58104 = (({ double t126039 = (num(y_58092) - num(top2_58087)); (t126039 + (0.1 * num(m3_58093))); }) / 0.075); double cap4_58105 = (std::exp(((((-X_58099) * X_58099) * 0.8) - ((v_58104 * v_58104) * ((v_58104 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t126040[] = {Value(({ double t126041 = (0.55 + (1.3 * num(m22_58094))); (t126041 + (0.7 * num(m32_58095))); }))}; call(G.clamp4_222, undefined, t126040, uint32_t(1)); })));
(void)(G.A_1380 = Value((1.0 - std::exp(((-1.6) * (cap4_58105 + (t_58103 * 0.9)))))));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = Value((0.2 * (1.0 - num(G.A_1380)))));
return undefined;
}
// function 48035
Value w9285(const Call& c) { (void)c;   const Value q2_58424 = c.fn->held_()[0];  Value e_58430 = c[0]; Value i_58431 = c[1]; 
return Value((std::fabs((num(e_58430) - num(element(get(q2_58424, NM(2878), SITE(85800)), i_58431)))) < 5.0));
}
// function 48683
Value w9310(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t126956 = listOf(c[0]); Value k2_58550 = element(t126956, 0.0); Value w_58551 = element(t126956, 1.0); 
return listed({k2_58550, Value((num(w_58551) * num(({ const Value t126957 = self; ({ const Value t126958[] = {k2_58550}; invoke(t126957, NM(2749), SITE(86204), t126958, uint32_t(1)); }); }))))});
}
// function 50510
Value w9458(const Call& c) { (void)c;   const Value b_59443 = c.fn->held_()[0]; const Value a2_59442 = c.fn->held_()[1];  Value q3_59452 = c[0]; 
return Value((((equal(get(q3_59452, NM(56), SITE(88561)), TX(47)) || equal(get(q3_59452, NM(56), SITE(88562)), TX(56))) && less(b_59443, get(q3_59452, NM(77), SITE(88563)), 1)) && less(a2_59442, get(q3_59452, NM(75), SITE(88564)), 0)));
}
// wide4 50804
double f9474(Value z_59722, Value box10_59707, double E2_59713, Value f3_59708) { 
return ((({ Value t130237 = get(box10_59707, NM(4), SITE(89015)); (num(t130237) * num(add(z_59722, Value(E2_59713)))); }) / num(f3_59708)) + 6.0);
}
// at 50806
Value w9479(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_59708 = c.fn->held_()[0]; const Value dz_59709 = c.fn->held_()[1]; const Value o_59720 = c.fn->held_()[2]; const Value PX_59710 = c.fn->held_()[3]; const Value box10_59707 = c.fn->held_()[4]; const Value PY_59711 = c.fn->held_()[5]; const Value here3_59712 = c.fn->held_()[6]; const Value g_59715 = c.fn->held_()[7]; const Value own8_59714 = c.fn->held_()[8]; const double E2_59713 = num(c.fn->held_()[9]); const Value K_59706 = c.fn->held_()[10]; const Value c0_59716 = c.fn->held_()[11];  Value z_59729 = c[0]; Value a2_59730 = c[1]; Value id_59731 = c[2]; Value k_59732 = c[3]; Value sx_59733 = c[4]; Value sy_59734 = c[5]; 
double m3_59735 = ({ const double t130244 = (num(f3_59708) / num(add(z_59729, dz_59709))); set(o_59720, NM(235), Value(t130244), SITE(89021)); t130244; }); double W8_59736 = f9474(z_59729, box10_59707, E2_59713, f3_59708); double HH2_59737 = f9475(z_59729, box10_59707, E2_59713, f3_59708); double x02_59738 = f9477(z_59729, K_59706, box10_59707, c0_59716, dz_59709, f3_59708); double g0_59739 = ((num(add(Value(({ double t130245 = (num(a2_59730) * W8_59736); (t130245 - num(get(self, NM(1192), SITE(89022)))); })), sx_59733)) - x02_59738) / W8_59736); double j_59740 = std::floor(g0_59739); double X_59741 = (x02_59738 + ((g0_59739 - j_59740) * W8_59736)); Value b_59742 = ({ const Value t130246[] = {id_59731, Value(31.0), Value(j_59740)}; call(G.hash_226, undefined, t130246, uint32_t(3)); });
(void)({ const Value t130248 = ({ const Value t130247[] = {Value(X_59741), z_59729}; call(PX_59710, undefined, t130247, uint32_t(2)); }); set(o_59720, NM(7), t130248, SITE(89023)); t130248; });
if (({ Value t130250 = get(o_59720, NM(7), SITE(89024)); less(t130250, add(({ Value t130249 = get(box10_59707, NM(7), SITE(89025)); add(t130249, get(box10_59707, NM(4), SITE(89026))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_59743 = ({ const Value t130251[] = {Value(0.0), z_59729}; call(PY_59711, undefined, t130251, uint32_t(2)); }); double Y_59744 = ({ double t130254 = (({ double t130252 = (num(b_59742) * HH2_59737); (t130252 - (num(get(self, NM(1930), SITE(89027))) * num(k_59732))); }) - num(sy_59734)); f9476(t130254, ((({ double t130253 = (num(y02_59743) - num(get(box10_59707, NM(8), SITE(89028)))); (t130253 - num(get(box10_59707, NM(182), SITE(89029)))); }) / m3_59735) - 1.0), HH2_59737); });
if (less(Value(Y_59744), ({ Value t130255 = get(here3_59712, NM(40), SITE(89030)); add(t130255, Value((num(g_59715) * (X_59741 - num(own8_59714))))); }), 0)) {
return null;
}
(void)({ const Value t130257 = ({ const Value t130256[] = {Value(Y_59744), z_59729}; call(PY_59711, undefined, t130256, uint32_t(2)); }); set(o_59720, NM(8), t130257, SITE(89031)); t130257; });
return (({ Value t130258 = get(o_59720, NM(8), SITE(89032)); less(t130258, Value((num(get(box10_59707, NM(8), SITE(89033))) - 20.0)), 0); }) ? null : o_59720);
}
// hung 52047
Value w9604(const Call& c) { (void)c;     Value p_60423 = c[0]; Value t131759 = c[1]; if (t131759.undef()) t131759 = Value(object()); Value s2_60424 = t131759; 
(void)({ const Value t131760 = p_60423; ({ const Value t131761[] = {Value(0.5), Value(0.1), Value(function(w9605, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t131760, NM(431), SITE(89942), t131761, uint32_t(6)); }); });
if (truthy(get(s2_60424, NM(2240), SITE(89943)))) {
(void)({ const Value t131762 = p_60423; ({ const Value t131763[] = {TX(7144), Value(0.0), TX(4400), Value(0.014)}; invoke(t131762, NM(217), SITE(89944), t131763, uint32_t(4)); }); });
}
(void)({ const Value t131764 = p_60423; ({ const Value t131765[] = {Value(0.0), Value(0.0), Value(function(w9606, "", 1, {s2_60424}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t131764, NM(431), SITE(89945), t131765, uint32_t(6)); }); });
return undefined;
}
// scree 59383
Value w9819(const Call& c) { Globals& G = *now_; (void)c;     Value K_61511 = c[0]; Value P14_61512 = c[1]; Value w_61513 = c[2]; Value h4_61514 = c[3]; Value s2_61515 = c[4]; Value t133875 = c[5]; if (t133875.undef()) t133875 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_61516 = t133875; 
Value l_61517 = listed({listed({Value((((-num(w_61513)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_61513)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_61513))), Value((-8.0))})});
{ double e_61518 = 0.0;
for (; (e_61518 <= 16.0); (e_61518 = (e_61518 + 1.0))) {
{
double u_61519 = (e_61518 / 16.0);
(void)({ const Value t133877 = l_61517; ({ const Value t133878[] = {listed({Value(({ double t133879 = (-num(w_61513)); (t133879 + ((2.0 * num(w_61513)) * u_61519)); })), Value(({ double t133881 = (num(h4_61514) * Jpow(std::sin((M_PI * u_61519)), 0.7)); (t133881 * (0.7 + (0.5 * num(({ const Value t133880[] = {s2_61515, Value((70.0 + e_61518))}; call(G.hash_226, undefined, t133880, uint32_t(2)); }))))); }))})}; invoke(t133877, NM(2), SITE(91269), t133878, uint32_t(1)); }); });
}
} }
(void)({ const Value t133882 = l_61517; ({ const Value t133883[] = {listed({w_61513, Value((-8.0))}), listed({add(w_61513, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_61513) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t133882, NM(2), SITE(91270), t133883, uint32_t(3)); }); });
(void)({ const Value t133884 = P14_61512; ({ const Value t133885[] = {l_61517, ({ const Value t133886 = K_61511; ({ const Value t133887[] = {col_61516, Value(0.7)}; invoke(t133886, NM(281), SITE(91271), t133887, uint32_t(2)); }); }), Value(false)}; invoke(t133884, NM(245), SITE(91272), t133885, uint32_t(3)); }); });
return undefined;
}
// paddle 60103
Value w9870(const Call& c) { Globals& G = *now_; (void)c;     Value K_61951 = c[0]; Value i_61952 = c[1]; Value T4_61953 = c[2]; 
for (Walk t135223(listed({Value(0.0), Value(1.0)})); t135223.next();) { Value e_61954 = t135223.now();
{
(void)({ const Value t135224 = get(K_61951, NM(128), SITE(92096)); invoke(t135224, NM(31), SITE(92097), nullptr, uint32_t(0)); });
(void)({ const Value t135225 = G.sights2_579; ({ const Value t135226[] = {K_61951, i_61952, ({ Obj* t135227 = object(2); copyInto(t135227, T4_61953); t135227->put(NM(126), Value(function(w9871, "r", 1, {T4_61953, e_61954}, 2))); Value{t135227}; })}; invoke(t135225, NM(2973), SITE(92098), t135226, uint32_t(3)); }); });
(void)({ const Value t135228 = get(K_61951, NM(128), SITE(92099)); invoke(t135228, NM(38), SITE(92100), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hex4 60253
Value w9901(const Call& c) { (void)c;     Value s2_62079 = c[0]; 
return ({ const Value t135503 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t135504[] = {Value(function(w9902, "", 1, {s2_62079}, 2))}; invoke(t135503, NM(16), SITE(92288), t135504, uint32_t(1)); }); });
}
// function 60518
Value w9932(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_62199 = c.fn->held_()[0]; const Value soft9_62202 = c.fn->held_()[1]; const Value low9_62200 = c.fn->held_()[2]; const Value more7_62201 = c.fn->held_()[3];  Value X_62203 = c[0]; Value z_62204 = c[1]; Value base10_62205 = c[2]; Value k_62206 = c[3]; Value sd_62207 = c[4]; Value w_62208 = c[5]; 
Value B12_62209 = ({ const Value t135873[] = {w_62208, X_62203}; call(G.far2_477, undefined, t135873, uint32_t(2)); }); double R3_62210 = (0.5 + (0.5 * num(({ const Value t135874[] = {sd_62207, add(Value(1430.0), k_62206), Value((num(X_62203) / ((num(z_62204) * 0.9) + 400.0)))}; call(G.noise_227, undefined, t135874, uint32_t(3)); })))); Value q2_62211 = ({ const Value t135875[] = {sd_62207, add(Value(1440.0), k_62206), Value((num(X_62203) / ((num(z_62204) * 0.16) + 80.0)))}; call(G.noise_227, undefined, t135875, uint32_t(3)); });
if (less(z_62204, Value(62.0), 0)) {
return Value(({ Value t135877 = add(V3_62199, Value(1.6)); Jmax(num(t135877), ({ double t135876 = (num(base10_62205) - 1.4); (t135876 + (0.3 * num(q2_62211))); })); }));
}
if (less(z_62204, Value(78.0), 0)) {
return Value((less(B12_62209, Value(90.0), 0) ? ({ Value t135878 = add(V3_62199, Value(1.4)); Jmax(num(t135878), (num(base10_62205) - 2.0)); }) : ({ Value t135879 = add(V3_62199, Value(0.9)); Jmax(num(t135879), (num(base10_62205) - 3.4)); })));
}
double d_62212 = Jmax(0.0, ((num(z_62204) - Jmax(70.0, num(B12_62209))) - 20.0)); Value up6_62213 = ({ Value t135884 = ({ Value t135883 = ({ const Value t135880[] = {Value((num(base10_62205) - 1.5)), add(V3_62199, Value(3.0)), ({ const Value t135881[] = {B12_62209, Value(80.0), Value(200.0)}; call(G.ease_225, undefined, t135881, uint32_t(3)); })}; call(G.mix3_223, undefined, t135880, uint32_t(3)); }); add(t135883, Value(({ double t135882 = (1.0 - std::exp(((-d_62212) / num(soft9_62202)))); (t135882 * num(add(low9_62200, Value((num(more7_62201) * R3_62210))))); }))); }); add(t135884, Value(((2.0 + (num(z_62204) * 0.003)) * num(q2_62211)))); });
return ({ const Value t135885[] = {Value((num(V3_62199) - 3.0)), up6_62213, ({ const Value t135886[] = {Value((num(z_62204) - num(B12_62209))), Value(((-12.0) - (num(z_62204) * 0.05))), Value((8.0 + (num(z_62204) * 0.05)))}; call(G.ease_225, undefined, t135886, uint32_t(3)); })}; call(G.mix3_223, undefined, t135885, uint32_t(3)); });
}
// share 60593
Value w9947(const Call& c) { Globals& G = *now_; (void)c;   const Value K_62282 = c.fn->held_()[0]; const Value sd_62291 = c.fn->held_()[1]; const Value n3_62283 = c.fn->held_()[2];  Value X_62295 = c[0]; Value zz_62296 = c[1]; 
Value o_62297 = ({ const Value t136114 = get(K_62282, NM(119), SITE(92642)); ({ const Value t136115[] = {X_62295, Value(function(w9948, "", 1, {}, 2))}; invoke(t136114, NM(302), SITE(92643), t136115, uint32_t(2)); }); });
return Value((less(o_62297, Value(0.5), 0) ? 0.0 : ({ double t136123 = ({ Value t136118 = ({ const Value t136116[] = {sd_62291, X_62295, zz_62296}; call(G.crag_1819, undefined, t136116, uint32_t(3)); }); (num(t136118) * num(({ const Value t136117[] = {o_62297, Value(0.5), Value(0.95)}; call(G.ease_225, undefined, t136117, uint32_t(3)); }))); }); (t136123 * num(({ const Value t136119[] = {({ const Value t136120[] = {({ const Value t136121[] = {sd_62291, add(Value(700.0), n3_62283), X_62295, zz_62296}; call(G.jags_1818, undefined, t136121, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_225, undefined, t136120, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t136122[] = {o_62297, Value(0.8), Value(1.0)}; call(G.ease_225, undefined, t136122, uint32_t(3)); }))))}; call(G.mix3_223, undefined, t136119, uint32_t(3)); }))); })));
}
// function 61110
Value w9998(const Call& c) { Globals& G = *now_; (void)c;     Value e_62468 = c[0]; 
return ({ const Value t136308 = ({ const Value t136307[] = {e_62468}; call(G.day2_1841, undefined, t136307, uint32_t(1)); }); !truthy(t136308) ? t136308 : Value(less(get(get(e_62468, NM(120), SITE(92804)), NM(40), SITE(92805)), Value(1700.0), 1)); });
}
// X 62065
Value f10097(Value a2_62883, Value x_62875, Value m3_62877, Value dir_62879) { 
return add(x_62875, Value(((num(a2_62883) * num(m3_62877)) * num(dir_62879))));
}
Value w10097(const Call& c) { (void)c; const Value x_62875 = c.fn->held_()[0]; const Value m3_62877 = c.fn->held_()[1]; const Value dir_62879 = c.fn->held_()[2]; return Value(f10097(c[0], x_62875, m3_62877, dir_62879)); }
// creosote 62243
Value w10122(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63030 = c[0]; 
Value m3_63031 = Value(array());
{ double i_63032 = 0.0;
for (; (i_63032 < 9.0); (i_63032 = (i_63032 + 1.0))) {
{
double a2_63033 = ({ double t137436 = ((-1.05) + ((2.1 * i_63032) / 8.0)); (t137436 + (0.14 * (num(({ const Value t137435[] = {s2_63030, Value(i_63032)}; call(G.hash_226, undefined, t137435, uint32_t(2)); })) - 0.5))); }); double L3_63034 = (0.7 + (0.3 * num(({ const Value t137437[] = {s2_63030, Value(i_63032), Value(2.0)}; call(G.hash_226, undefined, t137437, uint32_t(3)); })))); double x_63035 = (std::sin(a2_63033) * L3_63034); double y_63036 = (std::cos(a2_63033) * L3_63034);
(void)({ const Value t137438 = m3_63031; ({ const Value t137439[] = {({ const Value t137440[] = {Value(0.0), Value(0.0), Value((x_63035 * 0.9)), Value((y_63036 * 0.9)), Value(0.011), Value(0.005)}; call(G.stick_1900, undefined, t137440, uint32_t(6)); })}; invoke(t137438, NM(2), SITE(93456), t137439, uint32_t(1)); }); });
for (Walk t137441(listed({listed({Value(0.72), Value(0.07)}), listed({Value(1.0), Value(0.09)})})); t137441.next();) { const Value t137442 = listOf(t137441.now()); Value u_63037 = element(t137442, 0.0); Value r_63038 = element(t137442, 1.0);
(void)({ const Value t137443 = m3_63031; ({ const Value t137444[] = {({ const Value t137445[] = {add(s2_63030, Value(i_63032)), Value(({ double t137447 = (x_63035 * num(u_63037)); (t137447 + (0.05 * (num(({ const Value t137446[] = {s2_63030, Value(i_63032), Value(double(i32((5.0 + (num(u_63037) * 9.0))) | i32(0.0)))}; call(G.hash_226, undefined, t137446, uint32_t(3)); })) - 0.5))); })), Value((y_63036 * num(u_63037))), Value((num(r_63038) * (0.8 + (0.5 * num(({ const Value t137448[] = {s2_63030, Value(i_63032), Value(3.0)}; call(G.hash_226, undefined, t137448, uint32_t(3)); })))))), Value(6.0)}; call(G.head3_1907, undefined, t137445, uint32_t(5)); })}; invoke(t137443, NM(2), SITE(93457), t137444, uint32_t(1)); }); });
}
}
} }
return ({ const Value t137449[] = {({ const Value t137450[] = {m3_63031}; call(G.many_1898, undefined, t137450, uint32_t(1)); }), Value(0.8)}; call(G.low3_1899, undefined, t137449, uint32_t(2)); });
}
// function 62725
Value w10147(const Call& c) { (void)c;     Value b_63124 = c[0]; 
return listed({listed({Value((-9.7)), b_63124}), listed({Value(9.7), b_63124})});
}
// duel 63584
Value w10236(const Call& c) { Globals& G = *now_; (void)c;     Value K_63707 = c[0]; Value q2_63708 = c[1]; Value T4_63709 = c[2]; 
double t_63710 = Jmod(num(get(K_63707, NM(123), SITE(94880))), 24.0); bool down5_63711 = ((t_63710 > 15.0) && (t_63710 < 21.0)); bool shot2_63712 = ((t_63710 > 14.7) && (t_63710 < 15.0));
for (Walk t139642(listed({Value((-1.0)), Value(1.0)})); t139642.next();) { Value d_63713 = t139642.now();
{
Value X_63714 = ({ Value t139643 = get(q2_63708, NM(77), SITE(94881)); add(t139643, Value((num(d_63713) * 6.5))); }); bool fall3_63715 = (less(d_63713, Value(0.0), 1) && down5_63711);
if (!fall3_63715) {
(void)({ const Value t139644 = K_63707; ({ const Value t139645[] = {X_63714, get(q2_63708, NM(108), SITE(94882)), made(SHAPE(1628), {(less(d_63713, Value(0.0), 0) ? TX(7507) : TX(7508)), TX(7374), TX(7505), Value(2.0), (less(d_63713, Value(0.0), 0) ? TX(7509) : TX(7510)), (((t_63710 > 14.4) && (t_63710 < 21.0)) ? TX(657) : TX(61)), Value((-num(d_63713)))})}; invoke(t139644, NM(125), SITE(94883), t139645, uint32_t(3)); }); });
} else {
{
Value P14_63716 = ({ const Value t139646[] = {K_63707, ({ const Value t139647 = K_63707; ({ const Value t139648[] = {X_63714, get(q2_63708, NM(108), SITE(94884))}; invoke(t139647, NM(296), SITE(94885), t139648, uint32_t(2)); }); }), get(T4_63709, NM(8), SITE(94886)), get(T4_63709, NM(235), SITE(94887)), get(T4_63709, NM(239), SITE(94888))}; call(G.pen4_1892, undefined, t139646, uint32_t(5)); });
(void)({ const Value t139649 = P14_63716; ({ const Value t139650[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t139651 = T4_63709; ({ const Value t139652[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t139651, NM(161), SITE(94889), t139652, uint32_t(1)); }); })}; invoke(t139649, NM(245), SITE(94890), t139650, uint32_t(2)); }); });
(void)({ const Value t139653 = P14_63716; ({ const Value t139654[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t139655 = T4_63709; ({ const Value t139656[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t139655, NM(161), SITE(94891), t139656, uint32_t(1)); }); }), Value(true)}; invoke(t139653, NM(231), SITE(94892), t139654, uint32_t(5)); }); });
(void)({ const Value t139657 = P14_63716; ({ const Value t139658[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t139659 = T4_63709; ({ const Value t139660[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t139659, NM(161), SITE(94893), t139660, uint32_t(1)); }); })}; invoke(t139657, NM(245), SITE(94894), t139658, uint32_t(2)); }); });
}
}
if (shot2_63712) {
{
Value P14_63717 = ({ const Value t139661[] = {K_63707, ({ const Value t139662 = K_63707; ({ const Value t139663[] = {X_63714, get(q2_63708, NM(108), SITE(94895))}; invoke(t139662, NM(296), SITE(94896), t139663, uint32_t(2)); }); }), get(T4_63709, NM(8), SITE(94897)), get(T4_63709, NM(235), SITE(94898)), get(T4_63709, NM(239), SITE(94899)), Value((-num(d_63713)))}; call(G.pen4_1892, undefined, t139661, uint32_t(6)); });
(void)({ const Value t139664[] = {K_63707, ({ const Value t139665 = P14_63717; ({ const Value t139666[] = {Value(0.8)}; invoke(t139665, NM(83), SITE(94900), t139666, uint32_t(1)); }); }), ({ const Value t139667 = P14_63717; ({ const Value t139668[] = {Value(1.15)}; invoke(t139667, NM(241), SITE(94901), t139668, uint32_t(1)); }); }), Value((1.2 * num(get(T4_63709, NM(235), SITE(94902))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow_1893, undefined, t139664, uint32_t(6)); });
}
}
}
}
{ double j_63718 = 0.0;
for (; (j_63718 < 6.0); (j_63718 = (j_63718 + 1.0))) {
(void)({ const Value t139670 = K_63707; ({ const Value t139671[] = {Value(({ double t139672 = (num(get(q2_63708, NM(77), SITE(94903))) - 5.0); (t139672 + (j_63718 * 1.9)); })), add(get(q2_63708, NM(108), SITE(94904)), Value(2.4)), ({ Obj* t139673 = object(6); copyInto(t139673, ({ const Value t139674 = K_63707; ({ const Value t139675[] = {({ Value t139676 = get(q2_63708, NM(110), SITE(94905)); add(t139676, Value(j_63718)); })}; invoke(t139674, NM(353), SITE(94906), t139675, uint32_t(1)); }); })); t139673->put(NM(143), Value(double(i32(j_63718) & i32(1.0)))); t139673->put(NM(144), TX(7511)); t139673->put(NM(113), (truthy(({ const bool t139677 = down5_63711; !t139677 ? Value(t139677) : Value(Jmod(j_63718, 2.0)); })) ? TX(959) : TX(61))); t139673->put(NM(57), ((j_63718 == 2.0) ? TX(624) : ({ 0.0; undefined; }))); t139673->put(NM(114), Value(((j_63718 < 3.0) ? 1.0 : (-1.0)))); Value{t139673}; })}; invoke(t139670, NM(125), SITE(94907), t139671, uint32_t(3)); }); });
} }
return undefined;
}
// function 64228
Value w10292(const Call& c) { (void)c;     Value R3_63948 = c[0]; 
return Value((truthy(get(R3_63948, NM(1158), SITE(95043))) ? 1.0 : 0.0));
}
// dairy 67116
Value w10519(const Call& c) { Globals& G = *now_; (void)c;     Value K_65111 = c[0]; Value i_65112 = c[1]; Value T4_65113 = c[2]; 
Value P14_65114 = ({ const Value t142954[] = {K_65111, T4_65113, made(SHAPE(183), {Value((less(({ const Value t142955 = T4_65113; ({ const Value t142956[] = {Value(1.0)}; invoke(t142955, NM(126), SITE(96806), t142956, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142954, uint32_t(3)); });
{ double q2_65115 = 0.0;
for (; (q2_65115 < 2.0); (q2_65115 = (q2_65115 + 1.0))) {
{
double a2_65116 = ((-44.0) + (q2_65115 * 40.0));
(void)({ const Value t142958 = P14_65114; ({ const Value t142959[] = {Value(a2_65116), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t142958, NM(82), SITE(96807), t142959, uint32_t(5)); }); });
(void)({ const Value t142960 = P14_65114; ({ const Value t142961[] = {Value(a2_65116), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t142960, NM(82), SITE(96808), t142961, uint32_t(6)); }); });
(void)({ const Value t142962 = P14_65114; ({ const Value t142963[] = {({ const Value t142964 = global(NM(154), SITE(96809)); ({ const Value t142965[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w10520, "", 2, {Value(a2_65116)}, 2))}; invoke(t142964, NM(100), SITE(96810), t142965, uint32_t(2)); }); }), get(P14_65114, NM(239), SITE(96811)), Value(1.2)}; invoke(t142962, NM(246), SITE(96812), t142963, uint32_t(3)); }); });
(void)({ const Value t142966 = P14_65114; ({ const Value t142967[] = {listed({listed({Value((a2_65116 - 1.0)), Value(4.2)}), listed({Value((a2_65116 + 2.0)), Value(6.4)}), listed({Value((a2_65116 + 32.0)), Value(6.4)}), listed({Value((a2_65116 + 35.0)), Value(4.2)})}), ({ const Value t142968 = P14_65114; ({ const Value t142969[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t142968, NM(249), SITE(96813), t142969, uint32_t(1)); }); })}; invoke(t142966, NM(245), SITE(96814), t142967, uint32_t(2)); }); });
if (less(get(get(K_65111, NM(171), SITE(96815)), NM(203), SITE(96816)), Value(0.02), 1)) {
{ double e_65119 = 0.0;
for (; (e_65119 < 6.0); (e_65119 = (e_65119 + 1.0))) {
(void)({ const Value t142971 = P14_65114; ({ const Value t142972[] = {Value(((a2_65116 + 3.0) + (e_65119 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t142971, NM(257), SITE(96817), t142972, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t142973(listed({Value(34.0), Value(41.0)})); t142973.next();) { Value a2_65120 = t142973.now();
{
(void)({ const Value t142974 = P14_65114; ({ const Value t142975[] = {a2_65120, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t142974, NM(255), SITE(96818), t142975, uint32_t(5)); }); });
(void)({ const Value t142976 = P14_65114; ({ const Value t142977[] = {({ const Value t142978 = global(NM(154), SITE(96819)); ({ const Value t142979[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w10521, "", 2, {a2_65120}, 2))}; invoke(t142978, NM(100), SITE(96820), t142979, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t142976, NM(245), SITE(96821), t142977, uint32_t(2)); }); });
}
}
(void)({ const Value t142980 = K_65111; ({ const Value t142981[] = {({ Obj* t142982 = object(4); copyInto(t142982, i_65112); t142982->put(NM(77), Value((num(get(i_65112, NM(77), SITE(96822))) - 16.0))); t142982->put(NM(110), get(i_65112, NM(106), SITE(96823))); t142982->put(NM(126), get(T4_65113, NM(126), SITE(96824))); Value{t142982}; }), TX(6528), made(SHAPE(1233), {Value(10.0), Value(30.0), listed({listed({TX(7789), TX(7790)}), listed({TX(7790), TX(7789)})})})}; invoke(t142980, NM(1447), SITE(96825), t142981, uint32_t(3)); }); });
(void)({ const Value t142983 = P14_65114; ({ const Value t142984[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t142983, NM(246), SITE(96826), t142984, uint32_t(3)); }); });
return undefined;
}
// byWater 67189
Value w10526(const Call& c) { Globals& G = *now_; (void)c;     Value K_65148 = c[0]; Value q2_65149 = c[1]; 
return ({ const Value t143063[] = {K_65148, made(SHAPE(1653), {get(q2_65149, NM(77), SITE(96876)), Value(118.0)})}; call(G.wet3_1836, undefined, t143063, uint32_t(2)); });
}
// saltphoto 67303
Value w10551(const Call& c) { Globals& G = *now_; (void)c;     Value K_65280 = c[0]; Value q2_65281 = c[1]; Value T4_65282 = c[2]; 
(void)({ const Value t143298[] = {K_65280, q2_65281, Value((-2.6)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2068, undefined, t143298, uint32_t(4)); });
(void)({ const Value t143299[] = {K_65280, q2_65281, Value(1.0), made(SHAPE(1291), {TX(959), Value((-1.0)), Value(2.0), TX(6627)}), Value(1.0)}; call(G.one4_2068, undefined, t143299, uint32_t(5)); });
(void)({ const Value t143300[] = {K_65280, q2_65281, Value(2.6), made(SHAPE(4), {((std::sin(num(({ double t143301 = (num(get(K_65280, NM(123), SITE(97064))) * 0.4); add(Value(t143301), get(q2_65281, NM(110), SITE(97065))); }))) > 0.4) ? TX(959) : TX(61)), Value((-1.0))}), Value(2.0)}; call(G.one4_2068, undefined, t143300, uint32_t(5)); });
(void)({ const Value t143302[] = {K_65280, q2_65281, Value(9.0), TX(2056), Value(4.8), ({ Value t143303 = G.PAINT2_2072; element(t143303, Jmod(std::fabs(num(get(q2_65281, NM(110), SITE(97066)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2073, undefined, t143302, uint32_t(7)); });
return undefined;
}
// convoy 68055
Value w10633(const Call& c) { Globals& G = *now_; (void)c;     Value K_65717 = c[0]; Value q2_65718 = c[1]; Value T4_65719 = c[2]; 
Value g_65720 = ({ const Value t144374[] = {K_65717, Value(360.0), Value(11.0), ({ const Value t144375 = T4_65719; ({ const Value t144376[] = {Value(1.0)}; invoke(t144375, NM(126), SITE(97723), t144376, uint32_t(1)); }); }), Value((less(({ const Value t144377 = T4_65719; ({ const Value t144378[] = {Value(2.0)}; invoke(t144377, NM(126), SITE(97724), t144378, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_400, undefined, t144374, uint32_t(5)); }); double d_65721 = (less(({ const Value t144379 = T4_65719; ({ const Value t144380[] = {Value(2.0)}; invoke(t144379, NM(126), SITE(97725), t144380, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_65722 = 0.0;
for (; (e_65722 < 4.0); (e_65722 = (e_65722 + 1.0))) {
(void)({ const Value t144382 = K_65717; ({ const Value t144383[] = {made(SHAPE(394), {(truthy(Jmod(e_65722, 3.0)) ? TX(7859) : TX(1284)), Value(({ Value t144384 = add(get(q2_65718, NM(77), SITE(97726)), g_65720); (num(t144384) - ((d_65721 * e_65722) * 22.0)); })), Value(d_65721), Value(11.0), Value((truthy(Jmod(e_65722, 3.0)) ? 7.0 : 5.4)), TX(7860), Value((num(g_65720) * d_65721))}), get(q2_65718, NM(108), SITE(97727)), Value(function(w10634, "", 1, {K_65717, q2_65718}, 2))}; invoke(t144382, NM(1476), SITE(97728), t144383, uint32_t(3)); }); });
} }
if (less(get(get(K_65717, NM(120), SITE(97729)), NM(488), SITE(97730)), Value(0.3), 0)) {
(void)({ const Value t144385 = K_65717; ({ const Value t144386[] = {Value((num(add(get(q2_65718, NM(77), SITE(97731)), g_65720)) - (d_65721 * 70.0))), Value(function(w10635, "", 1, {K_65717, q2_65718}, 2)), get(q2_65718, NM(108), SITE(97732)), Value(d_65721), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t144385, NM(665), SITE(97733), t144386, uint32_t(9)); }); });
}
return undefined;
}
// w 68668
Value f10698(double y_66135) { Globals& G = *now_; 
return ((y_66135 < 57.0) ? ({ const Value t145475[] = {Value(31.0), Value(17.0), Value(Jpow((y_66135 / 57.0), 0.8))}; call(G.mix3_223, undefined, t145475, uint32_t(3)); }) : ((y_66135 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t145476[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t145477[] = {Value(y_66135), Value(58.0), Value(150.0)}; call(G.ease_225, undefined, t145477, uint32_t(3)); })), 0.7))}; call(G.mix3_223, undefined, t145476, uint32_t(3)); })));
}
// vulturetree 70341
Value w10866(const Call& c) { Globals& G = *now_; (void)c;     Value K_66894 = c[0]; Value q2_66895 = c[1]; Value T4_66896 = c[2]; 
Value P14_66897 = ({ const Value t146838[] = {K_66894, q2_66895, T4_66896}; call(G.straight2_2161, undefined, t146838, uint32_t(3)); }); Value wood4_66898 = ({ const Value t146839 = T4_66896; ({ const Value t146840[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t146839, NM(161), SITE(99108), t146840, uint32_t(1)); }); }); double h4_66899 = 5.4;
(void)({ const Value t146841 = P14_66897; ({ const Value t146842[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_66899)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood4_66898, Value(Jmax(1.8, (0.16 * num(get(P14_66897, NM(235), SITE(99109))))))}; invoke(t146841, NM(246), SITE(99110), t146842, uint32_t(3)); }); });
(void)({ const Value t146843 = listed({listed({Value((-0.6)), Value(h4_66899)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t146844[] = {Value(function(w10867, "", 2, {T4_66896, K_66894, q2_66895, P14_66897}, 2))}; invoke(t146843, NM(21), SITE(99111), t146844, uint32_t(1)); }); });
if ((std::fabs(({ Value t146845 = get(q2_66895, NM(77), SITE(99112)); (num(t146845) - num(get(K_66894, NM(77), SITE(99113)))); })) < 90.0)) {
{
double u_66903 = Jmod(num(({ double t146848 = (num(get(K_66894, NM(123), SITE(99114))) * 0.06); add(Value(t146848), ({ const Value t146846 = T4_66896; ({ const Value t146847[] = {Value(2.0)}; invoke(t146846, NM(126), SITE(99115), t146847, uint32_t(1)); }); })); })), 1.0); double a2_66904 = (u_66903 * G.TAU37_2148);
(void)({ const Value t146849 = get(K_66894, NM(128), SITE(99116)); invoke(t146849, NM(159), SITE(99117), nullptr, uint32_t(0)); });
(void)({ const Value t146850 = K_66894; ({ const Value t146851[] = {get(K_66894, NM(128), SITE(99118)), ({ const Value t146852 = P14_66897; ({ const Value t146853[] = {Value((9.0 * std::cos(a2_66904)))}; invoke(t146852, NM(83), SITE(99119), t146853, uint32_t(1)); }); }), ({ const Value t146854 = P14_66897; ({ const Value t146855[] = {Value((11.0 + (1.5 * std::sin(a2_66904))))}; invoke(t146854, NM(241), SITE(99120), t146855, uint32_t(1)); }); }), Value((1.1 * num(get(P14_66897, NM(235), SITE(99121))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_66904))), Value(2.0)}; invoke(t146850, NM(1484), SITE(99122), t146851, uint32_t(8)); }); });
(void)({ Value t146859 = get(K_66894, NM(128), SITE(99124)); ({ const Value t146858 = ({ const Value t146856 = K_66894; ({ const Value t146857[] = {G.BLACK9_2151, Value(0.85)}; invoke(t146856, NM(233), SITE(99123), t146857, uint32_t(2)); }); }); set(t146859, NM(158), t146858, SITE(99125)); t146858; }); });
(void)({ Value t146861 = get(K_66894, NM(128), SITE(99127)); ({ const double t146860 = Jmax(1.6, (0.16 * num(get(P14_66897, NM(235), SITE(99126))))); set(t146861, NM(162), Value(t146860), SITE(99128)); t146860; }); });
(void)({ const Value t146862 = get(K_66894, NM(128), SITE(99129)); invoke(t146862, NM(163), SITE(99130), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// angler 70740
Value w10931(const Call& c) { Globals& G = *now_; (void)c;     Value K_67211 = c[0]; Value q2_67212 = c[1]; Value T4_67213 = c[2]; 
Value P14_67214 = ({ const Value t147823[] = {K_67211, q2_67212, T4_67213}; call(G.straight2_2161, undefined, t147823, uint32_t(3)); });
(void)({ const Value t147824[] = {K_67211, q2_67212, made(SHAPE(1738), {TX(1284), Value((num(get(q2_67212, NM(77), SITE(99724))) - 5.0)), Value(5.4), TX(7780)})}; call(G.van_2175, undefined, t147824, uint32_t(3)); });
{ double j_67215 = 0.0;
for (; (j_67215 < 2.0); (j_67215 = (j_67215 + 1.0))) {
{
(void)({ const Value t147826 = K_67211; ({ const Value t147827[] = {({ Value t147828 = get(q2_67212, NM(77), SITE(99725)); add(t147828, Value((j_67215 * 2.4))); }), get(q2_67212, NM(108), SITE(99726)), ({ Obj* t147829 = object(3); copyInto(t147829, ({ const Value t147830 = K_67211; ({ const Value t147831[] = {({ Value t147832 = get(q2_67212, NM(110), SITE(99727)); add(t147832, Value(j_67215)); })}; invoke(t147830, NM(353), SITE(99728), t147831, uint32_t(1)); }); })); t147829->put(NM(143), Value(1.0)); t147829->put(NM(113), TX(657)); Value{t147829}; })}; invoke(t147826, NM(125), SITE(99729), t147827, uint32_t(3)); }); });
(void)({ const Value t147833 = P14_67214; ({ const Value t147834[] = {listed({listed({listed({Value(((j_67215 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_67215 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_67215)))}), listed({Value(((j_67215 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_67215)))})})}), get(T4_67213, NM(239), SITE(99730)), Value(1.0)}; invoke(t147833, NM(246), SITE(99731), t147834, uint32_t(3)); }); });
}
} }
(void)({ const Value t147835 = P14_67214; ({ const Value t147836[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t147837 = T4_67213; ({ const Value t147838[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t147837, NM(161), SITE(99732), t147838, uint32_t(1)); }); })}; invoke(t147835, NM(82), SITE(99733), t147836, uint32_t(5)); }); });
return undefined;
}
// under12 72043
Value f11037(double a2_67835, Value col_67836, Value c2_67829, Value B12_67821, double y_67827, Value F6_67826, Value K_67819, Value T4_67822, Value L3_67830) { 
(void)({ const Value t149768 = c2_67829; invoke(t149768, NM(159), SITE(101052), nullptr, uint32_t(0)); });
(void)({ const Value t149769 = c2_67829; ({ const Value t149770[] = {({ const Value t149771 = B12_67821; ({ const Value t149772[] = {Value((-a2_67835))}; invoke(t149771, NM(83), SITE(101053), t149772, uint32_t(1)); }); }), ({ const Value t149773 = B12_67821; ({ const Value t149774[] = {Value(y_67827)}; invoke(t149773, NM(241), SITE(101054), t149774, uint32_t(1)); }); })}; invoke(t149769, NM(166), SITE(101055), t149770, uint32_t(2)); }); });
(void)({ const Value t149775 = c2_67829; ({ const Value t149776[] = {({ const Value t149777 = B12_67821; ({ const Value t149778[] = {Value(a2_67835)}; invoke(t149777, NM(83), SITE(101056), t149778, uint32_t(1)); }); }), ({ const Value t149779 = B12_67821; ({ const Value t149780[] = {Value(y_67827)}; invoke(t149779, NM(241), SITE(101057), t149780, uint32_t(1)); }); })}; invoke(t149775, NM(165), SITE(101058), t149776, uint32_t(2)); }); });
(void)({ const Value t149781 = c2_67829; ({ const Value t149782[] = {({ const Value t149783 = F6_67826; ({ const Value t149784[] = {Value(a2_67835)}; invoke(t149783, NM(83), SITE(101059), t149784, uint32_t(1)); }); }), ({ const Value t149785 = F6_67826; ({ const Value t149786[] = {Value(y_67827)}; invoke(t149785, NM(241), SITE(101060), t149786, uint32_t(1)); }); })}; invoke(t149781, NM(165), SITE(101061), t149782, uint32_t(2)); }); });
(void)({ const Value t149787 = c2_67829; ({ const Value t149788[] = {({ const Value t149789 = F6_67826; ({ const Value t149790[] = {Value((-a2_67835))}; invoke(t149789, NM(83), SITE(101062), t149790, uint32_t(1)); }); }), ({ const Value t149791 = F6_67826; ({ const Value t149792[] = {Value(y_67827)}; invoke(t149791, NM(241), SITE(101063), t149792, uint32_t(1)); }); })}; invoke(t149787, NM(165), SITE(101064), t149788, uint32_t(2)); }); });
(void)({ const Value t149793 = c2_67829; invoke(t149793, NM(164), SITE(101065), nullptr, uint32_t(0)); });
(void)({ const Value t149794 = f11036(col_67836, K_67819, T4_67822, L3_67830); set(c2_67829, NM(25), t149794, SITE(101066)); t149794; });
(void)({ const Value t149795 = c2_67829; invoke(t149795, NM(161), SITE(101067), nullptr, uint32_t(0)); });
return undefined;
}
// function 72112
Value w11043(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_67869 = c.fn->held_()[0]; const Value w_67867 = c.fn->held_()[1]; const Value g_67866 = c.fn->held_()[2]; const Value always_67868 = c.fn->held_()[3];  Value K_67870 = c[0]; Value i_67871 = c[1]; Value T4_67872 = c[2]; 
Value f3_67873 = (truthy(({ const Value t149840 = heap5_67869; !truthy(t149840) ? t149840 : call(heap5_67869, undefined, nullptr, uint32_t(0)); })) ? Value(function(w11044, "", 3, {w_67867, g_67866}, 2)) : g_67866);
if ((less(get(i_67871, NM(108), SITE(101105)), Value(92.0), 1) || (!truthy(always_67868) && !truthy(({ const Value t149841 = get(K_67870, NM(197), SITE(101106)); ({ const Value t149842[] = {Value(function(w11045, "", 1, {i_67871}, 2))}; invoke(t149841, NM(55), SITE(101107), t149842, uint32_t(1)); }); }))))) {
return ({ const Value t149843[] = {K_67870, i_67871, T4_67872}; call(f3_67873, undefined, t149843, uint32_t(3)); });
}
Value y_67875 = ({ const Value t149844 = K_67870; ({ const Value t149845[] = {({ const Value t149846 = get(K_67870, NM(119), SITE(101108)); ({ const Value t149847[] = {get(i_67871, NM(77), SITE(101109))}; invoke(t149846, NM(40), SITE(101110), t149847, uint32_t(1)); }); }), get(i_67871, NM(108), SITE(101111))}; invoke(t149844, NM(297), SITE(101112), t149845, uint32_t(2)); }); });
if (less(y_67875, Value(({ Value t149848 = get(T4_67872, NM(8), SITE(101113)); (num(t149848) - (0.1 * num(get(T4_67872, NM(235), SITE(101114))))); })), 1)) {
return ({ const Value t149849[] = {K_67870, i_67871, T4_67872}; call(f3_67873, undefined, t149849, uint32_t(3)); });
}
const Value t149850 = K_67870; needObject(t149850); Value c2_67876 = get(t149850, NM(128), SITE(101115)); Value Q2_67878 = ({ const Value t149851 = global(NM(50), SITE(101116)); ({ const Value t149852[] = {K_67870}; invoke(t149851, NM(1488), SITE(101117), t149852, uint32_t(1)); }); }); Value mat5_67879 = ({ const Value t149853[] = {K_67870}; call(G.near5_1890, undefined, t149853, uint32_t(1)); });
(void)({ const Value t149854 = Value(function(w11048, "", 3, {K_67870, c2_67876, i_67871}, 2)); set(Q2_67878, NM(125), t149854, SITE(101118)); t149854; });
(void)({ const Value t149855 = Value(function(w11050, "", 4, {K_67870, c2_67876, i_67871}, 2)); set(Q2_67878, NM(946), t149855, SITE(101119)); t149855; });
(void)({ const Value t149856 = Value(function(w11052, "", 3, {K_67870, i_67871}, 2)); set(Q2_67878, NM(1476), t149856, SITE(101120)); t149856; });
(void)({ const Value t149858 = ({ const Value t149857[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_67879, undefined, t149857, uint32_t(1)); }); set(c2_67876, NM(25), t149858, SITE(101121)); t149858; });
(void)({ const Value t149859 = c2_67876; ({ const Value t149860[] = {Value(({ Value t149861 = get(T4_67872, NM(83), SITE(101122)); (num(t149861) - (num(w_67867) * num(get(T4_67872, NM(235), SITE(101123))))); })), y_67875, Value(({ double t149862 = (2.0 * num(w_67867)); (t149862 * num(get(T4_67872, NM(235), SITE(101124)))); })), Value(((num(get(T4_67872, NM(8), SITE(101125))) - num(y_67875)) + 2.0))}; invoke(t149859, NM(44), SITE(101126), t149860, uint32_t(4)); }); });
(void)({ const Value t149864 = ({ const Value t149863[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_67879, undefined, t149863, uint32_t(1)); }); set(c2_67876, NM(25), t149864, SITE(101127)); t149864; });
(void)({ const Value t149865 = c2_67876; ({ const Value t149866[] = {Value(({ Value t149867 = get(T4_67872, NM(83), SITE(101128)); (num(t149867) - (num(w_67867) * num(get(T4_67872, NM(235), SITE(101129))))); })), y_67875, Value(({ double t149868 = (2.0 * num(w_67867)); (t149868 * num(get(T4_67872, NM(235), SITE(101130)))); })), Value(Jmax(1.0, (0.22 * num(get(T4_67872, NM(235), SITE(101131))))))}; invoke(t149865, NM(44), SITE(101132), t149866, uint32_t(4)); }); });
(void)({ const Value t149869[] = {Q2_67878, i_67871, ({ Obj* t149870 = object(2); copyInto(t149870, T4_67872); t149870->put(NM(8), y_67875); Value{t149870}; })}; call(g_67866, undefined, t149869, uint32_t(3)); });
return undefined;
}
// function 73101
Value w11190(const Call& c) { (void)c;     const Value t151118 = listOf(c[0]); Value x_68397 = element(t151118, 0.0); Value y_68398 = element(t151118, 1.0); 
return glue({TX(1643), Value((num(x_68397) - 0.17)), TX(197), Value((num(y_68398) - 0.62)), TX(1622), Value((num(y_68398) - 0.24)), TX(1525), x_68397, TX(197), Value((num(y_68398) - 0.1)), TX(197), add(x_68397, Value(0.17)), TX(197), Value((num(y_68398) - 0.24)), TX(1622), Value((num(y_68398) - 0.62)), TX(8038), add(x_68397, Value(0.12)), TX(197), y_68398, TX(8039), add(x_68397, Value(0.12)), TX(197), add(y_68398, Value(0.01)), TX(3696)});
}
// towering 73274
Value w11192(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68412 = c[0]; Value X_68413 = c[1]; Value share6_68414 = c[2]; 
return Value(({ Value t151160 = ({ const Value t151159[] = {sd_68412, Value(1910.0), Value((num(X_68413) / 5200.0))}; call(G.noise_227, undefined, t151159, uint32_t(3)); }); less(t151160, Value(((1.0 - (2.0 * num(share6_68414))) * 0.42)), 1); }));
}
// function 74114
Value w11222(const Call& c) { (void)c;   Box* j_68698 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_68701 = c[0]; 
return Value(function(w11223, "", 2, {q2_68701, Value(reinterpret_cast<uint64_t>(j_68698), 0)}, 2));
}
// B4 77135
Value w11420(const Call& c) { (void)c;     Value w_70355 = c[0]; Value d_70356 = c[1]; Value h4_70357 = c[2]; Value m3_70358 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_70355, d_70356, h4_70357}), m3_70358});
}
// backhouse 78635
Value w11545(const Call& c) { Globals& G = *now_; (void)c;     Value K_71189 = c[0]; Value P14_71190 = c[1]; Value mat5_71191 = c[2]; Value look7_71192 = c[3]; Value i_71193 = c[4]; Value r_71194 = c[5]; 
if (equal(look7_71192, TX(1982))) {
{
(void)({ Value t159246 = ({ const Value t159237[] = {K_71189, ({ const Value t159238 = P14_71190; ({ const Value t159239[] = {Value(4.0)}; invoke(t159238, NM(83), SITE(106929), t159239, uint32_t(1)); }); }), ({ const Value t159240 = P14_71190; ({ const Value t159241[] = {Value(0.0)}; invoke(t159240, NM(241), SITE(106930), t159241, uint32_t(1)); }); }), get(P14_71190, NM(235), SITE(106931)), get(P14_71190, NM(239), SITE(106932))}; call(G.pen5_2241, undefined, t159237, uint32_t(5)); }); double t159247 = (6.0 + (4.0 * num(({ const Value t159242[] = {Value(5.0)}; call(r_71194, undefined, t159242, uint32_t(1)); })))); double t159248 = (3.0 + (2.4 * num(({ const Value t159243[] = {Value(6.0)}; call(r_71194, undefined, t159243, uint32_t(1)); })))); Value t159249 = ({ Value t159245 = G.MUD_2367; element(t159245, double(i32((num(({ const Value t159244[] = {Value(20.0)}; call(r_71194, undefined, t159244, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2855(K_71189, t159246, mat5_71191, r_71194, Value(t159247), Value(t159248), t159249, less(get(P14_71190, NM(235), SITE(106933)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t159250[] = {K_71189, P14_71190, mat5_71191, i_71193, made(SHAPE(1803), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t159251[] = {Value(5.0)}; call(r_71194, undefined, t159251, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t159252[] = {Value(6.0)}; call(r_71194, undefined, t159252, uint32_t(1)); }))))), get(get(K_71189, NM(171), SITE(106934)), NM(203), SITE(106935)), Value(false)})}; call(G.tinhouse_6242, undefined, t159250, uint32_t(5)); });
return undefined;
}
// harvest 78710
Value w11573(const Call& c) { Globals& G = *now_; (void)c;     Value e_71314 = c[0]; 
return ({ const Value t159380 = ({ const Value t159378[] = {e_71314}; call(G.dryDay2_2389, undefined, t159378, uint32_t(1)); }); !truthy(t159380) ? t159380 : Value((({ Value t159379 = get(e_71314, NM(333), SITE(106957)); equal(t159379, ({ 0.0; undefined; })); }) || (less(get(e_71314, NM(333), SITE(106958)), Value(22.0), 1) && less(get(e_71314, NM(333), SITE(106959)), Value(105.0), 0)))); });
}
// beach2 80484
Value w11701(const Call& c) { Globals& G = *now_; (void)c;     Value X_71684 = c[0]; Value z_71685 = c[1]; Value base10_71686 = c[2]; Value k_71687 = c[3]; Value sd_71688 = c[4]; 
Value shore5_71689 = ({ const Value t160255[] = {sd_71688, X_71684}; call(G.SHORE_2246, undefined, t160255, uint32_t(2)); }); Value n3_71690 = ({ const Value t160256[] = {sd_71688, k_71687, X_71684, Value(((num(z_71685) * 0.42) + 230.0)), Value(((num(z_71685) * 0.15) + 70.0)), Value(((num(z_71685) * 0.05) + 22.0))}; call(G.N3_2449, undefined, t160256, uint32_t(6)); });
if (less(z_71685, shore5_71689, 0)) {
return ({ Value t160261 = ({ const Value t160257[] = {Value((num(base10_71686) - 0.6)), ({ const Value t160258[] = {Value(Jmax(2.2, (num(base10_71686) - 3.4))), Value(0.9), ({ const Value t160259[] = {z_71685, Value(58.0), shore5_71689}; call(G.ease_225, undefined, t160259, uint32_t(3)); })}; call(G.mix3_223, undefined, t160258, uint32_t(3)); }), ({ const Value t160260[] = {z_71685, Value(40.0), Value(57.0)}; call(G.ease_225, undefined, t160260, uint32_t(3)); })}; call(G.mix3_223, undefined, t160257, uint32_t(3)); }); add(t160261, Value((0.2 * num(n3_71690)))); });
}
double cape2_71691 = (less(z_71685, Value(700.0), 1) ? (num(({ const Value t160262[] = {sd_71688, add(k_71687, Value(200.0)), Value((num(X_71684) / ((num(z_71685) * 0.5) + 700.0)))}; call(G.noise_227, undefined, t160262, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_71691 > 0.0) ? Value(({ double t160263 = ((1.0 - std::exp(((-cape2_71691) * 3.0))) * (90.0 + (num(z_71685) * 0.03))); (t160263 * (0.7 + (0.5 * num(n3_71690)))); })) : ({ const Value t160264[] = {Value(8.0), z_71685}; call(G.deep2_2454, undefined, t160264, uint32_t(2)); }));
}
// function 81805
Value w11774(const Call& c) { (void)c;     Value __71905 = c[0]; Value s2_71906 = c[1]; 
return ({ const Value t160579 = global(NM(154), SITE(107605)); ({ const Value t160580[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w11775, "", 2, {s2_71906}, 2))}; invoke(t160579, NM(100), SITE(107606), t160580, uint32_t(2)); }); });
}
// function 84756
Value w11994(const Call& c) { (void)c;   const Value K_73473 = c.fn->held_()[0]; const Value i_73474 = c.fn->held_()[1];  Value X_73489 = c[0]; 
return ({ const Value t165400 = get(K_73473, NM(78), SITE(110506)); ({ const Value t165401[] = {X_73489, get(i_73474, NM(108), SITE(110507))}; invoke(t165400, NM(53), SITE(110508), t165401, uint32_t(2)); }); });
}
// padrow 85354
Value w12050(const Call& c) { Globals& G = *now_; (void)c;     Value K_73908 = c[0]; Value i_73909 = c[1]; Value T4_73910 = c[2]; 
Value P14_73911 = ({ const Value t166809[] = {K_73908, T4_73910}; call(G.P04_2543, undefined, t166809, uint32_t(2)); }); const Value t166810 = T4_73910; needObject(t166810); Value mat5_73912 = get(t166810, NM(240), SITE(111227)); Value m3_73913 = get(t166810, NM(235), SITE(111228)); Value r_73914 = get(t166810, NM(126), SITE(111229)); Value st4_73915 = ({ const Value t166811[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_73912, undefined, t166811, uint32_t(1)); }); Value con_73916 = ({ const Value t166812[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_73912, undefined, t166812, uint32_t(1)); });
for (Walk t166813(listed({Value((-150.0)), Value(60.0)})); t166813.next();) { Value x_73917 = t166813.now();
{
(void)({ const Value t166814 = P14_73911; ({ const Value t166815[] = {listed({listed({Value((num(x_73917) - 70.0)), Value(0.0)}), listed({Value((num(x_73917) - 30.0)), Value(11.0)}), listed({add(x_73917, Value(30.0)), Value(11.0)}), listed({add(x_73917, Value(56.0)), Value(0.0)})}), con_73916}; invoke(t166814, NM(245), SITE(111230), t166815, uint32_t(2)); }); });
(void)({ const Value t166816 = P14_73911; ({ const Value t166817[] = {listed({listed({listed({Value((num(x_73917) - 34.0)), Value(6.0)}), listed({Value((num(x_73917) - 34.0)), Value(150.0)})}), listed({listed({add(x_73917, Value(34.0)), Value(6.0)}), listed({add(x_73917, Value(34.0)), Value(150.0)})}), listed({listed({x_73917, Value((150.0 * 0.6))}), listed({x_73917, Value(11.0)})})}), st4_73915, Value(Jmax(1.1, (1.3 * num(m3_73913))))}; invoke(t166816, NM(246), SITE(111231), t166817, uint32_t(3)); }); });
(void)({ const Value t166818 = P14_73911; ({ const Value t166819[] = {listed({listed({listed({Value((num(x_73917) - 34.0)), Value(150.0)}), listed({x_73917, Value((160.0 * 0.75))}), listed({add(x_73917, Value(34.0)), Value(150.0)})})}), st4_73915, Value(0.7)}; invoke(t166818, NM(246), SITE(111232), t166819, uint32_t(3)); }); });
(void)({ const Value t166820 = P14_73911; ({ const Value t166821[] = {({ Arr* t166822 = array(3); t166822->push(listed({listed({Value((num(x_73917) - 12.0)), Value(11.0)}), listed({Value((num(x_73917) - 12.0)), Value(92.0)})})); t166822->push(listed({listed({Value((num(x_73917) - 4.0)), Value(11.0)}), listed({Value((num(x_73917) - 4.0)), Value(92.0)})})); spread(t166822, ({ const Value t166823 = global(NM(154), SITE(111233)); ({ const Value t166824[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12051, "", 2, {x_73917}, 2))}; invoke(t166823, NM(100), SITE(111234), t166824, uint32_t(2)); }); })); Value{t166822}; }), st4_73915, Value(Jmax(1.0, (0.9 * num(m3_73913))))}; invoke(t166820, NM(246), SITE(111235), t166821, uint32_t(3)); }); });
if (({ bool t166825 = less(x_73917, Value(0.0), 0); (t166825 == !!truthy(double(i32(num(get(i_73909, NM(106), SITE(111236)))) & i32(1.0)))); })) {
{
(void)({ const Value t166826 = P14_73911; ({ const Value t166827[] = {listed({listed({add(x_73917, Value(1.0)), Value(12.0)}), listed({add(x_73917, Value(1.0)), Value(66.0)}), listed({add(x_73917, Value(3.0)), Value(74.0)}), listed({add(x_73917, Value(5.0)), Value(66.0)}), listed({add(x_73917, Value(5.0)), Value(12.0)})}), ({ const Value t166828[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73912, undefined, t166828, uint32_t(1)); })}; invoke(t166826, NM(245), SITE(111237), t166827, uint32_t(2)); }); });
(void)({ const Value t166829 = P14_73911; ({ const Value t166830[] = {add(x_73917, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t166831[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_73912, undefined, t166831, uint32_t(1)); }), Value(false)}; invoke(t166829, NM(82), SITE(111238), t166830, uint32_t(6)); }); });
}
}
(void)({ const Value t166832 = P14_73911; ({ const Value t166833[] = {listed({listed({listed({add(x_73917, Value(62.0)), Value(0.0)}), listed({add(x_73917, Value(62.0)), Value(74.0)})}), listed({listed({add(x_73917, Value(74.0)), Value(0.0)}), listed({add(x_73917, Value(74.0)), Value(74.0)})})}), st4_73915, Value(Jmax(1.0, num(m3_73913)))}; invoke(t166832, NM(246), SITE(111239), t166833, uint32_t(3)); }); });
(void)({ const Value t166834 = P14_73911; ({ const Value t166835[] = {listed({listed({add(x_73917, Value(56.0)), Value(76.0)}), listed({add(x_73917, Value(58.0)), Value(92.0), add(x_73917, Value(68.0)), Value(92.0)}), listed({add(x_73917, Value(78.0)), Value(92.0), add(x_73917, Value(80.0)), Value(76.0)}), listed({add(x_73917, Value(68.0)), Value(70.0), add(x_73917, Value(56.0)), Value(76.0)})}), ({ const Value t166836[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_73912, undefined, t166836, uint32_t(1)); })}; invoke(t166834, NM(481), SITE(111240), t166835, uint32_t(2)); }); });
if (less(get(get(K_73908, NM(171), SITE(111241)), NM(203), SITE(111242)), Value(0.01), 1)) {
(void)({ const Value t166837[] = {K_73908, ({ const Value t166838 = P14_73911; ({ const Value t166839[] = {x_73917}; invoke(t166838, NM(83), SITE(111243), t166839, uint32_t(1)); }); }), ({ const Value t166840 = P14_73911; ({ const Value t166841[] = {Value(40.0)}; invoke(t166840, NM(241), SITE(111244), t166841, uint32_t(1)); }); }), Value((70.0 * num(m3_73913))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K_73908, NM(171), SITE(111245)), NM(203), SITE(111246)))))}; call(G.glow2_2242, undefined, t166837, uint32_t(6)); });
}
(void)({ const Value t166842[] = {K_73908, P14_73911, listed({listed({Value((num(x_73917) - 34.0)), Value(150.0)}), listed({add(x_73917, Value(34.0)), Value(150.0)}), listed({add(x_73917, Value(68.0)), Value(92.0)})}), G.RED13_2538}; call(G.lampRow_2292, undefined, t166842, uint32_t(4)); });
}
}
return undefined;
}
// function 85820
Value w12105(const Call& c) { (void)c;   const Value a2_74262 = c.fn->held_()[0]; const double d_74264 = num(c.fn->held_()[1]); const double b_74263 = num(c.fn->held_()[2]);  Value u_74268 = c[0]; 
return listed({listed({Value((num(a2_74262) - (num(u_74268) * d_74264))), Value(((b_74263 + 0.11) + ((num(u_74268) - 0.3) * 0.15)))}), listed({Value((num(a2_74262) - (num(add(u_74268, Value(0.05))) * d_74264))), Value(((b_74263 + 0.12) + ((num(u_74268) - 0.3) * 0.15)))})});
}
// yachtrow 86113
Value w12135(const Call& c) { Globals& G = *now_; (void)c;     Value K_74370 = c[0]; Value i_74371 = c[1]; Value T4_74372 = c[2]; 
Value mat5_74373 = ({ const Value t168105[] = {K_74370}; call(G.near6_2238, undefined, t168105, uint32_t(1)); }); Value z_74374 = get(i_74371, NM(108), SITE(111979)); double m3_74375 = ({ Value t168106 = get(K_74370, NM(181), SITE(111980)); (num(t168106) / num(add(z_74374, get(K_74370, NM(285), SITE(111981))))); }); const Value t168107 = K_74370; needObject(t168107); Value L3_74376 = get(t168107, NM(171), SITE(111982)); Value night11_74377 = ({ const Value t168108 = L3_74376; ({ const Value t168109[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t168108, NM(101), SITE(111983), t168109, uint32_t(4)); }); });
{ Box* e_74378 = box(Value(3.0));
for (bool t168110 = false;; t168110 = true) { if (t168110) { e_74378 = box(e_74378->v); (e_74378->v = Value((num(e_74378->v) - 1.0)));
 } if (!less(e_74378->v, Value(0.0), 3)) break;
{
double len2_74380 = (30.0 + (26.0 * num(f12136(1.0, i_74371, e_74378)))); double a2_74381 = ((-96.0) + (num(e_74378->v) * 58.0)); double h4_74382 = (len2_74380 / 34.0); Value P14_74383 = ({ const Value t168111[] = {K_74370, ({ const Value t168112 = K_74370; ({ const Value t168113[] = {add(get(i_74371, NM(77), SITE(111984)), Value(a2_74381)), z_74374}; invoke(t168112, NM(296), SITE(111985), t168113, uint32_t(2)); }); }), ({ const Value t168114 = K_74370; ({ const Value t168115[] = {Value((0.08 * std::sin(num(({ double t168116 = (num(get(K_74370, NM(123), SITE(111986))) * 0.7); add(Value(t168116), e_74378->v); }))))), z_74374}; invoke(t168114, NM(297), SITE(111987), t168115, uint32_t(2)); }); }), Value(m3_74375), get(T4_74372, NM(48), SITE(111988)), Value((truthy(double(i32(num(e_74378->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2241, undefined, t168111, uint32_t(6)); }); Value hull6_74384 = ({ const Value t168117[] = {(less(f12136(2.0, i_74371, e_74378), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f12136(2.0, i_74371, e_74378), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_74373, undefined, t168117, uint32_t(1)); }); Value white2_74385 = ({ const Value t168118[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_74373, undefined, t168118, uint32_t(1)); }); Value win3_74386 = ({ const Value t168119 = K_74370; ({ const Value t168120[] = {({ const Value t168121 = K_74370; ({ const Value t168122[] = {({ const Value t168123 = L3_74376; ({ const Value t168124[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t168123, NM(267), SITE(111989), t168124, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night11_74377)))}; invoke(t168121, NM(234), SITE(111990), t168122, uint32_t(3)); }); })}; invoke(t168119, NM(233), SITE(111991), t168120, uint32_t(1)); }); });
(void)({ const double t168125 = 0.9; set(get(K_74370, NM(128), SITE(111992)), NM(162), Value(t168125), SITE(111993)); t168125; });
if ((({ Value t168128 = ({ const Value t168126 = P14_74383; ({ const Value t168127[] = {Value((-60.0))}; invoke(t168126, NM(83), SITE(111994), t168127, uint32_t(1)); }); }); less(t168128, add(get(K_74370, NM(300), SITE(111995)), Value(300.0)), 1); }) || ({ Value t168131 = ({ const Value t168129 = P14_74383; ({ const Value t168130[] = {Value(60.0)}; invoke(t168129, NM(83), SITE(111996), t168130, uint32_t(1)); }); }); less(t168131, Value((num(get(get(K_74370, NM(82), SITE(111997)), NM(7), SITE(111998))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t168132 = P14_74383; ({ const Value t168133[] = {listed({listed({Value(((-len2_74380) / 2.0)), Value((-0.4))}), listed({Value((((-len2_74380) / 2.0) - 0.4)), Value((2.4 * h4_74382))}), listed({Value((len2_74380 * 0.28)), Value((2.8 * h4_74382))}), listed({Value((len2_74380 / 2.0)), Value((4.0 * h4_74382))}), listed({Value((len2_74380 * 0.4)), Value(0.4)}), listed({Value((len2_74380 * 0.36)), Value((-0.4))})}), hull6_74384}; invoke(t168132, NM(245), SITE(111999), t168133, uint32_t(2)); }); });
(void)({ const Value t168134 = P14_74383; ({ const Value t168135[] = {listed({listed({listed({Value(((-len2_74380) / 2.0)), Value(0.5)}), listed({Value((len2_74380 * 0.39)), Value(0.7)})})}), ({ const Value t168136[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_74373, undefined, t168136, uint32_t(1)); }), Value(1.0)}; invoke(t168134, NM(246), SITE(112000), t168135, uint32_t(3)); }); });
(void)({ const Value t168137 = P14_74383; ({ const Value t168138[] = {listed({listed({listed({Value(((-len2_74380) * 0.4)), Value((1.6 * h4_74382))}), listed({Value((len2_74380 * 0.26)), Value((1.9 * h4_74382))})})}), win3_74386, Value(Jmax(1.2, (0.5 * m3_74375)))}; invoke(t168137, NM(246), SITE(112001), t168138, uint32_t(3)); }); });
(void)({ const Value t168139 = P14_74383; ({ const Value t168140[] = {listed({listed({Value(((-len2_74380) * 0.42)), Value((2.5 * h4_74382))}), listed({Value(((-len2_74380) * 0.4)), Value((4.7 * h4_74382))}), listed({Value((len2_74380 * 0.16)), Value((4.7 * h4_74382))}), listed({Value((len2_74380 * 0.27)), Value((2.8 * h4_74382))})}), white2_74385}; invoke(t168139, NM(245), SITE(112002), t168140, uint32_t(2)); }); });
(void)({ const Value t168141 = P14_74383; ({ const Value t168142[] = {listed({listed({Value(((-len2_74380) * 0.36)), Value((3.0 * h4_74382))}), listed({Value(((-len2_74380) * 0.36)), Value((4.2 * h4_74382))}), listed({Value((len2_74380 * 0.14)), Value((4.2 * h4_74382))}), listed({Value((len2_74380 * 0.22)), Value((3.1 * h4_74382))})}), win3_74386}; invoke(t168141, NM(245), SITE(112003), t168142, uint32_t(2)); }); });
(void)({ const Value t168143 = P14_74383; ({ const Value t168144[] = {listed({listed({Value(((-len2_74380) * 0.3)), Value((4.7 * h4_74382))}), listed({Value(((-len2_74380) * 0.28)), Value((6.7 * h4_74382))}), listed({Value((len2_74380 * 0.04)), Value((6.7 * h4_74382))}), listed({Value((len2_74380 * 0.13)), Value((4.7 * h4_74382))})}), white2_74385}; invoke(t168143, NM(245), SITE(112004), t168144, uint32_t(2)); }); });
(void)({ const Value t168145 = P14_74383; ({ const Value t168146[] = {listed({listed({Value(((-len2_74380) * 0.22)), Value((5.1 * h4_74382))}), listed({Value(((-len2_74380) * 0.22)), Value((6.2 * h4_74382))}), listed({Value((len2_74380 * 0.02)), Value((6.2 * h4_74382))}), listed({Value((len2_74380 * 0.09)), Value((5.1 * h4_74382))})}), win3_74386}; invoke(t168145, NM(245), SITE(112005), t168146, uint32_t(2)); }); });
if ((len2_74380 > 42.0)) {
{
(void)({ const Value t168147 = P14_74383; ({ const Value t168148[] = {listed({listed({Value(((-len2_74380) * 0.2)), Value((6.7 * h4_74382))}), listed({Value(((-len2_74380) * 0.18)), Value((8.2 * h4_74382))}), listed({Value(((-len2_74380) * 0.02)), Value((8.2 * h4_74382))}), listed({Value((len2_74380 * 0.02)), Value((6.7 * h4_74382))})}), white2_74385}; invoke(t168147, NM(245), SITE(112006), t168148, uint32_t(2)); }); });
}
}
(void)({ const Value t168149 = P14_74383; ({ const Value t168150[] = {listed({listed({listed({Value(((-len2_74380) * 0.1)), Value((6.7 * h4_74382))}), listed({Value(((-len2_74380) * 0.13)), Value((11.0 * h4_74382))})}), listed({listed({Value(((-len2_74380) * 0.16)), Value((9.4 * h4_74382))}), listed({Value(((-len2_74380) * 0.08)), Value((9.4 * h4_74382))})})}), white2_74385, Value(1.4)}; invoke(t168149, NM(246), SITE(112007), t168150, uint32_t(3)); }); });
(void)({ const Value t168151 = P14_74383; ({ const Value t168152[] = {Value(((-len2_74380) * 0.13)), Value((11.0 * h4_74382)), Value(0.2), ({ const Value t168153 = K_74370; ({ const Value t168154[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L3_74376, NM(203), SITE(112008))}; invoke(t168153, NM(233), SITE(112009), t168154, uint32_t(2)); }); }), Value(false)}; invoke(t168151, NM(231), SITE(112010), t168152, uint32_t(5)); }); });
if (less(night11_74377, Value(0.02), 1)) {
{
(void)({ const Value t168155 = P14_74383; ({ const Value t168156[] = {Value(((-len2_74380) * 0.45)), Value((-0.5)), Value((len2_74380 * 0.8)), Value(0.5), ({ const Value t168157 = K_74370; ({ const Value t168158[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night11_74377)))}; invoke(t168157, NM(233), SITE(112011), t168158, uint32_t(2)); }); }), Value(false)}; invoke(t168155, NM(82), SITE(112012), t168156, uint32_t(6)); }); });
(void)({ const Value t168159[] = {K_74370, ({ const Value t168160 = P14_74383; ({ const Value t168161[] = {Value(0.0)}; invoke(t168160, NM(83), SITE(112013), t168161, uint32_t(1)); }); }), ({ const Value t168162 = P14_74383; ({ const Value t168163[] = {Value((-0.4))}; invoke(t168162, NM(241), SITE(112014), t168163, uint32_t(1)); }); }), Value(((len2_74380 * 0.4) * m3_74375)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night11_74377)))}; call(G.glow2_2242, undefined, t168159, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// W8 87869
double f12287(double u_74876, Value w_74869) { 
return (num(w_74869) * ((0.34 + (0.16 * Jpow(((2.0 * u_74876) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_74876) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// furnace 87936
Value w12293(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74916 = c[0]; Value w_74917 = c[1]; Value h4_74918 = c[2]; Value sd_74919 = c[3]; 
Value st4_74920 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t169000 = B12_74916; ({ const Value t169001[] = {listed({listed({Value(((-num(w_74917)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_74917)) * 0.34)), Value((num(h4_74918) * 0.5))}), listed({Value(((-num(w_74917)) * 0.16)), Value((num(h4_74918) * 0.7))}), listed({Value(((-num(w_74917)) * 0.14)), h4_74918}), listed({Value((num(w_74917) * 0.14)), h4_74918}), listed({Value((num(w_74917) * 0.16)), Value((num(h4_74918) * 0.7))}), listed({Value((num(w_74917) * 0.34)), Value((num(h4_74918) * 0.5))}), listed({Value((num(w_74917) * 0.3)), Value(0.0)})}), st4_74920}; invoke(t169000, NM(245), SITE(112556), t169001, uint32_t(2)); }); });
(void)({ const Value t169002 = B12_74916; ({ const Value t169003[] = {Value(((-num(w_74917)) * 0.34)), Value(0.0), Value((num(w_74917) * 0.68)), Value((num(h4_74918) * 0.7)), Value(0.4)}; invoke(t169002, NM(15), SITE(112557), t169003, uint32_t(5)); }); });
(void)({ const Value t169004 = B12_74916; ({ const Value t169005[] = {Value(((-num(w_74917)) * 0.2)), Value((num(h4_74918) * 0.08)), Value((num(w_74917) * 0.4)), Value((num(h4_74918) * 0.1)), ({ const Value t169006[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css3_2681, undefined, t169006, uint32_t(2)); }), Value(0.0)}; invoke(t169004, NM(82), SITE(112558), t169005, uint32_t(6)); }); });
(void)({ const Value t169007 = B12_74916; ({ const Value t169008[] = {Value(0.0), Value((num(h4_74918) * 0.13)), Value((num(w_74917) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t169007, NM(314), SITE(112559), t169008, uint32_t(5)); }); });
{ double i_74921 = 0.0;
for (; (i_74921 < 4.0); (i_74921 = (i_74921 + 1.0))) {
(void)({ const Value t169010 = B12_74916; ({ const Value t169011[] = {listed({listed({Value(((-num(w_74917)) * 0.33)), Value((num(h4_74918) * (0.26 + (0.07 * i_74921))))}), listed({Value((num(w_74917) * 0.33)), Value((num(h4_74918) * (0.26 + (0.07 * i_74921))))})}), null, Value(0.0), Value(0.5)}; invoke(t169010, NM(48), SITE(112560), t169011, uint32_t(4)); }); });
} }
(void)({ const Value t169012 = B12_74916; ({ const Value t169013[] = {listed({listed({Value(((-num(w_74917)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_74917)) * 0.5)), Value((num(h4_74918) * 0.8))}), listed({Value(((-num(w_74917)) * 0.14)), Value((num(h4_74918) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t169012, NM(48), SITE(112561), t169013, uint32_t(3)); }); });
(void)({ const Value t169014 = B12_74916; ({ const Value t169015[] = {listed({listed({Value((num(w_74917) * 0.5)), Value(0.0)}), listed({Value((num(w_74917) * 0.5)), Value((num(h4_74918) * 0.66))}), listed({Value((num(w_74917) * 0.2)), Value((num(h4_74918) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t169014, NM(48), SITE(112562), t169015, uint32_t(3)); }); });
(void)({ const Value t169016 = B12_74916; ({ const Value t169017[] = {Value((num(w_74917) * 0.26)), Value(0.0), Value((num(w_74917) * 0.26)), Value((num(h4_74918) * 0.3)), element(G.STONE3_2690, 3.0)}; invoke(t169016, NM(82), SITE(112563), t169017, uint32_t(5)); }); });
(void)({ const Value t169018 = B12_74916; ({ const Value t169019[] = {Value((num(w_74917) * 0.28)), Value((num(w_74917) * 0.5)), Value(1.0), Value((num(h4_74918) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_74919, Value(0.8)}; invoke(t169018, NM(1606), SITE(112564), t169019, uint32_t(10)); }); });
(void)({ const Value t169020 = B12_74916; ({ const Value t169021[] = {listed({listed({Value(((-num(w_74917)) * 0.14)), h4_74918}), listed({Value(((-num(w_74917)) * 0.14)), add(h4_74918, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t169020, NM(48), SITE(112565), t169021, uint32_t(3)); }); });
return undefined;
}
// flight2 88442
Value w12354(const Call& c) { Globals& G = *now_; (void)c;     Value t_75248 = c[0]; Value T4_75249 = c[1]; 
double u_75250 = Jmod((Jmod((num(t_75248) / num(T4_75249)), 1.0) + 1.0), 1.0);
return made(SHAPE(1838), {Value(u_75250), Value(std::floor((num(t_75248) / num(T4_75249)))), Value((((((G.G8_2702 / 2.0) * num(T4_75249)) * num(T4_75249)) * u_75250) * (1.0 - u_75250)))});
}
// paint 89621
Value w12442(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_75548 = c.fn->held_()[0]; const Value z_75550 = c.fn->held_()[1]; const double v_75554 = num(c.fn->held_()[2]); const Value name_75547 = c.fn->held_()[3];  Value B12_75555 = c[0]; 
const Value t170428 = B12_75555; needObject(t170428); Value c2_75556 = get(t170428, NM(128), SITE(113353)); double S37_75557 = 20.0; Value P14_75558 = Value(function(w12443, "P14", 1, {B12_75555}, 2));
(void)({ const Value t170429 = c2_75556; invoke(t170429, NM(31), SITE(113354), nullptr, uint32_t(0)); });
(void)({ const Value t170430 = c2_75556; ({ const Value t170431[] = {Value((1.0 / S37_75557)), Value(((-1.0) / S37_75557))}; invoke(t170430, NM(155), SITE(113355), t170431, uint32_t(2)); }); });
(void)({ const Value t170432[] = {made(SHAPE(1869), {c2_75556, Value((S37_75557 * num(z_75550))), Value(0.0), Value(0.0), Value((3.0 + (v_75554 * 2.3))), Value(function(w12444, "PX", 1, {Value(S37_75557)}, 2)), Value(function(w12445, "PY", 1, {Value(S37_75557)}, 2)), made(SHAPE(79), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w12446, "span", 0, {}, 2)), Value(function(w12447, "css", 1, {}, 2)), G.mixc4_2735, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(1870), {Value(function(w12448, "height", 0, {}, 2))}), made(SHAPE(1871), {P14_75558, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B12_75555, NM(115), SITE(113356)), Value((1.0 - num(get(B12_75555, NM(115), SITE(113357))))), Value(0.0)})}), made(SHAPE(1872), {Value(function(w12449, "ground", 0, {}, 2)), Value(function(w12450, "a", 0, {}, 2)), Value(function(w12451, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(883), {P14_75558}), Value(0.0), Value((equal(name_75547, TX(2142)) ? (v_75554 * 0.9) : v_75554))}; call(f3_75548, undefined, t170432, uint32_t(5)); });
(void)({ const Value t170433 = c2_75556; invoke(t170433, NM(38), SITE(113358), nullptr, uint32_t(0)); });
return undefined;
}
// lockHull 91698
Value w12523(const Call& c) { Globals& G = *now_; (void)c;     Value i_75814 = c[0]; Value B12_75815 = c[1]; 
return ({ const Value t170968[] = {B12_75815, Value(12.0), Value(3.2), i_75814}; call(G.ROOF2_2833, undefined, t170968, uint32_t(4)); });
}
// H6 92440
double f12576(Value u_76199) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_76199) * M_PI) / 2.0)), 0.8)));
}
Value w12576(const Call& c) { (void)c;  return Value(f12576(c[0])); }
// species 93713
Value w12677(const Call& c) { (void)c;      
return listed({TX(8543), Value(0.7), Value(3.4)});
}
// function 94307
Value w12753(const Call& c) { (void)c;     const Value t174155 = listOf(c[0]); Value k_77125 = element(t174155, 0.0); const Value t174156 = listOf(element(t174155, 1.0)); Value a2_77126 = element(t174156, 0.0); Value b_77127 = element(t174156, 1.0); 
return listed({k_77125, Value(function(w12754, "", 3, {a2_77126, b_77127, k_77125}, 2))});
}
// tanukis 98584
Value w12999(const Call& c) { Globals& G = *now_; (void)c;     Value K_78700 = c[0]; Value q2_78701 = c[1]; Value T4_78702 = c[2]; 
double n3_78703 = (1.0 + double(i32((num(({ const Value t178114 = T4_78702; ({ const Value t178115[] = {Value(1.0)}; invoke(t178114, NM(126), SITE(117515), t178115, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t178116[] = {K_78700, get(q2_78701, NM(77), SITE(117516)), get(q2_78701, NM(108), SITE(117517)), get(q2_78701, NM(110), SITE(117518)), Value(24.0), Value(0.8), Value(object()), Value(function(w13000, "", 3, {Value(n3_78703), K_78700, q2_78701}, 2))}; call(G.goes_3076, undefined, t178116, uint32_t(8)); });
if (less(({ const Value t178117[] = {K_78700}; call(G.eve3_2965, undefined, t178117, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P14_78708 = ({ const Value t178118[] = {K_78700, T4_78702}; call(G.at7_3111, undefined, t178118, uint32_t(2)); });
(void)({ const Value t178119 = P14_78708; ({ const Value t178120[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t178122 = ({ const Value t178121[] = {K_78700}; call(G.near6_2238, undefined, t178121, uint32_t(1)); }); ({ const Value t178123[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t178122, undefined, t178123, uint32_t(1)); }); }), Value(1.0)}; invoke(t178119, NM(246), SITE(117519), t178120, uint32_t(3)); }); });
}
}
return undefined;
}
// function 98678
Value w13012(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78782 = c.fn->held_()[0]; const Value q2_78783 = c.fn->held_()[1]; const Value T4_78784 = c.fn->held_()[2];  Value X_78785 = c[0]; Value d_78786 = c[1]; Value u_78787 = c[2]; 
(void)({ const Value t178318 = K_78782; ({ const Value t178319[] = {X_78785, get(q2_78783, NM(108), SITE(117640)), ({ Obj* t178320 = object(8); copyInto(t178320, ({ const Value t178321 = K_78782; ({ const Value t178322[] = {get(q2_78783, NM(110), SITE(117641))}; invoke(t178321, NM(353), SITE(117642), t178322, uint32_t(1)); }); })); t178320->put(NM(130), ({ Value t178323 = listed({TX(8656), TX(8657), TX(8658)}); element(t178323, double(i32(Jmod(num(get(q2_78783, NM(110), SITE(117643))), 3.0)) | i32(0.0))); })); t178320->put(NM(131), TX(1971)); t178320->put(NM(143), Value(1.0)); t178320->put(NM(144), ({ Value t178324 = listed({TX(8656), TX(8657), TX(8658)}); element(t178324, double(i32(Jmod(num(get(q2_78783, NM(110), SITE(117644))), 3.0)) | i32(0.0))); })); t178320->put(NM(113), TX(62)); t178320->put(NM(111), ({ const Value t178325[] = {u_78787}; call(G.step3_3116, undefined, t178325, uint32_t(1)); })); t178320->put(NM(114), d_78786); Value{t178320}; })}; invoke(t178318, NM(125), SITE(117645), t178319, uint32_t(3)); }); });
Value P14_78788 = ({ const Value t178326[] = {K_78782, ({ const Value t178327 = K_78782; ({ const Value t178328[] = {X_78785, get(q2_78783, NM(108), SITE(117646))}; invoke(t178327, NM(296), SITE(117647), t178328, uint32_t(2)); }); }), ({ const Value t178329 = K_78782; ({ const Value t178330[] = {({ const Value t178331 = get(K_78782, NM(119), SITE(117648)); ({ const Value t178332[] = {X_78785}; invoke(t178331, NM(40), SITE(117649), t178332, uint32_t(1)); }); }), get(q2_78783, NM(108), SITE(117650))}; invoke(t178329, NM(297), SITE(117651), t178330, uint32_t(2)); }); }), get(T4_78784, NM(235), SITE(117652)), get(T4_78784, NM(239), SITE(117653)), d_78786}; call(G.pen6_2956, undefined, t178326, uint32_t(6)); }); Value f3_78789 = ({ const Value t178333[] = {K_78782}; call(G.near6_2238, undefined, t178333, uint32_t(1)); });
(void)({ const Value t178334 = P14_78788; ({ const Value t178335[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t178336[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_78789, undefined, t178336, uint32_t(1)); }), Value(1.4)}; invoke(t178334, NM(246), SITE(117654), t178335, uint32_t(3)); }); });
{ double e_78790 = 0.0;
for (; (e_78790 < 3.0); (e_78790 = (e_78790 + 1.0))) {
(void)({ const Value t178338 = P14_78788; ({ const Value t178339[] = {Value(0.56), Value((0.2 + (e_78790 * 0.36))), Value((0.66 - (0.1 * double(i32(e_78790) & i32(1.0))))), Value(0.34), ({ const Value t178340[] = {({ const Value t178341[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t178342[] = {get(q2_78783, NM(110), SITE(117655)), Value(e_78790)}; call(G.hash_226, undefined, t178342, uint32_t(2)); })}; call(G.rgb7_2960, undefined, t178341, uint32_t(3)); })}; call(f3_78789, undefined, t178340, uint32_t(1)); })}; invoke(t178338, NM(82), SITE(117656), t178339, uint32_t(5)); }); });
} }
(void)({ const Value t178343 = P14_78788; ({ const Value t178344[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t178345[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_78789, undefined, t178345, uint32_t(1)); }), Value(false)}; invoke(t178343, NM(231), SITE(117657), t178344, uint32_t(5)); }); });
(void)({ const Value t178346 = P14_78788; ({ const Value t178347[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t178348[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_78789, undefined, t178348, uint32_t(1)); }), Value(false)}; invoke(t178346, NM(231), SITE(117658), t178347, uint32_t(5)); }); });
return undefined;
}
// luckycat 98802
Value w13024(const Call& c) { Globals& G = *now_; (void)c;     Value K_78862 = c[0]; Value q2_78863 = c[1]; Value T4_78864 = c[2]; 
Value P14_78865 = ({ const Value t178636[] = {K_78862, T4_78864}; call(G.at7_3111, undefined, t178636, uint32_t(2)); }); Value f3_78866 = ({ const Value t178637[] = {K_78862}; call(G.near6_2238, undefined, t178637, uint32_t(1)); }); Value w_78867 = ({ const Value t178638[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_78866, undefined, t178638, uint32_t(1)); }); Value r_78868 = ({ const Value t178639[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_78866, undefined, t178639, uint32_t(1)); }); Value g_78869 = ({ const Value t178640[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_78866, undefined, t178640, uint32_t(1)); }); double up6_78870 = (0.14 * std::sin((num(get(K_78862, NM(123), SITE(117817))) * 2.6)));
(void)({ const Value t178641 = T4_78864; ({ const Value t178642[] = {get(T4_78864, NM(7), SITE(117818)), get(T4_78864, NM(8), SITE(117819)), Value(0.7)}; invoke(t178641, NM(315), SITE(117820), t178642, uint32_t(3)); }); });
(void)({ const Value t178643 = P14_78865; ({ const Value t178644[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t178645[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_78866, undefined, t178645, uint32_t(1)); })}; invoke(t178643, NM(82), SITE(117821), t178644, uint32_t(5)); }); });
(void)({ const Value t178646 = P14_78865; ({ const Value t178647[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_78867}; invoke(t178646, NM(481), SITE(117822), t178647, uint32_t(2)); }); });
(void)({ const Value t178648 = P14_78865; ({ const Value t178649[] = {Value(0.0), Value(1.62), Value(0.44), w_78867}; invoke(t178648, NM(231), SITE(117823), t178649, uint32_t(4)); }); });
(void)({ const Value t178650 = P14_78865; ({ const Value t178651[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_78867}; invoke(t178650, NM(245), SITE(117824), t178651, uint32_t(2)); }); });
(void)({ const Value t178652 = P14_78865; ({ const Value t178653[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_78867}; invoke(t178652, NM(245), SITE(117825), t178653, uint32_t(2)); }); });
(void)({ const Value t178654 = P14_78865; ({ const Value t178655[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_78870))})})}), w_78867, Value(Jmax(2.4, (0.2 * num(get(P14_78865, NM(235), SITE(117826))))))}; invoke(t178654, NM(246), SITE(117827), t178655, uint32_t(3)); }); });
(void)({ const Value t178656 = P14_78865; ({ const Value t178657[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r_78868, Value(Jmax(1.6, (0.1 * num(get(P14_78865, NM(235), SITE(117828))))))}; invoke(t178656, NM(246), SITE(117829), t178657, uint32_t(3)); }); });
(void)({ const Value t178658 = P14_78865; ({ const Value t178659[] = {Value(0.0), Value(1.18), Value(0.1), g_78869, Value(false)}; invoke(t178658, NM(231), SITE(117830), t178659, uint32_t(5)); }); });
(void)({ const Value t178660 = P14_78865; ({ const Value t178661[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_78869}; invoke(t178660, NM(82), SITE(117831), t178661, uint32_t(5)); }); });
(void)({ const Value t178662 = P14_78865; ({ const Value t178663[] = {TX(8674), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t178664[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_78866, undefined, t178664, uint32_t(1)); })}; invoke(t178662, NM(37), SITE(117832), t178663, uint32_t(5)); }); });
(void)({ const Value t178665 = P14_78865; ({ const Value t178666[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t178667[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_78866, undefined, t178667, uint32_t(1)); }), Value(1.1)}; invoke(t178665, NM(246), SITE(117833), t178666, uint32_t(3)); }); });
return undefined;
}
// greensign 98986
Value w13044(const Call& c) { Globals& G = *now_; (void)c;     Value K_78999 = c[0]; Value q2_79000 = c[1]; Value T4_79001 = c[2]; 
Value P14_79002 = ({ const Value t179021[] = {K_78999, T4_79001}; call(G.at7_3111, undefined, t179021, uint32_t(2)); }); Value f3_79003 = ({ const Value t179022[] = {K_78999}; call(G.near6_2238, undefined, t179022, uint32_t(1)); }); Value W8_79004 = ({ const Value t179023[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_79003, undefined, t179023, uint32_t(1)); }); Value k_79005 = ({ const Value t179024[] = {get(q2_79000, NM(110), SITE(118059)), Value(3.0)}; call(G.mod2_3019, undefined, t179024, uint32_t(2)); }); const Value t179027 = listOf(({ Value t179026 = G.ROUTES_3125; element(t179026, ({ const Value t179025[] = {get(q2_79000, NM(110), SITE(118060)), Value(8.0)}; call(G.mod2_3019, undefined, t179025, uint32_t(2)); })); })); Value near1_79006 = element(t179027, 0.0); Value far1_79007 = element(t179027, 1.0); Value gap3_79008 = element(t179027, 2.0); double w_79009 = 4.6;
(void)({ const Value t179028 = P14_79002; ({ const Value t179029[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t179030[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_79003, undefined, t179030, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P14_79002, NM(235), SITE(118061))))))}; invoke(t179028, NM(246), SITE(118062), t179029, uint32_t(3)); }); });
(void)({ const Value t179031 = P14_79002; ({ const Value t179032[] = {Value(((-w_79009) / 2.0)), Value(2.7), Value(w_79009), Value(2.7), W8_79004}; invoke(t179031, NM(82), SITE(118063), t179032, uint32_t(5)); }); });
(void)({ const Value t179033 = P14_79002; ({ const Value t179034[] = {Value((((-w_79009) / 2.0) + 0.07)), Value(2.77), Value((w_79009 - 0.14)), Value(2.56), ({ const Value t179035 = K_78999; ({ const Value t179036[] = {({ const Value t179037 = K_78999; ({ const Value t179038[] = {({ const Value t179039 = get(K_78999, NM(171), SITE(118064)); ({ const Value t179040[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t179039, NM(267), SITE(118065), t179040, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t179041[] = {K_78999}; call(G.eve3_2965, undefined, t179041, uint32_t(1)); }))))}; invoke(t179037, NM(234), SITE(118066), t179038, uint32_t(3)); }); })}; invoke(t179035, NM(233), SITE(118067), t179036, uint32_t(1)); }); }), Value(false)}; invoke(t179033, NM(82), SITE(118068), t179034, uint32_t(6)); }); });
if (equal(k_79005, Value(2.0))) {
{
(void)({ const Value t179042 = P14_79002; ({ const Value t179043[] = {TX(8684), Value(0.0), Value(4.6), Value(0.46), W8_79004}; invoke(t179042, NM(37), SITE(118069), t179043, uint32_t(5)); }); });
(void)({ const Value t179044 = P14_79002; ({ const Value t179045[] = {TX(8685), Value(0.0), Value(3.9), Value(0.5), W8_79004}; invoke(t179044, NM(37), SITE(118070), t179045, uint32_t(5)); }); });
(void)({ const Value t179046 = listed({listed({TX(1440), Value(0.0)}), listed({TX(8686), Value(1.0)}), listed({TX(8687), Value(2.0)})}); ({ const Value t179047[] = {Value(function(w13045, "", 1, {P14_79002, W8_79004, f3_79003}, 2))}; invoke(t179046, NM(21), SITE(118071), t179047, uint32_t(1)); }); });
}
} else {
{ double e_79012 = 0.0;
for (; (e_79012 < 2.0); (e_79012 = (e_79012 + 1.0))) {
{
const Value t179050 = listOf(({ Value t179049 = G.PLACES4_3124; element(t179049, (truthy(e_79012) ? far1_79007 : near1_79006)); })); Value jp_79013 = element(t179050, 0.0); Value en_79014 = element(t179050, 1.0); double y_79015 = (4.36 - (e_79012 * 1.24));
(void)({ const Value t179051 = P14_79002; ({ const Value t179052[] = {jp_79013, Value((-2.0)), Value(y_79015), Value(0.66), W8_79004, TX(12)}; invoke(t179051, NM(37), SITE(118072), t179052, uint32_t(6)); }); });
(void)({ const Value t179053 = P14_79002; ({ const Value t179054[] = {en_79014, Value((-2.0)), Value((y_79015 - 0.34)), Value(0.26), W8_79004, TX(12)}; invoke(t179053, NM(37), SITE(118073), t179054, uint32_t(6)); }); });
(void)({ const Value t179055 = P14_79002; ({ const Value t179056[] = {add(Value(({ double t179058 = (8.0 + double(i32((num(({ const Value t179057[] = {get(q2_79000, NM(110), SITE(118074)), Value(8.0)}; call(G.hash_226, undefined, t179057, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t179058 + (e_79012 * num(gap3_79008))); })), TX(2729)), Value(2.05), Value(y_79015), Value(0.54), W8_79004, TX(9)}; invoke(t179055, NM(37), SITE(118075), t179056, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// species 99763
Value w13127(const Call& c) { (void)c;     Value r_79402 = c[0]; 
return (less(r_79402, Value(0.3), 0) ? listed({TX(2330), Value(9.0), Value(17.0)}) : (less(r_79402, Value(0.5), 0) ? listed({TX(2260), Value(8.0), Value(14.0)}) : (less(r_79402, Value(0.66), 0) ? listed({TX(2356), Value(3.0), Value(5.0)}) : (less(r_79402, Value(0.84), 0) ? listed({TX(2313), Value(5.0), Value(8.0)}) : listed({TX(8548), Value(7.0), Value(11.0)})))));
}
// species 100178
Value w13137(const Call& c) { (void)c;     Value r_79412 = c[0]; 
return (less(r_79412, Value(0.4), 0) ? listed({TX(2293), Value(5.0), Value(9.0)}) : (less(r_79412, Value(0.7), 0) ? listed({TX(2330), Value(12.0), Value(22.0)}) : listed({TX(8547), Value(7.0), Value(12.0)})));
}
// one 100768
Value w13196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_79671 = c[0]; 
Value c2_79672 = get(get(self, NM(219), SITE(118863)), NM(128), SITE(118864)); double z_79673 = 150.0; double n3_79674 = 8.0; double T4_79675 = ({ double t180347 = G.TREE_3196; (t180347 * num(get(q2_79671, NM(177), SITE(118865)))); }); double high4_79676 = 10.0; double k_79677 = 2.0; double m3_79678 = ((T4_79675 / k_79677) / high4_79676); Value hour_79679 = get(self, NM(102), SITE(118866));
(void)({ const double t180348 = 12.4; set(self, NM(102), Value(t180348), SITE(118867)); t180348; });
(void)({ const Value t180349 = c2_79672; ({ const Value t180350[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t180349, NM(1039), SITE(118868), t180350, uint32_t(6)); }); });
(void)({ const Value t180351 = c2_79672; ({ const Value t180352[] = {Value(0.0), Value(0.0), Value(G.TREE_3196), Value(G.TREE_3196)}; invoke(t180351, NM(1771), SITE(118869), t180352, uint32_t(4)); }); });
(void)({ const Value t180353 = c2_79672; invoke(t180353, NM(31), SITE(118870), nullptr, uint32_t(0)); });
(void)({ const Value t180354 = Value(function(w13197, "", 0, {}, 2)); set(c2_79672, NM(290), t180354, SITE(118871)); t180354; });
{ Finally fin_180355([&] {
(void)eraseName(c2_79672, NM(290));
(void)({ const Value t180356 = c2_79672; invoke(t180356, NM(38), SITE(118872), nullptr, uint32_t(0)); });
(void)({ const Value t180357 = hour_79679; set(self, NM(102), t180357, SITE(118873)); t180357; });
});
try {
(void)({ const Value t180359 = self; ({ const Value t180360[] = {c2_79672, Value(1200.0), Value(900.0), made(SHAPE(1935), {({ const Value t180361 = get(self, NM(53), SITE(118874)); !t180361.none() ? t180361 : Value(0.0); }), Value(((m3_79678 * z_79673) / 30.0)), Value(1.0)}), Value(function(w13198, "", 1, {c2_79672, Value(n3_79674), Value(z_79673), q2_79671, Value(high4_79676), Value(k_79677)}, 2))}; invoke(t180359, NM(2010), SITE(118875), t180360, uint32_t(5)); }); });
}
 catch (Thrown& t180358) { (void)t180358; Value e_79691 = t180358.v;
(void)({ const Value t180362 = global(NM(2281), SITE(118876)); ({ const Value t180363[] = {TX(256), get(q2_79671, NM(64), SITE(118877)), get(e_79691, NM(2597), SITE(118878))}; invoke(t180362, NM(36), SITE(118879), t180363, uint32_t(3)); }); });
} }
(void)({ const Value t180364 = get(self, NM(312), SITE(118880)); ({ const Value t180365[] = {get(self, NM(2636), SITE(118881)), get(c2_79672, NM(1498), SITE(118882)), Value(({ double t180366 = Jmod(num(get(q2_79671, NM(115), SITE(118883))), 8.0); (t180366 * G.TREE_3196); })), Value(({ double t180367 = double(i32(num(get(q2_79671, NM(115), SITE(118884)))) >> (u32(3.0) & 31)); (t180367 * G.TREE_3196); })), Value(false)}; invoke(t180364, NM(161), SITE(118885), t180365, uint32_t(5)); }); });
return undefined;
}
// lamp8 101633
Value w13266(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim12_79991 = c.fn->held_()[0]; const Value m3_79985 = c.fn->held_()[1]; const Value U2_79983 = c.fn->held_()[2]; const Value V3_79984 = c.fn->held_()[3];  Value u_80038 = c[0]; Value y_80039 = c[1]; 
if (less(dim12_79991, Value(0.05), 1)) {
(void)({ const Value t180904 = get(self, NM(258), SITE(119252)); ({ const Value t180905[] = {listed({f13259(u_80038, y_80039, Value(0.0), m3_79985, U2_79983, V3_79984), (less(u_80038, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_80038, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t180904, NM(2), SITE(119253), t180905, uint32_t(1)); }); });
}
return undefined;
}
// function 102771
Value w13290(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80146 = c[0]; Value q2_80147 = c[1]; 
return add(add(a2_80146, ({ const Value t180983 = element(G.NARROW_3314, q2_80147); !t180983.none() ? t180983 : Value(4.0); })), Value(1.4));
}
// pickup 102897
Value w13311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80274 = c[0]; Value d_80275 = c[1]; Value c2_80276 = c[2]; Value t181137 = c[3]; if (t181137.undef()) t181137 = Value(0.0); Value people9_80277 = t181137; 
(void)({ const Value t181138 = self; ({ const Value t181139[] = {X_80274, d_80275}; invoke(t181138, NM(53), SITE(119404), t181139, uint32_t(2)); }); });
Value D9_80278 = add(d_80275, Value(1.9));
(void)({ const Value t181140 = self; ({ const Value t181141[] = {X_80274, add(X_80274, Value(5.3)), d_80275, D9_80278, Value(0.45), Value(1.02), c2_80276}; invoke(t181140, NM(82), SITE(119405), t181141, uint32_t(7)); }); });
(void)({ const Value t181142 = self; ({ const Value t181143[] = {add(X_80274, Value(2.2)), add(X_80274, Value(3.9)), add(d_80275, Value(0.05)), Value((num(D9_80278) - 0.05)), Value(1.02), Value(1.1), c2_80276}; invoke(t181142, NM(82), SITE(119406), t181143, uint32_t(7)); }); });
(void)({ const Value t181144 = self; ({ const Value t181145[] = {listed({listed({add(X_80274, Value(2.2)), Value(1.1), add(d_80275, Value(0.06))}), listed({add(X_80274, Value(4.3)), Value(1.1), add(d_80275, Value(0.06))}), listed({add(X_80274, Value(3.7)), Value(1.8), add(d_80275, Value(0.16))}), listed({add(X_80274, Value(2.35)), Value(1.8), add(d_80275, Value(0.16))})}), get(G.C2_3308, NM(266), SITE(119407))}; invoke(t181144, NM(644), SITE(119408), t181145, uint32_t(2)); }); });
(void)({ const Value t181146 = self; ({ const Value t181147[] = {add(X_80274, Value(2.35)), add(X_80274, Value(3.7)), add(d_80275, Value(0.16)), Value((num(D9_80278) - 0.16)), Value(1.8), Value(1.8), c2_80276}; invoke(t181146, NM(418), SITE(119409), t181147, uint32_t(7)); }); });
(void)({ const Value t181148 = self; ({ const Value t181149[] = {add(X_80274, Value(2.2)), add(d_80275, Value(0.06)), Value((num(D9_80278) - 0.06)), Value(1.1), Value(1.8), get(G.C2_3308, NM(266), SITE(119410))}; invoke(t181148, NM(84), SITE(119411), t181149, uint32_t(6)); }); });
(void)({ const Value t181150 = self; ({ const Value t181151[] = {listed({add(X_80274, Value(1.0)), add(X_80274, Value(4.35))}), Value((num(d_80275) - 0.03)), Value(0.4)}; invoke(t181150, NM(1432), SITE(119412), t181151, uint32_t(3)); }); });
{ double i_80279 = 0.0;
for (; less(Value(i_80279), people9_80277, 0); (i_80279 = (i_80279 + 1.0))) {
(void)({ const Value t181153 = self; ({ const Value t181154[] = {({ Value t181155 = add(X_80274, Value(0.35)); add(t181155, Value((i_80279 * 0.62))); }), add(d_80275, Value(0.5)), Value(1.12), Value(1.0)}; invoke(t181153, NM(1659), SITE(119413), t181154, uint32_t(4)); }); });
} }
return undefined;
}
// nevada 105464
Value w13476(const Call& c) { (void)c;     Value R3_81329 = c[0]; 
return (truthy(get(R3_81329, NM(577), SITE(120765))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : (less(get(R3_81329, NM(1540), SITE(120764)), Value(480.0), 2) ? listed({listed({Value(480.0), Value(430.0), Value(184.0), Value(110.0)})}) : null));
}
// function 106455
Value w13689(const Call& c) { (void)c;   const Value o_82420 = c.fn->held_()[0]; const Value e_82424 = c.fn->held_()[1];  Value f3_82425 = c[0]; 
return add(({ const Value t185590[] = {f3_82425}; call(o_82420, undefined, t185590, uint32_t(1)); }), e_82424);
}
// o 106495
Value w13712(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q2_82488 = c.fn->held_()[0]; const Value z_82490 = c.fn->held_()[1]; const Value e_82495 = c.fn->held_()[2];  Value f3_82497 = c[0]; 
return add(({ const Value t185653 = self; ({ const Value t185654[] = {get(Q2_82488, NM(84), SITE(121887)), f3_82497, z_82490}; invoke(t185653, NM(394), SITE(121888), t185654, uint32_t(3)); }); }), e_82495);
}
// mesh 106935
Value w13783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82865 = c[0]; Value out10_82866 = c[1]; Value i_82867 = c[2]; 
Value V3_82868 = Value(array()); Value q2_82869 = get(self, NM(554), SITE(122451)); double a2_82870 = ({ Value t186225 = get(i_82867, NM(135), SITE(122452)); (num(t186225) * G.CHUNK_3381); }); double b_82871 = (a2_82870 + G.CHUNK_3381); Value D9_82872 = get(self, NM(862), SITE(122453)); Value put6_82875 = Value(function(w13786, "put6", 5, {D9_82872, V3_82868, self}, 2)); double H6_82876 = 6.2;
for (Walk t186226(({ const Value t186228 = ({ Arr* t186227 = array(1); spread(t186227, get(self, NM(3153), SITE(122454))); Value{t186227}; }); invoke(t186228, NM(201), SITE(122455), nullptr, uint32_t(0)); })); t186226.next();) { Value e_82901 = t186226.now();
if (f13788(get(e_82901, NM(83), SITE(122456)), a2_82870, b_82871)) {
{
Value f3_82902 = f13784(Value(({ Value t186229 = get(e_82901, NM(83), SITE(122457)); (num(t186229) - (num(get(e_82901, NM(770), SITE(122458))) / 2.0)); })), sc_82865, out10_82866); Value g_82903 = f13784(({ Value t186230 = get(e_82901, NM(83), SITE(122459)); add(t186230, Value((num(get(e_82901, NM(770), SITE(122460))) / 2.0))); }), sc_82865, out10_82866);
for (Walk t186231(listed({listed({Value(function(w13789, "", 0, {}, 2)), f3_82902, g_82903, Value((-1.0)), Value(1.0)}), listed({Value(function(w13790, "", 1, {}, 2)), g_82903, f3_82902, Value((-1.0)), Value(1.0)})})); t186231.next();) { const Value t186232 = listOf(t186231.now()); Value o_82905 = element(t186232, 0.0); Value x_82906 = element(t186232, 1.0); Value y_82907 = element(t186232, 2.0); Value m0_82908 = element(t186232, 3.0); Value m1_82909 = element(t186232, 4.0);
(void)({ const Value t186233[] = {get(e_82901, NM(193), SITE(122461)), f13785(x_82906, ({ const Value t186234[] = {x_82906}; call(o_82905, undefined, t186234, uint32_t(1)); }), Value(0.0), out10_82866), f13785(y_82907, ({ const Value t186235[] = {y_82907}; call(o_82905, undefined, t186235, uint32_t(1)); }), Value(0.0), out10_82866), f13785(y_82907, ({ const Value t186236[] = {y_82907}; call(o_82905, undefined, t186236, uint32_t(1)); }), Value(H6_82876), out10_82866), f13785(x_82906, ({ const Value t186237[] = {x_82906}; call(o_82905, undefined, t186237, uint32_t(1)); }), Value(H6_82876), out10_82866), Value(0.92), m0_82908, m1_82909}; call(put6_82875, undefined, t186233, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_82869, NM(56), SITE(122462)), TX(1410))) {
{ double x_82910 = (std::floor((num(get(q2_82869, NM(96), SITE(122463))) / 12.0)) - 1.0);
for (; ({ double t186239 = (x_82910 * 12.0); less(Value(t186239), get(q2_82869, NM(95), SITE(122464)), 3); }); (x_82910 = (x_82910 - 1.0))) {
{
double s2_82911 = (x_82910 * 12.0);
if (!f13788(Value(s2_82911), a2_82870, b_82871)) {
continue;
}
Value f3_82912 = f13784(Value(s2_82911), sc_82865, out10_82866); Value g_82913 = f13784(Value((s2_82911 + 12.0)), sc_82865, out10_82866); Value key7_82914 = add(TX(8782), Value(Jmod((Jmod(x_82910, 6.0) + 6.0), 6.0))); Value d_82915 = ({ const Value t186240 = D9_82872; ({ const Value t186241[] = {key7_82914}; invoke(t186240, NM(176), SITE(122465), t186241, uint32_t(1)); }); });
if (({ Value t186245 = ({ Value t186243; t186243 = ({ const Value t186244 = d_82915; if (t186244.none()) goto L186242; get(t186244, NM(7), SITE(122466)); }); L186242: t186243; }); equal(t186245, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t186246(listed({Value((-8.62)), add(get(f3_82912, NM(1678), SITE(122467)), Value(1.62))})); t186246.next();) { Value o_82916 = t186246.now();
(void)({ const Value t186247[] = {key7_82914, f13785(f3_82912, o_82916, add(Value(H6_82876), element(get(d_82915, NM(82), SITE(122468)), 1.0)), out10_82866), f13785(g_82913, o_82916, add(Value(H6_82876), element(get(d_82915, NM(82), SITE(122469)), 1.0)), out10_82866), f13785(g_82913, o_82916, add(Value(H6_82876), element(get(d_82915, NM(82), SITE(122470)), 3.0)), out10_82866), f13785(f3_82912, o_82916, add(Value(H6_82876), element(get(d_82915, NM(82), SITE(122471)), 3.0)), out10_82866)}; call(put6_82875, undefined, t186247, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t186248 = get(q2_82869, NM(1585), SITE(122472)); ({ const Value t186249[] = {Value(function(w13791, "", 2, {put6_82875, q2_82869, sc_82865, out10_82866, Value(a2_82870), Value(b_82871)}, 2))}; invoke(t186248, NM(21), SITE(122473), t186249, uint32_t(1)); }); });
if (equal(get(q2_82869, NM(56), SITE(122474)), TX(1761))) {
{
Value s2_82927 = (less(get(q2_82869, NM(84), SITE(122477)), Value(0.0), 1) ? Value((num(get(q2_82869, NM(95), SITE(122475))) - 9.3)) : add(get(q2_82869, NM(96), SITE(122476)), Value(9.3)));
if ((f13788(s2_82927, a2_82870, b_82871) && less(get(q2_82869, NM(84), SITE(122478)), Value(0.0), 1))) {
{
Value f3_82928 = f13784(s2_82927, sc_82865, out10_82866); double y_82929 = 7.35;
(void)({ const Value t186250[] = {TX(8783), f13785(f3_82928, Value((-6.5)), Value(y_82929), out10_82866), f13785(f3_82928, Value(1.6), Value(y_82929), out10_82866), f13785(f3_82928, Value(1.6), Value((y_82929 + 1.33)), out10_82866), f13785(f3_82928, Value((-6.5)), Value((y_82929 + 1.33)), out10_82866)}; call(put6_82875, undefined, t186250, uint32_t(5)); });
}
}
}
}
for (Walk t186251(get(self, NM(2190), SITE(122479))); t186251.next();) { Value w_82930 = t186251.now();
if (f13788(get(w_82930, NM(83), SITE(122480)), a2_82870, b_82871)) {
{
Value f3_82931 = f13784(get(w_82930, NM(83), SITE(122481)), sc_82865, out10_82866); Value d_82932 = ({ const Value t186252 = D9_82872; ({ const Value t186253[] = {get(w_82930, NM(193), SITE(122482))}; invoke(t186252, NM(176), SITE(122483), t186253, uint32_t(1)); }); });
if (({ Value t186257 = ({ Value t186255; t186255 = ({ const Value t186256 = d_82932; if (t186256.none()) goto L186254; get(t186256, NM(7), SITE(122484)); }); L186254: t186255; }); equal(t186257, ({ 0.0; undefined; })); })) {
continue;
}
const Value t186258 = listOf(f13785(f3_82931, Value((30.0 - num(get(w_82930, NM(108), SITE(122485))))), Value(0.0), out10_82866)); Value x_82933 = element(t186258, 0.0); Value z_82934 = element(t186258, 2.0); double y_82935 = ({ Value t186259 = get(f3_82931, NM(200), SITE(122486)); (num(t186259) - num(get(out10_82866, NM(8), SITE(122487)))); }); Value u_82936 = Value(function(w13793, "u", 1, {d_82932, self}, 2)); Value v_82937 = Value(function(w13794, "v", 1, {d_82932, self}, 2)); const Value t186260 = listOf(get(d_82932, NM(82), SITE(122488))); Value m0_82938 = element(t186260, 0.0); Value h0_82939 = element(t186260, 1.0); Value m1_82940 = element(t186260, 2.0); Value h1_82941 = element(t186260, 3.0);
for (Walk t186261(listed({listed({m0_82938, h0_82939}), listed({m1_82940, h0_82939}), listed({m1_82940, h1_82941}), listed({m0_82938, h0_82939}), listed({m1_82940, h1_82941}), listed({m0_82938, h1_82941})})); t186261.next();) { const Value t186262 = listOf(t186261.now()); Value m3_82944 = element(t186262, 0.0); Value h4_82945 = element(t186262, 1.0);
(void)({ const Value t186263 = V3_82868; ({ const Value t186264[] = {x_82933, add(Value(y_82935), h4_82945), z_82934, ({ const Value t186265[] = {m3_82944}; call(u_82936, undefined, t186265, uint32_t(1)); }), ({ const Value t186266[] = {h4_82945}; call(v_82937, undefined, t186266, uint32_t(1)); }), ({ const Value t186267 = m3_82944; truthy(t186267) ? t186267 : Value(0.001); }), Value(1.0)}; invoke(t186263, NM(2), SITE(122489), t186264, uint32_t(7)); }); });
}
}
}
}
return V3_82868;
}
// function 107528
Value w13824(const Call& c) { (void)c;     Value a2_83061 = c[0]; Value b_83062 = c[1]; 
return Value((num(a2_83061) - num(b_83062)));
}
// function 110616
Value w13971(const Call& c) { (void)c;   const Value out10_83523 = c.fn->held_()[0];  Value s2_83529 = c[0]; 
return made(SHAPE(2001), {s2_83529, out10_83523, null, listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())})});
}
// both 110671
Value w13978(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value a2_83595 = c.fn->held_()[0]; const Value t_83597 = c.fn->held_()[1]; const Value b_83596 = c.fn->held_()[2];  Value k_83606 = c[0]; 
Value p_83607 = ({ const Value t187784 = self; ({ const Value t187785[] = {element(element(get(get(self, NM(78), SITE(123637)), NM(372), SITE(123638)), a2_83595), k_83606)}; invoke(t187784, NM(939), SITE(123639), t187785, uint32_t(1)); }); }); Value q2_83608 = ((less(t_83597, Value(0.002), 1) && !equal(a2_83595, b_83596)) ? ({ const Value t187786 = self; ({ const Value t187787[] = {element(element(get(get(self, NM(78), SITE(123640)), NM(372), SITE(123641)), b_83596), k_83606)}; invoke(t187786, NM(939), SITE(123642), t187787, uint32_t(1)); }); }) : p_83607);
return (truthy(({ const Value t187790 = p_83607; !truthy(t187790) ? t187790 : q2_83608; })) ? ({ const Value t187788[] = {p_83607, q2_83608, t_83597}; call(G.mixc10_3575, undefined, t187788, uint32_t(3)); }) : ({ const Value t187789 = p_83607; truthy(t187789) ? t187789 : q2_83608; }));
}
// freeOf 110738
double f14004(Value X2_83717, Value z_83718, Value seen2_83685) { Globals& G = *now_; 
double k2_83719 = 1.0;
for (Walk t188258(seen2_83685); t188258.next();) { Value g_83720 = t188258.now();
(void)(k2_83719 = ({ double t188264 = k2_83719; Jmin(t188264, ({ Value t188262 = ({ const Value t188259[] = {Value((num(get(g_83720, NM(77), SITE(124088))) - num(X2_83717))), Value(150.0), Value(230.0)}; call(G.ease_225, undefined, t188259, uint32_t(3)); }); Value t188263 = ({ const Value t188260[] = {Value((num(X2_83717) - num(get(g_83720, NM(77), SITE(124089))))), Value(14.0), Value(50.0)}; call(G.ease_225, undefined, t188260, uint32_t(3)); }); Jmax(Jmax(num(t188262), num(t188263)), num(({ const Value t188261[] = {z_83718, add(get(g_83720, NM(108), SITE(124090)), Value(36.0)), add(get(g_83720, NM(108), SITE(124091)), Value(70.0))}; call(G.ease_225, undefined, t188261, uint32_t(3)); }))); })); }));
}
return k2_83719;
}
// function 110944
Value w14040(const Call& c) { (void)c;   const Value X2_83876 = c.fn->held_()[0]; const Value r_83877 = c.fn->held_()[1];  Value q2_83880 = c[0]; 
return Value((less(X2_83876, Value((num(get(q2_83880, NM(77), SITE(124253))) - num(r_83877))), 1) && less(X2_83876, add(get(q2_83880, NM(75), SITE(124254)), r_83877), 0)));
}
// W8 111308
Value f14119(Value X_84257, double k_84258, Value side7_84156) { 
return listed({Value(Jmod(num(X_84257), 4000.0)), Value((num(side7_84156) * (3.0 + (3.4 * k_84258))))});
}
// function 111501
Value w14153(const Call& c) { (void)c;     Value p_84517 = c[0]; Value q2_84518 = c[1]; 
return Value(({ Value t189540 = element(p_84517, 0.0); (num(t189540) - num(element(q2_84518, 0.0))); }));
}
// nose 115365
Value w14425(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85759 = c[0]; 
(void)({ Value t193109 = ({ const Value t193108[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3627, undefined, t193108, uint32_t(4)); }); f4565(P14_85759, t193109, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t193110 = P14_85759; ({ const Value t193111[] = {TX(1857), ({ const Value t193112[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_3627, undefined, t193112, uint32_t(4)); })}; invoke(t193110, NM(257), SITE(127910), t193111, uint32_t(2)); }); });
Value d_85760 = ({ const Value t193113[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t193113, uint32_t(7)); });
(void)({ const Value t193114[] = {P14_85759, d_85760, Value(72.0), Value(86.0)}; call(G.hole2_3653, undefined, t193114, uint32_t(4)); });
(void)({ const Value t193115[] = {P14_85759, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(2549), Value(0.7), Value(1.6)}; call(G.slats_3652, undefined, t193115, uint32_t(9)); });
(void)({ const Value t193116 = P14_85759; ({ const Value t193117[] = {({ const Value t193118[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov_3629, undefined, t193118, uint32_t(4)); }), TX(1424)}; invoke(t193116, NM(96), SITE(127911), t193117, uint32_t(2)); }); });
(void)f4577(P14_85759, 66.0, 42.0, 3.8);
return undefined;
}
// lid 115589
Value w14442(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85797 = c[0]; 
for (Walk t193349(listed({Value(98.0), Value(128.0), Value(158.0)})); t193349.next();) { Value y_85798 = t193349.now();
{
(void)({ const Value t193350 = P14_85797; ({ const Value t193351[] = {({ const Value t193352[] = {Value((-122.0)), y_85798, Value(122.0), add(y_85798, Value(5.0))}; call(G.bx_3628, undefined, t193352, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193350, NM(181), SITE(127979), t193351, uint32_t(2)); }); });
}
}
return undefined;
}
// lid 115663
Value w14446(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85813 = c[0]; 
(void)({ const Value t193471 = P14_85813; ({ const Value t193472[] = {({ const Value t193473[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3628, undefined, t193473, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t193471, NM(181), SITE(128016), t193472, uint32_t(3)); }); });
(void)({ const Value t193474 = P14_85813; ({ const Value t193475[] = {({ const Value t193476[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3628, undefined, t193476, uint32_t(4)); }), TX(2562), Value(0.6)}; invoke(t193474, NM(181), SITE(128017), t193475, uint32_t(3)); }); });
return undefined;
}
// TR 116140
Value w14487(const Call& c) { Globals& G = *now_; (void)c;     Value t193958 = c[0]; if (t193958.undef()) t193958 = Value(127.5); Value x_85882 = t193958; Value t193959 = c[1]; if (t193959.undef()) t193959 = Value(400.0); Value h4_85883 = t193959; Value t193960 = c[2]; if (t193960.undef()) t193960 = Value(118.0); Value y_85884 = t193960; Value t193961 = c[3]; if (t193961.undef()) t193961 = Value(3.0); Value r_85885 = t193961; 
return ({ const Value t193962[] = {listed({Value((num(x_85882) - 2.0)), y_85884}), listed({x_85882, add(y_85884, Value(2.0)), Value(2.0)}), listed({x_85882, Value((num(h4_85883) - 2.0)), r_85885}), listed({Value((num(x_85882) - 4.0)), h4_85883, r_85885}), listed({Value(0.0), h4_85883})}; call(G.sec_3631, undefined, t193962, uint32_t(5)); });
}
// nose 116246
Value w14498(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85909 = c[0]; 
(void)({ const Value t194069 = P14_85909; ({ const Value t194070[] = {({ const Value t194071[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3629, undefined, t194071, uint32_t(4)); }), Value(0.8), TX(2505), Value(0.5)}; invoke(t194069, NM(183), SITE(128174), t194070, uint32_t(4)); }); });
(void)({ const Value t194072 = P14_85909; ({ const Value t194073[] = {({ const Value t194074[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx_3628, undefined, t194074, uint32_t(4)); }), TX(2510)}; invoke(t194072, NM(96), SITE(128175), t194073, uint32_t(2)); }); });
return undefined;
}
// first 116577
Value w14519(const Call& c) { (void)c;     Value P14_85951 = c[0]; Value back5_85952 = c[1]; 
Value d_85953 = TX(8988);
if (truthy(back5_85952)) {
{
(void)({ const Value t194288 = P14_85951; ({ const Value t194289[] = {d_85953, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t194288, NM(181), SITE(128240), t194289, uint32_t(2)); }); });
(void)({ const Value t194290 = P14_85951; ({ const Value t194291[] = {d_85953, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t194290, NM(236), SITE(128241), t194291, uint32_t(4)); }); });
}
}
return undefined;
}
// bars2 117609
Value w14602(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86191 = c[0]; Value y_86192 = c[1]; Value w_86193 = c[2]; Value t195473 = c[3]; if (t195473.undef()) t195473 = Value(118.0); Value m3_86194 = t195473; 
(void)({ const Value t195474 = P14_86191; ({ const Value t195475[] = {glue({TX(1643), Value((-num(w_86193))), TX(1), y_86192, TX(9058), Value((num(y_86192) - 3.0)), TX(9059), Value((num(y_86192) - 3.0)), TX(2502), w_86193, TX(1), y_86192}), Value(3.0), TX(2510), Value(1.0)}; invoke(t195474, NM(183), SITE(128626), t195475, uint32_t(4)); }); });
if (truthy(m3_86194)) {
{
(void)({ const Value t195476 = P14_86191; ({ const Value t195477[] = {glue({TX(1643), Value((num(w_86193) * 0.74)), TX(1), y_86192, TX(2502), Value((num(w_86193) * 0.92)), TX(1), Value((num(m3_86194) - 4.0))}), Value(1.6), TX(2510), Value(1.0)}; invoke(t195476, NM(1805), SITE(128627), t195477, uint32_t(4)); }); });
(void)({ const Value t195478 = P14_86191; ({ const Value t195479[] = {({ const Value t195480[] = {Value((num(w_86193) * 0.98)), m3_86194, Value(6.4), Value(4.4)}; call(G.ov_3629, undefined, t195480, uint32_t(4)); }), TX(2510)}; invoke(t195478, NM(96), SITE(128628), t195479, uint32_t(2)); }); });
}
}
return undefined;
}
// nose 118015
Value w14619(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86251 = c[0]; 
Value c2_86252 = ({ const Value t196105[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_3627, undefined, t196105, uint32_t(6)); });
(void)({ const Value t196106 = P14_86251; ({ const Value t196107[] = {({ const Value t196108[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3627, undefined, t196108, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t196106, NM(181), SITE(128848), t196107, uint32_t(2)); }); });
(void)({ const Value t196109 = P14_86251; ({ const Value t196110[] = {c2_86252, TX(1446)}; invoke(t196109, NM(181), SITE(128849), t196110, uint32_t(2)); }); });
(void)({ const Value t196111 = P14_86251; ({ const Value t196112[] = {c2_86252, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_3636, Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t196111, NM(236), SITE(128850), t196112, uint32_t(4)); }); });
(void)({ const Value t196113 = P14_86251; ({ const Value t196114[] = {c2_86252, Value(0.6), TX(2505), Value(0.7)}; invoke(t196113, NM(183), SITE(128851), t196114, uint32_t(4)); }); });
(void)({ Value t196115 = listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}); f4585(P14_86251, t196115, TX(9), made(SHAPE(2053), {Value(128.0), Value(33.0), Value(0.8)})); });
Value h4_86253 = ({ const Value t196116[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_3630, undefined, t196116, uint32_t(7)); });
(void)({ const Value t196117 = P14_86251; ({ const Value t196118[] = {h4_86253, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.3), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t196117, NM(236), SITE(128852), t196118, uint32_t(4)); }); });
(void)({ const Value t196119 = P14_86251; ({ const Value t196120[] = {h4_86253, Value(0.5), TX(2505), Value(0.6)}; invoke(t196119, NM(183), SITE(128853), t196120, uint32_t(4)); }); });
(void)({ Value t196122 = ({ const Value t196121[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_3627, undefined, t196121, uint32_t(4)); }); f4565(P14_86251, t196122, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t196123 = P14_86251; ({ const Value t196124[] = {TX(1857), ({ const Value t196125[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_3627, undefined, t196125, uint32_t(4)); })}; invoke(t196123, NM(257), SITE(128854), t196124, uint32_t(2)); }); });
Value g_86254 = ({ const Value t196126[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan2_3630, undefined, t196126, uint32_t(5)); });
(void)({ const Value t196127[] = {P14_86251, g_86254, Value(63.0), Value(78.0)}; call(G.hole2_3653, undefined, t196127, uint32_t(4)); });
(void)({ const Value t196128[] = {P14_86251, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(1423), Value(0.9), Value(1.8)}; call(G.slats_3652, undefined, t196128, uint32_t(9)); });
(void)({ const Value t196129 = P14_86251; ({ const Value t196130[] = {g_86254, Value(1.0), TX(1423), Value(0.9)}; invoke(t196129, NM(183), SITE(128855), t196130, uint32_t(4)); }); });
(void)({ const Value t196131[] = {P14_86251, Value(40.0), Value(56.0), TX(1423), Value(87.0), Value(82.0)}; call(G.bump2_6676, undefined, t196131, uint32_t(6)); });
(void)({ const Value t196132[] = {P14_86251, Value(48.0), TX(39)}; call(G.plate4_6677, undefined, t196132, uint32_t(3)); });
(void)({ const Value t196133 = P14_86251; ({ const Value t196134[] = {({ const Value t196135[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx_3628, undefined, t196135, uint32_t(5)); }), TX(2562)}; invoke(t196133, NM(181), SITE(128856), t196134, uint32_t(2)); }); });
(void)({ const Value t196136 = P14_86251; ({ const Value t196137[] = {({ const Value t196138[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx_3628, undefined, t196138, uint32_t(5)); }), TX(1446)}; invoke(t196136, NM(181), SITE(128857), t196137, uint32_t(2)); }); });
return undefined;
}
// nose 118236
Value w14636(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86290 = c[0]; 
(void)f4615(P14_86290, Value(1.0));
(void)({ const Value t196337[] = {P14_86290, TX(180), ({ const Value t196338[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3628, undefined, t196338, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196337, uint32_t(3)); });
(void)({ const Value t196339[] = {P14_86290, TX(1857), ({ const Value t196340[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3628, undefined, t196340, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196339, uint32_t(3)); });
return undefined;
}
// back 118506
Value w14660(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86347 = c[0]; 
for (Walk t196595(listed({Value((-34.0)), Value(34.0)})); t196595.next();) { Value x_86349 = t196595.now();
{
(void)f4613(P14_86347, x_86349, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t196596 = P14_86347; ({ const Value t196597[] = {({ const Value t196598[] = {Value((num(x_86349) - 25.0)), Value(72.0), add(x_86349, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3628, undefined, t196598, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t196596, NM(181), SITE(128999), t196597, uint32_t(2)); }); });
{ double i_86350 = 0.0;
for (; (i_86350 < 5.0); (i_86350 = (i_86350 + 1.0))) {
(void)({ const Value t196600 = P14_86347; ({ const Value t196601[] = {glue({TX(1643), Value((num(x_86349) - 23.0)), TX(1), Value((80.0 + (i_86350 * 9.0))), TX(2502), add(x_86349, Value(23.0)), TX(1), Value((80.0 + (i_86350 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t196600, NM(183), SITE(129000), t196601, uint32_t(4)); }); });
} }
(void)({ const Value t196602 = P14_86347; ({ const Value t196603[] = {({ const Value t196604[] = {Value((num(x_86349) - 25.0)), Value(72.0), add(x_86349, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3628, undefined, t196604, uint32_t(5)); }), Value(2.2), TX(2549), Value(1.0)}; invoke(t196602, NM(183), SITE(129001), t196603, uint32_t(4)); }); });
}
}
Value t_86348 = ({ const Value t196605[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx_3628, undefined, t196605, uint32_t(5)); });
(void)({ const Value t196606 = P14_86347; ({ const Value t196607[] = {t_86348, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t196606, NM(181), SITE(129002), t196607, uint32_t(2)); }); });
(void)({ const Value t196608 = P14_86347; ({ const Value t196609[] = {t_86348, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t196608, NM(236), SITE(129003), t196609, uint32_t(4)); }); });
for (Walk t196610(listed({Value((-20.0)), Value(18.0)})); t196610.next();) { Value x_86351 = t196610.now();
(void)({ const Value t196611 = P14_86347; ({ const Value t196612[] = {glue({TX(1643), x_86351, TX(9137), add(x_86351, Value(3.0)), TX(9138)}), Value(0.6), TX(1424), Value(0.4)}; invoke(t196611, NM(183), SITE(129004), t196612, uint32_t(4)); }); });
}
(void)({ const Value t196613 = P14_86347; ({ const Value t196614[] = {t_86348, Value(0.6), TX(1424), Value(0.7)}; invoke(t196613, NM(183), SITE(129005), t196614, uint32_t(4)); }); });
(void)({ const Value t196615[] = {P14_86347, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(9031), Value(false), Value(2.0)}; call(G.lam_6673, undefined, t196615, uint32_t(5)); });
(void)({ const Value t196616 = P14_86347; ({ const Value t196617[] = {({ const Value t196618[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx_3628, undefined, t196618, uint32_t(5)); }), TX(2562), Value(0.9)}; invoke(t196616, NM(181), SITE(129006), t196617, uint32_t(3)); }); });
return undefined;
}
// D9 121105
double f14783(Value p_86987, Value q2_86988) { 
return ({ const double t201511 = ({ double t201510 = ({ Value t201508 = element(p_86987, 0.0); (num(t201508) - num(element(q2_86988, 0.0))); }); Jhypot(t201510, ({ Value t201509 = element(p_86987, 1.0); (num(t201509) - num(element(q2_86988, 1.0))); })); }); truthy(t201511) ? t201511 : 0.000001; });
}
// front 122106
Value w14840(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87299 = c[0]; 
(void)({ const Value t203573 = P14_87299; ({ const Value t203574[] = {({ const Value t203575[] = {TX(10439)}; call(G.half2_3782, undefined, t203575, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2510)})})}; invoke(t203573, NM(236), SITE(131366), t203574, uint32_t(4)); }); });
(void)({ const Value t203576 = P14_87299; ({ const Value t203577[] = {({ const Value t203578[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box6_3787, undefined, t203578, uint32_t(4)); }), TX(1424)}; invoke(t203576, NM(181), SITE(131367), t203577, uint32_t(2)); }); });
(void)({ const Value t203579 = P14_87299; ({ const Value t203580[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t203579, NM(539), SITE(131368), t203580, uint32_t(3)); }); });
(void)({ const Value t203581[] = {P14_87299, ({ const Value t203582[] = {G.E58f_3820}; call(G.half2_3782, undefined, t203582, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint2_3789, undefined, t203581, uint32_t(6)); });
(void)({ const Value t203583[] = {P14_87299, ({ const Value t203584[] = {TX(10440)}; call(G.half2_3782, undefined, t203584, uint32_t(1)); }), ({ const Value t203585[] = {TX(10441)}; call(G.half2_3782, undefined, t203585, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane5_3791, undefined, t203583, uint32_t(5)); });
(void)({ const Value t203586 = P14_87299; ({ const Value t203587[] = {({ const Value t203588[] = {TX(10442)}; call(G.shut_3784, undefined, t203588, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t203586, NM(96), SITE(131369), t203587, uint32_t(3)); }); });
(void)({ const Value t203589 = P14_87299; ({ const Value t203590[] = {({ const Value t203591[] = {Value((-10.4)), Value(117.0), Value(20.8), Value(6.4), Value(2.0)}; call(G.box6_3787, undefined, t203591, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t203589, NM(181), SITE(131370), t203590, uint32_t(3)); }); });
(void)({ const Value t203592 = P14_87299; ({ const Value t203593[] = {({ const Value t203594[] = {TX(10443)}; call(G.run4_3785, undefined, t203594, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203592, NM(183), SITE(131371), t203593, uint32_t(4)); }); });
(void)({ const Value t203595 = P14_87299; ({ const Value t203596[] = {({ const Value t203597[] = {TX(10444)}; call(G.run4_3785, undefined, t203597, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203595, NM(183), SITE(131372), t203596, uint32_t(4)); }); });
(void)({ const Value t203598 = P14_87299; ({ const Value t203599[] = {({ const Value t203600[] = {TX(10445)}; call(G.half2_3782, undefined, t203600, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t203598, NM(236), SITE(131373), t203599, uint32_t(4)); }); });
(void)({ const Value t203601 = P14_87299; ({ const Value t203602[] = {({ const Value t203603[] = {TX(10446)}; call(G.run4_3785, undefined, t203603, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t203601, NM(1805), SITE(131374), t203602, uint32_t(4)); }); });
(void)({ const Value t203604 = P14_87299; ({ const Value t203605[] = {({ const Value t203606[] = {TX(10447)}; call(G.shut_3784, undefined, t203606, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203604, NM(1806), SITE(131375), t203605, uint32_t(4)); }); });
(void)({ const Value t203607 = P14_87299; ({ const Value t203608[] = {({ const Value t203609[] = {TX(10448)}; call(G.arch2_3783, undefined, t203609, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t203607, NM(183), SITE(131376), t203608, uint32_t(4)); }); });
(void)({ const Value t203610 = P14_87299; ({ const Value t203611[] = {({ const Value t203612[] = {TX(10449)}; call(G.half2_3782, undefined, t203612, uint32_t(1)); }), TX(1424)}; invoke(t203610, NM(181), SITE(131377), t203611, uint32_t(2)); }); });
for (Walk t203613(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t203613.next();) { Value y_87300 = t203613.now();
(void)({ const Value t203614 = P14_87299; ({ const Value t203615[] = {({ const Value t203616[] = {glue({TX(9429), y_87300, TX(9208), Value((36.0 + ((num(y_87300) - 56.0) * 0.2))), TX(1), y_87300, TX(9208), Value((36.2 + ((num(y_87300) - 56.0) * 0.2))), TX(1), add(y_87300, Value(1.7)), TX(9430), add(y_87300, Value(1.7)), TX(1396)})}; call(G.half2_3782, undefined, t203616, uint32_t(1)); }), y_87300, add(y_87300, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t203614, NM(236), SITE(131378), t203615, uint32_t(4)); }); });
}
(void)({ const Value t203617 = P14_87299; ({ const Value t203618[] = {({ const Value t203619[] = {TX(10450)}; call(G.shut_3784, undefined, t203619, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t203617, NM(96), SITE(131379), t203618, uint32_t(3)); }); });
(void)({ const Value t203620 = P14_87299; ({ const Value t203621[] = {TX(180), ({ const Value t203622[] = {TX(10451)}; call(G.shut_3784, undefined, t203622, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t203620, NM(257), SITE(131380), t203621, uint32_t(3)); }); });
(void)({ const Value t203623 = P14_87299; ({ const Value t203624[] = {({ const Value t203625[] = {TX(10451)}; call(G.shut_3784, undefined, t203625, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t203623, NM(1806), SITE(131381), t203624, uint32_t(4)); }); });
for (Walk t203626(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t203626.next();) { Value x_87301 = t203626.now();
(void)({ const Value t203627 = P14_87299; ({ const Value t203628[] = {glue({TX(1643), x_87301, TX(10452)}), Value(0.25), TX(2510), Value(0.45)}; invoke(t203627, NM(1805), SITE(131382), t203628, uint32_t(4)); }); });
}
(void)({ const Value t203629 = P14_87299; ({ const Value t203630[] = {({ const Value t203631[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov2_3786, undefined, t203631, uint32_t(3)); }), Value(0.35), TX(2510), Value(0.4)}; invoke(t203629, NM(1805), SITE(131383), t203630, uint32_t(4)); }); });
(void)({ const Value t203632 = P14_87299; ({ const Value t203633[] = {TX(1857), ({ const Value t203634[] = {TX(10453)}; call(G.shut_3784, undefined, t203634, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t203632, NM(257), SITE(131384), t203633, uint32_t(3)); }); });
(void)({ const Value t203635 = P14_87299; ({ const Value t203636[] = {({ const Value t203637[] = {TX(10454)}; call(G.shut_3784, undefined, t203637, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t203635, NM(96), SITE(131385), t203636, uint32_t(2)); }); });
(void)({ const Value t203638 = P14_87299; ({ const Value t203639[] = {({ const Value t203640[] = {TX(10455)}; call(G.half2_3782, undefined, t203640, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t203638, NM(236), SITE(131386), t203639, uint32_t(4)); }); });
(void)({ const Value t203641 = P14_87299; ({ const Value t203642[] = {({ const Value t203643[] = {TX(10456)}; call(G.arch2_3783, undefined, t203643, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t203641, NM(183), SITE(131387), t203642, uint32_t(4)); }); });
(void)({ const Value t203644 = P14_87299; ({ const Value t203645[] = {({ const Value t203646[] = {TX(10457)}; call(G.arch2_3783, undefined, t203646, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t203644, NM(183), SITE(131388), t203645, uint32_t(4)); }); });
(void)({ const Value t203647 = P14_87299; ({ const Value t203648[] = {({ const Value t203649[] = {TX(10458)}; call(G.half2_3782, undefined, t203649, uint32_t(1)); }), TX(1424)}; invoke(t203647, NM(181), SITE(131389), t203648, uint32_t(2)); }); });
for (Walk t203650(listed({Value(37.0), Value(39.6)})); t203650.next();) { Value y_87302 = t203650.now();
(void)({ const Value t203651 = P14_87299; ({ const Value t203652[] = {glue({TX(10459), y_87302, TX(10460)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t203651, NM(183), SITE(131390), t203652, uint32_t(4)); }); });
}
(void)({ const Value t203653 = P14_87299; ({ const Value t203654[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t203653, NM(573), SITE(131391), t203654, uint32_t(4)); }); });
(void)({ const Value t203655 = P14_87299; ({ const Value t203656[] = {({ const Value t203657[] = {TX(10461)}; call(G.half2_3782, undefined, t203657, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(0.5), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t203655, NM(236), SITE(131392), t203656, uint32_t(4)); }); });
(void)({ const Value t203658 = P14_87299; ({ const Value t203659[] = {({ const Value t203660[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box6_3787, undefined, t203660, uint32_t(5)); }), TX(1424)}; invoke(t203658, NM(96), SITE(131393), t203659, uint32_t(2)); }); });
(void)({ const Value t203661 = P14_87299; ({ const Value t203662[] = {({ const Value t203663[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_3787, undefined, t203663, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t203661, NM(96), SITE(131394), t203662, uint32_t(2)); }); });
(void)({ const Value t203664 = P14_87299; ({ const Value t203665[] = {({ const Value t203666[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_3787, undefined, t203666, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t203664, NM(1806), SITE(131395), t203665, uint32_t(4)); }); });
for (Walk t203667(listed({Value(52.0), Value(56.0), Value(60.0)})); t203667.next();) { Value x_87303 = t203667.now();
(void)({ const Value t203668 = P14_87299; ({ const Value t203669[] = {glue({TX(1643), x_87303, TX(10462)}), Value(0.25), TX(2510), Value(0.5)}; invoke(t203668, NM(1805), SITE(131396), t203669, uint32_t(4)); }); });
}
(void)({ const Value t203670 = P14_87299; ({ const Value t203671[] = {({ const Value t203672[] = {TX(10463)}; call(G.run4_3785, undefined, t203672, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203670, NM(1805), SITE(131397), t203671, uint32_t(4)); }); });
return undefined;
}
// draw 122620
Value w14861(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87371 = c[0]; 
Value c2_87372 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t204702[] = {P14_87371, Value(7.0), Value(26.0)}; call(G.stalks_3796, undefined, t204702, uint32_t(3)); });
(void)({ const Value t204703 = P14_87371; ({ const Value t204704[] = {({ const Value t204705[] = {TX(10670)}; call(G.half2_3782, undefined, t204705, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t204703, NM(236), SITE(131731), t204704, uint32_t(4)); }); });
(void)({ const Value t204706 = P14_87371; ({ const Value t204707[] = {({ const Value t204708[] = {TX(10671)}; call(G.arch2_3783, undefined, t204708, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t204706, NM(183), SITE(131732), t204707, uint32_t(4)); }); });
(void)({ const Value t204709 = P14_87371; ({ const Value t204710[] = {({ const Value t204711[] = {TX(10672)}; call(G.arch2_3783, undefined, t204711, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t204709, NM(183), SITE(131733), t204710, uint32_t(4)); }); });
for (Walk t204712(listed({Value((-1.0)), Value(1.0)})); t204712.next();) { Value k_87373 = t204712.now();
{
Value d_87374 = ({ const Value t204713[] = {glue({Value((3.0 * num(k_87373))), TX(10673), Value((9.0 * num(k_87373))), TX(10673), Value((15.4 * num(k_87373))), TX(10674), Value((12.6 * num(k_87373))), TX(10675), Value((7.0 * num(k_87373))), TX(10676)})}; call(G.shut_3784, undefined, t204713, uint32_t(1)); });
(void)({ const Value t204714 = P14_87371; ({ const Value t204715[] = {d_87374, c2_87372}; invoke(t204714, NM(181), SITE(131734), t204715, uint32_t(2)); }); });
(void)({ const Value t204716 = P14_87371; ({ const Value t204717[] = {d_87374, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t204716, NM(236), SITE(131735), t204717, uint32_t(4)); }); });
(void)({ const Value t204718 = P14_87371; ({ const Value t204719[] = {d_87374, Value(0.3), TX(1424), Value(0.5)}; invoke(t204718, NM(183), SITE(131736), t204719, uint32_t(4)); }); });
}
}
(void)({ const Value t204720[] = {P14_87371, Value(19.4), Value(2.3), c2_87372}; call(G.rim2_3793, undefined, t204720, uint32_t(4)); });
(void)({ const Value t204721 = P14_87371; ({ const Value t204722[] = {({ const Value t204723[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov2_3786, undefined, t204723, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t204721, NM(183), SITE(131737), t204722, uint32_t(4)); }); });
return undefined;
}
// oil 126832
Value w15039(const Call& c) { (void)c;     Value t_88387 = c[0]; 
return Value(less(({ const Value t212020 = get(t_88387, NM(2481), SITE(134519)); truthy(t212020) ? t212020 : Value(0.0); }), Value(0.7), 0));
}
// at14 130795
Value f15230(Value l_89643, Value X_89639, Value L3_89638) { 
return add(add(TX(1643), ({ const Value t219280 = ({ const Value t219278 = l_89643; ({ const Value t219279[] = {Value(function(w15231, "", 1, {X_89639, L3_89638}, 2))}; invoke(t219278, NM(16), SITE(137053), t219279, uint32_t(1)); }); }); ({ const Value t219281[] = {TX(2502)}; invoke(t219280, NM(17), SITE(137054), t219281, uint32_t(1)); }); })), TX(2503));
}
// function 131111
Value w15289(const Call& c) { Globals& G = *now_; (void)c;   const Value e_89877 = c.fn->held_()[0];  Value i_89882 = c[0]; 
return ({ const Value t219711[] = {get(e_89877, NM(221), SITE(137207)), element(get(e_89877, NM(183), SITE(137208)), i_89882), get(e_89877, NM(554), SITE(137209))}; call(G.add9_3975, undefined, t219711, uint32_t(3)); });
}
// back5 131645
Value f15361(Value k_90125, Value s2_90126) { 
if (!truthy(k_90125)) {
return s2_90126;
}
if (truthy(s2_90126)) {
{
(void)({ const Value t220258 = k_90125; invoke(t220258, NM(3260), SITE(137759), nullptr, uint32_t(0)); });
return s2_90126;
}
}
(void)({ const Value t220260 = ({ const Value t220259 = null; set(k_90125, NM(3263), t220259, SITE(137760)); t220259; }); set(k_90125, NM(3259), t220260, SITE(137761)); t220260; });
(void)({ const Value t220261 = k_90125; ({ const Value t220262[] = {made(SHAPE(2130), {Value(1.0)})}; invoke(t220261, NM(2585), SITE(137762), t220262, uint32_t(1)); }); });
return k_90125;
}
// function 133048
Value w15482(const Call& c) { (void)c;   const Value from3_90896 = c.fn->held_()[0]; const Value to_90897 = c.fn->held_()[1];  Value q2_90912 = c[0]; 
return Value((less(add(get(q2_90912, NM(77), SITE(139407)), Value(100.0)), from3_90896, 1) && less(get(q2_90912, NM(77), SITE(139408)), to_90897, 0)));
}
// constructor 133480
Value w15525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t222968 = ({ const Value t222967[] = {Value(60000.0)}; construct(global(NM(510), SITE(140135)), t222967, uint32_t(1)); }); set(self, NM(95), t222968, SITE(140136)); t222968; });
(void)({ const double t222969 = 0.0; set(self, NM(115), Value(t222969), SITE(140137)); t222969; });
(void)({ const Value t222970 = construct(global(NM(396), SITE(140138)), nullptr, uint32_t(0)); set(self, NM(857), t222970, SITE(140139)); t222970; });
return self;
}
// function 134972
Value w15676(const Call& c) { (void)c;     const Value t225234 = listOf(c[0]); Value b_92051 = element(t225234, 0.0); Value h4_92052 = element(t225234, 1.0); Value i_92053 = c[1]; 
return listed({b_92051, h4_92052, Value(false), i_92053});
}
// also 135593
Value w15729(const Call& c) { (void)c;     Value P14_92281 = c[0]; Value near13_92282 = c[1]; Value far7_92283 = c[2]; 
Value b_92284 = ({ const Value t226105 = far7_92283; ({ const Value t226106[] = {TX(13542)}; invoke(t226105, NM(221), SITE(142476), t226106, uint32_t(1)); }); });
(void)({ const Value t226107 = P14_92281; ({ const Value t226108[] = {b_92284, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t226107, NM(181), SITE(142477), t226108, uint32_t(2)); }); });
(void)({ const Value t226109 = P14_92281; ({ const Value t226110[] = {b_92284, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), TX(1424), Value(0.15)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t226109, NM(236), SITE(142478), t226110, uint32_t(4)); }); });
(void)({ const Value t226111 = P14_92281; ({ const Value t226112[] = {b_92284, Value(0.4), TX(1424), Value(0.8)}; invoke(t226111, NM(183), SITE(142479), t226112, uint32_t(4)); }); });
for (Walk t226113(listed({Value(67.0), Value(77.0)})); t226113.next();) { Value u_92285 = t226113.now();
(void)({ const Value t226114 = P14_92281; ({ const Value t226115[] = {({ const Value t226116 = far7_92283; ({ const Value t226117[] = {listed({listed({u_92285, Value((-37.6))}), listed({u_92285, Value((-49.4))})}), Value(false)}; invoke(t226116, NM(221), SITE(142480), t226117, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t226114, NM(183), SITE(142481), t226115, uint32_t(4)); }); });
}
return undefined;
}
// door 136109
Value w15767(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92398 = c[0]; 
(void)({ const Value t226768 = D9_92398; ({ const Value t226769[] = {({ const Value t226770 = D9_92398; ({ const Value t226771[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t226770, NM(15), SITE(142790), t226771, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t226768, NM(181), SITE(142791), t226769, uint32_t(4)); }); });
(void)({ const Value t226772 = D9_92398; ({ const Value t226773[] = {({ const Value t226774 = D9_92398; ({ const Value t226775[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t226774, NM(15), SITE(142792), t226775, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.25)})}), Value(2.0)}; invoke(t226772, NM(236), SITE(142793), t226773, uint32_t(3)); }); });
(void)({ const Value t226776 = D9_92398; ({ const Value t226777[] = {({ const Value t226778 = D9_92398; ({ const Value t226779[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t226778, NM(15), SITE(142794), t226779, uint32_t(4)); }); }), G.BLACK21_4139, Value(1.0), Value(2.0)}; invoke(t226776, NM(181), SITE(142795), t226777, uint32_t(4)); }); });
for (Walk t226780(listed({Value(8.8), Value(10.6), Value(12.4)})); t226780.next();) { Value h4_92399 = t226780.now();
(void)({ const Value t226781 = D9_92398; ({ const Value t226782[] = {listed({listed({Value(6.4), h4_92399}), listed({Value(13.6), h4_92399})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t226781, NM(183), SITE(142796), t226782, uint32_t(5)); }); });
}
(void)({ const Value t226783 = D9_92398; ({ const Value t226784[] = {({ const Value t226785 = D9_92398; ({ const Value t226786[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t226785, NM(15), SITE(142797), t226786, uint32_t(4)); }); }), TX(2549)}; invoke(t226783, NM(181), SITE(142798), t226784, uint32_t(2)); }); });
(void)({ const Value t226787 = D9_92398; ({ const Value t226788[] = {({ const Value t226789 = D9_92398; ({ const Value t226790[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t226789, NM(15), SITE(142799), t226790, uint32_t(4)); }); }), TX(1424)}; invoke(t226787, NM(181), SITE(142800), t226788, uint32_t(2)); }); });
(void)({ const Value t226791 = D9_92398; ({ const Value t226792[] = {({ const Value t226793 = D9_92398; ({ const Value t226794[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t226793, NM(82), SITE(142801), t226794, uint32_t(5)); }); }), TX(1423), Value(0.9), Value(1.2)}; invoke(t226791, NM(181), SITE(142802), t226792, uint32_t(4)); }); });
(void)({ const Value t226795 = D9_92398; ({ const Value t226796[] = {TX(13633), G.BLACK21_4139, Value(1.0), Value(5.0)}; invoke(t226795, NM(181), SITE(142803), t226796, uint32_t(4)); }); });
(void)({ const Value t226797 = D9_92398; ({ const Value t226798[] = {TX(13634), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t226797, NM(183), SITE(142804), t226798, uint32_t(5)); }); });
(void)({ const Value t226799 = D9_92398; ({ const Value t226800[] = {({ const Value t226801 = D9_92398; ({ const Value t226802[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t226801, NM(82), SITE(142805), t226802, uint32_t(5)); }); }), TX(1424), Value(0.85), Value(5.4)}; invoke(t226799, NM(181), SITE(142806), t226800, uint32_t(4)); }); });
(void)({ const Value t226803 = D9_92398; ({ const Value t226804[] = {TX(13635), Value(0.4), TX(1424), Value(0.6)}; invoke(t226803, NM(183), SITE(142807), t226804, uint32_t(4)); }); });
(void)({ const Value t226805[] = {D9_92398, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_4140, undefined, t226805, uint32_t(4)); });
return undefined;
}
// aside4 136620
Value w15796(const Call& c) { Globals& G = *now_; (void)c;     Value i_92489 = c[0]; Value box10_92490 = c[1]; Value k_92491 = c[2]; 
Value E2_92492 = element(G.ENDS_3971, i_92489); Value C5_92493 = ({ Value t227386; t227386 = ({ const Value t227387 = E2_92492; if (t227387.none()) goto L227385; get(t227387, NM(1451), SITE(143102)); }); L227385: t227386; });
if (truthy(({ const Value t227389 = ({ const bool t227388 = !truthy(C5_92493); t227388 ? Value(t227388) : get(E2_92492, NM(637), SITE(143103)); }); truthy(t227389) ? t227389 : Value(equal(get(C5_92493, NM(84), SITE(143104)), TX(1421))); }))) {
return Value(0.0);
}
double s2_92494 = (equal(get(C5_92493, NM(84), SITE(143105)), TX(9)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t227390[] = {box10_92490}; call(G.upright2_4156, undefined, t227390, uint32_t(1)); }))) {
{
Value q2_92500 = element(G.SIDES2_4149, i_92489); Value f3_92501 = ({ Value t227392; t227392 = ({ const Value t227395 = ({ const Value t227394 = ({ const Value t227393 = q2_92500; if (t227393.none()) goto L227391; get(t227393, NM(337), SITE(143106)); }); if (t227394.none()) goto L227391; get(t227394, NM(188), SITE(143107)); }); if (t227395.none()) goto L227391; element(t227395, 0.0); }); L227391: t227392; });
return Value(((-s2_92494) * ({ Value t227397 = element(G.LEAN3_4158, 1.0); Jmin(num(t227397), ({ Value t227396 = element(G.LEAN3_4158, 0.0); Jmax(num(t227396), (truthy(f3_92501) ? ((((num(get(box10_92490, NM(4), SITE(143108))) / 2.0) / num(k_92491)) + 1.5) - num(f3_92501)) : 0.0)); })); })));
}
}
Value u_92495 = ({ Value t227399; t227399 = ({ const Value t227402 = ({ const Value t227401 = ({ const Value t227400 = element(G.SIDES2_4149, i_92489); if (t227400.none()) goto L227398; get(t227400, NM(197), SITE(143109)); }); if (t227401.none()) goto L227398; get(t227401, NM(188), SITE(143110)); }); if (t227402.none()) goto L227398; element(t227402, 0.0); }); L227398: t227399; }); double half5_92496 = (((num(get(box10_92490, NM(4), SITE(143111))) / 2.0) / num(k_92491)) - 0.8); const Value t227404 = listOf(({ const Value t227403[] = {i_92489, C5_92493, Value((half5_92496 * 2.0))}; call(G.core_187, undefined, t227403, uint32_t(3)); })); Value l_92497 = element(t227404, 0.0); Value r_92498 = element(t227404, 1.0); double m3_92499 = (truthy(u_92495) ? (s2_92494 * Jmin(9.0, Jmax(0.0, ((((num(get(box10_92490, NM(4), SITE(143112))) / 2.0) / num(k_92491)) + 1.0) - num(u_92495))))) : 0.0);
return ({ const Value t227405[] = {i_92489, C5_92493, ({ const Value t227406[] = {Value(m3_92499), Value((num(r_92498) - half5_92496)), Value(({ double t227407 = (num(r_92498) - half5_92496); Jmax(t227407, num(add(l_92497, Value(half5_92496)))); }))}; call(G.clamp14_4151, undefined, t227406, uint32_t(3)); }), Value(half5_92496), Value((num(r_92498) - half5_92496)), Value(({ double t227408 = (num(r_92498) - half5_92496); Jmax(t227408, num(add(l_92497, Value(half5_92496)))); })), (truthy(u_92495) ? Value((s2_92494 * ((((num(get(box10_92490, NM(4), SITE(143113))) / 2.0) / num(k_92491)) + 1.0) - num(u_92495)))) : null), Value(s2_92494)}; call(G.whole2_4161, undefined, t227405, uint32_t(8)); });
}
// r 138362
double f15949(Box* q2_93141) { 
(void)(q2_93141->v = Value((std::sin(((num(q2_93141->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_93141->v = Value(({ Value t228914 = q2_93141->v; (num(t228914) - std::floor(num(q2_93141->v))); }))));
}
// Y 140051
double f16059(Value q2_93958, Value y_93951, Value k_93950) { 
return (num(y_93951) - (num(q2_93958) * num(k_93950)));
}
// X 141080
double f16136(double v_94545, Value box10_94538, Value m3_94541, Value k_94540) { 
return ({ double t233069 = (num(get(box10_94538, NM(4), SITE(147922))) / 2.0); (t233069 + ((v_94545 - num(m3_94541)) * num(k_94540))); });
}
// map 141667
Value w16188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94838 = c[0]; Value w_94839 = c[1]; Value H6_94840 = c[2]; Value end_94841 = c[3]; Value FIN_94842 = c[4]; Value t_94843 = c[5]; Value rival_94844 = c[6]; Value air_94845 = c[7]; Value brief_94846 = c[8]; 
double P14_94847 = 6.0; double W8_94848 = ((num(w_94839) - (P14_94847 * 2.0)) - 4.0); Value ys_94850 = (truthy(air_94845) ? listed({Value(18.0), Value(27.0)}) : listed({Value((num(H6_94840) * 0.42)), Value(({ double t234221 = (num(H6_94840) * 0.72); Jmin(t234221, (num(H6_94840) - 17.0)); }))}));
if (truthy(air_94845)) {
{
(void)({ const Value t234222 = TX(1871); set(x_94838, NM(33), t234222, SITE(149133)); t234222; });
(void)({ const double t234223 = 5.0; set(x_94838, NM(34), Value(t234223), SITE(149134)); t234223; });
}
}
(void)({ const Value t234225 = ({ const Value t234224[] = {Value(11.0)}; call(G.F_31, undefined, t234224, uint32_t(1)); }); set(x_94838, NM(24), t234225, SITE(149135)); t234225; });
double free4_94851 = 1000000000.0;
(void)({ const Value t234226 = TX(11); set(x_94838, NM(28), t234226, SITE(149136)); t234226; });
for (Walk t234227(({ const Value t234232 = ({ const Value t234230 = ({ Arr* t234229 = array(2); t234229->push(listed({TX(2), Value(0.0)})); spread(t234229, G.SPLITS_26); Value{t234229}; }); ({ const Value t234231[] = {Value(function(w16190, "", 1, {FIN_94842}, 2))}; invoke(t234230, NM(52), SITE(149137), t234231, uint32_t(1)); }); }); invoke(t234232, NM(201), SITE(149138), nullptr, uint32_t(0)); })); t234227.next();) { const Value t234228 = listOf(t234227.now()); Value n3_94856 = element(t234228, 0.0); Value m3_94857 = element(t234228, 1.0);
{
bool last4_94858 = (std::fabs((num(m3_94857) - num(FIN_94842))) < 3.0);
(void)({ const Value t234233 = (last4_94858 ? get(G.C_30, NM(37), SITE(149139)) : (truthy(air_94845) ? TX(13806) : get(G.C_30, NM(1502), SITE(149140)))); set(x_94838, NM(25), t234233, SITE(149141)); t234233; });
(void)({ const Value t234234 = x_94838; ({ const Value t234235[] = {Value(f16189(m3_94857, P14_94847, FIN_94842, end_94841, W8_94848)), Value(({ Value t234236 = element(ys_94850, 0.0); (num(t234236) - (truthy(air_94845) ? 4.0 : 7.0)); })), Value((last4_94858 ? 2.0 : 1.0)), Value(({ double t234238 = ({ Value t234237 = element(ys_94850, 1.0); (num(t234237) - num(element(ys_94850, 0.0))); }); (t234238 + (truthy(air_94845) ? 8.0 : 14.0)); }))}; invoke(t234234, NM(44), SITE(149142), t234235, uint32_t(4)); }); });
if (truthy(({ const bool t234240 = (({ double t234239 = f16189(m3_94857, P14_94847, FIN_94842, end_94841, W8_94848); (t234239 < free4_94851); }) && (f16189(m3_94857, P14_94847, FIN_94842, end_94841, W8_94848) > 22.0)); !t234240 ? Value(t234240) : n3_94856; }))) {
{
(void)({ const Value t234241 = (truthy(air_94845) ? get(G.C_30, NM(857), SITE(149143)) : get(G.C_30, NM(250), SITE(149144))); set(x_94838, NM(25), t234241, SITE(149145)); t234241; });
(void)({ const Value t234242 = x_94838; ({ const Value t234243[] = {n3_94856, Value(f16189(m3_94857, P14_94847, FIN_94842, end_94841, W8_94848)), Value((truthy(air_94845) ? 10.0 : 11.0))}; invoke(t234242, NM(29), SITE(149146), t234243, uint32_t(3)); }); });
(void)(free4_94851 = (f16189(m3_94857, P14_94847, FIN_94842, end_94841, W8_94848) - 58.0));
}
}
}
}
(void)({ const Value t234244 = TX(12); set(x_94838, NM(28), t234244, SITE(149147)); t234244; });
(void)({ const Value t234245 = ys_94850; ({ const Value t234246[] = {Value(function(w16191, "", 2, {air_94845, x_94838, FIN_94842, end_94841, Value(P14_94847), Value(W8_94848)}, 2))}; invoke(t234245, NM(21), SITE(149148), t234246, uint32_t(1)); }); });
(void)({ const Value t234247 = get(G.C_30, NM(1097), SITE(149149)); set(x_94838, NM(25), t234247, SITE(149150)); t234247; });
(void)({ const Value t234248 = x_94838; ({ const Value t234249[] = {Value(f16189(end_94841, P14_94847, FIN_94842, end_94841, W8_94848)), Value(({ Value t234250 = element(ys_94850, 0.0); (num(t234250) - (truthy(air_94845) ? 4.0 : 7.0)); })), Value(3.0), Value(({ double t234252 = ({ Value t234251 = element(ys_94850, 1.0); (num(t234251) - num(element(ys_94850, 0.0))); }); (t234252 + (truthy(air_94845) ? 8.0 : 14.0)); }))}; invoke(t234248, NM(44), SITE(149151), t234249, uint32_t(4)); }); });

if (truthy(rival_94844)) {
(void)({ Value t234253 = get(rival_94844, NM(1755), SITE(149152)); Value t234254 = element(ys_94850, 0.0); f16192(t234253, t234254, (truthy(air_94845) ? TX(13807) : TX(13808)), undefined, x_94838, P14_94847, FIN_94842, end_94841, W8_94848); });
}
(void)({ Value t234256 = ({ const Value t234255 = get(t_94843, NM(1755), SITE(149153)); truthy(t234255) ? t234255 : Value(0.0); }); Value t234257 = element(ys_94850, 1.0); f16192(t234256, t234257, get(G.C_30, NM(37), SITE(149154)), Value(true), x_94838, P14_94847, FIN_94842, end_94841, W8_94848); });
double left_94853 = (equal(get(t_94843, NM(1756), SITE(149157)), Value(3.0)) ? (num(end_94841) - num(get(t_94843, NM(1755), SITE(149155)))) : (num(FIN_94842) - num(get(t_94843, NM(1755), SITE(149156)))));
if ((!truthy(brief_94846) && (equal(get(t_94843, NM(1756), SITE(149158)), Value(2.0)) || equal(get(t_94843, NM(1756), SITE(149159)), Value(3.0))))) {
{
(void)({ const Value t234259 = ({ const Value t234258[] = {Value((truthy(air_94845) ? 13.0 : 12.0)), Value((truthy(air_94845) ? 600.0 : 500.0))}; call(G.F_31, undefined, t234258, uint32_t(2)); }); set(x_94838, NM(24), t234259, SITE(149160)); t234259; });
(void)({ const Value t234260 = ((equal(get(t_94843, NM(1756), SITE(149164)), Value(3.0)) && (left_94853 < 80.0)) ? get(G.C_30, NM(1097), SITE(149161)) : (truthy(air_94845) ? get(G.C_30, NM(37), SITE(149162)) : get(G.C_30, NM(250), SITE(149163)))); set(x_94838, NM(25), t234260, SITE(149165)); t234260; });
(void)({ const Value t234261 = TX(9); set(x_94838, NM(28), t234261, SITE(149166)); t234261; });
(void)({ const Value t234262 = x_94838; ({ const Value t234263[] = {glue({({ const Value t234264 = Value(Jmax(0.0, left_94853)); ({ const Value t234265[] = {Value(0.0)}; invoke(t234264, NM(174), SITE(149167), t234265, uint32_t(1)); }); }), TX(13809), (equal(get(t_94843, NM(1756), SITE(149168)), Value(3.0)) ? TX(13810) : TX(13811))}), Value(({ double t234266 = f16189((equal(get(t_94843, NM(1756), SITE(149169)), Value(3.0)) ? end_94841 : FIN_94842), P14_94847, FIN_94842, end_94841, W8_94848); (t234266 - (equal(get(t_94843, NM(1756), SITE(149170)), Value(3.0)) ? 0.0 : 6.0)); })), Value((truthy(air_94845) ? 43.0 : (num(H6_94840) - 1.0)))}; invoke(t234262, NM(29), SITE(149171), t234263, uint32_t(3)); }); });
(void)({ const Value t234267 = TX(12); set(x_94838, NM(28), t234267, SITE(149172)); t234267; });
}
}
(void)({ const Value t234268 = TX(101); set(x_94838, NM(33), t234268, SITE(149173)); t234268; });
(void)({ const double t234269 = 0.0; set(x_94838, NM(34), Value(t234269), SITE(149174)); t234269; });
return undefined;
}
// th 141897
Value w16197(const Call& c) { (void)c;     Value n3_94913 = c[0]; 
return (!equal(Value(kindOf(n3_94913)), TX(1754)) ? n3_94913 : (less(n3_94913, Value(1000.0), 3) ? ({ const Value t234381 = Value(toStr(n3_94913)); ({ const Value t234382[] = {regex(TX(13819), "g"), TX(13820)}; invoke(t234381, NM(1537), SITE(149272), t234382, uint32_t(2)); }); }) : Value(toStr(n3_94913))));
}
// pulledUp 143138
Value w16345(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_95239 = c[0]; 
Value n3_95240 = get(self, NM(939), SITE(150528));
if (truthy(get(n3_95240, NM(858), SITE(150529)))) {
return undefined;
}
if ((less(left_95239, Value(8.0), 0) && !truthy(get(n3_95240, NM(3615), SITE(150530))))) {
{
(void)({ const bool t235668 = true; set(n3_95240, NM(3615), Value(t235668), SITE(150531)); t235668; });
if (less(left_95239, Value(3.0), 0)) {
(void)({ const Value t235669 = self; ({ const Value t235670[] = {Value(2.0), TX(13990), made(SHAPE(2265), {Value(0.7)})}; invoke(t235669, NM(2767), SITE(150532), t235670, uint32_t(3)); }); });
} else {
(void)({ const Value t235671 = self; ({ const Value t235672[] = {Value(0.8), Value(2.0), listed({TX(13990), TX(731), TX(13977)}), made(SHAPE(2265), {Value(0.5)})}; invoke(t235671, NM(3596), SITE(150533), t235672, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t235674 = ({ const Value t235673 = get(n3_95240, NM(954), SITE(150534)); truthy(t235673) ? t235673 : get(n3_95240, NM(1931), SITE(150535)); }); !truthy(t235674) ? t235674 : Value(!truthy(get(n3_95240, NM(1206), SITE(150536)))); }))) {
return ({ const Value t235675 = self; invoke(t235675, NM(3606), SITE(150537), nullptr, uint32_t(0)); });
}
(void)({ const Value t235676 = self; ({ const Value t235677[] = {Value(0.25), Value(1.0), listed({TX(974), TX(1220)}), made(SHAPE(2270), {Value(0.15), Value(0.6)})}; invoke(t235676, NM(3596), SITE(150538), t235677, uint32_t(4)); }); });
return undefined;
}
// function 143370
Value w16376(const Call& c) { (void)c;     Value a2_95361 = c[0]; Value b_95362 = c[1]; 
return Value(({ const double t236178 = ({ Value t236176 = get(a2_95361, NM(3609), SITE(151016)); (num(t236176) - num(get(b_95362, NM(3609), SITE(151017)))); }); truthy(t236178) ? t236178 : ({ Value t236177 = get(a2_95361, NM(504), SITE(151018)); (num(t236177) - num(get(b_95362, NM(504), SITE(151019)))); }); }));
}
// function 143550
Value w16403(const Call& c) { (void)c;      
return null;
}
// loop 143607
static Sleeper g16408(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_95455 = c[0]; 
Value L3_95456 = ({ const Value t236484 = get(get(self, NM(1506), SITE(151327)), NM(571), SITE(151328)); ({ const Value t236485[] = {Value(function(w16409, "", 1, {kind3_95455, self}, 2))}; invoke(t236484, NM(52), SITE(151329), t236485, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_95456, SITE(151330)))) {
co_return null;
}
Value m3_95457 = element(L3_95456, double(i32(({ Value t236487 = ({ const Value t236486 = self; invoke(t236486, NM(1269), SITE(151331), nullptr, uint32_t(0)); }); (num(t236487) * num(lengthOf(L3_95456, SITE(151332)))); })) | i32(0.0))); Value b_95458 = made(SHAPE(2284), {kind3_95455, get(m3_95457, NM(49), SITE(151333)), Value(true)});
if (!truthy(element(G.LAYER_4385, kind3_95455))) {
(void)({ const Value t236488 = get(m3_95457, NM(49), SITE(151334)); set(self, NM(3656), t236488, SITE(151335)); t236488; });
}
(void)({ const Value t236491 = ({ const Value t236489 = self; ({ const Value t236490[] = {get(m3_95457, NM(49), SITE(151336))}; invoke(t236489, NM(3647), SITE(151337), t236490, uint32_t(1)); }); }); ({ const Value t236492[] = {Value(function(w16410, "", 1, {b_95458, m3_95457, self}, 2))}; invoke(t236491, NM(1219), SITE(151338), t236492, uint32_t(1)); }); });
co_return b_95458;
}
Value w16408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 143726
Value w16424(const Call& c) { (void)c;     Value e_95506 = c[0]; 
return Value(({ double t236676 = ({ double t236675 = ({ Value t236672 = ({ const Value t236668 = e_95506; ({ const Value t236669[] = {TX(1854), TX(1799), TX(52), TX(14003)}; invoke(t236668, NM(53), SITE(151503), t236669, uint32_t(4)); }); }); (num(t236672) * ({ double t236671 = ({ double t236670 = (num(get(e_95506, NM(3663), SITE(151504))) * 1.5); (t236670 + (num(get(e_95506, NM(3664), SITE(151505))) * 2.0)); }); (t236671 + (0.22 * num(get(e_95506, NM(263), SITE(151506))))); })); }); (t236675 * (0.25 + (0.75 * num(({ const Value t236673 = e_95506; ({ const Value t236674[] = {Value(248.0), Value(180.0)}; invoke(t236673, NM(395), SITE(151507), t236674, uint32_t(2)); }); }))))); }); (t236676 * double(less(get(e_95506, NM(182), SITE(151508)), Value(1900.0), 0))); }));
}
// function 143735
Value w16433(const Call& c) { (void)c;     Value e_95515 = c[0]; 
return Value((({ double t236762 = ({ Value t236759 = ({ Value t236757 = ({ Value t236753 = ({ const Value t236749 = e_95515; ({ const Value t236750[] = {TX(52)}; invoke(t236749, NM(53), SITE(151541), t236750, uint32_t(1)); }); }); add(t236753, Value((0.6 * num(({ const Value t236751 = e_95515; ({ const Value t236752[] = {Value(700.0)}; invoke(t236751, NM(197), SITE(151542), t236752, uint32_t(1)); }); }))))); }); add(t236757, Value(({ double t236756 = (0.4 * num(({ const Value t236754 = e_95515; ({ const Value t236755[] = {TX(1761)}; invoke(t236754, NM(53), SITE(151543), t236755, uint32_t(1)); }); }))); (t236756 * double(equal(get(e_95515, NM(78), SITE(151544)), TX(42)))); }))); }); (num(t236759) * ({ double t236758 = (num(get(e_95515, NM(3663), SITE(151545))) * 1.6); (t236758 + (0.5 * num(get(e_95515, NM(263), SITE(151546))))); })); }); (t236762 * num(({ const Value t236760 = e_95515; ({ const Value t236761[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t236760, NM(395), SITE(151547), t236761, uint32_t(3)); }); }))); }) * 0.8));
}
// function 143869
Value w16557(const Call& c) { Globals& G = *now_; (void)c;     Value e_95639 = c[0]; 
return Value((({ double t237658 = ({ Value t237656 = ({ Value t237654 = ({ const Value t237650 = e_95639; ({ const Value t237651[] = {Value(1800.0)}; invoke(t237650, NM(197), SITE(151976), t237651, uint32_t(1)); }); }); add(t237654, Value((0.5 * num(({ const Value t237652 = e_95639; ({ const Value t237653[] = {TX(52)}; invoke(t237652, NM(53), SITE(151977), t237653, uint32_t(1)); }); }))))); }); (num(t237656) * num(({ const Value t237655[] = {e_95639}; call(G.work_4394, undefined, t237655, uint32_t(1)); }))); }); (t237658 * num(({ const Value t237657[] = {get(e_95639, NM(104), SITE(151978)), Value((-4.0)), Value(3.0)}; call(G.up3_4389, undefined, t237657, uint32_t(3)); }))); }) * 0.3));
}
// function 143873
Value w16561(const Call& c) { Globals& G = *now_; (void)c;     Value e_95643 = c[0]; 
return Value(({ double t237715 = (({ double t237714 = ({ double t237711 = ({ double t237708 = ({ double t237706 = ({ double t237702 = ({ Value t237701 = ({ Value t237699 = ({ const Value t237695 = e_95643; ({ const Value t237696[] = {Value(1500.0)}; invoke(t237695, NM(197), SITE(151988), t237696, uint32_t(1)); }); }); add(t237699, Value((0.5 * num(({ const Value t237697 = e_95643; ({ const Value t237698[] = {TX(52)}; invoke(t237697, NM(53), SITE(151989), t237698, uint32_t(1)); }); }))))); }); (num(t237701) * (truthy(({ const Value t237700[] = {e_95643, TX(14017), TX(14011), TX(2055)}; call(G.at12_4391, undefined, t237700, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t237702 * (((less(get(e_95643, NM(1901), SITE(151990)), Value(0.0), 1) || equal(get(e_95643, NM(78), SITE(151991)), TX(34))) || equal(get(e_95643, NM(78), SITE(151992)), TX(33))) ? 1.0 : 0.0)); }); (t237706 * num(({ Value t237705 = ({ const Value t237703[] = {e_95643, Value(9.0), Value(12.0)}; call(G.hours_4392, undefined, t237703, uint32_t(3)); }); add(t237705, ({ const Value t237704[] = {e_95643, Value(14.0), Value(19.0)}; call(G.hours_4392, undefined, t237704, uint32_t(3)); })); }))); }); (t237708 * num(({ const Value t237707[] = {get(e_95643, NM(104), SITE(151993)), Value(10.0), Value(15.0)}; call(G.up3_4389, undefined, t237707, uint32_t(3)); }))); }); (t237711 * num((equal(get(e_95643, NM(78), SITE(151995)), TX(33)) ? Value(1.0) : ({ const Value t237709 = e_95643; ({ const Value t237710[] = {Value(98.0), Value(290.0)}; invoke(t237709, NM(395), SITE(151994), t237710, uint32_t(2)); }); })))); }); (t237714 * num(({ const Value t237712 = e_95643; ({ const Value t237713[] = {Value(3.0), Value(10.0)}; invoke(t237712, NM(377), SITE(151996), t237713, uint32_t(2)); }); }))); }) * 0.4); (t237715 * double(less(get(e_95643, NM(182), SITE(151997)), Value(1500.0), 0))); }));
}
// function 143882
Value w16570(const Call& c) { Globals& G = *now_; (void)c;     Value e_95652 = c[0]; 
return Value((({ double t237805 = ({ double t237802 = ({ Value t237798 = ({ Value t237796 = ({ Value t237793 = ({ const Value t237789 = e_95652; ({ const Value t237790[] = {Value(1500.0)}; invoke(t237789, NM(197), SITE(152032), t237790, uint32_t(1)); }); }); add(t237793, Value((0.5 * num(({ const Value t237791 = e_95652; ({ const Value t237792[] = {TX(52)}; invoke(t237791, NM(53), SITE(152033), t237792, uint32_t(1)); }); }))))); }); add(t237796, ({ const Value t237794 = e_95652; ({ const Value t237795[] = {TX(2388), Value(1000.0)}; invoke(t237794, NM(2193), SITE(152034), t237795, uint32_t(2)); }); })); }); (num(t237798) * num(({ const Value t237797[] = {e_95652}; call(G.week_4393, undefined, t237797, uint32_t(1)); }))); }); (t237802 * num(({ Value t237801 = ({ const Value t237799[] = {e_95652, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_4392, undefined, t237799, uint32_t(4)); }); add(t237801, ({ const Value t237800[] = {e_95652, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_4392, undefined, t237800, uint32_t(4)); })); }))); }); (t237805 * ((equal(get(e_95652, NM(78), SITE(152036)), TX(35)) || equal(get(e_95652, NM(78), SITE(152037)), TX(42))) ? (1.0 - num(({ const Value t237803 = e_95652; ({ const Value t237804[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t237803, NM(395), SITE(152035), t237804, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 143966
Value w16640(const Call& c) { Globals& G = *now_; (void)c;     Value e_95725 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t238108[] = {e_95725}; call(G.warm14_4406, undefined, t238108, uint32_t(1)); })))));
}
// function 144046
Value w16674(const Call& c) { (void)c;     Value e_95764 = c[0]; 
return Value((({ double t238356 = ({ double t238353 = ({ double t238350 = ({ double t238349 = (equal(get(e_95764, NM(78), SITE(152303)), TX(42)) ? 1.0 : double(equal(get(e_95764, NM(376), SITE(152302)), TX(175)))); (t238349 * num(({ const Value t238347 = e_95764; ({ const Value t238348[] = {TX(14009), TX(1799)}; invoke(t238347, NM(53), SITE(152304), t238348, uint32_t(2)); }); }))); }); (t238350 * double(less(get(e_95764, NM(182), SITE(152305)), Value(2350.0), 0))); }); (t238353 * num(({ const Value t238351 = e_95764; ({ const Value t238352[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t238351, NM(395), SITE(152306), t238352, uint32_t(3)); }); }))); }); (t238356 * num(add(({ const Value t238354 = e_95764; ({ const Value t238355[] = {Value((-6.0)), Value(0.0)}; invoke(t238354, NM(377), SITE(152307), t238355, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// function 144081
Value w16706(const Call& c) { (void)c;     Value e_95796 = c[0]; 
return Value((({ Value t238580 = ({ const Value t238576 = e_95796; ({ const Value t238577[] = {TX(88), TX(1903)}; invoke(t238576, NM(53), SITE(152426), t238577, uint32_t(2)); }); }); (num(t238580) * num(({ const Value t238578 = e_95796; ({ const Value t238579[] = {Value(2.0), Value(8.0)}; invoke(t238578, NM(377), SITE(152427), t238579, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144106
Value w16730(const Call& c) { (void)c;     Value e_95820 = c[0]; 
return Value((({ Value t238715 = ({ const Value t238711 = e_95820; ({ const Value t238712[] = {TX(3334), TX(182), TX(52), TX(8156)}; invoke(t238711, NM(53), SITE(152510), t238712, uint32_t(4)); }); }); (num(t238715) * num(({ Value t238714 = ({ Value t238713 = get(e_95820, NM(3663), SITE(152511)); add(t238713, get(e_95820, NM(3664), SITE(152512))); }); add(t238714, Value((0.25 * num(get(e_95820, NM(263), SITE(152513)))))); }))); }) * 0.35));
}
// function 144150
Value w16785(const Call& c) { Globals& G = *now_; (void)c;     Value e_95875 = c[0]; 
return Value(({ double t239126 = ({ double t239123 = ({ Value t239120 = ({ const Value t239117 = e_95875; ({ const Value t239118[] = {Value(140.0), Value(280.0)}; invoke(t239117, NM(395), SITE(152732), t239118, uint32_t(2)); }); }); (num(t239120) * num(({ const Value t239119[] = {get(e_95875, NM(104), SITE(152733)), Value(24.0), Value(30.0)}; call(G.up4_4411, undefined, t239119, uint32_t(3)); }))); }); (t239123 * num(({ const Value t239121 = e_95875; ({ const Value t239122[] = {Value(6.0), Value(20.0)}; invoke(t239121, NM(377), SITE(152734), t239122, uint32_t(2)); }); }))); }); (t239126 * num(({ const Value t239124 = e_95875; ({ const Value t239125[] = {TX(2047), TX(14020), TX(52)}; invoke(t239124, NM(53), SITE(152735), t239125, uint32_t(3)); }); }))); }));
}
// sounding 144883
Value w16874(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t240402 = ({ const Value t240400 = get(self, NM(1358), SITE(153941)); ({ const Value t240401[] = {Value(function(w16875, "", 1, {}, 2))}; invoke(t240400, NM(52), SITE(153942), t240401, uint32_t(1)); }); }); ({ const Value t240403[] = {Value(function(w16876, "", 1, {}, 2))}; invoke(t240402, NM(16), SITE(153943), t240403, uint32_t(1)); }); });
}
// function 145608
Value w16955(const Call& c) { (void)c;   const Value s2_96492 = c.fn->held_()[0]; const Value f3_96493 = c.fn->held_()[1]; const Value g_96494 = c.fn->held_()[2]; Box* extra2_96497 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t241600(({ Arr* t241601 = array(4); t241601->push(s2_96492); t241601->push(f3_96493); t241601->push(g_96494); spread(t241601, extra2_96497->v); Value{t241601}; })); t241600.next();) { Value q2_96508 = t241600.now();
{ try {
(void)({ Value t241604; t241604 = ({ const Value t241605 = q2_96508; if (t241605.none()) goto L241603; invoke(t241605, NM(3562), SITE(155133), nullptr, uint32_t(0)); }); L241603: t241604; });
}
 catch (Thrown& t241602) { (void)t241602; 
} }
}
return undefined;
}
// function 145698
Value w16962(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_96569 = c[0]; 
return Value(({ Value t241752 = get(element(get(self, NM(3707), SITE(155258)), q2_96569), NM(78), SITE(155259)); equal(t241752, get(self, NM(78), SITE(155260))); }));
}
// db3 145944
Value w16984(const Call& c) { (void)c;     Value v_96693 = c[0]; 
return Value(Jpow(10.0, (num(v_96693) / 20.0)));
}
// take3 146293
static Sleeper g17036(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_96828 = c.fn->held_()[0]; Box* first3_96830 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who4_96835 = c[0]; Value file2_96836 = c[1]; Value clips2_96837 = c[2]; Value rate_96838 = c[3]; 
Value raw_96839 = (co_await Wait{({ const Value t242591 = ({ const Value t242590[] = {f17035(file2_96836)}; call(global(NM(1208), SITE(156017)), undefined, t242590, uint32_t(1)); }); ({ const Value t242592[] = {Value(function(w17037, "", 1, {file2_96836}, 2))}; invoke(t242591, NM(1219), SITE(156018), t242592, uint32_t(1)); }); })});
if (!truthy(call(on13_96828, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_96840 = Value(object());
if (truthy(first3_96830->v)) {
(void)({ const Value t242593 = Value(object()); set(self, NM(167), t242593, SITE(156019)); t242593; });
}
Value g_96841 = ({ const Value t242595 = get(self, NM(167), SITE(156020)); const Value t242596 = who4_96835; Value t242594 = element(t242595, t242596); if (!truthy(t242594)) { t242594 = Value(object()); put(t242595, t242596, t242594); } t242594; });
for (Walk t242597(clips2_96837); t242597.next();) { const Value t242598 = listOf(t242597.now()); Value id_96843 = element(t242598, 0.0); const Value t242599 = listOf(element(t242598, 1.0)); Value s2_96844 = element(t242599, 0.0); Value len2_96845 = element(t242599, 1.0); Value t242600 = element(t242599, 2.0); if (t242600.undef()) t242600 = Value(1.0); Value rank_96846 = t242600; Value t242601 = element(t242599, 3.0); if (t242601.undef()) t242601 = TX(2382); Value mood_96847 = t242601; Value t242602 = element(t242599, 4.0); if (t242602.undef()) t242602 = Value(0.2); Value wild3_96848 = t242602; Value t242603 = element(t242599, 5.0); if (t242603.undef()) t242603 = Value(0.0); Value part_96849 = t242603;
{
Value dot3_96850 = ({ const Value t242604 = id_96843; ({ const Value t242605[] = {TX(2801)}; invoke(t242604, NM(1031), SITE(156021), t242605, uint32_t(1)); }); }); Value grp_96851 = (less(dot3_96850, Value(0.0), 1) ? ({ const Value t242606 = id_96843; ({ const Value t242607[] = {Value(0.0), dot3_96850}; invoke(t242606, NM(211), SITE(156022), t242607, uint32_t(2)); }); }) : id_96843);
(void)({ Value t242609 = add(add(who4_96835, TX(115)), id_96843); ({ const Value t242608 = listed({s2_96844, len2_96845}); put(map_96840, t242609, t242608); t242608; }); });
(void)({ const Value t242613 = ({ const Value t242611 = g_96841; const Value t242612 = grp_96851; Value t242610 = element(t242611, t242612); if (!truthy(t242610)) { t242610 = Value(array()); put(t242611, t242612, t242610); } t242610; }); ({ const Value t242614[] = {made(SHAPE(2356), {add(add(who4_96835, TX(115)), id_96843), id_96843, len2_96845, mood_96847, wild3_96848, rank_96846, Value(!truthy(part_96849))})}; invoke(t242613, NM(2), SITE(156023), t242614, uint32_t(1)); }); });
}
}
(void)({ const Value t242615 = get(self, NM(182), SITE(156024)); ({ const Value t242616[] = {TX(14129), made(SHAPE(2357), {get(raw_96839, NM(3755), SITE(156025)), map_96840, rate_96838, first3_96830->v})}; invoke(t242615, NM(2318), SITE(156026), t242616, uint32_t(2)); }); });
(void)(first3_96830->v = Value(false));
co_return undefined;
}
Value w17036(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17036(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146390
Value w17061(const Call& c) { (void)c;   Box* g_96913 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_96931 = c[0]; 
return Value(({ Value t242820 = get(c3_96931, NM(64), SITE(156150)); equal(t242820, g_96913->v); }));
}
// busy 146418
Value w17074(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t242833 = ({ const Value t242832 = global(NM(1028), SITE(156166)); invoke(t242832, NM(939), SITE(156167), nullptr, uint32_t(0)); }); less(t242833, get(self, NM(935), SITE(156168)), 0); }));
}
// write 146492
Value w17098(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_97002 = c[0]; Value w_97003 = c[1]; Value cut3_97004 = c[2]; 
if (truthy(cut3_97004)) {
(void)({ const Value t243017 = self; invoke(t243017, NM(1816), SITE(156311), nullptr, uint32_t(0)); });
}
if (less(ms_97002, Value(20.0), 0)) {
(void)({ Value t243019; t243019 = ({ const Value t243020 = self; const Value t243021 = get(t243020, NM(3762), SITE(156312)); if (t243021.none()) goto L243018; ({ Arr* t243022 = array(1); spread(t243022, w_97003); const Value t243022r = call(t243021, t243020, t243022->a, uint32_t(t243022->n)); keep(t243022); t243022r; }); }); L243018: t243019; });
} else {
(void)({ const Value t243025 = ({ const Value t243024 = self; Value t243023 = get(t243024, NM(2189), SITE(156313)); if (!truthy(t243023)) { t243023 = Value(array()); set(t243024, NM(2189), t243023, SITE(156314)); } t243023; }); ({ const Value t243026[] = {({ const Value t243027[] = {Value(function(w17099, "", 0, {w_97003, self}, 2)), ms_97002}; call(global(NM(1030), SITE(156315)), undefined, t243027, uint32_t(2)); })}; invoke(t243025, NM(2), SITE(156316), t243026, uint32_t(1)); }); });
}
return undefined;
}
// function 146885
Value w17147(const Call& c) { (void)c;     Value v_97171 = c[0]; 
return Value(!equal(v_97171, ({ 0.0; undefined; })));
}
// function 148256
Value w17258(const Call& c) { (void)c;     Value a2_97860 = c[0]; Value b_97861 = c[1]; 
return Value(({ const double t245566 = ({ Value t245564 = get(b_97861, NM(217), SITE(158480)); (num(t245564) - num(get(a2_97860, NM(217), SITE(158481)))); }); truthy(t245566) ? t245566 : ({ Value t245565 = get(a2_97860, NM(110), SITE(158482)); (num(t245565) - num(get(b_97861, NM(110), SITE(158483)))); }); }));
}
// eye4 148843
double f17334(double x_98298, double dir_98294, double way3_98293, Value goes2_98292) { Globals& G = *now_; 
double e_98299 = ((x_98298 * dir_98294) + (way3_98293 * G.EYE5_4493));
return f17333(Value(((((x_98298 * dir_98294) < 22.0) ? Jmin(e_98299, num(get(G.STOP_674, NM(504), SITE(159354)))) : e_98299) * dir_98294)), goes2_98292);
}
// shade8 150049
Value f17446(double y02_98799, double y12_98800, double a0_98801, Value a1_98802, Value x_98704, Value w_98705) { 
Value q2_98803 = ({ const Value t248470 = x_98704; ({ const Value t248471[] = {Value(0.0), Value(y02_98799), Value(0.0), Value(y12_98800)}; invoke(t248470, NM(265), SITE(161732), t248471, uint32_t(4)); }); });
(void)({ const Value t248472 = q2_98803; ({ const Value t248473[] = {Value(0.0), glue({TX(20), Value(a0_98801), TX(21)})}; invoke(t248472, NM(43), SITE(161733), t248473, uint32_t(2)); }); });
(void)({ const Value t248474 = q2_98803; ({ const Value t248475[] = {Value(1.0), glue({TX(20), a1_98802, TX(21)})}; invoke(t248474, NM(43), SITE(161734), t248475, uint32_t(2)); }); });
(void)({ const Value t248476 = q2_98803; set(x_98704, NM(25), t248476, SITE(161735)); t248476; });
(void)({ const Value t248477 = x_98704; ({ const Value t248478[] = {Value(0.0), Value(Jmin(y02_98799, y12_98800)), w_98705, Value(std::fabs((y12_98800 - y02_98799)))}; invoke(t248477, NM(44), SITE(161736), t248478, uint32_t(4)); }); });
return undefined;
}
// function 150238
Value w17475(const Call& c) { (void)c;   const Value soft9_98727 = c.fn->held_()[0]; const Value x_98704 = c.fn->held_()[1]; const double n3_98888 = num(c.fn->held_()[2]); const Value range3_98755 = c.fn->held_()[3]; const double e_98729 = num(c.fn->held_()[4]); const double y2_98881 = num(c.fn->held_()[5]); Box* X_98890 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* pour_98743 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_98744 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_98746 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value L3_98882 = c.fn->held_()[10]; const double gap3_98889 = num(c.fn->held_()[11]);  const Value t248635 = listOf(c[0]); Value s2_98899 = element(t248635, 0.0); Value c2_98900 = element(t248635, 3.0); Value sign4_98901 = element(t248635, 4.0); Value k_98902 = c[1]; 
(void)({ const Value t248637 = ({ const Value t248636 = c2_98900; truthy(t248636) ? t248636 : soft9_98727; }); set(x_98704, NM(25), t248637, SITE(161838)); t248637; });
if (truthy(({ const bool t248639 = equal(k_98902, Value(n3_98888)); !t248639 ? Value(t248639) : ({ const double t248638 = n3_98888; truthy(t248638) ? Value(t248638) : Value(equal(s2_98899, range3_98755)); }); }))) {
{
(void)({ const Value t248640 = TX(9); set(x_98704, NM(28), t248640, SITE(161839)); t248640; });
(void)({ const Value t248641 = x_98704; ({ const Value t248642[] = {s2_98899, Value(e_98729), Value(y2_98881)}; invoke(t248641, NM(29), SITE(161840), t248642, uint32_t(3)); }); });
(void)({ const Value t248643 = TX(12); set(x_98704, NM(28), t248643, SITE(161841)); t248643; });
}
} else {
{
if (truthy(({ const Value t248644 = sign4_98901; !truthy(t248644) ? t248644 : s2_98899; }))) {
(void)({ const Value t248645[] = {X_98890->v, Value(y2_98881)}; call(sign4_98901, undefined, t248645, uint32_t(2)); });
}
if (truthy(({ const Value t248646 = pour_98743->v; !truthy(t248646) ? t248646 : Value(equal(s2_98899, fuel2_98744->v)); }))) {
{
(void)({ const Value t248647[] = {X_98890->v, Value(y2_98881)}; call(level2_98746->v, undefined, t248647, uint32_t(2)); });
(void)({ const Value t248648 = TX(14307); set(x_98704, NM(25), t248648, SITE(161842)); t248648; });
}
}
(void)({ const Value t248649 = x_98704; ({ const Value t248650[] = {s2_98899, ({ Value t248651 = X_98890->v; add(t248651, Value((truthy(sign4_98901) ? 16.0 : 0.0))); }), Value(y2_98881)}; invoke(t248649, NM(29), SITE(161843), t248650, uint32_t(3)); }); });
}
}
(void)(X_98890->v = ({ Value t248652 = X_98890->v; add(t248652, add(f17470(element(L3_98882, k_98902), x_98704), Value(gap3_98889))); }));
return undefined;
}
// X 150481
double f17494(Value u_98971, double v2_98972, Value m3_98943) { Globals& G = *now_; 
return ({ double t248925 = (num(f17493(get(m3_98943, NM(519), SITE(162058)))) * 0.35); (t248925 + ({ double t248924 = ({ double t248922 = (num(u_98971) - 0.28); (t248922 - (0.44 * num(get(m3_98943, NM(519), SITE(162059))))); }); (t248924 * num(({ const Value t248923[] = {Value(5.0), Value(92.0), Value(v2_98972)}; call(G.mix16_4545, undefined, t248923, uint32_t(3)); }))); })); });
}
// none 151638
Value w17585(const Call& c) { (void)c;      
return TX(14471);
}
// tease 151890
Value w17661(const Call& c) { (void)c;      
return TX(14798);
}
// log 152014
Value w17706(const Call& c) { Globals& G = *now_; (void)c;     Value x_99256 = c[0]; Value k_99257 = c[1]; 
return glue({TX(14924), (equal(k_99257, TX(3680)) ? TX(14925) : (equal(k_99257, TX(14906)) ? glue({TX(14926), G.FOOT2_4576, TX(14927)}) : TX(14928)))});
}
// act 152061
Value w17720(const Call& c) { (void)c;     Value x_99268 = c[0]; Value k_99269 = c[1]; 
(void)({ const double t249464 = 1.0; set(get(x_99268, NM(181), SITE(162589)), NM(2001), Value(t249464), SITE(162590)); t249464; });
(void)({ const Value t249465 = k_99269; set(get(x_99268, NM(181), SITE(162591)), NM(445), t249465, SITE(162592)); t249465; });
return undefined;
}
// has7 152964
Value w17894(const Call& c) { (void)c;     Value car3_99498 = c[0]; Value f3_99499 = c[1]; 
return ({ const Value t249729 = get(car3_99498, NM(1912), SITE(162903)); ({ const Value t249730[] = {Value(function(w17895, "", 1, {f3_99499}, 2))}; invoke(t249729, NM(55), SITE(162904), t249730, uint32_t(1)); }); });
}
// function 152965
Value w17897(const Call& c) { Globals& G = *now_; (void)c;   const Value part_99502 = c.fn->held_()[0];  Value m3_99503 = c[0]; Value x_99504 = c[1]; 
return (equal(get(({ Value t249736 = G.FAULTS_4637; element(t249736, get(x_99504, NM(181), SITE(162911))); }), NM(1786), SITE(162912)), part_99502) ? Value((num(m3_99503) * ({ Value t249735 = get(({ Value t249733 = G.FAULTS_4637; element(t249733, get(x_99504, NM(181), SITE(162908))); }), NM(543), SITE(162909)); Jpow(num(t249735), num(({ const Value t249734 = get(x_99504, NM(236), SITE(162910)); !t249734.none() ? t249734 : Value(1.0); }))); }))) : m3_99503);
}
// expected 153033
Value w17921(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99556 = c[0]; Value t249825 = c[1]; if (t249825.undef()) t249825 = Value(2.0); Value dist_99557 = t249825; Value t249826 = c[2]; if (t249826.undef()) t249826 = TX(2); Value ground5_99558 = t249826; 
Value l_99559 = ({ const Value t249827[] = {car3_99556, dist_99557, ground5_99558}; call(G.lastRuns_4711, undefined, t249827, uint32_t(3)); }); Value own22_99560 = (truthy(get(car3_99556, NM(151), SITE(162983))) ? Value(1.0) : ({ const Value t249828[] = {get(car3_99556, NM(110), SITE(162982))}; call(G.shortK_4707, undefined, t249828, uint32_t(1)); }));
if (truthy(ground5_99558)) {
return (truthy(lengthOf(l_99559, SITE(162985))) ? f17922(l_99559) : Value(({ Value t249831 = ({ const Value t249829[] = {car3_99556, dist_99557}; call(G.expected_4712, undefined, t249829, uint32_t(2)); }); (num(t249831) * num(({ const Value t249830[] = {get(car3_99556, NM(110), SITE(162984)), dist_99557, ground5_99558}; call(G.over19_4704, undefined, t249830, uint32_t(3)); }))); })));
}
if (truthy(lengthOf(l_99559, SITE(162986)))) {
return f17922(l_99559);
}
for (Walk t249832(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t249832.next();) { Value d_99566 = t249832.now();
if (!equal(d_99566, dist_99557)) {
{
Value o_99567 = ({ const Value t249833[] = {car3_99556, d_99566}; call(G.lastRuns_4711, undefined, t249833, uint32_t(2)); });
if (less(lengthOf(o_99567, SITE(162987)), Value(2.0), 3)) {
return Value(({ double t249839 = ({ double t249838 = (({ double t249837 = ({ Value t249835 = f17922(o_99567); (num(t249835) * num(element(get(({ Value t249834 = G.T3_4620; element(t249834, get(car3_99556, NM(110), SITE(162988))); }), NM(1861), SITE(162989)), dist_99557))); }); (t249837 / num(element(get(({ Value t249836 = G.T3_4620; element(t249836, get(car3_99556, NM(110), SITE(162990))); }), NM(1861), SITE(162991)), d_99566))); }) * 1.004); (t249838 * (equal(d_99566, Value(2.0)) ? (1.0 / num(own22_99560)) : 1.0)); }); (t249839 * num((equal(dist_99557, Value(2.0)) ? own22_99560 : Value(1.0)))); }));
}
}
}
}
double w_99562 = std::sin(({ double t249844 = ({ double t249842 = (num((equal(get(car3_99556, NM(49), SITE(162993)), TX(15350)) ? Value(7.0) : ({ const Value t249840 = get(car3_99556, NM(49), SITE(162992)); truthy(t249840) ? t249840 : Value(1.0); }))) * 12.9898); (t249842 + (num(lengthOf(({ const Value t249841[] = {car3_99556}; call(G.setting_4701, undefined, t249841, uint32_t(1)); }), SITE(162994))) * 4.1)); }); (t249844 + (num(({ const Value t249843 = get(car3_99556, NM(1922), SITE(162995)); truthy(t249843) ? t249843 : Value(1.0); })) * 31.0)); }));
return Value(({ double t249847 = ({ double t249845 = f4986(car3_99556, dist_99557, undefined); (t249845 * num((equal(dist_99557, Value(2.0)) ? own22_99560 : Value(1.0)))); }); (t249847 * (1.0 + ((0.01 + (0.02 * w_99562)) * (1.0 - (num(({ const Value t249846 = get(car3_99556, NM(1973), SITE(162996)); truthy(t249846) ? t249846 : Value(0.0); })) / 100.0))))); }));
}
// function 153604
Value w18041(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99740 = c.fn->held_()[0];  Value c3_99742 = c[0]; 
return ({ const Value t250178 = ({ const Value t250177[] = {s2_99740, c3_99742}; call(G.fit_4783, undefined, t250177, uint32_t(2)); }); !truthy(t250178) ? t250178 : Value((f4985(c3_99742) > 1200.0)); });
}
// function 154635
Value w18227(const Call& c) { Globals& G = *now_; (void)c;     Value i_100120 = c[0]; 
return element(G.T3_4620, i_100120);
}
// isThere 154695
Value w18231(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100125 = c[0]; Value q2_100126 = c[1]; Value car3_100127 = c[2]; 
return Value((((!!truthy(get(q2_100126, NM(1448), SITE(164295))) && ({ Value t251561 = ({ Value t251558; t251558 = ({ const Value t251559 = get(get(s2_100125, NM(1926), SITE(164296)), NM(2075), SITE(164297)); if (t251559.none()) goto L251557; get(t251559, NM(4), SITE(164298)); }); L251557: t251558; }); equal(t251561, ({ const Value t251560[] = {s2_100125}; call(G.stamp2_4718, undefined, t251560, uint32_t(1)); })); })) && ({ Value t251562 = get(get(get(s2_100125, NM(1926), SITE(164299)), NM(2075), SITE(164300)), NM(78), SITE(164301)); equal(t251562, get(q2_100126, NM(1448), SITE(164302))); })) && ({ Value t251563 = get(get(get(s2_100125, NM(1926), SITE(164303)), NM(2075), SITE(164304)), NM(930), SITE(164305)); equal(t251563, get(car3_100127, NM(49), SITE(164306))); })));
}
// paid 155678
Value w18278(const Call& c) { (void)c;     Value q2_100228 = c[0]; Value s2_100229 = c[1]; 
Value l_100230 = ({ const Value t251755 = ({ const Value t251753 = ({ const Value t251752 = get(q2_100228, NM(2019), SITE(164509)); truthy(t251752) ? t251752 : Value(array()); }); ({ const Value t251754[] = {global(NM(501), SITE(164510))}; invoke(t251753, NM(52), SITE(164511), t251754, uint32_t(1)); }); }); ({ const Value t251756[] = {Value(function(w18279, "", 1, {q2_100228, s2_100229}, 2))}; invoke(t251755, NM(16), SITE(164512), t251756, uint32_t(1)); }); });
return (less(lengthOf(l_100230, SITE(164515)), Value(1.0), 1) ? glue({element(l_100230, 0.0), TX(15717), ({ const Value t251759 = ({ const Value t251757 = l_100230; ({ const Value t251758[] = {Value(1.0)}; invoke(t251757, NM(211), SITE(164513), t251758, uint32_t(1)); }); }); ({ const Value t251760[] = {TX(2680)}; invoke(t251759, NM(17), SITE(164514), t251760, uint32_t(1)); }); }), TX(15718)}) : TX(2));
}
// line 155753
Value w18310(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100309 = c[0]; 
Value r_100310 = f5123(s2_100309);
return made(SHAPE(2515), {TX(512), (truthy(get(r_100310, NM(1983), SITE(165040))) ? glue({get(get(r_100310, NM(1983), SITE(165038)), NM(64), SITE(165039))}) : TX(15886)), (truthy(get(r_100310, NM(2054), SITE(165054))) ? glue({TX(15887), ({ const Value t252240[] = {get(r_100310, NM(2054), SITE(165041))}; call(G.sec5_4606, undefined, t252240, uint32_t(1)); }), TX(15888), ({ const Value t252241[] = {get(get(r_100310, NM(1983), SITE(165042)), NM(2054), SITE(165043))}; call(G.sec5_4606, undefined, t252241, uint32_t(1)); }), TX(2762), (({ Value t252244 = get(get(r_100310, NM(856), SITE(165050)), NM(2059), SITE(165051)); less(t252244, get(get(r_100310, NM(856), SITE(165052)), NM(1983), SITE(165053)), 1); }) ? glue({TX(15889), ({ const Value t252242[] = {get(get(r_100310, NM(856), SITE(165044)), NM(2059), SITE(165045))}; call(G.sec5_4606, undefined, t252242, uint32_t(1)); }), TX(15890)}) : (truthy(get(get(r_100310, NM(856), SITE(165048)), NM(1983), SITE(165049))) ? glue({TX(15891), ({ const Value t252243[] = {get(get(r_100310, NM(856), SITE(165046)), NM(1983), SITE(165047))}; call(G.sec5_4606, undefined, t252243, uint32_t(1)); }), TX(15856)}) : TX(15892)))}) : TX(2)), Value(array()), Value(array()), r_100310});
}
// function 156883
Value w18539(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100767 = c[0]; 
double a2_100768 = ({ double t253840 = (std::sin((num(get(c2_100767, NM(122), SITE(166815))) * 1.1)) * 0.05); (t253840 + (({ Value t253839 = ({ const Value t253838 = get(get(c2_100767, NM(77), SITE(166816)), NM(1703), SITE(166817)); truthy(t253838) ? t253838 : Value(0.0); }); (num(t253839) * std::sin((num(get(c2_100767, NM(122), SITE(166818))) * 5.0))); }) * 0.4)); }); double L3_100769 = 1.05; double top2_100770 = Jmax(0.0, ({ Value t253842 = get(get(c2_100767, NM(2206), SITE(166819)), NM(88), SITE(166820)); (num(t253842) - ({ double t253841 = G.HIGH5_4895; (t253841 * num(get(get(c2_100767, NM(2206), SITE(166821)), NM(135), SITE(166822)))); })); })); Value X02_100771 = ({ const Value t253843 = c2_100767; ({ const Value t253844[] = {get(get(c2_100767, NM(633), SITE(166823)), NM(1548), SITE(166824))}; invoke(t253843, NM(83), SITE(166825), t253844, uint32_t(1)); }); });
(void)({ const Value t253845 = get(c2_100767, NM(221), SITE(166826)); ({ const Value t253846[] = {X02_100771, Value(top2_100770), Value(function(w18540, "", 1, {Value(L3_100769), c2_100767, Value(a2_100768)}, 2))}; invoke(t253845, NM(53), SITE(166827), t253846, uint32_t(3)); }); });
(void)({ Value t253849 = get(c2_100767, NM(77), SITE(166834)); ({ const Value t253848 = listed({add(get(get(c2_100767, NM(633), SITE(166828)), NM(1548), SITE(166829)), Value((std::sin(a2_100768) * 1.2))), Value(((({ double t253847 = (num(get(get(c2_100767, NM(2206), SITE(166830)), NM(88), SITE(166831))) - top2_100770); (t253847 / num(get(get(c2_100767, NM(2206), SITE(166832)), NM(135), SITE(166833)))); }) - L3_100769) - 0.2))}); set(t253849, NM(3920), t253848, SITE(166835)); t253848; }); });
return undefined;
}
// stove 157523
Value w18653(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_4971;
}
// has8 159294
Value w18914(const Call& c) { Globals& G = *now_; (void)c;     Value H6_101594 = c[0]; Value k_101595 = c[1]; 
return Value(({ Value t255931 = ({ const Value t255928 = ({ Value t255926; t255926 = ({ const Value t255927 = H6_101594; if (t255927.none()) goto L255925; get(t255927, NM(1972), SITE(168520)); }); L255925: t255926; }); !t255928.none() ? t255928 : Value(25.0); }); less(t255931, element(({ const Value t255929 = G.OWNED_5051; ({ const Value t255930[] = {Value(function(w18915, "", 1, {k_101595}, 2))}; invoke(t255929, NM(355), SITE(168521), t255930, uint32_t(1)); }); }), 0.0), 3); }));
}
// helmet 159490
Value w18937(const Call& c) { (void)c;     Value p_101656 = c[0]; Value t256207 = c[1]; if (t256207.undef()) t256207 = TX(16487); Value c2_101657 = t256207; 
(void)({ const Value t256208 = p_101656; ({ const Value t256209[] = {TX(16488), ({ const Value t256210 = p_101656; ({ const Value t256211[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(4044)}), listed({Value(1.0), c2_101657})}; invoke(t256210, NM(236), SITE(168664), t256211, uint32_t(6)); }); })}; invoke(t256208, NM(217), SITE(168665), t256209, uint32_t(2)); }); });
(void)({ const Value t256212 = p_101656; ({ const Value t256213[] = {TX(16489), TX(16436)}; invoke(t256212, NM(217), SITE(168666), t256213, uint32_t(2)); }); });
(void)({ const Value t256214 = p_101656; ({ const Value t256215[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(3896), Value(0.014)}; invoke(t256214, NM(183), SITE(168667), t256215, uint32_t(3)); }); });
return undefined;
}
// outside4 159828
Value w18942(const Call& c) { Globals& G = *now_; (void)c;     Value p_101671 = c[0]; Value w_101672 = c[1]; Value h4_101673 = c[2]; Value s2_101674 = c[3]; Value t_101675 = c[4]; 
Value d_101676 = ({ const Value t256254[] = {({ const Value t256255 = get(s2_101674, NM(102), SITE(168698)); !t256255.none() ? t256255 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t256254, uint32_t(1)); }); Value wet7_101677 = ({ const Value t256256 = get(s2_101674, NM(488), SITE(168699)); truthy(t256256) ? t256256 : Value(0.0); }); Value up6_101679 = ({ const Value t256257[] = {({ const Value t256258[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_101676}; call(G.mixc15_5023, undefined, t256258, uint32_t(3)); }), ({ const Value t256259 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t256260[] = {Value(function(w18945, "", 1, {d_101676}, 2))}; invoke(t256259, NM(16), SITE(168700), t256260, uint32_t(1)); }); }), Value((truthy(wet7_101677) ? 0.7 : 0.0))}; call(G.mixc15_5023, undefined, t256257, uint32_t(3)); });
(void)({ const Value t256261 = p_101671; ({ const Value t256262[] = {Value(0.0), Value(0.0), w_101672, h4_101673, Value(function(w18946, "", 1, {w_101672, h4_101673, up6_101679, d_101676, wet7_101677, s2_101674, t_101675}, 2))}; invoke(t256261, NM(290), SITE(168701), t256262, uint32_t(5)); }); });
(void)({ const Value t256263 = p_101671; ({ const Value t256264[] = {Value(((num(w_101672) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_101673, TX(4240), Value(0.0)}; invoke(t256263, NM(126), SITE(168702), t256264, uint32_t(6)); }); });
(void)({ const Value t256265 = p_101671; ({ const Value t256266[] = {listed({listed({Value(0.05), Value((num(h4_101673) * 0.92))}), listed({Value(0.2), Value((num(h4_101673) * 0.5))})}), TX(5406), Value(0.03)}; invoke(t256265, NM(183), SITE(168703), t256266, uint32_t(3)); }); });
(void)({ const Value t256267 = p_101671; ({ const Value t256268[] = {glue({TX(4058), h4_101673, TX(1622), Value((num(h4_101673) * 0.5)), TX(16497), Value((num(h4_101673) * 0.7)), TX(16498), h4_101673, TX(3696)}), TX(16499), Value(0.0)}; invoke(t256267, NM(217), SITE(168704), t256268, uint32_t(3)); }); });
return undefined;
}
// function 160190
Value w19020(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101867 = c[0]; 
const Value t256781 = c2_101867; needObject(t256781); Value P14_101868 = get(t256781, NM(633), SITE(169106)); Value x_101869 = add(get(get(get(P14_101868, NM(53), SITE(169107)), NM(870), SITE(169108)), NM(7), SITE(169109)), Value(0.9)); Value w_101870 = ({ const Value t256782[] = {TX(2880), get(P14_101868, NM(447), SITE(169110)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t256782, uint32_t(3)); });
(void)({ const Value t256785 = ({ const Value t256783 = w_101870; ({ const Value t256784[] = {x_101869, Value(1.0)}; invoke(t256783, NM(918), SITE(169111), t256784, uint32_t(2)); }); }); ({ const Value t256786[] = {Value(1.0)}; invoke(t256785, NM(644), SITE(169112), t256786, uint32_t(1)); }); });
Value t0_101871 = get(w_101870, NM(122), SITE(169113));
(void)({ const Value t256795 = ({ const Value t256793 = ({ const Value t256791 = ({ const Value t256789 = ({ const Value t256787 = w_101870; ({ const Value t256788[] = {TX(790), Value(3.2), made(SHAPE(2605), {TX(781), made(SHAPE(932), {listed({Value(0.12), Value(0.34)})})})}; invoke(t256787, NM(922), SITE(169114), t256788, uint32_t(3)); }); }); ({ const Value t256790[] = {TX(61), Value(0.8)}; invoke(t256789, NM(922), SITE(169115), t256790, uint32_t(2)); }); }); ({ const Value t256792[] = {TX(762), Value(1.8), made(SHAPE(883), {made(SHAPE(907), {Value((-0.3))})})}; invoke(t256791, NM(922), SITE(169116), t256792, uint32_t(3)); }); }); ({ const Value t256794[] = {get(P14_101868, NM(447), SITE(169117)), Value(1.0)}; invoke(t256793, NM(918), SITE(169118), t256794, uint32_t(2)); }); }); invoke(t256795, NM(75), SITE(169119), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101870, NM(122), SITE(169120)), Value(array()), Value(array()), Value(function(w19021, "at", 1, {w_101870}, 2))});
}
// at 160195
Value w19021(const Call& c) { (void)c;   const Value w_101870 = c.fn->held_()[0];  Value t_101872 = c[0]; 
return made(SHAPE(2584), {({ const Value t256796 = w_101870; ({ const Value t256797[] = {t_101872}; invoke(t256796, NM(53), SITE(169121), t256797, uint32_t(1)); }); })});
}
// function 160513
Value w19072(const Call& c) { (void)c;   const Value shop2_101933 = c.fn->held_()[0]; const bool truck3_101945 = truthy(c.fn->held_()[1]);  Value p2_101985 = c[0]; 
if (equal(get(get(shop2_101933, NM(554), SITE(169337)), NM(1929), SITE(169338)), TX(2585))) {
{
(void)({ const Value t257203 = p2_101985; ({ const Value t257204[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t257203, NM(315), SITE(169339), t257204, uint32_t(3)); }); });
(void)({ const Value t257205 = p2_101985; ({ const Value t257206[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(7021)}; invoke(t257205, NM(221), SITE(169340), t257206, uint32_t(2)); }); });
(void)({ const Value t257207 = p2_101985; ({ const Value t257208[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(7021)}; invoke(t257207, NM(221), SITE(169341), t257208, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_101933, NM(554), SITE(169342)), NM(1929), SITE(169343)), TX(4394))) {
{
(void)({ const Value t257209 = p2_101985; ({ const Value t257210[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t257209, NM(315), SITE(169344), t257210, uint32_t(3)); }); });
for (Walk t257211(listed({Value((-0.3)), Value(0.3)})); t257211.next();) { Value a2_101986 = t257211.now();
(void)({ const Value t257212 = p2_101985; ({ const Value t257213[] = {a2_101986, Value(0.0), Value(function(w19073, "", 1, {}, 2))}; invoke(t257212, NM(431), SITE(169345), t257213, uint32_t(3)); }); });
}
}
} else {
if (truck3_101945) {
{
(void)({ const Value t257214 = p2_101985; ({ const Value t257215[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(7021)}; invoke(t257214, NM(126), SITE(169346), t257215, uint32_t(5)); }); });
for (Walk t257216(listed({Value((-0.7)), Value(0.55)})); t257216.next();) { Value a2_101988 = t257216.now();
(void)({ const Value t257217 = p2_101985; ({ const Value t257218[] = {a2_101988, Value((-0.02)), Value(0.16), Value(0.14), TX(16560)}; invoke(t257217, NM(126), SITE(169347), t257218, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t257219 = p2_101985; ({ const Value t257220[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t257219, NM(315), SITE(169348), t257220, uint32_t(3)); }); });
for (Walk t257221(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t257221.next();) { Value a2_101989 = t257221.now();
(void)({ const Value t257222 = p2_101985; ({ const Value t257223[] = {a2_101989, Value(0.0), Value(0.1), Value(0.1), TX(7021)}; invoke(t257222, NM(126), SITE(169349), t257223, uint32_t(5)); }); });
}
(void)({ const Value t257224 = p2_101985; ({ const Value t257225[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(16601)}; invoke(t257224, NM(126), SITE(169350), t257225, uint32_t(5)); }); });
(void)({ const Value t257226 = p2_101985; ({ const Value t257227[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(16602)}; invoke(t257226, NM(126), SITE(169351), t257227, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// function 160620
Value w19091(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_102041 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_102044 = c[0]; 
(void)({ const Value t257355 = p_102044; ({ const Value t257356[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t257357 = listed({TX(4140), TX(1630), TX(3852), TX(4141), TX(1738)}); element(t257357, Jmod(num(n3_102041->v), 5.0)); }), G.INK13_5087, Value(0.06)}; invoke(t257355, NM(126), SITE(169456), t257356, uint32_t(7)); }); });
(void)({ const Value t257358 = p_102044; ({ const Value t257359[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t257360 = listed({TX(4142), TX(4143), TX(3834)}); element(t257360, Jmod(num(n3_102041->v), 3.0)); }), G.INK13_5087, Value(0.01)}; invoke(t257358, NM(112), SITE(169457), t257359, uint32_t(6)); }); });
(void)({ const Value t257361 = p_102044; ({ const Value t257362[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t257363 = listed({TX(6158), TX(16622), TX(4319)}); element(t257363, Jmod(num(n3_102041->v), 3.0)); }), Value(0.06)}; invoke(t257361, NM(175), SITE(169458), t257362, uint32_t(7)); }); });
if (equal(n3_102041->v, Value(4.0))) {
(void)({ const Value t257364 = p_102044; ({ const Value t257365[] = {Value(0.02), Value(0.54), Value(function(w19092, "", 1, {}, 2))}; invoke(t257364, NM(431), SITE(169459), t257365, uint32_t(3)); }); });
}
return undefined;
}
// bow3 161315
Value w19171(const Call& c) { Globals& G = *now_; (void)c;     Value p_102265 = c[0]; Value t257832 = c[1]; if (t257832.undef()) t257832 = Value(1.0); Value s2_102266 = t257832; 
for (Walk t257833(listed({Value((-1.0)), Value(1.0)})); t257833.next();) { Value d_102267 = t257833.now();
{
(void)({ const Value t257834 = p_102265; ({ const Value t257835[] = {glue({TX(1715), Value(((num(d_102267) * 0.07) * num(s2_102266))), TX(197), Value((0.09 * num(s2_102266))), TX(197), Value(((num(d_102267) * 0.13) * num(s2_102266))), TX(197), Value((0.05 * num(s2_102266))), TX(1525), Value(((num(d_102267) * 0.14) * num(s2_102266))), TX(197), Value(((-0.03) * num(s2_102266))), TX(16673)}), TX(16580), G.INK13_5087, Value(0.005)}; invoke(t257834, NM(217), SITE(169712), t257835, uint32_t(4)); }); });
(void)({ const Value t257836 = p_102265; ({ const Value t257837[] = {glue({TX(1715), Value(((num(d_102267) * 0.03) * num(s2_102266))), TX(197), Value(((-0.08) * num(s2_102266))), TX(197), Value(((num(d_102267) * 0.08) * num(s2_102266))), TX(197), Value(((-0.13) * num(s2_102266))), TX(1894), Value(((num(d_102267) * 0.045) * num(s2_102266))), TX(197), Value(((-0.14) * num(s2_102266))), TX(1525), Value(((num(d_102267) * 0.01) * num(s2_102266))), TX(197), Value(((-0.07) * num(s2_102266))), TX(16673)}), TX(16674), G.INK13_5087, Value(0.004)}; invoke(t257836, NM(217), SITE(169713), t257837, uint32_t(4)); }); });
}
}
(void)({ const Value t257838 = p_102265; ({ const Value t257839[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_102266))), TX(16675), G.INK13_5087, Value(0.004)}; invoke(t257838, NM(112), SITE(169714), t257839, uint32_t(6)); }); });
return undefined;
}
// at 162293
Value w19218(const Call& c) { Globals& G = *now_; (void)c;   const double hole5_102388 = num(c.fn->held_()[0]); const Value a2_102387 = c.fn->held_()[1];  Value t_102393 = c[0]; 
Value pose3_102394 = (less(t_102393, Value(4.0), 0) ? ({ const Value t257981[] = {Value((num(t_102393) / 4.0))}; call(G.clamp41_5169, undefined, t257981, uint32_t(1)); }) : Value((less(t_102393, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t257982[] = {Value(((num(t_102393) - 7.0) / 5.0))}; call(G.clamp41_5169, undefined, t257982, uint32_t(1)); })))))); Value x_102395 = ({ const Value t257983[] = {Value(hole5_102388), a2_102387, pose3_102394}; call(G.mix28_5170, undefined, t257983, uint32_t(3)); }); bool run9_102396 = ((less(t_102393, Value(4.0), 0) && (Jmod(num(t_102393), 1.4) < 1.0)) || less(t_102393, Value(7.0), 1));
return made(SHAPE(2620), {made(SHAPE(2621), {({ const Value t257984[] = {t_102393, Value(3.4), Value(10.0)}; call(G.on9_5174, undefined, t257984, uint32_t(3)); }), ({ const Value t257985[] = {t_102393, Value(6.4), Value(7.6)}; call(G.on9_5174, undefined, t257985, uint32_t(3)); })}), listed({Value(function(w19219, "", 1, {t_102393, a2_102387, x_102395, Value(run9_102396)}, 2))})});
}
// at 162619
Value w19315(const Call& c) { (void)c;   const Value w_102672 = c.fn->held_()[0]; const double b_102669 = num(c.fn->held_()[1]); const double UP3_102670 = num(c.fn->held_()[2]); const Value t3_102673 = c.fn->held_()[3]; const double DOWN4_102674 = num(c.fn->held_()[4]);  Value t_102677 = c[0]; 
return made(SHAPE(2647), {({ const Value t258712 = w_102672; ({ const Value t258713[] = {t_102677}; invoke(t258712, NM(53), SITE(170408), t258713, uint32_t(1)); }); }), made(SHAPE(247), {Value(f19314(t_102677, b_102669, UP3_102670, t3_102673, DOWN4_102674))}), Value(f19314(t_102677, b_102669, UP3_102670, t3_102673, DOWN4_102674))});
}
// echoOf 162741
Value w19347(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_102714 = c[0]; 
return (truthy(element(G.ROOMS3_5190, kind3_102714)) ? kind3_102714 : ({ const Value t258753 = element(G.SAME2_5188, kind3_102714); truthy(t258753) ? t258753 : TX(2848); }));
}
// function 163066
Value w19374(const Call& c) { (void)c;   const Value I2_102798 = c.fn->held_()[0];  Value q2_102800 = c[0]; 
return element(I2_102798, q2_102800);
}
// get 163117
static Sleeper g19384(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_102824 = c[0]; Value how_102825 = c[1]; 
Value r_102826 = (co_await Wait{({ const Value t259162[] = {({ const Value t259163[] = {u_102824, TX(13394)}; construct(global(NM(3257), SITE(170822)), t259163, uint32_t(2)); })}; call(global(NM(1208), SITE(170821)), undefined, t259162, uint32_t(1)); })});
if (!truthy(get(r_102826, NM(1215), SITE(170823)))) {
throw Thrown{({ const Value t259164[] = {u_102824}; construct(global(NM(1491), SITE(170824)), t259164, uint32_t(1)); })};
}
co_return ({ const Value t259165 = r_102826; const Value t259166 = element(t259165, how_102825); call(t259166, t259165, nullptr, uint32_t(0)); });
}
Value w19384(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19384(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 163298
Value w19411(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1358), SITE(171107)), NM(177), SITE(171108)))) {
{
(void)({ const Value t259466[] = {get(self, NM(2077), SITE(171110))}; call(global(NM(2335), SITE(171109)), undefined, t259466, uint32_t(1)); });
(void)({ const Value t259467 = null; set(self, NM(2077), t259467, SITE(171111)); t259467; });
}
} else {
if ((!truthy(get(self, NM(1992), SITE(171112))) || (({ Value t259468 = get(get(self, NM(1992), SITE(171113)), NM(3625), SITE(171114)); (num(t259468) - num(get(self, NM(820), SITE(171115)))); }) > 0.4))) {
(void)({ const Value t259469 = self; invoke(t259469, NM(3967), SITE(171116), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ctx 163601
Value w19448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(2664), {get(self, NM(445), SITE(171562)), get(self, NM(425), SITE(171563)), get(get(self, NM(167), SITE(171564)), NM(115), SITE(171565)), ({ const Value t259922 = get(get(self, NM(554), SITE(171566)), NM(1021), SITE(171567)); truthy(t259922) ? t259922 : Value(0.0); }), get(get(self, NM(167), SITE(171568)), NM(910), SITE(171569))});
}
// function 163655
Value w19462(const Call& c) { (void)c;   const double m3_103026 = num(c.fn->held_()[0]);  Value q2_103031 = c[0]; 
return Value(less(element(q2_103031, 2.0), Value(m3_103026), 0));
}
// bonnet 163942
Value w19507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_103208 = c[0]; Value V3_103209 = c[1]; Value G16_103210 = c[2]; Value rudy_103211 = c[3]; Value R3_103212 = c[4]; 
Value L3_103213 = get(get(get(self, NM(930), SITE(172301)), NM(1146), SITE(172302)), NM(851), SITE(172303)); Value q2_103214 = ({ const Value t260643 = L3_103213; !truthy(t260643) ? t260643 : (truthy(get(G16_103210, NM(555), SITE(172306))) ? get(L3_103213, NM(776), SITE(172304)) : get(L3_103213, NM(1279), SITE(172305))); });
if ((!truthy(q2_103214) || less(lengthOf(q2_103214, SITE(172307)), Value(3.0), 0))) {
return undefined;
}
double w_103215 = ({ Value t260646 = element(({ const Value t260644 = q2_103214; ({ const Value t260645[] = {Value((-1.0))}; invoke(t260644, NM(53), SITE(172308), t260645, uint32_t(1)); }); }), 0.0); (num(t260646) - num(element(element(q2_103214, 0.0), 0.0))); }); Value m3_103216 = (truthy(R3_103212) ? get(get(self, NM(445), SITE(172309)), NM(670), SITE(172310)) : (truthy(rudy_103211) ? Value((num(get(get(get(get(self, NM(445), SITE(172311)), NM(53), SITE(172312)), NM(1492), SITE(172313)), NM(7), SITE(172314))) - 0.02)) : add(get(get(get(get(self, NM(445), SITE(172315)), NM(53), SITE(172316)), NM(632), SITE(172317)), NM(7), SITE(172318)), Value(0.1))));
(void)({ const Value t260647 = p_103208; ({ const Value t260648[] = {({ const Value t260649 = V3_103209; ({ const Value t260650[] = {m3_103216}; invoke(t260649, NM(83), SITE(172319), t260650, uint32_t(1)); }); }), ({ Value t260651 = get(V3_103209, NM(88), SITE(172320)); add(t260651, Value((0.05 * num(get(V3_103209, NM(135), SITE(172321)))))); }), Value(function(w19508, "", 1, {Value(w_103215), self}, 2))}; invoke(t260647, NM(53), SITE(172322), t260648, uint32_t(3)); }); });
return undefined;
}
// function 163968
Value w19514(const Call& c) { Globals& G = *now_; (void)c;     Value p3_103247 = c[0]; 
return ({ const Value t260726[] = {p3_103247}; call(G.brick_1557, undefined, t260726, uint32_t(1)); });
}
// function 164121
Value w19558(const Call& c) { (void)c;   const Value id_103318 = c.fn->held_()[0];  Value q2_103324 = c[0]; 
return Value(({ Value t260985 = get(q2_103324, NM(49), SITE(172636)); equal(t260985, Value(num(id_103318))); }));
}
// has9 164220
Value f19572(Value f3_103365, Value car3_103362) { 
return ({ const Value t261116 = get(car3_103362, NM(1912), SITE(172762)); ({ const Value t261117[] = {Value(function(w19573, "", 1, {f3_103365}, 2))}; invoke(t261116, NM(55), SITE(172763), t261117, uint32_t(1)); }); });
}
// dataOf 164501
Value w19624(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103489 = c[0]; Value l_103490 = c[1]; Value coat3_103491 = c[2]; 
return made(SHAPE(2689), {get(l_103490, NM(49), SITE(172920)), get(get(l_103490, NM(930), SITE(172921)), NM(110), SITE(172922)), ({ const Value t261307[] = {get(l_103490, NM(930), SITE(172923))}; call(coat3_103491, undefined, t261307, uint32_t(1)); }), ({ const Value t261308[] = {get(l_103490, NM(100), SITE(172924))}; call(G.sellerOf_4772, undefined, t261308, uint32_t(1)); }), ({ const Value t261309[] = {get(l_103490, NM(930), SITE(172925))}; call(G.marks4_5234, undefined, t261309, uint32_t(1)); }), get(s2_103489, NM(1901), SITE(172926)), ({ double t261310 = ((num(get(s2_103489, NM(395), SITE(172927))) - 1.0) * 20.0); add(Value(t261310), get(s2_103489, NM(1901), SITE(172928))); })});
}
// function 164705
Value w19645(const Call& c) { (void)c;   const Value own8_103556 = c.fn->held_()[0];  Value m3_103560 = c[0]; 
return (equal(get(m3_103560, NM(909), SITE(173005)), TX(2880)) ? ({ Obj* t261446 = object(2); copyInto(t261446, m3_103560); copyInto(t261446, own8_103556); Value{t261446}; }) : m3_103560);
}
// outside 166224
Value w19839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104308 = c[0]; Value V3_104309 = c[1]; Value t_104310 = c[2]; 
const Value t263610 = self; needObject(t263610); Value x_104311 = get(t263610, NM(7), SITE(174633)); Value L3_104312 = get(t263610, NM(171), SITE(174634)); Value d_104313 = get(t263610, NM(217), SITE(174635)); Value q2_104314 = element(G.PLACES7_5335, id_104308); Value b_104315 = ({ const Value t263611 = self; ({ const Value t263612[] = {id_104308}; invoke(t263611, NM(4008), SITE(174636), t263612, uint32_t(1)); }); }); Value ran2_104316 = (equal(id_104308, TX(3014)) ? get(self, NM(2136), SITE(174637)) : Value(0.0)); Value c2_104317 = made(SHAPE(2716), {t_104310, get(self, NM(830), SITE(174638)), get(L3_104312, NM(167), SITE(174639)), get(self, NM(450), SITE(174640)), d_104313, ({ const bool t263613 = equal(id_104308, get(self, NM(101), SITE(174641))); !t263613 ? Value(t263613) : get(self, NM(3999), SITE(174642)); }), ({ const bool t263614 = (equal(id_104308, TX(3014)) && less(t_104310, Value(G.START4_5312), 1)); !t263614 ? Value(t263614) : get(self, NM(336), SITE(174643)); }), ran2_104316, ((equal(id_104308, TX(3014)) && less(t_104310, Value(G.START4_5312), 1)) ? get(self, NM(4000), SITE(174644)) : null)});
(void)({ const Value t263616 = ({ const Value t263615 = get(c2_104317, NM(336), SITE(174645)); !truthy(t263615) ? t263615 : Value(less(ran2_104316, Value(0.8), 1)); }); set(c2_104317, NM(101), t263616, SITE(174646)); t263616; });
if (equal(id_104308, TX(3014))) {
{
(void)({ const Value t263617 = get(self, NM(930), SITE(174647)); set(c2_104317, NM(930), t263617, SITE(174648)); t263617; });
}
}
if (equal(id_104308, get(self, NM(101), SITE(174649)))) {
(void)({ const Value t263618 = t_104310; set(self, NM(4002), t263618, SITE(174650)); t263618; });
}
Value cam_104318 = ({ const Value t263619 = q2_104314; ({ const Value t263620[] = {c2_104317}; invoke(t263619, NM(1343), SITE(174651), t263620, uint32_t(1)); }); }); double k_104319 = ({ double t263623 = ({ Value t263621 = get(L3_104312, NM(4007), SITE(174652)); (num(t263621) * num(get(cam_104318, NM(108), SITE(174653)))); }); (t263623 * num(({ const Value t263622[] = {get(L3_104312, NM(337), SITE(174654)), Value(1.0), get(get(self, NM(1343), SITE(174655)), NM(853), SITE(174656))}; call(G.mix35_5342, undefined, t263622, uint32_t(3)); }))); }); double X02_104320 = ({ Value t263625 = ({ Value t263624 = get(V3_104309, NM(7), SITE(174657)); add(t263624, Value((num(get(V3_104309, NM(4), SITE(174658))) / 2.0))); }); (num(t263625) - (num(get(cam_104318, NM(7), SITE(174659))) * k_104319)); }); double Y02_104321 = ({ Value t263629 = ({ Value t263626 = get(V3_104309, NM(8), SITE(174660)); add(t263626, get(V3_104309, NM(182), SITE(174661))); }); (num(t263629) - ({ Value t263628 = (truthy(get(self, NM(450), SITE(174666))) ? get(L3_104312, NM(3328), SITE(174662)) : ({ const Value t263627[] = {Value(1.0), get(L3_104312, NM(3328), SITE(174663)), get(get(self, NM(1343), SITE(174664)), NM(853), SITE(174665))}; call(G.mix35_5342, undefined, t263627, uint32_t(3)); })); (num(t263628) * num(get(L3_104312, NM(4007), SITE(174667)))); })); }); double vis_104322 = (num(get(V3_104309, NM(4), SITE(174668))) / k_104319);
(void)({ const Value t263630 = add(get(cam_104318, NM(7), SITE(174669)), Value((vis_104322 / 2.0))); set(c2_104317, NM(187), t263630, SITE(174670)); t263630; });
Value p_104323 = ({ const Value t263631[] = {x_104311, Value(k_104319)}; construct(G.Pen5_5338, t263631, uint32_t(2)); });
(void)({ const Value t263632 = TX(16854); set(x_104311, NM(25), t263632, SITE(174671)); t263632; });
(void)({ const Value t263633 = x_104311; ({ const Value t263634[] = {get(V3_104309, NM(7), SITE(174672)), get(V3_104309, NM(8), SITE(174673)), get(V3_104309, NM(4), SITE(174674)), get(V3_104309, NM(182), SITE(174675))}; invoke(t263633, NM(44), SITE(174676), t263634, uint32_t(4)); }); });
(void)({ const Value t263635 = x_104311; ({ const Value t263636[] = {get(b_104315, NM(128), SITE(174677)), Value((X02_104320 + (num(element(get(b_104315, NM(96), SITE(174678)), 0.0)) * k_104319))), Value((Y02_104321 - (num(get(b_104315, NM(624), SITE(174679))) * k_104319))), Value((({ Value t263637 = element(get(b_104315, NM(96), SITE(174680)), 1.0); (num(t263637) - num(element(get(b_104315, NM(96), SITE(174681)), 0.0))); }) * k_104319)), Value((({ Value t263638 = get(b_104315, NM(624), SITE(174682)); (num(t263638) - num(get(b_104315, NM(1054), SITE(174683)))); }) * k_104319))}; invoke(t263635, NM(46), SITE(174684), t263636, uint32_t(5)); }); });
(void)({ const Value t263639 = p_104323; ({ const Value t263640[] = {Value(X02_104320), Value(Y02_104321), Value(function(w19840, "", 1, {q2_104314, c2_104317}, 2))}; invoke(t263639, NM(53), SITE(174685), t263640, uint32_t(3)); }); });
if (truthy(get(c2_104317, NM(930), SITE(174686)))) {
(void)({ const Value t263641 = get(c2_104317, NM(930), SITE(174687)); set(self, NM(930), t263641, SITE(174688)); t263641; });
}
double n3_104324 = 6.0; double W8_104325 = (std::ceil((num(get(V3_104309, NM(4), SITE(174689))) / n3_104324)) + 3.0); double H6_104326 = (std::ceil((num(get(V3_104309, NM(182), SITE(174690))) / n3_104324)) + 3.0); Value m3_104327 = ({ const Value t263643 = self; Value t263642 = get(t263643, NM(203), SITE(174691)); if (!truthy(t263642)) { t263642 = ({ const Value t263644 = self; ({ const Value t263645[] = {Value(8.0), Value(8.0)}; invoke(t263644, NM(1498), SITE(174693), t263645, uint32_t(2)); }); }); set(t263643, NM(203), t263642, SITE(174692)); } t263642; });
if ((less(get(m3_104327, NM(27), SITE(174694)), Value(W8_104325), 0) || less(get(m3_104327, NM(40), SITE(174695)), Value(H6_104326), 0))) {
{
(void)({ const double t263646 = (W8_104325 + 8.0); set(m3_104327, NM(27), Value(t263646), SITE(174696)); t263646; });
(void)({ const double t263647 = (H6_104326 + 8.0); set(m3_104327, NM(40), Value(t263647), SITE(174697)); t263647; });
}
}
Value y_104328 = ({ const Value t263648 = m3_104327; ({ const Value t263649[] = {TX(19)}; invoke(t263648, NM(41), SITE(174698), t263649, uint32_t(1)); }); });
(void)({ const Value t263650 = TX(97); set(y_104328, NM(220), t263650, SITE(174699)); t263650; });
(void)({ const double t263651 = 1.0; set(y_104328, NM(45), Value(t263651), SITE(174700)); t263651; });
(void)({ const Value t263652 = glue({TX(2404), G.NIGHT4_5290, TX(21)}); set(y_104328, NM(25), t263652, SITE(174701)); t263652; });
(void)({ const Value t263653 = y_104328; ({ const Value t263654[] = {Value(0.0), Value(0.0), Value(W8_104325), Value(H6_104326)}; invoke(t263653, NM(44), SITE(174702), t263654, uint32_t(4)); }); });
(void)({ const Value t263655 = TX(296); set(y_104328, NM(220), t263655, SITE(174703)); t263655; });
for (Walk t263656(({ const Value t263658 = q2_104314; ({ const Value t263659[] = {c2_104317}; invoke(t263658, NM(258), SITE(174704), t263659, uint32_t(1)); }); })); t263656.next();) { const Value t263657 = listOf(t263656.now()); Value a2_104332 = element(t263657, 0.0); Value e_104333 = element(t263657, 1.0); Value rx_104334 = element(t263657, 2.0); Value ry_104335 = element(t263657, 3.0); Value col_104336 = element(t263657, 4.0); Value al_104337 = element(t263657, 5.0);
{ Value i_104338 = al_104337;
for (; less(i_104338, Value(0.005), 1); (void)(i_104338 = Value((num(i_104338) - 1.0)))) {
(void)({ double t263663 = ((({ double t263661 = (X02_104320 + (num(a2_104332) * k_104319)); (t263661 - num(get(V3_104309, NM(7), SITE(174705)))); }) / n3_104324) + 1.0); double t263664 = ((({ double t263662 = (Y02_104321 - (num(e_104333) * k_104319)); (t263662 - num(get(V3_104309, NM(8), SITE(174706)))); }) / n3_104324) + 1.0); double t263665 = ((num(rx_104334) * k_104319) / n3_104324); double t263666 = ((num(ry_104335) * k_104319) / n3_104324); f1760(y_104328, Value(t263663), Value(t263664), Value(t263665), Value(t263666), col_104336, Value(Jmin(1.0, num(i_104338)))); });
} }
}
(void)({ const Value t263667 = TX(1868); set(x_104311, NM(220), t263667, SITE(174707)); t263667; });
(void)({ const Value t263668 = x_104311; ({ const Value t263669[] = {m3_104327, Value(0.0), Value(0.0), Value(W8_104325), Value(H6_104326), Value((num(get(V3_104309, NM(7), SITE(174708))) - n3_104324)), Value((num(get(V3_104309, NM(8), SITE(174709))) - n3_104324)), Value((W8_104325 * n3_104324)), Value((H6_104326 * n3_104324))}; invoke(t263668, NM(46), SITE(174710), t263669, uint32_t(9)); }); });
(void)({ const Value t263670 = TX(97); set(x_104311, NM(220), t263670, SITE(174711)); t263670; });
(void)({ const Value t263671 = p_104323; ({ const Value t263672[] = {Value(X02_104320), Value(Y02_104321), Value(function(w19841, "", 1, {q2_104314, c2_104317}, 2))}; invoke(t263671, NM(53), SITE(174712), t263672, uint32_t(3)); }); });
Value T4_104329 = get(self, NM(830), SITE(174713)); double many4_104330 = Jmin(150.0, (({ Value t263673 = get(V3_104309, NM(4), SITE(174714)); (num(t263673) * num(get(V3_104309, NM(182), SITE(174715)))); }) / 1500.0));
(void)({ const Value t263674 = TX(666); set(x_104311, NM(157), t263674, SITE(174716)); t263674; });
for (Walk t263675(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t263675.next();) { const Value t263676 = listOf(t263675.now()); Value near13_104340 = element(t263676, 0.0); Value a2_104341 = element(t263676, 1.0);
{
(void)({ const Value t263677 = glue({TX(17079), a2_104341, TX(21)}); set(x_104311, NM(158), t263677, SITE(174717)); t263677; });
(void)({ const double t263678 = (truthy(near13_104340) ? 1.1 : 0.8); set(x_104311, NM(162), Value(t263678), SITE(174718)); t263678; });
(void)({ const Value t263679 = x_104311; invoke(t263679, NM(159), SITE(174719), nullptr, uint32_t(0)); });
{ double j_104342 = 0.0;
for (; (j_104342 < (many4_104330 / 2.0)); (j_104342 = (j_104342 + 1.0))) {
{
const Value t263683 = listOf(({ double t263681 = (truthy(near13_104340) ? 1.15 : 0.8); double t263682 = j_104342; f59(T4_104329, Value(t263681), Value(t263682), add(Value(21.0), near13_104340)); })); Value u_104343 = element(t263683, 0.0); Value r_104344 = element(t263683, 1.0); double g_104345 = ({ double t263685 = (truthy(near13_104340) ? 26.0 : 15.0); (t263685 * (0.7 + (0.6 * num(({ const Value t263684[] = {Value(2.0)}; call(r_104344, undefined, t263684, uint32_t(1)); }))))); }); double X_104346 = ({ Value t263689 = ({ Value t263688 = get(V3_104309, NM(7), SITE(174720)); add(t263688, Value(({ double t263687 = ((num(({ const Value t263686[] = {Value(1.0)}; call(r_104344, undefined, t263686, uint32_t(1)); })) * 1.1) - 0.02); (t263687 * num(get(V3_104309, NM(4), SITE(174721)))); }))); }); (num(t263689) - (num(u_104343) * 9.0)); }); double Y_104347 = (num(({ Value t263690 = get(V3_104309, NM(8), SITE(174722)); add(t263690, Value((num(u_104343) * num(add(get(V3_104309, NM(182), SITE(174723)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t263691 = x_104311; ({ const Value t263692[] = {Value(X_104346), Value(Y_104347)}; invoke(t263691, NM(166), SITE(174724), t263692, uint32_t(2)); }); });
(void)({ const Value t263693 = x_104311; ({ const Value t263694[] = {Value((X_104346 + (g_104345 * 0.09))), Value((Y_104347 - g_104345))}; invoke(t263693, NM(165), SITE(174725), t263694, uint32_t(2)); }); });
}
} }
(void)({ const Value t263695 = x_104311; invoke(t263695, NM(163), SITE(174726), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t263696 = TX(17080); set(x_104311, NM(158), t263696, SITE(174727)); t263696; });
(void)({ const double t263697 = 0.8; set(x_104311, NM(162), Value(t263697), SITE(174728)); t263697; });
{ double j_104348 = 0.0;
for (; ({ double t263699 = j_104348; (t263699 < (truthy(get(self, NM(450), SITE(174729))) ? 26.0 : 16.0)); }); (j_104348 = (j_104348 + 1.0))) {
{
const Value t263700 = listOf(f59(T4_104329, Value(1.5), Value(j_104348), Value(60.0))); Value u_104349 = element(t263700, 0.0); Value r_104350 = element(t263700, 1.0);
(void)({ const double t263701 = (0.8 * (1.0 - num(u_104349))); set(x_104311, NM(45), Value(t263701), SITE(174730)); t263701; });
(void)({ const Value t263702 = x_104311; invoke(t263702, NM(159), SITE(174731), nullptr, uint32_t(0)); });
double Y_104351 = (Y02_104321 + ({ double t263705 = (0.25 + ({ Value t263704 = ({ const Value t263703[] = {Value(2.0)}; call(r_104350, undefined, t263703, uint32_t(1)); }); (num(t263704) * (num(get(L3_104312, NM(3328), SITE(174732))) - 0.3)); })); (t263705 * num(get(L3_104312, NM(4007), SITE(174733)))); })); double z_104352 = (0.5 + (((Y_104351 - Y02_104321) / num(get(L3_104312, NM(4007), SITE(174734)))) * 0.5));
(void)({ const Value t263706 = x_104311; ({ const Value t263707[] = {({ Value t263710 = get(V3_104309, NM(7), SITE(174735)); add(t263710, Value(({ Value t263709 = ({ const Value t263708[] = {Value(1.0)}; call(r_104350, undefined, t263708, uint32_t(1)); }); (num(t263709) * num(get(V3_104309, NM(4), SITE(174736)))); }))); }), Value(Y_104351), Value(((1.0 + (7.0 * num(u_104349))) * z_104352)), Value(((0.4 + (2.0 * num(u_104349))) * z_104352)), Value(0.0), Value(0.0), G.TAU82_5339}; invoke(t263706, NM(160), SITE(174737), t263707, uint32_t(7)); }); });
(void)({ const Value t263711 = x_104311; invoke(t263711, NM(163), SITE(174738), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t263712 = 1.0; set(x_104311, NM(45), Value(t263712), SITE(174739)); t263712; });
return undefined;
}
// function 166472
Value w19869(const Call& c) { Globals& G = *now_; (void)c;     Value p2_104509 = c[0]; 
(void)({ const Value t264050 = p2_104509; ({ const Value t264051[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t264052 = p2_104509; ({ const Value t264053[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(5676)}), listed({Value(0.5), TX(17124)}), listed({Value(1.0), TX(1633)})}; invoke(t264052, NM(236), SITE(174998), t264053, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t264050, NM(221), SITE(174999), t264051, uint32_t(4)); }); });
{ double i_104510 = 0.0;
for (; (i_104510 < 5.0); (i_104510 = (i_104510 + 1.0))) {
(void)({ const Value t264055 = p2_104509; ({ const Value t264056[] = {listed({listed({Value((0.036 + (i_104510 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_104510 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_104510, 2.0))))}), listed({Value((0.041 + (i_104510 * 0.0075))), Value((-0.0048))})}), TX(7020), Value(0.0)}; invoke(t264055, NM(221), SITE(175000), t264056, uint32_t(3)); }); });
} }
(void)({ const Value t264057 = p2_104509; ({ const Value t264058[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(1698), Value(0.0014)}; invoke(t264057, NM(183), SITE(175001), t264058, uint32_t(3)); }); });
(void)({ const Value t264059 = p2_104509; ({ const Value t264060[] = {TX(17125), TX(210)}; invoke(t264059, NM(217), SITE(175002), t264060, uint32_t(2)); }); });
(void)({ const Value t264061 = p2_104509; ({ const Value t264062[] = {Value(0.002), Value(0.0), Value(0.0042), TX(7020), G.INK17_5340, Value(0.001)}; invoke(t264061, NM(112), SITE(175003), t264062, uint32_t(6)); }); });
(void)({ const Value t264063 = p2_104509; ({ const Value t264064[] = {TX(17126), TX(5867), Value(0.0)}; invoke(t264063, NM(217), SITE(175004), t264064, uint32_t(3)); }); });
(void)({ const Value t264065 = p2_104509; ({ const Value t264066[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(17127), Value(0.0014)}; invoke(t264065, NM(183), SITE(175005), t264066, uint32_t(3)); }); });
return undefined;
}
// function 166575
Value w19897(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_104587 = c.fn->held_()[0];  Value p2_104626 = c[0]; 
(void)({ const Value t264258 = ({ const Value t264257[] = {p2_104626, G.NAME_5359, u_104587, TX(17160), Value(0.0026)}; call(G.inked_5357, undefined, t264257, uint32_t(5)); }); set(self, NM(239), t264258, SITE(175089)); t264258; });
return undefined;
}
// heardpump 167942
Value w20085(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105333 = c[0]; 
return made(SHAPE(2740), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER4_5440, listed({listed({Value(0.4), TX(14113), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(14114), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(14115), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(4726), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w20086, "back", 3, {q2_105333}, 2)), Value(function(w20087, "live", 2, {q2_105333}, 2))});
}
// live 168602
Value w20197(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105618 = c.fn->held_()[0];  Value p_105625 = c[0]; Value t_105626 = c[1]; 
Value u_105627 = ({ const Value t266883[] = {t_105626, Value(0.3), Value(1.2)}; call(G.st3_5370, undefined, t266883, uint32_t(3)); });
(void)({ const Value t266884[] = {p_105625, get(q2_105618, NM(846), SITE(176473)), Value((6.6 + (num(({ const Value t266885[] = {get(q2_105618, NM(846), SITE(176474))}; call(G.long3_5425, undefined, t266885, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5427, undefined, t266884, uint32_t(4)); });
if (equal(get(q2_105618, NM(1506), SITE(176475)), TX(2776))) {
(void)({ const Value t266886[] = {p_105625, t_105626, TX(2776), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.8), Value(2.35)}), listed({Value(9.0), Value(2.35)})}), ({ Obj* t266887 = object(2); t266887->put(NM(113), TX(941)); copyInto(t266887, (less(t_105626, Value(4.6), 1) ? made(SHAPE(883), {made(SHAPE(1367), {listed({({ const Value t266888[] = {Value(0.2), Value(0.4), ({ const Value t266889[] = {t_105626, Value(4.6), Value(5.1)}; call(G.st3_5370, undefined, t266889, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266888, uint32_t(3)); }), ({ const Value t266890[] = {Value((-0.22)), Value((-0.14)), ({ const Value t266891[] = {t_105626, Value(4.6), Value(5.1)}; call(G.st3_5370, undefined, t266891, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266890, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))}), Value((0.05 * num(({ const Value t266892[] = {Value((num(t_105626) * 3.0))}; call(G.sin9_5418, undefined, t266892, uint32_t(1)); }))))})}) : Value(0.0))); Value{t266887}; })}; call(G.walk3_5424, undefined, t266886, uint32_t(5)); });
} else {
(void)({ const Value t266893[] = {p_105625, t_105626, TX(2795), listed({listed({Value(0.0), Value(1.2)}), listed({Value(1.6), Value(2.4)}), listed({Value(9.0), Value(2.4)})}), made(SHAPE(551), {TX(58)})}; call(G.walk3_5424, undefined, t266893, uint32_t(5)); });
}
(void)({ const Value t266894[] = {p_105625, Value(4.45), TX(2880), made(SHAPE(2729), {add(t_105626, Value(2.0)), Value((-1.0)), (less(t_105626, Value(4.0), 0) ? TX(61) : TX(941)), (less(t_105626, Value(4.0), 0) ? TX(781) : Value(0.0))})}; call(G.man2_5423, undefined, t266894, uint32_t(4)); });
return undefined;
}
// over 169538
Value w20317(const Call& c) { (void)c;     Value p_106054 = c[0]; 
(void)({ const Value t267873 = p_106054; ({ const Value t267874[] = {listed({listed({Value(2.2), Value(5.0)}), listed({Value(2.2), Value(2.62)})}), TX(4480), Value(0.02)}; invoke(t267873, NM(183), SITE(177022), t267874, uint32_t(3)); }); });
(void)({ const Value t267875 = p_106054; ({ const Value t267876[] = {listed({listed({Value(1.98), Value(2.5)}), listed({Value(2.42), Value(2.5)}), listed({Value(2.3), Value(2.66)}), listed({Value(2.1), Value(2.66)})}), TX(17274)}; invoke(t267875, NM(221), SITE(177023), t267876, uint32_t(2)); }); });
(void)({ const Value t267877 = p_106054; ({ const Value t267878[] = {Value(2.2), Value(2.48), Value(0.6), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t267877, NM(314), SITE(177024), t267878, uint32_t(5)); }); });
return undefined;
}
// live 170073
Value w20419(const Call& c) { Globals& G = *now_; (void)c;     Value p_106280 = c[0]; Value t_106281 = c[1]; Value q2_106282 = c[2]; 
(void)({ const Value t268635 = p_106280; ({ const Value t268636[] = {Value(2.3), Value(1.0), Value(0.5), Value(0.05)}; invoke(t268635, NM(315), SITE(177334), t268636, uint32_t(4)); }); });
(void)({ const Value t268637 = p_106280; ({ const Value t268638[] = {TX(17791), TX(17792), G.INK21_5468}; invoke(t268637, NM(217), SITE(177335), t268638, uint32_t(3)); }); });
(void)({ const Value t268639 = q2_106282; ({ const Value t268640[] = {p_106280, t_106281, TX(2973), Value(2.3), made(SHAPE(2807), {TX(1216), TX(1216), Value(1.0), Value(0.0)})}; invoke(t268639, NM(1977), SITE(177336), t268640, uint32_t(5)); }); });
double b_106283 = (0.008 * num(({ const Value t268641[] = {Value((num(t_106281) * 1.3))}; call(G.sin11_5471, undefined, t268641, uint32_t(1)); })));
(void)({ const Value t268642 = p_106280; ({ const Value t268643[] = {glue({TX(17793), Value((0.3 + b_106283)), TX(17794), Value((0.33 + b_106283)), TX(17795), Value((0.3 + b_106283)), TX(17796)}), TX(4618)}; invoke(t268642, NM(217), SITE(177337), t268643, uint32_t(2)); }); });
for (Walk t268644(listed({Value(2.05), Value(2.35), Value(2.65), Value(2.95)})); t268644.next();) { Value a2_106284 = t268644.now();
(void)({ const Value t268645 = p_106280; ({ const Value t268646[] = {listed({listed({a2_106284, Value((0.3 - ((num(a2_106284) - 2.05) * 0.08)))}), listed({add(a2_106284, Value(0.07)), Value(0.02)})}), TX(17797), Value(0.012)}; invoke(t268645, NM(183), SITE(177338), t268646, uint32_t(3)); }); });
}
(void)({ const Value t268647 = p_106280; ({ const Value t268648[] = {listed({listed({Value(1.93), Value(0.1)}), listed({Value(3.18), Value(0.08)})}), TX(1661), Value(0.02)}; invoke(t268647, NM(183), SITE(177339), t268648, uint32_t(3)); }); });
if (truthy(({ const Value t268649 = q2_106282; ({ const Value t268650[] = {TX(3335), TX(2973)}; invoke(t268649, NM(4017), SITE(177340), t268650, uint32_t(2)); }); }))) {
{
(void)({ const Value t268651 = p_106280; ({ const Value t268652[] = {Value(1.32), Value(0.0), Value(function(w20420, "", 1, {}, 2))}; invoke(t268651, NM(431), SITE(177341), t268652, uint32_t(3)); }); });
}
}
return undefined;
}
// dotnear 170735
Value w20532(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106630 = c[0]; 
return ({ const Value t269572[] = {Value(1.7), Value(0.0), Value(function(w20533, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(204.0), Value(190.0), Value(170.0)}), listed({listed({Value(1.2), Value(0.8), Value(0.9), Value(0.7), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(4403), Value((-4.0)), Value(0.5)}), listed({Value(3.0), TX(4593), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w20534, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269572, uint32_t(4)); });
}
// live 170975
Value w20589(const Call& c) { Globals& G = *now_; (void)c;     Value p_106802 = c[0]; Value t_106803 = c[1]; Value q3_106804 = c[2]; 
bool laugh_106805 = (equal(get(q3_106804, NM(919), SITE(177950)), TX(2957)) && less(({ const Value t269954[] = {q3_106804, t_106803}; call(G.now3_5517, undefined, t269954, uint32_t(2)); }), Value(1.0), 1));
(void)({ double t269959 = (num(({ const Value t269955[] = {q3_106804, Value(1.25)}; call(G.pit2_5515, undefined, t269955, uint32_t(2)); })) - 0.06); f5985(p_106802, TX(2973), 0.62, Value(t269959), 1.25, made(SHAPE(2848), {t_106803, TX(919), listed({Value(0.16), Value((-0.46))}), TX(4680), Value(function(w20590, "what", 1, {}, 2)), ({ const Value t269956 = q3_106804; ({ const Value t269957[] = {TX(2973), t_106803}; invoke(t269956, NM(2286), SITE(177951), t269957, uint32_t(2)); }); }), (truthy(({ const Value t269958 = get(q3_106804, NM(919), SITE(177952)); !truthy(t269958) ? t269958 : Value(!laugh_106805); })) ? TX(2724) : TX(2)), (laugh_106805 ? TX(4653) : TX(4652)), Value(1.0)})); });
(void)({ const Value t269960[] = {p_106802, t_106803, Value(1.0), Value((num(get(q3_106804, NM(200), SITE(177953))) - 0.15)), Value(0.13), Value(1.4)}; call(G.moth_5465, undefined, t269960, uint32_t(6)); });
return undefined;
}
// draw 171415
Value w20673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(88), SITE(178352)))) {
(void)({ const Value t270613 = self; invoke(t270613, NM(4008), SITE(178353), nullptr, uint32_t(0)); });
}
Value E2_107069 = get(self, NM(426), SITE(178354)); Value x_107070 = get(self, NM(7), SITE(178355)); Value t_107071 = get(self, NM(122), SITE(178356)); Value p_107072 = ({ const Value t270614[] = {x_107070, get(self, NM(1302), SITE(178357))}; construct(G.Pen9_5466, t270614, uint32_t(2)); }); Value at14_107073 = Value(function(w20674, "at14", 1, {p_107072, self}, 2));
(void)({ const Value t270615 = x_107070; ({ const Value t270616[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t270615, NM(1039), SITE(178358), t270616, uint32_t(6)); }); });
(void)({ const Value t270617 = TX(97); set(x_107070, NM(220), t270617, SITE(178359)); t270617; });
(void)({ const double t270618 = 1.0; set(x_107070, NM(45), Value(t270618), SITE(178360)); t270618; });
(void)({ const Value t270619 = x_107070; ({ const Value t270620[] = {get(self, NM(88), SITE(178361)), Value(0.0), Value(0.0)}; invoke(t270619, NM(46), SITE(178362), t270620, uint32_t(3)); }); });
(void)({ const Value t270621[] = {Value(function(w20675, "", 1, {E2_107069, t_107071, self}, 2))}; call(at14_107073, undefined, t270621, uint32_t(1)); });
(void)({ const Value t270622 = TX(1868); set(x_107070, NM(220), t270622, SITE(178363)); t270622; });
(void)({ const Value t270623 = x_107070; ({ const Value t270624[] = {get(self, NM(271), SITE(178364)), Value(0.0), Value(0.0)}; invoke(t270623, NM(46), SITE(178365), t270624, uint32_t(3)); }); });
(void)({ const Value t270625 = TX(97); set(x_107070, NM(220), t270625, SITE(178366)); t270625; });
if (truthy(get(E2_107069, NM(479), SITE(178367)))) {
(void)({ const Value t270626[] = {Value(function(w20676, "", 1, {E2_107069, t_107071, self}, 2))}; call(at14_107073, undefined, t270626, uint32_t(1)); });
}
return undefined;
}
// function 171746
Value w20725(const Call& c) { (void)c;      
return Value(0.0);
}
// scene 171774
Value w20730(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_107166 = c[0]; 
return ({ const Value t271096 = G.tale_4872; ({ const Value t271097[] = {get(self, NM(77), SITE(178865)), id_107166}; invoke(t271096, NM(1989), SITE(178866), t271097, uint32_t(2)); }); });
}
// goto 171853
Value w20744(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_107181 = restArgs(c, 0); 
(void)({ const Value t271184 = self; invoke(t271184, NM(2103), SITE(178961), nullptr, uint32_t(0)); });
(void)({ const Value t271185 = self; invoke(t271185, NM(900), SITE(178962), nullptr, uint32_t(0)); });
(void)({ const Value t271186 = at14_107181; set(self, NM(53), t271186, SITE(178963)); t271186; });
(void)({ const Value t271187 = null; set(self, NM(301), t271187, SITE(178964)); t271187; });
(void)({ const Value t271188 = self; invoke(t271188, NM(307), SITE(178965), nullptr, uint32_t(0)); });
return undefined;
}
// function 171959
Value w20758(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t271424 = self; ({ const Value t271425[] = {Value(true)}; invoke(t271424, NM(307), SITE(179225), t271425, uint32_t(1)); }); });
}
// box 172171
Value w20793(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_107287 = c[0]; Value t271725 = c[1]; if (t271725.undef()) t271725 = get(g_107287, NM(1953), SITE(179595)); Value rows3_107288 = t271725; 
if (equal(get(g_107287, NM(56), SITE(179596)), TX(2949))) {
return ({ const Value t271726 = self; ({ const Value t271727[] = {g_107287}; invoke(t271726, NM(4038), SITE(179597), t271727, uint32_t(1)); }); });
}
return glue({TX(18171), (truthy(get(g_107287, NM(1338), SITE(179598))) ? TX(18172) : TX(2)), TX(4798), (truthy(get(g_107287, NM(1939), SITE(179600))) ? glue({TX(18173), ({ const Value t271728[] = {get(g_107287, NM(1939), SITE(179599))}; call(G.h3_5544, undefined, t271728, uint32_t(1)); }), TX(18174)}) : TX(2)), (truthy(get(g_107287, NM(37), SITE(179602))) ? glue({TX(2707), ({ const Value t271729[] = {get(g_107287, NM(37), SITE(179601))}; call(G.h3_5544, undefined, t271729, uint32_t(1)); }), TX(2649)}) : TX(2)), ({ const Value t271732 = ({ const Value t271730 = rows3_107288; ({ const Value t271731[] = {Value(function(w20794, "", 1, {self}, 2))}; invoke(t271730, NM(16), SITE(179603), t271731, uint32_t(1)); }); }); ({ const Value t271733[] = {TX(2)}; invoke(t271732, NM(17), SITE(179604), t271733, uint32_t(1)); }); }), TX(2694)});
}
// function 172236
Value w20827(const Call& c) { (void)c;   const Value enter2_107364 = c.fn->held_()[0];  Value c2_107367 = c[0]; 
return Value(!equal(c2_107367, enter2_107364));
}
// function 172345
Value w20877(const Call& c) { (void)c;     Value c2_107489 = c[0]; 
return get(c2_107489, NM(1962), SITE(180222));
}
// parks 173579
Value w21028(const Call& c) { Globals& G = *now_; (void)c;     Value now4_107721 = c[0]; 
if (truthy(({ const Value t273431 = ({ const bool t273430 = ((G.pulled_5678 && !G.handSelf_5676) && ((num(now4_107721) - num(G.handAt_5674)) > 1000.0)); !t273430 ? Value(t273430) : call(G.stands4_5685, undefined, nullptr, uint32_t(0)); }); !truthy(t273431) ? t273431 : Value(less(get(G.S36_5584, NM(1866), SITE(181270)), Value(0.05), 0)); }))) {
(void)call(G.setHand_5687, undefined, nullptr, uint32_t(0));
}
bool b_107722 = less(get(G.S36_5584, NM(535), SITE(181271)), Value(0.15), 1);
if (truthy(({ const bool t273433 = (b_107722 && !G.brakeOn_5680); !t273433 ? Value(t273433) : ({ const Value t273432 = call(G.stands4_5685, undefined, nullptr, uint32_t(0)); truthy(t273432) ? t273432 : call(G.creeps_5686, undefined, nullptr, uint32_t(0)); }); }))) {
{
if (((num(now4_107721) - num(G.brakeAt_5681)) < 420.0)) {
{
(void)(G.brakeAt_5681 = Value(0.0));
if (truthy(G.handOn_5673)) {
{
(void)(G.handSelf_5676 = false);
(void)({ const Value t273434[] = {Value(false)}; call(G.hand6_5677, undefined, t273434, uint32_t(1)); });
(void)({ const Value t273435[] = {add(call(G.handName_5672, undefined, nullptr, uint32_t(0)), TX(18479)), TX(2), Value(1200.0)}; call(G.say3_6976, undefined, t273435, uint32_t(3)); });
}
} else {
(void)call(G.setHand_5687, undefined, nullptr, uint32_t(0));
}
}
} else {
(void)(G.brakeAt_5681 = now4_107721);
}
}
}
(void)(G.brakeOn_5680 = b_107722);
if (truthy(({ const bool t273436 = ((!G.rollSaid_5683 && equal(get(G.S36_5584, NM(1019), SITE(181272)), TX(2787))) && !G.shut2_5599); !t273436 ? Value(t273436) : get(G.S36_5584, NM(2337), SITE(181273)); }))) {
{
double k_107723 = std::fabs(num(({ const Value t273437 = get(get(G.host3_5565, NM(939), SITE(181274)), NM(1830), SITE(181275)); truthy(t273437) ? t273437 : Value(0.0); })));
if ((b_107722 && (k_107723 < 0.5))) {
(void)(G.stoodAt_5682 = now4_107721);
} else {
if (((((((!b_107722 && !truthy(G.handOn_5673)) && less(get(G.S36_5584, NM(1866), SITE(181276)), Value(0.05), 0)) && (k_107723 > 1.0)) && (k_107723 < 6.0)) && ((num(now4_107721) - num(G.stoodAt_5682)) < 4000.0)) && !truthy(({ const Value t273440 = get(get(G.host3_5565, NM(939), SITE(181277)), NM(35), SITE(181278)); !truthy(t273440) ? t273440 : Value((({ Value t273439 = ({ const Value t273438 = get(get(G.host3_5565, NM(939), SITE(181279)), NM(1402), SITE(181280)); truthy(t273438) ? t273438 : Value(0.0); }); (num(t273439) * num(get(get(G.host3_5565, NM(939), SITE(181281)), NM(35), SITE(181282)))); }) > 0.0)); })))) {
{
(void)(G.rollSaid_5683 = true);
(void)(G.toldAt_5684 = now4_107721);
(void)({ const Value t273441[] = {TX(18480), TX(18481), Value(3200.0)}; call(G.say3_6976, undefined, t273441, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// auto2 173849
Value w21074(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t273640; t273640 = ({ const Value t273641 = get(G.S36_5584, NM(930), SITE(181457)); if (t273641.none()) goto L273639; get(t273641, NM(927), SITE(181458)); }); L273639: t273640; }))));
}
// noCruise 174044
Value w21110(const Call& c) { Globals& G = *now_; (void)c;     Value t_107785 = c[0]; 
return (truthy(get(get(G.S36_5584, NM(930), SITE(181627)), NM(927), SITE(181628))) ? TX(2) : (!less(get(t_107785, NM(2322), SITE(181626)), Value(0.0), 1) ? TX(18503) : ((less(get(t_107785, NM(35), SITE(181623)), Value(0.0), 0) || (equal(get(t_107785, NM(35), SITE(181624)), Value(0.0)) && !truthy(get(t_107785, NM(2387), SITE(181625))))) ? TX(18504) : ((Jround(num(get(t_107785, NM(1830), SITE(181622)))) < 20.0) ? glue({TX(18505), Value(std::ceil((20.0 * num(get(G.U_21, NM(135), SITE(181619)))))), TX(197), get(G.U_21, NM(115), SITE(181620)), TX(18506)}) : (less(get(G.S36_5584, NM(535), SITE(181621)), Value(0.02), 1) ? TX(18507) : TX(2))))));
}
// function 175828
Value w21389(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t275108 = G.tour_5829; invoke(t275108, NM(508), SITE(182869), nullptr, uint32_t(0)); });
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)f8, "clocks.js:199 ringed"},
{(const void*)f202, "germanyview.js:112 beach"},
{(const void*)f206, "germanyview.js:119 vines"},
{(const void*)f407, "road.js:166 height"}, {(const void*)w407, "road.js:166 height"},
{(const void*)f465, "roadfine.js:65 bone2"},
{(const void*)f476, "roadcars.js:75 line8"},
{(const void*)w566, "figure.js:206 bottle"},
{(const void*)w604, "figure.js:211 club"},
{(const void*)f713, "wildkin.js:31 monkey"},
{(const void*)f724, "wildkin.js:96 legs"},
{(const void*)w855, "restplace.js:38 function"},
{(const void*)w867, "restplace.js:44 function"},
{(const void*)w875, "restplace.js:50 function"},
{(const void*)w1109, "stationwild.js:17 function"},
{(const void*)w1173, "stationwild.js:45 function"},
{(const void*)g1179, "stationwild.js:50 function"}, {(const void*)w1179, "stationwild.js:50 function"},
{(const void*)g1190, "stationwild.js:55 function"}, {(const void*)w1190, "stationwild.js:55 function"},
{(const void*)w1232, "stationwild.js:64 function"},
{(const void*)g1287, "stationrest.js:62 function"}, {(const void*)w1287, "stationrest.js:62 function"},
{(const void*)g1314, "stationrest.js:73 function"}, {(const void*)w1314, "stationrest.js:73 function"},
{(const void*)g1348, "stationmoonrest.js:34 function"}, {(const void*)w1348, "stationmoonrest.js:34 function"},
{(const void*)w1532, "carforms.js:385 function"},
{(const void*)w1616, "carart.js:1297 function"},
{(const void*)f1740, "clouds.js:244 lowFog"},
{(const void*)w1747, "weather.js:199 function"},
{(const void*)w1765, "weatherview.js:22 function"},
{(const void*)f1842, "roadpaint.js:17 put6"},
{(const void*)f1918, "roadpaint.js:85 go4"},
{(const void*)f1939, "light.js:107 up6"},
{(const void*)f2011, "roadview.js:352 headland"},
{(const void*)w2034, "roadview.js:394 function"},
{(const void*)w2041, "roadview.js:413 function"},
{(const void*)f2117, "roadview.js:580 top2"},
{(const void*)f2175, "roadview.js:666 slew"},
{(const void*)w2417, "nevadaview.js:112 function"},
{(const void*)f2502, "nevadaland.js:128 skyline2"},
{(const void*)f2516, "nevadaland.js:145 fronts5"}, {(const void*)w2516, "nevadaland.js:145 fronts5"},
{(const void*)w2532, "nevadaland.js:169 function"},
{(const void*)f2589, "nevadacity.js:160 g"},
{(const void*)f2603, "africahouses.js:31 kraalRing"},
{(const void*)w2667, "stalls.js:27 function"},
{(const void*)f2708, "asiaview.js:85 at14"},
{(const void*)f2765, "asiaview.js:167 H6"},
{(const void*)f2774, "asiaview.js:387 at14"},
{(const void*)f2794, "asiaplaces.js:58 h4"},
{(const void*)w2810, "asiaplaces.js:89 function"},
{(const void*)w2824, "asiaplaces.js:125 function"},
{(const void*)f2891, "floridaview.js:71 thicket"},
{(const void*)f3043, "mooncity.js:28 put"},
{(const void*)f3079, "mooncity.js:79 r"},
{(const void*)f3152, "mooncity.js:147 rockAt"},
{(const void*)w3188, "mooncity.js:193 function"},
{(const void*)w3229, "mooncity.js:247 css"},
{(const void*)f3343, "dreamview.js:56 trail2"}, {(const void*)w3343, "dreamview.js:56 trail2"},
{(const void*)f3377, "japankit.js:123 fuji"},
{(const void*)w3432, "japantokyo.js:58 function"},
{(const void*)w3671, "coarse.js:46 function"},
{(const void*)w3676, "coarse.js:52 function"},
{(const void*)f3682, "coarse.js:74 farms"},
{(const void*)w3754, "borewall.js:37 function"},
{(const void*)f3757, "borewall.js:41 g"},
{(const void*)w3858, "sites.js:340 function"},
{(const void*)w3923, "form3.js:21 function"},
{(const void*)f3940, "form3.js:68 clear2"},
{(const void*)w3974, "form3.js:145 function"},
{(const void*)f4021, "form3.js:129 back5"},
{(const void*)f4149, "cast.js:47 portrait"},
{(const void*)f4304, "wetland.js:16 pond2"},
{(const void*)w4365, "solid.js:9 draw"},
{(const void*)w4445, "solid.js:69 f3"},
{(const void*)w4501, "solid.js:101 function"},
{(const void*)w4527, "solid.js:136 rim4"},
{(const void*)w4570, "traffic.js:50 rear"},
{(const void*)w4575, "traffic.js:57 function"},
{(const void*)w4600, "traffic.js:380 function"},
{(const void*)w4656, "moonview.js:38 function"},
{(const void*)w4697, "fork.js:14 function"},
{(const void*)f4700, "fork.js:14 on13"},
{(const void*)w4721, "crash.js:129 function"},
{(const void*)w4823, "builder.js:66 function"},
{(const void*)w4839, "builder.js:111 function"},
{(const void*)f4989, "career.js:256 on13"},
{(const void*)w5012, "career.js:359 function"},
{(const void*)w5082, "career.js:690 function"},
{(const void*)f5091, "career.js:707 enter"},
{(const void*)w5231, "shopyard.js:7 function"},
{(const void*)w5262, "shoprudy.js:34 function"},
{(const void*)w5291, "shoprudy.js:49 function"},
{(const void*)w5294, "shoprudy.js:53 function"},
{(const void*)w5328, "shopunder.js:19 function"},
{(const void*)f5362, "shopollie.js:49 still8"}, {(const void*)w5362, "shopollie.js:49 still8"},
{(const void*)w5389, "shopollie.js:70 function"},
{(const void*)w5418, "shopollie.js:132 function"},
{(const void*)w5536, "shophome.js:70 function"},
{(const void*)f5722, "shopshed.js:292 ribbon"},
{(const void*)w5884, "shopdeal.js:26 function"},
{(const void*)f5950, "shopbig.js:40 book"}, {(const void*)w5950, "shopbig.js:40 book"},
{(const void*)f5982, "lastweek.js:14 planOf2"},
{(const void*)f6039, "main.js:178 slip2"},
{(const void*)w6110, "clocks.js:1 LEAST"},
{(const void*)w6119, "units.js:11 own"},
{(const void*)w6276, "dials2.js:33 back"},
{(const void*)w6329, "dials2.js:183 function"},
{(const void*)w6342, "dials2.js:220 live"},
{(const void*)w6357, "dials2.js:258 back"},
{(const void*)w6370, "dials2.js:293 max"},
{(const void*)w6440, "swaps.js:8 bodyOf"},
{(const void*)w6445, "swaps.js:420 doomOf"},
{(const void*)w6670, "dials.js:421 T"},
{(const void*)w6758, "clocks.js:7 css"},
{(const void*)f6847, "clocks.js:241 mixed"},
{(const void*)w6902, "report.js:17 function"},
{(const void*)w6959, "noise.js:2 S2"},
{(const void*)w6998, "motion.js:79 ground"},
{(const void*)w7068, "many.js:27 function"},
{(const void*)w7115, "form.js:46 fillRect"},
{(const void*)w7140, "water.js:86 near"},
{(const void*)w7155, "germanyview.js:6 box"},
{(const void*)w7396, "alpsview.js:164 anglers"},
{(const void*)w7446, "germanysights.js:99 function"},
{(const void*)w7667, "europe.js:14 function"},
{(const void*)w7846, "roadclose.js:60 solve"},
{(const void*)w7855, "roadclose.js:85 function"},
{(const void*)w7917, "roadhand.js:11 function"},
{(const void*)w8001, "traffic.js:55 lean"},
{(const void*)w8015, "traffic.js:97 lead"},
{(const void*)w8018, "traffic.js:103 want"},
{(const void*)w8075, "figure.js:45 drive"},
{(const void*)w8133, "figure.js:103 catch"},
{(const void*)w8156, "figure.js:127 gunup"},
{(const void*)w8158, "figure.js:129 overone"},
{(const void*)w8202, "wildkin.js:30 ready"},
{(const void*)w8255, "roadside.js:59 up"},
{(const void*)w8303, "moonsuit.js:16 DRESS"},
{(const void*)w8356, "roadstop.js:92 roofTop"},
{(const void*)w8459, "stationwild.js:5 function"},
{(const void*)w8463, "stationrest.js:28 meal"},
{(const void*)g8567, "stationplays.js:121 function"}, {(const void*)w8567, "stationplays.js:121 function"},
{(const void*)w8588, "stationlife.js:25 constructor"},
{(const void*)w8652, "stationlife.js:113 follow"},
{(const void*)f8653, "stationlife.js:114 shut3"},
{(const void*)w8674, "stationlife.js:150 stories"},
{(const void*)w8702, "stationlife.js:177 function"},
{(const void*)w8847, "africabeasts.js:10 function"},
{(const void*)w8886, "carlines.js:69 lineTo"},
{(const void*)w8898, "bodylight.js:6 function"},
{(const void*)w8935, "carvents.js:37 function"},
{(const void*)w8938, "carvents.js:42 function"},
{(const void*)w8954, "carart.js:1268 lineTo"},
{(const void*)w8975, "carart.js:1320 function"},
{(const void*)w9037, "shopthings.js:1 SIZE"},
{(const void*)w9046, "shopthings.js:1 caliper"},
{(const void*)f9139, "roadage.js:88 line8"}, {(const void*)w9139, "roadage.js:88 line8"},
{(const void*)w9172, "roadage.js:135 dab"},
{(const void*)w9205, "cloudpaint.js:24 dice3"},
{(const void*)w9232, "cloudpaint.js:149 function"},
{(const void*)w9285, "clouds.js:143 function"},
{(const void*)w9310, "weather.js:82 function"},
{(const void*)w9458, "weatherview.js:91 function"},
{(const void*)f9474, "weatherview.js:144 wide4"},
{(const void*)w9479, "weatherview.js:145 at"},
{(const void*)w9604, "shopwrecks.js:62 hung"},
{(const void*)w9819, "alpssights.js:25 scree"},
{(const void*)w9870, "alpssights.js:105 paddle"},
{(const void*)w9901, "alpsvillage.js:32 hex4"},
{(const void*)w9932, "alpsland.js:10 function"},
{(const void*)w9947, "alpsland.js:24 share"},
{(const void*)w9998, "alpsregions.js:41 function"},
{(const void*)f10097, "nevadaview.js:11 X"}, {(const void*)w10097, "nevadaview.js:11 X"},
{(const void*)w10122, "nevadaview.js:38 creosote"},
{(const void*)w10147, "nevadaview.js:163 function"},
{(const void*)w10236, "nevadaview.js:298 duel"},
{(const void*)w10292, "nevadaland.js:77 function"},
{(const void*)w10519, "nevadasights.js:163 dairy"},
{(const void*)w10526, "nevadalittles.js:10 byWater"},
{(const void*)w10551, "nevadalittles.js:34 saltphoto"},
{(const void*)w10633, "nevadalittles.js:138 convoy"},
{(const void*)f10698, "nevadacity.js:48 w"},
{(const void*)w10866, "africalittles.js:41 vulturetree"},
{(const void*)w10931, "africalittles.js:93 angler"},
{(const void*)f11037, "africaview.js:164 under12"},
{(const void*)w11043, "stalls.js:14 function"},
{(const void*)w11190, "asiaview.js:68 function"},
{(const void*)w11192, "asiaview.js:106 towering"},
{(const void*)w11222, "asiaview.js:252 function"},
{(const void*)w11420, "asiaplaces.js:260 B4"},
{(const void*)w11545, "africaplaces.js:237 backhouse"},
{(const void*)w11573, "africa.js:32 harvest"},
{(const void*)w11701, "asia.js:20 beach2"},
{(const void*)w11774, "floridaview.js:114 function"},
{(const void*)w11994, "floridaplaces.js:179 function"},
{(const void*)w12050, "floridaplaces.js:233 padrow"},
{(const void*)w12105, "floridaplaces.js:292 function"},
{(const void*)w12135, "floridacity.js:48 yachtrow"},
{(const void*)f12287, "moonstamp.js:66 W8"},
{(const void*)w12293, "moonstamp.js:73 furnace"},
{(const void*)w12354, "moontown.js:71 flight2"},
{(const void*)w12442, "mooncity.js:127 paint"},
{(const void*)w12523, "moonlockview.js:122 lockHull"},
{(const void*)f12576, "moonstation.js:66 H6"}, {(const void*)w12576, "moonstation.js:66 H6"},
{(const void*)w12677, "dream.js:21 species"},
{(const void*)w12753, "japankit.js:105 function"},
{(const void*)w12999, "japanlittles.js:81 tanukis"},
{(const void*)w13012, "japanlittles.js:91 function"},
{(const void*)w13024, "japanlittles.js:105 luckycat"},
{(const void*)w13044, "japanlittles.js:126 greensign"},
{(const void*)w13127, "japan.js:47 species"},
{(const void*)w13137, "japan.js:86 species"},
{(const void*)w13196, "stamps.js:54 one"},
{(const void*)w13266, "rails.js:78 lamp8"},
{(const void*)w13290, "sites.js:16 function"},
{(const void*)w13311, "sites.js:43 pickup"},
{(const void*)w13476, "backs.js:6 nevada"},
{(const void*)w13689, "moon.js:157 function"},
{(const void*)w13712, "moon.js:161 o"},
{(const void*)w13783, "moon.js:237 mesh"},
{(const void*)w13824, "form3.js:101 function"},
{(const void*)w13971, "scene.js:63 function"},
{(const void*)w13978, "scene.js:83 both"},
{(const void*)f14004, "scene.js:105 freeOf"},
{(const void*)w14040, "scene.js:124 function"},
{(const void*)f14119, "scene.js:190 W8"},
{(const void*)w14153, "scene.js:237 function"},
{(const void*)w14425, "traffic.js:250 nose"},
{(const void*)w14442, "traffic.js:272 lid"},
{(const void*)w14446, "traffic.js:278 lid"},
{(const void*)w14487, "traffic.js:344 TR"},
{(const void*)w14498, "traffic.js:360 nose"},
{(const void*)w14519, "traffic.js:409 first"},
{(const void*)w14602, "traffic.js:543 bars2"},
{(const void*)w14619, "traffic.js:581 nose"},
{(const void*)w14636, "traffic.js:609 nose"},
{(const void*)w14660, "traffic.js:644 back"},
{(const void*)f14783, "young.js:7 D9"},
{(const void*)w14840, "young.js:347 front"},
{(const void*)w14861, "young.js:533 draw"},
{(const void*)w15039, "tells.js:5 oil"},
{(const void*)f15230, "hoods.js:87 at14"},
{(const void*)w15289, "out.js:31 function"},
{(const void*)f15361, "mirror.js:24 back5"},
{(const void*)w15482, "sunmap.js:22 function"},
{(const void*)w15525, "fall.js:31 constructor"},
{(const void*)w15676, "room.js:34 function"},
{(const void*)w15729, "street.js:60 also"},
{(const void*)w15767, "icons.js:66 door"},
{(const void*)w15796, "cab.js:11 aside4"},
{(const void*)f15949, "scene.js:259 r"},
{(const void*)f16059, "scene.js:657 Y"},
{(const void*)f16136, "ride.js:46 X"},
{(const void*)w16188, "strip.js:83 map"},
{(const void*)w16197, "carbook.js:13 th"},
{(const void*)w16345, "crowd.js:157 pulledUp"},
{(const void*)w16376, "crowd.js:241 function"},
{(const void*)w16403, "crowd.js:278 function"},
{(const void*)g16408, "crowd.js:288 loop"}, {(const void*)w16408, "crowd.js:288 loop"},
{(const void*)w16424, "surroundlife.js:12 function"},
{(const void*)w16433, "surroundlife.js:21 function"},
{(const void*)w16557, "surroundlife.js:152 function"},
{(const void*)w16561, "surroundlife.js:156 function"},
{(const void*)w16570, "surroundlife.js:165 function"},
{(const void*)w16640, "surroundlife.js:211 function"},
{(const void*)w16674, "surround.js:63 function"},
{(const void*)w16706, "surround.js:97 function"},
{(const void*)w16730, "surround.js:122 function"},
{(const void*)w16785, "surround.js:166 function"},
{(const void*)w16874, "station.js:37 sounding"},
{(const void*)w16955, "station.js:188 function"},
{(const void*)w16962, "station.js:206 function"},
{(const void*)w16984, "radio.js:18 db3"},
{(const void*)g17036, "announcer.js:56 take3"}, {(const void*)w17036, "announcer.js:56 take3"},
{(const void*)w17061, "announcer.js:78 function"},
{(const void*)w17074, "announcer.js:86 busy"},
{(const void*)w17098, "announcer.js:107 write"},
{(const void*)w17147, "stage.js:75 function"},
{(const void*)w17258, "venue.js:119 function"},
{(const void*)f17334, "roaddock.js:47 eye4"},
{(const void*)f17446, "tour.js:189 shade8"},
{(const void*)w17475, "tour.js:233 function"},
{(const void*)f17494, "hello.js:30 X"},
{(const void*)w17585, "story.js:82 none"},
{(const void*)w17661, "story.js:228 tease"},
{(const void*)w17706, "story.js:295 log"},
{(const void*)w17720, "story.js:320 act"},
{(const void*)w17894, "career.js:202 has7"},
{(const void*)w17897, "career.js:202 function"},
{(const void*)w17921, "career.js:240 expected"},
{(const void*)w18041, "career.js:490 function"},
{(const void*)w18227, "career.js:687 function"},
{(const void*)w18231, "career.js:702 isThere"},
{(const void*)w18278, "career.js:957 paid"},
{(const void*)w18310, "career.js:996 line"},
{(const void*)w18539, "shoprudy.js:72 function"},
{(const void*)w18653, "shopollie.js:1 stove"},
{(const void*)w18914, "shophome.js:12 has8"},
{(const void*)w18937, "shophome.js:37 helmet"},
{(const void*)w18942, "shophome.js:76 outside4"},
{(const void*)w19020, "shophome.js:137 function"},
{(const void*)w19021, "shophome.js:137 at"},
{(const void*)w19072, "shopshed.js:54 function"},
{(const void*)w19091, "shopshed.js:72 function"},
{(const void*)w19171, "shopshed.js:291 bow3"},
{(const void*)w19218, "shoplife.js:20 at"},
{(const void*)w19315, "shoplife.js:48 at"},
{(const void*)w19347, "shopvoice.js:28 echoOf"},
{(const void*)w19374, "shopsound.js:18 function"},
{(const void*)g19384, "shopsound.js:30 get"}, {(const void*)w19384, "shopsound.js:30 get"},
{(const void*)w19411, "shopsound.js:58 function"},
{(const void*)w19448, "shop.js:51 ctx"},
{(const void*)w19462, "shop.js:59 function"},
{(const void*)w19507, "shop.js:107 bonnet"},
{(const void*)w19514, "shop.js:112 function"},
{(const void*)w19558, "shopview.js:40 function"},
{(const void*)f19572, "shopdeal.js:16 has9"},
{(const void*)w19624, "shopdeal.js:109 dataOf"},
{(const void*)w19645, "shopbig.js:60 function"},
{(const void*)w19839, "firstevening.js:126 outside"},
{(const void*)w19869, "firstevening.js:169 function"},
{(const void*)w19897, "firstevening.js:187 function"},
{(const void*)w20085, "weekcard.js:104 heardpump"},
{(const void*)w20197, "weekcard.js:179 live"},
{(const void*)w20317, "storyart.js:79 over"},
{(const void*)w20419, "storyart.js:131 live"},
{(const void*)w20532, "storyart.js:190 dotnear"},
{(const void*)w20589, "storyart.js:209 live"},
{(const void*)w20673, "storyart.js:266 draw"},
{(const void*)w20725, "careerview.js:69 function"},
{(const void*)w20730, "careerview.js:71 scene"},
{(const void*)w20744, "careerview.js:82 goto"},
{(const void*)w20758, "careerview.js:107 function"},
{(const void*)w20793, "careerview.js:157 box"},
{(const void*)w20827, "careerview.js:193 function"},
{(const void*)w20877, "careerview.js:250 function"},
{(const void*)w21028, "main.js:263 parks"},
{(const void*)w21074, "main.js:295 auto2"},
{(const void*)w21110, "main.js:321 noCruise"},
{(const void*)w21389, "main.js:662 function"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
