#include "game.hpp"
// num 403
Value f4(Value x_7031, Value text2_7032, Value right_7033, Value y_7034, Value font_7035, Value color_7036, Value align_7037) { if (missing(align_7037)) align_7037 = TX(9); 
(void)({ const Value t43 = font_7035; set(x_7031, NM(24), t43, SITE(40)); t43; });
(void)({ const Value t44 = color_7036; set(x_7031, NM(25), t44, SITE(41)); t44; });
Value w_7038 = get(({ const Value t45 = x_7031; ({ const Value t46[] = {TX(10)}; invoke(t45, NM(26), SITE(42), t46, uint32_t(1)); }); }), NM(27), SITE(43));
(void)(text2_7032 = Value(toStr(text2_7032)));

Value total2_7040 = Value(0.0);
for (Walk t47(text2_7032); t47.next();) { Value c2_7043 = t47.now();
(void)(total2_7040 = ({ Value t48 = total2_7040; add(t48, f5(c2_7043, w_7038, x_7031)); }));
}
Value p_7041 = (equal(align_7037, TX(9)) ? Value((num(right_7033) - num(total2_7040))) : (equal(align_7037, TX(11)) ? Value((num(right_7033) - (num(total2_7040) / 2.0))) : right_7033));
(void)({ const Value t49 = TX(11); set(x_7031, NM(28), t49, SITE(44)); t49; });
for (Walk t50(text2_7032); t50.next();) { Value c2_7044 = t50.now();
{
Value k_7045 = f5(c2_7044, w_7038, x_7031);
(void)({ const Value t51 = x_7031; ({ const Value t52[] = {c2_7044, ({ Value t53 = p_7041; add(t53, Value((num(k_7045) / 2.0))); }), y_7034}; invoke(t51, NM(29), SITE(45), t52, uint32_t(3)); }); });
(void)(p_7041 = add(p_7041, k_7045));
}
}
(void)({ const Value t54 = TX(12); set(x_7031, NM(28), t54, SITE(46)); t54; });
return total2_7040;
}
// shine 10593
Value w152(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_7924 = c.fn->held_()[0]; const Value c2_7921 = c.fn->held_()[1]; const Value X_7932 = c.fn->held_()[2]; const Value Y_7933 = c.fn->held_()[3]; const double m3_7926 = num(c.fn->held_()[4]); const Value css12_7922 = c.fn->held_()[5]; const Value x_7928 = c.fn->held_()[6]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_7927 = c.fn->held_()[8]; const double y_7929 = num(c.fn->held_()[9]);  Value a2_8083 = c[0]; Value b_8084 = c[1]; Value R3_8085 = c[2]; Value t1403 = c[3]; if (t1403.undef()) t1403 = G.WARM4_394; Value q2_8086 = t1403; Value t1404 = c[4]; if (t1404.undef()) t1404 = Value(0.3); Value al_8087 = t1404; Value t1405 = c[5]; if (t1405.undef()) t1405 = Value(0.4); Value p_8088 = t1405; 
double v_8089 = (num(({ const Value t1406 = L3_7924; ({ const Value t1407[] = {p_8088, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1406, NM(101), SITE(897), t1407, uint32_t(4)); }); })) * num(al_8087));
if ((v_8089 < 0.01)) {
return undefined;
}
Value g_8090 = ({ const Value t1408 = c2_7921; ({ const Value t1409[] = {f127(a2_8083, x_7928, ox_7938, m3_7926, dir_7927), Value(f128(b_8084, y_7929, m3_7926)), Value(0.0), f127(a2_8083, x_7928, ox_7938, m3_7926, dir_7927), Value(f128(b_8084, y_7929, m3_7926)), Value((num(R3_8085) * m3_7926))}; invoke(t1408, NM(42), SITE(898), t1409, uint32_t(6)); }); });
(void)({ const Value t1410 = g_8090; ({ const Value t1411[] = {Value(0.0), ({ const Value t1412[] = {q2_8086, Value(v_8089)}; call(css12_7922, undefined, t1412, uint32_t(2)); })}; invoke(t1410, NM(43), SITE(899), t1411, uint32_t(2)); }); });
(void)({ const Value t1413 = g_8090; ({ const Value t1414[] = {Value(1.0), ({ const Value t1415[] = {q2_8086, Value(0.0)}; call(css12_7922, undefined, t1415, uint32_t(2)); })}; invoke(t1413, NM(43), SITE(900), t1414, uint32_t(2)); }); });
(void)({ const Value t1416 = g_8090; set(c2_7921, NM(25), t1416, SITE(901)); t1416; });
double lo_8091 = (less(b_8084, Value(0.0), 3) ? Jmin(1.0, (num(add(b_8084, Value(0.4))) / num(R3_8085))) : 1.0);
if ((lo_8091 > 0.98)) {
{
(void)({ const Value t1417 = c2_7921; ({ const Value t1418[] = {Value(({ Value t1419 = f127(a2_8083, x_7928, ox_7938, m3_7926, dir_7927); (num(t1419) - (num(R3_8085) * m3_7926)); })), Value(({ double t1420 = f128(b_8084, y_7929, m3_7926); (t1420 - (num(R3_8085) * m3_7926)); })), Value(((2.0 * num(R3_8085)) * m3_7926)), Value(((2.0 * num(R3_8085)) * m3_7926))}; invoke(t1417, NM(44), SITE(902), t1418, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t1421 = c2_7921; ({ const Value t1422[] = {Value(({ Value t1423 = f127(a2_8083, x_7928, ox_7938, m3_7926, dir_7927); (num(t1423) - (num(R3_8085) * m3_7926)); })), Value(({ double t1424 = f128(b_8084, y_7929, m3_7926); (t1424 - (num(R3_8085) * m3_7926)); })), Value(((2.0 * num(R3_8085)) * m3_7926)), Value((num(R3_8085) * m3_7926))}; invoke(t1421, NM(44), SITE(903), t1422, uint32_t(4)); }); });
(void)({ const Value t1425 = c2_7921; invoke(t1425, NM(31), SITE(904), nullptr, uint32_t(0)); });
(void)({ const Value t1426 = c2_7921; ({ const Value t1427[] = {Value(0.0), Value(f128(b_8084, y_7929, m3_7926))}; invoke(t1426, NM(180), SITE(905), t1427, uint32_t(2)); }); });
(void)({ const Value t1428 = c2_7921; ({ const Value t1429[] = {Value(1.0), Value(lo_8091)}; invoke(t1428, NM(155), SITE(906), t1429, uint32_t(2)); }); });
(void)({ const Value t1430 = c2_7921; ({ const Value t1431[] = {Value(0.0), Value((-f128(b_8084, y_7929, m3_7926)))}; invoke(t1430, NM(180), SITE(907), t1431, uint32_t(2)); }); });
(void)({ const Value t1432 = c2_7921; ({ const Value t1433[] = {Value(({ Value t1434 = f127(a2_8083, x_7928, ox_7938, m3_7926, dir_7927); (num(t1434) - (num(R3_8085) * m3_7926)); })), Value(f128(b_8084, y_7929, m3_7926)), Value(((2.0 * num(R3_8085)) * m3_7926)), Value((num(R3_8085) * m3_7926))}; invoke(t1432, NM(44), SITE(908), t1433, uint32_t(4)); }); });
(void)({ const Value t1435 = c2_7921; invoke(t1435, NM(38), SITE(909), nullptr, uint32_t(0)); });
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
// Yb 16888
double f276(Value b_9229, Value y_9201, Value m3_9202) { 
return (num(y_9201) - (num(b_9229) * num(m3_9202)));
}
Value w276(const Call& c) { (void)c; const Value y_9201 = c.fn->held_()[0]; const Value m3_9202 = c.fn->held_()[1]; return Value(f276(c[0], y_9201, m3_9202)); }
// function 19626
Value w436(const Call& c) { (void)c;   const Value b_10021 = c.fn->held_()[0]; const Value a2_10020 = c.fn->held_()[1]; const Value kind4_10022 = c.fn->held_()[2]; const Value out10_10023 = c.fn->held_()[3];  Value c2_10024 = c[0]; 
for (Walk t5302(get(c2_10024, NM(440), SITE(3402))); t5302.next();) { Value i_10025 = t5302.now();
if (((less(get(i_10025, NM(77), SITE(3403)), b_10021, 0) && less(({ const Value t5303 = get(i_10025, NM(75), SITE(3404)); !t5303.none() ? t5303 : get(i_10025, NM(77), SITE(3405)); }), a2_10020, 3)) && (!truthy(kind4_10022) || equal(get(i_10025, NM(56), SITE(3406)), kind4_10022)))) {
(void)({ const Value t5304 = out10_10023; ({ const Value t5305[] = {i_10025}; invoke(t5304, NM(2), SITE(3407), t5305, uint32_t(1)); }); });
}
}
return undefined;
}
// function 20632
Value w493(const Call& c) { (void)c;     Value p_10477 = c[0]; Value n3_10478 = c[1]; 
return add(p_10477, n3_10478);
}
// banana 25675
Value w571(const Call& c) { (void)c;   const Value tint4_10983 = c.fn->held_()[0]; const Value c2_10980 = c.fn->held_()[1]; const Value x_10991 = c.fn->held_()[2]; const Value y_10992 = c.fn->held_()[3];   
(void)({ const Value t7835 = ({ const Value t7834[] = {TX(354)}; call(tint4_10983, undefined, t7834, uint32_t(1)); }); set(c2_10980, NM(158), t7835, SITE(5326)); t7835; });
(void)({ const double t7836 = 0.04; set(c2_10980, NM(162), Value(t7836), SITE(5327)); t7836; });
(void)({ const Value t7837 = c2_10980; invoke(t7837, NM(159), SITE(5328), nullptr, uint32_t(0)); });
(void)({ const Value t7838 = c2_10980; ({ const Value t7839[] = {add(x_10991, Value(0.02)), add(y_10992, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t7838, NM(175), SITE(5329), t7839, uint32_t(5)); }); });
(void)({ const Value t7840 = c2_10980; invoke(t7840, NM(163), SITE(5330), nullptr, uint32_t(0)); });
return undefined;
}
// torch 25832
Value w614(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value c2_10980 = c.fn->held_()[3]; const Value area5_10986 = c.fn->held_()[4]; const Value line8_10984 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
(void)({ Value t8007 = listed({listed({x_10991, y_10992}), listed({add(x_10991, Value(0.13)), add(y_10992, Value(0.01))})}); f556(t8007, 0.045, ({ const Value t8006[] = {TX(400)}; call(tint4_10983, undefined, t8006, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8008 = c2_10980; invoke(t8008, NM(31), SITE(5355), nullptr, uint32_t(0)); });
(void)({ const double t8009 = 0.13; set(c2_10980, NM(45), Value(t8009), SITE(5356)); t8009; });
(void)({ const Value t8010[] = {listed({listed({add(x_10991, Value(0.14)), add(y_10992, Value(0.03))}), listed({add(x_10991, Value(1.6)), add(y_10992, Value(0.3))}), listed({add(x_10991, Value(1.6)), Value((num(y_10992) - 0.5))}), listed({add(x_10991, Value(0.14)), Value((num(y_10992) - 0.02))})}), ({ const Value t8011[] = {TX(401)}; call(tint4_10983, undefined, t8011, uint32_t(1)); }), Value(false)}; call(area5_10986, undefined, t8010, uint32_t(3)); });
(void)({ const Value t8012 = c2_10980; invoke(t8012, NM(38), SITE(5357), nullptr, uint32_t(0)); });
return undefined;
}
// function 26702
Value w676(const Call& c) { (void)c;   const Value face4_11146 = c.fn->held_()[0]; const Value q2_11078 = c.fn->held_()[1]; const Value hcol_11098 = c.fn->held_()[2]; const double flick22_11108 = num(c.fn->held_()[3]); const double flick3_11107 = num(c.fn->held_()[4]); const Value ha_11140 = c.fn->held_()[5]; const bool step4_11086 = truthy(c.fn->held_()[6]); const double ph_11112 = num(c.fn->held_()[7]); const Value eat_11111 = c.fn->held_()[8]; Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near13_11088 = truthy(c.fn->held_()[10]); const Value al_11110 = c.fn->held_()[11]; const Value line8_11091 = c.fn->held_()[12]; const double lw_11090 = num(c.fn->held_()[13]); const double hs_11137 = num(c.fn->held_()[14]); const bool young_11083 = truthy(c.fn->held_()[15]); const Value o_11077 = c.fn->held_()[16]; const double m3_11081 = num(c.fn->held_()[17]); const bool close3_11089 = truthy(c.fn->held_()[18]); const Value id_11084 = c.fn->held_()[19];   
if (truthy(face4_11146)) {
return undefined;
}
if (truthy(get(q2_11078, NM(797), SITE(5905)))) {
(void)f660(get(q2_11078, NM(797), SITE(5906)), true, undefined, undefined, hcol_11098, flick22_11108, flick3_11107, face4_11146, ha_11140, step4_11086, ph_11112, eat_11111, c2_11072, near13_11088, al_11110, line8_11091, lw_11090, hs_11137);
}
(void)f661(true, q2_11078, young_11083, o_11077, near13_11088, m3_11081, c2_11072, close3_11089, face4_11146, id_11084);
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
// ear 28596
Value f734(double a2_11876, double d_11877, Value K_11819, Value o_11818, Value c2_11814, Value base10_11822, Value fine_11824, Value tip2_11834, Value near13_11823) { Globals& G = *now_; 
double L3_11878 = (truthy(({ const Value t11426 = get(K_11819, NM(834), SITE(7258)); truthy(t11426) ? t11426 : get(o_11818, NM(840), SITE(7259)); })) ? 0.13 : 0.185); Value dx_11879 = ({ const Value t11427[] = {Value(a2_11876)}; call(G.cos4_921, undefined, t11427, uint32_t(1)); }); Value dy_11880 = ({ const Value t11428[] = {Value(a2_11876)}; call(G.sin4_920, undefined, t11428, uint32_t(1)); }); double nx_11881 = (-num(dy_11880)); Value ny_11882 = dx_11879; double X_11883 = ((-0.012) + d_11877); double Y_11884 = 0.058; double w_11885 = 0.0265; Value g_11887 = Value(function(w736, "g", 1, {c2_11814}, 2));
(void)({ const Value t11429 = c2_11814; invoke(t11429, NM(159), SITE(7260), nullptr, uint32_t(0)); });
(void)({ const Value t11430[] = {TX(103), f735(0.0, (-0.45), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11430, uint32_t(2)); });
(void)({ const Value t11431[] = {TX(613), f735(0.3, (-1.15), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(0.75, (-1.1), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(1.0, (-0.05), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11431, uint32_t(4)); });
(void)({ const Value t11432[] = {TX(613), f735(0.8, 0.95, X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(0.35, 1.1, X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(0.0, 0.5, X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11432, uint32_t(4)); });
(void)({ const Value t11433 = c2_11814; invoke(t11433, NM(164), SITE(7261), nullptr, uint32_t(0)); });
(void)({ const Value t11434 = K_11819; invoke(t11434, NM(47), SITE(7262), nullptr, uint32_t(0)); });
(void)({ const Value t11435 = K_11819; ({ const Value t11436[] = {(truthy(d_11877) ? ({ const Value t11437[] = {base10_11822, TX(456), Value(0.26)}; call(G.blend3_882, undefined, t11437, uint32_t(3)); }) : base10_11822)}; invoke(t11435, NM(161), SITE(7263), t11436, uint32_t(1)); }); });
if (truthy(fine_11824)) {
{
if (!truthy(get(o_11818, NM(840), SITE(7264)))) {
{
(void)({ const Value t11438 = c2_11814; invoke(t11438, NM(159), SITE(7265), nullptr, uint32_t(0)); });
(void)({ const Value t11439[] = {TX(103), f735(0.74, (-0.98), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11439, uint32_t(2)); });
(void)({ const Value t11440[] = {TX(614), f735(0.92, (-0.62), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(1.0, (-0.05), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11440, uint32_t(3)); });
(void)({ const Value t11441[] = {TX(614), f735(0.9, 0.5, X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(0.74, 0.8, X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11441, uint32_t(3)); });
(void)({ const Value t11442[] = {TX(614), f735(0.82, 0.0, X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(0.74, (-0.98), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11442, uint32_t(3)); });
(void)({ const Value t11443 = K_11819; ({ const Value t11444[] = {tip2_11834}; invoke(t11443, NM(161), SITE(7266), t11444, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t11445 = near13_11823; !truthy(t11445) ? t11445 : Value(!truthy(d_11877)); }))) {
{
(void)({ const Value t11446 = c2_11814; invoke(t11446, NM(159), SITE(7267), nullptr, uint32_t(0)); });
(void)({ const Value t11447[] = {TX(103), f735(0.08, (-0.1), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11447, uint32_t(2)); });
(void)({ const Value t11448[] = {TX(614), f735(0.45, (-0.85), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(0.8, (-0.1), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11448, uint32_t(3)); });
(void)({ const Value t11449[] = {TX(614), f735(0.45, 0.35, X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882), f735(0.08, (-0.1), X_11883, dx_11879, L3_11878, nx_11881, w_11885, Y_11884, dy_11880, ny_11882)}; call(g_11887, undefined, t11449, uint32_t(3)); });
(void)({ const Value t11450 = K_11819; ({ const Value t11451[] = {({ const Value t11452[] = {base10_11822, TX(615), Value(0.45)}; call(G.blend3_882, undefined, t11452, uint32_t(3)); })}; invoke(t11450, NM(161), SITE(7268), t11451, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 29890
Value w774(const Call& c) { (void)c;   const Value c2_12163 = c.fn->held_()[0];  const Value t12567 = listOf(c[0]); Value V3_12221 = element(t12567, 0.0); Value x_12222 = element(t12567, 1.0); Value y_12223 = element(t12567, 2.0); Value e_12224 = c[1]; 
return ({ const Value t12568 = c2_12163; const Value t12569 = element(t12568, (truthy(e_12224) ? TX(102) : TX(103))); ({ const Value t12570[] = {({ const Value t12571 = V3_12221; ({ const Value t12572[] = {x_12222}; invoke(t12571, NM(83), SITE(8045), t12572, uint32_t(1)); }); }), ({ const Value t12573 = V3_12221; ({ const Value t12574[] = {y_12223, x_12222}; invoke(t12573, NM(241), SITE(8046), t12574, uint32_t(2)); }); })}; call(t12569, t12568, t12570, uint32_t(2)); }); });
}
// house 31134
Value f883(Value K_12777, Value B12_12778, Value look7_12779, Value P14_12780, Value warm15_12781, Value i_12782) { Globals& G = *now_; 
const Value t13542 = K_12777; needObject(t13542); Value c2_12783 = get(t13542, NM(128), SITE(8708)); const Value t13543 = G.WC_1085; needObject(t13543); Value a2_12784 = get(t13543, NM(95), SITE(8709)); Value b_12785 = get(t13543, NM(96), SITE(8710)); double w_12786 = (num(b_12785) - num(a2_12784)); Value m3_12787 = get(B12_12778, NM(235), SITE(8711));
(void)({ const Value t13544 = B12_12778; ({ const Value t13545[] = {a2_12784, Value(0.0), Value(w_12786), Value(2.7), ({ const Value t13546[] = {get(look7_12779, NM(341), SITE(8712))}; call(P14_12780, undefined, t13546, uint32_t(1)); })}; invoke(t13544, NM(214), SITE(8713), t13545, uint32_t(5)); }); });
if (!equal(get(look7_12779, NM(56), SITE(8714)), TX(162))) {
(void)({ const Value t13547 = B12_12778; ({ const Value t13548[] = {a2_12784, Value(0.0), Value(w_12786), Value(0.5), ({ const Value t13549[] = {({ const Value t13550 = get(look7_12779, NM(341), SITE(8715)); ({ const Value t13551[] = {Value(function(w884, "", 1, {}, 2))}; invoke(t13550, NM(16), SITE(8716), t13551, uint32_t(1)); }); })}; call(P14_12780, undefined, t13549, uint32_t(1)); }), Value(false)}; invoke(t13547, NM(214), SITE(8717), t13548, uint32_t(6)); }); });
}
if (truthy(get(look7_12779, NM(891), SITE(8718)))) {
(void)({ const Value t13552 = B12_12778; ({ const Value t13553[] = {({ const Value t13554 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t13555[] = {Value(function(w885, "", 1, {a2_12784, b_12785}, 2))}; invoke(t13554, NM(16), SITE(8719), t13555, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t13552, NM(246), SITE(8720), t13553, uint32_t(3)); }); });
}
for (Walk t13556(listed({listed({Value((num(get(G.WC_1085, NM(861), SITE(8721))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_1085, NM(861), SITE(8722)), Value(1.6)), Value(1.0)})})); t13556.next();) { const Value t13557 = listOf(t13556.now()); Value x_12790 = element(t13557, 0.0); Value who4_12791 = element(t13557, 1.0);
{
(void)({ const Value t13558 = B12_12778; ({ const Value t13559[] = {x_12790, Value(0.0), Value(1.0), Value(2.1), ({ const Value t13560[] = {(truthy(who4_12791) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P14_12780, undefined, t13560, uint32_t(1)); })}; invoke(t13558, NM(214), SITE(8723), t13559, uint32_t(5)); }); });
(void)({ const Value t13561 = B12_12778; ({ const Value t13562[] = {add(x_12790, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t13563 = K_12777; ({ const Value t13564[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t13563, NM(233), SITE(8724), t13564, uint32_t(2)); }); })}; invoke(t13561, NM(231), SITE(8725), t13562, uint32_t(4)); }); });
(void)({ const Value t13565 = B12_12778; ({ const Value t13566[] = {(truthy(who4_12791) ? listed({listed({add(x_12790, Value(0.5)), Value(1.64)}), listed({add(x_12790, Value(0.34)), Value(1.3)}), listed({add(x_12790, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_12790, Value(0.38)), Value(1.62)}), listed({add(x_12790, Value(0.62)), Value(1.62)}), listed({add(x_12790, Value(0.57)), Value(1.3)}), listed({add(x_12790, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t13565, NM(278), SITE(8726), t13566, uint32_t(3)); }); });
(void)({ const Value t13567 = B12_12778; ({ const Value t13568[] = {add(x_12790, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t13569 = K_12777; ({ const Value t13570[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t13569, NM(233), SITE(8727), t13570, uint32_t(2)); }); })}; invoke(t13567, NM(231), SITE(8728), t13568, uint32_t(4)); }); });
}
}
for (Walk t13571(listed({add(a2_12784, Value(0.3)), Value((num(b_12785) - 1.0))})); t13571.next();) { Value x_12792 = t13571.now();
{
(void)({ const Value t13572 = B12_12778; ({ const Value t13573[] = {x_12792, Value(1.85), Value(0.7), Value(0.42), call(warm15_12781, undefined, nullptr, uint32_t(0))}; invoke(t13572, NM(214), SITE(8729), t13573, uint32_t(5)); }); });
(void)({ const Value t13574 = B12_12778; ({ const Value t13575[] = {listed({listed({listed({add(x_12792, Value(0.35)), Value(1.85)}), listed({add(x_12792, Value(0.35)), Value(2.27)})})})}; invoke(t13574, NM(246), SITE(8730), t13575, uint32_t(1)); }); });
}
}
(void)({ const Value t13576[] = {B12_12778, look7_12779, P14_12780, a2_12784, b_12785, Value(2.7), Value(1.15)}; call(G.lid_1099, undefined, t13576, uint32_t(7)); });
(void)({ const Value t13577 = B12_12778; ({ const Value t13578[] = {Value((num(add(a2_12784, Value((w_12786 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t13579 = K_12777; ({ const Value t13580[] = {({ const Value t13581[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P14_12780, undefined, t13581, uint32_t(1)); })}; invoke(t13579, NM(233), SITE(8731), t13580, uint32_t(1)); }); })}; invoke(t13577, NM(214), SITE(8732), t13578, uint32_t(5)); }); });
(void)({ const Value t13582 = B12_12778; ({ const Value t13583[] = {({ const Value t13589 = ({ Value t13585; t13585 = ({ const Value t13586 = get(get(get(K_12777, NM(119), SITE(8733)), NM(78), SITE(8734)), NM(869), SITE(8735)); if (t13586.none()) goto L13584; element(t13586, get(({ const Value t13587 = get(K_12777, NM(119), SITE(8736)); ({ const Value t13588[] = {get(i_12782, NM(77), SITE(8737))}; invoke(t13587, NM(87), SITE(8738), t13588, uint32_t(1)); }); }), NM(89), SITE(8739))); }); L13584: t13585; }); truthy(t13589) ? t13589 : get(look7_12779, NM(379), SITE(8740)); }), add(a2_12784, Value((w_12786 / 2.0))), Value(2.35), Value(0.27), ({ const Value t13590 = K_12777; ({ const Value t13591[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t13590, NM(233), SITE(8741), t13591, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t13582, NM(37), SITE(8742), t13583, uint32_t(7)); }); });
(void)({ const Value t13592 = B12_12778; ({ const Value t13593[] = {add(b_12785, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t13594[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_12780, undefined, t13594, uint32_t(1)); })}; invoke(t13592, NM(214), SITE(8743), t13593, uint32_t(5)); }); });
(void)({ const Value t13595 = B12_12778; ({ const Value t13596[] = {listed({listed({listed({add(b_12785, Value(0.35)), Value(0.72)}), listed({add(b_12785, Value(0.35)), Value(0.94)}), listed({add(b_12785, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_12787)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t13595, NM(246), SITE(8744), t13596, uint32_t(4)); }); });
if (less(get(get(K_12777, NM(171), SITE(8745)), NM(203), SITE(8746)), Value(0.01), 1)) {
{
Value X_12793 = ({ const Value t13597 = B12_12778; ({ const Value t13598[] = {add(get(G.WC_1085, NM(861), SITE(8747)), Value(0.8))}; invoke(t13597, NM(83), SITE(8748), t13598, uint32_t(1)); }); }); Value Y_12794 = ({ const Value t13599 = B12_12778; ({ const Value t13600[] = {Value(2.3), get(G.WC_1085, NM(861), SITE(8749))}; invoke(t13599, NM(241), SITE(8750), t13600, uint32_t(2)); }); }); Value g_12795 = ({ const Value t13601 = c2_12783; ({ const Value t13602[] = {X_12793, Y_12794, Value(0.0), X_12793, Y_12794, Value((3.4 * num(m3_12787)))}; invoke(t13601, NM(42), SITE(8751), t13602, uint32_t(6)); }); });
(void)({ const Value t13603 = g_12795; ({ const Value t13604[] = {Value(0.0), ({ const Value t13605 = K_12777; ({ const Value t13606[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K_12777, NM(171), SITE(8752)), NM(203), SITE(8753)))))}; invoke(t13605, NM(233), SITE(8754), t13606, uint32_t(2)); }); })}; invoke(t13603, NM(43), SITE(8755), t13604, uint32_t(2)); }); });
(void)({ const Value t13607 = g_12795; ({ const Value t13608[] = {Value(1.0), ({ const Value t13609 = K_12777; ({ const Value t13610[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t13609, NM(233), SITE(8756), t13610, uint32_t(2)); }); })}; invoke(t13607, NM(43), SITE(8757), t13608, uint32_t(2)); }); });
(void)({ const Value t13611 = g_12795; set(c2_12783, NM(25), t13611, SITE(8758)); t13611; });
(void)({ const Value t13612 = c2_12783; ({ const Value t13613[] = {Value((num(X_12793) - (3.4 * num(m3_12787)))), Value((num(Y_12794) - (3.4 * num(m3_12787)))), Value((6.8 * num(m3_12787))), Value((6.8 * num(m3_12787)))}; invoke(t13612, NM(44), SITE(8759), t13613, uint32_t(4)); }); });
}
}
return undefined;
}
Value w883(const Call& c) { (void)c;  return Value(f883(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 32494
static Sleeper g1073(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13227 = c[0]; 
Value a2_13228 = ({ const Value t16204 = S37_13227; ({ const Value t16205[] = {TX(912), TX(12)}; invoke(t16204, NM(920), SITE(10398), t16205, uint32_t(2)); }); }); Value b_13229 = ({ const Value t16206 = S37_13227; ({ const Value t16207[] = {TX(912), TX(9)}; invoke(t16206, NM(920), SITE(10399), t16207, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16208 = S37_13227; ({ const Value t16209[] = {({ const Value t16210 = a2_13228; ({ const Value t16211[] = {Value((num(get(S37_13227, NM(7), SITE(10400))) - 0.75)), get(S37_13227, NM(108), SITE(10401))}; invoke(t16210, NM(918), SITE(10402), t16211, uint32_t(2)); }); }), ({ const Value t16212 = b_13229; ({ const Value t16213[] = {add(get(S37_13227, NM(7), SITE(10403)), Value(0.75)), get(S37_13227, NM(108), SITE(10404))}; invoke(t16212, NM(918), SITE(10405), t16213, uint32_t(2)); }); })}; invoke(t16208, NM(270), SITE(10406), t16209, uint32_t(2)); }); })});
(void)({ const double t16214 = 1.0; set(a2_13228, NM(114), Value(t16214), SITE(10407)); t16214; });
(void)({ const double t16215 = (-1.0); set(b_13229, NM(114), Value(t16215), SITE(10408)); t16215; });
{ double i_13230 = 0.0;
for (; (i_13230 < 2.0); (i_13230 = (i_13230 + 1.0))) {
(void)(co_await Each{({ const Value t16217 = S37_13227; ({ const Value t16218[] = {({ const Value t16219 = a2_13228; ({ const Value t16220[] = {TX(908), Value(3.4)}; invoke(t16219, NM(922), SITE(10409), t16220, uint32_t(2)); }); }), ({ const Value t16221 = b_13229; ({ const Value t16222[] = {TX(908), Value(3.4)}; invoke(t16221, NM(922), SITE(10410), t16222, uint32_t(2)); }); })}; invoke(t16217, NM(270), SITE(10411), t16218, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t16223 = a2_13228; ({ const Value t16224[] = {TX(919), Value(1.6), made(SHAPE(104), {TX(693)})}; invoke(t16223, NM(922), SITE(10412), t16224, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16225[] = {S37_13227, a2_13228, b_13229, ({ const Value t16226 = S37_13227; ({ const Value t16227[] = {Value(8.0), Value(14.0)}; invoke(t16226, NM(115), SITE(10413), t16227, uint32_t(2)); }); })}; call(G.chat_6079, undefined, t16225, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16228 = S37_13227; ({ const Value t16229[] = {({ const Value t16230 = a2_13228; ({ const Value t16231[] = {TX(908), Value(3.4)}; invoke(t16230, NM(922), SITE(10414), t16231, uint32_t(2)); }); }), ({ const Value t16232 = b_13229; ({ const Value t16233[] = {TX(908), Value(3.4)}; invoke(t16232, NM(922), SITE(10415), t16233, uint32_t(2)); }); })}; invoke(t16228, NM(270), SITE(10416), t16229, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16234 = S37_13227; ({ const Value t16235[] = {({ const Value t16236 = a2_13228; ({ const Value t16237[] = {Value((-1.0))}; invoke(t16236, NM(924), SITE(10417), t16237, uint32_t(1)); }); }), ({ const Value t16238 = b_13229; ({ const Value t16239[] = {Value(1.0)}; invoke(t16238, NM(924), SITE(10418), t16239, uint32_t(1)); }); })}; invoke(t16234, NM(270), SITE(10419), t16235, uint32_t(2)); }); })});
co_return undefined;
}
Value w1073(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1073(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33160
Value w1171(const Call& c) { (void)c;     Value a2_13442 = c[0]; 
(void)({ const double t17752 = 1.0; set(a2_13442, NM(114), Value(t17752), SITE(11421)); t17752; });
(void)({ const Value t17754 = ({ const Value t17753 = TX(790); set(a2_13442, NM(458), t17753, SITE(11422)); t17753; }); set(a2_13442, NM(113), t17754, SITE(11423)); t17754; });
(void)({ const Value t17755 = ({ 0.0; undefined; }); set(a2_13442, NM(57), t17755, SITE(11424)); t17755; });
return undefined;
}
// function 33647
static Sleeper g1211(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13531 = c[0]; 
Value b_13532 = ({ const Value t18707 = S37_13531; ({ const Value t18708[] = {TX(930), add(get(S37_13531, NM(7), SITE(12097)), Value(0.8)), get(S37_13531, NM(108), SITE(12098))}; invoke(t18707, NM(927), SITE(12099), t18708, uint32_t(3)); }); }); Value k_13533 = ({ const Value t18709 = S37_13531; ({ const Value t18710[] = {TX(1154), null, made(SHAPE(242), {Value((num(element(get(S37_13531, NM(322), SITE(12100)), 0.0)) - 2.0)), Value((num(get(S37_13531, NM(108), SITE(12101))) - 0.05)), Value(2.0)})}; invoke(t18709, NM(921), SITE(12102), t18710, uint32_t(3)); }); }); Value l_13534 = ({ const Value t18711[] = {S37_13531, TX(684), Value(2.0), TX(9)}; call(G.group2_1112, undefined, t18711, uint32_t(4)); });
(void)({ const Value t18712 = S37_13531; ({ const Value t18713[] = {({ const Value t18714 = S37_13531; ({ Arr* t18715 = array(1); spread(t18715, ({ const Value t18716 = l_13534; ({ const Value t18717[] = {Value(function(w1212, "", 2, {S37_13531}, 2))}; invoke(t18716, NM(16), SITE(12103), t18717, uint32_t(1)); }); })); const Value t18715r = invoke(t18714, NM(270), SITE(12104), t18715->a, uint32_t(t18715->n)); keep(t18715); t18715r; }); })}; invoke(t18712, NM(317), SITE(12105), t18713, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18718 = k_13533; ({ const Value t18719[] = {Value((num(get(S37_13531, NM(7), SITE(12106))) - 0.5)), get(S37_13531, NM(108), SITE(12107)), made(SHAPE(181), {Value(1.2)})}; invoke(t18718, NM(918), SITE(12108), t18719, uint32_t(3)); }); })});
(void)({ const Value t18720 = S37_13531; ({ const Value t18721[] = {TX(986), Value((-10.0)), element(l_13534, 0.0)}; invoke(t18720, NM(902), SITE(12109), t18721, uint32_t(3)); }); });
(void)({ const Value t18722 = S37_13531; ({ const Value t18723[] = {({ const Value t18724 = element(l_13534, 0.0); ({ const Value t18725[] = {TX(620), Value(8.0), made(SHAPE(210), {TX(59), Value((-1.0))})}; invoke(t18724, NM(922), SITE(12110), t18725, uint32_t(3)); }); })}; invoke(t18722, NM(317), SITE(12111), t18723, uint32_t(1)); }); });
(void)({ const Value t18726 = S37_13531; ({ const Value t18727[] = {({ const Value t18728 = element(l_13534, 1.0); ({ const Value t18729[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18728, NM(924), SITE(12112), t18729, uint32_t(2)); }); })}; invoke(t18726, NM(317), SITE(12113), t18727, uint32_t(1)); }); });
(void)({ const Value t18730 = S37_13531; ({ const Value t18731[] = {TX(1145), Value((-8.0)), k_13533}; invoke(t18730, NM(902), SITE(12114), t18731, uint32_t(3)); }); });
(void)({ const Value t18732 = S37_13531; ({ const Value t18733[] = {TX(967), Value((-10.0)), b_13532, Value(0.6)}; invoke(t18732, NM(902), SITE(12115), t18733, uint32_t(4)); }); });
(void)({ const double t18734 = 1.0; set(b_13532, NM(945), Value(t18734), SITE(12116)); t18734; });
(void)({ const double t18735 = 1.0; set(k_13533, NM(761), Value(t18735), SITE(12117)); t18735; });
(void)(co_await Each{({ const Value t18736 = S37_13531; ({ const Value t18737[] = {({ const Value t18738 = S37_13531; ({ const Value t18739[] = {Value(9.0), Value(15.0)}; invoke(t18738, NM(115), SITE(12118), t18739, uint32_t(2)); }); })}; invoke(t18736, NM(856), SITE(12119), t18737, uint32_t(1)); }); })});
(void)({ const double t18740 = 0.0; set(k_13533, NM(761), Value(t18740), SITE(12120)); t18740; });
(void)(co_await Each{({ const Value t18741 = S37_13531; ({ const Value t18742[] = {Value(function(w1213, "", 0, {S37_13531}, 2)), Value(5.0)}; invoke(t18741, NM(935), SITE(12121), t18742, uint32_t(2)); }); })});
(void)({ const Value t18743 = S37_13531; ({ const Value t18744[] = {TX(1145), Value((-8.0)), k_13533}; invoke(t18743, NM(902), SITE(12122), t18744, uint32_t(3)); }); });
(void)({ const Value t18745 = S37_13531; ({ const Value t18746[] = {({ const Value t18747 = element(l_13534, 0.0); ({ const Value t18748[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18747, NM(924), SITE(12123), t18748, uint32_t(2)); }); })}; invoke(t18745, NM(317), SITE(12124), t18746, uint32_t(1)); }); });
(void)({ const double t18749 = (-1.0); set(k_13533, NM(114), Value(t18749), SITE(12125)); t18749; });
(void)(co_await Each{({ const Value t18750 = k_13533; ({ const Value t18751[] = {Value((num(element(get(S37_13531, NM(322), SITE(12126)), 0.0)) - 3.0)), get(S37_13531, NM(108), SITE(12127)), made(SHAPE(181), {Value(3.0)})}; invoke(t18750, NM(918), SITE(12128), t18751, uint32_t(3)); }); })});
(void)({ const bool t18752 = true; set(k_13533, NM(928), Value(t18752), SITE(12129)); t18752; });
Value m3_13535 = ({ const Value t18753 = S37_13531; ({ const Value t18754[] = {TX(907), TX(9)}; invoke(t18753, NM(920), SITE(12130), t18754, uint32_t(2)); }); });
(void)({ const Value t18755 = TX(626); set(m3_13535, NM(57), t18755, SITE(12131)); t18755; });
(void)(co_await Each{({ const Value t18756 = m3_13535; ({ const Value t18757[] = {add(get(S37_13531, NM(7), SITE(12132)), Value(1.5)), get(S37_13531, NM(108), SITE(12133))}; invoke(t18756, NM(918), SITE(12134), t18757, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18758 = m3_13535; ({ const Value t18759[] = {TX(926), Value(2.0)}; invoke(t18758, NM(922), SITE(12135), t18759, uint32_t(2)); }); })});
(void)({ const double t18760 = 0.0; set(b_13532, NM(945), Value(t18760), SITE(12136)); t18760; });
(void)(co_await Each{({ const Value t18761 = m3_13535; ({ const Value t18762[] = {TX(627), Value(5.0)}; invoke(t18761, NM(922), SITE(12137), t18762, uint32_t(2)); }); })});
(void)({ const bool t18763 = true; set(b_13532, NM(928), Value(t18763), SITE(12138)); t18763; });
(void)(co_await Each{({ const Value t18764 = m3_13535; ({ const Value t18765[] = {Value(1.0)}; invoke(t18764, NM(924), SITE(12139), t18765, uint32_t(1)); }); })});
co_return undefined;
}
Value w1211(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1211(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34945
static Sleeper g1370(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13972 = c[0]; 
Value a2_13973 = ({ const Value t21473 = S37_13972; ({ const Value t21474[] = {({ const Value t21475 = S37_13972; ({ const Value t21476[] = {TX(672), TX(912)}; invoke(t21475, NM(919), SITE(13862), t21476, uint32_t(2)); }); }), TX(12)}; invoke(t21473, NM(920), SITE(13863), t21474, uint32_t(2)); }); });
(void)({ const Value t21477 = ({ 0.0; undefined; }); set(a2_13973, NM(57), t21477, SITE(13864)); t21477; });
(void)(co_await Each{({ const Value t21478 = a2_13973; ({ const Value t21479[] = {get(G.WC_1085, NM(861), SITE(13865)), Value(24.2), G.slow2_1121}; invoke(t21478, NM(918), SITE(13866), t21479, uint32_t(3)); }); })});
(void)({ const bool t21480 = true; set(a2_13973, NM(952), Value(t21480), SITE(13867)); t21480; });
(void)(co_await Each{({ const Value t21481 = S37_13972; ({ const Value t21482[] = {Value(8.0)}; invoke(t21481, NM(856), SITE(13868), t21482, uint32_t(1)); }); })});
(void)({ const Value t21483 = S37_13972; ({ const Value t21484[] = {TX(1053), Value((-20.0)), f1328(S37_13972)}; invoke(t21483, NM(902), SITE(13869), t21484, uint32_t(3)); }); });
Value b_13974 = ({ const Value t21485 = S37_13972; ({ const Value t21486[] = {TX(886), TX(12)}; invoke(t21485, NM(920), SITE(13870), t21486, uint32_t(2)); }); }); Value c2_13975 = ({ const Value t21487 = S37_13972; ({ const Value t21488[] = {TX(679), TX(9)}; invoke(t21487, NM(920), SITE(13871), t21488, uint32_t(2)); }); });
(void)({ const Value t21489 = ({ 0.0; undefined; }); set(b_13974, NM(57), t21489, SITE(13872)); t21489; });
(void)({ const Value t21490 = TX(151); set(c2_13975, NM(57), t21490, SITE(13873)); t21490; });
(void)(co_await Each{({ const Value t21491 = b_13974; ({ const Value t21492[] = {Value((num(get(G.WC_1085, NM(861), SITE(13874))) - 1.0)), Value(24.2), G.slow2_1121}; invoke(t21491, NM(918), SITE(13875), t21492, uint32_t(3)); }); })});
(void)({ const double t21493 = 1.0; set(b_13974, NM(114), Value(t21493), SITE(13876)); t21493; });
(void)(co_await Each{({ const Value t21494 = b_13974; ({ const Value t21495[] = {TX(762), Value(2.0)}; invoke(t21494, NM(922), SITE(13877), t21495, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21496 = b_13974; ({ const Value t21497[] = {TX(792), Value(2.0)}; invoke(t21496, NM(922), SITE(13878), t21497, uint32_t(2)); }); })});
(void)({ const Value t21498 = S37_13972; ({ const Value t21499[] = {TX(1067), Value((-24.0)), b_13974}; invoke(t21498, NM(902), SITE(13879), t21499, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21500 = c2_13975; ({ const Value t21501[] = {add(get(G.WC_1085, NM(861), SITE(13880)), Value(1.1)), Value(24.2), G.slow2_1121}; invoke(t21500, NM(918), SITE(13881), t21501, uint32_t(3)); }); })});
(void)({ const double t21502 = (-1.0); set(c2_13975, NM(114), Value(t21502), SITE(13882)); t21502; });
(void)(co_await Each{({ const Value t21503 = c2_13975; ({ const Value t21504[] = {TX(180), Value(5.0)}; invoke(t21503, NM(922), SITE(13883), t21504, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21505 = c2_13975; ({ const Value t21506[] = {TX(762), Value(1.6)}; invoke(t21505, NM(922), SITE(13884), t21506, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21507 = c2_13975; ({ const Value t21508[] = {TX(765), Value(1.4)}; invoke(t21507, NM(922), SITE(13885), t21508, uint32_t(2)); }); })});
(void)({ const Value t21509 = S37_13972; ({ const Value t21510[] = {TX(1130), Value((-20.0)), c2_13975}; invoke(t21509, NM(902), SITE(13886), t21510, uint32_t(3)); }); });
(void)({ const bool t21511 = false; set(a2_13973, NM(952), Value(t21511), SITE(13887)); t21511; });
(void)({ const double t21512 = 24.2; set(a2_13973, NM(108), Value(t21512), SITE(13888)); t21512; });
(void)({ const Value t21513 = get(G.WC_1085, NM(861), SITE(13889)); set(a2_13973, NM(7), t21513, SITE(13890)); t21513; });
(void)(co_await Each{({ const Value t21514 = S37_13972; ({ const Value t21515[] = {({ const Value t21516 = a2_13973; ({ const Value t21517[] = {TX(790), Value(2.0)}; invoke(t21516, NM(922), SITE(13891), t21517, uint32_t(2)); }); }), ({ const Value t21518 = b_13974; ({ const Value t21519[] = {TX(974), Value(2.0)}; invoke(t21518, NM(922), SITE(13892), t21519, uint32_t(2)); }); }), ({ const Value t21520 = c2_13975; ({ const Value t21521[] = {TX(908), Value(2.0)}; invoke(t21520, NM(922), SITE(13893), t21521, uint32_t(2)); }); })}; invoke(t21514, NM(270), SITE(13894), t21515, uint32_t(3)); }); })});
(void)({ const Value t21522 = S37_13972; ({ const Value t21523[] = {TX(1034), Value((-20.0)), b_13974}; invoke(t21522, NM(902), SITE(13895), t21523, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21524 = S37_13972; ({ const Value t21525[] = {({ const Value t21526 = a2_13973; ({ const Value t21527[] = {Value((-1.0)), G.slow2_1121}; invoke(t21526, NM(924), SITE(13896), t21527, uint32_t(2)); }); }), ({ const Value t21528 = b_13974; ({ const Value t21529[] = {Value((-1.0)), G.slow2_1121}; invoke(t21528, NM(924), SITE(13897), t21529, uint32_t(2)); }); }), ({ const Value t21530 = c2_13975; ({ const Value t21531[] = {Value(1.0), G.slow2_1121}; invoke(t21530, NM(924), SITE(13898), t21531, uint32_t(2)); }); })}; invoke(t21524, NM(270), SITE(13899), t21525, uint32_t(3)); }); })});
co_return undefined;
}
Value w1370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36502
Value w1415(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14152 = c[0]; 
return ({ const Value t22552 = a2_14152; ({ const Value t22553[] = {Value(0.0), G.slow3_1137}; invoke(t22552, NM(924), SITE(14561), t22553, uint32_t(2)); }); });
}
// function 36671
Value w1439(const Call& c) { (void)c;     Value a2_14211 = c[0]; 
(void)({ const Value t22964 = ({ 0.0; undefined; }); set(a2_14211, NM(57), t22964, SITE(14848)); t22964; });
(void)({ const Value t22965 = a2_14211; const Value t22967 = get(t22965, NM(7), SITE(14849)); const double t22968 = (num(t22967) - 1.4); set(t22965, NM(7), Value(t22968), SITE(14850)); t22968; });
return undefined;
}
// function 36749
Value w1457(const Call& c) { (void)c;     Value a2_14250 = c[0]; 
return ({ const Value t23155 = a2_14250; ({ const Value t23156[] = {TX(815), Value(2.2)}; invoke(t23155, NM(922), SITE(14972), t23156, uint32_t(2)); }); });
}
// function 39561
Value w1513(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_14501 = c.fn->held_()[0]; const Value C5_14504 = c.fn->held_()[1]; const Value c2_14495 = c.fn->held_()[2]; const Value o_14500 = c.fn->held_()[3]; const bool big3_14506 = truthy(c.fn->held_()[4]); const Value name_14496 = c.fn->held_()[5];   
if (truthy(get(q2_14501, NM(998), SITE(15700)))) {
{
(void)({ const Value t23964 = get(C5_14504, NM(181), SITE(15701)); set(c2_14495, NM(25), t23964, SITE(15702)); t23964; });
(void)({ const Value t23965 = c2_14495; ({ const Value t23966[] = {get(q2_14501, NM(96), SITE(15703))}; invoke(t23965, NM(161), SITE(15704), t23966, uint32_t(1)); }); });
}
}
(void)f1510(TX(572), q2_14501, big3_14506, name_14496, c2_14495, C5_14504);
if (truthy(get(o_14500, NM(661), SITE(15705)))) {
{
(void)({ const Value t23967 = c2_14495; invoke(t23967, NM(31), SITE(15706), nullptr, uint32_t(0)); });
(void)({ const Value t23968 = c2_14495; ({ const Value t23969[] = {get(q2_14501, NM(96), SITE(15707))}; invoke(t23968, NM(290), SITE(15708), t23969, uint32_t(1)); }); });
(void)({ const Value t23970 = get(C5_14504, NM(183), SITE(15709)); set(c2_14495, NM(25), t23970, SITE(15710)); t23970; });
(void)({ const Value t23971 = c2_14495; ({ const Value t23972[] = {({ Value t23974 = G.PATCH_1207; element(t23974, ({ Value t23973 = get(o_14500, NM(661), SITE(15711)); Jmod(num(t23973), num(lengthOf(G.PATCH_1207, SITE(15712)))); })); })}; invoke(t23971, NM(161), SITE(15713), t23972, uint32_t(1)); }); });
(void)({ const Value t23975 = c2_14495; invoke(t23975, NM(38), SITE(15714), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t23976 = get(q2_14501, NM(1013), SITE(15715)); !truthy(t23976) ? t23976 : Value(big3_14506); }))) {
{
(void)({ const Value t23977 = get(C5_14504, NM(217), SITE(15716)); set(c2_14495, NM(158), t23977, SITE(15717)); t23977; });
(void)({ const double t23978 = 0.06; set(c2_14495, NM(162), Value(t23978), SITE(15718)); t23978; });
(void)({ const Value t23979 = c2_14495; ({ const Value t23980[] = {get(q2_14501, NM(1013), SITE(15719))}; invoke(t23979, NM(163), SITE(15720), t23980, uint32_t(1)); }); });
}
}
return undefined;
}
// pic2 41150
Value f1547(Value q2_14958, double W8_14837, double H6_14838) { 
Value c2_14959 = ({ const Value t24701 = global(NM(5), SITE(16202)); ({ const Value t24702[] = {TX(18)}; invoke(t24701, NM(39), SITE(16203), t24702, uint32_t(1)); }); });
(void)({ const double t24703 = W8_14837; set(c2_14959, NM(27), Value(t24703), SITE(16204)); t24703; });
(void)({ const double t24704 = H6_14838; set(c2_14959, NM(40), Value(t24704), SITE(16205)); t24704; });
(void)({ const Value t24707 = ({ const Value t24705 = c2_14959; ({ const Value t24706[] = {TX(19)}; invoke(t24705, NM(41), SITE(16206), t24706, uint32_t(1)); }); }); ({ const Value t24708[] = {q2_14958, Value(0.0), Value(0.0)}; invoke(t24707, NM(630), SITE(16207), t24708, uint32_t(3)); }); });
return c2_14959;
}
// tip 41759
Value f1563(Value c2_15104, Value q2_15105, Value A3_15106, Value tone3_15107, bool fine_15108) { Globals& G = *now_; 
Value g_15109 = ({ const Value t25027 = c2_15104; ({ const Value t25028[] = {({ Value t25030 = get(q2_15105, NM(1050), SITE(16391)); add(t25030, Value(({ Value t25029 = get(q2_15105, NM(1052), SITE(16392)); (num(t25029) * num(get(q2_15105, NM(624), SITE(16393)))); }))); }), ({ Value t25032 = get(q2_15105, NM(1051), SITE(16394)); add(t25032, Value(({ Value t25031 = get(q2_15105, NM(1053), SITE(16395)); (num(t25031) * num(get(q2_15105, NM(624), SITE(16396)))); }))); }), ({ Value t25034 = get(q2_15105, NM(1050), SITE(16397)); add(t25034, Value(({ Value t25033 = get(q2_15105, NM(1052), SITE(16398)); (num(t25033) * num(get(q2_15105, NM(1054), SITE(16399)))); }))); }), ({ Value t25036 = get(q2_15105, NM(1051), SITE(16400)); add(t25036, Value(({ Value t25035 = get(q2_15105, NM(1053), SITE(16401)); (num(t25035) * num(get(q2_15105, NM(1054), SITE(16402)))); }))); })}; invoke(t25027, NM(265), SITE(16403), t25028, uint32_t(4)); }); }); double w_15110 = ({ Value t25037 = get(q2_15105, NM(223), SITE(16404)); (num(t25037) - num(get(q2_15105, NM(222), SITE(16405)))); });
(void)({ const Value t25038 = c2_15104; invoke(t25038, NM(31), SITE(16406), nullptr, uint32_t(0)); });
(void)({ const Value t25039 = A3_15106; set(c2_15104, NM(45), t25039, SITE(16407)); t25039; });
(void)({ const Value t25041 = ({ const Value t25040[] = {g_15109, get(G.METAL_1283, NM(1055), SITE(16408)), tone3_15107}; call(G.round4_1284, undefined, t25040, uint32_t(3)); }); set(c2_15104, NM(25), t25041, SITE(16409)); t25041; });
(void)({ const Value t25042 = c2_15104; ({ const Value t25043[] = {get(q2_15105, NM(221), SITE(16410))}; invoke(t25042, NM(161), SITE(16411), t25043, uint32_t(1)); }); });
(void)({ const Value t25044 = c2_15104; ({ const Value t25045[] = {get(q2_15105, NM(221), SITE(16412))}; invoke(t25044, NM(290), SITE(16413), t25045, uint32_t(1)); }); });
Value s2_15111 = ({ const Value t25046 = c2_15104; ({ const Value t25047[] = {get(q2_15105, NM(222), SITE(16414)), Value(0.0), get(q2_15105, NM(223), SITE(16415)), Value(0.0)}; invoke(t25046, NM(265), SITE(16416), t25047, uint32_t(4)); }); });
(void)({ const Value t25048 = s2_15111; ({ const Value t25049[] = {Value(0.0), TX(1375)}; invoke(t25048, NM(43), SITE(16417), t25049, uint32_t(2)); }); });
(void)({ const Value t25050 = s2_15111; ({ const Value t25051[] = {Value(0.45), TX(1376)}; invoke(t25050, NM(43), SITE(16418), t25051, uint32_t(2)); }); });
(void)({ const Value t25052 = s2_15111; ({ const Value t25053[] = {Value(1.0), TX(1377)}; invoke(t25052, NM(43), SITE(16419), t25053, uint32_t(2)); }); });
(void)({ const Value t25054 = s2_15111; set(c2_15104, NM(25), t25054, SITE(16420)); t25054; });
(void)({ const Value t25055 = c2_15104; ({ const Value t25056[] = {Value((num(get(q2_15105, NM(222), SITE(16421))) - 1.0)), Value((num(get(q2_15105, NM(1051), SITE(16422))) - 20.0)), Value((w_15110 + 2.0)), Value(40.0)}; invoke(t25055, NM(44), SITE(16423), t25056, uint32_t(4)); }); });
if (fine_15108) {
{
double h4_15112 = ({ Value t25057 = get(q2_15105, NM(624), SITE(16424)); (num(t25057) - num(get(q2_15105, NM(1054), SITE(16425)))); }); double e_15113 = Jmin(1.5, (w_15110 * 0.16)); Value y_15114 = ({ Value t25061 = get(q2_15105, NM(1051), SITE(16426)); add(t25061, Value(({ double t25060 = ({ Value t25058 = get(q2_15105, NM(222), SITE(16427)); (num(t25058) - num(get(q2_15105, NM(1050), SITE(16428)))); }); (t25060 * ({ double t25059 = (-num(get(q2_15105, NM(1052), SITE(16429)))); (t25059 / num(get(q2_15105, NM(1053), SITE(16430)))); })); }))); });
(void)({ const Value t25063 = ({ const Value t25062[] = {TX(1378)}; call(tone3_15107, undefined, t25062, uint32_t(1)); }); set(c2_15104, NM(25), t25063, SITE(16431)); t25063; });
(void)({ const Value t25064 = c2_15104; invoke(t25064, NM(159), SITE(16432), nullptr, uint32_t(0)); });
(void)({ const Value t25065 = c2_15104; ({ const Value t25066[] = {add(get(q2_15105, NM(222), SITE(16433)), Value((e_15113 * 0.45))), y_15114, Value((e_15113 * 0.62)), Value((h4_15112 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t25065, NM(160), SITE(16434), t25066, uint32_t(7)); }); });
(void)({ const Value t25067 = c2_15104; invoke(t25067, NM(161), SITE(16435), nullptr, uint32_t(0)); });
(void)({ const Value t25068 = TX(1379); set(c2_15104, NM(25), t25068, SITE(16436)); t25068; });
(void)({ const Value t25069 = c2_15104; ({ const Value t25070[] = {add(get(q2_15105, NM(222), SITE(16437)), Value((e_15113 * 1.35))), Value((num(y_15114) - h4_15112)), Value(0.35), Value((2.0 * h4_15112))}; invoke(t25069, NM(44), SITE(16438), t25070, uint32_t(4)); }); });
}
}
(void)({ const Value t25071 = c2_15104; invoke(t25071, NM(38), SITE(16439), nullptr, uint32_t(0)); });
return undefined;
}
// function 44624
Value w1612(const Call& c) { (void)c;   const Value p_15479 = c.fn->held_()[0]; const double H6_15482 = num(c.fn->held_()[1]); const Value q2_15477 = c.fn->held_()[2];  const Value t25754 = listOf(c[0]); Value x_15495 = element(t25754, 0.0); Value y_15496 = element(t25754, 1.0); Value r_15497 = element(t25754, 2.0); Value i_15498 = c[1]; 
return ({ const Value t25755 = p_15479; ({ const Value t25756[] = {add(x_15495, Value((num(r_15497) * std::cos((f1611(i_15498, q2_15477) + H6_15482))))), add(y_15496, Value((num(r_15497) * std::sin((f1611(i_15498, q2_15477) + H6_15482)))))}; invoke(t25755, NM(165), SITE(16849), t25756, uint32_t(2)); }); });
}
// function 44937
Value w1650(const Call& c) { (void)c;     Value h4_15699 = c[0]; 
return ({ const Value t26389[] = {h4_15699, Value(16.0)}; call(global(NM(1106), SITE(17424)), undefined, t26389, uint32_t(2)); });
}
// function 47015
Value w1708(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_16177 = c.fn->held_()[0]; const Value cx_16182 = c.fn->held_()[1]; const double ar_16193 = num(c.fn->held_()[2]); const double al_16192 = num(c.fn->held_()[3]); const Value ice_16190 = c.fn->held_()[4]; const Value s1_16188 = c.fn->held_()[5]; const Value s2_16189 = c.fn->held_()[6]; const Value k_16184 = c.fn->held_()[7]; const Value gone2_16191 = c.fn->held_()[8]; const Value ph_16180 = c.fn->held_()[9]; const Value wa_16183 = c.fn->held_()[10]; const Value top0_16194 = c.fn->held_()[11]; const double dome3_16195 = num(c.fn->held_()[12]); const Value thin2_16197 = c.fn->held_()[13]; const Value droop_16196 = c.fn->held_()[14]; const Value foot8_16185 = c.fn->held_()[15]; const double rain2_16198 = num(c.fn->held_()[16]); const double rx_16199 = num(c.fn->held_()[17]); const double rw_16200 = num(c.fn->held_()[18]);  Value X_16201 = c[0]; Value Y_16202 = c[1]; Value o_16203 = c[2]; 
(void)({ const Value t27790[] = {X_16201, Y_16202, o_16203}; call(body3_16177, undefined, t27790, uint32_t(3)); });
Value a2_16204 = G.A_1380; Value h4_16205 = G.H2_1381; Value q2_16206 = G.O_1382; Value v__16207 = G.F__1383;
double d_16208 = (num(X_16201) - num(cx_16182)); double D9_16209 = std::sqrt(((d_16208 * d_16208) + 0.0025)); double lee_16210 = (0.5 - (0.5 * std::tanh((d_16208 / 0.07)))); Value reach7_16211 = ({ const Value t27791[] = {Value(ar_16193), Value(al_16192), Value(lee_16210)}; call(G.mix3_223, undefined, t27791, uint32_t(3)); }); double side7_16212 = (D9_16209 / num(reach7_16211)); double soft9_16213 = (num(({ const Value t27792[] = {Y_16202, Value(0.46), Value(0.8)}; call(G.ease_225, undefined, t27792, uint32_t(3)); })) * num(ice_16190));
if (((soft9_16213 > 0.0) && less(a2_16204, Value(0.0), 1))) {
{
Value v_16214 = ({ const Value t27793[] = {({ Value t27795 = add(Value((num(X_16201) * 1.5)), s1_16188); add(t27795, Value((0.1 * num(({ const Value t27794[] = {Value((num(X_16201) * 3.0)), Value((num(Y_16202) * 2.0))}; call(G.fb_1378, undefined, t27794, uint32_t(2)); }))))); }), add(Value((num(Y_16202) * 0.42)), s2_16189)}; call(G.fb_1378, undefined, t27793, uint32_t(2)); });
(void)(h4_16205 = ({ const Value t27796[] = {h4_16205, Value(({ double t27797 = ((0.5 * num(h4_16205)) + 0.1); (t27797 + (0.05 * num(v_16214))); })), Value((0.8 * soft9_16213))}; call(G.mix3_223, undefined, t27796, uint32_t(3)); }));
(void)(q2_16206 = ({ const Value t27798[] = {q2_16206, Value((0.1 + (0.22 * num(({ const Value t27799[] = {Value((0.4 - num(v_16214)))}; call(G.clamp4_222, undefined, t27799, uint32_t(1)); }))))), Value((0.55 * soft9_16213))}; call(G.mix3_223, undefined, t27798, uint32_t(3)); }));
(void)(a2_16204 = Value(({ Value t27801 = a2_16204; (num(t27801) * (1.0 - ((0.25 * soft9_16213) * num(({ const Value t27800[] = {Value((0.16 - num(v_16214))), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t27800, uint32_t(3)); }))))); })));
(void)(v__16207 = Value((num(v__16207) * (1.0 - (0.72 * soft9_16213)))));
(void)(a2_16204 = Value(({ Value t27803 = a2_16204; (num(t27803) * (1.0 - (num(ice_16190) * num(({ const Value t27802[] = {Y_16202, Value((num(k_16184) - 0.13)), add(k_16184, Value(0.01))}; call(G.ease_225, undefined, t27802, uint32_t(3)); }))))); })));
}
}
if (less(gone2_16191, Value(0.0), 1)) {
(void)(a2_16204 = Value(({ Value t27807 = a2_16204; (num(t27807) * (1.0 - (num(gone2_16191) * num(({ const Value t27804[] = {Value(({ double t27806 = (1.12 - num(Y_16202)); (t27806 + (0.5 * num(({ const Value t27805[] = {add(Value((num(X_16201) * 0.8)), s1_16188), add(Value((num(Y_16202) * 0.8)), s2_16189)}; call(G.fb_1378, undefined, t27805, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_225, undefined, t27804, uint32_t(3)); }))))); })));
}
if (((less(ice_16190, Value(0.0), 1) && less(Y_16202, Value(0.5), 1)) && (side7_16212 < 1.4))) {
{
Value m3_16215 = ({ const Value t27808[] = {add(Value((num(X_16201) * 0.22)), s1_16188), Value(({ double t27809 = (num(Y_16202) * 0.5); (t27809 + (num(ph_16180) * 0.01)); }))}; call(G.fb_1378, undefined, t27808, uint32_t(2)); }); Value m22_16216 = ({ const Value t27810[] = {add(Value((num(X_16201) * 0.8)), s2_16189), add(Value((num(Y_16202) * 1.1)), s1_16188)}; call(G.fb_1378, undefined, t27810, uint32_t(2)); }); double up6_16217 = std::exp((-Jpow((d_16208 / (num(wa_16183) * 0.6)), 2.0))); double top2_16218 = ({ double t27815 = ({ double t27813 = ({ double t27812 = (num(top0_16194) - ((num(({ const Value t27811[] = {Value(0.05), Value(0.022), Value(lee_16210)}; call(G.mix3_223, undefined, t27811, uint32_t(3)); })) * side7_16212) * side7_16212)); (t27812 - (0.016 * num(m3_16215))); }); (t27813 + (0.012 * num(m22_16216))); }); (t27815 + ((dome3_16195 * up6_16217) * (0.7 + (0.9 * num(({ const Value t27814[] = {add(Value((num(X_16201) * 1.2)), s1_16188), Value((num(Y_16202) * 1.2))}; call(G.wo_1379, undefined, t27814, uint32_t(2)); })))))); }); double bell5_16219 = std::exp(({ double t27817 = (-Jmax(0.0, (D9_16209 - (num(wa_16183) * 0.62)))); (t27817 / num(({ const Value t27816[] = {Value(0.05), Value(0.1), Value(lee_16210)}; call(G.mix3_223, undefined, t27816, uint32_t(3)); }))); })); double thick_16220 = ({ Value t27818 = add(add(thin2_16197, Value((0.055 * (1.0 - Jmin(1.0, side7_16212))))), Value((0.16 * bell5_16219))); (num(t27818) * (1.0 - (0.35 * num(gone2_16191)))); }); double low9_16221 = ({ double t27820 = ({ double t27819 = ((top2_16218 - thick_16220) - ((num(droop_16196) * side7_16212) * lee_16210)); (t27819 + (0.034 * num(m22_16216))); }); (t27820 + (0.02 * num(m3_16215))); }); Value t_16222 = ({ const Value t27821[] = {Value(((num(Y_16202) - low9_16221) / Jmax(0.01, thick_16220)))}; call(G.clamp4_222, undefined, t27821, uint32_t(1)); });
Value fan3_16223 = ({ const Value t27822[] = {add(Value((d_16208 * 0.2)), s1_16188), add(Value((({ double t27823 = (num(t_16222) * 0.22); (t27823 + (0.1 * num(m3_16215))); }) * (1.0 + (0.4 * side7_16212)))), s2_16189)}; call(G.fb_1378, undefined, t27822, uint32_t(2)); }); Value fine_16224 = ({ const Value t27824[] = {add(Value((d_16208 * 0.42)), s2_16189), add(Value(({ double t27825 = (num(t_16222) * 0.62); (t27825 + (0.08 * num(m22_16216))); })), s1_16188)}; call(G.fb_1378, undefined, t27824, uint32_t(2)); }); double rag_16225 = ({ double t27827 = ({ double t27826 = (side7_16212 + (0.34 * num(m3_16215))); (t27826 + (0.3 * num(fan3_16223))); }); (t27827 + (0.12 * num(m22_16216))); }); double e_16226 = (({ double t27837 = ({ double t27832 = ({ Value t27830 = ({ const Value t27828[] = {Y_16202, Value(((low9_16221 - 0.03) - (0.045 * side7_16212))), Value((low9_16221 + 0.06))}; call(G.ease_225, undefined, t27828, uint32_t(3)); }); (num(t27830) * (1.0 - num(({ const Value t27829[] = {Y_16202, Value((top2_16218 - 0.022)), Value((top2_16218 + 0.014))}; call(G.ease_225, undefined, t27829, uint32_t(3)); })))); }); (t27832 * (1.0 - num(({ const Value t27831[] = {Value(rag_16225), Value(0.42), Value(1.12)}; call(G.ease_225, undefined, t27831, uint32_t(3)); })))); }); (t27837 * num(({ const Value t27833[] = {Value((1.02 + ({ double t27836 = ({ double t27834 = (0.7 * num(fan3_16223)); (t27834 + (0.55 * num(fine_16224))); }); (t27836 * num(({ const Value t27835[] = {Value(side7_16212), Value(0.05), Value(0.8)}; call(G.ease_225, undefined, t27835, uint32_t(3)); }))); })))}; call(G.clamp4_222, undefined, t27833, uint32_t(1)); }))); }) * num(ice_16190));
if ((e_16226 > 0.004)) {
{
double e__16227 = ({ Value t27839 = ({ const Value t27838[] = {Value(e_16226), Value(0.0), Value(0.9)}; call(G.ease_225, undefined, t27838, uint32_t(3)); }); (num(t27839) * (1.0 - ((0.55 * up6_16217) * num(a2_16204)))); }); double w_16228 = (e__16227 / ((e__16227 + (num(a2_16204) * (1.0 - e__16227))) + 0.001)); Value a0_16229 = a2_16204;
(void)(v__16207 = ({ const Value t27840[] = {v__16207, Value(0.3), ({ const Value t27841[] = {Value(e_16226), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t27841, uint32_t(3)); })}; call(G.mix3_223, undefined, t27840, uint32_t(3)); }));
(void)(h4_16205 = ({ const Value t27842[] = {h4_16205, Value(({ double t27844 = ({ double t27843 = (0.26 + (0.07 * num(t_16222))); (t27843 + (0.018 * num(fan3_16223))); }); (t27844 + (0.005 * num(fine_16224))); })), Value(w_16228)}; call(G.mix3_223, undefined, t27842, uint32_t(3)); }));
(void)(q2_16206 = ({ const Value t27845[] = {q2_16206, Value(({ double t27851 = ({ double t27849 = (({ double t27847 = (0.5 * (1.0 - (0.9 * num(a0_16229)))); (t27847 * (1.0 - num(({ const Value t27846[] = {t_16222, Value(0.02), Value(0.75)}; call(G.ease_225, undefined, t27846, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side7_16212)))); (t27849 + (0.26 * num(({ const Value t27848[] = {Value((0.35 - num(fan3_16223)))}; call(G.clamp4_222, undefined, t27848, uint32_t(1)); })))); }); (t27851 + (0.2 * num(({ const Value t27850[] = {Value((0.3 - num(fine_16224)))}; call(G.clamp4_222, undefined, t27850, uint32_t(1)); })))); })), Value(w_16228)}; call(G.mix3_223, undefined, t27845, uint32_t(3)); }));
(void)(a2_16204 = Value((1.0 - ({ double t27854 = (1.0 - num(a2_16204)); (t27854 * (1.0 - ({ Value t27853 = ({ const Value t27852[] = {Value(e_16226)}; call(G.clamp4_222, undefined, t27852, uint32_t(1)); }); (num(t27853) * ((0.96 - (0.34 * Jmin(1.0, side7_16212))) - (0.28 * num(gone2_16191)))); }))); }))));
}
}
}
}
if ((less(Y_16202, add(foot8_16185, Value(0.05)), 0) && (rain2_16198 > 0.0))) {
{
double u_16230 = (({ double t27855 = (num(X_16201) - rx_16199); (t27855 + ((num(Y_16202) - num(foot8_16185)) * 0.5)); }) / rw_16200); Value st4_16231 = ({ const Value t27856[] = {add(Value(({ double t27857 = (num(X_16201) * 1.1); (t27857 + (num(Y_16202) * 0.55)); })), s1_16188), Value((num(Y_16202) * 0.05))}; call(G.fb_1378, undefined, t27856, uint32_t(2)); }); double v_16232 = ({ double t27862 = ({ double t27860 = (((std::exp((((-u_16230) * u_16230) * 1.3)) * num(({ const Value t27858[] = {Value((0.7 + (0.7 * num(st4_16231))))}; call(G.clamp4_222, undefined, t27858, uint32_t(1)); }))) * rain2_16198) * 0.78); (t27860 * num(({ const Value t27859[] = {Y_16202, Value((-0.05)), Value(0.05)}; call(G.ease_225, undefined, t27859, uint32_t(3)); }))); }); (t27862 * (1.0 - num(({ const Value t27861[] = {Y_16202, Value((num(foot8_16185) - 0.02)), add(foot8_16185, Value(0.05))}; call(G.ease_225, undefined, t27861, uint32_t(3)); })))); });
if ((v_16232 > 0.003)) {
{
(void)(v__16207 = Value(({ Value t27864 = v__16207; (num(t27864) * (1.0 - ({ double t27863 = (v_16232 * (1.0 - num(a2_16204))); (t27863 / (1.0 - ((1.0 - num(a2_16204)) * (1.0 - v_16232)))); }))); })));
(void)(h4_16205 = ({ const Value t27865[] = {h4_16205, Value(0.2), Value((v_16232 * (1.0 - num(a2_16204))))}; call(G.mix3_223, undefined, t27865, uint32_t(3)); }));
(void)(q2_16206 = ({ const Value t27866[] = {q2_16206, Value(0.62), Value((v_16232 * (1.0 - num(a2_16204))))}; call(G.mix3_223, undefined, t27866, uint32_t(3)); }));
(void)(a2_16204 = Value((1.0 - ((1.0 - num(a2_16204)) * (1.0 - v_16232)))));
}
}
}
}
(void)(G.A_1380 = Value(({ Value t27869 = a2_16204; (num(t27869) * num(({ const Value t27867[] = {Value(0.62), Value(1.0), ({ const Value t27868[] = {Y_16202, Value(0.06), Value(0.34)}; call(G.ease_225, undefined, t27868, uint32_t(3)); })}; call(G.mix3_223, undefined, t27867, uint32_t(3)); }))); })));
(void)(G.H2_1381 = h4_16205);
(void)(G.O_1382 = ({ const Value t27870[] = {q2_16206}; call(G.clamp4_222, undefined, t27870, uint32_t(1)); }));
(void)(G.F__1383 = v__16207);
return undefined;
}
// function 51942
Value w1771(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_17054 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t29409 = listOf(c[0]); Value a2_17055 = element(t29409, 0.0); Value b_17056 = element(t29409, 1.0); 
return listed({add(a2_17055, Value((std::cos((({ Value t29410 = n3_17054->v; (num(t29410) * num(G.TAU29_1560)); }) / 18.0)) * 0.205))), add(b_17056, Value((std::sin((({ Value t29411 = n3_17054->v; (num(t29411) * num(G.TAU29_1560)); }) / 18.0)) * 0.205)))});
}
// lay3 52542
Value f1817(Value run10_17344, Value c2_17132) { 
if (less(lengthOf(run10_17344, SITE(19465)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t30036 = run10_17344; ({ const Value t30037[] = {Value(function(w1818, "", 2, {c2_17132}, 2))}; invoke(t30036, NM(21), SITE(19466), t30037, uint32_t(1)); }); });
{ Value i_17349 = lengthOf(run10_17344, SITE(19467));
for (; truthy(({ const double t30039 = num(i_17349); i_17349 = Value((t30039 - 1.0)); t30039; })); ) {
(void)({ const Value t30040 = c2_17132; ({ const Value t30041[] = {element(element(run10_17344, i_17349), 0.0), ({ Value t30042 = element(element(run10_17344, i_17349), 1.0); add(t30042, Value((0.25 * num(element(element(run10_17344, i_17349), 2.0))))); })}; invoke(t30040, NM(165), SITE(19468), t30041, uint32_t(2)); }); });
} }
(void)({ const Value t30043 = c2_17132; invoke(t30043, NM(164), SITE(19469), nullptr, uint32_t(0)); });
return undefined;
}
// arrows 53335
Value f1923(Value K_17913, Value R3_17914, Value col_17915, Value at14_17916) { Globals& G = *now_; 
const Value t30858 = K_17913; needObject(t30858); Value c2_17917 = get(t30858, NM(128), SITE(20076)); Value PX_17918 = get(t30858, NM(296), SITE(20077)); Value PY_17919 = get(t30858, NM(297), SITE(20078)); Value world_17920 = get(t30858, NM(119), SITE(20079)); Value css12_17921 = get(t30858, NM(233), SITE(20080)); Value smear_17922 = get(t30858, NM(370), SITE(20081)); Value H6_17923 = get(world_17920, NM(40), SITE(20082));
if (less(smear_17922, Value(6.0), 1)) {
return undefined;
}
for (Walk t30859(({ const Value t30860 = world_17920; ({ const Value t30861[] = {Value((num(get(R3_17914, NM(117), SITE(20083))) - 200.0)), add(get(R3_17914, NM(118), SITE(20084)), Value(60.0))}; invoke(t30860, NM(405), SITE(20085), t30861, uint32_t(2)); }); })); t30859.next();) { Value e_17924 = t30859.now();
{
if ((less(get(e_17924, NM(114), SITE(20086)), Value(0.0), 0) || !({ Value t30862 = get(e_17924, NM(504), SITE(20087)); less(t30862, get(e_17924, NM(100), SITE(20088)), 0); }))) {
continue;
}
for (Walk t30863(listed({Value(150.0), Value(100.0), Value(55.0)})); t30863.next();) { Value d_17925 = t30863.now();
{
double X_17926 = (num(get(e_17924, NM(77), SITE(20089))) - num(d_17925));
if (((X_17926 < (num(get(R3_17914, NM(117), SITE(20090))) - 8.0)) || less(Value(X_17926), add(get(R3_17914, NM(118), SITE(20091)), Value(2.0)), 1))) {
continue;
}
double z_17927 = ({ double t30865 = G.OURS_230; (t30865 + ({ double t30864 = G.LANE_229; (t30864 * (num(get(e_17924, NM(100), SITE(20092))) - 1.0)); })); }); Value p_17928 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at14_17916; undefined; });
(void)({ const Value t30866 = c2_17917; invoke(t30866, NM(159), SITE(20093), nullptr, uint32_t(0)); });
(void)({ const Value t30867 = p_17928; ({ const Value t30868[] = {Value(function(w1924, "", 2, {c2_17917, PX_17918, Value(X_17926), Value(z_17927), PY_17919, H6_17923}, 2))}; invoke(t30867, NM(21), SITE(20094), t30868, uint32_t(1)); }); });
(void)({ const Value t30869 = c2_17917; invoke(t30869, NM(164), SITE(20095), nullptr, uint32_t(0)); });
(void)({ const Value t30871 = ({ const Value t30870[] = {col_17915, Value((0.8 / (1.0 + (num(smear_17922) * 0.4))))}; call(css12_17921, undefined, t30870, uint32_t(2)); }); set(c2_17917, NM(25), t30871, SITE(20096)); t30871; });
(void)({ const Value t30872 = c2_17917; invoke(t30872, NM(161), SITE(20097), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 53387
Value w1930(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_17965 = c.fn->held_()[0]; const Value z_17980 = c.fn->held_()[1]; const Value dz_17966 = c.fn->held_()[2]; const Value PX_17958 = c.fn->held_()[3]; const Value X_17981 = c.fn->held_()[4]; const Value PY_17959 = c.fn->held_()[5]; const Value world_17960 = c.fn->held_()[6]; const Value mixc16_17962 = c.fn->held_()[7]; const Value L3_17963 = c.fn->held_()[8]; const Value kind3_17971 = c.fn->held_()[9]; const Value smear_17970 = c.fn->held_()[10]; const Value css12_17961 = c.fn->held_()[11]; const Value c2_17957 = c.fn->held_()[12]; const double high4_17982 = num(c.fn->held_()[13]); const double arm3_17983 = num(c.fn->held_()[14]); const Value BLACK22_17967 = c.fn->held_()[15]; const Value now4_17976 = c.fn->held_()[16];   
double m3_17984 = (num(f3_17965) / num(add(z_17980, dz_17966))); Value x_17985 = ({ const Value t30958[] = {X_17981, z_17980}; call(PX_17958, undefined, t30958, uint32_t(2)); }); Value y_17986 = ({ const Value t30959[] = {({ const Value t30960 = world_17960; ({ const Value t30961[] = {X_17981}; invoke(t30960, NM(40), SITE(20168), t30961, uint32_t(1)); }); }), z_17980}; call(PY_17959, undefined, t30959, uint32_t(2)); }); Value steel_17987 = ({ const Value t30962[] = {({ const Value t30963 = L3_17963; ({ const Value t30964[] = {(equal(kind3_17971, TX(1333)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t30963, NM(267), SITE(20169), t30964, uint32_t(1)); }); }), get(L3_17963, NM(78), SITE(20170)), Value(0.25)}; call(mixc16_17962, undefined, t30962, uint32_t(3)); }); double soft9_17988 = ((num(smear_17970) * m3_17984) * 0.25); double S37_17989 = 1.35; double w_17990 = ((0.3 * m3_17984) * S37_17989); double h4_17991 = ((0.86 * m3_17984) * S37_17989);
(void)({ const Value t30966 = ({ const Value t30965[] = {steel_17987, Value(0.95)}; call(css12_17961, undefined, t30965, uint32_t(2)); }); set(c2_17957, NM(158), t30966, SITE(20171)); t30966; });
(void)({ const double t30967 = Jmax(1.4, (0.13 * m3_17984)); set(c2_17957, NM(162), Value(t30967), SITE(20172)); t30967; });
(void)({ const Value t30968 = c2_17957; invoke(t30968, NM(159), SITE(20173), nullptr, uint32_t(0)); });
(void)({ const Value t30969 = c2_17957; ({ const Value t30970[] = {x_17985, y_17986}; invoke(t30969, NM(166), SITE(20174), t30970, uint32_t(2)); }); });
(void)({ const Value t30971 = c2_17957; ({ const Value t30972[] = {x_17985, Value((num(y_17986) - (high4_17982 * m3_17984)))}; invoke(t30971, NM(165), SITE(20175), t30972, uint32_t(2)); }); });
if (truthy(arm3_17983)) {
{
(void)({ const Value t30973 = c2_17957; ({ const Value t30974[] = {add(x_17985, Value((arm3_17983 * m3_17984))), Value((num(y_17986) - ((high4_17982 + 0.15) * m3_17984)))}; invoke(t30973, NM(165), SITE(20176), t30974, uint32_t(2)); }); });
}
}
(void)({ const Value t30975 = c2_17957; invoke(t30975, NM(163), SITE(20177), nullptr, uint32_t(0)); });
bool flat10_17992 = equal(kind3_17971, TX(162)); Value hx7_17993 = add(x_17985, Value((({ const double t30976 = arm3_17983; truthy(t30976) ? t30976 : 0.0; }) * m3_17984))); double hy2_17994 = (num(y_17986) - (high4_17982 * m3_17984)); double W8_17995 = (flat10_17992 ? h4_17991 : w_17990); double Hh_17996 = (flat10_17992 ? w_17990 : h4_17991);
(void)({ const double t30978 = (1.0 - (0.5 * num(({ const Value t30977[] = {Value((soft9_17988 / 20.0))}; call(G.clamp11_1609, undefined, t30977, uint32_t(1)); })))); set(c2_17957, NM(45), Value(t30978), SITE(20178)); t30978; });
(void)({ const Value t30983 = ({ const Value t30979[] = {({ const Value t30980[] = {({ const Value t30981 = L3_17963; ({ const Value t30982[] = {((equal(get(get(world_17960, NM(78), SITE(20179)), NM(49), SITE(20180)), TX(34)) || equal(get(get(world_17960, NM(78), SITE(20181)), NM(49), SITE(20182)), TX(33))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t30981, NM(267), SITE(20183), t30982, uint32_t(1)); }); }), BLACK22_17967, Value((0.1 + (0.3 * num(get(L3_17963, NM(203), SITE(20184))))))}; call(mixc16_17962, undefined, t30980, uint32_t(3)); })}; call(css12_17961, undefined, t30979, uint32_t(1)); }); set(c2_17957, NM(25), t30983, SITE(20185)); t30983; });
double X02_17997 = ((num(hx7_17993) - (W8_17995 / 2.0)) - (soft9_17988 / 2.0)); double Y02_17998 = (hy2_17994 - ((truthy(arm3_17983) ? 0.1 : 1.0) * Hh_17996));
(void)({ const Value t30984 = c2_17957; ({ const Value t30985[] = {Value(X02_17997), Value(Y02_17998), Value((W8_17995 + soft9_17988)), Value(Hh_17996)}; invoke(t30984, NM(44), SITE(20186), t30985, uint32_t(4)); }); });
double r_17999 = Jmax(1.3, (w_17990 * 0.34));
(void)({ const Value t30986 = (flat10_17992 ? listed({TX(43), TX(44), TX(45)}) : listed({TX(45), TX(44), TX(43)})); ({ const Value t30987[] = {Value(function(w1931, "", 2, {Value(flat10_17992), Value(X02_17997), Value(soft9_17988), Value(W8_17995), hx7_17993, Value(Y02_17998), Value(Hh_17996), css12_17961, mixc16_17962, BLACK22_17967, c2_17957, Value(r_17999), L3_17963, now4_17976}, 2))}; invoke(t30986, NM(21), SITE(20187), t30987, uint32_t(1)); }); });
(void)({ const double t30988 = 1.0; set(c2_17957, NM(45), Value(t30988), SITE(20188)); t30988; });
return undefined;
}
// function 53925
Value w1956(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18079 = c.fn->held_()[0];  Value r_18325 = c[0]; 
return Value(({ Value t31733 = ({ const Value t31728 = L3_18079; ({ const Value t31729[] = {r_18325, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t31728, NM(101), SITE(20374), t31729, uint32_t(4)); }); }); (num(t31733) * (1.0 - ({ double t31732 = (0.75 * num(({ const Value t31730[] = {get(L3_18079, NM(102), SITE(20375)), Value((0.5 + (num(r_18325) * 0.3))), Value((0.6 + (num(r_18325) * 0.3)))}; call(G.ease_225, undefined, t31730, uint32_t(3)); }))); (t31732 * (1.0 - num(({ const Value t31731[] = {get(L3_18079, NM(102), SITE(20376)), Value(4.9), Value(5.0)}; call(G.ease_225, undefined, t31731, uint32_t(3)); })))); }))); }));
}
// pave2 56233
Value f2026(Value t_19269, Box* X02_18707, Box* X12_18708, Box* along3_18784, Value world_18575, Box* frost_18662, Box* L3_18630, Box* FARS2_18702, Box* c2_18573, Box* PX_18609, Box* PY_18610, Box* smear_18673, Box* line8_18668, Box* snowy7_18661, Box* white2_18624, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double a2_19270 = ({ double t34460 = (num(X02_18707->v) - 12.0); Jmax(t34460, num(add(get(t_19269, NM(77), SITE(22198)), Value(60.0)))); }); double b_19271 = ({ Value t34461 = add(X12_18708->v, Value(12.0)); Jmin(num(t34461), (num(get(t_19269, NM(75), SITE(22199))) - 80.0)); });
if ((b_19271 <= a2_19270)) {
return undefined;
}
Value XS_19272 = f2108(Value(a2_19270), Value(b_19271), Value(5.0)); double n3_19273 = (num(lengthOf(XS_19272, SITE(22200))) - 1.0); double z0_19274 = 60.5; Value yd_19275 = ({ const Value t34465 = get(get(({ const Value t34462 = world_18575; ({ const Value t34463[] = {Value((num(({ Value t34464 = get(t_19269, NM(77), SITE(22201)); add(t34464, get(t_19269, NM(75), SITE(22202))); })) / 2.0))}; invoke(t34462, NM(87), SITE(22203), t34463, uint32_t(1)); }); }), NM(90), SITE(22204)), NM(1415), SITE(22205)); !t34465.none() ? t34465 : get(get(world_18575, NM(78), SITE(22206)), NM(1415), SITE(22207)); }); Value q2_19276 = f2232(({ const Value t34466 = L3_18630->v; ({ const Value t34467[] = {({ const Value t34468 = yd_19275; truthy(t34468) ? t34468 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t34466, NM(267), SITE(22208), t34467, uint32_t(1)); }); }), Value(0.7), snowy7_18661, white2_18624); Value z1_19277 = add(FARS2_18702->v, Value(0.4));
(void)({ const Value t34469 = c2_18573->v; invoke(t34469, NM(159), SITE(22209), nullptr, uint32_t(0)); });
{ double i_19278 = 0.0;
for (; (i_19278 <= n3_19273); (i_19278 = (i_19278 + 1.0))) {
{
Value X_19279 = element(XS_19272, i_19278);
(void)({ const Value t34471 = c2_18573->v; ({ const Value t34472[] = {f2216(X_19279, Value(z0_19274), carX_18604, s2_18596, f3_18594, dz_18586), Value((f2217(({ const Value t34473 = world_18575; ({ const Value t34474[] = {X_19279}; invoke(t34473, NM(40), SITE(22210), t34474, uint32_t(1)); }); }), Value(z0_19274), yh_18606, H0_18603, f3_18594, dz_18586) + 1.5))}; invoke(t34471, NM(165), SITE(22211), t34472, uint32_t(2)); }); });
}
} }
{ double i_19280 = n3_19273;
for (; (i_19280 >= 0.0); (i_19280 = (i_19280 - 1.0))) {
{
Value X_19281 = element(XS_19272, i_19280);
(void)({ const Value t34476 = c2_18573->v; ({ const Value t34477[] = {f2216(X_19281, z1_19277, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t34478 = world_18575; ({ const Value t34479[] = {X_19281}; invoke(t34478, NM(40), SITE(22212), t34479, uint32_t(1)); }); }), z1_19277, yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t34476, NM(165), SITE(22213), t34477, uint32_t(2)); }); });
}
} }
(void)({ const Value t34480 = c2_18573->v; invoke(t34480, NM(164), SITE(22214), nullptr, uint32_t(0)); });
(void)({ Value t34484 = c2_18573->v; ({ const Value t34483 = ({ const Value t34481[] = {({ const Value t34482[] = {q2_19276, get(L3_18630->v, NM(78), SITE(22215)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22216))))))}; call(G.mixc2_1629, undefined, t34482, uint32_t(3)); })}; call(G.css2_1628, undefined, t34481, uint32_t(1)); }); set(t34484, NM(25), t34483, SITE(22217)); t34483; }); });
(void)({ const Value t34485[] = {Value(function(w2027, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.plain_440, undefined, t34485, uint32_t(1)); });
if (truthy(yd_19275)) {
return undefined;
}
(void)({ const Value t34486 = c2_18573->v; invoke(t34486, NM(159), SITE(22218), nullptr, uint32_t(0)); });
{ double X_19282 = (std::ceil((a2_19270 / 3.0)) * 3.0);
for (; (X_19282 < b_19271); (void)(X_19282 = (X_19282 + 3.0))) {
{
(void)({ const Value t34488 = c2_18573->v; ({ const Value t34489[] = {f2216(Value(X_19282), Value(z0_19274), carX_18604, s2_18596, f3_18594, dz_18586), Value((f2217(({ const Value t34490 = world_18575; ({ const Value t34491[] = {Value(X_19282)}; invoke(t34490, NM(40), SITE(22219), t34491, uint32_t(1)); }); }), Value(z0_19274), yh_18606, H0_18603, f3_18594, dz_18586) + 1.5))}; invoke(t34488, NM(166), SITE(22220), t34489, uint32_t(2)); }); });
(void)({ const Value t34492 = c2_18573->v; ({ const Value t34493[] = {f2216(Value(X_19282), z1_19277, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t34494 = world_18575; ({ const Value t34495[] = {Value(X_19282)}; invoke(t34494, NM(40), SITE(22221), t34495, uint32_t(1)); }); }), z1_19277, yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t34492, NM(165), SITE(22222), t34493, uint32_t(2)); }); });
}
} }
for (Walk t34496(listed({Value(52.0), Value(45.0), Value(40.0)})); t34496.next();) { Value z_19283 = t34496.now();
{ double i_19284 = 0.0;
for (; (i_19284 <= n3_19273); (i_19284 = (i_19284 + 1.0))) {
{
Value X_19285 = element(XS_19272, i_19284);
(void)({ const Value t34498 = c2_18573->v; const Value t34499 = element(t34498, (truthy(i_19284) ? TX(102) : TX(103))); ({ const Value t34500[] = {f2216(X_19285, z_19283, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t34501 = world_18575; ({ const Value t34502[] = {X_19285}; invoke(t34501, NM(40), SITE(22223), t34502, uint32_t(1)); }); }), z_19283, yh_18606, H0_18603, f3_18594, dz_18586))}; call(t34499, t34498, t34500, uint32_t(2)); }); });
}
} }
}
(void)({ Value t34506 = c2_18573->v; ({ const Value t34505 = ({ const Value t34503[] = {G.BLACK7_1705, Value((0.13 * (1.0 - num(({ const Value t34504[] = {Value(((num(smear_18673->v) - 0.6) / 0.6))}; call(G.clamp4_222, undefined, t34504, uint32_t(1)); })))))}; call(G.css2_1628, undefined, t34503, uint32_t(2)); }); set(t34506, NM(158), t34505, SITE(22224)); t34505; }); });
(void)({ const double t34507 = 0.7; set(c2_18573->v, NM(162), Value(t34507), SITE(22225)); t34507; });
(void)({ const Value t34508 = c2_18573->v; invoke(t34508, NM(163), SITE(22226), nullptr, uint32_t(0)); });
(void)({ const Value t34509 = c2_18573->v; invoke(t34509, NM(159), SITE(22227), nullptr, uint32_t(0)); });
{ double i_19286 = 0.0;
for (; (i_19286 <= n3_19273); (i_19286 = (i_19286 + 1.0))) {
{
Value X_19287 = element(XS_19272, i_19286);
(void)({ const Value t34511 = c2_18573->v; const Value t34512 = element(t34511, (truthy(i_19286) ? TX(102) : TX(103))); ({ const Value t34513[] = {f2216(X_19287, z1_19277, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(add(({ const Value t34514 = world_18575; ({ const Value t34515[] = {X_19287}; invoke(t34514, NM(40), SITE(22228), t34515, uint32_t(1)); }); }), Value(0.12)), z1_19277, yh_18606, H0_18603, f3_18594, dz_18586))}; call(t34512, t34511, t34513, uint32_t(2)); }); });
}
} }
(void)({ Value t34519 = c2_18573->v; ({ const Value t34518 = ({ const Value t34516[] = {({ const Value t34517[] = {line8_18668->v, get(L3_18630->v, NM(78), SITE(22229)), Value(0.3)}; call(G.mixc2_1629, undefined, t34517, uint32_t(3)); }), Value(0.8)}; call(G.css2_1628, undefined, t34516, uint32_t(2)); }); set(t34519, NM(158), t34518, SITE(22230)); t34518; }); });
(void)({ const double t34520 = 1.2; set(c2_18573->v, NM(162), Value(t34520), SITE(22231)); t34520; });
(void)({ const Value t34521 = c2_18573->v; invoke(t34521, NM(163), SITE(22232), nullptr, uint32_t(0)); });
return undefined;
}
// skip 58658
bool f2200(double X_20525, double z2_20526, Value world_18575, Value V3_18711, Box* X02_18707, double dX_18706, double M7_18709, Value bridges_18716, Box* tunnels_18717, bool town2_20506, Box* near13_18715, Value open__20507, Box* stop2_18719) { Globals& G = *now_; if (missing(z2_20526)) z2_20526 = 0.0; 
if (truthy(({ const Value t38443 = ({ const bool t38440 = (f2201(X_20525, town2_20506, open__20507, stop2_18719) || (z2_20526 > (num(f2266(X_20525, stop2_18719)) - 0.5))); t38440 ? Value(t38440) : ({ Value t38436; t38436 = ({ const Value t38437 = get(world_18575, NM(78), SITE(24535)); const Value t38438 = get(t38437, NM(886), SITE(24536)); if (t38438.none()) goto L38435; ({ const Value t38439[] = {world_18575, Value(X_20525)}; call(t38438, t38437, t38439, uint32_t(2)); }); }); L38435: t38436; }); }); truthy(t38443) ? t38443 : ({ const Value t38442 = get(get(world_18575, NM(78), SITE(24537)), NM(127), SITE(24538)); !truthy(t38442) ? t38442 : Value(less(element(V3_18711, ({ const Value t38441[] = {Value(Jround(((X_20525 - num(X02_18707->v)) / dX_18706))), Value(0.0), Value(M7_18709)}; call(G.clamp4_222, undefined, t38441, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t38444(bridges_18716); t38444.next();) { Value b2_20527 = t38444.now();
if (((X_20525 > (num(get(b2_20527, NM(77), SITE(24539))) - 1.0)) && less(Value(X_20525), add(get(b2_20527, NM(75), SITE(24540)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t38445(tunnels_18717->v); t38445.next();) { Value t_20528 = t38445.now();
if (((X_20525 > (num(get(t_20528, NM(77), SITE(24541))) - 8.0)) && less(Value(X_20525), add(get(t_20528, NM(75), SITE(24542)), Value(8.0)), 0))) {
return true;
}
}
if (town2_20506) {
{
for (Walk t38446(near13_18715->v); t38446.next();) { Value i_20529 = t38446.now();
if ((equal(get(i_20529, NM(56), SITE(24543)), TX(196)) && (std::fabs((X_20525 - num(get(i_20529, NM(77), SITE(24544))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// turn5 55009
Value f2215(Value key7_20712, Value rate_20713, Box* gone__18589) { 
return ({ const Value t38509 = gone__18589->v; ({ const Value t38510[] = {key7_20712, rate_20713}; invoke(t38509, NM(363), SITE(24572), t38510, uint32_t(2)); }); });
}
Value w2215(const Call& c) { (void)c; Box* gone__18589 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2215(c[0], c[1], gone__18589)); }
// seaRaw 55080
bool f2253(Value X_20791, Value world_18575, Box* RG_18587) { 
const Value t38611 = listOf(({ const Value t38609 = world_18575; ({ const Value t38610[] = {X_20791}; invoke(t38609, NM(400), SITE(24617), t38610, uint32_t(1)); }); })); Value a2_20792 = element(t38611, 0.0); Value b_20793 = element(t38611, 1.0); Value t_20794 = element(t38611, 2.0);
return !!truthy(({ const Value t38614 = ({ const Value t38612 = get(element(RG_18587->v, a2_20792), NM(459), SITE(24618)); !truthy(t38612) ? t38612 : Value(less(t_20794, Value(0.985), 0)); }); truthy(t38614) ? t38614 : ({ const Value t38613 = get(element(RG_18587->v, b_20793), NM(459), SITE(24619)); !truthy(t38613) ? t38613 : Value(less(t_20794, Value(0.015), 1)); }); }));
}
// function 62597
Value w2429(const Call& c) { (void)c;     Value i_21814 = c[0]; 
return Value((!equal(get(i_21814, NM(56), SITE(25837)), TX(172)) || less(get(i_21814, NM(108), SITE(25838)), Value(90.0), 0)));
}
// function 64503
Value w2515(const Call& c) { (void)c;   const double a2_22397 = num(c.fn->held_()[0]); const double w_22398 = num(c.fn->held_()[1]); const Value K2_22417 = c.fn->held_()[2];  Value e_22419 = c[0]; 
return listed({Value((a2_22397 + ((w_22398 * num(add(e_22419, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t41543 = (num(get(K2_22417, NM(123), SITE(26565))) * 2.2); (t41543 - (num(e_22419) * 0.9)); })))))});
}
// tiles3 64652
Value f2530(double a2_22489, double b_22490, double W8_22491, double h4_22492, double e_22493, Value P14_22476, Value t_22482) { 
(void)({ const Value t41788 = P14_22476; ({ const Value t41789[] = {listed({listed({Value((a2_22489 - 0.5)), Value(b_22490)}), listed({Value((a2_22489 + e_22493)), Value((b_22490 + h4_22492))}), listed({Value(((a2_22489 + W8_22491) - e_22493)), Value((b_22490 + h4_22492))}), listed({Value(((a2_22489 + W8_22491) + 0.5)), Value(b_22490)})}), ({ const Value t41790 = P14_22476; ({ const Value t41791[] = {t_22482}; invoke(t41790, NM(249), SITE(26680), t41791, uint32_t(1)); }); })}; invoke(t41788, NM(245), SITE(26681), t41789, uint32_t(2)); }); });
if ((less(get(P14_22476, NM(235), SITE(26682)), Value(5.0), 1) && !truthy(get(P14_22476, NM(243), SITE(26683))))) {
(void)({ const Value t41792 = P14_22476; ({ const Value t41793[] = {({ const Value t41794 = global(NM(154), SITE(26684)); ({ const Value t41795[] = {made(SHAPE(11), {Value(4.0)}), Value(function(w2531, "", 2, {Value(a2_22489), Value(e_22493), Value(b_22490), Value(h4_22492), Value(W8_22491)}, 2))}; invoke(t41794, NM(100), SITE(26685), t41795, uint32_t(2)); }); }), ({ const Value t41796 = t_22482; ({ const Value t41797[] = {Value(function(w2532, "", 1, {}, 2))}; invoke(t41796, NM(16), SITE(26686), t41797, uint32_t(1)); }); }), Value(0.7)}; invoke(t41792, NM(246), SITE(26687), t41793, uint32_t(3)); }); });
}
return undefined;
}
// f3 65369
Value f2547(double X_22603, Value sd_22548, Value n3_22533, Value w_22596) { Globals& G = *now_; 
return ({ Value t42046 = ({ const Value t42043[] = {sd_22548, ({ Value t42044 = add(Value(1730.0), n3_22533); add(t42044, Value(double(i32(num(w_22596)) | i32(0.0)))); }), Value((X_22603 / num(w_22596)))}; call(G.noise_227, undefined, t42043, uint32_t(3)); }); add(t42046, Value((0.4 * num(({ const Value t42045[] = {sd_22548, add(Value(1737.0), n3_22533), Value((X_22603 / (num(w_22596) * 0.37)))}; call(G.noise_227, undefined, t42045, uint32_t(3)); }))))); });
}
// back 70047
Value w2605(const Call& c) { (void)c;   const double x_22965 = num(c.fn->held_()[0]); const double r_22966 = num(c.fn->held_()[1]); const Value s2_22967 = c.fn->held_()[2]; const Value P14_22963 = c.fn->held_()[3]; const Value wood4_22968 = c.fn->held_()[4];   
return f2604(0.9, 3.0, x_22965, r_22966, s2_22967, P14_22963, wood4_22968);
}
// stallRow 72249
Value f2680(Value K_23602, Value o_23603) { Globals& G = *now_; 
const Value t44120 = K_23602; needObject(t44120); Value world_23604 = get(t44120, NM(119), SITE(28151)); Value box10_23605 = get(t44120, NM(82), SITE(28152)); Value right_23606 = get(t44120, NM(300), SITE(28153)); Value PX_23607 = get(t44120, NM(296), SITE(28154)); Value around_23608 = get(t44120, NM(197), SITE(28155)); Value z_23609 = ({ const Value t44121 = get(o_23603, NM(108), SITE(28156)); truthy(t44121) ? t44121 : Value(47.0); }); double m3_23610 = ({ Value t44122 = get(K_23602, NM(181), SITE(28157)); (num(t44122) / num(add(z_23609, get(K_23602, NM(285), SITE(28158))))); }); Value G16_23611 = ({ const Value t44123 = get(o_23603, NM(425), SITE(28159)); truthy(t44123) ? t44123 : Value(5.4); }); Value sd_23612 = ({ const Value t44124 = get(o_23603, NM(106), SITE(28160)); truthy(t44124) ? t44124 : Value(2700.0); }); Value xl_23613 = ({ const Value t44125[] = {get(K_23602, NM(77), SITE(28161)), z_23609}; call(PX_23607, undefined, t44125, uint32_t(2)); }); double a2_23614 = (std::floor((({ Value t44126 = get(K_23602, NM(77), SITE(28162)); (num(t44126) - ((num(xl_23613) - num(get(box10_23605, NM(7), SITE(28163)))) / m3_23610)); }) / num(G16_23611))) - 1.0); double b_23615 = (std::ceil((num(({ Value t44127 = get(K_23602, NM(77), SITE(28164)); add(t44127, Value(((num(right_23606) - num(xl_23613)) / m3_23610))); })) / num(G16_23611))) + 1.0);
(void)({ const double t44128 = 0.9; set(get(K_23602, NM(128), SITE(28165)), NM(162), Value(t44128), SITE(28166)); t44128; });
(void)({ const Value t44129 = TX(82); set(get(K_23602, NM(128), SITE(28167)), NM(156), t44129, SITE(28168)); t44129; });
{ double i_23616 = a2_23614;
for (; (i_23616 <= b_23615); (i_23616 = (i_23616 + 1.0))) {
{
double X_23617 = (({ double t44133 = (i_23616 + 0.5); (t44133 + ({ double t44132 = (truthy(get(get(K_23602, NM(121), SITE(28169)), NM(1342), SITE(28170))) ? 0.0 : 0.24); (t44132 * (num(({ const Value t44131[] = {get(world_23604, NM(106), SITE(28171)), sd_23612, Value(i_23616)}; call(G.hash_226, undefined, t44131, uint32_t(3)); })) - 0.5)); })); }) * num(G16_23611)); Value t_23618 = ({ const Value t44134 = around_23608; ({ const Value t44135[] = {Value(function(w2681, "", 1, {Value(X_23617)}, 2))}; invoke(t44134, NM(355), SITE(28172), t44135, uint32_t(1)); }); });
if (!truthy(t_23618)) {
continue;
}
Value kinds4_23619 = ({ const Value t44136 = o_23603; ({ const Value t44137[] = {({ Value t44140 = get(K_23602, NM(372), SITE(28173)); element(t44140, get(({ const Value t44138 = world_23604; ({ const Value t44139[] = {Value(X_23617)}; invoke(t44138, NM(87), SITE(28174), t44139, uint32_t(1)); }); }), NM(89), SITE(28175))); })}; invoke(t44136, NM(1549), SITE(28176), t44137, uint32_t(1)); }); });
if (!truthy(kinds4_23619)) {
continue;
}
Value crowd4_23620 = ({ const Value t44141[] = {({ const Value t44142[] = {get(world_23604, NM(106), SITE(28177)), add(sd_23612, Value(1.0)), Value((X_23617 / 210.0))}; call(G.noise_227, undefined, t44142, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_225, undefined, t44141, uint32_t(3)); });
if (truthy(({ const bool t44154 = (({ Value t44149 = ({ const Value t44143[] = {get(world_23604, NM(106), SITE(28178)), add(sd_23612, Value(2.0)), Value(i_23616)}; call(G.hash_226, undefined, t44143, uint32_t(3)); }); less(t44149, Value(({ Value t44148 = ({ const Value t44144 = get(o_23603, NM(470), SITE(28179)); !t44144.none() ? t44144 : Value(0.86); }); (num(t44148) * num(({ Value t44147 = ({ const Value t44145 = get(o_23603, NM(1550), SITE(28180)); !t44145.none() ? t44145 : Value(0.22); }); add(t44147, Value(((1.0 - num(({ const Value t44146 = get(o_23603, NM(1550), SITE(28181)); !t44146.none() ? t44146 : Value(0.22); }))) * num(crowd4_23620)))); }))); })), 1); }) || !truthy(({ const Value t44150 = K_23602; ({ const Value t44151[] = {Value(X_23617), Value(((num(G16_23611) * 0.6) + 9.0))}; invoke(t44150, NM(305), SITE(28182), t44151, uint32_t(2)); }); }))); t44154 ? Value(t44154) : ({ const Value t44152 = around_23608; ({ const Value t44153[] = {Value(function(w2682, "", 1, {Value(X_23617), o_23603, G16_23611}, 2))}; invoke(t44152, NM(55), SITE(28183), t44153, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_23621 = lengthOf(kinds4_23619, SITE(28184)); double R3_23622 = std::floor((i_23616 / num(n3_23621))); double e_23623 = Jmod(num(add(Value(Jmod(i_23616, num(n3_23621))), n3_23621)), num(n3_23621)); double off3_23624 = double(i32((num(({ const Value t44155[] = {get(world_23604, NM(106), SITE(28185)), add(sd_23612, Value(3.0)), Value(R3_23622)}; call(G.hash_226, undefined, t44155, uint32_t(3)); })) * num(n3_23621))) | i32(0.0)); Value step4_23625 = ({ const Value t44156 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t44157[] = {Value(function(w2683, "", 1, {n3_23621}, 2))}; invoke(t44156, NM(355), SITE(28186), t44157, uint32_t(1)); }); }); Value name_23626 = element(kinds4_23619, Jmod(((e_23623 * num(step4_23625)) + off3_23624), num(n3_23621))); Value S37_23627 = ({ double t44158 = double(i32(num(add(Value((i_23616 * 7.0)), sd_23612))) & i32(65535.0)); f2664(K_23602, Value(X_23617), z_23609, t44158, made(SHAPE(440), {get(o_23603, NM(125), SITE(28187)), get(o_23603, NM(382), SITE(28188))})); }); Value alone_23628 = get(get(K_23602, NM(121), SITE(28189)), NM(1342), SITE(28190));
if (truthy(alone_23628)) {
{
(void)({ const Value t44159 = get(K_23602, NM(128), SITE(28191)); invoke(t44159, NM(31), SITE(28192), nullptr, uint32_t(0)); });
(void)({ const Value t44160 = get(K_23602, NM(128), SITE(28193)); invoke(t44160, NM(159), SITE(28194), nullptr, uint32_t(0)); });
(void)({ const Value t44161 = get(K_23602, NM(128), SITE(28195)); ({ const Value t44162[] = {({ const Value t44163[] = {Value((i_23616 * num(G16_23611))), z_23609}; call(PX_23607, undefined, t44163, uint32_t(2)); }), Value((num(get(box10_23605, NM(8), SITE(28196))) - 4000.0)), Value((num(G16_23611) * m3_23610)), Value(9000.0)}; invoke(t44161, NM(214), SITE(28197), t44162, uint32_t(4)); }); });
(void)({ const Value t44164 = get(K_23602, NM(128), SITE(28198)); invoke(t44164, NM(290), SITE(28199), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44165 = get(o_23603, NM(307), SITE(28200)); const Value t44166 = element(t44165, name_23626); ({ const Value t44167[] = {S37_23627}; call(t44166, t44165, t44167, uint32_t(1)); }); });
if (less(({ const Value t44168 = S37_23627; ({ const Value t44169[] = {Value(77.0)}; invoke(t44168, NM(126), SITE(28201), t44169, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t44170 = S37_23627; ({ const Value t44171[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t44170, NM(1548), SITE(28202), t44171, uint32_t(3)); }); });
}
if (truthy(alone_23628)) {
(void)({ const Value t44172 = get(K_23602, NM(128), SITE(28203)); invoke(t44172, NM(38), SITE(28204), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// h4 73130
Value f2706(double q2_23769, Value sd_23738, Box* i_23751, Value n3_23719) { Globals& G = *now_; 
return ({ const Value t44498[] = {sd_23738, Value((1400.0 + q2_23769)), i_23751->v, n3_23719}; call(G.hash_226, undefined, t44498, uint32_t(4)); });
}
// function 73297
Value w2725(const Call& c) { (void)c;     Value q2_23903 = c[0]; 
return Value((truthy(get(q2_23903, NM(1555), SITE(28551))) ? 1.0 : (truthy(get(q2_23903, NM(1556), SITE(28550))) ? 0.0 : 1.0)));
}
// function 73460
Value w2742(const Call& c) { (void)c;     Value q2_24028 = c[0]; 
return element(q2_24028, 1.0);
}
// either3 73597
Value f2758(Value k_24154, Value A3_24151, Value B12_24152) { 
return ({ const Value t45289 = element(A3_24151, k_24154); truthy(t45289) ? t45289 : element(B12_24152, k_24154); });
}
// function 75163
Value w2777(const Call& c) { (void)c;   const double X_24344 = num(c.fn->held_()[0]); const Value wide4_24342 = c.fn->held_()[1];  Value q2_24348 = c[0]; 
return Value(((equal(get(q2_24348, NM(56), SITE(29113)), TX(172)) && less(get(q2_24348, NM(108), SITE(29114)), Value(90.0), 0)) && ({ double t45719 = std::fabs(((X_24344 + 2.6) - num(get(q2_24348, NM(77), SITE(29115))))); less(Value(t45719), ({ const Value t45718 = element(wide4_24342, get(q2_24348, NM(85), SITE(29116))); truthy(t45718) ? t45718 : Value(9.0); }), 0); })));
}
// shops 75897
Value f2819(double a2_24772, double w_24773, double h4_24774, double i_24745, Value P14_24742, Value K_24741, Value L3_24748, bool big3_24751, double X_24747) { Globals& G = *now_; if (missing(h4_24774)) h4_24774 = 3.4; 
double n3_24775 = Jmax(2.0, double(i32((w_24773 / 4.6)) | i32(0.0)));
{ double e_24776 = 0.0;
for (; (e_24776 < n3_24775); (e_24776 = (e_24776 + 1.0))) {
{
double x_24777 = (a2_24772 + ((w_24773 * e_24776) / n3_24775)); double ww_24778 = ((w_24773 / n3_24775) - 0.15); Value q2_24779 = ({ Value t46780 = G.NEON3_2236; element(t46780, ({ Value t46779 = G.COLS3_2237; element(t46779, Jmod(double(i32((i_24745 + e_24776)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t46781 = P14_24742; ({ const Value t46782[] = {Value(x_24777), Value(0.0), Value(ww_24778), Value(h4_24774), ({ const Value t46783 = K_24741; ({ const Value t46784[] = {({ const Value t46785 = K_24741; ({ const Value t46786[] = {({ const Value t46787 = L3_24748; ({ const Value t46788[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t46787, NM(267), SITE(29649), t46788, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t46791 = (0.8 * num(get(L3_24748, NM(203), SITE(29650)))); (t46791 * num(({ const Value t46789 = L3_24748; ({ const Value t46790[] = {Value(0.3), Value(0.6)}; invoke(t46789, NM(269), SITE(29651), t46790, uint32_t(2)); }); }))); }))}; invoke(t46785, NM(234), SITE(29652), t46786, uint32_t(3)); }); })}; invoke(t46783, NM(233), SITE(29653), t46784, uint32_t(1)); }); })}; invoke(t46781, NM(82), SITE(29654), t46782, uint32_t(5)); }); });
(void)({ const Value t46792 = P14_24742; ({ const Value t46793[] = {Value(x_24777), Value((h4_24774 - 0.75)), Value(ww_24778), Value(0.75), ({ const Value t46794 = K_24741; ({ const Value t46795[] = {({ const Value t46796 = K_24741; ({ const Value t46797[] = {({ const Value t46798 = L3_24748; ({ const Value t46799[] = {({ const Value t46800 = K_24741; ({ const Value t46801[] = {q2_24779, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t46800, NM(234), SITE(29655), t46801, uint32_t(3)); }); })}; invoke(t46798, NM(267), SITE(29656), t46799, uint32_t(1)); }); }), q2_24779, Value((0.55 * num(get(L3_24748, NM(203), SITE(29657)))))}; invoke(t46796, NM(234), SITE(29658), t46797, uint32_t(3)); }); })}; invoke(t46794, NM(233), SITE(29659), t46795, uint32_t(1)); }); })}; invoke(t46792, NM(82), SITE(29660), t46793, uint32_t(5)); }); });
if (big3_24751) {
{
(void)({ const Value t46802 = P14_24742; ({ const Value t46803[] = {({ Value t46804 = listed({TX(2007), TX(649), TX(2008), TX(2009), TX(2010), TX(2011), TX(2012), TX(2013)}); element(t46804, Jmod(double(i32(((i_24745 * 3.0) + e_24776)) & i32(255.0)), 8.0)); }), Value((x_24777 + (ww_24778 / 2.0))), Value((h4_24774 - 0.58)), Value(0.44), ({ const Value t46805 = K_24741; ({ const Value t46806[] = {G.WHITE13_2308, Value(0.95)}; invoke(t46805, NM(233), SITE(29661), t46806, uint32_t(2)); }); })}; invoke(t46802, NM(37), SITE(29662), t46803, uint32_t(5)); }); });
if (less(({ const Value t46807[] = {Value(i_24745), Value(e_24776), Value(4.0)}; call(G.hash_226, undefined, t46807, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t46808 = K_24741; ({ const Value t46809[] = {Value(((X_24747 + x_24777) + (ww_24778 * 0.5))), Value(60.0), ({ Obj* t46810 = object(3); copyInto(t46810, ({ const Value t46811 = K_24741; ({ const Value t46812[] = {Value(((i_24745 * 5.0) + e_24776))}; invoke(t46811, NM(353), SITE(29663), t46812, uint32_t(1)); }); })); t46810->put(NM(113), (less(({ const Value t46813[] = {Value(i_24745), Value(e_24776), Value(5.0)}; call(G.hash_226, undefined, t46813, uint32_t(3)); }), Value(0.4), 0) ? TX(59) : TX(61))); t46810->put(NM(114), Value((truthy(double(i32(e_24776) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t46810}; })}; invoke(t46808, NM(125), SITE(29664), t46809, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// function 75993
Value w2823(const Call& c) { (void)c;     Value __24824 = c[0]; Value e_24825 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_24825) * 3.3))}), listed({Value(20.0), Value((num(e_24825) * 3.3))})});
}
// ring6 77264
Value f2840(double k_24949, Value c2_24927, Value world_24933, Value cx_24940, Value a2_24941, Value zc_24943, Value b_24942, Value PX_24931, Value PY_24932, Value H6_24935) { Globals& G = *now_; 
(void)({ const Value t47087 = c2_24927; invoke(t47087, NM(159), SITE(29854), nullptr, uint32_t(0)); });
{ double e_24950 = 0.0;
for (; (e_24950 <= 72.0); (e_24950 = (e_24950 + 1.0))) {
{
double g2_24951 = ({ double t47089 = (e_24950 / 72.0); (t47089 * G.TAU41_2344); }); double q2_24952 = (k_24949 * (1.0 + (0.12 * num(({ const Value t47090[] = {get(world_24933, NM(106), SITE(29855)), Value((2514.0 + double(i32(num(cx_24940)) | i32(0.0)))), Value((((std::cos(g2_24951) * 1.6) + 7.0) + std::sin(g2_24951)))}; call(G.noise_227, undefined, t47090, uint32_t(3)); }))))); const Value t47092 = listOf(({ Value t47091 = add(cx_24940, Value(((num(a2_24941) * q2_24952) * std::cos(g2_24951)))); f2839(t47091, add(zc_24943, Value(((num(b_24942) * Jmin(1.1, q2_24952)) * std::sin(g2_24951)))), PX_24931, PY_24932, H6_24935); })); Value x_24953 = element(t47092, 0.0); Value y_24954 = element(t47092, 1.0);
(void)({ const Value t47093 = c2_24927; const Value t47094 = element(t47093, (truthy(e_24950) ? TX(102) : TX(103))); ({ const Value t47095[] = {x_24953, y_24954}; call(t47094, t47093, t47095, uint32_t(2)); }); });
}
} }
(void)({ const Value t47096 = c2_24927; invoke(t47096, NM(164), SITE(29856), nullptr, uint32_t(0)); });
return undefined;
}
// herder 78368
Value f2882(Value K_25311, Value X_25312, Value z_25313, Value i_25314, double dir_25315, Value walk5_25316) { Globals& G = *now_; if (missing(dir_25315)) dir_25315 = 1.0; 
double s2_25317 = (equal(walk5_25316, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk5_25316)) * 0.06)); Value q2_25318 = ({ Value t47834 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t47834, Jmod(double(i32(num(i_25314)) & i32(255.0)), 3.0)); });
(void)({ const Value t47835 = K_25311; ({ const Value t47836[] = {X_25312, z_25313, ({ Obj* t47837 = object(5); copyInto(t47837, ({ const Value t47838 = K_25311; ({ const Value t47839[] = {i_25314}; invoke(t47838, NM(353), SITE(30211), t47839, uint32_t(1)); }); })); t47837->put(NM(131), TX(2041)); t47837->put(NM(114), Value(dir_25315)); t47837->put(NM(111), walk5_25316); t47837->put(NM(135), Value(1.04)); Value{t47837}; })}; invoke(t47835, NM(125), SITE(30212), t47836, uint32_t(3)); }); });
Value P14_25319 = ({ const Value t47840[] = {K_25311, X_25312, z_25313, Value(dir_25315), listed({listed({Value(((-0.24) - s2_25317)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_25317)), Value(0.56)})}), q2_25318}; call(G.cloth_2375, undefined, t47840, uint32_t(6)); });
if (less(get(P14_25319, NM(235), SITE(30213)), Value(5.0), 1)) {
(void)({ const Value t47841 = P14_25319; ({ const Value t47842[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t47843 = K_25311; ({ const Value t47844[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t47843, NM(233), SITE(30214), t47844, uint32_t(2)); }); }), Value(0.7)}; invoke(t47841, NM(246), SITE(30215), t47842, uint32_t(3)); }); });
}
(void)({ const Value t47845 = P14_25319; ({ const Value t47846[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t47847 = K_25311; ({ const Value t47848[] = {({ const Value t47849 = K_25311; ({ const Value t47850[] = {({ const Value t47851 = get(K_25311, NM(171), SITE(30216)); ({ const Value t47852[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t47851, NM(267), SITE(30217), t47852, uint32_t(1)); }); }), get(get(K_25311, NM(171), SITE(30218)), NM(78), SITE(30219)), Value(0.2)}; invoke(t47849, NM(234), SITE(30220), t47850, uint32_t(3)); }); })}; invoke(t47847, NM(233), SITE(30221), t47848, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_25319, NM(235), SITE(30222))))))}; invoke(t47845, NM(246), SITE(30223), t47846, uint32_t(3)); }); });
return undefined;
}
// blanketman 78387
Value f2884(Value K_25329, Value X_25330, Value z_25331, Value i_25332, Value dir_25333, Value walk5_25334) { Globals& G = *now_; if (missing(dir_25333)) dir_25333 = Value(1.0); 
(void)({ const Value t47868 = K_25329; ({ const Value t47869[] = {X_25330, z_25331, ({ Obj* t47870 = object(3); copyInto(t47870, ({ const Value t47871 = K_25329; ({ const Value t47872[] = {i_25332}; invoke(t47871, NM(353), SITE(30236), t47872, uint32_t(1)); }); })); t47870->put(NM(114), dir_25333); t47870->put(NM(111), walk5_25334); Value{t47870}; })}; invoke(t47868, NM(125), SITE(30237), t47869, uint32_t(3)); }); });
Value q2_25335 = ({ Value t47873 = G.WOOL_2377; element(t47873, Jmod(double(i32(num(i_25332)) & i32(255.0)), 5.0)); }); Value P14_25336 = ({ const Value t47874[] = {K_25329, X_25330, z_25331, dir_25333, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_25335}; call(G.cloth_2375, undefined, t47874, uint32_t(6)); });
if (less(get(P14_25336, NM(235), SITE(30238)), Value(4.0), 1)) {
(void)({ const Value t47875 = P14_25336; ({ const Value t47876[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t47877 = K_25329; ({ const Value t47878[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t47877, NM(233), SITE(30239), t47878, uint32_t(2)); }); }), Value(1.0)}; invoke(t47875, NM(246), SITE(30240), t47876, uint32_t(3)); }); });
}
(void)({ const Value t47879[] = {K_25329, P14_25336, Value(0.02), Value(1.7)}; call(G.strawhat_2376, undefined, t47879, uint32_t(4)); });
return undefined;
}
// function 83378
Value w2922(const Call& c) { Globals& G = *now_; (void)c;     Value c2_25764 = c[0]; Value dim12_25765 = c[1]; Value put6_25766 = c[2]; 
(void)({ const Value t48699[] = {G.HEAP_2522, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put6_25766, undefined, t48699, uint32_t(2)); });
(void)({ const Value t48700[] = {G.TUB_2523, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put6_25766, undefined, t48700, uint32_t(2)); });
(void)({ const Value t48701 = c2_25764; invoke(t48701, NM(159), SITE(30774), nullptr, uint32_t(0)); });
{ double x_25767 = (-6.0);
for (; (x_25767 < 3.0); (void)(x_25767 = (x_25767 + 1.8))) {
{
(void)({ const Value t48703 = c2_25764; ({ const Value t48704[] = {Value(x_25767), Value(1.3)}; invoke(t48703, NM(166), SITE(30775), t48704, uint32_t(2)); }); });
(void)({ const Value t48705 = c2_25764; ({ const Value t48706[] = {Value(x_25767), Value(3.0)}; invoke(t48705, NM(165), SITE(30776), t48706, uint32_t(2)); }); });
}
} }
(void)({ const Value t48707 = c2_25764; invoke(t48707, NM(163), SITE(30777), nullptr, uint32_t(0)); });
return undefined;
}
// over14 84067
Value f2963(Value K_26135, Value n3_26136, Value z_26137, Value i0_26138, Value N8_26139, Value x02_26140, Value dx_26141, Value SP_26142, Value Y_26143) { Globals& G = *now_; 
(void)({ const Value t49411 = G.view6_2529; ({ const Value t49412[] = {K_26135, n3_26136, z_26137, i0_26138, N8_26139, x02_26140, dx_26141, SP_26142, Y_26143}; invoke(t49411, NM(479), SITE(31175), t49412, uint32_t(9)); }); });
Value A3_26144 = ({ Value t49413 = get(K_26135, NM(372), SITE(31176)); element(t49413, get(K_26135, NM(373), SITE(31177))); }); Value B12_26145 = ({ Value t49414 = get(K_26135, NM(372), SITE(31178)); element(t49414, get(K_26135, NM(375), SITE(31179))); });
if (truthy(({ const bool t49415 = (equal(z_26137, Value(95.0)) || equal(z_26137, Value(68.0))); !t49415 ? Value(t49415) : f2964(TX(2064), A3_26144, B12_26145); }))) {
(void)f2750(K_26135, z_26137, i0_26138, N8_26139, x02_26140, dx_26141, SP_26142, Y_26143, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t49416 = element(G.WET_2574, z_26137); !truthy(t49416) ? t49416 : f2964(TX(2060), A3_26144, B12_26145); }))) {
(void)f2948(K_26135, n3_26136, z_26137, i0_26138, N8_26139, dx_26141);
}
if (truthy(({ const bool t49417 = equal(z_26137, Value(68.0)); !t49417 ? Value(t49417) : f2964(TX(2061), A3_26144, B12_26145); }))) {
(void)f2951(K_26135);
}
if (truthy(({ const Value t49418 = element(G.CANE_2575, z_26137); !truthy(t49418) ? t49418 : f2964(TX(2062), A3_26144, B12_26145); }))) {
(void)f2955(K_26135, n3_26136, z_26137, i0_26138, N8_26139, x02_26140, dx_26141, SP_26142, Y_26143);
}
if (truthy(({ const bool t49419 = ((equal(z_26137, Value(68.0)) || equal(z_26137, Value(150.0))) || equal(z_26137, Value(260.0))); !t49419 ? Value(t49419) : f2964(TX(2063), A3_26144, B12_26145); }))) {
(void)f2961(K_26135, n3_26136, z_26137, i0_26138, N8_26139, x02_26140, dx_26141, SP_26142, Y_26143);
}
if (truthy(({ const bool t49420 = (((equal(z_26137, Value(1800.0)) || equal(z_26137, Value(900.0))) || equal(z_26137, Value(480.0))) || equal(z_26137, Value(260.0))); !t49420 ? Value(t49420) : f2964(TX(1783), A3_26144, B12_26145); }))) {
(void)({ const Value t49421[] = {K_26135, z_26137, i0_26138, N8_26139, x02_26140, dx_26141, SP_26142, Y_26143}; call(G.skyline3_6293, undefined, t49421, uint32_t(8)); });
}
return undefined;
}
Value w2963(const Call& c) { (void)c;  return Value(f2963(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r 86056
Value f2993(double n3_26438, Value K_26427, Value i_26428) { Globals& G = *now_; 
return ({ const Value t50354[] = {get(get(K_26427, NM(119), SITE(31576)), NM(106), SITE(31577)), Value((2760.0 + n3_26438)), i_26428}; call(G.hash_226, undefined, t50354, uint32_t(3)); });
}
// r 88934
Value f3042(double i_26787, Value Q2_26779, Value z_26780, double j_26781) { Globals& G = *now_; 
return ({ const Value t51131[] = {({ const Value t51132 = get(Q2_26779, NM(1601), SITE(32168)); !t51132.none() ? t51132 : get(Q2_26779, NM(106), SITE(32169)); }), Value((7100.0 + i_26787)), Value(double(i32(num(z_26780)) | i32(0.0))), Value(j_26781)}; call(G.hash_226, undefined, t51131, uint32_t(4)); });
}
// function 89585
Value w3126(const Call& c) { (void)c;   const Value K_27267 = c.fn->held_()[0];  Value q2_27279 = c[0]; 
return ({ const Value t52235 = get(K_27267, NM(119), SITE(32876)); ({ const Value t52236[] = {q2_27279}; invoke(t52235, NM(40), SITE(32877), t52236, uint32_t(1)); }); });
}
// G16 91406
Value f3275(double X_28386, Value K_28375) { 
return ({ const Value t54780 = get(K_28375, NM(119), SITE(34430)); ({ const Value t54781[] = {Value(X_28386)}; invoke(t54780, NM(40), SITE(34431), t54781, uint32_t(1)); }); });
}
// function 94826
Value w3419(const Call& c) { (void)c;   const double G16_29458 = num(c.fn->held_()[0]); const Value s2_29469 = c.fn->held_()[1];  Value p_29482 = c[0]; Value q2_29483 = c[1]; 
return Value(({ double t57115 = std::fabs(((num(add(q2_29483, Value(0.5))) * G16_29458) - num(s2_29469))); (t57115 - std::fabs(((num(add(p_29482, Value(0.5))) * G16_29458) - num(s2_29469)))); }));
}
// function 95215
Value w3448(const Call& c) { (void)c;   const Value a2_29724 = c.fn->held_()[0]; const double w_29725 = num(c.fn->held_()[1]);  Value __29741 = c[0]; Value e_29742 = c[1]; 
return listed({listed({({ Value t57835 = add(a2_29724, Value(0.3)); add(t57835, Value(((num(e_29742) * w_29725) * 0.1))); }), Value(0.9)}), listed({({ Value t57836 = add(a2_29724, Value(0.3)); add(t57836, Value(((num(e_29742) * w_29725) * 0.1))); }), Value(2.25)})});
}
// zn 95603
double f3496(Value X_30033, double Zn_29995, double H6_29997, Value a0_30020, Value b0_30021) { Globals& G = *now_; 
return (Zn_29995 + (5.5 * (1.0 - num(({ const Value t58593[] = {Value(f3495(X_30033, H6_29997, a0_30020, b0_30021)), Value(1.0), Value(9.0)}; call(G.ease_225, undefined, t58593, uint32_t(3)); })))));
}
Value w3496(const Call& c) { (void)c; const double Zn_29995 = num(c.fn->held_()[0]); const double H6_29997 = num(c.fn->held_()[1]); const Value a0_30020 = c.fn->held_()[2]; const Value b0_30021 = c.fn->held_()[3]; return Value(f3496(c[0], Zn_29995, H6_29997, a0_30020, b0_30021)); }
// back5 95622
double f3502(double Zf_29996) { 
return Zf_29996;
}
Value w3502(const Call& c) { (void)c; const double Zf_29996 = num(c.fn->held_()[0]); return Value(f3502(Zf_29996)); }
// function 96089
Value w3546(const Call& c) { (void)c;   const double x_30345 = num(c.fn->held_()[0]); const double w_30346 = num(c.fn->held_()[1]);  Value y_30354 = c[0]; 
return listed({listed({Value((x_30345 - (w_30346 * 0.165))), y_30354}), listed({Value((x_30345 + (w_30346 * 0.165))), y_30354})});
}
// function 96118
Value w3549(const Call& c) { (void)c;   const double x_30360 = num(c.fn->held_()[0]); const double w_30376 = num(c.fn->held_()[1]); Box* y_30370 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_30377 = num(c.fn->held_()[3]);  Value u_30379 = c[0]; 
return listed({listed({Value((x_30360 + (num(u_30379) * w_30376))), y_30370->v}), listed({Value((x_30360 + (num(u_30379) * w_30376))), add(y_30370->v, Value(h4_30377))})});
}
// M7 102164
double f3760(Value f3_32135, Value w_31891) { Globals& G = *now_; 
Value x_32136 = ({ const Value t63316 = w_31891; ({ const Value t63317[] = {get(f3_32135, NM(77), SITE(38865))}; invoke(t63316, NM(116), SITE(38866), t63317, uint32_t(1)); }); });
return ((-({ double t63319 = ({ double t63318 = G.LANE_229; (t63318 * num(get(x_32136, NM(115), SITE(38867)))); }); (t63319 + (num(get(x_32136, NM(1308), SITE(38868))) / 2.0)); })) + 1.85);
}
// pt 102266
Value f3768(Value f3_32232, Value o_32233, double i_32234, double r_32235, double E2_32230, double y_32228, Value out10_31889) { 
return f3734(f3_32232, add(o_32233, Value((r_32235 * std::cos((((i_32234 / E2_32230) * 2.0) * M_PI))))), Value((y_32228 + (r_32235 * std::sin((((i_32234 / E2_32230) * 2.0) * M_PI))))), out10_31889);
}
// find 104935
Value f3866(Value w_32923, Value from3_32924, Value site_32925) { 

Value s2_32927 = from3_32924;
for (Walk t64295(({ const Value t64296 = get(site_32925, NM(376), SITE(39277)); truthy(t64296) ? t64296 : Value(array()); })); t64295.next();) { Value r_32931 = t64295.now();
{
if (!truthy(({ Value t64298; t64298 = ({ const Value t64299 = get(get(w_32923, NM(78), SITE(39278)), NM(392), SITE(39279)); if (t64299.none()) goto L64297; element(t64299, r_32931); }); L64297: t64298; }))) {
continue;
}
bool now4_32932 = (equal(get(({ const Value t64300 = w_32923; ({ const Value t64301[] = {from3_32924, Value(12.0)}; invoke(t64300, NM(53), SITE(39280), t64301, uint32_t(2)); }); }), NM(376), SITE(39281)), r_32931) && equal(get(({ const Value t64302 = w_32923; ({ const Value t64303[] = {add(from3_32924, Value(1500.0)), Value(12.0)}; invoke(t64302, NM(53), SITE(39282), t64303, uint32_t(2)); }); }), NM(376), SITE(39283)), r_32931)); Value q2_32933 = (now4_32932 ? from3_32924 : ({ Value t64305; t64305 = ({ const Value t64306 = w_32923; const Value t64307 = get(t64306, NM(402), SITE(39284)); if (t64307.none()) goto L64304; ({ const Value t64308[] = {r_32931, from3_32924}; call(t64307, t64306, t64308, uint32_t(2)); }); }); L64304: t64305; }));
if (((equal(q2_32933, null) || equal(q2_32933, ({ 0.0; undefined; }))) || ((num(q2_32933) - num(from3_32924)) > 2500000.0))) {
continue;
}
(void)(s2_32927 = (now4_32932 ? from3_32924 : add(q2_32933, Value(2700.0))));
break;
}
}
{ double i_32934 = 0.0;
for (; ((i_32934 < 60.0) && !f3867(s2_32927, w_32923)); (i_32934 = (i_32934 + 1.0))) {
(void)(s2_32927 = add(s2_32927, Value(250.0)));
} }
return s2_32927;
}
// on_ 105100
Value f3892(Value l_33088, Value w_32935) { 
return ({ const Value t64522 = l_33088; ({ const Value t64523[] = {Value(function(w3893, "", 1, {w_32935}, 2))}; invoke(t64522, NM(16), SITE(39399), t64523, uint32_t(1)); }); });
}
// H6 105285
Value f3904(double u_33216, Value g_33201) { 
return add(add(g_33201, Value(2.36)), Value((0.34 * (1.0 - (u_33216 * u_33216)))));
}
// at 108226
Value w4093(const Call& c) { (void)c;   const Value at14_34295 = c.fn->held_()[0]; const Value y02_34329 = c.fn->held_()[1]; const Value out10_34285 = c.fn->held_()[2]; const Value off3_34287 = c.fn->held_()[3]; const Value sg_34291 = c.fn->held_()[4]; const Value cols_34293 = c.fn->held_()[5]; const Value sc_34283 = c.fn->held_()[6]; const Value M7_34292 = c.fn->held_()[7];  Value x_34332 = c[0]; Value y_34333 = c[1]; Value b_34334 = c[2]; 
Value q2_34335 = f4087(x_34332, b_34334, off3_34287, sg_34291, cols_34293, sc_34283, M7_34292, out10_34285);
return listed({element(q2_34335, 0.0), add(Value((num(y02_34329) - num(get(out10_34285, NM(8), SITE(41318))))), y_34333), element(q2_34335, 1.0)});
}
// function 108286
Value w4104(const Call& c) { (void)c;   const Value t_34392 = c.fn->held_()[0];  Value v_34404 = c[0]; Value k_34405 = c[1]; 
return Value(({ double t66852 = (num(v_34404) * 0.55); (t66852 + (num(element(get(t_34392, NM(891), SITE(41385)), k_34405)) * 0.25)); }));
}
// dim12 109677
Value f4201(Value q2_35020, double f3_35021) { 
return ({ const Value t68170 = q2_35020; ({ const Value t68171[] = {Value(function(w4202, "", 1, {Value(f3_35021)}, 2))}; invoke(t68170, NM(16), SITE(42160), t68171, uint32_t(1)); }); });
}
// at14 109801
Value f4217(Value X_35143, double o_35144, Value h4_35145, Value A3_35135, Value m3_35137, Value e_35140) { 
Value p_35146 = ({ const Value t68385 = get(A3_35135, NM(1433), SITE(42338)); ({ const Value t68386[] = {add(get(m3_35137, NM(77), SITE(42339)), X_35143), Value(o_35144), h4_35145}; invoke(t68385, NM(826), SITE(42340), t68386, uint32_t(3)); }); });
return listed({Value(({ Value t68387 = element(p_35146, 0.0); (num(t68387) - num(element(e_35140, 0.0))); })), Value(({ Value t68388 = element(p_35146, 1.0); (num(t68388) - num(element(e_35140, 1.0))); })), Value(({ Value t68389 = element(p_35146, 2.0); (num(t68389) - num(element(e_35140, 2.0))); }))});
}
// line8 109946
Value w4238(const Call& c) { (void)c;   const Value g_35238 = c.fn->held_()[0]; const double x02_35234 = num(c.fn->held_()[1]); const double u_35235 = num(c.fn->held_()[2]);  Value l_35248 = restArgs(c, 0); 
return ({ const Value t68619 = l_35248; ({ const Value t68620[] = {Value(function(w4239, "", 2, {g_35238, Value(x02_35234), Value(u_35235)}, 2))}; invoke(t68619, NM(21), SITE(42514), t68620, uint32_t(1)); }); });
}
// deck2 110106
Value f4256(Value sc_35386, Value L3_35387, Value at14_35388, Value out10_35389, Value q2_35390) { Globals& G = *now_; 
Value w_35391 = get(sc_35386, NM(4), SITE(42642)); double S37_35392 = 34.0; double H6_35393 = 13.0; Value S03_35394 = get(out10_35389, NM(77), SITE(42643)); Value S110_35395 = add(S03_35394, get(out10_35389, NM(58), SITE(42644))); Value kept16_35396 = ({ const Value t68798 = sc_35386; Value t68797 = get(t68798, NM(1779), SITE(42645)); if (!truthy(t68797)) { t68797 = construct(global(NM(396), SITE(42647)), nullptr, uint32_t(0)); set(t68798, NM(1779), t68797, SITE(42646)); } t68797; });
Value runs5_35397 = ({ const Value t68799 = kept16_35396; ({ const Value t68800[] = {get(q2_35390, NM(95), SITE(42648))}; invoke(t68799, NM(176), SITE(42649), t68800, uint32_t(1)); }); });
if (!truthy(runs5_35397)) {
{
(void)(runs5_35397 = Value(array()));
Value list5_35398 = ({ const Value t68801 = w_35391; ({ const Value t68802[] = {Value((num(get(q2_35390, NM(95), SITE(42650))) - 200.0)), add(get(q2_35390, NM(96), SITE(42651)), Value(200.0))}; invoke(t68801, NM(74), SITE(42652), t68802, uint32_t(2)); }); }); Value K_35399 = made(SHAPE(626), {w_35391, Value(function(w4257, "clearOf", 2, {list5_35398}, 2))});
Value a2_35400 = null;
{ double X_35403 = (std::floor((num(get(q2_35390, NM(95), SITE(42653))) / S37_35392)) * S37_35392);
for (; ({ double t68804 = X_35403; less(Value(t68804), add(get(q2_35390, NM(96), SITE(42654)), Value(S37_35392)), 2); }); (void)(X_35403 = (X_35403 + S37_35392))) {
{
Value on13_35404 = ({ const Value t68805[] = {K_35399, Value((X_35403 + (S37_35392 / 2.0)))}; call(G.deckAt_3055, undefined, t68805, uint32_t(2)); });
if (truthy(({ const Value t68806 = on13_35404; !truthy(t68806) ? t68806 : Value(equal(a2_35400, null)); }))) {
(void)(a2_35400 = Value(X_35403));
}
if ((!truthy(on13_35404) && !equal(a2_35400, null))) {
{
if ((({ double t68807 = X_35403; (t68807 - num(a2_35400)); }) > 400.0)) {
(void)({ const Value t68808 = runs5_35397; ({ const Value t68809[] = {listed({a2_35400, Value(X_35403)})}; invoke(t68808, NM(2), SITE(42655), t68809, uint32_t(1)); }); });
}
(void)(a2_35400 = null);
}
}
}
} }
if (less(get(kept16_35396, NM(177), SITE(42656)), Value(20.0), 1)) {
(void)({ const Value t68810 = kept16_35396; invoke(t68810, NM(178), SITE(42657), nullptr, uint32_t(0)); });
}
(void)({ const Value t68811 = kept16_35396; ({ const Value t68812[] = {get(q2_35390, NM(95), SITE(42658)), runs5_35397}; invoke(t68811, NM(179), SITE(42659), t68812, uint32_t(2)); }); });
}
}
for (Walk t68813(runs5_35397); t68813.next();) { const Value t68814 = listOf(t68813.now()); Value a0_35405 = element(t68814, 0.0); Value b0_35406 = element(t68814, 1.0);
{
double x02_35407 = Jmax(num(a0_35405), num(S03_35394)); double x12_35408 = Jmin(num(b0_35406), num(S110_35395));
if (((x12_35408 - x02_35407) < 0.5)) {
continue;
}
Value hh_35409 = Value(function(w4258, "hh", 1, {Value(H6_35393), a0_35405, b0_35406}, 2)); Value near13_35410 = Value(function(w4259, "near13", 1, {hh_35409, Value(H6_35393), a0_35405, b0_35406}, 2)); Value far7_35411 = Value(function(w4260, "far7", 1, {}, 2)); Value low9_35412 = Value(function(w4261, "low9", 1, {hh_35409, Value(H6_35393), a0_35405, b0_35406}, 2)); Value P14_35413 = ({ const Value t68815[] = {sc_35386, out10_35389, Value(x02_35407), Value(x12_35408)}; call(G.cuts_3553, undefined, t68815, uint32_t(4)); });
{ double e_35418 = 0.0;
for (; ({ double t68817 = (e_35418 + 1.0); less(Value(t68817), lengthOf(P14_35413, SITE(42660)), 0); }); (e_35418 = (e_35418 + 1.0))) {
{
Value a2_35419 = element(P14_35413, e_35418); Value b_35420 = element(P14_35413, (e_35418 + 1.0)); Value up6_35422 = Value(function(w4263, "up6", 1, {hh_35409, Value(H6_35393), a0_35405, b0_35406}, 2));
(void)f4262(near13_35410, low9_35412, up6_35422, near13_35410, G.CEMENT2_3548, L3_35387, at14_35388, a2_35419, b_35420);
(void)({ Value t68819 = Value(function(w4264, "", 1, {near13_35410, hh_35409, Value(H6_35393), a0_35405, b0_35406}, 2)); f4262(near13_35410, up6_35422, up6_35422, t68819, ({ const Value t68818[] = {G.CEMENT2_3548, Value(1.08)}; call(G.sh_3551, undefined, t68818, uint32_t(2)); }), L3_35387, at14_35388, a2_35419, b_35420); });
(void)({ Value t68821 = Value(function(w4265, "", 1, {near13_35410, hh_35409, Value(H6_35393), a0_35405, b0_35406}, 2)); Value t68822 = Value(function(w4266, "", 1, {near13_35410, hh_35409, Value(H6_35393), a0_35405, b0_35406}, 2)); f4262(t68821, hh_35409, up6_35422, t68822, ({ const Value t68820[] = {G.CEMENT2_3548, Value(0.7)}; call(G.sh_3551, undefined, t68820, uint32_t(2)); }), L3_35387, at14_35388, a2_35419, b_35420); });
(void)f4262(near13_35410, hh_35409, hh_35409, far7_35411, listed({Value(96.0), Value(96.0), Value(98.0)}), L3_35387, at14_35388, a2_35419, b_35420);
(void)f4262(far7_35411, low9_35412, up6_35422, far7_35411, ({ const Value t68823[] = {G.CEMENT2_3548, Value(0.8)}; call(G.sh_3551, undefined, t68823, uint32_t(2)); }), L3_35387, at14_35388, a2_35419, b_35420);
if (((f4261(get(a2_35419, NM(77), SITE(42661)), hh_35409, H6_35393, a0_35405, b0_35406) > 0.0) || (f4261(get(b_35420, NM(77), SITE(42662)), hh_35409, H6_35393, a0_35405, b0_35406) > 0.0))) {
(void)f4262(near13_35410, low9_35412, low9_35412, far7_35411, ({ const Value t68824[] = {G.CEMENT2_3548, Value(0.46)}; call(G.sh_3551, undefined, t68824, uint32_t(2)); }), L3_35387, at14_35388, a2_35419, b_35420);
}
}
} }
{ double X_35432 = ((std::ceil((x02_35407 / S37_35392)) * S37_35392) + 0.0);
for (; (X_35432 < x12_35408); (void)(X_35432 = (X_35432 + S37_35392))) {
{
double h4_35433 = f4258(Value((X_35432 + (S37_35392 / 2.0))), H6_35393, a0_35405, b0_35406); Value p_35434 = ({ const Value t68826 = sc_35386; ({ const Value t68827[] = {Value(({ double t68828 = (num(S110_35395) - 0.1); Jmin(t68828, (X_35432 + (S37_35392 / 2.0))); })), out10_35389}; invoke(t68826, NM(173), SITE(42663), t68827, uint32_t(2)); }); }); double o_35435 = (f4260(p_35434) + 1.0);
if ((h4_35433 > 5.4)) {
{
(void)({ const Value t68829 = sc_35386; ({ const Value t68830[] = {L3_35387, p_35434, at14_35388, Value(o_35435), Value(1.9), Value((h4_35433 - 1.6)), Value(1.9), G.CEMENT2_3548}; invoke(t68829, NM(882), SITE(42664), t68830, uint32_t(8)); }); });
(void)({ const Value t68831 = sc_35386; ({ const Value t68832[] = {L3_35387, p_35434, at14_35388, Value(((({ double t68833 = f4259(p_35434, hh_35409, H6_35393, a0_35405, b0_35406); (t68833 + f4260(p_35434)); }) / 2.0) + 0.2)), Value(8.0), Value(1.1), Value(1.9), G.CEMENT2_3548, Value((h4_35433 - 2.7))}; invoke(t68831, NM(882), SITE(42665), t68832, uint32_t(9)); }); });
(void)({ const Value t68834 = sc_35386; ({ const Value t68835[] = {L3_35387, p_35434, at14_35388, Value(o_35435), Value(2.0), Value(1.5), Value(2.0), listed({Value(206.0), Value(180.0), Value(60.0)})}; invoke(t68834, NM(882), SITE(42666), t68835, uint32_t(8)); }); });
}
}
Value n3_35436 = ({ const Value t68836 = sc_35386; ({ const Value t68837[] = {Value(X_35432), out10_35389}; invoke(t68836, NM(173), SITE(42667), t68837, uint32_t(2)); }); }); double y_35437 = f4258(Value(X_35432), H6_35393, a0_35405, b0_35406); double z_35438 = (f4259(n3_35436, hh_35409, H6_35393, a0_35405, b0_35406) - 0.15);
(void)({ const Value t68838 = sc_35386; ({ const Value t68839[] = {L3_35387, n3_35436, at14_35388, Value(z_35438), Value(0.14), Value(7.4), Value(0.14), G.GREY4_3549, Value((y_35437 + 1.0))}; invoke(t68838, NM(882), SITE(42668), t68839, uint32_t(9)); }); });
(void)({ const Value t68840 = sc_35386; ({ const Value t68841[] = {L3_35387, n3_35436, at14_35388, Value((z_35438 + 0.7)), Value(1.5), Value(0.12), Value(0.14), G.GREY4_3549, Value((y_35437 + 8.3))}; invoke(t68840, NM(882), SITE(42669), t68841, uint32_t(9)); }); });
(void)({ const Value t68842 = get(out10_35389, NM(258), SITE(42670)); ({ const Value t68843[] = {made(SHAPE(572), {({ const Value t68844[] = {n3_35436, Value((z_35438 + 1.3)), add(add(get(n3_35436, NM(200), SITE(42671)), Value(y_35437)), Value(8.2))}; call(at14_35388, undefined, t68844, uint32_t(3)); }), Value(3.0), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5)})}; invoke(t68842, NM(2), SITE(42672), t68843, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// clearOf 110111
Value w4257(const Call& c) { Globals& G = *now_; (void)c;   const Value list5_35398 = c.fn->held_()[0];  Value X_35401 = c[0]; Value r_35402 = c[1]; 
return ({ const Value t68845[] = {list5_35398, X_35401, r_35402}; call(G.clear_313, undefined, t68845, uint32_t(3)); });
}
// hh 110127
double f4258(Value X_35414, double H6_35393, Value a0_35405, Value b0_35406) { Globals& G = *now_; 
return (H6_35393 * num(({ const Value t68846[] = {Value(({ double t68847 = (num(X_35414) - num(a0_35405)); Jmin(t68847, (num(b0_35406) - num(X_35414))); })), Value(0.0), Value(190.0)}; call(G.ease_225, undefined, t68846, uint32_t(3)); })));
}
Value w4258(const Call& c) { (void)c; const double H6_35393 = num(c.fn->held_()[0]); const Value a0_35405 = c.fn->held_()[1]; const Value b0_35406 = c.fn->held_()[2]; return Value(f4258(c[0], H6_35393, a0_35405, b0_35406)); }
// near13 110127
double f4259(Value p_35415, Value hh_35409, double H6_35393, Value a0_35405, Value b0_35406) { Globals& G = *now_; 
return ({ double t68849 = ((-num(get(p_35415, NM(1665), SITE(42673)))) - 1.6); (t68849 - (5.5 * (1.0 - num(({ const Value t68848[] = {Value(f4258(get(p_35415, NM(77), SITE(42674)), H6_35393, a0_35405, b0_35406)), Value(1.0), Value(9.0)}; call(G.ease_225, undefined, t68848, uint32_t(3)); }))))); });
}
Value w4259(const Call& c) { (void)c; const Value hh_35409 = c.fn->held_()[0]; const double H6_35393 = num(c.fn->held_()[1]); const Value a0_35405 = c.fn->held_()[2]; const Value b0_35406 = c.fn->held_()[3]; return Value(f4259(c[0], hh_35409, H6_35393, a0_35405, b0_35406)); }
// function 110286
Value w4305(const Call& c) { (void)c;   const double M7_35652 = num(c.fn->held_()[0]); const double X_35645 = num(c.fn->held_()[1]); const double r_35648 = num(c.fn->held_()[2]); const double z_35646 = num(c.fn->held_()[3]); const double b_35649 = num(c.fn->held_()[4]); const Value side7_35647 = c.fn->held_()[5]; const double y_35653 = num(c.fn->held_()[6]); const Value sc_35568 = c.fn->held_()[7]; const Value out10_35572 = c.fn->held_()[8];  Value __35658 = c[0]; Value i_35659 = c[1]; 
double g_35660 = ((num(i_35659) / M7_35652) * 6.2832); double x_35661 = (X_35645 + (r_35648 * std::cos(g_35660))); double v_35662 = (z_35646 + ((b_35649 * std::sin(g_35660)) * (1.0 + (0.16 * std::sin(((g_35660 * 3.0) + X_35645)))))); Value q2_35663 = f4298(x_35661, Value(v_35662), side7_35647, sc_35568, out10_35572);
return listed({({ const Value t69153 = q2_35663; ({ const Value t69154[] = {add(get(q2_35663, NM(182), SITE(42851)), Value(y_35653))}; invoke(t69153, NM(216), SITE(42852), t69154, uint32_t(1)); }); }), Value(Jmod(x_35661, 4000.0)), Value((num(side7_35647) * v_35662))});
}
// split3 112745
Value f4321(Value poly2_35754, Value f3_35755) { 
Value v_35756 = ({ const Value t69205 = poly2_35754; ({ const Value t69206[] = {Value(function(w4322, "", 1, {f3_35755}, 2))}; invoke(t69205, NM(16), SITE(42874), t69206, uint32_t(1)); }); });
if (truthy(({ const Value t69207 = v_35756; ({ const Value t69208[] = {Value(function(w4323, "", 1, {}, 2))}; invoke(t69207, NM(304), SITE(42875), t69208, uint32_t(1)); }); }))) {
return listed({null, poly2_35754});
}
if (truthy(({ const Value t69209 = v_35756; ({ const Value t69210[] = {Value(function(w4324, "", 1, {}, 2))}; invoke(t69209, NM(304), SITE(42876), t69210, uint32_t(1)); }); }))) {
return listed({poly2_35754, null});
}
Value a2_35757 = Value(array()); Value b_35758 = Value(array());
(void)({ const Value t69211 = poly2_35754; ({ const Value t69212[] = {Value(function(w4325, "", 2, {poly2_35754, v_35756, a2_35757, b_35758}, 2))}; invoke(t69211, NM(21), SITE(42877), t69212, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_35757, SITE(42878)), Value(2.0), 1) ? a2_35757 : null), (less(lengthOf(b_35758, SITE(42879)), Value(2.0), 1) ? b_35758 : null)});
}
// outline 112985
Value f4375(Value side7_36035, double high4_36036, Value c2_36037, double S37_36038, double kS_36039, double y02_36040, Value pipe6_36041) { Globals& G = *now_; 
double k_36042 = Jmin(2.0, (1400.0 / num(get(side7_36035, NM(58), SITE(43110))))); double W8_36043 = (std::ceil((num(get(side7_36035, NM(58), SITE(43111))) * k_36042)) + 8.0); double H6_36044 = (truthy(get(side7_36035, NM(94), SITE(43112))) ? (std::ceil(((high4_36036 + 60.0) * k_36042)) + 4.0) : (std::floor(((y02_36040 / kS_36039) * k_36042)) + 2.0)); Value d_36045 = ({ const Value t69570[] = {Value((W8_36043 * H6_36044))}; construct(global(NM(1137), SITE(43113)), t69570, uint32_t(1)); });
Value a4_36046 = undefined;
if (truthy(get(side7_36035, NM(94), SITE(43114)))) {
{
Value q2_36049 = ({ const Value t69571[] = {Value(W8_36043), Value(H6_36044)}; call(G.sheet5_3618, undefined, t69571, uint32_t(2)); });
(void)({ const Value t69572 = q2_36049; ({ const Value t69573[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H6_36044 - 2.0))}; invoke(t69572, NM(1039), SITE(43115), t69573, uint32_t(6)); }); });
(void)({ const Value t69574 = side7_36035; ({ const Value t69575[] = {q2_36049, Value(k_36042), Value(true)}; invoke(t69574, NM(307), SITE(43116), t69575, uint32_t(3)); }); });
(void)(a4_36046 = get(({ const Value t69576 = q2_36049; ({ const Value t69577[] = {Value(0.0), Value(0.0), Value(W8_36043), Value(H6_36044)}; invoke(t69576, NM(1040), SITE(43117), t69577, uint32_t(4)); }); }), NM(629), SITE(43118)));
{ double i_36050 = 0.0;
for (; ({ double t69579 = i_36050; less(Value(t69579), lengthOf(d_36045, SITE(43119)), 0); }); (i_36050 = (i_36050 + 1.0))) {
(void)({ double t69582 = i_36050; ({ const Value t69581 = ({ Value t69580 = a4_36046; element(t69580, ((i_36050 * 4.0) + 3.0)); }); put(d_36045, Value(t69582), t69581); t69581; }); });
} }
}
} else {
{
(void)(a4_36046 = get(({ const Value t69583 = c2_36037; ({ const Value t69584[] = {Value(0.0), Value(0.0), Value(S37_36038), Value((std::ceil(y02_36040) + 1.0))}; invoke(t69583, NM(1040), SITE(43120), t69584, uint32_t(4)); }); }), NM(629), SITE(43121)));
Value xs_36051 = ({ const Value t69585 = global(NM(154), SITE(43122)); ({ const Value t69586[] = {made(SHAPE(11), {Value(W8_36043)}), Value(function(w4376, "", 2, {Value(k_36042), Value(kS_36039), Value(S37_36038)}, 2))}; invoke(t69585, NM(100), SITE(43123), t69586, uint32_t(2)); }); });
{ double y_36054 = 0.0;
for (; (y_36054 < H6_36044); (y_36054 = (y_36054 + 1.0))) {
{
double Y_36055 = (num(({ const Value t69588[] = {Value(std::floor((y02_36040 - ((((H6_36044 - 2.5) - y_36054) / k_36042) * kS_36039)))), Value(0.0), Value(std::ceil(y02_36040))}; call(G.clamp4_222, undefined, t69588, uint32_t(3)); })) * S37_36038);
{ double x_36056 = 0.0;
for (; (x_36056 < W8_36043); (x_36056 = (x_36056 + 1.0))) {
(void)({ double t69593 = ({ double t69591 = (y_36054 * W8_36043); (t69591 + x_36056); }); ({ const Value t69592 = ({ Value t69590 = a4_36046; element(t69590, ((num(add(Value(Y_36055), element(xs_36051, x_36056))) * 4.0) + 3.0)); }); put(d_36045, Value(t69593), t69592); t69592; }); });
} }
}
} }
}
}
Value top2_36047 = Value(array()); Value low9_36048 = Value(array());
{ double x_36057 = 0.0;
for (; (x_36057 < W8_36043); (x_36057 = (x_36057 + 1.0))) {
{
Value runs5_36058 = Value(array());
double a2_36059 = (-1.0);
{ double y_36061 = 0.0;
for (; (y_36061 <= H6_36044); (y_36061 = (y_36061 + 1.0))) {
{
bool on13_36062 = ((y_36061 < H6_36044) && less(element(d_36045, ({ double t69596 = (y_36061 * W8_36043); (t69596 + x_36057); })), Value(150.0), 1));
if ((on13_36062 && (a2_36059 < 0.0))) {
(void)(a2_36059 = y_36061);
}
if ((!on13_36062 && (a2_36059 >= 0.0))) {
{
if ((({ double t69597 = y_36061; (t69597 - a2_36059); }) > 2.0)) {
(void)({ const Value t69598 = runs5_36058; ({ const Value t69599[] = {listed({Value(a2_36059), Value(y_36061)})}; invoke(t69598, NM(2), SITE(43124), t69599, uint32_t(1)); }); });
}
(void)(a2_36059 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs5_36058, SITE(43125)), Value(1.0), 1) && (f4377(({ const Value t69600 = runs5_36058; ({ const Value t69601[] = {Value((-1.0))}; invoke(t69600, NM(53), SITE(43126), t69601, uint32_t(1)); }); }), k_36042) < 9.0)) && (f4377(element(runs5_36058, 0.0), k_36042) > 3.0)) && less(Value((((H6_36044 - 2.0) - num(element(({ const Value t69602 = runs5_36058; ({ const Value t69603[] = {Value((-1.0))}; invoke(t69602, NM(53), SITE(43127), t69603, uint32_t(1)); }); }), 0.0))) / k_36042)), pipe6_36041, 0)) && (({ Value t69608 = element(({ const Value t69604 = runs5_36058; ({ const Value t69605[] = {Value((-1.0))}; invoke(t69604, NM(53), SITE(43128), t69605, uint32_t(1)); }); }), 0.0); (num(t69608) - num(element(({ const Value t69606 = runs5_36058; ({ const Value t69607[] = {Value((-2.0))}; invoke(t69606, NM(53), SITE(43129), t69607, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_36042)))) {
(void)({ const Value t69609 = runs5_36058; invoke(t69609, NM(202), SITE(43130), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs5_36058, SITE(43131)), Value(1.0), 1) && (f4377(element(runs5_36058, 1.0), k_36042) > 9.0)) && (({ Value t69610 = element(element(runs5_36058, 0.0), 1.0); (num(t69610) - num(element(element(runs5_36058, 0.0), 0.0))); }) < (15.0 * k_36042))) && (({ Value t69611 = element(element(runs5_36058, 1.0), 0.0); (num(t69611) - num(element(element(runs5_36058, 0.0), 1.0))); }) > (2.5 * k_36042)))) {
(void)({ const Value t69612 = runs5_36058; invoke(t69612, NM(242), SITE(43132), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs5_36058, SITE(43133)))) {
{
(void)({ const Value t69613 = top2_36047; ({ const Value t69614[] = {Value(0.0)}; invoke(t69613, NM(2), SITE(43134), t69614, uint32_t(1)); }); });
(void)({ const Value t69615 = low9_36048; ({ const Value t69616[] = {Value(0.0)}; invoke(t69615, NM(2), SITE(43135), t69616, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t69617 = top2_36047; ({ const Value t69618[] = {Value((((H6_36044 - 2.0) - num(element(element(runs5_36058, 0.0), 0.0))) / k_36042))}; invoke(t69617, NM(2), SITE(43136), t69618, uint32_t(1)); }); });
(void)({ const Value t69619 = low9_36048; ({ const Value t69620[] = {Value((((H6_36044 - 2.0) - num(element(({ const Value t69621 = runs5_36058; ({ const Value t69622[] = {Value((-1.0))}; invoke(t69621, NM(53), SITE(43137), t69622, uint32_t(1)); }); }), 1.0))) / k_36042))}; invoke(t69619, NM(2), SITE(43138), t69620, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(645), {Value(function(w4378, "at", 1, {Value(k_36042), Value(W8_36043), top2_36047, low9_36048}, 2)), Value(function(w4379, "fine", 1, {Value(k_36042), Value(W8_36043), Value(H6_36044), top2_36047, d_36045}, 2)), Value(function(w4382, "inside", 3, {Value(H6_36044), Value(k_36042), Value(W8_36043), d_36045}, 2))});
}
// function 113136
Value w4401(const Call& c) { (void)c;   const Value l_36191 = c.fn->held_()[0]; const Value o_36190 = c.fn->held_()[1];  Value a2_36192 = restArgs(c, 0); 
(void)({ const Value t70563 = l_36191; ({ const Value t70564[] = {a2_36192}; invoke(t70563, NM(2), SITE(43671), t70564, uint32_t(1)); }); });
(void)({ Arr* t70565 = array(1); spread(t70565, a2_36192); const Value t70565r = call(o_36190, undefined, t70565->a, uint32_t(t70565->n)); keep(t70565); t70565r; });
return undefined;
}
// on13 113518
Value f4479(Value z_36578, double x_36579, Value n3_36357, Value m3_36358, double M7_36352, Value ring6_36356) { Globals& G = *now_; 
double i_36580 = 0.0;
while ((({ double t70943 = i_36580; (t70943 < (num(n3_36357) - 2.0)); }) && less(f4451(Value((i_36580 + 1.0)), ring6_36356), z_36578, 0))) {
(i_36580 = (i_36580 + 1.0));
}
Value u_36581 = ({ const Value t70944[] = {Value(({ double t70946 = (num(z_36578) - num(f4451(Value(i_36580), ring6_36356))); (t70946 / ({ Value t70945 = f4451(Value((i_36580 + 1.0)), ring6_36356); (num(t70945) - num(f4451(Value(i_36580), ring6_36356))); })); }))}; call(G.clamp4_222, undefined, t70944, uint32_t(1)); });
return add(({ const Value t70947[] = {f4480(element(ring6_36356, i_36580), m3_36358, M7_36352, x_36579), f4480(element(ring6_36356, (i_36580 + 1.0)), m3_36358, M7_36352, x_36579), u_36581}; call(G.mix3_223, undefined, t70947, uint32_t(3)); }), Value(0.5));
}
// quad2 113764
Value f4526(Value l2_36945, Value uv_36946, double k_36947, Value m4_36948, Value out__36376, Value put6_36151, Value V3_36150, Value len2_36112) { 
for (Walk t71086((truthy(({ const Value t71087[] = {element(l2_36945, 0.0), element(l2_36945, 1.0), element(l2_36945, 2.0), element(m4_36948, 0.0)}; call(out__36376, undefined, t71087, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t71086.next();) { Value i_36949 = t71086.now();
(void)({ Value t71088 = element(l2_36945, i_36949); Value t71089 = (truthy(uv_36946) ? element(uv_36946, i_36949) : listed({Value(0.0), Value(0.0)})); f4422(t71088, t71089, Value(k_36947), Value(0.0), element(m4_36948, i_36949), V3_36150, len2_36112); });
}
return undefined;
}
// up6 113804
Value f4535(double d_37014, Box* topH_36146, Value len2_36112, Value m3_37012, Value liftH_36144, Value Ol_36120) { 
return ({ Value t71110 = ({ const Value t71105 = ({ const Value t71104[] = {Value(((num(len2_36112) - num(m3_37012)) + d_37014))}; call(topH_36146->v, undefined, t71104, uint32_t(1)); }); !t71105.none() ? t71105 : f4406(Value(((num(len2_36112) - num(m3_37012)) + d_37014)), Ol_36120, len2_36112); }); add(t71110, ({ const Value t71106 = global(NM(14), SITE(43905)); ({ Arr* t71107 = array(1); spread(t71107, ({ const Value t71108 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t71109[] = {Value(function(w4536, "", 1, {liftH_36144, Value(d_37014)}, 2))}; invoke(t71108, NM(16), SITE(43906), t71109, uint32_t(1)); }); })); const Value t71107r = invoke(t71106, NM(288), SITE(43907), t71107->a, uint32_t(t71107->n)); keep(t71107); t71107r; }); })); });
}
// tail2 116112
Value f4589(Value P14_37216, double top2_37217, Value o_37218) { Globals& G = *now_; if (missing(o_37218)) o_37218 = Value(object()); 
Value fr_37219 = ({ const Value t71670[] = {Value((-num(({ const Value t71671 = get(o_37218, NM(4), SITE(44165)); !t71671.none() ? t71671 : Value(124.0); })))), Value((top2_37217 - 16.0)), ({ const Value t71672 = get(o_37218, NM(4), SITE(44166)); !t71672.none() ? t71672 : Value(124.0); }), Value(top2_37217), Value(2.0)}; call(G.bx_3628, undefined, t71670, uint32_t(5)); }); double y_37220 = (top2_37217 - 34.0);
(void)({ const Value t71673 = P14_37216; ({ const Value t71674[] = {({ const Value t71675[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_37217 - 16.0)), Value(1.0)}; call(G.bx_3628, undefined, t71675, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t71673, NM(96), SITE(44167), t71674, uint32_t(2)); }); });
(void)({ const Value t71676 = P14_37216; ({ const Value t71677[] = {({ const Value t71678[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_37217 - 16.0)), Value(1.0)}; call(G.bx_3628, undefined, t71678, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t71676, NM(1805), SITE(44168), t71677, uint32_t(4)); }); });
(void)({ const Value t71679 = P14_37216; ({ const Value t71680[] = {({ const Value t71681[] = {Value(52.0), Value(46.0), Value(60.0), Value((top2_37217 - 14.0))}; call(G.bx_3628, undefined, t71681, uint32_t(4)); }), TX(2510)}; invoke(t71679, NM(96), SITE(44169), t71680, uint32_t(2)); }); });
(void)({ const Value t71682 = P14_37216; ({ const Value t71683[] = {fr_37219, TX(2510)}; invoke(t71682, NM(181), SITE(44170), t71683, uint32_t(2)); }); });
(void)({ const Value t71684 = P14_37216; ({ const Value t71685[] = {fr_37219, Value((top2_37217 - 16.0)), Value(top2_37217), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), TX(1575), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t71684, NM(236), SITE(44171), t71685, uint32_t(4)); }); });
(void)({ const Value t71686 = P14_37216; ({ const Value t71687[] = {({ const Value t71688[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3628, undefined, t71688, uint32_t(5)); }), TX(2532)}; invoke(t71686, NM(181), SITE(44172), t71687, uint32_t(2)); }); });
(void)({ const Value t71689 = P14_37216; ({ const Value t71690[] = {({ const Value t71691[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3628, undefined, t71691, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t71689, NM(236), SITE(44173), t71690, uint32_t(4)); }); });
if (!equal(get(o_37218, NM(1158), SITE(44174)), Value(0.0))) {
{ double x_37221 = 4.0;
for (; (x_37221 < 110.0); (void)(x_37221 = (x_37221 + 26.0))) {
(void)({ const Value t71693 = P14_37216; ({ const Value t71694[] = {({ const Value t71695[] = {listed({Value(x_37221), Value(43.0)}), listed({Value((x_37221 + 12.0)), Value(43.0)}), listed({Value((x_37221 + 18.0)), Value(54.0)}), listed({Value((x_37221 + 6.0)), Value(54.0)})}; call(G.pp_3627, undefined, t71695, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t71693, NM(96), SITE(44175), t71694, uint32_t(3)); }); });
} }
}
(void)({ const Value t71696 = P14_37216; ({ const Value t71697[] = {({ const Value t71698[] = {Value(76.0), Value((y_37220 - 1.0)), Value(123.0), Value((y_37220 + 15.0)), Value(2.0)}; call(G.bx_3628, undefined, t71698, uint32_t(5)); }), TX(2510)}; invoke(t71696, NM(96), SITE(44176), t71697, uint32_t(2)); }); });
(void)({ const Value t71699[] = {P14_37216, listed({listed({Value(79.0), Value((y_37220 + 1.0))}), listed({Value(121.0), Value((y_37220 + 1.0))}), listed({Value(121.0), Value((y_37220 + 13.0))}), listed({Value(79.0), Value((y_37220 + 13.0))})}), TX(2533), Value(false), Value(1.0), TX(2510)}; call(G.lam_6673, undefined, t71699, uint32_t(6)); });
(void)({ const Value t71700 = P14_37216; ({ const Value t71701[] = {({ const Value t71702[] = {listed({Value(108.0), Value((y_37220 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_37220 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_37220 - 1.0)), Value(1.0)})}; call(G.pp_3627, undefined, t71702, uint32_t(3)); }), TX(45)}; invoke(t71700, NM(96), SITE(44177), t71701, uint32_t(2)); }); });
(void)({ const Value t71703[] = {P14_37216, Value((y_37220 + 7.0)), ({ const Value t71704 = get(o_37218, NM(573), SITE(44178)); truthy(t71704) ? t71704 : TX(1830); }), ({ const Value t71705 = get(o_37218, NM(1819), SITE(44179)); !t71705.none() ? t71705 : Value((-44.0)); })}; call(G.plate4_6677, undefined, t71703, uint32_t(4)); });
(void)({ const Value t71706 = P14_37216; ({ const Value t71707[] = {({ const Value t71708[] = {Value(18.0), Value(y_37220), Value(46.0), Value((y_37220 + 14.0)), Value(1.0)}; call(G.bx_3628, undefined, t71708, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t71706, NM(181), SITE(44180), t71707, uint32_t(3)); }); });
return undefined;
}
// function 133636
Value w4671(const Call& c) { (void)c;     Value n4_37683 = c[0]; 
return Value((num(n4_37683) * 0.5));
}
// rolled 137653
Value f4706(double x_37961, double t_37962) { Globals& G = *now_; 
double q2_37963 = ((t_37962 > 0.0) ? G.HEEL_4229 : G.BALL_4233); double C1_37964 = std::cos(t_37962); double S110_37965 = std::sin(t_37962);
(void)({ Value t73314 = G._f_4243; ({ const double t73313 = (((x_37961 + q2_37963) - (q2_37963 * C1_37964)) - (G.AN_4224 * S110_37965)); put(t73314, Value(0.0), Value(t73313)); t73313; }); });
(void)({ Value t73316 = G._f_4243; ({ const double t73315 = ((G.AN_4224 * C1_37964) - (q2_37963 * S110_37965)); put(t73316, Value(1.0), Value(t73315)); t73315; }); });
(void)({ const double t73317 = t_37962; put(G._f_4243, Value(2.0), Value(t73317)); t73317; });
return undefined;
}
// knows 151057
Value f4857(Value s2_38813, Value k_38814, double v_38815) { if (missing(v_38815)) v_38815 = 1.0; 
(void)({ const double t75083 = v_38815; put(({ const Value t75082 = get(s2_38813, NM(1926), SITE(46532)); Value t75081 = get(t75082, NM(1877), SITE(46530)); if (!truthy(t75081)) { t75081 = Value(object()); set(t75082, NM(1877), t75081, SITE(46531)); } t75081; }), k_38814, Value(t75083)); t75083; });
return undefined;
}
// function 151501
Value w4923(const Call& c) { (void)c;     Value t2_38967 = c[0]; 
return get(t2_38967, NM(64), SITE(46916));
}
// function 153464
Value w5041(const Call& c) { (void)c;   const Value now4_39386 = c.fn->held_()[0];  Value l_39392 = c[0]; 
return Value(less(get(l_39392, NM(871), SITE(48016)), now4_39386, 3));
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
// drawThem 154841
Value f5111(Value s2_39622, Value e_39623, Value vsYou_39624) { Globals& G = *now_; if (missing(vsYou_39624)) vsYou_39624 = Value(true); 
Value id_39625 = (truthy(vsYou_39624) ? get(e_39623, NM(2100), SITE(48737)) : get(e_39623, NM(2100), SITE(48738)));
if (truthy(get(e_39623, NM(2108), SITE(48739)))) {
{
double b_39629 = ({ Value t77534 = ({ Value t77532 = get(({ Value t77531 = G.T3_4620; element(t77531, get(e_39623, NM(2108), SITE(48740))); }), NM(1861), SITE(48741)); element(t77532, get(e_39623, NM(1337), SITE(48742))); }); (num(t77534) * num(({ const Value t77533[] = {s2_39622, e_39623, get(e_39623, NM(2108), SITE(48743)), get(e_39623, NM(1337), SITE(48744))}; call(G.flatK_4710, undefined, t77533, uint32_t(4)); }))); });
return made(SHAPE(793), {get(e_39623, NM(2108), SITE(48745)), ({ const Value t77535[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t77536[] = {s2_39622}; call(G.bell4_4608, undefined, t77536, uint32_t(1)); }))))))}; call(G.r3_4602, undefined, t77535, uint32_t(1)); }), ({ const Value t77537[] = {Value((b_39629 * (1.01 + (0.012 * num(({ const Value t77538[] = {s2_39622}; call(G.bell4_4608, undefined, t77538, uint32_t(1)); }))))))}; call(G.r3_4602, undefined, t77537, uint32_t(1)); }), null});
}
}
Value f3_39626 = ({ const Value t77539[] = {e_39623, id_39625}; call(G.fieldOf_4829, undefined, t77539, uint32_t(2)); }); Value p_39627 = ({ const Value t77540[] = {s2_39622, id_39625}; call(G.person5_4723, undefined, t77540, uint32_t(2)); }); Value r_39628 = ({ const Value t77541[] = {s2_39622, id_39625, get(e_39623, NM(1337), SITE(48746)), made(SHAPE(794), {({ const Value t77542 = get(e_39623, NM(2053), SITE(48747)); !truthy(t77542) ? t77542 : Value(!truthy(get(e_39623, NM(857), SITE(48748)))); }), vsYou_39624, Value((truthy(f3_39626) ? ({ double t77553 = ({ double t77547 = ({ Value t77545 = ({ Value t77544 = get(({ Value t77543 = G.T3_4620; element(t77543, get(f3_39626, NM(110), SITE(48749))); }), NM(1861), SITE(48750)); element(t77544, get(e_39623, NM(1337), SITE(48751))); }); (num(t77545) * num(get(f3_39626, NM(135), SITE(48752)))); }); (t77547 * num(({ const Value t77546[] = {s2_39622, e_39623, get(f3_39626, NM(110), SITE(48753)), get(e_39623, NM(1337), SITE(48754))}; call(G.flatK_4710, undefined, t77546, uint32_t(4)); }))); }); (t77553 / ({ double t77552 = ({ Value t77550 = ({ Value t77549 = get(({ Value t77548 = G.T3_4620; element(t77548, get(p_39627, NM(110), SITE(48755))); }), NM(1861), SITE(48756)); element(t77549, get(e_39623, NM(1337), SITE(48757))); }); (num(t77550) * num(get(p_39627, NM(854), SITE(48758)))); }); (t77552 * num(({ const Value t77551[] = {s2_39622, e_39623, get(p_39627, NM(110), SITE(48759)), get(e_39623, NM(1337), SITE(48760))}; call(G.flatK_4710, undefined, t77551, uint32_t(4)); }))); })); }) : (truthy(get(e_39623, NM(236), SITE(48766))) ? (1.0 + ({ Value t77557 = ({ const Value t77554 = get(get(e_39623, NM(236), SITE(48761)), NM(381), SITE(48762)); truthy(t77554) ? t77554 : Value(0.0); }); (num(t77557) / num(({ Value t77556 = get(({ Value t77555 = G.T3_4620; element(t77555, get(p_39627, NM(110), SITE(48763))); }), NM(1861), SITE(48764)); element(t77556, get(e_39623, NM(1337), SITE(48765))); }))); })) : 1.0)))})}; call(G.theirRun_6774, undefined, t77541, uint32_t(4)); });
if (equal(get(e_39623, NM(56), SITE(48767)), TX(3256))) {
{
(void)({ const Value t77560 = ({ const Value t77558[] = {(less(get(r_39628, NM(1471), SITE(48771)), Value(0.0), 0) ? get(r_39628, NM(1471), SITE(48768)) : Value(({ Value t77559 = get(r_39628, NM(1471), SITE(48769)); (num(t77559) * num(get(e_39623, NM(1435), SITE(48770)))); })))}; call(G.r3_4602, undefined, t77558, uint32_t(1)); }); set(r_39628, NM(1471), t77560, SITE(48772)); t77560; });
}
}
if (((equal(get(e_39623, NM(56), SITE(48773)), TX(528)) && ({ Value t77562 = get(get(s2_39622, NM(1926), SITE(48774)), NM(2115), SITE(48775)); equal(t77562, ({ const Value t77561[] = {s2_39622}; call(G.stamp2_4718, undefined, t77561, uint32_t(1)); })); })) && equal(id_39625, TX(3322)))) {
(void)({ const bool t77563 = true; set(e_39623, NM(756), Value(t77563), SITE(48776)); t77563; });
}
return ({ Obj* t77564 = object(2); copyInto(t77564, r_39628); t77564->put(NM(110), (truthy(f3_39626) ? get(f3_39626, NM(110), SITE(48777)) : get(p_39627, NM(110), SITE(48778)))); Value{t77564}; });
}
// function 155618
Value w5196(const Call& c) { (void)c;     Value x_39928 = c[0]; 
return element(x_39928, 1.0);
}
// function 156358
Value w5228(const Call& c) { (void)c;   const Value i_39975 = c.fn->held_()[0]; const Value A3_39978 = c.fn->held_()[1]; const double S37_39979 = num(c.fn->held_()[2]); const Value coat3_39976 = c.fn->held_()[3];  Value p3_40022 = c[0]; 
return ({ const Value t79299 = p3_40022; ({ const Value t79300[] = {i_39975, Value(((-num(get(({ const Value t79301 = get(A3_39978, NM(583), SITE(50512)); ({ const Value t79302[] = {Value((-1.0))}; invoke(t79301, NM(53), SITE(50513), t79302, uint32_t(1)); }); }), NM(7), SITE(50514)))) * S37_39979)), Value(((-num(get(({ const Value t79303 = get(A3_39978, NM(583), SITE(50515)); ({ const Value t79304[] = {Value((-1.0))}; invoke(t79303, NM(53), SITE(50516), t79304, uint32_t(1)); }); }), NM(126), SITE(50517)))) * S37_39979)), Value(S37_39979), made(SHAPE(832), {coat3_39976, Value((num(lengthOf(get(A3_39978, NM(583), SITE(50518)), SITE(50519))) - 1.0))})}; invoke(t79299, NM(930), SITE(50520), t79300, uint32_t(5)); }); });
}
// function 156521
Value w5238(const Call& c) { (void)c;     Value p2_40096 = c[0]; 
return f1767(p2_40096, Value(22.0), made(SHAPE(835), {Value(0.0)}));
}
// function 156659
Value w5257(const Call& c) { (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40179 = c[0]; 
(void)({ const Value t79592 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t79593[] = {Value(function(w5258, "", 2, {p2_40179, s2_40132}, 2))}; invoke(t79592, NM(21), SITE(50681), t79593, uint32_t(1)); }); });
return undefined;
}
// function 157597
Value w5335(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_40424 = c.fn->held_()[0];  Value p2_40433 = c[0]; 
return ({ const Value t80127[] = {p2_40433, made(SHAPE(850), {get(G16_40424, NM(116), SITE(51041)), Value(1.0)})}; call(G.gearbox_1517, undefined, t80127, uint32_t(2)); });
}
// function 157604
Value w5339(const Call& c) { (void)c;   const Value c2_40435 = c.fn->held_()[0];  const Value t80141 = listOf(c[0]); Value t_40446 = element(t80141, 0.0); Value q2_40447 = element(t80141, 2.0); 
return listed({t_40446, ({ const Value t80142 = get(c2_40435, NM(1357), SITE(51052)); truthy(t80142) ? t80142 : get(c2_40435, NM(909), SITE(51053)); }), q2_40447});
}
// view 157653
Value w5356(const Call& c) { (void)c;   const Value G16_40478 = c.fn->held_()[0]; const Value a2_40489 = c.fn->held_()[1];  Value t_40505 = c[0]; 
return (less(t_40505, Value(8.7), 0) ? listed({add(get(G16_40478, NM(534), SITE(51101)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t80243 = a2_40489; ({ const Value t80244[] = {t_40505}; invoke(t80243, NM(322), SITE(51102), t80244, uint32_t(1)); }); }));
}
// function 158017
Value w5381(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40532 = c.fn->held_()[0];  Value p2_40608 = c[0]; 
(void)({ const Value t80493 = p2_40608; ({ const Value t80494[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(3988)}; invoke(t80493, NM(126), SITE(51234), t80494, uint32_t(5)); }); });
(void)({ const Value t80495 = p2_40608; ({ const Value t80496[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(4015)}; invoke(t80495, NM(126), SITE(51235), t80496, uint32_t(5)); }); });
(void)({ const Value t80497 = p2_40608; ({ const Value t80498[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(4016), Value(0.0)}; invoke(t80497, NM(216), SITE(51236), t80498, uint32_t(6)); }); });
Value C5_40609 = TX(4017); Value q3_40610 = ({ const Value t80501 = ({ Value t80500 = G.SAID_4979; element(t80500, ({ const Value t80499 = get(s2_40532, NM(2202), SITE(51237)); !t80499.none() ? t80499 : Value(0.0); })); }); ({ const Value t80502[] = {TX(488)}; invoke(t80501, NM(20), SITE(51238), t80502, uint32_t(1)); }); });
(void)({ const Value t80503 = p2_40608; ({ const Value t80504[] = {element(q3_40610, 0.0), Value(0.43), Value(0.45), Value(0.095), C5_40609}; invoke(t80503, NM(122), SITE(51239), t80504, uint32_t(5)); }); });
(void)({ const Value t80505 = p2_40608; ({ const Value t80506[] = {element(q3_40610, 1.0), Value(0.43), Value(0.33), Value(0.095), C5_40609}; invoke(t80505, NM(122), SITE(51240), t80506, uint32_t(5)); }); });
(void)({ const Value t80507 = p2_40608; ({ const Value t80508[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(4018), Value(0.008)}; invoke(t80507, NM(183), SITE(51241), t80508, uint32_t(3)); }); });
(void)({ const Value t80509 = p2_40608; ({ const Value t80510[] = {TX(4019), Value(0.2), Value(0.17), Value(0.06), TX(4020)}; invoke(t80509, NM(122), SITE(51242), t80510, uint32_t(5)); }); });
(void)({ const Value t80511 = p2_40608; ({ const Value t80512[] = {TX(4021), Value(0.2), Value(0.1), Value(0.06), TX(4020)}; invoke(t80511, NM(122), SITE(51243), t80512, uint32_t(5)); }); });
(void)({ const Value t80513 = p2_40608; ({ const Value t80514[] = {TX(4022), Value(0.2), Value(0.03), Value(0.06), TX(4020)}; invoke(t80513, NM(122), SITE(51244), t80514, uint32_t(5)); }); });
{ double n3_40611 = 0.0;
for (; ({ double t80517 = n3_40611; less(Value(t80517), ({ const Value t80516 = get(s2_40532, NM(2203), SITE(51245)); truthy(t80516) ? t80516 : Value(1.0); }), 0); }); (n3_40611 = (n3_40611 + 1.0))) {
{
double a2_40612 = ({ double t80518 = (0.46 + (n3_40611 * 0.035)); (t80518 + (double(i32((n3_40611 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_40611, 5.0) == 4.0)) {
(void)({ const Value t80519 = p2_40608; ({ const Value t80520[] = {listed({listed({Value((a2_40612 - 0.13)), Value(0.07)}), listed({Value((a2_40612 - 0.02)), Value(0.15)})}), C5_40609, Value(0.008)}; invoke(t80519, NM(183), SITE(51246), t80520, uint32_t(3)); }); });
} else {
(void)({ const Value t80521 = p2_40608; ({ const Value t80522[] = {listed({listed({Value(a2_40612), Value(0.06)}), listed({Value((a2_40612 + 0.004)), Value(0.16)})}), C5_40609, Value(0.008)}; invoke(t80521, NM(183), SITE(51247), t80522, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t80523 = p2_40608; ({ const Value t80524[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(4023)}; invoke(t80523, NM(126), SITE(51248), t80524, uint32_t(5)); }); });
(void)({ const Value t80525 = p2_40608; ({ const Value t80526[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(4024)}; invoke(t80525, NM(126), SITE(51249), t80526, uint32_t(5)); }); });
return undefined;
}
// function 158965
Value w5463(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40902 = c[0]; 
(void)({ const Value t81314 = p2_40902; ({ const Value t81315[] = {TX(4136), Value(0.17), Value(0.06), Value(0.2), ({ const Value t81316[] = {TX(4132)}; call(dim12_40819, undefined, t81316, uint32_t(1)); })}; invoke(t81314, NM(122), SITE(51666), t81315, uint32_t(5)); }); });
return undefined;
}
// function 159684
Value w5508(const Call& c) { (void)c;   const Value p2_41035 = c.fn->held_()[0];  const Value t81858 = listOf(c[0]); Value q2_41036 = element(t81858, 0.0); Value c2_41037 = element(t81858, 1.0); Value n3_41038 = c[1]; 
(void)({ const Value t81859 = p2_41035; ({ const Value t81860[] = {Value((num(n3_41038) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(4256), TX(4257), Value(0.015)}; invoke(t81859, NM(126), SITE(51941), t81860, uint32_t(7)); }); });
(void)({ const Value t81861 = p2_41035; ({ const Value t81862[] = {Value(((num(n3_41038) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_41038, Value(2.0)) ? 0.11 : 0.05)), c2_41037, Value(0.0)}; invoke(t81861, NM(126), SITE(51942), t81862, uint32_t(6)); }); });
(void)({ const Value t81863 = p2_41035; ({ const Value t81864[] = {Value(((num(n3_41038) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(4068), Value(1.0), Value(0.004)}; invoke(t81863, NM(126), SITE(51943), t81864, uint32_t(7)); }); });
(void)({ const Value t81865 = p2_41035; ({ const Value t81866[] = {q2_41036, Value(((num(n3_41038) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(4177)}; invoke(t81865, NM(122), SITE(51944), t81866, uint32_t(5)); }); });
return undefined;
}
// function 159720
Value w5512(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40978 = c.fn->held_()[0];  Value p2_41045 = c[0]; 
return ({ const Value t81909[] = {p2_41045, made(SHAPE(280), {Value((truthy(get(get(H6_40978, NM(35), SITE(51969)), NM(2221), SITE(51970))) ? 2.0 : (truthy(get(get(H6_40978, NM(35), SITE(51967)), NM(1785), SITE(51968))) ? 1.0 : 0.0)))})}; call(G.overall_5065, undefined, t81909, uint32_t(2)); });
}
// idle3 160017
Value f5540(Value t_41088, Value P14_41089, Value s2_41090) { 
Value l_41091 = listed({listed({TX(674), made(SHAPE(107), {TX(623), TX(4273)})}), listed({TX(925), made(SHAPE(107), {TX(4315), TX(4068)})}), listed({TX(762)}), listed({TX(988)}), listed({TX(61), made(SHAPE(104), {TX(781)})}), listed({TX(941)}), listed({TX(59), made(SHAPE(104), {TX(59)})})}); double q2_41092 = (num(t_41088) / 7.4); double i_41093 = std::floor(q2_41092); const Value t82077 = listOf(element(l_41091, ({ Value t82076 = add(Value((i_41093 * 3.0)), ({ const Value t82075 = get(s2_41090, NM(115), SITE(52047)); truthy(t82075) ? t82075 : Value(0.0); })); Jmod(num(t82076), num(lengthOf(l_41091, SITE(52048)))); }))); Value pose3_41094 = element(t82077, 0.0); Value o_41095 = element(t82077, 1.0);
return ({ Obj* t82078 = object(6); t82078->put(NM(909), TX(2880)); t82078->put(NM(7), get(P14_41089, NM(447), SITE(52049))); t82078->put(NM(113), pose3_41094); t82078->put(NM(122), Value(((q2_41092 - i_41093) * 7.4))); t82078->put(NM(114), Value(1.0)); copyInto(t82078, o_41095); Value{t82078}; });
}
Value w5540(const Call& c) { (void)c;  return Value(f5540(c[0], c[1], c[2])); }
// at 161233
Value w5698(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41559 = c.fn->held_()[0]; const Value G16_41560 = c.fn->held_()[1]; const double hit2_41561 = num(c.fn->held_()[2]); const Value d_41565 = c.fn->held_()[3];  Value t_41569 = c[0]; 
double dx_41570 = f5695(t_41569, hit2_41561); Value a2_41571 = ({ Value t83065 = listed({listed({Value(0.0), add(get(P14_41559, NM(300), SITE(52669)), Value(0.4)), TX(61)}), listed({Value(3.0), add(get(P14_41559, NM(300), SITE(52670)), Value(0.4)), TX(61)}), listed({Value(5.4), add(get(G16_41560, NM(532), SITE(52671)), Value(0.85)), TX(762)}), listed({Value(8.0), add(get(G16_41560, NM(532), SITE(52672)), Value(0.85)), TX(925)})}); f5322(t_41569, TX(2621), t83065, made(SHAPE(183), {Value((-1.0))})); }); Value b_41572 = ({ Value t83066 = listed({listed({Value(0.0), add(get(P14_41559, NM(300), SITE(52673)), Value(1.1)), TX(61)}), listed({Value(3.4), add(get(P14_41559, NM(300), SITE(52674)), Value(1.1)), TX(61)}), listed({Value(6.2), add(get(G16_41560, NM(532), SITE(52675)), Value(1.45)), TX(4364)})}); f5322(t_41569, TX(4419), t83066, made(SHAPE(183), {Value((-1.0))})); }); Value r_41573 = ({ Value t83067 = listed({listed({Value(0.0), Value((num(get(P14_41559, NM(12), SITE(52676))) - 0.6)), TX(61)}), listed({Value(5.8), Value((num(get(P14_41559, NM(12), SITE(52677))) - 0.6)), TX(61)}), listed({Value(7.2), Value((num(get(G16_41560, NM(534), SITE(52678))) - 1.35)), TX(762)})}); f5322(t_41569, TX(2776), t83067, made(SHAPE(183), {Value(1.0)})); }); double q2_41574 = (1.0 - std::exp(((-Jmax(0.0, (num(t_41569) - hit2_41561))) * 2.4)));
Value w_41575 = ({ const Value t83068[] = {Value(((num(t_41569) - hit2_41561) / 0.9))}; call(G.clamp38_5084, undefined, t83068, uint32_t(1)); });
return made(SHAPE(923), {made(SHAPE(929), {Value(dx_41570), Value(({ double t83069 = ((-0.09) * num(w_41575)); (t83069 * (1.0 - num(w_41575))); })), Value((dx_41570 / 0.4)), Value((dx_41570 / 0.4)), Value(0.0), Value(false), Value((less(t_41569, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t83072 = listed({({ const Value t83070 = d_41565; ({ const Value t83071[] = {t_41569}; invoke(t83070, NM(53), SITE(52679), t83071, uint32_t(1)); }); }), a2_41571, b_41572, r_41573}); ({ const Value t83073[] = {Value(function(w5699, "", 1, {P14_41559}, 2))}; invoke(t83072, NM(52), SITE(52680), t83073, uint32_t(1)); }); }), listed({Value(function(w5700, "", 1, {P14_41559, t_41569, Value(hit2_41561)}, 2))}), listed({Value(function(w5701, "", 1, {P14_41559, t_41569, Value(dx_41570), G16_41560, Value(hit2_41561), Value(q2_41574)}, 2))}), Value(function(w5704, "fx", 2, {Value(hit2_41561), t_41569}, 2))});
}
// passes 161379
Value f5736(Value G16_41676, double a2_41677, double b_41678, double c2_41679, double d_41680) { 
Value x02_41681 = get(G16_41676, NM(534), SITE(52836)); Value x12_41682 = get(G16_41676, NM(532), SITE(52837)); double go4_41683 = Jmin((num(get(G16_41676, NM(58), SITE(52838))) * 0.74), (2.35 * (b_41678 - a2_41677))); double top2_41684 = Jmin(({ Value t83335 = get(G16_41676, NM(428), SITE(52839)); (num(t83335) - (truthy(get(G16_41676, NM(1133), SITE(52840))) ? 0.3 : 0.2)); }), 1.72); double low9_41685 = Jmax(num(add(get(G16_41676, NM(528), SITE(52841)), Value(0.16))), 0.5); double m3_41686 = ((top2_41684 + low9_41685) / 2.0); Value tall2_41687 = (less(get(G16_41676, NM(428), SITE(52843)), Value(2.1), 1) ? Value(2.0) : add(get(G16_41676, NM(428), SITE(52842)), Value(0.3))); Value from3_41688 = add(x02_41681, Value((equal(get(G16_41676, NM(56), SITE(52846)), TX(1285)) ? (num(get(G16_41676, NM(58), SITE(52844))) * 0.29) : ((num(get(G16_41676, NM(58), SITE(52845))) - go4_41683) * 0.1)))); double back5_41689 = (num(x12_41682) - (go4_41683 * 0.98));
return made(SHAPE(939), {Value(top2_41684), Value(low9_41685), Value(function(w5737, "at", 1, {Value(b_41678), Value(a2_41677), from3_41688, Value(go4_41683), Value(top2_41684), G16_41676, x02_41681, x12_41682, tall2_41687, Value(m3_41686), Value(c2_41679), Value(d_41680), Value(back5_41689), Value(low9_41685)}, 0))});
}
// scene3 161465
Value f5749(Value x_41765, Value V3_41766, Value X_41767, Value w_41768, Value h4_41769, Value t_41770, Value look8_41771, Value G16_41753, double high4_41761, double wx_41760, Value host4_41763) { Globals& G = *now_; 
return ({ const Value t83410[] = {x_41765, V3_41766, X_41767, w_41768, h4_41769, made(SHAPE(957), {G16_41753, Value(high4_41761), Value(wx_41760), host4_41763, t_41770, look8_41771})}; call(G.room5_6905, undefined, t83410, uint32_t(6)); });
}
Value w5749(const Call& c) { (void)c; const Value G16_41753 = c.fn->held_()[0]; const double high4_41761 = num(c.fn->held_()[1]); const double wx_41760 = num(c.fn->held_()[2]); const Value host4_41763 = c.fn->held_()[3]; return Value(f5749(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G16_41753, high4_41761, wx_41760, host4_41763)); }
// engineOut 161728
Value f5801(Value c2_41978) { Globals& G = *now_; 
const Value t83835 = c2_41978; needObject(t83835); Value G16_41979 = get(t83835, NM(425), SITE(53142));
if (truthy(({ const Value t83836 = get(G16_41979, NM(2169), SITE(53143)); !truthy(t83836) ? t83836 : Value(!equal(get(G16_41979, NM(56), SITE(53144)), TX(1285))); }))) {
return f5804(c2_41978, TX(1110));
}
double y02_41980 = (equal(get(G16_41979, NM(56), SITE(53145)), TX(1285)) ? 0.7 : 0.24); Value clear2_41981 = add(get(G16_41979, NM(2181), SITE(53146)), Value(0.12)); const Value t83838 = ({ const Value t83837[] = {G16_41979}; call(G.arch3_5155, undefined, t83837, uint32_t(1)); }); needObject(t83838); Value d_41982 = get(t83838, NM(217), SITE(53147)); Value i_41983 = get(G16_41979, NM(110), SITE(53148));
return made(SHAPE(848), {TX(1110), listed({({ Value t83839 = get(G16_41979, NM(1916), SITE(53149)); add(t83839, Value((num(d_41982) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_41978, NM(909), SITE(53150)), TX(1110)})}), ({ Arr* t83840 = array(3); t83840->push(listed({Value(0.3), TX(4511), Value((-4.0))})); spread(t83840, ({ const Value t83841[] = {({ const Value t83842[] = {Value(0.0), Value(2.5)}; call(G.strokes2_4925, undefined, t83842, uint32_t(2)); }), TX(204)}; call(G.cue_4928, undefined, t83841, uint32_t(2)); })); t83840->push(listed({Value(2.97), TX(3939), Value(0.0), Value(0.5), Value(4.24)})); Value{t83840}; }), Value(function(w5802, "at", 1, {Value(y02_41980), clear2_41981, c2_41978, G16_41979, d_41982, i_41983}, 0))});
}
Value w5801(const Call& c) { (void)c;  return Value(f5801(c[0])); }
// function 161786
Value w5817(const Call& c) { (void)c;   const Value t_42040 = c.fn->held_()[0]; const double X_42036 = num(c.fn->held_()[1]); const Value y_42044 = c.fn->held_()[2]; const Value down5_42041 = c.fn->held_()[3]; const Value HITS_42039 = c.fn->held_()[4]; const double F6_42035 = num(c.fn->held_()[5]);  Value p_42045 = c[0]; 
if (less(t_42040, Value(1.7), 0)) {
(void)({ const Value t83936 = p_42045; ({ const Value t83937[] = {Value((X_42036 + 0.1)), y_42044, Value(function(w5818, "", 1, {}, 2)), Value((less(t_42040, Value(0.75), 1) ? ((-0.12) * num(down5_42041)) : ({ double t83942 = (0.035 * std::sin(((num(t_42040) - 0.16) * 60.0))); (t83942 * num(({ const Value t83938 = global(NM(14), SITE(53195)); ({ Arr* t83939 = array(1); spread(t83939, ({ const Value t83940 = HITS_42039; ({ const Value t83941[] = {Value(function(w5819, "", 1, {t_42040}, 2))}; invoke(t83940, NM(16), SITE(53196), t83941, uint32_t(1)); }); })); const Value t83939r = invoke(t83938, NM(288), SITE(53197), t83939->a, uint32_t(t83939->n)); keep(t83939); t83939r; }); }))); })))}; invoke(t83936, NM(431), SITE(53198), t83937, uint32_t(4)); }); });
} else {
{
(void)({ const Value t83943 = p_42045; ({ const Value t83944[] = {Value((X_42036 + 0.1)), Value((F6_42035 + 0.02)), Value(function(w5820, "", 1, {}, 2)), Value((-0.12))}; invoke(t83943, NM(431), SITE(53199), t83944, uint32_t(4)); }); });
(void)({ const Value t83945 = p_42045; ({ const Value t83946[] = {Value((X_42036 + 0.1)), y_42044, Value(function(w5821, "", 1, {}, 2))}; invoke(t83945, NM(431), SITE(53200), t83946, uint32_t(3)); }); });
}
}
return undefined;
}
// function 164437
Value w5902(const Call& c) { Globals& G = *now_; (void)c;   const Value x_42427 = c.fn->held_()[0]; const Value what_42425 = c.fn->held_()[1];  Value p_42430 = c[0]; 
return ({ const Value t84627[] = {p_42430, x_42427, Value(1.13), what_42425}; call(G.over20_5250, undefined, t84627, uint32_t(4)); });
}
// at 164598
Value w5949(const Call& c) { Globals& G = *now_; (void)c;   const double run9_42600 = num(c.fn->held_()[0]); const Value d_42595 = c.fn->held_()[1];  Value t_42601 = c[0]; 
return made(SHAPE(1025), {Value(1.0), Value(array()), made(SHAPE(1019), {(less(t_42601, Value(run9_42600), 0) ? ({ const Value t84897[] = {Value(({ Value t84898 = get(d_42595, NM(2052), SITE(53883)); (num(t84898) * Jmin(1.0, (num(t_42601) / run9_42600))); }))}; call(G.sec6_5266, undefined, t84897, uint32_t(1)); }) : (truthy(({ const Value t84900[] = {Value(Jmod((num(t_42601) - run9_42600), 0.5)), Value(0.34), Value(0.5)}; call(G.on11_5259, undefined, t84900, uint32_t(3)); })) ? TX(2) : ({ const Value t84899[] = {get(d_42595, NM(2052), SITE(53884))}; call(G.sec6_5266, undefined, t84899, uint32_t(1)); }))), Value((less(t_42601, Value(run9_42600), 1) ? 1.0 : 0.0))})});
}
// function 170379
Value w6001(const Call& c) { (void)c;     Value p2_42846 = c[0]; 
return ({ const Value t85458 = p2_42846; ({ const Value t85459[] = {Value((-0.7)), Value(0.0), Value(0.7), Value(0.3), ({ const Value t85460 = p2_42846; ({ const Value t85461[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4723)}), listed({Value(0.45), TX(4724)}), listed({Value(1.0), TX(4725)})}; invoke(t85460, NM(236), SITE(54331), t85461, uint32_t(7)); }); })}; invoke(t85458, NM(126), SITE(54332), t85459, uint32_t(5)); }); });
}
// live 170382
Value w6002(const Call& c) { (void)c;   const double held5_42841 = num(c.fn->held_()[0]);  Value p_42847 = c[0]; Value t_42848 = c[1]; Value q2_42849 = c[2]; 
(void)({ const Value t85462 = p_42847; ({ const Value t85463[] = {Value(4.45), Value(0.12), Value(function(w6003, "", 1, {}, 2)), Value((truthy(held5_42841) ? (-0.05) : 0.34))}; invoke(t85462, NM(431), SITE(54333), t85463, uint32_t(4)); }); });
(void)({ const Value t85464 = q2_42849; ({ const Value t85465[] = {p_42847, t_42848, TX(2960), Value(2.55), (truthy(held5_42841) ? made(SHAPE(1038), {TX(60), Value(1.0)}) : made(SHAPE(1039), {TX(629), TX(629), Value(1.0)}))}; invoke(t85464, NM(1977), SITE(54334), t85465, uint32_t(5)); }); });
return undefined;
}
// send 175626
Value w6093(const Call& c) { Globals& G = *now_; (void)c;     Value k_43164 = c[0]; Value v_43165 = c[1]; 
return ({ const Value t87355 = G.host3_5565; ({ const Value t87356[] = {TX(2732), made(SHAPE(1052), {k_43164, v_43165})}; invoke(t87355, NM(2318), SITE(56460), t87356, uint32_t(2)); }); });
}
// chief 24
Value w6112(const Call& c) { Globals& G = *now_; (void)c;      
return G.chief_194;
}
// evened 425
Value w6155(const Call& c) { (void)c;     Box* l_43281 = box(c[0]); 
{ double n3_43282 = 0.0;
for (; (n3_43282 < 2.0); (n3_43282 = (n3_43282 + 1.0))) {
{
Value a2_43283 = l_43281->v;
(void)(l_43281->v = Value(array()));
(void)({ const Value t87757 = a2_43283; ({ const Value t87758[] = {Value(function(w6156, "", 2, {a2_43283, Value(reinterpret_cast<uint64_t>(l_43281), 0)}, 2))}; invoke(t87757, NM(21), SITE(56889), t87758, uint32_t(1)); }); });
}
} }
return l_43281->v;
}
// max 1983
Value w6330(const Call& c) { (void)c;      
return Value(7000.0);
}
// back 5009
Value w6576(const Call& c) { Globals& G = *now_; (void)c;     Value p_45746 = c[0]; Value S37_45747 = c[1]; Value D9_45748 = c[2]; 
(void)({ const Value t93500 = p_45746; ({ const Value t93501[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5420), TX(5523), Value(1.4)}; invoke(t93500, NM(278), SITE(60615), t93501, uint32_t(5)); }); });
(void)({ const Value t93502 = p_45746; ({ const Value t93503[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(5958)}; invoke(t93502, NM(278), SITE(60616), t93503, uint32_t(3)); }); });
(void)({ const Value t93504 = p_45746; ({ const Value t93505[] = {Value(50.0), Value(3.0), Value(87.0), TX(5959)}; invoke(t93504, NM(231), SITE(60617), t93505, uint32_t(4)); }); });
(void)({ const Value t93506 = p_45746; ({ const Value t93507[] = {Value(50.0), Value(3.0), Value(85.6), TX(5960), TX(5220)}; invoke(t93506, NM(683), SITE(60618), t93507, uint32_t(5)); }); });
(void)({ const Value t93508 = p_45746; ({ const Value t93509[] = {S37_45747, Value(83.0), made(SHAPE(1111), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5961), TX(5961), TX(5962)}), TX(5229)})}; invoke(t93508, NM(2509), SITE(60619), t93509, uint32_t(3)); }); });
(void)({ const Value t93510 = p_45746; ({ const Value t93511[] = {S37_45747, get(S37_45747, NM(1097), SITE(60620)), get(S37_45747, NM(288), SITE(60621)), Value(84.2), Value(2.6), TX(5229)}; invoke(t93510, NM(901), SITE(60622), t93511, uint32_t(6)); }); });
(void)({ const Value t93512 = p_45746; ({ const Value t93513[] = {S37_45747, Value(60.0), Value(13.5), TX(5961), made(SHAPE(1112), {made(SHAPE(1085), {Value(0.72), Value(0.13), Value(0.5)}), TX(5963)})}; invoke(t93512, NM(2510), SITE(60623), t93513, uint32_t(5)); }); });
(void)({ const Value t93514 = p_45746; ({ const Value t93515[] = {add(TX(5436), get(S37_45747, NM(2511), SITE(60624))), Value(50.0), Value(32.0), Value(8.0), TX(5964)}; invoke(t93514, NM(596), SITE(60625), t93515, uint32_t(5)); }); });
(void)({ const Value t93516 = p_45746; ({ const Value t93517[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(5965), TX(5966)}; invoke(t93516, NM(269), SITE(60626), t93517, uint32_t(7)); }); });
for (Walk t93518(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t93520[] = {D9_45748}; call(G.two_122, undefined, t93520, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(3837)}), listed({Value((-109.0)), Value(27.0), TX(5132)}), listed({Value((-61.0)), Value(27.0), TX(5131)})})); t93518.next();) { const Value t93519 = listOf(t93518.now()); Value px3_45749 = element(t93519, 0.0); Value py2_45750 = element(t93519, 1.0); Value n3_45751 = element(t93519, 2.0);
(void)({ const Value t93521 = p_45746; ({ const Value t93522[] = {px3_45749, py2_45750, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1165), {Value(4.0), n3_45751, TX(5961), TX(5959), Value(1.2), (equal(n3_45751, TX(5132)) ? TX(5229) : null), Value(8.4), Value(0.56)})}; invoke(t93521, NM(1133), SITE(60627), t93522, uint32_t(6)); }); });
}
return undefined;
}
// live 5196
Value w6590(const Call& c) { (void)c; Value self = c.self;    Value p_45823 = c[0]; Value S37_45824 = c[1]; Value D9_45825 = c[2]; Value v_45826 = c[3]; 
(void)({ const Value t93819 = TX(6008); set(get(p_45823, NM(7), SITE(60815)), NM(25), t93819, SITE(60816)); t93819; });
{ double i_45827 = 0.0;
for (; (i_45827 < 40.0); (i_45827 = (i_45827 + 1.0))) {
if (truthy(({ const Value t93821 = v_45826; ({ const Value t93822[] = {Value(({ double t93823 = ((i_45827 + 0.5) / 40.0); (t93823 * num(get(S37_45824, NM(288), SITE(60817)))); }))}; invoke(t93821, NM(204), SITE(60818), t93822, uint32_t(1)); }); }))) {
{
Value u_45828 = ({ const Value t93824 = self; ({ const Value t93825[] = {Value((i_45827 / 40.0))}; invoke(t93824, NM(635), SITE(60819), t93825, uint32_t(1)); }); });
(void)({ const Value t93826 = get(p_45823, NM(7), SITE(60820)); ({ const Value t93827[] = {({ const Value t93828 = self; ({ const Value t93829[] = {Value((i_45827 / 40.0))}; invoke(t93828, NM(83), SITE(60821), t93829, uint32_t(1)); }); }), add(Value(10.0), u_45828), Value(3.4), Value((36.0 - num(u_45828)))}; invoke(t93826, NM(44), SITE(60822), t93827, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t93830 = p_45823; ({ const Value t93831[] = {get(v_45826, NM(35), SITE(60823)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t93832 = v_45826; ({ const Value t93833[] = {TX(6008), TX(6009)}; invoke(t93832, NM(239), SITE(60824), t93833, uint32_t(2)); }); }), TX(6010), made(SHAPE(1115), {Value(20.0)})}; invoke(t93830, NM(2516), SITE(60825), t93831, uint32_t(7)); }); });
(void)({ const Value t93834 = p_45823; ({ const Value t93835[] = {get(v_45826, NM(899), SITE(60826)), Value(4.0), Value((-32.0)), Value(24.0), TX(6008), TX(6010), made(SHAPE(1116), {Value(3.0), Value(50.0)})}; invoke(t93834, NM(2516), SITE(60827), t93835, uint32_t(7)); }); });
return undefined;
}
// back 5846
Value w6646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46118 = c[0]; Value S37_46119 = c[1]; Value D9_46120 = c[2]; 
(void)({ const Value t94728 = p_46118; ({ const Value t94729[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(1710), TX(5523), Value(1.2)}; invoke(t94728, NM(82), SITE(61388), t94729, uint32_t(8)); }); });
for (Walk t94730(listed({Value((-1.0)), Value(1.0)})); t94730.next();) { Value m3_46124 = t94730.now();
{
(void)({ const Value t94731 = p_46118; ({ const Value t94732[] = {Value((num(m3_46124) * 78.0)), Value(0.0), Value(81.0), TX(5523)}; invoke(t94731, NM(231), SITE(61389), t94732, uint32_t(4)); }); });
(void)({ const Value t94733 = p_46118; ({ const Value t94734[] = {Value((num(m3_46124) * 78.0)), Value(0.0), Value(79.6), ({ const Value t94735 = p_46118; ({ const Value t94736[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5192), TX(5624), TX(6176)}; invoke(t94735, NM(1062), SITE(61390), t94736, uint32_t(7)); }); })}; invoke(t94733, NM(231), SITE(61391), t94734, uint32_t(4)); }); });
(void)({ const Value t94737 = p_46118; ({ const Value t94738[] = {Value((num(m3_46124) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(6177)}; invoke(t94737, NM(47), SITE(61392), t94738, uint32_t(5)); }); });
(void)({ const Value t94739 = p_46118; ({ const Value t94740[] = {Value((num(m3_46124) * 78.0)), Value(0.0), Value(69.0), TX(5158)}; invoke(t94739, NM(231), SITE(61393), t94740, uint32_t(4)); }); });
(void)({ const Value t94741 = p_46118; ({ const Value t94742[] = {Value((num(m3_46124) * 78.0)), Value(0.0), Value(67.0), TX(6178), TX(5157)}; invoke(t94741, NM(683), SITE(61394), t94742, uint32_t(5)); }); });
}
}
(void)({ const Value t94743 = p_46118; ({ const Value t94744[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(5158), TX(6179), Value(1.2)}; invoke(t94743, NM(82), SITE(61395), t94744, uint32_t(8)); }); });
(void)({ const Value t94745 = p_46118; ({ const Value t94746[] = {S37_46119, Value(65.0), made(SHAPE(1153), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6180), TX(6180), Value(0.0)}), TX(6174)})}; invoke(t94745, NM(2509), SITE(61396), t94746, uint32_t(3)); }); });
(void)({ const Value t94747 = p_46118; ({ const Value t94748[] = {S37_46119, get(S37_46119, NM(1097), SITE(61397)), get(S37_46119, NM(288), SITE(61398)), Value(64.0), Value(5.0), TX(6174)}; invoke(t94747, NM(901), SITE(61399), t94748, uint32_t(6)); }); });
(void)({ const Value t94749 = p_46118; ({ const Value t94750[] = {S37_46119, Value(44.0), Value(13.0), TX(6180), made(SHAPE(1112), {G.TALL_126, TX(6181)})}; invoke(t94749, NM(2510), SITE(61400), t94750, uint32_t(5)); }); });
(void)({ const Value t94751 = p_46118; ({ const Value t94752[] = {add(TX(5290), get(S37_46119, NM(2511), SITE(61401))), Value((-78.0)), Value(26.0), Value(7.6), TX(6182)}; invoke(t94751, NM(596), SITE(61402), t94752, uint32_t(5)); }); });
double top2_46121 = ({ Value t94753 = get(get(D9_46120, NM(930), SITE(61403)), NM(2311), SITE(61404)); (num(t94753) * num(get(G.U_21, NM(135), SITE(61405)))); }); Value st4_46122 = ({ const Value t94756 = ({ const Value t94754 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t94755[] = {Value(function(w6647, "", 1, {Value(top2_46121)}, 2))}; invoke(t94754, NM(355), SITE(61406), t94755, uint32_t(1)); }); }); truthy(t94756) ? t94756 : Value(200.0); }); Value V3_46123 = made(SHAPE(1178), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top2_46121 / num(st4_46122))) * num(st4_46122))), st4_46122, Value(1.0), Value(1000000000.0)});
(void)({ const Value t94757 = V3_46123; set(self, NM(2206), t94757, SITE(61407)); t94757; });
(void)({ const Value t94758 = p_46118; ({ const Value t94759[] = {V3_46123, Value(65.0), made(SHAPE(1167), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6180), TX(6180), Value(0.0)})})}; invoke(t94758, NM(2509), SITE(61408), t94759, uint32_t(3)); }); });
(void)({ const Value t94760 = p_46118; ({ const Value t94761[] = {V3_46123, Value(45.0), Value(12.0), TX(6180), made(SHAPE(1125), {G.TALL_126})}; invoke(t94760, NM(2510), SITE(61409), t94761, uint32_t(5)); }); });
(void)({ const Value t94762 = p_46118; ({ const Value t94763[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(5158), TX(6183)}; invoke(t94762, NM(82), SITE(61410), t94763, uint32_t(7)); }); });
return undefined;
}
// pos 6317
Value w6706(const Call& c) { (void)c; Value self = c.self;    Value S37_46348 = c[0]; Value r_46349 = c[1]; Value now4_46350 = c[2]; 
const Value t95434 = listOf(({ const Value t95432 = self; ({ const Value t95433[] = {S37_46348, r_46349, now4_46350}; invoke(t95432, NM(633), SITE(61872), t95433, uint32_t(3)); }); })); Value a2_46351 = element(t95434, 0.0); Value x_46352 = element(t95434, 1.0);
return ((std::fabs(num(a2_46351)) > 0.95) ? null : listed({x_46352, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// dim12 6559
Value w6728(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_46467 = c.fn->held_()[0]; const Value x_46455 = c.fn->held_()[1];  Value f3_46495 = c[0]; 
if (less(f3_46495, Value(0.995), 1)) {
return undefined;
}
double m3_46496 = num(({ const Value t95878 = global(NM(14), SITE(62309)); ({ Arr* t95879 = array(2); spread(t95879, get(A3_46467, NM(490), SITE(62310))); t95879->push(Value(0.01)); const Value t95879r = invoke(t95878, NM(288), SITE(62311), t95879->a, uint32_t(t95879->n)); keep(t95879); t95879r; }); }));
(void)({ const Value t95880 = TX(6315); set(x_46455, NM(220), t95880, SITE(62312)); t95880; });
(void)({ const Value t95886 = glue({TX(85), ({ const Value t95883 = ({ const Value t95881 = get(A3_46467, NM(490), SITE(62313)); ({ const Value t95882[] = {Value(function(w6729, "", 1, {Value(m3_46496)}, 2))}; invoke(t95881, NM(16), SITE(62314), t95882, uint32_t(1)); }); }); invoke(t95883, NM(17), SITE(62315), nullptr, uint32_t(0)); }), TX(1), ({ const Value t95884 = Value((1.0 - num(f3_46495))); ({ const Value t95885[] = {Value(3.0)}; invoke(t95884, NM(174), SITE(62316), t95885, uint32_t(1)); }); }), TX(21)}); set(x_46455, NM(25), t95886, SITE(62317)); t95886; });
(void)({ const Value t95887 = x_46455; ({ const Value t95888[] = {Value(0.0), Value(0.0), get(get(self, NM(77), SITE(62318)), NM(4), SITE(62319)), get(get(self, NM(77), SITE(62320)), NM(182), SITE(62321))}; invoke(t95887, NM(44), SITE(62322), t95888, uint32_t(4)); }); });
(void)({ const Value t95889 = TX(97); set(x_46455, NM(220), t95889, SITE(62323)); t95889; });
return undefined;
}
// tx 6956
Value w6776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46696 = c[0]; Value x_46697 = c[1]; Value y_46698 = c[2]; Value h4_46699 = c[3]; Value c2_46700 = c[4]; Value t96247 = c[5]; if (t96247.undef()) t96247 = TX(11); Value al_46701 = t96247; Value t96248 = c[6]; if (t96248.undef()) t96248 = Value(600.0); Value w_46702 = t96248; Value t96249 = c[7]; if (t96249.undef()) t96249 = Value(1.0); Value sx_46703 = t96249; 
if (({ double t96250 = (num(h4_46699) * num(get(self, NM(2552), SITE(62687)))); (t96250 < (G.LEAST2_159 * 0.98)); })) {
return Value(0.0);
}
Value q2_46704 = get(self, NM(7), SITE(62688)); double f3_46705 = (1.0 / 32.0);
(void)({ const Value t96251 = q2_46704; invoke(t96251, NM(31), SITE(62689), nullptr, uint32_t(0)); });
(void)({ const Value t96252 = q2_46704; ({ const Value t96253[] = {x_46697, y_46698}; invoke(t96252, NM(180), SITE(62690), t96253, uint32_t(2)); }); });
(void)({ const Value t96254 = q2_46704; ({ const Value t96255[] = {Value((((num(h4_46699) / 0.7) * f3_46705) * num(sx_46703))), Value(((num(h4_46699) / 0.7) * f3_46705))}; invoke(t96254, NM(155), SITE(62691), t96255, uint32_t(2)); }); });
(void)({ const Value t96256 = glue({w_46702, TX(6343)}); set(q2_46704, NM(24), t96256, SITE(62692)); t96256; });
(void)({ const Value t96257 = al_46701; set(q2_46704, NM(28), t96257, SITE(62693)); t96257; });
(void)({ const Value t96258 = TX(2431); set(q2_46704, NM(1739), t96258, SITE(62694)); t96258; });
(void)({ const Value t96259 = c2_46700; set(q2_46704, NM(25), t96259, SITE(62695)); t96259; });
(void)({ const Value t96260 = q2_46704; ({ const Value t96261[] = {s2_46696, Value(0.0), Value((0.35 * 32.0))}; invoke(t96260, NM(29), SITE(62696), t96261, uint32_t(3)); }); });
(void)({ const Value t96262 = q2_46704; invoke(t96262, NM(38), SITE(62697), nullptr, uint32_t(0)); });
return Value(1.0);
}
// function 9165
Value w7018(const Call& c) { (void)c;   const Value q2_47915 = c.fn->held_()[0]; const double k_47914 = num(c.fn->held_()[1]);  Value v_47916 = c[0]; Value i_47917 = c[1]; 
double a2_47918 = ((num(element(q2_47915, i_47917)) / 255.0) * 0.8); double b_47919 = ((num(v_47916) * 1.18) * 0.8);
return Value(Jmin(1.0, (((a2_47918 + ((b_47919 - a2_47918) * k_47914)) + 0.035) / 0.8)));
}
// function 11649
Value w7154(const Call& c) { (void)c;   const Value c2_48400 = c.fn->held_()[0]; const Value X_48401 = c.fn->held_()[1]; const Value Y_48402 = c.fn->held_()[2]; const Value x_48395 = c.fn->held_()[3]; const Value m3_48397 = c.fn->held_()[4]; const Value dir_48399 = c.fn->held_()[5]; const Value y_48396 = c.fn->held_()[6];  const Value t99764 = listOf(c[0]); Value a2_48416 = element(t99764, 0.0); Value b_48417 = element(t99764, 1.0); Value i_48418 = c[1]; 
return ({ const Value t99765 = c2_48400; const Value t99766 = element(t99765, (truthy(i_48418) ? TX(102) : TX(103))); ({ const Value t99767[] = {f7149(a2_48416, x_48395, m3_48397, dir_48399), Value(f7150(b_48417, y_48396, m3_48397))}; call(t99766, t99765, t99767, uint32_t(2)); }); });
}
// wAt 11925
Value f7169(double b_48597, double H6_48594) { Globals& G = *now_; 
return ({ const Value t100380[] = {Value(4.2), Value(2.5), Value((b_48597 / H6_48594))}; call(G.mix3_223, undefined, t100380, uint32_t(3)); });
}
// function 11960
Value w7176(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_48631 = c.fn->held_()[0]; const Value b_48632 = c.fn->held_()[1]; const Value go4_48625 = c.fn->held_()[2];  Value q2_48635 = c[0]; 
return ({ const Value t100411[] = {element(a2_48631, q2_48635), element(b_48632, q2_48635), go4_48625}; call(G.mix3_223, undefined, t100411, uint32_t(3)); });
}
// draw 12444
Value w7220(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48882 = c[0]; Value r_48883 = c[1]; Value s2_48884 = c[2]; 
(void)({ const Value t100997 = P14_48882; ({ const Value t100998[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_481}; invoke(t100997, NM(82), SITE(66524), t100998, uint32_t(5)); }); });
(void)({ const Value t100999 = P14_48882; ({ const Value t101000[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t101001 = P14_48882; ({ const Value t101002[] = {G.SLATE2_487}; invoke(t101001, NM(249), SITE(66525), t101002, uint32_t(1)); }); })}; invoke(t100999, NM(245), SITE(66526), t101000, uint32_t(2)); }); });
(void)({ const Value t101003[] = {P14_48882, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_48884}; call(G.win_491, undefined, t101003, uint32_t(8)); });
(void)({ const Value t101004[] = {P14_48882, Value(42.0), Value(8.0), Value(9.0), G.SAND_481, G.SLATE2_487, add(s2_48884, Value(1.0))}; call(G.apse_494, undefined, t101004, uint32_t(7)); });
(void)({ const Value t101005 = P14_48882; ({ const Value t101006[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_481}; invoke(t101005, NM(82), SITE(66527), t101006, uint32_t(5)); }); });
for (Walk t101007(listed({Value(12.0), Value(21.0)})); t101007.next();) { Value b_48885 = t101007.now();
(void)({ const Value t101008 = P14_48882; ({ const Value t101009[] = {listed({listed({listed({Value(0.0), b_48885}), listed({Value(17.0), b_48885})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P14_48882, NM(235), SITE(66528))))))}; invoke(t101008, NM(246), SITE(66529), t101009, uint32_t(3)); }); });
}
(void)({ const Value t101010 = P14_48882; ({ const Value t101011[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_48884, made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t101010, NM(254), SITE(66530), t101011, uint32_t(10)); }); });
(void)({ const Value t101012 = P14_48882; ({ const Value t101013[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_48884, Value(2.0)), made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t101012, NM(254), SITE(66531), t101013, uint32_t(10)); }); });
(void)({ const Value t101014 = P14_48882; ({ const Value t101015[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t101014, NM(82), SITE(66532), t101015, uint32_t(5)); }); });
(void)({ const Value t101016 = P14_48882; ({ const Value t101017[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t101018 = P14_48882; ({ const Value t101019[] = {G.SLATE2_487}; invoke(t101018, NM(249), SITE(66533), t101019, uint32_t(1)); }); })}; invoke(t101016, NM(245), SITE(66534), t101017, uint32_t(2)); }); });
(void)({ const Value t101020 = P14_48882; ({ const Value t101021[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_481}; invoke(t101020, NM(82), SITE(66535), t101021, uint32_t(5)); }); });
(void)({ const Value t101022[] = {P14_48882, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_487, Value(0.3)}; call(G.tri_490, undefined, t101022, uint32_t(7)); });
(void)({ const Value t101023[] = {P14_48882, Value(8.5), Value(46.6)}; call(G.cross_492, undefined, t101023, uint32_t(3)); });
return undefined;
}
// paintChurch 12513
Value w7224(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48899 = c[0]; Value kind3_48900 = c[1]; Value G16_48901 = c[2]; Value r_48902 = c[3]; Value seed2_48903 = c[4]; 
return ({ const Value t101079 = P14_48899; ({ const Value t101080[] = {Value(Jmax(0.0, ((num(G16_48901) - num(get(element(G.CHURCH_498, kind3_48900), NM(4), SITE(66560)))) / 2.0))), Value(function(w7225, "", 0, {kind3_48900, P14_48899, r_48902, seed2_48903}, 2))}; invoke(t101079, NM(242), SITE(66561), t101080, uint32_t(2)); }); });
}
// H6 13604
Value f7311(Value Q2_49412, Value K_49385, Value i_49386) { 
return ({ const Value t102322 = get(K_49385, NM(78), SITE(67403)); ({ const Value t102323[] = {Q2_49412, Value((num(get(i_49386, NM(108), SITE(67404))) - 3.0))}; invoke(t102322, NM(53), SITE(67405), t102323, uint32_t(2)); }); });
}
Value w7311(const Call& c) { (void)c; const Value K_49385 = c.fn->held_()[0]; const Value i_49386 = c.fn->held_()[1]; return Value(f7311(c[0], K_49385, i_49386)); }
// side7 15204
Value f7402(double d_50084, Value l_50078, Value a2_50073, Value w_50074) { 
return ({ const Value t104495 = l_50078; ({ const Value t104496[] = {Value(function(w7403, "", 1, {a2_50073, Value(d_50084), w_50074}, 2))}; invoke(t104495, NM(16), SITE(69038), t104496, uint32_t(1)); }); });
}
// tollcastle 16137
Value w7462(const Call& c) { Globals& G = *now_; (void)c;     Value K_50648 = c[0]; Value i_50649 = c[1]; Value T4_50650 = c[2]; 
Value R3_50651 = ({ const Value t106155[] = {K_50648}; call(G.river2_571, undefined, t106155, uint32_t(1)); });
if (!truthy(R3_50651)) {
return undefined;
}
Value P14_50652 = ({ Value t106161 = ({ Obj* t106156 = object(2); copyInto(t106156, T4_50650); t106156->put(NM(8), ({ const Value t106157 = K_50648; ({ const Value t106158[] = {get(R3_50651, NM(422), SITE(70019)), get(i_50649, NM(108), SITE(70020))}; invoke(t106157, NM(297), SITE(70021), t106158, uint32_t(2)); }); })); Value{t106156}; }); f126(K_50648, t106161, made(SHAPE(183), {Value((less(({ const Value t106159 = T4_50650; ({ const Value t106160[] = {Value(1.0)}; invoke(t106159, NM(126), SITE(70022), t106160, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_50653 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t106162 = P14_50652; ({ const Value t106163[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t106162, NM(245), SITE(70023), t106163, uint32_t(2)); }); });
(void)({ const Value t106164 = P14_50652; ({ const Value t106165[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_50653}; invoke(t106164, NM(245), SITE(70024), t106165, uint32_t(2)); }); });
(void)({ const Value t106166 = P14_50652; ({ const Value t106167[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t106168 = P14_50652; ({ const Value t106169[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t106168, NM(249), SITE(70025), t106169, uint32_t(1)); }); })}; invoke(t106166, NM(245), SITE(70026), t106167, uint32_t(2)); }); });
for (Walk t106170(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t106170.next();) { Value a2_50654 = t106170.now();
{
(void)({ const Value t106171 = P14_50652; ({ const Value t106172[] = {a2_50654, Value(11.0), Value(3.4), Value(5.0), w_50653}; invoke(t106171, NM(82), SITE(70027), t106172, uint32_t(5)); }); });
(void)({ const Value t106173 = P14_50652; ({ const Value t106174[] = {listed({listed({Value((num(a2_50654) - 0.4)), Value(16.0)}), listed({add(a2_50654, Value(1.7)), Value(20.4)}), listed({add(a2_50654, Value(3.8)), Value(16.0)})}), ({ const Value t106175 = P14_50652; ({ const Value t106176[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t106175, NM(249), SITE(70028), t106176, uint32_t(1)); }); })}; invoke(t106173, NM(245), SITE(70029), t106174, uint32_t(2)); }); });
}
}
(void)({ const Value t106177 = P14_50652; ({ const Value t106178[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_50653}; invoke(t106177, NM(82), SITE(70030), t106178, uint32_t(5)); }); });
(void)({ const Value t106179 = P14_50652; ({ const Value t106180[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t106181 = P14_50652; ({ const Value t106182[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t106181, NM(249), SITE(70031), t106182, uint32_t(1)); }); })}; invoke(t106179, NM(245), SITE(70032), t106180, uint32_t(2)); }); });
(void)({ const Value t106183 = P14_50652; ({ const Value t106184[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_50649, NM(106), SITE(70033)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t106183, NM(254), SITE(70034), t106184, uint32_t(10)); }); });
(void)({ const Value t106185 = P14_50652; ({ const Value t106186[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_50649, NM(106), SITE(70035)), Value(1.0))}; invoke(t106185, NM(254), SITE(70036), t106186, uint32_t(9)); }); });
(void)({ const Value t106187 = P14_50652; ({ const Value t106188[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t106187, NM(252), SITE(70037), t106188, uint32_t(3)); }); });
(void)({ const Value t106189 = P14_50652; ({ const Value t106190[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t106189, NM(252), SITE(70038), t106190, uint32_t(3)); }); });
(void)({ const Value t106191 = P14_50652; ({ const Value t106192[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P14_50652, NM(239), SITE(70039)), Value(0.8)}; invoke(t106191, NM(246), SITE(70040), t106192, uint32_t(3)); }); });
(void)({ const Value t106193[] = {K_50648, P14_50652, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror_405, undefined, t106193, uint32_t(5)); });
return undefined;
}
// species 17578
Value w7586(const Call& c) { (void)c;     Value r_51304 = c[0]; 
return (less(r_51304, Value(0.62), 0) ? listed({TX(105), Value(11.0), Value(21.0)}) : (less(r_51304, Value(0.82), 0) ? listed({TX(107), Value(10.0), Value(17.0)}) : (less(r_51304, Value(0.94), 0) ? listed({TX(82), Value(8.0), Value(14.0)}) : listed({TX(88), Value(1.5), Value(3.0)}))));
}
// function 20802
Value w7738(const Call& c) { Globals& G = *now_; (void)c;     Value n3_51991 = c[0]; Value i_51992 = c[1]; 
(void)({ const Value t109391 = i_51992; put(G.number_741, n3_51991, t109391); t109391; });
return undefined;
}
// claim 22552
Value w7910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52822 = c[0]; Value t_52823 = c[1]; Value me_52824 = c[2]; Value W8_52825 = c[3]; 
Value l_52826 = ({ const Value t111498 = self; ({ const Value t111499[] = {o_52822, t_52823, me_52824, W8_52825}; invoke(t111498, NM(74), SITE(74187), t111499, uint32_t(4)); }); }); Value E2_52827 = ({ const Value t111500 = self; ({ const Value t111501[] = {o_52822, W8_52825}; invoke(t111500, NM(1305), SITE(74188), t111501, uint32_t(2)); }); }); Value wrong_52828 = ({ const Value t111502 = l_52826; ({ const Value t111503[] = {Value(function(w7911, "", 1, {o_52822, E2_52827, self}, 2))}; invoke(t111502, NM(52), SITE(74189), t111503, uint32_t(1)); }); });
for (Walk t111504(wrong_52828); t111504.next();) { Value e_52830 = t111504.now();
{
Value rest5_52831 = ({ const Value t111505 = l_52826; ({ const Value t111506[] = {Value(function(w7912, "", 1, {e_52830}, 2))}; invoke(t111505, NM(52), SITE(74190), t111506, uint32_t(1)); }); }); Value r_52832 = ({ const Value t111507 = self; ({ const Value t111508[] = {o_52822, t_52823, me_52824, W8_52825, rest5_52831}; invoke(t111507, NM(355), SITE(74191), t111508, uint32_t(5)); }); });
if (truthy(({ const Value t111510 = ({ const bool t111509 = !truthy(r_52832); t111509 ? Value(t111509) : get(r_52832, NM(2761), SITE(74192)); }); truthy(t111510) ? t111510 : Value(less(get(r_52832, NM(856), SITE(74193)), Value(0.0), 1)); }))) {
continue;
}
Value q2_52833 = get(e_52830, NM(554), SITE(74194)); Value h4_52834 = ({ const Value t111511[] = {o_52822}; call(G.halfOf_800, undefined, t111511, uint32_t(1)); }); Value L3_52835 = ({ const Value t111512 = self; ({ const Value t111513[] = {q2_52833, W8_52825, o_52822}; invoke(t111512, NM(979), SITE(74195), t111513, uint32_t(3)); }); }); Value u_52836 = ({ Value t111515; t111515 = ({ const Value t111516 = self; const Value t111517 = get(t111516, NM(2439), SITE(74196)); if (t111517.none()) goto L111514; ({ const Value t111518[] = {q2_52833}; call(t111517, t111516, t111518, uint32_t(1)); }); }); L111514: t111515; });
if (truthy(u_52836)) {
(void)({ const Value t111519 = L3_52835; ({ const Value t111520[] = {u_52836}; invoke(t111519, NM(2), SITE(74197), t111520, uint32_t(1)); }); });
}
Value m3_52837 = Value(function(w7913, "m3", 1, {r_52832, o_52822, h4_52834, self}, 2)); Value way3_52839 = ({ const Value t111521 = self; ({ const Value t111522[] = {q2_52833, Value(function(w7915, "", 0, {q2_52833, e_52830, m3_52837, W8_52825, h4_52834, L3_52835, o_52822, self}, 2))}; invoke(t111521, NM(388), SITE(74198), t111522, uint32_t(2)); }); });
if (truthy(({ const Value t111523 = way3_52839; !truthy(t111523) ? t111523 : Value(!less(get(way3_52839, NM(856), SITE(74199)), Value(0.0), 1)); }))) {
return ({ Obj* t111524 = object(4); copyInto(t111524, r_52832); t111524->put(NM(317), q2_52833); t111524->put(NM(504), get(way3_52839, NM(108), SITE(74200))); t111524->put(NM(80), way3_52839); Value{t111524}; });
}
}
}
return null;
}
// free 24313
Value w8023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53611 = c[0]; 
Value r_53612 = ({ const Value t114180 = self; ({ const Value t114181[] = {o_53611, Value(1.0), G.F2_829}; invoke(t114180, NM(91), SITE(77253), t114181, uint32_t(3)); }); });
return Value((less(get(r_53612, NM(359), SITE(77254)), Value(4.0), 1) && ({ Value t114183 = get(r_53612, NM(533), SITE(77255)); less(t114183, Value((6.0 + (Jmax(0.0, ({ Value t114182 = get(r_53612, NM(2795), SITE(77256)); (num(t114182) - num(get(o_53611, NM(167), SITE(77257)))); })) * 3.0))), 1); })));
}
// bend 26135
Value w8180(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_53947 = c[0]; Value ay2_53948 = c[1]; Value bx2_53949 = c[2]; Value by3_53950 = c[3]; Value la_53951 = c[4]; Value lb_53952 = c[5]; Value sg_53953 = c[6]; 
double dx_53954 = (num(bx2_53949) - num(ax2_53947)); double dy_53955 = (num(by3_53950) - num(ay2_53948)); Value d_53956 = ({ const Value t114933 = ({ const Value t114932[] = {Value(dx_53954), Value(dy_53955)}; call(G.hypot3_875, undefined, t114932, uint32_t(2)); }); truthy(t114933) ? t114933 : Value(0.000001); });
double m3_53957 = (num(add(la_53951, lb_53952)) * 0.9995);
if (less(d_53956, Value(m3_53957), 1)) {
(void)(d_53956 = Value(m3_53957));
}
Value a2_53958 = ({ const Value t114934[] = {Value(({ double t114938 = ({ double t114937 = ({ double t114935 = (num(la_53951) * num(la_53951)); (t114935 - (num(lb_53952) * num(lb_53952))); }); (t114937 + ({ Value t114936 = d_53956; (num(t114936) * num(d_53956)); })); }); (t114938 / (2.0 * num(d_53956))); })), Value((-num(la_53951))), la_53951}; call(G.clamp4_222, undefined, t114934, uint32_t(3)); }); Value h4_53959 = ({ const Value t114939[] = {({ const Value t114940[] = {Value(0.0), Value(({ double t114941 = (num(la_53951) * num(la_53951)); (t114941 - (num(a2_53958) * num(a2_53958))); }))}; call(G.max3_871, undefined, t114940, uint32_t(2)); })}; call(G.sqrt3_873, undefined, t114939, uint32_t(1)); }); Value l_53960 = ({ const Value t114943 = ({ const Value t114942[] = {Value(dx_53954), Value(dy_53955)}; call(G.hypot3_875, undefined, t114942, uint32_t(2)); }); truthy(t114943) ? t114943 : Value(0.000001); });
(void)(dx_53954 = (dx_53954 / num(l_53960)));
(void)(dy_53955 = (dy_53955 / num(l_53960)));
return listed({Value(({ Value t114944 = add(ax2_53947, Value((dx_53954 * num(a2_53958)))); (num(t114944) - ((dy_53955 * num(h4_53959)) * num(sg_53953))); })), ({ Value t114945 = add(ay2_53948, Value((dy_53955 * num(a2_53958)))); add(t114945, Value(((dx_53954 * num(h4_53959)) * num(sg_53953)))); })});
}
// iguana 28665
Value w8214(const Call& c) { (void)c;      
return Value(0.24);
}
// railOff 29082
Value w8233(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54178 = c[0]; Value side7_54179 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t115294[] = {q2_54178, side7_54179}; call(G.paved_982, undefined, t115294, uint32_t(2)); })))));
}
// kerb 29224
Value w8257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54297 = c[0]; Value side7_54298 = c[1]; 
Value w_54299 = get(self, NM(4), SITE(78072)); Value c2_54300 = ({ const Value t115490 = w_54299; ({ const Value t115491[] = {X_54297}; invoke(t115490, NM(87), SITE(78073), t115491, uint32_t(1)); }); });
if (truthy(({ const Value t115495 = ({ const Value t115494 = ({ const Value t115493 = ({ const Value t115492 = get(w_54299, NM(92), SITE(78074)); truthy(t115492) ? t115492 : get(self, NM(325), SITE(78075)); }); truthy(t115493) ? t115493 : Value(!truthy(get(get(c2_54300, NM(90), SITE(78076)), NM(99), SITE(78077)))); }); truthy(t115494) ? t115494 : Value(((num(X_54297) - num(get(c2_54300, NM(98), SITE(78078)))) < 420.0)); }); truthy(t115495) ? t115495 : Value(((num(get(c2_54300, NM(75), SITE(78079))) - num(X_54297)) < 420.0)); }))) {
return Value(false);
}
Value q2_54301 = ({ const Value t115496 = w_54299; ({ const Value t115497[] = {X_54297}; invoke(t115496, NM(116), SITE(78080), t115497, uint32_t(1)); }); });
if (less(get(q2_54301, NM(505), SITE(78081)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t115498(({ const Value t115499 = w_54299; ({ const Value t115500[] = {Value((num(X_54297) - 300.0)), add(X_54297, Value(300.0))}; invoke(t115499, NM(74), SITE(78082), t115500, uint32_t(2)); }); })); t115498.next();) { Value i_54302 = t115498.now();
if (((((equal(get(i_54302, NM(56), SITE(78083)), TX(196)) && (std::fabs((num(get(i_54302, NM(77), SITE(78084))) - num(X_54297))) < 55.0)) || ((equal(get(i_54302, NM(56), SITE(78085)), TX(40)) || equal(get(i_54302, NM(56), SITE(78086)), TX(41))) && ({ double t115501 = std::fabs((num(get(i_54302, NM(77), SITE(78087))) - num(X_54297))); less(Value(t115501), add(get(G.STOP_674, NM(100), SITE(78088)), Value(45.0)), 0); }))) || (((equal(get(i_54302, NM(56), SITE(78089)), TX(56)) || equal(get(i_54302, NM(56), SITE(78090)), TX(47))) && less(X_54297, Value((num(get(i_54302, NM(77), SITE(78091))) - 40.0)), 1)) && less(X_54297, add(get(i_54302, NM(75), SITE(78092)), Value(40.0)), 0))) || (((equal(get(i_54302, NM(56), SITE(78093)), TX(172)) && less(get(i_54302, NM(108), SITE(78094)), Value(62.0), 0)) && less(side7_54298, Value(0.0), 0)) && (std::fabs((num(get(i_54302, NM(77), SITE(78095))) - num(X_54297))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// function 30567
Value w8386(const Call& c) { (void)c;   Box* x_54709 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t116829 = listOf(c[0]); Value s2_54713 = element(t116829, 0.0); 
return Value(less(s2_54713, x_54709->v, 0));
}
// oddPet 31354
Value w8443(const Call& c) { (void)c;     Value kind3_54948 = c[0]; Value t117764 = c[1]; if (t117764.undef()) t117764 = Value(object()); Value o_54949 = t117764; 
return Value(function(w8444, "", 1, {o_54949, kind3_54948}, 0));
}
// function 35341
static Sleeper g8484(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55053 = c[0]; 
Value a2_55054 = ({ const Value t118164 = S37_55053; ({ const Value t118165[] = {TX(684), ({ const Value t118166 = S37_55053; ({ const Value t118167[] = {TX(12), TX(9)}; invoke(t118166, NM(919), SITE(80323), t118167, uint32_t(2)); }); })}; invoke(t118164, NM(920), SITE(80324), t118165, uint32_t(2)); }); });
if (truthy(({ const Value t118168 = S37_55053; ({ const Value t118169[] = {Value(0.5)}; invoke(t118168, NM(221), SITE(80325), t118169, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t118170 = a2_55054; ({ const Value t118171[] = {get(S37_55053, NM(7), SITE(80326))}; invoke(t118170, NM(918), SITE(80327), t118171, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t118172[] = {S37_55053, a2_55054, ({ const Value t118173 = S37_55053; ({ const Value t118174[] = {Value(3.0), Value(9.0)}; invoke(t118173, NM(115), SITE(80328), t118174, uint32_t(2)); }); })}; call(G.idle_6078, undefined, t118172, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t118175 = a2_55054; ({ const Value t118176[] = {Value((equal(get(a2_55054, NM(100), SITE(80329)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t118175, NM(924), SITE(80330), t118176, uint32_t(1)); }); })});
co_return undefined;
}
Value w8484(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8484(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35499
static Sleeper g8497(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55092 = c[0]; 
Value o_55093 = ({ const Value t118450 = S37_55092; ({ const Value t118451[] = {TX(684), ({ const Value t118452 = S37_55092; ({ const Value t118453[] = {TX(12), TX(9)}; invoke(t118452, NM(919), SITE(80533), t118453, uint32_t(2)); }); })}; invoke(t118450, NM(920), SITE(80534), t118451, uint32_t(2)); }); }); Value k_55094 = ({ const Value t118454[] = {S37_55092}; call(G.breed_1130, undefined, t118454, uint32_t(1)); }); Value d_55095 = ({ const Value t118455 = S37_55092; ({ const Value t118456[] = {k_55094, o_55093}; invoke(t118455, NM(921), SITE(80535), t118456, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118457 = o_55093; ({ const Value t118458[] = {Value(({ Value t118459 = get(S37_55092, NM(7), SITE(80536)); (num(t118459) - num(get(o_55093, NM(114), SITE(80537)))); })), get(S37_55092, NM(108), SITE(80538))}; invoke(t118457, NM(918), SITE(80539), t118458, uint32_t(2)); }); })});
(void)({ const Value t118460 = TX(60); set(o_55093, NM(113), t118460, SITE(80540)); t118460; });
(void)(co_await Each{({ const Value t118461[] = {S37_55092, d_55095, ({ const Value t118462 = S37_55092; ({ const Value t118463[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t118462, NM(919), SITE(80541), t118463, uint32_t(3)); }); })}; call(G.sniff_6073, undefined, t118461, uint32_t(3)); })});
(void)({ const double t118464 = (-num(get(d_55095, NM(114), SITE(80542)))); set(d_55095, NM(114), Value(t118464), SITE(80543)); t118464; });
Value p_55096 = (co_await Each{({ const Value t118465[] = {S37_55092, d_55095, Value((truthy(({ const Value t118466 = G.SMALL2_1129; ({ const Value t118467[] = {k_55094}; invoke(t118466, NM(57), SITE(80544), t118467, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_6075, undefined, t118465, uint32_t(3)); })});
(void)({ const Value t118468 = TX(61); set(o_55093, NM(113), t118468, SITE(80545)); t118468; });
if (!truthy((co_await Each{({ const Value t118469[] = {S37_55092, o_55093, p_55096, ({ const Value t118470 = S37_55092; ({ const Value t118471[] = {Value(0.72)}; invoke(t118470, NM(221), SITE(80546), t118471, uint32_t(1)); }); })}; call(G.pickup_6076, undefined, t118469, uint32_t(4)); })}))) {
{
Value w_55097 = ({ const Value t118472 = S37_55092; ({ const Value t118473[] = {({ const Value t118474 = S37_55092; ({ const Value t118475[] = {TX(671), TX(39), TX(907)}; invoke(t118474, NM(919), SITE(80547), t118475, uint32_t(3)); }); }), ({ const Value t118476 = S37_55092; ({ const Value t118477[] = {TX(12), TX(9)}; invoke(t118476, NM(919), SITE(80548), t118477, uint32_t(2)); }); })}; invoke(t118472, NM(920), SITE(80549), t118473, uint32_t(2)); }); });
(void)({ const Value t118478 = S37_55092; ({ const Value t118479[] = {({ const Value t118480 = o_55093; invoke(t118480, NM(924), SITE(80550), nullptr, uint32_t(0)); })}; invoke(t118478, NM(317), SITE(80551), t118479, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118481 = w_55097; ({ const Value t118482[] = {add(get(S37_55092, NM(7), SITE(80552)), Value(1.4)), get(S37_55092, NM(108), SITE(80553))}; invoke(t118481, NM(918), SITE(80554), t118482, uint32_t(2)); }); })});
(void)({ const Value t118483 = w_55097; ({ const Value t118484[] = {o_55093}; invoke(t118483, NM(91), SITE(80555), t118484, uint32_t(1)); }); });
(void)({ const Value t118485 = S37_55092; ({ const Value t118486[] = {TX(1053), Value((-18.0)), w_55097}; invoke(t118485, NM(902), SITE(80556), t118486, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118487 = w_55097; ({ const Value t118488[] = {TX(923), Value(4.0)}; invoke(t118487, NM(922), SITE(80557), t118488, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118489 = w_55097; ({ const Value t118490[] = {TX(762), Value(3.0)}; invoke(t118489, NM(922), SITE(80558), t118490, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118491 = w_55097; invoke(t118491, NM(924), SITE(80559), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t118492 = o_55093; ({ const Value t118493[] = {Value((equal(get(o_55093, NM(100), SITE(80560)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t118492, NM(924), SITE(80561), t118493, uint32_t(1)); }); })});
co_return undefined;
}
Value w8497(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8497(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35593
static Sleeper g8503(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55119 = c[0]; 
Value o_55120 = ({ const Value t118641 = S37_55119; ({ const Value t118642[] = {TX(684)}; invoke(t118641, NM(920), SITE(80675), t118642, uint32_t(1)); }); }); Value d_55121 = ({ const Value t118643 = S37_55119; ({ const Value t118644[] = {({ const Value t118645 = S37_55119; ({ const Value t118646[] = {TX(956), TX(513), TX(1134), TX(1269)}; invoke(t118645, NM(919), SITE(80676), t118646, uint32_t(4)); }); }), o_55120, made(SHAPE(184), {Value(false)})}; invoke(t118643, NM(921), SITE(80677), t118644, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118647 = o_55120; ({ const Value t118648[] = {Value((num(get(S37_55119, NM(7), SITE(80678))) - 2.5)), get(S37_55119, NM(108), SITE(80679))}; invoke(t118647, NM(918), SITE(80680), t118648, uint32_t(2)); }); })});
(void)({ const double t118649 = 1.0; set(o_55120, NM(114), Value(t118649), SITE(80681)); t118649; });
Value b_55122 = ({ const Value t118650 = S37_55119; ({ const Value t118651[] = {TX(945), get(o_55120, NM(7), SITE(80682)), get(S37_55119, NM(108), SITE(80683))}; invoke(t118650, NM(927), SITE(80684), t118651, uint32_t(3)); }); });
{ double i_55123 = 0.0;
for (; ({ double t118655 = i_55123; less(Value(t118655), ({ const Value t118653 = S37_55119; ({ const Value t118654[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t118653, NM(919), SITE(80685), t118654, uint32_t(3)); }); }), 0); }); (i_55123 = (i_55123 + 1.0))) {
{
(void)({ const bool t118656 = true; set(b_55122, NM(952), Value(t118656), SITE(80686)); t118656; });
(void)({ const bool t118657 = true; set(d_55121, NM(923), Value(t118657), SITE(80687)); t118657; });
(void)(co_await Each{({ const Value t118658 = o_55120; ({ const Value t118659[] = {TX(935), Value(1.2), made(SHAPE(107), {TX(945), TX(6735)})}; invoke(t118658, NM(922), SITE(80688), t118659, uint32_t(3)); }); })});
(void)({ const bool t118660 = false; set(b_55122, NM(952), Value(t118660), SITE(80689)); t118660; });
Value X_55124 = ({ Value t118663 = get(S37_55119, NM(7), SITE(80690)); add(t118663, ({ const Value t118661 = S37_55119; ({ const Value t118662[] = {Value(1.0), Value(3.0)}; invoke(t118661, NM(115), SITE(80691), t118662, uint32_t(2)); }); })); }); Value x02_55125 = get(o_55120, NM(7), SITE(80692));
(void)({ const Value t118664 = S37_55119; ({ const Value t118665[] = {({ const Value t118666 = Value(function(w8504, "", 0, {x02_55125, X_55124, b_55122}, 0)); call(t118666, undefined, nullptr, uint32_t(0)); })}; invoke(t118664, NM(317), SITE(80693), t118665, uint32_t(1)); }); });
(void)({ const Value t118667 = TX(762); set(o_55120, NM(113), t118667, SITE(80694)); t118667; });
(void)(co_await Each{({ const Value t118668 = d_55121; ({ const Value t118669[] = {X_55124, Value((num(get(S37_55119, NM(108), SITE(80695))) - 0.05)), made(SHAPE(181), {Value(4.2)})}; invoke(t118668, NM(918), SITE(80696), t118669, uint32_t(3)); }); })});
if (truthy(({ const Value t118670 = S37_55119; ({ const Value t118671[] = {Value(0.2)}; invoke(t118670, NM(221), SITE(80697), t118671, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118672[] = {S37_55119, d_55121, Value(2.0)}; call(G.sniff_6073, undefined, t118672, uint32_t(3)); })});
}
}
(void)({ const bool t118673 = true; set(b_55122, NM(952), Value(t118673), SITE(80698)); t118673; });
(void)(co_await Each{({ const Value t118674 = d_55121; ({ const Value t118675[] = {add(get(o_55120, NM(7), SITE(80699)), Value(0.8)), Value((num(get(S37_55119, NM(108), SITE(80700))) - 0.05)), made(SHAPE(181), {Value(3.0)})}; invoke(t118674, NM(918), SITE(80701), t118675, uint32_t(3)); }); })});
if (truthy(({ const Value t118676 = S37_55119; ({ const Value t118677[] = {Value(0.4)}; invoke(t118676, NM(221), SITE(80702), t118677, uint32_t(1)); }); }))) {
(void)({ const Value t118678[] = {S37_55119, d_55121, Value((-20.0))}; call(G.bark_1131, undefined, t118678, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t118679 = S37_55119; ({ const Value t118680[] = {Value(0.8)}; invoke(t118679, NM(856), SITE(80703), t118680, uint32_t(1)); }); })});
}
} }
(void)({ const bool t118681 = true; set(b_55122, NM(928), Value(t118681), SITE(80704)); t118681; });
(void)({ const bool t118682 = false; set(d_55121, NM(923), Value(t118682), SITE(80705)); t118682; });
(void)(co_await Each{({ const Value t118683 = o_55120; invoke(t118683, NM(924), SITE(80706), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8503(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8503(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leave 37503
Value w8644(const Call& c) { (void)c; Value self = c.self;  const Value g_55537 = c.fn->held_()[0]; const Value L3_55538 = c.fn->held_()[1];   
(void)({ const bool t120876 = false; set(g_55537, NM(499), Value(t120876), SITE(82336)); t120876; });
(void)({ const Value t120877 = get(g_55537, NM(122), SITE(82337)); set(g_55537, NM(75), t120877, SITE(82338)); t120877; });
(void)({ const Value t120878 = L3_55538; ({ const Value t120879[] = {TX(4726), Value((-16.0)), self, Value(0.8)}; invoke(t120878, NM(902), SITE(82339), t120879, uint32_t(4)); }); });
return undefined;
}
// function 37627
Value w8658(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_55601 = c[0]; 
return made(SHAPE(1459), {({ Value t121087 = get(get(self, NM(929), SITE(82523)), NM(77), SITE(82524)); add(t121087, get(a2_55601, NM(7), SITE(82525))); }), get(a2_55601, NM(108), SITE(82526)), a2_55601});
}
// crate 38360
Value w8798(const Call& c) { Globals& G = *now_; (void)c;     Value K_56242 = c[0]; Value a2_56243 = c[1]; Value x_56244 = c[2]; Value y_56245 = c[3]; Value m3_56246 = c[4]; Value t_56247 = c[5]; Value line8_56248 = c[6]; 
Value P14_56249 = ({ const Value t122310[] = {K_56242, a2_56243, x_56244, y_56245, m3_56246, line8_56248}; call(G.pen2_1186, undefined, t122310, uint32_t(6)); });
(void)({ const Value t122311 = P14_56249; ({ const Value t122312[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t122313[] = {TX(429)}; call(t_56247, undefined, t122313, uint32_t(1)); })}; invoke(t122311, NM(82), SITE(83498), t122312, uint32_t(5)); }); });
{ double i_56250 = 0.0;
for (; (i_56250 < 5.0); (i_56250 = (i_56250 + 1.0))) {
(void)({ const Value t122315 = P14_56249; ({ const Value t122316[] = {Value(((-0.26) + (i_56250 * 0.13))), Value(0.36), Value(0.07), ({ const Value t122317[] = {({ const Value t122319 = get(a2_56243, NM(149), SITE(83499)); truthy(t122319) ? t122319 : ({ Value t122318 = listed({TX(406), TX(430), TX(408)}); element(t122318, Jmod(i_56250, 3.0)); }); })}; call(t_56247, undefined, t122317, uint32_t(1)); }), Value(false)}; invoke(t122315, NM(231), SITE(83500), t122316, uint32_t(5)); }); });
} }
return undefined;
}
// tent 38562
Value w8822(const Call& c) { Globals& G = *now_; (void)c;     Value K_56441 = c[0]; Value a2_56442 = c[1]; Value x_56443 = c[2]; Value y_56444 = c[3]; Value m3_56445 = c[4]; Value t_56446 = c[5]; Value line8_56447 = c[6]; 
return ({ const Value t122665 = ({ const Value t122664[] = {K_56441, a2_56442, x_56443, y_56444, m3_56445, line8_56447}; call(G.pen2_1186, undefined, t122664, uint32_t(6)); }); ({ const Value t122666[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t122667[] = {({ const Value t122668 = get(a2_56442, NM(149), SITE(83702)); truthy(t122668) ? t122668 : TX(6820); })}; call(t_56446, undefined, t122667, uint32_t(1)); })}; invoke(t122665, NM(278), SITE(83703), t122666, uint32_t(2)); }); });
}
// draw 38673
Value w8834(const Call& c) { (void)c;   const Value K_56497 = c.fn->held_()[0]; const Value g_56498 = c.fn->held_()[1];   
return f1493(K_56497, g_56498);
}
// h4 39781
Value f8862(double e2_56650, double j_56651, Value w_56638, Value p_56637) { Globals& G = *now_; if (missing(j_56651)) j_56651 = 0.0; 
return ({ const Value t123434[] = {get(w_56638, NM(106), SITE(84313)), Value((1950.0 + e2_56650)), get(p_56637, NM(115), SITE(84314)), Value(j_56651)}; call(G.hash_226, undefined, t123434, uint32_t(4)); });
}
// gearbox 46177
Value w9061(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_1517;
}
// function 46380
Value w9136(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_57390 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(4), SITE(85239)), NM(92), SITE(85240)))) {
return Value(array());
}
Value l_57391 = ({ const Value t124888 = self; ({ const Value t124889[] = {j_57390}; invoke(t124888, NM(1029), SITE(85241), t124889, uint32_t(1)); }); });
for (Walk t124890(l_57391); t124890.next();) { Value m3_57392 = t124890.now();
for (Walk t124891(get(m3_57392, NM(221), SITE(85242))); t124891.next();) { Value p_57393 = t124891.now();
{
Value q2_57394 = ({ const Value t124892 = get(self, NM(4), SITE(85243)); ({ const Value t124893[] = {element(p_57393, 0.0)}; invoke(t124892, NM(116), SITE(85244), t124893, uint32_t(1)); }); });
(void)({ const Value t124899 = ({ const Value t124894[] = {element(p_57393, 1.0), Value((({ Value t124896 = ({ const Value t124895[] = {q2_57394}; call(G.nearOf_239, undefined, t124895, uint32_t(1)); }); (num(t124896) - G.OURS_230); }) - 0.05)), Value((({ Value t124898 = ({ const Value t124897[] = {q2_57394}; call(G.farOf_240, undefined, t124897, uint32_t(1)); }); (num(t124898) - G.OURS_230); }) + 0.05))}; call(G.clamp4_222, undefined, t124894, uint32_t(3)); }); put(p_57393, Value(1.0), t124899); t124899; });
}
}
}
return l_57391;
}
// function 46645
Value w9185(const Call& c) { Globals& G = *now_; (void)c;     Value v_57696 = c[0]; Value i_57697 = c[1]; 
return ({ const Value t125487[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_57697)) / num(v_57696))), Value(0.8), Value(1.5)}; call(G.clamp4_222, undefined, t125487, uint32_t(3)); });
}
// cells 46709
Value w9199(const Call& c) { Globals& G = *now_; (void)c;     Value P14_57741 = c[0]; Value seed2_57742 = c[1]; 
Value g_57743 = ({ const Value t125544[] = {Value(((num(P14_57741) * num(P14_57741)) * 2.0))}; construct(global(NM(510), SITE(85455)), t125544, uint32_t(1)); });
{ double i_57744 = 0.0;
for (; ({ double t125546 = i_57744; (t125546 < ((num(P14_57741) * num(P14_57741)) * 2.0)); }); (i_57744 = (i_57744 + 1.0))) {
(void)({ double t125549 = i_57744; ({ const Value t125548 = ({ const Value t125547[] = {seed2_57742, P14_57741, Value(i_57744)}; call(G.hash_226, undefined, t125547, uint32_t(3)); }); put(g_57743, Value(t125549), t125548); t125548; }); });
} }
return Value(function(w9200, "", 2, {P14_57741, g_57743}, 2));
}
// r 49805
Value w9392(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_58950 = c.fn->held_()[0];  Value n4_58955 = c[0]; 
return ({ const Value t128697[] = {get(get(self, NM(4), SITE(87620)), NM(106), SITE(87621)), add(Value(1330.0), n4_58955), id_58950}; call(G.hash_226, undefined, t128697, uint32_t(3)); });
}
// rainAt 50243
Value w9430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59196 = c[0]; Value t_59197 = c[1]; 
Value W8_59198 = get(self, NM(770), SITE(88126)); double n3_59199 = Jround((num(X_59196) / 400.0)); Value m3_59200 = ({ const Value t129278 = self; Value t129277 = get(t129278, NM(337), SITE(88127)); if (!truthy(t129277)) { t129277 = construct(global(NM(396), SITE(88129)), nullptr, uint32_t(0)); set(t129278, NM(337), t129277, SITE(88128)); } t129277; }); Value v_59201 = ({ const Value t129279 = m3_59200; ({ const Value t129280[] = {Value(n3_59199)}; invoke(t129279, NM(176), SITE(88130), t129280, uint32_t(1)); }); });
if (truthy(({ const Value t129282 = v_59201; !truthy(t129282) ? t129282 : Value((({ Value t129281 = get(self, NM(123), SITE(88131)); (num(t129281) - num(element(v_59201, 2.0))); }) < 3.0)); }))) {
return v_59201;
}
Value o_59202 = ({ const Value t129283 = get(self, NM(4), SITE(88132)); ({ const Value t129284[] = {Value((n3_59199 * 400.0)), t_59197}; invoke(t129283, NM(53), SITE(88133), t129284, uint32_t(2)); }); });
if (less(get(m3_59200, NM(177), SITE(88134)), Value(160.0), 1)) {
(void)({ const Value t129285 = m3_59200; invoke(t129285, NM(178), SITE(88135), nullptr, uint32_t(0)); });
}
Value r_59203 = listed({(((({ Value t129286 = get(o_59202, NM(491), SITE(88138)); !equal(t129286, ({ 0.0; undefined; })); }) && equal(get(W8_59198, NM(939), SITE(88139)), TX(3223))) && less(get(W8_59198, NM(853), SITE(88140)), Value(1.0), 3)) ? get(o_59202, NM(491), SITE(88136)) : get(o_59202, NM(103), SITE(88137))), get(o_59202, NM(186), SITE(88141)), get(self, NM(123), SITE(88142))});
(void)({ const Value t129287 = m3_59200; ({ const Value t129288[] = {Value(n3_59199), r_59203}; invoke(t129287, NM(179), SITE(88143), t129288, uint32_t(2)); }); });
return r_59203;
}
// track3 50402
Value f9444(Value z_59350, double w_59351, Value c2_59330, Value R3_59329) { 
(void)({ const Value t129629 = c2_59330; invoke(t129629, NM(159), SITE(88467), nullptr, uint32_t(0)); });
(void)({ const Value t129630 = R3_59329; ({ const Value t129631[] = {({ const Value t129632 = z_59350; ({ const Value t129633[] = {Value(function(w9445, "", 1, {Value(w_59351)}, 2))}; invoke(t129632, NM(16), SITE(88468), t129633, uint32_t(1)); }); })}; invoke(t129630, NM(187), SITE(88469), t129631, uint32_t(1)); }); });
(void)({ const Value t129634 = R3_59329; ({ const Value t129635[] = {({ const Value t129636 = z_59350; ({ const Value t129637[] = {Value(function(w9446, "", 1, {Value(w_59351)}, 2))}; invoke(t129636, NM(16), SITE(88470), t129637, uint32_t(1)); }); })}; invoke(t129634, NM(533), SITE(88471), t129635, uint32_t(1)); }); });
(void)({ const Value t129638 = c2_59330; invoke(t129638, NM(164), SITE(88472), nullptr, uint32_t(0)); });
return undefined;
}
// function 51140
Value w9501(const Call& c) { (void)c;   const Value x_60069 = c.fn->held_()[0];  Value p_60070 = c[0]; Value i_60071 = c[1]; 
return (truthy(i_60071) ? ({ const Value t130755 = x_60069; ({ const Value t130756[] = {element(p_60070, 0.0), element(p_60070, 1.0)}; invoke(t130755, NM(165), SITE(89385), t130756, uint32_t(2)); }); }) : ({ const Value t130757 = x_60069; ({ const Value t130758[] = {element(p_60070, 0.0), element(p_60070, 1.0)}; invoke(t130757, NM(166), SITE(89386), t130758, uint32_t(2)); }); }));
}
// clip 51223
Value w9512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60135 = c[0]; Value b_60136 = c[1]; Value w_60137 = c[2]; Value h4_60138 = c[3]; Value f3_60139 = c[4]; Value t130830 = c[5]; if (t130830.undef()) t130830 = Value(0.0); Value r_60140 = t130830; 
Value x_60141 = get(self, NM(7), SITE(89440));
(void)({ const Value t130831 = x_60141; invoke(t130831, NM(31), SITE(89441), nullptr, uint32_t(0)); });
(void)({ const Value t130832 = x_60141; invoke(t130832, NM(159), SITE(89442), nullptr, uint32_t(0)); });
if (truthy(r_60140)) { (void)({ const Value t130833 = x_60141; ({ const Value t130834[] = {a2_60135, b_60136, w_60137, h4_60138, r_60140}; invoke(t130833, NM(1508), SITE(89443), t130834, uint32_t(5)); }); });
 } else { (void)({ const Value t130835 = x_60141; ({ const Value t130836[] = {a2_60135, b_60136, w_60137, h4_60138}; invoke(t130835, NM(214), SITE(89444), t130836, uint32_t(4)); }); });
 }
(void)({ const Value t130837 = x_60141; invoke(t130837, NM(290), SITE(89445), nullptr, uint32_t(0)); });
(void)({ const Value t130838[] = {self}; call(f3_60139, undefined, t130838, uint32_t(1)); });
(void)({ const Value t130839 = x_60141; invoke(t130839, NM(38), SITE(89446), nullptr, uint32_t(0)); });
return undefined;
}
// wallfan 51690
Value w9555(const Call& c) { Globals& G = *now_; (void)c;     Value p_60297 = c[0]; Value s2_60298 = c[1]; 
(void)({ const Value t131393 = p_60297; ({ const Value t131394[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(1636), Value(0.03)}; invoke(t131393, NM(183), SITE(89745), t131394, uint32_t(3)); }); });
(void)({ const Value t131395 = p_60297; ({ const Value t131396[] = {Value(0.0), Value(0.0), Value(0.21), TX(7062), TX(7000), Value(0.012)}; invoke(t131395, NM(112), SITE(89746), t131396, uint32_t(6)); }); });
(void)({ const Value t131397 = p_60297; ({ const Value t131398[] = {Value(0.0), Value(0.0), Value(function(w9556, "", 1, {}, 2)), ({ const Value t131399 = get(s2_60298, NM(95), SITE(89747)); truthy(t131399) ? t131399 : Value(0.0); })}; invoke(t131397, NM(431), SITE(89748), t131398, uint32_t(4)); }); });
for (Walk t131400(listed({Value(0.07), Value(0.14)})); t131400.next();) { Value r_60303 = t131400.now();
(void)({ const Value t131401 = p_60297; ({ const Value t131402[] = {Value(0.0), Value(0.0), r_60303, Value(0.0), Value(G.TAU28_1488), TX(7063), Value(0.006)}; invoke(t131401, NM(175), SITE(89749), t131402, uint32_t(7)); }); });
}
(void)({ const Value t131403 = p_60297; ({ const Value t131404[] = {Value(0.0), Value(0.0), Value(0.035), TX(1636)}; invoke(t131403, NM(112), SITE(89750), t131404, uint32_t(4)); }); });
Value u_60299 = ({ const Value t131405 = get(s2_60298, NM(122), SITE(89751)); truthy(t131405) ? t131405 : Value(0.0); });
(void)({ const Value t131406 = get(p_60297, NM(7), SITE(89752)); invoke(t131406, NM(159), SITE(89753), nullptr, uint32_t(0)); });
(void)({ const Value t131407 = get(p_60297, NM(7), SITE(89754)); ({ const Value t131408[] = {Value(0.04), Value((-0.17))}; invoke(t131407, NM(166), SITE(89755), t131408, uint32_t(2)); }); });
{ double n3_60304 = 1.0;
for (; (n3_60304 < 6.0); (n3_60304 = (n3_60304 + 1.0))) {
(void)({ const Value t131410 = get(p_60297, NM(7), SITE(89756)); ({ const Value t131411[] = {Value((0.04 + (n3_60304 * 0.045))), Value(({ double t131414 = ((-0.17) - (n3_60304 * 0.012)); (t131414 + (({ double t131413 = (std::sin(({ double t131412 = (num(u_60299) * 13.0); (t131412 - (n3_60304 * 1.3)); })) * 0.012); (t131413 * n3_60304); }) * 0.5)); }))}; invoke(t131410, NM(165), SITE(89757), t131411, uint32_t(2)); }); });
} }
(void)({ const Value t131415 = p_60297; ({ const Value t131416[] = {TX(7064), Value(0.014)}; invoke(t131415, NM(239), SITE(89758), t131416, uint32_t(2)); }); });
return undefined;
}
// swing 54094
Value w9724(const Call& c) { Globals& G = *now_; (void)c;     Value sky2_60946 = c[0]; Value view10_60947 = c[1]; 
return ({ Obj* t132747 = object(4); copyInto(t132747, sky2_60946); t132747->put(NM(262), ({ Obj* t132748 = object(3); copyInto(t132748, get(sky2_60946, NM(262), SITE(90529))); t132748->put(NM(1623), get(get(sky2_60946, NM(262), SITE(90530)), NM(327), SITE(90531))); t132748->put(NM(327), add(view10_60947, ({ const Value t132749[] = {Value((num(get(get(sky2_60946, NM(262), SITE(90532)), NM(327), SITE(90533))) - num(view10_60947)))}; call(G.squeeze_1678, undefined, t132749, uint32_t(1)); }))); Value{t132748}; })); t132747->put(NM(325), ({ Obj* t132750 = object(2); copyInto(t132750, get(sky2_60946, NM(325), SITE(90534))); t132750->put(NM(327), add(view10_60947, ({ const Value t132751[] = {Value((num(get(get(sky2_60946, NM(325), SITE(90535)), NM(327), SITE(90536))) - num(view10_60947)))}; call(G.squeeze_1678, undefined, t132751, uint32_t(1)); }))); Value{t132750}; })); t132747->put(NM(513), ({ Value t132753; t132753 = ({ const Value t132754 = get(sky2_60946, NM(513), SITE(90537)); if (t132754.none()) goto L132752; ({ const Value t132755[] = {Value(function(w9725, "", 1, {view10_60947}, 2))}; invoke(t132754, NM(16), SITE(90538), t132755, uint32_t(1)); }); }); L132752: t132753; })); Value{t132747}; });
}
// scale 54646
Value w9760(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_61147 = c[0]; 
if (!equal(f3_61147, get(self, NM(181), SITE(90934)))) {
{
(void)({ const Value t133226 = f3_61147; set(self, NM(181), t133226, SITE(90935)); t133226; });
for (Walk t133227(get(self, NM(611), SITE(90936))); t133227.next();) { Value r_61148 = t133227.now();
(void)({ const Value t133228 = get(r_61148, NM(110), SITE(90937)); ({ const Value t133229[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t133228, NM(161), SITE(90938), t133229, uint32_t(1)); }); });
}
}
}
return undefined;
}
// coaster 60379
Value w9909(const Call& c) { Globals& G = *now_; (void)c;     Value K_62111 = c[0]; Value i_62112 = c[1]; 
const Value t135652 = K_62111; needObject(t135652); Value c2_62113 = get(t135652, NM(128), SITE(92372)); double d_62114 = (truthy(double(i32(num(get(i_62112, NM(106), SITE(92373)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_62115 = 90.0;
if ((({ Value t135653 = element(f9913(0.0, K_62111, i_62112, d_62114), 0.0); less(t135653, Value((num(get(get(K_62111, NM(82), SITE(92374)), NM(7), SITE(92375))) - 260.0)), 0); }) || ({ Value t135654 = element(f9913(0.0, K_62111, i_62112, d_62114), 0.0); less(t135654, add(get(K_62111, NM(300), SITE(92376)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_62120 = ({ const Value t135655[] = {K_62111, Value(160.0)}; call(G.matAt2_1786, undefined, t135655, uint32_t(2)); });
(void)({ const Value t135656 = c2_62113; invoke(t135656, NM(159), SITE(92377), nullptr, uint32_t(0)); });
{ double e_62125 = 0.0;
for (; (e_62125 <= n3_62115); (void)(e_62125 = (e_62125 + 3.0))) {
{
double u_62126 = (e_62125 / n3_62115); const Value t135658 = listOf(f9913(u_62126, K_62111, i_62112, d_62114)); Value x_62127 = element(t135658, 0.0); Value y_62128 = element(t135658, 1.0);
(void)({ const Value t135659 = c2_62113; ({ const Value t135660[] = {x_62127, y_62128}; invoke(t135659, NM(166), SITE(92378), t135660, uint32_t(2)); }); });
(void)({ const Value t135661 = c2_62113; ({ const Value t135662[] = {x_62127, ({ const Value t135663 = K_62111; ({ const Value t135664[] = {({ const Value t135665 = get(K_62111, NM(78), SITE(92379)); ({ const Value t135666[] = {f9911(u_62126, i_62112, d_62114), Value(f9910(u_62126))}; invoke(t135665, NM(53), SITE(92380), t135666, uint32_t(2)); }); }), Value(f9910(u_62126))}; invoke(t135663, NM(297), SITE(92381), t135664, uint32_t(2)); }); })}; invoke(t135661, NM(165), SITE(92382), t135662, uint32_t(2)); }); });
}
} }
(void)({ const Value t135668 = ({ const Value t135667[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_62120, undefined, t135667, uint32_t(1)); }); set(c2_62113, NM(158), t135668, SITE(92383)); t135668; });
(void)({ const double t135669 = 0.8; set(c2_62113, NM(162), Value(t135669), SITE(92384)); t135669; });
(void)({ const Value t135670 = c2_62113; invoke(t135670, NM(163), SITE(92385), nullptr, uint32_t(0)); });
for (Walk t135671(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t135671.next();) { const Value t135672 = listOf(t135671.now()); Value o_62129 = element(t135672, 0.0); Value w_62130 = element(t135672, 1.0); Value q2_62131 = element(t135672, 2.0);
{
(void)({ const Value t135673 = c2_62113; invoke(t135673, NM(159), SITE(92386), nullptr, uint32_t(0)); });
{ double e_62132 = 0.0;
for (; (e_62132 <= n3_62115); (e_62132 = (e_62132 + 1.0))) {
{
const Value t135675 = listOf(f9913((e_62132 / n3_62115), K_62111, i_62112, d_62114)); Value x_62133 = element(t135675, 0.0); Value y_62134 = element(t135675, 1.0);
(void)({ const Value t135676 = c2_62113; const Value t135677 = element(t135676, (truthy(e_62132) ? TX(102) : TX(103))); ({ const Value t135678[] = {x_62133, add(y_62134, o_62129)}; call(t135677, t135676, t135678, uint32_t(2)); }); });
}
} }
(void)({ const Value t135680 = ({ const Value t135679[] = {q2_62131}; call(mat5_62120, undefined, t135679, uint32_t(1)); }); set(c2_62113, NM(158), t135680, SITE(92387)); t135680; });
(void)({ const Value t135681 = w_62130; set(c2_62113, NM(162), t135681, SITE(92388)); t135681; });
(void)({ const Value t135682 = c2_62113; invoke(t135682, NM(163), SITE(92389), nullptr, uint32_t(0)); });
}
}
{
const Value t135689 = listOf(listed({({ const Value t135683 = K_62111; ({ const Value t135684[] = {f9911(0.0, i_62112, d_62114), Value(f9910(0.0))}; invoke(t135683, NM(296), SITE(92390), t135684, uint32_t(2)); }); }), ({ const Value t135685 = K_62111; ({ const Value t135686[] = {({ const Value t135687 = get(K_62111, NM(78), SITE(92391)); ({ const Value t135688[] = {f9911(0.0, i_62112, d_62114), Value(f9910(0.0))}; invoke(t135687, NM(53), SITE(92392), t135688, uint32_t(2)); }); }), Value(f9910(0.0))}; invoke(t135685, NM(297), SITE(92393), t135686, uint32_t(2)); }); })})); Value x_62135 = element(t135689, 0.0); Value y_62136 = element(t135689, 1.0); double m3_62137 = ({ Value t135691 = get(K_62111, NM(181), SITE(92394)); (num(t135691) / num(({ double t135690 = f9910(0.0); add(Value(t135690), get(K_62111, NM(285), SITE(92395))); }))); });
(void)({ Value t135693 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f9914(t135693, ({ const Value t135692[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_62120, undefined, t135692, uint32_t(1)); }), c2_62113, x_62135, d_62114, m3_62137, y_62136, K_62111); });
(void)({ Value t135696 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f9914(t135696, (less(get(K_62111, NM(332), SITE(92396)), Value(0.3), 1) ? ({ const Value t135694[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_62120, undefined, t135694, uint32_t(1)); }) : ({ const Value t135695[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_62120, undefined, t135695, uint32_t(1)); })), c2_62113, x_62135, d_62114, m3_62137, y_62136, K_62111); });
(void)({ Value t135698 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f9914(t135698, ({ const Value t135697[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_62120, undefined, t135697, uint32_t(1)); }), c2_62113, x_62135, d_62114, m3_62137, y_62136, K_62111); });
(void)({ Value t135707 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f9914(t135707, ({ const Value t135699 = K_62111; ({ const Value t135700[] = {({ const Value t135701 = K_62111; ({ const Value t135702[] = {({ const Value t135703 = get(K_62111, NM(171), SITE(92397)); ({ const Value t135704[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t135703, NM(267), SITE(92398), t135704, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t135705 = get(K_62111, NM(171), SITE(92399)); ({ const Value t135706[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t135705, NM(101), SITE(92400), t135706, uint32_t(4)); }); }))))}; invoke(t135701, NM(234), SITE(92401), t135702, uint32_t(3)); }); })}; invoke(t135699, NM(233), SITE(92402), t135700, uint32_t(1)); }); }), c2_62113, x_62135, d_62114, m3_62137, y_62136, K_62111); });
}
if (((less(get(K_62111, NM(102), SITE(92403)), Value(9.0), 1) && less(get(K_62111, NM(102), SITE(92404)), Value(18.5), 0)) && less(get(get(K_62111, NM(120), SITE(92405)), NM(103), SITE(92406)), Value(0.4), 0))) {
{ double e_62144 = 0.0;
for (; (e_62144 < 4.0); (e_62144 = (e_62144 + 1.0))) {
{
double u_62145 = (1.0 - Jmod(({ double t135710 = ({ double t135709 = (num(get(K_62111, NM(123), SITE(92407))) / 34.0); (t135709 + (e_62144 / 4.0)); }); (t135710 + (num(get(i_62112, NM(106), SITE(92408))) * 0.1)); }), 1.0)); const Value t135711 = listOf(f9913(u_62145, K_62111, i_62112, d_62114)); Value x_62146 = element(t135711, 0.0); Value y_62147 = element(t135711, 1.0); double m3_62148 = ({ Value t135713 = get(K_62111, NM(181), SITE(92409)); (num(t135713) / num(({ double t135712 = f9910(u_62145); add(Value(t135712), get(K_62111, NM(285), SITE(92410))); }))); });
(void)({ const Value t135715 = ({ const Value t135714[] = {G.RED8_1782}; call(mat5_62120, undefined, t135714, uint32_t(1)); }); set(c2_62113, NM(25), t135715, SITE(92411)); t135715; });
(void)({ const Value t135716 = c2_62113; ({ const Value t135717[] = {Value((num(x_62146) - (0.8 * m3_62148))), Value((num(y_62147) - (0.45 * m3_62148))), Value((1.6 * m3_62148)), Value((0.5 * m3_62148))}; invoke(t135716, NM(44), SITE(92412), t135717, uint32_t(4)); }); });
for (Walk t135718(listed({Value((-0.35)), Value(0.3)})); t135718.next();) { Value a2_62149 = t135718.now();
{
(void)({ const Value t135722 = ({ const Value t135719[] = {({ Value t135721 = G.SUITS__1800; element(t135721, Jmod(({ double t135720 = (e_62144 * 2.0); (t135720 + double(less(a2_62149, Value(0.0), 1))); }), 6.0)); })}; call(mat5_62120, undefined, t135719, uint32_t(1)); }); set(c2_62113, NM(25), t135722, SITE(92413)); t135722; });
(void)({ const Value t135723 = c2_62113; ({ const Value t135724[] = {Value((num(add(x_62146, Value((num(a2_62149) * m3_62148)))) - (0.2 * m3_62148))), Value((num(y_62147) - (1.2 * m3_62148))), Value((0.42 * m3_62148)), Value((0.8 * m3_62148))}; invoke(t135723, NM(44), SITE(92414), t135724, uint32_t(4)); }); });
(void)({ const Value t135725 = c2_62113; invoke(t135725, NM(159), SITE(92415), nullptr, uint32_t(0)); });
(void)({ const Value t135726 = c2_62113; ({ const Value t135727[] = {add(x_62146, Value((num(a2_62149) * m3_62148))), Value((num(y_62147) - (1.4 * m3_62148))), Value((0.2 * m3_62148)), Value(0.0), Value(G.TAU7_392)}; invoke(t135726, NM(175), SITE(92416), t135727, uint32_t(5)); }); });
(void)({ const Value t135729 = ({ const Value t135728[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_62120, undefined, t135728, uint32_t(1)); }); set(c2_62113, NM(25), t135729, SITE(92417)); t135729; });
(void)({ const Value t135730 = c2_62113; invoke(t135730, NM(161), SITE(92418), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// flick 62147
Value w10107(const Call& c) { Globals& G = *now_; (void)c;     Value K_62941 = c[0]; Value id_62942 = c[1]; 
if (less(({ const Value t137341[] = {id_62942, Value(3.0)}; call(G.hash_226, undefined, t137341, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_62943 = ({ double t137342 = (num(get(K_62941, NM(123), SITE(93435))) * 1.1); (t137342 + (num(id_62942) * 7.0)); }); double n3_62944 = std::floor((t_62943 * 9.0));
return Value(((less(({ const Value t137343[] = {id_62942, Value(5.0), Value((t_62943 * 0.4))}; call(G.noise_227, undefined, t137343, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t137344[] = {id_62942, Value(6.0), Value(n3_62944)}; call(G.hash_226, undefined, t137344, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// function 62716
Value w10145(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63093 = c.fn->held_()[0]; const Value i_63094 = c.fn->held_()[1]; const Value r_63096 = c.fn->held_()[2];   
return ({ const Value t137609[] = {K_63093, i_63094, Value((-0.6)), Value((num(get(i_63094, NM(108), SITE(93539))) - 5.0)), Value(Jmod(num(get(i_63094, NM(106), SITE(93540))), 97.0)), made(SHAPE(551), {(less(({ const Value t137610[] = {Value(7.0)}; call(r_63096, undefined, t137610, uint32_t(1)); }), Value(0.5), 0) ? TX(59) : TX(61))})}; call(G.people2_1926, undefined, t137609, uint32_t(6)); });
}
// wood4 62785
Value f10152(Value q2_63151, Value T4_63144) { 
return ({ const Value t137829 = T4_63144; ({ const Value t137830[] = {({ Value t137831 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t137831, double(i32((num(q2_63151) * 4.0)) | i32(0.0))); })}; invoke(t137829, NM(240), SITE(93669), t137830, uint32_t(1)); }); });
}
// function 63362
Value w10209(const Call& c) { (void)c;     Value a2_63534 = c[0]; 
return listed({listed({a2_63534, Value(0.0)}), listed({add(a2_63534, Value(0.1)), Value(0.34)}), listed({add(a2_63534, Value(0.3)), Value(0.4)})});
}
// function 66338
Value w10447(const Call& c) { (void)c;     Value a2_64649 = c[0]; 
return listed({listed({a2_64649, Value(0.0)}), listed({a2_64649, Value(12.0)})});
}
// farmhouse 67088
Value w10517(const Call& c) { Globals& G = *now_; (void)c;     Value K_65099 = c[0]; Value i_65100 = c[1]; Value T4_65101 = c[2]; 
Value P14_65102 = ({ const Value t142899[] = {K_65099, T4_65101, made(SHAPE(183), {Value((less(({ const Value t142900 = T4_65101; ({ const Value t142901[] = {Value(1.0)}; invoke(t142900, NM(126), SITE(96773), t142901, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142899, uint32_t(3)); }); Value W8_65103 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t142902 = P14_65102; ({ const Value t142903[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W8_65103, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t142902, NM(253), SITE(96774), t142903, uint32_t(8)); }); });
(void)({ const Value t142904 = P14_65102; ({ const Value t142905[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W8_65103, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t142904, NM(151), SITE(96775), t142905, uint32_t(8)); }); });
(void)({ const Value t142906 = P14_65102; ({ const Value t142907[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_65100, NM(106), SITE(96776))}; invoke(t142906, NM(254), SITE(96777), t142907, uint32_t(9)); }); });
(void)({ const Value t142908 = P14_65102; ({ const Value t142909[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_65100, NM(106), SITE(96778)), Value(1.0))}; invoke(t142908, NM(254), SITE(96779), t142909, uint32_t(9)); }); });
(void)({ const Value t142910 = P14_65102; ({ const Value t142911[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_65100, NM(106), SITE(96780)), Value(2.0))}; invoke(t142910, NM(254), SITE(96781), t142911, uint32_t(9)); }); });
(void)({ const Value t142912 = P14_65102; ({ const Value t142913[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t142912, NM(245), SITE(96782), t142913, uint32_t(2)); }); });
(void)({ const Value t142914 = P14_65102; ({ const Value t142915[] = {({ const Value t142916 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t142917[] = {Value(function(w10518, "", 1, {}, 2))}; invoke(t142916, NM(16), SITE(96783), t142917, uint32_t(1)); }); }), W8_65103, Value(1.4)}; invoke(t142914, NM(246), SITE(96784), t142915, uint32_t(3)); }); });
(void)({ const Value t142918 = P14_65102; ({ const Value t142919[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t142918, NM(253), SITE(96785), t142919, uint32_t(8)); }); });
(void)({ const Value t142920 = P14_65102; ({ const Value t142921[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t142920, NM(82), SITE(96786), t142921, uint32_t(5)); }); });
(void)({ const Value t142922 = P14_65102; ({ const Value t142923[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W8_65103, Value(1.2)}; invoke(t142922, NM(246), SITE(96787), t142923, uint32_t(3)); }); });
(void)({ const Value t142924 = P14_65102; ({ const Value t142925[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t142924, NM(82), SITE(96788), t142925, uint32_t(5)); }); });
Value l_65104 = Value(array());
(void)({ const Value t142926 = P14_65102; ({ const Value t142927[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t142926, NM(246), SITE(96789), t142927, uint32_t(3)); }); });
Value w_65105 = ({ const Value t142928 = K_65099; ({ const Value t142929[] = {TX(7785), Value((0.6 + (num(({ const Value t142930 = get(get(K_65099, NM(120), SITE(96790)), NM(319), SITE(96791)); truthy(t142930) ? t142930 : Value(3.0); })) * 0.3)))}; invoke(t142928, NM(363), SITE(96792), t142929, uint32_t(2)); }); });
{ double e_65107 = 0.0;
for (; (e_65107 < 10.0); (e_65107 = (e_65107 + 1.0))) {
(void)({ const Value t142932 = l_65104; ({ const Value t142933[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_65105, Value((({ double t142934 = e_65107; (t142934 * G.TAU7_392); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_65105, Value((({ double t142935 = e_65107; (t142935 * G.TAU7_392); }) / 10.0))))))))})})}; invoke(t142932, NM(2), SITE(96793), t142933, uint32_t(1)); }); });
} }
(void)({ const Value t142936 = P14_65102; ({ const Value t142937[] = {l_65104, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t142936, NM(246), SITE(96794), t142937, uint32_t(3)); }); });
(void)({ const Value t142938 = P14_65102; ({ const Value t142939[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t142938, NM(245), SITE(96795), t142939, uint32_t(2)); }); });
for (Walk t142940(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t142940.next();) { const Value t142941 = listOf(t142940.now()); Value a2_65108 = element(t142941, 0.0); Value h4_65109 = element(t142941, 1.0);
(void)({ const Value t142942 = P14_65102; ({ const Value t142943[] = {a2_65108, Value((-0.4)), h4_65109, TX(82), Value(double(i32(num(a2_65108)) & i32(7.0)))}; invoke(t142942, NM(261), SITE(96796), t142943, uint32_t(5)); }); });
}
(void)({ const Value t142944[] = {K_65099, i_65100, Value((num(get(i_65100, NM(108), SITE(96797))) - 1.0)), listed({listed({Value(4.0), TX(1284), ({ Value t142945 = G.PAINT_2052; element(t142945, Jmod(num(get(i_65100, NM(106), SITE(96798))), 7.0)); })})})}; call(G.cars2_2049, undefined, t142944, uint32_t(4)); });
if (truthy(({ const Value t142946[] = {K_65099}; call(G.day6_2043, undefined, t142946, uint32_t(1)); }))) {
{
(void)({ const Value t142947 = K_65099; ({ const Value t142948[] = {TX(513), Value((num(get(i_65100, NM(77), SITE(96799))) - 3.0)), Value((num(get(i_65100, NM(108), SITE(96800))) - 1.0)), made(SHAPE(1649), {Value((-1.0)), TX(7786), Value((num(get(K_65099, NM(123), SITE(96801))) * 7.0))})}; invoke(t142947, NM(946), SITE(96802), t142948, uint32_t(4)); }); });
{ double e_65110 = 0.0;
for (; (e_65110 < 5.0); (e_65110 = (e_65110 + 1.0))) {
(void)({ const Value t142950 = P14_65102; ({ const Value t142951[] = {Value((12.6 + (e_65110 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t142952 = (num(get(K_65099, NM(123), SITE(96803))) * 2.0); (t142952 + e_65110); }))))), Value(0.8), Value(0.9), ({ Value t142953 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t142953, Jmod(e_65110, 3.0)); }), Value(false)}; invoke(t142950, NM(82), SITE(96804), t142951, uint32_t(6)); }); });
} }
(void)({ const Value t142954 = P14_65102; ({ const Value t142955[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P14_65102, NM(239), SITE(96805)), Value(0.8)}; invoke(t142954, NM(246), SITE(96806), t142955, uint32_t(3)); }); });
}
}
return undefined;
}
// table5 67242
Value w10540(const Call& c) { (void)c;     Value P14_65221 = c[0]; Value a2_65222 = c[1]; Value t143174 = c[2]; if (t143174.undef()) t143174 = Value(1.8); Value w_65223 = t143174; 
(void)({ const Value t143175 = P14_65221; ({ const Value t143176[] = {a2_65222, Value(0.7), w_65223, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t143175, NM(82), SITE(96982), t143176, uint32_t(5)); }); });
(void)({ const Value t143177 = P14_65221; ({ const Value t143178[] = {listed({listed({listed({add(a2_65222, Value(0.2)), Value(0.0)}), listed({add(a2_65222, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_65222, w_65223)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_65222, w_65223)) - 0.2)), Value(0.7)})})}), get(P14_65221, NM(239), SITE(96983)), Value(1.0)}; invoke(t143177, NM(246), SITE(96984), t143178, uint32_t(3)); }); });
return undefined;
}
// guitar 67439
Value w10564(const Call& c) { Globals& G = *now_; (void)c;     Value K_65354 = c[0]; Value q2_65355 = c[1]; Value T4_65356 = c[2]; 
Value P14_65357 = f126(K_65354, T4_65356, undefined);
(void)({ const Value t143495[] = {P14_65357, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_65355, NM(110), SITE(97202))}; call(G.rockOf_2079, undefined, t143495, uint32_t(6)); });
(void)({ const Value t143496[] = {K_65354, q2_65355, Value(0.0), made(SHAPE(1660), {Value(1.0), TX(754), TX(753), Value(1.0), Value(2.0), TX(7799)})}; call(G.doer_2070, undefined, t143496, uint32_t(4)); });
(void)({ const Value t143497[] = {K_65354, q2_65355, Value(2.6), made(SHAPE(4), {TX(866), Value((-1.0))}), Value(1.0)}; call(G.one4_2068, undefined, t143497, uint32_t(5)); });
if (less(get(get(K_65354, NM(171), SITE(97203)), NM(203), SITE(97204)), Value(0.5), 1)) {
(void)({ const Value t143498[] = {K_65354, P14_65357, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_2080, undefined, t143498, uint32_t(5)); });
}
return undefined;
}
// roadcrew 68396
Value w10673(const Call& c) { Globals& G = *now_; (void)c;     Value K_65947 = c[0]; Value q2_65948 = c[1]; Value T4_65949 = c[2]; 
Value P14_65950 = f126(K_65947, T4_65949, undefined); bool stop2_65951 = (std::sin(num(({ double t144987 = (num(get(K_65947, NM(123), SITE(98120))) * 0.12); add(Value(t144987), get(q2_65948, NM(110), SITE(98121))); }))) > 0.0);
(void)({ const Value t144988[] = {K_65947, q2_65948, Value((-7.0)), TX(7883), Value(7.6), TX(7884)}; call(G.lying2_2073, undefined, t144988, uint32_t(6)); });
{ double e_65952 = 0.0;
for (; (e_65952 < 4.0); (e_65952 = (e_65952 + 1.0))) {
(void)({ const Value t144990 = P14_65950; ({ const Value t144991[] = {listed({listed({Value(((-2.0) + (e_65952 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_65952 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_65952 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t144990, NM(245), SITE(98122), t144991, uint32_t(2)); }); });
} }
(void)({ const Value t144992[] = {K_65947, q2_65948, Value(5.0), made(SHAPE(1692), {Value(1.0), Value(4.0), TX(7843), TX(7885)})}; call(G.one4_2068, undefined, t144992, uint32_t(4)); });
(void)({ const Value t144993 = P14_65950; ({ const Value t144994[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P14_65950, NM(239), SITE(98123)), Value(1.1)}; invoke(t144993, NM(246), SITE(98124), t144994, uint32_t(3)); }); });
(void)({ const Value t144995 = P14_65950; ({ const Value t144996[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_65951 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t144995, NM(231), SITE(98125), t144996, uint32_t(4)); }); });
(void)({ const Value t144997[] = {K_65947, q2_65948, Value(0.4), made(SHAPE(1706), {TX(625), TX(626), Value((-1.0)), Value(4.0), TX(7843), TX(7885)}), Value(1.0)}; call(G.one4_2068, undefined, t144997, uint32_t(5)); });
(void)({ const Value t144998[] = {K_65947, q2_65948, Value(2.0), made(SHAPE(1691), {Value((-1.0)), TX(623), Value(4.0), TX(7843), TX(7885)}), Value(2.0)}; call(G.one4_2068, undefined, t144998, uint32_t(5)); });
return undefined;
}
// snow 69359
Value w10747(const Call& c) { (void)c;     Value d_66433 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_66433) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// karoobush 69946
Value w10816(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146561[] = {Value(6.0), G.karoobush_2137}; call(G.set5_2117, undefined, t146561, uint32_t(2)); });
}
// r 70332
Value f10865(double e_66891, Value T4_66883, Box* j_66886) { 
return ({ const Value t146838 = T4_66883; ({ const Value t146839[] = {Value(((80.0 + (num(j_66886->v) * 5.0)) + e_66891))}; invoke(t146838, NM(126), SITE(99108), t146839, uint32_t(1)); }); });
}
// busstop 70490
Value w10898(const Call& c) { Globals& G = *now_; (void)c;     Value K_67044 = c[0]; Value q2_67045 = c[1]; Value T4_67046 = c[2]; 
Value P14_67047 = ({ const Value t147148[] = {K_67044, q2_67045, T4_67046}; call(G.straight2_2161, undefined, t147148, uint32_t(3)); });
(void)({ const Value t147149[] = {K_67044, P14_67047, Value(0.0), Value(3.4), Value(2.3), ({ const Value t147150 = T4_67046; ({ const Value t147151[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t147150, NM(161), SITE(99296), t147151, uint32_t(1)); }); })}; call(G.shade4_2171, undefined, t147149, uint32_t(6)); });
(void)({ const Value t147152 = P14_67047; ({ const Value t147153[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t147154 = T4_67046; ({ const Value t147155[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t147154, NM(161), SITE(99297), t147155, uint32_t(1)); }); })}; invoke(t147152, NM(82), SITE(99298), t147153, uint32_t(5)); }); });
{ double j_67048 = 0.0;
for (; ({ double t147158 = j_67048; less(Value(t147158), ({ const Value t147157[] = {T4_67046, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2162, undefined, t147157, uint32_t(4)); }), 0); }); (j_67048 = (j_67048 + 1.0))) {
if ((j_67048 < 2.0)) { (void)({ const Value t147159 = K_67044; ({ const Value t147160[] = {Value(({ double t147161 = (num(get(q2_67045, NM(77), SITE(99299))) - 0.9); (t147161 + (j_67048 * 1.1)); })), get(q2_67045, NM(108), SITE(99300)), ({ Obj* t147162 = object(2); copyInto(t147162, ({ const Value t147163 = K_67044; ({ const Value t147164[] = {({ Value t147165 = get(q2_67045, NM(110), SITE(99301)); add(t147165, Value(j_67048)); })}; invoke(t147163, NM(353), SITE(99302), t147164, uint32_t(1)); }); })); t147162->put(NM(113), TX(866)); Value{t147162}; })}; invoke(t147159, NM(125), SITE(99303), t147160, uint32_t(3)); }); });
 } else { if ((j_67048 == 2.0)) { (void)({ Value t147167 = add(get(q2_67045, NM(77), SITE(99304)), Value(2.3)); Value t147168 = get(q2_67045, NM(108), SITE(99305)); Value t147169 = ({ Value t147166 = get(q2_67045, NM(110), SITE(99306)); add(t147166, Value(j_67048)); }); f2612(K_67044, t147167, t147168, t147169, made(SHAPE(183), {Value(1.0)})); });
 } else { (void)({ const Value t147170 = K_67044; ({ const Value t147171[] = {Value((num(get(q2_67045, NM(77), SITE(99307))) - 2.4)), get(q2_67045, NM(108), SITE(99308)), ({ Obj* t147172 = object(2); copyInto(t147172, ({ const Value t147173 = K_67044; ({ const Value t147174[] = {({ Value t147175 = get(q2_67045, NM(110), SITE(99309)); add(t147175, Value(j_67048)); })}; invoke(t147173, NM(353), SITE(99310), t147174, uint32_t(1)); }); })); t147172->put(NM(113), ((std::sin((num(get(K_67044, NM(123), SITE(99311))) * 0.4)) > 0.4) ? TX(59) : TX(61))); Value{t147172}; })}; invoke(t147170, NM(125), SITE(99312), t147171, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t147176 = get(q2_67045, NM(77), SITE(99313)); (num(t147176) - num(get(K_67044, NM(77), SITE(99314)))); })) < 60.0) && less(({ const Value t147177 = T4_67046; ({ const Value t147178[] = {Value(5.0)}; invoke(t147177, NM(126), SITE(99315), t147178, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t147179 = K_67044; ({ const Value t147180[] = {add(get(q2_67045, NM(77), SITE(99316)), Value(3.2)), Value((num(get(q2_67045, NM(108), SITE(99317))) - 0.4)), ({ Obj* t147181 = object(2); copyInto(t147181, ({ const Value t147182 = K_67044; ({ const Value t147183[] = {add(get(q2_67045, NM(110), SITE(99318)), Value(8.0))}; invoke(t147182, NM(353), SITE(99319), t147183, uint32_t(1)); }); })); t147181->put(NM(113), TX(959)); Value{t147181}; })}; invoke(t147179, NM(125), SITE(99320), t147180, uint32_t(3)); }); });
}
(void)({ const Value t147184 = P14_67047; ({ const Value t147185[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t147186 = T4_67046; ({ const Value t147187[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t147186, NM(161), SITE(99321), t147187, uint32_t(1)); }); })}; invoke(t147184, NM(82), SITE(99322), t147185, uint32_t(5)); }); });
return undefined;
}
// whalebones 70749
Value w10932(const Call& c) { Globals& G = *now_; (void)c;     Value K_67216 = c[0]; Value q2_67217 = c[1]; Value T4_67218 = c[2]; 
Value P14_67219 = ({ const Value t147841[] = {K_67216, q2_67217, T4_67218}; call(G.straight2_2161, undefined, t147841, uint32_t(3)); }); Value bone2_67220 = ({ const Value t147842 = T4_67218; ({ const Value t147843[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t147842, NM(161), SITE(99735), t147843, uint32_t(1)); }); }); Value dark5_67221 = ({ const Value t147844 = T4_67218; ({ const Value t147845[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t147844, NM(161), SITE(99736), t147845, uint32_t(1)); }); });
{ double e_67234 = 0.0;
for (; (e_67234 < 5.0); (e_67234 = (e_67234 + 1.0))) {
(void)({ const Value t147847 = P14_67219; ({ const Value t147848[] = {f10933(listed({listed({Value(((-3.0) - (e_67234 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_67234 * 0.4))), Value((0.32 - (0.03 * e_67234))), Value(((-2.82) - (e_67234 * 0.4))), Value((0.32 - (0.03 * e_67234)))}), listed({Value(((-2.64) - (e_67234 * 0.4))), Value((0.32 - (0.03 * e_67234))), Value(((-2.64) - (e_67234 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_67234) & i32(1.0))) ? dark5_67221 : bone2_67220)}; invoke(t147847, NM(245), SITE(99737), t147848, uint32_t(2)); }); });
} }
{ double e_67235 = 0.0;
for (; (e_67235 < 6.0); (e_67235 = (e_67235 + 1.0))) {
{
double a2_67236 = ((-2.3) + (e_67235 * 0.52)); double h4_67237 = ({ double t147850 = (2.2 - (0.17 * std::fabs((e_67235 - 2.0)))); (t147850 + (0.1 * std::sin((e_67235 * 5.0)))); });
(void)({ const Value t147851 = P14_67219; ({ const Value t147852[] = {f10933(listed({listed({Value(a2_67236), Value(0.0)}), listed({Value((a2_67236 - 0.12)), Value((h4_67237 * 0.72)), Value((a2_67236 + 0.42)), Value((h4_67237 * 0.95))}), listed({Value((a2_67236 + 0.62)), Value((h4_67237 * 1.03)), Value((a2_67236 + 1.0)), Value((h4_67237 * 1.02))}), listed({Value((a2_67236 + 0.66)), Value((h4_67237 * 0.96)), Value((a2_67236 + 0.5)), Value((h4_67237 * 0.86))}), listed({Value((a2_67236 + 0.12)), Value((h4_67237 * 0.62)), Value((a2_67236 + 0.17)), Value(0.0)})})), bone2_67220}; invoke(t147851, NM(245), SITE(99738), t147852, uint32_t(2)); }); });
}
} }
(void)({ const Value t147853 = P14_67219; ({ const Value t147854[] = {f10933(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_67220}; invoke(t147853, NM(245), SITE(99739), t147854, uint32_t(2)); }); });
(void)({ const Value t147855 = P14_67219; ({ const Value t147856[] = {f10933(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark5_67221}; invoke(t147855, NM(245), SITE(99740), t147856, uint32_t(2)); }); });
return undefined;
}
// streetAll 72149
Value w11064(const Call& c) { Globals& G = *now_; (void)c;     Value land_67926 = c[0]; Value t149927 = c[1]; if (t149927.undef()) t149927 = TX(2); Value own8_67927 = t149927; 
(void)(own8_67927 = ({ const Value t149928 = own8_67927; ({ const Value t149929[] = {TX(197)}; invoke(t149928, NM(20), SITE(101174), t149929, uint32_t(1)); }); }));
for (Walk t149930(({ const Value t149932 = global(NM(50), SITE(101175)); ({ const Value t149933[] = {get(land_67926, NM(1361), SITE(101176))}; invoke(t149932, NM(51), SITE(101177), t149933, uint32_t(1)); }); })); t149930.next();) { const Value t149931 = listOf(t149930.now()); Value k_67928 = element(t149931, 0.0); Value f3_67929 = element(t149931, 1.0);
{
Value b_67930 = ({ Value t149935; t149935 = ({ const Value t149936 = get(land_67926, NM(976), SITE(101178)); if (t149936.none()) goto L149934; element(t149936, k_67928); }); L149934: t149935; }); Value w_67931 = ({ const Value t149941 = ({ Value t149938; t149938 = ({ const Value t149940 = ({ const Value t149939 = b_67930; if (t149939.none()) goto L149937; get(t149939, NM(177), SITE(101179)); }); if (t149940.none()) goto L149937; element(t149940, 0.0); }); L149937: t149938; }); truthy(t149941) ? t149941 : Value(0.0); }); Value heap5_67932 = ({ const Value t149947 = ({ const Value t149944 = ({ const Value t149943 = ({ const Value t149942 = b_67930; !truthy(t149942) ? t149942 : Value(less(w_67931, Value(7.0), 1)); }); !truthy(t149943) ? t149943 : Value(less(w_67931, Value(130.0), 0)); }); !truthy(t149944) ? t149944 : Value(!equal(get(b_67930, NM(53), SITE(101180)), Value((-1.0)))); }); !truthy(t149947) ? t149947 : Value(!truthy(({ const Value t149945 = own8_67927; ({ const Value t149946[] = {k_67928}; invoke(t149945, NM(277), SITE(101181), t149946, uint32_t(1)); }); }))); });
(void)({ Value t149958 = get(land_67926, NM(1361), SITE(101184)); ({ const Value t149957 = ({ const Value t149948[] = {f3_67929, ({ const Value t149953 = ({ Value t149950; t149950 = ({ const Value t149951 = b_67930; if (t149951.none()) goto L149949; get(t149951, NM(188), SITE(101182)); }); L149949: t149950; }); truthy(t149953) ? t149953 : Value(((num(({ const Value t149952 = w_67931; truthy(t149952) ? t149952 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t149955; t149955 = ({ const Value t149956 = b_67930; if (t149956.none()) goto L149954; get(t149956, NM(422), SITE(101183)); }); L149954: t149955; }))), Value(function(w11065, "", 0, {heap5_67932, land_67926, k_67928}, 2))}; call(G.onStreet_2206, undefined, t149948, uint32_t(4)); }); put(t149958, k_67928, t149957); t149957; }); });
}
}
return undefined;
}
// P26 72794
Value w11138(const Call& c) { (void)c;     Value t_68161 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_68161 : ({ const Value t150717[] = {t_68161}; construct(global(NM(369), SITE(101627)), t150717, uint32_t(1)); }));
}
// bamboo 73002
Value w11171(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68337 = c[0]; 
Value m3_68338 = Value(array());
{ double i_68340 = 0.0;
for (; (i_68340 < 9.0); (i_68340 = (i_68340 + 1.0))) {
{
double u_68341 = (((i_68340 / 8.0) * 2.0) - 1.0); double a2_68342 = ((u_68341 * 0.34) + (0.1 * (num(({ const Value t150993[] = {s2_68337, Value(i_68340)}; call(G.hash_226, undefined, t150993, uint32_t(2)); })) - 0.5))); double L3_68343 = (0.78 + (0.22 * num(({ const Value t150994[] = {s2_68337, Value(i_68340), Value(2.0)}; call(G.hash_226, undefined, t150994, uint32_t(3)); })))); double x12_68344 = ((std::sin(a2_68342) * L3_68343) * 0.7); double y12_68345 = ((std::cos(a2_68342) * L3_68343) * 0.78); double x2_68346 = ((x12_68344 + (u_68341 * 0.17)) + (0.06 * (num(({ const Value t150995[] = {s2_68337, Value(i_68340), Value(5.0)}; call(G.hash_226, undefined, t150995, uint32_t(3)); })) - 0.5))); double y2_68347 = (y12_68345 + 0.1);
(void)({ const Value t150996 = m3_68338; ({ const Value t150997[] = {({ const Value t150998[] = {Value((u_68341 * 0.06)), Value(0.0), Value(x12_68344), Value(y12_68345), Value(0.008), Value(0.006)}; call(G.stick3_2252, undefined, t150998, uint32_t(6)); }), ({ const Value t150999[] = {Value(x12_68344), Value(y12_68345), Value(x2_68346), Value(y2_68347), Value(0.006), Value(0.003)}; call(G.stick3_2252, undefined, t150999, uint32_t(6)); })}; invoke(t150996, NM(2), SITE(101773), t150997, uint32_t(2)); }); });
{ double e_68348 = 0.0;
for (; (e_68348 < 4.0); (e_68348 = (e_68348 + 1.0))) {
{
double v_68349 = (0.45 + (0.18 * e_68348)); Value px3_68350 = ({ const Value t151001[] = {Value((u_68341 * 0.06)), Value(x12_68344), Value(v_68349)}; call(G.mix3_223, undefined, t151001, uint32_t(3)); }); double py2_68351 = (y12_68345 * v_68349);
(void)({ const Value t151002 = m3_68338; ({ const Value t151003[] = {({ const Value t151004[] = {Value(({ double t151006 = ({ double t151005 = (num(s2_68337) * 9.0); (t151005 + (i_68340 * 5.0)); }); (t151006 + e_68348); })), add(px3_68350, Value((0.06 * (num(({ const Value t151007[] = {s2_68337, Value(i_68340), Value((e_68348 + 9.0))}; call(G.hash_226, undefined, t151007, uint32_t(3)); })) - 0.5)))), Value((py2_68351 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_2255, undefined, t151004, uint32_t(7)); })}; invoke(t151002, NM(2), SITE(101774), t151003, uint32_t(1)); }); });
}
} }
(void)({ const Value t151008 = m3_68338; ({ const Value t151009[] = {({ const Value t151010[] = {Value(({ double t151011 = (num(s2_68337) * 7.0); (t151011 + i_68340); })), Value((x2_68346 * 0.95)), Value((y2_68347 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_2255, undefined, t151010, uint32_t(7)); })}; invoke(t151008, NM(2), SITE(101775), t151009, uint32_t(1)); }); });
}
} }
Value g_68339 = ({ const Value t151012[] = {m3_68338}; call(G.many3_2251, undefined, t151012, uint32_t(1)); });
(void)({ const double t151013 = 14.0; set(g_68339, NM(1420), Value(t151013), SITE(101776)); t151013; });
(void)({ const Value t151014 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_68339, NM(337), t151014, SITE(101777)); t151014; });
return g_68339;
}
// fleet 74260
Value w11233(const Call& c) { Globals& G = *now_; (void)c;     Value K_68815 = c[0]; Value i_68816 = c[1]; Value T4_68817 = c[2]; 
const Value t152353 = T4_68817; needObject(t152353); Value r_68818 = get(t152353, NM(126), SITE(102628)); const Value t152354 = K_68815; needObject(t152354); Value c2_68819 = get(t152354, NM(128), SITE(102629)); Value css12_68820 = get(t152354, NM(233), SITE(102630)); Value L3_68821 = get(t152354, NM(171), SITE(102631)); double n3_68822 = 5.0;
{ double j_68823 = 0.0;
for (; (j_68823 < n3_68822); (j_68823 = (j_68823 + 1.0))) {
{
Value z_68824 = ({ Value t152356 = get(i_68816, NM(108), SITE(102632)); add(t152356, Value((truthy(double(i32(j_68823) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_68825 = ({ Value t152357 = get(K_68815, NM(181), SITE(102633)); (num(t152357) / num(add(z_68824, get(K_68815, NM(285), SITE(102634))))); }); Value P14_68826 = ({ const Value t152358[] = {K_68815, ({ const Value t152359 = K_68815; ({ const Value t152360[] = {({ Value t152363 = ({ Value t152361 = get(i_68816, NM(77), SITE(102635)); add(t152361, Value(((j_68823 - (n3_68822 / 2.0)) * 21.0))); }); add(t152363, Value((6.0 * num(({ const Value t152362[] = {Value(j_68823)}; call(r_68818, undefined, t152362, uint32_t(1)); }))))); }), z_68824}; invoke(t152359, NM(296), SITE(102636), t152360, uint32_t(2)); }); }), ({ Value t152367 = ({ const Value t152364 = K_68815; ({ const Value t152365[] = {Value(0.0), z_68824}; invoke(t152364, NM(297), SITE(102637), t152365, uint32_t(2)); }); }); add(t152367, Value((std::sin(({ double t152366 = (num(get(K_68815, NM(123), SITE(102638))) * 0.8); (t152366 + (j_68823 * 2.0)); })) * 0.5))); }), Value(m3_68825), get(T4_68817, NM(48), SITE(102639)), Value((less(({ const Value t152368[] = {Value((10.0 + j_68823))}; call(r_68818, undefined, t152368, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t152358, uint32_t(6)); });
(void)({ const double t152369 = 0.9; set(c2_68819, NM(162), Value(t152369), SITE(102640)); t152369; });
(void)({ const Value t152370[] = {K_68815, ({ const Value t152371 = P14_68826; ({ const Value t152372[] = {Value(0.0)}; invoke(t152371, NM(83), SITE(102641), t152372, uint32_t(1)); }); }), ({ const Value t152373 = P14_68826; ({ const Value t152374[] = {Value(0.0)}; invoke(t152373, NM(241), SITE(102642), t152374, uint32_t(1)); }); }), Value((13.0 * m3_68825)), Value((0.8 * m3_68825))}; call(G.mirrorOf_2289, undefined, t152370, uint32_t(5)); });
(void)({ const Value t152375 = P14_68826; ({ const Value t152376[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t152377 = T4_68817; ({ const Value t152378[] = {({ Value t152380 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t152380, double(i32((num(({ const Value t152379[] = {Value((20.0 + j_68823))}; call(r_68818, undefined, t152379, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t152377, NM(240), SITE(102643), t152378, uint32_t(1)); }); })}; invoke(t152375, NM(481), SITE(102644), t152376, uint32_t(2)); }); });
(void)({ const Value t152381 = P14_68826; ({ const Value t152382[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t152383 = T4_68817; ({ const Value t152384[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t152383, NM(240), SITE(102645), t152384, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_68825)))}; invoke(t152381, NM(246), SITE(102646), t152382, uint32_t(3)); }); });
(void)({ const Value t152385 = P14_68826; ({ const Value t152386[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t152387 = T4_68817; ({ const Value t152388[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t152387, NM(240), SITE(102647), t152388, uint32_t(1)); }); })}; invoke(t152385, NM(82), SITE(102648), t152386, uint32_t(5)); }); });
(void)({ const Value t152389 = P14_68826; ({ const Value t152390[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t152391 = T4_68817; ({ const Value t152392[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t152391, NM(240), SITE(102649), t152392, uint32_t(1)); }); })}; invoke(t152389, NM(82), SITE(102650), t152390, uint32_t(5)); }); });
(void)({ const Value t152393 = P14_68826; ({ const Value t152394[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t152395[] = {K_68815, Value(0.1), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t152395, uint32_t(3)); })}; invoke(t152393, NM(82), SITE(102651), t152394, uint32_t(5)); }); });
(void)({ const Value t152396 = P14_68826; ({ const Value t152397[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t152398[] = {K_68815, Value(0.1), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t152398, uint32_t(3)); })}; invoke(t152396, NM(82), SITE(102652), t152397, uint32_t(5)); }); });
(void)({ const Value t152399 = P14_68826; ({ const Value t152400[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t152399, NM(246), SITE(102653), t152400, uint32_t(3)); }); });
(void)({ const Value t152401 = P14_68826; ({ const Value t152402[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t152403 = (num(get(K_68815, NM(123), SITE(102654))) * 3.0); (t152403 + j_68823); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t152404 = T4_68817; ({ const Value t152405[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t152404, NM(240), SITE(102655), t152405, uint32_t(1)); }); }), Value(false)}; invoke(t152401, NM(245), SITE(102656), t152402, uint32_t(3)); }); });
(void)({ const Value t152406 = P14_68826; ({ const Value t152407[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t152408 = T4_68817; ({ const Value t152409[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t152408, NM(240), SITE(102657), t152409, uint32_t(1)); }); })}; invoke(t152406, NM(231), SITE(102658), t152407, uint32_t(4)); }); });
(void)({ const Value t152410 = P14_68826; ({ const Value t152411[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t152412 = T4_68817; ({ const Value t152413[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t152412, NM(240), SITE(102659), t152413, uint32_t(1)); }); }), Value(false)}; invoke(t152410, NM(231), SITE(102660), t152411, uint32_t(5)); }); });
if (less(get(L3_68821, NM(203), SITE(102661)), Value(0.01), 1)) {
(void)({ const Value t152414[] = {K_68815, P14_68826, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_68823, 2.0)) ? G.WARM12_2232 : get(G.NEON3_2236, NM(71), SITE(102662))), Value(1.0), Value(2.4)}; call(G.lampRow_2292, undefined, t152414, uint32_t(6)); });
}
}
} }
{ double j_68827 = 0.0;
for (; (j_68827 < 3.0); (j_68827 = (j_68827 + 1.0))) {
{
double z_68828 = (num(get(i_68816, NM(108), SITE(102663))) - 45.0); Value P14_68829 = ({ const Value t152416[] = {K_68815, ({ const Value t152417 = K_68815; ({ const Value t152418[] = {Value(({ double t152421 = ({ double t152419 = (num(get(i_68816, NM(77), SITE(102664))) - 14.0); (t152419 + (j_68827 * 14.0)); }); (t152421 + (6.0 * std::sin(({ double t152420 = (num(get(K_68815, NM(123), SITE(102665))) * 0.05); (t152420 + j_68827); })))); })), Value(z_68828)}; invoke(t152417, NM(296), SITE(102666), t152418, uint32_t(2)); }); }), ({ const Value t152422 = K_68815; ({ const Value t152423[] = {Value(0.0), Value(z_68828)}; invoke(t152422, NM(297), SITE(102667), t152423, uint32_t(2)); }); }), Value(({ Value t152424 = get(K_68815, NM(181), SITE(102668)); (num(t152424) / num(add(Value(z_68828), get(K_68815, NM(285), SITE(102669))))); })), get(T4_68817, NM(48), SITE(102670))}; call(G.pen5_2241, undefined, t152416, uint32_t(5)); });
(void)({ const Value t152425 = P14_68829; ({ const Value t152426[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t152427 = T4_68817; ({ const Value t152428[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t152427, NM(240), SITE(102671), t152428, uint32_t(1)); }); })}; invoke(t152425, NM(481), SITE(102672), t152426, uint32_t(2)); }); });
}
} }
(void)({ css12_68820; undefined; });
return undefined;
}
// bougain 75738
Value w11328(const Call& c) { Globals& G = *now_; (void)c;     Value K_69546 = c[0]; Value P14_69547 = c[1]; Value a2_69548 = c[2]; Value b_69549 = c[3]; Value w_69550 = c[4]; Value h4_69551 = c[5]; Value s2_69552 = c[6]; Value mat5_69553 = c[7]; 
(void)({ const Value t154396 = P14_69547; ({ const Value t154397[] = {({ const Value t154398[] = {s2_69552, a2_69548, b_69549, w_69550, h4_69551, Value(25.0), Value(0.22)}; call(G.blob2_2255, undefined, t154398, uint32_t(7)); }), ({ const Value t154399[] = {listed({Value(102.0), Value(120.0), Value(74.0)})}; call(mat5_69553, undefined, t154399, uint32_t(1)); }), Value(false)}; invoke(t154396, NM(245), SITE(104015), t154397, uint32_t(3)); }); });
(void)({ const Value t154400[] = {P14_69547, add(s2_69552, Value(5.0)), a2_69548, b_69549, Value((num(w_69550) * 0.8)), Value((num(h4_69551) * 0.8)), ({ const Value t154401[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_69553, undefined, t154401, uint32_t(1)); }), ({ const Value t154402[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_69553, undefined, t154402, uint32_t(1)); })}; call(G.bloom_2254, undefined, t154400, uint32_t(8)); });
return undefined;
}
// function 76208
Value w11341(const Call& c) { (void)c;     const Value t154805 = listOf(c[0]); Value a2_69667 = element(t154805, 0.0); 
return listed({listed({a2_69667, Value(0.9)}), listed({a2_69667, Value(2.3)})});
}
// lanternshop 76817
Value w11398(const Call& c) { Globals& G = *now_; (void)c;     Value K_70125 = c[0]; Value q2_70126 = c[1]; Value T4_70127 = c[2]; 
Value P14_70128 = ({ const Value t156214[] = {K_70125, get(T4_70127, NM(7), SITE(105074)), get(T4_70127, NM(8), SITE(105075)), get(T4_70127, NM(235), SITE(105076)), get(T4_70127, NM(239), SITE(105077))}; call(G.pen5_2241, undefined, t156214, uint32_t(5)); }); Value f3_70129 = get(T4_70127, NM(161), SITE(105078));
(void)({ const double t156215 = 0.9; set(get(K_70125, NM(128), SITE(105079)), NM(162), Value(t156215), SITE(105080)); t156215; });
(void)({ const Value t156216 = T4_70127; ({ const Value t156217[] = {get(T4_70127, NM(7), SITE(105081)), get(T4_70127, NM(8), SITE(105082)), Value(3.0)}; invoke(t156216, NM(315), SITE(105083), t156217, uint32_t(3)); }); });
(void)({ const Value t156218 = P14_70128; ({ const Value t156219[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t156220[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_70129, undefined, t156220, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_70127, NM(235), SITE(105084))))))}; invoke(t156218, NM(246), SITE(105085), t156219, uint32_t(3)); }); });
{ double e_70130 = 0.0;
for (; (e_70130 < 14.0); (e_70130 = (e_70130 + 1.0))) {
{
double a2_70131 = ((-2.6) + (Jmod(e_70130, 7.0) * 0.86)); double b_70132 = ((e_70130 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t156222[] = {K_70125, P14_70128, Value(a2_70131), Value(b_70132), ({ Value t156225 = G.NEON3_2236; element(t156225, ({ Value t156224 = G.SILK_2330; element(t156224, Jmod(double(i32(num(({ double t156223 = (e_70130 * 5.0); add(Value(t156223), get(q2_70126, NM(110), SITE(105086))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t156226 = T4_70127; ({ const Value t156227[] = {Value(e_70130)}; invoke(t156226, NM(126), SITE(105087), t156227, uint32_t(1)); }); })))))}; call(G.silk_2332, undefined, t156222, uint32_t(6)); });
}
} }
(void)({ const Value t156228 = K_70125; ({ const Value t156229[] = {Value((num(get(q2_70126, NM(77), SITE(105088))) - 0.9)), Value((num(get(q2_70126, NM(108), SITE(105089))) - 0.3)), ({ Obj* t156230 = object(3); copyInto(t156230, ({ const Value t156231 = K_70125; ({ const Value t156232[] = {get(q2_70126, NM(110), SITE(105090))}; invoke(t156231, NM(353), SITE(105091), t156232, uint32_t(1)); }); })); t156230->put(NM(113), TX(866)); t156230->put(NM(114), Value(1.0)); Value{t156230}; })}; invoke(t156228, NM(125), SITE(105092), t156229, uint32_t(3)); }); });
(void)({ const Value t156233 = K_70125; ({ const Value t156234[] = {add(get(q2_70126, NM(77), SITE(105093)), Value(1.2)), Value((num(get(q2_70126, NM(108), SITE(105094))) - 0.3)), ({ Obj* t156235 = object(3); copyInto(t156235, ({ const Value t156236 = K_70125; ({ const Value t156237[] = {add(get(q2_70126, NM(110), SITE(105095)), Value(1.0))}; invoke(t156236, NM(353), SITE(105096), t156237, uint32_t(1)); }); })); t156235->put(NM(113), TX(866)); t156235->put(NM(114), Value((-1.0))); Value{t156235}; })}; invoke(t156233, NM(125), SITE(105097), t156234, uint32_t(3)); }); });
(void)({ const Value t156238[] = {K_70125, P14_70128, Value(0.15), Value(0.7), ({ Value t156240 = G.NEON3_2236; element(t156240, ({ Value t156239 = G.SILK_2330; element(t156239, Jmod(double(i32(num(get(q2_70126, NM(110), SITE(105098)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_2332, undefined, t156238, uint32_t(6)); });
return undefined;
}
// flats 77247
Value w11441(const Call& c) { Globals& G = *now_; (void)c;     Value X_70446 = c[0]; Value z_70447 = c[1]; Value base10_70448 = c[2]; Value k_70449 = c[3]; Value sd_70450 = c[4]; 
Value n3_70451 = ({ const Value t157008[] = {sd_70450, k_70449, X_70446, z_70447}; call(G.roll_2357, undefined, t157008, uint32_t(4)); }); double off3_70452 = Jmax(0.0, (num(z_70447) - 45.0));
return ({ Value t157013 = add(base10_70448, Value(((num(({ const Value t157009[] = {Value(off3_70452), Value(10.0), Value(200.0)}; call(G.ease_225, undefined, t157009, uint32_t(3)); })) * 1.1) * num(n3_70451)))); add(t157013, Value((less(z_70447, Value(5000.0), 1) ? ({ double t157012 = (less(z_70447, Value(20000.0), 1) ? 190.0 : 80.0); (t157012 * num(({ const Value t157010[] = {({ const Value t157011[] = {sd_70450, add(k_70449, Value(160.0)), Value((num(X_70446) / 16000.0))}; call(G.noise_227, undefined, t157011, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_225, undefined, t157010, uint32_t(3)); }))); }) : 0.0))); });
}
// function 77560
Value w11446(const Call& c) { (void)c;   const Value raw_70478 = c.fn->held_()[0]; const Value j_70484 = c.fn->held_()[1];  Value q2_70485 = c[0]; 
return Value(less(({ const Value t157047[] = {j_70484}; call(raw_70478, undefined, t157047, uint32_t(1)); }), q2_70485, 0));
}
// function 78594
Value w11541(const Call& c) { Globals& G = *now_; (void)c;   const double n3_71149 = num(c.fn->held_()[0]); const Value q2_71147 = c.fn->held_()[1]; const double dir_71150 = num(c.fn->held_()[2]); const Value u_71152 = c.fn->held_()[3]; const Value K_71146 = c.fn->held_()[4]; const Value T4_71148 = c.fn->held_()[5]; const bool run9_71151 = truthy(c.fn->held_()[6]); const Value f3_71154 = c.fn->held_()[7];   
{ double j_71155 = 0.0;
for (; (j_71155 < n3_71149); (j_71155 = (j_71155 + 1.0))) {
{
Value X_71156 = ({ Value t159156 = get(q2_71147, NM(77), SITE(106882)); add(t159156, Value((dir_71150 * (num(u_71152) - (j_71155 * 3.3))))); }); const Value t159158 = listOf(({ const Value t159157[] = {K_71146, X_71156, get(q2_71147, NM(108), SITE(106883))}; call(G.foot4_2283, undefined, t159157, uint32_t(3)); })); Value x_71157 = element(t159158, 0.0); Value y_71158 = element(t159158, 1.0); Value m3_71159 = element(t159158, 2.0); Value P14_71160 = ({ const Value t159159[] = {K_71146, x_71157, y_71158, m3_71159, get(T4_71148, NM(239), SITE(106884)), Value(dir_71150)}; call(G.pen5_2241, undefined, t159159, uint32_t(6)); }); double b_71161 = (run9_71151 ? (0.03 * std::sin(({ double t159160 = (num(u_71152) * 3.0); (t159160 + j_71155); }))) : 0.0); Value w_71162 = ({ Value t159162 = G.WOOL_2377; element(t159162, Jmod(double(i32(num(({ Value t159161 = get(q2_71147, NM(110), SITE(106885)); add(t159161, Value(j_71155)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t159163 = K_71146; ({ const Value t159164[] = {TX(977), X_71156, get(q2_71147, NM(108), SITE(106886)), made(SHAPE(1801), {Value(dir_71150), (run9_71151 ? Value(({ double t159165 = (num(u_71152) * 1.5); (t159165 + j_71155); })) : ({ 0.0; undefined; })), Value((run9_71151 ? 0.0 : (0.7 * double(i32(j_71155) & i32(1.0))))), ({ Value t159166 = get(K_71146, NM(123), SITE(106887)); add(t159166, Value(j_71155)); }), ({ Value t159168 = listed({TX(8093), TX(6621), TX(8094), TX(7442)}); element(t159168, Jmod(double(i32(num(({ Value t159167 = get(q2_71147, NM(110), SITE(106888)); add(t159167, Value(j_71155)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t159163, NM(946), SITE(106889), t159164, uint32_t(4)); }); });
(void)({ const Value t159169 = P14_71160; ({ const Value t159170[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_71161))}), listed({Value(0.26), Value((1.12 + b_71161))}), listed({Value(0.18), Value((0.74 + b_71161))})})}), ({ const Value t159171[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_71154, undefined, t159171, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_71159))))}; invoke(t159169, NM(246), SITE(106890), t159170, uint32_t(3)); }); });
(void)({ const Value t159172 = P14_71160; ({ const Value t159173[] = {Value(0.02), Value((2.12 + b_71161)), Value(0.13), ({ const Value t159174[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_71154, undefined, t159174, uint32_t(1)); })}; invoke(t159172, NM(231), SITE(106891), t159173, uint32_t(4)); }); });
(void)({ const Value t159175 = P14_71160; ({ const Value t159176[] = {listed({listed({Value((-0.4)), Value((1.04 + b_71161))}), listed({Value((-0.26)), Value((1.92 + b_71161))}), listed({Value(0.02), Value((2.02 + b_71161))}), listed({Value(0.24), Value((1.88 + b_71161))}), listed({Value(0.36), Value((1.1 + b_71161))})}), ({ const Value t159177[] = {w_71162}; call(f3_71154, undefined, t159177, uint32_t(1)); })}; invoke(t159175, NM(245), SITE(106892), t159176, uint32_t(2)); }); });
if (less(m3_71159, Value(4.0), 1)) {
(void)({ const Value t159178 = P14_71160; ({ const Value t159179[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_71161))}), listed({Value(0.34), Value((1.24 + b_71161))})}), listed({listed({Value((-0.36)), Value((1.36 + b_71161))}), listed({Value(0.32), Value((1.4 + b_71161))})})}), ({ const Value t159180[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_71154, undefined, t159180, uint32_t(1)); }), Value(1.0)}; invoke(t159178, NM(246), SITE(106893), t159179, uint32_t(3)); }); });
}
(void)({ const Value t159181[] = {K_71146, P14_71160, Value(0.03), Value((2.18 + b_71161))}; call(G.strawhat_2376, undefined, t159181, uint32_t(4)); });
}
} }
return undefined;
}
// day11 78649
Value w11551(const Call& c) { (void)c;     Value e_71205 = c[0]; 
return Value(less(get(e_71205, NM(203), SITE(106938)), Value(0.6), 0));
}
// function 78656
Value w11559(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_71216 = c.fn->held_()[0]; const Value lift6_71217 = c.fn->held_()[1]; const Value low9_71215 = c.fn->held_()[2];  Value X_71218 = c[0]; Value z_71219 = c[1]; Value base10_71220 = c[2]; Value k_71221 = c[3]; Value sd_71222 = c[4]; 
Value n3_71223 = ({ const Value t159277[] = {sd_71222, k_71221, X_71218, z_71219}; call(G.roll2_2393, undefined, t159277, uint32_t(4)); }); double off3_71224 = Jmax(0.0, (num(z_71219) - 45.0));
double h4_71225 = (num(({ Value t159281 = add(base10_71220, Value(({ double t159279 = (num(({ const Value t159278[] = {Value(off3_71224), Value(10.0), Value(160.0)}; call(G.ease_225, undefined, t159278, uint32_t(3)); })) * num(bumps_71216)); (t159279 * ((num(n3_71223) * 1.6) - 0.2)); }))); add(t159281, Value(({ double t159280 = (off3_71224 * num(lift6_71217)); (t159280 * (0.5 + (0.8 * num(n3_71223)))); }))); })) - (Jmin(num(z_71219), 2600.0) * 0.0008));
if (less(z_71219, Value(9000.0), 1)) {
{
double r_71226 = (1.0 - std::fabs(num(({ const Value t159282[] = {sd_71222, add(k_71221, Value(100.0)), Value((num(X_71218) / ((num(z_71219) * 0.16) + 900.0)))}; call(G.noise_227, undefined, t159282, uint32_t(3)); })))); Value on13_71227 = ({ const Value t159283[] = {({ const Value t159284[] = {sd_71222, add(k_71221, Value(160.0)), Value((num(X_71218) / 21000.0))}; call(G.noise_227, undefined, t159284, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_225, undefined, t159283, uint32_t(3)); });
(void)(h4_71225 = ({ double t159286 = h4_71225; (t159286 + ({ double t159285 = ((num(low9_71215) * (less(z_71219, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on13_71227)); (t159285 * ((0.22 + (0.78 * Jpow(r_71226, 3.0))) + (0.14 * num(n3_71223)))); })); }));
}
}
return Value(h4_71225);
}
// species 79556
Value w11601(const Call& c) { (void)c;     Value r_71344 = c[0]; Value d_71345 = c[1]; 
return (less(d_71345, Value(5.0), 0) ? (less(r_71344, Value(0.66), 0) ? listed({TX(8103), Value(7.0), Value(14.0)}) : (less(r_71344, Value(0.82), 0) ? listed({TX(7991), Value(3.0), Value(6.0)}) : listed({TX(88), Value(1.0), Value(2.4)}))) : (less(r_71344, Value(0.3), 0) ? listed({TX(1810), Value(0.6), Value(1.4)}) : (less(r_71344, Value(0.5), 0) ? listed({TX(8103), Value(6.0), Value(12.0)}) : (less(r_71344, Value(0.8), 0) ? listed({TX(110), Value(0.5), Value(2.0)}) : listed({TX(7991), Value(3.0), Value(5.0)})))));
}
// function 80127
Value w11642(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71436 = c.fn->held_()[0]; const Value P14_71437 = c.fn->held_()[1]; const Value mat5_71438 = c.fn->held_()[2];   
{ double k_71440 = 0.0;
for (; (k_71440 < 3.0); (k_71440 = (k_71440 + 1.0))) {
{ double e_71441 = 0.0;
for (; (e_71441 < 7.0); (e_71441 = (e_71441 + 1.0))) {
{
double x_71442 = ((-1.5) + (e_71441 * 0.5)); double y_71443 = (0.52 + (k_71440 * 0.6)); Value q2_71444 = ({ Value t159706 = G.PLASTIC_2203; element(t159706, Jmod(double(i32(num(({ double t159705 = ({ double t159704 = (e_71441 * 3.0); (t159704 + (k_71440 * 2.0)); }); add(Value(t159705), get(S37_71436, NM(110), SITE(107140))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t159707 = P14_71437; ({ const Value t159708[] = {listed({listed({Value((x_71442 - 0.19)), Value(y_71443)}), listed({Value((x_71442 - 0.2)), Value((y_71443 + 0.16))}), listed({Value((x_71442 - 0.1)), Value((y_71443 + 0.3))}), listed({Value((x_71442 + 0.08)), Value((y_71443 + 0.31))}), listed({Value((x_71442 + 0.19)), Value((y_71443 + 0.18))}), listed({Value((x_71442 + 0.2)), Value((y_71443 + 0.06))})}), ({ const Value t159709[] = {q2_71444}; call(mat5_71438, undefined, t159709, uint32_t(1)); })}; invoke(t159707, NM(245), SITE(107141), t159708, uint32_t(2)); }); });
(void)({ const Value t159710 = P14_71437; ({ const Value t159711[] = {Value((x_71442 + 0.02)), Value((y_71443 + 0.1)), Value(0.17), Value(0.09), ({ const Value t159712 = get(S37_71436, NM(988), SITE(107142)); ({ const Value t159713[] = {G.BLACK10_2202, Value(0.5)}; invoke(t159712, NM(233), SITE(107143), t159713, uint32_t(2)); }); }), Value(false)}; invoke(t159710, NM(82), SITE(107144), t159711, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// grid 83745
Value w11938(const Call& c) { Globals& G = *now_; (void)c;     Value K_73089 = c[0]; Value P14_73090 = c[1]; Value a2_73091 = c[2]; Value y_73092 = c[3]; Value w_73093 = c[4]; Value h4_73094 = c[5]; Value n3_73095 = c[6]; Value fl_73096 = c[7]; Value col_73097 = c[8]; Value s2_73098 = c[9]; Value t164293 = c[10]; if (t164293.undef()) t164293 = Value(0.68); Value u_73099 = t164293; Value t164294 = c[11]; if (t164294.undef()) t164294 = Value(0.56); Value v_73100 = t164294; 
Value g_73101 = Value(object()); const Value t164295 = K_73089; needObject(t164295); Value L3_73102 = get(t164295, NM(171), SITE(109955)); Value c2_73103 = get(t164295, NM(128), SITE(109956));
{ double e_73104 = 0.0;
for (; less(Value(e_73104), fl_73096, 0); (e_73104 = (e_73104 + 1.0))) {
{ double k_73105 = 0.0;
for (; less(Value(k_73105), n3_73095, 0); (k_73105 = (k_73105 + 1.0))) {
(void)({ const Value t164302 = ({ const Value t164299 = g_73101; const Value t164300 = Value(std::floor((num(({ const Value t164301[] = {s2_73098, Value(e_73104), Value(k_73105)}; call(G.hash_226, undefined, t164301, uint32_t(3)); })) * 6.0))); Value t164298 = element(t164299, t164300); if (!truthy(t164298)) { t164298 = Value(array()); put(t164299, t164300, t164298); } t164298; }); ({ const Value t164303[] = {listed({add(a2_73091, Value(((({ double t164304 = k_73105; (t164304 + ((1.0 - num(u_73099)) / 2.0)); }) * num(w_73093)) / num(n3_73095)))), add(y_73092, Value((((e_73104 + 0.24) * num(h4_73094)) / num(fl_73096))))})}; invoke(t164302, NM(2), SITE(109957), t164303, uint32_t(1)); }); });
} }
} }
for (Keys t164305(g_73101); t164305.next();) { Value key7_73106 = t164305.now();
{
(void)({ const Value t164306 = c2_73103; invoke(t164306, NM(159), SITE(109958), nullptr, uint32_t(0)); });
for (Walk t164307(element(g_73101, key7_73106)); t164307.next();) { const Value t164308 = listOf(t164307.now()); Value x_73107 = element(t164308, 0.0); Value b_73108 = element(t164308, 1.0);
(void)({ const Value t164309 = c2_73103; ({ const Value t164310[] = {({ const Value t164311 = P14_73090; ({ const Value t164312[] = {x_73107}; invoke(t164311, NM(83), SITE(109959), t164312, uint32_t(1)); }); }), ({ const Value t164313 = P14_73090; ({ const Value t164314[] = {add(b_73108, Value(((num(h4_73094) / num(fl_73096)) * num(v_73100))))}; invoke(t164313, NM(241), SITE(109960), t164314, uint32_t(1)); }); }), Value(({ double t164315 = ((num(w_73093) / num(n3_73095)) * num(u_73099)); (t164315 * num(get(P14_73090, NM(235), SITE(109961)))); })), Value(({ double t164316 = ((num(h4_73094) / num(fl_73096)) * num(v_73100)); (t164316 * num(get(P14_73090, NM(235), SITE(109962)))); }))}; invoke(t164309, NM(214), SITE(109963), t164310, uint32_t(4)); }); });
}
(void)({ const Value t164327 = ({ const Value t164317 = K_73089; ({ const Value t164318[] = {({ const Value t164319 = K_73089; ({ const Value t164320[] = {({ const Value t164321 = K_73089; ({ const Value t164322[] = {({ const Value t164323 = L3_73102; ({ const Value t164324[] = {col_73097}; invoke(t164323, NM(267), SITE(109964), t164324, uint32_t(1)); }); }), get(L3_73102, NM(274), SITE(109965)), Value((0.16 + (0.05 * num(key7_73106))))}; invoke(t164321, NM(234), SITE(109966), t164322, uint32_t(3)); }); }), ((Jmod(num(key7_73106), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM16_2536), Value((0.9 * num(({ const Value t164325 = L3_73102; ({ const Value t164326[] = {Value(((num(key7_73106) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_73106))))}; invoke(t164325, NM(269), SITE(109967), t164326, uint32_t(2)); }); }))))}; invoke(t164319, NM(234), SITE(109968), t164320, uint32_t(3)); }); })}; invoke(t164317, NM(233), SITE(109969), t164318, uint32_t(1)); }); }); set(c2_73103, NM(25), t164327, SITE(109970)); t164327; });
(void)({ const Value t164328 = c2_73103; invoke(t164328, NM(161), SITE(109971), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// species 86876
Value w12192(const Call& c) { (void)c;     Value r_74494 = c[0]; 
return (less(r_74494, Value(0.34), 0) ? listed({TX(2050), Value(11.0), Value(19.0)}) : (less(r_74494, Value(0.62), 0) ? listed({TX(2059), Value(8.0), Value(16.0)}) : (less(r_74494, Value(0.84), 0) ? listed({TX(8401), Value(16.0), Value(26.0)}) : listed({TX(8367), Value(13.0), Value(22.0)}))));
}
// ends3 87197
Value w12216(const Call& c) { (void)c;     Value q2_74559 = c[0]; 
return (less(get(q2_74559, NM(84), SITE(112185)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_74559, NM(84), SITE(112184)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// roofOver 87494
Value w12239(const Call& c) { Globals& G = *now_; (void)c;     Value w_74632 = c[0]; Value s2_74633 = c[1]; 
Value c2_74634 = ({ const Value t168511[] = {w_74632, s2_74633}; call(G.chapter_2664, undefined, t168511, uint32_t(2)); }); Value q2_74635 = ({ const Value t168512 = get(c2_74634, NM(1290), SITE(112299)); truthy(t168512) ? t168512 : get(c2_74634, NM(844), SITE(112300)); });
if (!truthy(q2_74635)) {
return TX(2);
}
Value l_74636 = get(q2_74635, NM(3040), SITE(112301));
return ((less(s2_74633, element(get(element(l_74636, 0.0), NM(1585), SITE(112303)), 0.0), 1) && less(s2_74633, ({ const Value t168515 = get(({ const Value t168513 = l_74636; ({ const Value t168514[] = {Value((-1.0))}; invoke(t168513, NM(53), SITE(112304), t168514, uint32_t(1)); }); }), NM(1585), SITE(112305)); ({ const Value t168516[] = {Value((-1.0))}; invoke(t168515, NM(53), SITE(112306), t168516, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_74634, NM(1290), SITE(112302))) ? TX(1761) : TX(1410)) : TX(2));
}
// out10 87519
Value f12246(Value R3_74665, Value cool_74657, double day17_74656) { Globals& G = *now_; 
return (equal(R3_74665, TX(8453)) ? ({ const Value t168560[] = {Value(((-168.0) - (24.0 * num(cool_74657)))), Value((-42.0)), Value(day17_74656)}; call(G.mix3_223, undefined, t168560, uint32_t(3)); }) : ({ const Value t168561[] = {Value(((-96.0) - (60.0 * num(cool_74657)))), Value(118.0), Value(day17_74656)}; call(G.mix3_223, undefined, t168561, uint32_t(3)); }));
}
// pong 88364
Value w12342(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75207 = c[0]; 
(void)({ const Value t169649 = B12_75207; ({ const Value t169650[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t169649, NM(82), SITE(112807), t169650, uint32_t(5)); }); });
for (Walk t169651(listed({Value((-1.0)), Value(0.95)})); t169651.next();) { Value x_75208 = t169651.now();
(void)({ const Value t169652 = B12_75207; ({ const Value t169653[] = {listed({listed({x_75208, Value(0.0)}), listed({x_75208, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t169652, NM(48), SITE(112808), t169653, uint32_t(3)); }); });
}
(void)({ const Value t169654 = B12_75207; ({ const Value t169655[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE17_2703, Value(0.03)}; invoke(t169654, NM(48), SITE(112809), t169655, uint32_t(3)); }); });
return undefined;
}
// may 88917
Value w12421(const Call& c) { (void)c;   const Value d_75476 = c.fn->held_()[0];  Value X_75482 = c[0]; Value z_75483 = c[1]; 
return Value(({ double t170284 = (num(get(d_75476, NM(428), SITE(113244))) * 0.8); (t170284 * std::sqrt(Jmax(0.0, (1.0 - ({ double t170283 = ({ double t170282 = Jpow((num(X_75482) - num(get(d_75476, NM(1058), SITE(113245)))), 2.0); (t170282 + Jpow((num(z_75483) - num(get(d_75476, NM(1622), SITE(113246)))), 2.0)); }); (t170283 / Jpow(num(get(d_75476, NM(90), SITE(113247))), 2.0)); }))))); }));
}
// solar 93107
Value w12619(const Call& c) { Globals& G = *now_; (void)c;     Value K_76368 = c[0]; Value i_76369 = c[1]; Value T4_76370 = c[2]; 
Value P14_76371 = ({ const Value t172582[] = {K_76368, i_76369, T4_76370}; call(G.begin2_2900, undefined, t172582, uint32_t(3)); }); Value mat5_76372 = ({ const Value t172583[] = {K_76368, T4_76370}; call(G.matOf_2917, undefined, t172583, uint32_t(2)); }); const Value t172584 = K_76368; needObject(t172584); Value L3_76373 = get(t172584, NM(171), SITE(114606)); Value c2_76374 = get(t172584, NM(128), SITE(114607)); Value a2_76375 = ({ const Value t172585[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K_76368, NM(321), SITE(114608)), NM(262), SITE(114609)), NM(324), SITE(114610))))))), Value(0.35), Value(1.2)}; call(G.clamp4_222, undefined, t172585, uint32_t(3)); });
{ double row7_76376 = 1.0;
for (; (row7_76376 >= 0.0); (row7_76376 = (row7_76376 - 1.0))) {
{ double e_76377 = (-4.0);
for (; (e_76377 <= 4.0); (e_76377 = (e_76377 + 1.0))) {
{
double x_76378 = ({ double t172588 = (e_76377 * 9.0); (t172588 + (row7_76376 * 4.0)); }); double y_76379 = (3.4 + (row7_76376 * 2.2)); double w_76380 = 3.8; double h4_76381 = ((2.4 * std::sin(num(a2_76375))) + 0.5); double k_76382 = (num(get(L3_76373, NM(84), SITE(114611))) * 0.9);
(void)({ const Value t172589 = P14_76371; ({ const Value t172590[] = {listed({listed({listed({Value(x_76378), Value((row7_76376 * 1.2))}), listed({Value(x_76378), Value(y_76379)})})}), null, Value(1.2)}; invoke(t172589, NM(246), SITE(114612), t172590, uint32_t(3)); }); });
(void)({ const Value t172591 = P14_76371; ({ const Value t172592[] = {listed({listed({Value((x_76378 - w_76380)), Value(((y_76379 - h4_76381) + (k_76382 * 0.5)))}), listed({Value((x_76378 - w_76380)), Value(((y_76379 + h4_76381) + (k_76382 * 0.5)))}), listed({Value((x_76378 + w_76380)), Value(((y_76379 + h4_76381) - (k_76382 * 0.5)))}), listed({Value((x_76378 + w_76380)), Value(((y_76379 - h4_76381) - (k_76382 * 0.5)))})}), ({ const Value t172593[] = {G.SOLAR_2899}; call(mat5_76372, undefined, t172593, uint32_t(1)); })}; invoke(t172591, NM(245), SITE(114613), t172592, uint32_t(2)); }); });
(void)({ const Value t172594 = c2_76374; const Value t172596 = get(t172594, NM(45), SITE(114614)); const double t172597 = (num(t172596) * 0.55); set(t172594, NM(45), Value(t172597), SITE(114615)); t172597; });
(void)({ const Value t172598 = P14_76371; ({ const Value t172599[] = {({ Arr* t172600 = array(2); t172600->push(listed({listed({Value((x_76378 - w_76380)), Value((y_76379 + (k_76382 * 0.5)))}), listed({Value((x_76378 + w_76380)), Value((y_76379 - (k_76382 * 0.5)))})})); spread(t172600, ({ const Value t172601 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t172602[] = {Value(function(w12620, "", 1, {Value(x_76378), Value(w_76380), Value(y_76379), Value(h4_76381), Value(k_76382)}, 2))}; invoke(t172601, NM(16), SITE(114616), t172602, uint32_t(1)); }); })); Value{t172600}; }), ({ const Value t172603 = T4_76370; ({ const Value t172604[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t172603, NM(240), SITE(114617), t172604, uint32_t(1)); }); }), Value(0.7)}; invoke(t172598, NM(246), SITE(114618), t172599, uint32_t(3)); }); });
(void)({ const Value t172605 = c2_76374; const Value t172607 = get(t172605, NM(45), SITE(114619)); const double t172608 = (num(t172607) / 0.55); set(t172605, NM(45), Value(t172608), SITE(114620)); t172608; });
if (less(get(L3_76373, NM(282), SITE(114621)), Value(0.1), 1)) {
{
(void)({ const Value t172611 = ({ const Value t172609 = K_76368; ({ const Value t172610[] = {G.WHITE22_2890, Value((0.22 * num(get(L3_76373, NM(282), SITE(114622)))))}; invoke(t172609, NM(233), SITE(114623), t172610, uint32_t(2)); }); }); set(c2_76374, NM(25), t172611, SITE(114624)); t172611; });
(void)({ const Value t172612 = c2_76374; invoke(t172612, NM(159), SITE(114625), nullptr, uint32_t(0)); });
(void)({ const Value t172613 = c2_76374; ({ const Value t172614[] = {({ const Value t172615 = P14_76371; ({ const Value t172616[] = {Value((x_76378 - w_76380))}; invoke(t172615, NM(83), SITE(114626), t172616, uint32_t(1)); }); }), ({ const Value t172617 = P14_76371; ({ const Value t172618[] = {Value(((y_76379 + h4_76381) + (k_76382 * 0.5)))}; invoke(t172617, NM(241), SITE(114627), t172618, uint32_t(1)); }); })}; invoke(t172613, NM(166), SITE(114628), t172614, uint32_t(2)); }); });
(void)({ const Value t172619 = c2_76374; ({ const Value t172620[] = {({ const Value t172621 = P14_76371; ({ const Value t172622[] = {Value((x_76378 - (w_76380 * 0.2)))}; invoke(t172621, NM(83), SITE(114629), t172622, uint32_t(1)); }); }), ({ const Value t172623 = P14_76371; ({ const Value t172624[] = {Value((y_76379 + h4_76381))}; invoke(t172623, NM(241), SITE(114630), t172624, uint32_t(1)); }); })}; invoke(t172619, NM(165), SITE(114631), t172620, uint32_t(2)); }); });
(void)({ const Value t172625 = c2_76374; ({ const Value t172626[] = {({ const Value t172627 = P14_76371; ({ const Value t172628[] = {Value((x_76378 - (w_76380 * 0.7)))}; invoke(t172627, NM(83), SITE(114632), t172628, uint32_t(1)); }); }), ({ const Value t172629 = P14_76371; ({ const Value t172630[] = {Value((y_76379 - h4_76381))}; invoke(t172629, NM(241), SITE(114633), t172630, uint32_t(1)); }); })}; invoke(t172625, NM(165), SITE(114634), t172626, uint32_t(2)); }); });
(void)({ const Value t172631 = c2_76374; ({ const Value t172632[] = {({ const Value t172633 = P14_76371; ({ const Value t172634[] = {Value((x_76378 - w_76380))}; invoke(t172633, NM(83), SITE(114635), t172634, uint32_t(1)); }); }), ({ const Value t172635 = P14_76371; ({ const Value t172636[] = {Value(((y_76379 - h4_76381) + (k_76382 * 0.5)))}; invoke(t172635, NM(241), SITE(114636), t172636, uint32_t(1)); }); })}; invoke(t172631, NM(165), SITE(114637), t172632, uint32_t(2)); }); });
(void)({ const Value t172637 = c2_76374; invoke(t172637, NM(161), SITE(114638), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t172638 = P14_76371; ({ const Value t172639[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t172640[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_76372, undefined, t172640, uint32_t(1)); })}; invoke(t172638, NM(82), SITE(114639), t172639, uint32_t(5)); }); });
(void)({ const Value t172641[] = {K_76368, P14_76371, Value((-43.0)), Value(3.5), G.MINT2_2896, Value(0.8)}; call(G.c4_2919, undefined, t172641, uint32_t(6)); });
return undefined;
}
// S12 93675
Value w12669(const Call& c) { (void)c;     Value u_76709 = c[0]; 
return Value(({ double t173482 = (num(u_76709) * num(u_76709)); (t173482 * (3.0 - (2.0 * num(u_76709)))); }));
}
// r 94926
Value f12788(double e_77326, double k_77327, double n3_77328) { Globals& G = *now_; 
return ({ const Value t174553[] = {Value((777.0 + n3_77328)), Value(e_77326), Value(k_77327)}; call(G.hash_226, undefined, t174553, uint32_t(3)); });
}
// mirror6 95193
Value w12794(const Call& c) { (void)c;     Value K_77364 = c[0]; Value x_77365 = c[1]; Value y_77366 = c[2]; Value w_77367 = c[3]; Value h4_77368 = c[4]; Value q2_77369 = c[5]; Value a2_77370 = c[6]; 
if (less(a2_77370, Value(0.02), 0)) {
return undefined;
}
const Value t174582 = K_77364; needObject(t174582); Value c2_77371 = get(t174582, NM(128), SITE(115666)); Value g_77372 = ({ const Value t174583 = c2_77371; ({ const Value t174584[] = {Value(0.0), y_77366, Value(0.0), add(y_77366, h4_77368)}; invoke(t174583, NM(265), SITE(115667), t174584, uint32_t(4)); }); });
(void)({ const Value t174585 = g_77372; ({ const Value t174586[] = {Value(0.0), ({ const Value t174587 = K_77364; ({ const Value t174588[] = {q2_77369, a2_77370}; invoke(t174587, NM(233), SITE(115668), t174588, uint32_t(2)); }); })}; invoke(t174585, NM(43), SITE(115669), t174586, uint32_t(2)); }); });
(void)({ const Value t174589 = g_77372; ({ const Value t174590[] = {Value(1.0), ({ const Value t174591 = K_77364; ({ const Value t174592[] = {q2_77369, Value(0.0)}; invoke(t174591, NM(233), SITE(115670), t174592, uint32_t(2)); }); })}; invoke(t174589, NM(43), SITE(115671), t174590, uint32_t(2)); }); });
(void)({ const Value t174593 = g_77372; set(c2_77371, NM(25), t174593, SITE(115672)); t174593; });
(void)({ const Value t174594 = c2_77371; ({ const Value t174595[] = {Value((num(x_77365) - (num(w_77367) / 2.0))), y_77366, w_77367, h4_77368}; invoke(t174594, NM(44), SITE(115673), t174595, uint32_t(4)); }); });
return undefined;
}
// rail 95491
Value w12804(const Call& c) { Globals& G = *now_; (void)c;     Value K_77393 = c[0]; Value P14_77394 = c[1]; Value r_77395 = c[2]; Value i_77396 = c[3]; Value G16_77397 = c[4]; Value X_77398 = c[5]; 
double n3_77399 = ((std::fabs(num(i_77396)) * 4.0) + 9.0);
if (less(({ const Value t174611[] = {Value(1.0)}; call(r_77395, undefined, t174611, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t174612[] = {K_77393, P14_77394, Value(0.0), G16_77397, Value(n3_77399), X_77398, Value((7.0 + double(i32((num(({ const Value t174613[] = {Value(2.0)}; call(r_77395, undefined, t174613, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_3045, undefined, t174612, uint32_t(8)); });
} else {
(void)({ const Value t174614[] = {K_77393, X_77398, G16_77397, Value(function(w12805, "", 0, {K_77393, P14_77394, G16_77397, Value(n3_77399), X_77398, r_77395}, 2)), Value(function(w12806, "", 0, {K_77393, P14_77394, G16_77397, Value(n3_77399), X_77398, r_77395}, 2))}; call(G.pair_3047, undefined, t174614, uint32_t(5)); });
}
return undefined;
}
// squidboats 97574
Value w12900(const Call& c) { Globals& G = *now_; (void)c;     Value K_78048 = c[0]; Value i_78049 = c[1]; Value T4_78050 = c[2]; 
const Value t176250 = K_78048; needObject(t176250); Value L3_78051 = get(t176250, NM(171), SITE(116510)); Value y_78052 = ({ const Value t176251 = K_78048; ({ const Value t176252[] = {Value(0.0), get(i_78049, NM(108), SITE(116511))}; invoke(t176251, NM(297), SITE(116512), t176252, uint32_t(2)); }); }); double n3_78053 = 7.0;
{ double e_78054 = 0.0;
for (; (e_78054 < n3_78053); (e_78054 = (e_78054 + 1.0))) {
{
Value x_78055 = ({ Value t176258 = get(T4_78050, NM(83), SITE(116513)); add(t176258, Value(({ double t176257 = ({ double t176256 = ((e_78054 - (n3_78053 / 2.0)) * 230.0); (t176256 + (170.0 * num(({ const Value t176254 = T4_78050; ({ const Value t176255[] = {Value(e_78054)}; invoke(t176254, NM(126), SITE(116514), t176255, uint32_t(1)); }); })))); }); (t176257 * num(get(T4_78050, NM(235), SITE(116515)))); }))); });
if (less(({ const Value t176259[] = {K_78048}; call(G.eve3_2965, undefined, t176259, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t176263 = get(K_78048, NM(128), SITE(116517)); ({ const Value t176262 = ({ const Value t176260 = T4_78050; ({ const Value t176261[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t176260, NM(240), SITE(116516), t176261, uint32_t(1)); }); }); set(t176263, NM(25), t176262, SITE(116518)); t176262; }); });
(void)({ const Value t176264 = get(K_78048, NM(128), SITE(116519)); ({ const Value t176265[] = {Value((num(x_78055) - 2.6)), Value((num(y_78052) - 1.8)), Value(5.2), Value(1.8)}; invoke(t176264, NM(44), SITE(116520), t176265, uint32_t(4)); }); });
}
}
if (less(({ const Value t176266[] = {K_78048}; call(G.eve3_2965, undefined, t176266, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t176267[] = {K_78048, x_78055, Value((num(y_78052) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t176268[] = {K_78048}; call(G.eve3_2965, undefined, t176268, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t176267, uint32_t(6)); });
(void)({ Value t176273 = get(K_78048, NM(128), SITE(116522)); ({ const Value t176272 = ({ const Value t176269 = K_78048; ({ const Value t176270[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t176271[] = {K_78048}; call(G.eve3_2965, undefined, t176271, uint32_t(1)); })}; invoke(t176269, NM(233), SITE(116521), t176270, uint32_t(2)); }); }); set(t176273, NM(25), t176272, SITE(116523)); t176272; }); });
(void)({ const Value t176274 = get(K_78048, NM(128), SITE(116524)); ({ const Value t176275[] = {Value((num(x_78055) - 2.4)), Value((num(y_78052) - 2.8)), Value(4.8), Value(1.4)}; invoke(t176274, NM(44), SITE(116525), t176275, uint32_t(4)); }); });
(void)({ Value t176280 = get(K_78048, NM(128), SITE(116527)); ({ const Value t176279 = ({ const Value t176276 = K_78048; ({ const Value t176277[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t176278[] = {K_78048}; call(G.eve3_2965, undefined, t176278, uint32_t(1)); }))))}; invoke(t176276, NM(233), SITE(116526), t176277, uint32_t(2)); }); }); set(t176280, NM(25), t176279, SITE(116528)); t176279; }); });
(void)({ const Value t176281 = get(K_78048, NM(128), SITE(116529)); ({ const Value t176282[] = {Value((num(x_78055) - 1.2)), y_78052, Value(2.4), Value(5.0)}; invoke(t176281, NM(44), SITE(116530), t176282, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// yukatas 98666
Value w13009(const Call& c) { Globals& G = *now_; (void)c;     Value K_78773 = c[0]; Value q2_78774 = c[1]; Value T4_78775 = c[2]; 
double n3_78776 = (2.0 + double(i32((num(({ const Value t178296 = T4_78775; ({ const Value t178297[] = {Value(3.0)}; invoke(t178296, NM(126), SITE(117623), t178297, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t178298[] = {K_78773, q2_78774, T4_78775, Value(n3_78776), Value(40.0), Value(0.7), Value(function(w13010, "", 4, {K_78773, q2_78774, T4_78775}, 2))}; call(G.walkers3_3115, undefined, t178298, uint32_t(7)); });
return undefined;
}
// policebox 98687
Value w13013(const Call& c) { Globals& G = *now_; (void)c;     Value K_78791 = c[0]; Value q2_78792 = c[1]; Value T4_78793 = c[2]; 
Value P14_78794 = ({ const Value t178351[] = {K_78791, T4_78793}; call(G.at7_3111, undefined, t178351, uint32_t(2)); }); Value f3_78795 = ({ const Value t178352[] = {K_78791}; call(G.near6_2238, undefined, t178352, uint32_t(1)); }); const Value t178353 = K_78791; needObject(t178353); Value L3_78796 = get(t178353, NM(171), SITE(117660));
(void)({ const Value t178354 = T4_78793; ({ const Value t178355[] = {get(T4_78793, NM(7), SITE(117661)), get(T4_78793, NM(8), SITE(117662)), Value(2.2)}; invoke(t178354, NM(315), SITE(117663), t178355, uint32_t(3)); }); });
(void)({ const Value t178356 = P14_78794; ({ const Value t178357[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t178358[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_78795, undefined, t178358, uint32_t(1)); })}; invoke(t178356, NM(82), SITE(117664), t178357, uint32_t(5)); }); });
(void)({ const Value t178359 = P14_78794; ({ const Value t178360[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t178361 = K_78791; ({ const Value t178362[] = {({ const Value t178363 = K_78791; ({ const Value t178364[] = {({ const Value t178365 = L3_78796; ({ const Value t178366[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t178365, NM(267), SITE(117665), t178366, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t178367[] = {K_78791}; call(G.eve3_2965, undefined, t178367, uint32_t(1)); })))))}; invoke(t178363, NM(234), SITE(117666), t178364, uint32_t(3)); }); })}; invoke(t178361, NM(233), SITE(117667), t178362, uint32_t(1)); }); })}; invoke(t178359, NM(82), SITE(117668), t178360, uint32_t(5)); }); });
(void)({ const Value t178368 = P14_78794; ({ const Value t178369[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t178370 = K_78791; ({ const Value t178371[] = {({ const Value t178372 = K_78791; ({ const Value t178373[] = {({ const Value t178374 = L3_78796; ({ const Value t178375[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t178374, NM(267), SITE(117669), t178375, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t178376[] = {K_78791}; call(G.eve3_2965, undefined, t178376, uint32_t(1)); })))))}; invoke(t178372, NM(234), SITE(117670), t178373, uint32_t(3)); }); })}; invoke(t178370, NM(233), SITE(117671), t178371, uint32_t(1)); }); })}; invoke(t178368, NM(82), SITE(117672), t178369, uint32_t(5)); }); });
(void)({ const Value t178377 = P14_78794; ({ const Value t178378[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t178379[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_78795, undefined, t178379, uint32_t(1)); })}; invoke(t178377, NM(82), SITE(117673), t178378, uint32_t(5)); }); });
(void)({ const Value t178380 = P14_78794; ({ const Value t178381[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t178382[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_78795, undefined, t178382, uint32_t(1)); })}; invoke(t178380, NM(82), SITE(117674), t178381, uint32_t(5)); }); });
(void)({ const Value t178383 = P14_78794; ({ const Value t178384[] = {TX(8657), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t178385[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_78795, undefined, t178385, uint32_t(1)); })}; invoke(t178383, NM(37), SITE(117675), t178384, uint32_t(5)); }); });
(void)({ const Value t178386 = P14_78794; ({ const Value t178387[] = {TX(8658), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t178388[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_78795, undefined, t178388, uint32_t(1)); })}; invoke(t178386, NM(37), SITE(117676), t178387, uint32_t(5)); }); });
(void)({ const Value t178389 = P14_78794; ({ const Value t178390[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t178391 = K_78791; ({ const Value t178392[] = {({ const Value t178393 = K_78791; ({ const Value t178394[] = {({ const Value t178395 = L3_78796; ({ const Value t178396[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t178395, NM(267), SITE(117677), t178396, uint32_t(1)); }); }), G.RED15_2949, Value((0.4 + (0.6 * num(({ const Value t178397[] = {K_78791}; call(G.eve3_2965, undefined, t178397, uint32_t(1)); })))))}; invoke(t178393, NM(234), SITE(117678), t178394, uint32_t(3)); }); })}; invoke(t178391, NM(233), SITE(117679), t178392, uint32_t(1)); }); })}; invoke(t178389, NM(231), SITE(117680), t178390, uint32_t(4)); }); });
(void)({ const Value t178398[] = {K_78791, ({ const Value t178399 = P14_78794; ({ const Value t178400[] = {Value(0.2)}; invoke(t178399, NM(83), SITE(117681), t178400, uint32_t(1)); }); }), ({ const Value t178401 = P14_78794; ({ const Value t178402[] = {Value(2.66)}; invoke(t178401, NM(241), SITE(117682), t178402, uint32_t(1)); }); }), Value((1.6 * num(get(P14_78794, NM(235), SITE(117683))))), G.RED15_2949, Value((0.15 + (0.5 * num(({ const Value t178403[] = {K_78791}; call(G.eve3_2965, undefined, t178403, uint32_t(1)); })))))}; call(G.glow2_2242, undefined, t178398, uint32_t(6)); });
if (less(({ const Value t178404[] = {K_78791}; call(G.hourOf_2954, undefined, t178404, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t178405 = K_78791; ({ const Value t178406[] = {Value((num(get(q2_78792, NM(77), SITE(117684))) - 1.1)), Value((num(get(q2_78792, NM(108), SITE(117685))) - 0.3)), ({ Obj* t178407 = object(5); copyInto(t178407, ({ const Value t178408 = K_78791; ({ const Value t178409[] = {get(q2_78792, NM(110), SITE(117686))}; invoke(t178408, NM(353), SITE(117687), t178409, uint32_t(1)); }); })); t178407->put(NM(130), TX(8659)); t178407->put(NM(131), TX(8660)); t178407->put(NM(143), Value(1.0)); t178407->put(NM(144), TX(8660)); Value{t178407}; })}; invoke(t178405, NM(125), SITE(117688), t178406, uint32_t(3)); }); });
}
(void)({ const Value t178410 = P14_78794; ({ const Value t178411[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t178412[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_78795, undefined, t178412, uint32_t(1)); })}; invoke(t178410, NM(82), SITE(117689), t178411, uint32_t(5)); }); });
return undefined;
}
// jogger 98821
Value w13026(const Call& c) { Globals& G = *now_; (void)c;     Value K_78877 = c[0]; Value q2_78878 = c[1]; Value T4_78879 = c[2]; 
(void)({ const Value t178676[] = {K_78877, get(q2_78878, NM(77), SITE(117847)), get(q2_78878, NM(108), SITE(117848)), get(q2_78878, NM(110), SITE(117849)), Value(80.0), Value(2.9), Value(object()), Value(function(w13027, "", 3, {K_78877, q2_78878}, 2))}; call(G.goes_3076, undefined, t178676, uint32_t(8)); });
return undefined;
}
// squiddry 98944
Value w13039(const Call& c) { Globals& G = *now_; (void)c;     Value K_78965 = c[0]; Value q2_78966 = c[1]; Value T4_78967 = c[2]; 
Value P14_78968 = ({ const Value t178941[] = {K_78965, T4_78967}; call(G.at7_3111, undefined, t178941, uint32_t(2)); }); Value f3_78969 = ({ const Value t178942[] = {K_78965}; call(G.near6_2238, undefined, t178942, uint32_t(1)); });
for (Walk t178943(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t178943.next();) { Value a2_78970 = t178943.now();
(void)({ const Value t178944 = P14_78968; ({ const Value t178945[] = {listed({listed({listed({a2_78970, Value(0.0)}), listed({a2_78970, Value(1.9)})})}), ({ const Value t178946[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_78969, undefined, t178946, uint32_t(1)); }), Value(1.4)}; invoke(t178944, NM(246), SITE(118030), t178945, uint32_t(3)); }); });
}
(void)({ const Value t178947 = P14_78968; ({ const Value t178948[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T4_78967, NM(239), SITE(118031)), Value(0.8)}; invoke(t178947, NM(246), SITE(118032), t178948, uint32_t(3)); }); });
{ double e_78971 = 0.0;
for (; (e_78971 < 26.0); (e_78971 = (e_78971 + 1.0))) {
{
double a2_78972 = ((-2.9) + (Jmod(e_78971, 13.0) * 0.47)); double y_78973 = ((e_78971 < 13.0) ? 1.8 : 1.1); double sw_78974 = (0.05 * std::sin(({ double t178950 = (num(get(K_78965, NM(123), SITE(118033))) * 2.2); (t178950 + e_78971); })));
(void)({ const Value t178951 = P14_78968; ({ const Value t178952[] = {listed({listed({Value((a2_78972 - 0.1)), Value(y_78973)}), listed({Value((a2_78972 + 0.1)), Value(y_78973)}), listed({Value(((a2_78972 + 0.16) + sw_78974)), Value((y_78973 - 0.14))}), listed({Value(((a2_78972 + 0.07) + sw_78974)), Value((y_78973 - 0.42))}), listed({Value(((a2_78972 - 0.05) + sw_78974)), Value((y_78973 - 0.42))}), listed({Value(((a2_78972 - 0.14) + sw_78974)), Value((y_78973 - 0.14))})}), ({ const Value t178953[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_78969, undefined, t178953, uint32_t(1)); }), Value(false)}; invoke(t178951, NM(245), SITE(118034), t178952, uint32_t(3)); }); });
}
} }
return undefined;
}
// deers 99030
Value w13048(const Call& c) { (void)c;     Value K_79027 = c[0]; Value q2_79028 = c[1]; Value T4_79029 = c[2]; 
double n3_79030 = (2.0 + double(i32((num(({ const Value t179117 = T4_79029; ({ const Value t179118[] = {Value(1.0)}; invoke(t179117, NM(126), SITE(118097), t179118, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_79031 = 0.0;
for (; (j_79031 < n3_79030); (j_79031 = (j_79031 + 1.0))) {
(void)({ const Value t179120 = K_79027; ({ const Value t179121[] = {TX(8689), ({ Value t179125 = ({ Value t179122 = get(q2_79028, NM(77), SITE(118098)); add(t179122, Value(((j_79031 - (n3_79030 / 2.0)) * 2.0))); }); add(t179125, ({ const Value t179123 = T4_79029; ({ const Value t179124[] = {Value((3.0 + j_79031))}; invoke(t179123, NM(126), SITE(118099), t179124, uint32_t(1)); }); })); }), Value(({ Value t179126 = get(q2_79028, NM(108), SITE(118100)); (num(t179126) - (0.6 * double(i32(j_79031) & i32(1.0)))); })), made(SHAPE(1923), {Value((less(({ const Value t179127 = T4_79029; ({ const Value t179128[] = {Value((8.0 + j_79031))}; invoke(t179127, NM(126), SITE(118101), t179128, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t179129 = (num(get(K_79027, NM(123), SITE(118102))) * 0.23); (t179129 + (j_79031 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(8690), TX(8691), Value(((j_79031 == (n3_79030 - 1.0)) ? 0.7 : 1.0)), Value(({ double t179130 = (num(get(K_79027, NM(123), SITE(118103))) * 3.0); (t179130 + j_79031); }))})}; invoke(t179120, NM(946), SITE(118104), t179121, uint32_t(4)); }); });
} }
return undefined;
}
// species 100091
Value w13135(const Call& c) { (void)c;     Value r_79410 = c[0]; 
return (less(r_79410, Value(0.5), 0) ? listed({TX(2330), Value(12.0), Value(22.0)}) : (less(r_79410, Value(0.7), 0) ? listed({TX(2293), Value(5.0), Value(8.0)}) : (less(r_79410, Value(0.86), 0) ? listed({TX(2313), Value(5.0), Value(8.0)}) : listed({TX(2356), Value(3.0), Value(5.0)}))));
}
// sheet 100492
Value w13160(const Call& c) { (void)c;     Value w_79500 = c[0]; Value h4_79501 = c[1]; 
Value k_79502 = ({ const Value t180059 = global(NM(5), SITE(118606)); ({ const Value t180060[] = {TX(18)}; invoke(t180059, NM(39), SITE(118607), t180060, uint32_t(1)); }); });
(void)({ const Value t180061 = w_79500; set(k_79502, NM(27), t180061, SITE(118608)); t180061; });
(void)({ const Value t180062 = h4_79501; set(k_79502, NM(40), t180062, SITE(118609)); t180062; });
return ({ const Value t180063 = k_79502; ({ const Value t180064[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t180063, NM(41), SITE(118610), t180064, uint32_t(2)); }); });
}
// build 101471
Value w13235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_79815 = c[0]; Value P14_79816 = c[1]; Value at14_79817 = c[2]; Value step4_79818 = c[3]; Value fine_79819 = c[4]; Value out10_79820 = c[5]; 
Value lines4_79821 = ({ const Value t180598 = self; ({ const Value t180599[] = {get(element(P14_79816, 0.0), NM(77), SITE(119050)), get(element(P14_79816, (num(lengthOf(P14_79816, SITE(119051))) - 1.0)), NM(77), SITE(119052))}; invoke(t180598, NM(197), SITE(119053), t180599, uint32_t(2)); }); });
if (!truthy(lengthOf(lines4_79821, SITE(119054)))) {
return undefined;
}
Value c2_79822 = get(self, NM(128), SITE(119055));
for (Walk t180600(lines4_79821); t180600.next();) { Value l_79823 = t180600.now();
{
Value w_79824 = get(l_79823, NM(299), SITE(119056)); Value o_79825 = get(l_79823, NM(394), SITE(119057));
{ double i_79834 = 0.0;
for (; ({ double t180602 = i_79834; (t180602 < (num(lengthOf(P14_79816, SITE(119058))) - 1.0)); }); (i_79834 = (i_79834 + 1.0))) {
{
Value a2_79835 = element(P14_79816, i_79834); Value b_79836 = element(P14_79816, (i_79834 + 1.0)); double ea_79837 = f13237(get(a2_79835, NM(77), SITE(119059)), l_79823); double eb_79838 = f13237(get(b_79836, NM(77), SITE(119060)), l_79823);
if ((Jmax(ea_79837, eb_79838) < (-78.0))) {
continue;
}
Value A3_79839 = ({ const Value t180603 = self; ({ const Value t180604[] = {l_79823, get(a2_79835, NM(77), SITE(119061))}; invoke(t180603, NM(53), SITE(119062), t180604, uint32_t(2)); }); }); Value B12_79840 = ({ const Value t180605 = self; ({ const Value t180606[] = {l_79823, get(b_79836, NM(77), SITE(119063))}; invoke(t180605, NM(53), SITE(119064), t180606, uint32_t(2)); }); }); Value ga_79841 = ({ const Value t180607 = self; ({ const Value t180608[] = {l_79823, get(a2_79835, NM(77), SITE(119065)), TX(2099)}; invoke(t180607, NM(53), SITE(119066), t180608, uint32_t(3)); }); }); Value gb_79842 = ({ const Value t180609 = self; ({ const Value t180610[] = {l_79823, get(b_79836, NM(77), SITE(119067)), TX(2099)}; invoke(t180609, NM(53), SITE(119068), t180610, uint32_t(3)); }); }); double da_79843 = (num(A3_79839) - num(ga_79841)); double db5_79844 = (num(B12_79840) - num(gb_79842));
if ((Jmin(ea_79837, eb_79838) > (-8.0))) {
{
if (truthy(({ const Value t180611 = get(l_79823, NM(131), SITE(119069)); truthy(t180611) ? t180611 : Value((Jmax(da_79843, db5_79844) > 6.5)); }))) {
{
double t_79856 = 1.7;
(void)({ Value t180612 = add(o_79825, w_79824); double t180613 = (num(A3_79839) - t_79856); Value t180614 = listed({add(o_79825, w_79824), A3_79839}); Value t180615 = add(o_79825, w_79824); double t180616 = (num(B12_79840) - t_79856); Value t180617 = listed({add(o_79825, w_79824), B12_79840}); f13241(t180612, Value(t180613), t180614, t180615, Value(t180616), t180617, get(l_79823, NM(341), SITE(119070)), MISSING, L3_79815, at14_79817, a2_79835, b_79836, o_79825); });
(void)({ Value t180618 = add(o_79825, w_79824); Value t180619 = listed({add(o_79825, w_79824), add(A3_79839, Value((truthy(get(l_79823, NM(131), SITE(119071))) ? 1.0 : 0.5)))}); Value t180620 = add(o_79825, w_79824); Value t180621 = listed({add(o_79825, w_79824), add(B12_79840, Value((truthy(get(l_79823, NM(131), SITE(119072))) ? 1.0 : 0.5)))}); f13241(t180618, A3_79839, t180619, t180620, B12_79840, t180621, f13238(get(l_79823, NM(341), SITE(119073)), 1.08), MISSING, L3_79815, at14_79817, a2_79835, b_79836, o_79825); });
(void)({ double t180622 = (num(o_79825) - num(w_79824)); double t180623 = (num(A3_79839) - t_79856); Value t180624 = listed({add(o_79825, w_79824), Value((num(A3_79839) - t_79856))}); double t180625 = (num(o_79825) - num(w_79824)); double t180626 = (num(B12_79840) - t_79856); Value t180627 = listed({add(o_79825, w_79824), Value((num(B12_79840) - t_79856))}); f13241(Value(t180622), Value(t180623), t180624, Value(t180625), Value(t180626), t180627, f13238(get(l_79823, NM(341), SITE(119074)), 0.48), MISSING, L3_79815, at14_79817, a2_79835, b_79836, o_79825); });
(void)({ Value t180628 = add(o_79825, w_79824); Value t180629 = listed({Value((num(o_79825) - num(w_79824))), A3_79839}); Value t180630 = add(o_79825, w_79824); Value t180631 = listed({Value((num(o_79825) - num(w_79824))), B12_79840}); f13241(t180628, A3_79839, t180629, t180630, B12_79840, t180631, f13236(G.STONE4_3233, c2_79822), 0.0, L3_79815, at14_79817, a2_79835, b_79836, o_79825); });
(void)({ double t180632 = (num(o_79825) - num(w_79824)); Value t180633 = listed({Value((num(o_79825) - num(w_79824))), add(A3_79839, Value((truthy(get(l_79823, NM(131), SITE(119075))) ? 1.0 : 0.5)))}); double t180634 = (num(o_79825) - num(w_79824)); Value t180635 = listed({Value((num(o_79825) - num(w_79824))), add(B12_79840, Value((truthy(get(l_79823, NM(131), SITE(119076))) ? 1.0 : 0.5)))}); f13241(Value(t180632), A3_79839, t180633, Value(t180634), B12_79840, t180635, f13238(get(l_79823, NM(341), SITE(119077)), 0.8), MISSING, L3_79815, at14_79817, a2_79835, b_79836, o_79825); });
if (((Jmod(Jround(num(get(a2_79835, NM(77), SITE(119078)))), 40.0) == 0.0) && ({ Value t180637 = get(a2_79835, NM(77), SITE(119079)); less(t180637, Value(({ Value t180636 = get(l_79823, NM(77), SITE(119080)); (num(t180636) - num(get(l_79823, NM(345), SITE(119081)))); })), 1); }))) {
{
double h4_79857 = (1.5 + (truthy(get(l_79823, NM(131), SITE(119082))) ? 0.0 : 0.5)); double f3_79858 = (Jmin(num(ga_79841), num(A3_79839)) - 2.0); Value g_79859 = ({ const Value t180638[] = {a2_79835, Value(0.0), Value(0.0)}; call(at14_79817, undefined, t180638, uint32_t(3)); }); Value dx_79860 = ({ double t180641 = (-num(element(({ const Value t180639[] = {a2_79835, Value(0.0), Value(0.0)}; call(at14_79817, undefined, t180639, uint32_t(3)); }), 0.0))); add(Value(t180641), element(({ const Value t180640[] = {b_79836, Value(0.0), Value(0.0)}; call(at14_79817, undefined, t180640, uint32_t(3)); }), 0.0)); }); Value dz_79861 = ({ double t180643 = (-num(element(g_79859, 2.0))); add(Value(t180643), element(({ const Value t180642[] = {b_79836, Value(0.0), Value(0.0)}; call(at14_79817, undefined, t180642, uint32_t(3)); }), 2.0)); }); double n3_79862 = ({ const double t180644 = Jhypot(num(dx_79860), num(dz_79861)); truthy(t180644) ? t180644 : 1.0; });
for (Walk t180645((truthy(get(l_79823, NM(131), SITE(119083))) ? listed({Value(((-num(w_79824)) + 1.6)), Value((num(w_79824) - 1.6))}) : listed({Value(0.0)}))); t180645.next();) { Value m3_79865 = t180645.now();
{
double r_79866 = (truthy(get(l_79823, NM(131), SITE(119084))) ? (h4_79857 * 0.62) : (num(w_79824) * 0.86)); double x02_79867 = (num(add(o_79825, m3_79865)) - r_79866); Value x12_79868 = add(add(o_79825, m3_79865), Value(r_79866));
(void)({ const Value t180646 = L3_79815; ({ const Value t180647[] = {({ const Value t180648[] = {a2_79835, Value(x02_79867), Value(f3_79858)}; call(at14_79817, undefined, t180648, uint32_t(3)); }), ({ const Value t180649[] = {a2_79835, x12_79868, Value(f3_79858)}; call(at14_79817, undefined, t180649, uint32_t(3)); }), ({ const Value t180650[] = {a2_79835, x12_79868, Value((num(A3_79839) - t_79856))}; call(at14_79817, undefined, t180650, uint32_t(3)); }), ({ const Value t180651[] = {a2_79835, Value(x02_79867), Value((num(A3_79839) - t_79856))}; call(at14_79817, undefined, t180651, uint32_t(3)); }), f13238(get(l_79823, NM(341), SITE(119085)), 0.72), Value(3.0)}; invoke(t180646, NM(1626), SITE(119086), t180647, uint32_t(6)); }); });
(void)({ const Value t180652 = L3_79815; ({ const Value t180653[] = {({ const Value t180654[] = {a2_79835, x12_79868, Value(f3_79858)}; call(at14_79817, undefined, t180654, uint32_t(3)); }), f13242(({ const Value t180655[] = {a2_79835, x12_79868, Value(f3_79858)}; call(at14_79817, undefined, t180655, uint32_t(3)); }), dx_79860, n3_79862, dz_79861), f13242(({ const Value t180656[] = {a2_79835, x12_79868, Value((num(A3_79839) - t_79856))}; call(at14_79817, undefined, t180656, uint32_t(3)); }), dx_79860, n3_79862, dz_79861), ({ const Value t180657[] = {a2_79835, x12_79868, Value((num(A3_79839) - t_79856))}; call(at14_79817, undefined, t180657, uint32_t(3)); }), f13238(get(l_79823, NM(341), SITE(119087)), 0.92), Value(3.0)}; invoke(t180652, NM(1626), SITE(119088), t180653, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_79843, db5_79844) > (-0.6))) {
{
Value wa_79869 = add(w_79824, Value((Jmax(0.3, (da_79843 + 0.8)) * 1.5))); Value wb_79870 = add(w_79824, Value((Jmax(0.3, (db5_79844 + 0.8)) * 1.5))); Value C5_79871 = f13236(({ const Value t180658[] = {get(({ const Value t180659 = c2_79822; ({ const Value t180660[] = {get(a2_79835, NM(77), SITE(119089)), get(l_79823, NM(108), SITE(119090)), ga_79841, Value((-1.0))}; invoke(t180659, NM(1706), SITE(119091), t180660, uint32_t(4)); }); }), NM(128), SITE(119092)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_3244, undefined, t180658, uint32_t(3)); }), c2_79822);
(void)({ Value t180661 = add(o_79825, wa_79869); double t180662 = (num(ga_79841) - 0.8); Value t180663 = listed({add(o_79825, w_79824), A3_79839}); Value t180664 = add(o_79825, wb_79870); double t180665 = (num(gb_79842) - 0.8); Value t180666 = listed({add(o_79825, w_79824), B12_79840}); f13241(t180661, Value(t180662), t180663, t180664, Value(t180665), t180666, f13238(C5_79871, 0.94), 0.0, L3_79815, at14_79817, a2_79835, b_79836, o_79825); });
(void)({ Value t180667 = add(o_79825, w_79824); Value t180668 = listed({Value((num(o_79825) - num(w_79824))), A3_79839}); Value t180669 = add(o_79825, w_79824); Value t180670 = listed({Value((num(o_79825) - num(w_79824))), B12_79840}); f13241(t180667, A3_79839, t180668, t180669, B12_79840, t180670, f13236(G.STONE4_3233, c2_79822), 0.0, L3_79815, at14_79817, a2_79835, b_79836, o_79825); });
(void)({ double t180671 = (num(o_79825) - num(w_79824)); Value t180672 = listed({Value((num(o_79825) - num(wa_79869))), Value((num(ga_79841) - 0.8))}); double t180673 = (num(o_79825) - num(w_79824)); Value t180674 = listed({Value((num(o_79825) - num(wb_79870))), Value((num(gb_79842) - 0.8))}); f13241(Value(t180671), A3_79839, t180672, Value(t180673), B12_79840, t180674, f13238(C5_79871, 0.84), 0.0, L3_79815, at14_79817, a2_79835, b_79836, o_79825); });
}
}
}
if (truthy(({ const Value t180675 = fine_79819; !truthy(t180675) ? t180675 : Value((Jmax(da_79843, db5_79844) > (-0.6))); }))) {
for (Walk t180676((less(w_79824, Value(4.0), 1) ? listed({Value(((-num(w_79824)) * 0.46)), Value((num(w_79824) * 0.46))}) : listed({Value(0.0)}))); t180676.next();) { Value m3_79872 = t180676.now();
for (Walk t180677(listed({Value((-0.72)), Value(0.72)})); t180677.next();) { Value e_79873 = t180677.now();
{
Value x_79874 = add(add(o_79825, m3_79872), e_79873);
(void)({ Value t180678 = add(x_79874, Value(0.07)); Value t180679 = add(A3_79839, Value(0.16)); Value t180680 = listed({Value((num(x_79874) - 0.07)), add(A3_79839, Value(0.16))}); Value t180681 = add(x_79874, Value(0.07)); Value t180682 = add(B12_79840, Value(0.16)); Value t180683 = listed({Value((num(x_79874) - 0.07)), add(B12_79840, Value(0.16))}); f13241(t180678, t180679, t180680, t180681, t180682, t180683, G.STEEL4_3232, MISSING, L3_79815, at14_79817, a2_79835, b_79836, o_79825); });
(void)({ Value t180684 = add(x_79874, Value(0.07)); Value t180685 = listed({add(x_79874, Value(0.07)), add(A3_79839, Value(0.16))}); Value t180686 = add(x_79874, Value(0.07)); Value t180687 = listed({add(x_79874, Value(0.07)), add(B12_79840, Value(0.16))}); f13241(t180684, A3_79839, t180685, t180686, B12_79840, t180687, f13238(G.STEEL4_3232, 0.7), MISSING, L3_79815, at14_79817, a2_79835, b_79836, o_79825); });
}
}
}
}
if (truthy(({ const Value t180689 = ({ const Value t180688 = get(l_79823, NM(1070), SITE(119093)); !truthy(t180688) ? t180688 : fine_79819; }); !truthy(t180689) ? t180689 : Value((Jmax(da_79843, db5_79844) > (-0.6))); }))) {
{
double x_79875 = ((num(o_79825) - num(w_79824)) + 0.5); double y_79876 = (truthy(get(l_79823, NM(131), SITE(119094))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_79835, NM(77), SITE(119095)))), 50.0) == 0.0)) {
{
(void)({ const Value t180690 = c2_79822; ({ const Value t180691[] = {L3_79815, ({ Obj* t180692 = object(2); copyInto(t180692, a2_79835); t180692->put(NM(200), A3_79839); Value{t180692}; }), at14_79817, Value(x_79875), Value(0.24), Value(y_79876), Value(0.2), G.POLE_3236, Value(0.01)}; invoke(t180690, NM(882), SITE(119096), t180691, uint32_t(9)); }); });
(void)({ const Value t180693 = c2_79822; ({ const Value t180694[] = {L3_79815, ({ Obj* t180695 = object(2); copyInto(t180695, a2_79835); t180695->put(NM(200), A3_79839); Value{t180695}; }), at14_79817, Value((x_79875 + (num(w_79824) * 0.62))), Value((num(w_79824) * 1.24)), Value(0.12), Value(0.1), G.POLE_3236, Value((y_79876 - 0.5))}; invoke(t180693, NM(882), SITE(119097), t180694, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_79837), std::fabs(eb_79838)) < 76.0)) {
{
double ra_79878 = f13243(ea_79837); double rb_79879 = f13243(eb_79838);
if (((ra_79878 + rb_79879) > 0.0)) {
{
double low9_79881 = (truthy(get(l_79823, NM(131), SITE(119098))) ? 24.0 : 13.0); double ha_79882 = Jmax(low9_79881, (da_79843 + 6.0)); double hb_79883 = Jmax(low9_79881, (db5_79844 + 6.0)); Value R3_79884 = add(w_79824, Value(24.0)); Value C5_79885 = ({ const Value t180696 = c2_79822; ({ const Value t180697[] = {get(a2_79835, NM(77), SITE(119099))}; invoke(t180696, NM(1411), SITE(119100), t180697, uint32_t(1)); }); });
{ double j_79892 = 0.0;
for (; (j_79892 < 6.0); (j_79892 = (j_79892 + 1.0))) {
{
const Value t180699 = listOf(f13244(ra_79878, ga_79841, j_79892, ha_79882, o_79825, R3_79884)); Value x02_79893 = element(t180699, 0.0); Value y02_79894 = element(t180699, 1.0); const Value t180700 = listOf(f13244(ra_79878, ga_79841, (j_79892 + 1.0), ha_79882, o_79825, R3_79884)); Value x12_79895 = element(t180700, 0.0); Value y12_79896 = element(t180700, 1.0); const Value t180701 = listOf(f13244(rb_79879, gb_79842, j_79892, hb_79883, o_79825, R3_79884)); Value u0_79897 = element(t180701, 0.0); Value v0_79898 = element(t180701, 1.0); const Value t180702 = listOf(f13244(rb_79879, gb_79842, (j_79892 + 1.0), hb_79883, o_79825, R3_79884)); Value u1_79899 = element(t180702, 0.0); Value v1_79900 = element(t180702, 1.0);
(void)({ const Value t180703 = L3_79815; ({ const Value t180704[] = {({ const Value t180705[] = {a2_79835, x02_79893, y02_79894}; call(at14_79817, undefined, t180705, uint32_t(3)); }), ({ const Value t180706[] = {b_79836, u0_79897, v0_79898}; call(at14_79817, undefined, t180706, uint32_t(3)); }), ({ const Value t180707[] = {b_79836, u1_79899, v1_79900}; call(at14_79817, undefined, t180707, uint32_t(3)); }), ({ const Value t180708[] = {a2_79835, x12_79895, y12_79896}; call(at14_79817, undefined, t180708, uint32_t(3)); }), f13236(f13238(C5_79885, (0.8 + (0.1 * j_79892))), c2_79822), Value(4.0), listed({Value(Jmod(num(get(a2_79835, NM(77), SITE(119101))), 4000.0)), Value((num(y02_79894) * 3.0))}), listed({Value(Jmod(num(get(b_79836, NM(77), SITE(119102))), 4000.0)), Value((num(v0_79898) * 3.0))}), listed({Value(Jmod(num(get(b_79836, NM(77), SITE(119103))), 4000.0)), Value((num(v1_79900) * 3.0))}), listed({Value(Jmod(num(get(a2_79835, NM(77), SITE(119104))), 4000.0)), Value((num(y12_79896) * 3.0))})}; invoke(t180703, NM(1626), SITE(119105), t180704, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine_79819)) {
{
Value h4_79901 = Value(array());
{ Value X_79902 = get(element(P14_79816, 0.0), NM(77), SITE(119106));
for (; ({ Value t180711 = X_79902; less(t180711, add(get(element(P14_79816, (num(lengthOf(P14_79816, SITE(119107))) - 1.0)), NM(77), SITE(119108)), Value(0.1)), 2); }); (void)(X_79902 = ({ Value t180709 = X_79902; add(t180709, Value(G.PACE2_3242)); }))) {
(void)({ const Value t180712 = h4_79901; ({ const Value t180713[] = {({ const Value t180714 = self; ({ const Value t180715[] = {l_79823, X_79902}; invoke(t180714, NM(53), SITE(119109), t180715, uint32_t(2)); }); })}; invoke(t180712, NM(2), SITE(119110), t180713, uint32_t(1)); }); });
} }
(void)({ const Value t180716 = get(out10_79820, NM(440), SITE(119111)); ({ const Value t180717[] = {made(SHAPE(624), {TX(2207), get(element(P14_79816, 0.0), NM(77), SITE(119112)), Value(true), Value(true), made(SHAPE(1938), {Value(true), get(l_79823, NM(77), SITE(119113)), get(l_79823, NM(108), SITE(119114)), get(l_79823, NM(106), SITE(119115)), get(l_79823, NM(85), SITE(119116)), get(l_79823, NM(394), SITE(119117)), get(l_79823, NM(345), SITE(119118)), get(l_79823, NM(299), SITE(119119)), h4_79901})})}; invoke(t180716, NM(2), SITE(119120), t180717, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// straw 103522
Value w13369(const Call& c) { Globals& G = *now_; (void)c;     Value K_80743 = c[0]; Value a2_80744 = c[1]; Value b_80745 = c[2]; 
{ double X_80746 = (std::ceil((num(a2_80744) / 1.1)) * 1.1);
for (; less(Value(X_80746), b_80745, 0); (void)(X_80746 = (X_80746 + 1.1))) {
for (Walk t182161(listed({Value(0.0), Value(0.46)})); t182161.next();) { Value y_80747 = t182161.now();
{
double e_80748 = (truthy(y_80747) ? 0.5 : 0.0); Value c2_80749 = ({ const Value t182162[] = {get(G.C2_3308, NM(3106), SITE(119872)), Value((0.84 + (0.26 * num(({ const Value t182163[] = {Value(79.0), Value(Jround((X_80746 * 10.0))), add(get(K_80743, NM(77), SITE(119873)), Value(2.0)), y_80747}; call(G.hash_226, undefined, t182163, uint32_t(4)); })))))}; call(G.dim6_3307, undefined, t182162, uint32_t(2)); });
(void)({ const Value t182164 = K_80743; ({ const Value t182165[] = {Value((X_80746 + e_80748)), Value(((X_80746 + e_80748) + 1.06)), y_80747, add(y_80747, Value(0.44)), Value(0.06), ({ const Value t182166[] = {c2_80749, Value(0.9)}; call(G.dim6_3307, undefined, t182166, uint32_t(2)); })}; invoke(t182164, NM(341), SITE(119874), t182165, uint32_t(6)); }); });
(void)({ const Value t182167 = K_80743; ({ const Value t182168[] = {Value((X_80746 + e_80748)), Value(((X_80746 + e_80748) + 1.06)), Value(0.06), Value(0.52), add(y_80747, Value(0.44)), add(y_80747, Value(0.44)), ({ const Value t182169[] = {c2_80749, Value(1.1)}; call(G.dim6_3307, undefined, t182169, uint32_t(2)); })}; invoke(t182167, NM(418), SITE(119875), t182168, uint32_t(7)); }); });
for (Walk t182170(listed({Value(0.12), Value(0.3)})); t182170.next();) { Value q2_80750 = t182170.now();
(void)({ const Value t182171 = K_80743; ({ const Value t182172[] = {Value((X_80746 + e_80748)), Value(((X_80746 + e_80748) + 1.06)), add(y_80747, q2_80750), add(add(y_80747, q2_80750), Value(0.025)), Value(0.05), ({ const Value t182173[] = {c2_80749, Value(0.66)}; call(G.dim6_3307, undefined, t182173, uint32_t(2)); })}; invoke(t182171, NM(341), SITE(119876), t182172, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 104261
Value w13436(const Call& c) { (void)c;   const Value K_81069 = c.fn->held_()[0]; const Value SHEET3_81077 = c.fn->held_()[1];  Value a2_81127 = c[0]; 
return ({ const Value t183413 = K_81069; ({ const Value t183414[] = {a2_81127, Value(3.2), ({ const Value t183415 = K_81069; ({ const Value t183416[] = {SHEET3_81077}; invoke(t183415, NM(919), SITE(120478), t183416, uint32_t(1)); }); })}; invoke(t183413, NM(1555), SITE(120479), t183414, uint32_t(3)); }); });
}
// function 106009
Value w13577(const Call& c) { (void)c;     Value f3_81792 = c[0]; 
return add(get(f3_81792, NM(1678), SITE(121391)), Value(0.8));
}
// grow3 106132
Value f13604(Value p_81962, double i_81963, Value P14_81926) { Globals& G = *now_; 
double e_81964 = (M_PI * num(({ const Value t185020[] = {Value(((i_81963 - 1.0) / (num(lengthOf(P14_81926, SITE(121497))) - 3.0)))}; call(G.clamp4_222, undefined, t185020, uint32_t(1)); })));
return listed({Value((num(element(p_81962, 0.0)) - (0.7 * std::cos(e_81964)))), add(element(p_81962, 1.0), Value((0.7 * std::sin(e_81964))))});
}
// street 106374
Value w13659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82286 = c[0]; Value q2_82287 = c[1]; Value a2_82288 = c[2]; Value b_82289 = c[3]; Value U2_82290 = c[4]; Value stopNear_82291 = c[5]; 
const Value t185376 = k_82286; needObject(t185376); Value sc_82292 = get(t185376, NM(1146), SITE(121679)); Value L3_82293 = get(t185376, NM(171), SITE(121680)); Value F6_82294 = get(t185376, NM(283), SITE(121681)); Value pt_82295 = get(t185376, NM(3138), SITE(121682)); Value out10_82296 = get(t185376, NM(924), SITE(121683)); Value fine_82297 = get(t185376, NM(832), SITE(121684));
if (!truthy(fine_82297)) {
return undefined;
}
bool hall5_82298 = ({ Value t185377 = get(q2_82287, NM(95), SITE(121685)); !equal(t185377, ({ 0.0; undefined; })); }); Value kind3_82299 = (hall5_82298 ? get(q2_82287, NM(56), SITE(121686)) : TX(1410)); Value col_82300 = ({ const Value t185378 = element(made(SHAPE(494), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_82299); truthy(t185378) ? t185378 : G.WARM18_2683; }); Value steel_82301 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at14_82302 = Value(function(w13660, "at14", 3, {pt_82295}, 2)); Value w_82303 = get(self, NM(4), SITE(121687)); Value st4_82304 = ({ const Value t185379[] = {made(SHAPE(1634), {w_82303}), ({ const Value t185380[] = {w_82303, q2_82287, Value((-1.0))}; call(G.place32_2782, undefined, t185380, uint32_t(3)); })}; call(G.lookAt_2784, undefined, t185379, uint32_t(2)); });
{ Box* s2_82310 = box(Value((std::ceil((num(a2_82288) / 32.0)) * 32.0)));
for (bool t185381 = false;; t185381 = true) { if (t185381) { s2_82310 = box(s2_82310->v); (void)(s2_82310->v = add(s2_82310->v, Value(32.0)));
 } if (!less(s2_82310->v, b_82289, 0)) break;
{
if (truthy(({ const bool t185389 = (({ Value t185383 = s2_82310->v; less(t185383, add(({ const Value t185382 = get(q2_82287, NM(95), SITE(121688)); !t185382.none() ? t185382 : get(q2_82287, NM(77), SITE(121689)); }), Value(14.0)), 0); }) || ({ Value t185385 = s2_82310->v; less(t185385, Value((num(({ const Value t185384 = get(q2_82287, NM(96), SITE(121690)); !t185384.none() ? t185384 : get(q2_82287, NM(75), SITE(121691)); })) - 14.0)), 1); })); t185389 ? Value(t185389) : ({ const Value t185387 = ({ const Value t185386[] = {w_82303, Value((num(s2_82310->v) - 4.0)), add(s2_82310->v, Value(4.0))}; call(G.locksNear_2649, undefined, t185386, uint32_t(3)); }); ({ const Value t185388[] = {Value(function(w13661, "", 1, {Value(reinterpret_cast<uint64_t>(s2_82310), 0)}, 2))}; invoke(t185387, NM(55), SITE(121692), t185388, uint32_t(1)); }); }); }))) {
continue;
}
Value p_82311 = ({ const Value t185390[] = {s2_82310->v}; call(F6_82294, undefined, t185390, uint32_t(1)); });
for (Walk t185391(listed({Value((-1.0)), Value(1.0)})); t185391.next();) { Value side7_82313 = t185391.now();
{
if (truthy(({ const bool t185393 = less(side7_82313, Value(0.0), 1); !t185393 ? Value(t185393) : ({ const Value t185392[] = {s2_82310->v}; call(stopNear_82291, undefined, t185392, uint32_t(1)); }); }))) {
continue;
}
Value o_82314 = ({ const Value t185394 = self; ({ const Value t185395[] = {side7_82313, p_82311, Value(37.3)}; invoke(t185394, NM(394), SITE(121693), t185395, uint32_t(3)); }); }); double e_82315 = (-num(side7_82313));
(void)({ const Value t185396 = sc_82292; ({ const Value t185397[] = {L3_82293, p_82311, at14_82302, o_82314, Value(0.15), Value(6.4), Value(0.15), steel_82301, Value(0.0), add(U2_82290, Value(3.0))}; invoke(t185396, NM(882), SITE(121694), t185397, uint32_t(10)); }); });
(void)({ const Value t185398 = sc_82292; ({ const Value t185399[] = {L3_82293, p_82311, at14_82302, add(o_82314, Value((e_82315 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_82301, Value(6.4), add(U2_82290, Value(3.0))}; invoke(t185398, NM(882), SITE(121695), t185399, uint32_t(10)); }); });
(void)({ const Value t185400 = sc_82292; ({ const Value t185401[] = {L3_82293, p_82311, at14_82302, add(o_82314, Value((e_82315 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_82290, Value(3.0))}; invoke(t185400, NM(882), SITE(121696), t185401, uint32_t(10)); }); });
(void)({ const Value t185402 = L3_82293; ({ const Value t185403[] = {({ const Value t185404[] = {p_82311, add(o_82314, Value((e_82315 * 0.9))), Value(6.29)}; call(pt_82295, undefined, t185404, uint32_t(3)); }), ({ const Value t185405[] = {p_82311, add(o_82314, Value((e_82315 * 2.2))), Value(6.29)}; call(pt_82295, undefined, t185405, uint32_t(3)); }), ({ const Value t185406[] = {({ const Value t185407[] = {add(s2_82310->v, Value(0.34))}; call(F6_82294, undefined, t185407, uint32_t(1)); }), add(o_82314, Value((e_82315 * 2.2))), Value(6.29)}; call(pt_82295, undefined, t185406, uint32_t(3)); }), ({ const Value t185408[] = {({ const Value t185409[] = {add(s2_82310->v, Value(0.34))}; call(F6_82294, undefined, t185409, uint32_t(1)); }), add(o_82314, Value((e_82315 * 0.9))), Value(6.29)}; call(pt_82295, undefined, t185408, uint32_t(3)); }), col_82300, Value(17.0)}; invoke(t185402, NM(1626), SITE(121697), t185403, uint32_t(6)); }); });
(void)({ const Value t185410 = get(out10_82296, NM(258), SITE(121698)); ({ const Value t185411[] = {made(SHAPE(591), {({ const Value t185412[] = {p_82311, add(o_82314, Value((e_82315 * 1.5))), Value(6.2)}; call(pt_82295, undefined, t185412, uint32_t(3)); }), Value(3.2), ({ const Value t185413 = col_82300; ({ const Value t185414[] = {Value(function(w13662, "", 1, {}, 2))}; invoke(t185413, NM(16), SITE(121699), t185414, uint32_t(1)); }); }), Value(0.75), Value(({ double t185415 = (Jround((num(s2_82310->v) / 32.0)) * 2.0); (t185415 + (less(side7_82313, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t185416[] = {p_82311, add(o_82314, Value((e_82315 * 1.5))), Value(0.12)}; call(pt_82295, undefined, t185416, uint32_t(3)); })})}; invoke(t185410, NM(2), SITE(121700), t185411, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st4_82304, NM(1367), SITE(121701)))) {
return undefined;
}
Value A3_82305 = ({ const Value t185417 = get(q2_82287, NM(95), SITE(121702)); !t185417.none() ? t185417 : get(q2_82287, NM(77), SITE(121703)); }); Value B12_82306 = ({ const Value t185418 = get(q2_82287, NM(96), SITE(121704)); !t185418.none() ? t185418 : get(q2_82287, NM(75), SITE(121705)); });
{ double s2_82317 = (std::ceil((num(get(out10_82296, NM(77), SITE(121706))) / 50.0)) * 50.0);
for (; ({ double t185421 = s2_82317; less(Value(t185421), ({ Value t185420 = get(out10_82296, NM(77), SITE(121707)); add(t185420, get(out10_82296, NM(58), SITE(121708))); }), 0); }); (void)(s2_82317 = (s2_82317 + 50.0))) {
{
if ((({ double t185422 = (s2_82317 + 50.0); less(Value(t185422), add(A3_82305, Value(4.0)), 0); }) || ({ double t185423 = s2_82317; (t185423 > (num(B12_82306) - 4.0)); }))) {
continue;
}
for (Walk t185424(listed({Value((-1.0)), Value(1.0)})); t185424.next();) { Value side7_82318 = t185424.now();
if ((less(side7_82318, Value(0.0), 0) || !truthy(({ const Value t185425[] = {Value((s2_82317 + 25.0))}; call(stopNear_82291, undefined, t185425, uint32_t(1)); })))) {
(void)({ const Value t185426 = get(out10_82296, NM(440), SITE(121709)); ({ const Value t185427[] = {made(SHAPE(1978), {TX(664), q2_82287, Value(s2_82317), side7_82318, Value(1.0), Value(24.4), Value((hall5_82298 ? 11.0 : 3.0))})}; invoke(t185426, NM(2), SITE(121710), t185427, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// function 106595
Value w13740(const Call& c) { (void)c;   const Value s2_82652 = c.fn->held_()[0];  Value p_82659 = c[0]; Value q2_82660 = c[1]; 
return Value(({ Value t185858 = ({ const Value t185854 = p_82659; ({ const Value t185855[] = {s2_82652}; invoke(t185854, NM(337), SITE(122044), t185855, uint32_t(1)); }); }); (num(t185858) - num(({ const Value t185856 = q2_82660; ({ const Value t185857[] = {s2_82652}; invoke(t185856, NM(337), SITE(122045), t185857, uint32_t(1)); }); }))); }));
}
// boards 108357
Value w13849(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards9_3528;
}
// blow 108670
Value w13882(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_83156 = c[0]; Value kind3_83157 = c[1]; 
double v_83158 = (num(kmh_83156) / 3.6); Value hard_83159 = ({ const Value t186666[] = {Value((num(kmh_83156) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp13_3464, undefined, t186666, uint32_t(3)); }); Value fold2_83160 = ({ const Value t186667[] = {Value((((num(kmh_83156) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t186668 = element(G.MOST12_3480, kind3_83157); !t186668.none() ? t186668 : Value(1.0); })}; call(G.clamp13_3464, undefined, t186667, uint32_t(3)); }); double mean_83161 = ({ double t186670 = G.G11_3463; (t186670 * num(({ const Value t186669[] = {Value((16.0 + ((num(kmh_83156) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp13_3464, undefined, t186669, uint32_t(3)); }))); }); double all6_83162 = Jmax(num(add(fold2_83160, Value(0.06))), ((v_83158 * v_83158) / (2.0 * mean_83161))); double give_83163 = (all6_83162 - num(fold2_83160)); Value e_83164 = ({ const Value t186671[] = {Value((0.33 - (num(fold2_83160) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp13_3464, undefined, t186671, uint32_t(3)); });
return made(SHAPE(1991), {Value(0.0), Value(v_83158), kmh_83156, hard_83159, fold2_83160, Value(give_83163), Value(all6_83162), Value(((M_PI * all6_83162) / (2.0 * v_83158))), Value(Jmin(1.6, ({ double t186672 = Jpow((v_83158 * num(e_83164)), 2.0); (t186672 / ((2.0 * 0.55) * G.G11_3463)); }))), e_83164, Value(0.0), Value(0.0), Value(0.0), Value((give_83163 * ((give_83163 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_83156, Value(25.0), 0) ? 0.0 : (less(kmh_83156, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_83159))))});
}
// function 110720
Value w13988(const Call& c) { (void)c;     Value i_83693 = c[0]; 
return Value(equal(get(i_83693, NM(56), SITE(124054)), TX(47)));
}
// stand 111820
Value w14184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84698 = c[0]; Value out10_84699 = c[1]; Value p_84700 = c[2]; Value o_84701 = c[3]; Value H6_84702 = c[4]; Value flip4_84703 = c[5]; Value t190102 = c[6]; if (t190102.undef()) t190102 = Value(0.0); Value down5_84704 = t190102; 
Value far0_84705 = o_84701;
(void)(o_84701 = ({ const Value t190103[] = {p_84700, o_84701}; call(G.bow2_3193, undefined, t190103, uint32_t(2)); }));
Value c2_84706 = get(i_84698, NM(1729), SITE(126045)); Value y02_84707 = ({ double t190104 = (num(H6_84702) - num(get(out10_84699, NM(8), SITE(126046)))); add(Value(t190104), get(c2_84706, NM(224), SITE(126047))); }); Value y12_84708 = ({ double t190105 = (num(H6_84702) - num(get(out10_84699, NM(8), SITE(126048)))); add(Value(t190105), get(c2_84706, NM(225), SITE(126049))); }); Value a2_84709 = listed({({ Value t190108 = get(p_84700, NM(7), SITE(126050)); add(t190108, Value(({ Value t190107 = get(p_84700, NM(128), SITE(126051)); (num(t190107) * num(({ Value t190106 = o_84701; add(t190106, get(c2_84706, NM(222), SITE(126052))); }))); }))); }), ({ Value t190111 = get(p_84700, NM(108), SITE(126053)); add(t190111, Value(({ Value t190110 = get(p_84700, NM(115), SITE(126054)); (num(t190110) * num(({ Value t190109 = o_84701; add(t190109, get(c2_84706, NM(222), SITE(126055))); }))); }))); })}); Value b_84710 = listed({({ Value t190114 = get(p_84700, NM(7), SITE(126056)); add(t190114, Value(({ Value t190113 = get(p_84700, NM(128), SITE(126057)); (num(t190113) * num(({ Value t190112 = o_84701; add(t190112, get(c2_84706, NM(223), SITE(126058))); }))); }))); }), ({ Value t190117 = get(p_84700, NM(108), SITE(126059)); add(t190117, Value(({ Value t190116 = get(p_84700, NM(115), SITE(126060)); (num(t190116) * num(({ Value t190115 = o_84701; add(t190115, get(c2_84706, NM(223), SITE(126061))); }))); }))); })}); double u0_84711 = (truthy(flip4_84703) ? 1.0 : 0.0); double u1_84712 = (1.0 - u0_84711);
(void)({ const Value t190118 = self; ({ const Value t190119[] = {i_84698, out10_84699, p_84700, far0_84705, H6_84702, a2_84709, b_84710, y02_84707, Value(u0_84711), Value(u1_84712)}; invoke(t190118, NM(3203), SITE(126062), t190119, uint32_t(10)); }); });
Value V3_84713 = listed({element(a2_84709, 0.0), y02_84707, element(a2_84709, 1.0), Value(u0_84711), Value(1.0), element(b_84710, 0.0), y02_84707, element(b_84710, 1.0), Value(u1_84712), Value(1.0), element(b_84710, 0.0), y12_84708, element(b_84710, 1.0), Value(u1_84712), Value(0.0), element(a2_84709, 0.0), y02_84707, element(a2_84709, 1.0), Value(u0_84711), Value(1.0), element(b_84710, 0.0), y12_84708, element(b_84710, 1.0), Value(u1_84712), Value(0.0), element(a2_84709, 0.0), y12_84708, element(a2_84709, 1.0), Value(u0_84711), Value(0.0)});
if ((less(down5_84704, Value((-0.04)), 0) || (equal(get(i_84698, NM(56), SITE(126063)), TX(1229)) && less(get(c2_84706, NM(224), SITE(126064)), Value(0.04), 1)))) {
(void)({ const Value t190120 = self; ({ const Value t190121[] = {V3_84713, element(a2_84709, 0.0), element(a2_84709, 1.0), Value(u0_84711), element(b_84710, 0.0), element(b_84710, 1.0), Value(u1_84712), Value((num(H6_84702) - num(get(out10_84699, NM(8), SITE(126065))))), y02_84707, Value((num(down5_84704) - 0.2)), c2_84706}; invoke(t190120, NM(131), SITE(126066), t190121, uint32_t(11)); }); });
}
(void)({ const Value t190125 = ({ const Value t190122 = get(self, NM(312), SITE(126067)); ({ const Value t190123[] = {TX(2420), ({ const Value t190124[] = {V3_84713}; construct(global(NM(510), SITE(126068)), t190124, uint32_t(1)); })}; invoke(t190122, NM(1733), SITE(126069), t190123, uint32_t(2)); }); }); set(i_84698, NM(235), t190125, SITE(126070)); t190125; });
return undefined;
}
// mix10 112549
Value w14262(const Call& c) { (void)c;     Value a2_85253 = c[0]; Value b_85254 = c[1]; Value t_85255 = c[2]; 
return add(a2_85253, Value(((num(b_85254) - num(a2_85253)) * num(t_85255))));
}
// LOG 116158
Value w14490(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85888 = c[0]; Value x_85889 = c[1]; Value y_85890 = c[2]; Value r_85891 = c[3]; Value i_85892 = c[4]; 
Value c2_85893 = ({ Value t193967 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t193967, Jmod(num(i_85892), 3.0)); });
(void)({ const Value t193968 = P14_85888; ({ const Value t193969[] = {({ const Value t193970[] = {x_85889, y_85890, r_85891}; call(G.ov_3629, undefined, t193970, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t193968, NM(181), SITE(128145), t193969, uint32_t(2)); }); });
(void)({ const Value t193971 = P14_85888; ({ const Value t193972[] = {({ const Value t193973[] = {x_85889, y_85890, Value((num(r_85891) * 0.86))}; call(G.ov_3629, undefined, t193973, uint32_t(3)); }), c2_85893}; invoke(t193971, NM(181), SITE(128146), t193972, uint32_t(2)); }); });
for (Walk t193974(listed({Value(0.64), Value(0.42), Value(0.22)})); t193974.next();) { Value q2_85894 = t193974.now();
(void)({ const Value t193975 = P14_85888; ({ const Value t193976[] = {({ const Value t193977[] = {add(x_85889, Value((num(r_85891) * 0.06))), Value((num(y_85890) - (num(r_85891) * 0.05))), Value((num(r_85891) * num(q2_85894)))}; call(G.ov_3629, undefined, t193977, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t193975, NM(183), SITE(128147), t193976, uint32_t(4)); }); });
}
(void)({ const Value t193978 = P14_85888; ({ const Value t193979[] = {glue({TX(1643), ({ const Value t193980[] = {x_85889}; call(G.N4_3625, undefined, t193980, uint32_t(1)); }), TX(1), ({ const Value t193981[] = {y_85890}; call(G.N4_3625, undefined, t193981, uint32_t(1)); }), TX(2502), ({ const Value t193982[] = {add(x_85889, Value(({ double t193983 = (num(r_85891) * 0.7); (t193983 * std::cos((num(i_85892) * 2.1))); })))}; call(G.N4_3625, undefined, t193982, uint32_t(1)); }), TX(1), ({ const Value t193984[] = {add(y_85890, Value(({ double t193985 = (num(r_85891) * 0.7); (t193985 * std::sin((num(i_85892) * 2.1))); })))}; call(G.N4_3625, undefined, t193984, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t193978, NM(183), SITE(128148), t193979, uint32_t(4)); }); });
(void)({ const Value t193986 = P14_85888; ({ const Value t193987[] = {({ const Value t193988[] = {x_85889, y_85890, r_85891}; call(G.ov_3629, undefined, t193988, uint32_t(3)); }), Value((num(y_85890) - num(r_85891))), add(y_85890, r_85891), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)})})}; invoke(t193986, NM(236), SITE(128149), t193987, uint32_t(4)); }); });
return undefined;
}
// lamps 116513
Value w14515(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85943 = c[0]; 
(void)({ const Value t194245 = ({ const Value t194244[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair2_3713, undefined, t194244, uint32_t(5)); }); ({ const Value t194246[] = {P15_85943}; call(t194245, undefined, t194246, uint32_t(1)); }); });
(void)({ const Value t194247[] = {P15_85943, ({ const Value t194248[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan2_3630, undefined, t194248, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole2_3653, undefined, t194247, uint32_t(4)); });
(void)({ const Value t194249[] = {P15_85943, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(2532), Value(0.5), Value(1.4)}; call(G.slats_3652, undefined, t194249, uint32_t(9)); });
(void)({ const Value t194250 = P15_85943; ({ const Value t194251[] = {({ const Value t194252[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov_3629, undefined, t194252, uint32_t(3)); }), TX(1424)}; invoke(t194250, NM(96), SITE(128228), t194251, uint32_t(2)); }); });
(void)f4577(P15_85943, 84.0, 50.0, 4.6);
return undefined;
}
// first 116622
Value w14522(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85959 = c[0]; Value back5_85960 = c[1]; 
if (truthy(back5_85960)) {
{
Value c2_85961 = ({ const Value t194330[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx_3628, undefined, t194330, uint32_t(5)); });
(void)({ const Value t194331 = P14_85959; ({ const Value t194332[] = {c2_85961, TX(2562)}; invoke(t194331, NM(181), SITE(128255), t194332, uint32_t(2)); }); });
(void)({ const Value t194333 = P14_85959; ({ const Value t194334[] = {c2_85961, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t194333, NM(236), SITE(128256), t194334, uint32_t(4)); }); });
(void)({ const Value t194335[] = {P14_85959, ({ const Value t194336[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx_3628, undefined, t194336, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one6_3671, undefined, t194335, uint32_t(5)); });
Value b_85962 = ({ const Value t194337[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx_3628, undefined, t194337, uint32_t(5)); });
(void)({ const Value t194338 = P14_85959; ({ const Value t194339[] = {b_85962, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t194338, NM(181), SITE(128257), t194339, uint32_t(2)); }); });
(void)({ const Value t194340 = P14_85959; ({ const Value t194341[] = {b_85962, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t194340, NM(236), SITE(128258), t194341, uint32_t(4)); }); });
}
}
for (Walk t194342(listed({Value(60.0)})); t194342.next();) { Value x_85963 = t194342.now();
{
(void)({ const Value t194343 = P14_85959; ({ const Value t194344[] = {({ const Value t194345[] = {Value((num(x_85963) - 7.0)), Value(296.0), add(x_85963, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx_3628, undefined, t194345, uint32_t(5)); }), TX(2510)}; invoke(t194343, NM(96), SITE(128259), t194344, uint32_t(2)); }); });
(void)({ const Value t194346 = P14_85959; ({ const Value t194347[] = {({ const Value t194348[] = {Value((num(x_85963) - 6.0)), Value(301.0), add(x_85963, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3628, undefined, t194348, uint32_t(5)); }), TX(1426)}; invoke(t194346, NM(96), SITE(128260), t194347, uint32_t(2)); }); });
(void)({ const Value t194349 = P14_85959; ({ const Value t194350[] = {({ const Value t194351[] = {Value((num(x_85963) - 6.0)), Value(301.0), add(x_85963, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx_3628, undefined, t194351, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t194349, NM(1806), SITE(128261), t194350, uint32_t(4)); }); });
}
}
if (!truthy(back5_85960)) {
(void)({ const Value t194352 = P14_85959; ({ const Value t194353[] = {({ const Value t194354[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx_3628, undefined, t194354, uint32_t(4)); }), TX(1446)}; invoke(t194352, NM(181), SITE(128262), t194353, uint32_t(2)); }); });
}
return undefined;
}
// nose 118165
Value w14629(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86279 = c[0]; 
(void)({ Value t196274 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4585(P14_86279, t196274, TX(12), made(SHAPE(665), {Value(124.0), Value(32.0), Value(0.8), Value(0.0), Value(2.6)})); });
Value d_86280 = ({ const Value t196275[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan2_3630, undefined, t196275, uint32_t(7)); });
(void)({ const Value t196276 = P14_86279; ({ const Value t196277[] = {d_86280, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t196276, NM(181), SITE(128907), t196277, uint32_t(2)); }); });
(void)({ const Value t196278[] = {P14_86279, TX(180), ({ const Value t196279[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx_3628, undefined, t196279, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196278, uint32_t(3)); });
(void)({ const Value t196280[] = {P14_86279, TX(1857), ({ const Value t196281[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx_3628, undefined, t196281, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196280, uint32_t(3)); });
(void)({ const Value t196282[] = {P14_86279, Value(25.0), Value(48.0), TX(2532), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_6676, undefined, t196282, uint32_t(7)); });
(void)({ const Value t196283 = P14_86279; ({ const Value t196284[] = {({ const Value t196285[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx_3628, undefined, t196285, uint32_t(5)); }), TX(2562)}; invoke(t196283, NM(181), SITE(128908), t196284, uint32_t(2)); }); });
(void)({ const Value t196286 = P14_86279; ({ const Value t196287[] = {({ const Value t196288[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov_3629, undefined, t196288, uint32_t(3)); }), TX(2510)}; invoke(t196286, NM(181), SITE(128909), t196287, uint32_t(2)); }); });
(void)({ const Value t196289 = P14_86279; ({ const Value t196290[] = {({ const Value t196291[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov_3629, undefined, t196291, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t196289, NM(181), SITE(128910), t196290, uint32_t(2)); }); });
return undefined;
}
// first 118670
Value w14677(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86373 = c[0]; Value back5_86374 = c[1]; 
for (Walk t196767(listed({Value(118.0)})); t196767.next();) { Value x_86376 = t196767.now();
{
Value d_86377 = ({ const Value t196768[] = {Value((num(x_86376) - 33.0)), Value(0.0), add(x_86376, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx_3628, undefined, t196768, uint32_t(5)); });
(void)({ const Value t196769 = P14_86373; ({ const Value t196770[] = {d_86377, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t196769, NM(96), SITE(129045), t196770, uint32_t(2)); }); });
{ double y_86378 = 5.0;
for (; (y_86378 < 118.0); (void)(y_86378 = (y_86378 + 12.0))) {
{
(void)({ const Value t196772 = P14_86373; ({ const Value t196773[] = {({ const Value t196774[] = {Value((num(x_86376) - 31.0)), Value(y_86378), add(x_86376, Value(31.0)), Value((y_86378 + 7.0)), Value(1.6)}; call(G.bx_3628, undefined, t196774, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t196772, NM(96), SITE(129046), t196773, uint32_t(2)); }); });
(void)({ const Value t196775 = P14_86373; ({ const Value t196776[] = {glue({TX(1643), Value((num(x_86376) - 31.0)), TX(1), Value((y_86378 + 7.0)), TX(2502), add(x_86376, Value(31.0)), TX(1), Value((y_86378 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t196775, NM(1805), SITE(129047), t196776, uint32_t(4)); }); });
(void)({ const Value t196777 = P14_86373; ({ const Value t196778[] = {({ const Value t196779[] = {Value((num(x_86376) - 5.0)), Value((y_86378 + 1.0)), add(x_86376, Value(5.0)), Value((y_86378 + 6.0)), Value(1.0)}; call(G.bx_3628, undefined, t196779, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t196777, NM(96), SITE(129048), t196778, uint32_t(2)); }); });
}
} }
(void)({ const Value t196780 = P14_86373; ({ const Value t196781[] = {d_86377, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t196780, NM(1806), SITE(129049), t196781, uint32_t(4)); }); });
(void)({ const Value t196782 = P14_86373; ({ const Value t196783[] = {({ const Value t196784[] = {Value((num(x_86376) - 34.0)), Value(116.0), add(x_86376, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3628, undefined, t196784, uint32_t(5)); }), TX(1446)}; invoke(t196782, NM(96), SITE(129050), t196783, uint32_t(2)); }); });
(void)({ const Value t196785 = P14_86373; ({ const Value t196786[] = {({ const Value t196787[] = {Value((num(x_86376) - 34.0)), Value(116.0), add(x_86376, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3628, undefined, t196787, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_3636, Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196785, NM(1806), SITE(129051), t196786, uint32_t(4)); }); });
}
}
Value c2_86375 = ({ const Value t196788[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_3627, undefined, t196788, uint32_t(6)); });
if (truthy(back5_86374)) {
{
(void)({ const Value t196789 = P14_86373; ({ const Value t196790[] = {c2_86375, TX(1416)}; invoke(t196789, NM(181), SITE(129052), t196790, uint32_t(2)); }); });
(void)({ const Value t196791 = P14_86373; ({ const Value t196792[] = {c2_86375, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t196791, NM(236), SITE(129053), t196792, uint32_t(4)); }); });
(void)({ const Value t196793[] = {P14_86373, ({ const Value t196794[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx_3628, undefined, t196794, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one6_3671, undefined, t196793, uint32_t(5)); });
(void)({ const Value t196795 = P14_86373; ({ const Value t196796[] = {({ const Value t196797[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx_3628, undefined, t196797, uint32_t(5)); }), TX(2532)}; invoke(t196795, NM(96), SITE(129054), t196796, uint32_t(2)); }); });
Value k_86379 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t196798(k_86379); t196798.next();) { const Value t196799 = listOf(t196798.now()); Value x_86380 = element(t196799, 0.0); Value y_86381 = element(t196799, 1.0); Value w_86382 = element(t196799, 2.0); Value h4_86383 = element(t196799, 3.0); Value col_86384 = element(t196799, 4.0);
{
Value d_86385 = ({ const Value t196800[] = {x_86380, y_86381, add(x_86380, w_86382), add(y_86381, h4_86383), Value(3.0)}; call(G.bx_3628, undefined, t196800, uint32_t(5)); });
(void)({ const Value t196801 = P14_86373; ({ const Value t196802[] = {d_86385, col_86384}; invoke(t196801, NM(181), SITE(129055), t196802, uint32_t(2)); }); });
(void)({ const Value t196803 = P14_86373; ({ const Value t196804[] = {d_86385, y_86381, add(y_86381, h4_86383), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t196803, NM(236), SITE(129056), t196804, uint32_t(4)); }); });
(void)({ const Value t196805 = P14_86373; ({ const Value t196806[] = {d_86385, Value(0.9), TX(1424), Value(0.7)}; invoke(t196805, NM(183), SITE(129057), t196806, uint32_t(4)); }); });
(void)({ const Value t196807 = P14_86373; ({ const Value t196808[] = {({ const Value t196809[] = {add(x_86380, Value(6.0)), add(y_86381, Value(6.0)), Value((num(add(x_86380, w_86382)) - 6.0)), Value((num(add(y_86381, h4_86383)) - 6.0)), Value(2.0)}; call(G.bx_3628, undefined, t196809, uint32_t(5)); }), Value(0.8), TX(1424), Value(0.35)}; invoke(t196807, NM(183), SITE(129058), t196808, uint32_t(4)); }); });
(void)({ const Value t196810 = P14_86373; ({ const Value t196811[] = {({ const Value t196812[] = {Value((num(add(x_86380, Value((num(w_86382) / 2.0)))) - 8.0)), Value((num(add(y_86381, h4_86383)) - 16.0)), add(add(x_86380, Value((num(w_86382) / 2.0))), Value(8.0)), Value((num(add(y_86381, h4_86383)) - 11.0)), Value(1.0)}; call(G.bx_3628, undefined, t196812, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t196810, NM(181), SITE(129059), t196811, uint32_t(3)); }); });
}
}
(void)({ const Value t196813 = P14_86373; ({ const Value t196814[] = {TX(9144), Value(3.4), TX(2549), Value(1.0)}; invoke(t196813, NM(1805), SITE(129060), t196814, uint32_t(4)); }); });
(void)({ const Value t196815 = P14_86373; ({ const Value t196816[] = {TX(9145), Value(3.0), TX(2549), Value(1.0)}; invoke(t196815, NM(183), SITE(129061), t196816, uint32_t(4)); }); });
(void)({ const Value t196817 = P14_86373; ({ const Value t196818[] = {TX(9146), Value(2.0), TX(2549), Value(1.0)}; invoke(t196817, NM(183), SITE(129062), t196818, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t196819 = P14_86373; ({ const Value t196820[] = {c2_86375, TX(1446)}; invoke(t196819, NM(181), SITE(129063), t196820, uint32_t(2)); }); });
(void)({ const Value t196821 = P14_86373; ({ const Value t196822[] = {c2_86375, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_3636, Value(0.35)}), listed({Value(0.4), G.SH_3636, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t196821, NM(236), SITE(129064), t196822, uint32_t(4)); }); });
(void)({ const Value t196823 = P14_86373; ({ const Value t196824[] = {c2_86375, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_3636, Value(0.34)}), listed({Value(0.1), G.SH_3636, Value(0.0)}), listed({Value(0.9), G.SH_3636, Value(0.0)}), listed({Value(1.0), G.SH_3636, Value(0.34)})})}; invoke(t196823, NM(1804), SITE(129065), t196824, uint32_t(4)); }); });
(void)({ const Value t196825 = P14_86373; ({ const Value t196826[] = {c2_86375, Value(0.7), TX(2505), Value(0.7)}; invoke(t196825, NM(183), SITE(129066), t196826, uint32_t(4)); }); });
(void)({ Value t196827 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4585(P14_86373, t196827, TX(12), made(SHAPE(665), {Value(260.0), Value(44.0), Value(1.25), Value(1.0), Value(3.4)})); });
(void)({ const Value t196828 = P14_86373; ({ const Value t196829[] = {TX(9147), Value(2.6), TX(1446), Value(1.0)}; invoke(t196828, NM(183), SITE(129067), t196829, uint32_t(4)); }); });
for (Walk t196830(listed({Value(34.0), Value(70.0)})); t196830.next();) { Value x_86386 = t196830.now();
{
(void)({ const Value t196831 = P14_86373; ({ const Value t196832[] = {({ const Value t196833[] = {Value((num(x_86386) - 9.0)), Value(322.0), add(x_86386, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx_3628, undefined, t196833, uint32_t(5)); }), TX(1424)}; invoke(t196831, NM(96), SITE(129068), t196832, uint32_t(2)); }); });
(void)({ const Value t196834 = P14_86373; ({ const Value t196835[] = {({ const Value t196836[] = {Value((num(x_86386) - 7.0)), Value(323.6), add(x_86386, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx_3628, undefined, t196836, uint32_t(5)); }), TX(1596)}; invoke(t196834, NM(96), SITE(129069), t196835, uint32_t(2)); }); });
}
}
(void)({ const Value t196837 = P14_86373; ({ const Value t196838[] = {({ const Value t196839[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx_3628, undefined, t196839, uint32_t(5)); }), TX(2562)}; invoke(t196837, NM(181), SITE(129070), t196838, uint32_t(2)); }); });
}
}
(void)({ const Value t196840[] = {P14_86373, Value(40.0), Value(341.0)}; call(G.beacon2_3749, undefined, t196840, uint32_t(3)); });
return undefined;
}
// rear 121307
Value w14819(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87166 = c[0]; 
(void)({ const Value t201778 = P14_87166; ({ const Value t201779[] = {({ const Value t201780[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box6_3787, undefined, t201780, uint32_t(4)); }), TX(1424)}; invoke(t201778, NM(181), SITE(130773), t201779, uint32_t(2)); }); });
(void)({ const Value t201781 = P14_87166; ({ const Value t201782[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t201781, NM(539), SITE(130774), t201782, uint32_t(3)); }); });
(void)({ const Value t201783[] = {P14_87166, ({ const Value t201784[] = {G.E41r_3811}; call(G.half2_3782, undefined, t201784, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint2_3789, undefined, t201783, uint32_t(6)); });
(void)({ const Value t201785 = P14_87166; ({ const Value t201786[] = {({ const Value t201787[] = {TX(10073)}; call(G.run4_3785, undefined, t201787, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t201785, NM(1805), SITE(130775), t201786, uint32_t(4)); }); });
(void)({ const Value t201788 = P14_87166; ({ const Value t201789[] = {({ const Value t201790[] = {TX(10074)}; call(G.half2_3782, undefined, t201790, uint32_t(1)); }), TX(1424)}; invoke(t201788, NM(181), SITE(130776), t201789, uint32_t(2)); }); });
(void)({ const Value t201791 = P14_87166; ({ const Value t201792[] = {({ const Value t201793[] = {TX(10075)}; call(G.half2_3782, undefined, t201793, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1410)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t201791, NM(236), SITE(130777), t201792, uint32_t(4)); }); });
(void)({ const Value t201794 = P14_87166; ({ const Value t201795[] = {({ const Value t201796[] = {TX(10076)}; call(G.shut_3784, undefined, t201796, uint32_t(1)); }), Value(107.0), Value(129.0), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(30.0), Value(34.0), Value(37.0)}), Value(0.8)})})}; invoke(t201794, NM(1806), SITE(130778), t201795, uint32_t(4)); }); });
(void)({ const Value t201797 = P14_87166; ({ const Value t201798[] = {({ const Value t201799[] = {TX(10077)}; call(G.run4_3785, undefined, t201799, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(34.0), Value(30.0)}), Value(0.6)}; invoke(t201797, NM(1805), SITE(130779), t201798, uint32_t(4)); }); });
Value S37_87167 = ({ const Value t201800[] = {TX(10078)}; call(G.half2_3782, undefined, t201800, uint32_t(1)); });
(void)({ const Value t201801 = P14_87166; ({ const Value t201802[] = {({ const Value t201803[] = {TX(10079)}; call(G.half2_3782, undefined, t201803, uint32_t(1)); }), TX(1424), Value(0.8)}; invoke(t201801, NM(181), SITE(130780), t201802, uint32_t(3)); }); });
(void)({ const Value t201804 = P14_87166; ({ const Value t201805[] = {S37_87167}; invoke(t201804, NM(181), SITE(130781), t201805, uint32_t(1)); }); });
(void)({ const Value t201806 = P14_87166; ({ const Value t201807[] = {S37_87167, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1766), Value(0.62)}), listed({Value(0.3), TX(1416), Value(0.3)}), listed({Value(0.55), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t201806, NM(236), SITE(130782), t201807, uint32_t(4)); }); });
(void)({ const Value t201808 = P14_87166; ({ const Value t201809[] = {({ const Value t201810[] = {TX(10080)}; call(G.arch2_3783, undefined, t201810, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t201808, NM(183), SITE(130783), t201809, uint32_t(4)); }); });
(void)({ const Value t201811 = P14_87166; ({ const Value t201812[] = {({ const Value t201813[] = {TX(10081)}; call(G.run4_3785, undefined, t201813, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.35)}; invoke(t201811, NM(1805), SITE(130784), t201812, uint32_t(4)); }); });
(void)({ const Value t201814 = P14_87166; ({ const Value t201815[] = {({ const Value t201816[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box6_3787, undefined, t201816, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t201814, NM(181), SITE(130785), t201815, uint32_t(3)); }); });
(void)({ const Value t201817 = P14_87166; ({ const Value t201818[] = {TX(1421), ({ const Value t201819[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box6_3787, undefined, t201819, uint32_t(5)); }), TX(8814)}; invoke(t201817, NM(257), SITE(130786), t201818, uint32_t(3)); }); });
(void)({ const Value t201820 = P14_87166; ({ const Value t201821[] = {({ const Value t201822[] = {TX(10082)}; call(G.half2_3782, undefined, t201822, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.02)})})}; invoke(t201820, NM(236), SITE(130787), t201821, uint32_t(4)); }); });
(void)({ const Value t201823 = P14_87166; ({ const Value t201824[] = {({ const Value t201825[] = {TX(10083)}; call(G.arch2_3783, undefined, t201825, uint32_t(1)); }), Value(0.35), TX(1355), Value(0.4)}; invoke(t201823, NM(183), SITE(130788), t201824, uint32_t(4)); }); });
(void)({ const Value t201826 = P14_87166; ({ const Value t201827[] = {({ const Value t201828[] = {TX(10084)}; call(G.run4_3785, undefined, t201828, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t201826, NM(1805), SITE(130789), t201827, uint32_t(4)); }); });
(void)({ const Value t201829 = P14_87166; ({ const Value t201830[] = {({ const Value t201831[] = {TX(10085)}; call(G.run4_3785, undefined, t201831, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.85)}; invoke(t201829, NM(1805), SITE(130790), t201830, uint32_t(4)); }); });
Value H6_87168 = ({ const Value t201832[] = {TX(10086)}; call(G.half2_3782, undefined, t201832, uint32_t(1)); });
(void)({ const Value t201833 = P14_87166; ({ const Value t201834[] = {H6_87168, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.6), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t201833, NM(236), SITE(130791), t201834, uint32_t(4)); }); });
(void)({ const Value t201835 = P14_87166; ({ const Value t201836[] = {H6_87168, Value(0.35), TX(2505), Value(0.35)}; invoke(t201835, NM(183), SITE(130792), t201836, uint32_t(4)); }); });
(void)({ const Value t201837 = P14_87166; ({ const Value t201838[] = {({ const Value t201839[] = {TX(10087)}; call(G.arch2_3783, undefined, t201839, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.4)}; invoke(t201837, NM(183), SITE(130793), t201838, uint32_t(4)); }); });
(void)({ const Value t201840 = P14_87166; ({ const Value t201841[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t201840, NM(573), SITE(130794), t201841, uint32_t(4)); }); });
Value G16_87169 = ({ const Value t201842[] = {TX(10088)}; call(G.half2_3782, undefined, t201842, uint32_t(1)); });
(void)({ const Value t201843 = P14_87166; ({ const Value t201844[] = {G16_87169}; invoke(t201843, NM(181), SITE(130795), t201844, uint32_t(1)); }); });
(void)({ const Value t201845 = P14_87166; ({ const Value t201846[] = {G16_87169, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.5), TX(1355), Value(0.25)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t201845, NM(236), SITE(130796), t201846, uint32_t(4)); }); });
(void)({ const Value t201847 = P14_87166; ({ const Value t201848[] = {({ const Value t201849[] = {TX(10089)}; call(G.arch2_3783, undefined, t201849, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t201847, NM(183), SITE(130797), t201848, uint32_t(4)); }); });
Value L3_87170 = TX(10090);
(void)({ const Value t201850 = P14_87166; ({ const Value t201851[] = {({ const Value t201852[] = {TX(10091)}; call(G.shut_3784, undefined, t201852, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t201850, NM(96), SITE(130798), t201851, uint32_t(2)); }); });
(void)({ const Value t201853 = P14_87166; ({ const Value t201854[] = {({ const Value t201855[] = {L3_87170}; call(G.shut_3784, undefined, t201855, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t201853, NM(96), SITE(130799), t201854, uint32_t(2)); }); });
(void)({ const Value t201856 = P14_87166; ({ const Value t201857[] = {({ const Value t201858[] = {L3_87170}; call(G.shut_3784, undefined, t201858, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(1575), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t201856, NM(1806), SITE(130800), t201857, uint32_t(4)); }); });
for (Walk t201859(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t201859.next();) { Value y_87173 = t201859.now();
(void)({ const Value t201860 = P14_87166; ({ const Value t201861[] = {glue({TX(10092), y_87173, TX(10093)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t201860, NM(1805), SITE(130801), t201861, uint32_t(4)); }); });
}
(void)({ const Value t201862 = P14_87166; ({ const Value t201863[] = {TX(46), ({ const Value t201864[] = {TX(10094)}; call(G.shut_3784, undefined, t201864, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t201862, NM(257), SITE(130802), t201863, uint32_t(3)); }); });
(void)({ const Value t201865 = P14_87166; ({ const Value t201866[] = {TX(1857), ({ const Value t201867[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_3786, undefined, t201867, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t201865, NM(257), SITE(130803), t201866, uint32_t(3)); }); });
(void)({ const Value t201868 = P14_87166; ({ const Value t201869[] = {({ const Value t201870[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_3786, undefined, t201870, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t201868, NM(1805), SITE(130804), t201869, uint32_t(4)); }); });
(void)({ const Value t201871 = P14_87166; ({ const Value t201872[] = {({ const Value t201873[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov2_3786, undefined, t201873, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t201871, NM(1805), SITE(130805), t201872, uint32_t(4)); }); });
(void)({ const Value t201874 = P14_87166; ({ const Value t201875[] = {({ const Value t201876[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov2_3786, undefined, t201876, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t201874, NM(1805), SITE(130806), t201875, uint32_t(4)); }); });
(void)({ const Value t201877 = P14_87166; ({ const Value t201878[] = {({ const Value t201879[] = {TX(10095)}; call(G.shut_3784, undefined, t201879, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t201877, NM(96), SITE(130807), t201878, uint32_t(2)); }); });
(void)({ const Value t201880 = P14_87166; ({ const Value t201881[] = {({ const Value t201882[] = {L3_87170}; call(G.shut_3784, undefined, t201882, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t201880, NM(1806), SITE(130808), t201881, uint32_t(4)); }); });
(void)({ const Value t201883 = P14_87166; ({ const Value t201884[] = {({ const Value t201885[] = {TX(10096)}; call(G.run4_3785, undefined, t201885, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.75)}; invoke(t201883, NM(1805), SITE(130809), t201884, uint32_t(4)); }); });
(void)({ const Value t201886 = P14_87166; ({ const Value t201887[] = {({ const Value t201888[] = {TX(10097)}; call(G.half2_3782, undefined, t201888, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t201886, NM(236), SITE(130810), t201887, uint32_t(4)); }); });
(void)({ const Value t201889 = P14_87166; ({ const Value t201890[] = {({ const Value t201891[] = {TX(10098)}; call(G.half2_3782, undefined, t201891, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(1416), Value(0.36)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t201889, NM(236), SITE(130811), t201890, uint32_t(4)); }); });
(void)({ const Value t201892 = P14_87166; ({ const Value t201893[] = {({ const Value t201894[] = {TX(10099)}; call(G.shut_3784, undefined, t201894, uint32_t(1)); }), TX(1424)}; invoke(t201892, NM(96), SITE(130812), t201893, uint32_t(2)); }); });
(void)({ const Value t201895 = P14_87166; ({ const Value t201896[] = {({ const Value t201897[] = {TX(10099)}; call(G.shut_3784, undefined, t201897, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t201895, NM(1806), SITE(130813), t201896, uint32_t(4)); }); });
(void)({ const Value t201898 = P14_87166; ({ const Value t201899[] = {({ const Value t201900[] = {TX(10100)}; call(G.run4_3785, undefined, t201900, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.4)}; invoke(t201898, NM(1805), SITE(130814), t201899, uint32_t(4)); }); });
Value D9_87171 = ({ const Value t201901[] = {TX(10101)}; call(G.half2_3782, undefined, t201901, uint32_t(1)); });
(void)({ const Value t201902 = P14_87166; ({ const Value t201903[] = {D9_87171, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t201902, NM(181), SITE(130815), t201903, uint32_t(2)); }); });
(void)({ const Value t201904 = P14_87166; ({ const Value t201905[] = {D9_87171, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.55), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t201904, NM(236), SITE(130816), t201905, uint32_t(4)); }); });
(void)({ const Value t201906 = P14_87166; ({ const Value t201907[] = {({ const Value t201908[] = {TX(10102)}; call(G.arch2_3783, undefined, t201908, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.8)}; invoke(t201906, NM(183), SITE(130817), t201907, uint32_t(4)); }); });
(void)({ const Value t201909 = P14_87166; ({ const Value t201910[] = {({ const Value t201911[] = {TX(10103)}; call(G.half2_3782, undefined, t201911, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t201909, NM(181), SITE(130818), t201910, uint32_t(2)); }); });
(void)({ const Value t201912 = P14_87166; ({ const Value t201913[] = {({ const Value t201914[] = {TX(10104)}; call(G.arch2_3783, undefined, t201914, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t201912, NM(183), SITE(130819), t201913, uint32_t(4)); }); });
(void)({ const Value t201915 = P14_87166; ({ const Value t201916[] = {({ const Value t201917[] = {TX(10105)}; call(G.half2_3782, undefined, t201917, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(1424), Value(0.9)}), listed({Value(1.0), TX(1424), Value(0.15)})})}; invoke(t201915, NM(236), SITE(130820), t201916, uint32_t(4)); }); });
Value T4_87172 = ({ const Value t201918[] = {TX(10106)}; call(G.half2_3782, undefined, t201918, uint32_t(1)); });
(void)({ const Value t201919 = P14_87166; ({ const Value t201920[] = {T4_87172, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t201919, NM(181), SITE(130821), t201920, uint32_t(2)); }); });
(void)({ const Value t201921 = P14_87166; ({ const Value t201922[] = {T4_87172, Value(0.4), TX(1424), Value(0.8)}; invoke(t201921, NM(183), SITE(130822), t201922, uint32_t(4)); }); });
(void)({ const Value t201923 = P14_87166; ({ const Value t201924[] = {({ const Value t201925[] = {TX(10107)}; call(G.half2_3782, undefined, t201925, uint32_t(1)); }), TX(1424)}; invoke(t201923, NM(181), SITE(130823), t201924, uint32_t(2)); }); });
{ double y_87174 = 20.0;
for (; (y_87174 < 31.0); (void)(y_87174 = (y_87174 + 1.5))) {
(void)({ const Value t201927 = P14_87166; ({ const Value t201928[] = {glue({TX(1643), ({ const Value t201929[] = {Value(((-16.4) - ((y_87174 - 20.0) * 0.3)))}; call(G.R_3778, undefined, t201929, uint32_t(1)); }), TX(1), Value(y_87174), TX(9242), ({ const Value t201930[] = {Value((16.4 + ((y_87174 - 20.0) * 0.3)))}; call(G.R_3778, undefined, t201930, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t201927, NM(183), SITE(130824), t201928, uint32_t(4)); }); });
} }
{ double x_87175 = (-15.0);
for (; (x_87175 <= 15.0); (void)(x_87175 = (x_87175 + 1.9))) {
(void)({ const Value t201932 = P14_87166; ({ const Value t201933[] = {glue({TX(1643), Value(x_87175), TX(10108)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t201932, NM(183), SITE(130825), t201933, uint32_t(4)); }); });
} }
(void)({ const Value t201934 = P14_87166; ({ const Value t201935[] = {({ const Value t201936[] = {TX(10109)}; call(G.shut_3784, undefined, t201936, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t201934, NM(96), SITE(130826), t201935, uint32_t(2)); }); });
for (Walk t201937(listed({Value((-1.0)), Value(1.0)})); t201937.next();) { Value s2_87176 = t201937.now();
{
(void)({ const Value t201938 = P14_87166; ({ const Value t201939[] = {({ const Value t201940[] = {Value((num(s2_87176) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov2_3786, undefined, t201940, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t201938, NM(181), SITE(130827), t201939, uint32_t(3)); }); });
(void)({ const Value t201941 = P14_87166; ({ const Value t201942[] = {Value((num(s2_87176) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t201941, NM(743), SITE(130828), t201942, uint32_t(5)); }); });
(void)({ const Value t201943 = P14_87166; ({ const Value t201944[] = {({ const Value t201945[] = {Value((num(s2_87176) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov2_3786, undefined, t201945, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t201943, NM(183), SITE(130829), t201944, uint32_t(4)); }); });
}
}
(void)({ const Value t201946 = P14_87166; ({ const Value t201947[] = {({ const Value t201948[] = {TX(10110)}; call(G.run4_3785, undefined, t201948, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t201946, NM(1805), SITE(130830), t201947, uint32_t(4)); }); });
return undefined;
}
// bonnet 125382
Value w14990(const Call& c) { (void)c;     Value P14_88081 = c[0]; 
Value d_88082 = TX(11616);
(void)({ const Value t209514 = P14_88081; ({ const Value t209515[] = {d_88082, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t209514, NM(236), SITE(133544), t209515, uint32_t(4)); }); });
(void)({ const Value t209516 = P14_88081; ({ const Value t209517[] = {TX(11617), Value(0.4), TX(2505), Value(0.4)}; invoke(t209516, NM(183), SITE(133545), t209517, uint32_t(4)); }); });
(void)({ const Value t209518 = P14_88081; ({ const Value t209519[] = {TX(11618), Value(0.4), TX(2505), Value(0.4)}; invoke(t209518, NM(183), SITE(133546), t209519, uint32_t(4)); }); });
(void)({ const Value t209520 = P14_88081; ({ const Value t209521[] = {TX(11619), Value(0.7), TX(1424), Value(0.9)}; invoke(t209520, NM(183), SITE(133547), t209521, uint32_t(4)); }); });
(void)({ const Value t209522 = P14_88081; ({ const Value t209523[] = {TX(11620), Value(0.7), TX(1424), Value(0.9)}; invoke(t209522, NM(183), SITE(133548), t209523, uint32_t(4)); }); });
return undefined;
}
// front 126338
Value w15023(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88270 = c[0]; 
(void)({ const Value t211172 = P14_88270; ({ const Value t211173[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t211172, NM(539), SITE(134189), t211173, uint32_t(3)); }); });
(void)({ const Value t211174 = P14_88270; ({ const Value t211175[] = {TX(11941), TX(1424)}; invoke(t211174, NM(181), SITE(134190), t211175, uint32_t(2)); }); });
(void)({ const Value t211176 = P14_88270; ({ const Value t211177[] = {TX(11942), TX(1416)}; invoke(t211176, NM(96), SITE(134191), t211177, uint32_t(2)); }); });
Value O2_88271 = ({ const Value t211178[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull5_3865, undefined, t211178, uint32_t(1)); });
(void)({ const Value t211179[] = {P14_88270, O2_88271, Value(86.0), Value(134.2), made(SHAPE(2078), {Value(0.28)})}; call(G.shell3_3869, undefined, t211179, uint32_t(5)); });
(void)({ const Value t211180[] = {P14_88270, ({ const Value t211181[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull5_3865, undefined, t211181, uint32_t(1)); }), ({ const Value t211182[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3865, undefined, t211182, uint32_t(1)); }), Value(90.0), Value(126.0), listed({listed({Value(18.0), Value(91.0), Value(20.0), Value(15.0)})})}; call(G.pane7_3870, undefined, t211180, uint32_t(6)); });
(void)({ const Value t211183 = P14_88270; ({ const Value t211184[] = {TX(11943), Value(1.0), TX(1424)}; invoke(t211183, NM(183), SITE(134192), t211184, uint32_t(3)); }); });
(void)({ const Value t211185 = P14_88270; ({ const Value t211186[] = {({ const Value t211187[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull5_3865, undefined, t211187, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.5), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t211185, NM(236), SITE(134193), t211186, uint32_t(4)); }); });
(void)({ const Value t211188 = P14_88270; ({ const Value t211189[] = {TX(11944), Value(0.5), TX(2505), Value(0.8)}; invoke(t211188, NM(1805), SITE(134194), t211189, uint32_t(4)); }); });
(void)({ const Value t211190 = P14_88270; ({ const Value t211191[] = {TX(11945), Value(0.6), TX(1355), Value(0.6)}; invoke(t211190, NM(1805), SITE(134195), t211191, uint32_t(4)); }); });
(void)({ const Value t211192 = P14_88270; ({ const Value t211193[] = {TX(11946), Value(0.4), TX(2505), Value(0.5)}; invoke(t211192, NM(1805), SITE(134196), t211193, uint32_t(4)); }); });
(void)({ const Value t211194[] = {P14_88270, TX(11947), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; call(G.side4_3873, undefined, t211194, uint32_t(5)); });
(void)({ const Value t211195[] = {P14_88270, TX(11948), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; call(G.side4_3873, undefined, t211195, uint32_t(5)); });
Value L3_88272 = TX(11949);
(void)({ const Value t211196 = P14_88270; ({ const Value t211197[] = {L3_88272, TX(1424)}; invoke(t211196, NM(96), SITE(134197), t211197, uint32_t(2)); }); });
(void)({ const Value t211198 = P14_88270; ({ const Value t211199[] = {TX(180), TX(11950), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t211198, NM(257), SITE(134198), t211199, uint32_t(3)); }); });
(void)({ const Value t211200 = P14_88270; ({ const Value t211201[] = {TX(1857), TX(11951), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t211200, NM(257), SITE(134199), t211201, uint32_t(3)); }); });
if (!truthy(({ const Value t211202[] = {P14_88270, TX(180)}; call(G.on2_3871, undefined, t211202, uint32_t(2)); }))) {
{
(void)({ const Value t211203 = P14_88270; ({ const Value t211204[] = {TX(11950), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(1575), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t211203, NM(1806), SITE(134200), t211204, uint32_t(4)); }); });
(void)({ const Value t211205 = P14_88270; ({ const Value t211206[] = {({ const Value t211207[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_3868, undefined, t211207, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t211205, NM(96), SITE(134201), t211206, uint32_t(3)); }); });
(void)({ const Value t211208 = P14_88270; ({ const Value t211209[] = {({ const Value t211210[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_3868, undefined, t211210, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t211208, NM(96), SITE(134202), t211209, uint32_t(3)); }); });
(void)({ const Value t211211 = P14_88270; ({ const Value t211212[] = {({ const Value t211213[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3867, undefined, t211213, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t211211, NM(96), SITE(134203), t211212, uint32_t(3)); }); });
(void)({ const Value t211214 = P14_88270; ({ const Value t211215[] = {({ const Value t211216[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3867, undefined, t211216, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t211214, NM(1805), SITE(134204), t211215, uint32_t(4)); }); });
(void)({ const Value t211217 = P14_88270; ({ const Value t211218[] = {({ const Value t211219[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_3868, undefined, t211219, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t211217, NM(96), SITE(134205), t211218, uint32_t(3)); }); });
}
}
{ double x_88277 = 35.4;
for (; (x_88277 < 63.0); (void)(x_88277 = (x_88277 + 1.7))) {
(void)({ const Value t211221 = P14_88270; ({ const Value t211222[] = {glue({TX(1643), Value(x_88277), TX(11952), Value(x_88277), TX(11953)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t211221, NM(1805), SITE(134206), t211222, uint32_t(4)); }); });
} }
for (Walk t211223(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t211223.next();) { Value y_88278 = t211223.now();
(void)({ const Value t211224 = P14_88270; ({ const Value t211225[] = {glue({TX(11954), y_88278, TX(9108), y_88278}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t211224, NM(1805), SITE(134207), t211225, uint32_t(4)); }); });
}
(void)({ const Value t211226 = P14_88270; ({ const Value t211227[] = {L3_88272, Value(0.4), TX(1424), Value(0.8)}; invoke(t211226, NM(1805), SITE(134208), t211227, uint32_t(4)); }); });
Value f3_88273 = TX(11955); Value i_88274 = TX(11956);
(void)({ const Value t211228 = P14_88270; ({ const Value t211229[] = {f3_88273, TX(1423)}; invoke(t211228, NM(181), SITE(134209), t211229, uint32_t(2)); }); });
(void)({ const Value t211230 = P14_88270; ({ const Value t211231[] = {f3_88273, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(0.4), TX(1423), Value(0.0)}), listed({Value(0.82), TX(1575), Value(0.55)}), listed({Value(0.9), TX(2531), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t211230, NM(236), SITE(134210), t211231, uint32_t(4)); }); });
(void)({ const Value t211232 = P14_88270; ({ const Value t211233[] = {f3_88273, Value(0.45), TX(1424), Value(0.8)}; invoke(t211232, NM(183), SITE(134211), t211233, uint32_t(4)); }); });
(void)({ const Value t211234 = P14_88270; ({ const Value t211235[] = {i_88274, TX(1424)}; invoke(t211234, NM(181), SITE(134212), t211235, uint32_t(2)); }); });
{ double k_88279 = 0.0;
for (; (k_88279 < 20.0); (k_88279 = (k_88279 + 1.0))) {
if (truthy(Jmod(k_88279, 4.0))) {
(void)({ const Value t211237 = P14_88270; ({ const Value t211238[] = {glue({TX(11957), Value((52.8 + (k_88279 * 0.95))), TX(11958), Value((52.8 + (k_88279 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t211237, NM(183), SITE(134213), t211238, uint32_t(4)); }); });
}
} }
{ double k_88280 = 1.0;
for (; (k_88280 < 5.0); (k_88280 = (k_88280 + 1.0))) {
{
double y_88281 = (52.8 + (k_88280 * 3.8)); double x_88282 = (27.8 + (k_88280 * 0.32));
(void)({ const Value t211240 = P14_88270; ({ const Value t211241[] = {glue({TX(1643), Value((-x_88282)), TX(1), Value(y_88281), TX(2502), Value(x_88282), TX(1), Value(y_88281)}), Value(0.7), TX(2549), Value(1.0)}; invoke(t211240, NM(183), SITE(134214), t211241, uint32_t(4)); }); });
}
} }
(void)({ const Value t211242 = P14_88270; ({ const Value t211243[] = {TX(11959), Value(1.1), TX(1423), Value(1.0)}; invoke(t211242, NM(183), SITE(134215), t211243, uint32_t(4)); }); });
(void)({ const Value t211244 = P14_88270; ({ const Value t211245[] = {i_88274, Value(0.4), TX(1424), Value(0.8)}; invoke(t211244, NM(183), SITE(134216), t211245, uint32_t(4)); }); });
(void)({ const Value t211246 = P14_88270; ({ const Value t211247[] = {({ const Value t211248[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull5_3865, undefined, t211248, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(0.88), TX(1355), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t211246, NM(236), SITE(134217), t211247, uint32_t(4)); }); });
(void)({ const Value t211249 = P14_88270; ({ const Value t211250[] = {TX(11960), Value(0.7), TX(1424), Value(0.8)}; invoke(t211249, NM(183), SITE(134218), t211250, uint32_t(4)); }); });
(void)({ const Value t211251 = P14_88270; ({ const Value t211252[] = {TX(11961), Value(0.7), TX(1424), Value(0.75)}; invoke(t211251, NM(183), SITE(134219), t211252, uint32_t(4)); }); });
(void)({ const Value t211253 = P14_88270; ({ const Value t211254[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t211253, NM(573), SITE(134220), t211254, uint32_t(4)); }); });
(void)({ const Value t211255 = P14_88270; ({ const Value t211256[] = {({ const Value t211257[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull5_3865, undefined, t211257, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.65)})})}; invoke(t211255, NM(236), SITE(134221), t211256, uint32_t(4)); }); });
Value m3_88275 = TX(11962);
(void)({ const Value t211258 = P14_88270; ({ const Value t211259[] = {m3_88275, TX(1424)}; invoke(t211258, NM(181), SITE(134222), t211259, uint32_t(2)); }); });
for (Walk t211260(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t211260.next();) { Value y_88283 = t211260.now();
(void)({ const Value t211261 = P14_88270; ({ const Value t211262[] = {glue({TX(11963), y_88283, TX(11964), y_88283}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t211261, NM(183), SITE(134223), t211262, uint32_t(4)); }); });
}
{ double x_88284 = (-38.0);
for (; (x_88284 < 40.0); (void)(x_88284 = (x_88284 + 2.4))) {
(void)({ const Value t211264 = P14_88270; ({ const Value t211265[] = {glue({TX(1643), Value(x_88284), TX(11965), Value(x_88284), TX(11966)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t211264, NM(183), SITE(134224), t211265, uint32_t(4)); }); });
} }
for (Walk t211266(listed({Value(14.0), Value(30.0)})); t211266.next();) { Value x_88285 = t211266.now();
(void)({ const Value t211267 = P14_88270; ({ const Value t211268[] = {glue({TX(1643), Value((num(x_88285) - 0.7)), TX(11967)}), TX(1416)}; invoke(t211267, NM(96), SITE(134225), t211268, uint32_t(2)); }); });
}
Value s2_88276 = TX(11968);
(void)({ const Value t211269 = P14_88270; ({ const Value t211270[] = {s2_88276, TX(1416)}; invoke(t211269, NM(181), SITE(134226), t211270, uint32_t(2)); }); });
(void)({ const Value t211271 = P14_88270; ({ const Value t211272[] = {s2_88276, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.35), TX(1766), Value(0.5)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t211271, NM(236), SITE(134227), t211272, uint32_t(4)); }); });
(void)({ const Value t211273 = P14_88270; ({ const Value t211274[] = {TX(11969), Value(0.4), TX(2505), Value(0.6)}; invoke(t211273, NM(183), SITE(134228), t211274, uint32_t(4)); }); });
(void)({ const Value t211275 = P14_88270; ({ const Value t211276[] = {TX(11970), Value(0.5), TX(2505), Value(0.6)}; invoke(t211275, NM(1805), SITE(134229), t211276, uint32_t(4)); }); });
return undefined;
}
// rear 128716
Value w15109(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88934 = c[0]; 
(void)({ const Value t215243 = P14_88934; ({ const Value t215244[] = {({ const Value t215245[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_3787, undefined, t215245, uint32_t(4)); }), TX(1424)}; invoke(t215243, NM(181), SITE(135764), t215244, uint32_t(2)); }); });
(void)({ const Value t215246 = P14_88934; ({ const Value t215247[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t215246, NM(539), SITE(135765), t215247, uint32_t(3)); }); });
(void)({ const Value t215248 = P14_88934; ({ const Value t215249[] = {({ const Value t215250[] = {TX(12746)}; call(G.half2_3782, undefined, t215250, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2510)})})}; invoke(t215248, NM(236), SITE(135766), t215249, uint32_t(4)); }); });
(void)({ const Value t215251 = P14_88934; ({ const Value t215252[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t215251, NM(743), SITE(135767), t215252, uint32_t(5)); }); });
(void)({ const Value t215253[] = {P14_88934, ({ const Value t215254[] = {G.E47r_3922}; call(G.half2_3782, undefined, t215254, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint2_3789, undefined, t215253, uint32_t(6)); });
{
Value q2_88935 = ({ const Value t215255[] = {TX(12747)}; call(G.half2_3782, undefined, t215255, uint32_t(1)); });
(void)({ const Value t215256 = P14_88934; ({ const Value t215257[] = {q2_88935, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t215256, NM(181), SITE(135768), t215257, uint32_t(2)); }); });
(void)({ const Value t215258 = P14_88934; ({ const Value t215259[] = {q2_88935, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t215258, NM(236), SITE(135769), t215259, uint32_t(4)); }); });
}
(void)({ const Value t215260 = P14_88934; ({ const Value t215261[] = {({ const Value t215262[] = {TX(12748)}; call(G.half2_3782, undefined, t215262, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t215260, NM(236), SITE(135770), t215261, uint32_t(4)); }); });
(void)({ const Value t215263 = P14_88934; ({ const Value t215264[] = {({ const Value t215265[] = {TX(12749)}; call(G.half2_3782, undefined, t215265, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t215263, NM(181), SITE(135771), t215264, uint32_t(2)); }); });
(void)({ const Value t215266 = P14_88934; ({ const Value t215267[] = {({ const Value t215268[] = {TX(12750)}; call(G.half2_3782, undefined, t215268, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t215266, NM(236), SITE(135772), t215267, uint32_t(4)); }); });
(void)({ const Value t215269 = P14_88934; ({ const Value t215270[] = {({ const Value t215271[] = {TX(12751)}; call(G.shut_3784, undefined, t215271, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t215269, NM(96), SITE(135773), t215270, uint32_t(3)); }); });
(void)({ const Value t215272 = P14_88934; ({ const Value t215273[] = {({ const Value t215274[] = {TX(12752)}; call(G.shut_3784, undefined, t215274, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t215272, NM(1806), SITE(135774), t215273, uint32_t(4)); }); });
(void)({ const Value t215275 = P14_88934; ({ const Value t215276[] = {({ const Value t215277[] = {TX(12753)}; call(G.run4_3785, undefined, t215277, uint32_t(1)); }), Value(0.7), TX(1423), Value(0.85)}; invoke(t215275, NM(1805), SITE(135775), t215276, uint32_t(4)); }); });
(void)({ const Value t215278 = P14_88934; ({ const Value t215279[] = {({ const Value t215280[] = {TX(12754)}; call(G.half2_3782, undefined, t215280, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t215278, NM(236), SITE(135776), t215279, uint32_t(4)); }); });
for (Walk t215281(listed({Value(89.2), Value(90.6)})); t215281.next();) { Value y_88936 = t215281.now();
(void)({ const Value t215282 = P14_88934; ({ const Value t215283[] = {({ const Value t215284[] = {glue({TX(9427), add(y_88936, Value(0.3)), TX(12755), y_88936, TX(12756), Value((num(y_88936) - 0.3))})}; call(G.arch2_3783, undefined, t215284, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t215282, NM(183), SITE(135777), t215283, uint32_t(4)); }); });
}
(void)({ const Value t215285 = P14_88934; ({ const Value t215286[] = {({ const Value t215287[] = {TX(12757)}; call(G.half2_3782, undefined, t215287, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t215285, NM(236), SITE(135778), t215286, uint32_t(4)); }); });
(void)({ const Value t215288 = P14_88934; ({ const Value t215289[] = {({ const Value t215290[] = {TX(12758)}; call(G.run4_3785, undefined, t215290, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t215288, NM(183), SITE(135779), t215289, uint32_t(4)); }); });
(void)({ const Value t215291 = P14_88934; ({ const Value t215292[] = {({ const Value t215293[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box6_3787, undefined, t215293, uint32_t(5)); }), TX(1424), Value(0.9)}; invoke(t215291, NM(96), SITE(135780), t215292, uint32_t(3)); }); });
(void)({ const Value t215294 = P14_88934; ({ const Value t215295[] = {TX(1857), ({ const Value t215296[] = {TX(12759)}; call(G.shut_3784, undefined, t215296, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t215294, NM(257), SITE(135781), t215295, uint32_t(3)); }); });
(void)({ const Value t215297 = P14_88934; ({ const Value t215298[] = {TX(46), ({ const Value t215299[] = {TX(12760)}; call(G.shut_3784, undefined, t215299, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t215297, NM(257), SITE(135782), t215298, uint32_t(3)); }); });
(void)({ const Value t215300 = P14_88934; ({ const Value t215301[] = {TX(2524), ({ const Value t215302[] = {TX(12761)}; call(G.shut_3784, undefined, t215302, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t215300, NM(257), SITE(135783), t215301, uint32_t(3)); }); });
(void)({ const Value t215303[] = {P14_88934, ({ const Value t215304[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box6_3787, undefined, t215304, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens2_3921, undefined, t215303, uint32_t(4)); });
for (Walk t215305(listed({Value(61.6), Value(64.6)})); t215305.next();) { Value y_88937 = t215305.now();
(void)({ const Value t215306 = P14_88934; ({ const Value t215307[] = {glue({TX(9406), y_88937, TX(12762)}), Value(0.25), TX(1424), Value(0.35)}; invoke(t215306, NM(1805), SITE(135784), t215307, uint32_t(4)); }); });
}
(void)({ const Value t215308 = P14_88934; ({ const Value t215309[] = {({ const Value t215310[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov2_3786, undefined, t215310, uint32_t(3)); }), TX(1423), Value(0.9)}; invoke(t215308, NM(181), SITE(135785), t215309, uint32_t(3)); }); });
(void)({ const Value t215311 = P14_88934; ({ const Value t215312[] = {({ const Value t215313[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov2_3786, undefined, t215313, uint32_t(3)); }), TX(1424)}; invoke(t215311, NM(181), SITE(135786), t215312, uint32_t(2)); }); });
(void)({ const Value t215314 = P14_88934; ({ const Value t215315[] = {({ const Value t215316[] = {TX(12763)}; call(G.half2_3782, undefined, t215316, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1423)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t215314, NM(236), SITE(135787), t215315, uint32_t(4)); }); });
(void)({ const Value t215317 = P14_88934; ({ const Value t215318[] = {({ const Value t215319[] = {TX(12764)}; call(G.half2_3782, undefined, t215319, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t215317, NM(236), SITE(135788), t215318, uint32_t(4)); }); });
(void)({ const Value t215320 = P14_88934; ({ const Value t215321[] = {({ const Value t215322[] = {TX(12763)}; call(G.half2_3782, undefined, t215322, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t215320, NM(183), SITE(135789), t215321, uint32_t(4)); }); });
(void)({ const Value t215323 = P14_88934; ({ const Value t215324[] = {({ const Value t215325[] = {TX(12765)}; call(G.half2_3782, undefined, t215325, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t215323, NM(181), SITE(135790), t215324, uint32_t(3)); }); });
(void)({ const Value t215326 = P14_88934; ({ const Value t215327[] = {({ const Value t215328[] = {TX(12766)}; call(G.half2_3782, undefined, t215328, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t215326, NM(236), SITE(135791), t215327, uint32_t(4)); }); });
(void)({ const Value t215329 = P14_88934; ({ const Value t215330[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t215329, NM(573), SITE(135792), t215330, uint32_t(4)); }); });
(void)({ const Value t215331 = P14_88934; ({ const Value t215332[] = {({ const Value t215333[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov2_3786, undefined, t215333, uint32_t(3)); }), TX(1424), Value(0.85)}; invoke(t215331, NM(96), SITE(135793), t215332, uint32_t(3)); }); });
(void)({ const Value t215334 = P14_88934; ({ const Value t215335[] = {({ const Value t215336[] = {TX(12767)}; call(G.arch2_3783, undefined, t215336, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.7)}; invoke(t215334, NM(183), SITE(135794), t215335, uint32_t(4)); }); });
(void)({ const Value t215337 = P14_88934; ({ const Value t215338[] = {({ const Value t215339[] = {TX(12768)}; call(G.run4_3785, undefined, t215339, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t215337, NM(1805), SITE(135795), t215338, uint32_t(4)); }); });
return undefined;
}
// front 129655
Value w15142(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89120 = c[0]; 
(void)({ const Value t217191 = P14_89120; ({ const Value t217192[] = {({ const Value t217193[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box6_3787, undefined, t217193, uint32_t(4)); }), TX(1424)}; invoke(t217191, NM(181), SITE(136418), t217192, uint32_t(2)); }); });
(void)({ const Value t217194 = P14_89120; ({ const Value t217195[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t217194, NM(539), SITE(136419), t217195, uint32_t(3)); }); });
(void)({ const Value t217196[] = {P14_89120, ({ const Value t217197[] = {G.E54f_3931}; call(G.half2_3782, undefined, t217197, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint2_3789, undefined, t217196, uint32_t(6)); });
Value T4_89121 = ({ const Value t217198[] = {TX(13110)}; call(G.half2_3782, undefined, t217198, uint32_t(1)); });
(void)({ const Value t217199 = P14_89120; ({ const Value t217200[] = {T4_89121, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217199, NM(181), SITE(136420), t217200, uint32_t(2)); }); });
(void)({ const Value t217201 = P14_89120; ({ const Value t217202[] = {T4_89121, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t217201, NM(236), SITE(136421), t217202, uint32_t(4)); }); });
(void)({ const Value t217203[] = {P14_89120, ({ const Value t217204[] = {TX(13111)}; call(G.half2_3782, undefined, t217204, uint32_t(1)); }), ({ const Value t217205[] = {TX(13112)}; call(G.half2_3782, undefined, t217205, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane5_3791, undefined, t217203, uint32_t(5)); });
(void)({ const Value t217206 = P14_89120; ({ const Value t217207[] = {({ const Value t217208[] = {TX(13113)}; call(G.shut_3784, undefined, t217208, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t217206, NM(96), SITE(136422), t217207, uint32_t(3)); }); });
(void)({ const Value t217209 = P14_89120; ({ const Value t217210[] = {({ const Value t217211[] = {TX(13114)}; call(G.shut_3784, undefined, t217211, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t217209, NM(96), SITE(136423), t217210, uint32_t(3)); }); });
(void)({ const Value t217212 = P14_89120; ({ const Value t217213[] = {({ const Value t217214[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(5.0), Value(1.8)}; call(G.box6_3787, undefined, t217214, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t217212, NM(181), SITE(136424), t217213, uint32_t(3)); }); });
(void)({ const Value t217215 = P14_89120; ({ const Value t217216[] = {({ const Value t217217[] = {TX(13115)}; call(G.run4_3785, undefined, t217217, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t217215, NM(183), SITE(136425), t217216, uint32_t(4)); }); });
(void)({ const Value t217218 = P14_89120; ({ const Value t217219[] = {({ const Value t217220[] = {TX(13116)}; call(G.run4_3785, undefined, t217220, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t217218, NM(183), SITE(136426), t217219, uint32_t(4)); }); });
(void)({ const Value t217221 = P14_89120; ({ const Value t217222[] = {({ const Value t217223[] = {TX(13117)}; call(G.half2_3782, undefined, t217223, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.36), TX(1355), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t217221, NM(236), SITE(136427), t217222, uint32_t(4)); }); });
(void)({ const Value t217224 = P14_89120; ({ const Value t217225[] = {({ const Value t217226[] = {TX(13118)}; call(G.shut_3784, undefined, t217226, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t217224, NM(1806), SITE(136428), t217225, uint32_t(4)); }); });
(void)({ const Value t217227 = P14_89120; ({ const Value t217228[] = {({ const Value t217229[] = {TX(13119)}; call(G.arch2_3783, undefined, t217229, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t217227, NM(183), SITE(136429), t217228, uint32_t(4)); }); });
(void)({ const Value t217230 = P14_89120; ({ const Value t217231[] = {({ const Value t217232[] = {TX(13120)}; call(G.run4_3785, undefined, t217232, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t217230, NM(1805), SITE(136430), t217231, uint32_t(4)); }); });
Value lid6_89122 = ({ const Value t217233[] = {TX(13121)}; call(G.shut_3784, undefined, t217233, uint32_t(1)); });
if (truthy(({ const Value t217234[] = {P14_89120}; call(G.LIT4_3797, undefined, t217234, uint32_t(1)); }))) {
{
(void)({ const Value t217235 = P14_89120; ({ const Value t217236[] = {({ const Value t217237[] = {TX(13122)}; call(G.shut_3784, undefined, t217237, uint32_t(1)); }), TX(1424)}; invoke(t217235, NM(96), SITE(136431), t217236, uint32_t(2)); }); });
(void)({ const Value t217238 = P14_89120; ({ const Value t217239[] = {({ const Value t217240[] = {TX(13123)}; call(G.shut_3784, undefined, t217240, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1355)})})}; invoke(t217238, NM(1806), SITE(136432), t217239, uint32_t(4)); }); });
for (Walk t217241(listed({Value(49.6), Value(63.0)})); t217241.next();) { Value x_89125 = t217241.now();
{
(void)({ const Value t217242 = P14_89120; ({ const Value t217243[] = {({ const Value t217244[] = {x_89125, Value(62.6), Value(5.8)}; call(G.ov2_3786, undefined, t217244, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t217242, NM(96), SITE(136433), t217243, uint32_t(2)); }); });
(void)({ const Value t217245 = P14_89120; ({ const Value t217246[] = {TX(180), ({ const Value t217247[] = {x_89125, Value(62.6), Value(4.9)}; call(G.ov2_3786, undefined, t217247, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t217245, NM(257), SITE(136434), t217246, uint32_t(3)); }); });
}
}
(void)({ const Value t217248 = P14_89120; ({ const Value t217249[] = {({ const Value t217250[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box6_3787, undefined, t217250, uint32_t(5)); }), Value(0.5), TX(2532), Value(0.6)}; invoke(t217248, NM(1805), SITE(136435), t217249, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t217251 = P14_89120; ({ const Value t217252[] = {lid6_89122, Value(0.45), TX(2505), Value(0.8)}; invoke(t217251, NM(1805), SITE(136436), t217252, uint32_t(4)); }); });
(void)({ const Value t217253 = P14_89120; ({ const Value t217254[] = {lid6_89122, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t217253, NM(1806), SITE(136437), t217254, uint32_t(4)); }); });
(void)({ Value t217256; t217256 = ({ const Value t217257 = get(get(P14_89120, NM(112), SITE(136438)), NM(476), SITE(136439)); if (t217257.none()) goto L217255; ({ const Value t217258[] = {made(SHAPE(2051), {TX(180), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t217257, NM(2), SITE(136440), t217258, uint32_t(1)); }); }); L217255: t217256; });
}
}
(void)({ const Value t217259 = P14_89120; ({ const Value t217260[] = {({ const Value t217261[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov2_3786, undefined, t217261, uint32_t(4)); }), TX(1424)}; invoke(t217259, NM(96), SITE(136441), t217260, uint32_t(2)); }); });
Value L3_89123 = ({ const Value t217262[] = {TX(13124)}; call(G.shut_3784, undefined, t217262, uint32_t(1)); });
(void)({ const Value t217263 = P14_89120; ({ const Value t217264[] = {L3_89123, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t217263, NM(96), SITE(136442), t217264, uint32_t(2)); }); });
(void)({ const Value t217265 = P14_89120; ({ const Value t217266[] = {TX(8816), ({ const Value t217267[] = {TX(13125)}; call(G.shut_3784, undefined, t217267, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t217265, NM(257), SITE(136443), t217266, uint32_t(3)); }); });
(void)({ const Value t217268 = P14_89120; ({ const Value t217269[] = {TX(1857), ({ const Value t217270[] = {TX(13126)}; call(G.shut_3784, undefined, t217270, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t217268, NM(257), SITE(136444), t217269, uint32_t(3)); }); });
{ double x_89126 = 45.0;
for (; (x_89126 < 74.0); (void)(x_89126 = (x_89126 + 3.0))) {
(void)({ const Value t217272 = P14_89120; ({ const Value t217273[] = {glue({TX(1643), Value(x_89126), TX(13127)}), Value(0.22), TX(2532), Value(0.55)}; invoke(t217272, NM(1805), SITE(136445), t217273, uint32_t(4)); }); });
} }
(void)({ const Value t217274 = P14_89120; ({ const Value t217275[] = {L3_89123, Value(0.4), TX(2505), Value(0.85)}; invoke(t217274, NM(1805), SITE(136446), t217275, uint32_t(4)); }); });
(void)({ const Value t217276 = P14_89120; ({ const Value t217277[] = {({ const Value t217278[] = {TX(13128)}; call(G.half2_3782, undefined, t217278, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t217276, NM(236), SITE(136447), t217277, uint32_t(4)); }); });
(void)({ const Value t217279 = P14_89120; ({ const Value t217280[] = {({ const Value t217281[] = {TX(13129)}; call(G.arch2_3783, undefined, t217281, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.55)}; invoke(t217279, NM(183), SITE(136448), t217280, uint32_t(4)); }); });
(void)({ const Value t217282 = P14_89120; ({ const Value t217283[] = {({ const Value t217284[] = {TX(13130)}; call(G.half2_3782, undefined, t217284, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(1416), Value(0.55)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t217282, NM(236), SITE(136449), t217283, uint32_t(4)); }); });
(void)({ const Value t217285 = P14_89120; ({ const Value t217286[] = {({ const Value t217287[] = {TX(13131)}; call(G.half2_3782, undefined, t217287, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t217285, NM(181), SITE(136450), t217286, uint32_t(2)); }); });
for (Walk t217288(listed({Value(26.6), Value(31.0)})); t217288.next();) { Value y_89127 = t217288.now();
(void)({ const Value t217289 = P14_89120; ({ const Value t217290[] = {glue({TX(11682), y_89127, TX(13132)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t217289, NM(183), SITE(136451), t217290, uint32_t(4)); }); });
}
(void)({ const Value t217291 = P14_89120; ({ const Value t217292[] = {({ const Value t217293[] = {TX(13131)}; call(G.half2_3782, undefined, t217293, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t217291, NM(183), SITE(136452), t217292, uint32_t(4)); }); });
(void)({ const Value t217294 = P14_89120; ({ const Value t217295[] = {({ const Value t217296[] = {TX(13133)}; call(G.shut_3784, undefined, t217296, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t217294, NM(96), SITE(136453), t217295, uint32_t(2)); }); });
(void)({ const Value t217297 = P14_89120; ({ const Value t217298[] = {({ const Value t217299[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_3787, undefined, t217299, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t217297, NM(96), SITE(136454), t217298, uint32_t(2)); }); });
{ double x_89128 = 46.0;
for (; (x_89128 < 58.0); (void)(x_89128 = (x_89128 + 2.6))) {
(void)({ const Value t217301 = P14_89120; ({ const Value t217302[] = {glue({TX(1643), Value(x_89128), TX(13134)}), Value(0.22), TX(2532), Value(0.6)}; invoke(t217301, NM(1805), SITE(136455), t217302, uint32_t(4)); }); });
} }
(void)({ const Value t217303 = P14_89120; ({ const Value t217304[] = {({ const Value t217305[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_3787, undefined, t217305, uint32_t(5)); }), Value(0.5), TX(2532), Value(0.7)}; invoke(t217303, NM(1805), SITE(136456), t217304, uint32_t(4)); }); });
Value lip_89124 = ({ const Value t217306[] = {TX(13135)}; call(G.half2_3782, undefined, t217306, uint32_t(1)); });
(void)({ const Value t217307 = P14_89120; ({ const Value t217308[] = {lip_89124, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t217307, NM(181), SITE(136457), t217308, uint32_t(2)); }); });
(void)({ const Value t217309 = P14_89120; ({ const Value t217310[] = {lip_89124, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t217309, NM(236), SITE(136458), t217310, uint32_t(4)); }); });
(void)({ const Value t217311 = P14_89120; ({ const Value t217312[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t217311, NM(573), SITE(136459), t217312, uint32_t(4)); }); });
(void)({ const Value t217313 = P14_89120; ({ const Value t217314[] = {({ const Value t217315[] = {TX(13136)}; call(G.run4_3785, undefined, t217315, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t217313, NM(1805), SITE(136460), t217314, uint32_t(4)); }); });
return undefined;
}
// draw 130715
Value w15220(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89584 = c[0]; Value L3_89585 = c[1]; Value X_89586 = c[2]; 
const Value t219120 = listOf(({ const Value t219119[] = {P14_89584, L3_89585, X_89586, made(SHAPE(2086), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap2_3956, undefined, t219119, uint32_t(4)); })); Value x_89587 = element(t219120, 0.0); Value y_89588 = element(t219120, 1.0);
(void)({ const Value t219121[] = {P14_89584, ({ const Value t219122[] = {Value((num(x_89587) * 0.72)), Value(0.0), Value((num(x_89587) * 0.34)), Value((num(y_89588) - 5.0)), Value(6.0)}; call(G.between4_3967, undefined, t219122, uint32_t(5)); }), Value(0.0), y_89588, Value(0.12)}; call(G.raise_3959, undefined, t219121, uint32_t(5)); });
(void)({ const Value t219123[] = {P14_89584, ({ const Value t219124[] = {Value((num(x_89587) * 0.72)), Value(0.0), Value((num(x_89587) * 0.34)), Value((num(y_89588) - 5.0)), Value(6.0)}; call(G.two5_3965, undefined, t219124, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_3958, undefined, t219123, uint32_t(4)); });
return undefined;
}
// COLOUR 131011
Value w15255(const Call& c) { Globals& G = *now_; (void)c;     Value i_89762 = c[0]; Value v_89763 = c[1]; 
Value p_89764 = ({ const Value t219512 = ({ const Value t219511[] = {i_89762, v_89763}; call(G.paintOf2_1263, undefined, t219511, uint32_t(2)); }); truthy(t219512) ? t219512 : Value(object()); });
return listed({({ const Value t219513[] = {(truthy(({ const Value t219514 = regex(TX(13374), ""); ({ const Value t219515[] = {({ const Value t219516 = get(p_89764, NM(128), SITE(137089)); truthy(t219516) ? t219516 : TX(2); })}; invoke(t219514, NM(210), SITE(137090), t219515, uint32_t(1)); }); })) ? get(p_89764, NM(128), SITE(137088)) : TX(13373))}; call(G.hex7_3972, undefined, t219513, uint32_t(1)); }), (truthy(get(p_89764, NM(13), SITE(137094))) ? ({ const Value t219517[] = {get(p_89764, NM(13), SITE(137091))}; call(G.hex7_3972, undefined, t219517, uint32_t(1)); }) : (truthy(get(p_89764, NM(497), SITE(137093))) ? ({ const Value t219518[] = {get(p_89764, NM(497), SITE(137092))}; call(G.hex7_3972, undefined, t219518, uint32_t(1)); }) : null))});
}
// function 131076
Value w15277(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_89825 = c.fn->held_()[0];  Value a2_89828 = c[0]; Value p_89829 = c[1]; 
return ({ const Value t219655[] = {a2_89828, p_89829, Value((1.0 / num(m3_89825)))}; call(G.add9_3975, undefined, t219655, uint32_t(3)); });
}
// rod 131094
Value w15283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_89852 = c[0]; Value r_89853 = c[1]; Value col_89854 = c[2]; Value t219658 = c[3]; if (t219658.undef()) t219658 = Value(object()); const Value t219659 = t219658; needObject(t219659); Value t219660 = get(t219659, NM(115), SITE(137164)); if (t219660.undef()) t219660 = Value(8.0); Value n3_89855 = t219660; Value t219661 = get(t219659, NM(503), SITE(137165)); if (t219661.undef()) t219661 = Value(true); Value ends4_89856 = t219661; Value t219662 = get(t219659, NM(3250), SITE(137166)); if (t219662.undef()) t219662 = Value(false); Value fins_89857 = t219662; Value cap4_89858 = get(t219659, NM(596), SITE(137167)); 
Box* u_89859 = box(null);
Value R3_89860 = ({ const Value t219663 = l_89852; ({ const Value t219664[] = {Value(function(w15284, "", 2, {l_89852, Value(reinterpret_cast<uint64_t>(u_89859), 0), r_89853, n3_89855}, 2))}; invoke(t219663, NM(16), SITE(137168), t219664, uint32_t(1)); }); });
{ double i_89871 = 0.0;
for (; ({ double t219666 = i_89871; (t219666 < (num(lengthOf(R3_89860, SITE(137169))) - 1.0)); }); (i_89871 = (i_89871 + 1.0))) {
{ double j_89872 = 0.0;
for (; less(Value(j_89872), n3_89855, 0); (j_89872 = (j_89872 + 1.0))) {
{
double k_89873 = Jmod((j_89872 + 1.0), num(n3_89855)); Value a2_89874 = element(R3_89860, i_89871); Value b_89875 = element(R3_89860, (i_89871 + 1.0)); Value uv_89876 = ({ const Value t219668 = fins_89857; !truthy(t219668) ? t219668 : listed({listed({element(get(self, NM(1632), SITE(137170)), 0.0), element(get(self, NM(1632), SITE(137171)), 2.0)}), listed({element(get(self, NM(1632), SITE(137172)), 0.0), element(get(self, NM(1632), SITE(137173)), 2.0)}), listed({element(get(self, NM(1632), SITE(137174)), 1.0), element(get(self, NM(1632), SITE(137175)), 2.0)}), listed({element(get(self, NM(1632), SITE(137176)), 1.0), element(get(self, NM(1632), SITE(137177)), 2.0)})}); });
(void)({ const Value t219669 = self; ({ const Value t219670[] = {listed({({ const Value t219671[] = {get(a2_89874, NM(221), SITE(137178)), ({ Value t219672 = get(a2_89874, NM(183), SITE(137179)); element(t219672, j_89872); }), get(a2_89874, NM(554), SITE(137180))}; call(G.add9_3975, undefined, t219671, uint32_t(3)); }), ({ const Value t219673[] = {get(a2_89874, NM(221), SITE(137181)), element(get(a2_89874, NM(183), SITE(137182)), k_89873), get(a2_89874, NM(554), SITE(137183))}; call(G.add9_3975, undefined, t219673, uint32_t(3)); }), ({ const Value t219674[] = {get(b_89875, NM(221), SITE(137184)), element(get(b_89875, NM(183), SITE(137185)), k_89873), get(b_89875, NM(554), SITE(137186))}; call(G.add9_3975, undefined, t219674, uint32_t(3)); }), ({ const Value t219675[] = {get(b_89875, NM(221), SITE(137187)), ({ Value t219676 = get(b_89875, NM(183), SITE(137188)); element(t219676, j_89872); }), get(b_89875, NM(554), SITE(137189))}; call(G.add9_3975, undefined, t219675, uint32_t(3)); })}), listed({({ Value t219677 = get(a2_89874, NM(183), SITE(137190)); element(t219677, j_89872); }), element(get(a2_89874, NM(183), SITE(137191)), k_89873), element(get(b_89875, NM(183), SITE(137192)), k_89873), ({ Value t219678 = get(b_89875, NM(183), SITE(137193)); element(t219678, j_89872); })}), col_89854, ({ const Value t219679 = uv_89876; truthy(t219679) ? t219679 : ({ 0.0; undefined; }); })}; invoke(t219669, NM(1626), SITE(137194), t219670, uint32_t(4)); }); });
}
} }
} }
if (truthy(ends4_89856)) {
for (Walk t219680(listed({listed({element(R3_89860, 0.0), Value((-1.0))}), listed({({ const Value t219682 = R3_89860; ({ const Value t219683[] = {Value((-1.0))}; invoke(t219682, NM(53), SITE(137195), t219683, uint32_t(1)); }); }), Value(1.0)})})); t219680.next();) { const Value t219681 = listOf(t219680.now()); Value e_89877 = element(t219681, 0.0); Value s2_89878 = element(t219681, 1.0);
{
Value f3_89879 = ({ const Value t219684 = get(e_89877, NM(217), SITE(137196)); ({ const Value t219685[] = {Value(function(w15288, "", 1, {s2_89878}, 2))}; invoke(t219684, NM(16), SITE(137197), t219685, uint32_t(1)); }); });
{ double j_89881 = 1.0;
for (; ({ double t219687 = j_89881; (t219687 < (num(n3_89855) - 1.0)); }); (j_89881 = (j_89881 + 1.0))) {
(void)({ const Value t219688 = self; ({ const Value t219689[] = {({ const Value t219690 = listed({Value(0.0), Value(j_89881), Value((j_89881 + 1.0))}); ({ const Value t219691[] = {Value(function(w15289, "", 1, {e_89877}, 2))}; invoke(t219690, NM(16), SITE(137198), t219691, uint32_t(1)); }); }), listed({f3_89879, f3_89879, f3_89879}), (truthy(({ const Value t219692 = cap4_89858; !truthy(t219692) ? t219692 : Value(less(s2_89878, Value(0.0), 1)); })) ? cap4_89858 : col_89854)}; invoke(t219688, NM(3248), SITE(137199), t219689, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t219693 = self; invoke(t219693, NM(663), SITE(137200), nullptr, uint32_t(0)); });
return undefined;
}
// function 131100
Value w15286(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_89855 = c.fn->held_()[0]; Box* u_89859 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value w_89864 = c.fn->held_()[2];  Value __89867 = c[0]; Value j_89868 = c[1]; 
double a2_89869 = ({ double t219709 = (num(j_89868) / num(n3_89855)); (t219709 * G.TAU58_3974); });
return ({ const Value t219710[] = {({ const Value t219711 = u_89859->v; ({ const Value t219712[] = {Value(function(w15287, "", 1, {Value(a2_89869)}, 2))}; invoke(t219711, NM(16), SITE(137207), t219712, uint32_t(1)); }); }), w_89864, Value(std::sin(a2_89869))}; call(G.add9_3975, undefined, t219710, uint32_t(3)); });
}
// end 131644
Value w15360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_3993 = ({ Value t220254 = get(self, NM(135), SITE(137754)); f15361(t220254, G.spare2_3993); }));
(void)(G.spare22_3994 = ({ Value t220255 = get(self, NM(635), SITE(137755)); f15361(t220255, G.spare22_3994); }));
(void)({ const Value t220257 = ({ const Value t220256 = null; set(self, NM(635), t220256, SITE(137756)); t220256; }); set(self, NM(135), t220257, SITE(137757)); t220257; });
(void)({ const Value t220258[] = {G.tired_3996}; call(global(NM(1214), SITE(137758)), undefined, t220258, uint32_t(1)); });
(void)(G.tired_3996 = ({ const Value t220259[] = {Value(function(w15362, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(1030), SITE(137759)), undefined, t220259, uint32_t(2)); }));
return undefined;
}
// function 132058
Value w15405(const Call& c) { (void)c;   const Value k_90309 = c.fn->held_()[0];  Value v_90310 = c[0]; 
return Value(Jmin(255.0, (num(v_90310) * num(k_90309))));
}
// P14 132081
Value f15411(Value u_90348, Value T4_90319, Value side7_90327, Value z_90333, Value w_90312, Value off3_90338, Value E2_90320, Value H6_90334) { Globals& G = *now_; 
Value p_90349 = ({ const Value t220842 = T4_90319; ({ const Value t220843[] = {u_90348, Value(object())}; invoke(t220842, NM(53), SITE(138275), t220843, uint32_t(2)); }); }); Value o_90350 = ({ const Value t220844[] = {({ Obj* t220845 = object(2); copyInto(t220845, p_90349); copyInto(t220845, ({ const Value t220846 = T4_90319; ({ const Value t220847[] = {u_90348, Value(object())}; invoke(t220846, NM(981), SITE(138276), t220847, uint32_t(2)); }); })); Value{t220845}; }), add(Value((less(side7_90327, Value(0.0), 0) ? (30.0 - num(z_90333)) : (num(add(Value((30.0 - num(({ const Value t220848[] = {({ const Value t220849 = w_90312; ({ const Value t220850[] = {u_90348}; invoke(t220849, NM(116), SITE(138277), t220850, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t220848, uint32_t(1)); })))), z_90333)) - 35.6))), off3_90338)}; call(G.bow2_3193, undefined, t220844, uint32_t(2)); });
return listed({Value(({ Value t220852 = ({ Value t220851 = get(p_90349, NM(7), SITE(138278)); add(t220851, Value((std::cos(num(get(p_90349, NM(95), SITE(138279)))) * num(o_90350)))); }); (num(t220852) - num(element(E2_90320, 0.0))); })), Value(({ Value t220855 = add(({ const Value t220853 = w_90312; ({ const Value t220854[] = {u_90348}; invoke(t220853, NM(40), SITE(138280), t220854, uint32_t(1)); }); }), H6_90334); (num(t220855) - num(element(E2_90320, 1.0))); })), Value(({ Value t220857 = ({ Value t220856 = get(p_90349, NM(108), SITE(138281)); add(t220856, Value((std::sin(num(get(p_90349, NM(95), SITE(138282)))) * num(o_90350)))); }); (num(t220857) - num(element(E2_90320, 2.0))); }))});
}
// keyOf 133150
Value w15488(const Call& c) { Globals& G = *now_; (void)c;     Value o_90939 = c[0]; Value land_90940 = c[1]; 
return (truthy(get(o_90939, NM(1393), SITE(139436))) ? ({ const Value t222243 = o_90939; Value t222242 = get(t222243, NM(3305), SITE(139428)); if (!truthy(t222242)) { t222242 = ({ const Value t222244 = Value(function(w15489, "", 1, {o_90939}, 2)); ({ const Value t222245[] = {({ const Value t222247 = o_90939; Value t222246 = get(t222247, NM(1021), SITE(139430)); if (!truthy(t222246)) { t222246 = ({ const Value t222248[] = {get(o_90939, NM(135), SITE(139432)), ({ const Value t222249 = get(o_90939, NM(49), SITE(139433)); truthy(t222249) ? t222249 : Value(0.0); })}; call(G.other_1272, undefined, t222248, uint32_t(2)); }); set(t222247, NM(1021), t222246, SITE(139431)); } t222246; })}; call(t222244, undefined, t222245, uint32_t(1)); }); }); set(t222243, NM(3305), t222242, SITE(139429)); } t222242; }) : ({ const Value t222251 = o_90939; Value t222250 = get(t222251, NM(3305), SITE(139434)); if (!truthy(t222250)) { t222250 = ({ const Value t222252[] = {o_90939, land_90940}; call(G.specOf_3987, undefined, t222252, uint32_t(2)); }); set(t222251, NM(3305), t222250, SITE(139435)); } t222250; }));
}
// function 134450
Value w15615(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value gl_91494 = c.fn->held_()[0]; const Value g_91495 = c.fn->held_()[1]; const Value s2_91493 = c.fn->held_()[2]; const Value me_91507 = c.fn->held_()[3]; const bool hood_91502 = truthy(c.fn->held_()[4]); Box* hd_91504 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool cock_91501 = truthy(c.fn->held_()[6]); const Value off3_91514 = c.fn->held_()[7]; const Value f3_91522 = c.fn->held_()[8]; const Value h4_91492 = c.fn->held_()[9];   
return ({ const Value t224356 = self; ({ const Value t224357[] = {gl_91494, g_91495, s2_91493, me_91507, ({ const bool t224358 = hood_91502; !t224358 ? Value(t224358) : hd_91504->v; }), Value(cock_91501), off3_91514, Value((num(f3_91522) / num(h4_91492)))}; invoke(t224356, NM(839), SITE(141310), t224357, uint32_t(8)); }); });
}
// function 134500
Value w15622(const Call& c) { (void)c;     Value i_91662 = c[0]; 
return ({ Value t224420; t224420 = ({ const Value t224421 = i_91662; if (t224421.none()) goto L224419; get(t224421, NM(444), SITE(141361)); }); L224419: t224420; });
}
// door 135466
Value w15724(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92267 = c[0]; 
Value L3_92268 = TX(13514);
(void)({ const Value t225972 = D9_92267; ({ const Value t225973[] = {L3_92268, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t225972, NM(181), SITE(142414), t225973, uint32_t(2)); }); });
(void)({ const Value t225974 = D9_92267; ({ const Value t225975[] = {L3_92268, listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.6), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t225974, NM(236), SITE(142415), t225975, uint32_t(2)); }); });
(void)({ const Value t225976 = D9_92267; ({ const Value t225977[] = {TX(13515), Value(0.5), TX(1424), Value(0.8)}; invoke(t225976, NM(183), SITE(142416), t225977, uint32_t(4)); }); });
(void)({ const Value t225978 = D9_92267; ({ const Value t225979[] = {TX(13516), Value(0.45), TX(1424), Value(0.7)}; invoke(t225978, NM(183), SITE(142417), t225979, uint32_t(4)); }); });
Value I2_92269 = TX(13517);
(void)({ const Value t225980 = D9_92267; ({ const Value t225981[] = {I2_92269, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t225980, NM(181), SITE(142418), t225981, uint32_t(2)); }); });
(void)({ const Value t225982 = D9_92267; ({ const Value t225983[] = {I2_92269, listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t225982, NM(236), SITE(142419), t225983, uint32_t(2)); }); });
(void)({ const Value t225984 = D9_92267; ({ const Value t225985[] = {I2_92269, Value(0.4), TX(1424), Value(0.7)}; invoke(t225984, NM(47), SITE(142420), t225985, uint32_t(4)); }); });
(void)({ const Value t225986[] = {D9_92267, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_4135, undefined, t225986, uint32_t(4)); });
(void)({ const Value t225987 = D9_92267; ({ const Value t225988[] = {({ const Value t225989 = D9_92267; ({ const Value t225990[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t225989, NM(15), SITE(142421), t225990, uint32_t(3)); }); }), TX(1424)}; invoke(t225987, NM(181), SITE(142422), t225988, uint32_t(2)); }); });
(void)({ const Value t225991 = D9_92267; ({ const Value t225992[] = {({ const Value t225993 = D9_92267; ({ const Value t225994[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t225993, NM(15), SITE(142423), t225994, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.8)}; invoke(t225991, NM(47), SITE(142424), t225992, uint32_t(4)); }); });
(void)({ const Value t225995 = D9_92267; ({ const Value t225996[] = {TX(13518), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t225995, NM(181), SITE(142425), t225996, uint32_t(4)); }); });
(void)({ const Value t225997 = D9_92267; ({ const Value t225998[] = {TX(13519), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t225997, NM(183), SITE(142426), t225998, uint32_t(5)); }); });
(void)({ const Value t225999[] = {D9_92267, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_4134, undefined, t225999, uint32_t(5)); });
return undefined;
}
// door 136090
Value w15766(const Call& c) { (void)c;     Value D9_92395 = c[0]; 
Value I2_92396 = TX(13627);
(void)({ const Value t226759 = D9_92395; ({ const Value t226760[] = {I2_92396, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t226759, NM(181), SITE(142786), t226760, uint32_t(2)); }); });
{ double i_92397 = 0.0;
for (; (i_92397 < 8.0); (i_92397 = (i_92397 + 1.0))) {
(void)({ const Value t226762 = D9_92395; ({ const Value t226763[] = {listed({listed({Value(((-8.0) + (i_92397 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_92397 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t226762, NM(183), SITE(142787), t226763, uint32_t(4)); }); });
} }
(void)({ const Value t226764 = D9_92395; ({ const Value t226765[] = {TX(13628), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t226764, NM(183), SITE(142788), t226765, uint32_t(4)); }); });
(void)({ const Value t226766 = D9_92395; ({ const Value t226767[] = {TX(13629), TX(1424), Value(1.0), Value(1.0)}; invoke(t226766, NM(181), SITE(142789), t226767, uint32_t(4)); }); });
(void)({ const Value t226768 = D9_92395; ({ const Value t226769[] = {TX(13630), Value(0.8), TX(2549), Value(0.9), Value(2.0)}; invoke(t226768, NM(183), SITE(142790), t226769, uint32_t(5)); }); });
return undefined;
}
// clamp18 137515
Value w15877(const Call& c) { (void)c;     Value x_92907 = c[0]; Value t228362 = c[1]; if (t228362.undef()) t228362 = Value(0.0); Value a2_92908 = t228362; Value t228363 = c[2]; if (t228363.undef()) t228363 = Value(1.0); Value b_92909 = t228363; 
return (less(x_92907, a2_92908, 0) ? a2_92908 : (less(x_92907, b_92909, 1) ? b_92909 : x_92907));
}
// call2 138343
Value w15944(const Call& c) { (void)c;     Value f3_93126 = c[0]; 
return made(SHAPE(2192), {TX(735), f3_93126});
}
// over_ 140494
Value w16088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_94183 = c[0]; Value L3_94184 = c[1]; 
Value m3_94185 = get(self, NM(235), SITE(147268)); Value C5_94186 = get(self, NM(128), SITE(147269)); double x12_94187 = (num(get(C5_94186, NM(58), SITE(147270))) / 2.0); double hc_94188 = (num(get(C5_94186, NM(182), SITE(147271))) * 0.42); double R22_94189 = (({ double t232354 = Jpow(num(get(C5_94186, NM(58), SITE(147272))), 2.0); (t232354 + Jpow(num(get(C5_94186, NM(182), SITE(147273))), 2.0)); }) / 12.0); Value box10_94190 = listed({listed({Value((-x12_94187)), Value(0.25)}), listed({get(C5_94186, NM(555), SITE(147274)), Value(0.0)}), listed({get(C5_94186, NM(359), SITE(147275)), Value(0.0)}), listed({Value(x12_94187), Value(0.3)}), listed({Value(((-x12_94187) * 0.72)), Value((num(get(C5_94186, NM(182), SITE(147276))) * 0.72))}), listed({Value(((-x12_94187) * 0.25)), get(C5_94186, NM(182), SITE(147277))}), listed({Value((x12_94187 * 0.2)), get(C5_94186, NM(182), SITE(147278))}), listed({Value((x12_94187 * 0.8)), Value((num(get(C5_94186, NM(182), SITE(147279))) * 0.62))})}); double S37_94191 = std::sin(num(get(m3_94185, NM(1731), SITE(147280)))); double K_94192 = std::cos(num(get(m3_94185, NM(1731), SITE(147281))));
double low9_94193 = 1000000000.0; double at14_94194 = 0.0;
for (Walk t232355(box10_94190); t232355.next();) { const Value t232356 = listOf(t232355.now()); Value a2_94198 = element(t232356, 0.0); Value b_94199 = element(t232356, 1.0);
{
double y_94200 = ({ double t232357 = (num(a2_94198) * S37_94191); (t232357 + (num(b_94199) * K_94192)); });
if ((y_94200 < low9_94193)) {
{
(void)(low9_94193 = y_94200);
(void)(at14_94194 = ({ double t232358 = (num(a2_94198) * K_94192); (t232358 - (num(b_94199) * S37_94191)); }));
}
}
}
}
double cx_94195 = ((-hc_94188) * S37_94191); double d_94196 = (cx_94195 - at14_94194); Value was_94197 = get(self, NM(188), SITE(147282));
(void)({ const double t232359 = (-low9_94193); set(self, NM(645), Value(t232359), SITE(147283)); t232359; });
(void)({ const Value t232360 = m3_94185; const Value t232362 = get(t232360, NM(3494), SITE(147284)); const Value t232363 = add(t232362, Value(((((-G.G14_4287) * d_94196) / ((R22_94189 + (d_94196 * d_94196)) + ((hc_94188 * hc_94188) * 0.5))) * num(h4_94183)))); set(t232360, NM(3494), t232363, SITE(147285)); t232363; });
if ((!truthy(get(self, NM(764), SITE(147286))) && less(get(m3_94185, NM(1731), SITE(147287)), Value(1.35), 0))) {
(void)({ const Value t232364 = m3_94185; const Value t232366 = get(t232364, NM(3494), SITE(147288)); const Value t232367 = add(t232366, Value((6.5 * num(h4_94183)))); set(t232364, NM(3494), t232367, SITE(147289)); t232367; });
}
if ((!equal(was_94197, ({ 0.0; undefined; })) && (std::fabs((at14_94194 - num(was_94197))) > 0.5))) {
{
(void)({ const Value t232368 = m3_94185; const Value t232370 = get(t232368, NM(3494), SITE(147290)); const double t232371 = (num(t232370) * 0.52); set(t232368, NM(3494), Value(t232371), SITE(147291)); t232371; });
if (less(get(m3_94185, NM(1731), SITE(147292)), Value(1.2), 1)) {
{
(void)({ const double t232372 = 1.0; set(self, NM(764), Value(t232372), SITE(147293)); t232372; });
{ double i_94201 = 0.0;
for (; (i_94201 < 6.0); (i_94201 = (i_94201 + 1.0))) {
(void)({ const Value t232374 = L3_94184; ({ const Value t232375[] = {Value(5.0), ({ Value t232376 = get(m3_94185, NM(7), SITE(147294)); add(t232376, Value(at14_94194)); }), Value(0.05), Value((num(get(m3_94185, NM(2649), SITE(147295))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t232374, NM(795), SITE(147296), t232375, uint32_t(7)); }); });
} }
{ double i_94202 = 0.0;
for (; (i_94202 < 5.0); (i_94202 = (i_94202 + 1.0))) {
(void)({ const Value t232378 = L3_94184; ({ const Value t232379[] = {((i_94202 < 3.0) ? get(G.BIT_3475, NM(3157), SITE(147297)) : get(G.BIT_3475, NM(266), SITE(147298))), ({ Value t232380 = get(m3_94185, NM(7), SITE(147299)); add(t232380, Value(at14_94194)); }), Value(0.3), Value(({ Value t232382 = get(m3_94185, NM(2649), SITE(147300)); (num(t232382) * (0.4 + (0.5 * num(({ const Value t232381[] = {Value(i_94202)}; call(G.rand_4288, undefined, t232381, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t232383[] = {Value((i_94202 + 3.0))}; call(G.rand_4288, undefined, t232383, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t232384[] = {Value(i_94202)}; call(G.rand_4288, undefined, t232384, uint32_t(1)); }))))), Value(0.04)}; invoke(t232378, NM(3160), SITE(147301), t232379, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t232385 = at14_94194; set(self, NM(188), Value(t232385), SITE(147302)); t232385; });
(void)({ const Value t232386 = m3_94185; const Value t232388 = get(t232386, NM(1731), SITE(147303)); const Value t232389 = add(t232388, Value((num(get(m3_94185, NM(3494), SITE(147304))) * num(h4_94183)))); set(t232386, NM(1731), t232389, SITE(147305)); t232389; });
(void)({ const Value t232390 = m3_94185; const Value t232392 = get(t232390, NM(3494), SITE(147306)); const double t232393 = (num(t232392) * (1.0 - (0.6 * num(h4_94183)))); set(t232390, NM(3494), Value(t232393), SITE(147307)); t232393; });
(void)({ const double t232396 = Jmax(0.0, ({ Value t232395 = get(m3_94185, NM(2649), SITE(147308)); (num(t232395) - (({ double t232394 = (truthy(get(self, NM(764), SITE(147309))) ? 0.42 : 0.05); (t232394 * G.G14_4287); }) * num(h4_94183))); })); set(m3_94185, NM(2649), Value(t232396), SITE(147310)); t232396; });
(void)({ const Value t232397 = m3_94185; const Value t232399 = get(t232397, NM(7), SITE(147311)); const Value t232400 = add(t232399, Value((num(get(m3_94185, NM(2649), SITE(147312))) * num(h4_94183)))); set(t232397, NM(7), t232400, SITE(147313)); t232400; });
return undefined;
}
// paint 141152
Value w16148(const Call& c) { (void)c;     Value v_94601 = c[0]; 
return ({ const Value t233342 = v_94601; ({ const Value t233343[] = {Value(function(w16149, "", 2, {}, 2))}; invoke(t233342, NM(16), SITE(148235), t233343, uint32_t(1)); }); });
}
// has6 141899
Value w16199(const Call& c) { Globals& G = *now_; (void)c;     Value i_94915 = c[0]; 
return Value(!!truthy(element(G.BOOK_4312, i_94915)));
}
// all4 141952
Value w16219(const Call& c) { Globals& G = *now_; (void)c;      
Value d_94938 = ({ const Value t234429[] = {G.G15_4329, null}; call(G.read4_4331, undefined, t234429, uint32_t(2)); });
return (truthy(({ const Value t234433 = d_94938; !truthy(t234433) ? t234433 : ({ Value t234431; t234431 = ({ const Value t234432 = get(d_94938, NM(74), SITE(149311)); if (t234432.none()) goto L234430; lengthOf(t234432, SITE(149312)); }); L234430: t234431; }); })) ? d_94938 : made(SHAPE(2254), {Value(0.0), Value(1.0), listed({made(SHAPE(2255), {Value(0.0), TX(13820), Value(0.0)})})}));
}
// function 142004
Value w16239(const Call& c) { Globals& G = *now_; (void)c;     Value k_94964 = c[0]; 
return listed({({ const Value t234519 = k_94964; ({ const Value t234520[] = {lengthOf(({ const Value t234521[] = {get(G.D7_4338, NM(939), SITE(149384))}; call(G.pre_4334, undefined, t234521, uint32_t(1)); }), SITE(149385))}; invoke(t234519, NM(211), SITE(149386), t234520, uint32_t(1)); }); }), ({ const Value t234522 = global(NM(3539), SITE(149387)); ({ const Value t234523[] = {k_94964}; invoke(t234522, NM(3540), SITE(149388), t234523, uint32_t(1)); }); })});
}
// function 142304
Value w16280(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_95030 = c.fn->held_()[0]; const Value t_95036 = c.fn->held_()[1];  Value e_95068 = c[0]; 
Value u_95069 = ({ const Value t234880 = get(e_95068, NM(3549), SITE(149757)); ({ const Value t234881[] = {TX(13933)}; invoke(t234880, NM(3550), SITE(149758), t234881, uint32_t(1)); }); });
if (truthy(u_95069)) {
{
(void)({ const Value t234882 = get(self, NM(3527), SITE(149759)); ({ const Value t234883[] = {i_95030, Value(num(get(get(u_95069, NM(2362), SITE(149760)), NM(990), SITE(149761))))}; invoke(t234882, NM(267), SITE(149762), t234883, uint32_t(2)); }); });
(void)({ const Value t234886 = ({ const Value t234884 = get(self, NM(82), SITE(149763)); ({ const Value t234885[] = {TX(13933)}; invoke(t234884, NM(2372), SITE(149764), t234885, uint32_t(1)); }); }); ({ const Value t234887[] = {Value(function(w16281, "", 1, {u_95069}, 2))}; invoke(t234886, NM(21), SITE(149765), t234887, uint32_t(1)); }); });
(void)({ Value t234892 = ({ const Value t234889 = get(self, NM(82), SITE(149767)); ({ const Value t234890[] = {TX(13934)}; invoke(t234889, NM(2369), SITE(149768), t234890, uint32_t(1)); }); }); ({ const Value t234891 = get(({ const Value t234888[] = {i_95030}; call(G.worn_1268, undefined, t234888, uint32_t(1)); }), NM(115), SITE(149766)); set(t234892, NM(2317), t234891, SITE(149769)); t234891; }); });
(void)({ const Value t234893 = self; invoke(t234893, NM(84), SITE(149770), nullptr, uint32_t(0)); });
Value c3_95072 = ({ const Value t234894 = get(self, NM(74), SITE(149771)); ({ const Value t234895[] = {glue({TX(13935), i_95030, TX(13936)})}; invoke(t234894, NM(2369), SITE(149772), t234895, uint32_t(1)); }); });
if (truthy(c3_95072)) {
(void)f4759(c3_95072, i_95030, made(SHAPE(686), {Value(17.0), get(G.C_30, NM(37), SITE(149773))}));
}
return undefined;
}
}
Value k_95070 = ({ Value t234897; t234897 = ({ const Value t234898 = get(get(e_95068, NM(3549), SITE(149774)), NM(2362), SITE(149775)); if (t234898.none()) goto L234896; get(t234898, NM(122), SITE(149776)); }); L234896: t234897; });
if (!looseEqual(k_95070, null)) {
{
(void)({ const double t234899 = num(k_95070); set(t_95036, NM(750), Value(t234899), SITE(149777)); t234899; });
(void)({ const Value t234900 = self; invoke(t234900, NM(31), SITE(149778), nullptr, uint32_t(0)); });
(void)({ const Value t234903 = ({ const Value t234901 = get(self, NM(82), SITE(149779)); ({ const Value t234902[] = {TX(13937)}; invoke(t234901, NM(2372), SITE(149780), t234902, uint32_t(1)); }); }); ({ const Value t234904[] = {Value(function(w16282, "", 1, {k_95070}, 2))}; invoke(t234903, NM(21), SITE(149781), t234904, uint32_t(1)); }); });
(void)({ Value t234908 = ({ const Value t234905 = get(self, NM(82), SITE(149782)); ({ const Value t234906[] = {TX(13938)}; invoke(t234905, NM(2369), SITE(149783), t234906, uint32_t(1)); }); }); ({ const Value t234907 = element(element(G.TYRES_4348, k_95070), 1.0); set(t234908, NM(2317), t234907, SITE(149784)); t234907; }); });
return undefined;
}
}
Value x_95071 = ({ Value t234910; t234910 = get(({ const Value t234914 = ({ const Value t234911 = get(e_95068, NM(3549), SITE(149785)); const Value t234912 = get(t234911, NM(3550), SITE(149786)); if (t234912.none()) goto L234909; ({ const Value t234913[] = {TX(13939)}; call(t234912, t234911, t234913, uint32_t(1)); }); }); if (t234914.none()) goto L234909; get(t234914, NM(2362), SITE(149787)); }), NM(7), SITE(149788)); L234909: t234910; });
if (!truthy(x_95071)) {
return undefined;
}
if (equal(x_95071, TX(8781))) {
return ({ const Value t234915 = self; invoke(t234915, NM(3566), SITE(149789), nullptr, uint32_t(0)); });
}
if (equal(x_95071, TX(13940))) {
return ({ Value t234917; t234917 = ({ const Value t234920 = ({ const Value t234918 = get(self, NM(82), SITE(149790)); ({ const Value t234919[] = {TX(13941)}; invoke(t234918, NM(2369), SITE(149791), t234919, uint32_t(1)); }); }); if (t234920.none()) goto L234916; ({ const Value t234921[] = {made(SHAPE(2261), {TX(2750), TX(13942)})}; invoke(t234920, NM(3558), SITE(149792), t234921, uint32_t(1)); }); }); L234916: t234917; });
}
if (((equal(x_95071, TX(2201)) || equal(x_95071, TX(2787))) || equal(x_95071, TX(38)))) {
(void)({ const Value t234922 = get(self, NM(3527), SITE(149793)); ({ const Value t234923[] = {x_95071}; invoke(t234922, NM(918), SITE(149794), t234923, uint32_t(1)); }); });
}
if (equal(x_95071, TX(13943))) {
{
(void)({ const Value t234924 = get(self, NM(3527), SITE(149795)); invoke(t234924, NM(2250), SITE(149796), nullptr, uint32_t(0)); });
(void)({ const Value t234925 = TX(13944); set(get(e_95068, NM(3549), SITE(149797)), NM(2317), t234925, SITE(149798)); t234925; });
}
}
if (equal(x_95071, TX(4803))) {
{
(void)({ const Value t234926 = get(get(self, NM(3527), SITE(149799)), NM(1519), SITE(149800)); ({ const Value t234927[] = {add(TX(13945), i_95030), null}; invoke(t234926, NM(179), SITE(149801), t234927, uint32_t(2)); }); });
(void)({ const Value t234928 = get(get(self, NM(3527), SITE(149802)), NM(1519), SITE(149803)); ({ const Value t234929[] = {add(TX(13840), i_95030), null}; invoke(t234928, NM(179), SITE(149804), t234929, uint32_t(2)); }); });
(void)({ const Value t234930 = get(self, NM(3527), SITE(149805)); invoke(t234930, NM(3553), SITE(149806), nullptr, uint32_t(0)); });
(void)({ const Value t234931 = self; ({ const Value t234932[] = {i_95030}; invoke(t234931, NM(371), SITE(149807), t234932, uint32_t(1)); }); });
}
}
if (equal(x_95071, TX(2974))) {
(void)({ const Value t234933 = get(self, NM(3527), SITE(149808)); ({ const Value t234934[] = {TX(2974)}; invoke(t234933, NM(3568), SITE(149809), t234934, uint32_t(1)); }); });
}
return undefined;
}
// save 142405
Value w16290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3527), SITE(149896)), NM(3551), SITE(149897)), NM(2327), SITE(149898)), NM(2117), SITE(149899)))) {
(void)({ const Value t235013 = get(get(self, NM(3527), SITE(149900)), NM(1519), SITE(149901)); ({ const Value t235014[] = {add(TX(13945), get(self, NM(110), SITE(149902))), (truthy(get(get(get(get(self, NM(3527), SITE(149911)), NM(3551), SITE(149912)), NM(2327), SITE(149913)), NM(441), SITE(149914))) ? get(self, NM(122), SITE(149903)) : ({ Obj* t235015 = object(2); copyInto(t235015, get(self, NM(122), SITE(149904))); t235015->put(NM(441), ({ const Value t235018 = get(({ const Value t235016 = get(self, NM(3527), SITE(149905)); ({ const Value t235017[] = {get(self, NM(110), SITE(149906))}; invoke(t235016, NM(3574), SITE(149907), t235017, uint32_t(1)); }); }), NM(441), SITE(149908)); !t235018.none() ? t235018 : get(get(self, NM(122), SITE(149909)), NM(441), SITE(149910)); })); Value{t235015}; }))}; invoke(t235013, NM(179), SITE(149915), t235014, uint32_t(2)); }); });
} else {
(void)({ const Value t235019 = get(get(self, NM(3527), SITE(149916)), NM(1519), SITE(149917)); ({ const Value t235020[] = {add(TX(13945), get(self, NM(110), SITE(149918))), ({ Obj* t235021 = object(2); copyInto(t235021, ({ const Value t235022 = get(self, NM(3527), SITE(149919)); ({ const Value t235023[] = {get(self, NM(110), SITE(149920))}; invoke(t235022, NM(3574), SITE(149921), t235023, uint32_t(1)); }); })); t235021->put(NM(441), get(get(self, NM(122), SITE(149922)), NM(441), SITE(149923))); Value{t235021}; })}; invoke(t235019, NM(179), SITE(149924), t235020, uint32_t(2)); }); });
}
(void)({ const Value t235024 = get(self, NM(3527), SITE(149925)); invoke(t235024, NM(3553), SITE(149926), nullptr, uint32_t(0)); });
(void)({ const Value t235025 = self; invoke(t235025, NM(3552), SITE(149927), nullptr, uint32_t(0)); });
(void)({ const Value t235026[] = {get(self, NM(3575), SITE(149929))}; call(global(NM(1214), SITE(149928)), undefined, t235026, uint32_t(1)); });
(void)({ const Value t235028 = ({ const Value t235027[] = {Value(function(w16291, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(1030), SITE(149930)), undefined, t235027, uint32_t(2)); }); set(self, NM(3575), t235028, SITE(149931)); t235028; });
return undefined;
}
// awake 142766
Value w16321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2329), SITE(150127)), Value(0.004), 1) && less(get(self, NM(3579), SITE(150128)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3578), SITE(150129)), SITE(150130)), Value(0.0), 1)));
}
// function 143849
Value w16539(const Call& c) { (void)c;     Value e_95621 = c[0]; 
return Value((({ double t237509 = ({ double t237506 = ({ Value t237503 = ({ const Value t237501 = e_95621; ({ const Value t237502[] = {TX(1854), TX(182), TX(52)}; invoke(t237501, NM(53), SITE(151916), t237502, uint32_t(3)); }); }); (num(t237503) * (equal(get(e_95621, NM(376), SITE(151917)), TX(14041)) ? 0.2 : 1.0)); }); (t237506 * num(({ const Value t237504 = e_95621; ({ const Value t237505[] = {Value((-2.0)), Value(3.0)}; invoke(t237504, NM(377), SITE(151918), t237505, uint32_t(2)); }); }))); }); (t237509 * (0.5 + (0.5 * num(({ const Value t237507 = e_95621; ({ const Value t237508[] = {Value(60.0), Value(290.0)}; invoke(t237507, NM(395), SITE(151919), t237508, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 143878
Value w16566(const Call& c) { Globals& G = *now_; (void)c;     Value e_95648 = c[0]; 
return Value(({ double t237762 = ({ double t237760 = ({ Value t237757 = ({ const Value t237754 = e_95648; ({ const Value t237755[] = {TX(3334)}; invoke(t237754, NM(53), SITE(152015), t237755, uint32_t(1)); }); }); (num(t237757) * num(({ Value t237756 = get(e_95648, NM(3664), SITE(152016)); add(t237756, get(e_95648, NM(263), SITE(152017))); }))); }); (t237760 * (equal(get(e_95648, NM(78), SITE(152019)), TX(653)) ? (0.4 * num(({ const Value t237758 = e_95648; ({ const Value t237759[] = {Value(95.0), Value(300.0)}; invoke(t237758, NM(395), SITE(152018), t237759, uint32_t(2)); }); }))) : 0.8)); }); (t237762 * num(({ const Value t237761[] = {e_95648, Value(5.8), Value(17.8)}; call(G.hours_4392, undefined, t237761, uint32_t(3)); }))); }));
}
// function 143910
Value w16596(const Call& c) { (void)c;     Value e_95678 = c[0]; 
return Value(((equal(get(e_95678, NM(419), SITE(152120)), TX(156)) || equal(get(e_95678, NM(419), SITE(152121)), TX(1410))) ? 0.35 : 0.0));
}
// function 143916
Value w16601(const Call& c) { Globals& G = *now_; (void)c;     Value e_95683 = c[0]; 
return Value(({ double t237979 = ({ Value t237978 = ({ const Value t237975[] = {e_95683}; call(G.wet4_4399, undefined, t237975, uint32_t(1)); }); (num(t237978) * num(({ const Value t237976 = e_95683; ({ const Value t237977[] = {TX(1854), TX(8154), TX(2047), TX(1799), TX(14018), TX(14001)}; invoke(t237976, NM(53), SITE(152128), t237977, uint32_t(6)); }); }))); }); (t237979 * double(less(get(e_95683, NM(104), SITE(152129)), Value(1.0), 1))); }));
}
// function 144401
Value w16822(const Call& c) { (void)c;   const Value g_95995 = c.fn->held_()[0];  Value r4_95996 = c[0]; 
return Value(equal(get(r4_95996, NM(909), SITE(153197)), g_95995));
}
// function 145250
Value w16915(const Call& c) { (void)c;   const Value H6_96362 = c.fn->held_()[0];  Value k2_96377 = c[0]; 
return element(element(H6_96362, k2_96377), 0.0);
}
// function 146483
Value w17096(const Call& c) { (void)c;     Value c2_97000 = c[0]; 
return ({ const Value t243018 = get(c2_97000, NM(2330), SITE(156310)); !t243018.none() ? t243018 : Value(1.0); });
}
// function 146891
Value w17150(const Call& c) { (void)c;   const Value own8_97168 = c.fn->held_()[0];  Value b_97177 = c[0]; Value n3_97178 = c[1]; 
return Value((std::fabs((({ Value t243530 = element(b_97177, 1.0); (num(t243530) / num(element(element(own8_97168, n3_97178), 1.0))); }) - 1.0)) < 0.03));
}
// list 147942
Value w17222(const Call& c) { (void)c;   const Value w_97600 = c.fn->held_()[0];  Value p_97607 = c[0]; Value q2_97608 = c[1]; Value kind3_97609 = c[2]; 
return (truthy(({ const Value t244996 = kind3_97609; !truthy(t244996) ? t244996 : Value(!equal(kind3_97609, TX(172))); })) ? Value(array()) : ({ const Value t244994 = w_97600; ({ const Value t244995[] = {p_97607, q2_97608, TX(172)}; invoke(t244994, NM(74), SITE(157974), t244995, uint32_t(3)); }); }));
}
// function 148159
Value w17250(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value c2_97748 = c.fn->held_()[0]; const Value I2_97800 = c.fn->held_()[1]; const double w_97799 = num(c.fn->held_()[2]); const Value now4_97765 = c.fn->held_()[3]; const double W1_97801 = num(c.fn->held_()[4]); const double H1_97802 = num(c.fn->held_()[5]);  Value px3_97806 = c[0]; Value py2_97807 = c[1]; Value k__97808 = c[2]; Value die2_97809 = c[3]; 
return ({ const Value t245521 = c2_97748; ({ const Value t245522[] = {I2_97800, Value((num(k__97808) * w_97799)), Value(((f3817(now4_97765, die2_97809, ({ const Value t245523 = get(self, NM(1104), SITE(158441)); truthy(t245523) ? t245523 : Value(0.0); })) * 2.0) * w_97799)), Value(w_97799), Value((2.0 * w_97799)), Value((num(px3_97806) - (W1_97801 / 2.0))), Value((num(py2_97807) - H1_97802)), Value(W1_97801), Value(H1_97802)}; invoke(t245521, NM(46), SITE(158442), t245522, uint32_t(9)); }); });
}
// constructor 148703
Value w17323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_98242 = c[0]; 
(void)({ const Value t246294 = world_98242; set(self, NM(4), t246294, SITE(159104)); t246294; });
(void)({ const double t246295 = 0.0; set(self, NM(854), Value(t246295), SITE(159105)); t246295; });
(void)({ const double t246296 = 0.0; set(self, NM(88), Value(t246296), SITE(159106)); t246296; });
(void)({ const double t246297 = 0.0; set(self, NM(853), Value(t246297), SITE(159107)); t246297; });
(void)({ const double t246298 = 0.0; set(self, NM(606), Value(t246298), SITE(159108)); t246298; });
(void)({ const double t246299 = 0.0; set(self, NM(1288), Value(t246299), SITE(159109)); t246299; });
(void)({ const Value t246300 = construct(G.Aside_1028, nullptr, uint32_t(0)); set(self, NM(2233), t246300, SITE(159110)); t246300; });
(void)({ const bool t246301 = false; set(self, NM(431), Value(t246301), SITE(159111)); t246301; });
(void)({ const bool t246302 = false; set(self, NM(1186), Value(t246302), SITE(159112)); t246302; });
(void)({ const bool t246303 = false; set(self, NM(363), Value(t246303), SITE(159113)); t246303; });
(void)({ const bool t246304 = false; set(self, NM(1200), Value(t246304), SITE(159114)); t246304; });
(void)({ const bool t246305 = false; set(self, NM(2871), Value(t246305), SITE(159115)); t246305; });
(void)({ const Value t246306 = null; set(self, NM(494), t246306, SITE(159116)); t246306; });
(void)({ const double t246307 = 0.0; set(self, NM(122), Value(t246307), SITE(159117)); t246307; });
(void)({ const Value t246308 = null; set(self, NM(1271), t246308, SITE(159118)); t246308; });
(void)({ const Value t246309 = made(SHAPE(2398), {TX(203), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(441), t246309, SITE(159119)); t246309; });
return self;
}
// go4 149641
Value f17406(Value a2_98549, Value b_98550, double T4_98551, Value dt_98541) { 
double d_98552 = (num(b_98550) - num(a2_98549));
return ((std::fabs(d_98552) < 0.001) ? b_98550 : add(a2_98549, Value((d_98552 * (1.0 - std::exp(((-num(dt_98541)) / T4_98551)))))));
}
// function 150021
Value w17441(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q3_98787 = c[0]; 
return (equal(Value(kindOf(q3_98787)), TX(111)) ? ({ const Value t248465[] = {get(self, NM(263), SITE(161727))}; call(q3_98787, undefined, t248465, uint32_t(1)); }) : q3_98787);
}
// draw4 150118
Value f17453(Value P14_98828, Value X_98829, Value Y_98830, Value x_98704, Value soft9_98727) { 
(void)({ const Value t248520 = x_98704; invoke(t248520, NM(31), SITE(161758), nullptr, uint32_t(0)); });
(void)({ const Value t248521 = soft9_98727; set(x_98704, NM(158), t248521, SITE(161759)); t248521; });
(void)({ const double t248522 = 1.2; set(x_98704, NM(162), Value(t248522), SITE(161760)); t248522; });
(void)({ const Value t248523 = TX(82); set(x_98704, NM(156), t248523, SITE(161761)); t248523; });
(void)({ const Value t248524 = x_98704; invoke(t248524, NM(159), SITE(161762), nullptr, uint32_t(0)); });
(void)({ const Value t248525 = P14_98828; ({ const Value t248526[] = {Value(function(w17454, "", 2, {x_98704, X_98829, Y_98830}, 2))}; invoke(t248525, NM(21), SITE(161763), t248526, uint32_t(1)); }); });
(void)({ const Value t248527 = x_98704; invoke(t248527, NM(163), SITE(161764), nullptr, uint32_t(0)); });
(void)({ const Value t248528 = x_98704; invoke(t248528, NM(38), SITE(161765), nullptr, uint32_t(0)); });
return undefined;
}
// function 150236
Value w17474(const Call& c) { (void)c;   const Value x_98704 = c.fn->held_()[0];  Value s2_98897 = c[0]; Value q2_98898 = c[1]; 
return add(s2_98897, f17470(q2_98898, x_98704));
}
// eveningsOf 151052
Value w17551(const Call& c) { Globals& G = *now_; (void)c;     Value k_99117 = c[0]; 
return ({ const Value t249374 = get(element(G.KITS_92, k_99117), NM(626), SITE(162444)); ({ const Value t249375[] = {Value(function(w17552, "", 2, {}, 2)), Value(0.0)}; invoke(t249374, NM(498), SITE(162445), t249375, uint32_t(2)); }); });
}
// with 152044
Value w17715(const Call& c) { (void)c;      
return made(SHAPE(2447), {TX(14960)});
}
// then 152094
Value w17727(const Call& c) { (void)c;     Value x_99276 = c[0]; Value k_99277 = c[1]; 
return (equal(k_99277, TX(205)) ? listed({listed({TX(1392), TX(15025)}), listed({TX(2), TX(15026)}), listed({TX(2451), TX(15027), TX(15028)})}) : (equal(k_99277, TX(2868)) ? listed({listed({TX(2), TX(15029)})}) : listed({listed({TX(2), TX(15030)})})));
}
// set 152303
Value w17776(const Call& c) { (void)c;     Value x_99336 = c[0]; 
return (truthy(({ const Value t249530 = listed({TX(2963), TX(2397)}); ({ const Value t249531[] = {get(get(get(x_99336, NM(77), SITE(162718)), NM(1984), SITE(162719)), NM(75), SITE(162720))}; invoke(t249530, NM(277), SITE(162721), t249531, uint32_t(1)); }); })) ? TX(15241) : TX(13722));
}
// night9 152427
Value w17822(const Call& c) { (void)c;     Value x_99374 = c[0]; 
return Value(equal(({ Value t249556; t249556 = ({ const Value t249557 = get(get(x_99374, NM(77), SITE(162810)), NM(1984), SITE(162811)); if (t249557.none()) goto L249555; get(t249557, NM(75), SITE(162812)); }); L249555: t249556; }), TX(2964)));
}
// function 152429
Value w17823(const Call& c) { (void)c;     Value x_99375 = c[0]; 
return Value(less(get(x_99375, NM(336), SITE(162813)), Value((-1.0)), 0));
}
// jobOf 152830
Value w17877(const Call& c) { Globals& G = *now_; (void)c;     Value j_99471 = c[0]; Value i_99472 = c[1]; 
return ({ const Value t249691 = ({ const Value t249689[] = {element(G.JOBS_4785, j_99471), i_99472}; call(G.worded_4646, undefined, t249689, uint32_t(2)); }); truthy(t249691) ? t249691 : ({ const Value t249690[] = {j_99471, i_99472}; call(G.faultOf_4647, undefined, t249690, uint32_t(2)); }); });
}
// cap3 152889
Value w17884(const Call& c) { (void)c;     Value t_99482 = c[0]; 
return (truthy(t_99482) ? ({ Value t249700 = ({ const Value t249697 = element(t_99482, 0.0); invoke(t249697, NM(1564), SITE(162884), nullptr, uint32_t(0)); }); add(t249700, ({ const Value t249698 = t_99482; ({ const Value t249699[] = {Value(1.0)}; invoke(t249698, NM(211), SITE(162885), t249699, uint32_t(1)); }); })); }) : t_99482);
}
// function 153122
Value w17945(const Call& c) { (void)c;     Value x_99611 = c[0]; 
return Value(!looseEqual(x_99611, null));
}
// title 153602
Value w18034(const Call& c) { (void)c;     Value r_99735 = c[0]; 
return glue({get(r_99735, NM(115), SITE(163233)), TX(15391)});
}
// text 153612
Value w18062(const Call& c) { (void)c;      
return TX(15412);
}
// need2 153730
Value w18100(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_99781 = c[0]; Value why_99782 = c[1]; 
return ({ const Value t250251 = ok2_99781; truthy(t250251) ? t250251 : ({ const Value t250250[] = {why_99782}; call(G.stop_4790, undefined, t250250, uint32_t(1)); }); });
}
// roundPay 155218
Value w18246(const Call& c) { (void)c;     Value s2_100163 = c[0]; Value e_100164 = c[1]; 
double k_100165 = ({ Value t251622 = get(e_100164, NM(962), SITE(164355)); (num(t251622) - num(get(e_100164, NM(15), SITE(164356)))); });
return (truthy(({ const Value t251626 = ({ Value t251624; t251624 = ({ const Value t251625 = get(e_100164, NM(2019), SITE(164360)); if (t251625.none()) goto L251623; lengthOf(t251625, SITE(164361)); }); L251623: t251624; }); !truthy(t251626) ? t251626 : Value((k_100165 > 0.0)); })) ? glue({TX(15676), f18247(element(get(e_100164, NM(2019), SITE(164357)), (k_100165 - 1.0)), s2_100163, e_100164), TX(15677), f18247(element(get(e_100164, NM(2019), SITE(164358)), k_100165), s2_100163, e_100164), TX(2801), (truthy(get(e_100164, NM(1919), SITE(164359))) ? TX(15678) : TX(2))}) : TX(2));
}
// renamed 155543
Value w18253(const Call& c) { Globals& G = *now_; (void)c;     Value v_100180 = c[0]; 
return (equal(Value(kindOf(v_100180)), TX(100)) ? ({ const Value t251658 = G.WAS_4845; ({ const Value t251659[] = {Value(function(w18254, "", 2, {}, 2)), v_100180}; invoke(t251658, NM(498), SITE(164386), t251659, uint32_t(2)); }); }) : (truthy(({ const Value t251669 = global(NM(154), SITE(164393)); ({ const Value t251670[] = {v_100180}; invoke(t251669, NM(1467), SITE(164394), t251670, uint32_t(1)); }); })) ? ({ const Value t251660 = v_100180; ({ const Value t251661[] = {G.renamed_4846}; invoke(t251660, NM(16), SITE(164387), t251661, uint32_t(1)); }); }) : (truthy(({ const Value t251668 = v_100180; !truthy(t251668) ? t251668 : Value(equal(Value(kindOf(v_100180)), TX(98))); })) ? ({ const Value t251662 = global(NM(50), SITE(164388)); ({ const Value t251663[] = {({ const Value t251666 = ({ const Value t251664 = global(NM(50), SITE(164389)); ({ const Value t251665[] = {v_100180}; invoke(t251664, NM(51), SITE(164390), t251665, uint32_t(1)); }); }); ({ const Value t251667[] = {Value(function(w18255, "", 1, {}, 2))}; invoke(t251666, NM(16), SITE(164391), t251667, uint32_t(1)); }); })}; invoke(t251662, NM(1082), SITE(164392), t251663, uint32_t(1)); }); }) : v_100180)));
}
// function 155799
Value w18355(const Call& c) { (void)c;     Value x_100392 = c[0]; 
return get(get(x_100392, NM(554), SITE(165492)), NM(525), SITE(165493));
}
// function 155811
Value w18371(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100366 = c.fn->held_()[0]; const Value c2_100369 = c.fn->held_()[1]; const Value m3_100414 = c.fn->held_()[2];  Value h4_100415 = c[0]; 
Value q2_100416 = ({ const Value t252792[] = {s2_100366, c2_100369, h4_100415}; call(G.mixJob_4799, undefined, t252792, uint32_t(3)); });
return ({ const Value t252793[] = {glue({({ const Value t252794[] = {m3_100414}; call(G.cap3_4678, undefined, t252794, uint32_t(1)); }), TX(3538), (equal(h4_100415, TX(2880)) ? TX(16029) : element(({ const Value t252795 = get(element(G.HANDS_4649, h4_100415), NM(64), SITE(165553)); ({ const Value t252796[] = {TX(197)}; invoke(t252795, NM(20), SITE(165554), t252796, uint32_t(1)); }); }), 0.0))}), listed({TX(4533), get(c2_100369, NM(49), SITE(165555)), m3_100414, h4_100415}), made(SHAPE(716), {get(q2_100416, NM(525), SITE(165556)), Value((equal(h4_100415, TX(2880)) ? 1.0 : 0.0)), ({ const Value t252798 = glue({(equal(m3_100414, TX(14575)) ? glue({TX(2827), ({ const Value t252797[] = {Value((f4986(c2_100369, undefined, undefined) * 0.006))}; call(G.sec5_4606, undefined, t252797, uint32_t(1)); }), TX(16030)}) : TX(16031)), TX(197), (equal(h4_100415, TX(2880)) ? (truthy(get(c2_100369, NM(1923), SITE(165558))) ? TX(16032) : glue({TX(16033), Value(Jround((num(get(q2_100416, NM(916), SITE(165557))) * 100.0))), TX(16034)})) : TX(2))}); invoke(t252798, NM(1056), SITE(165559), nullptr, uint32_t(0)); }), (truthy(({ const Value t252804[] = {s2_100366, c2_100369}; call(G.ready6_4716, undefined, t252804, uint32_t(2)); })) ? (truthy(({ const Value t252803 = ({ const bool t252802 = equal(({ Value t252800; t252800 = ({ const Value t252801 = get(c2_100369, NM(588), SITE(165560)); if (t252801.none()) goto L252799; get(t252801, NM(135), SITE(165561)); }); L252799: t252800; }), m3_100414); !t252802 ? Value(t252802) : get(get(c2_100369, NM(588), SITE(165562)), NM(1215), SITE(165563)); }); !truthy(t252803) ? t252803 : get(get(c2_100369, NM(588), SITE(165564)), NM(2340), SITE(165565)); })) ? TX(15514) : TX(2)) : TX(3093))})}; call(G.ch_4861, undefined, t252793, uint32_t(3)); });
}
// function 157089
Value w18568(const Call& c) { Globals& G = *now_; (void)c;   const Value r_100871 = c.fn->held_()[0]; const Value i_100870 = c.fn->held_()[1]; const Value w_100869 = c.fn->held_()[2]; const Value paper2_100833 = c.fn->held_()[3];  Value p2_100872 = c[0]; 
(void)({ const Value t254140 = get(p2_100872, NM(7), SITE(167106)); invoke(t254140, NM(159), SITE(167107), nullptr, uint32_t(0)); });
{ double q2_100873 = 0.0;
for (; (q2_100873 <= 22.0); (q2_100873 = (q2_100873 + 1.0))) {
{
double e_100874 = ({ double t254142 = (q2_100873 / 22.0); (t254142 * num(G.TAU69_4905)); }); double m3_100875 = (num(r_100871) * ({ double t254143 = (1.0 + (0.022 * std::sin(num(add(Value((q2_100873 * 5.1)), i_100870))))); (t254143 + (truthy(double(i32(q2_100873) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t254144 = get(p2_100872, NM(7), SITE(167108)); ({ const Value t254145[] = {Value((std::cos(e_100874) * m3_100875)), Value(Jmax(((-num(get(w_100869, NM(126), SITE(167109)))) + 0.004), (std::sin(e_100874) * m3_100875)))}; invoke(t254144, NM(165), SITE(167110), t254145, uint32_t(2)); }); });
}
} }
(void)({ const Value t254146 = get(p2_100872, NM(7), SITE(167111)); invoke(t254146, NM(164), SITE(167112), nullptr, uint32_t(0)); });
(void)({ Value t254150 = get(p2_100872, NM(7), SITE(167114)); ({ const Value t254149 = ({ const Value t254147 = p2_100872; ({ Arr* t254148 = array(5); t254148->push(Value((-num(r_100871)))); t254148->push(r_100871); t254148->push(r_100871); t254148->push(Value((-num(r_100871)))); spread(t254148, (truthy(paper2_100833) ? listed({listed({Value(0.0), TX(16230)}), listed({Value(0.35), TX(210)}), listed({Value(1.0), TX(5779)})}) : listed({listed({Value(0.0), TX(5722)}), listed({Value(0.6), TX(4477)}), listed({Value(1.0), TX(1562)})}))); const Value t254148r = invoke(t254147, NM(236), SITE(167113), t254148->a, uint32_t(t254148->n)); keep(t254148); t254148r; }); }); set(t254150, NM(25), t254149, SITE(167115)); t254149; }); });
(void)({ const Value t254151 = get(p2_100872, NM(7), SITE(167116)); invoke(t254151, NM(161), SITE(167117), nullptr, uint32_t(0)); });
(void)({ const Value t254152 = p2_100872; ({ const Value t254153[] = {Value(1.0), Value(0.008)}; invoke(t254152, NM(239), SITE(167118), t254153, uint32_t(2)); }); });
{ double q2_100876 = 0.0;
for (; (q2_100876 < 7.0); (q2_100876 = (q2_100876 + 1.0))) {
{
Value e_100877 = add(Value((q2_100876 * 0.9)), i_100870);
(void)({ const Value t254155 = p2_100872; ({ const Value t254156[] = {listed({listed({Value(((std::cos(num(e_100877)) * num(r_100871)) * 0.25)), Value(((std::sin(num(e_100877)) * num(r_100871)) * 0.25))}), listed({Value(((std::cos(num(add(e_100877, Value(0.25)))) * num(r_100871)) * 0.82)), Value(((std::sin(num(add(e_100877, Value(0.25)))) * num(r_100871)) * 0.82))})}), (truthy(paper2_100833) ? TX(16231) : TX(16232)), Value(0.009)}; invoke(t254155, NM(183), SITE(167119), t254156, uint32_t(3)); }); });
}
} }
return undefined;
}
// lift 157516
Value w18646(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_4987;
}
// function 158197
Value w18711(const Call& c) { Globals& G = *now_; (void)c;   const Value b_101187 = c.fn->held_()[0]; const Value u_101188 = c.fn->held_()[1];  Value q2_101189 = c[0]; Value i_101190 = c[1]; 
return Value(double(i32(num(({ const Value t254936[] = {q2_101189, element(b_101187, i_101190), u_101188}; call(G.mix22_4947, undefined, t254936, uint32_t(3)); }))) | i32(0.0)));
}
// function 158270
Value w18719(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101215 = c[0]; 
(void)({ const Value t255002 = p2_101215; ({ const Value t255003[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_4962, Value(0.008)}; invoke(t255002, NM(183), SITE(167739), t255003, uint32_t(3)); }); });
(void)({ const Value t255004 = p2_101215; ({ const Value t255005[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_4962}; invoke(t255004, NM(112), SITE(167740), t255005, uint32_t(4)); }); });
return undefined;
}
// handchain 158512
Value w18769(const Call& c) { (void)c;     Value x_101360 = c[0]; Value a2_101361 = c[1]; Value t_101362 = c[2]; 
return Value(function(w18770, "", 1, {t_101362, x_101360, a2_101361}, 2));
}
// function 158583
Value w18777(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101376 = c[0]; 
const Value t255316 = c2_101376; needObject(t255316); Value P14_101377 = get(t255316, NM(633), SITE(168011)); double x_101378 = (num(get(get(get(P14_101377, NM(53), SITE(168012)), NM(2208), SITE(168013)), NM(7), SITE(168014))) - 0.1); Value w_101379 = ({ const Value t255317[] = {TX(2885), get(P14_101377, NM(447), SITE(168015)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t255317, uint32_t(3)); });
(void)({ const Value t255320 = ({ const Value t255318 = w_101379; ({ const Value t255319[] = {Value(x_101378), Value(1.0)}; invoke(t255318, NM(918), SITE(168016), t255319, uint32_t(2)); }); }); ({ const Value t255321[] = {Value(1.0)}; invoke(t255320, NM(644), SITE(168017), t255321, uint32_t(1)); }); });
Value t0_101380 = get(w_101379, NM(122), SITE(168018));
(void)({ const Value t255330 = ({ const Value t255328 = ({ const Value t255326 = ({ const Value t255324 = ({ const Value t255322 = w_101379; ({ const Value t255323[] = {TX(470), Value(1.4), made(SHAPE(883), {made(SHAPE(2582), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t255322, NM(922), SITE(168019), t255323, uint32_t(3)); }); }); ({ const Value t255325[] = {TX(925), Value(2.6), made(SHAPE(883), {made(SHAPE(2582), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t255324, NM(922), SITE(168020), t255325, uint32_t(3)); }); }); ({ const Value t255327[] = {TX(988), Value(1.4)}; invoke(t255326, NM(922), SITE(168021), t255327, uint32_t(2)); }); }); ({ const Value t255329[] = {get(P14_101377, NM(447), SITE(168022)), Value(1.0)}; invoke(t255328, NM(918), SITE(168023), t255329, uint32_t(2)); }); }); invoke(t255330, NM(75), SITE(168024), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101379, NM(122), SITE(168025)), listed({listed({add(t0_101380, Value(3.2)), TX(2885), TX(16369)})}), listed({listed({add(t0_101380, Value(4.0)), TX(4408), Value((-8.0))})}), Value(function(w18778, "at", 1, {w_101379, t0_101380, Value(x_101378)}, 2))});
}
// function 158708
Value w18823(const Call& c) { (void)c;      
return Value(1.0);
}
// function 159141
Value w18879(const Call& c) { (void)c;     Value c2_101497 = c[0]; 
return ({ const Value t255693 = c2_101497; ({ const Value t255694[] = {TX(4086), Value(function(w18880, "", 1, {c2_101497}, 2))}; invoke(t255693, NM(2212), SITE(168296), t255694, uint32_t(2)); }); });
}
// homeOf 159291
Value w18910(const Call& c) { (void)c;     Value s2_101590 = c[0]; 
return made(SHAPE(2595), {Value(Jround(num(({ const Value t255904 = get(s2_101590, NM(1972), SITE(168501)); !t255904.none() ? t255904 : Value(25.0); })))), ({ Obj* t255905 = object(1); copyInto(t255905, get(s2_101590, NM(35), SITE(168502))); Value{t255905}; }), lengthOf(({ const Value t255906 = get(s2_101590, NM(2037), SITE(168503)); truthy(t255906) ? t255906 : Value(array()); }), SITE(168504)), lengthOf(({ const Value t255907 = global(NM(50), SITE(168505)); ({ const Value t255908[] = {({ const Value t255909 = get(s2_101590, NM(1012), SITE(168506)); truthy(t255909) ? t255909 : Value(object()); })}; invoke(t255907, NM(442), SITE(168507), t255908, uint32_t(1)); }); }), SITE(168508)), ({ const Value t255914 = ({ const Value t255913 = ({ Value t255911; t255911 = ({ const Value t255912 = get(s2_101590, NM(1083), SITE(168509)); if (t255912.none()) goto L255910; get(t255912, NM(1970), SITE(168510)); }); L255910: t255911; }); truthy(t255913) ? t255913 : Value(array()); }); ({ const Value t255915[] = {Value(function(w18911, "", 1, {}, 2))}; invoke(t255914, NM(16), SITE(168511), t255915, uint32_t(1)); }); }), ({ const Value t255920 = ({ const Value t255919 = ({ Value t255917; t255917 = ({ const Value t255918 = get(s2_101590, NM(1083), SITE(168512)); if (t255918.none()) goto L255916; get(t255918, NM(1361), SITE(168513)); }); L255916: t255917; }); truthy(t255919) ? t255919 : Value(array()); }); ({ const Value t255921[] = {Value(function(w18912, "", 1, {}, 2))}; invoke(t255920, NM(16), SITE(168514), t255921, uint32_t(1)); }); }), ({ const Value t255926 = ({ Value t255923; t255923 = lengthOf(({ const Value t255924 = get(s2_101590, NM(1391), SITE(168515)); if (t255924.none()) goto L255922; ({ const Value t255925[] = {Value(function(w18913, "", 1, {}, 2))}; invoke(t255924, NM(52), SITE(168516), t255925, uint32_t(1)); }); }), SITE(168517)); L255922: t255923; }); truthy(t255926) ? t255926 : Value(0.0); })});
}
// function 159856
Value w18948(const Call& c) { (void)c;   const Value d_101676 = c.fn->held_()[0];  Value p3_101695 = c[0]; 
(void)({ const Value t256327 = p3_101695; ({ const Value t256328[] = {TX(16505), f18943(listed({Value(110.0), Value(100.0), Value(54.0)}), d_101676)}; invoke(t256327, NM(217), SITE(168729), t256328, uint32_t(2)); }); });
(void)({ const Value t256329 = p3_101695; ({ const Value t256330[] = {Value(0.064), Value(0.015), Value(0.014), f18943(listed({Value(140.0), Value(140.0), Value(90.0)}), d_101676), Value(0.0)}; invoke(t256329, NM(112), SITE(168730), t256330, uint32_t(5)); }); });
(void)({ const Value t256331 = p3_101695; ({ const Value t256332[] = {TX(1739), Value(0.0), Value(0.008), Value(0.035), TX(4177)}; invoke(t256331, NM(122), SITE(168731), t256332, uint32_t(5)); }); });
return undefined;
}
// tyres 160629
Value w19093(const Call& c) { Globals& G = *now_; (void)c;     Value p_102046 = c[0]; Value x02_102047 = c[1]; Value n3_102048 = c[2]; Value hit2_102049 = c[3]; Value near13_102050 = c[4]; 
{ double q2_102051 = 0.0;
for (; less(Value(q2_102051), n3_102048, 0); (q2_102051 = (q2_102051 + 1.0))) {
{
double x_102052 = ({ double t257370 = (num(x02_102047) - (0.58 * q2_102051)); (t257370 - (num((truthy(q2_102051) ? Value(0.0) : hit2_102049)) * 0.8)); });
{ double e_102053 = 0.0;
for (; (e_102053 < 4.0); (e_102053 = (e_102053 + 1.0))) {
{
double y_102054 = (e_102053 * 0.215); double j_102055 = ((q2_102051 == 0.0) ? ({ double t257372 = (num(hit2_102049) * 0.12); (t257372 * std::sin((e_102053 * 2.4))); }) : 0.0);
(void)({ const Value t257373 = p_102046; ({ const Value t257374[] = {Value(((x_102052 - 0.57) + j_102055)), Value(y_102054), Value(0.56), Value(0.21), TX(1710), G.INK13_5087, Value(0.08)}; invoke(t257373, NM(126), SITE(169461), t257374, uint32_t(7)); }); });
(void)({ const Value t257375 = p_102046; ({ const Value t257376[] = {Value(((x_102052 - 0.57) + j_102055)), Value((y_102054 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t257377 = q2_102051; (t257377 + e_102053); })) & i32(1.0))) ? TX(5458) : TX(4443)), Value(0.0)}; invoke(t257375, NM(126), SITE(169462), t257376, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t257378 = p_102046; ({ const Value t257379[] = {Value((num(x02_102047) - (0.58 * num(n3_102048)))), Value(0.24), Value(({ double t257380 = ((0.58 * num(n3_102048)) - 0.02); (t257380 - (num(hit2_102049) * 0.5)); })), Value(0.05), TX(4121), Value(0.0)}; invoke(t257378, NM(126), SITE(169463), t257379, uint32_t(6)); }); });
return undefined;
}
// loader 160729
Value w19105(const Call& c) { Globals& G = *now_; (void)c;     Value p_102104 = c[0]; Value t_102105 = c[1]; Value u_102106 = c[2]; Value load_102107 = c[3]; Value t257512 = c[4]; if (t257512.undef()) t257512 = Value(function(w19106, "what", 1, {}, 2)); Value what_102108 = t257512; 
double hy2_102110 = (0.5 + (num(u_102106) * 1.5)); Value lamp8_102111 = TX(7136);
(void)({ const Value t257513 = p_102104; ({ const Value t257514[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t257513, NM(315), SITE(169544), t257514, uint32_t(3)); }); });
(void)({ const Value t257515 = p_102104; ({ const Value t257516[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_102110 + 0.22))})}), TX(16640), Value(0.13)}; invoke(t257515, NM(255), SITE(169545), t257516, uint32_t(3)); }); });
(void)({ const Value t257517 = p_102104; ({ const Value t257518[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t257519[] = {Value(1.15), Value((hy2_102110 + 0.22)), Value(0.5)}; call(G.mix25_5083, undefined, t257519, uint32_t(3)); })) - 0.06))})}), TX(4163), Value(0.07)}; invoke(t257517, NM(255), SITE(169546), t257518, uint32_t(3)); }); });
(void)({ const Value t257520 = p_102104; ({ const Value t257521[] = {Value((-1.5)), Value((hy2_102110 + 0.1)), Value(0.32), Value(0.3), TX(16641)}; invoke(t257520, NM(126), SITE(169547), t257521, uint32_t(5)); }); });
for (Walk t257522(listed({Value(0.0)})); t257522.next();) { Value a2_102112 = t257522.now();
(void)({ const Value t257523 = p_102104; ({ const Value t257524[] = {listed({listed({Value((-1.45)), Value((hy2_102110 + 0.1))}), listed({Value((-2.35)), Value((hy2_102110 + 0.02))}), listed({Value((-2.35)), Value((hy2_102110 - 0.03))}), listed({Value((-1.45)), Value((hy2_102110 - 0.03))})}), TX(1636)}; invoke(t257523, NM(221), SITE(169548), t257524, uint32_t(2)); }); });
}
if (truthy(load_102107)) {
(void)({ const Value t257525 = p_102104; ({ const Value t257526[] = {Value((-1.95)), Value((hy2_102110 - 0.02)), Value(function(w19107, "", 1, {what_102108, t_102105}, 2))}; invoke(t257525, NM(431), SITE(169549), t257526, uint32_t(3)); }); });
}
(void)({ const Value t257527 = p_102104; ({ const Value t257528[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(16642), G.INK13_5087, Value(0.06)}; invoke(t257527, NM(126), SITE(169550), t257528, uint32_t(7)); }); });
(void)({ const Value t257529 = p_102104; ({ const Value t257530[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(210), Value(0.07)}; invoke(t257529, NM(126), SITE(169551), t257530, uint32_t(7)); }); });
(void)({ const Value t257531 = p_102104; ({ const Value t257532[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(16643), G.INK13_5087, Value(0.02)}; invoke(t257531, NM(221), SITE(169552), t257532, uint32_t(4)); }); });
(void)({ const Value t257533 = p_102104; ({ const Value t257534[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(16642), G.INK13_5087, Value(0.03)}; invoke(t257533, NM(126), SITE(169553), t257534, uint32_t(7)); }); });
(void)({ const Value t257535 = p_102104; ({ const Value t257536[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(210), Value(0.06)}; invoke(t257535, NM(255), SITE(169554), t257536, uint32_t(3)); }); });
(void)({ const Value t257537 = p_102104; ({ const Value t257538[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_102111}; invoke(t257537, NM(112), SITE(169555), t257538, uint32_t(4)); }); });
(void)({ const Value t257539 = p_102104; ({ const Value t257540[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t257539, NM(314), SITE(169556), t257540, uint32_t(5)); }); });
for (Walk t257541(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t257541.next();) { const Value t257542 = listOf(t257541.now()); Value x_102115 = element(t257542, 0.0); Value r_102116 = element(t257542, 1.0);
(void)({ const Value t257543 = p_102104; ({ const Value t257544[] = {x_102115, r_102116, Value(function(w19109, "", 1, {r_102116, t_102105}, 2))}; invoke(t257543, NM(431), SITE(169557), t257544, uint32_t(3)); }); });
}
return undefined;
}
// function 161415
Value w19181(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_102296 = c.fn->held_()[0]; const Value col_102299 = c.fn->held_()[1]; const Value to_102297 = c.fn->held_()[2]; const Value y_102298 = c.fn->held_()[3];  Value p_102300 = c[0]; 
double hx7_102301 = (num(({ Value t257883 = get(m3_102296, NM(7), SITE(169741)); add(t257883, Value(({ Value t257882 = ({ Value t257880 = element(get(get(m3_102296, NM(633), SITE(169742)), NM(90), SITE(169743)), 0.0); add(t257880, Value((std::sin(((num(get(get(m3_102296, NM(633), SITE(169744)), NM(639), SITE(169745))) * 0.6) + 0.04)) * 0.52))); }); (num(t257882) * num(({ const Value t257881 = get(m3_102296, NM(135), SITE(169746)); truthy(t257881) ? t257881 : Value(1.0); }))); }))); })) - 0.02); double hy2_102302 = (num(({ double t257886 = ({ double t257885 = (num(({ const Value t257884 = get(m3_102296, NM(634), SITE(169747)); truthy(t257884) ? t257884 : Value(0.9); })) - 0.02); (t257885 + (std::cos(((num(get(get(m3_102296, NM(633), SITE(169748)), NM(639), SITE(169749))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t257886), element(get(get(m3_102296, NM(633), SITE(169750)), NM(90), SITE(169751)), 1.0)); })) - 0.09); Value X_102303 = get(p_102300, NM(7), SITE(169752));
for (Walk t257887(listed({listed({G.INK3_1492, Value(0.028)}), listed({col_102299, Value(0.016)})})); t257887.next();) { const Value t257888 = listOf(t257887.now()); Value c2_102304 = element(t257888, 0.0); Value w_102305 = element(t257888, 1.0);
{
(void)({ const Value t257889 = c2_102304; set(X_102303, NM(158), t257889, SITE(169753)); t257889; });
(void)({ const Value t257892 = ({ const Value t257890 = p_102300; ({ const Value t257891[] = {w_102305}; invoke(t257890, NM(4), SITE(169754), t257891, uint32_t(1)); }); }); set(X_102303, NM(162), t257892, SITE(169755)); t257892; });
(void)({ const Value t257893 = X_102303; invoke(t257893, NM(159), SITE(169756), nullptr, uint32_t(0)); });
(void)({ const Value t257894 = X_102303; ({ const Value t257895[] = {Value(hx7_102301), Value(hy2_102302)}; invoke(t257894, NM(166), SITE(169757), t257895, uint32_t(2)); }); });
(void)({ const Value t257896 = X_102303; ({ const Value t257897[] = {Value((hx7_102301 - 0.1)), Value(0.25), Value((num(get(m3_102296, NM(7), SITE(169758))) - 0.15)), Value(0.02), Value((num(get(m3_102296, NM(7), SITE(169759))) - 0.7)), Value(0.012)}; invoke(t257896, NM(213), SITE(169760), t257897, uint32_t(6)); }); });
(void)({ const Value t257898 = X_102303; ({ const Value t257899[] = {Value((num(get(m3_102296, NM(7), SITE(169761))) - 1.4)), Value(0.0), add(to_102297, Value(0.5)), Value(0.02), to_102297, y_102298}; invoke(t257898, NM(213), SITE(169762), t257899, uint32_t(6)); }); });
(void)({ const Value t257900 = X_102303; invoke(t257900, NM(163), SITE(169763), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// gearbox 161949
Value w19202(const Call& c) { (void)c;     Value c2_102366 = c[0]; 
return f5804(c2_102366, TX(2727));
}
// function 162401
Value w19251(const Call& c) { (void)c;     Value p2_102482 = c[0]; 
return ({ const Value t258200 = p2_102482; ({ const Value t258201[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t258200, NM(315), SITE(169998), t258201, uint32_t(3)); }); });
}
// function 164099
Value w19551(const Call& c) { (void)c;   const Value c3_103311 = c.fn->held_()[0];  Value q2_103312 = c[0]; 
return Value(({ Value t260960 = get(q2_103312, NM(49), SITE(172608)); equal(t260960, get(c3_103311, NM(49), SITE(172609))); }));
}
// function 164346
Value w19597(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103427 = c.fn->held_()[0]; const Value kick_103428 = c.fn->held_()[1];  Value p2_103431 = c[0]; 
(void)({ const Value t261236 = p2_103431; ({ const Value t261237[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(5209), Value(0.0)}; invoke(t261236, NM(126), SITE(172864), t261237, uint32_t(6)); }); });
double j_103432 = (less(t_103427, kick_103428, 1) ? ({ double t261238 = (0.012 * std::sin((num(t_103427) * 40.0))); (t261238 * Jmax(0.0, (1.0 - (num(t_103427) - num(kick_103428))))); }) : 0.0);
Value R3_103433 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(16791)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(4130)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(4129)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(3852)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(4141)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(16791)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(4068)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(16802)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(1630)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(16791)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(3870)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(16405)})});
for (Walk t261239(R3_103433); t261239.next();) { const Value t261240 = listOf(t261239.now()); Value a2_103434 = element(t261240, 0.0); Value b_103435 = element(t261240, 1.0); Value w_103436 = element(t261240, 2.0); Value h4_103437 = element(t261240, 3.0); Value f3_103438 = element(t261240, 4.0);
(void)({ const Value t261241 = p2_103431; ({ const Value t261242[] = {add(a2_103434, Value((j_103432 * num(b_103435)))), b_103435, w_103436, h4_103437, f3_103438, G.INK14_5231, Value(0.02)}; invoke(t261241, NM(126), SITE(172865), t261242, uint32_t(7)); }); });
}
(void)({ const Value t261243 = p2_103431; ({ const Value t261244[] = {Value(1.2), Value(1.74), Value(function(w19598, "", 1, {}, 2))}; invoke(t261243, NM(431), SITE(172866), t261244, uint32_t(3)); }); });
(void)({ const Value t261245 = p2_103431; ({ const Value t261246[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(4141), G.INK14_5231, Value(0.01)}; invoke(t261245, NM(126), SITE(172867), t261246, uint32_t(7)); }); });
return undefined;
}
// late 164713
Value w19647(const Call& c) { (void)c;     Value d_103563 = c[0]; Value more7_103564 = c[1]; Value old3_103565 = c[2]; 
return (({ Value t261451 = get(d_103563, NM(102), SITE(173015)); equal(t261451, ({ 0.0; undefined; })); }) ? old3_103565 : Value(Jmod(num(add(get(d_103563, NM(102), SITE(173014)), more7_103564)), 24.0)));
}
// function 166254
Value w19841(const Call& c) { (void)c;   const Value q2_104314 = c.fn->held_()[0]; const Value c2_104317 = c.fn->held_()[1];  Value p2_104339 = c[0]; 
return ({ const Value t263717 = q2_104314; ({ const Value t263718[] = {p2_104339, c2_104317}; invoke(t263717, NM(479), SITE(174742), t263718, uint32_t(2)); }); });
}
// lay 166423
Value w19858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104458 = c[0]; Value z_104459 = c[1]; Value f3_104460 = c[2]; Value t263960 = c[3]; if (t263960.undef()) t263960 = Value(0.0); Value dx_104461 = t263960; Value t263961 = c[4]; if (t263961.undef()) t263961 = Value(0.0); Value dy_104462 = t263961; 
const Value t263962 = self; needObject(t263962); Value x_104463 = get(t263962, NM(7), SITE(174936)); Value L3_104464 = get(t263962, NM(171), SITE(174937)); Value k_104465 = get(L3_104464, NM(135), SITE(174938)); Value cx_104466 = add((equal(Value(kindOf(n3_104458)), TX(1754)) ? element(get(L3_104464, NM(1058), SITE(174939)), n3_104458) : element(n3_104458, 0.0)), dx_104461); Value cy_104467 = add((equal(Value(kindOf(n3_104458)), TX(1754)) ? get(L3_104464, NM(1057), SITE(174940)) : element(n3_104458, 1.0)), dy_104462); double sh3_104468 = ({ double t263965 = ({ double t263964 = ({ double t263963 = G.F5_5345; (t263963 * ((num(get(self, NM(4), SITE(174941))) / 2.0) - num(cx_104466))); }); (t263964 / Jmax(60.0, (num(cy_104467) - num(get(L3_104464, NM(2466), SITE(174942)))))); }); (t263965 * num(get(L3_104464, NM(639), SITE(174943)))); });
(void)({ const Value t263966 = x_104463; invoke(t263966, NM(31), SITE(174944), nullptr, uint32_t(0)); });
(void)({ const Value t263967 = x_104463; ({ const Value t263968[] = {k_104465, Value(0.0), Value((num(k_104465) * sh3_104468)), Value(({ double t263969 = (-num(k_104465)); (t263969 * G.F5_5345); })), cx_104466, Value((num(cy_104467) - ({ double t263970 = (num(z_104459) * num(k_104465)); (t263970 * G.UP2_5346); })))}; invoke(t263967, NM(1499), SITE(174945), t263968, uint32_t(6)); }); });
(void)({ const Value t263972 = ({ const Value t263971 = TX(82); set(x_104463, NM(157), t263971, SITE(174946)); t263971; }); set(x_104463, NM(156), t263972, SITE(174947)); t263972; });
(void)({ const Value t263973[] = {({ const Value t263974[] = {x_104463, k_104465}; construct(G.Pen5_5338, t263974, uint32_t(2)); })}; call(f3_104460, undefined, t263973, uint32_t(1)); });
(void)({ const Value t263975 = x_104463; invoke(t263975, NM(38), SITE(174948), nullptr, uint32_t(0)); });
return undefined;
}
// n0 166500
Value f19873(double s2_104537) { Globals& G = *now_; 
return (truthy(s2_104537) ? add(element(G.LOTTIME_5336, (s2_104537 - 1.0)), Value(0.04)) : Value(0.55));
}
// function 166516
Value w19877(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_104549 = c.fn->held_()[0]; const Value v_104550 = c.fn->held_()[1]; Box* i_104547 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_104544 = c.fn->held_()[3]; const Value r_104548 = c.fn->held_()[4];  Value p_104551 = c[0]; 
return ({ const Value t264154 = p_104551; ({ const Value t264155[] = {u_104549, v_104550, Value(function(w19878, "", 1, {Value(reinterpret_cast<uint64_t>(i_104547), 0), m3_104544, self}, 2)), r_104548}; invoke(t264154, NM(431), SITE(175039), t264155, uint32_t(4)); }); });
}
// function 166579
Value w19899(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_104628 = c.fn->held_()[0]; const Value up6_104600 = c.fn->held_()[1];  Value v_104629 = c[0]; Value i_104630 = c[1]; 
return ({ const Value t264263[] = {v_104629, element(b2_104628, i_104630), up6_104600}; call(G.mix35_5342, undefined, t264263, uint32_t(3)); });
}
// function 166986
Value w19950(const Call& c) { (void)c;   const Value w_104777 = c.fn->held_()[0]; const Value h4_104778 = c.fn->held_()[1];  Value p2_104780 = c[0]; 
return ({ const Value t264707 = p2_104780; ({ const Value t264708[] = {Value(((-num(w_104777)) / 2.0)), Value((-num(h4_104778))), w_104777, h4_104778, TX(17203), Value(0.0)}; invoke(t264707, NM(126), SITE(175462), t264708, uint32_t(6)); }); });
}
// function 167298
Value w19992(const Call& c) { Globals& G = *now_; (void)c;   const Value e_104957 = c.fn->held_()[0];  const Value t265243 = listOf(c[0]); Value q2_104962 = element(t265243, 0.0); Value r_104963 = element(t265243, 1.0); 
return Value(Jround(num(({ const Value t265244[] = {q2_104962, r_104963, e_104957}; call(G.mix37_5393, undefined, t265244, uint32_t(3)); }))));
}
// function 167985
Value w20094(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105354 = c.fn->held_()[0]; const double r_105358 = num(c.fn->held_()[1]); const double l_105357 = num(c.fn->held_()[2]);  Value p2_105361 = c[0]; 
return ({ const Value t266094[] = {p2_105361, t_105354, TX(4575), listed({listed({Value(2.7), Value(r_105358)}), listed({Value(4.9), Value(l_105357)}), listed({Value(9.0), Value(l_105357)})}), Value(object())}; call(G.walk3_5424, undefined, t266094, uint32_t(5)); });
}
// FLAT2 169547
Value w20319(const Call& c) { (void)c;     Value w_106059 = c[0]; Value low9_106060 = c[1]; Value back5_106061 = c[2]; Value t267884 = c[3]; if (t267884.undef()) t267884 = Value(object()); Value o_106062 = t267884; 
return made(SHAPE(2776), {w_106059, low9_106060, Value(1.0), ({ const Value t267885 = get(o_106062, NM(1144), SITE(177026)); truthy(t267885) ? t267885 : listed({Value(236.0), Value(226.0), Value(206.0)}); }), get(o_106062, NM(258), SITE(177027)), get(o_106062, NM(2116), SITE(177028)), back5_106061, ({ const Value t267886 = get(o_106062, NM(790), SITE(177029)); truthy(t267886) ? t267886 : Value(function(w20320, "", 0, {}, 2)); }), get(o_106062, NM(479), SITE(177030))});
}
// magnet 169557
Value w20323(const Call& c) { Globals& G = *now_; (void)c;     Value p_106072 = c[0]; Value a2_106073 = c[1]; Value b_106074 = c[2]; Value c2_106075 = c[3]; 
(void)({ const Value t267899 = p_106072; ({ const Value t267900[] = {a2_106073, b_106074, Value(0.011), c2_106075, G.INK21_5468, Value(0.001)}; invoke(t267899, NM(112), SITE(177039), t267900, uint32_t(6)); }); });
(void)({ const Value t267901 = p_106072; ({ const Value t267902[] = {Value((num(a2_106073) - 0.003)), add(b_106074, Value(0.003)), Value(0.004), TX(6062), Value(0.0)}; invoke(t267901, NM(112), SITE(177040), t267902, uint32_t(5)); }); });
return undefined;
}
// function 169602
Value w20334(const Call& c) { Globals& G = *now_; (void)c;   const Value post2_106091 = c.fn->held_()[0]; const Value q2_106090 = c.fn->held_()[1]; const Value d_106093 = c.fn->held_()[2];  Value p2_106094 = c[0]; 
(void)({ const Value t267978 = p2_106094; ({ const Value t267979[] = {Value(0.0), Value(0.0), Value(0.26), Value(0.36), TX(17591), G.INK21_5468, Value(0.002), Value(0.0015)}; invoke(t267978, NM(126), SITE(177074), t267979, uint32_t(8)); }); });
(void)({ const Value t267980[] = {p2_106094, TX(17654), Value(0.03), Value(0.31), Value(0.03), TX(5572)}; call(G.hand5_5512, undefined, t267980, uint32_t(6)); });
(void)({ const Value t267981[] = {p2_106094, TX(676), Value(0.03), Value(0.265), Value(0.03), TX(5572)}; call(G.hand5_5512, undefined, t267981, uint32_t(6)); });
(void)({ const Value t267982[] = {p2_106094, TX(17655), Value(0.03), Value(0.22), Value(0.03), TX(5572)}; call(G.hand5_5512, undefined, t267982, uint32_t(6)); });
(void)({ const Value t267983[] = {p2_106094, TX(17656), Value(0.03), Value(0.175), Value(0.03), TX(5572)}; call(G.hand5_5512, undefined, t267983, uint32_t(6)); });
if (truthy(post2_106091)) {
(void)({ const Value t267984 = p2_106094; ({ const Value t267985[] = {listed({listed({Value(0.025), Value(0.182)}), listed({Value(0.17), Value(0.19)})}), TX(5572), Value(0.002)}; invoke(t267984, NM(183), SITE(177075), t267985, uint32_t(3)); }); });
}
if (equal(get(q2_106090, NM(919), SITE(177076)), TX(2965))) {
(void)({ const Value t267986 = p2_106094; ({ const Value t267987[] = {listed({listed({Value(0.025), Value(0.318)}), listed({Value(0.1), Value(0.324)})}), TX(3823), Value(0.0025)}; invoke(t267986, NM(183), SITE(177077), t267987, uint32_t(3)); }); });
}
Value n3_106095 = ({ Value t267989 = made(SHAPE(2445), {TX(14778), TX(14780), TX(17657)}); element(t267989, ({ const Value t267988 = get(q2_106090, NM(919), SITE(177078)); truthy(t267988) ? t267988 : get(d_106093, NM(3867), SITE(177079)); })); });
if (truthy(n3_106095)) {
(void)({ const Value t267990[] = {p2_106094, n3_106095, Value(0.03), Value(0.115), Value(0.036), TX(3823)}; call(G.hand5_5512, undefined, t267990, uint32_t(6)); });
}
(void)({ const Value t267991[] = {p2_106094, Value(0.13), Value(0.345), TX(337)}; call(G.magnet_5513, undefined, t267991, uint32_t(4)); });
return undefined;
}
// chalk 169833
Value w20377(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268302[] = {Value(1.0)}; call(G.HALL4_5503, undefined, t268302, uint32_t(1)); });
}
// over 169941
Value w20391(const Call& c) { Globals& G = *now_; (void)c;     Value p_106216 = c[0]; Value t_106217 = c[1]; Value q3_106218 = c[2]; 
for (Walk t268467(listed({Value(0.8), Value(3.6), Value(6.4)})); t268467.next();) { Value a2_106220 = t268467.now();
{
double f3_106221 = ((equal(a2_106220, Value(6.4)) && (({ Value t268470 = ({ const Value t268468[] = {Value((num(t_106217) * 11.0))}; call(G.sin11_5471, undefined, t268468, uint32_t(1)); }); (num(t268470) * num(({ const Value t268469[] = {Value((num(t_106217) * 1.7))}; call(G.sin11_5471, undefined, t268469, uint32_t(1)); }))); }) > 0.82)) ? 0.3 : 1.0);
(void)({ const Value t268471 = p_106216; ({ const Value t268472[] = {add(a2_106220, Value(0.6)), Value(2.45), Value(1.0), listed({Value(236.0), Value(255.0), Value(214.0)}), Value((0.42 * f3_106221)), Value(0.4)}; invoke(t268471, NM(314), SITE(177272), t268472, uint32_t(6)); }); });
}
}
Value g_106219 = ({ Value t268474; t268474 = ({ const Value t268475 = get(q3_106218, NM(457), SITE(177273)); if (t268475.none()) goto L268473; get(t268475, NM(4019), SITE(177274)); }); L268473: t268474; });
if (!equal(g_106219, ({ 0.0; undefined; }))) {
(void)({ const Value t268476 = p_106216; ({ const Value t268477[] = {Value(5.9), Value(0.9), Value(1.2), listed({Value(255.0), Value(190.0), Value(70.0)}), Value((0.22 * (0.5 + (0.5 * num(({ const Value t268478[] = {Value((num(t_106217) * 7.0))}; call(G.sin11_5471, undefined, t268478, uint32_t(1)); }))))))}; invoke(t268476, NM(314), SITE(177275), t268477, uint32_t(5)); }); });
}
return undefined;
}
// ruled 170452
Value w20469(const Call& c) { Globals& G = *now_; (void)c;     Value p_106415 = c[0]; Value w_106416 = c[1]; Value h4_106417 = c[2]; Value n3_106418 = c[3]; Value t269055 = c[4]; if (t269055.undef()) t269055 = TX(17642); Value c2_106419 = t269055; 
(void)({ const Value t269056 = p_106415; ({ const Value t269057[] = {Value(0.0), Value(0.0), w_106416, h4_106417, TX(17641), G.INK21_5468, Value(0.002), Value(0.0016)}; invoke(t269056, NM(126), SITE(177531), t269057, uint32_t(8)); }); });
{ double i_106420 = 1.0;
for (; less(Value(i_106420), n3_106418, 0); (i_106420 = (i_106420 + 1.0))) {
(void)({ const Value t269059 = p_106415; ({ const Value t269060[] = {listed({listed({Value(0.008), Value(((i_106420 * num(h4_106417)) / num(n3_106418)))}), listed({Value((num(w_106416) - 0.008)), Value(((i_106420 * num(h4_106417)) / num(n3_106418)))})}), c2_106419, Value(0.0008)}; invoke(t269059, NM(183), SITE(177532), t269060, uint32_t(3)); }); });
} }
return undefined;
}
// helmet2 170484
Value w20476(const Call& c) { (void)c;     Value p_106446 = c[0]; Value a2_106447 = c[1]; Value b_106448 = c[2]; Value s2_106449 = c[3]; Value t_106450 = c[4]; Value wet7_106451 = c[5]; 
return ({ const Value t269124 = p_106446; ({ const Value t269125[] = {a2_106447, b_106448, Value(function(w20477, "", 1, {wet7_106451, t_106450}, 2)), Value(0.0), s2_106449}; invoke(t269124, NM(431), SITE(177562), t269125, uint32_t(5)); }); });
}
// function 170494
Value w20479(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_106459 = c.fn->held_()[0];  Value p2_106460 = c[0]; 
(void)({ const Value t269142 = p2_106460; ({ const Value t269143[] = {Value((-0.1)), Value((-0.07)), Value(0.2), Value(0.14), TX(17591), G.INK21_5468, Value(0.002), Value(0.0016)}; invoke(t269142, NM(126), SITE(177569), t269143, uint32_t(8)); }); });
(void)({ const Value t269144[] = {p2_106460}; call(f3_106459, undefined, t269144, uint32_t(1)); });
return undefined;
}
// function 171325
Value w20660(const Call& c) { (void)c;     Value q2_107016 = c[0]; 
return element(q2_107016, 1.0);
}
// scene 171585
Value w20694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t270868 = listOf(c[0]); Value name_107119 = element(t270868, 1.0); Value t270869 = element(t270868, 2.0); if (t270869.undef()) t270869 = TX(2); Value here3_107120 = t270869; 
(void)({ const Value t270870 = name_107119; set(self, NM(179), t270870, SITE(178621)); t270870; });
(void)({ Value t270874 = get(self, NM(1393), SITE(178626)); ({ const Value t270873 = ({ const Value t270871 = self; ({ const Value t270872[] = {get(self, NM(601), SITE(178622)), name_107119, get(self, NM(1615), SITE(178623)), get(self, NM(53), SITE(178624))}; invoke(t270871, NM(909), SITE(178625), t270872, uint32_t(4)); }); }); set(t270874, NM(1035), t270873, SITE(178627)); t270873; }); });
(void)({ Value t270876 = get(get(self, NM(1393), SITE(178628)), NM(217), SITE(178629)); ({ const Value t270875 = add(name_107119, Value(chance())); set(t270876, NM(193), t270875, SITE(178630)); t270875; }); });
(void)({ const Value t270877 = get(self, NM(1393), SITE(178631)); ({ const Value t270878[] = {name_107119, here3_107120}; invoke(t270877, NM(2572), SITE(178632), t270878, uint32_t(2)); }); });
return undefined;
}
// function 171746
Value w20724(const Call& c) { Globals& G = *now_; (void)c;     Value l_107160 = c[0]; 
return ({ const Value t271081 = l_107160; !truthy(t271081) ? t271081 : ({ const Value t271080[] = {l_107160}; call(G.useHorns2_4730, undefined, t271080, uint32_t(1)); }); });
}
// open 171795
Value w20737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(G.Runs_4881, NM(1516), SITE(178888)))) {
{
(void)({ const Value t271134 = get(G.Runs_4881, NM(1516), SITE(178889)); set(self, NM(1516), t271134, SITE(178890)); t271134; });
(void)({ const Value t271135 = TX(2); set(G.Runs_4881, NM(1516), t271135, SITE(178891)); t271135; });
}
}
(void)({ const Value t271138 = ({ const Value t271136 = get(get(self, NM(3527), SITE(178892)), NM(1519), SITE(178893)); ({ const Value t271137[] = {TX(4802), null}; invoke(t271136, NM(176), SITE(178894), t271137, uint32_t(2)); }); }); set(self, NM(77), t271138, SITE(178895)); t271138; });
if (truthy(({ const Value t271140 = get(self, NM(77), SITE(178896)); !truthy(t271140) ? t271140 : Value(({ Value t271139 = get(get(self, NM(77), SITE(178897)), NM(167), SITE(178898)); !equal(t271139, Value(G.VERSION_4597)); })); }))) {
(void)({ const Value t271141 = f5174(get(self, NM(77), SITE(178899))); set(self, NM(77), t271141, SITE(178900)); t271141; });
}
if (truthy(get(self, NM(77), SITE(178901)))) {
(void)f5168(get(self, NM(77), SITE(178902)));
}
(void)({ const Value t271142 = self; invoke(t271142, NM(900), SITE(178903), nullptr, uint32_t(0)); });
(void)({ const Value t271143 = listed({TX(2892)}); set(self, NM(53), t271143, SITE(178904)); t271143; });
if (truthy(({ Value t271145; t271145 = ({ const Value t271147 = ({ const Value t271146 = get(self, NM(77), SITE(178905)); if (t271146.none()) goto L271144; get(t271146, NM(2035), SITE(178906)); }); if (t271147.none()) goto L271144; get(t271147, NM(1290), SITE(178907)); }); L271144: t271145; }))) {
{
(void)eraseName(get(get(self, NM(77), SITE(178908)), NM(2035), SITE(178909)), NM(1290));
(void)({ const Value t271149 = ({ Value t271148 = get(self, NM(77), SITE(178910)); f5124(t271148, made(SHAPE(2866), {null, Value(0.0)})); }); set(self, NM(77), t271149, SITE(178911)); t271149; });
(void)({ const Value t271150 = self; invoke(t271150, NM(31), SITE(178912), nullptr, uint32_t(0)); });
(void)({ const Value t271151 = TX(18122); set(self, NM(1516), t271151, SITE(178913)); t271151; });
}
}
(void)({ const Value t271152 = null; set(self, NM(301), t271152, SITE(178914)); t271152; });
(void)({ const Value t271153 = self; invoke(t271153, NM(2103), SITE(178915), nullptr, uint32_t(0)); });
(void)({ const Value t271154 = get(self, NM(4028), SITE(178916)); invoke(t271154, NM(933), SITE(178917), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(77), SITE(178918)))) {
(void)({ const Value t271155 = self; invoke(t271155, NM(1876), SITE(178919), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(509), SITE(178920)), NM(101), SITE(178921)))) {
(void)({ const Value t271156 = get(self, NM(509), SITE(178922)); invoke(t271156, NM(833), SITE(178923), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(2340), SITE(178924)), NM(101), SITE(178925)))) {
(void)({ const Value t271157 = get(self, NM(2340), SITE(178926)); invoke(t271157, NM(833), SITE(178927), nullptr, uint32_t(0)); });
}
(void)({ const Value t271158 = self; invoke(t271158, NM(307), SITE(178928), nullptr, uint32_t(0)); });
return undefined;
}
// row 172166
Value w20792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107283 = c[0]; 
double n3_107284 = (num(({ const Value t271710 = get(self, NM(74), SITE(179574)); ({ const Value t271711[] = {c2_107283}; invoke(t271710, NM(2), SITE(179575), t271711, uint32_t(1)); }); })) - 1.0); Value sure3_107285 = ({ const Value t271715 = get(c2_107283, NM(922), SITE(179576)); !truthy(t271715) ? t271715 : Value(({ Value t271714 = get(self, NM(301), SITE(179577)); equal(t271714, ({ const Value t271712 = global(NM(2599), SITE(179578)); ({ const Value t271713[] = {get(c2_107283, NM(922), SITE(179579))}; invoke(t271712, NM(2600), SITE(179580), t271713, uint32_t(1)); }); })); })); }); Value t_107286 = ({ const Value t271717 = listed({({ const Value t271716[] = {c2_107283}; call(G.sum4_5547, undefined, t271716, uint32_t(1)); }), (truthy(get(c2_107283, NM(1958), SITE(179583))) ? glue({get(c2_107283, NM(1958), SITE(179581)), TX(2948), (less(get(c2_107283, NM(1958), SITE(179582)), Value(1.0), 1) ? TX(494) : TX(2))}) : TX(2))}); ({ const Value t271718[] = {global(NM(501), SITE(179584))}; invoke(t271717, NM(52), SITE(179585), t271718, uint32_t(1)); }); });
if (!looseEqual(get(c2_107283, NM(787), SITE(179586)), null)) {
return glue({TX(18160), ({ const Value t271719 = self; ({ const Value t271720[] = {({ Obj* t271721 = object(2); copyInto(t271721, c2_107283); t271721->put(NM(787), null); Value{t271721}; })}; invoke(t271719, NM(1380), SITE(179587), t271720, uint32_t(1)); }); }), TX(18161), get(c2_107283, NM(787), SITE(179588)), TX(18162)});
}
return glue({TX(18163), (truthy(sure3_107285) ? TX(14475) : TX(2)), TX(18164), Value(n3_107284), TX(13924), (truthy(get(c2_107283, NM(854), SITE(179589))) ? TX(13925) : TX(2)), TX(18165), (truthy(sure3_107285) ? TX(18166) : ({ const Value t271722[] = {get(c2_107283, NM(1954), SITE(179590))}; call(G.h3_5544, undefined, t271722, uint32_t(1)); })), TX(17041), (truthy(element(t_107286, 0.0)) ? ({ const Value t271723[] = {element(t_107286, 0.0)}; call(G.h3_5544, undefined, t271723, uint32_t(1)); }) : TX(2)), (truthy(element(t_107286, 1.0)) ? glue({TX(4779), element(t_107286, 1.0), TX(18167)}) : TX(2)), (truthy(get(c2_107283, NM(504), SITE(179591))) ? TX(18168) : TX(2)), TX(17042), (truthy(({ const Value t271726 = get(c2_107283, NM(854), SITE(179594)); truthy(t271726) ? t271726 : get(c2_107283, NM(476), SITE(179595)); })) ? glue({TX(18092), ({ const Value t271724[] = {({ const Value t271725 = get(c2_107283, NM(854), SITE(179592)); truthy(t271725) ? t271725 : get(c2_107283, NM(476), SITE(179593)); })}; call(G.h3_5544, undefined, t271724, uint32_t(1)); }), TX(18078)}) : TX(2)), TX(4841)});
}
// function 172206
Value w20807(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107323 = c[0]; 
return ({ Obj* t271809 = object(2); copyInto(t271809, f20805(get(q2_107323, NM(930), SITE(179669)))); t271809->put(NM(477), ({ const Value t271810[] = {get(q2_107323, NM(517), SITE(179670))}; call(G.___5545, undefined, t271810, uint32_t(1)); })); Value{t271809}; });
}
// function 172242
Value w20830(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107370 = c[0]; 
return ({ const Value t272015 = self; ({ const Value t272016[] = {c2_107370}; invoke(t272015, NM(1380), SITE(179878), t272016, uint32_t(1)); }); });
}
// once 172451
Value w20918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_107561 = c[0]; Value who4_107562 = c[1]; Value text2_107563 = c[2]; 
Value k_107564 = add(add(scene3_107561, who4_107562), text2_107563);
if (equal(k_107564, get(self, NM(2039), SITE(180503)))) {
return Value(0.0);
}
(void)({ const Value t272651 = k_107564; set(self, NM(2039), t272651, SITE(180504)); t272651; });
return ({ const Value t272652 = self; ({ const Value t272653[] = {scene3_107561, who4_107562, text2_107563}; invoke(t272652, NM(967), SITE(180505), t272653, uint32_t(3)); }); });
}
// starts 173496
Value w21014(const Call& c) { Globals& G = *now_; (void)c;      
Value t_107716 = get(G.host3_5565, NM(939), SITE(181221)); double v_107717 = std::fabs(num(({ const Value t273395 = get(t_107716, NM(1830), SITE(181222)); truthy(t273395) ? t273395 : Value(0.0); })));
return Value(((equal(get(t_107716, NM(35), SITE(181223)), Value(1.0)) && !((num(get(t_107716, NM(2551), SITE(181224))) - v_107717) > 8.0)) && ((v_107717 < 3.0) || (equal(get(G.S36_5584, NM(1019), SITE(181225)), TX(38)) && (equal(get(t_107716, NM(1756), SITE(181226)), Value(0.0)) || (equal(get(t_107716, NM(1756), SITE(181227)), Value(1.0)) && less(get(t_107716, NM(71), SITE(181228)), Value(0.0), 0)))))));
}
// function 173533
Value w21019(const Call& c) { Globals& G = *now_; (void)c;     Value v_107719 = c[0]; 
if (truthy(call(G.pro_5659, undefined, nullptr, uint32_t(0)))) {
{
(void)(G.byUp_5663 = ((!truthy(v_107719) && less(get(get(G.host3_5565, NM(939), SITE(181247)), NM(35), SITE(181248)), Value(0.0), 3)) ? 1.0 : 0.0));
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// noBack 173826
Value w21069(const Call& c) { Globals& G = *now_; (void)c;     Value t_107752 = c[0]; 
return Value(((((!!truthy(get(G.S36_5584, NM(1748), SITE(181434))) && equal(get(G.S36_5584, NM(1019), SITE(181435)), TX(38))) && equal(get(t_107752, NM(35), SITE(181436)), Value(0.0))) && !truthy(G.back4_5728)) && !truthy(({ const bool t273627 = equal(get(t_107752, NM(1756), SITE(181437)), Value(0.0)); !t273627 ? Value(t273627) : get(({ const Value t273626[] = {get(t_107752, NM(2395), SITE(181438))}; call(G.beams2_3452, undefined, t273626, uint32_t(1)); }), NM(479), SITE(181439)); }))));
}
// function 174242
Value w21158(const Call& c) { (void)c;     Value q2_107846 = c[0]; 
return Value(equal(element(q2_107846, 0.0), TX(14870)));
}
// function 174851
Value w21298(const Call& c) { Globals& G = *now_; (void)c;     Value e_107993 = c[0]; 
if (truthy(({ const Value t274773 = ({ const Value t274772 = ({ const Value t274771 = ({ Value t274767; t274767 = ({ const Value t274768 = get(e_107993, NM(3549), SITE(182530)); const Value t274769 = get(t274768, NM(2365), SITE(182531)); if (t274769.none()) goto L274766; ({ const Value t274770[] = {TX(18907)}; call(t274769, t274768, t274770, uint32_t(1)); }); }); L274766: t274767; }); truthy(t274771) ? t274771 : get(e_107993, NM(4070), SITE(182532)); }); truthy(t274772) ? t274772 : get(e_107993, NM(4071), SITE(182533)); }); truthy(t274773) ? t274773 : get(e_107993, NM(4072), SITE(182534)); }))) {
return undefined;
}
Value k_107994 = get(e_107993, NM(1258), SITE(182535));
if (truthy(({ const Value t274774 = listed({TX(18908), TX(18909), TX(18910), TX(18911), TX(18843)}); ({ const Value t274775[] = {k_107994}; invoke(t274774, NM(277), SITE(182536), t274775, uint32_t(1)); }); }))) {
(void)({ const Value t274776 = e_107993; invoke(t274776, NM(2357), SITE(182537), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t274777 = G.held4_5839; ({ const Value t274778[] = {k_107994}; invoke(t274777, NM(57), SITE(182538), t274778, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t274779 = G.held4_5839; ({ const Value t274780[] = {k_107994}; invoke(t274779, NM(232), SITE(182539), t274780, uint32_t(1)); }); });
if (truthy(({ const bool t274781 = !truthy(get(G.S36_5584, NM(2337), SITE(182540))); t274781 ? Value(t274781) : call(G.away2_5828, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
if ((equal(k_107994, TX(18912)) || equal(k_107994, TX(18908)))) {
(void)({ const Value t274782[] = {Value(1.0)}; call(G.setGas_5642, undefined, t274782, uint32_t(1)); });
} else {
if ((equal(k_107994, TX(18913)) || equal(k_107994, TX(18909)))) {
(void)({ const Value t274783[] = {Value((truthy(get(e_107993, NM(4073), SITE(182541))) ? 1.0 : 0.8))}; call(G.setBrake_5643, undefined, t274783, uint32_t(1)); });
} else {
if ((equal(k_107994, TX(18914)) || equal(k_107994, TX(18911)))) {
(void)call(G.upDown_5668, undefined, nullptr, uint32_t(0));
} else {
if ((equal(k_107994, TX(18915)) || equal(k_107994, TX(18910)))) {
(void)call(G.downDown_5739, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107994, TX(18843))) {
(void)call(G.aDown_5722, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107994, TX(18916))) {
{
(void)(G.byKey_5666 = 1.0);
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
}
} else {
if (equal(k_107994, TX(18917))) {
(void)({ const Value t274784 = G.host3_5565; ({ const Value t274785[] = {TX(3036)}; invoke(t274784, NM(2318), SITE(182542), t274785, uint32_t(1)); }); });
} else {
if (equal(k_107994, TX(18918))) {
(void)call(G.handDown_5688, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107994, TX(18919))) {
(void)({ const Value t274786[] = {Value(true)}; call(G.horn2_5700, undefined, t274786, uint32_t(1)); });
} else {
if ((equal(k_107994, TX(18920)) && equal(get(G.S36_5584, NM(322), SITE(182543)), TX(2787)))) {
(void)f6072();
} else {
if (equal(k_107994, TX(18921))) {
(void)call(G.lampDown_5706, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107994, TX(18922))) {
(void)call(G.togLights_5708, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107994, TX(18923))) {
(void)({ const Value t274787 = G.tour_5829; ({ const Value t274788[] = {Value((-1.0))}; invoke(t274787, NM(2384), SITE(182544), t274788, uint32_t(1)); }); });
} else {
if (equal(k_107994, TX(18924))) {
(void)({ const Value t274789 = G.tour_5829; ({ const Value t274790[] = {Value(1.0)}; invoke(t274789, NM(2384), SITE(182545), t274790, uint32_t(1)); }); });
} else {
if ((equal(k_107994, TX(18925)) && equal(get(G.S36_5584, NM(1019), SITE(182546)), TX(38)))) {
(void)f6044();
} else {
if (equal(k_107994, TX(18926))) {
(void)call(G.cycBox_5766, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107994, TX(18927))) {
(void)call(G.togTc_5767, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107994, TX(18928))) {
(void)call(G.togAbs_5768, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107994, TX(18929))) {
(void)({ const Value t274791[] = {Value(!less(get(get(G.host3_5565, NM(939), SITE(182547)), NM(1394), SITE(182548)), Value(0.0), 1))}; call(G.power_5719, undefined, t274791, uint32_t(1)); });
} else {
if (equal(k_107994, TX(18930))) {
{
if (!less(get(get(G.host3_5565, NM(939), SITE(182549)), NM(1394), SITE(182550)), Value(0.0), 1)) {
(void)({ const Value t274792[] = {Value(true)}; call(G.power_5719, undefined, t274792, uint32_t(1)); });
}
(void)({ const Value t274793[] = {Value(true)}; call(G.crank6_5727, undefined, t274793, uint32_t(1)); });
}
} else {
if (equal(k_107994, TX(18931))) {
(void)call(G.cycMic_5769, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107994, TX(18932))) {
(void)call(G.nextMuch_5760, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107994, TX(18933))) {
(void)call(G.togThree_5764, undefined, nullptr, uint32_t(0));
} else {
if (truthy(({ const Value t274795 = ({ const bool t274794 = equal(get(G.S36_5584, NM(322), SITE(182551)), TX(2787)); !t274794 ? Value(t274794) : get(G.tour_5829, NM(1701), SITE(182552)); }); !truthy(t274795) ? t274795 : Value((equal(k_107994, TX(18934)) || equal(k_107994, TX(18935)))); }))) {
(void)({ const Value t274796 = G.tour_5829; ({ const Value t274797[] = {Value((equal(k_107994, TX(18935)) ? 1.0 : (-1.0)))}; invoke(t274796, NM(2384), SITE(182553), t274797, uint32_t(1)); }); });
} else {
if ((equal(k_107994, TX(18936)) && !equal(get(G.S36_5584, NM(1019), SITE(182554)), TX(38)))) {
(void)call(G.togDemo_5770, undefined, nullptr, uint32_t(0));
} else {
if (equal(k_107994, TX(18937))) {
(void)({ const Value t274798[] = {Value(1.0)}; call(G.next2_5746, undefined, t274798, uint32_t(1)); });
} else {
if (equal(k_107994, TX(18938))) {
(void)({ const Value t274799[] = {Value((-1.0))}; call(G.next2_5746, undefined, t274799, uint32_t(1)); });
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
}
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
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)f4, "draw.js:70 num"},
{(const void*)w152, "germanykit.js:32 shine"},
{(const void*)f206, "germanyview.js:119 vines"},
{(const void*)f276, "germanyland.js:84 Yb"}, {(const void*)w276, "germanyland.js:84 Yb"},
{(const void*)w436, "road.js:208 function"},
{(const void*)w493, "roadcars.js:146 function"},
{(const void*)w571, "figure.js:207 banana"},
{(const void*)w614, "figure.js:212 torch"},
{(const void*)w676, "fauna.js:193 function"},
{(const void*)f713, "wildkin.js:31 monkey"},
{(const void*)f734, "wildkin.js:132 ear"},
{(const void*)w774, "stationroom.js:78 function"},
{(const void*)f883, "restplace.js:72 house"}, {(const void*)w883, "restplace.js:72 house"},
{(const void*)g1073, "stationlocal.js:158 function"}, {(const void*)w1073, "stationlocal.js:158 function"},
{(const void*)w1171, "stationwild.js:43 function"},
{(const void*)g1211, "stationwild.js:59 function"}, {(const void*)w1211, "stationwild.js:59 function"},
{(const void*)g1370, "stationmoonrest.js:44 function"}, {(const void*)w1370, "stationmoonrest.js:44 function"},
{(const void*)w1415, "stationmoon.js:20 function"},
{(const void*)w1439, "stationmoon.js:31 function"},
{(const void*)w1457, "stationmoon.js:35 function"},
{(const void*)w1513, "africabeasts.js:107 function"},
{(const void*)f1547, "bodylight.js:54 pic2"},
{(const void*)f1563, "carpipes.js:34 tip"},
{(const void*)w1612, "carart.js:1290 function"},
{(const void*)w1650, "carart.js:1375 function"},
{(const void*)w1708, "cloudpaint.js:100 function"},
{(const void*)w1771, "shopwrecks.js:25 function"},
{(const void*)f1817, "roadcut.js:48 lay3"},
{(const void*)f1923, "roadpaint.js:92 arrows"},
{(const void*)w1930, "roadpaint.js:106 function"},
{(const void*)w1956, "light.js:140 function"},
{(const void*)f2026, "roadview.js:376 pave2"},
{(const void*)f2200, "roadview.js:725 skip"},
{(const void*)f2215, "roadview.js:158 turn5"}, {(const void*)w2215, "roadview.js:158 turn5"},
{(const void*)f2253, "roadview.js:188 seaRaw"},
{(const void*)w2429, "nevadaview.js:130 function"},
{(const void*)w2515, "nevadaland.js:140 function"},
{(const void*)f2530, "nevadaland.js:169 tiles3"},
{(const void*)f2547, "nevadacanyon.js:43 f3"},
{(const void*)w2605, "africahouses.js:31 back"},
{(const void*)f2680, "stalls.js:48 stallRow"},
{(const void*)f2706, "asiaview.js:83 h4"},
{(const void*)w2725, "asiaview.js:115 function"},
{(const void*)w2742, "asiaview.js:137 function"},
{(const void*)f2758, "asiaview.js:158 either3"},
{(const void*)w2777, "asiaview.js:396 function"},
{(const void*)f2819, "asiaplaces.js:112 shops"},
{(const void*)w2823, "asiaplaces.js:125 function"},
{(const void*)f2840, "africaplaces.js:36 ring6"},
{(const void*)f2882, "africaplaces.js:196 herder"},
{(const void*)f2884, "africaplaces.js:199 blanketman"},
{(const void*)w2922, "floridaview.js:307 function"},
{(const void*)f2963, "floridaplaces.js:82 over14"}, {(const void*)w2963, "floridaplaces.js:82 over14"},
{(const void*)f2993, "floridacity.js:38 r"},
{(const void*)f3042, "mooncity.js:26 r"},
{(const void*)w3126, "mooncity.js:118 function"},
{(const void*)f3275, "moonlockview.js:71 G16"},
{(const void*)w3419, "japantokyo.js:15 function"},
{(const void*)w3448, "japantokyo.js:97 function"},
{(const void*)f3496, "japantokyo.js:174 zn"}, {(const void*)w3496, "japantokyo.js:174 zn"},
{(const void*)f3502, "japantokyo.js:176 back5"}, {(const void*)w3502, "japantokyo.js:176 back5"},
{(const void*)w3546, "japantowns.js:16 function"},
{(const void*)w3549, "japantowns.js:20 function"},
{(const void*)f3760, "borewall.js:49 M7"},
{(const void*)f3768, "borewall.js:68 pt"},
{(const void*)f3866, "sites.js:360 find"},
{(const void*)f3892, "mend.js:26 on_"},
{(const void*)f3904, "stop.js:39 H6"},
{(const void*)w4093, "houses.js:36 at"},
{(const void*)w4104, "houses.js:47 function"},
{(const void*)f4201, "meet.js:82 dim12"},
{(const void*)f4217, "meet.js:110 at14"},
{(const void*)w4238, "lines.js:9 line8"},
{(const void*)f4256, "tokyo.js:31 deck2"},
{(const void*)w4257, "tokyo.js:33 clearOf"},
{(const void*)f4258, "tokyo.js:34 hh"}, {(const void*)w4258, "tokyo.js:34 hh"},
{(const void*)f4259, "tokyo.js:34 near13"}, {(const void*)w4259, "tokyo.js:34 near13"},
{(const void*)w4305, "wetland.js:16 function"},
{(const void*)f4321, "skin.js:15 split3"},
{(const void*)f4375, "solid.js:16 outline"},
{(const void*)w4401, "solid.js:37 function"},
{(const void*)f4479, "solid.js:82 on13"},
{(const void*)f4526, "solid.js:133 quad2"},
{(const void*)f4535, "solid.js:142 up6"},
{(const void*)f4589, "traffic.js:336 tail2"},
{(const void*)w4671, "rear.js:27 function"},
{(const void*)f4706, "scene.js:113 rolled"},
{(const void*)f4857, "builder.js:14 knows"},
{(const void*)w4923, "builder.js:135 function"},
{(const void*)w5041, "career.js:421 function"},
{(const void*)f5091, "career.js:707 enter"},
{(const void*)f5111, "career.js:739 drawThem"},
{(const void*)w5196, "career.js:926 function"},
{(const void*)w5228, "shopcal.js:15 function"},
{(const void*)w5238, "shopyard.js:26 function"},
{(const void*)w5257, "shoprudy.js:33 function"},
{(const void*)w5335, "shopunder.js:28 function"},
{(const void*)w5339, "shopunder.js:33 function"},
{(const void*)w5356, "shopunder.js:49 view"},
{(const void*)w5381, "shopollie.js:67 function"},
{(const void*)w5463, "shopdrive.js:42 function"},
{(const void*)w5508, "shophome.js:57 function"},
{(const void*)w5512, "shophome.js:61 function"},
{(const void*)f5540, "shophome.js:106 idle3"}, {(const void*)w5540, "shophome.js:106 idle3"},
{(const void*)w5698, "shopshed.js:269 at"},
{(const void*)f5736, "shoppaint.js:10 passes"},
{(const void*)f5749, "shoppaint.js:43 scene3"}, {(const void*)w5749, "shoppaint.js:43 scene3"},
{(const void*)f5801, "shopacts.js:63 engineOut"}, {(const void*)w5801, "shopacts.js:63 engineOut"},
{(const void*)w5817, "shopacts.js:91 function"},
{(const void*)w5902, "shopdeal.js:84 function"},
{(const void*)w5949, "shopbig.js:39 at"},
{(const void*)w6001, "storyart.js:152 function"},
{(const void*)w6002, "storyart.js:152 live"},
{(const void*)w6093, "main.js:636 send"},
{(const void*)w6112, "clocks.js:1 chief"},
{(const void*)w6155, "draw.js:83 evened"},
{(const void*)w6330, "dials2.js:186 max"},
{(const void*)w6576, "dials.js:256 back"},
{(const void*)w6590, "dials.js:289 live"},
{(const void*)w6646, "dials.js:398 back"},
{(const void*)w6706, "dials.js:458 pos"},
{(const void*)w6728, "dials.js:527 dim12"},
{(const void*)w6776, "clocks.js:36 tx"},
{(const void*)w7018, "shelter.js:16 function"},
{(const void*)w7154, "germanyview.js:6 function"},
{(const void*)f7169, "germanyview.js:77 wAt"},
{(const void*)w7176, "germanyview.js:86 function"},
{(const void*)w7220, "germanchurches.js:36 draw"},
{(const void*)w7224, "germanchurches.js:54 paintChurch"},
{(const void*)f7311, "alpsview.js:47 H6"}, {(const void*)w7311, "alpsview.js:47 H6"},
{(const void*)f7402, "germanysights.js:6 side7"},
{(const void*)w7462, "germanysights.js:126 tollcastle"},
{(const void*)w7586, "germanyregions.js:38 species"},
{(const void*)w7738, "roadhorn.js:7 function"},
{(const void*)w7910, "roadroom.js:65 claim"},
{(const void*)w8023, "traffic.js:173 free"},
{(const void*)w8180, "fauna.js:99 bend"},
{(const void*)w8214, "wildkin.js:139 iguana"},
{(const void*)w8233, "roadside.js:14 railOff"},
{(const void*)w8257, "roadside.js:64 kerb"},
{(const void*)w8386, "roadstop.js:131 function"},
{(const void*)w8443, "stationlocal.js:29 oddPet"},
{(const void*)g8484, "stationplays.js:68 function"}, {(const void*)w8484, "stationplays.js:68 function"},
{(const void*)g8497, "stationplays.js:79 function"}, {(const void*)w8497, "stationplays.js:79 function"},
{(const void*)g8503, "stationplays.js:83 function"}, {(const void*)w8503, "stationplays.js:83 function"},
{(const void*)w8644, "stationlife.js:105 leave"},
{(const void*)w8658, "stationlife.js:124 function"},
{(const void*)w8798, "stationlife.js:262 crate"},
{(const void*)w8822, "stationlife.js:266 tent"},
{(const void*)w8834, "roadsky.js:51 draw"},
{(const void*)f8862, "roadherd.js:22 h4"},
{(const void*)w9061, "shopthings.js:1 gearbox"},
{(const void*)w9136, "roadage.js:85 function"},
{(const void*)w9185, "roadage.js:150 function"},
{(const void*)w9199, "cloudpaint.js:11 cells"},
{(const void*)w9392, "wild.js:103 r"},
{(const void*)w9430, "weatherview.js:42 rainAt"},
{(const void*)f9444, "weatherview.js:77 track3"},
{(const void*)w9501, "shopthings.js:28 function"},
{(const void*)w9512, "shopthings.js:38 clip"},
{(const void*)w9555, "shopthings.js:114 wallfan"},
{(const void*)w9724, "light.js:194 swing"},
{(const void*)w9760, "roadview.js:93 scale"},
{(const void*)w9909, "alpsvillage.js:67 coaster"},
{(const void*)w10107, "nevadaview.js:21 flick"},
{(const void*)w10145, "nevadaview.js:159 function"},
{(const void*)f10152, "nevadaview.js:176 wood4"},
{(const void*)w10209, "nevadaview.js:272 function"},
{(const void*)w10447, "nevadasights.js:81 function"},
{(const void*)w10517, "nevadasights.js:161 farmhouse"},
{(const void*)w10540, "nevadalittles.js:21 table5"},
{(const void*)w10564, "nevadalittles.js:55 guitar"},
{(const void*)w10673, "nevadalittles.js:189 roadcrew"},
{(const void*)w10747, "nevada.js:22 snow"},
{(const void*)w10816, "africaplants.js:32 karoobush"},
{(const void*)f10865, "africalittles.js:39 r"},
{(const void*)w10898, "africalittles.js:63 busstop"},
{(const void*)w10932, "africalittles.js:94 whalebones"},
{(const void*)w11064, "stalls.js:24 streetAll"},
{(const void*)w11138, "asiaview.js:7 P26"},
{(const void*)w11171, "asiaview.js:45 bamboo"},
{(const void*)w11233, "asiaview.js:276 fleet"},
{(const void*)w11328, "asiaplaces.js:83 bougain"},
{(const void*)w11341, "asiaplaces.js:164 function"},
{(const void*)w11398, "asiaplaces.js:223 lanternshop"},
{(const void*)w11441, "africaplaces.js:28 flats"},
{(const void*)w11446, "africaplaces.js:94 function"},
{(const void*)w11541, "africaplaces.js:231 function"},
{(const void*)w11551, "africa.js:9 day11"},
{(const void*)w11559, "africa.js:14 function"},
{(const void*)w11601, "africa.js:137 species"},
{(const void*)w11642, "asiabazaar.js:28 function"},
{(const void*)w11938, "floridaplaces.js:16 grid"},
{(const void*)w12192, "florida.js:93 species"},
{(const void*)w12216, "moonlock.js:24 ends3"},
{(const void*)w12239, "moonplace.js:30 roofOver"},
{(const void*)f12246, "moonplace.js:42 out10"},
{(const void*)w12342, "moontown.js:59 pong"},
{(const void*)w12421, "mooncity.js:16 may"},
{(const void*)w12619, "dreamview.js:109 solar"},
{(const void*)w12669, "dream.js:6 S12"},
{(const void*)f12788, "japantokyo.js:32 r"},
{(const void*)w12794, "japantokyo.js:87 mirror6"},
{(const void*)w12804, "japantokyo.js:154 rail"},
{(const void*)w12900, "japanplaces.js:64 squidboats"},
{(const void*)w13009, "japanlittles.js:90 yukatas"},
{(const void*)w13013, "japanlittles.js:92 policebox"},
{(const void*)w13026, "japanlittles.js:107 jogger"},
{(const void*)w13039, "japanlittles.js:120 squiddry"},
{(const void*)w13048, "japanlittles.js:130 deers"},
{(const void*)w13135, "japan.js:80 species"},
{(const void*)w13160, "stamps.js:5 sheet"},
{(const void*)w13235, "rails.js:25 build"},
{(const void*)w13369, "sites.js:128 straw"},
{(const void*)w13436, "sites.js:230 function"},
{(const void*)w13577, "moon.js:74 function"},
{(const void*)f13604, "moon.js:98 grow3"},
{(const void*)w13659, "moon.js:144 street"},
{(const void*)w13740, "moon.js:174 function"},
{(const void*)w13849, "meet.js:1 boards"},
{(const void*)w13882, "loose.js:26 blow"},
{(const void*)w13988, "scene.js:99 function"},
{(const void*)w14184, "scene.js:279 stand"},
{(const void*)w14262, "pen.js:14 mix10"},
{(const void*)w14490, "traffic.js:348 LOG"},
{(const void*)w14515, "traffic.js:402 lamps"},
{(const void*)w14522, "traffic.js:414 first"},
{(const void*)w14629, "traffic.js:601 nose"},
{(const void*)w14677, "traffic.js:661 first"},
{(const void*)w14819, "young.js:67 rear"},
{(const void*)w14990, "icons.js:157 bonnet"},
{(const void*)w15023, "icons.js:543 front"},
{(const void*)w15109, "cars2.js:86 rear"},
{(const void*)w15142, "cars2.js:411 front"},
{(const void*)w15220, "hoods.js:74 draw"},
{(const void*)w15255, "ends.js:5 COLOUR"},
{(const void*)w15277, "out.js:21 function"},
{(const void*)w15283, "out.js:28 rod"},
{(const void*)w15286, "out.js:29 function"},
{(const void*)w15360, "mirror.js:24 end"},
{(const void*)w15405, "moonview.js:5 function"},
{(const void*)f15411, "moonview.js:11 P14"},
{(const void*)w15488, "others.js:16 keyOf"},
{(const void*)w15615, "view.js:80 function"},
{(const void*)w15622, "view.js:90 function"},
{(const void*)w15724, "street.js:29 door"},
{(const void*)w15766, "icons.js:60 door"},
{(const void*)w15877, "scene.js:15 clamp18"},
{(const void*)w15944, "scene.js:252 call2"},
{(const void*)w16088, "crash.js:63 over_"},
{(const void*)w16148, "ride.js:65 paint"},
{(const void*)w16199, "carbook.js:15 has6"},
{(const void*)w16219, "profile.js:3 all4"},
{(const void*)w16239, "profile.js:18 function"},
{(const void*)w16280, "garage.js:66 function"},
{(const void*)w16290, "garage.js:79 save"},
{(const void*)w16321, "crowd.js:57 awake"},
{(const void*)w16539, "surroundlife.js:132 function"},
{(const void*)w16566, "surroundlife.js:161 function"},
{(const void*)w16596, "surroundlife.js:193 function"},
{(const void*)w16601, "surroundlife.js:197 function"},
{(const void*)w16822, "surround.js:222 function"},
{(const void*)w16915, "station.js:127 function"},
{(const void*)w17096, "announcer.js:104 function"},
{(const void*)w17150, "stage.js:75 function"},
{(const void*)w17222, "venue.js:54 list"},
{(const void*)w17250, "venue.js:107 function"},
{(const void*)w17323, "roaddock.js:19 constructor"},
{(const void*)f17406, "tour.js:85 go4"},
{(const void*)w17441, "tour.js:184 function"},
{(const void*)f17453, "tour.js:199 draw4"},
{(const void*)w17474, "tour.js:233 function"},
{(const void*)w17551, "builder.js:10 eveningsOf"},
{(const void*)w17715, "story.js:312 with"},
{(const void*)w17727, "story.js:333 then"},
{(const void*)w17776, "story.js:418 set"},
{(const void*)w17822, "story.js:505 night9"},
{(const void*)w17823, "story.js:507 function"},
{(const void*)w17877, "career.js:119 jobOf"},
{(const void*)w17884, "career.js:170 cap3"},
{(const void*)w17945, "career.js:287 function"},
{(const void*)w18034, "career.js:489 title"},
{(const void*)w18062, "career.js:496 text"},
{(const void*)w18100, "career.js:544 need2"},
{(const void*)w18246, "career.js:824 roundPay"},
{(const void*)w18253, "career.js:895 renamed"},
{(const void*)w18355, "career.js:1016 function"},
{(const void*)w18371, "career.js:1021 function"},
{(const void*)w18568, "shopcar.js:35 function"},
{(const void*)w18646, "shopollie.js:1 lift"},
{(const void*)w18711, "shopollie.js:87 function"},
{(const void*)w18719, "shopollie.js:102 function"},
{(const void*)w18769, "shopollie.js:151 handchain"},
{(const void*)w18777, "shopollie.js:178 function"},
{(const void*)w18823, "shopollie.js:192 function"},
{(const void*)w18879, "shopdrive.js:60 function"},
{(const void*)w18910, "shophome.js:8 homeOf"},
{(const void*)w18948, "shophome.js:81 function"},
{(const void*)w19093, "shopshed.js:75 tyres"},
{(const void*)w19105, "shopshed.js:94 loader"},
{(const void*)w19181, "shoppaint.js:23 function"},
{(const void*)w19202, "shopacts.js:170 gearbox"},
{(const void*)w19251, "shoplife.js:28 function"},
{(const void*)w19551, "shopview.js:34 function"},
{(const void*)w19597, "shopdeal.js:54 function"},
{(const void*)w19647, "shopbig.js:62 late"},
{(const void*)w19841, "firstevening.js:131 function"},
{(const void*)w19858, "firstevening.js:161 lay"},
{(const void*)f19873, "firstevening.js:175 n0"},
{(const void*)w19877, "firstevening.js:176 function"},
{(const void*)w19899, "firstevening.js:189 function"},
{(const void*)w19950, "tin.js:99 function"},
{(const void*)w19992, "lastweek.js:65 function"},
{(const void*)w20094, "weekcard.js:111 function"},
{(const void*)w20319, "storyart.js:84 FLAT2"},
{(const void*)w20323, "storyart.js:86 magnet"},
{(const void*)w20334, "storyart.js:91 function"},
{(const void*)w20377, "storyart.js:111 chalk"},
{(const void*)w20391, "storyart.js:119 over"},
{(const void*)w20469, "storyart.js:161 ruled"},
{(const void*)w20476, "storyart.js:166 helmet2"},
{(const void*)w20479, "storyart.js:167 function"},
{(const void*)w20660, "storyart.js:246 function"},
{(const void*)w20694, "storyview.js:49 scene"},
{(const void*)w20724, "careerview.js:69 function"},
{(const void*)w20737, "careerview.js:75 open"},
{(const void*)w20792, "careerview.js:152 row"},
{(const void*)w20807, "careerview.js:171 function"},
{(const void*)w20830, "careerview.js:193 function"},
{(const void*)w20918, "storyvoice.js:21 once"},
{(const void*)w21014, "main.js:251 starts"},
{(const void*)w21019, "main.js:256 function"},
{(const void*)w21069, "main.js:290 noBack"},
{(const void*)w21158, "main.js:367 function"},
{(const void*)w21298, "main.js:481 function"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
