#include "game.hpp"
// function 9366
Value w40(const Call& c) { (void)c;   const Value K_7301 = c.fn->held_()[0]; const Value w_7304 = c.fn->held_()[1]; const Value q2_7306 = c.fn->held_()[2];  Value p_7307 = c[0]; 
return listed({get(p_7307, NM(108), SITE(304)), Value(function(w41, "", 0, {K_7301, p_7307, w_7304, q2_7306}, 2))});
}
// function 10110
Value w97(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_7700 = num(c.fn->held_()[0]); Box* y02_7612 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_7608 = c.fn->held_()[2];  Value p_7708 = c[0]; 
return (truthy(({ Value t956 = element(p_7708, 0.0); f89(t956, element(p_7708, 1.0), y02_7612, leafy_7608); })) ? p_7708 : listed({({ const Value t954[] = {element(p_7708, 0.0), Value(mid5_7700), Value(0.12)}; call(G.mix3_223, undefined, t954, uint32_t(3)); }), Value(({ Value t955 = y02_7612->v; Jmax(num(t955), num(element(p_7708, 1.0))); }))}));
}
// function 10131
Value w99(const Call& c) { (void)c;     Value p_7731 = c[0]; Value i_7732 = c[1]; 
return listed({element(p_7731, 0.0), add(element(p_7731, 1.0), Value(0.004))});
}
// X 10417
Value f127(Value a2_7940, Value x_7928, Box* ox_7938, double m3_7926, Value dir_7927) { 
return add(x_7928, Value(((num(add(a2_7940, ox_7938->v)) * m3_7926) * num(dir_7927))));
}
Value w127(const Call& c) { (void)c; const Value x_7928 = c.fn->held_()[0]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_7926 = num(c.fn->held_()[2]); const Value dir_7927 = c.fn->held_()[3]; return Value(f127(c[0], x_7928, ox_7938, m3_7926, dir_7927)); }
// disc 10465
Value w136(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7921 = c.fn->held_()[0]; const Value X_7932 = c.fn->held_()[1]; const Value Y_7933 = c.fn->held_()[2]; const double m3_7926 = num(c.fn->held_()[3]); const Value col_7937 = c.fn->held_()[4]; const bool edge5_7935 = truthy(c.fn->held_()[5]); const Value ink_7930 = c.fn->held_()[6]; const double w0_7934 = num(c.fn->held_()[7]); const Value x_7928 = c.fn->held_()[8]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7927 = c.fn->held_()[10]; const double y_7929 = num(c.fn->held_()[11]); const Value mat5_7931 = c.fn->held_()[12];  Value a2_7970 = c[0]; Value b_7971 = c[1]; Value r_7972 = c[2]; Value q2_7973 = c[3]; Value t1222 = c[4]; if (t1222.undef()) t1222 = Value(true); Value s2_7974 = t1222; 
(void)({ const Value t1223 = c2_7921; invoke(t1223, NM(159), SITE(813), nullptr, uint32_t(0)); });
(void)({ const Value t1224 = c2_7921; ({ const Value t1225[] = {f127(a2_7970, x_7928, ox_7938, m3_7926, dir_7927), Value(f128(b_7971, y_7929, m3_7926)), Value(Jmax(0.6, (num(r_7972) * m3_7926))), Value(0.0), Value(G.TAU7_392)}; invoke(t1224, NM(175), SITE(814), t1225, uint32_t(5)); }); });
if (truthy(q2_7973)) {
{
(void)({ const Value t1226 = f129(q2_7973, mat5_7931); set(c2_7921, NM(25), t1226, SITE(815)); t1226; });
(void)({ const Value t1227 = c2_7921; invoke(t1227, NM(161), SITE(816), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1228 = s2_7974; !truthy(t1228) ? t1228 : Value((edge5_7935 || !truthy(q2_7973))); }))) {
{
(void)({ const Value t1229 = ink_7930; set(c2_7921, NM(158), t1229, SITE(817)); t1229; });
(void)({ const double t1230 = w0_7934; set(c2_7921, NM(162), Value(t1230), SITE(818)); t1230; });
(void)({ const Value t1231 = c2_7921; invoke(t1231, NM(163), SITE(819), nullptr, uint32_t(0)); });
}
}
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
// fronts 14953
Value f250(Value K_9005) { Globals& G = *now_; 
const Value t3400 = K_9005; needObject(t3400); Value c2_9006 = get(t3400, NM(128), SITE(2167)); Value world_9007 = get(t3400, NM(119), SITE(2168)); Value items_9008 = get(t3400, NM(197), SITE(2169)); Value s2_9009 = get(t3400, NM(77), SITE(2170)); Value f3_9010 = get(t3400, NM(181), SITE(2171)); Value dz_9011 = get(t3400, NM(285), SITE(2172)); double z_9012 = 60.0; double m3_9013 = (num(f3_9010) / num(add(Value(z_9012), dz_9011))); double G16_9014 = 15.5; double a2_9015 = std::floor((((num(s2_9009) - ((num(s2_9009) - num(get(K_9005, NM(117), SITE(2173)))) * 1.3)) - 30.0) / G16_9014)); double b_9016 = std::ceil((num(add(s2_9009, Value(((num(get(K_9005, NM(118), SITE(2174))) - num(s2_9009)) * 1.3)))) / G16_9014));
{ Box* i_9017 = box(Value(a2_9015));
for (bool t3401 = false;; t3401 = true) { if (t3401) { i_9017 = box(i_9017->v); (i_9017->v = Value((num(i_9017->v) + 1.0)));
 } if (!less(i_9017->v, Value(b_9016), 2)) break;
{
double X_9018 = (num(i_9017->v) * G16_9014); Value t_9020 = ({ const Value t3402[] = {K_9005, Value(X_9018)}; call(G.homeAt_310, undefined, t3402, uint32_t(2)); });
if ((!truthy(t_9020) || !truthy(({ const Value t3403 = K_9005; ({ const Value t3404[] = {Value((X_9018 + 7.0)), Value(22.0)}; invoke(t3403, NM(305), SITE(2175), t3404, uint32_t(2)); }); })))) {
continue;
}
Value x_9021 = ({ const Value t3405 = K_9005; ({ const Value t3406[] = {Value(X_9018), Value(z_9012)}; invoke(t3405, NM(296), SITE(2176), t3406, uint32_t(2)); }); }); Value y_9022 = add(({ const Value t3407 = K_9005; ({ const Value t3408[] = {({ const Value t3409 = world_9007; ({ const Value t3410[] = {Value((X_9018 + 6.0))}; invoke(t3409, NM(40), SITE(2177), t3410, uint32_t(1)); }); }), Value(z_9012)}; invoke(t3407, NM(297), SITE(2178), t3408, uint32_t(2)); }); }), Value(2.0));
if ((less(x_9021, add(get(K_9005, NM(300), SITE(2179)), Value(10.0)), 1) || less(x_9021, Value((num(get(get(K_9005, NM(82), SITE(2180)), NM(7), SITE(2181))) - (24.0 * m3_9013))), 0))) {
continue;
}
double mid5_9023 = Jround(((num(({ Value t3411 = get(t_9020, NM(77), SITE(2182)); add(t3411, get(t_9020, NM(75), SITE(2183))); })) / 2.0) / G16_9014));
if (((equal(i_9017->v, Value(mid5_9023)) || equal(i_9017->v, Value((mid5_9023 + 1.0)))) || less(f251(0.0, world_9007, i_9017), Value(0.12), 0))) {
continue;
}
bool inn_9024 = less(f251(1.0, world_9007, i_9017), Value(0.16), 0); double w_9025 = (inn_9024 ? 14.4 : (9.0 + (5.0 * num(f251(2.0, world_9007, i_9017))))); double fl_9026 = (inn_9024 ? 2.0 : (1.0 + (less(f251(3.0, world_9007, i_9017), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f231(K_9005, x_9021, y_9022, Value(m3_9013), made(SHAPE(31), {Value(w_9025), Value(fl_9026), ({ Value t3412 = get(world_9007, NM(106), SITE(2184)); add(t3412, Value((num(i_9017->v) * 13.0))); }), Value(less(f251(4.0, world_9007, i_9017), Value(0.62), 0)), Value((inn_9024 || less(f251(5.0, world_9007, i_9017), Value(0.25), 0)))}));
if ((inn_9024 || less(f251(5.0, world_9007, i_9017), Value(0.25), 0))) {
{
double j_9028 = Jmod((Jmod(num(i_9017->v), 6.0) + 6.0), 6.0); double half5_9029 = (less(f251(6.0, world_9007, i_9017), Value(0.5), 0) ? 6.0 : 0.0); Value n3_9030 = (inn_9024 ? element(listed({TX(125), TX(126), TX(127), TX(128), TX(129), TX(130), TX(131), TX(132), TX(133), TX(134), TX(135), TX(136)}), (j_9028 + half5_9029)) : element(listed({TX(137), TX(138), TX(139), TX(140), TX(141), TX(142), TX(143), TX(144), TX(145), TX(146), TX(147), TX(148)}), (j_9028 + half5_9029)));
(void)({ const Value t3415 = ({ const Value t3413 = K_9005; ({ const Value t3414[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_9013)))), Value(700.0)}; invoke(t3413, NM(283), SITE(2185), t3414, uint32_t(2)); }); }); set(c2_9006, NM(24), t3415, SITE(2186)); t3415; });
Value W8_9031 = add(get(({ const Value t3416 = c2_9006; ({ const Value t3417[] = {n3_9030}; invoke(t3416, NM(26), SITE(2187), t3417, uint32_t(1)); }); }), NM(27), SITE(2188)), Value(6.0)); double h4_9032 = (1.25 * m3_9013);
(void)({ const Value t3422 = ({ const Value t3418 = K_9005; ({ const Value t3419[] = {({ const Value t3420 = get(K_9005, NM(171), SITE(2189)); ({ const Value t3421[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t3420, NM(267), SITE(2190), t3421, uint32_t(1)); }); })}; invoke(t3418, NM(233), SITE(2191), t3419, uint32_t(1)); }); }); set(c2_9006, NM(25), t3422, SITE(2192)); t3422; });
(void)({ const Value t3423 = c2_9006; ({ const Value t3424[] = {Value(({ Value t3425 = add(x_9021, Value(((w_9025 / 2.0) * m3_9013))); (num(t3425) - (num(W8_9031) / 2.0)); })), Value((num(y_9022) - (3.4 * m3_9013))), W8_9031, Value(h4_9032)}; invoke(t3423, NM(44), SITE(2193), t3424, uint32_t(4)); }); });
(void)({ const Value t3429 = ({ const Value t3426 = K_9005; ({ const Value t3427[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t3428 = (0.55 + (0.4 * num(get(get(K_9005, NM(171), SITE(2194)), NM(263), SITE(2195))))); (t3428 + (0.3 * num(get(get(K_9005, NM(171), SITE(2196)), NM(203), SITE(2197))))); }))}; invoke(t3426, NM(233), SITE(2198), t3427, uint32_t(2)); }); }); set(c2_9006, NM(25), t3429, SITE(2199)); t3429; });
(void)({ const Value t3430 = TX(11); set(c2_9006, NM(28), t3430, SITE(2200)); t3430; });
(void)({ const Value t3431 = c2_9006; ({ const Value t3432[] = {n3_9030, add(x_9021, Value(((w_9025 / 2.0) * m3_9013))), Value((num(y_9022) - (2.42 * m3_9013)))}; invoke(t3431, NM(29), SITE(2201), t3432, uint32_t(3)); }); });
(void)({ const Value t3433 = TX(12); set(c2_9006, NM(28), t3433, SITE(2202)); t3433; });
}
}
if (((less(get(get(K_9005, NM(171), SITE(2203)), NM(203), SITE(2204)), Value(0.01), 1) && less(get(K_9005, NM(332), SITE(2205)), Value(0.5), 1)) && less(f251(7.0, world_9007, i_9017), Value(0.6), 0))) {
{
{ double e_9033 = 0.0;
for (; (e_9033 <= 12.0); (e_9033 = (e_9033 + 1.0))) {
{
(void)({ const Value t3439 = ({ const Value t3435 = K_9005; ({ const Value t3436[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t3437 = get(K_9005, NM(171), SITE(2206)); ({ const Value t3438[] = {f251(22.0, world_9007, i_9017), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t3437, NM(101), SITE(2207), t3438, uint32_t(4)); }); }))))}; invoke(t3435, NM(233), SITE(2208), t3436, uint32_t(2)); }); }); set(c2_9006, NM(25), t3439, SITE(2209)); t3439; });
(void)({ const Value t3440 = c2_9006; ({ const Value t3441[] = {add(x_9021, Value((((w_9025 * m3_9013) * e_9033) / 12.0))), Value((num(y_9022) - ((3.1 + (0.3 * std::sin((e_9033 * 1.05)))) * m3_9013))), Value(1.3), Value(1.3)}; invoke(t3440, NM(44), SITE(2210), t3441, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w250(const Call& c) { (void)c;  return Value(f250(c[0])); }
// function 19413
Value w354(const Call& c) { (void)c;     Value a2_9765 = c[0]; Value b_9766 = c[1]; 
return Value((num(a2_9765) - num(b_9766)));
}
// mirror3 19888
Value f459(Value c2_10191, Value k_10192, Value T4_10193, Value body3_10194, double w_10195, bool cab3_10196) { Globals& G = *now_; 
Value q2_10197 = (cab3_10196 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_704, k_10192));
if (!truthy(q2_10197)) {
return undefined;
}
const Value t5550 = listOf(q2_10197); Value x_10198 = element(t5550, 0.0); Value y_10199 = element(t5550, 1.0); Value t5551 = element(t5550, 2.0); if (t5551.undef()) t5551 = Value(0.0); Value big3_10200 = t5551;
(void)({ const Value t5553 = (truthy(big3_10200) ? ({ const Value t5552[] = {TX(232)}; call(T4_10193, undefined, t5552, uint32_t(1)); }) : body3_10194); set(c2_10191, NM(25), t5553, SITE(3558)); t5553; });
(void)({ const Value t5555 = ({ const Value t5554[] = {TX(233)}; call(T4_10193, undefined, t5554, uint32_t(1)); }); set(c2_10191, NM(158), t5555, SITE(3559)); t5555; });
(void)({ const double t5556 = (w_10195 * 0.8); set(c2_10191, NM(162), Value(t5556), SITE(3560)); t5556; });
(void)({ const Value t5557 = c2_10191; invoke(t5557, NM(159), SITE(3561), nullptr, uint32_t(0)); });
if (less(big3_10200, Value(1.0), 1)) {
{
(void)({ const Value t5558 = c2_10191; ({ const Value t5559[] = {Value((num(x_10198) - 0.04)), y_10199, Value(0.16), Value(0.5)}; invoke(t5558, NM(214), SITE(3562), t5559, uint32_t(4)); }); });
(void)({ const Value t5560 = c2_10191; ({ const Value t5561[] = {x_10198, add(y_10199, Value(0.56))}; invoke(t5560, NM(166), SITE(3563), t5561, uint32_t(2)); }); });
(void)({ const Value t5562 = c2_10191; ({ const Value t5563[] = {Value((num(x_10198) - 0.22)), add(y_10199, Value(0.6))}; invoke(t5562, NM(165), SITE(3564), t5563, uint32_t(2)); }); });
}
} else {
if (truthy(big3_10200)) {
(void)({ const Value t5564 = c2_10191; ({ const Value t5565[] = {Value((num(x_10198) - 0.1)), y_10199, Value(0.17), Value(0.3)}; invoke(t5564, NM(214), SITE(3565), t5565, uint32_t(4)); }); });
} else {
(void)({ const Value t5566 = c2_10191; ({ const Value t5567[] = {Value((num(x_10198) - 0.02)), add(y_10199, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU12_685)}; invoke(t5566, NM(160), SITE(3566), t5567, uint32_t(7)); }); });
}
}
(void)({ const Value t5568 = c2_10191; invoke(t5568, NM(161), SITE(3567), nullptr, uint32_t(0)); });
(void)({ const Value t5569 = c2_10191; invoke(t5569, NM(163), SITE(3568), nullptr, uint32_t(0)); });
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
// s2 28343
Value f725(double off3_11784, double S37_11785, bool go4_11759, double f3_11775, double ph_11760) { Globals& G = *now_; 
if (!go4_11759) {
return listed({Value((truthy(f3_11775) ? 0.025 : 0.0)), Value(0.0)});
}
double p_11786 = Jmod((ph_11760 + off3_11784), 1.0);
return ((p_11786 < 0.62) ? listed({Value((S37_11785 * (1.0 - ((2.0 * p_11786) / 0.62)))), Value(0.0)}) : listed({Value((S37_11785 * ((-1.0) + ((2.0 * (p_11786 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t11166[] = {Value((((p_11786 - 0.62) / 0.38) * num(G.PI5_925)))}; call(G.sin4_920, undefined, t11166, uint32_t(1)); }))))}));
}
// hits 29372
bool f755(Value p_12052, Value q2_12053, Value m3_12054, Value n3_12055) { Globals& G = *now_; if (missing(m3_12054)) m3_12054 = Value(0.0); if (missing(n3_12055)) n3_12055 = m3_12054; 
double X_12056 = ({ Value t11896 = get(q2_12053, NM(7), SITE(7631)); (num(t11896) - num(get(p_12052, NM(7), SITE(7632)))); }); double Y_12057 = ({ Value t11897 = get(q2_12053, NM(8), SITE(7633)); (num(t11897) - num(get(p_12052, NM(8), SITE(7634)))); }); Value a2_12058 = add(get(p_12052, NM(95), SITE(7635)), n3_12055); Value b_12059 = add(get(p_12052, NM(96), SITE(7636)), m3_12054);
if ((((X_12056 * X_12056) + (Y_12057 * Y_12057)) > Jpow(num(({ Value t11899 = ({ Value t11898 = add(a2_12058, b_12059); add(t11898, get(q2_12053, NM(95), SITE(7637))); }); add(t11899, get(q2_12053, NM(96), SITE(7638))); })), 2.0))) {
return false;
}
Value C5_12060 = ({ const Value t11900[] = {Value(({ double t11903 = ({ Value t11901 = get(p_12052, NM(128), SITE(7639)); (num(t11901) * num(get(q2_12053, NM(128), SITE(7640)))); }); (t11903 + ({ Value t11902 = get(p_12052, NM(77), SITE(7641)); (num(t11902) * num(get(q2_12053, NM(77), SITE(7642)))); })); }))}; call(G.abs4_994, undefined, t11900, uint32_t(1)); }); Value S37_12061 = ({ const Value t11904[] = {Value(({ double t11907 = ({ Value t11905 = get(p_12052, NM(128), SITE(7643)); (num(t11905) * num(get(q2_12053, NM(77), SITE(7644)))); }); (t11907 - ({ Value t11906 = get(p_12052, NM(77), SITE(7645)); (num(t11906) * num(get(q2_12053, NM(128), SITE(7646)))); })); }))}; call(G.abs4_994, undefined, t11904, uint32_t(1)); });
return (((({ Value t11911 = ({ const Value t11908[] = {Value(({ double t11909 = (X_12056 * num(get(p_12052, NM(128), SITE(7647)))); (t11909 + (Y_12057 * num(get(p_12052, NM(77), SITE(7648))))); }))}; call(G.abs4_994, undefined, t11908, uint32_t(1)); }); less(t11911, ({ Value t11910 = add(a2_12058, Value((num(get(q2_12053, NM(95), SITE(7649))) * num(C5_12060)))); add(t11910, Value((num(get(q2_12053, NM(96), SITE(7650))) * num(S37_12061)))); }), 0); }) && ({ Value t11915 = ({ const Value t11912[] = {Value(({ double t11913 = ((-X_12056) * num(get(p_12052, NM(77), SITE(7651)))); (t11913 + (Y_12057 * num(get(p_12052, NM(128), SITE(7652))))); }))}; call(G.abs4_994, undefined, t11912, uint32_t(1)); }); less(t11915, ({ Value t11914 = add(b_12059, Value((num(get(q2_12053, NM(95), SITE(7653))) * num(S37_12061)))); add(t11914, Value((num(get(q2_12053, NM(96), SITE(7654))) * num(C5_12060)))); }), 0); })) && ({ Value t11920 = ({ const Value t11916[] = {Value(({ double t11917 = (X_12056 * num(get(q2_12053, NM(128), SITE(7655)))); (t11917 + (Y_12057 * num(get(q2_12053, NM(77), SITE(7656))))); }))}; call(G.abs4_994, undefined, t11916, uint32_t(1)); }); less(t11920, ({ Value t11919 = ({ Value t11918 = get(q2_12053, NM(95), SITE(7657)); add(t11918, Value((num(a2_12058) * num(C5_12060)))); }); add(t11919, Value((num(b_12059) * num(S37_12061)))); }), 0); })) && ({ Value t11925 = ({ const Value t11921[] = {Value(({ double t11922 = ((-X_12056) * num(get(q2_12053, NM(77), SITE(7658)))); (t11922 + (Y_12057 * num(get(q2_12053, NM(128), SITE(7659))))); }))}; call(G.abs4_994, undefined, t11921, uint32_t(1)); }); less(t11925, ({ Value t11924 = ({ Value t11923 = get(q2_12053, NM(96), SITE(7660)); add(t11923, Value((num(a2_12058) * num(S37_12061)))); }); add(t11924, Value((num(b_12059) * num(C5_12060)))); }), 0); }));
}
// r 29858
Value w769(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_12159 = c.fn->held_()[0];  Value l_12184 = restArgs(c, 0); 
return ({ Arr* t12552 = array(2); t12552->push(seed2_12159); spread(t12552, l_12184); const Value t12552r = call(G.hash2_1052, undefined, t12552->a, uint32_t(t12552->n)); keep(t12552); t12552r; });
}
// at14 30891
Value f842(Value X_12600, Value z_12601, Value PX_12577, Value PY_12578, Value world_12573) { 
return listed({({ const Value t13214[] = {X_12600, z_12601}; call(PX_12577, undefined, t13214, uint32_t(2)); }), ({ const Value t13215[] = {({ const Value t13216 = world_12573; ({ const Value t13217[] = {X_12600}; invoke(t13216, NM(40), SITE(8508), t13217, uint32_t(1)); }); }), z_12601}; call(PY_12578, undefined, t13215, uint32_t(2)); })});
}
// fill 31079
Value f882(Value list5_12773, Value col_12774, double al_12775, Value c2_12728, Value K_12722, Value X_12736, Value Y_12737, double T4_12733, Value css12_12729) { if (missing(al_12775)) al_12775 = 1.0; 
if ((!truthy(({ Value t13533; t13533 = ({ const Value t13534 = list5_12773; if (t13534.none()) goto L13532; lengthOf(t13534, SITE(8703)); }); L13532: t13533; })) || (al_12775 < 0.02))) {
return undefined;
}
(void)({ const Value t13535 = c2_12728; invoke(t13535, NM(159), SITE(8704), nullptr, uint32_t(0)); });
for (Walk t13536(list5_12773); t13536.next();) { Value q2_12776 = t13536.now();
(void)({ const Value t13537 = K_12722; ({ const Value t13538[] = {c2_12728, q2_12776, X_12736, Y_12737, Value(T4_12733)}; invoke(t13537, NM(278), SITE(8705), t13538, uint32_t(5)); }); });
}
(void)({ const Value t13540 = ({ const Value t13539[] = {col_12774, Value(al_12775)}; call(css12_12729, undefined, t13539, uint32_t(2)); }); set(c2_12728, NM(25), t13540, SITE(8706)); t13540; });
(void)({ const Value t13541 = c2_12728; invoke(t13541, NM(161), SITE(8707), nullptr, uint32_t(0)); });
return undefined;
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
// function 31577
static Sleeper g914(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12900 = c[0]; 
Value a2_12901 = ({ const Value t14215 = S37_12900; ({ const Value t14216[] = {TX(672)}; invoke(t14215, NM(920), SITE(9022), t14216, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14217 = a2_12901; ({ const Value t14218[] = {get(S37_12900, NM(7), SITE(9023)), get(S37_12900, NM(108), SITE(9024))}; invoke(t14217, NM(918), SITE(9025), t14218, uint32_t(2)); }); })});
Value l_12902 = ({ const Value t14219 = S37_12900; ({ const Value t14220[] = {TX(937), get(S37_12900, NM(7), SITE(9026)), Value((num(get(S37_12900, NM(108), SITE(9027))) - 0.02)), made(SHAPE(189), {TX(938)})}; invoke(t14219, NM(927), SITE(9028), t14220, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14221 = a2_12901; ({ const Value t14222[] = {TX(766), Value(2.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t14221, NM(922), SITE(9029), t14222, uint32_t(3)); }); })});
Value t_12903 = ({ const Value t14223 = S37_12900; ({ const Value t14224[] = {TX(939), add(get(S37_12900, NM(7), SITE(9030)), Value(0.3)), Value((num(get(S37_12900, NM(108), SITE(9031))) - 0.06)), made(SHAPE(190), {TX(940), Value(0.8), Value(0.28)})}; invoke(t14223, NM(927), SITE(9032), t14224, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14225 = a2_12901; ({ const Value t14226[] = {TX(816), Value(1.6)}; invoke(t14225, NM(922), SITE(9033), t14226, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14227 = a2_12901; ({ const Value t14228[] = {Value((num(element(get(S37_12900, NM(322), SITE(9034)), 0.0)) - 1.0)), get(S37_12900, NM(108), SITE(9035))}; invoke(t14227, NM(918), SITE(9036), t14228, uint32_t(2)); }); })});
Value b_12904 = ({ const Value t14229 = S37_12900; ({ const Value t14230[] = {TX(671), TX(9)}; invoke(t14229, NM(920), SITE(9037), t14230, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14231 = b_12904; ({ const Value t14232[] = {add(get(S37_12900, NM(7), SITE(9038)), Value(1.0)), get(S37_12900, NM(108), SITE(9039))}; invoke(t14231, NM(918), SITE(9040), t14232, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14233 = b_12904; ({ const Value t14234[] = {TX(470), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t14233, NM(922), SITE(9041), t14234, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14235 = b_12904; ({ const Value t14236[] = {TX(941), Value(3.0)}; invoke(t14235, NM(922), SITE(9042), t14236, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14237 = a2_12901; ({ const Value t14238[] = {Value((num(get(S37_12900, NM(7), SITE(9043))) - 1.2)), get(S37_12900, NM(108), SITE(9044))}; invoke(t14237, NM(918), SITE(9045), t14238, uint32_t(2)); }); })});
(void)({ const double t14239 = 1.0; set(a2_12901, NM(114), Value(t14239), SITE(9046)); t14239; });
(void)(co_await Each{({ const Value t14240 = S37_12900; ({ const Value t14241[] = {({ const Value t14242 = a2_12901; ({ const Value t14243[] = {TX(923), Value(3.0)}; invoke(t14242, NM(922), SITE(9047), t14243, uint32_t(2)); }); }), ({ const Value t14244 = b_12904; ({ const Value t14245[] = {TX(923), Value(3.0)}; invoke(t14244, NM(922), SITE(9048), t14245, uint32_t(2)); }); })}; invoke(t14240, NM(270), SITE(9049), t14241, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14246 = a2_12901; ({ const Value t14247[] = {TX(470), Value(2.0)}; invoke(t14246, NM(922), SITE(9050), t14247, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14248 = S37_12900; ({ const Value t14249[] = {({ const Value t14250 = b_12904; ({ const Value t14251[] = {Value(1.0)}; invoke(t14250, NM(924), SITE(9051), t14251, uint32_t(1)); }); }), ({ const Value t14252 = a2_12901; ({ const Value t14253[] = {TX(942), Value(12.0)}; invoke(t14252, NM(922), SITE(9052), t14253, uint32_t(2)); }); })}; invoke(t14248, NM(270), SITE(9053), t14249, uint32_t(2)); }); })});
(void)({ const bool t14255 = ({ const bool t14254 = true; set(t_12903, NM(928), Value(t14254), SITE(9054)); t14254; }); set(l_12902, NM(928), Value(t14255), SITE(9055)); t14255; });
(void)(co_await Each{({ const Value t14256 = a2_12901; ({ const Value t14257[] = {Value((-1.0))}; invoke(t14256, NM(924), SITE(9056), t14257, uint32_t(1)); }); })});
co_return undefined;
}
Value w914(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g914(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31733
Value w949(const Call& c) { (void)c;   const Value S37_12965 = c.fn->held_()[0];  Value a2_12973 = c[0]; Value i_12974 = c[1]; 
return ({ const Value t14585 = a2_12973; ({ const Value t14586[] = {add(Value((num(get(S37_12965, NM(7), SITE(9269))) - 1.0)), i_12974), get(S37_12965, NM(108), SITE(9270))}; invoke(t14585, NM(918), SITE(9271), t14586, uint32_t(2)); }); });
}
// function 31947
static Sleeper g984(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13037 = c[0]; 
Value s2_13038 = ({ const Value t15018 = S37_13037; ({ const Value t15019[] = {TX(12), TX(9)}; invoke(t15018, NM(919), SITE(9564), t15019, uint32_t(2)); }); }); Value a2_13039 = ({ const Value t15020 = S37_13037; ({ const Value t15021[] = {TX(718), s2_13038}; invoke(t15020, NM(920), SITE(9565), t15021, uint32_t(2)); }); }); Value b_13040 = ({ const Value t15022 = S37_13037; ({ const Value t15023[] = {TX(1003), get(a2_13039, NM(7), SITE(9566)), Value((num(get(S37_13037, NM(108), SITE(9567))) - 0.02))}; invoke(t15022, NM(927), SITE(9568), t15023, uint32_t(3)); }); }); double d_13041 = (equal(s2_13038, TX(12)) ? 1.0 : (-1.0));
(void)({ const Value t15025 = ({ const Value t15024 = TX(1004); set(a2_13039, NM(458), t15024, SITE(9569)); t15024; }); set(a2_13039, NM(113), t15025, SITE(9570)); t15025; });
(void)({ const double t15026 = 0.12; set(a2_13039, NM(635), Value(t15026), SITE(9571)); t15026; });
(void)({ const Value t15027 = S37_13037; ({ const Value t15028[] = {TX(1004), Value((-20.0)), a2_13039}; invoke(t15027, NM(902), SITE(9572), t15028, uint32_t(3)); }); });
Value roll4_13042 = Value(function(w985, "roll4", 1, {a2_13039, Value(d_13041), S37_13037, b_13040}, 0));
(void)(co_await Each{({ const Value t15029[] = {get(S37_13037, NM(7), SITE(9573))}; call(roll4_13042, undefined, t15029, uint32_t(1)); })});
double t_13043 = 0.0;
Value good_13044 = ({ const Value t15030 = S37_13037; ({ const Value t15031[] = {Value(0.65)}; invoke(t15030, NM(221), SITE(9574), t15031, uint32_t(1)); }); });
while ((t_13043 < 1.0)) {
{
(void)(t_13043 = ({ double t15032 = t_13043; (t15032 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t15033 = a2_13039; const Value t15035 = get(t15033, NM(7), SITE(9575)); const Value t15036 = add(t15035, Value((d_13041 * 0.035))); set(t15033, NM(7), t15036, SITE(9576)); t15036; });
(void)({ const Value t15037 = get(a2_13039, NM(7), SITE(9577)); set(b_13040, NM(7), t15037, SITE(9578)); t15037; });
(void)({ const double t15039 = (0.12 + ({ double t15038 = (2.2 * t_13043); (t15038 * (1.0 - t_13043)); })); set(a2_13039, NM(635), Value(t15039), SITE(9579)); t15039; });
(void)({ const double t15041 = Jmax(0.0, ({ double t15040 = (1.9 * t_13043); (t15040 * (1.0 - t_13043)); })); set(b_13040, NM(635), Value(t15041), SITE(9580)); t15041; });
}
}
(void)({ const double t15042 = 0.0; set(b_13040, NM(635), Value(t15042), SITE(9581)); t15042; });
(void)({ const double t15043 = 0.12; set(a2_13039, NM(635), Value(t15043), SITE(9582)); t15043; });
if (!truthy(good_13044)) {
{
(void)({ const double t15044 = 0.0; set(a2_13039, NM(635), Value(t15044), SITE(9583)); t15044; });
(void)({ const double t15045 = 0.0; set(a2_13039, NM(458), Value(t15045), SITE(9584)); t15045; });
(void)({ const Value t15046 = S37_13037; ({ const Value t15047[] = {TX(967), Value((-14.0)), a2_13039}; invoke(t15046, NM(902), SITE(9585), t15047, uint32_t(3)); }); });
(void)({ const Value t15048 = b_13040; const Value t15050 = get(t15048, NM(7), SITE(9586)); const Value t15051 = add(t15050, Value((d_13041 * 1.5))); set(t15048, NM(7), t15051, SITE(9587)); t15051; });
(void)(co_await Each{({ const Value t15052 = a2_13039; ({ const Value t15053[] = {TX(1005), Value(2.2)}; invoke(t15052, NM(922), SITE(9588), t15053, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15054 = a2_13039; ({ const Value t15055[] = {TX(686), Value(2.0)}; invoke(t15054, NM(922), SITE(9589), t15055, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15056 = a2_13039; ({ const Value t15057[] = {get(b_13040, NM(7), SITE(9590)), get(S37_13037, NM(108), SITE(9591))}; invoke(t15056, NM(918), SITE(9592), t15057, uint32_t(2)); }); })});
(void)({ const double t15058 = 0.12; set(a2_13039, NM(635), Value(t15058), SITE(9593)); t15058; });
(void)({ const Value t15060 = ({ const Value t15059 = TX(1004); set(a2_13039, NM(458), t15059, SITE(9594)); t15059; }); set(a2_13039, NM(113), t15060, SITE(9595)); t15060; });
}
} else {
if (truthy(({ const Value t15061 = S37_13037; ({ const Value t15062[] = {Value(0.4)}; invoke(t15061, NM(221), SITE(9596), t15062, uint32_t(1)); }); }))) {
(void)({ const Value t15063 = S37_13037; ({ const Value t15064[] = {TX(791), Value((-22.0)), a2_13039}; invoke(t15063, NM(902), SITE(9597), t15064, uint32_t(3)); }); });
}
}
(void)({ const Value t15065 = S37_13037; ({ const Value t15066[] = {TX(1004), Value((-20.0)), a2_13039}; invoke(t15065, NM(902), SITE(9598), t15066, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15067[] = {((d_13041 > 0.0) ? add(element(get(S37_13037, NM(322), SITE(9599)), 1.0), Value(2.0)) : Value((num(element(get(S37_13037, NM(322), SITE(9600)), 0.0)) - 2.0)))}; call(roll4_13042, undefined, t15067, uint32_t(1)); })});
co_return undefined;
}
Value w984(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g984(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32400
Value w1063(const Call& c) { (void)c;     Value a2_13199 = c[0]; 
return ({ const Value t16003 = a2_13199; ({ const Value t16004[] = {Value(1.0)}; invoke(t16003, NM(924), SITE(10269), t16004, uint32_t(1)); }); });
}
// function 32704
static Sleeper g1110(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13302 = c[0]; 
const Value t16702 = listOf(({ const Value t16701[] = {S37_13302, Value(function(w1111, "", 2, {}, 2)), Value(2.0)}; call(G.group2_1112, undefined, t16701, uint32_t(3)); })); Value w_13303 = element(t16702, 0.0); Value m3_13304 = element(t16702, 1.0);
(void)(co_await Each{({ const Value t16703 = S37_13302; ({ const Value t16704[] = {({ const Value t16705 = w_13303; ({ const Value t16706[] = {add(get(S37_13302, NM(7), SITE(10685)), Value(0.5)), get(S37_13302, NM(108), SITE(10686))}; invoke(t16705, NM(918), SITE(10687), t16706, uint32_t(2)); }); }), ({ const Value t16707 = m3_13304; ({ const Value t16708[] = {Value((num(get(S37_13302, NM(7), SITE(10688))) - 0.5)), get(S37_13302, NM(108), SITE(10689))}; invoke(t16707, NM(918), SITE(10690), t16708, uint32_t(2)); }); })}; invoke(t16703, NM(270), SITE(10691), t16704, uint32_t(2)); }); })});
(void)({ const double t16709 = (-1.0); set(w_13303, NM(114), Value(t16709), SITE(10692)); t16709; });
(void)({ const double t16710 = 1.0; set(m3_13304, NM(114), Value(t16710), SITE(10693)); t16710; });
(void)(co_await Each{({ const Value t16711 = m3_13304; ({ const Value t16712[] = {TX(988), Value(2.0)}; invoke(t16711, NM(922), SITE(10694), t16712, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16713 = S37_13302; ({ const Value t16714[] = {({ const Value t16715 = m3_13304; ({ const Value t16716[] = {TX(1115), Value(5.0), made(SHAPE(104), {TX(1043)})}; invoke(t16715, NM(922), SITE(10695), t16716, uint32_t(3)); }); }), ({ const Value t16717 = w_13303; ({ const Value t16718[] = {TX(926), Value(5.0)}; invoke(t16717, NM(922), SITE(10696), t16718, uint32_t(2)); }); })}; invoke(t16713, NM(270), SITE(10697), t16714, uint32_t(2)); }); })});
if (truthy(({ const Value t16719 = S37_13302; ({ const Value t16720[] = {Value(0.8)}; invoke(t16719, NM(221), SITE(10698), t16720, uint32_t(1)); }); }))) {
{
(void)({ const Value t16721 = S37_13302; ({ const Value t16722[] = {TX(791), Value((-16.0)), w_13303}; invoke(t16721, NM(902), SITE(10699), t16722, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16723 = S37_13302; ({ const Value t16724[] = {({ const Value t16725 = m3_13304; ({ const Value t16726[] = {TX(791), Value(2.0)}; invoke(t16725, NM(922), SITE(10700), t16726, uint32_t(2)); }); }), ({ const Value t16727 = w_13303; ({ const Value t16728[] = {TX(950), Value(2.0)}; invoke(t16727, NM(922), SITE(10701), t16728, uint32_t(2)); }); })}; invoke(t16723, NM(270), SITE(10702), t16724, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16729 = w_13303; ({ const Value t16730[] = {Value((num(get(S37_13302, NM(7), SITE(10703))) - 0.1)), get(S37_13302, NM(108), SITE(10704)), made(SHAPE(191), {Value(true)})}; invoke(t16729, NM(918), SITE(10705), t16730, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16731 = S37_13302; ({ const Value t16732[] = {({ const Value t16733 = m3_13304; ({ const Value t16734[] = {TX(1116), Value(4.0)}; invoke(t16733, NM(922), SITE(10706), t16734, uint32_t(2)); }); }), ({ const Value t16735 = w_13303; ({ const Value t16736[] = {TX(1116), Value(4.0)}; invoke(t16735, NM(922), SITE(10707), t16736, uint32_t(2)); }); })}; invoke(t16731, NM(270), SITE(10708), t16732, uint32_t(2)); }); })});
(void)({ const Value t16737 = S37_13302; ({ const Value t16738[] = {TX(965), Value((-18.0)), m3_13304}; invoke(t16737, NM(902), SITE(10709), t16738, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16739 = S37_13302; ({ const Value t16740[] = {({ const Value t16741 = w_13303; ({ const Value t16742[] = {Value(1.0)}; invoke(t16741, NM(924), SITE(10710), t16742, uint32_t(1)); }); }), ({ const Value t16743 = m3_13304; ({ const Value t16744[] = {Value(1.0)}; invoke(t16743, NM(924), SITE(10711), t16744, uint32_t(1)); }); })}; invoke(t16739, NM(270), SITE(10712), t16740, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t16745 = w_13303; ({ const Value t16746[] = {TX(792), Value(2.4)}; invoke(t16745, NM(922), SITE(10713), t16746, uint32_t(2)); }); })});
(void)({ const Value t16747 = S37_13302; ({ const Value t16748[] = {({ const Value t16749 = w_13303; ({ const Value t16750[] = {Value(1.0), made(SHAPE(181), {Value(1.9)})}; invoke(t16749, NM(924), SITE(10714), t16750, uint32_t(2)); }); })}; invoke(t16747, NM(317), SITE(10715), t16748, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16751 = m3_13304; ({ const Value t16752[] = {TX(1115), Value(3.0)}; invoke(t16751, NM(922), SITE(10716), t16752, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16753 = m3_13304; ({ const Value t16754[] = {TX(866), Value(0.1)}; invoke(t16753, NM(922), SITE(10717), t16754, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16755 = m3_13304; ({ const Value t16756[] = {TX(1117), Value(4.0)}; invoke(t16755, NM(922), SITE(10718), t16756, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16757 = m3_13304; ({ const Value t16758[] = {TX(686), Value(2.0)}; invoke(t16757, NM(922), SITE(10719), t16758, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16759 = m3_13304; ({ const Value t16760[] = {Value(12.0)}; invoke(t16759, NM(360), SITE(10720), t16760, uint32_t(1)); }); })});
(void)({ const Value t16761 = TX(694); set(m3_13304, NM(57), t16761, SITE(10721)); t16761; });
(void)(co_await Each{({ const Value t16762 = m3_13304; ({ const Value t16763[] = {TX(674), Value(6.0), made(SHAPE(104), {TX(694)})}; invoke(t16762, NM(922), SITE(10722), t16763, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16764 = m3_13304; ({ const Value t16765[] = {Value((-1.0))}; invoke(t16764, NM(924), SITE(10723), t16765, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1110(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1110(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33103
Value w1162(const Call& c) { (void)c;     Value a2_13431 = c[0]; 
return Value(({ const bool t17724 = true; set(a2_13431, NM(952), Value(t17724), SITE(11396)); t17724; }));
}
// function 33714
Value w1219(const Call& c) { (void)c;   const Value S37_13547 = c.fn->held_()[0];  Value m3_13554 = c[0]; Value i_13555 = c[1]; 
(void)({ const Value t18888 = TX(581); set(m3_13554, NM(946), t18888, SITE(12234)); t18888; });
(void)({ const double t18889 = 1.0; set(m3_13554, NM(761), Value(t18889), SITE(12235)); t18889; });
if (less(i_13555, Value(3.0), 0)) {
{
(void)({ const double t18890 = (equal(i_13555, Value(1.0)) ? 2.35 : 1.0); set(m3_13554, NM(635), Value(t18890), SITE(12236)); t18890; });
(void)({ const Value t18891 = get(S37_13547, NM(108), SITE(12237)); set(m3_13554, NM(108), t18891, SITE(12238)); t18891; });
}
}
return undefined;
}
// function 34084
static Sleeper g1262(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13661 = c.fn->held_()[0]; const Value i_13662 = c.fn->held_()[1]; const Value l_13657 = c.fn->held_()[2]; const Value S37_13655 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t19499 = a2_13661; ({ const Value t19500[] = {Value(({ double t19501 = (num(get(G.WC_1085, NM(861), SITE(12600))) - 1.1); (t19501 - (num(i_13662) * 0.75)); })), get(G.Z_1127, NM(341), SITE(12601))}; invoke(t19499, NM(918), SITE(12602), t19500, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_13663 = lengthOf(({ const Value t19503 = l_13657; ({ const Value t19504[] = {Value(function(w1263, "", 1, {a2_13661}, 2))}; invoke(t19503, NM(52), SITE(12603), t19504, uint32_t(1)); }); }), SITE(12604));
if (!truthy(k_13663)) {
break;
}
(void)(co_await Each{({ const Value t19505 = a2_13661; ({ const Value t19506[] = {({ const Value t19507 = S37_13655; ({ const Value t19508[] = {TX(60), TX(708), TX(59), TX(941)}; invoke(t19507, NM(919), SITE(12605), t19508, uint32_t(4)); }); }), ({ const Value t19509 = S37_13655; ({ const Value t19510[] = {Value(2.0), Value(4.0)}; invoke(t19509, NM(115), SITE(12606), t19510, uint32_t(2)); }); })}; invoke(t19505, NM(922), SITE(12607), t19506, uint32_t(2)); }); })});
double to_13664 = (({ double t19511 = (num(get(G.WC_1085, NM(861), SITE(12608))) - 1.1); (t19511 - (num(k_13663) * 0.75)); }) + 0.75);
if (((to_13664 - num(get(a2_13661, NM(7), SITE(12609)))) > 0.3)) {
(void)(co_await Each{({ const Value t19512 = a2_13661; ({ const Value t19513[] = {Value(to_13664), get(G.Z_1127, NM(341), SITE(12610))}; invoke(t19512, NM(918), SITE(12611), t19513, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t19514[] = {S37_13655, a2_13661, ({ const Value t19515 = S37_13655; ({ const Value t19516[] = {Value(9.0), Value(18.0)}; invoke(t19515, NM(115), SITE(12612), t19516, uint32_t(2)); }); })}; call(G.toilet_6068, undefined, t19514, uint32_t(3)); })});
(void)({ const bool t19517 = true; set(a2_13661, NM(860), Value(t19517), SITE(12613)); t19517; });
(void)({ const Value t19518 = a2_13661; const Value t19520 = get(t19518, NM(7), SITE(12614)); const Value t19521 = add(t19520, Value(0.1)); set(t19518, NM(7), t19521, SITE(12615)); t19521; });
(void)(co_await Each{({ const Value t19522 = a2_13661; ({ const Value t19523[] = {add(get(a2_13661, NM(7), SITE(12616)), Value(0.8)), get(G.Z_1127, NM(111), SITE(12617))}; invoke(t19522, NM(918), SITE(12618), t19523, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19524 = a2_13661; ({ const Value t19525[] = {Value(1.0)}; invoke(t19524, NM(924), SITE(12619), t19525, uint32_t(1)); }); })});
co_return undefined;
}
Value w1262(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1262(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36443
Value w1403(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14124 = c.fn->held_()[0];  Value a2_14129 = c[0]; Value i_14130 = c[1]; 
return ({ const Value t22427 = a2_14129; ({ const Value t22428[] = {Value(({ double t22429 = (num(get(S37_14124, NM(7), SITE(14480))) - 2.4); (t22429 + (num(i_14130) * 0.6)); })), get(S37_14124, NM(108), SITE(14481)), G.slow3_1137}; invoke(t22427, NM(918), SITE(14482), t22428, uint32_t(3)); }); });
}
// lineTo 44394
Value w1596(const Call& c) { (void)c;   const Value o_15374 = c.fn->held_()[0]; const double c2_15369 = num(c.fn->held_()[1]); const double d_15370 = num(c.fn->held_()[2]);  Value x_15378 = c[0]; Value y_15379 = c[1]; 
return ({ const Value t25567 = o_15374; ({ Arr* t25568 = array(1); spread(t25568, f1594(x_15378, y_15379, c2_15369, d_15370)); const Value t25568r = invoke(t25567, NM(165), SITE(16765), t25568->a, uint32_t(t25568->n)); keep(t25568); t25568r; }); });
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
// above 47483
Value f1716(Value K_16334, double on13_16335, Value rain2_16336) { Globals& G = *now_; 
if ((on13_16335 < 0.02)) {
return undefined;
}
const Value t28009 = K_16334; needObject(t28009); Value c2_16337 = get(t28009, NM(128), SITE(18339)); Value css12_16338 = get(t28009, NM(233), SITE(18340)); Value mixc16_16339 = get(t28009, NM(234), SITE(18341)); Value L3_16340 = get(t28009, NM(171), SITE(18342)); Value box10_16341 = get(t28009, NM(82), SITE(18343)); Value right_16342 = get(t28009, NM(300), SITE(18344)); Value yh_16343 = get(t28009, NM(612), SITE(18345)); Value el2_16344 = get(L3_16340, NM(324), SITE(18346)); Value P14_16345 = ({ const Value t28010[] = {K_16334}; call(G.place2_1412, undefined, t28010, uint32_t(1)); }); Value up6_16346 = ({ const Value t28011[] = {el2_16344, Value((-5.0)), Value(6.0)}; call(G.ease_225, undefined, t28011, uint32_t(3)); }); double low9_16347 = ({ Value t28014 = ({ const Value t28012[] = {el2_16344, Value((-5.0)), Value(0.0)}; call(G.ease_225, undefined, t28012, uint32_t(3)); }); (num(t28014) * (1.0 - num(({ const Value t28013[] = {el2_16344, Value(7.0), Value(17.0)}; call(G.ease_225, undefined, t28013, uint32_t(3)); })))); }); double w_16348 = (num(right_16342) - num(get(box10_16341, NM(7), SITE(18347)))); double dim12_16349 = (1.0 - (0.55 * num(rain2_16336)));
Value base10_16350 = ({ const Value t28015[] = {({ const Value t28016 = L3_16340; ({ const Value t28017[] = {Value(0.0), Value(22.0)}; invoke(t28016, NM(321), SITE(18348), t28017, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_16346)) * dim12_16349) * (1.0 - (0.5 * low9_16347))))}; call(mixc16_16339, undefined, t28015, uint32_t(3)); }); Value hor_16351 = ({ const Value t28018[] = {({ const Value t28019[] = {({ const Value t28020 = L3_16340; ({ const Value t28021[] = {Value(0.0), Value(3.0)}; invoke(t28020, NM(321), SITE(18349), t28021, uint32_t(2)); }); }), base10_16350, Value(0.4)}; call(mixc16_16339, undefined, t28019, uint32_t(3)); }), get(L3_16340, NM(231), SITE(18350)), Value(((0.16 * low9_16347) * dim12_16349))}; call(mixc16_16339, undefined, t28018, uint32_t(3)); }); Value g_16352 = ({ const Value t28022 = c2_16337; ({ const Value t28023[] = {Value(0.0), get(box10_16341, NM(8), SITE(18351)), Value(0.0), yh_16343}; invoke(t28022, NM(265), SITE(18352), t28023, uint32_t(4)); }); });
(void)({ const Value t28024 = g_16352; ({ const Value t28025[] = {Value(0.0), ({ const Value t28026[] = {base10_16350, Value((0.92 * on13_16335))}; call(css12_16338, undefined, t28026, uint32_t(2)); })}; invoke(t28024, NM(43), SITE(18353), t28025, uint32_t(2)); }); });
(void)({ const Value t28027 = g_16352; ({ const Value t28028[] = {Value(0.62), ({ const Value t28029[] = {base10_16350, Value((0.88 * on13_16335))}; call(css12_16338, undefined, t28029, uint32_t(2)); })}; invoke(t28027, NM(43), SITE(18354), t28028, uint32_t(2)); }); });
(void)({ const Value t28030 = g_16352; ({ const Value t28031[] = {Value(1.0), ({ const Value t28032[] = {hor_16351, Value((0.3 * on13_16335))}; call(css12_16338, undefined, t28032, uint32_t(2)); })}; invoke(t28030, NM(43), SITE(18355), t28031, uint32_t(2)); }); });
(void)({ const Value t28033 = g_16352; set(c2_16337, NM(25), t28033, SITE(18356)); t28033; });
(void)({ const Value t28034 = c2_16337; ({ const Value t28035[] = {get(box10_16341, NM(7), SITE(18357)), get(box10_16341, NM(8), SITE(18358)), Value(w_16348), Value((num(yh_16343) - num(get(box10_16341, NM(8), SITE(18359)))))}; invoke(t28034, NM(44), SITE(18360), t28035, uint32_t(4)); }); });
double k_16353 = ({ double t28037 = ((on13_16335 * dim12_16349) * num(get(P14_16345, NM(197), SITE(18361)))); (t28037 * num(({ const Value t28036[] = {el2_16344, Value((-4.0)), Value(2.0)}; call(G.ease_225, undefined, t28036, uint32_t(3)); }))); });
if ((k_16353 > 0.02)) {
{
double R3_16354 = (Jmax(w_16348, (num(yh_16343) - num(get(box10_16341, NM(8), SITE(18362))))) * 0.8); Value r_16355 = ({ const Value t28038 = c2_16337; ({ const Value t28039[] = {get(P14_16345, NM(83), SITE(18363)), get(P14_16345, NM(241), SITE(18364)), Value(0.0), get(P14_16345, NM(83), SITE(18365)), get(P14_16345, NM(241), SITE(18366)), Value(R3_16354)}; invoke(t28038, NM(42), SITE(18367), t28039, uint32_t(6)); }); }); Value q2_16356 = ({ const Value t28040[] = {get(L3_16340, NM(231), SITE(18368)), G.WHITE7_1402, Value((0.35 + (0.35 * num(({ const Value t28041[] = {el2_16344, Value(6.0), Value(25.0)}; call(G.ease_225, undefined, t28041, uint32_t(3)); })))))}; call(mixc16_16339, undefined, t28040, uint32_t(3)); });
for (Walk t28042(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t28042.next();) { const Value t28043 = listOf(t28042.now()); Value u_16357 = element(t28043, 0.0); Value a2_16358 = element(t28043, 1.0);
(void)({ const Value t28044 = r_16355; ({ const Value t28045[] = {u_16357, ({ const Value t28046[] = {q2_16356, Value((num(a2_16358) * k_16353))}; call(css12_16338, undefined, t28046, uint32_t(2)); })}; invoke(t28044, NM(43), SITE(18369), t28045, uint32_t(2)); }); });
}
(void)({ const Value t28047 = r_16355; set(c2_16337, NM(25), t28047, SITE(18370)); t28047; });
(void)({ const Value t28048 = c2_16337; ({ const Value t28049[] = {get(box10_16341, NM(7), SITE(18371)), get(box10_16341, NM(8), SITE(18372)), Value(w_16348), Value((num(yh_16343) - num(get(box10_16341, NM(8), SITE(18373)))))}; invoke(t28048, NM(44), SITE(18374), t28049, uint32_t(4)); }); });
}
}
return undefined;
}
// function 51992
Value w1780(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17086 = c[0]; 
(void)({ const Value t29475 = p2_17086; ({ const Value t29476[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(1661), G.INK4_1561, Value(0.01)}; invoke(t29475, NM(126), SITE(19230), t29476, uint32_t(7)); }); });
return undefined;
}
// verge2 52732
Value w1836(const Call& c) { (void)c;     Value world_17514 = c[0]; Value s2_17515 = c[1]; Value t30253 = c[2]; if (t30253.undef()) t30253 = Value(object()); const Value t30254 = t30253; needObject(t30254); Value t30255 = get(t30254, NM(332), SITE(19621)); if (t30255.undef()) t30255 = Value(0.0); Value white2_17516 = t30255; Value t30256 = get(t30254, NM(488), SITE(19622)); if (t30256.undef()) t30256 = Value(0.0); Value wet7_17517 = t30256; 
Value L3_17518 = get(world_17514, NM(78), SITE(19623));
if (truthy(({ const Value t30259 = get(L3_17518, NM(886), SITE(19624)); !truthy(t30259) ? t30259 : Value(!truthy(({ const Value t30257 = L3_17518; ({ const Value t30258[] = {world_17514, s2_17515}; invoke(t30257, NM(886), SITE(19625), t30258, uint32_t(2)); }); }))); }))) {
return TX(1577);
}
if (less(white2_17516, Value(0.3), 1)) {
return TX(1744);
}
Value R3_17519 = ({ const Value t30260 = world_17514; ({ const Value t30261[] = {s2_17515}; invoke(t30260, NM(406), SITE(19626), t30261, uint32_t(1)); }); });
if (truthy(get(R3_17519, NM(1291), SITE(19627)))) {
return ((less(wet7_17517, Value(0.5), 1) && !equal(get(R3_17519, NM(1291), SITE(19629)), TX(194))) ? TX(1745) : get(R3_17519, NM(1291), SITE(19628)));
}
if (truthy(get(R3_17519, NM(478), SITE(19630)))) {
return (equal(get(L3_17518, NM(49), SITE(19634)), TX(34)) ? TX(194) : (less(wet7_17517, Value(0.5), 1) ? TX(1745) : (truthy(({ const bool t30264 = equal(get(L3_17518, NM(49), SITE(19631)), TX(53)); !t30264 ? Value(t30264) : ({ const Value t30262 = regex(TX(1748), "i"); ({ const Value t30263[] = {get(R3_17519, NM(64), SITE(19632))}; invoke(t30262, NM(210), SITE(19633), t30263, uint32_t(1)); }); }); })) ? TX(1746) : TX(1747))));
}
if (truthy(({ const Value t30268 = get(R3_17519, NM(1292), SITE(19635)); truthy(t30268) ? t30268 : ({ const Value t30267 = ({ const Value t30265 = regex(TX(1749), "i"); ({ const Value t30266[] = {get(R3_17519, NM(64), SITE(19636))}; invoke(t30265, NM(210), SITE(19637), t30266, uint32_t(1)); }); }); !truthy(t30267) ? t30267 : Value(equal(get(L3_17518, NM(49), SITE(19638)), TX(33))); }); }))) {
return TX(1746);
}
return (less(wet7_17517, Value(0.5), 1) ? TX(1745) : TX(669));
}
// slabs 53067
Value f1858(Value K_17631, Value R3_17632, Value a2_17633, Value b_17634, Value calm2_17635, Value near13_17636, Value far7_17637) { Globals& G = *now_; 
const Value t30463 = K_17631; needObject(t30463); Value c2_17638 = get(t30463, NM(128), SITE(19824)); Value PX_17639 = get(t30463, NM(296), SITE(19825)); Value PY_17640 = get(t30463, NM(297), SITE(19826)); Value world_17641 = get(t30463, NM(119), SITE(19827)); Value css12_17642 = get(t30463, NM(233), SITE(19828)); Value BLACK22_17643 = get(t30463, NM(1024), SITE(19829)); Value H6_17644 = get(world_17641, NM(40), SITE(19830)); Value Q2_17645 = ({ const Value t30464 = world_17641; ({ const Value t30465[] = {Value((num(add(a2_17633, b_17634)) / 2.0))}; invoke(t30464, NM(116), SITE(19831), t30465, uint32_t(1)); }); });
(void)({ const Value t30466 = c2_17638; invoke(t30466, NM(159), SITE(19832), nullptr, uint32_t(0)); });
{ double l_17646 = 1.0;
for (; ({ double t30468 = l_17646; less(Value(t30468), add(get(Q2_17645, NM(115), SITE(19833)), Value(0.5)), 0); }); (l_17646 = (l_17646 + 1.0))) {
(void)({ const Value t30469[] = {K_17631, R3_17632, Value(({ double t30471 = G.OURS_230; (t30471 + ({ double t30470 = G.LANE_229; (t30470 * (l_17646 - 0.5)); })); })), Value(function(w1859, "", 1, {R3_17632, a2_17633, b_17634}, 2))}; call(G.path2_1610, undefined, t30469, uint32_t(4)); });
} }
(void)({ const Value t30473 = ({ const Value t30472[] = {BLACK22_17643, Value(0.28)}; call(css12_17642, undefined, t30472, uint32_t(2)); }); set(c2_17638, NM(158), t30473, SITE(19834)); t30473; });
(void)({ const double t30474 = 0.8; set(c2_17638, NM(162), Value(t30474), SITE(19835)); t30474; });
(void)({ const Value t30475 = c2_17638; invoke(t30475, NM(163), SITE(19836), nullptr, uint32_t(0)); });
if (less(calm2_17635, Value(0.03), 1)) {
{
(void)({ const Value t30476 = c2_17638; invoke(t30476, NM(159), SITE(19837), nullptr, uint32_t(0)); });
{ double X_17649 = (std::ceil((num(a2_17633) / 5.0)) * 5.0);
for (; less(Value(X_17649), b_17634, 2); (void)(X_17649 = (X_17649 + 5.0))) {
{
Value n3_17650 = ({ const Value t30478[] = {Value(X_17649)}; call(near13_17636, undefined, t30478, uint32_t(1)); }); Value e_17651 = ({ const Value t30479[] = {Value(X_17649)}; call(far7_17637, undefined, t30479, uint32_t(1)); }); Value y_17652 = ({ const Value t30480[] = {Value(X_17649)}; call(H6_17644, undefined, t30480, uint32_t(1)); });
(void)({ const Value t30481 = c2_17638; ({ const Value t30482[] = {({ const Value t30483[] = {Value(X_17649), n3_17650}; call(PX_17639, undefined, t30483, uint32_t(2)); }), ({ const Value t30484[] = {y_17652, n3_17650}; call(PY_17640, undefined, t30484, uint32_t(2)); })}; invoke(t30481, NM(166), SITE(19838), t30482, uint32_t(2)); }); });
(void)({ const Value t30485 = c2_17638; ({ const Value t30486[] = {({ const Value t30487[] = {Value(X_17649), e_17651}; call(PX_17639, undefined, t30487, uint32_t(2)); }), ({ const Value t30488[] = {y_17652, e_17651}; call(PY_17640, undefined, t30488, uint32_t(2)); })}; invoke(t30485, NM(165), SITE(19839), t30486, uint32_t(2)); }); });
}
} }
(void)({ const Value t30490 = ({ const Value t30489[] = {BLACK22_17643, Value((0.52 * num(calm2_17635)))}; call(css12_17642, undefined, t30489, uint32_t(2)); }); set(c2_17638, NM(158), t30490, SITE(19840)); t30490; });
(void)({ const double t30491 = 1.15; set(c2_17638, NM(162), Value(t30491), SITE(19841)); t30491; });
(void)({ const Value t30492 = c2_17638; invoke(t30492, NM(163), SITE(19842), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// to 53168
Value f1877(Value X_17788, Value i_17789, Value M7_17734, Value bare6_17747, Value on13_17776, Value Q2_17733, Box* pen7_17784, Value z_17772, Value PX_17722, Value PY_17723, Value H6_17739, Value c2_17721, Box* any2_17781) { 
if (truthy(({ const Value t30746 = ({ const bool t30743 = (less(i_17789, Value(0.0), 0) || less(i_17789, M7_17734, 1)); t30743 ? Value(t30743) : element(bare6_17747, i_17789); }); truthy(t30746) ? t30746 : ({ const Value t30745 = on13_17776; !truthy(t30745) ? t30745 : Value(!truthy(({ const Value t30744[] = {element(Q2_17733, i_17789), i_17789}; call(on13_17776, undefined, t30744, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_17784->v = Value(false));
return undefined;
}
}
Value Z6_17790 = (equal(Value(kindOf(z_17772)), TX(1754)) ? z_17772 : ({ const Value t30747[] = {i_17789}; call(z_17772, undefined, t30747, uint32_t(1)); })); Value x_17791 = ({ const Value t30748[] = {X_17788, Z6_17790}; call(PX_17722, undefined, t30748, uint32_t(2)); }); Value y_17792 = ({ const Value t30749[] = {({ const Value t30750[] = {X_17788}; call(H6_17739, undefined, t30750, uint32_t(1)); }), Z6_17790}; call(PY_17723, undefined, t30749, uint32_t(2)); });
if (truthy(pen7_17784->v)) { (void)({ const Value t30751 = c2_17721; ({ const Value t30752[] = {x_17791, y_17792}; invoke(t30751, NM(165), SITE(19999), t30752, uint32_t(2)); }); });
 } else { (void)({ const Value t30753 = c2_17721; ({ const Value t30754[] = {x_17791, y_17792}; invoke(t30753, NM(166), SITE(20000), t30754, uint32_t(2)); }); });
 }
(void)(pen7_17784->v = (any2_17781->v = Value(true)));
return undefined;
}
// function 55361
Value w1984(const Call& c) { Globals& G = *now_; (void)c;     Value d_18931 = c[0]; 
return Value((num(d_18931) - ({ double t33662 = G.TAU33_1691; (t33662 * Jround((num(d_18931) / G.TAU33_1691))); })));
}
// mouth2 55928
Value f1999(Value X_19066, Value za_19067, Value zb_19068, Value Ha_19069, Value Hb_19070, Box* PX_18609, Box* PY_18610, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { 

return listed({f2000((-3.4), za_19067, ({ const Value t33953[] = {Value((num(X_19066) - 3.4))}; call(Ha_19069, undefined, t33953, uint32_t(1)); }), PX_18609, X_19066, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603), f2000(3.4, za_19067, ({ const Value t33954[] = {add(X_19066, Value(3.4))}; call(Ha_19069, undefined, t33954, uint32_t(1)); }), PX_18609, X_19066, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603), f2000(3.4, zb_19068, ({ const Value t33955[] = {add(X_19066, Value(3.4))}; call(Hb_19070, undefined, t33955, uint32_t(1)); }), PX_18609, X_19066, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603), f2000((-3.4), zb_19068, ({ const Value t33956[] = {Value((num(X_19066) - 3.4))}; call(Hb_19070, undefined, t33956, uint32_t(1)); }), PX_18609, X_19066, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)});
}
// little 57231
Value f2087(Value q2_19771, Box* rests_18577, Box* f3_18594, Box* dz_18586, Box* PX_18609, Box* PY_18610, Value world_18575, Box* land_18591, Box* line8_18668, Box* airy2_18670, Box* tone3_18672, Box* L3_18630, Box* c2_18573, Box* SOFT8_18633, Box* herd_18781, Box* time_18588, Box* here3_18601, Box* dust2_18782, Box* veh_18823, Box* turn5_18590, Box* white2_18624, Box* blinkOn_18783, Box* folk3_18777, Box* looks_18776, Box* RG_18587, Box* v_18583, Box* s2_18596, Box* frost_18662, Box* LEAFS2_18657, Box* stroll2_18778, Value st4_18576, Box* carX_18604, Box* yh_18606, Box* H0_18603, Box* keep4_18683, Box* big3_18676, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Value box10_18574, Box* right_18608, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* pale2_18667, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* lives_18773, Box* animal_18779, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679, Box* WX_18631, Box* note2_18677, Box* gone__18589, Box* snowy7_18661, Box* mo_18580, Box* need3_18638, Box* facing_18617, Box* w_18578) { 
(void)(rests_18577->v = ({ const Value t36005 = get(q2_19771, NM(1384), SITE(23092)); truthy(t36005) ? t36005 : Value(0.0); }));
{ Finally fin_36006([&] {
(void)(rests_18577->v = Value(0.0));
});
{
(void)f2088(q2_19771, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, land_18591, line8_18668, airy2_18670, tone3_18672, L3_18630, c2_18573, SOFT8_18633, herd_18781, time_18588, here3_18601, dust2_18782, veh_18823, turn5_18590, white2_18624, blinkOn_18783, folk3_18777, looks_18776, RG_18587, v_18583, s2_18596, frost_18662, LEAFS2_18657, stroll2_18778, st4_18576, carX_18604, yh_18606, H0_18603, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, lives_18773, animal_18779, headlamp_18825, near13_18715, clearOf_18722, kit__18679, WX_18631, note2_18677, rests_18577, gone__18589, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
}
}
return undefined;
}
// function 58512
Value w2190(const Call& c) { (void)c;   Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20413 = c.fn->held_()[1]; Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_20451 = c[0]; 
return Value(f2217(h5_20451, z_20413, yh_18606, H0_18603, f3_18594, dz_18586));
}
// part 55015
Value f2221(Value q2_20725, Box* RG_18587, Box* ra_18625, Box* rt_18627, Box* rb_18626) { 
return ({ double t38519 = (truthy(element(element(RG_18587->v, ra_18625->v), q2_20725)) ? (1.0 - num(rt_18627->v)) : 0.0); add(Value(t38519), (truthy(element(element(RG_18587->v, rb_18626->v), q2_20725)) ? rt_18627->v : Value(0.0))); });
}
// function 59133
Value w2352(const Call& c) { (void)c;   const Value q2_21320 = c.fn->held_()[0]; const Value st4_21232 = c.fn->held_()[1]; const double past_21271 = num(c.fn->held_()[2]); const double own8_21270 = num(c.fn->held_()[3]); const double per_21259 = num(c.fn->held_()[4]);  Value o_21321 = c[0]; 
return Value((((equal(o_21321, q2_21320) || !truthy(get(get(o_21321, NM(122), SITE(25198)), NM(101), SITE(25199)))) || (({ Value t39351 = get(st4_21232, NM(77), SITE(25200)); (num(t39351) - num(get(o_21321, NM(77), SITE(25201)))); }) > past_21271)) || !(({ Value t39352 = get(o_21321, NM(77), SITE(25202)); less(t39352, get(q2_21320, NM(77), SITE(25203)), 0); }) ? f2348(o_21321, q2_21320, own8_21270, past_21271, per_21259) : f2348(q2_21320, o_21321, own8_21270, past_21271, per_21259))));
}
// ok2 62530
bool f2419(double X_21746, Value K_21709) { 
return less(({ const Value t40239 = get(K_21709, NM(119), SITE(25795)); ({ const Value t40240[] = {Value(X_21746), Value(function(w2420, "", 1, {}, 2))}; invoke(t40239, NM(302), SITE(25796), t40240, uint32_t(2)); }); }), Value(0.5), 1);
}
// function 64446
Value w2504(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22348 = c.fn->held_()[0];  Value t_22358 = c[0]; 
return ({ const Value t41431[] = {K_22348, t_22358}; call(G.greats_1983, undefined, t41431, uint32_t(2)); });
}
// basket2 72222
Value f2676(Value S37_23559, double x_23560, double y_23561, double w_23562, double h4_23563, Value col_23564) { Globals& G = *now_; if (missing(col_23564)) col_23564 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t44071 = S37_23559; needObject(t44071); Value P14_23565 = get(t44071, NM(633), SITE(28116)); Value mat5_23566 = get(t44071, NM(240), SITE(28117));
(void)({ const Value t44072 = P14_23565; ({ const Value t44073[] = {listed({listed({Value((x_23560 - (w_23562 * 0.38))), Value(y_23561)}), listed({Value((x_23560 - (w_23562 / 2.0))), Value((y_23561 + h4_23563))}), listed({Value((x_23560 + (w_23562 / 2.0))), Value((y_23561 + h4_23563))}), listed({Value((x_23560 + (w_23562 * 0.38))), Value(y_23561)})}), ({ const Value t44074[] = {col_23564}; call(mat5_23566, undefined, t44074, uint32_t(1)); })}; invoke(t44072, NM(245), SITE(28118), t44073, uint32_t(2)); }); });
if (truthy(get(S37_23559, NM(30), SITE(28119)))) {
(void)({ const Value t44075 = P14_23565; ({ const Value t44076[] = {listed({listed({listed({Value((x_23560 - (w_23562 * 0.45))), Value((y_23561 + (h4_23563 * 0.5)))}), listed({Value((x_23560 + (w_23562 * 0.45))), Value((y_23561 + (h4_23563 * 0.5)))})})}), ({ const Value t44077[] = {S37_23559, Value(0.22)}; call(G.K__2210, undefined, t44077, uint32_t(2)); }), Value(0.7)}; invoke(t44075, NM(246), SITE(28120), t44076, uint32_t(3)); }); });
}
return undefined;
}
// function 73636
Value w2764(const Call& c) { (void)c;     Value q2_24192 = c[0]; 
return ({ const Value t45426 = get(q2_24192, NM(1559), SITE(28955)); truthy(t45426) ? t45426 : Value(0.0); });
}
// r 77643
Value f2872(Value n3_25286, Value world_25263, Box* i_25280) { Globals& G = *now_; 
return ({ const Value t47760[] = {get(world_25263, NM(106), SITE(30176)), add(Value(2550.0), n3_25286), i_25280->v}; call(G.hash_226, undefined, t47760, uint32_t(3)); });
}
Value w2872(const Call& c) { (void)c; const Value world_25263 = c.fn->held_()[0]; Box* i_25280 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2872(c[0], world_25263, i_25280)); }
// H6 83889
Value f2950(double u_25985, Value land_25967, Value n3_25955, Value f3_25968, double X_25980, double w_25981, double m3_25971, Value dx_25959) { 
return ({ Value t49174 = get(element(get(land_25967, NM(611), SITE(31029)), n3_25955), NM(182), SITE(31030)); element(t49174, ({ const Value t49172 = land_25967; ({ const Value t49173[] = {n3_25955, f3_25968, Value(Jround(((X_25980 + ((u_25985 * w_25981) / m3_25971)) / num(dx_25959))))}; invoke(t49172, NM(1380), SITE(31031), t49173, uint32_t(3)); }); })); });
}
// function 89275
Value w3080(const Call& c) { (void)c;     Value v_27101 = c[0]; 
return Value((num(v_27101) * 0.55));
}
// function 90525
Value w3224(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27931 = c.fn->held_()[0]; Box* X_27939 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q2_27938 = c.fn->held_()[2];   
return ({ const Value t53940[] = {K_27931, X_27939->v, Value(37.3), made(SHAPE(493), {({ const Value t53942 = ({ Value t53941 = made(SHAPE(494), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t53941, get(Q2_27938, NM(56), SITE(33914))); }); truthy(t53942) ? t53942 : G.WARM18_2683; })})}; call(G.lampPost_2769, undefined, t53940, uint32_t(4)); });
}
// el2 92836
Value f3337(Value l2_28854, double k_28855, Value c2_28749) { Globals& G = *now_; 
(void)({ const Value t55869 = c2_28749; invoke(t55869, NM(159), SITE(35066), nullptr, uint32_t(0)); });
{ double i_28856 = 0.0;
for (; ({ double t55871 = i_28856; less(Value(t55871), lengthOf(l2_28854, SITE(35067)), 0); }); (void)(i_28856 = (i_28856 + 3.0))) {
{
(void)({ const Value t55872 = c2_28749; ({ const Value t55873[] = {({ Value t55874 = element(l2_28854, i_28856); add(t55874, element(l2_28854, (i_28856 + 2.0))); }), element(l2_28854, (i_28856 + 1.0))}; invoke(t55872, NM(166), SITE(35068), t55873, uint32_t(2)); }); });
(void)({ const Value t55875 = c2_28749; ({ const Value t55876[] = {element(l2_28854, i_28856), element(l2_28854, (i_28856 + 1.0)), element(l2_28854, (i_28856 + 2.0)), Value(Jmax(0.5, (num(element(l2_28854, (i_28856 + 2.0))) * k_28855))), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t55875, NM(160), SITE(35069), t55876, uint32_t(7)); }); });
}
} }
(void)({ const Value t55877 = c2_28749; invoke(t55877, NM(161), SITE(35070), nullptr, uint32_t(0)); });
return undefined;
}
// much 92903
Value w3345(const Call& c) { Globals& G = *now_; (void)c;   const double v_28896 = num(c.fn->held_()[0]); const Value K_28891 = c.fn->held_()[1];  Value q2_28914 = c[0]; 
return Value(({ Value t55969 = ({ const Value t55967[] = {Value((v_28896 / 26.0))}; call(G.clamp4_222, undefined, t55967, uint32_t(1)); }); (num(t55969) * (0.3 + (0.7 * num(({ const Value t55968[] = {get(get(K_28891, NM(119), SITE(35162)), NM(106), SITE(35163)), Value(3600.0), Value((num(q2_28914) / 90.0))}; call(G.noise_227, undefined, t55968, uint32_t(3)); }))))); }));
}
// top2 95603
Value f3497(Value X_30034, Value z_30035, Value h4_30036, Value PY_30004, Value world_30002) { 
return ({ const Value t58594[] = {add(({ const Value t58595 = world_30002; ({ const Value t58596[] = {X_30034}; invoke(t58595, NM(40), SITE(36544), t58596, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_30036)))), z_30035}; call(PY_30004, undefined, t58594, uint32_t(2)); });
}
// gamehall 96701
Value f3593(Value K_30721, Value i_30722, Value T4_30723) { Globals& G = *now_; 
Value P14_30724 = ({ const Value t60399[] = {K_30721, T4_30723}; call(G.at6_3072, undefined, t60399, uint32_t(2)); }); const Value t60400 = K_30721; needObject(t60400); Value L3_30725 = get(t60400, NM(171), SITE(37405)); Value f3_30726 = ({ const Value t60401[] = {K_30721}; call(G.near6_2238, undefined, t60401, uint32_t(1)); }); Value s2_30727 = get(i_30722, NM(106), SITE(37406)); Value q2_30728 = ({ Value t60403 = G.BAND_2952; element(t60403, ({ const Value t60402[] = {s2_30727, Value(7.0)}; call(G.mod2_3019, undefined, t60402, uint32_t(2)); })); }); Value q22_30729 = ({ Value t60405 = G.BAND_2952; element(t60405, ({ const Value t60404[] = {add(s2_30727, Value(3.0)), Value(7.0)}; call(G.mod2_3019, undefined, t60404, uint32_t(2)); })); });
(void)({ const Value t60406 = P14_30724; ({ const Value t60407[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t60408[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_30726, undefined, t60408, uint32_t(1)); })}; invoke(t60406, NM(82), SITE(37407), t60407, uint32_t(5)); }); });
(void)({ const Value t60409 = P14_30724; ({ const Value t60410[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t60411[] = {K_30721, q2_30728, Value(0.9)}; call(G.lit5_2967, undefined, t60411, uint32_t(3)); })}; invoke(t60409, NM(82), SITE(37408), t60410, uint32_t(5)); }); });
(void)({ const Value t60412 = P14_30724; ({ const Value t60413[] = {TX(2341), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t60414 = K_30721; ({ const Value t60415[] = {G.WHITE23_2945, Value(0.97)}; invoke(t60414, NM(233), SITE(37409), t60415, uint32_t(2)); }); })}; invoke(t60412, NM(37), SITE(37410), t60413, uint32_t(5)); }); });
(void)({ const Value t60416 = P14_30724; ({ const Value t60417[] = {({ Value t60419 = listed({TX(2298), TX(2342), TX(2343)}); element(t60419, ({ const Value t60418[] = {s2_30727, Value(3.0)}; call(G.mod2_3019, undefined, t60418, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t60420 = K_30721; ({ const Value t60421[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t60420, NM(233), SITE(37411), t60421, uint32_t(2)); }); })}; invoke(t60416, NM(37), SITE(37412), t60417, uint32_t(5)); }); });
(void)({ const Value t60422 = P14_30724; ({ const Value t60423[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t60424 = K_30721; ({ const Value t60425[] = {({ const Value t60426 = K_30721; ({ const Value t60427[] = {({ const Value t60428 = L3_30725; ({ const Value t60429[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t60428, NM(267), SITE(37413), t60429, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t60430[] = {K_30721}; call(G.eve3_2965, undefined, t60430, uint32_t(1)); })))))}; invoke(t60426, NM(234), SITE(37414), t60427, uint32_t(3)); }); })}; invoke(t60424, NM(233), SITE(37415), t60425, uint32_t(1)); }); })}; invoke(t60422, NM(82), SITE(37416), t60423, uint32_t(5)); }); });
(void)({ const Value t60431 = P14_30724; ({ const Value t60432[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t60433[] = {K_30721, q22_30729, Value(0.7)}; call(G.lit5_2967, undefined, t60433, uint32_t(3)); })}; invoke(t60431, NM(82), SITE(37417), t60432, uint32_t(5)); }); });
Value l_30730 = Value(array());
{ double e_30732 = 0.0;
for (; (e_30732 <= 26.0); (e_30732 = (e_30732 + 1.0))) {
(void)({ const Value t60435 = l_30730; ({ const Value t60436[] = {listed({Value(((-19.0) + ((e_30732 * 38.0) / 26.0))), Value(11.2)})}; invoke(t60435, NM(2), SITE(37418), t60436, uint32_t(1)); }); });
} }
(void)({ const Value t60437[] = {K_30721, P14_30724, l_30730, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t60438[] = {K_30721}; call(G.eve3_2965, undefined, t60438, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2292, undefined, t60437, uint32_t(6)); });
Value l2_30731 = Value(array());
{ double e_30733 = 0.0;
for (; (e_30733 <= 14.0); (e_30733 = (e_30733 + 1.0))) {
(void)({ const Value t60440 = l2_30731; ({ const Value t60441[] = {listed({Value(((-8.0) + ((e_30733 * 16.0) / 14.0))), Value(7.0)})}; invoke(t60440, NM(2), SITE(37419), t60441, uint32_t(1)); }); });
} }
(void)({ const Value t60442[] = {K_30721, P14_30724, l2_30731, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t60443[] = {K_30721}; call(G.eve3_2965, undefined, t60443, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2292, undefined, t60442, uint32_t(6)); });
(void)({ const Value t60444[] = {K_30721, P14_30724, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_30728}; call(G.pole_3078, undefined, t60444, uint32_t(8)); });
(void)({ const Value t60445[] = {K_30721, P14_30724, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(1440), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(562), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate3_2971, undefined, t60445, uint32_t(9)); });
(void)({ const Value t60446[] = {K_30721, P14_30724, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2344), q22_30729}; call(G.plate3_2971, undefined, t60446, uint32_t(8)); });
{ double e_30734 = 0.0;
for (; (e_30734 < 5.0); (e_30734 = (e_30734 + 1.0))) {
if (less(({ const Value t60448 = T4_30723; ({ const Value t60449[] = {Value((10.0 + e_30734))}; invoke(t60448, NM(126), SITE(37420), t60449, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t60450[] = {K_30721, Value(({ double t60451 = (num(get(i_30722, NM(77), SITE(37421))) - 15.0); (t60451 + (e_30734 * 6.4)); })), Value((num(get(i_30722, NM(108), SITE(37422))) - 4.0)), ({ Value t60453 = listed({TX(2252), TX(2253), TX(1959), TX(2256), TX(2255)}); element(t60453, ({ const Value t60452[] = {add(s2_30727, Value((e_30734 * 3.0))), Value(5.0)}; call(G.mod2_3019, undefined, t60452, uint32_t(2)); })); }), Value((truthy(double(i32(e_30734) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_30727, Value(e_30734))}; call(G.park3_3075, undefined, t60450, uint32_t(6)); });
}
} }
return undefined;
}
Value w3593(const Call& c) { (void)c;  return Value(f3593(c[0], c[1], c[2])); }
// one8 98233
Value f3639(double X2_31137, double s3_31138, bool still12_31129, Value u_31130, Value look7_31125, bool dress8_31116, Value t_31111, Value K_31110, double z_31133, Value d_31115, double dir_31128) { Globals& G = *now_; 
Value w_31139 = (still12_31129 ? ({ 0.0; undefined; }) : ({ Value t61608 = ({ const Value t61606[] = {u_31130}; call(G.step3_3116, undefined, t61606, uint32_t(1)); }); add(t61608, Value((num(({ const Value t61607[] = {Value(s3_31138), Value(79.0)}; call(G.hash_226, undefined, t61607, uint32_t(2)); })) * 3.0))); })); bool town2_31140 = ((equal(look7_31125, TX(2292)) || equal(look7_31125, TX(157))) || equal(look7_31125, TX(2208)));
if (((town2_31140 && dress8_31116) && ({ Value t61610 = ({ const Value t61609[] = {Value(s3_31138), Value(80.0)}; call(G.hash_226, undefined, t61609, uint32_t(2)); }); less(t61610, Value(((equal(look7_31125, TX(157)) && less(t_31111, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t61615 = ({ const Value t61611[] = {Value(s3_31138), Value(997.0)}; call(G.mod2_3019, undefined, t61611, uint32_t(2)); }); f3636(K_31110, Value(X2_31137), Value(z_31133), t61615, made(SHAPE(564), {Value((equal(look7_31125, TX(157)) || less(({ const Value t61612 = G.WHEN_2958; ({ const Value t61613[] = {d_31115}; invoke(t61612, NM(1661), SITE(38038), t61613, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_31128), w_31139, Value(0.94), Value((less(({ const Value t61614[] = {Value(s3_31138), Value(81.0)}; call(G.hash_226, undefined, t61614, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_31141 = (((equal(look7_31125, TX(314)) || equal(look7_31125, TX(2207))) || equal(look7_31125, TX(1911))) && less(({ const Value t61616[] = {Value(s3_31138), Value(82.0)}; call(G.hash_226, undefined, t61616, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t61617 = K_31110; ({ const Value t61618[] = {Value(X2_31137), Value(z_31133), ({ Obj* t61619 = object(7); copyInto(t61619, ({ const Value t61620 = K_31110; ({ const Value t61621[] = {({ const Value t61622[] = {Value(s3_31138), Value(9973.0)}; call(G.mod2_3019, undefined, t61622, uint32_t(2)); })}; invoke(t61620, NM(353), SITE(38039), t61621, uint32_t(1)); }); })); t61619->put(NM(114), Value(dir_31128)); t61619->put(NM(111), w_31139); t61619->put(NM(113), (still12_31129 ? (less(({ const Value t61623[] = {Value(s3_31138), Value(83.0)}; call(G.hash_226, undefined, t61623, uint32_t(2)); }), Value(0.6), 0) ? TX(59) : TX(61)) : ({ 0.0; undefined; }))); t61619->put(NM(135), Value((0.95 + (0.08 * num(({ const Value t61624[] = {Value(s3_31138), Value(84.0)}; call(G.hash_226, undefined, t61624, uint32_t(2)); })))))); t61619->put(NM(57), (less(({ const Value t61625[] = {Value(s3_31138), Value(85.0)}; call(G.hash_226, undefined, t61625, uint32_t(2)); }), Value(0.3), 0) ? TX(72) : ({ 0.0; undefined; }))); copyInto(t61619, (suit2_31141 ? made(SHAPE(164), {((less(d_31115, Value(150.0), 1) && less(d_31115, Value(272.0), 0)) ? TX(2358) : TX(2359)), TX(2360), ({ 0.0; undefined; })}) : Value(object()))); Value{t61619}; })}; invoke(t61617, NM(125), SITE(38040), t61618, uint32_t(3)); }); });
return undefined;
}
// at14 101094
Value f3688(Value a2_31532, double b_31533, Value y_31534, Value q2_31504, Value v_31516, Value side7_31495, Box* y02_31518, Value out10_31481) { 
return listed({({ Value t62178 = ({ Value t62177 = get(q2_31504, NM(7), SITE(38338)); add(t62177, Value(({ Value t62176 = get(q2_31504, NM(128), SITE(38339)); (num(t62176) * num(add(v_31516, Value((num(side7_31495) * b_31533))))); }))); }); add(t62178, Value((num(get(q2_31504, NM(115), SITE(38340))) * num(a2_31532)))); }), add(Value(({ Value t62179 = y02_31518->v; (num(t62179) - num(get(out10_31481, NM(8), SITE(38341)))); })), y_31534), Value(({ Value t62182 = ({ Value t62181 = get(q2_31504, NM(108), SITE(38342)); add(t62181, Value(({ Value t62180 = get(q2_31504, NM(115), SITE(38343)); (num(t62180) * num(add(v_31516, Value((num(side7_31495) * b_31533))))); }))); }); (num(t62182) - (num(get(q2_31504, NM(128), SITE(38344))) * num(a2_31532))); }))});
}
// Q2 101851
Value f3720(Value a2_31785, Value b_31786, Value c2_31787, Value d_31788, Value col_31789, Value L3_31740) { 
return ({ const Value t62685 = L3_31740; ({ const Value t62686[] = {a2_31785, b_31786, c2_31787, d_31788, col_31789, Value(3.0)}; invoke(t62685, NM(1626), SITE(38567), t62686, uint32_t(6)); }); });
}
// function 101981
Value w3741(const Call& c) { (void)c;     Value p_31945 = c[0]; Value q2_31946 = c[1]; 
return Value((num(p_31945) - num(q2_31946)));
}
// flag3 102214
Value f3765(Value q2_32173, double h4_32174, double high4_32175, Value word3_32176, Value col_32177, Value ink_32178, Value L3_31888, Value C5_31895, Value sc_31887, Value out10_31889) { Globals& G = *now_; 
Value G16_32179 = ({ const Value t63323[] = {word3_32176}; call(G.strokes_303, undefined, t63323, uint32_t(1)); }); double k_32180 = (high4_32175 * 0.6); double wide4_32181 = ((num(get(G16_32179, NM(4), SITE(38874))) * k_32180) + (high4_32175 * 0.34)); Value e_32182 = get(q2_32173, NM(84), SITE(38875));
for (Walk t63324(listed({Value((-1.0)), Value(1.0)})); t63324.next();) { Value dir_32183 = t63324.now();
{
Value p_32184 = f3733(({ Value t63325 = get(q2_32173, NM(83), SITE(38876)); add(t63325, Value((num(dir_32183) * 0.07))); }), C5_31895, sc_31887, out10_31889); double o0_32185 = ({ Value t63326 = f3735(p_32184, e_32182); (num(t63326) - (num(e_32182) * (0.06 + wide4_32181))); }); Value lo_32186 = (less(e_32182, Value(0.0), 1) ? Value(o0_32185) : add(f3735(p_32184, e_32182), Value(0.06)));
(void)({ const Value t63327 = L3_31888; ({ const Value t63328[] = {f3734(p_32184, lo_32186, Value(h4_32174), out10_31889), f3734(p_32184, add(lo_32186, Value(wide4_32181)), Value(h4_32174), out10_31889), f3734(p_32184, add(lo_32186, Value(wide4_32181)), Value((h4_32174 + high4_32175)), out10_31889), f3734(p_32184, lo_32186, Value((h4_32174 + high4_32175)), out10_31889), col_32177, Value(2.0)}; invoke(t63327, NM(1626), SITE(38877), t63328, uint32_t(6)); }); });
Value f3_32187 = f3733(({ Value t63329 = get(q2_32173, NM(83), SITE(38878)); add(t63329, Value((num(dir_32183) * 0.1))); }), C5_31895, sc_31887, out10_31889); bool flip4_32188 = less(dir_32183, Value(0.0), 1);
for (Walk t63330(get(G16_32179, NM(183), SITE(38879))); t63330.next();) { const Value t63331 = listOf(t63330.now()); Value x02_32189 = element(t63331, 0.0); Value y02_32190 = element(t63331, 1.0); Value x12_32191 = element(t63331, 2.0); Value y12_32192 = element(t63331, 3.0); Value th2_32193 = element(t63331, 4.0);
{
double dx_32196 = (num(x12_32191) - num(x02_32189)); double dy_32197 = (num(y12_32192) - num(y02_32190)); double z_32198 = ({ const double t63332 = Jhypot(dx_32196, dy_32197); truthy(t63332) ? t63332 : 1.0; }); double nx_32199 = ((((-dy_32197) / z_32198) * num(th2_32193)) / 2.0); double ny_32200 = (((dx_32196 / z_32198) * num(th2_32193)) / 2.0); double ex_32201 = (((dx_32196 / z_32198) * num(th2_32193)) * 0.5); double ey_32202 = (((dy_32197 / z_32198) * num(th2_32193)) * 0.5);
(void)({ const Value t63333 = L3_31888; ({ const Value t63334[] = {({ Value t63335 = f3766(Value(((num(x02_32189) - ex_32201) + nx_32199)), lo_32186, flip4_32188, wide4_32181, high4_32175, k_32180); f3734(f3_32187, t63335, Value(f3767(Value(((num(y02_32190) - ey_32202) + ny_32200)), h4_32174, high4_32175, k_32180)), out10_31889); }), ({ Value t63336 = f3766(add(add(x12_32191, Value(ex_32201)), Value(nx_32199)), lo_32186, flip4_32188, wide4_32181, high4_32175, k_32180); f3734(f3_32187, t63336, Value(f3767(add(add(y12_32192, Value(ey_32202)), Value(ny_32200)), h4_32174, high4_32175, k_32180)), out10_31889); }), ({ Value t63337 = f3766(Value((num(add(x12_32191, Value(ex_32201))) - nx_32199)), lo_32186, flip4_32188, wide4_32181, high4_32175, k_32180); f3734(f3_32187, t63337, Value(f3767(Value((num(add(y12_32192, Value(ey_32202))) - ny_32200)), h4_32174, high4_32175, k_32180)), out10_31889); }), ({ Value t63338 = f3766(Value(((num(x02_32189) - ex_32201) - nx_32199)), lo_32186, flip4_32188, wide4_32181, high4_32175, k_32180); f3734(f3_32187, t63338, Value(f3767(Value(((num(y02_32190) - ey_32202) - ny_32200)), h4_32174, high4_32175, k_32180)), out10_31889); }), ink_32178, Value(2.0)}; invoke(t63333, NM(1626), SITE(38880), t63334, uint32_t(6)); }); });
}
}
}
}
return made(SHAPE(236), {Value(wide4_32181)});
}
// function 104984
Value w3875(const Call& c) { (void)c;   const Value t_32965 = c.fn->held_()[0];  Value v_32966 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_32966) - 1.0) * num(t_32965)))));
}
// function 107397
Value w3951(const Call& c) { (void)c;     Value q2_33547 = c[0]; 
return get(q2_33547, NM(96), SITE(40423));
}
// w 107582
Value f3975(Value x_33683, double ha_33673, double hb_33674, Value a2_33671, Value b_33672) { Globals& G = *now_; 
return ({ const Value t66022[] = {Value(ha_33673), Value(hb_33674), ({ const Value t66023[] = {Value(({ double t66024 = (num(x_33683) - num(a2_33671)); (t66024 / (num(b_33672) - num(a2_33671))); }))}; call(G.clamp4_222, undefined, t66023, uint32_t(1)); })}; call(G.mix3_223, undefined, t66022, uint32_t(3)); });
}
// line8 109907
Value f4230(Value p_35218, Value X_35206, Value k_35210, Value b_35207, Value e_35205) { 
double d_35219 = 0.006; Value w_35220 = listed({Value((num(element(X_35206, 0.0)) * d_35219)), Value(0.0), Value((num(element(X_35206, 2.0)) * d_35219))});
for (Walk t68577(listed({listed({element(k_35210, 0.0), Value((-1.0))}), listed({element(k_35210, 0.0), Value(1.0)}), listed({p_35218, Value(1.0)}), listed({element(k_35210, 0.0), Value((-1.0))}), listed({p_35218, Value(1.0)}), listed({p_35218, Value((-1.0))})})); t68577.next();) { const Value t68578 = listOf(t68577.now()); Value o_35224 = element(t68578, 0.0); Value g_35225 = element(t68578, 1.0);
(void)f4228(f4231(o_35224, g_35225, w_35220), 0.012, 0.012, b_35207, e_35205);
}
return undefined;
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
// function 112983
Value w4374(const Call& c) { (void)c;      
return Value(0.0);
}
// fine 113030
Value w4379(const Call& c) { Globals& G = *now_; (void)c;   const double k_36042 = num(c.fn->held_()[0]); const double W8_36043 = num(c.fn->held_()[1]); const double H6_36044 = num(c.fn->held_()[2]); const Value top2_36047 = c.fn->held_()[3]; const Value d_36045 = c.fn->held_()[4];  Value x_36068 = c[0]; 
Value v_36069 = ({ const Value t69629[] = {Value(((num(x_36068) * k_36042) + 4.0)), Value(4.0), Value((W8_36043 - 6.0))}; call(G.clamp4_222, undefined, t69629, uint32_t(3)); }); double i_36070 = std::floor(num(v_36069));
return ({ const Value t69630[] = {f4380(i_36070, H6_36044, top2_36047, k_36042, d_36045, W8_36043), f4380((i_36070 + 1.0), H6_36044, top2_36047, k_36042, d_36045, W8_36043), Value((num(v_36069) - i_36070))}; call(G.mix3_223, undefined, t69630, uint32_t(3)); });
}
// X 113085
double f4392(Value z_36161, double kS_36114) { 
return (num(add(Value(3.0), z_36161)) * kS_36114);
}
// f3 113399
Value w4449(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 133636
Value w4671(const Call& c) { (void)c;     Value n4_37683 = c[0]; 
return Value((num(n4_37683) * 0.5));
}
// clip 136579
Value w4690(const Call& c) { (void)c;   const Value q2_37806 = c.fn->held_()[0]; const Value near13_37808 = c.fn->held_()[1]; const double s2_37807 = num(c.fn->held_()[2]); const Value far7_37809 = c.fn->held_()[3];  Value c2_37821 = c[0]; Value kind3_37822 = c[1]; 
if (!truthy(get(q2_37806, NM(371), SITE(44976)))) {
(void)({ const Value t73069 = c2_37821; ({ const Value t73070[] = {f4686(kind3_37822, near13_37808, s2_37807, far7_37809)}; invoke(t73069, NM(290), SITE(44977), t73070, uint32_t(1)); }); });
}
return undefined;
}
// function 142501
Value w4770(const Call& c) { (void)c;   const double d_38368 = num(c.fn->held_()[0]);  Value p_38370 = c[0]; 
return Value(less(p_38370, Value(d_38368), 3));
}
// function 151092
Value w4812(const Call& c) { (void)c;     Value id_38678 = c[0]; 
return Value((!equal(id_38678, TX(2743)) && !equal(id_38678, TX(2750))));
}
// cost 151069
Value f4872(Value x_38843, Value who4_38844, Box* round53_38598, Box* HANDS2_38566) { Globals& G = *now_; 
return ({ const Value t75133 = ({ const Value t75129[] = {({ Value t75132 = get(x_38843, NM(477), SITE(46585)); add(t75132, Value((equal(who4_38844, TX(2880)) ? 0.0 : ({ double t75131 = ({ Value t75130 = get(x_38843, NM(1958), SITE(46586)); (num(t75130) * G.HOURS3_4572); }); (t75131 * num(get(element(HANDS2_38566->v, who4_38844), NM(1590), SITE(46587)))); })))); })}; call(round53_38598->v, undefined, t75129, uint32_t(1)); }); truthy(t75133) ? t75133 : Value(0.0); });
}
// enter 154698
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
// nextRound 154794
Value f5103(Value s2_39596) { Globals& G = *now_; 
Value e_39597 = get(s2_39596, NM(2035), SITE(48673));
if (truthy(({ const Value t77467 = ({ const Value t77466 = get(e_39597, NM(15), SITE(48674)); !truthy(t77466) ? t77466 : Value(!equal(get(e_39597, NM(56), SITE(48675)), TX(3229))); }); !truthy(t77467) ? t77467 : Value(!equal(get(e_39597, NM(56), SITE(48676)), TX(3172))); }))) {
{
(void)({ const Value t77468 = f5108(s2_39596, e_39597, (truthy(get(e_39597, NM(2109), SITE(48678))) ? get(e_39597, NM(2100), SITE(48677)) : TX(2880))); set(e_39597, NM(2101), t77468, SITE(48679)); t77468; });
if (truthy(get(e_39597, NM(2109), SITE(48680)))) {
{
Value k2_39599 = ({ const Value t77474 = ({ const Value t77472 = ({ const Value t77469[] = {s2_39596, ({ const Value t77470 = get(e_39597, NM(2101), SITE(48681)); ({ const Value t77471[] = {Value(function(w5104, "", 2, {}, 2))}; invoke(t77470, NM(16), SITE(48682), t77471, uint32_t(1)); }); })}; call(G.shuffle_4612, undefined, t77469, uint32_t(2)); }); ({ const Value t77473[] = {Value(function(w5105, "", 2, {e_39597}, 2))}; invoke(t77472, NM(67), SITE(48683), t77473, uint32_t(1)); }); }); ({ const Value t77475[] = {Value(function(w5106, "", 1, {e_39597}, 2))}; invoke(t77474, NM(52), SITE(48684), t77475, uint32_t(1)); }); }); Value at14_39600 = ({ const Value t77478 = ({ const Value t77476 = k2_39599; ({ const Value t77477[] = {Value(function(w5107, "", 1, {e_39597}, 2))}; invoke(t77476, NM(355), SITE(48685), t77477, uint32_t(1)); }); }); !t77478.none() ? t77478 : element(k2_39599, 0.0); });
(void)({ const Value t77479 = TX(2880); put(get(e_39597, NM(2101), SITE(48686)), at14_39600, t77479); t77479; });
(void)({ const bool t77480 = false; set(e_39597, NM(2109), Value(t77480), SITE(48687)); t77480; });
}
}
}
}
({ const Value t77481 = e_39597; const Value t77483 = get(t77481, NM(15), SITE(48688)); const double t77484 = (num(t77483) + 1.0); set(t77481, NM(15), Value(t77484), SITE(48689)); t77484; });
Value k_39598 = ({ const Value t77485 = get(e_39597, NM(2101), SITE(48690)); ({ const Value t77486[] = {TX(2880)}; invoke(t77485, NM(357), SITE(48691), t77486, uint32_t(1)); }); });
if (!equal(get(e_39597, NM(56), SITE(48692)), TX(3229))) {
(void)({ const Value t77489 = ({ const Value t77488 = ({ Value t77487 = get(e_39597, NM(2101), SITE(48693)); element(t77487, double(i32(num(k_39598)) ^ i32(1.0))); }); !t77488.none() ? t77488 : null; }); set(e_39597, NM(2100), t77489, SITE(48694)); t77489; });
}
(void)({ const Value t77490 = TX(3316); set(e_39597, NM(1756), t77490, SITE(48695)); t77490; });
(void)({ const Value t77491 = TX(2); set(e_39597, NM(1019), t77491, SITE(48696)); t77491; });
(void)({ const Value t77492 = null; set(e_39597, NM(1903), t77492, SITE(48697)); t77492; });
(void)({ const Value t77496 = ({ const Value t77495 = ({ const Value t77494 = ({ const Value t77493 = null; set(e_39597, NM(2048), t77493, SITE(48698)); t77493; }); set(e_39597, NM(2110), t77494, SITE(48699)); t77494; }); set(e_39597, NM(2111), t77495, SITE(48700)); t77495; }); set(e_39597, NM(2112), t77496, SITE(48701)); t77496; });
(void)({ const Value t77497 = (truthy(get(e_39597, NM(2100), SITE(48702))) ? f5111(s2_39596, e_39597, undefined) : null); set(e_39597, NM(1983), t77497, SITE(48703)); t77497; });
(void)({ const Value t77504 = (truthy(({ const Value t77503 = ({ const Value t77502[] = {get(e_39597, NM(2100), SITE(48709))}; call(G.isRival_4722, undefined, t77502, uint32_t(1)); }); !truthy(t77503) ? t77503 : Value(!truthy(get(e_39597, NM(2108), SITE(48710)))); })) ? ({ const Value t77498 = G.TALE_4871; ({ const Value t77499[] = {s2_39596, get(e_39597, NM(2100), SITE(48704)), TX(572), ({ Obj* t77500 = object(2); copyInto(t77500, ({ Value t77501 = get(s2_39596, NM(1951), SITE(48705)); element(t77501, get(e_39597, NM(2100), SITE(48706))); })); t77500->put(NM(1337), get(e_39597, NM(1337), SITE(48707))); Value{t77500}; })}; invoke(t77498, NM(207), SITE(48708), t77499, uint32_t(4)); }); }) : TX(2)); set(e_39597, NM(2113), t77504, SITE(48711)); t77504; });
(void)({ const Value t77505 = TX(2); set(e_39597, NM(2114), t77505, SITE(48712)); t77505; });
return undefined;
}
// function 154799
Value w5106(const Call& c) { (void)c;   const Value e_39597 = c.fn->held_()[0];  Value k3_39605 = c[0]; 
return Value(({ Value t77509 = element(get(e_39597, NM(2101), SITE(48715)), k3_39605); !equal(t77509, get(e_39597, NM(2100), SITE(48716))); }));
}
// function 154862
Value w5116(const Call& c) { Globals& G = *now_; (void)c;     Value m3_39645 = c[0]; Value x_39646 = c[1]; 
return Value((num(m3_39645) / ({ Value t77637 = ((equal(get(({ Value t77634 = G.FAULTS_4637; element(t77634, get(x_39646, NM(181), SITE(48857))); }), NM(1786), SITE(48858)), TX(2751)) || equal(get(({ Value t77635 = G.FAULTS_4637; element(t77635, get(x_39646, NM(181), SITE(48859))); }), NM(1786), SITE(48860)), TX(2752))) ? get(({ Value t77633 = G.FAULTS_4637; element(t77633, get(x_39646, NM(181), SITE(48855))); }), NM(480), SITE(48856)) : Value(1.0)); Jpow(num(t77637), (3.0 * num(({ const Value t77636 = get(x_39646, NM(236), SITE(48861)); !t77636.none() ? t77636 : Value(1.0); })))); })));
}
// function 156709
Value w5277(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40205 = c[0]; 
return ({ const Value t79660 = p2_40205; ({ const Value t79661[] = {Value(0.28), Value(0.0), G.bottles_1527}; invoke(t79660, NM(431), SITE(50716), t79661, uint32_t(3)); }); });
}
// function 156771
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
// function 157630
Value w5349(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40474 = c[0]; 
return ({ const Value t80198[] = {p2_40474, made(SHAPE(851), {Value(1.0)})}; call(G.silencer_1520, undefined, t80198, uint32_t(2)); });
}
// function 157966
Value w5369(const Call& c) { (void)c;   const Value f3_40575 = c.fn->held_()[0]; const double rot_40576 = num(c.fn->held_()[1]); const double sc_40577 = num(c.fn->held_()[2]);  Value p2_40578 = c[0]; 
return ({ const Value t80422 = p2_40578; ({ const Value t80423[] = {Value(0.0), Value(0.0), f3_40575, Value(rot_40576), Value(sc_40577)}; invoke(t80422, NM(431), SITE(51199), t80423, uint32_t(5)); }); });
}
// function 159044
Value w5474(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40927 = c[0]; 
(void)({ const Value t81467 = p2_40927; ({ const Value t81468[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t81467, NM(315), SITE(51719), t81468, uint32_t(3)); }); });
(void)({ const Value t81469 = p2_40927; ({ const Value t81470[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t81471[] = {TX(4165)}; call(dim12_40819, undefined, t81471, uint32_t(1)); }), G.INK11_5017, Value(0.03)}; invoke(t81469, NM(126), SITE(51720), t81470, uint32_t(7)); }); });
(void)({ const Value t81472 = p2_40927; ({ const Value t81473[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t81474[] = {TX(4166)}; call(dim12_40819, undefined, t81474, uint32_t(1)); }), G.INK11_5017, Value(0.02)}; invoke(t81472, NM(126), SITE(51721), t81473, uint32_t(7)); }); });
(void)({ const Value t81475 = p2_40927; ({ const Value t81476[] = {TX(4167), Value(0.26), Value(0.1), Value(0.07), ({ const Value t81477[] = {TX(4166)}; call(dim12_40819, undefined, t81477, uint32_t(1)); })}; invoke(t81475, NM(122), SITE(51722), t81476, uint32_t(5)); }); });
return undefined;
}
// function 159065
Value w5477(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p3_40930 = c[0]; 
return ({ const Value t81510[] = {p3_40930, Value(0.16), ({ const Value t81511[] = {TX(4044)}; call(dim12_40819, undefined, t81511, uint32_t(1)); })}; call(G.spanner_1530, undefined, t81510, uint32_t(3)); });
}
// fx 161130
Value w5659(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_41451 = truthy(c.fn->held_()[0]); const Value G16_41442 = c.fn->held_()[1]; const Value d_41440 = c.fn->held_()[2]; const Value t_41450 = c.fn->held_()[3]; const double t1_41445 = num(c.fn->held_()[4]); const double x02_41447 = num(c.fn->held_()[5]);  Value x_41461 = c[0]; Value V3_41462 = c[1]; 
if (run9_41451) {
(void)({ const Value t82863[] = {x_41461, V3_41462, G16_41442, get(d_41440, NM(110), SITE(52510)), t_41450, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_5104, undefined, t82863, uint32_t(8)); });
}
if (truthy(({ const Value t82864[] = {t_41450, Value(t1_41445), Value((t1_41445 + 0.4))}; call(G.on6_5089, undefined, t82864, uint32_t(3)); }))) {
(void)({ const Value t82865[] = {x_41461, ({ const Value t82866 = V3_41462; ({ const Value t82867[] = {Value(x02_41447)}; invoke(t82866, NM(83), SITE(52511), t82867, uint32_t(1)); }); }), Value(({ Value t82868 = get(V3_41462, NM(8), SITE(52512)); (num(t82868) - (0.05 * num(get(V3_41462, NM(135), SITE(52513))))); })), get(V3_41462, NM(135), SITE(52514)), t_41450, Value(12.0), Value(0.5)}; call(G.sparks2_4908, undefined, t82865, uint32_t(7)); });
}
if (truthy(({ const Value t82869[] = {t_41450, Value((t1_41445 - 0.05)), Value((t1_41445 + 1.1))}; call(G.on6_5089, undefined, t82869, uint32_t(3)); }))) {
{
double q2_41463 = (((num(t_41450) - t1_41445) + 0.05) / 1.15);
(void)({ Value t82873 = ({ const Value t82870 = V3_41462; ({ const Value t82871[] = {Value(x02_41447)}; invoke(t82870, NM(83), SITE(52515), t82871, uint32_t(1)); }); }); double t82874 = ({ Value t82872 = get(V3_41462, NM(8), SITE(52516)); (num(t82872) - (0.1 * num(get(V3_41462, NM(135), SITE(52517))))); }); double t82875 = ((0.5 + q2_41463) * num(get(V3_41462, NM(135), SITE(52518)))); double t82876 = ((0.12 + (0.2 * q2_41463)) * num(get(V3_41462, NM(135), SITE(52519)))); f1760(x_41461, t82873, Value(t82874), Value(t82875), Value(t82876), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_41463)))); });
}
}
return undefined;
}
// fx 161148
Value w5667(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41477 = c.fn->held_()[0]; const double t0_41469 = num(c.fn->held_()[1]); const double x02_41470 = num(c.fn->held_()[2]); const Value G16_41467 = c.fn->held_()[3];  Value x__41484 = c[0]; Value V3_41485 = c[1]; 
if (truthy(({ const Value t82897[] = {t_41477, Value((t0_41469 + 0.28)), Value((t0_41469 + 1.6))}; call(G.on6_5089, undefined, t82897, uint32_t(3)); }))) {
(void)({ const Value t82898[] = {x__41484, ({ const Value t82899 = V3_41485; ({ const Value t82900[] = {add(f5662(t_41477, x02_41470, G16_41467, t0_41469), Value(0.4))}; invoke(t82899, NM(83), SITE(52541), t82900, uint32_t(1)); }); }), Value(({ Value t82901 = get(V3_41485, NM(8), SITE(52542)); (num(t82901) - (0.04 * num(get(V3_41485, NM(135), SITE(52543))))); })), get(V3_41485, NM(135), SITE(52544)), t_41477, Value(16.0), Value(0.9)}; call(G.sparks2_4908, undefined, t82898, uint32_t(7)); });
}
return undefined;
}
// function 161206
Value w5684(const Call& c) { (void)c;   const Value X_41529 = c.fn->held_()[0]; const double dx_41537 = num(c.fn->held_()[1]); const Value t_41536 = c.fn->held_()[2]; const bool off3_41541 = truthy(c.fn->held_()[3]);  Value p_41544 = c[0]; 
return ({ const Value t83017 = p_41544; ({ const Value t83018[] = {add(X_41529, Value(dx_41537)), Value((-0.04)), Value(function(w5685, "", 1, {t_41536, Value(off3_41541)}, 2))}; invoke(t83017, NM(431), SITE(52636), t83018, uint32_t(3)); }); });
}
// function 164197
Value w5880(const Call& c) { (void)c;   const Value cx_42309 = c.fn->held_()[0]; const Value cy_42310 = c.fn->held_()[1];  Value a2_42316 = c[0]; Value r_42317 = c[1]; 
return listed({add(cx_42309, Value((std::cos(num(a2_42316)) * num(r_42317)))), add(cy_42310, Value((std::sin(num(a2_42316)) * num(r_42317))))});
}
// function 172672
Value w6020(const Call& c) { Globals& G = *now_; (void)c;     const Value t85668 = listOf(c[0]); Value k_42901 = element(t85668, 0.0); Value v_42902 = element(t85668, 1.0); 
return ({ const Value t85669 = G.host3_5565; ({ const Value t85670[] = {TX(2732), made(SHAPE(1052), {k_42901, v_42902})}; invoke(t85669, NM(2318), SITE(54541), t85670, uint32_t(2)); }); });
}
// eights 653
Value w6188(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t87994 = ({ const Value t87991 = ({ const Value t87990 = ({ const bool t87989 = (!truthy(get(G.EYE_75, NM(1784), SITE(57104))) && !truthy(get(G.HUD_63, NM(218), SITE(57105)))); !t87989 ? Value(t87989) : get(G.low_60, NM(2365), SITE(57106)); }); !truthy(t87990) ? t87990 : call(G.there_61, undefined, nullptr, uint32_t(0)); }); !truthy(t87991) ? t87991 : Value(!truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0)))); }); !truthy(t87994) ? t87994 : Value(!truthy(({ const Value t87992 = get(get(global(NM(5), SITE(57107)), NM(6), SITE(57108)), NM(18), SITE(57109)); ({ const Value t87993[] = {TX(4824)}; invoke(t87992, NM(2345), SITE(57110), t87993, uint32_t(1)); }); }))); })) ? get(G.HUD_63, NM(2470), SITE(57103)) : Value(0.0));
}
// function 1317
Value w6283(const Call& c) { (void)c;   const Value p_43875 = c.fn->held_()[0]; const Value names6_43877 = c.fn->held_()[1];  const Value t88965 = listOf(c[0]); Value x_43878 = element(t88965, 0.0); Value y_43879 = element(t88965, 1.0); Value i_43880 = c[1]; 
(void)({ const Value t88966 = p_43875; ({ const Value t88967[] = {x_43878, y_43879, Value(22.5), TX(5192)}; invoke(t88966, NM(231), SITE(57875), t88967, uint32_t(4)); }); });
(void)({ const Value t88968 = p_43875; ({ const Value t88969[] = {x_43878, y_43879, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1122), {Value(4.0), element(names6_43877, i_43880), TX(5251), Value(1.3), TX(5239), Value(6.8), Value(0.56)})}; invoke(t88968, NM(1133), SITE(57876), t88969, uint32_t(6)); }); });
return undefined;
}
// live 1496
Value w6297(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43704 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3]; const Value num22_43707 = c.fn->held_()[4]; const Value DIN3_43711 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value U2_43709 = c.fn->held_()[8];  Value p_43954 = c[0]; Value S37_43955 = c[1]; Value D9_43956 = c[2]; Value v_43957 = c[3]; 
Value t_43958 = get(v_43957, NM(122), SITE(58025)); Value R3_43959 = TX(5331);
(void)({ const Value t89232 = p_43954; ({ const Value t89233[] = {element(get(self, NM(83), SITE(58026)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t89234[] = {t_43958, D9_43956}; call(fuel2_43704, undefined, t89234, uint32_t(2)); }), R3_43959}; invoke(t89232, NM(2514), SITE(58027), t89233, uint32_t(7)); }); });
(void)({ const Value t89235 = p_43954; ({ const Value t89236[] = {element(get(self, NM(83), SITE(58028)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t89237[] = {t_43958}; call(water5_43703, undefined, t89237, uint32_t(1)); }), R3_43959}; invoke(t89235, NM(2514), SITE(58029), t89236, uint32_t(7)); }); });
Value a2_43960 = ({ const Value t89238[] = {Value((218.0 - (76.0 * num(({ const Value t89239[] = {Value(((num(({ const Value t89240 = get(t_43958, NM(2323), SITE(58030)); !t89240.none() ? t89240 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp52_43700, undefined, t89239, uint32_t(1)); })))))}; call(clk2_43698, undefined, t89238, uint32_t(1)); }); double c2_43961 = std::cos(num(a2_43960)); double s2_43962 = std::sin(num(a2_43960));
(void)({ const Value t89241 = p_43954; ({ const Value t89242[] = {R3_43959, Value(2.4), Value((60.0 + (c2_43961 * 55.0))), Value(((-14.0) + (s2_43962 * 55.0))), Value((60.0 + (c2_43961 * 42.0))), Value(((-14.0) + (s2_43962 * 42.0)))}; invoke(t89241, NM(48), SITE(58031), t89242, uint32_t(6)); }); });
(void)({ const Value t89243[] = {p_43954, get(v_43957, NM(899), SITE(58032)), Value((-60.0)), Value(21.5), Value(16.0), TX(5319), Value(32.0)}; call(num22_43707, undefined, t89243, uint32_t(7)); });
(void)({ const Value t89244 = p_43954; ({ const Value t89245[] = {get(v_43957, NM(35), SITE(58033)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t89246 = v_43957; ({ const Value t89247[] = {TX(5319), TX(5332)}; invoke(t89246, NM(239), SITE(58034), t89247, uint32_t(2)); }); }), ({ Obj* t89248 = object(2); copyInto(t89248, DIN3_43711); t89248->put(NM(2461), Value(18.0)); Value{t89248}; })}; invoke(t89244, NM(2508), SITE(58035), t89245, uint32_t(6)); }); });
(void)({ const Value t89249 = p_43954; ({ const Value t89250[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(5229), ({ const Value t89251 = get(v_43957, NM(101), SITE(58036)); !truthy(t89251) ? t89251 : Value(!truthy(get(t_43958, NM(2322), SITE(58037)))); }), TX(5230)}; invoke(t89249, NM(257), SITE(58038), t89250, uint32_t(6)); }); });
for (Walk t89252(listed({listed({Value((-60.0)), ({ const Value t89254[] = {Value(((-128.0) + (256.0 * num(f6262(v_43957, f6258(D9_43956, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89254, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t89255 = p_43954; ({ const Value t89256[] = {S37_43955, get(v_43957, NM(0), SITE(58039))}; invoke(t89255, NM(1385), SITE(58040), t89256, uint32_t(2)); }); })})})); t89252.next();) { const Value t89253 = listOf(t89252.now()); Value x_43963 = element(t89253, 0.0); Value w_43964 = element(t89253, 1.0);
{
(void)({ const Value t89257 = p_43954; ({ const Value t89258[] = {x_43963, Value((-14.0)), w_43964, TX(934), Value(52.0), Value(3.0), R3_43959, Value(0.0)}; invoke(t89257, NM(552), SITE(58041), t89258, uint32_t(8)); }); });
(void)({ const Value t89259 = p_43954; ({ const Value t89260[] = {x_43963, Value((-14.0)), Value(10.5), TX(5333)}; invoke(t89259, NM(231), SITE(58042), t89260, uint32_t(4)); }); });
(void)({ const Value t89261 = p_43954; ({ const Value t89262[] = {x_43963, Value((-14.0)), Value(10.5), Value(1.0), TX(5334)}; invoke(t89261, NM(47), SITE(58043), t89262, uint32_t(5)); }); });
}
}
return undefined;
}
// part 1533
Value f6299(double m3_43973, Value n3_43974, double hot3_43975, Value clk2_43698, Value p_43965, Value W8_43968, Value dim12_43969) { 
{ double k_43977 = 0.0;
for (; (k_43977 <= 4.0); (k_43977 = (k_43977 + 1.0))) {
{
Value w2_43978 = ({ const Value t89298[] = {Value(((m3_43973 - 34.0) + (k_43977 * 17.0)))}; call(clk2_43698, undefined, t89298, uint32_t(1)); }); double c2_43979 = std::cos(num(w2_43978)); double s2_43980 = std::sin(num(w2_43978));
(void)({ const Value t89299 = p_43965; ({ const Value t89300[] = {((k_43977 == hot3_43975) ? TX(5344) : W8_43968), Value((truthy(Jmod(k_43977, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_43979 * 37.0))), Value(((-38.0) + (s2_43980 * 37.0))), Value(((-108.0) + (c2_43979 * 31.5))), Value(((-38.0) + (s2_43980 * 31.5)))}; invoke(t89299, NM(48), SITE(58063), t89300, uint32_t(6)); }); });
}
} }
Value w_43976 = ({ const Value t89301[] = {Value(m3_43973)}; call(clk2_43698, undefined, t89301, uint32_t(1)); });
(void)({ const Value t89302 = p_43965; ({ const Value t89303[] = {n3_43974, Value(((-108.0) + (std::cos(num(w_43976)) * 17.0))), Value(((-38.0) + (std::sin(num(w_43976)) * 17.0))), Value(6.6), dim12_43969, made(SHAPE(1123), {Value(5.2), Value(20.0)})}; invoke(t89302, NM(596), SITE(58064), t89303, uint32_t(6)); }); });
return undefined;
}
// max 2198
Value w6349(const Call& c) { (void)c;      
return Value(11000.0);
}
// cap 3933
Value w6461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45093 = c[0]; Value px3_45094 = c[1]; Value py2_45095 = c[2]; Value size2_45096 = c[3]; Value color_45097 = c[4]; Value t91951 = c[5]; if (t91951.undef()) t91951 = Value(object()); Value o_45098 = t91951; 
if (({ double t91953 = (num(size2_45096) * num(get(self, NM(135), SITE(59616)))); less(Value(t91953), ({ const Value t91952 = get(o_45098, NM(100), SITE(59617)); truthy(t91952) ? t91952 : Value(7.4); }), 1); })) {
(void)({ const Value t91954 = self; ({ const Value t91955[] = {s2_45093, px3_45094, py2_45095, size2_45096, color_45097, ({ Obj* t91956 = object(2); t91956->put(NM(4), Value(500.0)); copyInto(t91956, o_45098); Value{t91956}; })}; invoke(t91954, NM(37), SITE(59618), t91955, uint32_t(6)); }); });
} else {
if (truthy(({ const Value t91957 = element(G.SIGN_108, s2_45093); !truthy(t91957) ? t91957 : Value(!equal(get(o_45098, NM(379), SITE(59619)), Value(0.0))); }))) {
{
double h4_45099 = ({ double t91958 = (num(size2_45096) * 1.35); Jmax(t91958, (8.6 / num(get(self, NM(135), SITE(59620))))); });
(void)({ const Value t91959 = self; ({ const Value t91960[] = {element(G.SIGN_108, s2_45093), add(px3_45094, Value((equal(get(o_45098, NM(272), SITE(59621)), TX(12)) ? (h4_45099 / 2.0) : 0.0))), py2_45095, Value(h4_45099), color_45097}; invoke(t91959, NM(379), SITE(59622), t91960, uint32_t(5)); }); });
}
}
}
return undefined;
}
// X 3978
double f6465(double i_45143, double L3_45137, Value q2_45139, double cw_45136, Value jit_45122, Value px3_45108, Box* h4_45110) { 
return ({ double t92040 = (L3_45137 + (num(element(q2_45139, (i_45143 * 2.0))) * cw_45136)); (t92040 + (truthy(jit_45122) ? ({ double t92039 = (std::sin(num(add(Value(((i_45143 * 7.3) + (cw_45136 * 31.0))), px3_45108))) * num(jit_45122)); (t92039 * num(h4_45110->v)); }) : 0.0)); });
}
// back 4872
Value w6570(const Call& c) { Globals& G = *now_; (void)c;     Value p_45699 = c[0]; Value S37_45700 = c[1]; Value D9_45701 = c[2]; 
Value x_45702 = get(p_45699, NM(7), SITE(60490));
(void)({ const Value t93283 = p_45699; ({ const Value t93284[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(1710), TX(5488), Value(1.4)}; invoke(t93283, NM(82), SITE(60491), t93284, uint32_t(8)); }); });
(void)({ const Value t93285 = p_45699; ({ const Value t93286[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(5908)}; invoke(t93285, NM(2520), SITE(60492), t93286, uint32_t(5)); }); });
for (Walk t93287(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t93287.next();) { const Value t93288 = listOf(t93287.now()); Value a2_45703 = element(t93288, 0.0); Value b_45704 = element(t93288, 1.0);
(void)({ const Value t93289 = p_45699; ({ const Value t93290[] = {a2_45703, b_45704, Value(4.6), Value((num(a2_45703) * num(b_45704)))}; invoke(t93289, NM(2523), SITE(60493), t93290, uint32_t(4)); }); });
}
for (Walk t93291(listed({listed({Value((-101.0)), Value((-48.0)), TX(5909), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(5127), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t93293[] = {D9_45701}; call(G.two_122, undefined, t93293, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(5135), Value(0.0)})})); t93291.next();) { const Value t93292 = listOf(t93291.now()); Value px3_45705 = element(t93292, 0.0); Value py2_45706 = element(t93292, 1.0); Value name_45707 = element(t93292, 2.0); Value yel_45708 = element(t93292, 3.0);
{
(void)({ const Value t93294 = p_45699; ({ const Value t93295[] = {px3_45705, py2_45706, Value(26.0), TX(5366)}; invoke(t93294, NM(231), SITE(60494), t93295, uint32_t(4)); }); });
(void)({ const Value t93296 = p_45699; ({ const Value t93297[] = {px3_45705, py2_45706, Value(25.4), Value(1.4), TX(5910)}; invoke(t93296, NM(47), SITE(60495), t93297, uint32_t(5)); }); });
(void)({ const Value t93298 = p_45699; ({ const Value t93299[] = {px3_45705, py2_45706, Value(23.4), TX(5911)}; invoke(t93298, NM(231), SITE(60496), t93299, uint32_t(4)); }); });
if (truthy(yel_45708)) {
{
(void)({ const Value t93300 = TX(5912); set(x_45702, NM(25), t93300, SITE(60497)); t93300; });
(void)({ const Value t93301 = x_45702; invoke(t93301, NM(159), SITE(60498), nullptr, uint32_t(0)); });
(void)({ const Value t93302 = x_45702; ({ const Value t93303[] = {px3_45705, py2_45706, Value(23.4), ({ const Value t93304[] = {Value(118.0)}; call(G.clk_99, undefined, t93304, uint32_t(1)); }), ({ const Value t93305[] = {Value(242.0)}; call(G.clk_99, undefined, t93305, uint32_t(1)); })}; invoke(t93302, NM(175), SITE(60499), t93303, uint32_t(5)); }); });
(void)({ const Value t93306 = x_45702; invoke(t93306, NM(161), SITE(60500), nullptr, uint32_t(0)); });
}
}
{ double i_45709 = 0.0;
for (; (i_45709 <= 6.0); (i_45709 = (i_45709 + 1.0))) {
{
Value a2_45710 = ({ const Value t93308[] = {Value(((-116.0) + (i_45709 * 38.7)))}; call(G.clk_99, undefined, t93308, uint32_t(1)); }); double c2_45711 = std::cos(num(a2_45710)); double s2_45712 = std::sin(num(a2_45710));
(void)({ const Value t93309 = p_45699; ({ const Value t93310[] = {TX(5187), Value((truthy(Jmod(i_45709, 2.0)) ? 1.2 : 2.2)), add(px3_45705, Value((c2_45711 * 22.0))), add(py2_45706, Value((s2_45712 * 22.0))), add(px3_45705, Value((c2_45711 * 16.5))), add(py2_45706, Value((s2_45712 * 16.5)))}; invoke(t93309, NM(48), SITE(60501), t93310, uint32_t(6)); }); });
}
} }
(void)({ const Value t93311 = p_45699; ({ const Value t93312[] = {name_45707, px3_45705, add(py2_45706, Value(15.5)), Value(7.0), (truthy(yel_45708) ? TX(537) : TX(5913)), made(SHAPE(1162), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t93311, NM(596), SITE(60502), t93312, uint32_t(6)); }); });
}
}
(void)({ const Value t93313 = p_45699; ({ const Value t93314[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4548)}; invoke(t93313, NM(231), SITE(60503), t93314, uint32_t(4)); }); });
(void)({ const Value t93315 = p_45699; ({ const Value t93316[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(5914)}; invoke(t93315, NM(47), SITE(60504), t93316, uint32_t(5)); }); });
(void)({ const Value t93317 = p_45699; ({ const Value t93318[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(5915), TX(5916)}; invoke(t93317, NM(683), SITE(60505), t93318, uint32_t(5)); }); });
(void)({ const Value t93319 = p_45699; ({ const Value t93320[] = {S37_45700, Value(78.0), made(SHAPE(1111), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(5321), TX(5321), TX(5917)}), TX(5918)})}; invoke(t93319, NM(2509), SITE(60506), t93320, uint32_t(3)); }); });
(void)({ const Value t93321 = p_45699; ({ const Value t93322[] = {S37_45700, get(S37_45700, NM(1097), SITE(60507)), get(S37_45700, NM(288), SITE(60508)), Value(79.4), Value(3.4), TX(5918)}; invoke(t93321, NM(901), SITE(60509), t93322, uint32_t(6)); }); });
(void)({ const Value t93323 = p_45699; ({ const Value t93324[] = {S37_45700, Value(56.0), Value(14.5), TX(5321), made(SHAPE(1112), {G.WERKS_127, TX(5918)})}; invoke(t93323, NM(2510), SITE(60510), t93324, uint32_t(5)); }); });
(void)({ const Value t93325 = p_45699; ({ const Value t93326[] = {add(add(TX(5175), get(S37_45700, NM(2511), SITE(60511))), TX(5919)), Value(0.0), Value(21.0), Value(7.6), TX(5542), made(SHAPE(1155), {TX(5618), Value(700.0), Value(60.0)})}; invoke(t93325, NM(37), SITE(60512), t93326, uint32_t(6)); }); });
(void)({ const Value t93327 = p_45699; ({ const Value t93328[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(5920), TX(5921), Value(1.4)}; invoke(t93327, NM(269), SITE(60513), t93328, uint32_t(8)); }); });
return undefined;
}
// back 6200
Value w6691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46288 = c[0]; Value S37_46289 = c[1]; Value D9_46290 = c[2]; 
(void)({ const Value t95244 = p_46288; ({ const Value t95245[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t95246 = p_46288; ({ const Value t95247[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t95246, NM(1047), SITE(61737), t95247, uint32_t(3)); }); })}; invoke(t95244, NM(82), SITE(61738), t95245, uint32_t(6)); }); });
(void)({ const Value t95248 = p_46288; ({ const Value t95249[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(5339)}; invoke(t95248, NM(82), SITE(61739), t95249, uint32_t(6)); }); });
(void)({ const Value t95250 = p_46288; ({ const Value t95251[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(6262), TX(6263), Value(9.0)}; invoke(t95250, NM(621), SITE(61740), t95251, uint32_t(8)); }); });
(void)({ const Value t95252 = p_46288; ({ const Value t95253[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(6264), TX(6265), Value(1.2)}; invoke(t95252, NM(82), SITE(61741), t95253, uint32_t(8)); }); });
(void)({ const Value t95254[] = {Value(38.0), Value(function(w6692, "", 2, {p_46288, S37_46289, self}, 2))}; call(G.rowOf_137, undefined, t95254, uint32_t(2)); });
double n3_46291 = ({ Value t95255 = get(S37_46289, NM(288), SITE(61742)); (num(t95255) / num(get(S37_46289, NM(2534), SITE(61743)))); }); Value e_46292 = ({ const Value t95256 = p_46288; ({ const Value t95257[] = {S37_46289, Value((280.0 / n3_46291)), Value(8.0), Value(0.85)}; invoke(t95256, NM(304), SITE(61744), t95257, uint32_t(4)); }); });
{ Value i_46295 = Value(0.0);
for (; less(i_46295, Value(n3_46291), 2); (void)(i_46295 = add(i_46295, e_46292))) {
(void)({ const Value t95259 = p_46288; ({ const Value t95260[] = {Value(toStr(Value(({ double t95262 = ({ Value t95261 = i_46295; (num(t95261) * num(get(S37_46289, NM(2534), SITE(61745)))); }); (t95262 / num(get(S37_46289, NM(2511), SITE(61746)))); })))), ({ const Value t95263[] = {({ const Value t95264 = self; ({ const Value t95265[] = {Value((num(i_46295) / n3_46291))}; invoke(t95264, NM(83), SITE(61747), t95265, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp2_98, undefined, t95263, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t95267 = ({ Value t95266 = i_46295; (num(t95266) * num(get(S37_46289, NM(2534), SITE(61748)))); }); less(Value(t95267), get(S37_46289, NM(1097), SITE(61749)), 3); }) ? TX(6254) : TX(6266)), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t95259, NM(37), SITE(61750), t95260, uint32_t(6)); }); });
} }
(void)({ const Value t95268 = p_46288; ({ const Value t95269[] = {TX(6267), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t95268, NM(48), SITE(61751), t95269, uint32_t(6)); }); });
(void)({ const Value t95270 = p_46288; ({ const Value t95271[] = {TX(6267), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t95270, NM(48), SITE(61752), t95271, uint32_t(6)); }); });
{ double i_46296 = 0.0;
for (; (i_46296 < 7.0); (i_46296 = (i_46296 + 1.0))) {
(void)({ const Value t95273 = p_46288; ({ const Value t95274[] = {Value(((-138.0) + (i_46296 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t95275 = p_46288; ({ const Value t95276[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(6268), TX(5972)}; invoke(t95275, NM(1062), SITE(61753), t95276, uint32_t(6)); }); }), TX(5574)}; invoke(t95273, NM(82), SITE(61754), t95274, uint32_t(7)); }); });
} }
return undefined;
}
// function 6652
Value w6735(const Call& c) { Globals& G = *now_; (void)c;   const Value last4_46473 = c.fn->held_()[0]; const Value x_46454 = c.fn->held_()[1]; const Value lit6_46487 = c.fn->held_()[2];  Value k_46515 = c[0]; Value i_46516 = c[1]; 
(void)({ const double t95916 = (0.62 * num(({ const Value t95915[] = {Value(((1.0 - num(last4_46473)) * 1.6))}; call(G.clamp2_98, undefined, t95915, uint32_t(1)); }))); set(x_46454, NM(45), Value(t95916), SITE(62353)); t95916; });
for (Walk t95917(({ const Value t95918 = element(lit6_46487, i_46516); truthy(t95918) ? t95918 : Value(array()); })); t95917.next();) { Value f3_46517 = t95917.now();
(void)call(f3_46517, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// r1 7998
Value w6888(const Call& c) { (void)c;     Value v_47269 = c[0]; 
return Value((Jround((num(v_47269) * 10.0)) / 10.0));
}
// soften 8669
Value w6986(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47538 = c[0]; Value css12_47539 = c[1]; Value poly2_47540 = c[2]; Value l_47541 = c[3]; Value soft9_47542 = c[4]; Value paint4_47543 = c[5]; Value name_47544 = c[6]; 
if (!truthy(({ const Value t98258 = G.POINTED_281; ({ const Value t98259[] = {name_47544}; invoke(t98258, NM(210), SITE(64523), t98259, uint32_t(1)); }); }))) {
{
for (Walk t98260((less(soft9_47542, Value(9.0), 1) ? G.MANY_280 : G.FEW2_279)); t98260.next();) { const Value t98261 = listOf(t98260.now()); Value e_47546 = element(t98261, 0.0); Value a2_47547 = element(t98261, 1.0);
{
(void)({ const Value t98262 = c2_47538; invoke(t98262, NM(159), SITE(64524), nullptr, uint32_t(0)); });
{ double i_47548 = 0.0;
for (; ({ double t98264 = i_47548; less(Value(t98264), lengthOf(l_47541, SITE(64525)), 0); }); (void)(i_47548 = (i_47548 + 5.0))) {
(void)({ const Value t98265[] = {c2_47538, element(l_47541, i_47548), element(l_47541, (i_47548 + 1.0)), element(l_47541, (i_47548 + 2.0)), element(l_47541, (i_47548 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t98266 = (num(e_47546) * num(soft9_47542)); (t98266 / ((num(element(l_47541, (i_47548 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_47540, undefined, t98265, uint32_t(6)); });
} }
(void)({ const Value t98268 = ({ const Value t98267[] = {paint4_47543, a2_47547}; call(css12_47539, undefined, t98267, uint32_t(2)); }); set(c2_47538, NM(25), t98268, SITE(64526)); t98268; });
(void)({ const Value t98269 = c2_47538; invoke(t98269, NM(161), SITE(64527), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_47545 = ({ const Value t98270[] = {Value((std::ceil((num(soft9_47542) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp4_222, undefined, t98270, uint32_t(3)); });
{ double k_47549 = 0.0;
for (; less(Value(k_47549), n3_47545, 0); (k_47549 = (k_47549 + 1.0))) {
{
double e_47550 = ({ double t98272 = (truthy(double(i32(k_47549) & i32(1.0))) ? 1.0 : (-1.0)); (t98272 * (0.5 - (((k_47549 + 0.5) / 2.0) / num(n3_47545)))); });
(void)({ const Value t98273 = c2_47538; invoke(t98273, NM(159), SITE(64528), nullptr, uint32_t(0)); });
{ double i_47551 = 0.0;
for (; ({ double t98275 = i_47551; less(Value(t98275), lengthOf(l_47541, SITE(64529)), 0); }); (void)(i_47551 = (i_47551 + 5.0))) {
(void)({ const Value t98276[] = {c2_47538, element(l_47541, i_47551), ({ Value t98277 = element(l_47541, (i_47551 + 1.0)); add(t98277, Value(((e_47550 * num(soft9_47542)) * 1.25))); }), element(l_47541, (i_47551 + 2.0)), element(l_47541, (i_47551 + 3.0))}; call(poly2_47540, undefined, t98276, uint32_t(5)); });
} }
(void)({ const Value t98280 = ({ const Value t98278[] = {paint4_47543, ({ const Value t98279[] = {Value((((1.15 - (2.0 * std::fabs(e_47550))) * 3.6) / num(n3_47545))), Value(0.08), Value(0.8)}; call(G.clamp4_222, undefined, t98279, uint32_t(3)); })}; call(css12_47539, undefined, t98278, uint32_t(2)); }); set(c2_47538, NM(25), t98280, SITE(64530)); t98280; });
(void)({ const Value t98281 = c2_47538; invoke(t98281, NM(161), SITE(64531), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// parse 10220
Value w7076(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48126 = c[0]; 
if (!equal(Value(kindOf(f3_48126)), TX(100))) {
return listed({null, Value((truthy(({ const Value t99286 = f3_48126; !truthy(t99286) ? t99286 : ({ const Value t99285 = get(f3_48126, NM(857), SITE(65342)); truthy(t99285) ? t99285 : ({ const Value t99283 = G.SOFT_383; ({ const Value t99284[] = {f3_48126}; invoke(t99283, NM(57), SITE(65343), t99284, uint32_t(1)); }); }); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_48126, 0.0), TX(1341))) {
return listed({({ const Value t99287 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t99288[] = {Value(function(w7077, "", 1, {f3_48126}, 2))}; invoke(t99287, NM(16), SITE(65344), t99288, uint32_t(1)); }); }), Value((less(lengthOf(f3_48126, SITE(65347)), Value(7.0), 1) ? (num(({ const Value t99289[] = {({ const Value t99290 = f3_48126; ({ const Value t99291[] = {Value(7.0), Value(9.0)}; invoke(t99290, NM(211), SITE(65346), t99291, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(65345)), undefined, t99289, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_48127 = ({ const Value t99298 = ({ const Value t99296 = ({ const Value t99292 = f3_48126; ({ const Value t99293[] = {add(({ const Value t99294 = f3_48126; ({ const Value t99295[] = {TX(1394)}; invoke(t99294, NM(357), SITE(65348), t99295, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t99292, NM(211), SITE(65349), t99293, uint32_t(2)); }); }); ({ const Value t99297[] = {TX(1)}; invoke(t99296, NM(20), SITE(65350), t99297, uint32_t(1)); }); }); ({ const Value t99299[] = {global(NM(1043), SITE(65351))}; invoke(t99298, NM(16), SITE(65352), t99299, uint32_t(1)); }); });
return listed({({ const Value t99300 = q2_48127; ({ const Value t99301[] = {Value(0.0), Value(3.0)}; invoke(t99300, NM(211), SITE(65353), t99301, uint32_t(2)); }); }), ({ const Value t99302 = element(q2_48127, 3.0); !t99302.none() ? t99302 : Value(1.0); })});
}
// arcTo 11024
Value w7105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_48228 = restArgs(c, 0); 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99428 = get(G.P2_406, NM(2531), SITE(65440)); ({ const Value t99429[] = {self, l_48228}; invoke(t99428, NM(227), SITE(65441), t99429, uint32_t(2)); }); });
return undefined;
}
// transform 11044
Value w7109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48233 = c[0]; Value b_48234 = c[1]; Value d_48235 = c[2]; Value e_48236 = c[3]; Value x_48237 = c[4]; Value y_48238 = c[5]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)(G.kx_416 = Value((num(G.kx_416) * Jhypot(num(a2_48233), num(b_48234)))));
(void)(G.ky_417 = Value((num(G.ky_417) * Jhypot(num(d_48235), num(e_48236)))));
(void)({ const Value t99436 = get(G.P2_406, NM(1499), SITE(65448)); ({ const Value t99437[] = {self, a2_48233, b_48234, d_48235, e_48236, x_48237, y_48238}; invoke(t99436, NM(226), SITE(65449), t99437, uint32_t(7)); }); });
return undefined;
}
// roughOf 11396
Value w7143(const Call& c) { (void)c;     Value K_48385 = c[0]; 
return ({ const Value t99713 = K_48385; Value t99712 = get(t99713, NM(2660), SITE(65716)); if (t99712.none()) { t99712 = ({ Value t99714 = get(K_48385, NM(120), SITE(65718)); f171(t99714, get(get(K_48385, NM(121), SITE(65719)), NM(122), SITE(65720))); }); set(t99713, NM(2660), t99712, SITE(65717)); } t99712; });
}
// stone 12670
Value w7243(const Call& c) { Globals& G = *now_; (void)c;     Value k_48990 = c[0]; 
Value q2_48991 = ({ const Value t101276 = G.STONE_511; ({ const Value t101277[] = {Value(function(w7244, "", 1, {k_48990}, 2))}; invoke(t101276, NM(16), SITE(66680), t101277, uint32_t(1)); }); });
(void)({ const double t101278 = 1.0; set(q2_48991, NM(891), Value(t101278), SITE(66681)); t101278; });
return q2_48991;
}
// at14 12796
double f7250(Value p_49024, Value l_49019, Value T4_49020) { 
return ({ double t101359 = ({ Value t101358 = get(p_49024, NM(7), SITE(66746)); (num(t101358) - num(get(element(l_49019, 0.0), NM(7), SITE(66747)))); }); (t101359 / num(get(T4_49020, NM(235), SITE(66748)))); });
}
// r 12855
Value w7266(const Call& c) { Globals& G = *now_; (void)c;   const Value i_49076 = c.fn->held_()[0]; const Value e_49078 = c.fn->held_()[1];  Value q2_49080 = c[0]; 
return ({ const Value t101478[] = {get(i_49076, NM(106), SITE(66833)), e_49078, q2_49080}; call(G.hash_226, undefined, t101478, uint32_t(3)); });
}
// css_ 14012
Value w7350(const Call& c) { Globals& G = *now_; (void)c;     Value K_49678 = c[0]; Value a2_49679 = c[1]; 
return ({ const Value t103010 = K_49678; ({ const Value t103011[] = {({ const Value t103012[] = {K_49678, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_49679) * num(({ const Value t103013 = get(K_49678, NM(171), SITE(67879)); ({ const Value t103014[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t103013, NM(101), SITE(67880), t103014, uint32_t(4)); }); }))))}; call(G.lamp_548, undefined, t103012, uint32_t(3)); })}; invoke(t103010, NM(233), SITE(67881), t103011, uint32_t(1)); }); });
}
// balloonup 14599
Value w7378(const Call& c) { Globals& G = *now_; (void)c;     Value K_49894 = c[0]; Value q2_49895 = c[1]; Value T4_49896 = c[2]; 
const Value t103810 = K_49894; needObject(t103810); Value c2_49897 = get(t103810, NM(128), SITE(68495)); const Value t103811 = T4_49896; needObject(t103811); Value x_49898 = get(t103811, NM(7), SITE(68496)); Value y_49899 = get(t103811, NM(8), SITE(68497)); Value m3_49900 = get(t103811, NM(235), SITE(68498)); double up6_49901 = (4.0 + (3.0 * std::sin(num(({ double t103812 = (num(get(K_49894, NM(123), SITE(68499))) * 0.05); add(Value(t103812), get(q2_49895, NM(110), SITE(68500))); }))))); double R3_49902 = (8.5 * num(m3_49900)); double Y_49903 = (num(y_49899) - ((up6_49901 + 17.0) * num(m3_49900)));
{ double e_49904 = 0.0;
for (; (e_49904 < 7.0); (e_49904 = (e_49904 + 1.0))) {
{
(void)({ const Value t103816 = ({ const Value t103814 = T4_49896; ({ const Value t103815[] = {(truthy(double(i32(e_49904) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t103814, NM(161), SITE(68501), t103815, uint32_t(1)); }); }); set(c2_49897, NM(25), t103816, SITE(68502)); t103816; });
(void)({ const Value t103817 = c2_49897; invoke(t103817, NM(159), SITE(68503), nullptr, uint32_t(0)); });
(void)({ const Value t103818 = c2_49897; ({ const Value t103819[] = {x_49898, Value(Y_49903), Value((R3_49902 * (1.0 - (e_49904 / 7.0)))), Value((R3_49902 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_539)}; invoke(t103818, NM(160), SITE(68504), t103819, uint32_t(7)); }); });
(void)({ const Value t103820 = c2_49897; invoke(t103820, NM(161), SITE(68505), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t103821 = get(T4_49896, NM(239), SITE(68506)); set(c2_49897, NM(158), t103821, SITE(68507)); t103821; });
(void)({ const double t103822 = 0.8; set(c2_49897, NM(162), Value(t103822), SITE(68508)); t103822; });
(void)({ const Value t103823 = c2_49897; invoke(t103823, NM(159), SITE(68509), nullptr, uint32_t(0)); });
(void)({ const Value t103824 = c2_49897; ({ const Value t103825[] = {x_49898, Value(Y_49903), Value(R3_49902), Value((R3_49902 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_539)}; invoke(t103824, NM(160), SITE(68510), t103825, uint32_t(7)); }); });
(void)({ const Value t103826 = c2_49897; ({ const Value t103827[] = {Value((num(x_49898) - (R3_49902 * 0.5))), Value((Y_49903 + (R3_49902 * 0.94)))}; invoke(t103826, NM(166), SITE(68511), t103827, uint32_t(2)); }); });
(void)({ const Value t103828 = c2_49897; ({ const Value t103829[] = {Value((num(x_49898) - (0.8 * num(m3_49900)))), Value((num(y_49899) - ((up6_49901 + 1.4) * num(m3_49900))))}; invoke(t103828, NM(165), SITE(68512), t103829, uint32_t(2)); }); });
(void)({ const Value t103830 = c2_49897; ({ const Value t103831[] = {add(x_49898, Value((R3_49902 * 0.5))), Value((Y_49903 + (R3_49902 * 0.94)))}; invoke(t103830, NM(166), SITE(68513), t103831, uint32_t(2)); }); });
(void)({ const Value t103832 = c2_49897; ({ const Value t103833[] = {add(x_49898, Value((0.8 * num(m3_49900)))), Value((num(y_49899) - ((up6_49901 + 1.4) * num(m3_49900))))}; invoke(t103832, NM(165), SITE(68514), t103833, uint32_t(2)); }); });
(void)({ const Value t103834 = c2_49897; invoke(t103834, NM(163), SITE(68515), nullptr, uint32_t(0)); });
(void)({ const Value t103837 = ({ const Value t103835 = T4_49896; ({ const Value t103836[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t103835, NM(161), SITE(68516), t103836, uint32_t(1)); }); }); set(c2_49897, NM(25), t103837, SITE(68517)); t103837; });
(void)({ const Value t103838 = c2_49897; ({ const Value t103839[] = {Value((num(x_49898) - (0.8 * num(m3_49900)))), Value((num(y_49899) - ((up6_49901 + 1.4) * num(m3_49900)))), Value((1.6 * num(m3_49900))), Value((1.3 * num(m3_49900)))}; invoke(t103838, NM(44), SITE(68518), t103839, uint32_t(4)); }); });
for (Walk t103840(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t103840.next();) { Value e_49905 = t103840.now();
(void)({ const Value t103841 = K_49894; ({ const Value t103842[] = {add(get(q2_49895, NM(77), SITE(68519)), e_49905), get(q2_49895, NM(108), SITE(68520)), ({ Obj* t103843 = object(3); copyInto(t103843, ({ const Value t103844 = K_49894; ({ const Value t103845[] = {add(get(q2_49895, NM(110), SITE(68521)), e_49905)}; invoke(t103844, NM(353), SITE(68522), t103845, uint32_t(1)); }); })); t103843->put(NM(113), TX(959)); t103843->put(NM(114), Value((less(e_49905, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t103843}; })}; invoke(t103841, NM(125), SITE(68523), t103842, uint32_t(3)); }); });
}
return undefined;
}
// function 15206
Value w7404(const Call& c) { (void)c;   const Value a2_50072 = c.fn->held_()[0];  const Value t104495 = listOf(c[0]); Value x_50086 = element(t104495, 0.0); Value b_50087 = element(t104495, 1.0); 
return listed({add(a2_50072, Value(((num(x_50086) - num(a2_50072)) * 0.35))), b_50087});
}
// spires 15505
Value w7422(const Call& c) { Globals& G = *now_; (void)c;     Value K_50270 = c[0]; Value i_50271 = c[1]; Value T4_50272 = c[2]; 
Value g_50273 = ({ const Value t104996 = K_50270; ({ const Value t104997[] = {Value(0.3), get(T4_50272, NM(235), SITE(69330))}; invoke(t104996, NM(30), SITE(69331), t104997, uint32_t(2)); }); }); Value P14_50274 = f126(K_50270, T4_50272, made(SHAPE(807), {g_50273}));
{ double e_50275 = 0.0;
for (; (e_50275 < 30.0); (e_50275 = (e_50275 + 1.0))) {
{
double a2_50276 = ({ double t105001 = ((e_50275 - 15.0) * 21.0); (t105001 + (9.0 * num(({ const Value t104999 = T4_50272; ({ const Value t105000[] = {Value(1.0), Value(e_50275)}; invoke(t104999, NM(126), SITE(69332), t105000, uint32_t(2)); }); })))); }); double h4_50277 = (17.0 + (12.0 * num(({ const Value t105002 = T4_50272; ({ const Value t105003[] = {Value(2.0), Value(e_50275)}; invoke(t105002, NM(126), SITE(69333), t105003, uint32_t(2)); }); })))); double w_50278 = (18.0 + (8.0 * num(({ const Value t105004 = T4_50272; ({ const Value t105005[] = {Value(3.0), Value(e_50275)}; invoke(t105004, NM(126), SITE(69334), t105005, uint32_t(2)); }); })))); Value q2_50279 = ({ const Value t105006 = T4_50272; ({ const Value t105007[] = {Value(4.0), Value(e_50275)}; invoke(t105006, NM(126), SITE(69335), t105007, uint32_t(2)); }); });
(void)({ const Value t105008 = P14_50274; ({ const Value t105009[] = {Value(a2_50276), Value((-3.0)), Value(w_50278), Value(h4_50277), (less(q2_50279, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_50279, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t105008, NM(82), SITE(69336), t105009, uint32_t(5)); }); });
(void)({ const Value t105010 = P14_50274; ({ const Value t105011[] = {listed({listed({Value((a2_50276 - 0.5)), Value((h4_50277 - 3.4))}), listed({Value((a2_50276 + 3.0)), Value((h4_50277 + 3.0))}), listed({Value(((a2_50276 + w_50278) - 3.0)), Value((h4_50277 + 3.0))}), listed({Value(((a2_50276 + w_50278) + 0.5)), Value((h4_50277 - 3.4))})}), ({ const Value t105012 = P14_50274; ({ const Value t105013[] = {(less(q2_50279, Value(0.4), 0) ? G.COPPER2_577 : G.TILE_398)}; invoke(t105012, NM(249), SITE(69337), t105013, uint32_t(1)); }); })}; invoke(t105010, NM(245), SITE(69338), t105011, uint32_t(2)); }); });
(void)({ const Value t105014 = P14_50274; ({ const Value t105015[] = {Value((a2_50276 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t105016 = get(i_50271, NM(106), SITE(69339)); add(t105016, Value(e_50275)); }), made(SHAPE(1237), {Value(0.8)})}; invoke(t105014, NM(254), SITE(69340), t105015, uint32_t(10)); }); });
}
} }
(void)({ const Value t105017 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t105018[] = {Value(function(w7423, "", 1, {P14_50274}, 2))}; invoke(t105017, NM(21), SITE(69341), t105018, uint32_t(1)); }); });
return undefined;
}
// shed 16757
Value w7518(const Call& c) { (void)c;     Value P14_51058 = c[0]; Value r_51059 = c[1]; Value s2_51060 = c[2]; 
double w_51061 = (60.0 + (50.0 * num(({ const Value t107285[] = {Value(2.0)}; call(r_51059, undefined, t107285, uint32_t(1)); })))); Value q2_51062 = ({ Value t107287 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t107287, double(i32((num(({ const Value t107286[] = {Value(3.0)}; call(r_51059, undefined, t107286, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t107288 = P14_51058; ({ const Value t107289[] = {Value(((-w_51061) / 2.0)), Value((-1.0)), Value(w_51061), Value(10.0), Value(2.4), q2_51062, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t107288, NM(151), SITE(70669), t107289, uint32_t(8)); }); });
(void)({ const Value t107290 = P14_51058; ({ const Value t107291[] = {Value((((-w_51061) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_51061 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_51060, made(SHAPE(1278), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t107290, NM(254), SITE(70670), t107291, uint32_t(10)); }); });
if (less(({ const Value t107292[] = {Value(4.0)}; call(r_51059, undefined, t107292, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t107293 = P14_51058; ({ const Value t107294[] = {Value(((w_51061 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t107293, NM(255), SITE(70671), t107294, uint32_t(6)); }); });
}
return undefined;
}
// function 16844
Value w7541(const Call& c) { (void)c;   const Value c2_51150 = c.fn->held_()[0];  const Value t107476 = listOf(c[0]); Value x_51155 = element(t107476, 0.0); Value y_51156 = element(t107476, 1.0); Value e_51157 = c[1]; 
return ({ const Value t107477 = c2_51150; const Value t107478 = element(t107477, (truthy(e_51157) ? TX(102) : TX(103))); ({ const Value t107479[] = {x_51155, y_51156}; call(t107478, t107477, t107479, uint32_t(2)); }); });
}
// LEAFY 17335
Value w7569(const Call& c) { (void)c;     Value r_51286 = c[0]; 
return (less(r_51286, Value(0.55), 0) ? listed({TX(82), Value(8.0), Value(16.0)}) : (less(r_51286, Value(0.72), 0) ? listed({TX(6576), Value(8.0), Value(15.0)}) : (less(r_51286, Value(0.84), 0) ? listed({TX(1773), Value(14.0), Value(22.0)}) : listed({TX(88), Value(1.5), Value(4.0)}))));
}
// function 20123
Value w7711(const Call& c) { (void)c;     Value col_51913 = c[0]; Value n3_51914 = c[1]; 
return listed({({ const Value t109226 = ({ const Value t109224 = ({ const Value t109222 = ({ Arr* t109219 = array(1); spread(t109219, ({ const Value t109221 = ({ const Value t109220[] = {Value(12.0)}; call(global(NM(154), SITE(71886)), undefined, t109220, uint32_t(1)); }); invoke(t109221, NM(442), SITE(71887), nullptr, uint32_t(0)); })); Value{t109219}; }); ({ const Value t109223[] = {Value(function(w7712, "", 1, {n3_51914}, 2))}; invoke(t109222, NM(52), SITE(71888), t109223, uint32_t(1)); }); }); ({ const Value t109225[] = {Value(function(w7713, "", 1, {}, 2))}; invoke(t109224, NM(16), SITE(71889), t109225, uint32_t(1)); }); }); ({ const Value t109227[] = {TX(2)}; invoke(t109226, NM(17), SITE(71890), t109227, uint32_t(1)); }); }), col_51913});
}
// every 21652
Value w7826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_52331 = c[0]; Value t110393 = c[1]; if (t110393.undef()) t110393 = Value(1.0); Value k_52332 = t110393; 
Value share6_52333 = ({ const Value t110394[] = {({ const Value t110395 = get(st4_52331, NM(60), SITE(73024)); !t110395.none() ? t110395 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp4_222, undefined, t110394, uint32_t(3)); }); double m3_52334 = (((60.0 * num(({ Value t110398 = G.EVERY2_776; element(t110398, ({ const Value t110396[] = {Value(Jround(num(({ const Value t110397 = get(st4_52331, NM(422), SITE(73025)); !t110397.none() ? t110397 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp4_222, undefined, t110396, uint32_t(3)); })); }))) * num(k_52332)) / num(share6_52333));
return Value((m3_52334 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t110399 = self; invoke(t110399, NM(1269), SITE(73026), nullptr, uint32_t(0)); }))))))))));
}
// back 21928
Value w7850(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_52491 = c[0]; Value tm_52492 = c[1]; 
if (equal(M7_52491, get(self, NM(830), SITE(73469)))) {
{
(void)({ const Value t110789 = made(SHAPE(1331), {Value(0.0), Value(true), Value((less(tm_52492, Value(2.2), 0) && less(get(M7_52491, NM(924), SITE(73470)), Value(0.4), 1)))}); set(self, NM(2727), t110789, SITE(73471)); t110789; });
if ((less(get(M7_52491, NM(924), SITE(73472)), Value(0.5), 1) && !truthy(get(self, NM(2743), SITE(73473))))) {
{
(void)({ const bool t110790 = true; set(self, NM(2743), Value(t110790), SITE(73474)); t110790; });
({ const Value t110791 = get(self, NM(2278), SITE(73475)); const Value t110793 = get(t110791, NM(533), SITE(73476)); const double t110794 = (num(t110793) + 1.0); set(t110791, NM(533), Value(t110794), SITE(73477)); t110794; });
}
}
if (less(get(M7_52491, NM(924), SITE(73478)), Value(0.1), 0)) {
(void)({ const bool t110795 = false; set(self, NM(2743), Value(t110795), SITE(73479)); t110795; });
}
}
} else {
{
(void)({ const double t110796 = 0.0; set(M7_52491, NM(519), Value(t110796), SITE(73480)); t110796; });
(void)({ const double t110797 = 0.0; set(M7_52491, NM(2303), Value(t110797), SITE(73481)); t110797; });
(void)({ const double t110798 = 0.0; set(M7_52491, NM(1994), Value(t110798), SITE(73482)); t110798; });
(void)({ const double t110799 = 0.4; set(M7_52491, NM(2728), Value(t110799), SITE(73483)); t110799; });
(void)({ const bool t110800 = true; set(M7_52491, NM(1022), Value(t110800), SITE(73484)); t110800; });
}
}
return undefined;
}
// horn 21945
Value w7851(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_52493 = c[0]; Value E2_52494 = c[1]; Value tm_52495 = c[2]; Value st4_52496 = c[3]; 
Value T4_52497 = get(self, NM(830), SITE(73485));
if (truthy(({ const bool t110801 = (equal(E2_52494, T4_52497) || !equal(M7_52493, T4_52497)); t110801 ? Value(t110801) : get(st4_52496, NM(854), SITE(73486)); }))) {
return undefined;
}
Value e_52498 = ({ const Value t110802 = get(self, NM(2340), SITE(73487)); ({ const Value t110803[] = {E2_52494}; invoke(t110802, NM(176), SITE(73488), t110803, uint32_t(1)); }); });
if (!truthy(e_52498)) {
(void)({ const Value t110804 = get(self, NM(2340), SITE(73489)); ({ const Value t110805[] = {E2_52494, (e_52498 = made(SHAPE(1332), {get(T4_52497, NM(123), SITE(73490)), Value(0.0)}))}; invoke(t110804, NM(179), SITE(73491), t110805, uint32_t(2)); }); });
}
if (((less(tm_52495, Value(1.55), 0) && !truthy(get(e_52498, NM(2039), SITE(73492)))) && less(get(T4_52497, NM(924), SITE(73493)), Value(0.3), 1))) {
{
(void)({ const double t110806 = 1.0; set(e_52498, NM(2039), Value(t110806), SITE(73494)); t110806; });
bool sc_52499 = equal(({ Value t110808; t110808 = ({ const Value t110809 = get(self, NM(1146), SITE(73495)); if (t110809.none()) goto L110807; get(t110809, NM(112), SITE(73496)); }); L110807: t110808; }), E2_52494);
if (((sc_52499 || less(({ const Value t110810 = self; invoke(t110810, NM(1269), SITE(73497), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t110812 = get(T4_52497, NM(123), SITE(73498)); less(t110812, ({ const Value t110811 = get(self, NM(2377), SITE(73499)); truthy(t110811) ? t110811 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t110813 = get(T4_52497, NM(1333), SITE(73500)); ({ const Value t110814[] = {E2_52494, ({ const Value t110815 = get(T4_52497, NM(1333), SITE(73501)); ({ const Value t110816[] = {Value((sc_52499 ? 2.0 : 1.0))}; invoke(t110815, NM(1324), SITE(73502), t110816, uint32_t(1)); }); }), TX(4992)}; invoke(t110813, NM(2683), SITE(73503), t110814, uint32_t(3)); }); });
(void)({ const Value t110817 = add(get(T4_52497, NM(123), SITE(73504)), Value(2.0)); set(self, NM(2377), t110817, SITE(73505)); t110817; });
if (less(({ const Value t110818 = self; invoke(t110818, NM(1269), SITE(73506), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t110819 = get(get(T4_52497, NM(1333), SITE(73507)), NM(1947), SITE(73508)); ({ const Value t110820[] = {made(SHAPE(1313), {E2_52494, Value((Jmax(0.2, num(tm_52495)) + 0.45)), Value(function(w7852, "do", 1, {T4_52497}, 2))})}; invoke(t110819, NM(2), SITE(73509), t110820, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// alone 22544
Value w7909(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52817 = c[0]; Value f3_52818 = c[1]; 
Value was_52819 = get(self, NM(295), SITE(74174));
(void)({ const Value t111493 = (less(get(q2_52817, NM(114), SITE(74175)), Value(0.0), 1) ? q2_52817 : was_52819); set(self, NM(295), t111493, SITE(74176)); t111493; });
Value r_52820 = call(f3_52818, undefined, nullptr, uint32_t(0));
(void)({ const Value t111494 = was_52819; set(self, NM(295), t111494, SITE(74177)); t111494; });
return r_52820;
}
// at14 22559
Value f7914(Value k_52841, Value L3_52834, Value o_52821, Value m3_52836, Value e_52829, Value W8_52824) { 
return ({ Arr* t111535 = array(2); spread(t111535, L3_52834); t111535->push(({ Obj* t111536 = object(4); t111536->put(NM(554), o_52821); copyInto(t111536, ({ const Value t111537[] = {k_52841}; call(m3_52836, undefined, t111537, uint32_t(1)); })); t111536->put(NM(1138), get(e_52829, NM(1138), SITE(74210))); t111536->put(NM(1139), W8_52824); Value{t111536}; })); Value{t111535}; });
}
// halt 23798
Value w8014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53419 = c[0]; 
Value r_53420 = null;
for (Walk t113385(get(self, NM(2729), SITE(76194))); t113385.next();) { Value h4_53421 = t113385.now();
if (truthy(get(h4_53421, NM(271), SITE(76195)))) {
{
double d_53422 = ({ double t113387 = (({ double t113386 = (num(get(h4_53421, NM(77), SITE(76196))) - num(s2_53419)); (t113386 - num(get(h4_53421, NM(345), SITE(76197)))); }) - 7.5); (t113387 - (num(get(self, NM(58), SITE(76198))) / 2.0)); });
if ((((d_53422 > (-1.0)) && (!truthy(r_53420) || less(Value(d_53422), get(r_53420, NM(217), SITE(76199)), 0))) && !({ Value t113388 = get(self, NM(2797), SITE(76200)); equal(t113388, get(h4_53421, NM(77), SITE(76201))); }))) {
(void)(r_53420 = made(SHAPE(1354), {Value(d_53422), Value(0.0), get(h4_53421, NM(77), SITE(76202))}));
}
}
}
}
if ((!truthy(r_53420) || less(get(r_53420, NM(217), SITE(76203)), Value(260.0), 1))) {
return null;
}
for (Walk t113389(get(self, NM(183), SITE(76204))); t113389.next();) { Value o_53423 = t113389.now();
if (((less(get(o_53423, NM(114), SITE(76205)), Value(0.0), 1) && !truthy(get(o_53423, NM(523), SITE(76206)))) && (std::fabs(({ Value t113390 = get(o_53423, NM(53), SITE(76207)); (num(t113390) - Jmax(0.0, num(get(self, NM(924), SITE(76208))))); })) < 0.5))) {
{
double d_53424 = (({ double t113392 = (num(get(o_53423, NM(77), SITE(76209))) - num(s2_53419)); (t113392 - (num(({ Value t113391 = get(o_53423, NM(58), SITE(76210)); add(t113391, get(self, NM(58), SITE(76211))); })) / 2.0)); }) - 2.5);
if ((((d_53424 > (-1.0)) && less(Value(d_53424), get(r_53420, NM(217), SITE(76212)), 0)) && ({ Value t113393 = get(o_53423, NM(77), SITE(76213)); less(t113393, get(r_53420, NM(77), SITE(76214)), 0); }))) {
(void)(r_53420 = made(SHAPE(1354), {Value(d_53424), Value((less(get(o_53423, NM(167), SITE(76216)), Value(1.0), 0) ? 0.0 : (num(get(o_53423, NM(167), SITE(76215))) * 0.6))), get(r_53420, NM(77), SITE(76217))}));
}
}
}
}
return r_53420;
}
// function 24225
Value w8022(const Call& c) { (void)c;   const Value o_53515 = c.fn->held_()[0]; const Value q2_53518 = c.fn->held_()[1];  Value x_53587 = c[0]; 
if (truthy(({ const Value t114171 = ({ const Value t114169 = ({ const bool t114167 = (equal(x_53587, o_53515) || ({ Value t114166 = get(x_53587, NM(114), SITE(77228)); !equal(t114166, get(o_53515, NM(114), SITE(77229))); })); t114167 ? Value(t114167) : get(x_53587, NM(523), SITE(77230)); }); truthy(t114169) ? t114169 : Value(({ Value t114168 = get(x_53587, NM(167), SITE(77231)); less(t114168, add(get(o_53515, NM(167), SITE(77232)), Value(2.0)), 0); })); }); truthy(t114171) ? t114171 : Value(less((less(get(x_53587, NM(114), SITE(77236)), Value(0.0), 1) ? get(x_53587, NM(53), SITE(77233)) : ({ Value t114170 = get(x_53587, NM(53), SITE(77234)); add(t114170, get(q2_53518, NM(235), SITE(77235))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_53588 = ({ double t114175 = ({ double t114173 = ({ Value t114172 = get(o_53515, NM(77), SITE(77237)); (num(t114172) - num(get(x_53587, NM(77), SITE(77238)))); }); (t114173 * num(get(o_53515, NM(114), SITE(77239)))); }); (t114175 - (num(({ Value t114174 = get(o_53515, NM(58), SITE(77240)); add(t114174, get(x_53587, NM(58), SITE(77241))); })) / 2.0)); });
return Value(((g_53588 > (-1.0)) && ((g_53588 / ({ Value t114176 = get(x_53587, NM(167), SITE(77242)); (num(t114176) - num(get(o_53515, NM(167), SITE(77243)))); })) < 3.2)));
}
// mid2 24843
Value w8041(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53732 = c[0]; Value b_53733 = c[1]; Value u_53734 = c[2]; 
return listed({({ const Value t114544[] = {element(a2_53732, 0.0), element(b_53733, 0.0), u_53734}; call(G.mix4_855, undefined, t114544, uint32_t(3)); }), ({ const Value t114545[] = {element(a2_53732, 1.0), element(b_53733, 1.0), u_53734}; call(G.mix4_855, undefined, t114545, uint32_t(3)); })});
}
// joint 25074
Value w8169(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53890 = c[0]; Value b_53891 = c[1]; Value p_53892 = c[2]; Value q2_53893 = c[3]; Value s2_53894 = c[4]; 
double dx_53895 = ({ Value t114806 = element(b_53891, 0.0); (num(t114806) - num(element(a2_53890, 0.0))); }); double dy_53896 = ({ Value t114807 = element(b_53891, 1.0); (num(t114807) - num(element(a2_53890, 1.0))); }); Value d_53897 = ({ const Value t114809 = ({ const Value t114808[] = {Value(dx_53895), Value(dy_53896)}; call(G.hypot2_852, undefined, t114808, uint32_t(2)); }); truthy(t114809) ? t114809 : Value(0.000001); });
double top2_53898 = (num(add(p_53892, q2_53893)) * 0.999);
if (less(d_53897, Value(top2_53898), 1)) {
{
(void)(dx_53895 = ({ double t114810 = dx_53895; (t114810 * (top2_53898 / num(d_53897))); }));
(void)(dy_53896 = ({ double t114811 = dy_53896; (t114811 * (top2_53898 / num(d_53897))); }));
(void)(d_53897 = Value(top2_53898));
(void)(b_53891 = listed({({ Value t114812 = element(a2_53890, 0.0); add(t114812, Value(dx_53895)); }), ({ Value t114813 = element(a2_53890, 1.0); add(t114813, Value(dy_53896)); })}));
}
}
double u_53899 = ({ double t114817 = ({ double t114816 = ({ double t114814 = (num(p_53892) * num(p_53892)); (t114814 - (num(q2_53893) * num(q2_53893))); }); (t114816 + ({ Value t114815 = d_53897; (num(t114815) * num(d_53897)); })); }); (t114817 / (2.0 * num(d_53897))); }); Value v_53900 = ({ const Value t114818[] = {({ const Value t114819[] = {Value(0.0), Value(((num(p_53892) * num(p_53892)) - (u_53899 * u_53899)))}; call(G.max2_849, undefined, t114819, uint32_t(2)); })}; call(G.sqrt2_853, undefined, t114818, uint32_t(1)); });
return listed({listed({Value(({ Value t114823 = ({ Value t114821 = element(a2_53890, 0.0); add(t114821, Value((({ double t114820 = dx_53895; (t114820 / num(d_53897)); }) * u_53899))); }); (num(t114823) - ((({ double t114822 = dy_53896; (t114822 / num(d_53897)); }) * num(v_53900)) * num(s2_53894))); })), ({ Value t114827 = ({ Value t114825 = element(a2_53890, 1.0); add(t114825, Value((({ double t114824 = dy_53896; (t114824 / num(d_53897)); }) * u_53899))); }); add(t114827, Value(((({ double t114826 = dx_53895; (t114826 / num(d_53897)); }) * num(v_53900)) * num(s2_53894)))); })}), b_53891});
}
// rgb3 25990
Value w8170(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53901 = c[0]; 
Value q2_53902 = ({ const Value t114828 = G.RGB_879; ({ const Value t114829[] = {s2_53901}; invoke(t114828, NM(176), SITE(77686), t114829, uint32_t(1)); }); });
if (truthy(q2_53902)) {
return q2_53902;
}
if (truthy(({ const Value t114830 = global(NM(154), SITE(77687)); ({ const Value t114831[] = {s2_53901}; invoke(t114830, NM(1467), SITE(77688), t114831, uint32_t(1)); }); }))) {
return s2_53901;
}
if (equal(element(s2_53901, 0.0), TX(1341))) {
(void)(q2_53902 = (less(lengthOf(s2_53901, SITE(77691)), Value(5.0), 0) ? ({ const Value t114832 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t114833[] = {Value(function(w8171, "", 1, {s2_53901}, 2))}; invoke(t114832, NM(16), SITE(77689), t114833, uint32_t(1)); }); }) : ({ const Value t114834 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t114835[] = {Value(function(w8172, "", 1, {s2_53901}, 2))}; invoke(t114834, NM(16), SITE(77690), t114835, uint32_t(1)); }); })));
} else {
(void)(q2_53902 = ({ const Value t114841 = ({ const Value t114839 = ({ const Value t114838 = ({ const Value t114836 = s2_53901; ({ const Value t114837[] = {regex(TX(6688), "g")}; invoke(t114836, NM(1045), SITE(77692), t114837, uint32_t(1)); }); }); truthy(t114838) ? t114838 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t114840[] = {Value(0.0), Value(3.0)}; invoke(t114839, NM(211), SITE(77693), t114840, uint32_t(2)); }); }); ({ const Value t114842[] = {global(NM(1043), SITE(77694))}; invoke(t114841, NM(16), SITE(77695), t114842, uint32_t(1)); }); }));
}
if (less(get(G.RGB_879, NM(177), SITE(77696)), Value(600.0), 1)) {
(void)({ const Value t114843 = G.RGB_879; invoke(t114843, NM(178), SITE(77697), nullptr, uint32_t(0)); });
}
(void)({ const Value t114844 = G.RGB_879; ({ const Value t114845[] = {s2_53901, q2_53902}; invoke(t114844, NM(179), SITE(77698), t114845, uint32_t(2)); }); });
return q2_53902;
}
// function 29185
Value w8250(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_54235 = c.fn->held_()[0]; const Value n3_54234 = c.fn->held_()[1]; const double m3_54236 = num(c.fn->held_()[2]);  Value q2_54251 = c[0]; Value i_54252 = c[1]; 
return ({ const Value t115414 = q2_54251; !truthy(t115414) ? t115414 : Value(!truthy(({ const Value t115412 = self; ({ const Value t115413[] = {Value(f8246(i_54252, n3_54234, m3_54236)), side7_54235}; invoke(t115412, NM(382), SITE(78032), t115413, uint32_t(2)); }); }))); });
}
// free_ 29328
Value w8278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54382 = c[0]; Value side7_54383 = c[1]; 
if (truthy(get(get(self, NM(4), SITE(78222)), NM(92), SITE(78223)))) {
return Value(0.2);
}
Value q2_54384 = ({ const Value t115697 = get(self, NM(4), SITE(78224)); ({ const Value t115698[] = {s2_54382}; invoke(t115697, NM(116), SITE(78225), t115698, uint32_t(1)); }); });
if (truthy(({ const Value t115699 = self; ({ const Value t115700[] = {Value(std::floor((num(s2_54382) / G.STEP3_975))), side7_54383}; invoke(t115699, NM(101), SITE(78226), t115700, uint32_t(2)); }); }))) {
return Value((num(({ const Value t115701[] = {q2_54384, side7_54383}; call(G.railOff_983, undefined, t115701, uint32_t(2)); })) - 0.2));
}
Value k_54385 = ({ const Value t115702 = self; ({ const Value t115703[] = {s2_54382, side7_54383}; invoke(t115702, NM(382), SITE(78227), t115703, uint32_t(2)); }); });
if ((equal(k_54385, TX(52)) || equal(k_54385, TX(196)))) {
{
for (Walk t115704(({ const Value t115705 = self; ({ const Value t115706[] = {s2_54382, add(s2_54382, Value(0.01)), side7_54383}; invoke(t115705, NM(1430), SITE(78228), t115706, uint32_t(3)); }); })); t115704.next();) { Value b_54387 = t115704.now();
if (truthy(get(b_54387, NM(554), SITE(78229)))) {
return Value(0.2);
}
}
return Value((G.KERB_981 - 0.2));
}
}
if (truthy(({ const Value t115708 = ({ const Value t115707 = k_54385; !truthy(t115707) ? t115707 : Value(!equal(k_54385, TX(6708))); }); !truthy(t115708) ? t115708 : Value(!equal(k_54385, TX(172))); }))) {
return Value(0.2);
}
for (Walk t115709(({ const Value t115710 = self; ({ const Value t115711[] = {s2_54382, add(s2_54382, Value(0.01)), side7_54383}; invoke(t115710, NM(1430), SITE(78230), t115711, uint32_t(3)); }); })); t115709.next();) { Value b_54388 = t115709.now();
if (truthy(get(b_54388, NM(554), SITE(78231)))) {
return Value(0.2);
}
}
double free4_54386 = (num(({ const Value t115712[] = {q2_54384, side7_54383}; call(G.postOff_984, undefined, t115712, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t115718 = less(side7_54383, Value(0.0), 0); !t115718 ? Value(t115718) : ({ Value t115714; t115714 = lengthOf(({ const Value t115715 = get(self, NM(78), SITE(78232)); const Value t115716 = get(t115715, NM(1356), SITE(78233)); if (t115716.none()) goto L115713; ({ const Value t115717[] = {Value((num(s2_54382) - 1.0)), add(s2_54382, Value(1.0))}; call(t115716, t115715, t115717, uint32_t(2)); }); }), SITE(78234)); L115713: t115714; }); })) ? Jmin(free4_54386, 1.8) : free4_54386));
}
// busy3 29777
Value w8340(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(554), SITE(78668)), SITE(78669)), Value(0.0), 1) || less(get(self, NM(2818), SITE(78670)), Value(0.0), 1)));
}
// function 30691
Value w8395(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_54734 = c.fn->held_()[0]; const Value i_54735 = c.fn->held_()[1]; Box* r_54785 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_54787 = c[0]; 
return ({ const Value t117251 = ({ const Value t117247 = ({ const Value t117246 = ({ const bool t117245 = ((!equal(q3_54787, g_54734) && !truthy(get(q3_54787, NM(2823), SITE(79602)))) && !truthy(get(q3_54787, NM(363), SITE(79603)))); !t117245 ? Value(t117245) : ({ const bool t117244 = less(get(q3_54787, NM(122), SITE(79604)), Value(0.0), 0); t117244 ? Value(t117244) : get(q3_54787, NM(928), SITE(79605)); }); }); !truthy(t117246) ? t117246 : Value((std::fabs(num(get(q3_54787, NM(167), SITE(79606)))) < 0.1)); }); !truthy(t117247) ? t117247 : Value(!less(get(q3_54787, NM(533), SITE(79607)), Value(0.0), 1)); }); !truthy(t117251) ? t117251 : Value(({ Value t117250 = get(q3_54787, NM(82), SITE(79608)); f755(t117250, ({ const Value t117248 = self; ({ const Value t117249[] = {g_54734, i_54735, add(r_54785->v, Value(0.5))}; invoke(t117248, NM(555), SITE(79609), t117249, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// function 33918
Value w8466(const Call& c) { (void)c;   const Value Q2_55006 = c.fn->held_()[0];  Value a2_55014 = c[0]; Value i_55015 = c[1]; 
return ({ const Value t118084 = Value(function(w8467, "", 0, {a2_55014, Q2_55006, i_55015}, 0)); call(t118084, undefined, nullptr, uint32_t(0)); });
}
// function 36084
static Sleeper g8551(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55251 = c[0]; 
Value a2_55252 = ({ const Value t119651 = S37_55251; ({ const Value t119652[] = {TX(684)}; invoke(t119651, NM(920), SITE(81371), t119652, uint32_t(1)); }); });
(void)({ const Value t119653 = TX(73); set(a2_55252, NM(57), t119653, SITE(81372)); t119653; });
(void)({ const Value t119656 = ({ const Value t119654 = S37_55251; ({ const Value t119655[] = {TX(74), TX(6744), TX(389), TX(6745)}; invoke(t119654, NM(919), SITE(81373), t119655, uint32_t(4)); }); }); set(a2_55252, NM(149), t119656, SITE(81374)); t119656; });
(void)({ const Value t119657 = TX(919); set(a2_55252, NM(458), t119657, SITE(81375)); t119657; });
(void)(co_await Each{({ const Value t119658 = a2_55252; ({ const Value t119659[] = {get(S37_55251, NM(7), SITE(81376)), get(S37_55251, NM(108), SITE(81377))}; invoke(t119658, NM(918), SITE(81378), t119659, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119660 = a2_55252; ({ const Value t119661[] = {({ const Value t119662 = S37_55251; ({ const Value t119663[] = {TX(60), TX(919)}; invoke(t119662, NM(919), SITE(81379), t119663, uint32_t(2)); }); }), ({ const Value t119664 = S37_55251; ({ const Value t119665[] = {Value(6.0), Value(14.0)}; invoke(t119664, NM(115), SITE(81380), t119665, uint32_t(2)); }); })}; invoke(t119660, NM(922), SITE(81381), t119661, uint32_t(2)); }); })});
if (truthy(({ const bool t119668 = less(get(get(S37_55251, NM(939), SITE(81382)), NM(273), SITE(81383)), Value(9.0), 1); !t119668 ? Value(t119668) : ({ const Value t119666 = S37_55251; ({ const Value t119667[] = {Value(0.5)}; invoke(t119666, NM(221), SITE(81384), t119667, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t119669 = a2_55252; ({ const Value t119670[] = {TX(927), Value(3.0)}; invoke(t119669, NM(922), SITE(81385), t119670, uint32_t(2)); }); })});
(void)({ const Value t119671 = ({ 0.0; undefined; }); set(a2_55252, NM(57), t119671, SITE(81386)); t119671; });
(void)({ const Value t119672 = S37_55251; ({ const Value t119673[] = {TX(986), Value((-20.0)), a2_55252}; invoke(t119672, NM(902), SITE(81387), t119673, uint32_t(3)); }); });
(void)({ const double t119674 = 0.0; set(a2_55252, NM(458), Value(t119674), SITE(81388)); t119674; });
(void)(co_await Each{({ const Value t119675 = a2_55252; ({ const Value t119676[] = {TX(926), Value(1.5)}; invoke(t119675, NM(922), SITE(81389), t119676, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119677 = a2_55252; ({ const Value t119678[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t119677, NM(924), SITE(81390), t119678, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t119679 = a2_55252; invoke(t119679, NM(924), SITE(81391), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8551(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8551(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// own3 36894
Value w8581(const Call& c) { (void)c;     Value a2_55337 = c[0]; Value b_55338 = c[1]; 
return Value(({ Value t120216 = get(a2_55337, NM(601), SITE(81767)); equal(t120216, get(b_55338, NM(601), SITE(81768))); }));
}
// function 37145
Value w8595(const Call& c) { (void)c;   const Value R3_55400 = c.fn->held_()[0];   
return Value(less(get(R3_55400, NM(371), SITE(81928)), Value(0.05), 0));
}
// dash 37507
Value w8645(const Call& c) { (void)c; Value self = c.self;  const Value g_55536 = c.fn->held_()[0]; const Value L3_55537 = c.fn->held_()[1];   
(void)({ const bool t120877 = false; set(g_55536, NM(499), Value(t120877), SITE(82331)); t120877; });
(void)({ const Value t120878 = get(g_55536, NM(122), SITE(82332)); set(g_55536, NM(75), t120878, SITE(82333)); t120878; });
(void)({ const bool t120879 = true; set(g_55536, NM(949), Value(t120879), SITE(82334)); t120879; });
(void)({ const Value t120880 = L3_55537; ({ const Value t120881[] = {TX(4726), Value((-10.0)), self}; invoke(t120880, NM(902), SITE(82335), t120881, uint32_t(3)); }); });
return undefined;
}
// spot 37885
Value w8705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55730 = c[0]; 
if ((({ Value t121529 = get(p_55730, NM(965), SITE(82973)); !equal(t121529, ({ 0.0; undefined; })); }) && !(({ Value t121530 = get(p_55730, NM(965), SITE(82974)); less(t121530, add(element(get(self, NM(322), SITE(82975)), 0.0), Value(1.0)), 1); }) && ({ Value t121531 = get(p_55730, NM(965), SITE(82976)); less(t121531, Value((num(element(get(self, NM(322), SITE(82977)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_55730, NM(901), SITE(82978)), TX(663))) {
{
Value F6_55745 = ({ const Value t121533 = ({ const Value t121532 = get(self, NM(1547), SITE(82979)); truthy(t121532) ? t121532 : Value(array()); }); ({ const Value t121534[] = {Value(function(w8706, "", 1, {self}, 2))}; invoke(t121533, NM(52), SITE(82980), t121534, uint32_t(1)); }); });
return (({ Value t121535 = lengthOf(F6_55745, SITE(82982)); less(t121535, Value((truthy(get(self, NM(1735), SITE(82983))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1472), {get(element(F6_55745, 0.0), NM(7), SITE(82981)), Value(25.2), Value(0.0), TX(663)}) : null);
}
}
Box* zn_55731 = box((truthy(({ const Value t121540 = global(NM(154), SITE(82989)); ({ const Value t121541[] = {get(p_55730, NM(901), SITE(82990))}; invoke(t121540, NM(1467), SITE(82991), t121541, uint32_t(1)); }); })) ? ({ Value t121538 = get(p_55730, NM(901), SITE(82984)); element(t121538, double(i32(({ Value t121537 = ({ const Value t121536 = self; invoke(t121536, NM(1269), SITE(82985), nullptr, uint32_t(0)); }); (num(t121537) * num(lengthOf(get(p_55730, NM(901), SITE(82986)), SITE(82987)))); })) | i32(0.0))); }) : ({ const Value t121539 = get(p_55730, NM(901), SITE(82988)); truthy(t121539) ? t121539 : TX(62); })));
Value w_55732 = ({ const Value t121542 = get(p_55730, NM(4), SITE(82992)); truthy(t121542) ? t121542 : Value(2.4); });
if ((((equal(zn_55731->v, TX(662)) && !equal(get(get(self, NM(929), SITE(82993)), NM(56), SITE(82994)), TX(41))) && ({ Value t121543 = element(get(self, NM(322), SITE(82995)), 0.0); less(t121543, Value(((-12.0) - num(w_55732))), 1); })) && ({ Value t121544 = element(get(self, NM(322), SITE(82996)), 1.0); less(t121544, add(Value(18.0), w_55732), 0); }))) {
(void)(zn_55731->v = TX(669));
}
if (equal(zn_55731->v, TX(678))) {
(void)(zn_55731->v = TX(669));
}
Value z_55733 = ((equal(zn_55731->v, TX(699)) && equal(get(get(self, NM(929), SITE(82998)), NM(56), SITE(82999)), TX(41))) ? Value(22.9) : ({ const Value t121546 = ({ Value t121545 = G.Z2_1170; element(t121545, zn_55731->v); }); !t121546.none() ? t121546 : get(G.Z2_1170, NM(111), SITE(82997)); })); Value E2_55734 = get(self, NM(805), SITE(83000)); double near13_55735 = (truthy(E2_55734) ? ({ Value t121547 = add(z_55733, get(E2_55734, NM(285), SITE(83001))); (num(t121547) / num(add(Value(21.5), get(E2_55734, NM(285), SITE(83002))))); }) : 1.0); const Value t121550 = listOf(({ const Value t121548 = get(self, NM(322), SITE(83003)); ({ const Value t121549[] = {Value(function(w8707, "", 1, {E2_55734, Value(near13_55735)}, 2))}; invoke(t121548, NM(16), SITE(83004), t121549, uint32_t(1)); }); })); Value a2_55736 = element(t121550, 0.0); Value b_55737 = element(t121550, 1.0); Value P14_55738 = get(self, NM(929), SITE(83005)); Value R3_55739 = (equal(get(P14_55738, NM(56), SITE(83006)), TX(41)) ? made(SHAPE(1473), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1474), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t121552 = listOf(({ const Value t121551 = element(R3_55739, zn_55731->v); truthy(t121551) ? t121551 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_55740 = element(t121552, 0.0); Value hi_55741 = element(t121552, 1.0); Value A3_55742 = ({ const Value t121553[] = {lo_55740, add(add(a2_55736, Value((num(w_55732) / 2.0))), Value(0.6))}; call(G.max8_1163, undefined, t121553, uint32_t(2)); }); Value B12_55743 = ({ const Value t121554[] = {hi_55741, Value(((num(b_55737) - (num(w_55732) / 2.0)) - 0.6))}; call(G.min8_1162, undefined, t121554, uint32_t(2)); });
if (less(B12_55743, A3_55742, 0)) {
return (truthy(get(p_55730, NM(904), SITE(83007))) ? made(SHAPE(1472), {({ const Value t121555[] = {Value((num(add(a2_55736, b_55737)) / 2.0)), lo_55740, hi_55741}; call(G.clamp6_1168, undefined, t121555, uint32_t(3)); }), z_55733, Value(0.0), zn_55731->v}) : null);
}
Value best2_55744 = null;
{ double n3_55748 = 0.0;
for (; (n3_55748 < 48.0); (n3_55748 = (n3_55748 + 1.0))) {
{
Value x_55749 = add(A3_55742, Value(({ double t121558 = (num(B12_55743) - num(A3_55742)); (t121558 * num(({ const Value t121557 = self; invoke(t121557, NM(1269), SITE(83008), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_55731->v, TX(662)) && !equal(get(P14_55738, NM(56), SITE(83009)), TX(41))) && less(x_55749, Value((-11.0)), 1)) && less(x_55749, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t121563 = ({ const bool t121559 = equal(zn_55731->v, TX(678)); !t121559 ? Value(t121559) : get(self, NM(846), SITE(83010)); }); !truthy(t121563) ? t121563 : Value(({ Value t121562 = ({ const Value t121560[] = {Value((num(x_55749) - num(get(get(self, NM(846), SITE(83011)), NM(7), SITE(83012)))))}; call(G.abs7_1164, undefined, t121560, uint32_t(1)); }); less(t121562, Value(({ double t121561 = (num(get(get(self, NM(846), SITE(83013)), NM(58), SITE(83014))) / 2.0); (t121561 + (num(w_55732) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_55731->v, TX(1078)) || equal(zn_55731->v, TX(62))) && ({ Value t121566 = ({ const Value t121564[] = {Value((num(x_55749) - num(({ const Value t121565 = get(P14_55738, NM(861), SITE(83015)); !t121565.none() ? t121565 : Value(99.0); }))))}; call(G.abs7_1164, undefined, t121564, uint32_t(1)); }); less(t121566, Value(((num(w_55732) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t121567 = get(self, NM(2848), SITE(83016)); ({ const Value t121568[] = {Value(function(w8708, "", 1, {Value(reinterpret_cast<uint64_t>(zn_55731), 0), x_55749, w_55732}, 2))}; invoke(t121567, NM(55), SITE(83017), t121568, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t121569 = self; ({ const Value t121570[] = {x_55749, z_55733, w_55732, Value((n3_55748 > 43.0))}; invoke(t121569, NM(2854), SITE(83018), t121570, uint32_t(4)); }); }))) {
continue;
}
Value cover3_55750 = ({ const Value t121571 = self; ({ const Value t121572[] = {x_55749, z_55733, Value(((equal(get(p_55730, NM(126), SITE(83019)), Value(0.0)) && less(w_55732, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t121571, NM(2855), SITE(83020), t121572, uint32_t(3)); }); });
if (less(cover3_55750, Value(0.05), 1)) {
{
if ((!truthy(best2_55744) || less(cover3_55750, get(best2_55744, NM(847), SITE(83021)), 0))) {
(void)(best2_55744 = made(SHAPE(1475), {x_55749, z_55733, w_55732, zn_55731->v, cover3_55750}));
}
continue;
}
}
return made(SHAPE(1472), {x_55749, z_55733, w_55732, zn_55731->v});
}
} }
if (truthy(best2_55744)) {
return best2_55744;
}
return (truthy(get(p_55730, NM(904), SITE(83023))) ? made(SHAPE(1472), {add(A3_55742, Value(({ double t121574 = (num(B12_55743) - num(A3_55742)); (t121574 * num(({ const Value t121573 = self; invoke(t121573, NM(1269), SITE(83022), nullptr, uint32_t(0)); }))); }))), z_55733, Value(0.0), zn_55731->v}) : null);
}
// deep4 37960
Value f8720(Value a2_55806, Value c2_55807, Value P14_55789, Value b_55803) { Globals& G = *now_; 
double X_55808 = ({ Value t121674 = add(a2_55806, P14_55789); (num(t121674) - num(get(b_55803, NM(7), SITE(83132)))); }); double Y_55809 = ({ double t121675 = (30.0 - num(c2_55807)); (t121675 - num(get(b_55803, NM(8), SITE(83133)))); });
return ({ const Value t121676[] = {Value(({ Value t121679 = ({ const Value t121677[] = {Value(({ double t121678 = (X_55808 * num(get(b_55803, NM(128), SITE(83134)))); (t121678 + (Y_55809 * num(get(b_55803, NM(77), SITE(83135))))); }))}; call(G.abs7_1164, undefined, t121677, uint32_t(1)); }); (num(t121679) - num(get(b_55803, NM(95), SITE(83136)))); })), Value(({ Value t121682 = ({ const Value t121680[] = {Value(({ double t121681 = (Y_55809 * num(get(b_55803, NM(128), SITE(83137)))); (t121681 - (X_55808 * num(get(b_55803, NM(77), SITE(83138))))); }))}; call(G.abs7_1164, undefined, t121680, uint32_t(1)); }); (num(t121682) - num(get(b_55803, NM(96), SITE(83139)))); }))}; call(G.max8_1163, undefined, t121676, uint32_t(2)); });
}
// constructor 38599
Value w8825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_56461 = c[0]; 
(void)({ const Value t122687 = w_56461; set(self, NM(4), t122687, SITE(83702)); t122687; });
(void)({ const Value t122688 = Value(array()); set(self, NM(183), t122688, SITE(83703)); t122688; });
(void)({ const double t122689 = 0.0; set(self, NM(115), Value(t122689), SITE(83704)); t122689; });
(void)({ const Value t122690 = Value(array()); set(self, NM(1271), t122690, SITE(83705)); t122690; });
(void)({ const double t122691 = 2.0; set(self, NM(856), Value(t122691), SITE(83706)); t122691; });
(void)({ const Value t122692 = Value(array()); set(self, NM(1336), t122692, SITE(83707)); t122692; });
return self;
}
// arc 40091
Value w8889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56784 = c[0]; Value y_56785 = c[1]; Value r_56786 = c[2]; Value s2_56787 = c[3]; Value e_56788 = c[4]; Value back5_56789 = c[5]; 
double d_56790 = (num(e_56788) - num(s2_56787));
if (truthy(back5_56789)) {
{
while ((d_56790 > 0.0)) {
(void)(d_56790 = (d_56790 - (2.0 * M_PI)));
}
}
} else {
while ((d_56790 < 0.0)) {
(void)(d_56790 = (d_56790 + (2.0 * M_PI)));
}
}
double n3_56791 = Jmax(6.0, std::ceil(((std::fabs(d_56790) * num(r_56786)) / 2.0)));
{ double k_56792 = 0.0;
for (; (k_56792 <= n3_56791); (k_56792 = (k_56792 + 1.0))) {
{
Value p_56793 = listed({add(x_56784, Value((num(r_56786) * std::cos(num(add(s2_56787, Value((({ double t123703 = d_56790; (t123703 * k_56792); }) / n3_56791)))))))), add(y_56785, Value((num(r_56786) * std::sin(num(add(s2_56787, Value((({ double t123704 = d_56790; (t123704 * k_56792); }) / n3_56791))))))))});
if (!truthy(get(self, NM(554), SITE(84590)))) {
(void)({ const Value t123705 = self; ({ Arr* t123706 = array(1); spread(t123706, p_56793); const Value t123706r = invoke(t123705, NM(166), SITE(84591), t123706->a, uint32_t(t123706->n)); keep(t123706); t123706r; }); });
} else {
(void)({ const Value t123707 = get(self, NM(554), SITE(84592)); ({ const Value t123708[] = {p_56793}; invoke(t123707, NM(2), SITE(84593), t123708, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// function 41311
Value w8902(const Call& c) { (void)c;     Value l_56836 = c[0]; 
return ({ const Value t123799 = l_56836; ({ const Value t123800[] = {Value(function(w8903, "", 1, {}, 2))}; invoke(t123799, NM(16), SITE(84630), t123800, uint32_t(1)); }); });
}
// function 41311
Value w8903(const Call& c) { Globals& G = *now_; (void)c;     const Value t123801 = listOf(c[0]); Value n3_56837 = element(t123801, 0.0); Value c2_56838 = element(t123801, 1.0); Value rim4_56839 = element(t123801, 2.0); Value brake_56840 = element(t123801, 3.0); Value more7_56841 = element(t123801, 4.0); 
return ({ Obj* t123802 = object(5); t123802->put(NM(115), n3_56837); t123802->put(NM(128), c2_56838); t123802->put(NM(206), ({ const Value t123803 = rim4_56839; truthy(t123803) ? t123803 : G.GREY2_1253; })); t123802->put(NM(535), ({ const Value t123804 = brake_56840; truthy(t123804) ? t123804 : TX(6847); })); copyInto(t123802, more7_56841); Value{t123802}; });
}
// nums 41712
Value w8942(const Call& c) { (void)c;     Value t_57034 = c[0]; 
return ({ const Value t124170 = ({ const Value t124169 = ({ const Value t124167 = t_57034; ({ const Value t124168[] = {regex(TX(1398), "g")}; invoke(t124167, NM(1045), SITE(84800), t124168, uint32_t(1)); }); }); truthy(t124169) ? t124169 : Value(array()); }); ({ const Value t124171[] = {Value(function(w8943, "", 1, {}, 2))}; invoke(t124170, NM(16), SITE(84801), t124171, uint32_t(1)); }); });
}
// tinted 44594
Value w8959(const Call& c) { Globals& G = *now_; (void)c;     Value pic2_57119 = c[0]; Value c2_57120 = c[1]; 
(void)({ Value t124315 = G.dye_1302; if (t124315.none()) { t124315 = ({ const Value t124316 = global(NM(5), SITE(84859)); ({ const Value t124317[] = {TX(18)}; invoke(t124316, NM(39), SITE(84860), t124317, uint32_t(1)); }); }); G.dye_1302 = t124315; } t124315; });
(void)({ Value t124319 = G.dye_1302; ({ const Value t124318 = get(pic2_57119, NM(27), SITE(84861)); set(t124319, NM(27), t124318, SITE(84862)); t124318; }); });
(void)({ Value t124321 = G.dye_1302; ({ const Value t124320 = get(pic2_57119, NM(40), SITE(84863)); set(t124321, NM(40), t124320, SITE(84864)); t124320; }); });
Value x_57121 = ({ const Value t124322 = G.dye_1302; ({ const Value t124323[] = {TX(19)}; invoke(t124322, NM(41), SITE(84865), t124323, uint32_t(1)); }); });
(void)({ const Value t124324 = x_57121; ({ const Value t124325[] = {pic2_57119, Value(0.0), Value(0.0)}; invoke(t124324, NM(46), SITE(84866), t124325, uint32_t(3)); }); });
(void)({ const Value t124326 = TX(6917); set(x_57121, NM(220), t124326, SITE(84867)); t124326; });
(void)({ const Value t124327 = c2_57120; set(x_57121, NM(25), t124327, SITE(84868)); t124327; });
(void)({ const Value t124328 = x_57121; ({ const Value t124329[] = {Value(0.0), Value(0.0), get(G.dye_1302, NM(27), SITE(84869)), get(G.dye_1302, NM(40), SITE(84870))}; invoke(t124328, NM(44), SITE(84871), t124329, uint32_t(4)); }); });
return G.dye_1302;
}
// function 44746
Value w8973(const Call& c) { (void)c;     Value a2_57149 = c[0]; 
return listed({Value((num(get(a2_57149, NM(7), SITE(84940))) * 100.0)), Value((num(get(a2_57149, NM(8), SITE(84941))) * 100.0)), Value((num(get(a2_57149, NM(206), SITE(84942))) * 100.0))});
}
// f3 44751
Value f8979(Value c2_57163) { 
return (equal(element(c2_57163, 0.0), TX(1341)) ? ({ const Value t124420 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t124421[] = {Value(function(w8980, "", 1, {c2_57163}, 2))}; invoke(t124420, NM(16), SITE(84960), t124421, uint32_t(1)); }); }) : ({ const Value t124426 = ({ const Value t124424 = ({ const Value t124422 = c2_57163; ({ const Value t124423[] = {regex(TX(6688), "g")}; invoke(t124422, NM(1045), SITE(84961), t124423, uint32_t(1)); }); }); ({ const Value t124425[] = {Value(0.0), Value(3.0)}; invoke(t124424, NM(211), SITE(84962), t124425, uint32_t(2)); }); }); ({ const Value t124427[] = {global(NM(1043), SITE(84963))}; invoke(t124426, NM(16), SITE(84964), t124427, uint32_t(1)); }); }));
}
// function 44769
Value w8988(const Call& c) { (void)c;     Value a2_57181 = c[0]; Value b2_57182 = c[1]; 
return add(a2_57181, element(b2_57182, 0.0));
}
// rgb4 44789
Value w9004(const Call& c) { (void)c;     Value h4_57203 = c[0]; 
return ({ const Value t124569 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t124570[] = {Value(function(w9005, "", 1, {h4_57203}, 2))}; invoke(t124569, NM(16), SITE(85038), t124570, uint32_t(1)); }); });
}
// boxjack 46159
Value w9043(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_1524;
}
// jack 46183
Value w9067(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_1510;
}
// function 47832
Value w9270(const Call& c) { (void)c;     Value r_58359 = c[0]; Value i_58360 = c[1]; 
(void)({ const Value t126324 = i_58360; set(r_58359, NM(1186), t126324, SITE(85516)); t126324; });
return undefined;
}
// course 48688
Value w9312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58552 = c[0]; Value rate_58553 = c[1]; 
double w_58554 = ({ double t126959 = (num(dt_58552) / 3600.0); (t126959 * num(({ const Value t126958[] = {rate_58553, Value(6.0), Value(16.0)}; call(G.clamp4_222, undefined, t126958, uint32_t(3)); }))); });
(void)({ const Value t126960 = self; const Value t126962 = get(t126960, NM(2890), SITE(86197)); const Value t126963 = add(t126962, Value(w_58554)); set(t126960, NM(2890), t126963, SITE(86198)); t126963; });
if (({ Value t126964 = get(self, NM(2890), SITE(86199)); less(t126964, get(self, NM(494), SITE(86200)), 0); })) {
{
if ((((equal(get(self, NM(939), SITE(86201)), TX(6934)) || equal(get(self, NM(939), SITE(86202)), TX(6935))) && !truthy(({ const Value t126965 = self; ({ const Value t126966[] = {get(self, NM(939), SITE(86203))}; invoke(t126965, NM(2749), SITE(86204), t126966, uint32_t(1)); }); }))) && less(get(self, NM(853), SITE(86205)), Value(1.0), 3))) {
(void)({ const double t126968 = ({ Value t126967 = get(self, NM(494), SITE(86206)); Jmin(num(t126967), num(add(get(self, NM(2890), SITE(86207)), Value(0.4)))); }); set(self, NM(494), Value(t126968), SITE(86208)); t126968; });
}
return undefined;
}
}
Value k_58555 = ({ const Value t126969 = self; invoke(t126969, NM(2467), SITE(86209), nullptr, uint32_t(0)); }); Value c2_58556 = ({ const Value t126970 = element(G.COURSE_1456, k_58555); truthy(t126970) ? t126970 : get(G.COURSE_1456, NM(2899), SITE(86210)); }); double come_58557 = ({ double t126973 = ({ Value t126972 = get(c2_58556, NM(2822), SITE(86211)); (num(t126972) * (0.8 + (0.5 * num(({ const Value t126971 = self; invoke(t126971, NM(1269), SITE(86212), nullptr, uint32_t(0)); }))))); }); (t126973 * ((equal(get(self, NM(939), SITE(86213)), TX(6934)) || equal(get(self, NM(939), SITE(86214)), TX(6935))) ? 0.8 : 1.0)); });
(void)({ const Value t126979 = ({ Value t126978 = ({ Value t126974 = add(get(self, NM(2890), SITE(86215)), Value(come_58557)); add(t126974, get(c2_58556, NM(95), SITE(86216))); }); add(t126978, Value(({ double t126977 = ({ Value t126975 = get(c2_58556, NM(96), SITE(86217)); (num(t126975) - num(get(c2_58556, NM(95), SITE(86218)))); }); (t126977 * num(({ const Value t126976 = self; invoke(t126976, NM(1269), SITE(86219), nullptr, uint32_t(0)); }))); }))); }); set(self, NM(494), t126979, SITE(86220)); t126979; });
(void)({ const Value t126980 = self; ({ const Value t126981[] = {k_58555, Value(((come_58557 * 3600.0) / num(({ const Value t126982[] = {rate_58553, Value(6.0), Value(16.0)}; call(G.clamp4_222, undefined, t126982, uint32_t(3)); }))))}; invoke(t126980, NM(363), SITE(86221), t126981, uint32_t(2)); }); });
return undefined;
}
// function 51891
Value w9600(const Call& c) { (void)c;   const Value p_60405 = c.fn->held_()[0]; const Value r_60407 = c.fn->held_()[1];  const Value t131725 = listOf(c[0]); Value x_60408 = element(t131725, 0.0); Value y_60409 = element(t131725, 1.0); Value n3_60410 = c[1]; 
return ({ const Value t131726 = p_60405; ({ const Value t131727[] = {x_60408, y_60409, Value(function(w9601, "", 1, {n3_60410, r_60407}, 2))}; invoke(t131726, NM(431), SITE(89922), t131727, uint32_t(3)); }); });
}
// function 52055
Value w9610(const Call& c) { (void)c;   const Value G16_60427 = c.fn->held_()[0]; const Value p_60426 = c.fn->held_()[1]; const Value hx7_60431 = c.fn->held_()[2]; const Value hy2_60432 = c.fn->held_()[3]; const double a2_60433 = num(c.fn->held_()[4]);  Value p2_60437 = c[0]; 
return ({ const Value t131777 = p2_60437; ({ const Value t131778[] = {Value(0.0), Value(0.0), Value(function(w9611, "", 1, {G16_60427, p_60426, hx7_60431, hy2_60432, Value(a2_60433)}, 2))}; invoke(t131777, NM(431), SITE(89946), t131778, uint32_t(3)); }); });
}
// still 52207
Value w9639(const Call& c) { Globals& G = *now_; (void)c;     Value x_60527 = c[0]; Value V3_60528 = c[1]; Value P14_60529 = c[2]; Value s2_60530 = c[3]; 
const Value t131950 = V3_60528; needObject(t131950); Value k_60531 = get(t131950, NM(135), SITE(90053)); Value X_60532 = get(t131950, NM(83), SITE(90054)); Value g_60533 = get(t131950, NM(8), SITE(90055)); Value w_60534 = get(t131950, NM(4), SITE(90056)); Value h4_60535 = get(t131950, NM(182), SITE(90057)); Value B12_60536 = get(V3_60528, NM(88), SITE(90058)); Value R3_60537 = ({ const Value t131951[] = {Value(37.0)}; call(G.rng_1562, undefined, t131951, uint32_t(1)); }); Value p_60538 = ({ const Value t131952[] = {x_60527, k_60531}; construct(G.Pen2_1496, t131952, uint32_t(2)); }); double L3_60539 = (num(w_60534) / num(k_60531));
Value G16_60540 = ({ const Value t131953 = x_60527; ({ const Value t131954[] = {Value(0.0), Value(0.0), Value(0.0), B12_60536}; invoke(t131953, NM(265), SITE(90059), t131954, uint32_t(4)); }); });
(void)({ const Value t131955 = G16_60540; ({ const Value t131956[] = {Value(0.0), TX(7211)}; invoke(t131955, NM(43), SITE(90060), t131956, uint32_t(2)); }); });
(void)({ const Value t131957 = G16_60540; ({ const Value t131958[] = {Value(1.0), TX(7212)}; invoke(t131957, NM(43), SITE(90061), t131958, uint32_t(2)); }); });
(void)({ const Value t131959 = G16_60540; set(x_60527, NM(25), t131959, SITE(90062)); t131959; });
(void)({ const Value t131960 = x_60527; ({ const Value t131961[] = {Value(0.0), Value(0.0), w_60534, B12_60536}; invoke(t131960, NM(44), SITE(90063), t131961, uint32_t(4)); }); });
(void)({ const Value t131962 = p_60538; ({ const Value t131963[] = {Value(0.0), B12_60536, Value(function(w9640, "", 1, {Value(L3_60539), R3_60537}, 2))}; invoke(t131962, NM(53), SITE(90064), t131963, uint32_t(3)); }); });
(void)(G16_60540 = ({ const Value t131964 = x_60527; ({ const Value t131965[] = {Value(0.0), B12_60536, Value(0.0), g_60533}; invoke(t131964, NM(265), SITE(90065), t131965, uint32_t(4)); }); }));
(void)({ const Value t131966 = G16_60540; ({ const Value t131967[] = {Value(0.0), TX(7213)}; invoke(t131966, NM(43), SITE(90066), t131967, uint32_t(2)); }); });
(void)({ const Value t131968 = G16_60540; ({ const Value t131969[] = {Value(1.0), TX(7214)}; invoke(t131968, NM(43), SITE(90067), t131969, uint32_t(2)); }); });
(void)({ const Value t131970 = G16_60540; set(x_60527, NM(25), t131970, SITE(90068)); t131970; });
(void)({ const Value t131971 = x_60527; ({ const Value t131972[] = {Value(0.0), B12_60536, w_60534, Value((num(h4_60535) - num(B12_60536)))}; invoke(t131971, NM(44), SITE(90069), t131972, uint32_t(4)); }); });
{ double n3_60548 = 0.0;
for (; (n3_60548 < (L3_60539 * 110.0)); (n3_60548 = (n3_60548 + 1.0))) {
{
(void)({ const Value t131974 = (less(call(R3_60537, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(7215) : TX(7216)); set(x_60527, NM(25), t131974, SITE(90070)); t131974; });
(void)({ const Value t131975 = x_60527; ({ const Value t131976[] = {Value((num(call(R3_60537, undefined, nullptr, uint32_t(0))) * num(w_60534))), add(B12_60536, Value(({ Value t131977 = call(R3_60537, undefined, nullptr, uint32_t(0)); (num(t131977) * (num(h4_60535) - num(B12_60536))); }))), Value(2.0), Value(1.4)}; invoke(t131975, NM(44), SITE(90071), t131976, uint32_t(4)); }); });
}
} }
(void)({ const Value t131978 = TX(7217); set(x_60527, NM(158), t131978, SITE(90072)); t131978; });
for (Walk t131979(listed({Value(0.2), Value(0.04)})); t131979.next();) { Value y_60549 = t131979.now();
{
(void)({ const double t131980 = (0.1 * num(k_60531)); set(x_60527, NM(162), Value(t131980), SITE(90073)); t131980; });
(void)({ const Value t131981 = x_60527; invoke(t131981, NM(159), SITE(90074), nullptr, uint32_t(0)); });
(void)({ const Value t131982 = x_60527; ({ const Value t131983[] = {Value(0.0), Value((num(g_60533) - (num(y_60549) * num(k_60531))))}; invoke(t131982, NM(166), SITE(90075), t131983, uint32_t(2)); }); });
(void)({ const Value t131984 = x_60527; ({ const Value t131985[] = {({ const Value t131986[] = {Value((num(get(P14_60529, NM(341), SITE(90076))) - 0.5))}; call(X_60532, undefined, t131986, uint32_t(1)); }), Value((num(g_60533) - (num(y_60549) * num(k_60531))))}; invoke(t131984, NM(165), SITE(90077), t131985, uint32_t(2)); }); });
(void)({ const Value t131987 = x_60527; invoke(t131987, NM(163), SITE(90078), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 52219
Value w9641(const Call& c) { Globals& G = *now_; (void)c;     Value p3_60543 = c[0]; 
for (Walk t132004(listed({Value((-0.8)), Value(0.8)})); t132004.next();) { Value a2_60544 = t132004.now();
(void)({ const Value t132005 = p3_60543; ({ const Value t132006[] = {listed({listed({a2_60544, Value(0.0)}), listed({a2_60544, Value(0.9)})}), TX(1636), Value(0.04)}; invoke(t132005, NM(183), SITE(90086), t132006, uint32_t(3)); }); });
}
(void)({ const Value t132007 = p3_60543; ({ const Value t132008[] = {Value((-1.0)), Value(0.62), Value(2.0), Value(0.5), TX(1710), G.INK4_1561, Value(0.02)}; invoke(t132007, NM(126), SITE(90087), t132008, uint32_t(7)); }); });
(void)({ const Value t132009 = p3_60543; ({ const Value t132010[] = {TX(7220), Value(0.0), Value(0.7), Value(0.36), TX(7221)}; invoke(t132009, NM(122), SITE(90088), t132010, uint32_t(5)); }); });
return undefined;
}
// ready4 52291
Value w9652(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.W2_1585));
}
// window_ 53938
Value w9715(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60911 = c[0]; Value h4_60912 = c[1]; Value r_60913 = c[2]; Value p_60914 = c[3]; 
(void)(h4_60912 = Value(Jmod((Jmod(num(h4_60912), 24.0) + 24.0), 24.0)));
Value d_60915 = ({ const Value t132640[] = {get(L3_60911, NM(352), SITE(90466)), p_60914, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_1664, undefined, t132640, uint32_t(5)); });
if (less(d_60915, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r_60913, Value(0.968), 1)) {
return d_60915;
}
if (less(r_60913, Value(0.8), 1)) {
return Value(0.0);
}
double w_60916 = (1.0 / 50.0); double on13_60917 = (16.4 + (3.6 * num(({ const Value t132641[] = {Value(({ double t132642 = (num(r_60913) * 7.31); (t132642 + (num(p_60914) * 0.37)); }))}; call(G.frac3_1670, undefined, t132641, uint32_t(1)); })))); double off3_60918 = (21.0 + (3.1 * num(({ const Value t132643[] = {({ const Value t132644[] = {Value(({ double t132645 = (num(p_60914) * 5.17); (t132645 + (num(r_60913) * 2.3)); }))}; call(G.frac3_1670, undefined, t132644, uint32_t(1)); })}; call(G.S6_1665, undefined, t132643, uint32_t(1)); })))); double e_60919 = ({ double t132652 = ({ Value t132648 = ({ const Value t132646[] = {Value(((num(h4_60912) - on13_60917) / w_60916))}; call(G.clamp4_222, undefined, t132646, uint32_t(1)); }); (num(t132648) * num(({ const Value t132647[] = {Value(((off3_60918 - num(h4_60912)) / w_60916))}; call(G.clamp4_222, undefined, t132647, uint32_t(1)); }))); }); (t132652 + ({ Value t132651 = ({ const Value t132649[] = {Value(((num(add(h4_60912, Value(24.0))) - on13_60917) / w_60916))}; call(G.clamp4_222, undefined, t132649, uint32_t(1)); }); (num(t132651) * num(({ const Value t132650[] = {Value((((off3_60918 - num(h4_60912)) - 24.0) / w_60916))}; call(G.clamp4_222, undefined, t132650, uint32_t(1)); }))); })); }); double m0_60920 = (4.9 + (2.2 * num(({ const Value t132653[] = {Value((num(r_60913) * 13.7))}; call(G.frac3_1670, undefined, t132653, uint32_t(1)); })))); double m3_60921 = ((Jmod((num(r_60913) * 10.0), 1.0) < 0.62) ? ({ Value t132657 = ({ const Value t132654[] = {Value(((num(h4_60912) - m0_60920) / w_60916))}; call(G.clamp4_222, undefined, t132654, uint32_t(1)); }); (num(t132657) * num(({ const Value t132655[] = {Value((({ double t132656 = ((m0_60920 + 0.5) + (1.4 * num(p_60914))); (t132656 - num(h4_60912)); }) / w_60916))}; call(G.clamp4_222, undefined, t132655, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_60915) * Jmax(e_60919, m3_60921)));
}
// at 54639
Value w9759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61141 = c[0]; Value z_61142 = c[1]; 
if (({ Value t133207 = get(self, NM(422), SITE(90919)); !equal(t133207, ({ 0.0; undefined; })); })) {
return get(self, NM(422), SITE(90920));
}
double n3_61143 = 0.0;
while ((({ double t133208 = n3_61143; (t133208 < (num(lengthOf(G.Z3_1696, SITE(90921))) - 1.0)); }) && less(({ Value t133209 = G.Z3_1696; element(t133209, (n3_61143 + 1.0)); }), z_61142, 3))) {
(n3_61143 = (n3_61143 + 1.0));
}
double u_61144 = (({ double t133215 = (n3_61143 + 1.0); less(Value(t133215), lengthOf(G.Z3_1696, SITE(90922)), 0); }) ? ({ double t133214 = (num(z_61142) - num(({ Value t133210 = G.Z3_1696; element(t133210, n3_61143); }))); (t133214 / ({ Value t133213 = ({ Value t133211 = G.Z3_1696; element(t133211, (n3_61143 + 1.0)); }); (num(t133213) - num(({ Value t133212 = G.Z3_1696; element(t133212, n3_61143); }))); })); }) : 0.0); Value a2_61145 = element(({ const Value t133216 = self; ({ const Value t133217[] = {X_61141, ({ Value t133218 = G.Z3_1696; element(t133218, n3_61143); }), Value((700.0 + n3_61143))}; invoke(t133216, NM(40), SITE(90923), t133217, uint32_t(3)); }); }), 0.0);
return ((u_61144 > 0.01) ? ({ const Value t133219[] = {a2_61145, element(({ const Value t133220 = self; ({ const Value t133221[] = {X_61141, ({ Value t133222 = G.Z3_1696; element(t133222, (n3_61143 + 1.0)); }), Value((701.0 + n3_61143))}; invoke(t133220, NM(40), SITE(90924), t133221, uint32_t(3)); }); }), 0.0), Value(u_61144)}; call(G.mix3_223, undefined, t133219, uint32_t(3)); }) : a2_61145);
}
// function 54857
Value w9789(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61320 = c[0]; 
Value l_61321 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_61322 = 0.0;
for (; (i_61322 < 26.0); (i_61322 = (i_61322 + 1.0))) {
{
double y_61323 = (0.12 + ((0.8 * i_61322) / 26.0)); double d_61324 = (truthy(double(i32(i_61322) & i32(1.0))) ? 1.0 : (-1.0)); double w_61325 = (({ double t133473 = (0.05 + (0.035 * num(({ const Value t133472[] = {s2_61320, Value(i_61322)}; call(G.hash_226, undefined, t133472, uint32_t(2)); })))); (t133473 * std::sin((M_PI * (0.15 + ((0.8 * i_61322) / 26.0))))); }) * 1.3); double u_61326 = (0.13 + (0.05 * num(({ const Value t133474[] = {s2_61320, Value(i_61322), Value(2.0)}; call(G.hash_226, undefined, t133474, uint32_t(3)); }))));
(void)({ const Value t133475 = l_61321; ({ const Value t133476[] = {listed({Value(0.0), Value(y_61323), Value(((d_61324 * w_61325) * 0.7)), Value((y_61323 + (u_61326 * 0.6))), Value(2.0)}), listed({Value(((d_61324 * w_61325) * 0.7)), Value((y_61323 + (u_61326 * 0.6))), Value((d_61324 * w_61325)), Value(Jmin(1.0, (y_61323 + (u_61326 * 1.2)))), Value(1.0)})}; invoke(t133475, NM(2), SITE(91045), t133476, uint32_t(2)); }); });
}
} }
return l_61321;
}
// tower2 59354
Value w9817(const Call& c) { Globals& G = *now_; (void)c;     Value K_61484 = c[0]; Value P14_61485 = c[1]; Value a2_61486 = c[2]; Value w_61487 = c[3]; Value h4_61488 = c[4]; Value s2_61489 = c[5]; Value t133823 = c[6]; if (t133823.undef()) t133823 = G.PALE2_1767; Value col_61490 = t133823; Value t133824 = c[7]; if (t133824.undef()) t133824 = Value((-14.0)); Value low9_61491 = t133824; 
double n3_61492 = 9.0; Value L3_61493 = Value(array()); Value R__61494 = Value(array());
{ double e_61499 = 0.0;
for (; (e_61499 <= n3_61492); (e_61499 = (e_61499 + 1.0))) {
{
double u_61500 = (e_61499 / n3_61492); double t_61501 = (1.0 - (0.42 * Jpow(u_61500, 1.6)));
(void)({ const Value t133826 = L3_61493; ({ const Value t133827[] = {listed({Value((num(a2_61486) - (num(w_61487) * ((0.5 * t_61501) + (0.07 * (num(({ const Value t133828[] = {s2_61489, Value(e_61499)}; call(G.hash_226, undefined, t133828, uint32_t(2)); })) - 0.4)))))), Value((num(h4_61488) * u_61500))})}; invoke(t133826, NM(2), SITE(91238), t133827, uint32_t(1)); }); });
(void)({ const Value t133829 = R__61494; ({ const Value t133830[] = {listed({add(a2_61486, Value((num(w_61487) * ((0.5 * t_61501) + (0.07 * (num(({ const Value t133831[] = {s2_61489, Value(e_61499), Value(1.0)}; call(G.hash_226, undefined, t133831, uint32_t(3)); })) - 0.4)))))), Value((num(h4_61488) * u_61500))})}; invoke(t133829, NM(2), SITE(91239), t133830, uint32_t(1)); }); });
}
} }
Value top2_61495 = listed({listed({Value((num(a2_61486) - (num(w_61487) * 0.2))), Value((num(h4_61488) * 1.03))}), listed({Value((num(a2_61486) - (num(w_61487) * 0.06))), Value((num(h4_61488) * (1.06 + (0.06 * num(({ const Value t133832[] = {s2_61489, Value(7.0)}; call(G.hash_226, undefined, t133832, uint32_t(2)); }))))))}), listed({add(a2_61486, Value((num(w_61487) * 0.08))), Value((num(h4_61488) * 1.02))}), listed({add(a2_61486, Value((num(w_61487) * 0.2))), Value((num(h4_61488) * 1.045))})});
(void)({ const Value t133833 = P14_61485; ({ const Value t133834[] = {({ Arr* t133835 = array(5); t133835->push(listed({Value((num(a2_61486) - (num(w_61487) * 0.62))), low9_61491})); spread(t133835, L3_61493); spread(t133835, top2_61495); spread(t133835, ({ const Value t133836 = R__61494; invoke(t133836, NM(201), SITE(91240), nullptr, uint32_t(0)); })); t133835->push(listed({add(a2_61486, Value((num(w_61487) * 0.64))), low9_61491})); Value{t133835}; }), ({ const Value t133837 = K_61484; ({ const Value t133838[] = {col_61490, Value(0.22)}; invoke(t133837, NM(281), SITE(91241), t133838, uint32_t(2)); }); })}; invoke(t133833, NM(245), SITE(91242), t133834, uint32_t(2)); }); });
(void)({ const Value t133839 = P14_61485; ({ const Value t133840[] = {({ Arr* t133841 = array(5); t133841->push(listed({add(a2_61486, Value((num(w_61487) * 0.06))), Value((num(h4_61488) * 1.02))})); spread(t133841, ({ const Value t133842 = R__61494; ({ const Value t133843[] = {Value(function(w9818, "", 1, {}, 2))}; invoke(t133842, NM(16), SITE(91243), t133843, uint32_t(1)); }); })); t133841->push(listed({add(a2_61486, Value((num(w_61487) * 0.64))), low9_61491})); t133841->push(listed({add(a2_61486, Value((num(w_61487) * 0.1))), low9_61491})); t133841->push(listed({add(a2_61486, Value((num(w_61487) * 0.16))), Value((num(h4_61488) * 0.4))})); Value{t133841}; }), Value(0.2)}; invoke(t133839, NM(250), SITE(91244), t133840, uint32_t(2)); }); });
Value q2_61496 = Value(array());
{ double e_61504 = 1.0;
for (; (e_61504 < 8.0); (e_61504 = (e_61504 + 1.0))) {
{
double u_61505 = (e_61504 / 8.0); double k_61506 = (0.4 * (1.0 - (0.4 * u_61505)));
(void)({ const Value t133845 = q2_61496; ({ const Value t133846[] = {listed({listed({Value((num(a2_61486) - (num(w_61487) * k_61506))), Value((num(h4_61488) * u_61505))}), listed({Value((num(a2_61486) - ((num(w_61487) * k_61506) * 0.2))), Value((num(h4_61488) * (u_61505 + 0.012)))}), listed({add(a2_61486, Value(({ double t133848 = (num(w_61487) * k_61506); (t133848 * num(({ const Value t133847[] = {s2_61489, Value(e_61504), Value(3.0)}; call(G.hash_226, undefined, t133847, uint32_t(3)); }))); }))), Value((num(h4_61488) * (u_61505 - 0.01)))})})}; invoke(t133845, NM(2), SITE(91245), t133846, uint32_t(1)); }); });
}
} }
(void)({ const Value t133849 = P14_61485; ({ const Value t133850[] = {q2_61496, ({ const Value t133851 = K_61484; ({ const Value t133852[] = {(less(get(K_61484, NM(332), SITE(91246)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t133851, NM(233), SITE(91247), t133852, uint32_t(2)); }); }), Value(0.9)}; invoke(t133849, NM(246), SITE(91248), t133850, uint32_t(3)); }); });
Value v_61497 = Value(array());
{ double e_61507 = 0.0;
for (; (e_61507 < 5.0); (e_61507 = (e_61507 + 1.0))) {
{
Value x_61508 = add(a2_61486, Value(((num(w_61487) * (num(({ const Value t133854[] = {s2_61489, Value(e_61507), Value(5.0)}; call(G.hash_226, undefined, t133854, uint32_t(3)); })) - 0.5)) * 0.7))); double y_61509 = (num(h4_61488) * (0.35 + (0.55 * num(({ const Value t133855[] = {s2_61489, Value(e_61507), Value(6.0)}; call(G.hash_226, undefined, t133855, uint32_t(3)); })))));
(void)({ const Value t133856 = v_61497; ({ const Value t133857[] = {listed({listed({x_61508, Value(y_61509)}), listed({add(x_61508, Value((num(w_61487) * 0.03))), Value((y_61509 - (num(h4_61488) * 0.16)))}), listed({Value((num(x_61508) - (num(w_61487) * 0.01))), Value((y_61509 - (num(h4_61488) * 0.3)))})})}; invoke(t133856, NM(2), SITE(91249), t133857, uint32_t(1)); }); });
}
} }
(void)({ const Value t133858 = P14_61485; ({ const Value t133859[] = {v_61497, ({ const Value t133860 = K_61484; ({ const Value t133861[] = {G.BLACK2_395, Value(0.3)}; invoke(t133860, NM(233), SITE(91250), t133861, uint32_t(2)); }); }), Value(0.8)}; invoke(t133858, NM(246), SITE(91251), t133859, uint32_t(3)); }); });
Value f3_61498 = ({ const Value t133862 = get(get(K_61484, NM(171), SITE(91252)), NM(615), SITE(91253)); truthy(t133862) ? t133862 : Value(0.0); });
if (less(f3_61498, Value(0.05), 1)) {
{
(void)({ const Value t133863 = P14_61485; ({ const Value t133864[] = {({ Arr* t133865 = array(5); t133865->push(listed({Value((num(a2_61486) - (num(w_61487) * 0.5))), Value((num(h4_61488) * 0.2))})); spread(t133865, ({ const Value t133866 = L3_61493; ({ const Value t133867[] = {Value(2.0)}; invoke(t133866, NM(211), SITE(91254), t133867, uint32_t(1)); }); })); spread(t133865, top2_61495); t133865->push(listed({add(a2_61486, Value((num(w_61487) * 0.3))), Value((num(h4_61488) * 0.9))})); t133865->push(listed({add(a2_61486, Value((num(w_61487) * 0.1))), Value((num(h4_61488) * 0.2))})); Value{t133865}; })}; invoke(t133863, NM(244), SITE(91255), t133864, uint32_t(1)); }); });
(void)({ Value t133871 = get(K_61484, NM(128), SITE(91257)); ({ const Value t133870 = ({ const Value t133868 = K_61484; ({ const Value t133869[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_61498)))}; invoke(t133868, NM(233), SITE(91256), t133869, uint32_t(2)); }); }); set(t133871, NM(25), t133870, SITE(91258)); t133870; }); });
(void)({ const Value t133872 = get(K_61484, NM(128), SITE(91259)); invoke(t133872, NM(161), SITE(91260), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 59363
Value w9818(const Call& c) { (void)c;     const Value t133873 = listOf(c[0]); Value x_61502 = element(t133873, 0.0); Value y_61503 = element(t133873, 1.0); 
return listed({x_61502, y_61503});
}
// coaster 60379
Value w9909(const Call& c) { Globals& G = *now_; (void)c;     Value K_62110 = c[0]; Value i_62111 = c[1]; 
const Value t135649 = K_62110; needObject(t135649); Value c2_62112 = get(t135649, NM(128), SITE(92363)); double d_62113 = (truthy(double(i32(num(get(i_62111, NM(106), SITE(92364)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_62114 = 90.0;
if ((({ Value t135650 = element(f9913(0.0, K_62110, i_62111, d_62113), 0.0); less(t135650, Value((num(get(get(K_62110, NM(82), SITE(92365)), NM(7), SITE(92366))) - 260.0)), 0); }) || ({ Value t135651 = element(f9913(0.0, K_62110, i_62111, d_62113), 0.0); less(t135651, add(get(K_62110, NM(300), SITE(92367)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_62119 = ({ const Value t135652[] = {K_62110, Value(160.0)}; call(G.matAt2_1786, undefined, t135652, uint32_t(2)); });
(void)({ const Value t135653 = c2_62112; invoke(t135653, NM(159), SITE(92368), nullptr, uint32_t(0)); });
{ double e_62124 = 0.0;
for (; (e_62124 <= n3_62114); (void)(e_62124 = (e_62124 + 3.0))) {
{
double u_62125 = (e_62124 / n3_62114); const Value t135655 = listOf(f9913(u_62125, K_62110, i_62111, d_62113)); Value x_62126 = element(t135655, 0.0); Value y_62127 = element(t135655, 1.0);
(void)({ const Value t135656 = c2_62112; ({ const Value t135657[] = {x_62126, y_62127}; invoke(t135656, NM(166), SITE(92369), t135657, uint32_t(2)); }); });
(void)({ const Value t135658 = c2_62112; ({ const Value t135659[] = {x_62126, ({ const Value t135660 = K_62110; ({ const Value t135661[] = {({ const Value t135662 = get(K_62110, NM(78), SITE(92370)); ({ const Value t135663[] = {f9911(u_62125, i_62111, d_62113), Value(f9910(u_62125))}; invoke(t135662, NM(53), SITE(92371), t135663, uint32_t(2)); }); }), Value(f9910(u_62125))}; invoke(t135660, NM(297), SITE(92372), t135661, uint32_t(2)); }); })}; invoke(t135658, NM(165), SITE(92373), t135659, uint32_t(2)); }); });
}
} }
(void)({ const Value t135665 = ({ const Value t135664[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_62119, undefined, t135664, uint32_t(1)); }); set(c2_62112, NM(158), t135665, SITE(92374)); t135665; });
(void)({ const double t135666 = 0.8; set(c2_62112, NM(162), Value(t135666), SITE(92375)); t135666; });
(void)({ const Value t135667 = c2_62112; invoke(t135667, NM(163), SITE(92376), nullptr, uint32_t(0)); });
for (Walk t135668(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t135668.next();) { const Value t135669 = listOf(t135668.now()); Value o_62128 = element(t135669, 0.0); Value w_62129 = element(t135669, 1.0); Value q2_62130 = element(t135669, 2.0);
{
(void)({ const Value t135670 = c2_62112; invoke(t135670, NM(159), SITE(92377), nullptr, uint32_t(0)); });
{ double e_62131 = 0.0;
for (; (e_62131 <= n3_62114); (e_62131 = (e_62131 + 1.0))) {
{
const Value t135672 = listOf(f9913((e_62131 / n3_62114), K_62110, i_62111, d_62113)); Value x_62132 = element(t135672, 0.0); Value y_62133 = element(t135672, 1.0);
(void)({ const Value t135673 = c2_62112; const Value t135674 = element(t135673, (truthy(e_62131) ? TX(102) : TX(103))); ({ const Value t135675[] = {x_62132, add(y_62133, o_62128)}; call(t135674, t135673, t135675, uint32_t(2)); }); });
}
} }
(void)({ const Value t135677 = ({ const Value t135676[] = {q2_62130}; call(mat5_62119, undefined, t135676, uint32_t(1)); }); set(c2_62112, NM(158), t135677, SITE(92378)); t135677; });
(void)({ const Value t135678 = w_62129; set(c2_62112, NM(162), t135678, SITE(92379)); t135678; });
(void)({ const Value t135679 = c2_62112; invoke(t135679, NM(163), SITE(92380), nullptr, uint32_t(0)); });
}
}
{
const Value t135686 = listOf(listed({({ const Value t135680 = K_62110; ({ const Value t135681[] = {f9911(0.0, i_62111, d_62113), Value(f9910(0.0))}; invoke(t135680, NM(296), SITE(92381), t135681, uint32_t(2)); }); }), ({ const Value t135682 = K_62110; ({ const Value t135683[] = {({ const Value t135684 = get(K_62110, NM(78), SITE(92382)); ({ const Value t135685[] = {f9911(0.0, i_62111, d_62113), Value(f9910(0.0))}; invoke(t135684, NM(53), SITE(92383), t135685, uint32_t(2)); }); }), Value(f9910(0.0))}; invoke(t135682, NM(297), SITE(92384), t135683, uint32_t(2)); }); })})); Value x_62134 = element(t135686, 0.0); Value y_62135 = element(t135686, 1.0); double m3_62136 = ({ Value t135688 = get(K_62110, NM(181), SITE(92385)); (num(t135688) / num(({ double t135687 = f9910(0.0); add(Value(t135687), get(K_62110, NM(285), SITE(92386))); }))); });
(void)({ Value t135690 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f9914(t135690, ({ const Value t135689[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_62119, undefined, t135689, uint32_t(1)); }), c2_62112, x_62134, d_62113, m3_62136, y_62135, K_62110); });
(void)({ Value t135693 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f9914(t135693, (less(get(K_62110, NM(332), SITE(92387)), Value(0.3), 1) ? ({ const Value t135691[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_62119, undefined, t135691, uint32_t(1)); }) : ({ const Value t135692[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_62119, undefined, t135692, uint32_t(1)); })), c2_62112, x_62134, d_62113, m3_62136, y_62135, K_62110); });
(void)({ Value t135695 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f9914(t135695, ({ const Value t135694[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_62119, undefined, t135694, uint32_t(1)); }), c2_62112, x_62134, d_62113, m3_62136, y_62135, K_62110); });
(void)({ Value t135704 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f9914(t135704, ({ const Value t135696 = K_62110; ({ const Value t135697[] = {({ const Value t135698 = K_62110; ({ const Value t135699[] = {({ const Value t135700 = get(K_62110, NM(171), SITE(92388)); ({ const Value t135701[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t135700, NM(267), SITE(92389), t135701, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t135702 = get(K_62110, NM(171), SITE(92390)); ({ const Value t135703[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t135702, NM(101), SITE(92391), t135703, uint32_t(4)); }); }))))}; invoke(t135698, NM(234), SITE(92392), t135699, uint32_t(3)); }); })}; invoke(t135696, NM(233), SITE(92393), t135697, uint32_t(1)); }); }), c2_62112, x_62134, d_62113, m3_62136, y_62135, K_62110); });
}
if (((less(get(K_62110, NM(102), SITE(92394)), Value(9.0), 1) && less(get(K_62110, NM(102), SITE(92395)), Value(18.5), 0)) && less(get(get(K_62110, NM(120), SITE(92396)), NM(103), SITE(92397)), Value(0.4), 0))) {
{ double e_62143 = 0.0;
for (; (e_62143 < 4.0); (e_62143 = (e_62143 + 1.0))) {
{
double u_62144 = (1.0 - Jmod(({ double t135707 = ({ double t135706 = (num(get(K_62110, NM(123), SITE(92398))) / 34.0); (t135706 + (e_62143 / 4.0)); }); (t135707 + (num(get(i_62111, NM(106), SITE(92399))) * 0.1)); }), 1.0)); const Value t135708 = listOf(f9913(u_62144, K_62110, i_62111, d_62113)); Value x_62145 = element(t135708, 0.0); Value y_62146 = element(t135708, 1.0); double m3_62147 = ({ Value t135710 = get(K_62110, NM(181), SITE(92400)); (num(t135710) / num(({ double t135709 = f9910(u_62144); add(Value(t135709), get(K_62110, NM(285), SITE(92401))); }))); });
(void)({ const Value t135712 = ({ const Value t135711[] = {G.RED8_1782}; call(mat5_62119, undefined, t135711, uint32_t(1)); }); set(c2_62112, NM(25), t135712, SITE(92402)); t135712; });
(void)({ const Value t135713 = c2_62112; ({ const Value t135714[] = {Value((num(x_62145) - (0.8 * m3_62147))), Value((num(y_62146) - (0.45 * m3_62147))), Value((1.6 * m3_62147)), Value((0.5 * m3_62147))}; invoke(t135713, NM(44), SITE(92403), t135714, uint32_t(4)); }); });
for (Walk t135715(listed({Value((-0.35)), Value(0.3)})); t135715.next();) { Value a2_62148 = t135715.now();
{
(void)({ const Value t135719 = ({ const Value t135716[] = {({ Value t135718 = G.SUITS__1800; element(t135718, Jmod(({ double t135717 = (e_62143 * 2.0); (t135717 + double(less(a2_62148, Value(0.0), 1))); }), 6.0)); })}; call(mat5_62119, undefined, t135716, uint32_t(1)); }); set(c2_62112, NM(25), t135719, SITE(92404)); t135719; });
(void)({ const Value t135720 = c2_62112; ({ const Value t135721[] = {Value((num(add(x_62145, Value((num(a2_62148) * m3_62147)))) - (0.2 * m3_62147))), Value((num(y_62146) - (1.2 * m3_62147))), Value((0.42 * m3_62147)), Value((0.8 * m3_62147))}; invoke(t135720, NM(44), SITE(92405), t135721, uint32_t(4)); }); });
(void)({ const Value t135722 = c2_62112; invoke(t135722, NM(159), SITE(92406), nullptr, uint32_t(0)); });
(void)({ const Value t135723 = c2_62112; ({ const Value t135724[] = {add(x_62145, Value((num(a2_62148) * m3_62147))), Value((num(y_62146) - (1.4 * m3_62147))), Value((0.2 * m3_62147)), Value(0.0), Value(G.TAU7_392)}; invoke(t135723, NM(175), SITE(92407), t135724, uint32_t(5)); }); });
(void)({ const Value t135726 = ({ const Value t135725[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_62119, undefined, t135725, uint32_t(1)); }); set(c2_62112, NM(25), t135726, SITE(92408)); t135726; });
(void)({ const Value t135727 = c2_62112; invoke(t135727, NM(161), SITE(92409), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// function 60751
Value w9967(const Call& c) { (void)c;     Value v_62391 = c[0]; 
return Value((num(v_62391) * 0.62));
}
// trailerRibs 62277
Value w10133(const Call& c) { (void)c;     Value a2_63051 = c[0]; Value b_63052 = c[1]; Value n3_63053 = c[2]; Value y02_63054 = c[3]; Value y12_63055 = c[4]; 
return ({ const Value t137474 = ({ const Value t137472 = global(NM(154), SITE(93454)); ({ const Value t137473[] = {made(SHAPE(11), {n3_63053}), Value(function(w10134, "", 2, {a2_63051, b_63052, n3_63053, y02_63054, y12_63055}, 2))}; invoke(t137472, NM(100), SITE(93455), t137473, uint32_t(2)); }); }); ({ const Value t137475[] = {TX(2)}; invoke(t137474, NM(17), SITE(93456), t137475, uint32_t(1)); }); });
}
// function 62725
Value w10147(const Call& c) { (void)c;     Value b_63123 = c[0]; 
return listed({listed({Value((-9.7)), b_63123}), listed({Value(9.7), b_63123})});
}
// verse 63457
Value w10222(const Call& c) { Globals& G = *now_; (void)c;     Value K_63601 = c[0]; Value q2_63602 = c[1]; Value T4_63603 = c[2]; 
Value l_63604 = ({ Value t139331 = G.VERSE_1936; element(t139331, ({ Value t139330 = get(q2_63602, NM(110), SITE(94658)); Jmod(num(t139330), num(lengthOf(G.VERSE_1936, SITE(94659)))); })); }); double dir_63605 = 1.0;
{ double j_63606 = 0.0;
for (; (j_63606 < 5.0); (j_63606 = (j_63606 + 1.0))) {
{
Value X_63607 = ({ Value t139333 = get(q2_63602, NM(77), SITE(94660)); add(t139333, Value(((dir_63605 * j_63606) * 17.0))); }); const Value t139336 = listOf(({ const Value t139334 = T4_63603; ({ const Value t139335[] = {X_63607}; invoke(t139334, NM(53), SITE(94661), t139335, uint32_t(1)); }); })); Value x_63608 = element(t139336, 0.0); Value y_63609 = element(t139336, 1.0); Value P14_63610 = ({ const Value t139337[] = {K_63601, x_63608, y_63609, get(T4_63603, NM(235), SITE(94662)), get(T4_63603, NM(239), SITE(94663))}; call(G.pen4_1892, undefined, t139337, uint32_t(5)); }); double w_63611 = Jmax(1.5, (num(lengthOf(element(l_63604, j_63606), SITE(94664))) * 0.22));
if ((less(x_63608, Value((num(get(get(K_63601, NM(82), SITE(94665)), NM(7), SITE(94666))) - 60.0)), 0) || less(x_63608, add(get(K_63601, NM(300), SITE(94667)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t139338[] = {K_63601, P14_63610, Value(0.0), Value(1.6)}; call(G.post_1935, undefined, t139338, uint32_t(4)); });
(void)({ const Value t139339 = P14_63610; ({ const Value t139340[] = {Value(((-w_63611) / 2.0)), Value(1.4), Value(w_63611), Value(0.56), ({ const Value t139341 = T4_63603; ({ const Value t139342[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t139341, NM(161), SITE(94668), t139342, uint32_t(1)); }); })}; invoke(t139339, NM(82), SITE(94669), t139340, uint32_t(5)); }); });
(void)({ const Value t139343 = P14_63610; ({ const Value t139344[] = {element(l_63604, j_63606), Value(0.0), Value(1.57), Value(0.36), ({ const Value t139345 = K_63601; ({ const Value t139346[] = {G.WHITE9_1885, Value((0.5 + (0.45 * num(get(get(K_63601, NM(171), SITE(94670)), NM(263), SITE(94671))))))}; invoke(t139345, NM(233), SITE(94672), t139346, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t139343, NM(37), SITE(94673), t139344, uint32_t(7)); }); });
}
} }
return undefined;
}
// mat5 63789
Value f10246(Value q2_63748, Value K_63736, Value T4_63739) { 
return ({ const Value t139749 = K_63736; ({ const Value t139750[] = {({ const Value t139751 = T4_63739; ({ const Value t139752[] = {q2_63748}; invoke(t139751, NM(633), SITE(94952), t139752, uint32_t(1)); }); })}; invoke(t139749, NM(233), SITE(94953), t139750, uint32_t(1)); }); });
}
// day4 64730
Value w10324(const Call& c) { (void)c;     Value e_64069 = c[0]; 
return Value(less(get(e_64069, NM(203), SITE(95200)), Value(0.6), 0));
}
// function 65792
Value w10395(const Call& c) { (void)c;   const Value R3_64303 = c.fn->held_()[0];  Value p_64308 = c[0]; 
return ({ Arr* t140590 = array(1); spread(t140590, p_64308); const Value t140590r = call(R3_64303, undefined, t140590->a, uint32_t(t140590->n)); keep(t140590); t140590r; });
}
// function 66408
Value w10452(const Call& c) { (void)c;   const double a2_64683 = num(c.fn->held_()[0]);  Value b_64684 = c[0]; 
return listed({listed({add(Value(a2_64683), b_64684), Value(0.4)}), listed({add(Value(a2_64683), b_64684), Value(4.0)})});
}
// slottour 67448
Value w10565(const Call& c) { Globals& G = *now_; (void)c;     Value K_65357 = c[0]; Value q2_65358 = c[1]; Value T4_65359 = c[2]; 
(void)({ const Value t143496[] = {K_65357, q2_65358, Value(0.0), TX(1284), Value(5.6), TX(7509)}; call(G.lying2_2073, undefined, t143496, uint32_t(6)); });
if (!truthy(({ const Value t143497[] = {K_65357}; call(G.out5_2065, undefined, t143497, uint32_t(1)); }))) {
return undefined;
}
{ double e_65360 = 0.0;
for (; (e_65360 < 6.0); (e_65360 = (e_65360 + 1.0))) {
(void)({ const Value t143499[] = {K_65357, q2_65358, Value((4.0 + (e_65360 * 0.95))), made(SHAPE(1661), {Value((truthy(e_65360) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_65360) & i32(1.0))) ? 2.0 : 1.0)), ((e_65360 == 2.0) ? TX(624) : ((e_65360 == 4.0) ? TX(72) : ({ 0.0; undefined; }))), Value(((e_65360 == 5.0) ? 0.7 : 1.0))}), Value(e_65360)}; call(G.one4_2068, undefined, t143499, uint32_t(5)); });
} }
return undefined;
}
// outlets 68887
Value w10717(const Call& c) { Globals& G = *now_; (void)c;     Value K_66260 = c[0]; Value i_66261 = c[1]; Value T4_66262 = c[2]; 
Value P14_66263 = ({ const Value t145850[] = {K_66260, T4_66262}; call(G.kit4_2084, undefined, t145850, uint32_t(2)); }); Value q2_66264 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_66265 = 0.0;
for (; (e_66265 < 6.0); (e_66265 = (e_66265 + 1.0))) {
{
double a2_66266 = ((-48.0) + (e_66265 * 16.0)); double h4_66267 = (6.0 + (2.0 * num(({ const Value t145852[] = {get(i_66261, NM(106), SITE(98625)), Value(e_66265)}; call(G.hash_226, undefined, t145852, uint32_t(2)); }))));
(void)({ const Value t145853 = P14_66263; ({ const Value t145854[] = {Value(a2_66266), Value((-3.0)), Value(16.0), Value((h4_66267 + 3.0)), element(q2_66264, Jmod(e_66265, 3.0))}; invoke(t145853, NM(82), SITE(98626), t145854, uint32_t(5)); }); });
(void)({ const Value t145855 = P14_66263; ({ const Value t145856[] = {Value((a2_66266 - 0.3)), Value(h4_66267), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t145855, NM(82), SITE(98627), t145856, uint32_t(5)); }); });
(void)({ const Value t145857 = P14_66263; ({ const Value t145858[] = {Value((a2_66266 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t145859 = get(i_66261, NM(106), SITE(98628)); add(t145859, Value(e_66265)); }), made(SHAPE(424), {Value(1.0), Value(0.8)})}; invoke(t145857, NM(254), SITE(98629), t145858, uint32_t(10)); }); });
(void)({ const Value t145860 = P14_66263; ({ const Value t145861[] = {({ Value t145863 = listed({TX(7898), TX(7899), TX(7900), TX(2080), TX(7901), TX(7902)}); element(t145863, Jmod(num(({ double t145862 = e_66265; add(Value(t145862), get(i_66261, NM(106), SITE(98630))); })), 6.0)); }), Value((a2_66266 + 8.0)), Value((h4_66267 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t145860, NM(37), SITE(98631), t145861, uint32_t(5)); }); });
}
} }
(void)({ const Value t145864 = P14_66263; ({ const Value t145865[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t145864, NM(82), SITE(98632), t145865, uint32_t(5)); }); });
(void)({ const Value t145866 = P14_66263; ({ const Value t145867[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t145868 = P14_66263; ({ const Value t145869[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t145868, NM(249), SITE(98633), t145869, uint32_t(1)); }); })}; invoke(t145866, NM(245), SITE(98634), t145867, uint32_t(2)); }); });
for (Walk t145870(listed({listed({Value((-34.0)), TX(2056), TX(1963)}), listed({Value((-27.0)), TX(1959), TX(359), Value((-1.0))}), listed({Value((-14.0)), TX(1284), TX(7410)}), listed({Value(8.0), TX(946), TX(362)}), listed({Value(16.0), TX(2056), TX(1960), Value((-1.0))}), listed({Value(30.0), TX(1959), TX(6565)})})); t145870.next();) { const Value t145871 = listOf(t145870.now()); Value d_66268 = element(t145871, 0.0); Value k_66269 = element(t145871, 1.0); Value paint4_66270 = element(t145871, 2.0); Value dir_66271 = element(t145871, 3.0);
(void)({ const Value t145872 = K_66260; ({ const Value t145873[] = {made(SHAPE(434), {k_66269, add(get(i_66261, NM(77), SITE(98635)), d_66268), ({ const Value t145874 = dir_66271; truthy(t145874) ? t145874 : Value(1.0); }), Value(0.0), Value(4.7), paint4_66270, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_66261, NM(108), SITE(98636))) - 1.0)), Value(function(w10718, "", 1, {K_66260, i_66261}, 2))}; invoke(t145872, NM(1476), SITE(98637), t145873, uint32_t(3)); }); });
}
for (Walk t145875(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t145875.next();) { Value a2_66273 = t145875.now();
(void)({ const Value t145876[] = {P14_66263, a2_66273, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_66273)) & i32(15.0)))}; call(G.palm_1773, undefined, t145876, uint32_t(5)); });
}
return undefined;
}
// mulecorral 68974
Value w10726(const Call& c) { Globals& G = *now_; (void)c;     Value K_66321 = c[0]; Value i_66322 = c[1]; Value T4_66323 = c[2]; 
Value P14_66324 = ({ const Value t146018[] = {K_66321, ({ const Value t146019[] = {K_66321, i_66322, T4_66323}; call(G.atRoad_2086, undefined, t146019, uint32_t(3)); })}; call(G.kit4_2084, undefined, t146018, uint32_t(2)); });
(void)({ const Value t146020 = P14_66324; ({ const Value t146021[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t146020, NM(82), SITE(98718), t146021, uint32_t(5)); }); });
(void)({ const Value t146022 = P14_66324; ({ const Value t146023[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t146024 = P14_66324; ({ const Value t146025[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t146024, NM(249), SITE(98719), t146025, uint32_t(1)); }); })}; invoke(t146022, NM(245), SITE(98720), t146023, uint32_t(2)); }); });
(void)({ const Value t146026 = P14_66324; ({ const Value t146027[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t146026, NM(82), SITE(98721), t146027, uint32_t(5)); }); });
Value l_66325 = Value(array());
for (Walk t146028(listed({Value(0.5), Value(1.0), Value(1.45)})); t146028.next();) { Value b_66326 = t146028.now();
(void)({ const Value t146029 = l_66325; ({ const Value t146030[] = {listed({listed({Value((-10.0)), b_66326}), listed({Value(16.0), b_66326})})}; invoke(t146029, NM(2), SITE(98722), t146030, uint32_t(1)); }); });
}
{ double e_66327 = 0.0;
for (; (e_66327 < 11.0); (e_66327 = (e_66327 + 1.0))) {
(void)({ const Value t146032 = l_66325; ({ const Value t146033[] = {listed({listed({Value(((-10.0) + (e_66327 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_66327 * 2.6))), Value(1.6)})})}; invoke(t146032, NM(2), SITE(98723), t146033, uint32_t(1)); }); });
} }
{ double e_66328 = 0.0;
for (; (e_66328 < 7.0); (e_66328 = (e_66328 + 1.0))) {
{
Value h4_66329 = ({ const Value t146035[] = {get(i_66322, NM(106), SITE(98724)), Value(e_66328)}; call(G.hash_226, undefined, t146035, uint32_t(2)); });
(void)({ const Value t146036 = K_66321; ({ const Value t146037[] = {TX(771), add(Value(({ double t146038 = (num(get(i_66322, NM(77), SITE(98725))) - 7.0); (t146038 + (e_66328 * 3.1)); })), h4_66329), Value((num(get(i_66322, NM(108), SITE(98726))) - 0.1)), made(SHAPE(1707), {Value((less(h4_66329, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t146039[] = {Value(std::sin(({ double t146040 = (num(get(K_66321, NM(123), SITE(98727))) * 0.15); (t146040 + (e_66328 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_225, undefined, t146039, uint32_t(3)); }), ({ Value t146041 = get(K_66321, NM(123), SITE(98728)); add(t146041, Value(e_66328)); }), ({ Value t146042 = listed({TX(7786), TX(7903), TX(6496), TX(7449)}); element(t146042, double(i32((num(h4_66329) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t146036, NM(946), SITE(98729), t146037, uint32_t(4)); }); });
}
} }
(void)({ const Value t146043 = P14_66324; ({ const Value t146044[] = {l_66325, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P14_66324, NM(235), SITE(98730))))))}; invoke(t146043, NM(246), SITE(98731), t146044, uint32_t(3)); }); });
{ double e_66330 = 0.0;
for (; (e_66330 < 4.0); (e_66330 = (e_66330 + 1.0))) {
(void)({ const Value t146046 = P14_66324; ({ const Value t146047[] = {listed({listed({Value(((-9.0) + (e_66330 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_66330 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_66330 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_66330 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_66330 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t146046, NM(245), SITE(98732), t146047, uint32_t(2)); }); });
} }
(void)({ const Value t146048 = P14_66324; ({ const Value t146049[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t146048, NM(82), SITE(98733), t146049, uint32_t(5)); }); });
(void)({ const Value t146050[] = {K_66321, i_66322, Value((num(get(i_66322, NM(108), SITE(98734))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1599), {Value(1.0), Value(2.0), TX(7904), TX(625)})}), listed({Value(8.0), made(SHAPE(1596), {Value((-1.0)), Value(2.0), TX(7803)})}), listed({Value(12.0), made(SHAPE(1643), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_2087, undefined, t146050, uint32_t(4)); });
(void)({ const Value t146051 = P14_66324; ({ const Value t146052[] = {Value(22.0), Value(0.0), Value(5.0), TX(109), Value(3.0)}; invoke(t146051, NM(261), SITE(98735), t146052, uint32_t(5)); }); });
return undefined;
}
// lobe 69739
Value w10763(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66461 = c[0]; Value x_66462 = c[1]; Value y_66463 = c[2]; Value rx_66464 = c[3]; Value ry_66465 = c[4]; Value t146265 = c[5]; if (t146265.undef()) t146265 = Value(14.0); Value n3_66466 = t146265; Value t146266 = c[6]; if (t146266.undef()) t146266 = Value(0.16); Value rough_66467 = t146266; 
Value l_66468 = Value(array());
{ double e_66469 = 0.0;
for (; less(Value(e_66469), n3_66466, 0); (e_66469 = (e_66469 + 1.0))) {
{
double a2_66470 = ({ double t146268 = (e_66469 / num(n3_66466)); (t146268 * G.TAU36_2116); }); double k_66471 = ({ double t146272 = (1.0 - num(rough_66467)); (t146272 + ({ double t146271 = ({ double t146270 = (2.0 * num(rough_66467)); (t146270 * num(({ const Value t146269[] = {s2_66461, Value(e_66469), n3_66466}; call(G.hash_226, undefined, t146269, uint32_t(3)); }))); }); (t146271 * (truthy(double(i32(e_66469) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t146273 = l_66468; ({ const Value t146274[] = {listed({add(x_66462, Value(((std::cos(a2_66470) * num(rx_66464)) * k_66471))), Value(Jmax(0.01, num(add(y_66463, Value(((std::sin(a2_66470) * num(ry_66465)) * k_66471))))))})}; invoke(t146273, NM(2), SITE(98896), t146274, uint32_t(1)); }); });
}
} }
return l_66468;
}
// buffalos 70318
Value w10861(const Call& c) { Globals& G = *now_; (void)c;     Value K_66870 = c[0]; Value q2_66871 = c[1]; Value T4_66872 = c[2]; 
(void)f2609(K_66870, q2_66871, T4_66872, TX(1106), ({ const Value t146797[] = {T4_66872, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2162, undefined, t146797, uint32_t(4)); }), 24.0, undefined);
{ double j_66873 = 0.0;
for (; (j_66873 < 2.0); (j_66873 = (j_66873 + 1.0))) {
(void)({ const Value t146799 = K_66870; ({ const Value t146800[] = {TX(7945), Value(({ double t146801 = (num(get(q2_66871, NM(77), SITE(99074))) - 3.0); (t146801 + (j_66873 * 6.0)); })), Value((num(get(q2_66871, NM(108), SITE(99075))) - 1.5)), made(SHAPE(1715), {Value((truthy(j_66873) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t146799, NM(946), SITE(99076), t146800, uint32_t(4)); }); });
} }
return undefined;
}
// hipponight 70435
Value w10888(const Call& c) { Globals& G = *now_; (void)c;     Value K_66987 = c[0]; Value q2_66988 = c[1]; Value T4_66989 = c[2]; 
(void)({ Value t147020 = ({ const Value t147019[] = {T4_66989, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2162, undefined, t147019, uint32_t(4)); }); f2609(K_66987, q2_66988, T4_66989, TX(7958), t147020, 14.0, made(SHAPE(1737), {Value(1.2)})); });
return undefined;
}
// function 72126
Value w11049(const Call& c) { (void)c;   const Value K_67869 = c.fn->held_()[0]; const Value X_67888 = c.fn->held_()[1]; const Value z_67889 = c.fn->held_()[2]; const Value o_67890 = c.fn->held_()[3];   
return ({ const Value t149887 = K_67869; ({ const Value t149888[] = {X_67888, z_67889, o_67890}; invoke(t149887, NM(125), SITE(101140), t149888, uint32_t(3)); }); });
}
// function 72145
Value w11059(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67898 = c.fn->held_()[0];  Value n3_67911 = c[0]; Value X_67912 = c[1]; Value z_67913 = c[2]; Value o_67914 = c[3]; 
return ({ const Value t149917[] = {K_67898, null, Value(function(w11060, "", 1, {X_67912, z_67913, n3_67911, o_67914}, 2))}; call(G.alive_1682, undefined, t149917, uint32_t(3)); });
}
// function 72405
Value w11092(const Call& c) { (void)c;   const Value P14_68008 = c.fn->held_()[0]; const Value K_68010 = c.fn->held_()[1]; const Value S37_68007 = c.fn->held_()[2]; const Value cane2_68011 = c.fn->held_()[3]; const Value mat5_68009 = c.fn->held_()[4];   
{ double e_68012 = 0.0;
for (; (e_68012 < 3.0); (e_68012 = (e_68012 + 1.0))) {
{
double x_68013 = ((-1.6) + (e_68012 * 1.35));
(void)({ const Value t150176 = P14_68008; ({ const Value t150177[] = {listed({listed({Value((x_68013 - 0.56)), Value(0.0)}), listed({Value((x_68013 - 0.54)), Value(0.4)}), listed({Value((x_68013 - 0.3)), Value(0.68)}), listed({Value((x_68013 + 0.3)), Value(0.68)}), listed({Value((x_68013 + 0.54)), Value(0.4)}), listed({Value((x_68013 + 0.56)), Value(0.0)})}), ({ const Value t150178 = K_68010; ({ const Value t150179[] = {({ const Value t150180 = get(K_68010, NM(171), SITE(101293)); ({ const Value t150181[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t150180, NM(267), SITE(101294), t150181, uint32_t(1)); }); }), Value(0.35)}; invoke(t150178, NM(233), SITE(101295), t150179, uint32_t(2)); }); })}; invoke(t150176, NM(245), SITE(101296), t150177, uint32_t(2)); }); });
(void)({ const Value t150182 = K_68010; ({ const Value t150183[] = {TX(1028), Value((num(add(get(S37_68007, NM(83), SITE(101297)), Value(x_68013))) - 0.14)), get(S37_68007, NM(108), SITE(101298)), made(SHAPE(1742), {Value((truthy(double(i32(e_68012) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t150184 = (num(get(K_68010, NM(123), SITE(101299))) * 1.6); (t150184 + (e_68012 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t150186 = listed({TX(7969), TX(431), TX(7962)}); element(t150186, Jmod(num(({ double t150185 = e_68012; add(Value(t150185), get(S37_68007, NM(110), SITE(101300))); })), 3.0)); })})}; invoke(t150182, NM(946), SITE(101301), t150183, uint32_t(4)); }); });
(void)({ const Value t150187 = P14_68008; ({ const Value t150188[] = {({ const Value t150191 = ({ const Value t150189 = global(NM(154), SITE(101302)); ({ const Value t150190[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w11093, "", 2, {Value(x_68013)}, 2))}; invoke(t150189, NM(100), SITE(101303), t150190, uint32_t(2)); }); }); ({ const Value t150192[] = {listed({listed({listed({Value((x_68013 - 0.56)), Value(0.3)}), listed({Value((x_68013 + 0.56)), Value(0.3)})}), listed({listed({Value((x_68013 - 0.3)), Value(0.68)}), listed({Value((x_68013 + 0.3)), Value(0.68)})})})}; invoke(t150191, NM(386), SITE(101304), t150192, uint32_t(1)); }); }), cane2_68011, Value(1.0)}; invoke(t150187, NM(246), SITE(101305), t150188, uint32_t(3)); }); });
}
} }
{ double e_68016 = 0.0;
for (; (e_68016 < 2.0); (e_68016 = (e_68016 + 1.0))) {
{
double t_68017 = ({ double t150194 = (num(get(K_68010, NM(123), SITE(101306))) * 0.3); (t150194 + (e_68016 * 2.0)); });
(void)({ const Value t150195 = K_68010; ({ const Value t150196[] = {TX(1028), add(({ Value t150197 = add(get(S37_68007, NM(83), SITE(101307)), Value(2.1)); add(t150197, Value((e_68016 * 0.8))); }), Value((0.4 * std::sin(t_68017)))), Value((num(get(S37_68007, NM(108), SITE(101308))) - 0.8)), made(SHAPE(1742), {Value(((std::cos(t_68017) > 0.0) ? 1.0 : (-1.0))), Value((t_68017 * 6.0)), Value(((std::sin(({ double t150198 = (num(get(K_68010, NM(123), SITE(101309))) * 1.9); (t150198 + e_68016); })) > 0.1) ? 1.0 : 0.0)), ({ Value t150199 = listed({TX(8031), TX(415)}); element(t150199, e_68016); })})}; invoke(t150195, NM(946), SITE(101310), t150196, uint32_t(4)); }); });
}
} }
(void)({ const Value t150200 = P14_68008; ({ const Value t150201[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t150202[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_68009, undefined, t150202, uint32_t(1)); })}; invoke(t150200, NM(245), SITE(101311), t150201, uint32_t(2)); }); });
return undefined;
}
// function 72585
Value w11117(const Call& c) { (void)c;   const Value S37_68087 = c.fn->held_()[0];   
{ double e_68091 = 0.0;
for (; (e_68091 < 3.0); (e_68091 = (e_68091 + 1.0))) {
(void)({ double t150482 = ((-1.1) + (e_68091 * 1.0)); Value t150483 = ((e_68091 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f2674(S37_68087, t150482, 0.94, 0.98, 0.46, t150483, 5.0, (e_68091 * 11.0)); });
} }
(void)({ const Value t150484 = S37_68087; ({ const Value t150485[] = {Value(2.6), made(SHAPE(1767), {Value(0.0), Value((-1.0))})}; invoke(t150484, NM(125), SITE(101476), t150485, uint32_t(2)); }); });
return undefined;
}
// function 72665
Value w11129(const Call& c) { Globals& G = *now_; (void)c;   const Value l_68120 = c.fn->held_()[0];  Value K_68121 = c[0]; Value q2_68122 = c[1]; Value T4_68123 = c[2]; 
double n3_68124 = (1.0 + double(i32(({ Value t150589 = ({ const Value t150587 = T4_68123; ({ const Value t150588[] = {Value(1.0)}; invoke(t150587, NM(126), SITE(101537), t150588, uint32_t(1)); }); }); (num(t150589) * (less(lengthOf(l_68120, SITE(101538)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_68125 = double(i32(({ Value t150592 = ({ const Value t150590 = T4_68123; ({ const Value t150591[] = {Value(2.0)}; invoke(t150590, NM(126), SITE(101539), t150591, uint32_t(1)); }); }); (num(t150592) * num(lengthOf(l_68120, SITE(101540)))); })) | i32(0.0));
{ double e_68126 = 0.0;
for (; (e_68126 < n3_68124); (e_68126 = (e_68126 + 1.0))) {
(void)({ const Value t150594 = G.draw2_2221; const Value t150595 = element(t150594, element(l_68120, ({ double t150596 = (k_68125 + e_68126); Jmod(t150596, num(lengthOf(l_68120, SITE(101541)))); }))); ({ const Value t150597[] = {({ Value t150600 = ({ Value t150598 = get(q2_68122, NM(77), SITE(101542)); add(t150598, Value(((e_68126 - ((n3_68124 - 1.0) / 2.0)) * 5.6))); }); Value t150601 = get(q2_68122, NM(108), SITE(101543)); double t150602 = double(i32(({ double t150599 = (num(get(q2_68122, NM(110), SITE(101544))) * 5.0); (t150599 + (e_68126 * 3.0)); })) & i32(65535.0)); f2664(K_68121, t150600, t150601, t150602, made(SHAPE(1769), {Value((-1.0))})); })}; call(t150595, t150594, t150597, uint32_t(1)); }); });
} }
return undefined;
}
// banana 73087
Value w11181(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151095[] = {Value(6.0), ({ const Value t151096[] = {G.banana2_2259}; call(G.mid3_2266, undefined, t151096, uint32_t(1)); })}; call(G.set6_2249, undefined, t151095, uint32_t(2)); });
}
// function 73962
Value w11213(const Call& c) { Globals& G = *now_; (void)c;   const double a2_68593 = num(c.fn->held_()[0]); const double w_68594 = num(c.fn->held_()[1]); const double y_68596 = num(c.fn->held_()[2]); const double up6_68595 = num(c.fn->held_()[3]);  Value u_68600 = c[0]; 
return listed({listed({({ const Value t151625[] = {Value((a2_68593 - 1.4)), Value(((a2_68593 + w_68594) + 1.4)), u_68600}; call(G.mix3_223, undefined, t151625, uint32_t(3)); }), Value(((y_68596 + up6_68595) + 1.4))}), listed({({ const Value t151626[] = {Value((a2_68593 + 1.1)), Value(((a2_68593 + w_68594) - 1.1)), u_68600}; call(G.mix3_223, undefined, t151626, uint32_t(3)); }), Value(((y_68596 + up6_68595) + 4.8))})});
}
// fleet 74260
Value w11233(const Call& c) { Globals& G = *now_; (void)c;     Value K_68814 = c[0]; Value i_68815 = c[1]; Value T4_68816 = c[2]; 
const Value t152350 = T4_68816; needObject(t152350); Value r_68817 = get(t152350, NM(126), SITE(102619)); const Value t152351 = K_68814; needObject(t152351); Value c2_68818 = get(t152351, NM(128), SITE(102620)); Value css12_68819 = get(t152351, NM(233), SITE(102621)); Value L3_68820 = get(t152351, NM(171), SITE(102622)); double n3_68821 = 5.0;
{ double j_68822 = 0.0;
for (; (j_68822 < n3_68821); (j_68822 = (j_68822 + 1.0))) {
{
Value z_68823 = ({ Value t152353 = get(i_68815, NM(108), SITE(102623)); add(t152353, Value((truthy(double(i32(j_68822) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_68824 = ({ Value t152354 = get(K_68814, NM(181), SITE(102624)); (num(t152354) / num(add(z_68823, get(K_68814, NM(285), SITE(102625))))); }); Value P14_68825 = ({ const Value t152355[] = {K_68814, ({ const Value t152356 = K_68814; ({ const Value t152357[] = {({ Value t152360 = ({ Value t152358 = get(i_68815, NM(77), SITE(102626)); add(t152358, Value(((j_68822 - (n3_68821 / 2.0)) * 21.0))); }); add(t152360, Value((6.0 * num(({ const Value t152359[] = {Value(j_68822)}; call(r_68817, undefined, t152359, uint32_t(1)); }))))); }), z_68823}; invoke(t152356, NM(296), SITE(102627), t152357, uint32_t(2)); }); }), ({ Value t152364 = ({ const Value t152361 = K_68814; ({ const Value t152362[] = {Value(0.0), z_68823}; invoke(t152361, NM(297), SITE(102628), t152362, uint32_t(2)); }); }); add(t152364, Value((std::sin(({ double t152363 = (num(get(K_68814, NM(123), SITE(102629))) * 0.8); (t152363 + (j_68822 * 2.0)); })) * 0.5))); }), Value(m3_68824), get(T4_68816, NM(48), SITE(102630)), Value((less(({ const Value t152365[] = {Value((10.0 + j_68822))}; call(r_68817, undefined, t152365, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t152355, uint32_t(6)); });
(void)({ const double t152366 = 0.9; set(c2_68818, NM(162), Value(t152366), SITE(102631)); t152366; });
(void)({ const Value t152367[] = {K_68814, ({ const Value t152368 = P14_68825; ({ const Value t152369[] = {Value(0.0)}; invoke(t152368, NM(83), SITE(102632), t152369, uint32_t(1)); }); }), ({ const Value t152370 = P14_68825; ({ const Value t152371[] = {Value(0.0)}; invoke(t152370, NM(241), SITE(102633), t152371, uint32_t(1)); }); }), Value((13.0 * m3_68824)), Value((0.8 * m3_68824))}; call(G.mirrorOf_2289, undefined, t152367, uint32_t(5)); });
(void)({ const Value t152372 = P14_68825; ({ const Value t152373[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t152374 = T4_68816; ({ const Value t152375[] = {({ Value t152377 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t152377, double(i32((num(({ const Value t152376[] = {Value((20.0 + j_68822))}; call(r_68817, undefined, t152376, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t152374, NM(240), SITE(102634), t152375, uint32_t(1)); }); })}; invoke(t152372, NM(481), SITE(102635), t152373, uint32_t(2)); }); });
(void)({ const Value t152378 = P14_68825; ({ const Value t152379[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t152380 = T4_68816; ({ const Value t152381[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t152380, NM(240), SITE(102636), t152381, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_68824)))}; invoke(t152378, NM(246), SITE(102637), t152379, uint32_t(3)); }); });
(void)({ const Value t152382 = P14_68825; ({ const Value t152383[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t152384 = T4_68816; ({ const Value t152385[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t152384, NM(240), SITE(102638), t152385, uint32_t(1)); }); })}; invoke(t152382, NM(82), SITE(102639), t152383, uint32_t(5)); }); });
(void)({ const Value t152386 = P14_68825; ({ const Value t152387[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t152388 = T4_68816; ({ const Value t152389[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t152388, NM(240), SITE(102640), t152389, uint32_t(1)); }); })}; invoke(t152386, NM(82), SITE(102641), t152387, uint32_t(5)); }); });
(void)({ const Value t152390 = P14_68825; ({ const Value t152391[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t152392[] = {K_68814, Value(0.1), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t152392, uint32_t(3)); })}; invoke(t152390, NM(82), SITE(102642), t152391, uint32_t(5)); }); });
(void)({ const Value t152393 = P14_68825; ({ const Value t152394[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t152395[] = {K_68814, Value(0.1), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t152395, uint32_t(3)); })}; invoke(t152393, NM(82), SITE(102643), t152394, uint32_t(5)); }); });
(void)({ const Value t152396 = P14_68825; ({ const Value t152397[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t152396, NM(246), SITE(102644), t152397, uint32_t(3)); }); });
(void)({ const Value t152398 = P14_68825; ({ const Value t152399[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t152400 = (num(get(K_68814, NM(123), SITE(102645))) * 3.0); (t152400 + j_68822); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t152401 = T4_68816; ({ const Value t152402[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t152401, NM(240), SITE(102646), t152402, uint32_t(1)); }); }), Value(false)}; invoke(t152398, NM(245), SITE(102647), t152399, uint32_t(3)); }); });
(void)({ const Value t152403 = P14_68825; ({ const Value t152404[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t152405 = T4_68816; ({ const Value t152406[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t152405, NM(240), SITE(102648), t152406, uint32_t(1)); }); })}; invoke(t152403, NM(231), SITE(102649), t152404, uint32_t(4)); }); });
(void)({ const Value t152407 = P14_68825; ({ const Value t152408[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t152409 = T4_68816; ({ const Value t152410[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t152409, NM(240), SITE(102650), t152410, uint32_t(1)); }); }), Value(false)}; invoke(t152407, NM(231), SITE(102651), t152408, uint32_t(5)); }); });
if (less(get(L3_68820, NM(203), SITE(102652)), Value(0.01), 1)) {
(void)({ const Value t152411[] = {K_68814, P14_68825, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_68822, 2.0)) ? G.WARM12_2232 : get(G.NEON3_2236, NM(71), SITE(102653))), Value(1.0), Value(2.4)}; call(G.lampRow_2292, undefined, t152411, uint32_t(6)); });
}
}
} }
{ double j_68826 = 0.0;
for (; (j_68826 < 3.0); (j_68826 = (j_68826 + 1.0))) {
{
double z_68827 = (num(get(i_68815, NM(108), SITE(102654))) - 45.0); Value P14_68828 = ({ const Value t152413[] = {K_68814, ({ const Value t152414 = K_68814; ({ const Value t152415[] = {Value(({ double t152418 = ({ double t152416 = (num(get(i_68815, NM(77), SITE(102655))) - 14.0); (t152416 + (j_68826 * 14.0)); }); (t152418 + (6.0 * std::sin(({ double t152417 = (num(get(K_68814, NM(123), SITE(102656))) * 0.05); (t152417 + j_68826); })))); })), Value(z_68827)}; invoke(t152414, NM(296), SITE(102657), t152415, uint32_t(2)); }); }), ({ const Value t152419 = K_68814; ({ const Value t152420[] = {Value(0.0), Value(z_68827)}; invoke(t152419, NM(297), SITE(102658), t152420, uint32_t(2)); }); }), Value(({ Value t152421 = get(K_68814, NM(181), SITE(102659)); (num(t152421) / num(add(Value(z_68827), get(K_68814, NM(285), SITE(102660))))); })), get(T4_68816, NM(48), SITE(102661))}; call(G.pen5_2241, undefined, t152413, uint32_t(5)); });
(void)({ const Value t152422 = P14_68828; ({ const Value t152423[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t152424 = T4_68816; ({ const Value t152425[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t152424, NM(240), SITE(102662), t152425, uint32_t(1)); }); })}; invoke(t152422, NM(481), SITE(102663), t152423, uint32_t(2)); }); });
}
} }
(void)({ css12_68819; undefined; });
return undefined;
}
// bikes 74650
Value w11262(const Call& c) { Globals& G = *now_; (void)c;     Value K_69088 = c[0]; Value q2_69089 = c[1]; Value T4_69090 = c[2]; 
const Value t153242 = T4_69090; needObject(t153242); Value r_69091 = get(t153242, NM(126), SITE(103198)); double n3_69092 = (3.0 + double(i32((num(({ const Value t153243[] = {Value(1.0)}; call(r_69091, undefined, t153243, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_69093 = double(i32((num(({ const Value t153244[] = {Value(6.0)}; call(r_69091, undefined, t153244, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_69094 = 0.0;
for (; (e_69094 < n3_69092); (e_69094 = (e_69094 + 1.0))) {
if ((n3_69092 > 3.0)) {
{
const Value t153249 = listOf(({ const Value t153246[] = {K_69088, ({ Value t153247 = get(q2_69089, NM(77), SITE(103199)); add(t153247, Value(((e_69094 - (n3_69092 / 2.0)) * 0.95))); }), ({ Value t153248 = get(q2_69089, NM(108), SITE(103200)); add(t153248, Value((double(i32(e_69094) & i32(1.0)) * 0.2))); })}; call(G.foot4_2283, undefined, t153246, uint32_t(3)); })); Value x_69095 = element(t153249, 0.0); Value y_69096 = element(t153249, 1.0); Value m3_69097 = element(t153249, 2.0);
(void)({ const Value t153250[] = {({ const Value t153251[] = {K_69088, x_69095, y_69096, m3_69097, get(T4_69090, NM(239), SITE(103201))}; call(G.pen5_2241, undefined, t153251, uint32_t(5)); }), Value((k_69093 + e_69094)), get(T4_69090, NM(161), SITE(103202))}; call(G.rear_2298, undefined, t153250, uint32_t(3)); });
}
} else {
(void)({ const Value t153252[] = {K_69088, ({ Value t153253 = get(q2_69089, NM(77), SITE(103203)); add(t153253, Value(((e_69094 - (n3_69092 / 2.0)) * 2.1))); }), get(q2_69089, NM(108), SITE(103204)), Value((k_69093 + e_69094)), Value((less(({ const Value t153254[] = {Value(2.0)}; call(r_69091, undefined, t153254, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_2299, undefined, t153252, uint32_t(5)); });
}
} }
if (less(({ const Value t153255[] = {Value(3.0)}; call(r_69091, undefined, t153255, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t153256 = K_69088; ({ const Value t153257[] = {Value(((num(get(q2_69089, NM(77), SITE(103205))) - (n3_69092 / 2.0)) - 1.0)), get(q2_69089, NM(108), SITE(103206)), ({ Obj* t153258 = object(3); copyInto(t153258, ({ const Value t153259 = K_69088; ({ const Value t153260[] = {get(q2_69089, NM(110), SITE(103207))}; invoke(t153259, NM(353), SITE(103208), t153260, uint32_t(1)); }); })); t153258->put(NM(113), (less(({ const Value t153261[] = {Value(4.0)}; call(r_69091, undefined, t153261, uint32_t(1)); }), Value(0.5), 0) ? TX(59) : TX(61))); t153258->put(NM(114), Value(1.0)); Value{t153258}; })}; invoke(t153256, NM(125), SITE(103209), t153257, uint32_t(3)); }); });
}
if (less(({ const Value t153262[] = {Value(5.0)}; call(r_69091, undefined, t153262, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153263 = K_69088; ({ const Value t153264[] = {add(add(get(q2_69089, NM(77), SITE(103210)), Value((n3_69092 / 2.0))), Value(1.0)), get(q2_69089, NM(108), SITE(103211)), ({ Obj* t153265 = object(4); copyInto(t153265, ({ const Value t153266 = K_69088; ({ const Value t153267[] = {add(get(q2_69089, NM(110), SITE(103212)), Value(4.0))}; invoke(t153266, NM(353), SITE(103213), t153267, uint32_t(1)); }); })); t153265->put(NM(113), TX(61)); t153265->put(NM(114), Value((-1.0))); t153265->put(NM(57), TX(623)); Value{t153265}; })}; invoke(t153263, NM(125), SITE(103214), t153264, uint32_t(3)); }); });
}
return undefined;
}
// fishdry 74955
Value w11287(const Call& c) { Globals& G = *now_; (void)c;     Value K_69334 = c[0]; Value q2_69335 = c[1]; Value T4_69336 = c[2]; 
Value P14_69337 = ({ const Value t153895[] = {K_69334, get(T4_69336, NM(7), SITE(103693)), get(T4_69336, NM(8), SITE(103694)), get(T4_69336, NM(235), SITE(103695)), get(T4_69336, NM(239), SITE(103696))}; call(G.pen5_2241, undefined, t153895, uint32_t(5)); }); Value f3_69338 = get(T4_69336, NM(161), SITE(103697));
(void)({ const double t153896 = 0.9; set(get(K_69334, NM(128), SITE(103698)), NM(162), Value(t153896), SITE(103699)); t153896; });
{ double j_69339 = 0.0;
for (; (j_69339 < 3.0); (j_69339 = (j_69339 + 1.0))) {
{
double a2_69340 = ((-4.0) + (j_69339 * 2.8)); Value l_69341 = Value(array());
(void)({ const Value t153898 = P14_69337; ({ const Value t153899[] = {listed({listed({Value(a2_69340), Value(0.7)}), listed({Value((a2_69340 + 0.3)), Value(1.05)}), listed({Value((a2_69340 + 2.5)), Value(1.05)}), listed({Value((a2_69340 + 2.3)), Value(0.7)})}), ({ const Value t153900[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_69338, undefined, t153900, uint32_t(1)); })}; invoke(t153898, NM(245), SITE(103700), t153899, uint32_t(2)); }); });
(void)({ const Value t153901 = P14_69337; ({ const Value t153902[] = {listed({listed({listed({Value((a2_69340 + 0.1)), Value(0.0)}), listed({Value((a2_69340 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_69340 + 2.2)), Value(0.0)}), listed({Value((a2_69340 + 2.2)), Value(0.7)})})})}; invoke(t153901, NM(246), SITE(103701), t153902, uint32_t(1)); }); });
{ double e_69342 = 0.0;
for (; (e_69342 < 8.0); (e_69342 = (e_69342 + 1.0))) {
(void)({ const Value t153904 = l_69341; ({ const Value t153905[] = {listed({listed({Value(((a2_69340 + 0.3) + (e_69342 * 0.26))), Value(0.78)}), listed({Value(((a2_69340 + 0.42) + (e_69342 * 0.26))), Value(0.96)})})}; invoke(t153904, NM(2), SITE(103702), t153905, uint32_t(1)); }); });
} }
(void)({ const Value t153906 = P14_69337; ({ const Value t153907[] = {l_69341, ({ const Value t153908[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_69338, undefined, t153908, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_69336, NM(235), SITE(103703))))))}; invoke(t153906, NM(246), SITE(103704), t153907, uint32_t(3)); }); });
}
} }
(void)({ const Value t153909[] = {K_69334, add(get(q2_69335, NM(77), SITE(103705)), Value(5.0)), get(q2_69335, NM(108), SITE(103706)), get(q2_69335, NM(110), SITE(103707)), made(SHAPE(4), {TX(625), Value((-1.0))})}; call(G.farmer_2285, undefined, t153909, uint32_t(5)); });
return undefined;
}
// mat5 75297
Value f11303(Value q2_69430, Value K_69418, Value T4_69421) { 
return ({ const Value t154197 = K_69418; ({ const Value t154198[] = {({ const Value t154199 = T4_69421; ({ const Value t154200[] = {q2_69430}; invoke(t154199, NM(633), SITE(103907), t154200, uint32_t(1)); }); })}; invoke(t154197, NM(233), SITE(103908), t154198, uint32_t(1)); }); });
}
Value w11303(const Call& c) { (void)c; const Value K_69418 = c.fn->held_()[0]; const Value T4_69421 = c.fn->held_()[1]; return Value(f11303(c[0], K_69418, T4_69421)); }
// B3 75338
Value w11308(const Call& c) { (void)c;     Value w_69453 = c[0]; Value d_69454 = c[1]; Value h4_69455 = c[2]; Value m3_69456 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_69453, d_69454, h4_69455}), m3_69456});
}
// function 76451
Value w11364(const Call& c) { (void)c;   const Value K_69829 = c.fn->held_()[0]; const Value i_69830 = c.fn->held_()[1];  Value X_69843 = c[0]; 
return ({ const Value t155411 = get(K_69829, NM(78), SITE(104579)); ({ const Value t155412[] = {X_69843, get(i_69830, NM(108), SITE(104580))}; invoke(t155411, NM(53), SITE(104581), t155412, uint32_t(2)); }); });
}
// stilthouse 82276
Value w11809(const Call& c) { Globals& G = *now_; (void)c;     Value K_72226 = c[0]; Value i_72227 = c[1]; Value T4_72228 = c[2]; 
const Value t161539 = T4_72228; needObject(t161539); Value r_72229 = get(t161539, NM(126), SITE(108153)); Value P14_72230 = ({ const Value t161540[] = {K_72226, i_72227, T4_72228}; call(G.float_2481, undefined, t161540, uint32_t(3)); }); double w_72231 = (9.0 + (3.0 * num(({ const Value t161541[] = {Value(1.0)}; call(r_72229, undefined, t161541, uint32_t(1)); })))); Value q2_72232 = ({ const Value t161542 = T4_72228; ({ const Value t161543[] = {({ Value t161544 = G.CONCH_2478; element(t161544, Jmod(num(get(i_72227, NM(106), SITE(108154))), 6.0)); })}; invoke(t161542, NM(240), SITE(108155), t161543, uint32_t(1)); }); }); Value wood4_72233 = ({ const Value t161545 = T4_72228; ({ const Value t161546[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t161545, NM(240), SITE(108156), t161546, uint32_t(1)); }); });
(void)({ const Value t161547 = P14_72230; ({ const Value t161548[] = {({ const Value t161551 = ({ const Value t161549 = global(NM(154), SITE(108157)); ({ const Value t161550[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11810, "", 2, {Value(w_72231)}, 2))}; invoke(t161549, NM(100), SITE(108158), t161550, uint32_t(2)); }); }); ({ const Value t161552[] = {listed({listed({listed({Value((((-w_72231) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_72231 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t161551, NM(386), SITE(108159), t161552, uint32_t(1)); }); }), wood4_72233, Value(Jmax(1.1, (0.22 * num(get(P14_72230, NM(235), SITE(108160))))))}; invoke(t161547, NM(246), SITE(108161), t161548, uint32_t(3)); }); });
(void)({ const Value t161553 = P14_72230; ({ const Value t161554[] = {Value((((-w_72231) / 2.0) - 2.6)), Value(3.3), Value((w_72231 + 5.2)), Value(0.4), wood4_72233}; invoke(t161553, NM(82), SITE(108162), t161554, uint32_t(5)); }); });
(void)({ const Value t161555 = P14_72230; ({ const Value t161556[] = {listed({listed({listed({Value((((-w_72231) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_72231) / 2.0)), Value(4.7)})}), listed({listed({Value((w_72231 / 2.0)), Value(4.7)}), listed({Value(((w_72231 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_72231) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_72231) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_72231 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_72231 / 2.0) + 2.6)), Value(4.7)})})}), wood4_72233}; invoke(t161555, NM(246), SITE(108163), t161556, uint32_t(2)); }); });
(void)({ const Value t161557 = P14_72230; ({ const Value t161558[] = {Value(((-w_72231) / 2.0)), Value(3.7), Value(w_72231), Value(3.2), q2_72232}; invoke(t161557, NM(82), SITE(108164), t161558, uint32_t(5)); }); });
(void)({ const Value t161559 = P14_72230; ({ const Value t161560[] = {listed({listed({Value((((-w_72231) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_72231) * 0.3)), Value(9.2)}), listed({Value((w_72231 * 0.3)), Value(9.2)}), listed({Value(((w_72231 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t161561 = T4_72228; ({ const Value t161562[] = {({ Value t161563 = G.TIN3_2477; element(t161563, Jmod(num(get(i_72227, NM(106), SITE(108165))), 3.0)); })}; invoke(t161561, NM(240), SITE(108166), t161562, uint32_t(1)); }); })}; invoke(t161559, NM(245), SITE(108167), t161560, uint32_t(2)); }); });
(void)({ const Value t161564 = P14_72230; ({ const Value t161565[] = {Value(((-w_72231) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t161566[] = {K_72226, ({ const Value t161567[] = {Value(2.0)}; call(r_72229, undefined, t161567, uint32_t(1)); })}; call(G.pane3_2240, undefined, t161566, uint32_t(2)); })}; invoke(t161564, NM(82), SITE(108168), t161565, uint32_t(5)); }); });
(void)({ const Value t161568 = P14_72230; ({ const Value t161569[] = {Value((w_72231 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t161570[] = {K_72226, ({ const Value t161571[] = {Value(3.0)}; call(r_72229, undefined, t161571, uint32_t(1)); })}; call(G.pane3_2240, undefined, t161570, uint32_t(2)); })}; invoke(t161568, NM(82), SITE(108169), t161569, uint32_t(5)); }); });
(void)({ const Value t161572 = P14_72230; ({ const Value t161573[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t161574 = T4_72228; ({ const Value t161575[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t161574, NM(240), SITE(108170), t161575, uint32_t(1)); }); })}; invoke(t161572, NM(82), SITE(108171), t161573, uint32_t(5)); }); });
(void)({ const Value t161576[] = {K_72226, P14_72230, Value(((w_72231 / 2.0) + 6.0)), Value(5.0), ({ const Value t161577 = T4_72228; ({ const Value t161578[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t161577, NM(240), SITE(108172), t161578, uint32_t(1)); }); }), made(SHAPE(489), {Value(0.7)})}; call(G.boat2_2466, undefined, t161576, uint32_t(6)); });
{ double e_72236 = 0.0;
for (; (e_72236 < 5.0); (e_72236 = (e_72236 + 1.0))) {
{
(void)({ Value t161585 = get(K_72226, NM(128), SITE(108177)); ({ const Value t161584 = ({ const Value t161580 = K_72226; ({ const Value t161581[] = {({ const Value t161582 = K_72226; ({ const Value t161583[] = {get(get(K_72226, NM(171), SITE(108173)), NM(78), SITE(108174)), G.BLACK14_2470, Value(0.2)}; invoke(t161582, NM(234), SITE(108175), t161583, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_72236)))}; invoke(t161580, NM(233), SITE(108176), t161581, uint32_t(2)); }); }); set(t161585, NM(25), t161584, SITE(108178)); t161584; }); });
double d_72237 = ({ double t161588 = ((num(({ const Value t161586[] = {Value((30.0 + e_72236))}; call(r_72229, undefined, t161586, uint32_t(1)); })) - 0.5) * 1.6); (t161588 + (0.25 * std::sin(({ double t161587 = (num(get(K_72226, NM(123), SITE(108179))) * 0.7); (t161587 + (e_72236 * 1.9)); })))); }); double g_72238 = ((w_72231 + 3.0) - (e_72236 * 1.1));
(void)({ const Value t161589 = get(K_72226, NM(128), SITE(108180)); ({ const Value t161590[] = {({ const Value t161591 = P14_72230; ({ const Value t161592[] = {Value((d_72237 - (g_72238 / 2.0)))}; invoke(t161591, NM(83), SITE(108181), t161592, uint32_t(1)); }); }), ({ const Value t161593 = P14_72230; ({ const Value t161594[] = {Value(((-0.1) - (e_72236 * 0.42)))}; invoke(t161593, NM(241), SITE(108182), t161594, uint32_t(1)); }); }), Value((g_72238 * num(get(P14_72230, NM(235), SITE(108183))))), Value((0.26 * num(get(P14_72230, NM(235), SITE(108184)))))}; invoke(t161589, NM(44), SITE(108185), t161590, uint32_t(4)); }); });
}
} }
return undefined;
}
// parasol2 82753
Value w11845(const Call& c) { (void)c;     Value K_72516 = c[0]; Value P14_72517 = c[1]; Value a2_72518 = c[2]; Value h4_72519 = c[3]; Value col_72520 = c[4]; Value t162665 = c[5]; if (t162665.undef()) t162665 = Value(0.12); Value lean5_72521 = t162665; 
(void)({ const Value t162666 = P14_72517; ({ const Value t162667[] = {listed({listed({listed({a2_72518, Value(0.0)}), listed({add(a2_72518, Value((num(lean5_72521) * num(h4_72519)))), h4_72519})})}), ({ const Value t162668 = K_72516; ({ const Value t162669[] = {({ const Value t162670 = K_72516; ({ const Value t162671[] = {({ const Value t162672 = get(K_72516, NM(171), SITE(108814)); ({ const Value t162673[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t162672, NM(267), SITE(108815), t162673, uint32_t(1)); }); }), get(get(K_72516, NM(171), SITE(108816)), NM(78), SITE(108817)), Value(0.15)}; invoke(t162670, NM(234), SITE(108818), t162671, uint32_t(3)); }); })}; invoke(t162668, NM(233), SITE(108819), t162669, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_72517, NM(235), SITE(108820))))))}; invoke(t162666, NM(246), SITE(108821), t162667, uint32_t(3)); }); });
Value x_72522 = add(a2_72518, Value((num(lean5_72521) * num(h4_72519)))); Value l_72523 = Value(array());
{ double e_72524 = 0.0;
for (; (e_72524 <= 6.0); (e_72524 = (e_72524 + 1.0))) {
{
double u_72525 = (((e_72524 / 6.0) * 2.0) - 1.0);
(void)({ const Value t162675 = l_72523; ({ const Value t162676[] = {listed({add(x_72522, Value((u_72525 * 1.35))), Value(({ double t162677 = ((num(h4_72519) - 0.12) + (0.42 * (1.0 - (u_72525 * u_72525)))); (t162677 - ((num(lean5_72521) * u_72525) * 0.9)); }))})}; invoke(t162675, NM(2), SITE(108822), t162676, uint32_t(1)); }); });
}
} }
(void)({ const Value t162678 = P14_72517; ({ const Value t162679[] = {({ Arr* t162680 = array(4); spread(t162680, l_72523); t162680->push(listed({add(x_72522, Value(1.0)), Value(({ double t162681 = (num(h4_72519) - 0.02); (t162681 - (num(lean5_72521) * 0.9)); }))})); t162680->push(listed({x_72522, add(h4_72519, Value(0.02))})); t162680->push(listed({Value((num(x_72522) - 1.0)), Value(({ double t162682 = (num(h4_72519) - 0.02); (t162682 + (num(lean5_72521) * 0.9)); }))})); Value{t162680}; }), col_72520}; invoke(t162678, NM(245), SITE(108823), t162679, uint32_t(2)); }); });
return undefined;
}
// function 82815
Value w11851(const Call& c) { (void)c;     Value __72570 = c[0]; Value e_72571 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_72571) * 0.175))), Value((1.6 - (num(e_72571) * 0.025)))}), listed({Value(((-0.7) + (num(e_72571) * 0.175))), Value((2.5 - (num(e_72571) * 0.025)))})});
}
// keydeer 83031
Value w11874(const Call& c) { Globals& G = *now_; (void)c;     Value K_72754 = c[0]; Value q2_72755 = c[1]; Value T4_72756 = c[2]; 
double n3_72757 = (1.0 + double(i32((num(({ const Value t163277 = T4_72756; ({ const Value t163278[] = {Value(1.0)}; invoke(t163277, NM(126), SITE(109240), t163278, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_72759 = 0.0;
for (; (j_72759 < n3_72757); (j_72759 = (j_72759 + 1.0))) {
(void)({ const Value t163280 = K_72754; ({ const Value t163281[] = {TX(1827), ({ Value t163282 = get(q2_72755, NM(77), SITE(109241)); add(t163282, Value((j_72759 * 1.8))); }), ({ Value t163283 = get(q2_72755, NM(108), SITE(109242)); add(t163283, Value((0.4 * j_72759))); }), made(SHAPE(1816), {Value((less(({ const Value t163284 = T4_72756; ({ const Value t163285[] = {Value((4.0 + j_72759))}; invoke(t163284, NM(126), SITE(109243), t163285, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t163286 = (num(get(K_72754, NM(123), SITE(109244))) * 0.3); (t163286 + (j_72759 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(8298), Value(({ double t163287 = (num(get(K_72754, NM(123), SITE(109245))) * 2.0); (t163287 + j_72759); }))})}; invoke(t163280, NM(946), SITE(109246), t163281, uint32_t(4)); }); });
} }
Value P14_72758 = ({ const Value t163288[] = {K_72754, T4_72756}; call(G.small6_2480, undefined, t163288, uint32_t(2)); });
(void)({ const Value t163289 = P14_72758; ({ const Value t163290[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t163291 = T4_72756; ({ const Value t163292[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t163291, NM(161), SITE(109247), t163292, uint32_t(1)); }); }), Value(1.6)}; invoke(t163289, NM(246), SITE(109248), t163290, uint32_t(3)); }); });
(void)({ const Value t163293 = P14_72758; ({ const Value t163294[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t163295 = T4_72756; ({ const Value t163296[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t163295, NM(161), SITE(109249), t163296, uint32_t(1)); }); })}; invoke(t163293, NM(245), SITE(109250), t163294, uint32_t(2)); }); });
(void)({ const Value t163297 = P14_72758; ({ const Value t163298[] = {TX(8299), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t163299 = K_72754; ({ const Value t163300[] = {G.BLACK14_2470}; invoke(t163299, NM(233), SITE(109251), t163300, uint32_t(1)); }); })}; invoke(t163297, NM(37), SITE(109252), t163298, uint32_t(5)); }); });
return undefined;
}
// buoyqueue 83318
Value w11913(const Call& c) { Globals& G = *now_; (void)c;     Value K_72997 = c[0]; Value q2_72998 = c[1]; Value T4_72999 = c[2]; 
Value P14_73000 = ({ const Value t164008[] = {K_72997, T4_72999}; call(G.small6_2480, undefined, t164008, uint32_t(2)); }); Value f3_73001 = get(T4_72999, NM(161), SITE(109732));
(void)({ const Value t164009 = P14_73000; ({ const Value t164010[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t164011[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_73001, undefined, t164011, uint32_t(1)); })}; invoke(t164009, NM(481), SITE(109733), t164010, uint32_t(2)); }); });
(void)({ const Value t164012 = P14_73000; ({ const Value t164013[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t164014[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_73001, undefined, t164014, uint32_t(1)); }), Value(false)}; invoke(t164012, NM(82), SITE(109734), t164013, uint32_t(6)); }); });
(void)({ const Value t164015 = P14_73000; ({ const Value t164016[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t164017[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_73001, undefined, t164017, uint32_t(1)); }), Value(false)}; invoke(t164015, NM(82), SITE(109735), t164016, uint32_t(6)); }); });
(void)({ const Value t164018 = P14_73000; ({ const Value t164019[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t164020[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_73001, undefined, t164020, uint32_t(1)); }), Value(false)}; invoke(t164018, NM(82), SITE(109736), t164019, uint32_t(6)); }); });
(void)({ const Value t164021 = P14_73000; ({ const Value t164022[] = {TX(8331), Value(0.0), Value(1.7), Value(0.32), ({ const Value t164023 = K_72997; ({ const Value t164024[] = {G.BLACK14_2470}; invoke(t164023, NM(233), SITE(109737), t164024, uint32_t(1)); }); })}; invoke(t164021, NM(37), SITE(109738), t164022, uint32_t(5)); }); });
(void)({ const Value t164025 = P14_73000; ({ const Value t164026[] = {TX(8332), Value(0.0), Value(1.24), Value(0.36), ({ const Value t164027 = K_72997; ({ const Value t164028[] = {G.BLACK14_2470}; invoke(t164027, NM(233), SITE(109739), t164028, uint32_t(1)); }); })}; invoke(t164025, NM(37), SITE(109740), t164026, uint32_t(5)); }); });
{ double j_73002 = 0.0;
for (; (j_73002 < 7.0); (j_73002 = (j_73002 + 1.0))) {
(void)({ const Value t164030 = K_72997; ({ const Value t164031[] = {({ Value t164032 = add(get(q2_72998, NM(77), SITE(109741)), Value(2.6)); add(t164032, Value((j_73002 * 0.95))); }), add(get(q2_72998, NM(108), SITE(109742)), Value(0.3)), ({ Obj* t164033 = object(5); copyInto(t164033, ({ const Value t164034 = K_72997; ({ const Value t164035[] = {({ Value t164036 = get(q2_72998, NM(110), SITE(109743)); add(t164036, Value((j_73002 * 5.0))); })}; invoke(t164034, NM(353), SITE(109744), t164035, uint32_t(1)); }); })); t164033->put(NM(135), Value(((j_73002 == 3.0) ? 0.66 : 1.0))); t164033->put(NM(114), Value((-1.0))); t164033->put(NM(113), ((j_73002 == 5.0) ? TX(59) : TX(61))); t164033->put(NM(57), ((j_73002 == 0.0) ? TX(624) : TX(2))); Value{t164033}; })}; invoke(t164030, NM(125), SITE(109745), t164031, uint32_t(3)); }); });
} }
(void)({ const Value t164037 = K_72997; ({ const Value t164038[] = {Value((num(get(q2_72998, NM(77), SITE(109746))) - 2.1)), get(q2_72998, NM(108), SITE(109747)), ({ Obj* t164039 = object(3); copyInto(t164039, ({ const Value t164040 = K_72997; ({ const Value t164041[] = {add(get(q2_72998, NM(110), SITE(109748)), Value(60.0))}; invoke(t164040, NM(353), SITE(109749), t164041, uint32_t(1)); }); })); t164039->put(NM(113), TX(959)); t164039->put(NM(123), Value((num(get(K_72997, NM(123), SITE(109750))) * 0.4))); Value{t164039}; })}; invoke(t164037, NM(125), SITE(109751), t164038, uint32_t(3)); }); });
return undefined;
}
// teatro 84600
Value w11981(const Call& c) { Globals& G = *now_; (void)c;     Value K_73383 = c[0]; Value i_73384 = c[1]; Value T4_73385 = c[2]; 
Value P14_73386 = ({ const Value t165010[] = {K_73383, i_73384, T4_73385}; call(G.PT3_2544, undefined, t165010, uint32_t(3)); }); Value mat5_73387 = ({ const Value t165011[] = {K_73383}; call(G.near6_2238, undefined, t165011, uint32_t(1)); }); const Value t165012 = K_73383; needObject(t165012); Value L3_73388 = get(t165012, NM(171), SITE(110313)); Value q2_73389 = ({ Value t165016 = listed({({ const Value t165013[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_73387, undefined, t165013, uint32_t(1)); }), ({ const Value t165014[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_73387, undefined, t165014, uint32_t(1)); }), ({ const Value t165015[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_73387, undefined, t165015, uint32_t(1)); })}); element(t165016, Jmod(num(get(i_73384, NM(106), SITE(110314))), 3.0)); }); Value pale2_73390 = ({ const Value t165017[] = {G.CREAM3_2542}; call(mat5_73387, undefined, t165017, uint32_t(1)); }); Value on13_73391 = ({ const Value t165018[] = {get(L3_73388, NM(203), SITE(110315)), Value(0.02), Value(0.4)}; call(G.ease_225, undefined, t165018, uint32_t(3)); });
(void)({ const Value t165019 = P14_73386; ({ const Value t165020[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_73389}; invoke(t165019, NM(82), SITE(110316), t165020, uint32_t(5)); }); });
(void)({ const Value t165021 = P14_73386; ({ const Value t165022[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_73389}; invoke(t165021, NM(245), SITE(110317), t165022, uint32_t(2)); }); });
{ double e_73392 = 0.0;
for (; (e_73392 < 5.0); (e_73392 = (e_73392 + 1.0))) {
(void)({ const Value t165024 = P14_73386; ({ const Value t165025[] = {Value(((-11.4) + (e_73392 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_73390, Value(false)}; invoke(t165024, NM(82), SITE(110318), t165025, uint32_t(6)); }); });
} }
{ double e_73393 = 0.0;
for (; (e_73393 < 5.0); (e_73393 = (e_73393 + 1.0))) {
(void)({ const Value t165027 = P14_73386; ({ const Value t165028[] = {Value((4.6 + (e_73393 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_73390, Value(false)}; invoke(t165027, NM(82), SITE(110319), t165028, uint32_t(6)); }); });
} }
(void)({ const Value t165029 = P14_73386; ({ const Value t165030[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t165031 = K_73383; ({ const Value t165032[] = {({ const Value t165033 = K_73383; ({ const Value t165034[] = {({ const Value t165035 = L3_73388; ({ const Value t165036[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t165035, NM(267), SITE(110320), t165036, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L3_73388, NM(203), SITE(110321)))))}; invoke(t165033, NM(234), SITE(110322), t165034, uint32_t(3)); }); })}; invoke(t165031, NM(233), SITE(110323), t165032, uint32_t(1)); }); })}; invoke(t165029, NM(82), SITE(110324), t165030, uint32_t(5)); }); });
(void)({ const Value t165037 = P14_73386; ({ const Value t165038[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t165039[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_73387, undefined, t165039, uint32_t(1)); })}; invoke(t165037, NM(82), SITE(110325), t165038, uint32_t(5)); }); });
(void)({ const Value t165040 = P14_73386; ({ const Value t165041[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t165042 = K_73383; ({ const Value t165043[] = {({ const Value t165044 = K_73383; ({ const Value t165045[] = {({ const Value t165046 = L3_73388; ({ const Value t165047[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t165046, NM(267), SITE(110326), t165047, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on13_73391}; invoke(t165044, NM(234), SITE(110327), t165045, uint32_t(3)); }); })}; invoke(t165042, NM(233), SITE(110328), t165043, uint32_t(1)); }); })}; invoke(t165040, NM(245), SITE(110329), t165041, uint32_t(2)); }); });
(void)({ const Value t165048 = P14_73386; ({ const Value t165049[] = {({ Value t165050 = listed({TX(8346), TX(8347), TX(8348)}); element(t165050, Jmod(num(get(i_73384, NM(106), SITE(110330))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t165051[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_73387, undefined, t165051, uint32_t(1)); })}; invoke(t165048, NM(37), SITE(110331), t165049, uint32_t(5)); }); });
(void)({ const Value t165052 = P14_73386; ({ const Value t165053[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t165054[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_73387, undefined, t165054, uint32_t(1)); })}; invoke(t165052, NM(82), SITE(110332), t165053, uint32_t(5)); }); });
(void)({ const Value t165057 = ({ const Value t165055 = TX(8349); ({ const Value t165056[] = {TX(2)}; invoke(t165055, NM(20), SITE(110333), t165056, uint32_t(1)); }); }); ({ const Value t165058[] = {Value(function(w11982, "", 2, {K_73383, P14_73386}, 2))}; invoke(t165057, NM(21), SITE(110334), t165058, uint32_t(1)); }); });
(void)({ const Value t165059[] = {K_73383, P14_73386, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_2236, NM(896), SITE(110335)), Value(1.4)}; call(G.tube4_2243, undefined, t165059, uint32_t(5)); });
(void)({ const Value t165060[] = {K_73383, P14_73386, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_2236, NM(1538), SITE(110336)), Value(1.3)}; call(G.tube4_2243, undefined, t165060, uint32_t(5)); });
if (less(get(L3_73388, NM(203), SITE(110337)), Value(0.01), 1)) {
{
(void)({ const Value t165061[] = {K_73383, ({ const Value t165062 = P14_73386; ({ const Value t165063[] = {Value(0.0)}; invoke(t165062, NM(83), SITE(110338), t165063, uint32_t(1)); }); }), ({ const Value t165064 = P14_73386; ({ const Value t165065[] = {Value(12.0)}; invoke(t165064, NM(241), SITE(110339), t165065, uint32_t(1)); }); }), Value((13.0 * num(get(P14_73386, NM(235), SITE(110340))))), get(G.NEON3_2236, NM(808), SITE(110341)), Value((0.3 * num(get(L3_73388, NM(203), SITE(110342)))))}; call(G.glow2_2242, undefined, t165061, uint32_t(6)); });
(void)({ const Value t165066[] = {K_73383, P14_73386, ({ const Value t165067 = global(NM(154), SITE(110343)); ({ const Value t165068[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11983, "", 2, {}, 2))}; invoke(t165067, NM(100), SITE(110344), t165068, uint32_t(2)); }); }), G.WARM16_2536, Value(1.0), Value(0.8)}; call(G.lampRow_2292, undefined, t165066, uint32_t(6)); });
}
}
{ double e_73398 = 0.0;
for (; (e_73398 < 4.0); (e_73398 = (e_73398 + 1.0))) {
(void)({ const Value t165070[] = {K_73383, P14_73386, Value(({ double t165071 = (num(get(i_73384, NM(77), SITE(110345))) - 7.0); (t165071 + (e_73398 * 1.1)); })), Value(59.4), ({ Obj* t165072 = object(2); copyInto(t165072, ({ const Value t165073 = K_73383; ({ const Value t165074[] = {({ Value t165075 = get(i_73384, NM(106), SITE(110346)); add(t165075, Value(e_73398)); })}; invoke(t165073, NM(353), SITE(110347), t165074, uint32_t(1)); }); })); t165072->put(NM(114), Value(1.0)); Value{t165072}; })}; call(G.folkAt_2550, undefined, t165070, uint32_t(5)); });
} }
return undefined;
}
// oakgate 84902
Value w12003(const Call& c) { Globals& G = *now_; (void)c;     Value K_73566 = c[0]; Value i_73567 = c[1]; Value T4_73568 = c[2]; 
Value P14_73569 = ({ const Value t165673[] = {K_73566, T4_73568}; call(G.P04_2543, undefined, t165673, uint32_t(2)); }); Value mat5_73570 = get(T4_73568, NM(240), SITE(110638)); Value br_73571 = ({ const Value t165674[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_73570, undefined, t165674, uint32_t(1)); }); Value w_73572 = ({ const Value t165675[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_73570, undefined, t165675, uint32_t(1)); });
for (Walk t165676(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t165676.next();) { const Value t165677 = listOf(t165676.now()); Value x_73573 = element(t165677, 0.0); Value z_73574 = element(t165677, 1.0); Value h4_73575 = element(t165677, 2.0);
{
Value zz_73576 = add(get(i_73567, NM(108), SITE(110639)), z_73574); Value Q2_73577 = ({ const Value t165678[] = {K_73566, ({ const Value t165679 = K_73566; ({ const Value t165680[] = {add(get(i_73567, NM(77), SITE(110640)), x_73573), zz_73576}; invoke(t165679, NM(296), SITE(110641), t165680, uint32_t(2)); }); }), add(({ const Value t165681 = K_73566; ({ const Value t165682[] = {({ const Value t165683 = get(K_73566, NM(78), SITE(110642)); ({ const Value t165684[] = {add(get(i_73567, NM(77), SITE(110643)), x_73573), zz_73576}; invoke(t165683, NM(53), SITE(110644), t165684, uint32_t(2)); }); }), zz_73576}; invoke(t165681, NM(297), SITE(110645), t165682, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t165685 = get(K_73566, NM(181), SITE(110646)); (num(t165685) / num(add(zz_73576, get(K_73566, NM(285), SITE(110647))))); })), get(T4_73568, NM(48), SITE(110648))}; call(G.pen5_2241, undefined, t165678, uint32_t(5)); });
(void)({ double t165695 = double(i32(num(({ Value t165686 = get(i_73567, NM(106), SITE(110649)); add(t165686, Value((num(x_73573) * 3.0))); }))) | i32(0.0)); f2912(K_73566, Q2_73577, Value(0.0), h4_73575, Value(t165695), ({ const Value t165687 = K_73566; ({ const Value t165688[] = {({ const Value t165689 = K_73566; ({ const Value t165690[] = {({ const Value t165691 = K_73566; ({ const Value t165692[] = {zz_73576, ({ const Value t165693 = get(K_73566, NM(171), SITE(110650)); ({ const Value t165694[] = {G.OAK_2540}; invoke(t165693, NM(267), SITE(110651), t165694, uint32_t(1)); }); })}; invoke(t165691, NM(284), SITE(110652), t165692, uint32_t(2)); }); }), get(get(K_73566, NM(171), SITE(110653)), NM(78), SITE(110654)), Value((0.3 * (1.0 - num(get(get(K_73566, NM(171), SITE(110655)), NM(263), SITE(110656))))))}; invoke(t165689, NM(234), SITE(110657), t165690, uint32_t(3)); }); })}; invoke(t165687, NM(233), SITE(110658), t165688, uint32_t(1)); }); }), TX(2050)); });
}
}
(void)({ const Value t165696 = P14_73569; ({ const Value t165697[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t165698[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_73570, undefined, t165698, uint32_t(1)); }), Value(false)}; invoke(t165696, NM(245), SITE(110659), t165697, uint32_t(3)); }); });
for (Walk t165699(listed({Value((-1.0)), Value(1.0)})); t165699.next();) { Value d_73578 = t165699.now();
{
(void)({ const Value t165700 = P14_73569; ({ const Value t165701[] = {listed({listed({Value((num(d_73578) * 4.6)), Value(0.0)}), listed({Value((num(d_73578) * 4.6)), Value(1.8)}), listed({Value((num(d_73578) * 9.0)), Value(1.7), Value((num(d_73578) * 13.0)), Value(1.0)}), listed({Value((num(d_73578) * 13.0)), Value(0.0)})}), br_73571}; invoke(t165700, NM(481), SITE(110660), t165701, uint32_t(2)); }); });
(void)({ const Value t165702 = P14_73569; ({ const Value t165703[] = {Value(((num(d_73578) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_73571}; invoke(t165702, NM(82), SITE(110661), t165703, uint32_t(5)); }); });
(void)({ const Value t165704 = P14_73569; ({ const Value t165705[] = {Value(((num(d_73578) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_73572}; invoke(t165704, NM(82), SITE(110662), t165705, uint32_t(5)); }); });
(void)({ const Value t165706 = P14_73569; ({ const Value t165707[] = {Value((num(d_73578) * 5.0)), Value(4.0), Value(0.42), w_73572}; invoke(t165706, NM(231), SITE(110663), t165707, uint32_t(4)); }); });
(void)({ const Value t165708 = P14_73569; ({ const Value t165709[] = {({ Arr* t165710 = array(4); t165710->push(listed({listed({Value((num(d_73578) * 4.1)), Value(0.2)}), listed({Value((num(d_73578) * 4.1)), Value(2.6)})})); t165710->push(listed({listed({Value((num(d_73578) * 4.1)), Value(2.6)}), listed({Value((num(d_73578) * 1.2)), Value(3.0)})})); t165710->push(listed({listed({Value((num(d_73578) * 4.1)), Value(0.4)}), listed({Value((num(d_73578) * 1.2)), Value(0.4)})})); spread(t165710, ({ const Value t165711 = global(NM(154), SITE(110664)); ({ const Value t165712[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12004, "", 2, {d_73578}, 2))}; invoke(t165711, NM(100), SITE(110665), t165712, uint32_t(2)); }); })); Value{t165710}; }), ({ const Value t165713[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_73570, undefined, t165713, uint32_t(1)); }), Value(1.1)}; invoke(t165708, NM(246), SITE(110666), t165709, uint32_t(3)); }); });
}
}
(void)({ const Value t165714 = P14_73569; ({ const Value t165715[] = {({ Value t165716 = listed({TX(8354), TX(8355), TX(8356), TX(8357)}); element(t165716, Jmod(num(get(i_73567, NM(106), SITE(110667))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_73572}; invoke(t165714, NM(37), SITE(110668), t165715, uint32_t(5)); }); });
(void)({ const Value t165717[] = {K_73566, P14_73569, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t165717, uint32_t(6)); });
return undefined;
}
// mareandfoal 85769
Value w12100(const Call& c) { (void)c;     Value K_74225 = c[0]; Value q2_74226 = c[1]; Value T4_74227 = c[2]; 
double d_74228 = (less(({ const Value t167764 = T4_74227; ({ const Value t167765[] = {Value(1.0)}; invoke(t167764, NM(126), SITE(111767), t167765, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_74229 = ({ Value t167766 = listed({TX(7420), TX(7421), TX(8255), TX(2089)}); element(t167766, Jmod(double(i32(num(get(q2_74226, NM(110), SITE(111768)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t167767 = K_74225; ({ const Value t167768[] = {TX(977), get(q2_74226, NM(77), SITE(111769)), get(q2_74226, NM(108), SITE(111770)), made(SHAPE(1621), {Value(d_74228), Value(((std::sin((num(get(K_74225, NM(123), SITE(111771))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_74229, TX(570), get(K_74225, NM(123), SITE(111772))})}; invoke(t167767, NM(946), SITE(111773), t167768, uint32_t(4)); }); });
(void)({ const Value t167769 = K_74225; ({ const Value t167770[] = {TX(977), add(get(q2_74226, NM(77), SITE(111774)), Value((2.8 * d_74228))), Value((num(get(q2_74226, NM(108), SITE(111775))) - 0.6)), made(SHAPE(1826), {Value((-d_74228)), Value(0.0), Value(0.56), TX(8373), TX(8374), Value((num(get(K_74225, NM(123), SITE(111776))) * 2.0))})}; invoke(t167769, NM(946), SITE(111777), t167770, uint32_t(4)); }); });
if (less(({ const Value t167771 = T4_74227; ({ const Value t167772[] = {Value(3.0)}; invoke(t167771, NM(126), SITE(111778), t167772, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t167773 = K_74225; ({ const Value t167774[] = {TX(977), Value((num(get(q2_74226, NM(77), SITE(111779))) - (6.0 * d_74228))), add(get(q2_74226, NM(108), SITE(111780)), Value(5.0)), made(SHAPE(1621), {Value(d_74228), Value(1.0), TX(383), TX(483), add(get(K_74225, NM(123), SITE(111781)), Value(2.0))})}; invoke(t167773, NM(946), SITE(111782), t167774, uint32_t(4)); }); });
}
return undefined;
}
// function 86832
Value w12189(const Call& c) { Globals& G = *now_; (void)c;     Value e_74490 = c[0]; 
return ({ const Value t168302 = ({ const Value t168301[] = {e_74490}; call(G.day15_2618, undefined, t168301, uint32_t(1)); }); !truthy(t168302) ? t168302 : Value(less(get(get(e_74490, NM(120), SITE(112099)), NM(103), SITE(112100)), Value(0.3), 0)); });
}
// hallAt 87493
Value w12237(const Call& c) { Globals& G = *now_; (void)c;     Value w_74628 = c[0]; Value s2_74629 = c[1]; 
return ({ const Value t168507 = ({ Value t168502; t168502 = ({ const Value t168505 = ({ const Value t168504 = ({ const Value t168503[] = {w_74628, s2_74629}; call(G.underAt_2665, undefined, t168503, uint32_t(2)); }); if (t168504.none()) goto L168501; get(t168504, NM(76), SITE(112286)); }); ({ const Value t168506[] = {Value(function(w12238, "", 1, {s2_74629}, 2))}; invoke(t168505, NM(355), SITE(112287), t168506, uint32_t(1)); }); }); L168501: t168502; }); truthy(t168507) ? t168507 : null; });
}
// r 88019
Value f12301(double i_74987, Value sd_74983) { Globals& G = *now_; 
return ({ const Value t169163[] = {sd_74983, Value(50.0), Value(i_74987)}; call(G.hash_226, undefined, t169163, uint32_t(3)); });
}
// win2 88053
Value w12309(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75013 = c[0]; Value x_75014 = c[1]; Value y_75015 = c[2]; Value w_75016 = c[3]; Value h4_75017 = c[4]; Value t169182 = c[5]; if (t169182.undef()) t169182 = G.WARM18_2683; Value tint4_75018 = t169182; Value t169183 = c[6]; if (t169183.undef()) t169183 = Value(1.0); Value on13_75019 = t169183; Value t169184 = c[7]; if (t169184.undef()) t169184 = Value(1.0); Value bars5_75020 = t169184; 
(void)({ const Value t169185 = B12_75013; ({ const Value t169186[] = {Value((num(x_75014) - 0.08)), Value((num(y_75015) - 0.08)), add(w_75016, Value(0.16)), add(h4_75017, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t169185, NM(82), SITE(112617), t169186, uint32_t(6)); }); });
(void)({ const Value t169187 = B12_75013; ({ const Value t169188[] = {x_75014, y_75015, w_75016, h4_75017, (truthy(on13_75019) ? ({ const Value t169189 = B12_75013; ({ const Value t169190[] = {tint4_75018, Value(0.95), Value(0.34)}; invoke(t169189, NM(101), SITE(112618), t169190, uint32_t(3)); }); }) : ({ const Value t169191[] = {B12_75013, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim_2709, undefined, t169191, uint32_t(3)); })), Value(0.4)}; invoke(t169187, NM(82), SITE(112619), t169188, uint32_t(6)); }); });
if (truthy(bars5_75020)) {
{
(void)({ const Value t169192 = B12_75013; ({ const Value t169193[] = {listed({listed({add(x_75014, Value((num(w_75016) / 2.0))), y_75015}), listed({add(x_75014, Value((num(w_75016) / 2.0))), add(y_75015, h4_75017)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t169192, NM(48), SITE(112620), t169193, uint32_t(3)); }); });
(void)({ const Value t169194 = B12_75013; ({ const Value t169195[] = {listed({listed({x_75014, add(y_75015, Value((num(h4_75017) * 0.6)))}), listed({add(x_75014, w_75016), add(y_75015, Value((num(h4_75017) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t169194, NM(48), SITE(112621), t169195, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t169196 = get(B12_75013, NM(115), SITE(112622)); !truthy(t169196) ? t169196 : on13_75019; }))) {
(void)({ const Value t169197 = B12_75013; ({ const Value t169198[] = {add(x_75014, Value((num(w_75016) / 2.0))), add(y_75015, Value((num(h4_75017) / 2.0))), Value((num(w_75016) * 1.3)), tint4_75018, Value(0.18)}; invoke(t169197, NM(314), SITE(112623), t169198, uint32_t(5)); }); });
}
return undefined;
}
// stall 88597
Value w12376(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75339 = c[0]; 
(void)({ const Value t169998 = E2_75339; ({ const Value t169999[] = {TX(7573), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_75339, NM(110), SITE(113027)))), 5.0))}; invoke(t169998, NM(448), SITE(113028), t169999, uint32_t(6)); }); });
if (less(get(E2_75339, NM(923), SITE(113029)), Value(0.2), 1)) {
{
(void)({ const Value t170000 = E2_75339; ({ const Value t170001[] = {Value(1.0), Value(0.5), made(SHAPE(1851), {({ Value t170002 = listed({TX(3934), TX(58), TX(919)}); element(t170002, Jmod(std::fabs(num(get(E2_75339, NM(110), SITE(113030)))), 3.0)); }), Value((-1.0)), TX(431), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t170000, NM(909), SITE(113031), t170001, uint32_t(5)); }); });
if (less(({ const Value t170003 = E2_75339; ({ const Value t170004[] = {Value(4.0)}; invoke(t170003, NM(126), SITE(113032), t170004, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t170005 = E2_75339; ({ const Value t170006[] = {Value(2.0), Value((-1.4)), made(SHAPE(1840), {TX(60), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t170005, NM(909), SITE(113033), t170006, uint32_t(5)); }); });
}
if (less(({ const Value t170007 = E2_75339; ({ const Value t170008[] = {Value(5.0)}; invoke(t170007, NM(126), SITE(113034), t170008, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t170009 = E2_75339; ({ const Value t170010[] = {Value(3.0), Value(1.5), made(SHAPE(4), {TX(470), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t170009, NM(909), SITE(113035), t170010, uint32_t(5)); }); });
}
}
}
(void)({ const Value t170011[] = {E2_75339, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp5_2726, undefined, t170011, uint32_t(4)); });
return undefined;
}
// ground 90540
Value w12462(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75588 = c.fn->held_()[0]; const Value s2_75594 = c.fn->held_()[1]; const Value q2_75589 = c.fn->held_()[2]; const Value sum5_75593 = c.fn->held_()[3];  Value X_75600 = c[0]; 
return Value((num(({ const Value t170496 = w_75588; ({ const Value t170497[] = {({ const Value t170498[] = {Value(f12461(X_75600, sum5_75593)), get(q2_75589, NM(95), SITE(113402)), get(q2_75589, NM(96), SITE(113403))}; call(G.clamp4_222, undefined, t170498, uint32_t(3)); })}; invoke(t170496, NM(40), SITE(113404), t170497, uint32_t(1)); }); })) - 0.3));
}
// boardWord 91721
Value w12531(const Call& c) { (void)c;     Value q2_75828 = c[0]; Value S37_75829 = c[1]; Value i_75830 = c[2]; Value k_75831 = c[3]; Value time_75832 = c[4]; 
bool pump_75833 = (std::fabs(num(element(get(S37_75829, NM(217), SITE(113636)), i_75830))) > 0.012);
return ({ Value t170987 = ({ Value t170986 = add(k_75831, Value(Jround(({ Value t170984 = element(get(S37_75829, NM(221), SITE(113637)), i_75830); (num(t170984) * (equal(k_75831, TX(2168)) ? 1013.0 : 300.0)); })))); add(t170986, (pump_75833 ? ({ Value t170985 = add(TX(2396), Value(Jsign(num(element(get(S37_75829, NM(217), SITE(113638)), i_75830))))); add(t170985, (equal(k_75831, TX(2168)) ? Value((Jmod((num(time_75832) * 2.0), 1.0) < 0.7)) : TX(2))); }) : TX(2))); }); add(t170987, (less(element(get(S37_75829, NM(1592), SITE(113639)), i_75830), Value(0.3), 1) ? TX(2100) : TX(2))); });
}
// printer 91805
Value w12537(const Call& c) { Globals& G = *now_; (void)c;     Value K_75876 = c[0]; Value i_75877 = c[1]; Value T4_75878 = c[2]; 
Value P14_75879 = ({ const Value t171087[] = {K_75876, i_75877, T4_75878}; call(G.begin2_2900, undefined, t171087, uint32_t(3)); }); Value mat5_75880 = ({ const Value t171088[] = {K_75876, T4_75878}; call(G.matOf_2917, undefined, t171088, uint32_t(2)); }); const Value t171089 = K_75876; needObject(t171089); Value c2_75881 = get(t171089, NM(128), SITE(113706)); Value time_75882 = get(t171089, NM(123), SITE(113707)); Value L3_75883 = get(t171089, NM(171), SITE(113708)); Value wall4_75884 = ({ const Value t171090[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_75880, undefined, t171090, uint32_t(1)); }); double C5_75885 = 420.0; double u_75886 = (Jmod(num(add(time_75882, Value(Jmod(num(get(i_75877, NM(106), SITE(113709))), C5_75885)))), C5_75885) / C5_75885); double h4_75887 = (Jmin(1.0, (u_75886 * 1.15)) * 6.4);
for (Walk t171091(listed({Value((-34.0)), Value((-18.0))})); t171091.next();) { Value x_75895 = t171091.now();
{
(void)f12538(x_75895, 7.0, 9.0, c2_75881, P14_75879, wall4_75884, mat5_75880);
(void)({ const Value t171092 = P14_75879; ({ const Value t171093[] = {listed({listed({Value((num(x_75895) - 1.3)), Value(0.0)}), listed({Value((num(x_75895) - 1.3)), Value(2.4), x_75895, Value(2.5)}), listed({add(x_75895, Value(1.3)), Value(2.4), add(x_75895, Value(1.3)), Value(0.0)})}), ({ const Value t171094 = K_75876; ({ const Value t171095[] = {({ const Value t171096 = K_75876; ({ const Value t171097[] = {({ const Value t171098 = mat5_75880; ({ const Value t171099[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t171098, NM(1631), SITE(113710), t171099, uint32_t(1)); }); }), G.WARM18_2683, Value((0.8 * num(get(L3_75883, NM(203), SITE(113711)))))}; invoke(t171096, NM(234), SITE(113712), t171097, uint32_t(3)); }); })}; invoke(t171094, NM(233), SITE(113713), t171095, uint32_t(1)); }); })}; invoke(t171092, NM(481), SITE(113714), t171093, uint32_t(2)); }); });
if (less(get(L3_75883, NM(203), SITE(113715)), Value(0.02), 1)) {
(void)({ const Value t171100[] = {K_75876, ({ const Value t171101 = P14_75879; ({ const Value t171102[] = {x_75895}; invoke(t171101, NM(83), SITE(113716), t171102, uint32_t(1)); }); }), ({ const Value t171103 = P14_75879; ({ const Value t171104[] = {Value(1.4)}; invoke(t171103, NM(241), SITE(113717), t171104, uint32_t(1)); }); }), Value((5.0 * num(get(P14_75879, NM(235), SITE(113718))))), G.WARM18_2683, Value((0.5 * num(get(L3_75883, NM(203), SITE(113719)))))}; call(G.glow2_2242, undefined, t171100, uint32_t(6)); });
}
}
}
(void)f12538(Value(6.0), 8.0, h4_75887, c2_75881, P14_75879, wall4_75884, mat5_75880);
double X_75889 = (6.0 + ((7.0 * std::sin((num(time_75882) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_75887 / 7.6), 2.0))))));
(void)({ const Value t171105 = P14_75879; ({ const Value t171106[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t171107[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_75880, undefined, t171107, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_75879, NM(235), SITE(113720))))))}; invoke(t171105, NM(246), SITE(113721), t171106, uint32_t(3)); }); });
(void)({ const Value t171108 = P14_75879; ({ const Value t171109[] = {({ const Value t171110 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t171111[] = {Value(function(w12540, "", 1, {}, 2))}; invoke(t171110, NM(16), SITE(113722), t171111, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t171108, NM(246), SITE(113723), t171109, uint32_t(3)); }); });
(void)({ const Value t171112 = P14_75879; ({ const Value t171113[] = {Value((X_75889 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t171114[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_75880, undefined, t171114, uint32_t(1)); })}; invoke(t171112, NM(82), SITE(113724), t171113, uint32_t(5)); }); });
(void)({ const Value t171115 = P14_75879; ({ const Value t171116[] = {listed({listed({listed({Value(X_75889), Value(9.4)}), listed({Value(X_75889), Value((h4_75887 + 0.3))})})}), ({ const Value t171117[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_75880, undefined, t171117, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P14_75879, NM(235), SITE(113725))))))}; invoke(t171115, NM(246), SITE(113726), t171116, uint32_t(3)); }); });
(void)({ const Value t171120 = ({ const Value t171118 = K_75876; ({ const Value t171119[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t171118, NM(233), SITE(113727), t171119, uint32_t(1)); }); }); set(c2_75881, NM(25), t171120, SITE(113728)); t171120; });
(void)({ const Value t171121 = c2_75881; ({ const Value t171122[] = {Value((num(({ const Value t171123 = P14_75879; ({ const Value t171124[] = {Value(X_75889)}; invoke(t171123, NM(83), SITE(113729), t171124, uint32_t(1)); }); })) - 1.4)), ({ const Value t171125 = P14_75879; ({ const Value t171126[] = {Value((h4_75887 + 0.3))}; invoke(t171125, NM(241), SITE(113730), t171126, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t171121, NM(44), SITE(113731), t171122, uint32_t(4)); }); });
(void)({ const Value t171127[] = {K_75876, ({ const Value t171128 = P14_75879; ({ const Value t171129[] = {Value(X_75889)}; invoke(t171128, NM(83), SITE(113732), t171129, uint32_t(1)); }); }), ({ const Value t171130 = P14_75879; ({ const Value t171131[] = {Value(h4_75887)}; invoke(t171130, NM(241), SITE(113733), t171131, uint32_t(1)); }); }), Value((2.2 * num(get(P14_75879, NM(235), SITE(113734))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow2_2242, undefined, t171127, uint32_t(6)); });
(void)({ const Value t171132 = P14_75879; ({ const Value t171133[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t171134[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_75880, undefined, t171134, uint32_t(1)); })}; invoke(t171132, NM(481), SITE(113735), t171133, uint32_t(2)); }); });
(void)({ const Value t171135[] = {K_75876, P14_75879, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_2918, undefined, t171135, uint32_t(6)); });
(void)({ const Value t171136[] = {K_75876, add(get(i_75877, NM(77), SITE(113736)), Value(21.0)), Value((num(get(i_75877, NM(108), SITE(113737))) - 3.0)), made(SHAPE(1877), {Value((-1.0)), TX(625), element(G.HUE2_2909, 2.0)})}; call(G.standing_2846, undefined, t171136, uint32_t(4)); });
return undefined;
}
// turn2 92697
Value w12598(const Call& c) { (void)c;     Value t_76291 = c[0]; Value v_76292 = c[1]; Value half5_76293 = c[2]; 
double T4_76294 = ((2.0 * num(half5_76293)) / num(v_76292)); double q2_76295 = Jmod((Jmod((num(t_76291) / T4_76294), 2.0) + 2.0), 2.0);
return ((q2_76295 < 1.0) ? listed({Value((((q2_76295 * 2.0) - 1.0) * num(half5_76293))), Value(1.0)}) : listed({Value(((3.0 - (q2_76295 * 2.0)) * num(half5_76293))), Value((-1.0))}));
}
// drillhole 93317
Value w12639(const Call& c) { Globals& G = *now_; (void)c;     Value K_76535 = c[0]; Value i_76536 = c[1]; Value T4_76537 = c[2]; 
Value P14_76538 = ({ const Value t173024[] = {K_76535, i_76536, T4_76537}; call(G.begin2_2900, undefined, t173024, uint32_t(3)); }); Value mat5_76539 = ({ const Value t173025[] = {K_76535, T4_76537}; call(G.matOf_2917, undefined, t173025, uint32_t(2)); }); const Value t173026 = K_76535; needObject(t173026); Value c2_76540 = get(t173026, NM(128), SITE(114834)); Value L3_76541 = get(t173026, NM(171), SITE(114835)); Value time_76542 = get(t173026, NM(123), SITE(114836));
(void)({ const Value t173027 = P14_76538; ({ const Value t173028[] = {f3355(P14_76538, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t173027, NM(246), SITE(114837), t173028, uint32_t(3)); }); });
(void)({ const Value t173029 = P14_76538; ({ const Value t173030[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t173031[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_76539, undefined, t173031, uint32_t(1)); })}; invoke(t173029, NM(82), SITE(114838), t173030, uint32_t(5)); }); });
(void)({ const Value t173036 = ({ const Value t173032 = K_76535; ({ const Value t173033[] = {({ const Value t173034 = K_76535; ({ const Value t173035[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L3_76541, NM(203), SITE(114839)))))}; invoke(t173034, NM(234), SITE(114840), t173035, uint32_t(3)); }); })}; invoke(t173032, NM(233), SITE(114841), t173033, uint32_t(1)); }); }); set(c2_76540, NM(25), t173036, SITE(114842)); t173036; });
(void)({ const Value t173037 = c2_76540; invoke(t173037, NM(159), SITE(114843), nullptr, uint32_t(0)); });
(void)({ const Value t173038 = c2_76540; ({ const Value t173039[] = {({ const Value t173040 = P14_76538; ({ const Value t173041[] = {Value(0.0)}; invoke(t173040, NM(83), SITE(114844), t173041, uint32_t(1)); }); }), ({ const Value t173042 = P14_76538; ({ const Value t173043[] = {Value((-0.1))}; invoke(t173042, NM(241), SITE(114845), t173043, uint32_t(1)); }); }), Value((5.0 * num(get(P14_76538, NM(235), SITE(114846))))), Value((0.9 * num(get(P14_76538, NM(235), SITE(114847))))), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t173038, NM(160), SITE(114848), t173039, uint32_t(7)); }); });
(void)({ const Value t173044 = c2_76540; invoke(t173044, NM(161), SITE(114849), nullptr, uint32_t(0)); });
(void)({ const Value t173045 = c2_76540; invoke(t173045, NM(163), SITE(114850), nullptr, uint32_t(0)); });
const Value t173047 = listOf(({ const Value t173046[] = {add(time_76542, Value(Jmod(num(get(i_76536, NM(106), SITE(114851))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_2903, undefined, t173046, uint32_t(3)); })); Value y_76543 = element(t173047, 0.0); Value b_76544 = add(Value(9.0), y_76543);
(void)({ const Value t173048 = P14_76538; ({ const Value t173049[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_76544, Value(2.0))})})}), null, Value(1.0)}; invoke(t173048, NM(246), SITE(114852), t173049, uint32_t(3)); }); });
(void)({ const Value t173050 = P14_76538; ({ const Value t173051[] = {listed({listed({Value((-1.4)), Value((num(b_76544) - 2.6))}), listed({Value((-1.6)), add(b_76544, Value(1.0))}), listed({Value((-1.4)), add(b_76544, Value(2.2)), Value(0.0), add(b_76544, Value(2.2))}), listed({Value(1.4), add(b_76544, Value(2.2)), Value(1.6), add(b_76544, Value(1.0))}), listed({Value(1.4), Value((num(b_76544) - 2.6))})}), ({ const Value t173052[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_76539, undefined, t173052, uint32_t(1)); })}; invoke(t173050, NM(481), SITE(114853), t173051, uint32_t(2)); }); });
(void)({ const Value t173053 = P14_76538; ({ const Value t173054[] = {Value(0.0), add(b_76544, Value(0.4)), Value(0.7), ({ const Value t173055[] = {K_76535, Value(0.3), G.CYAN2_2892}; call(G.pane3_2240, undefined, t173055, uint32_t(3)); }), Value(true)}; invoke(t173053, NM(231), SITE(114854), t173054, uint32_t(5)); }); });
(void)({ const Value t173056 = P14_76538; ({ const Value t173057[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t173058[] = {element(G.HULL4_2897, 1.0)}; call(mat5_76539, undefined, t173058, uint32_t(1)); })}; invoke(t173056, NM(82), SITE(114855), t173057, uint32_t(5)); }); });
(void)({ const Value t173059 = P14_76538; ({ const Value t173060[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t173061[] = {K_76535, Value(0.5)}; call(G.pane3_2240, undefined, t173061, uint32_t(2)); })}; invoke(t173059, NM(82), SITE(114856), t173060, uint32_t(5)); }); });
(void)({ const Value t173062 = P14_76538; ({ const Value t173063[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t173064[] = {K_76535, Value(0.6)}; call(G.pane3_2240, undefined, t173064, uint32_t(2)); })}; invoke(t173062, NM(82), SITE(114857), t173063, uint32_t(5)); }); });
(void)({ Value t173067 = ({ const Value t173065[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_76539, undefined, t173065, uint32_t(1)); }); f3353(K_76535, P14_76538, 28.0, Value(5.0), Value(2.4), Value(0.8), t173067, ({ const Value t173066[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_76539, undefined, t173066, uint32_t(1)); })); });
(void)({ const Value t173068[] = {K_76535, Value((num(get(i_76536, NM(77), SITE(114858))) - 9.0)), Value((num(get(i_76536, NM(108), SITE(114859))) - 2.0)), made(SHAPE(1288), {Value(1.0), TX(625)})}; call(G.who_2910, undefined, t173068, uint32_t(4)); });
return undefined;
}
// function 93423
Value w12649(const Call& c) { (void)c;   const Value q2_76602 = c.fn->held_()[0]; const Value K_76601 = c.fn->held_()[1];  Value X_76603 = c[0]; 
return (less(get(q2_76602, NM(108), SITE(114964)), Value(52.0), 0) ? ({ const Value t173204 = get(K_76601, NM(119), SITE(114959)); ({ const Value t173205[] = {X_76603}; invoke(t173204, NM(40), SITE(114960), t173205, uint32_t(1)); }); }) : ({ const Value t173206 = get(K_76601, NM(78), SITE(114961)); ({ const Value t173207[] = {X_76603, get(q2_76602, NM(108), SITE(114962))}; invoke(t173206, NM(53), SITE(114963), t173207, uint32_t(2)); }); }));
}
// S12 93675
Value w12669(const Call& c) { (void)c;     Value u_76708 = c[0]; 
return Value(({ double t173479 = (num(u_76708) * num(u_76708)); (t173479 * (3.0 - (2.0 * num(u_76708)))); }));
}
// shape7 94303
Value w12751(const Call& c) { (void)c;     Value k_77118 = c[0]; Value f3_77119 = c[1]; Value t174152 = c[2]; if (t174152.undef()) t174152 = Value(6.0); Value n3_77120 = t174152; 
return Value(function(w12752, "", 3, {n3_77120, f3_77119}, 2));
}
// egrets 98456
Value w12986(const Call& c) { (void)c;     Value K_78593 = c[0]; Value q2_78594 = c[1]; Value T4_78595 = c[2]; 
double n3_78596 = (2.0 + double(i32((num(({ const Value t177830 = T4_78595; ({ const Value t177831[] = {Value(1.0)}; invoke(t177830, NM(126), SITE(117345), t177831, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_78597 = 0.0;
for (; (j_78597 < n3_78596); (j_78597 = (j_78597 + 1.0))) {
(void)({ const Value t177833 = K_78593; ({ const Value t177834[] = {TX(8058), ({ Value t177837 = get(q2_78594, NM(77), SITE(117346)); add(t177837, Value(((num(({ const Value t177835 = T4_78595; ({ const Value t177836[] = {Value((3.0 + j_78597))}; invoke(t177835, NM(126), SITE(117347), t177836, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t177840 = get(q2_78594, NM(108), SITE(117348)); (num(t177840) - (2.0 * num(({ const Value t177838 = T4_78595; ({ const Value t177839[] = {Value((14.0 + j_78597))}; invoke(t177838, NM(126), SITE(117349), t177839, uint32_t(1)); }); })))); })), made(SHAPE(1254), {Value((less(({ const Value t177841 = T4_78595; ({ const Value t177842[] = {Value((20.0 + j_78597))}; invoke(t177841, NM(126), SITE(117350), t177842, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8640), ((std::sin(({ double t177843 = (num(get(K_78593, NM(123), SITE(117352))) * 0.23); (t177843 + (j_78597 * 2.1)); })) > 0.7) ? Value((num(get(K_78593, NM(123), SITE(117351))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t177833, NM(946), SITE(117353), t177834, uint32_t(4)); }); });
} }
return undefined;
}
// room 99330
Value w13076(const Call& c) { (void)c;      
return made(SHAPE(1782), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(643)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// function 99646
Value w13114(const Call& c) { (void)c;     Value i_79333 = c[0]; 
return get(i_79333, NM(77), SITE(118454));
}
// constructor 100501
Value w13162(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_79503 = c[0]; Value world_79504 = c[1]; Value seed2_79505 = c[2]; Value opt_79506 = c[3]; 
(void)({ const Value t180065 = gl_79503; set(self, NM(312), t180065, SITE(118605)); t180065; });
(void)({ const Value t180066 = world_79504; set(self, NM(790), t180066, SITE(118606)); t180066; });
(void)({ const Value t180070 = ({ Value t180069 = ({ const Value t180067 = seed2_79505; !t180067.none() ? t180067 : get(world_79504, NM(106), SITE(118607)); }); f303(t180069, ({ Obj* t180068 = object(4); t180068->put(NM(78), get(world_79504, NM(78), SITE(118608))); t180068->put(NM(263), get(world_79504, NM(351), SITE(118609))); t180068->put(NM(395), get(world_79504, NM(395), SITE(118610))); copyInto(t180068, opt_79506); Value{t180068}; })); }); set(self, NM(4), t180070, SITE(118611)); t180070; });
(void)({ Value t180072 = get(self, NM(4), SITE(118613)); ({ const Value t180071 = get(world_79504, NM(410), SITE(118612)); set(t180072, NM(410), t180071, SITE(118614)); t180071; }); });
(void)({ const Value t180074 = ({ const Value t180073[] = {Value(512.0), Value(384.0)}; call(G.sheet_3198, undefined, t180073, uint32_t(2)); }); set(self, NM(91), t180074, SITE(118615)); t180074; });
(void)({ const Value t180075 = construct(global(NM(396), SITE(118616)), nullptr, uint32_t(0)); set(self, NM(30), t180075, SITE(118617)); t180075; });
(void)({ const Value t180076 = Value(array()); set(self, NM(3083), t180076, SITE(118618)); t180076; });
(void)({ const double t180077 = 20.0; set(self, NM(123), Value(t180077), SITE(118619)); t180077; });
(void)({ const Value t180079 = made(SHAPE(1926), {construct(global(NM(396), SITE(118620)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t180078[] = {Value(G.TREE_3196), Value(G.TREE_3196)}; call(G.sheet_3198, undefined, t180078, uint32_t(2)); })}); set(self, NM(219), t180079, SITE(118621)); t180079; });
(void)({ const double t180080 = 0.0; set(self, NM(847), Value(t180080), SITE(118622)); t180080; });
(void)({ Value t180082 = get(self, NM(4), SITE(118623)); ({ const Value t180081 = Value(function(w13163, "", 1, {self}, 2)); set(t180082, NM(490), t180081, SITE(118624)); t180081; }); });
(void)({ const Value t180085 = ({ const Value t180083 = gl_79503; ({ const Value t180084[] = {Value(2048.0), Value(2048.0)}; invoke(t180083, NM(1321), SITE(118625), t180084, uint32_t(2)); }); }); set(self, NM(2636), t180085, SITE(118626)); t180085; });
(void)({ const bool t180086 = false; set(self, NM(1041), Value(t180086), SITE(118627)); t180086; });
(void)({ const bool t180087 = false; set(self, NM(923), Value(t180087), SITE(118628)); t180087; });
return self;
}
// build 101471
Value w13235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_79814 = c[0]; Value P14_79815 = c[1]; Value at14_79816 = c[2]; Value step4_79817 = c[3]; Value fine_79818 = c[4]; Value out10_79819 = c[5]; 
Value lines4_79820 = ({ const Value t180595 = self; ({ const Value t180596[] = {get(element(P14_79815, 0.0), NM(77), SITE(119041)), get(element(P14_79815, (num(lengthOf(P14_79815, SITE(119042))) - 1.0)), NM(77), SITE(119043))}; invoke(t180595, NM(197), SITE(119044), t180596, uint32_t(2)); }); });
if (!truthy(lengthOf(lines4_79820, SITE(119045)))) {
return undefined;
}
Value c2_79821 = get(self, NM(128), SITE(119046));
for (Walk t180597(lines4_79820); t180597.next();) { Value l_79822 = t180597.now();
{
Value w_79823 = get(l_79822, NM(299), SITE(119047)); Value o_79824 = get(l_79822, NM(394), SITE(119048));
{ double i_79833 = 0.0;
for (; ({ double t180599 = i_79833; (t180599 < (num(lengthOf(P14_79815, SITE(119049))) - 1.0)); }); (i_79833 = (i_79833 + 1.0))) {
{
Value a2_79834 = element(P14_79815, i_79833); Value b_79835 = element(P14_79815, (i_79833 + 1.0)); double ea_79836 = f13237(get(a2_79834, NM(77), SITE(119050)), l_79822); double eb_79837 = f13237(get(b_79835, NM(77), SITE(119051)), l_79822);
if ((Jmax(ea_79836, eb_79837) < (-78.0))) {
continue;
}
Value A3_79838 = ({ const Value t180600 = self; ({ const Value t180601[] = {l_79822, get(a2_79834, NM(77), SITE(119052))}; invoke(t180600, NM(53), SITE(119053), t180601, uint32_t(2)); }); }); Value B12_79839 = ({ const Value t180602 = self; ({ const Value t180603[] = {l_79822, get(b_79835, NM(77), SITE(119054))}; invoke(t180602, NM(53), SITE(119055), t180603, uint32_t(2)); }); }); Value ga_79840 = ({ const Value t180604 = self; ({ const Value t180605[] = {l_79822, get(a2_79834, NM(77), SITE(119056)), TX(2099)}; invoke(t180604, NM(53), SITE(119057), t180605, uint32_t(3)); }); }); Value gb_79841 = ({ const Value t180606 = self; ({ const Value t180607[] = {l_79822, get(b_79835, NM(77), SITE(119058)), TX(2099)}; invoke(t180606, NM(53), SITE(119059), t180607, uint32_t(3)); }); }); double da_79842 = (num(A3_79838) - num(ga_79840)); double db5_79843 = (num(B12_79839) - num(gb_79841));
if ((Jmin(ea_79836, eb_79837) > (-8.0))) {
{
if (truthy(({ const Value t180608 = get(l_79822, NM(131), SITE(119060)); truthy(t180608) ? t180608 : Value((Jmax(da_79842, db5_79843) > 6.5)); }))) {
{
double t_79855 = 1.7;
(void)({ Value t180609 = add(o_79824, w_79823); double t180610 = (num(A3_79838) - t_79855); Value t180611 = listed({add(o_79824, w_79823), A3_79838}); Value t180612 = add(o_79824, w_79823); double t180613 = (num(B12_79839) - t_79855); Value t180614 = listed({add(o_79824, w_79823), B12_79839}); f13241(t180609, Value(t180610), t180611, t180612, Value(t180613), t180614, get(l_79822, NM(341), SITE(119061)), MISSING, L3_79814, at14_79816, a2_79834, b_79835, o_79824); });
(void)({ Value t180615 = add(o_79824, w_79823); Value t180616 = listed({add(o_79824, w_79823), add(A3_79838, Value((truthy(get(l_79822, NM(131), SITE(119062))) ? 1.0 : 0.5)))}); Value t180617 = add(o_79824, w_79823); Value t180618 = listed({add(o_79824, w_79823), add(B12_79839, Value((truthy(get(l_79822, NM(131), SITE(119063))) ? 1.0 : 0.5)))}); f13241(t180615, A3_79838, t180616, t180617, B12_79839, t180618, f13238(get(l_79822, NM(341), SITE(119064)), 1.08), MISSING, L3_79814, at14_79816, a2_79834, b_79835, o_79824); });
(void)({ double t180619 = (num(o_79824) - num(w_79823)); double t180620 = (num(A3_79838) - t_79855); Value t180621 = listed({add(o_79824, w_79823), Value((num(A3_79838) - t_79855))}); double t180622 = (num(o_79824) - num(w_79823)); double t180623 = (num(B12_79839) - t_79855); Value t180624 = listed({add(o_79824, w_79823), Value((num(B12_79839) - t_79855))}); f13241(Value(t180619), Value(t180620), t180621, Value(t180622), Value(t180623), t180624, f13238(get(l_79822, NM(341), SITE(119065)), 0.48), MISSING, L3_79814, at14_79816, a2_79834, b_79835, o_79824); });
(void)({ Value t180625 = add(o_79824, w_79823); Value t180626 = listed({Value((num(o_79824) - num(w_79823))), A3_79838}); Value t180627 = add(o_79824, w_79823); Value t180628 = listed({Value((num(o_79824) - num(w_79823))), B12_79839}); f13241(t180625, A3_79838, t180626, t180627, B12_79839, t180628, f13236(G.STONE4_3233, c2_79821), 0.0, L3_79814, at14_79816, a2_79834, b_79835, o_79824); });
(void)({ double t180629 = (num(o_79824) - num(w_79823)); Value t180630 = listed({Value((num(o_79824) - num(w_79823))), add(A3_79838, Value((truthy(get(l_79822, NM(131), SITE(119066))) ? 1.0 : 0.5)))}); double t180631 = (num(o_79824) - num(w_79823)); Value t180632 = listed({Value((num(o_79824) - num(w_79823))), add(B12_79839, Value((truthy(get(l_79822, NM(131), SITE(119067))) ? 1.0 : 0.5)))}); f13241(Value(t180629), A3_79838, t180630, Value(t180631), B12_79839, t180632, f13238(get(l_79822, NM(341), SITE(119068)), 0.8), MISSING, L3_79814, at14_79816, a2_79834, b_79835, o_79824); });
if (((Jmod(Jround(num(get(a2_79834, NM(77), SITE(119069)))), 40.0) == 0.0) && ({ Value t180634 = get(a2_79834, NM(77), SITE(119070)); less(t180634, Value(({ Value t180633 = get(l_79822, NM(77), SITE(119071)); (num(t180633) - num(get(l_79822, NM(345), SITE(119072)))); })), 1); }))) {
{
double h4_79856 = (1.5 + (truthy(get(l_79822, NM(131), SITE(119073))) ? 0.0 : 0.5)); double f3_79857 = (Jmin(num(ga_79840), num(A3_79838)) - 2.0); Value g_79858 = ({ const Value t180635[] = {a2_79834, Value(0.0), Value(0.0)}; call(at14_79816, undefined, t180635, uint32_t(3)); }); Value dx_79859 = ({ double t180638 = (-num(element(({ const Value t180636[] = {a2_79834, Value(0.0), Value(0.0)}; call(at14_79816, undefined, t180636, uint32_t(3)); }), 0.0))); add(Value(t180638), element(({ const Value t180637[] = {b_79835, Value(0.0), Value(0.0)}; call(at14_79816, undefined, t180637, uint32_t(3)); }), 0.0)); }); Value dz_79860 = ({ double t180640 = (-num(element(g_79858, 2.0))); add(Value(t180640), element(({ const Value t180639[] = {b_79835, Value(0.0), Value(0.0)}; call(at14_79816, undefined, t180639, uint32_t(3)); }), 2.0)); }); double n3_79861 = ({ const double t180641 = Jhypot(num(dx_79859), num(dz_79860)); truthy(t180641) ? t180641 : 1.0; });
for (Walk t180642((truthy(get(l_79822, NM(131), SITE(119074))) ? listed({Value(((-num(w_79823)) + 1.6)), Value((num(w_79823) - 1.6))}) : listed({Value(0.0)}))); t180642.next();) { Value m3_79864 = t180642.now();
{
double r_79865 = (truthy(get(l_79822, NM(131), SITE(119075))) ? (h4_79856 * 0.62) : (num(w_79823) * 0.86)); double x02_79866 = (num(add(o_79824, m3_79864)) - r_79865); Value x12_79867 = add(add(o_79824, m3_79864), Value(r_79865));
(void)({ const Value t180643 = L3_79814; ({ const Value t180644[] = {({ const Value t180645[] = {a2_79834, Value(x02_79866), Value(f3_79857)}; call(at14_79816, undefined, t180645, uint32_t(3)); }), ({ const Value t180646[] = {a2_79834, x12_79867, Value(f3_79857)}; call(at14_79816, undefined, t180646, uint32_t(3)); }), ({ const Value t180647[] = {a2_79834, x12_79867, Value((num(A3_79838) - t_79855))}; call(at14_79816, undefined, t180647, uint32_t(3)); }), ({ const Value t180648[] = {a2_79834, Value(x02_79866), Value((num(A3_79838) - t_79855))}; call(at14_79816, undefined, t180648, uint32_t(3)); }), f13238(get(l_79822, NM(341), SITE(119076)), 0.72), Value(3.0)}; invoke(t180643, NM(1626), SITE(119077), t180644, uint32_t(6)); }); });
(void)({ const Value t180649 = L3_79814; ({ const Value t180650[] = {({ const Value t180651[] = {a2_79834, x12_79867, Value(f3_79857)}; call(at14_79816, undefined, t180651, uint32_t(3)); }), f13242(({ const Value t180652[] = {a2_79834, x12_79867, Value(f3_79857)}; call(at14_79816, undefined, t180652, uint32_t(3)); }), dx_79859, n3_79861, dz_79860), f13242(({ const Value t180653[] = {a2_79834, x12_79867, Value((num(A3_79838) - t_79855))}; call(at14_79816, undefined, t180653, uint32_t(3)); }), dx_79859, n3_79861, dz_79860), ({ const Value t180654[] = {a2_79834, x12_79867, Value((num(A3_79838) - t_79855))}; call(at14_79816, undefined, t180654, uint32_t(3)); }), f13238(get(l_79822, NM(341), SITE(119078)), 0.92), Value(3.0)}; invoke(t180649, NM(1626), SITE(119079), t180650, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_79842, db5_79843) > (-0.6))) {
{
Value wa_79868 = add(w_79823, Value((Jmax(0.3, (da_79842 + 0.8)) * 1.5))); Value wb_79869 = add(w_79823, Value((Jmax(0.3, (db5_79843 + 0.8)) * 1.5))); Value C5_79870 = f13236(({ const Value t180655[] = {get(({ const Value t180656 = c2_79821; ({ const Value t180657[] = {get(a2_79834, NM(77), SITE(119080)), get(l_79822, NM(108), SITE(119081)), ga_79840, Value((-1.0))}; invoke(t180656, NM(1706), SITE(119082), t180657, uint32_t(4)); }); }), NM(128), SITE(119083)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_3244, undefined, t180655, uint32_t(3)); }), c2_79821);
(void)({ Value t180658 = add(o_79824, wa_79868); double t180659 = (num(ga_79840) - 0.8); Value t180660 = listed({add(o_79824, w_79823), A3_79838}); Value t180661 = add(o_79824, wb_79869); double t180662 = (num(gb_79841) - 0.8); Value t180663 = listed({add(o_79824, w_79823), B12_79839}); f13241(t180658, Value(t180659), t180660, t180661, Value(t180662), t180663, f13238(C5_79870, 0.94), 0.0, L3_79814, at14_79816, a2_79834, b_79835, o_79824); });
(void)({ Value t180664 = add(o_79824, w_79823); Value t180665 = listed({Value((num(o_79824) - num(w_79823))), A3_79838}); Value t180666 = add(o_79824, w_79823); Value t180667 = listed({Value((num(o_79824) - num(w_79823))), B12_79839}); f13241(t180664, A3_79838, t180665, t180666, B12_79839, t180667, f13236(G.STONE4_3233, c2_79821), 0.0, L3_79814, at14_79816, a2_79834, b_79835, o_79824); });
(void)({ double t180668 = (num(o_79824) - num(w_79823)); Value t180669 = listed({Value((num(o_79824) - num(wa_79868))), Value((num(ga_79840) - 0.8))}); double t180670 = (num(o_79824) - num(w_79823)); Value t180671 = listed({Value((num(o_79824) - num(wb_79869))), Value((num(gb_79841) - 0.8))}); f13241(Value(t180668), A3_79838, t180669, Value(t180670), B12_79839, t180671, f13238(C5_79870, 0.84), 0.0, L3_79814, at14_79816, a2_79834, b_79835, o_79824); });
}
}
}
if (truthy(({ const Value t180672 = fine_79818; !truthy(t180672) ? t180672 : Value((Jmax(da_79842, db5_79843) > (-0.6))); }))) {
for (Walk t180673((less(w_79823, Value(4.0), 1) ? listed({Value(((-num(w_79823)) * 0.46)), Value((num(w_79823) * 0.46))}) : listed({Value(0.0)}))); t180673.next();) { Value m3_79871 = t180673.now();
for (Walk t180674(listed({Value((-0.72)), Value(0.72)})); t180674.next();) { Value e_79872 = t180674.now();
{
Value x_79873 = add(add(o_79824, m3_79871), e_79872);
(void)({ Value t180675 = add(x_79873, Value(0.07)); Value t180676 = add(A3_79838, Value(0.16)); Value t180677 = listed({Value((num(x_79873) - 0.07)), add(A3_79838, Value(0.16))}); Value t180678 = add(x_79873, Value(0.07)); Value t180679 = add(B12_79839, Value(0.16)); Value t180680 = listed({Value((num(x_79873) - 0.07)), add(B12_79839, Value(0.16))}); f13241(t180675, t180676, t180677, t180678, t180679, t180680, G.STEEL4_3232, MISSING, L3_79814, at14_79816, a2_79834, b_79835, o_79824); });
(void)({ Value t180681 = add(x_79873, Value(0.07)); Value t180682 = listed({add(x_79873, Value(0.07)), add(A3_79838, Value(0.16))}); Value t180683 = add(x_79873, Value(0.07)); Value t180684 = listed({add(x_79873, Value(0.07)), add(B12_79839, Value(0.16))}); f13241(t180681, A3_79838, t180682, t180683, B12_79839, t180684, f13238(G.STEEL4_3232, 0.7), MISSING, L3_79814, at14_79816, a2_79834, b_79835, o_79824); });
}
}
}
}
if (truthy(({ const Value t180686 = ({ const Value t180685 = get(l_79822, NM(1070), SITE(119084)); !truthy(t180685) ? t180685 : fine_79818; }); !truthy(t180686) ? t180686 : Value((Jmax(da_79842, db5_79843) > (-0.6))); }))) {
{
double x_79874 = ((num(o_79824) - num(w_79823)) + 0.5); double y_79875 = (truthy(get(l_79822, NM(131), SITE(119085))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_79834, NM(77), SITE(119086)))), 50.0) == 0.0)) {
{
(void)({ const Value t180687 = c2_79821; ({ const Value t180688[] = {L3_79814, ({ Obj* t180689 = object(2); copyInto(t180689, a2_79834); t180689->put(NM(200), A3_79838); Value{t180689}; }), at14_79816, Value(x_79874), Value(0.24), Value(y_79875), Value(0.2), G.POLE_3236, Value(0.01)}; invoke(t180687, NM(882), SITE(119087), t180688, uint32_t(9)); }); });
(void)({ const Value t180690 = c2_79821; ({ const Value t180691[] = {L3_79814, ({ Obj* t180692 = object(2); copyInto(t180692, a2_79834); t180692->put(NM(200), A3_79838); Value{t180692}; }), at14_79816, Value((x_79874 + (num(w_79823) * 0.62))), Value((num(w_79823) * 1.24)), Value(0.12), Value(0.1), G.POLE_3236, Value((y_79875 - 0.5))}; invoke(t180690, NM(882), SITE(119088), t180691, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_79836), std::fabs(eb_79837)) < 76.0)) {
{
double ra_79877 = f13243(ea_79836); double rb_79878 = f13243(eb_79837);
if (((ra_79877 + rb_79878) > 0.0)) {
{
double low9_79880 = (truthy(get(l_79822, NM(131), SITE(119089))) ? 24.0 : 13.0); double ha_79881 = Jmax(low9_79880, (da_79842 + 6.0)); double hb_79882 = Jmax(low9_79880, (db5_79843 + 6.0)); Value R3_79883 = add(w_79823, Value(24.0)); Value C5_79884 = ({ const Value t180693 = c2_79821; ({ const Value t180694[] = {get(a2_79834, NM(77), SITE(119090))}; invoke(t180693, NM(1411), SITE(119091), t180694, uint32_t(1)); }); });
{ double j_79891 = 0.0;
for (; (j_79891 < 6.0); (j_79891 = (j_79891 + 1.0))) {
{
const Value t180696 = listOf(f13244(ra_79877, ga_79840, j_79891, ha_79881, o_79824, R3_79883)); Value x02_79892 = element(t180696, 0.0); Value y02_79893 = element(t180696, 1.0); const Value t180697 = listOf(f13244(ra_79877, ga_79840, (j_79891 + 1.0), ha_79881, o_79824, R3_79883)); Value x12_79894 = element(t180697, 0.0); Value y12_79895 = element(t180697, 1.0); const Value t180698 = listOf(f13244(rb_79878, gb_79841, j_79891, hb_79882, o_79824, R3_79883)); Value u0_79896 = element(t180698, 0.0); Value v0_79897 = element(t180698, 1.0); const Value t180699 = listOf(f13244(rb_79878, gb_79841, (j_79891 + 1.0), hb_79882, o_79824, R3_79883)); Value u1_79898 = element(t180699, 0.0); Value v1_79899 = element(t180699, 1.0);
(void)({ const Value t180700 = L3_79814; ({ const Value t180701[] = {({ const Value t180702[] = {a2_79834, x02_79892, y02_79893}; call(at14_79816, undefined, t180702, uint32_t(3)); }), ({ const Value t180703[] = {b_79835, u0_79896, v0_79897}; call(at14_79816, undefined, t180703, uint32_t(3)); }), ({ const Value t180704[] = {b_79835, u1_79898, v1_79899}; call(at14_79816, undefined, t180704, uint32_t(3)); }), ({ const Value t180705[] = {a2_79834, x12_79894, y12_79895}; call(at14_79816, undefined, t180705, uint32_t(3)); }), f13236(f13238(C5_79884, (0.8 + (0.1 * j_79891))), c2_79821), Value(4.0), listed({Value(Jmod(num(get(a2_79834, NM(77), SITE(119092))), 4000.0)), Value((num(y02_79893) * 3.0))}), listed({Value(Jmod(num(get(b_79835, NM(77), SITE(119093))), 4000.0)), Value((num(v0_79897) * 3.0))}), listed({Value(Jmod(num(get(b_79835, NM(77), SITE(119094))), 4000.0)), Value((num(v1_79899) * 3.0))}), listed({Value(Jmod(num(get(a2_79834, NM(77), SITE(119095))), 4000.0)), Value((num(y12_79895) * 3.0))})}; invoke(t180700, NM(1626), SITE(119096), t180701, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine_79818)) {
{
Value h4_79900 = Value(array());
{ Value X_79901 = get(element(P14_79815, 0.0), NM(77), SITE(119097));
for (; ({ Value t180708 = X_79901; less(t180708, add(get(element(P14_79815, (num(lengthOf(P14_79815, SITE(119098))) - 1.0)), NM(77), SITE(119099)), Value(0.1)), 2); }); (void)(X_79901 = ({ Value t180706 = X_79901; add(t180706, Value(G.PACE2_3242)); }))) {
(void)({ const Value t180709 = h4_79900; ({ const Value t180710[] = {({ const Value t180711 = self; ({ const Value t180712[] = {l_79822, X_79901}; invoke(t180711, NM(53), SITE(119100), t180712, uint32_t(2)); }); })}; invoke(t180709, NM(2), SITE(119101), t180710, uint32_t(1)); }); });
} }
(void)({ const Value t180713 = get(out10_79819, NM(440), SITE(119102)); ({ const Value t180714[] = {made(SHAPE(624), {TX(2207), get(element(P14_79815, 0.0), NM(77), SITE(119103)), Value(true), Value(true), made(SHAPE(1938), {Value(true), get(l_79822, NM(77), SITE(119104)), get(l_79822, NM(108), SITE(119105)), get(l_79822, NM(106), SITE(119106)), get(l_79822, NM(85), SITE(119107)), get(l_79822, NM(394), SITE(119108)), get(l_79822, NM(345), SITE(119109)), get(l_79822, NM(299), SITE(119110)), h4_79900})})}; invoke(t180713, NM(2), SITE(119111), t180714, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// arc2 101519
Value f13244(double r_79886, Value g_79887, double j_79888, double high4_79889, Value o_79824, Value R3_79883) { 
double t_79890 = ((M_PI * j_79888) / 6.0);
return listed({add(o_79824, Value(((num(R3_79883) * r_79886) * std::cos(t_79890)))), Value(((num(g_79887) - 2.0) + (((high4_79889 + 2.0) * r_79886) * std::sin(t_79890))))});
}
// function 101616
Value w13261(const Call& c) { (void)c;   const double k_80010 = num(c.fn->held_()[0]);  Value v_80011 = c[0]; 
return Value(Jmin(255.0, (num(v_80011) * k_80010)));
}
// roof 105866
Value w13539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_81611 = c[0]; Value f3_81612 = c[1]; Value lat2_81613 = c[2]; 
Value w_81614 = get(self, NM(4), SITE(121195)); Value s2_81615 = get(f3_81612, NM(77), SITE(121196)); double d_81616 = ({ double t184420 = (num(s2_81615) - num(get(h4_81611, NM(95), SITE(121197)))); Jmin(t184420, (num(get(h4_81611, NM(96), SITE(121198))) - num(s2_81615))); }); Value L3_81617 = Value(function(w13540, "L3", 1, {w_81614, h4_81611, s2_81615, f3_81612, self}, 2)); double a2_81618 = std::fabs(num(lat2_81613));
Value R3_81619 = ((a2_81618 > 60.0) ? ({ const Value t184421[] = {lat2_81613}; call(L3_81617, undefined, t184421, uint32_t(1)); }) : ({ const Value t184422[] = {({ const Value t184424 = ({ const Value t184423[] = {w_81614, h4_81611, Value((-1.0))}; call(G.place32_2782, undefined, t184423, uint32_t(3)); }); ({ const Value t184425[] = {s2_81615, Value(30.0)}; invoke(t184424, NM(249), SITE(121199), t184425, uint32_t(2)); }); }), ({ const Value t184426[] = {lat2_81613}; call(L3_81617, undefined, t184426, uint32_t(1)); }), ({ const Value t184427[] = {Value(a2_81618), Value(4.0), Value(60.0)}; call(G.ease_225, undefined, t184427, uint32_t(3)); })}; call(G.mix3_223, undefined, t184422, uint32_t(3)); }));
(void)(R3_81619 = Value(({ Value t184431 = R3_81619; Jmax(Jmax(num(t184431), ({ double t184430 = (11.5 * (1.0 - num(({ const Value t184428[] = {Value(a2_81618), Value(24.0), Value(80.0)}; call(G.ease_225, undefined, t184428, uint32_t(3)); })))); (t184430 + ((a2_81618 < 80.0) ? (1.6 * num(({ const Value t184429[] = {get(h4_81611, NM(106), SITE(121200)), Value(71.0), Value(((num(lat2_81613) / 9.0) + d_81616))}; call(G.noise_227, undefined, t184429, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R3_81619;
}
// g 105902
Value f13548(Value v_81670, Value f3_81671) { 
return (equal(Value(kindOf(v_81670)), TX(111)) ? ({ const Value t184516[] = {f3_81671}; call(v_81670, undefined, t184516, uint32_t(1)); }) : v_81670);
}
// Q2 106234
Value f13626(Value x02_82090, Value x12_82091, double y02_82092, double y12_82093, Value col_82094, Value L3_82012, Value pt_82014, Value p_82087, Value s2_82088) { Globals& G = *now_; 
return ({ const Value t185188 = L3_82012; ({ const Value t185189[] = {({ const Value t185190[] = {p_82087, x02_82090, Value(y02_82092)}; call(pt_82014, undefined, t185190, uint32_t(3)); }), ({ const Value t185191[] = {p_82087, x12_82091, Value(y02_82092)}; call(pt_82014, undefined, t185191, uint32_t(3)); }), ({ const Value t185192[] = {p_82087, x12_82091, Value(y12_82093)}; call(pt_82014, undefined, t185192, uint32_t(3)); }), ({ const Value t185193[] = {p_82087, x02_82090, Value(y12_82093)}; call(pt_82014, undefined, t185193, uint32_t(3)); }), ({ const Value t185194[] = {col_82094, s2_82088}; call(G.dim7_3384, undefined, t185194, uint32_t(2)); }), Value(18.0)}; invoke(t185188, NM(1626), SITE(121563), t185189, uint32_t(6)); }); });
}
// function 106555
Value w13732(const Call& c) { (void)c;   const Value o_82600 = c.fn->held_()[0]; const Value e_82609 = c.fn->held_()[1];  Value f3_82610 = c[0]; 
return add(({ const Value t185789[] = {f3_82610}; call(o_82600, undefined, t185789, uint32_t(1)); }), e_82609);
}
// function 106886
Value w13770(const Call& c) { (void)c;     Value a2_82797 = c[0]; Value b_82798 = c[1]; 
return Value(({ Value t186185 = element(b_82798, 0.0); (num(t186185) - num(element(a2_82797, 0.0))); }));
}
// under 110517
Value w13954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83448 = c[0]; Value z_83449 = c[1]; Value side7_83450 = c[2]; Value h4_83451 = c[3]; 
Value b_83452 = ({ const bool t187497 = less(z_83449, Value(60.0), 0); !t187497 ? Value(t187497) : ({ const Value t187496[] = {get(self, NM(4), SITE(123392)), X_83448}; call(G.at8_3285, undefined, t187496, uint32_t(2)); }); });
if (!truthy(b_83452)) {
return h4_83451;
}
Value H6_83453 = ({ const Value t187498 = get(self, NM(4), SITE(123393)); ({ const Value t187499[] = {X_83448}; invoke(t187498, NM(40), SITE(123394), t187499, uint32_t(1)); }); });
if (less(z_83449, Value(53.0), 0)) {
(void)(h4_83451 = Value(({ Value t187511 = ({ const Value t187500[] = {Value((num(H6_83453) - 0.06)), ({ Value t187507 = (less(side7_83450, Value(0.0), 0) ? ({ const Value t187501 = self; ({ const Value t187502[] = {X_83448, Value(53.0)}; invoke(t187501, NM(3174), SITE(123395), t187502, uint32_t(2)); }); }) : ({ const Value t187503 = self; ({ const Value t187504[] = {X_83448, Value(53.0)}; invoke(t187503, NM(3175), SITE(123396), t187504, uint32_t(2)); }); })); add(t187507, ({ const Value t187505 = get(self, NM(78), SITE(123397)); ({ const Value t187506[] = {X_83448, Value(53.0), side7_83450}; invoke(t187505, NM(306), SITE(123398), t187506, uint32_t(3)); }); })); }), ({ const Value t187508[] = {Value(((num(z_83449) - 45.0) / 8.0))}; call(G.clamp4_222, undefined, t187508, uint32_t(1)); })}; call(G.mix3_223, undefined, t187500, uint32_t(3)); }); (num(t187511) - num(({ const Value t187509 = get(self, NM(78), SITE(123399)); ({ const Value t187510[] = {X_83448, z_83449, side7_83450}; invoke(t187509, NM(306), SITE(123400), t187510, uint32_t(3)); }); }))); })));
}
return Value(({ Value t187513 = h4_83451; Jmin(num(t187513), (num(H6_83453) - ({ Value t187512 = get(self, NM(4), SITE(123401)); f3769(t187512, get(self, NM(78), SITE(123402)), X_83448, z_83449, side7_83450); }))); }));
}
// function 110730
Value w13999(const Call& c) { (void)c;     Value a2_83707 = c[0]; Value b_83708 = c[1]; 
return Value(({ Value t188249 = get(a2_83707, NM(77), SITE(124071)); (num(t188249) - num(get(b_83708, NM(77), SITE(124072)))); }));
}
// function 110738
Value w14002(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_83714 = c[0]; 
return ({ const Value t188255 = self; ({ const Value t188256[] = {i_83714}; invoke(t188255, NM(929), SITE(124078), t188256, uint32_t(1)); }); });
}
// function 110738
Value w14003(const Call& c) { (void)c;     Value g_83715 = c[0]; 
return Value(less(get(g_83715, NM(108), SITE(124079)), Value(420.0), 2));
}
// function 111165
Value w14086(const Call& c) { (void)c;   Box* X_84106 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84109 = c[0]; 
return Value((({ Value t188830 = X_84106->v; less(t188830, Value((num(get(q2_84109, NM(95), SITE(124592))) - 5.0)), 1); }) && ({ Value t188831 = X_84106->v; less(t188831, add(get(q2_84109, NM(96), SITE(124593)), Value(5.0)), 0); })));
}
// P14 111305
Value f14118(Value X_84253, double k_84254, Value C5_84143, Value at14_84135, Value side7_84155, Value q2_84236) { 
Value p_84255 = ({ const Value t189058[] = {X_84253}; call(C5_84143, undefined, t189058, uint32_t(1)); });
return ({ const Value t189059[] = {p_84255, Value((num(side7_84155) * ({ double t189060 = (num(f14116(p_84255, side7_84155)) - 0.05); (t189060 + ((f14115(X_84253, q2_84236) + 0.05) * k_84254)); }))), add(get(p_84255, NM(200), SITE(124785)), Value(0.015))}; call(at14_84135, undefined, t189059, uint32_t(3)); });
}
// seat 113964
Value w14328(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85507 = c[0]; Value x_85508 = c[1]; Value y_85509 = c[2]; Value t191772 = c[3]; if (t191772.undef()) t191772 = Value(1.0); Value s2_85510 = t191772; Value t191773 = c[4]; if (t191773.undef()) t191773 = Value(0.45); Value a2_85511 = t191773; 
return ({ const Value t191774 = P14_85507; ({ const Value t191775[] = {({ const Value t191776[] = {listed({Value((num(x_85508) - (11.0 * num(s2_85510)))), Value((num(y_85509) - (14.0 * num(s2_85510)))), Value(3.0)}), listed({add(x_85508, Value((11.0 * num(s2_85510)))), Value((num(y_85509) - (14.0 * num(s2_85510)))), Value(3.0)}), listed({add(x_85508, Value((9.0 * num(s2_85510)))), add(y_85509, Value((7.0 * num(s2_85510)))), Value(5.0)}), listed({Value((num(x_85508) - (9.0 * num(s2_85510)))), add(y_85509, Value((7.0 * num(s2_85510)))), Value(5.0)})}; call(G.pp_3627, undefined, t191776, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_85511}; invoke(t191774, NM(96), SITE(127527), t191775, uint32_t(3)); }); });
}
// nose 114435
Value w14357(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85584 = c[0]; 
(void)({ const Value t192081 = P14_85584; ({ const Value t192082[] = {TX(8863), Value(2.6), TX(1424), Value(1.0)}; invoke(t192081, NM(1805), SITE(127617), t192082, uint32_t(4)); }); });
(void)f4565(P14_85584, TX(8864), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t192083 = P14_85584; ({ const Value t192084[] = {TX(1857), ({ const Value t192085[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov_3629, undefined, t192085, uint32_t(4)); })}; invoke(t192083, NM(257), SITE(127618), t192084, uint32_t(2)); }); });
(void)({ const Value t192086[] = {P14_85584, ({ const Value t192087[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan2_3630, undefined, t192087, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole2_3653, undefined, t192086, uint32_t(4)); });
(void)({ const Value t192088 = P14_85584; ({ const Value t192089[] = {({ const Value t192090[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov_3629, undefined, t192090, uint32_t(4)); }), TX(1424)}; invoke(t192088, NM(96), SITE(127619), t192089, uint32_t(2)); }); });
(void)f4577(P14_85584, 62.0, 32.0, 3.4);
return undefined;
}
// face 115439
Value w14431(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85767 = c[0]; 
(void)({ const Value t193168 = P14_85767; ({ const Value t193169[] = {({ const Value t193170[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3628, undefined, t193170, uint32_t(4)); }), TX(2562)}; invoke(t193168, NM(181), SITE(127917), t193169, uint32_t(2)); }); });
return undefined;
}
// function 117154
Value w14568(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86080 = c.fn->held_()[0];   
(void)({ const Value t194922 = P14_86080; ({ const Value t194923[] = {({ const Value t194924[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_3627, undefined, t194924, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t194922, NM(96), SITE(128435), t194923, uint32_t(3)); }); });
return undefined;
}
// first 118670
Value w14677(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86372 = c[0]; Value back5_86373 = c[1]; 
for (Walk t196764(listed({Value(118.0)})); t196764.next();) { Value x_86375 = t196764.now();
{
Value d_86376 = ({ const Value t196765[] = {Value((num(x_86375) - 33.0)), Value(0.0), add(x_86375, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx_3628, undefined, t196765, uint32_t(5)); });
(void)({ const Value t196766 = P14_86372; ({ const Value t196767[] = {d_86376, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t196766, NM(96), SITE(129036), t196767, uint32_t(2)); }); });
{ double y_86377 = 5.0;
for (; (y_86377 < 118.0); (void)(y_86377 = (y_86377 + 12.0))) {
{
(void)({ const Value t196769 = P14_86372; ({ const Value t196770[] = {({ const Value t196771[] = {Value((num(x_86375) - 31.0)), Value(y_86377), add(x_86375, Value(31.0)), Value((y_86377 + 7.0)), Value(1.6)}; call(G.bx_3628, undefined, t196771, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t196769, NM(96), SITE(129037), t196770, uint32_t(2)); }); });
(void)({ const Value t196772 = P14_86372; ({ const Value t196773[] = {glue({TX(1643), Value((num(x_86375) - 31.0)), TX(1), Value((y_86377 + 7.0)), TX(2502), add(x_86375, Value(31.0)), TX(1), Value((y_86377 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t196772, NM(1805), SITE(129038), t196773, uint32_t(4)); }); });
(void)({ const Value t196774 = P14_86372; ({ const Value t196775[] = {({ const Value t196776[] = {Value((num(x_86375) - 5.0)), Value((y_86377 + 1.0)), add(x_86375, Value(5.0)), Value((y_86377 + 6.0)), Value(1.0)}; call(G.bx_3628, undefined, t196776, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t196774, NM(96), SITE(129039), t196775, uint32_t(2)); }); });
}
} }
(void)({ const Value t196777 = P14_86372; ({ const Value t196778[] = {d_86376, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t196777, NM(1806), SITE(129040), t196778, uint32_t(4)); }); });
(void)({ const Value t196779 = P14_86372; ({ const Value t196780[] = {({ const Value t196781[] = {Value((num(x_86375) - 34.0)), Value(116.0), add(x_86375, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3628, undefined, t196781, uint32_t(5)); }), TX(1446)}; invoke(t196779, NM(96), SITE(129041), t196780, uint32_t(2)); }); });
(void)({ const Value t196782 = P14_86372; ({ const Value t196783[] = {({ const Value t196784[] = {Value((num(x_86375) - 34.0)), Value(116.0), add(x_86375, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3628, undefined, t196784, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_3636, Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196782, NM(1806), SITE(129042), t196783, uint32_t(4)); }); });
}
}
Value c2_86374 = ({ const Value t196785[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_3627, undefined, t196785, uint32_t(6)); });
if (truthy(back5_86373)) {
{
(void)({ const Value t196786 = P14_86372; ({ const Value t196787[] = {c2_86374, TX(1416)}; invoke(t196786, NM(181), SITE(129043), t196787, uint32_t(2)); }); });
(void)({ const Value t196788 = P14_86372; ({ const Value t196789[] = {c2_86374, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t196788, NM(236), SITE(129044), t196789, uint32_t(4)); }); });
(void)({ const Value t196790[] = {P14_86372, ({ const Value t196791[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx_3628, undefined, t196791, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one6_3671, undefined, t196790, uint32_t(5)); });
(void)({ const Value t196792 = P14_86372; ({ const Value t196793[] = {({ const Value t196794[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx_3628, undefined, t196794, uint32_t(5)); }), TX(2532)}; invoke(t196792, NM(96), SITE(129045), t196793, uint32_t(2)); }); });
Value k_86378 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t196795(k_86378); t196795.next();) { const Value t196796 = listOf(t196795.now()); Value x_86379 = element(t196796, 0.0); Value y_86380 = element(t196796, 1.0); Value w_86381 = element(t196796, 2.0); Value h4_86382 = element(t196796, 3.0); Value col_86383 = element(t196796, 4.0);
{
Value d_86384 = ({ const Value t196797[] = {x_86379, y_86380, add(x_86379, w_86381), add(y_86380, h4_86382), Value(3.0)}; call(G.bx_3628, undefined, t196797, uint32_t(5)); });
(void)({ const Value t196798 = P14_86372; ({ const Value t196799[] = {d_86384, col_86383}; invoke(t196798, NM(181), SITE(129046), t196799, uint32_t(2)); }); });
(void)({ const Value t196800 = P14_86372; ({ const Value t196801[] = {d_86384, y_86380, add(y_86380, h4_86382), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t196800, NM(236), SITE(129047), t196801, uint32_t(4)); }); });
(void)({ const Value t196802 = P14_86372; ({ const Value t196803[] = {d_86384, Value(0.9), TX(1424), Value(0.7)}; invoke(t196802, NM(183), SITE(129048), t196803, uint32_t(4)); }); });
(void)({ const Value t196804 = P14_86372; ({ const Value t196805[] = {({ const Value t196806[] = {add(x_86379, Value(6.0)), add(y_86380, Value(6.0)), Value((num(add(x_86379, w_86381)) - 6.0)), Value((num(add(y_86380, h4_86382)) - 6.0)), Value(2.0)}; call(G.bx_3628, undefined, t196806, uint32_t(5)); }), Value(0.8), TX(1424), Value(0.35)}; invoke(t196804, NM(183), SITE(129049), t196805, uint32_t(4)); }); });
(void)({ const Value t196807 = P14_86372; ({ const Value t196808[] = {({ const Value t196809[] = {Value((num(add(x_86379, Value((num(w_86381) / 2.0)))) - 8.0)), Value((num(add(y_86380, h4_86382)) - 16.0)), add(add(x_86379, Value((num(w_86381) / 2.0))), Value(8.0)), Value((num(add(y_86380, h4_86382)) - 11.0)), Value(1.0)}; call(G.bx_3628, undefined, t196809, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t196807, NM(181), SITE(129050), t196808, uint32_t(3)); }); });
}
}
(void)({ const Value t196810 = P14_86372; ({ const Value t196811[] = {TX(9144), Value(3.4), TX(2549), Value(1.0)}; invoke(t196810, NM(1805), SITE(129051), t196811, uint32_t(4)); }); });
(void)({ const Value t196812 = P14_86372; ({ const Value t196813[] = {TX(9145), Value(3.0), TX(2549), Value(1.0)}; invoke(t196812, NM(183), SITE(129052), t196813, uint32_t(4)); }); });
(void)({ const Value t196814 = P14_86372; ({ const Value t196815[] = {TX(9146), Value(2.0), TX(2549), Value(1.0)}; invoke(t196814, NM(183), SITE(129053), t196815, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t196816 = P14_86372; ({ const Value t196817[] = {c2_86374, TX(1446)}; invoke(t196816, NM(181), SITE(129054), t196817, uint32_t(2)); }); });
(void)({ const Value t196818 = P14_86372; ({ const Value t196819[] = {c2_86374, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_3636, Value(0.35)}), listed({Value(0.4), G.SH_3636, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t196818, NM(236), SITE(129055), t196819, uint32_t(4)); }); });
(void)({ const Value t196820 = P14_86372; ({ const Value t196821[] = {c2_86374, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_3636, Value(0.34)}), listed({Value(0.1), G.SH_3636, Value(0.0)}), listed({Value(0.9), G.SH_3636, Value(0.0)}), listed({Value(1.0), G.SH_3636, Value(0.34)})})}; invoke(t196820, NM(1804), SITE(129056), t196821, uint32_t(4)); }); });
(void)({ const Value t196822 = P14_86372; ({ const Value t196823[] = {c2_86374, Value(0.7), TX(2505), Value(0.7)}; invoke(t196822, NM(183), SITE(129057), t196823, uint32_t(4)); }); });
(void)({ Value t196824 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4585(P14_86372, t196824, TX(12), made(SHAPE(665), {Value(260.0), Value(44.0), Value(1.25), Value(1.0), Value(3.4)})); });
(void)({ const Value t196825 = P14_86372; ({ const Value t196826[] = {TX(9147), Value(2.6), TX(1446), Value(1.0)}; invoke(t196825, NM(183), SITE(129058), t196826, uint32_t(4)); }); });
for (Walk t196827(listed({Value(34.0), Value(70.0)})); t196827.next();) { Value x_86385 = t196827.now();
{
(void)({ const Value t196828 = P14_86372; ({ const Value t196829[] = {({ const Value t196830[] = {Value((num(x_86385) - 9.0)), Value(322.0), add(x_86385, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx_3628, undefined, t196830, uint32_t(5)); }), TX(1424)}; invoke(t196828, NM(96), SITE(129059), t196829, uint32_t(2)); }); });
(void)({ const Value t196831 = P14_86372; ({ const Value t196832[] = {({ const Value t196833[] = {Value((num(x_86385) - 7.0)), Value(323.6), add(x_86385, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx_3628, undefined, t196833, uint32_t(5)); }), TX(1596)}; invoke(t196831, NM(96), SITE(129060), t196832, uint32_t(2)); }); });
}
}
(void)({ const Value t196834 = P14_86372; ({ const Value t196835[] = {({ const Value t196836[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx_3628, undefined, t196836, uint32_t(5)); }), TX(2562)}; invoke(t196834, NM(181), SITE(129061), t196835, uint32_t(2)); }); });
}
}
(void)({ const Value t196837[] = {P14_86372, Value(40.0), Value(341.0)}; call(G.beacon2_3749, undefined, t196837, uint32_t(3)); });
return undefined;
}
// nose 118758
Value w14685(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86391 = c[0]; 
(void)({ const Value t196879[] = {P14_86391, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_3750, undefined, t196879, uint32_t(5)); });
(void)({ const Value t196880[] = {P14_86391, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_3747, undefined, t196880, uint32_t(5)); });
return undefined;
}
// s 118933
Value w14703(const Call& c) { Globals& G = *now_; (void)c;     Value t_86423 = c[0]; 
return ({ const Value t197017[] = {t_86423, Value(function(w14704, "", 0, {t_86423}, 2))}; call(G.memo_3754, undefined, t197017, uint32_t(2)); });
}
// function 119921
Value w14745(const Call& c) { (void)c;   const Value k_86679 = c.fn->held_()[0];  Value p_86682 = c[0]; 
if (equal(p_86682, TX(1391))) {
return p_86682;
}
Value h4_86683 = ({ const Value t199158 = p_86682; ({ const Value t199159[] = {TX(1396)}; invoke(t199158, NM(1059), SITE(129840), t199159, uint32_t(1)); }); }); const Value t199166 = listOf(({ const Value t199164 = ({ const Value t199162 = ({ const Value t199160 = p_86682; ({ const Value t199161[] = {TX(1396), TX(2)}; invoke(t199160, NM(1537), SITE(129841), t199161, uint32_t(2)); }); }); ({ const Value t199163[] = {TX(1)}; invoke(t199162, NM(20), SITE(129842), t199163, uint32_t(1)); }); }); ({ const Value t199165[] = {global(NM(1043), SITE(129843))}; invoke(t199164, NM(16), SITE(129844), t199165, uint32_t(1)); }); })); Value a2_86684 = element(t199166, 0.0); Value b_86685 = element(t199166, 1.0);
return glue({Value((num(a2_86684) * num(k_86679))), TX(1), b_86685, (truthy(h4_86683) ? TX(1396) : TX(2))});
}
// draw 120124
Value w14750(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86724 = c[0]; 
(void)({ const Value t199542 = P14_86724; ({ const Value t199543[] = {({ const Value t199544[] = {TX(9717)}; call(G.s_3757, undefined, t199544, uint32_t(1)); }), TX(1424), Value(0.0)}; invoke(t199542, NM(96), SITE(129975), t199543, uint32_t(3)); }); });
(void)({ const Value t199545 = P14_86724; ({ const Value t199546[] = {({ const Value t199547[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring3_3760, undefined, t199547, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t199545, NM(183), SITE(129976), t199546, uint32_t(4)); }); });
(void)({ const Value t199548 = P14_86724; ({ const Value t199549[] = {({ const Value t199550[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring3_3760, undefined, t199550, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t199548, NM(183), SITE(129977), t199549, uint32_t(4)); }); });
(void)({ const Value t199551 = P14_86724; ({ const Value t199552[] = {({ const Value t199553[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring3_3760, undefined, t199553, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t199551, NM(183), SITE(129978), t199552, uint32_t(4)); }); });
(void)({ const Value t199554 = P14_86724; ({ const Value t199555[] = {({ const Value t199556[] = {TX(9718)}; call(G.s_3757, undefined, t199556, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t199554, NM(96), SITE(129979), t199555, uint32_t(2)); }); });
(void)({ const Value t199557 = P14_86724; ({ const Value t199558[] = {({ const Value t199559[] = {TX(9719)}; call(G.m_3758, undefined, t199559, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t199557, NM(181), SITE(129980), t199558, uint32_t(2)); }); });
(void)({ const Value t199560 = P14_86724; ({ const Value t199561[] = {({ const Value t199562[] = {TX(9720)}; call(G.m_3758, undefined, t199562, uint32_t(1)); }), TX(1424)}; invoke(t199560, NM(181), SITE(129981), t199561, uint32_t(2)); }); });
(void)({ const Value t199563 = P14_86724; ({ const Value t199564[] = {({ const Value t199565[] = {TX(9721)}; call(G.s_3757, undefined, t199565, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t199563, NM(1805), SITE(129982), t199564, uint32_t(4)); }); });
Value H6_86725 = ({ const Value t199566[] = {TX(9722)}; call(G.m_3758, undefined, t199566, uint32_t(1)); });
(void)({ const Value t199567 = P14_86724; ({ const Value t199568[] = {H6_86725, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t199567, NM(181), SITE(129983), t199568, uint32_t(2)); }); });
(void)({ const Value t199569 = P14_86724; ({ const Value t199570[] = {H6_86725, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t199569, NM(236), SITE(129984), t199570, uint32_t(4)); }); });
(void)({ const Value t199571 = P14_86724; ({ const Value t199572[] = {H6_86725, Value(0.35), TX(1424), Value(0.8)}; invoke(t199571, NM(183), SITE(129985), t199572, uint32_t(4)); }); });
(void)({ const Value t199573 = P14_86724; ({ const Value t199574[] = {({ const Value t199575[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring3_3760, undefined, t199575, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t199573, NM(183), SITE(129986), t199574, uint32_t(4)); }); });
return undefined;
}
// tube7 120737
Value f14768(Value d_86883, double w_86884, Value P14_86877) { 
(void)({ const Value t200863 = P14_86877; ({ const Value t200864[] = {d_86883, Value((w_86884 + 0.6)), TX(1424), Value(0.35)}; invoke(t200863, NM(183), SITE(130451), t200864, uint32_t(4)); }); });
(void)({ const Value t200865 = P14_86877; ({ const Value t200866[] = {d_86883, Value(w_86884), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t200865, NM(183), SITE(130452), t200866, uint32_t(4)); }); });
(void)({ const Value t200867 = P14_86877; ({ const Value t200868[] = {d_86883, Value((w_86884 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t200867, NM(183), SITE(130453), t200868, uint32_t(4)); }); });
(void)({ const Value t200869 = P14_86877; ({ const Value t200870[] = {d_86883, Value((w_86884 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t200869, NM(183), SITE(130454), t200870, uint32_t(4)); }); });
return undefined;
}
// once2 121093
Value w14776(const Call& c) { (void)c;     Value n3_86967 = c[0]; Value f3_86968 = c[1]; 
return Value(function(w14777, "", 1, {n3_86967, f3_86968}, 2));
}
// rear 121307
Value w14819(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87165 = c[0]; 
(void)({ const Value t201775 = P14_87165; ({ const Value t201776[] = {({ const Value t201777[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box6_3787, undefined, t201777, uint32_t(4)); }), TX(1424)}; invoke(t201775, NM(181), SITE(130764), t201776, uint32_t(2)); }); });
(void)({ const Value t201778 = P14_87165; ({ const Value t201779[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t201778, NM(539), SITE(130765), t201779, uint32_t(3)); }); });
(void)({ const Value t201780[] = {P14_87165, ({ const Value t201781[] = {G.E41r_3811}; call(G.half2_3782, undefined, t201781, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint2_3789, undefined, t201780, uint32_t(6)); });
(void)({ const Value t201782 = P14_87165; ({ const Value t201783[] = {({ const Value t201784[] = {TX(10073)}; call(G.run4_3785, undefined, t201784, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t201782, NM(1805), SITE(130766), t201783, uint32_t(4)); }); });
(void)({ const Value t201785 = P14_87165; ({ const Value t201786[] = {({ const Value t201787[] = {TX(10074)}; call(G.half2_3782, undefined, t201787, uint32_t(1)); }), TX(1424)}; invoke(t201785, NM(181), SITE(130767), t201786, uint32_t(2)); }); });
(void)({ const Value t201788 = P14_87165; ({ const Value t201789[] = {({ const Value t201790[] = {TX(10075)}; call(G.half2_3782, undefined, t201790, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1410)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t201788, NM(236), SITE(130768), t201789, uint32_t(4)); }); });
(void)({ const Value t201791 = P14_87165; ({ const Value t201792[] = {({ const Value t201793[] = {TX(10076)}; call(G.shut_3784, undefined, t201793, uint32_t(1)); }), Value(107.0), Value(129.0), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(30.0), Value(34.0), Value(37.0)}), Value(0.8)})})}; invoke(t201791, NM(1806), SITE(130769), t201792, uint32_t(4)); }); });
(void)({ const Value t201794 = P14_87165; ({ const Value t201795[] = {({ const Value t201796[] = {TX(10077)}; call(G.run4_3785, undefined, t201796, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(34.0), Value(30.0)}), Value(0.6)}; invoke(t201794, NM(1805), SITE(130770), t201795, uint32_t(4)); }); });
Value S37_87166 = ({ const Value t201797[] = {TX(10078)}; call(G.half2_3782, undefined, t201797, uint32_t(1)); });
(void)({ const Value t201798 = P14_87165; ({ const Value t201799[] = {({ const Value t201800[] = {TX(10079)}; call(G.half2_3782, undefined, t201800, uint32_t(1)); }), TX(1424), Value(0.8)}; invoke(t201798, NM(181), SITE(130771), t201799, uint32_t(3)); }); });
(void)({ const Value t201801 = P14_87165; ({ const Value t201802[] = {S37_87166}; invoke(t201801, NM(181), SITE(130772), t201802, uint32_t(1)); }); });
(void)({ const Value t201803 = P14_87165; ({ const Value t201804[] = {S37_87166, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1766), Value(0.62)}), listed({Value(0.3), TX(1416), Value(0.3)}), listed({Value(0.55), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t201803, NM(236), SITE(130773), t201804, uint32_t(4)); }); });
(void)({ const Value t201805 = P14_87165; ({ const Value t201806[] = {({ const Value t201807[] = {TX(10080)}; call(G.arch2_3783, undefined, t201807, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t201805, NM(183), SITE(130774), t201806, uint32_t(4)); }); });
(void)({ const Value t201808 = P14_87165; ({ const Value t201809[] = {({ const Value t201810[] = {TX(10081)}; call(G.run4_3785, undefined, t201810, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.35)}; invoke(t201808, NM(1805), SITE(130775), t201809, uint32_t(4)); }); });
(void)({ const Value t201811 = P14_87165; ({ const Value t201812[] = {({ const Value t201813[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box6_3787, undefined, t201813, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t201811, NM(181), SITE(130776), t201812, uint32_t(3)); }); });
(void)({ const Value t201814 = P14_87165; ({ const Value t201815[] = {TX(1421), ({ const Value t201816[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box6_3787, undefined, t201816, uint32_t(5)); }), TX(8814)}; invoke(t201814, NM(257), SITE(130777), t201815, uint32_t(3)); }); });
(void)({ const Value t201817 = P14_87165; ({ const Value t201818[] = {({ const Value t201819[] = {TX(10082)}; call(G.half2_3782, undefined, t201819, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.02)})})}; invoke(t201817, NM(236), SITE(130778), t201818, uint32_t(4)); }); });
(void)({ const Value t201820 = P14_87165; ({ const Value t201821[] = {({ const Value t201822[] = {TX(10083)}; call(G.arch2_3783, undefined, t201822, uint32_t(1)); }), Value(0.35), TX(1355), Value(0.4)}; invoke(t201820, NM(183), SITE(130779), t201821, uint32_t(4)); }); });
(void)({ const Value t201823 = P14_87165; ({ const Value t201824[] = {({ const Value t201825[] = {TX(10084)}; call(G.run4_3785, undefined, t201825, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t201823, NM(1805), SITE(130780), t201824, uint32_t(4)); }); });
(void)({ const Value t201826 = P14_87165; ({ const Value t201827[] = {({ const Value t201828[] = {TX(10085)}; call(G.run4_3785, undefined, t201828, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.85)}; invoke(t201826, NM(1805), SITE(130781), t201827, uint32_t(4)); }); });
Value H6_87167 = ({ const Value t201829[] = {TX(10086)}; call(G.half2_3782, undefined, t201829, uint32_t(1)); });
(void)({ const Value t201830 = P14_87165; ({ const Value t201831[] = {H6_87167, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.6), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t201830, NM(236), SITE(130782), t201831, uint32_t(4)); }); });
(void)({ const Value t201832 = P14_87165; ({ const Value t201833[] = {H6_87167, Value(0.35), TX(2505), Value(0.35)}; invoke(t201832, NM(183), SITE(130783), t201833, uint32_t(4)); }); });
(void)({ const Value t201834 = P14_87165; ({ const Value t201835[] = {({ const Value t201836[] = {TX(10087)}; call(G.arch2_3783, undefined, t201836, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.4)}; invoke(t201834, NM(183), SITE(130784), t201835, uint32_t(4)); }); });
(void)({ const Value t201837 = P14_87165; ({ const Value t201838[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t201837, NM(573), SITE(130785), t201838, uint32_t(4)); }); });
Value G16_87168 = ({ const Value t201839[] = {TX(10088)}; call(G.half2_3782, undefined, t201839, uint32_t(1)); });
(void)({ const Value t201840 = P14_87165; ({ const Value t201841[] = {G16_87168}; invoke(t201840, NM(181), SITE(130786), t201841, uint32_t(1)); }); });
(void)({ const Value t201842 = P14_87165; ({ const Value t201843[] = {G16_87168, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.5), TX(1355), Value(0.25)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t201842, NM(236), SITE(130787), t201843, uint32_t(4)); }); });
(void)({ const Value t201844 = P14_87165; ({ const Value t201845[] = {({ const Value t201846[] = {TX(10089)}; call(G.arch2_3783, undefined, t201846, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t201844, NM(183), SITE(130788), t201845, uint32_t(4)); }); });
Value L3_87169 = TX(10090);
(void)({ const Value t201847 = P14_87165; ({ const Value t201848[] = {({ const Value t201849[] = {TX(10091)}; call(G.shut_3784, undefined, t201849, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t201847, NM(96), SITE(130789), t201848, uint32_t(2)); }); });
(void)({ const Value t201850 = P14_87165; ({ const Value t201851[] = {({ const Value t201852[] = {L3_87169}; call(G.shut_3784, undefined, t201852, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t201850, NM(96), SITE(130790), t201851, uint32_t(2)); }); });
(void)({ const Value t201853 = P14_87165; ({ const Value t201854[] = {({ const Value t201855[] = {L3_87169}; call(G.shut_3784, undefined, t201855, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(1575), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t201853, NM(1806), SITE(130791), t201854, uint32_t(4)); }); });
for (Walk t201856(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t201856.next();) { Value y_87172 = t201856.now();
(void)({ const Value t201857 = P14_87165; ({ const Value t201858[] = {glue({TX(10092), y_87172, TX(10093)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t201857, NM(1805), SITE(130792), t201858, uint32_t(4)); }); });
}
(void)({ const Value t201859 = P14_87165; ({ const Value t201860[] = {TX(46), ({ const Value t201861[] = {TX(10094)}; call(G.shut_3784, undefined, t201861, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t201859, NM(257), SITE(130793), t201860, uint32_t(3)); }); });
(void)({ const Value t201862 = P14_87165; ({ const Value t201863[] = {TX(1857), ({ const Value t201864[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_3786, undefined, t201864, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t201862, NM(257), SITE(130794), t201863, uint32_t(3)); }); });
(void)({ const Value t201865 = P14_87165; ({ const Value t201866[] = {({ const Value t201867[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_3786, undefined, t201867, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t201865, NM(1805), SITE(130795), t201866, uint32_t(4)); }); });
(void)({ const Value t201868 = P14_87165; ({ const Value t201869[] = {({ const Value t201870[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov2_3786, undefined, t201870, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t201868, NM(1805), SITE(130796), t201869, uint32_t(4)); }); });
(void)({ const Value t201871 = P14_87165; ({ const Value t201872[] = {({ const Value t201873[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov2_3786, undefined, t201873, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t201871, NM(1805), SITE(130797), t201872, uint32_t(4)); }); });
(void)({ const Value t201874 = P14_87165; ({ const Value t201875[] = {({ const Value t201876[] = {TX(10095)}; call(G.shut_3784, undefined, t201876, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t201874, NM(96), SITE(130798), t201875, uint32_t(2)); }); });
(void)({ const Value t201877 = P14_87165; ({ const Value t201878[] = {({ const Value t201879[] = {L3_87169}; call(G.shut_3784, undefined, t201879, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t201877, NM(1806), SITE(130799), t201878, uint32_t(4)); }); });
(void)({ const Value t201880 = P14_87165; ({ const Value t201881[] = {({ const Value t201882[] = {TX(10096)}; call(G.run4_3785, undefined, t201882, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.75)}; invoke(t201880, NM(1805), SITE(130800), t201881, uint32_t(4)); }); });
(void)({ const Value t201883 = P14_87165; ({ const Value t201884[] = {({ const Value t201885[] = {TX(10097)}; call(G.half2_3782, undefined, t201885, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t201883, NM(236), SITE(130801), t201884, uint32_t(4)); }); });
(void)({ const Value t201886 = P14_87165; ({ const Value t201887[] = {({ const Value t201888[] = {TX(10098)}; call(G.half2_3782, undefined, t201888, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(1416), Value(0.36)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t201886, NM(236), SITE(130802), t201887, uint32_t(4)); }); });
(void)({ const Value t201889 = P14_87165; ({ const Value t201890[] = {({ const Value t201891[] = {TX(10099)}; call(G.shut_3784, undefined, t201891, uint32_t(1)); }), TX(1424)}; invoke(t201889, NM(96), SITE(130803), t201890, uint32_t(2)); }); });
(void)({ const Value t201892 = P14_87165; ({ const Value t201893[] = {({ const Value t201894[] = {TX(10099)}; call(G.shut_3784, undefined, t201894, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t201892, NM(1806), SITE(130804), t201893, uint32_t(4)); }); });
(void)({ const Value t201895 = P14_87165; ({ const Value t201896[] = {({ const Value t201897[] = {TX(10100)}; call(G.run4_3785, undefined, t201897, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.4)}; invoke(t201895, NM(1805), SITE(130805), t201896, uint32_t(4)); }); });
Value D9_87170 = ({ const Value t201898[] = {TX(10101)}; call(G.half2_3782, undefined, t201898, uint32_t(1)); });
(void)({ const Value t201899 = P14_87165; ({ const Value t201900[] = {D9_87170, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t201899, NM(181), SITE(130806), t201900, uint32_t(2)); }); });
(void)({ const Value t201901 = P14_87165; ({ const Value t201902[] = {D9_87170, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.55), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t201901, NM(236), SITE(130807), t201902, uint32_t(4)); }); });
(void)({ const Value t201903 = P14_87165; ({ const Value t201904[] = {({ const Value t201905[] = {TX(10102)}; call(G.arch2_3783, undefined, t201905, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.8)}; invoke(t201903, NM(183), SITE(130808), t201904, uint32_t(4)); }); });
(void)({ const Value t201906 = P14_87165; ({ const Value t201907[] = {({ const Value t201908[] = {TX(10103)}; call(G.half2_3782, undefined, t201908, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t201906, NM(181), SITE(130809), t201907, uint32_t(2)); }); });
(void)({ const Value t201909 = P14_87165; ({ const Value t201910[] = {({ const Value t201911[] = {TX(10104)}; call(G.arch2_3783, undefined, t201911, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t201909, NM(183), SITE(130810), t201910, uint32_t(4)); }); });
(void)({ const Value t201912 = P14_87165; ({ const Value t201913[] = {({ const Value t201914[] = {TX(10105)}; call(G.half2_3782, undefined, t201914, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(1424), Value(0.9)}), listed({Value(1.0), TX(1424), Value(0.15)})})}; invoke(t201912, NM(236), SITE(130811), t201913, uint32_t(4)); }); });
Value T4_87171 = ({ const Value t201915[] = {TX(10106)}; call(G.half2_3782, undefined, t201915, uint32_t(1)); });
(void)({ const Value t201916 = P14_87165; ({ const Value t201917[] = {T4_87171, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t201916, NM(181), SITE(130812), t201917, uint32_t(2)); }); });
(void)({ const Value t201918 = P14_87165; ({ const Value t201919[] = {T4_87171, Value(0.4), TX(1424), Value(0.8)}; invoke(t201918, NM(183), SITE(130813), t201919, uint32_t(4)); }); });
(void)({ const Value t201920 = P14_87165; ({ const Value t201921[] = {({ const Value t201922[] = {TX(10107)}; call(G.half2_3782, undefined, t201922, uint32_t(1)); }), TX(1424)}; invoke(t201920, NM(181), SITE(130814), t201921, uint32_t(2)); }); });
{ double y_87173 = 20.0;
for (; (y_87173 < 31.0); (void)(y_87173 = (y_87173 + 1.5))) {
(void)({ const Value t201924 = P14_87165; ({ const Value t201925[] = {glue({TX(1643), ({ const Value t201926[] = {Value(((-16.4) - ((y_87173 - 20.0) * 0.3)))}; call(G.R_3778, undefined, t201926, uint32_t(1)); }), TX(1), Value(y_87173), TX(9242), ({ const Value t201927[] = {Value((16.4 + ((y_87173 - 20.0) * 0.3)))}; call(G.R_3778, undefined, t201927, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t201924, NM(183), SITE(130815), t201925, uint32_t(4)); }); });
} }
{ double x_87174 = (-15.0);
for (; (x_87174 <= 15.0); (void)(x_87174 = (x_87174 + 1.9))) {
(void)({ const Value t201929 = P14_87165; ({ const Value t201930[] = {glue({TX(1643), Value(x_87174), TX(10108)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t201929, NM(183), SITE(130816), t201930, uint32_t(4)); }); });
} }
(void)({ const Value t201931 = P14_87165; ({ const Value t201932[] = {({ const Value t201933[] = {TX(10109)}; call(G.shut_3784, undefined, t201933, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t201931, NM(96), SITE(130817), t201932, uint32_t(2)); }); });
for (Walk t201934(listed({Value((-1.0)), Value(1.0)})); t201934.next();) { Value s2_87175 = t201934.now();
{
(void)({ const Value t201935 = P14_87165; ({ const Value t201936[] = {({ const Value t201937[] = {Value((num(s2_87175) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov2_3786, undefined, t201937, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t201935, NM(181), SITE(130818), t201936, uint32_t(3)); }); });
(void)({ const Value t201938 = P14_87165; ({ const Value t201939[] = {Value((num(s2_87175) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t201938, NM(743), SITE(130819), t201939, uint32_t(5)); }); });
(void)({ const Value t201940 = P14_87165; ({ const Value t201941[] = {({ const Value t201942[] = {Value((num(s2_87175) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov2_3786, undefined, t201942, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t201940, NM(183), SITE(130820), t201941, uint32_t(4)); }); });
}
}
(void)({ const Value t201943 = P14_87165; ({ const Value t201944[] = {({ const Value t201945[] = {TX(10110)}; call(G.run4_3785, undefined, t201945, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t201943, NM(1805), SITE(130821), t201944, uint32_t(4)); }); });
return undefined;
}
// bonnet 124176
Value w14923(const Call& c) { (void)c;     Value P14_87724 = c[0]; 
(void)({ const Value t207393 = P14_87724; ({ const Value t207394[] = {TX(11188), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t207393, NM(236), SITE(132700), t207394, uint32_t(4)); }); });
(void)({ const Value t207395 = P14_87724; ({ const Value t207396[] = {TX(11189), Value(0.4), TX(2505), Value(0.6)}; invoke(t207395, NM(183), SITE(132701), t207396, uint32_t(4)); }); });
(void)({ const Value t207397 = P14_87724; ({ const Value t207398[] = {TX(11190), Value(0.4), TX(2505), Value(0.35)}; invoke(t207397, NM(183), SITE(132702), t207398, uint32_t(4)); }); });
(void)({ const Value t207399 = P14_87724; ({ const Value t207400[] = {TX(11191), Value(0.9), TX(1424), Value(1.0)}; invoke(t207399, NM(183), SITE(132703), t207400, uint32_t(4)); }); });
(void)({ const Value t207401 = P14_87724; ({ const Value t207402[] = {TX(11192), Value(0.9), TX(1424), Value(1.0)}; invoke(t207401, NM(183), SITE(132704), t207402, uint32_t(4)); }); });
return undefined;
}
// front 126338
Value w15023(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88269 = c[0]; 
(void)({ const Value t211169 = P14_88269; ({ const Value t211170[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t211169, NM(539), SITE(134180), t211170, uint32_t(3)); }); });
(void)({ const Value t211171 = P14_88269; ({ const Value t211172[] = {TX(11941), TX(1424)}; invoke(t211171, NM(181), SITE(134181), t211172, uint32_t(2)); }); });
(void)({ const Value t211173 = P14_88269; ({ const Value t211174[] = {TX(11942), TX(1416)}; invoke(t211173, NM(96), SITE(134182), t211174, uint32_t(2)); }); });
Value O2_88270 = ({ const Value t211175[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull5_3865, undefined, t211175, uint32_t(1)); });
(void)({ const Value t211176[] = {P14_88269, O2_88270, Value(86.0), Value(134.2), made(SHAPE(2078), {Value(0.28)})}; call(G.shell3_3869, undefined, t211176, uint32_t(5)); });
(void)({ const Value t211177[] = {P14_88269, ({ const Value t211178[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull5_3865, undefined, t211178, uint32_t(1)); }), ({ const Value t211179[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3865, undefined, t211179, uint32_t(1)); }), Value(90.0), Value(126.0), listed({listed({Value(18.0), Value(91.0), Value(20.0), Value(15.0)})})}; call(G.pane7_3870, undefined, t211177, uint32_t(6)); });
(void)({ const Value t211180 = P14_88269; ({ const Value t211181[] = {TX(11943), Value(1.0), TX(1424)}; invoke(t211180, NM(183), SITE(134183), t211181, uint32_t(3)); }); });
(void)({ const Value t211182 = P14_88269; ({ const Value t211183[] = {({ const Value t211184[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull5_3865, undefined, t211184, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.5), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t211182, NM(236), SITE(134184), t211183, uint32_t(4)); }); });
(void)({ const Value t211185 = P14_88269; ({ const Value t211186[] = {TX(11944), Value(0.5), TX(2505), Value(0.8)}; invoke(t211185, NM(1805), SITE(134185), t211186, uint32_t(4)); }); });
(void)({ const Value t211187 = P14_88269; ({ const Value t211188[] = {TX(11945), Value(0.6), TX(1355), Value(0.6)}; invoke(t211187, NM(1805), SITE(134186), t211188, uint32_t(4)); }); });
(void)({ const Value t211189 = P14_88269; ({ const Value t211190[] = {TX(11946), Value(0.4), TX(2505), Value(0.5)}; invoke(t211189, NM(1805), SITE(134187), t211190, uint32_t(4)); }); });
(void)({ const Value t211191[] = {P14_88269, TX(11947), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; call(G.side4_3873, undefined, t211191, uint32_t(5)); });
(void)({ const Value t211192[] = {P14_88269, TX(11948), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; call(G.side4_3873, undefined, t211192, uint32_t(5)); });
Value L3_88271 = TX(11949);
(void)({ const Value t211193 = P14_88269; ({ const Value t211194[] = {L3_88271, TX(1424)}; invoke(t211193, NM(96), SITE(134188), t211194, uint32_t(2)); }); });
(void)({ const Value t211195 = P14_88269; ({ const Value t211196[] = {TX(180), TX(11950), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t211195, NM(257), SITE(134189), t211196, uint32_t(3)); }); });
(void)({ const Value t211197 = P14_88269; ({ const Value t211198[] = {TX(1857), TX(11951), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t211197, NM(257), SITE(134190), t211198, uint32_t(3)); }); });
if (!truthy(({ const Value t211199[] = {P14_88269, TX(180)}; call(G.on2_3871, undefined, t211199, uint32_t(2)); }))) {
{
(void)({ const Value t211200 = P14_88269; ({ const Value t211201[] = {TX(11950), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(1575), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t211200, NM(1806), SITE(134191), t211201, uint32_t(4)); }); });
(void)({ const Value t211202 = P14_88269; ({ const Value t211203[] = {({ const Value t211204[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_3868, undefined, t211204, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t211202, NM(96), SITE(134192), t211203, uint32_t(3)); }); });
(void)({ const Value t211205 = P14_88269; ({ const Value t211206[] = {({ const Value t211207[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_3868, undefined, t211207, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t211205, NM(96), SITE(134193), t211206, uint32_t(3)); }); });
(void)({ const Value t211208 = P14_88269; ({ const Value t211209[] = {({ const Value t211210[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3867, undefined, t211210, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t211208, NM(96), SITE(134194), t211209, uint32_t(3)); }); });
(void)({ const Value t211211 = P14_88269; ({ const Value t211212[] = {({ const Value t211213[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3867, undefined, t211213, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t211211, NM(1805), SITE(134195), t211212, uint32_t(4)); }); });
(void)({ const Value t211214 = P14_88269; ({ const Value t211215[] = {({ const Value t211216[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_3868, undefined, t211216, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t211214, NM(96), SITE(134196), t211215, uint32_t(3)); }); });
}
}
{ double x_88276 = 35.4;
for (; (x_88276 < 63.0); (void)(x_88276 = (x_88276 + 1.7))) {
(void)({ const Value t211218 = P14_88269; ({ const Value t211219[] = {glue({TX(1643), Value(x_88276), TX(11952), Value(x_88276), TX(11953)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t211218, NM(1805), SITE(134197), t211219, uint32_t(4)); }); });
} }
for (Walk t211220(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t211220.next();) { Value y_88277 = t211220.now();
(void)({ const Value t211221 = P14_88269; ({ const Value t211222[] = {glue({TX(11954), y_88277, TX(9108), y_88277}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t211221, NM(1805), SITE(134198), t211222, uint32_t(4)); }); });
}
(void)({ const Value t211223 = P14_88269; ({ const Value t211224[] = {L3_88271, Value(0.4), TX(1424), Value(0.8)}; invoke(t211223, NM(1805), SITE(134199), t211224, uint32_t(4)); }); });
Value f3_88272 = TX(11955); Value i_88273 = TX(11956);
(void)({ const Value t211225 = P14_88269; ({ const Value t211226[] = {f3_88272, TX(1423)}; invoke(t211225, NM(181), SITE(134200), t211226, uint32_t(2)); }); });
(void)({ const Value t211227 = P14_88269; ({ const Value t211228[] = {f3_88272, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(0.4), TX(1423), Value(0.0)}), listed({Value(0.82), TX(1575), Value(0.55)}), listed({Value(0.9), TX(2531), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t211227, NM(236), SITE(134201), t211228, uint32_t(4)); }); });
(void)({ const Value t211229 = P14_88269; ({ const Value t211230[] = {f3_88272, Value(0.45), TX(1424), Value(0.8)}; invoke(t211229, NM(183), SITE(134202), t211230, uint32_t(4)); }); });
(void)({ const Value t211231 = P14_88269; ({ const Value t211232[] = {i_88273, TX(1424)}; invoke(t211231, NM(181), SITE(134203), t211232, uint32_t(2)); }); });
{ double k_88278 = 0.0;
for (; (k_88278 < 20.0); (k_88278 = (k_88278 + 1.0))) {
if (truthy(Jmod(k_88278, 4.0))) {
(void)({ const Value t211234 = P14_88269; ({ const Value t211235[] = {glue({TX(11957), Value((52.8 + (k_88278 * 0.95))), TX(11958), Value((52.8 + (k_88278 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t211234, NM(183), SITE(134204), t211235, uint32_t(4)); }); });
}
} }
{ double k_88279 = 1.0;
for (; (k_88279 < 5.0); (k_88279 = (k_88279 + 1.0))) {
{
double y_88280 = (52.8 + (k_88279 * 3.8)); double x_88281 = (27.8 + (k_88279 * 0.32));
(void)({ const Value t211237 = P14_88269; ({ const Value t211238[] = {glue({TX(1643), Value((-x_88281)), TX(1), Value(y_88280), TX(2502), Value(x_88281), TX(1), Value(y_88280)}), Value(0.7), TX(2549), Value(1.0)}; invoke(t211237, NM(183), SITE(134205), t211238, uint32_t(4)); }); });
}
} }
(void)({ const Value t211239 = P14_88269; ({ const Value t211240[] = {TX(11959), Value(1.1), TX(1423), Value(1.0)}; invoke(t211239, NM(183), SITE(134206), t211240, uint32_t(4)); }); });
(void)({ const Value t211241 = P14_88269; ({ const Value t211242[] = {i_88273, Value(0.4), TX(1424), Value(0.8)}; invoke(t211241, NM(183), SITE(134207), t211242, uint32_t(4)); }); });
(void)({ const Value t211243 = P14_88269; ({ const Value t211244[] = {({ const Value t211245[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull5_3865, undefined, t211245, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(0.88), TX(1355), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t211243, NM(236), SITE(134208), t211244, uint32_t(4)); }); });
(void)({ const Value t211246 = P14_88269; ({ const Value t211247[] = {TX(11960), Value(0.7), TX(1424), Value(0.8)}; invoke(t211246, NM(183), SITE(134209), t211247, uint32_t(4)); }); });
(void)({ const Value t211248 = P14_88269; ({ const Value t211249[] = {TX(11961), Value(0.7), TX(1424), Value(0.75)}; invoke(t211248, NM(183), SITE(134210), t211249, uint32_t(4)); }); });
(void)({ const Value t211250 = P14_88269; ({ const Value t211251[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t211250, NM(573), SITE(134211), t211251, uint32_t(4)); }); });
(void)({ const Value t211252 = P14_88269; ({ const Value t211253[] = {({ const Value t211254[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull5_3865, undefined, t211254, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.65)})})}; invoke(t211252, NM(236), SITE(134212), t211253, uint32_t(4)); }); });
Value m3_88274 = TX(11962);
(void)({ const Value t211255 = P14_88269; ({ const Value t211256[] = {m3_88274, TX(1424)}; invoke(t211255, NM(181), SITE(134213), t211256, uint32_t(2)); }); });
for (Walk t211257(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t211257.next();) { Value y_88282 = t211257.now();
(void)({ const Value t211258 = P14_88269; ({ const Value t211259[] = {glue({TX(11963), y_88282, TX(11964), y_88282}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t211258, NM(183), SITE(134214), t211259, uint32_t(4)); }); });
}
{ double x_88283 = (-38.0);
for (; (x_88283 < 40.0); (void)(x_88283 = (x_88283 + 2.4))) {
(void)({ const Value t211261 = P14_88269; ({ const Value t211262[] = {glue({TX(1643), Value(x_88283), TX(11965), Value(x_88283), TX(11966)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t211261, NM(183), SITE(134215), t211262, uint32_t(4)); }); });
} }
for (Walk t211263(listed({Value(14.0), Value(30.0)})); t211263.next();) { Value x_88284 = t211263.now();
(void)({ const Value t211264 = P14_88269; ({ const Value t211265[] = {glue({TX(1643), Value((num(x_88284) - 0.7)), TX(11967)}), TX(1416)}; invoke(t211264, NM(96), SITE(134216), t211265, uint32_t(2)); }); });
}
Value s2_88275 = TX(11968);
(void)({ const Value t211266 = P14_88269; ({ const Value t211267[] = {s2_88275, TX(1416)}; invoke(t211266, NM(181), SITE(134217), t211267, uint32_t(2)); }); });
(void)({ const Value t211268 = P14_88269; ({ const Value t211269[] = {s2_88275, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.35), TX(1766), Value(0.5)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t211268, NM(236), SITE(134218), t211269, uint32_t(4)); }); });
(void)({ const Value t211270 = P14_88269; ({ const Value t211271[] = {TX(11969), Value(0.4), TX(2505), Value(0.6)}; invoke(t211270, NM(183), SITE(134219), t211271, uint32_t(4)); }); });
(void)({ const Value t211272 = P14_88269; ({ const Value t211273[] = {TX(11970), Value(0.5), TX(2505), Value(0.6)}; invoke(t211272, NM(1805), SITE(134220), t211273, uint32_t(4)); }); });
return undefined;
}
// cell 126832
Value w15040(const Call& c) { (void)c;     Value t_88387 = c[0]; 
return Value(!truthy(get(t_88387, NM(2322), SITE(134512))));
}
// bonnet 128637
Value w15106(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88915 = c[0]; 
Value d_88916 = ({ const Value t215112[] = {TX(12720)}; call(G.shut_3784, undefined, t215112, uint32_t(1)); });
(void)({ const Value t215113 = P14_88915; ({ const Value t215114[] = {d_88916}; invoke(t215113, NM(181), SITE(135714), t215114, uint32_t(1)); }); });
(void)({ const Value t215115 = P14_88915; ({ const Value t215116[] = {d_88916, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t215115, NM(236), SITE(135715), t215116, uint32_t(4)); }); });
for (Walk t215117(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t215117.next();) { const Value t215118 = listOf(t215117.now()); Value a2_88917 = element(t215118, 0.0); Value b_88918 = element(t215118, 1.0); Value c2_88919 = element(t215118, 2.0); Value e_88920 = element(t215118, 3.0);
{
(void)({ const Value t215119 = P14_88915; ({ const Value t215120[] = {({ const Value t215121[] = {glue({a2_88917, TX(12721), b_88918, TX(12722), e_88920, TX(12723), c2_88919, TX(12724)})}; call(G.shut_3784, undefined, t215121, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t215119, NM(181), SITE(135716), t215120, uint32_t(2)); }); });
(void)({ const Value t215122 = P14_88915; ({ const Value t215123[] = {glue({TX(1643), add(a2_88917, Value(2.0)), TX(12725), Value((num(b_88918) - 1.0)), TX(12726), add(a2_88917, Value(3.0)), TX(12727), Value((num(b_88918) - 2.0)), TX(12728)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t215122, NM(183), SITE(135717), t215123, uint32_t(4)); }); });
}
}
(void)({ const Value t215124 = P14_88915; ({ const Value t215125[] = {({ const Value t215126[] = {TX(12729)}; call(G.run4_3785, undefined, t215126, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.5)}; invoke(t215124, NM(183), SITE(135718), t215125, uint32_t(4)); }); });
return undefined;
}
// rear 128716
Value w15109(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88933 = c[0]; 
(void)({ const Value t215240 = P14_88933; ({ const Value t215241[] = {({ const Value t215242[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_3787, undefined, t215242, uint32_t(4)); }), TX(1424)}; invoke(t215240, NM(181), SITE(135755), t215241, uint32_t(2)); }); });
(void)({ const Value t215243 = P14_88933; ({ const Value t215244[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t215243, NM(539), SITE(135756), t215244, uint32_t(3)); }); });
(void)({ const Value t215245 = P14_88933; ({ const Value t215246[] = {({ const Value t215247[] = {TX(12746)}; call(G.half2_3782, undefined, t215247, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2510)})})}; invoke(t215245, NM(236), SITE(135757), t215246, uint32_t(4)); }); });
(void)({ const Value t215248 = P14_88933; ({ const Value t215249[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t215248, NM(743), SITE(135758), t215249, uint32_t(5)); }); });
(void)({ const Value t215250[] = {P14_88933, ({ const Value t215251[] = {G.E47r_3922}; call(G.half2_3782, undefined, t215251, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint2_3789, undefined, t215250, uint32_t(6)); });
{
Value q2_88934 = ({ const Value t215252[] = {TX(12747)}; call(G.half2_3782, undefined, t215252, uint32_t(1)); });
(void)({ const Value t215253 = P14_88933; ({ const Value t215254[] = {q2_88934, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t215253, NM(181), SITE(135759), t215254, uint32_t(2)); }); });
(void)({ const Value t215255 = P14_88933; ({ const Value t215256[] = {q2_88934, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t215255, NM(236), SITE(135760), t215256, uint32_t(4)); }); });
}
(void)({ const Value t215257 = P14_88933; ({ const Value t215258[] = {({ const Value t215259[] = {TX(12748)}; call(G.half2_3782, undefined, t215259, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t215257, NM(236), SITE(135761), t215258, uint32_t(4)); }); });
(void)({ const Value t215260 = P14_88933; ({ const Value t215261[] = {({ const Value t215262[] = {TX(12749)}; call(G.half2_3782, undefined, t215262, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t215260, NM(181), SITE(135762), t215261, uint32_t(2)); }); });
(void)({ const Value t215263 = P14_88933; ({ const Value t215264[] = {({ const Value t215265[] = {TX(12750)}; call(G.half2_3782, undefined, t215265, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t215263, NM(236), SITE(135763), t215264, uint32_t(4)); }); });
(void)({ const Value t215266 = P14_88933; ({ const Value t215267[] = {({ const Value t215268[] = {TX(12751)}; call(G.shut_3784, undefined, t215268, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t215266, NM(96), SITE(135764), t215267, uint32_t(3)); }); });
(void)({ const Value t215269 = P14_88933; ({ const Value t215270[] = {({ const Value t215271[] = {TX(12752)}; call(G.shut_3784, undefined, t215271, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t215269, NM(1806), SITE(135765), t215270, uint32_t(4)); }); });
(void)({ const Value t215272 = P14_88933; ({ const Value t215273[] = {({ const Value t215274[] = {TX(12753)}; call(G.run4_3785, undefined, t215274, uint32_t(1)); }), Value(0.7), TX(1423), Value(0.85)}; invoke(t215272, NM(1805), SITE(135766), t215273, uint32_t(4)); }); });
(void)({ const Value t215275 = P14_88933; ({ const Value t215276[] = {({ const Value t215277[] = {TX(12754)}; call(G.half2_3782, undefined, t215277, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t215275, NM(236), SITE(135767), t215276, uint32_t(4)); }); });
for (Walk t215278(listed({Value(89.2), Value(90.6)})); t215278.next();) { Value y_88935 = t215278.now();
(void)({ const Value t215279 = P14_88933; ({ const Value t215280[] = {({ const Value t215281[] = {glue({TX(9427), add(y_88935, Value(0.3)), TX(12755), y_88935, TX(12756), Value((num(y_88935) - 0.3))})}; call(G.arch2_3783, undefined, t215281, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t215279, NM(183), SITE(135768), t215280, uint32_t(4)); }); });
}
(void)({ const Value t215282 = P14_88933; ({ const Value t215283[] = {({ const Value t215284[] = {TX(12757)}; call(G.half2_3782, undefined, t215284, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t215282, NM(236), SITE(135769), t215283, uint32_t(4)); }); });
(void)({ const Value t215285 = P14_88933; ({ const Value t215286[] = {({ const Value t215287[] = {TX(12758)}; call(G.run4_3785, undefined, t215287, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t215285, NM(183), SITE(135770), t215286, uint32_t(4)); }); });
(void)({ const Value t215288 = P14_88933; ({ const Value t215289[] = {({ const Value t215290[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box6_3787, undefined, t215290, uint32_t(5)); }), TX(1424), Value(0.9)}; invoke(t215288, NM(96), SITE(135771), t215289, uint32_t(3)); }); });
(void)({ const Value t215291 = P14_88933; ({ const Value t215292[] = {TX(1857), ({ const Value t215293[] = {TX(12759)}; call(G.shut_3784, undefined, t215293, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t215291, NM(257), SITE(135772), t215292, uint32_t(3)); }); });
(void)({ const Value t215294 = P14_88933; ({ const Value t215295[] = {TX(46), ({ const Value t215296[] = {TX(12760)}; call(G.shut_3784, undefined, t215296, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t215294, NM(257), SITE(135773), t215295, uint32_t(3)); }); });
(void)({ const Value t215297 = P14_88933; ({ const Value t215298[] = {TX(2524), ({ const Value t215299[] = {TX(12761)}; call(G.shut_3784, undefined, t215299, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t215297, NM(257), SITE(135774), t215298, uint32_t(3)); }); });
(void)({ const Value t215300[] = {P14_88933, ({ const Value t215301[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box6_3787, undefined, t215301, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens2_3921, undefined, t215300, uint32_t(4)); });
for (Walk t215302(listed({Value(61.6), Value(64.6)})); t215302.next();) { Value y_88936 = t215302.now();
(void)({ const Value t215303 = P14_88933; ({ const Value t215304[] = {glue({TX(9406), y_88936, TX(12762)}), Value(0.25), TX(1424), Value(0.35)}; invoke(t215303, NM(1805), SITE(135775), t215304, uint32_t(4)); }); });
}
(void)({ const Value t215305 = P14_88933; ({ const Value t215306[] = {({ const Value t215307[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov2_3786, undefined, t215307, uint32_t(3)); }), TX(1423), Value(0.9)}; invoke(t215305, NM(181), SITE(135776), t215306, uint32_t(3)); }); });
(void)({ const Value t215308 = P14_88933; ({ const Value t215309[] = {({ const Value t215310[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov2_3786, undefined, t215310, uint32_t(3)); }), TX(1424)}; invoke(t215308, NM(181), SITE(135777), t215309, uint32_t(2)); }); });
(void)({ const Value t215311 = P14_88933; ({ const Value t215312[] = {({ const Value t215313[] = {TX(12763)}; call(G.half2_3782, undefined, t215313, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1423)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t215311, NM(236), SITE(135778), t215312, uint32_t(4)); }); });
(void)({ const Value t215314 = P14_88933; ({ const Value t215315[] = {({ const Value t215316[] = {TX(12764)}; call(G.half2_3782, undefined, t215316, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t215314, NM(236), SITE(135779), t215315, uint32_t(4)); }); });
(void)({ const Value t215317 = P14_88933; ({ const Value t215318[] = {({ const Value t215319[] = {TX(12763)}; call(G.half2_3782, undefined, t215319, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t215317, NM(183), SITE(135780), t215318, uint32_t(4)); }); });
(void)({ const Value t215320 = P14_88933; ({ const Value t215321[] = {({ const Value t215322[] = {TX(12765)}; call(G.half2_3782, undefined, t215322, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t215320, NM(181), SITE(135781), t215321, uint32_t(3)); }); });
(void)({ const Value t215323 = P14_88933; ({ const Value t215324[] = {({ const Value t215325[] = {TX(12766)}; call(G.half2_3782, undefined, t215325, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t215323, NM(236), SITE(135782), t215324, uint32_t(4)); }); });
(void)({ const Value t215326 = P14_88933; ({ const Value t215327[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t215326, NM(573), SITE(135783), t215327, uint32_t(4)); }); });
(void)({ const Value t215328 = P14_88933; ({ const Value t215329[] = {({ const Value t215330[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov2_3786, undefined, t215330, uint32_t(3)); }), TX(1424), Value(0.85)}; invoke(t215328, NM(96), SITE(135784), t215329, uint32_t(3)); }); });
(void)({ const Value t215331 = P14_88933; ({ const Value t215332[] = {({ const Value t215333[] = {TX(12767)}; call(G.arch2_3783, undefined, t215333, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.7)}; invoke(t215331, NM(183), SITE(135785), t215332, uint32_t(4)); }); });
(void)({ const Value t215334 = P14_88933; ({ const Value t215335[] = {({ const Value t215336[] = {TX(12768)}; call(G.run4_3785, undefined, t215336, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t215334, NM(1805), SITE(135786), t215335, uint32_t(4)); }); });
return undefined;
}
// draw 129035
Value w15125(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88977 = c[0]; 
(void)({ const Value t215934[] = {P14_88977, Value(3.4), Value(25.0)}; call(G.stalks_3796, undefined, t215934, uint32_t(3)); });
Value c2_88978 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t215935(listed({Value((-1.0)), Value(1.0)})); t215935.next();) { Value k_88980 = t215935.now();
{
(void)({ const Value t215936[] = {P14_88977, listed({listed({Value((num(k_88980) * 4.0)), Value(2.4)}), listed({Value((num(k_88980) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_88978}; call(G.spoke2_3794, undefined, t215936, uint32_t(5)); });
(void)({ const Value t215937 = P14_88977; ({ const Value t215938[] = {glue({TX(1643), Value((num(k_88980) * 8.0)), TX(12882), Value((num(k_88980) * 16.4)), TX(12883)}), Value(0.4), TX(1575), Value(0.25)}; invoke(t215937, NM(183), SITE(135997), t215938, uint32_t(4)); }); });
}
}
(void)({ const Value t215939[] = {P14_88977, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_88978}; call(G.spoke2_3794, undefined, t215939, uint32_t(5)); });
(void)({ const Value t215940[] = {P14_88977, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim2_3793, undefined, t215940, uint32_t(4)); });
Value h4_88979 = ({ const Value t215941[] = {TX(12884)}; call(G.half2_3782, undefined, t215941, uint32_t(1)); });
(void)({ const Value t215942 = P14_88977; ({ const Value t215943[] = {h4_88979, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t215942, NM(236), SITE(135998), t215943, uint32_t(4)); }); });
(void)({ const Value t215944 = P14_88977; ({ const Value t215945[] = {h4_88979, Value(0.45), TX(1424), Value(0.8)}; invoke(t215944, NM(183), SITE(135999), t215945, uint32_t(4)); }); });
(void)({ const Value t215946 = P14_88977; ({ const Value t215947[] = {({ const Value t215948[] = {TX(12885)}; call(G.half2_3782, undefined, t215948, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.5)}; invoke(t215946, NM(183), SITE(136000), t215947, uint32_t(4)); }); });
return undefined;
}
// front 129655
Value w15142(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89119 = c[0]; 
(void)({ const Value t217188 = P14_89119; ({ const Value t217189[] = {({ const Value t217190[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box6_3787, undefined, t217190, uint32_t(4)); }), TX(1424)}; invoke(t217188, NM(181), SITE(136409), t217189, uint32_t(2)); }); });
(void)({ const Value t217191 = P14_89119; ({ const Value t217192[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t217191, NM(539), SITE(136410), t217192, uint32_t(3)); }); });
(void)({ const Value t217193[] = {P14_89119, ({ const Value t217194[] = {G.E54f_3931}; call(G.half2_3782, undefined, t217194, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint2_3789, undefined, t217193, uint32_t(6)); });
Value T4_89120 = ({ const Value t217195[] = {TX(13110)}; call(G.half2_3782, undefined, t217195, uint32_t(1)); });
(void)({ const Value t217196 = P14_89119; ({ const Value t217197[] = {T4_89120, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217196, NM(181), SITE(136411), t217197, uint32_t(2)); }); });
(void)({ const Value t217198 = P14_89119; ({ const Value t217199[] = {T4_89120, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t217198, NM(236), SITE(136412), t217199, uint32_t(4)); }); });
(void)({ const Value t217200[] = {P14_89119, ({ const Value t217201[] = {TX(13111)}; call(G.half2_3782, undefined, t217201, uint32_t(1)); }), ({ const Value t217202[] = {TX(13112)}; call(G.half2_3782, undefined, t217202, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane5_3791, undefined, t217200, uint32_t(5)); });
(void)({ const Value t217203 = P14_89119; ({ const Value t217204[] = {({ const Value t217205[] = {TX(13113)}; call(G.shut_3784, undefined, t217205, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t217203, NM(96), SITE(136413), t217204, uint32_t(3)); }); });
(void)({ const Value t217206 = P14_89119; ({ const Value t217207[] = {({ const Value t217208[] = {TX(13114)}; call(G.shut_3784, undefined, t217208, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t217206, NM(96), SITE(136414), t217207, uint32_t(3)); }); });
(void)({ const Value t217209 = P14_89119; ({ const Value t217210[] = {({ const Value t217211[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(5.0), Value(1.8)}; call(G.box6_3787, undefined, t217211, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t217209, NM(181), SITE(136415), t217210, uint32_t(3)); }); });
(void)({ const Value t217212 = P14_89119; ({ const Value t217213[] = {({ const Value t217214[] = {TX(13115)}; call(G.run4_3785, undefined, t217214, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t217212, NM(183), SITE(136416), t217213, uint32_t(4)); }); });
(void)({ const Value t217215 = P14_89119; ({ const Value t217216[] = {({ const Value t217217[] = {TX(13116)}; call(G.run4_3785, undefined, t217217, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t217215, NM(183), SITE(136417), t217216, uint32_t(4)); }); });
(void)({ const Value t217218 = P14_89119; ({ const Value t217219[] = {({ const Value t217220[] = {TX(13117)}; call(G.half2_3782, undefined, t217220, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.36), TX(1355), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t217218, NM(236), SITE(136418), t217219, uint32_t(4)); }); });
(void)({ const Value t217221 = P14_89119; ({ const Value t217222[] = {({ const Value t217223[] = {TX(13118)}; call(G.shut_3784, undefined, t217223, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t217221, NM(1806), SITE(136419), t217222, uint32_t(4)); }); });
(void)({ const Value t217224 = P14_89119; ({ const Value t217225[] = {({ const Value t217226[] = {TX(13119)}; call(G.arch2_3783, undefined, t217226, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t217224, NM(183), SITE(136420), t217225, uint32_t(4)); }); });
(void)({ const Value t217227 = P14_89119; ({ const Value t217228[] = {({ const Value t217229[] = {TX(13120)}; call(G.run4_3785, undefined, t217229, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.45)}; invoke(t217227, NM(1805), SITE(136421), t217228, uint32_t(4)); }); });
Value lid6_89121 = ({ const Value t217230[] = {TX(13121)}; call(G.shut_3784, undefined, t217230, uint32_t(1)); });
if (truthy(({ const Value t217231[] = {P14_89119}; call(G.LIT4_3797, undefined, t217231, uint32_t(1)); }))) {
{
(void)({ const Value t217232 = P14_89119; ({ const Value t217233[] = {({ const Value t217234[] = {TX(13122)}; call(G.shut_3784, undefined, t217234, uint32_t(1)); }), TX(1424)}; invoke(t217232, NM(96), SITE(136422), t217233, uint32_t(2)); }); });
(void)({ const Value t217235 = P14_89119; ({ const Value t217236[] = {({ const Value t217237[] = {TX(13123)}; call(G.shut_3784, undefined, t217237, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1355)})})}; invoke(t217235, NM(1806), SITE(136423), t217236, uint32_t(4)); }); });
for (Walk t217238(listed({Value(49.6), Value(63.0)})); t217238.next();) { Value x_89124 = t217238.now();
{
(void)({ const Value t217239 = P14_89119; ({ const Value t217240[] = {({ const Value t217241[] = {x_89124, Value(62.6), Value(5.8)}; call(G.ov2_3786, undefined, t217241, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t217239, NM(96), SITE(136424), t217240, uint32_t(2)); }); });
(void)({ const Value t217242 = P14_89119; ({ const Value t217243[] = {TX(180), ({ const Value t217244[] = {x_89124, Value(62.6), Value(4.9)}; call(G.ov2_3786, undefined, t217244, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t217242, NM(257), SITE(136425), t217243, uint32_t(3)); }); });
}
}
(void)({ const Value t217245 = P14_89119; ({ const Value t217246[] = {({ const Value t217247[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box6_3787, undefined, t217247, uint32_t(5)); }), Value(0.5), TX(2532), Value(0.6)}; invoke(t217245, NM(1805), SITE(136426), t217246, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t217248 = P14_89119; ({ const Value t217249[] = {lid6_89121, Value(0.45), TX(2505), Value(0.8)}; invoke(t217248, NM(1805), SITE(136427), t217249, uint32_t(4)); }); });
(void)({ const Value t217250 = P14_89119; ({ const Value t217251[] = {lid6_89121, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t217250, NM(1806), SITE(136428), t217251, uint32_t(4)); }); });
(void)({ Value t217253; t217253 = ({ const Value t217254 = get(get(P14_89119, NM(112), SITE(136429)), NM(476), SITE(136430)); if (t217254.none()) goto L217252; ({ const Value t217255[] = {made(SHAPE(2051), {TX(180), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t217254, NM(2), SITE(136431), t217255, uint32_t(1)); }); }); L217252: t217253; });
}
}
(void)({ const Value t217256 = P14_89119; ({ const Value t217257[] = {({ const Value t217258[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov2_3786, undefined, t217258, uint32_t(4)); }), TX(1424)}; invoke(t217256, NM(96), SITE(136432), t217257, uint32_t(2)); }); });
Value L3_89122 = ({ const Value t217259[] = {TX(13124)}; call(G.shut_3784, undefined, t217259, uint32_t(1)); });
(void)({ const Value t217260 = P14_89119; ({ const Value t217261[] = {L3_89122, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t217260, NM(96), SITE(136433), t217261, uint32_t(2)); }); });
(void)({ const Value t217262 = P14_89119; ({ const Value t217263[] = {TX(8816), ({ const Value t217264[] = {TX(13125)}; call(G.shut_3784, undefined, t217264, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t217262, NM(257), SITE(136434), t217263, uint32_t(3)); }); });
(void)({ const Value t217265 = P14_89119; ({ const Value t217266[] = {TX(1857), ({ const Value t217267[] = {TX(13126)}; call(G.shut_3784, undefined, t217267, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t217265, NM(257), SITE(136435), t217266, uint32_t(3)); }); });
{ double x_89125 = 45.0;
for (; (x_89125 < 74.0); (void)(x_89125 = (x_89125 + 3.0))) {
(void)({ const Value t217269 = P14_89119; ({ const Value t217270[] = {glue({TX(1643), Value(x_89125), TX(13127)}), Value(0.22), TX(2532), Value(0.55)}; invoke(t217269, NM(1805), SITE(136436), t217270, uint32_t(4)); }); });
} }
(void)({ const Value t217271 = P14_89119; ({ const Value t217272[] = {L3_89122, Value(0.4), TX(2505), Value(0.85)}; invoke(t217271, NM(1805), SITE(136437), t217272, uint32_t(4)); }); });
(void)({ const Value t217273 = P14_89119; ({ const Value t217274[] = {({ const Value t217275[] = {TX(13128)}; call(G.half2_3782, undefined, t217275, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t217273, NM(236), SITE(136438), t217274, uint32_t(4)); }); });
(void)({ const Value t217276 = P14_89119; ({ const Value t217277[] = {({ const Value t217278[] = {TX(13129)}; call(G.arch2_3783, undefined, t217278, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.55)}; invoke(t217276, NM(183), SITE(136439), t217277, uint32_t(4)); }); });
(void)({ const Value t217279 = P14_89119; ({ const Value t217280[] = {({ const Value t217281[] = {TX(13130)}; call(G.half2_3782, undefined, t217281, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(1416), Value(0.55)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t217279, NM(236), SITE(136440), t217280, uint32_t(4)); }); });
(void)({ const Value t217282 = P14_89119; ({ const Value t217283[] = {({ const Value t217284[] = {TX(13131)}; call(G.half2_3782, undefined, t217284, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t217282, NM(181), SITE(136441), t217283, uint32_t(2)); }); });
for (Walk t217285(listed({Value(26.6), Value(31.0)})); t217285.next();) { Value y_89126 = t217285.now();
(void)({ const Value t217286 = P14_89119; ({ const Value t217287[] = {glue({TX(11682), y_89126, TX(13132)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t217286, NM(183), SITE(136442), t217287, uint32_t(4)); }); });
}
(void)({ const Value t217288 = P14_89119; ({ const Value t217289[] = {({ const Value t217290[] = {TX(13131)}; call(G.half2_3782, undefined, t217290, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t217288, NM(183), SITE(136443), t217289, uint32_t(4)); }); });
(void)({ const Value t217291 = P14_89119; ({ const Value t217292[] = {({ const Value t217293[] = {TX(13133)}; call(G.shut_3784, undefined, t217293, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t217291, NM(96), SITE(136444), t217292, uint32_t(2)); }); });
(void)({ const Value t217294 = P14_89119; ({ const Value t217295[] = {({ const Value t217296[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_3787, undefined, t217296, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t217294, NM(96), SITE(136445), t217295, uint32_t(2)); }); });
{ double x_89127 = 46.0;
for (; (x_89127 < 58.0); (void)(x_89127 = (x_89127 + 2.6))) {
(void)({ const Value t217298 = P14_89119; ({ const Value t217299[] = {glue({TX(1643), Value(x_89127), TX(13134)}), Value(0.22), TX(2532), Value(0.6)}; invoke(t217298, NM(1805), SITE(136446), t217299, uint32_t(4)); }); });
} }
(void)({ const Value t217300 = P14_89119; ({ const Value t217301[] = {({ const Value t217302[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_3787, undefined, t217302, uint32_t(5)); }), Value(0.5), TX(2532), Value(0.7)}; invoke(t217300, NM(1805), SITE(136447), t217301, uint32_t(4)); }); });
Value lip_89123 = ({ const Value t217303[] = {TX(13135)}; call(G.half2_3782, undefined, t217303, uint32_t(1)); });
(void)({ const Value t217304 = P14_89119; ({ const Value t217305[] = {lip_89123, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t217304, NM(181), SITE(136448), t217305, uint32_t(2)); }); });
(void)({ const Value t217306 = P14_89119; ({ const Value t217307[] = {lip_89123, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t217306, NM(236), SITE(136449), t217307, uint32_t(4)); }); });
(void)({ const Value t217308 = P14_89119; ({ const Value t217309[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t217308, NM(573), SITE(136450), t217309, uint32_t(4)); }); });
(void)({ const Value t217310 = P14_89119; ({ const Value t217311[] = {({ const Value t217312[] = {TX(13136)}; call(G.run4_3785, undefined, t217312, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t217310, NM(1805), SITE(136451), t217311, uint32_t(4)); }); });
return undefined;
}
// function 130444
Value w15182(const Call& c) { Globals& G = *now_; (void)c;     Value q2_89378 = c[0]; 
return glue({({ const Value t218683[] = {element(q2_89378, 0.0)}; call(G.N5_3952, undefined, t218683, uint32_t(1)); }), TX(1), ({ const Value t218684[] = {element(q2_89378, 1.0)}; call(G.N5_3952, undefined, t218684, uint32_t(1)); })});
}
// draw 130591
Value w15204(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89497 = c[0]; Value L3_89498 = c[1]; Value X_89499 = c[2]; 
const Value t218899 = listOf(({ const Value t218898[] = {P14_89497, L3_89498, X_89499, made(SHAPE(2086), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap2_3956, undefined, t218898, uint32_t(4)); })); Value x_89500 = element(t218899, 0.0); Value y_89501 = element(t218899, 1.0);
(void)({ const Value t218900[] = {P14_89497, ({ const Value t218901[] = {Value((num(x_89500) * 0.84)), Value(0.0), Value((num(x_89500) * 0.52)), Value((num(y_89501) - 4.0))}; call(G.between4_3967, undefined, t218901, uint32_t(4)); }), Value(0.0), y_89501, Value(0.08)}; call(G.raise_3959, undefined, t218900, uint32_t(5)); });
(void)({ const Value t218902[] = {P14_89497, ({ const Value t218903[] = {Value((num(x_89500) * 0.84)), Value(0.0), Value((num(x_89500) * 0.52)), Value((num(y_89501) - 4.0))}; call(G.two5_3965, undefined, t218903, uint32_t(4)); }), Value(0.32)}; call(G.fold_3958, undefined, t218902, uint32_t(3)); });
(void)({ const Value t218904[] = {P14_89497, Value(19.0), Value(17.0), Value((num(L3_89498) * 0.36)), Value((num(L3_89498) * 0.66)), Value(3.4), Value(9.0), made(SHAPE(2094), {Value(26.0), Value(5.0)})}; call(G.swell_3953, undefined, t218904, uint32_t(8)); });
Value q2_89502 = ({ const Value t218905[] = {Value((num(L3_89498) - 24.0))}; call(X_89499, undefined, t218905, uint32_t(1)); });
(void)({ const Value t218906[] = {P14_89497, Value((num(q2_89502) * 0.56)), Value((num(q2_89502) * 0.9)), Value((num(L3_89498) - 34.0)), Value((num(L3_89498) - 13.0))}; call(G.lid4_3963, undefined, t218906, uint32_t(5)); });
return undefined;
}
// function 131194
Value w15310(const Call& c) { Globals& G = *now_; (void)c;   const double y_89961 = num(c.fn->held_()[0]);  const Value t219843 = listOf(c[0]); Value u_89992 = element(t219843, 0.0); 
return ({ const Value t219844[] = {Value(14.0), Value((y_89961 + 74.0)), Value((y_89961 + 95.0)), Value(f15306(u_89992)), Value(0.35)}; call(G.rounded_3983, undefined, t219844, uint32_t(5)); });
}
// function 131625
Value w15357(const Call& c) { (void)c;     Value a2_90115 = c[0]; Value b_90116 = c[1]; 
return Value(({ Value t220242 = get(element(a2_90115, 1.0), NM(1125), SITE(137732)); (num(t220242) - num(get(element(b_90116, 1.0), NM(1125), SITE(137733)))); }));
}
// quad2 132362
Value f15445(Value a2_90569, Value b_90570, Value c2_90571, Value d_90572, Value col_90573, double k_90574, Box* n3_90567, Value v_90566) { 
if (({ Value t221301 = add(n3_90567->v, Value(54.0)); less(t221301, lengthOf(v_90566, SITE(138602)), 1); })) {
return undefined;
}
for (Walk t221302(listed({a2_90569, b_90570, c2_90571, a2_90569, c2_90571, d_90572})); t221302.next();) { Value p_90575 = t221302.now();
{
(void)({ double t221305 = ({ const double t221303 = num(n3_90567->v); n3_90567->v = Value((t221303 + 1.0)); t221303; }); ({ const Value t221304 = element(p_90575, 0.0); put(v_90566, Value(t221305), t221304); t221304; }); });
(void)({ double t221308 = ({ const double t221306 = num(n3_90567->v); n3_90567->v = Value((t221306 + 1.0)); t221306; }); ({ const Value t221307 = element(p_90575, 1.0); put(v_90566, Value(t221308), t221307); t221307; }); });
(void)({ double t221311 = ({ const double t221309 = num(n3_90567->v); n3_90567->v = Value((t221309 + 1.0)); t221309; }); ({ const Value t221310 = element(p_90575, 2.0); put(v_90566, Value(t221311), t221310); t221310; }); });
(void)({ const double t221313 = 0.0; put(v_90566, Value(({ const double t221312 = num(n3_90567->v); n3_90567->v = Value((t221312 + 1.0)); t221312; })), Value(t221313)); t221313; });
(void)({ const double t221315 = 0.0; put(v_90566, Value(({ const double t221314 = num(n3_90567->v); n3_90567->v = Value((t221314 + 1.0)); t221314; })), Value(t221315)); t221315; });
(void)({ double t221318 = ({ const double t221316 = num(n3_90567->v); n3_90567->v = Value((t221316 + 1.0)); t221316; }); ({ const double t221317 = (num(element(col_90573, 0.0)) / 255.0); put(v_90566, Value(t221318), Value(t221317)); t221317; }); });
(void)({ double t221321 = ({ const double t221319 = num(n3_90567->v); n3_90567->v = Value((t221319 + 1.0)); t221319; }); ({ const double t221320 = (num(element(col_90573, 1.0)) / 255.0); put(v_90566, Value(t221321), Value(t221320)); t221320; }); });
(void)({ double t221324 = ({ const double t221322 = num(n3_90567->v); n3_90567->v = Value((t221322 + 1.0)); t221322; }); ({ const double t221323 = (num(element(col_90573, 2.0)) / 255.0); put(v_90566, Value(t221324), Value(t221323)); t221323; }); });
(void)({ const double t221326 = k_90574; put(v_90566, Value(({ const double t221325 = num(n3_90567->v); n3_90567->v = Value((t221325 + 1.0)); t221325; })), Value(t221326)); t221326; });
}
}
return undefined;
}
// H6 133227
Value f15496(Value X_90995, Value w_90987) { 
return ({ const Value t222590 = w_90987; ({ const Value t222591[] = {X_90995}; invoke(t222590, NM(40), SITE(139749), t222591, uint32_t(1)); }); });
}
Value w15496(const Call& c) { (void)c; const Value w_90987 = c.fn->held_()[0]; return Value(f15496(c[0], w_90987)); }
// rested 133293
Value w15504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91040 = c[0]; Value K_91041 = c[1]; Value s2_91042 = c[2]; Value H6_91043 = c[3]; 
Value w_91044 = get(A3_91040, NM(4), SITE(139824)); Value t_91045 = get(A3_91040, NM(1433), SITE(139825));
for (Walk t222660(({ const Value t222661 = get(get(A3_91040, NM(1668), SITE(139826)), NM(197), SITE(139827)); invoke(t222661, NM(1296), SITE(139828), nullptr, uint32_t(0)); })); t222660.next();) { Value e_91046 = t222660.now();
for (Walk t222662(get(e_91046, NM(440), SITE(139829))); t222662.next();) { Value i_91047 = t222662.now();
{
Value v_91048 = ({ Value t222664; t222664 = ({ const Value t222665 = i_91047; if (t222665.none()) goto L222663; get(t222665, NM(790), SITE(139830)); }); L222663: t222664; });
if (((!truthy(({ Value t222667; t222667 = ({ const Value t222668 = v_91048; if (t222668.none()) goto L222666; get(t222668, NM(1384), SITE(139831)); }); L222666: t222667; })) || ({ Value t222669 = get(i_91047, NM(83), SITE(139832)); less(t222669, Value((num(s2_91042) - 30.0)), 0); })) || ({ Value t222670 = get(i_91047, NM(83), SITE(139833)); less(t222670, add(s2_91042, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t222671 = get(v_91048, NM(1964), SITE(139834)); (num(t222671) - num(get(self, NM(123), SITE(139835)))); })) < 0.4)) {
{
(void)({ const Value t222672 = get(self, NM(123), SITE(139836)); set(v_91048, NM(1964), t222672, SITE(139837)); t222672; });
Value was_91049 = ({ const Value t222673 = get(v_91048, NM(1391), SITE(139838)); truthy(t222673) ? t222673 : Value(array()); });
(void)({ const Value t222680 = ({ const Value t222678 = ({ const Value t222676 = ({ const Value t222674 = K_91041; ({ const Value t222675[] = {made(SHAPE(1964), {get(v_91048, NM(77), SITE(139839)), get(v_91048, NM(108), SITE(139840)), get(v_91048, NM(110), SITE(139841)), get(v_91048, NM(64), SITE(139842)), get(v_91048, NM(1384), SITE(139843)), Value(function(w15505, "r", 1, {w_91044, v_91048}, 2))})}; invoke(t222674, NM(1477), SITE(139844), t222675, uint32_t(1)); }); }); ({ const Value t222677[] = {Value(function(w15506, "", 1, {}, 2))}; invoke(t222676, NM(52), SITE(139845), t222677, uint32_t(1)); }); }); ({ const Value t222679[] = {Value(function(w15507, "", 2, {was_91049, i_91047, v_91048}, 2))}; invoke(t222678, NM(16), SITE(139846), t222679, uint32_t(1)); }); }); set(v_91048, NM(1391), t222680, SITE(139847)); t222680; });
}
}
for (Walk t222681(get(v_91048, NM(1391), SITE(139848))); t222681.next();) { Value o_91054 = t222681.now();
{
double d_91055 = (num(get(o_91054, NM(77), SITE(139849))) - num(s2_91042));
if ((d_91055 < (-14.0))) {
continue;
}
const Value t222685 = listOf(({ const Value t222683 = o_91054; Value t222682 = get(t222683, NM(3304), SITE(139850)); if (!truthy(t222682)) { t222682 = ({ const Value t222684[] = {o_91054, get(get(w_91044, NM(78), SITE(139852)), NM(49), SITE(139853))}; call(G.specOf_3987, undefined, t222684, uint32_t(2)); }); set(t222683, NM(3304), t222682, SITE(139851)); } t222682; })); Value key7_91056 = element(t222685, 0.0); Value spec_91057 = element(t222685, 1.0); Value parts4_91058 = ({ const Value t222686 = get(A3_91040, NM(1668), SITE(139854)); ({ const Value t222687[] = {key7_91056, spec_91057}; invoke(t222686, NM(930), SITE(139855), t222687, uint32_t(2)); }); });
if (!truthy(parts4_91058)) {
continue;
}
Value st4_91059 = ({ const Value t222688[] = {o_91054, Value(function(w15508, "", 0, {o_91054, H6_91043}, 2))}; call(G.sure_4072, undefined, t222688, uint32_t(2)); });
if (truthy(st4_91059)) {
(void)({ const Value t222689 = parts4_91058; ({ const Value t222690[] = {Value(function(w15509, "", 2, {st4_91059, o_91054, t_91045, s2_91042, v_91048, self}, 2))}; invoke(t222689, NM(21), SITE(139856), t222690, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// end 134117
Value w15582(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t223573 = get(self, NM(1668), SITE(140536)); invoke(t223573, NM(75), SITE(140537), nullptr, uint32_t(0)); });
(void)({ Value t223575; t223575 = ({ const Value t223578 = ({ const Value t223576 = get(get(self, NM(312), SITE(140538)), NM(236), SITE(140539)); ({ const Value t223577[] = {TX(6439)}; invoke(t223576, NM(2586), SITE(140540), t223577, uint32_t(1)); }); }); if (t223578.none()) goto L223574; invoke(t223578, NM(2589), SITE(140541), nullptr, uint32_t(0)); }); L223574: t223575; });
return undefined;
}
// function 135069
Value w15702(const Call& c) { (void)c;   const double low9_92187 = num(c.fn->held_()[0]);  Value p_92198 = c[0]; 
return Value(less(element(p_92198, 1.0), Value(low9_92187), 0));
}
// css 136699
Value w15813(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92538 = c[0]; Value t227443 = c[1]; if (t227443.undef()) t227443 = Value(1.0); Value a2_92539 = t227443; 
Value v_92540 = (equal(Value(kindOf(q2_92538)), TX(100)) ? element(get(self, NM(135), SITE(143135)), q2_92538) : q2_92538);
if (!truthy(v_92540)) {
throw Thrown{({ const Value t227444[] = {add(TX(8813), q2_92538)}; call(global(NM(1491), SITE(143136)), undefined, t227444, uint32_t(1)); })};
}
return glue({TX(85), ({ const Value t227447 = ({ const Value t227445 = self; ({ const Value t227446[] = {v_92540}; invoke(t227445, NM(284), SITE(143137), t227446, uint32_t(1)); }); }); ({ const Value t227448[] = {Value(function(w15814, "", 1, {}, 2))}; invoke(t227447, NM(16), SITE(143138), t227448, uint32_t(1)); }); }), TX(1), a2_92539, TX(21)});
}
// dial 136832
Value w15828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92617 = c[0]; Value K_92618 = c[1]; Value cx_92619 = c[2]; Value cy_92620 = c[3]; Value r_92621 = c[4]; Value over21_92622 = c[5]; 
(void)({ const Value t227619 = x_92617; invoke(t227619, NM(31), SITE(143287), nullptr, uint32_t(0)); });
if (truthy(get(K_92618, NM(15), SITE(143288)))) {
{
(void)({ const Value t227620 = x_92617; invoke(t227620, NM(159), SITE(143289), nullptr, uint32_t(0)); });
(void)({ const Value t227621 = x_92617; ({ const Value t227622[] = {cx_92619, cy_92620, r_92621, Value(0.0), Value(7.0)}; invoke(t227621, NM(175), SITE(143290), t227622, uint32_t(5)); }); });
(void)({ const Value t227623 = TX(13715); set(x_92617, NM(25), t227623, SITE(143291)); t227623; });
(void)({ const Value t227624 = x_92617; invoke(t227624, NM(161), SITE(143292), nullptr, uint32_t(0)); });
Value n3_92623 = ({ Value t227626 = G.CLEAN_142; element(t227626, ({ const Value t227625[] = {get(get(K_92618, NM(930), SITE(143293)), NM(110), SITE(143294))}; call(G.bodyOf_89, undefined, t227625, uint32_t(1)); })); });
if (truthy(n3_92623)) {
{
(void)({ const Value t227627 = x_92617; invoke(t227627, NM(159), SITE(143295), nullptr, uint32_t(0)); });
(void)({ const Value t227628 = x_92617; ({ const Value t227629[] = {cx_92619, cy_92620, Value((num(r_92621) * num(n3_92623))), Value(0.0), Value(7.0)}; invoke(t227628, NM(175), SITE(143296), t227629, uint32_t(5)); }); });
}
}
(void)({ const Value t227630 = x_92617; invoke(t227630, NM(290), SITE(143297), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t227631 = x_92617; ({ const Value t227632[] = {get(get(K_92618, NM(77), SITE(143298)), NM(324), SITE(143299)), Value((num(cx_92619) - (num(r_92621) * num(over21_92622)))), Value((num(cy_92620) - (num(r_92621) * num(over21_92622)))), Value(((2.0 * num(r_92621)) * num(over21_92622))), Value(((2.0 * num(r_92621)) * num(over21_92622)))}; invoke(t227631, NM(46), SITE(143300), t227632, uint32_t(5)); }); });
(void)({ const Value t227633 = x_92617; invoke(t227633, NM(38), SITE(143301), nullptr, uint32_t(0)); });
return undefined;
}
// function 137105
Value w15851(const Call& c) { (void)c;   const Value lamp8_92762 = c.fn->held_()[0]; const Value q2_92755 = c.fn->held_()[1];  Value v_92766 = c[0]; Value i_92767 = c[1]; 
return Value(Jmax(num(v_92766), ({ double t228171 = ({ Value t228170 = element(lamp8_92762, i_92767); (num(t228170) * num(({ const Value t228169 = get(q2_92755, NM(203), SITE(143851)); truthy(t228169) ? t228169 : Value(0.0); }))); }); (t228171 + (num(v_92766) * 0.4)); })));
}
// pose2 137675
Value w15897(const Call& c) { Globals& G = *now_; (void)c;     Value o_92959 = c[0]; Value hip_92960 = c[1]; Value lean5_92961 = c[2]; Value nod_92962 = c[3]; Value l_92963 = c[4]; Value r_92964 = c[5]; 
(void)({ const Value t228432 = hip_92960; put(o_92959, Value(0.0), t228432); t228432; });
(void)({ const double t228433 = (num(lean5_92961) * G.D5_4202); put(o_92959, Value(1.0), Value(t228433)); t228433; });
(void)({ const double t228434 = (num(nod_92962) * G.D5_4202); put(o_92959, Value(2.0), Value(t228434)); t228434; });
(void)({ const double t228435 = 0.0; put(o_92959, Value(3.0), Value(t228435)); t228435; });
(void)({ const double t228436 = G.AN_4224; put(o_92959, Value(4.0), Value(t228436)); t228436; });
(void)({ const double t228437 = 0.0; put(o_92959, Value(5.0), Value(t228437)); t228437; });
(void)({ const double t228438 = 0.0; put(o_92959, Value(6.0), Value(t228438)); t228438; });
(void)({ const double t228439 = G.AN_4224; put(o_92959, Value(7.0), Value(t228439)); t228439; });
(void)({ const double t228440 = 0.0; put(o_92959, Value(8.0), Value(t228440)); t228440; });
(void)({ const Value t228441[] = {o_92959, Value(0.0), l_92963}; call(G.hand_4245, undefined, t228441, uint32_t(3)); });
(void)({ const Value t228442[] = {o_92959, Value(1.0), r_92964}; call(G.hand_4245, undefined, t228442, uint32_t(3)); });
return undefined;
}
// place 138486
Value w15961(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93169 = c[0]; Value y_93170 = c[1]; 
Value g_93171 = get(self, NM(3158), SITE(144451)); double a2_93172 = ({ Value t229055 = get(g_93171, NM(769), SITE(144452)); (num(t229055) * (1.0 - num(get(self, NM(1003), SITE(144453))))); });
if (!truthy(a2_93172)) {
{
(void)({ const Value t229056 = x_93169; set(self, NM(1819), t229056, SITE(144454)); t229056; });
(void)({ const Value t229057 = y_93170; set(self, NM(3405), t229057, SITE(144455)); t229057; });
return undefined;
}
}
double C1_93173 = std::cos(a2_93172); double S110_93174 = std::sin(a2_93172);
(void)({ const double t229059 = ({ double t229058 = (num(x_93169) * C1_93173); (t229058 - ((num(y_93170) - num(get(g_93171, NM(126), SITE(144456)))) * S110_93174)); }); set(self, NM(1819), Value(t229059), SITE(144457)); t229059; });
(void)({ const Value t229062 = ({ Value t229061 = ({ Value t229060 = get(g_93171, NM(126), SITE(144458)); add(t229060, Value(((num(y_93170) - num(get(g_93171, NM(126), SITE(144459)))) * C1_93173))); }); add(t229061, Value((num(x_93169) * S110_93174))); }); set(self, NM(3405), t229062, SITE(144460)); t229062; });
return undefined;
}
// function 138738
Value w15980(const Call& c) { (void)c;     Value s2_93314 = c[0]; 
(void)({ const double t229530 = 1.0; set(s2_93314, NM(2469), Value(t229530), SITE(144817)); t229530; });
return undefined;
}
// fold 139555
Value w16022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93691 = c[0]; Value ox_93692 = c[1]; Value y_93693 = c[2]; Value k_93694 = c[3]; Value c2_93695 = c[4]; Value o_93696 = c[5]; 
Value g_93697 = get(self, NM(3158), SITE(146055)); Value f3_93698 = get(c2_93695, NM(181), SITE(146056)); Value s2_93699 = get(c2_93695, NM(106), SITE(146057)); bool bus_93700 = equal(get(self, NM(56), SITE(146058)), TX(2977)); double split4_93701 = (bus_93700 ? 0.01 : ((num(get(g_93697, NM(3162), SITE(146059))) * 2.0) + 0.03)); Value H6_93702 = add(get(g_93697, NM(428), SITE(146060)), Value(1.2)); double wA_93703 = (({ Value t230982 = get(g_93697, NM(359), SITE(146061)); (num(t230982) - num(get(g_93697, NM(3162), SITE(146062)))); }) - 0.05); double wB_93704 = ({ Value t230984 = get(g_93697, NM(532), SITE(146063)); Jmin(num(t230984), num(add(({ Value t230983 = get(g_93697, NM(359), SITE(146064)); add(t230983, get(g_93697, NM(3162), SITE(146065))); }), Value(0.05)))); }); double cowl_93705 = (bus_93700 ? (num(get(g_93697, NM(532), SITE(146066))) - 0.75) : Jmax((wA_93703 - 0.4), ({ double t230985 = (num(get(g_93697, NM(532), SITE(146067))) - 1.9); (t230985 - (num(f3_93698) * 0.3)); }))); Value sev_93706 = ({ const Value t230986[] = {Value((num(f3_93698) / 0.8))}; call(G.clamp18_4206, undefined, t230986, uint32_t(1)); }); double room8_93707 = (num(get(g_93697, NM(532), SITE(146068))) - cowl_93705);
(void)({ const Value t230987 = x_93691; invoke(t230987, NM(31), SITE(146069), nullptr, uint32_t(0)); });
(void)({ const Value t230988 = x_93691; invoke(t230988, NM(159), SITE(146070), nullptr, uint32_t(0)); });
(void)({ const Value t230989 = x_93691; ({ const Value t230990[] = {add(ox_93692, Value(((num(get(g_93697, NM(534), SITE(146071))) - 1.0) * num(k_93694)))), Value((num(y_93693) - (num(H6_93702) * num(k_93694)))), Value(((((cowl_93705 - num(get(g_93697, NM(534), SITE(146072)))) + 1.0) * num(k_93694)) + 0.6)), Value(((num(H6_93702) * num(k_93694)) + 6.0))}; invoke(t230989, NM(214), SITE(146073), t230990, uint32_t(4)); }); });
(void)({ const Value t230991 = x_93691; invoke(t230991, NM(290), SITE(146074), nullptr, uint32_t(0)); });
(void)f1633(x_93691, get(self, NM(110), SITE(146075)), ox_93692, y_93693, k_93694, o_93696);
(void)({ const Value t230992 = x_93691; invoke(t230992, NM(38), SITE(146076), nullptr, uint32_t(0)); });
double W8_93708 = (room8_93707 / 4.0); double sum5_93709 = (4.0 + (0.35 * num(({ Value t230995 = ({ Value t230994 = ({ Value t230993 = element(s2_93699, 0.0); add(t230993, element(s2_93699, 1.0)); }); add(t230994, element(s2_93699, 2.0)); }); add(t230995, element(s2_93699, 3.0)); })))); double rise_93710 = (bus_93700 ? 0.3 : 1.0);
double a2_93711 = cowl_93705; double h0_93712 = 0.0;
{ double i_93718 = 0.0;
for (; (i_93718 < 4.0); (i_93718 = (i_93718 + 1.0))) {
{
double h1_93719 = ((((i_93718 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_93699, 4.0))))) : ((i_93718 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_93699, 5.0))))) : ((i_93718 == 2.0) ? 0.1 : (-0.12)))) * num(sev_93706)) * rise_93710); double b2_93720 = ((i_93718 == 3.0) ? (num(get(g_93697, NM(532), SITE(146077))) - num(f3_93698)) : ({ double t230997 = a2_93711; (t230997 + Jmax((0.08 * W8_93708), (W8_93708 - ((num(f3_93698) * (1.0 + (0.35 * num(element(s2_93699, i_93718))))) / sum5_93709)))); }));
(void)({ const Value t230998 = self; ({ const Value t230999[] = {x_93691, ox_93692, y_93693, k_93694, o_93696, Value((cowl_93705 + (i_93718 * W8_93708))), Value((cowl_93705 + ((i_93718 + 1.0) * W8_93708))), Value(a2_93711), Value(Jmax((a2_93711 + 0.02), b2_93720)), Value(split4_93701), H6_93702, Value(h0_93712), Value(h1_93719)}; invoke(t230998, NM(3205), SITE(146078), t230999, uint32_t(13)); }); });
(void)(a2_93711 = Jmax((a2_93711 + 0.02), b2_93720));
(void)(h0_93712 = h1_93719);
}
} }
if (bus_93700) {
return undefined;
}
double over21_93713 = Jmax(0.0, (num(get(g_93697, NM(532), SITE(146079))) - wB_93704)); double t1_93714 = Jmin(num(f3_93698), (over21_93713 * 0.72)); double t2_93715 = (num(f3_93698) - t1_93714); double A3_93716 = Jmax((cowl_93705 + 0.02), (wA_93703 - t2_93715)); double B12_93717 = (A3_93716 + ((wB_93704 - wA_93703) * 0.97));
(void)({ const Value t231000 = self; ({ const Value t231001[] = {x_93691, ox_93692, y_93693, k_93694, o_93696, Value(cowl_93705), Value(wA_93703), Value(cowl_93705), Value(A3_93716), Value(0.0), Value(split4_93701), Value(0.0), Value((0.02 * num(sev_93706)))}; invoke(t231000, NM(3205), SITE(146080), t231001, uint32_t(13)); }); });
(void)({ const Value t231002 = self; ({ const Value t231003[] = {x_93691, ox_93692, y_93693, k_93694, o_93696, Value(wB_93704), get(g_93697, NM(532), SITE(146081)), Value(B12_93717), Value(Jmax((B12_93717 + 0.03), (num(get(g_93697, NM(532), SITE(146082))) - num(f3_93698)))), Value(0.0), Value(split4_93701), Value(0.0), Value(((-0.05) * num(sev_93706)))}; invoke(t231002, NM(3205), SITE(146083), t231003, uint32_t(13)); }); });
(void)({ const Value t231004 = self; ({ const Value t231005[] = {x_93691, ox_93692, y_93693, k_93694, o_93696, Value(wA_93703), Value(wB_93704), Value(A3_93716), Value(B12_93717), Value(0.0), Value(split4_93701), Value(0.0), Value(0.0)}; invoke(t231004, NM(3205), SITE(146084), t231005, uint32_t(13)); }); });
return undefined;
}
// outside 140378
Value w16083(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(56), SITE(147059)), TX(13769)) && less(get(get(self, NM(221), SITE(147060)), NM(169), SITE(147061)), Value(0.8), 1)));
}
// function 142241
Value w16263(const Call& c) { (void)c;   Box* id_94988 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last4_94993 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_94992 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end_95005 = c.fn->held_()[3];  Value e_95027 = c[0]; 
if (({ Value t234688 = get(e_95027, NM(2358), SITE(149553)); !equal(t234688, id_94988->v); })) {
return undefined;
}
if ((({ Value t234689 = get(e_95027, NM(2447), SITE(149554)); (num(t234689) - num(last4_94993->v)); }) > 90.0)) {
(void)(vx_94992->v = Value(0.0));
}
(void)({ const Value t234690[] = {Value(true)}; call(end_95005, undefined, t234690, uint32_t(1)); });
return undefined;
}
// frame 142440
Value w16297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t235078; t235078 = ({ const Value t235079 = get(self, NM(481), SITE(149989)); if (t235079.none()) goto L235077; ({ const Value t235080[] = {null}; invoke(t235079, NM(307), SITE(149990), t235080, uint32_t(1)); }); }); L235077: t235078; });
return undefined;
}
// function 143076
Value w16339(const Call& c) { (void)c;     Value p_95224 = c[0]; 
return Value(!equal(get(p_95224, NM(3609), SITE(150429)), Value(2.0)));
}
// function 143346
Value w16367(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top2_95326 = num(c.fn->held_()[0]); const Value many4_95324 = c.fn->held_()[1]; const Value most_95325 = c.fn->held_()[2]; const Value want_95323 = c.fn->held_()[3]; const Value S37_95327 = c.fn->held_()[4];  Value c3_95334 = c[0]; 
return Value(((((less(get(c3_95334, NM(1041), SITE(150845)), Value(top2_95326), 2) && ({ double t236051 = ({ Value t236050 = get(self, NM(336), SITE(150846)); (num(t236050) - num(({ const Value t236049 = ({ Value t236048 = get(self, NM(2876), SITE(150847)); element(t236048, get(c3_95334, NM(49), SITE(150848))); }); !t236049.none() ? t236049 : Value((-99.0)); }))); }); (t236051 > G.AGAIN_4382); })) && (({ Value t236054 = get(self, NM(122), SITE(150849)); (num(t236054) - num(({ const Value t236053 = ({ Value t236052 = get(self, NM(3580), SITE(150850)); element(t236052, get(c3_95334, NM(49), SITE(150851))); }); !t236053.none() ? t236053 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t236058 = get(c3_95334, NM(967), SITE(150852)); !truthy(t236058) ? t236058 : Value((({ Value t236057 = get(self, NM(122), SITE(150853)); (num(t236057) - num(({ const Value t236056 = ({ Value t236055 = get(self, NM(2039), SITE(150854)); element(t236055, get(c3_95334, NM(967), SITE(150855))); }); !t236056.none() ? t236056 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_95324) || ((less(get(c3_95334, NM(177), SITE(150856)), most_95325, 2) && less(get(c3_95334, NM(177), SITE(150857)), Value((Jmin(num(want_95323), num(S37_95327)) - 2.0)), 3)) && ({ Value t236059 = get(c3_95334, NM(177), SITE(150858)); less(t236059, Value((less(want_95323, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// at12 143717
Value w16418(const Call& c) { (void)c;     Value e_95493 = c[0]; Value r_95494 = restArgs(c, 1); 
return Value((truthy(({ const Value t236649 = r_95494; ({ const Value t236650[] = {get(e_95493, NM(376), SITE(151484))}; invoke(t236649, NM(277), SITE(151485), t236650, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 143730
Value w16428(const Call& c) { (void)c;     Value e_95509 = c[0]; 
return Value(({ double t236711 = (({ double t236710 = ({ Value t236707 = ({ const Value t236703 = e_95509; ({ const Value t236704[] = {TX(1854), TX(1799)}; invoke(t236703, NM(53), SITE(151515), t236704, uint32_t(2)); }); }); (num(t236707) * num(({ const Value t236705 = e_95509; ({ const Value t236706[] = {Value((-2.0)), Value(4.0)}; invoke(t236705, NM(377), SITE(151516), t236706, uint32_t(2)); }); }))); }); (t236710 * num(({ const Value t236708 = e_95509; ({ const Value t236709[] = {Value(18.0), Value(128.0)}; invoke(t236708, NM(395), SITE(151517), t236709, uint32_t(2)); }); }))); }) * 0.9); (t236711 * double(less(get(e_95509, NM(182), SITE(151518)), Value(1700.0), 0))); }));
}
// function 143755
Value w16453(const Call& c) { (void)c;     Value e_95534 = c[0]; 
return Value((({ double t236934 = ({ double t236931 = ({ bool t236930 = (less(get(e_95534, NM(182), SITE(151625)), Value(1400.0), 1) && less(get(e_95534, NM(182), SITE(151626)), Value(2350.0), 0)); (double(t236930) * num(({ const Value t236928 = e_95534; ({ const Value t236929[] = {TX(14007)}; invoke(t236928, NM(53), SITE(151627), t236929, uint32_t(1)); }); }))); }); (t236931 * num(get(e_95534, NM(3663), SITE(151628)))); }); (t236934 * num(({ const Value t236932 = e_95534; ({ const Value t236933[] = {Value(85.0), Value(150.0)}; invoke(t236932, NM(395), SITE(151629), t236933, uint32_t(2)); }); }))); }) * 1.6));
}
// function 143804
Value w16498(const Call& c) { Globals& G = *now_; (void)c;     Value e_95579 = c[0]; 
return Value(({ Value t237250 = ({ const Value t237247[] = {e_95579, TX(14023), TX(1903), TX(14027)}; call(G.at12_4391, undefined, t237247, uint32_t(4)); }); (num(t237250) * num(({ Value t237249 = ({ Value t237248 = get(e_95579, NM(326), SITE(151780)); add(t237248, Value((0.7 * num(get(e_95579, NM(3664), SITE(151781)))))); }); add(t237249, Value((0.06 * num(get(e_95579, NM(263), SITE(151782)))))); }))); }));
}
// function 143874
Value w16562(const Call& c) { Globals& G = *now_; (void)c;     Value e_95643 = c[0]; 
return Value((({ double t237725 = ({ double t237722 = ({ Value t237719 = ({ Value t237718 = ({ const Value t237715 = e_95643; ({ const Value t237716[] = {Value(2200.0)}; invoke(t237715, NM(197), SITE(151990), t237716, uint32_t(1)); }); }); add(t237718, Value((0.3 * num(({ const Value t237717[] = {e_95643, TX(1907), TX(1908)}; call(G.at12_4391, undefined, t237717, uint32_t(3)); }))))); }); (num(t237719) * ((!equal(get(e_95643, NM(78), SITE(151991)), TX(34)) && equal(get(e_95643, NM(1901), SITE(151992)), Value(0.0))) ? 0.0 : 1.0)); }); (t237722 * num(({ const Value t237720 = e_95643; ({ const Value t237721[] = {Value(4.0), Value(10.0)}; invoke(t237720, NM(377), SITE(151993), t237721, uint32_t(2)); }); }))); }); (t237725 * num(({ const Value t237723 = e_95643; ({ const Value t237724[] = {Value(265.0), Value(112.0)}; invoke(t237723, NM(395), SITE(151994), t237724, uint32_t(2)); }); }))); }) * 0.35));
}
// function 144111
Value w16734(const Call& c) { (void)c;     Value e_95823 = c[0]; 
return Value(({ double t238737 = ({ double t238735 = (0.4 * num(({ const Value t238731 = e_95823; ({ const Value t238732[] = {TX(182), TX(52), TX(3334)}; invoke(t238731, NM(53), SITE(152517), t238732, uint32_t(3)); }); }))); (t238735 + (0.7 * num(({ const Value t238733 = e_95823; ({ const Value t238734[] = {Value(1500.0)}; invoke(t238733, NM(197), SITE(152518), t238734, uint32_t(1)); }); })))); }); (t238737 * ({ double t238736 = (0.4 + (0.8 * num(get(e_95823, NM(3664), SITE(152519))))); (t238736 + (0.9 * num(get(e_95823, NM(326), SITE(152520))))); })); }));
}
// set 145996
Value w16989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t242129 = c[0]; if (t242129.undef()) t242129 = Value(object()); const Value t242130 = t242129; needObject(t242130); Value level2_96702 = get(t242130, NM(422), SITE(155583)); Value volume_96703 = get(t242130, NM(2329), SITE(155584)); Value mic_96704 = get(t242130, NM(726), SITE(155585)); 
if (!looseEqual(level2_96702, null)) {
(void)({ const Value t242132 = ({ const Value t242131[] = {Value(num(level2_96702)), Value(0.0), Value(1.6)}; call(G.lim6_4445, undefined, t242131, uint32_t(3)); }); set(self, NM(422), t242132, SITE(155586)); t242132; });
}
if (!looseEqual(volume_96703, null)) {
(void)({ const Value t242134 = ({ const Value t242133[] = {Value(num(volume_96703)), Value(0.0), Value(1.6)}; call(G.lim6_4445, undefined, t242133, uint32_t(3)); }); set(self, NM(2329), t242134, SITE(155587)); t242134; });
}
if (!looseEqual(mic_96704, null)) {
(void)({ const Value t242136 = ({ const Value t242135[] = {Value(double(i32(num(mic_96704)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_4445, undefined, t242135, uint32_t(3)); }); set(self, NM(726), t242136, SITE(155588)); t242136; });
}
(void)({ const Value t242137 = self; invoke(t242137, NM(363), SITE(155589), nullptr, uint32_t(0)); });
return undefined;
}
// function 146828
Value w17138(const Call& c) { (void)c;     Value a2_97131 = c[0]; 
return get(a2_97131, NM(2469), SITE(156775));
}
// nm 147209
double f17162(Value kw_97321, Value r_97322) { 
return (((num(kw_97321) * 30000.0) / M_PI) / num(r_97322));
}
// function 147442
Value w17178(const Call& c) { (void)c;   const Value x_97403 = c.fn->held_()[0]; const Value m3_97427 = c.fn->held_()[1]; const double y2_97428 = num(c.fn->held_()[2]); const Value k_97405 = c.fn->held_()[3]; const double shake_97412 = num(c.fn->held_()[4]);   
(void)({ const Value t244310 = x_97403; invoke(t244310, NM(159), SITE(157409), nullptr, uint32_t(0)); });
(void)({ const Value t244311 = x_97403; ({ const Value t244312[] = {m3_97427, Value((y2_97428 - (0.34 * num(k_97405))))}; invoke(t244311, NM(166), SITE(157410), t244312, uint32_t(2)); }); });
(void)({ const Value t244313 = x_97403; ({ const Value t244314[] = {add(m3_97427, Value(shake_97412)), Value((-9.0))}; invoke(t244313, NM(165), SITE(157411), t244314, uint32_t(2)); }); });
return undefined;
}
// yo 148539
Value f17304(double o_98148, Value far7_98128, double y02_98124, Value near13_98127) { 
return ((o_98148 < (-3.7)) ? add(far7_98128, Value((((o_98148 + 3.7) * (num(far7_98128) - y02_98124)) / 3.25))) : add(near13_98127, Value(((o_98148 * (num(near13_98127) - num(far7_98128))) / 3.7))));
}
// r 148588
Value f17310(Value a2_98180, Value b_98181, double y02_98182, double y12_98183, Value q2_98184, Value ink_98176, Value c2_98178, Value x_98173, Value m3_98175, Value y_98174) { 
(void)({ const Value t246192 = ({ const Value t246191[] = {q2_98184}; call(ink_98176, undefined, t246191, uint32_t(1)); }); set(c2_98178, NM(25), t246192, SITE(158981)); t246192; });
(void)({ const Value t246193 = c2_98178; ({ const Value t246194[] = {add(x_98173, Value((num(a2_98180) * num(m3_98175)))), Value((num(y_98174) - (y12_98183 * num(m3_98175)))), Value(((num(b_98181) - num(a2_98180)) * num(m3_98175))), Value(((y12_98183 - y02_98182) * num(m3_98175)))}; invoke(t246193, NM(44), SITE(158982), t246194, uint32_t(4)); }); });
return undefined;
}
// clamp25 149198
Value w17354(const Call& c) { (void)c;     Value x_98420 = c[0]; Value t246920 = c[1]; if (t246920.undef()) t246920 = Value(0.0); Value a2_98421 = t246920; Value t246921 = c[2]; if (t246921.undef()) t246921 = Value(1.0); Value b_98422 = t246921; 
return (less(x_98420, a2_98421, 0) ? a2_98421 : (less(x_98420, b_98422, 1) ? b_98422 : x_98420));
}
// put 149365
Value w17372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98487 = c[0]; Value v_98488 = c[1]; 
if (truthy(({ const bool t247114 = equal(k_98487, TX(14227)); !t247114 ? Value(t247114) : get(self, NM(119), SITE(159896)); }))) {
{
Value a2_98489 = ({ const Value t247116 = ({ Value t247115 = G.SHARE3_4524; element(t247115, get(get(self, NM(179), SITE(159897)), NM(586), SITE(159898))); }); !t247116.none() ? t247116 : Value(0.85); }); Value b_98490 = ({ const Value t247117 = element(G.SHARE3_4524, v_98488); !t247117.none() ? t247117 : Value(0.85); });
if (less(b_98490, a2_98489, 0)) {
(void)({ const Value t247119 = get(({ const Value t247118[] = {get(self, NM(119), SITE(159899))}; call(G.liveOf_1740, undefined, t247118, uint32_t(1)); }), NM(586), SITE(159900)); ({ const Value t247120[] = {Value((num(b_98490) / num(a2_98489)))}; invoke(t247119, NM(344), SITE(159901), t247120, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t247121 = (equal(k_98487, TX(1763)) && !equal(v_98488, get(get(self, NM(179), SITE(159902)), NM(78), SITE(159903)))); !t247121 ? Value(t247121) : get(self, NM(119), SITE(159904)); }))) {
(void)({ const Value t247122 = self; ({ const Value t247123[] = {Value(true)}; invoke(t247122, NM(31), SITE(159905), t247123, uint32_t(1)); }); });
}
(void)({ const Value t247124 = v_98488; put(get(self, NM(179), SITE(159906)), k_98487, t247124); t247124; });
if (truthy(({ const Value t247127 = get(self, NM(447), SITE(159907)); !truthy(t247127) ? t247127 : Value(!truthy(({ const Value t247125 = listed({TX(1763), TX(14220), TX(14222), TX(14223)}); ({ const Value t247126[] = {k_98487}; invoke(t247125, NM(277), SITE(159908), t247126, uint32_t(1)); }); }))); }))) {
(void)({ const Value t247128 = v_98488; put(get(get(self, NM(447), SITE(159909)), NM(179), SITE(159910)), k_98487, t247128); t247128; });
}
(void)({ const Value t247129 = get(get(self, NM(3526), SITE(159911)), NM(1519), SITE(159912)); ({ const Value t247130[] = {TX(14219), get(self, NM(179), SITE(159913))}; invoke(t247129, NM(179), SITE(159914), t247130, uint32_t(2)); }); });
if (isIn(k_98487, G.TOUR_4523)) {
(void)({ const Value t247131 = null; set(self, NM(533), t247131, SITE(159915)); t247131; });
}
if (equal(k_98487, TX(14220))) {
(void)({ const Value t247132 = null; set(self, NM(102), t247132, SITE(159916)); t247132; });
}
if (equal(k_98487, TX(14222))) {
{
(void)({ Value t247134; t247134 = ({ const Value t247135 = get(self, NM(2242), SITE(159917)); if (t247135.none()) goto L247133; ({ const Value t247136[] = {v_98488}; invoke(t247135, NM(448), SITE(159918), t247136, uint32_t(1)); }); }); L247133: t247134; });
(void)({ const Value t247137 = self; invoke(t247137, NM(1218), SITE(159919), nullptr, uint32_t(0)); });
if ((equal(v_98488, Value(G.LIVE2_1443)) && !truthy(get(get(self, NM(179), SITE(159920)), NM(102), SITE(159921))))) {
(void)({ const Value t247138 = null; set(self, NM(102), t247138, SITE(159922)); t247138; });
}
}
}
if (isIn(k_98487, G.OWN4_1446)) {
(void)({ Value t247140; t247140 = ({ const Value t247141 = get(self, NM(2242), SITE(159923)); if (t247141.none()) goto L247139; ({ const Value t247142[] = {get(self, NM(179), SITE(159924))}; invoke(t247141, NM(1735), SITE(159925), t247142, uint32_t(1)); }); }); L247139: t247140; });
}
if (equal(k_98487, TX(14223))) {
{
(void)({ const Value t247143 = ({ 0.0; undefined; }); set(self, NM(904), t247143, SITE(159926)); t247143; });
(void)({ const Value t247144 = null; set(self, NM(119), t247144, SITE(159927)); t247144; });
}
}
if (equal(k_98487, TX(1763))) {
{
if (!truthy(element(G.LANDS_3187, v_98488))) {
(void)({ const double t247145 = 0.0; set(get(self, NM(179), SITE(159928)), NM(78), Value(t247145), SITE(159929)); t247145; });
}
(void)({ const Value t247148 = ({ const Value t247147 = ({ Value t247146 = get(self, NM(1379), SITE(159930)); element(t247146, get(self, NM(49), SITE(159931))); }); truthy(t247147) ? t247147 : Value(object()); }); set(self, NM(638), t247148, SITE(159932)); t247148; });
(void)({ const Value t247150 = ({ const Value t247149 = get(get(self, NM(638), SITE(159933)), NM(77), SITE(159934)); !t247149.none() ? t247149 : Value(1200.0); }); set(self, NM(1755), t247150, SITE(159935)); t247150; });
(void)({ const Value t247152 = ({ const Value t247151 = get(get(self, NM(638), SITE(159936)), NM(2573), SITE(159937)); !t247151.none() ? t247151 : Value(0.0); }); set(self, NM(2573), t247152, SITE(159938)); t247152; });
(void)({ const Value t247153 = null; set(self, NM(119), t247153, SITE(159939)); t247153; });
(void)({ const Value t247154 = null; set(self, NM(102), t247154, SITE(159940)); t247154; });
(void)({ const Value t247155 = self; ({ const Value t247156[] = {Value(true)}; invoke(t247155, NM(31), SITE(159941), t247156, uint32_t(1)); }); });
}
}
return undefined;
}
// car 150001
Value w17437(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_98706 = c.fn->held_()[0]; const Value w_98704 = c.fn->held_()[1]; const double H6_98714 = num(c.fn->held_()[2]);  Value c2_98770 = c[0]; Value px3_98771 = c[1]; Value py2_98772 = c[2]; Value k_98773 = c[3]; Value pitch_98774 = c[4]; Value now4_98775 = c[5]; 
double half5_98776 = (({ Value t248425 = get(element(G.ART_1315, i_98706), NM(532), SITE(161669)); (num(t248425) - num(get(element(G.ART_1315, i_98706), NM(534), SITE(161670)))); }) / 2.0); Value sc_98777 = get(self, NM(1989), SITE(161671));
(void)({ const Value t248426 = c2_98770; invoke(t248426, NM(31), SITE(161672), nullptr, uint32_t(0)); });
(void)({ const Value t248427 = c2_98770; ({ const Value t248428[] = {px3_98771, py2_98772}; invoke(t248427, NM(180), SITE(161673), t248428, uint32_t(2)); }); });
(void)({ const Value t248429 = c2_98770; ({ const Value t248430[] = {Value((-num(pitch_98774)))}; invoke(t248429, NM(556), SITE(161674), t248430, uint32_t(1)); }); });
(void)({ const Value t248431 = c2_98770; ({ const Value t248432[] = {Value((-num(px3_98771))), Value((-num(py2_98772)))}; invoke(t248431, NM(180), SITE(161675), t248432, uint32_t(2)); }); });
Value o2_98778 = made(SHAPE(2233), {Value(function(w17438, "X", 1, {px3_98771, Value(half5_98776), k_98773, self}, 2)), py2_98772, k_98773, w_98704, Value(H6_98714)});
Value mo_98779 = get(self, NM(1339), SITE(161676)); Value A3_98780 = element(G.ART_1315, i_98706);
if (truthy(get(mo_98779, NM(101), SITE(161677)))) {
(void)({ const Value t248433 = mo_98779; ({ const Value t248434[] = {c2_98770, px3_98771, py2_98772, k_98773, lengthOf(A3_98780, SITE(161678)), ({ const Value t248435 = self; invoke(t248435, NM(259), SITE(161679), nullptr, uint32_t(0)); })}; invoke(t248433, NM(534), SITE(161680), t248434, uint32_t(6)); }); });
}
(void)({ Value t248437 = get(sc_98777, NM(2408), SITE(161682)); ({ const bool t248436 = !truthy(get(self, NM(3829), SITE(161681))); set(t248437, NM(1102), Value(t248436), SITE(161683)); t248436; }); });
(void)({ const Value t248438 = sc_98777; ({ const Value t248439[] = {c2_98770, o2_98778}; invoke(t248438, NM(542), SITE(161684), t248439, uint32_t(2)); }); });
(void)({ const Value t248440 = sc_98777; ({ const Value t248441[] = {c2_98770, o2_98778, made(SHAPE(2437), {({ const Value t248442 = self; invoke(t248442, NM(259), SITE(161685), nullptr, uint32_t(0)); }), Value(less(({ Value t248444; t248444 = ({ const Value t248445 = get(self, NM(258), SITE(161686)); if (t248445.none()) goto L248443; get(t248445, NM(535), SITE(161687)); }); L248443: t248444; }), Value(0.05), 1)), ({ const Value t248446 = get(now4_98775, NM(239), SITE(161688)); truthy(t248446) ? t248446 : get(G.C_30, NM(37), SITE(161689)); }), get(now4_98775, NM(284), SITE(161690)), get(now4_98775, NM(204), SITE(161691)), get(mo_98779, NM(1127), SITE(161692)), get(mo_98779, NM(458), SITE(161693))})}; invoke(t248440, NM(930), SITE(161694), t248441, uint32_t(3)); }); });
if (truthy(({ const Value t248447 = get(mo_98779, NM(101), SITE(161695)); !truthy(t248447) ? t248447 : get(self, NM(453), SITE(161696)); }))) {
(void)({ const Value t248448 = mo_98779; ({ const Value t248449[] = {c2_98770, px3_98771, py2_98772, k_98773, lengthOf(A3_98780, SITE(161697)), get(A3_98780, NM(40), SITE(161698)), get(self, NM(1755), SITE(161699))}; invoke(t248448, NM(3832), SITE(161700), t248449, uint32_t(7)); }); });
}
(void)({ const Value t248450 = sc_98777; ({ const Value t248451[] = {c2_98770, o2_98778}; invoke(t248450, NM(359), SITE(161701), t248451, uint32_t(2)); }); });
(void)({ const Value t248452 = c2_98770; invoke(t248452, NM(38), SITE(161702), nullptr, uint32_t(0)); });
return undefined;
}
// function 150020
Value w17441(const Call& c) { (void)c;     Value q3_98786 = c[0]; 
return ({ const Value t248456 = ({ const Value t248454 = global(NM(154), SITE(161706)); ({ const Value t248455[] = {q3_98786}; invoke(t248454, NM(1467), SITE(161707), t248455, uint32_t(1)); }); }); !truthy(t248456) ? t248456 : Value((num(element(q3_98786, 0.0)) >= 0.0)); });
}
// log 152347
Value w17796(const Call& c) { (void)c;      
return TX(15315);
}
// faultCost 152822
Value w17871(const Call& c) { Globals& G = *now_; (void)c;     Value x_99461 = c[0]; Value b_99462 = c[1]; 
return Value(({ double t249655 = ({ Value t249651 = get(({ Value t249648 = G.FAULTS_4637; element(t249648, get(x_99461, NM(181), SITE(162836))); }), NM(525), SITE(162837)); (num(t249651) * num(({ const Value t249650 = element(b_99462, get(({ Value t249649 = G.FAULTS_4637; element(t249649, get(x_99461, NM(181), SITE(162838))); }), NM(1786), SITE(162839))); truthy(t249650) ? t249650 : Value(0.0); }))); }); (t249655 * num((truthy(({ const Value t249653 = G.ONCE3_4640; ({ const Value t249654[] = {get(x_99461, NM(181), SITE(162840))}; invoke(t249653, NM(277), SITE(162841), t249654, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t249652[] = {x_99461}; call(G.grown2_4639, undefined, t249652, uint32_t(1)); })))); }));
}
// function 153054
Value w17929(const Call& c) { (void)c;     Value q2_99580 = c[0]; 
return Value(!truthy(get(q2_99580, NM(115), SITE(162994))));
}
// function 153611
Value w18058(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99747 = c.fn->held_()[0];  Value c2_99748 = c[0]; 
return ({ const Value t250181[] = {s2_99747, c2_99748}; call(G.fit_4783, undefined, t250181, uint32_t(2)); });
}
// roadSky 154587
Value w18217(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100097 = c[0]; Value id_100098 = c[1]; 
double n3_100099 = ({ double t251487 = G.EVENINGS_4599; (t251487 - num(get(s2_100097, NM(1958), SITE(164236)))); }); Value day17_100100 = ({ const Value t251488[] = {get(s2_100097, NM(1901), SITE(164237)), Value(Jmax(0.0, n3_100099))}; call(G.yearDay_4567, undefined, t251488, uint32_t(2)); });
return made(SHAPE(2482), {TX(15663), ({ const Value t251489[] = {Value((16.8 + (3.2 * num(f18218(1.0, s2_100097, day17_100100, id_100098)))))}; call(G.r2_4601, undefined, t251489, uint32_t(1)); }), day17_100100, ({ const Value t251490[] = {s2_100097}; call(G.landSeed_4811, undefined, t251490, uint32_t(1)); }), Value(std::floor((num(f18218(2.0, s2_100097, day17_100100, id_100098)) * 1000000.0)))});
}
// f3 155218
Value f18246(Value v_100165, Value s2_100161, Value e_100162) { Globals& G = *now_; 
return ({ const Value t251615[] = {Value(Jround(({ double t251620 = ({ Value t251619 = ({ const Value t251616[] = {s2_100161, ({ const Value t251617 = v_100165; truthy(t251617) ? t251617 : Value(0.0); })}; call(G.pays_4851, undefined, t251616, uint32_t(2)); }); (num(t251619) * num(({ const Value t251618 = get(e_100162, NM(60), SITE(164340)); truthy(t251618) ? t251618 : Value(1.0); }))); }); (t251620 * (truthy(get(e_100162, NM(1919), SITE(164341))) ? G.CLUTCHPAY_4657 : 1.0)); })))}; call(G.money_4604, undefined, t251615, uint32_t(1)); });
}
// function 155690
Value w18286(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100234 = c.fn->held_()[0];  Value o_100245 = c[0]; Value k_100246 = c[1]; 
return ({ const Value t251877[] = {({ const Value t251878[] = {get(o_100245, NM(1506), SITE(164633))}; call(G.cap3_4678, undefined, t251878, uint32_t(1)); }), listed({TX(15738), k_100246}), made(SHAPE(2492), {get(o_100245, NM(635), SITE(164634)), glue({get(o_100245, NM(37), SITE(164635)), TX(15538), get(o_100245, NM(871), SITE(164636)), TX(15739), ({ const Value t251879[] = {Value(({ Value t251880 = get(o_100245, NM(863), SITE(164637)); (num(t251880) - num(get(o_100245, NM(635), SITE(164638)))); }))}; call(G.money_4604, undefined, t251879, uint32_t(1)); }), TX(15740)}), (less(lengthOf(get(s2_100234, NM(1928), SITE(164639)), SITE(164640)), Value(2.0), 3) ? TX(15533) : TX(2))})}; call(G.ch_4861, undefined, t251877, uint32_t(3)); });
}
// function 156091
Value w18463(const Call& c) { (void)c;   const Value k_100608 = c.fn->held_()[0];  Value x2_100610 = c[0]; 
return ({ const bool t253456 = !truthy(get(x2_100610, NM(2340), SITE(166295))); !t253456 ? Value(t253456) : ({ const Value t253454 = get(x2_100610, NM(4), SITE(166296)); ({ const Value t253455[] = {k_100608}; invoke(t253454, NM(277), SITE(166297), t253455, uint32_t(1)); }); }); });
}
// set 156933
Value w18554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100788 = c[0]; Value coat3_100789 = c[1]; Value t253877 = c[2]; if (t253877.undef()) t253877 = Value(object()); Value info_100790 = t253877; 
(void)({ const Value t253878 = i_100788; set(self, NM(110), t253878, SITE(166859)); t253878; });
(void)({ const Value t253879 = coat3_100789; set(self, NM(1021), t253879, SITE(166860)); t253879; });
(void)({ const Value t253880 = get(self, NM(1146), SITE(166861)); ({ const Value t253881[] = {i_100788, ({ Obj* t253882 = object(2); copyInto(t253882, info_100790); t253882->put(NM(1433), null); Value{t253882}; })}; invoke(t253880, NM(2315), SITE(166862), t253881, uint32_t(2)); }); });
(void)({ const double t253883 = 0.0; set(get(self, NM(1146), SITE(166863)), NM(422), Value(t253883), SITE(166864)); t253883; });
(void)({ const Value t253884 = f5298(i_100788, get(self, NM(1146), SITE(166865))); set(self, NM(236), t253884, SITE(166866)); t253884; });
return self;
}
// state 157520
Value w18650(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_4997;
}
// wood3 157544
Value w18663(const Call& c) { (void)c;     Value p_101035 = c[0]; Value y_101036 = c[1]; 
return ({ const Value t254471 = p_101035; ({ const Value t254472[] = {Value((-0.1)), y_101036, Value(0.14), Value(0.035), TX(4052)}; invoke(t254471, NM(126), SITE(167423), t254472, uint32_t(5)); }); });
}
// at 158475
Value w18759(const Call& c) { (void)c;   const Value a2_101328 = c.fn->held_()[0]; const Value more7_101329 = c.fn->held_()[1];  Value t_101333 = c[0]; 
Value q2_101334 = ({ const Value t255241 = a2_101328; ({ const Value t255242[] = {t_101333}; invoke(t255241, NM(53), SITE(167956), t255242, uint32_t(1)); }); });
for (Walk t255243(({ const Value t255244 = get(q2_101334, NM(2190), SITE(167957)); truthy(t255244) ? t255244 : Value(array()); })); t255243.next();) { Value m3_101335 = t255243.now();
{
if (equal(get(m3_101335, NM(909), SITE(167958)), TX(2886))) {
(void)({ const Value t255245 = TX(2885); set(m3_101335, NM(909), t255245, SITE(167959)); t255245; });
}
if (equal(get(m3_101335, NM(909), SITE(167960)), TX(944))) {
(void)({ const Value t255246 = TX(3315); set(m3_101335, NM(909), t255246, SITE(167961)); t255246; });
}
}
}
return ({ Obj* t255247 = object(2); copyInto(t255247, q2_101334); copyInto(t255247, more7_101329); Value{t255247}; });
}
// at 158657
Value w18802(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101428 = c.fn->held_()[0]; const Value P14_101427 = c.fn->held_()[1];  Value t_101430 = c[0]; 
return made(SHAPE(2589), {({ const Value t255490[] = {({ const Value t255491 = w_101428; ({ const Value t255492[] = {t_101430}; invoke(t255491, NM(53), SITE(168124), t255492, uint32_t(1)); }); }), t_101430}; call(G.rings2_5008, undefined, t255490, uint32_t(2)); }), (less(t_101430, Value(5.8), 0) ? listed({Value(function(w18803, "", 1, {P14_101427, t_101430}, 2))}) : Value(array()))});
}
// function 159134
Value w18877(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101486 = c.fn->held_()[0]; const Value P14_101488 = c.fn->held_()[1]; const double L3_101491 = num(c.fn->held_()[2]); const double u_101487 = num(c.fn->held_()[3]);  Value p_101494 = c[0]; 
return ({ const Value t255677 = p_101494; ({ const Value t255678[] = {({ Value t255679 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t255679, Jmod(std::floor((num(get(c2_101486, NM(122), SITE(168270))) / 27.0)), 5.0)); }), ({ const Value t255680[] = {Value((num(get(P14_101488, NM(12), SITE(168271))) - 2.6)), add(add(get(P14_101488, NM(12), SITE(168272)), Value(L3_101491)), Value(1.0)), Value(u_101487)}; call(G.mix23_5016, undefined, t255680, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1567), {Value(0.0), Value(1.0), Value((u_101487 * 60.0))})}; invoke(t255677, NM(930), SITE(168273), t255678, uint32_t(5)); }); });
}
// at 162379
Value w19245(const Call& c) { (void)c;   const Value w_102460 = c.fn->held_()[0]; const Value c2_102459 = c.fn->held_()[1];  Value t_102461 = c[0]; 
Value m3_102462 = ({ const Value t258159 = w_102460; ({ const Value t258160[] = {t_102461}; invoke(t258159, NM(53), SITE(169944), t258160, uint32_t(1)); }); });
if (less(t_102461, Value(7.0), 0)) {
(void)({ Value t258162 = get(m3_102462, NM(633), SITE(169945)); ({ const double t258161 = (0.55 + (0.2 * std::sin((num(t_102461) * 1.6)))); set(t258162, NM(604), Value(t258161), SITE(169946)); t258161; }); });
}
return made(SHAPE(2631), {m3_102462, made(SHAPE(2632), {Value(less(t_102461, Value(6.6), 1))}), (less(t_102461, Value(6.6), 0) ? listed({add(get(get(c2_102459, NM(633), SITE(169947)), NM(447), SITE(169948)), Value(0.2)), Value(1.75)}) : null)});
}
// function 163124
Value w19389(const Call& c) { (void)c;   const Value I2_102812 = c.fn->held_()[0];  Value a2_102832 = c[0]; Value b_102833 = c[1]; 
return Value(({ Value t259173 = get(element(I2_102812, a2_102832), NM(3628), SITE(170812)); (num(t259173) - num(get(element(I2_102812, b_102833), NM(3628), SITE(170813)))); }));
}
// due2 163681
Value w19468(const Call& c) { (void)c;      
return Value(0.0);
}
// go 164786
Value w19658(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t261500 = null; set(self, NM(336), t261500, SITE(173059)); t261500; });
(void)({ const double t261501 = 1.0; set(self, NM(860), Value(t261501), SITE(173060)); t261501; });
(void)({ Value t261503; t261503 = ({ const Value t261504 = get(self, NM(3622), SITE(173061)); const Value t261505 = get(t261504, NM(860), SITE(173062)); if (t261505.none()) goto L261502; call(t261505, t261504, nullptr, uint32_t(0)); }); L261502: t261503; });
return undefined;
}
// cam 165353
Value w19742(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103926 = c[0]; 
Value l_103927 = ({ const Value t262312 = G.lot3_5325; ({ const Value t262313[] = {c2_103926}; invoke(t262312, NM(801), SITE(173516), t262313, uint32_t(1)); }); }); Value e_103928 = ({ const Value t262314 = G.lot3_5325; ({ const Value t262315[] = {l_103927}; invoke(t262314, NM(75), SITE(173517), t262315, uint32_t(1)); }); }); double f3_103929 = Jmin(1.0, ({ Value t262316 = get(c2_103926, NM(167), SITE(173518)); (num(t262316) / num(add(e_103928, Value(2.4)))); }));
if (truthy(get(c2_103926, NM(450), SITE(173519)))) {
return made(SHAPE(197), {Value((num(e_103928) / 2.0)), Value(f3_103929)});
}
Value at14_103930 = ({ const Value t262317 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t262318[] = {Value(function(w19743, "", 2, {l_103927, c2_103926}, 2)), Value(0.0)}; invoke(t262317, NM(498), SITE(173520), t262318, uint32_t(2)); }); }); Value u_103931 = ({ const Value t262319[] = {get(c2_103926, NM(122), SITE(173521)), Value((G.SIGN3_5323 + 0.1)), Value((G.SIGN3_5323 + 1.9))}; call(G.st_5288, undefined, t262319, uint32_t(3)); }); double z_103932 = Jmax(0.6, f3_103929);
return made(SHAPE(197), {({ const Value t262320[] = {at14_103930, ({ const Value t262321[] = {Value((num(get(element(l_103927, 3.0), NM(235), SITE(173522))) - 0.6)), Value(0.0), e_103928}; call(G.clamp46_5285, undefined, t262321, uint32_t(3)); }), u_103931}; call(G.mix34_5286, undefined, t262320, uint32_t(3)); }), ({ const Value t262322[] = {Value(1.0), Value(z_103932), u_103931}; call(G.mix34_5286, undefined, t262322, uint32_t(3)); })});
}
// show 165821
Value w19807(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104141 = c[0]; 
Value s2_104142 = get(self, NM(1125), SITE(173994));
if (equal(get(s2_104142, NM(929), SITE(173995)), p_104141)) {
return undefined;
}
(void)({ const Value t263015 = (less(get(s2_104142, NM(588), SITE(173998)), Value(0.5), 1) ? get(s2_104142, NM(929), SITE(173996)) : get(s2_104142, NM(385), SITE(173997))); set(s2_104142, NM(385), t263015, SITE(173999)); t263015; });
(void)({ const Value t263016 = get(self, NM(4001), SITE(174000)); set(s2_104142, NM(4002), t263016, SITE(174001)); t263016; });
(void)({ const Value t263017 = p_104141; set(s2_104142, NM(929), t263017, SITE(174002)); t263017; });
(void)({ const double t263018 = (truthy(get(self, NM(523), SITE(174003))) ? 1.0 : 0.0); set(s2_104142, NM(588), Value(t263018), SITE(174004)); t263018; });
(void)({ const Value t263019 = null; set(self, NM(4001), t263019, SITE(174005)); t263019; });
return undefined;
}
// shadow 166450
Value w19861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104489 = c[0]; Value a2_104490 = c[1]; Value b_104491 = c[2]; Value w_104492 = c[3]; Value d_104493 = c[4]; Value t263999 = c[5]; if (t263999.undef()) t263999 = Value(0.5); Value al_104494 = t263999; 
const Value t264002 = listOf(({ const Value t264000 = self; ({ const Value t264001[] = {n3_104489, a2_104490, b_104491, Value(0.0)}; invoke(t264000, NM(826), SITE(174949), t264001, uint32_t(4)); }); })); Value X_104495 = element(t264002, 0.0); Value Y_104496 = element(t264002, 1.0); Value k_104497 = get(get(self, NM(171), SITE(174950)), NM(135), SITE(174951));
(void)({ Value t264005 = get(self, NM(7), SITE(174952)); Value t264006 = add(X_104495, Value((({ Value t264003 = element(get(get(self, NM(171), SITE(174953)), NM(1058), SITE(174954)), n3_104489); (num(t264003) - (num(get(self, NM(4), SITE(174955))) / 2.0)); }) * 0.012))); Value t264007 = add(Y_104496, Value(3.0)); double t264008 = (num(w_104492) * num(k_104497)); double t264009 = ({ double t264004 = (num(d_104493) * num(k_104497)); (t264004 * G.F5_5345); }); f1760(t264005, t264006, t264007, Value(t264008), Value(t264009), listed({Value(18.0), Value(9.0), Value(4.0)}), al_104494); });
return undefined;
}
// land 166499
Value f19873(double i_104536) { Globals& G = *now_; 
double s2_104537 = double(i32((i_104536 / 10.0)) | i32(0.0)); double q2_104538 = Jmod(i_104536, 10.0);
return ({ const Value t264121[] = {f19872(s2_104537), Value((num(element(G.LOTTIME_5336, s2_104537)) - 0.02)), Value(((q2_104538 + 1.0) / 10.0))}; call(G.mix35_5342, undefined, t264121, uint32_t(3)); });
}
// function 166946
Value w19944(const Call& c) { (void)c;   const Value q2_104747 = c.fn->held_()[0];  Value o2_104754 = c[0]; 
return ({ const Value t264647 = o2_104754; ({ const Value t264648[] = {get(q2_104747, NM(110), SITE(175394)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(678), {get(q2_104747, NM(1021), SITE(175395))})}; invoke(t264647, NM(930), SITE(175396), t264648, uint32_t(5)); }); });
}
// function 167884
Value w20072(const Call& c) { (void)c;     Value p3_105312 = c[0]; 
return f1767(p3_105312, Value(0.0), Value(object()));
}
// back 168471
Value w20173(const Call& c) { Globals& G = *now_; (void)c;     Value p_105559 = c[0]; Value w_105560 = c[1]; Value h4_105561 = c[2]; 
(void)({ const Value t266674[] = {p_105559, Value((-0.1)), add(w_105560, Value(0.2)), h4_105561, TX(17442), TX(17443), Value(0.11), Value(0.34)}; call(G.block6_5435, undefined, t266674, uint32_t(8)); });
(void)({ const Value t266675 = p_105559; ({ const Value t266676[] = {Value((-0.1)), Value(0.0), add(w_105560, Value(0.2)), Value(0.42), TX(16620), Value(0.0)}; invoke(t266675, NM(126), SITE(176388), t266676, uint32_t(6)); }); });
for (Walk t266677(listed({Value(2.3), Value(4.6), Value(6.9)})); t266677.next();) { Value a2_105562 = t266677.now();
{
(void)({ const Value t266678 = p_105559; ({ const Value t266679[] = {Value((num(a2_105562) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(4117)}; invoke(t266678, NM(126), SITE(176389), t266679, uint32_t(5)); }); });
{ double i_105563 = 0.0;
for (; (i_105563 < 3.0); (i_105563 = (i_105563 + 1.0))) {
(void)({ const Value t266681 = p_105559; ({ const Value t266682[] = {add(a2_105562, Value((i_105563 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t266683 = p_105559; ({ const Value t266684[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(17444)}), listed({Value(1.0), TX(1724)})}; invoke(t266683, NM(236), SITE(176390), t266684, uint32_t(6)); }); }), G.INK20_5413}; invoke(t266681, NM(126), SITE(176391), t266682, uint32_t(6)); }); });
} }
{ Box* i_105564 = box(Value(0.0));
for (bool t266685 = false;; t266685 = true) { if (t266685) { i_105564 = box(i_105564->v); (i_105564->v = Value((num(i_105564->v) + 1.0)));
 } if (!less(i_105564->v, Value(4.0), 0)) break;
(void)({ const Value t266686 = p_105559; ({ const Value t266687[] = {({ Value t266688 = add(a2_105562, Value(0.14)); add(t266688, Value((num(i_105564->v) * 0.42))); }), Value(1.36), Value(function(w20174, "", 1, {Value(reinterpret_cast<uint64_t>(i_105564), 0), a2_105562}, 2))}; invoke(t266686, NM(431), SITE(176392), t266687, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t266689 = p_105559; ({ const Value t266690[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(17445), G.INK20_5413}; invoke(t266689, NM(126), SITE(176393), t266690, uint32_t(6)); }); });
(void)({ const Value t266691 = p_105559; ({ const Value t266692[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(17446), G.INK20_5413}; invoke(t266691, NM(126), SITE(176394), t266692, uint32_t(6)); }); });
(void)({ const Value t266693 = p_105559; ({ const Value t266694[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(17446), G.INK20_5413}; invoke(t266693, NM(126), SITE(176395), t266694, uint32_t(6)); }); });
(void)({ const Value t266695 = p_105559; ({ const Value t266696[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK20_5413, Value(0.02)}; invoke(t266695, NM(183), SITE(176396), t266696, uint32_t(3)); }); });
(void)({ const Value t266697[] = {p_105559, w_105560, TX(17447), Value(0.3)}; call(G.tarmac2_5434, undefined, t266697, uint32_t(4)); });
(void)({ const Value t266698 = p_105559; ({ const Value t266699[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(17448), Value(0.04)}; invoke(t266698, NM(175), SITE(176397), t266699, uint32_t(7)); }); });
return undefined;
}
// function 168657
Value w20202(const Call& c) { (void)c;   const Value draw4_105628 = c.fn->held_()[0];  Value p3_105651 = c[0]; 
return ({ const Value t266962[] = {p3_105651}; call(draw4_105628, undefined, t266962, uint32_t(1)); });
}
// photo 168706
Value w20211(const Call& c) { (void)c;     Value q2_105663 = c[0]; 
return made(SHAPE(2763), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(17490)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(17490)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(17490)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(17490)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(17490)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(17490)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(17490)})}), listed({listed({Value(1.1), TX(693), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(693), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4520), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4403), Value((-11.0)), Value(0.1)})}), Value(function(w20212, "back", 1, {}, 2)), Value(function(w20214, "live", 2, {}, 2))});
}
// curve5 168883
Value w20244(const Call& c) { (void)c;     Value p_105755 = c[0]; Value a2_105756 = c[1]; Value b_105757 = c[2]; Value c2_105758 = c[3]; Value d_105759 = c[4]; Value u_105760 = c[5]; Value v_105761 = c[6]; Value col_105762 = c[7]; Value w_105763 = c[8]; 
Value x_105764 = get(p_105755, NM(7), SITE(176686));
(void)({ const Value t267220 = x_105764; invoke(t267220, NM(159), SITE(176687), nullptr, uint32_t(0)); });
(void)({ const Value t267221 = x_105764; ({ const Value t267222[] = {a2_105756, b_105757}; invoke(t267221, NM(166), SITE(176688), t267222, uint32_t(2)); }); });
(void)({ const Value t267223 = x_105764; ({ const Value t267224[] = {c2_105758, d_105759, u_105760, v_105761}; invoke(t267223, NM(212), SITE(176689), t267224, uint32_t(4)); }); });
(void)({ const Value t267225 = col_105762; set(x_105764, NM(158), t267225, SITE(176690)); t267225; });
(void)({ const Value t267228 = ({ const Value t267226 = p_105755; ({ const Value t267227[] = {w_105763}; invoke(t267226, NM(4), SITE(176691), t267227, uint32_t(1)); }); }); set(x_105764, NM(162), t267228, SITE(176692)); t267228; });
(void)({ const Value t267229 = x_105764; invoke(t267229, NM(163), SITE(176693), nullptr, uint32_t(0)); });
return undefined;
}
// ridge7 169161
Value f20253(double n3_105807, double hi_105808, Value c3_105809, double k_105810, Value y_105803, Value w_105802, Value p_105801) { Globals& G = *now_; 
Value l_105811 = listed({listed({Value((-0.2)), Value((num(y_105803) - 0.3))})});
{ double i_105812 = 0.0;
for (; (i_105812 <= n3_105807); (i_105812 = (i_105812 + 1.0))) {
(void)({ const Value t267289 = l_105811; ({ const Value t267290[] = {listed({Value((({ double t267291 = (i_105812 / n3_105807); (t267291 * num(add(w_105802, Value(0.4)))); }) - 0.2)), add(y_105803, Value((hi_105808 * (0.35 + (0.65 * num(({ const Value t267292[] = {Value(k_105810), Value(i_105812)}; call(G.hash_226, undefined, t267292, uint32_t(2)); })))))))})}; invoke(t267289, NM(2), SITE(176718), t267290, uint32_t(1)); }); });
} }
(void)({ const Value t267293 = l_105811; ({ const Value t267294[] = {listed({add(w_105802, Value(0.2)), Value((num(y_105803) - 0.3))})}; invoke(t267293, NM(2), SITE(176719), t267294, uint32_t(1)); }); });
(void)({ const Value t267295 = p_105801; ({ const Value t267296[] = {l_105811, c3_105809, Value(0.0)}; invoke(t267295, NM(221), SITE(176720), t267296, uint32_t(3)); }); });
return undefined;
}
// table9 169287
Value w20278(const Call& c) { (void)c;     Value p_105933 = c[0]; Value a2_105934 = c[1]; Value w_105935 = c[2]; Value t267500 = c[3]; if (t267500.undef()) t267500 = Value(0.74); Value y_105936 = t267500; Value t267501 = c[4]; if (t267501.undef()) t267501 = TX(17303); Value c2_105937 = t267501; 
(void)({ const Value t267502 = p_105933; ({ const Value t267503[] = {a2_105934, Value((num(y_105936) - 0.05)), w_105935, Value(0.05), ({ const Value t267504 = p_105933; ({ const Value t267505[] = {Value(0.0), Value((num(y_105936) - 0.05)), Value(0.0), y_105936, listed({Value(0.0), TX(17168)}), listed({Value(1.0), TX(17166)})}; invoke(t267504, NM(236), SITE(176804), t267505, uint32_t(6)); }); })}; invoke(t267502, NM(126), SITE(176805), t267503, uint32_t(5)); }); });
for (Walk t267506(listed({Value(0.06), Value((num(w_105935) - 0.13))})); t267506.next();) { Value x_105938 = t267506.now();
(void)({ const Value t267507 = p_105933; ({ const Value t267508[] = {add(a2_105934, x_105938), Value(0.0), Value(0.07), Value((num(y_105936) - 0.05)), c2_105937}; invoke(t267507, NM(126), SITE(176806), t267508, uint32_t(5)); }); });
}
return undefined;
}
// function 169597
Value w20332(const Call& c) { (void)c;     Value p_106085 = c[0]; Value w_106086 = c[1]; Value h4_106087 = c[2]; Value q2_106088 = c[3]; 
(void)({ const Value t267940 = p_106085; ({ const Value t267941[] = {Value((-0.1)), Value((-0.2)), add(w_106086, Value(0.2)), add(h4_106087, Value(0.3)), ({ const Value t267942 = p_106085; ({ const Value t267943[] = {Value(0.0), Value(0.0), w_106086, h4_106087, listed({Value(0.0), TX(17652)}), listed({Value(0.5), TX(17589)}), listed({Value(1.0), TX(17653)})}; invoke(t267942, NM(236), SITE(177039), t267943, uint32_t(7)); }); }), Value(0.0)}; invoke(t267940, NM(126), SITE(177040), t267941, uint32_t(6)); }); });
(void)({ const Value t267944 = p_106085; ({ const Value t267945[] = {Value((-0.1)), Value((num(h4_106087) * 0.86)), add(w_106086, Value(0.2)), Value(0.006), TX(3768), Value(0.0)}; invoke(t267944, NM(126), SITE(177041), t267945, uint32_t(6)); }); });
Value post2_106089 = ({ const Value t267946 = q2_106088; ({ const Value t267947[] = {TX(639), TX(1333)}; invoke(t267946, NM(4016), SITE(177042), t267947, uint32_t(2)); }); }); Value f3_106090 = ({ const Value t267951 = ({ Value t267949; t267949 = ({ const Value t267950 = get(q2_106088, NM(302), SITE(177043)); if (t267950.none()) goto L267948; get(t267950, NM(181), SITE(177044)); }); L267948: t267949; }); truthy(t267951) ? t267951 : Value(object()); }); Value d_106091 = ({ const Value t267955 = ({ Value t267953; t267953 = ({ const Value t267954 = get(q2_106088, NM(302), SITE(177045)); if (t267954.none()) goto L267952; get(t267954, NM(217), SITE(177046)); }); L267952: t267953; }); truthy(t267955) ? t267955 : Value(object()); });
(void)({ const Value t267956 = p_106085; ({ const Value t267957[] = {Value(0.1), Value(0.03), Value(function(w20333, "", 1, {post2_106089, q2_106088, d_106091}, 2)), Value((-0.03))}; invoke(t267956, NM(431), SITE(177047), t267957, uint32_t(4)); }); });
if (truthy(post2_106089)) {
{
(void)({ const Value t267958 = p_106085; ({ const Value t267959[] = {Value(0.42), Value(0.2), Value(function(w20334, "", 1, {}, 2)), Value(0.03)}; invoke(t267958, NM(431), SITE(177048), t267959, uint32_t(4)); }); });
(void)({ const Value t267960 = p_106085; ({ const Value t267961[] = {Value(0.4), Value(0.03), Value(function(w20335, "", 1, {}, 2)), Value((-0.02))}; invoke(t267960, NM(431), SITE(177049), t267961, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t267962 = p_106085; ({ const Value t267963[] = {Value(0.44), Value(0.06), Value(function(w20336, "", 1, {q2_106088}, 2)), Value(0.04)}; invoke(t267962, NM(431), SITE(177050), t267963, uint32_t(4)); }); });
(void)({ const Value t267964 = p_106085; ({ const Value t267965[] = {Value(0.5), Value(0.33), Value(function(w20338, "", 1, {}, 2)), Value((-0.05))}; invoke(t267964, NM(431), SITE(177051), t267965, uint32_t(4)); }); });
}
}
return undefined;
}
// function 169930
Value w20389(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106212 = c[0]; 
(void)({ const Value t268442 = p2_106212; ({ const Value t268443[] = {Value((-0.1)), Value(0.8), Value(0.5), Value(0.06)}; invoke(t268442, NM(315), SITE(177244), t268443, uint32_t(4)); }); });
(void)({ const Value t268444 = p2_106212; ({ const Value t268445[] = {Value((-0.72)), Value(0.12), Value(1.25), Value(0.34), TX(17757), G.INK21_5468, Value(0.05)}; invoke(t268444, NM(126), SITE(177245), t268445, uint32_t(7)); }); });
(void)({ const Value t268446 = p2_106212; ({ const Value t268447[] = {Value((-0.1)), Value(0.46), Value(0.5), Value(0.3), TX(17757), G.INK21_5468, Value(0.04)}; invoke(t268446, NM(126), SITE(177246), t268447, uint32_t(7)); }); });
(void)({ const Value t268448 = p2_106212; ({ const Value t268449[] = {listed({listed({Value((-0.42)), Value(0.46)}), listed({Value((-0.5)), Value(0.98)})}), TX(5572), Value(0.04)}; invoke(t268448, NM(255), SITE(177247), t268449, uint32_t(3)); }); });
for (Walk t268450(listed({Value((-0.52)), Value(0.32)})); t268450.next();) { Value x_106213 = t268450.now();
(void)({ const Value t268451 = p2_106212; ({ const Value t268452[] = {x_106213, Value(0.13), Value(0.13), TX(5180)}; invoke(t268451, NM(112), SITE(177248), t268452, uint32_t(4)); }); });
}
(void)({ const Value t268453 = p2_106212; ({ const Value t268454[] = {Value((-0.62)), Value(0.04), Value(0.22), Value(0.05), TX(17489)}; invoke(t268453, NM(216), SITE(177249), t268454, uint32_t(5)); }); });
return undefined;
}
// function 170068
Value w20416(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106276 = c[0]; 
return ({ const Value t268623[] = {p2_106276}; call(G.pegboard_1531, undefined, t268623, uint32_t(1)); });
}
// back 170277
Value w20449(const Call& c) { Globals& G = *now_; (void)c;     Value p_106356 = c[0]; Value w_106357 = c[1]; Value h4_106358 = c[2]; 
(void)({ const Value t268886[] = {p_106356, w_106357, h4_106358, TX(17824), TX(17825)}; call(G.night10_5432, undefined, t268886, uint32_t(5)); });
(void)({ const Value t268887[] = {p_106356, w_106357, h4_106358, Value(2.0), Value(30.0)}; call(G.stars_5480, undefined, t268887, uint32_t(5)); });
(void)({ const Value t268888 = p_106356; ({ const Value t268889[] = {Value((-0.1)), Value(0.3), add(w_106357, Value(0.2)), Value(0.5), TX(17826), Value(0.0)}; invoke(t268888, NM(126), SITE(177430), t268889, uint32_t(6)); }); });
{ double i_106359 = 0.0;
for (; (i_106359 < 26.0); (i_106359 = (i_106359 + 1.0))) {
(void)({ const Value t268891 = p_106356; ({ const Value t268892[] = {Value((num(({ const Value t268893[] = {Value(i_106359), Value(1.0)}; call(G.hash_226, undefined, t268893, uint32_t(2)); })) * num(w_106357))), Value((0.34 + (0.4 * num(({ const Value t268894[] = {Value(i_106359), Value(2.0)}; call(G.hash_226, undefined, t268894, uint32_t(2)); }))))), Value(0.3), Value(0.012), TX(17827), Value(0.0)}; invoke(t268891, NM(126), SITE(177431), t268892, uint32_t(6)); }); });
} }
(void)({ const Value t268895 = p_106356; ({ const Value t268896[] = {listed({listed({Value(4.9), Value(0.7)}), listed({Value(8.2), Value(0.7)}), listed({Value(8.2), Value(1.5)}), listed({Value(5.4), Value(1.5)}), listed({Value(5.1), Value(1.1)})}), TX(17631)}; invoke(t268895, NM(221), SITE(177432), t268896, uint32_t(2)); }); });
{ double i_106360 = 0.0;
for (; (i_106360 < 9.0); (i_106360 = (i_106360 + 1.0))) {
(void)({ const Value t268898 = p_106356; ({ const Value t268899[] = {Value((5.7 + (Jmod(i_106360, 5.0) * 0.5))), Value((1.5 + (double(i32((i_106360 / 5.0)) | i32(0.0)) * 0.32))), Value(0.48), Value(0.3), ({ Value t268900 = listed({TX(17278), TX(4162), TX(17598), TX(17828)}); element(t268900, Jmod(i_106360, 4.0)); })}; invoke(t268898, NM(126), SITE(177433), t268899, uint32_t(5)); }); });
} }
(void)({ const Value t268901 = p_106356; ({ const Value t268902[] = {listed({listed({Value(2.6), Value(0.3)}), listed({Value(3.0), Value(3.4)})}), TX(4072), Value(0.12)}; invoke(t268901, NM(255), SITE(177434), t268902, uint32_t(3)); }); });
(void)({ const Value t268903 = p_106356; ({ const Value t268904[] = {listed({listed({Value(3.6), Value(0.3)}), listed({Value(3.2), Value(3.4)})}), TX(4072), Value(0.12)}; invoke(t268903, NM(255), SITE(177435), t268904, uint32_t(3)); }); });
(void)({ const Value t268905 = p_106356; ({ const Value t268906[] = {listed({listed({Value(1.2), Value(3.4)}), listed({Value(6.4), Value(3.4)})}), TX(4072), Value(0.14)}; invoke(t268905, NM(255), SITE(177436), t268906, uint32_t(3)); }); });
(void)({ const Value t268907 = p_106356; ({ const Value t268908[] = {listed({listed({Value(3.1), Value(3.4)}), listed({Value(3.1), Value(4.2)}), listed({Value(6.2), Value(3.45)})}), TX(17829), Value(0.05)}; invoke(t268907, NM(255), SITE(177437), t268908, uint32_t(3)); }); });
(void)({ const Value t268909 = p_106356; ({ const Value t268910[] = {Value(3.5), Value(3.0), Value(0.5), Value(0.4), TX(17489), G.INK21_5468, Value(0.02)}; invoke(t268909, NM(126), SITE(177438), t268910, uint32_t(7)); }); });
(void)({ const Value t268911[] = {p_106356, w_106357, TX(17830), Value(0.36)}; call(G.tarmac2_5434, undefined, t268911, uint32_t(4)); });
(void)({ const Value t268912 = p_106356; ({ const Value t268913[] = {Value((-0.1)), Value(0.36), add(w_106357, Value(0.2)), Value(0.1), TX(4236)}; invoke(t268912, NM(126), SITE(177439), t268913, uint32_t(5)); }); });
{ double a2_106361 = 0.0;
for (; less(Value(a2_106361), w_106357, 0); (void)(a2_106361 = (a2_106361 + 0.5))) {
(void)({ const Value t268915 = p_106356; ({ const Value t268916[] = {Value(a2_106361), Value(0.36), Value(0.25), Value(0.1), TX(4480), Value(0.0)}; invoke(t268915, NM(126), SITE(177440), t268916, uint32_t(6)); }); });
} }
(void)({ const Value t268917[] = {p_106356, Value(4.86), Value((-0.6)), Value(0.36)}; call(G.flagline_5483, undefined, t268917, uint32_t(4)); });
for (Walk t268918(listed({Value(0.6), Value(7.2)})); t268918.next();) { Value a2_106362 = t268918.now();
{
(void)({ const Value t268919 = p_106356; ({ const Value t268920[] = {Value((num(a2_106362) - 0.1)), Value(0.3), Value(0.2), Value(0.3), TX(5572)}; invoke(t268919, NM(126), SITE(177441), t268920, uint32_t(5)); }); });
(void)({ const Value t268921 = p_106356; ({ const Value t268922[] = {Value((num(a2_106362) - 0.16)), Value(0.56), Value(0.32), Value(0.08), TX(5572)}; invoke(t268921, NM(126), SITE(177442), t268922, uint32_t(5)); }); });
}
}
return undefined;
}
// link 170466
Value w20471(const Call& c) { (void)c;     Value p_106430 = c[0]; Value w_106431 = c[1]; Value h4_106432 = c[2]; Value t269073 = c[3]; if (t269073.undef()) t269073 = TX(17843); Value c2_106433 = t269073; 
(void)({ const Value t269074 = c2_106433; set(get(p_106430, NM(7), SITE(177516)), NM(158), t269074, SITE(177517)); t269074; });
(void)({ Value t269078 = get(p_106430, NM(7), SITE(177519)); ({ const Value t269077 = ({ const Value t269075 = p_106430; ({ const Value t269076[] = {Value(0.006)}; invoke(t269075, NM(4), SITE(177518), t269076, uint32_t(1)); }); }); set(t269078, NM(162), t269077, SITE(177520)); t269077; }); });
(void)({ const Value t269079 = get(p_106430, NM(7), SITE(177521)); invoke(t269079, NM(159), SITE(177522), nullptr, uint32_t(0)); });
{ double a2_106434 = (-num(h4_106432));
for (; ({ double t269081 = a2_106434; less(Value(t269081), add(w_106431, h4_106432), 0); }); (void)(a2_106434 = (a2_106434 + 0.135))) {
{
(void)({ const Value t269082 = get(p_106430, NM(7), SITE(177523)); ({ const Value t269083[] = {Value(a2_106434), Value(0.0)}; invoke(t269082, NM(166), SITE(177524), t269083, uint32_t(2)); }); });
(void)({ const Value t269084 = get(p_106430, NM(7), SITE(177525)); ({ const Value t269085[] = {add(Value(a2_106434), h4_106432), h4_106432}; invoke(t269084, NM(165), SITE(177526), t269085, uint32_t(2)); }); });
(void)({ const Value t269086 = get(p_106430, NM(7), SITE(177527)); ({ const Value t269087[] = {add(Value(a2_106434), h4_106432), Value(0.0)}; invoke(t269086, NM(166), SITE(177528), t269087, uint32_t(2)); }); });
(void)({ const Value t269088 = get(p_106430, NM(7), SITE(177529)); ({ const Value t269089[] = {Value(a2_106434), h4_106432}; invoke(t269088, NM(165), SITE(177530), t269089, uint32_t(2)); }); });
}
} }
(void)({ const Value t269090 = get(p_106430, NM(7), SITE(177531)); invoke(t269090, NM(163), SITE(177532), nullptr, uint32_t(0)); });
return undefined;
}
// function 171239
Value w20645(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106978 = c[0]; 
(void)({ const Value t270345 = p2_106978; ({ const Value t270346[] = {Value((-0.13)), Value((-0.12)), Value(0.26), Value(0.24), TX(17897), G.INK21_5468, Value(0.002), Value(0.0016)}; invoke(t270345, NM(126), SITE(178120), t270346, uint32_t(8)); }); });
(void)({ const Value t270347 = p2_106978; ({ const Value t270348[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.003)})}), TX(18052), Value(0.002)}; invoke(t270347, NM(183), SITE(178121), t270348, uint32_t(3)); }); });
(void)({ const Value t270349 = p2_106978; ({ const Value t270350[] = {TX(17619), Value((-0.01)), Value(0.045), Value(0.06), TX(5340)}; invoke(t270349, NM(122), SITE(178122), t270350, uint32_t(5)); }); });
(void)({ const Value t270351[] = {p2_106978, TX(18053), Value((-0.05)), Value((-0.015)), Value(0.052), TX(1636)}; call(G.hand5_5512, undefined, t270351, uint32_t(6)); });
(void)({ const Value t270352 = p2_106978; ({ const Value t270353[] = {listed({listed({Value((-0.08)), Value((-0.035))}), listed({Value(0.07), Value((-0.03))})}), TX(1636), Value(0.003)}; invoke(t270352, NM(183), SITE(178123), t270353, uint32_t(3)); }); });
return undefined;
}
// function 171249
Value w20647(const Call& c) { Globals& G = *now_; (void)c;     Value p_106980 = c[0]; Value w_106981 = c[1]; Value h4_106982 = c[2]; 
(void)({ const Value t270355[] = {p_106980, w_106981, h4_106982, made(SHAPE(2858), {Value(0.4), Value(0.16), listed({TX(17697), TX(17698)})})}; call(G.FAR13_5519, undefined, t270355, uint32_t(4)); });
return undefined;
}
// since 171345
Value w20662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_107021 = c[0]; 
return Value((truthy(element(get(self, NM(4018), SITE(178231)), who4_107021)) ? (truthy(get(self, NM(523), SITE(178230))) ? 99.0 : ({ Value t270499 = get(self, NM(122), SITE(178228)); (num(t270499) - num(element(get(self, NM(457), SITE(178229)), who4_107021))); })) : (-1.0)));
}
// act 171368
Value w20668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_107028 = c[0]; Value t_107029 = c[1]; Value who4_107030 = c[2]; Value a2_107031 = c[3]; Value t270511 = c[4]; if (t270511.undef()) t270511 = Value(object()); Value o_107032 = t270511; Value t270512 = c[5]; if (t270512.undef()) t270512 = Value(0.0); Value y_107033 = t270512; 
if ((!truthy(get(o_107032, NM(1682), SITE(178244))) && !truthy(({ const Value t270513 = self; ({ const Value t270514[] = {who4_107030}; invoke(t270513, NM(57), SITE(178245), t270514, uint32_t(1)); }); })))) {
return null;
}
Value on13_107034 = ({ const Value t270515 = self; ({ const Value t270516[] = {who4_107030, t_107029}; invoke(t270515, NM(2286), SITE(178246), t270516, uint32_t(2)); }); });
Value x_107035 = a2_107031; Value go4_107036 = Value(object());
if (truthy(({ const bool t270522 = ({ Value t270517 = get(o_107032, NM(1645), SITE(178247)); !equal(t270517, ({ 0.0; undefined; })); }); !t270522 ? Value(t270522) : ({ Value t270519; t270519 = ({ const Value t270520 = get(self, NM(120), SITE(178248)); if (t270520.none()) goto L270518; ({ const Value t270521[] = {who4_107030}; invoke(t270520, NM(57), SITE(178249), t270521, uint32_t(1)); }); }); L270518: t270519; }); }))) {
} else {
if ((({ Value t270523 = get(o_107032, NM(1645), SITE(178250)); !equal(t270523, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(1729), SITE(178251))))) {
{
Value f3_107041 = element(get(self, NM(457), SITE(178252)), who4_107030);
if (equal(f3_107041, ({ 0.0; undefined; }))) {
return null;
}
if (!truthy(get(self, NM(523), SITE(178253)))) {
{
Value u_107042 = ({ const Value t270524[] = {Value(((num(t_107029) - num(f3_107041)) / 2.2))}; call(G.clamp51_5469, undefined, t270524, uint32_t(1)); }); double v_107043 = (1.0 - Jpow((1.0 - num(u_107042)), 2.0));
(void)(x_107035 = ({ const Value t270525[] = {get(o_107032, NM(1645), SITE(178254)), a2_107031, Value(v_107043)}; call(G.mix39_5470, undefined, t270525, uint32_t(3)); }));
if ((less(u_107042, Value(1.0), 0) && !truthy(get(o_107032, NM(538), SITE(178255))))) {
(void)(go4_107036 = made(SHAPE(2862), {Value(({ double t270526 = (num(x_107035) * 4.8); (t270526 * Jsign((num(a2_107031) - num(get(o_107032, NM(1645), SITE(178256)))))); })), Value((truthy(get(o_107032, NM(57), SITE(178257))) ? 1.0 : 0.0)), Value(Jsign((num(a2_107031) - num(get(o_107032, NM(1645), SITE(178258))))))}));
}
}
}
}
} else {
if (({ Value t270527 = get(o_107032, NM(1645), SITE(178259)); !equal(t270527, ({ 0.0; undefined; })); })) {
return null;
}
}
}
Value does_107037 = ({ Value t270529; t270529 = ({ const Value t270530 = get(self, NM(4018), SITE(178260)); if (t270530.none()) goto L270528; element(t270530, who4_107030); }); L270528: t270529; }); Value own8_107038 = element(G.DOES_5531, does_107037); Value pose3_107039 = (truthy(does_107037) ? ({ const Value t270534 = ({ Value t270532; t270532 = ({ const Value t270533 = own8_107038; if (t270533.none()) goto L270531; get(t270533, NM(113), SITE(178261)); }); L270531: t270532; }); truthy(t270534) ? t270534 : does_107037; }) : (truthy(on13_107034) ? ({ const Value t270537 = ({ const Value t270536 = get(o_107032, NM(967), SITE(178262)); truthy(t270536) ? t270536 : ({ Value t270535 = G.SAY4_5530; element(t270535, get(o_107032, NM(113), SITE(178263))); }); }); truthy(t270537) ? t270537 : (truthy(get(o_107032, NM(538), SITE(178264))) ? TX(1010) : TX(58)); }) : get(o_107032, NM(113), SITE(178265)))); Value q2_107040 = ({ Obj* t270538 = object(7); copyInto(t270538, ({ const Value t270539[] = {who4_107030}; call(G.LOOK7_5475, undefined, t270539, uint32_t(1)); })); copyInto(t270538, o_107032); copyInto(t270538, (truthy(get(o_107032, NM(1046), SITE(178266))) ? made(SHAPE(2863), {Value(0.0), TX(18062), Value(0.0)}) : Value(0.0))); t270538->put(NM(113), pose3_107039); t270538->put(NM(122), add(t_107029, Value((num(lengthOf(who4_107030, SITE(178267))) * 1.7)))); copyInto(t270538, own8_107038); copyInto(t270538, go4_107036); Value{t270538}; });
if (truthy(({ const Value t270540 = on13_107034; !truthy(t270540) ? t270540 : Value(equal(get(o_107032, NM(113), SITE(178268)), TX(1009))); }))) {
(void)({ const double t270541 = 0.0; set(q2_107040, NM(57), Value(t270541), SITE(178269)); t270541; });
}
if (truthy(get(o_107032, NM(542), SITE(178270)))) {
(void)({ const Value t270542 = p_107028; ({ const Value t270543[] = {x_107035, Value(0.3), Value(0.3), Value(0.04)}; invoke(t270542, NM(315), SITE(178271), t270543, uint32_t(4)); }); });
}
(void)({ const Value t270544[] = {p_107028, x_107035, who4_107030, q2_107040, ({ const Value t270545 = y_107033; truthy(t270545) ? t270545 : Value((truthy(get(o_107032, NM(542), SITE(178272))) ? 0.001 : 0.0)); })}; call(G.man2_5423, undefined, t270544, uint32_t(5)); });
if (truthy(get(o_107032, NM(1046), SITE(178273)))) {
(void)({ const Value t270546[] = {p_107028, x_107035, y_107033, Value(function(w20669, "", 2, {o_107032}, 2))}; call(G.px2_5295, undefined, t270546, uint32_t(4)); });
}
return x_107035;
}
// function 171560
Value w20689(const Call& c) { (void)c;     Value q2_107112 = c[0]; 
return ({ const Value t270823 = element(q2_107112, 0.0); !truthy(t270823) ? t270823 : Value(!equal(element(q2_107112, 0.0), TX(1392))); });
}
// point 171648
Value w20701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_107132 = ({ const Value t270941 = get(self, NM(188), SITE(178713)); ({ const Value t270942[] = {TX(18094)}; invoke(t270941, NM(2369), SITE(178714), t270942, uint32_t(1)); }); });
(void)({ Value t270944; t270944 = ({ const Value t270945 = b_107132; if (t270945.none()) goto L270943; ({ const Value t270946[] = {made(SHAPE(2696), {Value(true)})}; invoke(t270945, NM(3415), SITE(178715), t270946, uint32_t(1)); }); }); L270943: t270944; });
return undefined;
}
// function 171785
Value w20734(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_107155 = c.fn->held_()[0];   
return ({ const bool t271100 = !truthy(get(el2_107155, NM(952), SITE(178855))); !t271100 ? Value(t271100) : ({ const Value t271099 = self; invoke(t271099, NM(3972), SITE(178856), nullptr, uint32_t(0)); }); });
}
// function 172215
Value w20815(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_107339 = c.fn->held_()[0];   
return ({ const Value t271939 = ({ const Value t271937 = get(g_107339, NM(1953), SITE(179807)); ({ const Value t271938[] = {Value(function(w20816, "", 1, {self}, 2))}; invoke(t271937, NM(16), SITE(179808), t271938, uint32_t(1)); }); }); ({ const Value t271940[] = {TX(2)}; invoke(t271939, NM(17), SITE(179809), t271940, uint32_t(1)); }); });
}
// wall 172338
Value w20871(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_107475 = get(self, NM(77), SITE(180166)); Value o_107476 = get(s2_107475, NM(479), SITE(180167)); Value raced2_107477 = ({ const Value t272304 = ({ Arr* t272298 = array(1); spread(t272298, ({ const Value t272299[] = {({ const Value t272302 = ({ const Value t272300 = global(NM(50), SITE(180168)); ({ const Value t272301[] = {get(s2_107475, NM(2031), SITE(180169))}; invoke(t272300, NM(1296), SITE(180170), t272301, uint32_t(1)); }); }); ({ const Value t272303[] = {Value(function(w20872, "", 1, {}, 2))}; invoke(t272302, NM(472), SITE(180171), t272303, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180172)), t272299, uint32_t(1)); })); Value{t272298}; }); ({ const Value t272305[] = {Value(function(w20874, "", 2, {}, 2))}; invoke(t272304, NM(67), SITE(180173), t272305, uint32_t(1)); }); }); bool won_107478 = less(lengthOf(get(o_107476, NM(1939), SITE(180174)), SITE(180175)), Value(0.0), 1);
(void)({ const Value t272306 = get(self, NM(75), SITE(180176)); ({ const Value t272307[] = {made(SHAPE(2887), {glue({get(s2_107475, NM(106), SITE(180177)), TX(197), get(o_107476, NM(395), SITE(180178)), TX(197), raced2_107477, TX(197), get(o_107476, NM(1939), SITE(180179))}), raced2_107477, (won_107478 ? lengthOf(get(s2_107475, NM(2037), SITE(180180)), SITE(180181)) : Value(0.0)), glue({TX(18334), (truthy(lengthOf(raced2_107477, SITE(180183))) ? glue({TX(18335), lengthOf(raced2_107477, SITE(180182)), TX(18336)}) : TX(18337)), TX(18338), (won_107478 ? TX(18339) : TX(2))})})}; invoke(t272306, NM(448), SITE(180184), t272307, uint32_t(1)); }); });
return TX(18340);
}
// function 172389
Value w20905(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_107531 = c.fn->held_()[0]; const Value main_107532 = c.fn->held_()[1]; const Value v_107529 = c.fn->held_()[2];  Value g_107537 = c[0]; Value k_107538 = c[1]; 
if (!looseEqual(get(g_107537, NM(3899), SITE(180400)), null)) {
{
(void)({ const Value t272536 = out10_107531; ({ const Value t272537[] = {glue({(truthy(get(g_107537, NM(1939), SITE(180402))) ? glue({TX(18385), ({ const Value t272538[] = {get(g_107537, NM(1939), SITE(180401))}; call(G.h3_5544, undefined, t272538, uint32_t(1)); }), TX(2694)}) : TX(2)), TX(18386), ({ const Value t272541 = ({ const Value t272539 = get(g_107537, NM(1953), SITE(180403)); ({ const Value t272540[] = {Value(function(w20906, "", 1, {g_107537, self}, 2))}; invoke(t272539, NM(16), SITE(180404), t272540, uint32_t(1)); }); }); ({ const Value t272542[] = {TX(2)}; invoke(t272541, NM(17), SITE(180405), t272542, uint32_t(1)); }); }), TX(2694)})}; invoke(t272536, NM(2), SITE(180406), t272537, uint32_t(1)); }); });
return undefined;
}
}
Value l_107539 = ({ const Value t272543 = get(g_107537, NM(1953), SITE(180407)); ({ const Value t272544[] = {Value(function(w20907, "", 1, {main_107532}, 2))}; invoke(t272543, NM(52), SITE(180408), t272544, uint32_t(1)); }); });
if (equal(get(g_107537, NM(56), SITE(180409)), TX(2525))) {
{
Value c2_107543 = element(l_107539, 0.0);
(void)({ const Value t272545 = out10_107531; ({ const Value t272546[] = {glue({TX(18387), Value((num(({ const Value t272547 = get(self, NM(74), SITE(180410)); ({ const Value t272548[] = {c2_107543}; invoke(t272547, NM(2), SITE(180411), t272548, uint32_t(1)); }); })) - 1.0)), TX(18071), ({ const Value t272549[] = {get(g_107537, NM(1939), SITE(180412))}; call(G.h3_5544, undefined, t272549, uint32_t(1)); }), TX(16193), ({ const Value t272550[] = {g_107537}; call(G.pic_5537, undefined, t272550, uint32_t(1)); }), TX(17044), ({ const Value t272551[] = {get(g_107537, NM(37), SITE(180413))}; call(G.h3_5544, undefined, t272551, uint32_t(1)); }), TX(4801), (truthy(get(g_107537, NM(839), SITE(180415))) ? ({ const Value t272552[] = {get(g_107537, NM(839), SITE(180414))}; call(G.bars4_5550, undefined, t272552, uint32_t(1)); }) : TX(2)), TX(4841)})}; invoke(t272545, NM(2), SITE(180416), t272546, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_107537, NM(56), SITE(180417)), TX(4627))) {
{
(void)({ const Value t272553 = out10_107531; ({ const Value t272554[] = {glue({TX(18388), ({ const Value t272555[] = {get(g_107537, NM(1939), SITE(180418))}; call(G.h3_5544, undefined, t272555, uint32_t(1)); }), TX(18389), ({ const Value t272556[] = {get(g_107537, NM(930), SITE(180419))}; call(G.h3_5544, undefined, t272556, uint32_t(1)); }), TX(18390), ({ const Value t272557[] = {g_107537}; call(G.pic_5537, undefined, t272557, uint32_t(1)); }), TX(18391), ({ const Value t272558[] = {get(g_107537, NM(37), SITE(180420))}; call(G.h3_5544, undefined, t272558, uint32_t(1)); }), TX(18256)})}; invoke(t272553, NM(2), SITE(180421), t272554, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_107537, NM(1829), SITE(180422)))) {
{
Value x_107544 = ({ const Value t272559 = self; ({ const Value t272560[] = {({ Value t272563 = ({ Value t272562 = get(v_107529, NM(1955), SITE(180423)); add(t272562, ({ const Value t272561 = get(v_107529, NM(110), SITE(180424)); !t272561.none() ? t272561 : TX(2); })); }); add(t272563, get(g_107537, NM(1939), SITE(180425))); }), get(g_107537, NM(1939), SITE(180426)), ({ const Value t272564 = get(g_107537, NM(300), SITE(180427)); truthy(t272564) ? t272564 : TX(2); }), get(g_107537, NM(37), SITE(180428)), Value(function(w20908, "", 0, {l_107539, self}, 2)), Value(true)}; invoke(t272559, NM(4041), SITE(180429), t272560, uint32_t(6)); }); });
if (truthy(({ Value t272566; t272566 = ({ const Value t272568 = ({ Value t272567 = get(v_107529, NM(1956), SITE(180430)); element(t272567, (num(k_107538) - 1.0)); }); if (t272568.none()) goto L272565; get(t272568, NM(1829), SITE(180431)); }); L272565: t272566; }))) {
(void)({ double t272574 = (num(lengthOf(out10_107531, SITE(180434))) - 1.0); ({ const Value t272573 = add(add(({ const Value t272571 = ({ const Value t272569 = out10_107531; ({ const Value t272570[] = {Value((-1.0))}; invoke(t272569, NM(53), SITE(180432), t272570, uint32_t(1)); }); }); ({ const Value t272572[] = {Value(0.0), Value((-6.0))}; invoke(t272571, NM(211), SITE(180433), t272572, uint32_t(2)); }); }), x_107544), TX(2694)); put(out10_107531, Value(t272574), t272573); t272573; }); });
} else {
(void)({ const Value t272575 = out10_107531; ({ const Value t272576[] = {glue({TX(18184), x_107544, TX(2694)})}; invoke(t272575, NM(2), SITE(180435), t272576, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t272578 = ({ const Value t272577 = get(g_107537, NM(37), SITE(180436)); truthy(t272577) ? t272577 : lengthOf(l_107539, SITE(180437)); }); truthy(t272578) ? t272578 : get(g_107537, NM(626), SITE(180438)); }))) {
(void)({ const Value t272579 = out10_107531; ({ const Value t272580[] = {({ const Value t272581 = self; ({ const Value t272582[] = {g_107537, l_107539}; invoke(t272581, NM(82), SITE(180439), t272582, uint32_t(2)); }); })}; invoke(t272579, NM(2), SITE(180440), t272580, uint32_t(1)); }); });
}
}
return undefined;
}
// function 172408
Value w20908(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_107539 = c.fn->held_()[0];   
return ({ const Value t272597 = ({ const Value t272595 = l_107539; ({ const Value t272596[] = {Value(function(w20909, "", 1, {self}, 2))}; invoke(t272595, NM(16), SITE(180455), t272596, uint32_t(1)); }); }); ({ const Value t272598[] = {TX(2)}; invoke(t272597, NM(17), SITE(180456), t272598, uint32_t(1)); }); });
}
// dress7 172617
Value w20945(const Call& c) { Globals& G = *now_; (void)c;      
Value own8_107608 = ({ const Value t272769 = G.store4_4339; ({ const Value t272770[] = {TX(4183), Value(object())}; invoke(t272769, NM(176), SITE(180617), t272770, uint32_t(2)); }); });
for (Walk t272771(({ Arr* t272772 = array(2); spread(t272772, G.cars5_5562); spread(t272772, G.swaps_5561); Value{t272772}; })); t272771.next();) { Value c2_107609 = t272771.now();
(void)({ const Value t272773[] = {get(c2_107609, NM(110), SITE(180618)), (({ Value t272786 = ({ Value t272784; t272784 = get(({ const Value t272785 = get(G.S36_5584, NM(1784), SITE(180627)); if (t272785.none()) goto L272783; get(t272785, NM(930), SITE(180628)); }), NM(110), SITE(180629)); L272783: t272784; }); equal(t272786, get(c2_107609, NM(110), SITE(180630))); }) ? ({ const Value t272774 = get(get(get(G.S36_5584, NM(1784), SITE(180619)), NM(930), SITE(180620)), NM(1021), SITE(180621)); !t272774.none() ? t272774 : Value(0.0); }) : ({ const Value t272782 = ({ const Value t272780 = element(own8_107608, get(c2_107609, NM(110), SITE(180622))); !t272780.none() ? t272780 : (less(get(c2_107609, NM(110), SITE(180625)), Value(0.0), 0) ? ({ Value t272776; t272776 = ({ const Value t272779 = ({ const Value t272777 = call(G.built2_5563, undefined, nullptr, uint32_t(0)); ({ const Value t272778[] = {Value(function(w20946, "", 1, {c2_107609}, 2))}; invoke(t272777, NM(355), SITE(180623), t272778, uint32_t(1)); }); }); if (t272779.none()) goto L272775; get(t272779, NM(1021), SITE(180624)); }); L272775: t272776; }) : null); }); !t272782.none() ? t272782 : ({ const Value t272781[] = {get(c2_107609, NM(110), SITE(180626))}; call(G.first_1265, undefined, t272781, uint32_t(1)); }); }))}; call(G.wear3_1267, undefined, t272773, uint32_t(2)); });
}
return undefined;
}
// muchKey 173986
Value w21106(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5584, NM(322), SITE(181592)), TX(2787)) ? TX(18497) : (equal(get(G.S36_5584, NM(322), SITE(181591)), TX(38)) ? TX(18498) : TX(2)));
}
// feet2 174293
Value w21192(const Call& c) { Globals& G = *now_; (void)c;     Value t274252 = c[0]; if (t274252.undef()) t274252 = ({ const Value t274253 = G.store4_4339; ({ const Value t274254[] = {TX(93), Value(object())}; invoke(t274253, NM(176), SITE(182066), t274254, uint32_t(2)); }); }); Value c2_107899 = t274252; 
return ({ const Value t274255 = get(c2_107899, NM(2383), SITE(182067)); truthy(t274255) ? t274255 : Value((equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// sky 174363
Value w21209(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274336 = G.SKYSET_5818; ({ const Value t274337[] = {Value(function(w21210, "", 1, {}, 2))}; invoke(t274336, NM(304), SITE(182114), t274337, uint32_t(1)); }); });
}
// function 174363
Value w21210(const Call& c) { Globals& G = *now_; (void)c;     Value k_107917 = c[0]; 
return Value(({ Value t274338 = element(get(G.tour_5829, NM(179), SITE(182115)), k_107917); equal(t274338, element(G.TOUR_4523, k_107917)); }));
}
// send 174734
Value w21256(const Call& c) { Globals& G = *now_; (void)c;     Value k_107963 = c[0]; Value v_107964 = c[1]; 
return ({ const Value t274660 = G.host3_5565; ({ const Value t274661[] = {k_107963, v_107964}; invoke(t274660, NM(2318), SITE(182418), t274661, uint32_t(2)); }); });
}
// aid 174734
Value w21260(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107965 = c[0]; 
return ({ const Value t274665[] = {a2_107965}; call(G.helped_5634, undefined, t274665, uint32_t(1)); });
}
// hold3 174947
Value w21311(const Call& c) { (void)c;     Value down5_108006 = c[0]; Value up6_108007 = c[1]; 
return made(SHAPE(2910), {down5_108006, up6_108007});
}
// function 174957
Value w21317(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108010 = c[0]; 
(void)(G.byPad_5665 = q2_108010);
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 174992
Value w21341(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_5723, undefined, nullptr, uint32_t(0));
(void)f6052(Value(false));
return undefined;
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)w40, "townfolk.js:46 function"},
{(const void*)w97, "leafwork.js:31 function"},
{(const void*)w99, "leafwork.js:35 function"},
{(const void*)f127, "germanykit.js:7 X"}, {(const void*)w127, "germanykit.js:7 X"},
{(const void*)w136, "germanykit.js:14 disc"},
{(const void*)f206, "germanyview.js:119 vines"},
{(const void*)f250, "alpsview.js:168 fronts"}, {(const void*)w250, "alpsview.js:168 fronts"},
{(const void*)w354, "road.js:155 function"},
{(const void*)f459, "roadfine.js:35 mirror3"},
{(const void*)f713, "wildkin.js:31 monkey"},
{(const void*)f725, "wildkin.js:96 s2"},
{(const void*)f755, "roadyard.js:26 hits"},
{(const void*)w769, "stationroom.js:71 r"},
{(const void*)f842, "restplace.js:20 at14"},
{(const void*)f882, "restplace.js:64 fill"},
{(const void*)f883, "restplace.js:72 house"}, {(const void*)w883, "restplace.js:72 house"},
{(const void*)g914, "stationlocal.js:59 function"}, {(const void*)w914, "stationlocal.js:59 function"},
{(const void*)w949, "stationlocal.js:80 function"},
{(const void*)g984, "stationlocal.js:108 function"}, {(const void*)w984, "stationlocal.js:108 function"},
{(const void*)w1063, "stationlocal.js:147 function"},
{(const void*)g1110, "stationwild.js:18 function"}, {(const void*)w1110, "stationwild.js:18 function"},
{(const void*)w1162, "stationwild.js:39 function"},
{(const void*)w1219, "stationwild.js:61 function"},
{(const void*)g1262, "stationrest.js:51 function"}, {(const void*)w1262, "stationrest.js:51 function"},
{(const void*)w1403, "stationmoon.js:17 function"},
{(const void*)w1596, "carart.js:1236 lineTo"},
{(const void*)w1708, "cloudpaint.js:100 function"},
{(const void*)f1716, "skylight.js:9 above"},
{(const void*)w1780, "shopwrecks.js:41 function"},
{(const void*)w1836, "roaddust.js:10 verge2"},
{(const void*)f1858, "roadpaint.js:40 slabs"},
{(const void*)f1877, "roadpaint.js:61 to"},
{(const void*)w1984, "roadview.js:232 function"},
{(const void*)f1999, "roadview.js:334 mouth2"},
{(const void*)f2087, "roadview.js:488 little"},
{(const void*)w2190, "roadview.js:683 function"},
{(const void*)f2221, "roadview.js:166 part"},
{(const void*)w2352, "roadview.js:800 function"},
{(const void*)f2419, "nevadaview.js:115 ok2"},
{(const void*)w2504, "nevadaland.js:129 function"},
{(const void*)f2676, "stalls.js:41 basket2"},
{(const void*)w2764, "asiaview.js:167 function"},
{(const void*)f2872, "africaplaces.js:108 r"}, {(const void*)w2872, "africaplaces.js:108 r"},
{(const void*)f2950, "floridaplaces.js:56 H6"},
{(const void*)w3080, "mooncity.js:82 function"},
{(const void*)w3224, "mooncity.js:234 function"},
{(const void*)f3337, "dreamview.js:43 el2"},
{(const void*)w3345, "dreamview.js:58 much"},
{(const void*)f3497, "japantokyo.js:174 top2"},
{(const void*)f3593, "japansights.js:65 gamehall"}, {(const void*)w3593, "japansights.js:65 gamehall"},
{(const void*)f3639, "japanlittles.js:46 one8"},
{(const void*)f3688, "coarse.js:81 at14"},
{(const void*)f3720, "portal.js:34 Q2"},
{(const void*)w3741, "borewall.js:9 function"},
{(const void*)f3765, "borewall.js:57 flag3"},
{(const void*)w3875, "mend.js:15 function"},
{(const void*)w3951, "form3.js:84 function"},
{(const void*)f3975, "form3.js:146 w"},
{(const void*)f4230, "meet.js:128 line8"},
{(const void*)f4256, "tokyo.js:31 deck2"},
{(const void*)w4374, "solid.js:12 function"},
{(const void*)w4379, "solid.js:20 fine"},
{(const void*)f4392, "solid.js:34 X"},
{(const void*)w4449, "solid.js:69 f3"},
{(const void*)w4671, "rear.js:27 function"},
{(const void*)w4690, "sides.js:11 clip"},
{(const void*)w4770, "ground.js:34 function"},
{(const void*)w4812, "builder.js:28 function"},
{(const void*)f4872, "builder.js:18 cost"},
{(const void*)f5091, "career.js:707 enter"},
{(const void*)f5103, "career.js:726 nextRound"},
{(const void*)w5106, "career.js:728 function"},
{(const void*)w5116, "career.js:747 function"},
{(const void*)w5277, "shoprudy.js:39 function"},
{(const void*)w5294, "shoprudy.js:53 function"},
{(const void*)w5349, "shopunder.js:39 function"},
{(const void*)w5369, "shopollie.js:62 function"},
{(const void*)w5474, "shopdrive.js:48 function"},
{(const void*)w5477, "shopdrive.js:49 function"},
{(const void*)w5659, "shopshed.js:233 fx"},
{(const void*)w5667, "shopshed.js:240 fx"},
{(const void*)w5684, "shopshed.js:263 function"},
{(const void*)w5880, "shopdeal.js:9 function"},
{(const void*)w6020, "main.js:70 function"},
{(const void*)w6188, "draw.js:169 eights"},
{(const void*)w6283, "dials2.js:56 function"},
{(const void*)w6297, "dials2.js:89 live"},
{(const void*)f6299, "dials2.js:98 part"},
{(const void*)w6349, "dials2.js:234 max"},
{(const void*)w6461, "dials.js:43 cap"},
{(const void*)f6465, "dials.js:51 X"},
{(const void*)w6570, "dials.js:232 back"},
{(const void*)w6691, "dials.js:442 back"},
{(const void*)w6735, "dials.js:541 function"},
{(const void*)w6888, "report.js:6 r1"},
{(const void*)w6986, "motion.js:30 soften"},
{(const void*)w7076, "mould.js:8 parse"},
{(const void*)w7105, "form.js:43 arcTo"},
{(const void*)w7109, "form.js:44 transform"},
{(const void*)w7143, "waterface.js:6 roughOf"},
{(const void*)w7243, "germanydom.js:21 stone"},
{(const void*)f7250, "germanydom.js:42 at14"},
{(const void*)w7266, "germanydom.js:58 r"},
{(const void*)w7350, "alpsview.js:103 css_"},
{(const void*)w7378, "alpsview.js:146 balloonup"},
{(const void*)w7404, "germanysights.js:6 function"},
{(const void*)w7422, "germanysights.js:62 spires"},
{(const void*)w7518, "germanyland.js:48 shed"},
{(const void*)w7541, "germanyland.js:70 function"},
{(const void*)w7569, "germanyregions.js:5 LEAFY"},
{(const void*)w7711, "roadcars.js:10 function"},
{(const void*)w7826, "roadclose.js:12 every"},
{(const void*)w7850, "roadclose.js:77 back"},
{(const void*)w7851, "roadclose.js:79 horn"},
{(const void*)w7909, "roadroom.js:64 alone"},
{(const void*)f7914, "roadroom.js:66 at14"},
{(const void*)w8014, "traffic.js:92 halt"},
{(const void*)w8022, "traffic.js:160 function"},
{(const void*)w8041, "figure.js:6 mid2"},
{(const void*)w8169, "figure.js:141 joint"},
{(const void*)w8170, "fauna.js:10 rgb3"},
{(const void*)w8250, "roadside.js:49 function"},
{(const void*)w8278, "roadside.js:99 free_"},
{(const void*)w8340, "stationroom.js:54 busy3"},
{(const void*)w8395, "roadstop.js:160 function"},
{(const void*)w8466, "stationrest.js:30 function"},
{(const void*)g8551, "stationplays.js:108 function"}, {(const void*)w8551, "stationplays.js:108 function"},
{(const void*)w8581, "stationway.js:34 own3"},
{(const void*)w8595, "stationlife.js:45 function"},
{(const void*)w8645, "stationlife.js:105 dash"},
{(const void*)w8705, "stationlife.js:182 spot"},
{(const void*)f8720, "stationlife.js:200 deep4"},
{(const void*)w8825, "roadsky.js:31 constructor"},
{(const void*)w8889, "carlines.js:71 arc"},
{(const void*)w8902, "paint.js:69 function"},
{(const void*)w8903, "paint.js:69 function"},
{(const void*)w8942, "carpipes.js:18 nums"},
{(const void*)w8959, "carart.js:1283 tinted"},
{(const void*)w8973, "carart.js:1320 function"},
{(const void*)f8979, "carart.js:1322 f3"},
{(const void*)w8988, "carart.js:1331 function"},
{(const void*)w9004, "carart.js:1339 rgb4"},
{(const void*)w9043, "shopthings.js:1 boxjack"},
{(const void*)w9067, "shopthings.js:1 jack"},
{(const void*)w9270, "clouds.js:95 function"},
{(const void*)w9312, "weather.js:84 course"},
{(const void*)w9600, "shopwrecks.js:8 function"},
{(const void*)w9610, "shopwrecks.js:67 function"},
{(const void*)w9639, "shopwrecks.js:108 still"},
{(const void*)w9641, "shopwrecks.js:110 function"},
{(const void*)w9652, "outside.js:13 ready4"},
{(const void*)w9715, "light.js:154 window_"},
{(const void*)w9759, "roadview.js:92 at"},
{(const void*)w9789, "roadview.js:126 function"},
{(const void*)w9817, "alpssights.js:24 tower2"},
{(const void*)w9818, "alpssights.js:24 function"},
{(const void*)w9909, "alpsvillage.js:67 coaster"},
{(const void*)w9967, "alpsland.js:65 function"},
{(const void*)w10133, "nevadaview.js:59 trailerRibs"},
{(const void*)w10147, "nevadaview.js:163 function"},
{(const void*)w10222, "nevadaview.js:284 verse"},
{(const void*)f10246, "nevadaview.js:341 mat5"},
{(const void*)w10324, "nevadaregions.js:6 day4"},
{(const void*)w10395, "nevadasights.js:22 function"},
{(const void*)w10452, "nevadasights.js:88 function"},
{(const void*)w10565, "nevadalittles.js:58 slottour"},
{(const void*)w10717, "nevadacity.js:84 outlets"},
{(const void*)w10726, "nevadacity.js:105 mulecorral"},
{(const void*)w10763, "africaplants.js:5 lobe"},
{(const void*)w10861, "africalittles.js:37 buffalos"},
{(const void*)w10888, "africalittles.js:54 hipponight"},
{(const void*)w11049, "stalls.js:18 function"},
{(const void*)w11059, "stalls.js:22 function"},
{(const void*)w11092, "africamarket.js:23 function"},
{(const void*)w11117, "africamarket.js:41 function"},
{(const void*)w11129, "africamarket.js:58 function"},
{(const void*)w11181, "asiaview.js:53 banana"},
{(const void*)w11213, "asiaview.js:230 function"},
{(const void*)w11233, "asiaview.js:276 fleet"},
{(const void*)w11262, "asiaview.js:319 bikes"},
{(const void*)w11287, "asiaview.js:362 fishdry"},
{(const void*)f11303, "asiaview.js:420 mat5"}, {(const void*)w11303, "asiaview.js:420 mat5"},
{(const void*)w11308, "asiaview.js:427 B3"},
{(const void*)w11364, "asiaplaces.js:187 function"},
{(const void*)w11809, "floridaview.js:178 stilthouse"},
{(const void*)w11845, "floridaview.js:223 parasol2"},
{(const void*)w11851, "floridaview.js:229 function"},
{(const void*)w11874, "floridaview.js:253 keydeer"},
{(const void*)w11913, "floridaview.js:296 buoyqueue"},
{(const void*)w11981, "floridaplaces.js:165 teatro"},
{(const void*)w12003, "floridaplaces.js:192 oakgate"},
{(const void*)w12100, "floridaplaces.js:286 mareandfoal"},
{(const void*)w12189, "florida.js:89 function"},
{(const void*)w12237, "moonplace.js:28 hallAt"},
{(const void*)f12301, "moonstamp.js:82 r"},
{(const void*)w12309, "moontown.js:14 win2"},
{(const void*)w12376, "moontown.js:99 stall"},
{(const void*)w12462, "mooncity.js:241 ground"},
{(const void*)w12531, "moonlockview.js:130 boardWord"},
{(const void*)w12537, "moonsights.js:15 printer"},
{(const void*)w12598, "dreamview.js:10 turn2"},
{(const void*)w12639, "dreamview.js:128 drillhole"},
{(const void*)w12649, "dreamview.js:146 function"},
{(const void*)w12669, "dream.js:6 S12"},
{(const void*)w12751, "japankit.js:104 shape7"},
{(const void*)w12986, "japanlittles.js:68 egrets"},
{(const void*)w13076, "japancars.js:33 room"},
{(const void*)w13114, "japan.js:18 function"},
{(const void*)w13162, "stamps.js:11 constructor"},
{(const void*)w13235, "rails.js:25 build"},
{(const void*)f13244, "rails.js:42 arc2"},
{(const void*)w13261, "rails.js:74 function"},
{(const void*)w13539, "moon.js:38 roof"},
{(const void*)f13548, "moon.js:48 g"},
{(const void*)f13626, "moon.js:117 Q2"},
{(const void*)w13732, "moon.js:167 function"},
{(const void*)w13770, "moon.js:221 function"},
{(const void*)w13954, "scene.js:40 under"},
{(const void*)w13999, "scene.js:103 function"},
{(const void*)w14002, "scene.js:105 function"},
{(const void*)w14003, "scene.js:105 function"},
{(const void*)w14086, "scene.js:166 function"},
{(const void*)f14118, "scene.js:190 P14"},
{(const void*)w14328, "traffic.js:23 seat"},
{(const void*)w14357, "traffic.js:106 nose"},
{(const void*)w14431, "traffic.js:258 face"},
{(const void*)w14568, "traffic.js:484 function"},
{(const void*)w14677, "traffic.js:661 first"},
{(const void*)w14685, "traffic.js:667 nose"},
{(const void*)w14703, "eight.js:12 s"},
{(const void*)w14745, "eight.js:378 function"},
{(const void*)w14750, "eight.js:439 draw"},
{(const void*)f14768, "eight.js:631 tube7"},
{(const void*)w14776, "young.js:5 once2"},
{(const void*)w14819, "young.js:67 rear"},
{(const void*)w14923, "street.js:246 bonnet"},
{(const void*)w15023, "icons.js:543 front"},
{(const void*)w15040, "tells.js:5 cell"},
{(const void*)w15106, "cars2.js:60 bonnet"},
{(const void*)w15109, "cars2.js:86 rear"},
{(const void*)w15125, "cars2.js:204 draw"},
{(const void*)w15142, "cars2.js:411 front"},
{(const void*)w15182, "hoods.js:16 function"},
{(const void*)w15204, "hoods.js:51 draw"},
{(const void*)w15310, "out.js:65 function"},
{(const void*)w15357, "mirror.js:21 function"},
{(const void*)f15445, "moonview.js:89 quad2"},
{(const void*)f15496, "others.js:37 H6"}, {(const void*)w15496, "others.js:37 H6"},
{(const void*)w15504, "others.js:49 rested"},
{(const void*)w15582, "view.js:32 end"},
{(const void*)w15702, "room.js:68 function"},
{(const void*)w15813, "cab.js:28 css"},
{(const void*)w15828, "cab.js:59 dial"},
{(const void*)w15851, "glass.js:18 function"},
{(const void*)w15897, "scene.js:123 pose2"},
{(const void*)w15961, "scene.js:292 place"},
{(const void*)w15980, "scene.js:379 function"},
{(const void*)w16022, "scene.js:572 fold"},
{(const void*)w16083, "crash.js:42 outside"},
{(const void*)w16263, "garage.js:41 function"},
{(const void*)w16297, "garage.js:89 frame"},
{(const void*)w16339, "crowd.js:141 function"},
{(const void*)w16367, "crowd.js:230 function"},
{(const void*)w16418, "surroundlife.js:6 at12"},
{(const void*)w16428, "surroundlife.js:16 function"},
{(const void*)w16453, "surroundlife.js:41 function"},
{(const void*)w16498, "surroundlife.js:89 function"},
{(const void*)w16562, "surroundlife.js:157 function"},
{(const void*)w16734, "surround.js:126 function"},
{(const void*)w16989, "radio.js:29 set"},
{(const void*)w17138, "stage.js:60 function"},
{(const void*)f17162, "stage.js:117 nm"},
{(const void*)w17178, "stage.js:144 function"},
{(const void*)f17304, "venue.js:166 yo"},
{(const void*)f17310, "venue.js:174 r"},
{(const void*)w17354, "roadfeel.js:4 clamp25"},
{(const void*)w17372, "tour.js:31 put"},
{(const void*)w17437, "tour.js:180 car"},
{(const void*)w17441, "tour.js:184 function"},
{(const void*)w17796, "story.js:442 log"},
{(const void*)w17871, "career.js:113 faultCost"},
{(const void*)w17929, "career.js:245 function"},
{(const void*)w18058, "career.js:496 function"},
{(const void*)w18217, "career.js:665 roadSky"},
{(const void*)f18246, "career.js:824 f3"},
{(const void*)w18286, "career.js:965 function"},
{(const void*)w18463, "careerrun.js:62 function"},
{(const void*)w18554, "shopcar.js:6 set"},
{(const void*)w18650, "shopollie.js:1 state"},
{(const void*)w18663, "shopunder.js:10 wood3"},
{(const void*)w18759, "shopollie.js:137 at"},
{(const void*)w18802, "shopollie.js:184 at"},
{(const void*)w18877, "shopdrive.js:59 function"},
{(const void*)w19245, "shoplife.js:27 at"},
{(const void*)w19389, "shopsound.js:31 function"},
{(const void*)w19468, "shop.js:64 due2"},
{(const void*)w19658, "shopfilm.js:26 go"},
{(const void*)w19742, "firstplaces.js:106 cam"},
{(const void*)w19807, "firstevening.js:51 show"},
{(const void*)w19861, "firstevening.js:164 shadow"},
{(const void*)f19873, "firstevening.js:175 land"},
{(const void*)w19944, "tin.js:87 function"},
{(const void*)w20072, "weekcard.js:95 function"},
{(const void*)w20173, "weekcard.js:164 back"},
{(const void*)w20202, "weekcard.js:182 function"},
{(const void*)w20211, "weekcard.js:188 photo"},
{(const void*)w20244, "storynear.js:23 curve5"},
{(const void*)f20253, "storyart.js:21 ridge7"},
{(const void*)w20278, "storyart.js:42 table9"},
{(const void*)w20332, "storyart.js:91 function"},
{(const void*)w20389, "storyart.js:119 function"},
{(const void*)w20416, "storyart.js:131 function"},
{(const void*)w20449, "storyart.js:143 back"},
{(const void*)w20471, "storyart.js:164 link"},
{(const void*)w20645, "storyart.js:229 function"},
{(const void*)w20647, "storyart.js:230 function"},
{(const void*)w20662, "storyart.js:249 since"},
{(const void*)w20668, "storyart.js:255 act"},
{(const void*)w20689, "storyview.js:43 function"},
{(const void*)w20701, "storyview.js:65 point"},
{(const void*)w20734, "careerview.js:71 function"},
{(const void*)w20815, "careerview.js:181 function"},
{(const void*)w20871, "careerview.js:246 wall"},
{(const void*)w20905, "careerview.js:267 function"},
{(const void*)w20908, "careerview.js:270 function"},
{(const void*)w20945, "main.js:56 dress7"},
{(const void*)w21106, "main.js:312 muchKey"},
{(const void*)w21192, "main.js:398 feet2"},
{(const void*)w21209, "main.js:412 sky"},
{(const void*)w21210, "main.js:412 function"},
{(const void*)w21256, "main.js:465 send"},
{(const void*)w21260, "main.js:465 aid"},
{(const void*)w21311, "main.js:497 hold3"},
{(const void*)w21317, "main.js:500 function"},
{(const void*)w21341, "main.js:501 function"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
