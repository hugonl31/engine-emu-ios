#include "game.hpp"
// smoke 8509
Value w119(const Call& c) { Globals& G = *now_; (void)c;   const Value K_7171 = c.fn->held_()[0]; const Value mixc14_7176 = c.fn->held_()[1]; const Value L2_7177 = c.fn->held_()[2]; const Value c2_7174 = c.fn->held_()[3]; const Value X_7185 = c.fn->held_()[4]; const double m3_7179 = num(c.fn->held_()[5]); const Value Y_7186 = c.fn->held_()[6]; const Value x_7181 = c.fn->held_()[7]; Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_7180 = c.fn->held_()[9]; const double y_7182 = num(c.fn->held_()[10]);  Value a2_7345 = c[0]; Value b_7346 = c[1]; Value r0_7347 = c[2]; Value r12_7348 = c[3]; Value rise_7349 = c[4]; Value t1163 = c[5]; if (t1163.undef()) t1163 = Value(0.4); Value al_7350 = t1163; Value t1164 = c[6]; if (t1164.undef()) t1164 = Value(12.0); Value n3_7351 = t1164; Value q2_7352 = c[7]; 
double d_7353 = (-Jsign(num(({ const Value t1165 = get(get(K_7171, NM(102), SITE(766)), NM(245), SITE(767)); truthy(t1165) ? t1165 : Value(1.0); })))); Value tint4_7354 = ({ const Value t1166[] = {get(L2_7177, NM(246), SITE(768)), ({ const Value t1167 = q2_7352; truthy(t1167) ? t1167 : G.WHITE2_274; }), Value((truthy(q2_7352) ? (0.6 * num(get(L2_7177, NM(231), SITE(769)))) : 0.3))}; call(mixc14_7176, undefined, t1166, uint32_t(3)); });
{ double e_7355 = (num(n3_7351) - 1.0);
for (; (e_7355 >= 0.0); (e_7355 = (e_7355 - 1.0))) {
{
Value u_7356 = ({ Value t1170 = get(K_7171, NM(105), SITE(770)); double t1171 = e_7355; f47(t1170, 0.035, t1171, n3_7351, ({ const Value t1169[] = {Value(double(i32((num(a2_7345) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t1169, uint32_t(2)); })); }); double ew_7357 = Jmin(1.0, (num(u_7356) * 7.0));
(void)({ Value t1176 = ({ Value t1172 = f93(a2_7345, x_7181, ox_7191, m3_7179, dir_7180); add(t1172, Value(((d_7353 * ((Jpow(num(u_7356), 1.35) * num(rise_7349)) * 1.1)) * m3_7179))); }); double t1177 = ({ double t1173 = f94(b_7346, y_7182, m3_7179); (t1173 - (((1.0 - Jpow((1.0 - num(u_7356)), 1.6)) * num(rise_7349)) * m3_7179)); }); double t1178 = Jmax(1.0, (num(({ const Value t1174[] = {r0_7347, r12_7348, u_7356}; call(G.mix_26, undefined, t1174, uint32_t(3)); })) * m3_7179)); double t1179 = ({ double t1175 = (num(al_7350) * ew_7357); (t1175 * Jpow((1.0 - num(u_7356)), 1.3)); }); f55(c2_7174, t1176, Value(t1177), t1178, tint4_7354, Value(t1179), Value(e_7355)); });
}
} }
return undefined;
}
// off3 9381
double f148(double i_7707, Value T4_7703, Value PX_7664, Value box10_7666, double pad2_7683, Value right_7667) { 
const Value t1958 = listOf(element(T4_7703, i_7707)); Value X_7708 = element(t1958, 0.0); Value n3_7709 = element(t1958, 1.0); Value q2_7710 = element(t1958, 2.0); Value a2_7711 = ({ const Value t1959[] = {X_7708, n3_7709}; call(PX_7664, undefined, t1959, uint32_t(2)); }); Value e_7712 = ({ const Value t1960[] = {X_7708, q2_7710}; call(PX_7664, undefined, t1960, uint32_t(2)); });
return ((Jmax(num(a2_7711), num(e_7712)) < (num(get(box10_7666, NM(0), SITE(1351))) - pad2_7683)) ? (-1.0) : (less(Value(Jmin(num(a2_7711), num(e_7712))), add(right_7667, Value(pad2_7683)), 1) ? 1.0 : 0.0));
}
// cathedral 10558
Value f186(Value K_8015, Value T4_8016, Value seed2_8017) { Globals& G = *now_; 
Value P14_8018 = f92(K_8015, ({ const Value t2454[] = {K_8015, ({ Obj* t2455 = object(2); copyInto(t2455, T4_8016); t2455->put(NM(88), ({ const Value t2456 = get(T4_8016, NM(88), SITE(1626)); truthy(t2456) ? t2456 : Value(150.0); })); Value{t2455}; })}; call(G.lit2_400, undefined, t2454, uint32_t(2)); }), undefined); Value s2_8019 = ({ const Value t2457[] = {Value(0.94)}; call(G.stone_401, undefined, t2457, uint32_t(1)); }); Value glass3_8020 = ({ const Value t2458[] = {K_8015}; call(G.windowsLit_399, undefined, t2458, uint32_t(1)); }); Value S210_8021 = ({ const Value t2459[] = {Value(0.8)}; call(G.stone_401, undefined, t2459, uint32_t(1)); });
(void)({ const Value t2464 = ({ const Value t2460 = K_8015; ({ const Value t2461[] = {({ const Value t2462 = K_8015; ({ const Value t2463[] = {get(get(K_8015, NM(154), SITE(1627)), NM(63), SITE(1628)), G.BLACK2_276, Value(0.4)}; invoke(t2462, NM(199), SITE(1629), t2463, uint32_t(3)); }); }), Value(0.5)}; invoke(t2460, NM(198), SITE(1630), t2461, uint32_t(2)); }); }); set(P14_8018, NM(335), t2464, SITE(1631)); t2464; });
(void)f184(K_8015, P14_8018, 6.0, 27.0, 157.0, ({ const Value t2465[] = {Value(0.86)}; call(G.stone_401, undefined, t2465, uint32_t(1)); }));
(void)({ const Value t2466 = P14_8018; ({ const Value t2467[] = {Value(26.0), Value((-1.0)), Value(100.0), Value(45.0), s2_8019}; invoke(t2466, NM(212), SITE(1632), t2467, uint32_t(5)); }); });
(void)({ const Value t2468 = P14_8018; ({ const Value t2469[] = {listed({listed({Value(24.0), Value(43.6)}), listed({Value(24.0), Value(60.5)}), listed({Value(120.0), Value(60.5)}), listed({Value(127.0), Value(52.0)}), listed({Value(130.0), Value(43.6)})}), ({ const Value t2470 = P14_8018; ({ const Value t2471[] = {G.LEAD2_393}; invoke(t2470, NM(217), SITE(1633), t2471, uint32_t(1)); }); })}; invoke(t2468, NM(211), SITE(1634), t2469, uint32_t(2)); }); });
if (less(get(P14_8018, NM(200), SITE(1635)), Value(0.8), 1)) {
(void)({ const Value t2472 = P14_8018; ({ const Value t2473[] = {listed({listed({listed({Value(24.0), Value(60.7)}), listed({Value(120.0), Value(60.7)})})}), listed({Value(150.0), Value(150.0), Value(120.0)}), Value(Jmax(1.0, (0.5 * num(get(P14_8018, NM(200), SITE(1636))))))}; invoke(t2472, NM(213), SITE(1637), t2473, uint32_t(3)); }); });
}
Value l_8022 = Value(array()); Value pin_8023 = Value(array()); Value fly3_8024 = Value(array());
{ double e_8025 = 0.0;
for (; (e_8025 < 13.0); (e_8025 = (e_8025 + 1.0))) {
{
double a2_8026 = (36.0 + (e_8025 * 7.4));
if (((a2_8026 > 71.0) && (a2_8026 < 92.0))) {
continue;
}
(void)({ const Value t2475 = l_8022; ({ const Value t2476[] = {listed({Value((a2_8026 + 1.0)), Value(24.0), Value(4.6), Value(19.0)})}; invoke(t2475, NM(5), SITE(1638), t2476, uint32_t(1)); }); });
if (less(get(P14_8018, NM(200), SITE(1639)), Value(1.4), 1)) {
(void)({ const Value t2477 = l_8022; ({ const Value t2478[] = {listed({Value((a2_8026 + 1.2)), Value(4.0), Value(4.4), Value(13.0)})}; invoke(t2477, NM(5), SITE(1640), t2478, uint32_t(1)); }); });
}
(void)({ const Value t2479 = pin_8023; ({ const Value t2480[] = {listed({Value(a2_8026), Value(20.0), Value(1.9), Value(21.0)})}; invoke(t2479, NM(5), SITE(1641), t2480, uint32_t(1)); }); });
(void)({ const Value t2481 = fly3_8024; ({ const Value t2482[] = {listed({listed({Value(a2_8026), Value(34.0)}), listed({Value((a2_8026 + 0.2)), Value(43.5)})}), listed({listed({Value((a2_8026 - 0.1)), Value(28.0)}), listed({Value((a2_8026 + 0.2)), Value(38.0)})})}; invoke(t2481, NM(5), SITE(1642), t2482, uint32_t(2)); }); });
}
} }
(void)({ const Value t2483[] = {P14_8018, l_8022, glass3_8020}; call(G.arches_397, undefined, t2483, uint32_t(3)); });
(void)({ const Value t2484 = P14_8018; ({ const Value t2485[] = {Value(30.0), Value((-1.0)), Value(100.0), Value(20.0), s2_8019}; invoke(t2484, NM(212), SITE(1643), t2485, uint32_t(5)); }); });
(void)({ const Value t2486 = P14_8018; ({ const Value t2487[] = {listed({listed({Value(29.0), Value(19.0)}), listed({Value(31.0), Value(23.4)}), listed({Value(128.0), Value(23.4)}), listed({Value(131.0), Value(19.0)})}), ({ const Value t2488 = P14_8018; ({ const Value t2489[] = {G.LEAD2_393}; invoke(t2488, NM(217), SITE(1644), t2489, uint32_t(1)); }); })}; invoke(t2486, NM(211), SITE(1645), t2487, uint32_t(2)); }); });
(void)({ const Value t2490[] = {P14_8018, (truthy(lengthOf(({ const Value t2495 = l_8022; ({ const Value t2496[] = {Value(function(w187, "", 1, {}, 2))}; invoke(t2495, NM(4), SITE(1649), t2496, uint32_t(1)); }); }), SITE(1650))) ? ({ const Value t2491 = l_8022; ({ const Value t2492[] = {Value(function(w188, "", 1, {}, 2))}; invoke(t2491, NM(4), SITE(1646), t2492, uint32_t(1)); }); }) : ({ const Value t2493 = global(NM(136), SITE(1647)); ({ const Value t2494[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w189, "", 2, {}, 2))}; invoke(t2493, NM(80), SITE(1648), t2494, uint32_t(2)); }); })), glass3_8020}; call(G.arches_397, undefined, t2490, uint32_t(3)); });
{ double e_8031 = 0.0;
for (; (e_8031 < 13.0); (e_8031 = (e_8031 + 1.0))) {
{
double a2_8032 = (36.0 + (e_8031 * 7.4));
if (((a2_8032 > 71.0) && (a2_8032 < 92.0))) {
continue;
}
(void)({ const Value t2498 = P14_8018; ({ const Value t2499[] = {Value((a2_8032 - 0.8)), Value((-1.0)), Value(1.7), Value(22.0), s2_8019, Value(less(get(P14_8018, NM(200), SITE(1651)), Value(1.2), 1))}; invoke(t2498, NM(212), SITE(1652), t2499, uint32_t(6)); }); });
}
} }
(void)({ const Value t2500 = P14_8018; ({ const Value t2501[] = {fly3_8024, S210_8021, Value(Jmax(1.2, (0.8 * num(get(P14_8018, NM(200), SITE(1653))))))}; invoke(t2500, NM(213), SITE(1654), t2501, uint32_t(3)); }); });
(void)({ const Value t2502[] = {P14_8018, pin_8023, S210_8021}; call(G.spikes_398, undefined, t2502, uint32_t(3)); });
(void)({ const Value t2503 = P14_8018; ({ const Value t2504[] = {Value(74.0), Value((-1.0)), Value(17.0), Value(46.0), s2_8019}; invoke(t2503, NM(212), SITE(1655), t2504, uint32_t(5)); }); });
(void)({ const Value t2505 = P14_8018; ({ const Value t2506[] = {listed({listed({Value(73.0), Value(45.0)}), listed({Value(82.5), Value(69.0)}), listed({Value(92.0), Value(45.0)})}), s2_8019}; invoke(t2505, NM(211), SITE(1656), t2506, uint32_t(2)); }); });
(void)({ const Value t2507[] = {P14_8018, listed({listed({Value(77.0), Value(20.0), Value(11.0), Value(22.0)}), listed({Value(78.0), Value(0.0), Value(4.0), Value(10.0)}), listed({Value(83.4), Value(0.0), Value(4.0), Value(10.0)})}), glass3_8020}; call(G.arches_397, undefined, t2507, uint32_t(3)); });
(void)({ const Value t2508[] = {P14_8018, listed({listed({Value(74.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(91.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(82.5), Value(66.0), Value(1.4), Value(9.0)})}), S210_8021}; call(G.spikes_398, undefined, t2508, uint32_t(3)); });
if (less(get(P14_8018, NM(200), SITE(1657)), Value(1.2), 1)) {
{
(void)({ const Value t2509 = P14_8018; ({ const Value t2510[] = {listed({listed({listed({Value(82.5), Value(20.0)}), listed({Value(82.5), Value(40.0)})}), listed({listed({Value(79.8), Value(20.0)}), listed({Value(79.8), Value(38.0)})}), listed({listed({Value(85.2), Value(20.0)}), listed({Value(85.2), Value(38.0)})}), listed({listed({Value(74.0), Value(45.0)}), listed({Value(91.0), Value(45.0)})})}), S210_8021, Value(1.2)}; invoke(t2509, NM(213), SITE(1658), t2510, uint32_t(3)); }); });
(void)({ const Value t2511 = P14_8018; ({ const Value t2512[] = {Value(82.5), Value(52.0), Value(3.0), glass3_8020}; invoke(t2511, NM(215), SITE(1659), t2512, uint32_t(4)); }); });
}
}
(void)({ const Value t2513 = P14_8018; ({ const Value t2514[] = {listed({listed({Value(126.0), Value((-1.0))}), listed({Value(126.0), Value(45.0)}), listed({Value(136.0), Value(42.0)}), listed({Value(139.0), Value(36.0)}), listed({Value(139.0), Value((-1.0))})}), s2_8019}; invoke(t2513, NM(211), SITE(1660), t2514, uint32_t(2)); }); });
(void)({ const Value t2515 = P14_8018; ({ const Value t2516[] = {listed({listed({Value(126.0), Value(45.0)}), listed({Value(124.0), Value(58.0)}), listed({Value(130.0), Value(54.0)}), listed({Value(136.0), Value(45.0)}), listed({Value(138.0), Value(41.0)})}), ({ const Value t2517 = P14_8018; ({ const Value t2518[] = {G.LEAD2_393}; invoke(t2517, NM(217), SITE(1661), t2518, uint32_t(1)); }); })}; invoke(t2515, NM(211), SITE(1662), t2516, uint32_t(2)); }); });
(void)({ const Value t2519[] = {P14_8018, listed({listed({Value(128.0), Value(24.0), Value(3.6), Value(16.0)}), listed({Value(133.4), Value(22.0), Value(3.0), Value(14.0)})}), glass3_8020}; call(G.arches_397, undefined, t2519, uint32_t(3)); });
(void)({ const Value t2520 = P14_8018; ({ const Value t2521[] = {listed({listed({Value(130.0), Value((-1.0))}), listed({Value(130.0), Value(19.0)}), listed({Value(141.0), Value(18.0)}), listed({Value(144.0), Value(14.0)}), listed({Value(144.0), Value((-1.0))})}), s2_8019}; invoke(t2520, NM(211), SITE(1663), t2521, uint32_t(2)); }); });
(void)({ const Value t2522[] = {P14_8018, listed({listed({Value(132.0), Value(4.0), Value(3.6), Value(11.0)}), listed({Value(138.0), Value(4.0), Value(3.2), Value(10.0)})}), glass3_8020}; call(G.arches_397, undefined, t2522, uint32_t(3)); });
(void)({ const Value t2523[] = {P14_8018, listed({listed({Value(130.0), Value(19.0), Value(1.8), Value(20.0)}), listed({Value(138.0), Value(17.0), Value(1.7), Value(19.0)}), listed({Value(143.6), Value(13.0), Value(1.5), Value(15.0)})}), S210_8021}; call(G.spikes_398, undefined, t2523, uint32_t(3)); });
(void)({ const Value t2524 = P14_8018; ({ const Value t2525[] = {listed({listed({Value(80.6), Value(60.0)}), listed({Value(80.9), Value(76.0)}), listed({Value(82.5), Value(109.0)}), listed({Value(84.1), Value(76.0)}), listed({Value(84.4), Value(60.0)})}), G.LEAD2_393}; invoke(t2524, NM(211), SITE(1664), t2525, uint32_t(2)); }); });
(void)({ const Value t2526[] = {P14_8018, listed({listed({Value(80.4), Value(66.0), Value(1.0), Value(9.0)}), listed({Value(84.6), Value(66.0), Value(1.0), Value(9.0)})}), G.LEAD2_393}; call(G.spikes_398, undefined, t2526, uint32_t(3)); });
(void)f184(K_8015, P14_8018, 0.0, 29.0, 157.0, s2_8019);
(void)({ const Value t2527 = P14_8018; ({ const Value t2528[] = {Value(27.0), Value(0.0), Value(6.0), Value(44.0), s2_8019}; invoke(t2527, NM(212), SITE(1665), t2528, uint32_t(5)); }); });
(void)({ const Value t2529[] = {P14_8018, listed({listed({Value(30.0), Value(38.0), Value(2.2), Value(22.0)})}), S210_8021}; call(G.spikes_398, undefined, t2529, uint32_t(3)); });
(void)({ seed2_8017; undefined; });
return undefined;
}
// pressure 17418
double f392(Value h4_9232) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_9232)) / 288.15)), 5.25588));
}
// y 21942
double f475(Value h4_9890, Value K_9845, double g_9862) { 
return ({ Value t6603 = get(K_9845, NM(587), SITE(4532)); (num(t6603) - ((num(h4_9890) - num(get(K_9845, NM(588), SITE(4533)))) * g_9862)); });
}
// hand5 22474
Value f489(Value q2_10103, Value d_10104, Value S37_10065) { 
return listed({({ Value t6960 = element(S37_10065, 0.0); add(t6960, element(({ const Value t6959 = q2_10103; truthy(t6959) ? t6959 : d_10104; }), 0.0)); }), ({ Value t6962 = element(S37_10065, 1.0); add(t6962, element(({ const Value t6961 = q2_10103; truthy(t6961) ? t6961 : d_10104; }), 1.0)); })});
}
// rect 22839
Value f515(Value a2_10212, Value b_10213, double W8_10214, double H6_10215, Value col_10216, Value ink_10217, Value area5_10200) { if (missing(ink_10217)) ink_10217 = Value(true); 
return ({ const Value t7295[] = {listed({listed({a2_10212, b_10213}), listed({add(a2_10212, Value(W8_10214)), b_10213}), listed({add(a2_10212, Value(W8_10214)), add(b_10213, Value(H6_10215))}), listed({a2_10212, add(b_10213, Value(H6_10215))})}), col_10216, ink_10217}; call(area5_10200, undefined, t7295, uint32_t(3)); });
}
// pan 23146
Value w593(const Call& c) { (void)c;   const Value tint4_10197 = c.fn->held_()[0]; const Value area5_10200 = c.fn->held_()[1]; const Value line8_10198 = c.fn->held_()[2]; const Value c2_10194 = c.fn->held_()[3]; const Value w_10195 = c.fn->held_()[4];   
(void)({ Value t7661 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f516(t7661, 0.025, ({ const Value t7660[] = {TX(71)}; call(tint4_10197, undefined, t7660, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ Value t7663 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f516(t7663, 0.025, ({ const Value t7662[] = {TX(71)}; call(tint4_10197, undefined, t7662, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ const Value t7664[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t7665[] = {TX(412)}; call(tint4_10197, undefined, t7665, uint32_t(1)); })}; call(area5_10200, undefined, t7664, uint32_t(2)); });
return undefined;
}
// function 23967
Value w636(const Call& c) { (void)c;   const Value face4_10353 = c.fn->held_()[0]; Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_10285 = c.fn->held_()[2];   
if (!truthy(face4_10353)) {
(void)({ const Value t8680 = c2_10279->v; ({ const Value t8681[] = {get(q2_10285, NM(186), SITE(5617))}; invoke(t8680, NM(145), SITE(5618), t8681, uint32_t(1)); }); });
}
return undefined;
}
// legs 25740
Value f690(double d_11067, Value c2_11021, bool go4_11036, Value B12_11045, Value fr_11047, Value tall_11039, Value eat_11034, double f3_11037, double big3_11038) { Globals& G = *now_; 
(void)({ const Value t10935 = c2_11021; invoke(t10935, NM(141), SITE(6951), nullptr, uint32_t(0)); });
double e_11068 = ((d_11067 == 1.0) ? 0.035 : 0.0);
if (go4_11036) {
{
Value h4_11069 = f689((truthy(e_11068) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_11037, big3_11038); Value a2_11070 = f689((truthy(e_11068) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_11037, big3_11038); Value hip_11071 = listed({add(add(({ const Value t10936[] = {element(element(B12_11045, 2.0), 0.0), element(element(B12_11045, 4.0), 0.0), Value(0.42)}; call(G.mix_26, undefined, t10936, uint32_t(3)); }), Value(0.02)), Value((e_11068 * 0.5))), Value((num(element(element(B12_11045, 2.0), 1.0)) - 0.035))}); Value sh3_11072 = listed({Value(((num(element(fr_11047, 0.0)) - 0.06) + (e_11068 * 0.5))), Value((num(element(fr_11047, 1.0)) - 0.06))}); Value toe_11073 = listed({({ Value t10937 = add(element(hip_11071, 0.0), Value(0.02)); add(t10937, element(h4_11069, 0.0)); }), add(Value(0.012), element(h4_11069, 1.0))}); double up6_11074 = (less(element(h4_11069, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_11069, 2.0)))) : (Jpow(num(element(h4_11069, 2.0)), 1.5) * 1.15)); Value hk_11075 = listed({Value(({ Value t10939 = element(toe_11073, 0.0); (num(t10939) - (num(({ const Value t10938[] = {Value(up6_11074)}; call(G.cos4_781, undefined, t10938, uint32_t(1)); })) * 0.125)); })), add(({ Value t10941 = element(toe_11073, 1.0); add(t10941, Value((num(({ const Value t10940[] = {Value(up6_11074)}; call(G.sin4_780, undefined, t10940, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_11076 = ({ const Value t10942[] = {element(hip_11071, 0.0), element(hip_11071, 1.0), element(hk_11075, 0.0), element(hk_11075, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_760, undefined, t10942, uint32_t(7)); });
(void)({ Value t10945 = listed({hip_11071, listed({({ const Value t10943[] = {element(hip_11071, 0.0), element(kn_11076, 0.0), Value(0.55)}; call(G.mix_26, undefined, t10943, uint32_t(3)); }), ({ const Value t10944[] = {element(hip_11071, 1.0), element(kn_11076, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10944, uint32_t(3)); })}), kn_11076}); f609(c2_11021, t10945, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t10948 = listed({kn_11076, listed({({ const Value t10946[] = {element(kn_11076, 0.0), element(hk_11075, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10946, uint32_t(3)); }), ({ const Value t10947[] = {element(kn_11076, 1.0), element(hk_11075, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10947, uint32_t(3)); })}), hk_11075}); f609(c2_11021, t10948, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t10951 = listed({hk_11075, listed({({ const Value t10949[] = {element(hk_11075, 0.0), element(toe_11073, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10949, uint32_t(3)); }), ({ const Value t10950[] = {element(hk_11075, 1.0), element(toe_11073, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10950, uint32_t(3)); })}), toe_11073}); f609(c2_11021, t10951, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_11077 = listed({({ Value t10952 = add(element(sh3_11072, 0.0), Value(0.02)); add(t10952, element(a2_11070, 0.0)); }), add(Value(0.012), element(a2_11070, 1.0))}); Value el2_11078 = ({ const Value t10953[] = {element(sh3_11072, 0.0), element(sh3_11072, 1.0), element(paw_11077, 0.0), element(paw_11077, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_11070, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_760, undefined, t10953, uint32_t(7)); });
(void)({ Value t10956 = listed({sh3_11072, el2_11078, listed({({ const Value t10954[] = {element(el2_11078, 0.0), element(paw_11077, 0.0), Value(0.7)}; call(G.mix_26, undefined, t10954, uint32_t(3)); }), ({ const Value t10955[] = {element(el2_11078, 1.0), element(paw_11077, 1.0), Value(0.7)}; call(G.mix_26, undefined, t10955, uint32_t(3)); })}), paw_11077}); f609(c2_11021, t10956, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_11067 == 2.0)) {
(void)({ Value t10957 = listed({listed({Value(((-0.2) + e_11068)), Value(0.022)}), listed({Value(((-0.12) + e_11068)), Value(0.02)}), listed({Value((((-0.02) + e_11068) - (0.02 * num(tall_11039)))), Value(0.013)})}); f609(c2_11021, t10957, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_11067 == 0.0)) {
return undefined;
}
if (less(tall_11039, Value(0.98), 0)) {
{
Value k_11079 = tall_11039; Value a2_11080 = listed({add(({ const Value t10958[] = {Value(0.115), Value(0.06), k_11079}; call(G.mix_26, undefined, t10958, uint32_t(3)); }), Value(e_11068)), Value(({ Value t10960 = ({ const Value t10959[] = {Value(0.17), Value(0.3), k_11079}; call(G.mix_26, undefined, t10959, uint32_t(3)); }); (num(t10960) - (0.05 * num(eat_11034))); }))}); Value w_11081 = listed({add(({ const Value t10961[] = {Value(0.135), Value(0.1), k_11079}; call(G.mix_26, undefined, t10961, uint32_t(3)); }), Value(e_11068)), Value(({ Value t10963 = ({ const Value t10962[] = {Value(0.08), Value(0.235), k_11079}; call(G.mix_26, undefined, t10962, uint32_t(3)); }); (num(t10963) - (0.03 * num(eat_11034))); }))}); Value p_11082 = listed({add(({ const Value t10964[] = {Value(0.15), Value(0.118), k_11079}; call(G.mix_26, undefined, t10964, uint32_t(3)); }), Value(e_11068)), ({ const Value t10965[] = {Value(0.013), Value(0.2), k_11079}; call(G.mix_26, undefined, t10965, uint32_t(3)); })});
(void)({ Value t10966 = listed({a2_11080, w_11081, p_11082}); f609(c2_11021, t10966, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t10967 = listed({listed({Value((0.055 + e_11068)), Value(0.3)}), listed({Value((0.1 + e_11068)), Value(0.235)}), listed({Value((0.118 + e_11068)), Value(0.2)})}); f609(c2_11021, t10967, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// function 26824
Value w721(const Call& c) { (void)c;     Value u_11353 = c[0]; 
return Value(!equal(get(u_11353, NM(117), SITE(7471)), TX(628)));
}
// far6 28098
Value f797(Value X_11797, Value i_11770) { Globals& G = *now_; 
double d_11798 = std::fabs((num(X_11797) - num(get(i_11770, NM(64), SITE(8197)))));
return ({ const Value t12740[] = {Value(G.KERB2_952), Value(Jmin(28.1, num(({ Value t12743 = ({ const Value t12741[] = {Value(d_11798)}; call(G.laneZ2_951, undefined, t12741, uint32_t(1)); }); add(t12743, ({ const Value t12742[] = {Value(d_11798)}; call(G.inner_866, undefined, t12742, uint32_t(1)); })); })))), ({ const Value t12744[] = {Value(d_11798), Value(44.0), Value(78.0)}; call(G.ease_28, undefined, t12744, uint32_t(3)); })}; call(G.mix_26, undefined, t12740, uint32_t(3)); });
}
Value w797(const Call& c) { (void)c; const Value i_11770 = c.fn->held_()[0]; return Value(f797(c[0], i_11770)); }
// function 28817
static Sleeper g874(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12101 = c[0]; 
Value l_12102 = ({ const Value t13811[] = {S37_12101, listed({TX(934), TX(708), TX(662), TX(711)}), Value(3.0)}; call(G.group_968, undefined, t13811, uint32_t(3)); }); Value b_12103 = ({ const Value t13812 = S37_12101; ({ const Value t13813[] = {TX(935), get(S37_12101, NM(0), SITE(8757)), Value((num(get(S37_12101, NM(88), SITE(8758))) - 0.1))}; invoke(t13812, NM(907), SITE(8759), t13813, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13814 = S37_12101; ({ Arr* t13815 = array(1); spread(t13815, ({ const Value t13816 = l_12102; ({ const Value t13817[] = {Value(function(w875, "", 2, {S37_12101}, 2))}; invoke(t13816, NM(41), SITE(8760), t13817, uint32_t(1)); }); })); const Value t13815r = invoke(t13814, NM(240), SITE(8761), t13815->a, uint32_t(t13815->n)); keep(t13815); t13815r; }); })});
double at14_12104 = 0.0;
{ double i_12107 = 0.0;
for (; (i_12107 < 9.0); (i_12107 = (i_12107 + 1.0))) {
{
double to_12108 = Jmod(({ double t13821 = (at14_12104 + 1.0); (t13821 + (truthy(({ const Value t13819 = S37_12101; ({ const Value t13820[] = {Value(0.5)}; invoke(t13819, NM(584), SITE(8762), t13820, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_12109 = element(l_12102, at14_12104); Value q2_12110 = element(l_12102, to_12108);
(void)(co_await Each{({ const Value t13822 = p_12109; ({ const Value t13823[] = {({ Value t13825 = get(b_12103, NM(0), SITE(8763)); add(t13825, Value((({ Value t13824 = get(q2_12110, NM(0), SITE(8764)); less(t13824, get(p_12109, NM(0), SITE(8765)), 1); }) ? (-0.4) : 0.4))); }), get(S37_12101, NM(88), SITE(8766)), made(SHAPE(185), {Value(true)})}; invoke(t13822, NM(898), SITE(8767), t13823, uint32_t(3)); }); })});
(void)({ const double t13827 = (({ Value t13826 = get(q2_12110, NM(0), SITE(8768)); less(t13826, get(p_12109, NM(0), SITE(8769)), 1); }) ? 1.0 : (-1.0)); set(p_12109, NM(96), Value(t13827), SITE(8770)); t13827; });
(void)({ const Value t13828 = S37_12101; ({ const Value t13829[] = {TX(935), Value((-20.0)), p_12109}; invoke(t13828, NM(882), SITE(8771), t13829, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13830 = p_12109; ({ const Value t13831[] = {TX(755), Value(0.5)}; invoke(t13830, NM(902), SITE(8772), t13831, uint32_t(2)); }); })});
Value x02_12111 = get(b_12103, NM(0), SITE(8773));
double t_12112 = 0.0;
while ((t_12112 < 1.0)) {
{
(void)(t_12112 = ({ double t13832 = t_12112; (t13832 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t13835 = add(x02_12111, Value(({ double t13834 = (({ Value t13833 = get(q2_12110, NM(0), SITE(8774)); (num(t13833) - (less(get(q2_12110, NM(0), SITE(8775)), x02_12111, 1) ? 0.4 : (-0.4))); }) - num(x02_12111)); (t13834 * Jmin(1.0, t_12112)); }))); set(b_12103, NM(0), t13835, SITE(8776)); t13835; });
(void)({ const double t13840 = Jmax(0.0, ({ double t13839 = ({ double t13838 = (num(({ const Value t13836 = S37_12101; ({ const Value t13837[] = {Value(0.9), Value(1.0)}; invoke(t13836, NM(97), SITE(8777), t13837, uint32_t(2)); }); })) * 2.2); (t13838 * t_12112); }); (t13839 * (1.0 - t_12112)); })); set(b_12103, NM(616), Value(t13840), SITE(8778)); t13840; });
}
}
(void)({ const double t13841 = 0.0; set(b_12103, NM(616), Value(t13841), SITE(8779)); t13841; });
(void)(at14_12104 = to_12108);
if (truthy(({ const Value t13842 = S37_12101; ({ const Value t13843[] = {Value(0.12)}; invoke(t13842, NM(584), SITE(8780), t13843, uint32_t(1)); }); }))) {
{
(void)({ const Value t13844 = S37_12101; ({ const Value t13845[] = {TX(781), Value((-18.0)), q2_12110}; invoke(t13844, NM(882), SITE(8781), t13845, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13846 = q2_12110; ({ const Value t13847[] = {TX(781), Value(2.0)}; invoke(t13846, NM(902), SITE(8782), t13847, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t13848 = true; set(b_12103, NM(908), Value(t13848), SITE(8783)); t13848; });
(void)(co_await Each{({ const Value t13849 = S37_12101; ({ Arr* t13850 = array(1); spread(t13850, ({ const Value t13851 = l_12102; ({ const Value t13852[] = {Value(function(w876, "", 1, {}, 2))}; invoke(t13851, NM(41), SITE(8784), t13852, uint32_t(1)); }); })); const Value t13850r = invoke(t13849, NM(240), SITE(8785), t13850->a, uint32_t(t13850->n)); keep(t13850); t13850r; }); })});
co_return undefined;
}
Value w874(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g874(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 29147
Value w936(const Call& c) { (void)c;     Value S37_12221 = c[0]; 
return ({ const Value t14525 = S37_12221; ({ const Value t14526[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t14525, NM(899), SITE(9236), t14526, uint32_t(3)); }); });
}
// function 29327
Value w966(const Call& c) { (void)c;   const Value S37_12278 = c.fn->held_()[0];  Value h4_12285 = c[0]; Value i_12286 = c[1]; 
return ({ const Value t14924 = h4_12285; ({ const Value t14925[] = {({ Value t14926 = add(get(S37_12278, NM(0), SITE(9528)), Value(2.0)); add(t14926, Value((num(i_12286) * 1.3))); }), Value((num(get(S37_12278, NM(88), SITE(9529))) - 0.05)), made(SHAPE(175), {Value(2.4)})}; invoke(t14924, NM(898), SITE(9530), t14925, uint32_t(3)); }); });
}
// function 30447
static Sleeper g1130(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12634 = c.fn->held_()[0]; const Value c2_12638 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17369 = a2_12634; ({ const Value t17370[] = {Value((num(get(c2_12638, NM(0), SITE(11166))) - 0.6)), get(c2_12638, NM(91), SITE(11167))}; invoke(t17369, NM(898), SITE(11168), t17370, uint32_t(2)); }); })});
(void)({ const bool t17371 = true; set(a2_12634, NM(908), Value(t17371), SITE(11169)); t17371; });
co_return undefined;
}
Value w1130(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1130(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30996
static Sleeper g1184(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12753 = c.fn->held_()[0]; const Value k_12755 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18508 = S37_12753; ({ const Value t18509[] = {Value(1.6)}; invoke(t18508, NM(835), SITE(11987), t18509, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18510 = k_12755; ({ const Value t18511[] = {Value(1.0), made(SHAPE(175), {Value(1.2)})}; invoke(t18510, NM(904), SITE(11988), t18511, uint32_t(2)); }); })});
co_return undefined;
}
Value w1184(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1184(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// of2 41854
Value f1580(Value k_14733, Value F6_14731) { 
return ({ const Value t25391 = ({ const Value t25389 = F6_14731; ({ const Value t25390[] = {Value(function(w1581, "", 1, {k_14733}, 2))}; invoke(t25389, NM(4), SITE(16623), t25390, uint32_t(1)); }); }); ({ const Value t25392[] = {Value(function(w1582, "", 1, {}, 2))}; invoke(t25391, NM(41), SITE(16624), t25392, uint32_t(1)); }); });
}
// lorry 42731
Value f1631(bool deep4_15040, double l_15041, double turn4_15042, Value blur3_15043, Value ctx_14749, Value tone3_14767, Value base9_14777) { 

(void)({ const Value t26619 = base9_14777; set(ctx_14749, NM(163), t26619, SITE(17630)); t26619; });
(void)({ const Value t26620 = TX(1539); set(ctx_14749, NM(140), t26620, SITE(17631)); t26620; });
(void)({ const double t26621 = (0.8 * l_15041); set(ctx_14749, NM(144), Value(t26621), SITE(17632)); t26621; });
Value C4_15046 = listed({TX(1540), TX(1541), TX(1542), TX(1543), TX(1544)});
(void)f1632(1.0, C4_15046, ctx_14749, turn4_15042, tone3_14767);
if (deep4_15040) {
{
(void)f1632(0.88, listed({TX(1480), TX(211), TX(1532), TX(1544)}), ctx_14749, turn4_15042, tone3_14767);
(void)f1634(10.0, 0.68, 0.1, TX(1516), MISSING, ctx_14749, tone3_14767, base9_14777, blur3_15043);
(void)f1632(0.63, listed({TX(1529), TX(1530), TX(1544)}), ctx_14749, turn4_15042, tone3_14767);
(void)f1634(8.0, 0.5, 0.06, TX(1545), MISSING, ctx_14749, tone3_14767, base9_14777, blur3_15043);
(void)f1632(0.33, listed({TX(1546), TX(1544), TX(1532)}), ctx_14749, turn4_15042, tone3_14767);
(void)f1632(0.2, C4_15046, ctx_14749, turn4_15042, tone3_14767);
}
} else {
{
(void)f1632(0.9, listed({TX(1544), TX(1547), TX(1538), TX(1548), TX(1541)}), ctx_14749, turn4_15042, tone3_14767);
(void)f1634(10.0, 0.7, 0.095, TX(1480), MISSING, ctx_14749, tone3_14767, base9_14777, blur3_15043);
(void)f1632(0.54, listed({TX(1541), TX(1544), TX(1549)}), ctx_14749, turn4_15042, tone3_14767);
(void)f1634(10.0, 0.42, 0.055, TX(1550), 0.5, ctx_14749, tone3_14767, base9_14777, blur3_15043);
(void)f1632(0.29, C4_15046, ctx_14749, turn4_15042, tone3_14767);
}
}
return undefined;
}
// small9 44917
double f1674(double a2_15762, double b_15763, Value seed2_15749, Value r_15750, double i_15751, Box* n3_15755) { 
return (a2_15762 / (1.0 - (f1673(0.0, 1.0, seed2_15749, r_15750, i_15751, n3_15755) * (1.0 - (a2_15762 / b_15763)))));
}
// function 47151
Value w1715(const Call& c) { (void)c;     Value a2_16158 = c[0]; Value b_16159 = c[1]; 
return (({ Value t28620 = element(b_16159, 0.0); less(t28620, element(a2_16158, 0.0), 1); }) ? b_16159 : a2_16158);
}
// shape11 49332
Value f1750(Value l_16349, Value c2_16291) { 
return ({ const Value t29372 = l_16349; ({ const Value t29373[] = {Value(function(w1751, "", 2, {c2_16291}, 2))}; invoke(t29372, NM(12), SITE(19055), t29373, uint32_t(1)); }); });
}
// function 49504
Value w1766(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_16312 = c.fn->held_()[0]; const Value c2_16291 = c.fn->held_()[1]; const Value m3_16302 = c.fn->held_()[2]; const Value PX_16295 = c.fn->held_()[3]; const Value z_16301 = c.fn->held_()[4]; const Value PY_16296 = c.fn->held_()[5]; const Value world_16297 = c.fn->held_()[6];  Value X_16488 = c[0]; Value t_16489 = c[1]; Value i_16490 = c[2]; 
double v_16491 = ({ double t29468 = (num(t_16489) - 0.8); (t29468 * Jpow(num(({ const Value t29467[] = {sd_16312, Value(1062.0), i_16490}; call(G.hash_29, undefined, t29467, uint32_t(3)); })), 1.6)); }); double r_16492 = (0.14 + (0.26 * num(({ const Value t29469[] = {sd_16312, Value(1063.0), i_16490}; call(G.hash_29, undefined, t29469, uint32_t(3)); })))); const Value t29470 = listOf(f1758(X_16488, Value(v_16491), PX_16295, z_16301, m3_16302, PY_16296, world_16297)); Value x_16493 = element(t29470, 0.0); Value y_16494 = element(t29470, 1.0);
{ double e_16495 = (-2.0);
for (; (e_16495 <= 2.0); (e_16495 = (e_16495 + 1.0))) {
{
(void)({ const Value t29472 = c2_16291; ({ const Value t29473[] = {add(x_16493, Value(((((e_16495 * 0.35) - 0.1) * r_16492) * num(m3_16302)))), y_16494}; invoke(t29472, NM(148), SITE(19077), t29473, uint32_t(2)); }); });
(void)({ const Value t29474 = c2_16291; ({ const Value t29475[] = {add(x_16493, Value((((e_16495 * 0.62) * r_16492) * num(m3_16302)))), Value((num(y_16494) - (((1.1 - ({ double t29476 = (0.16 * e_16495); (t29476 * e_16495); })) * r_16492) * num(m3_16302))))}; invoke(t29474, NM(147), SITE(19078), t29475, uint32_t(2)); }); });
(void)({ const Value t29477 = c2_16291; ({ const Value t29478[] = {add(x_16493, Value(((((e_16495 * 0.35) + 0.1) * r_16492) * num(m3_16302)))), y_16494}; invoke(t29477, NM(147), SITE(19079), t29478, uint32_t(2)); }); });
}
} }
return undefined;
}
// bare6 49609
Value f1776(Value p_16606, Value x_16607, Value y_16608, Value k_16609, double d_16610, double g_16611, Value c2_16522) { 
double w_16612 = (((0.8 + (1.7 * num(get(p_16606, NM(333), SITE(19181))))) * num(k_16609)) * g_16611); double h4_16613 = (w_16612 * 0.2);
(void)({ const Value t29622 = c2_16522; ({ const Value t29623[] = {Value((num(x_16607) - w_16612)), add(y_16608, Value(d_16610))}; invoke(t29622, NM(148), SITE(19182), t29623, uint32_t(2)); }); });
(void)({ const Value t29624 = c2_16522; ({ const Value t29625[] = {Value((num(x_16607) - (w_16612 * 0.5))), Value((num(add(y_16608, Value(d_16610))) - h4_16613))}; invoke(t29624, NM(147), SITE(19183), t29625, uint32_t(2)); }); });
(void)({ const Value t29626 = c2_16522; ({ const Value t29627[] = {add(x_16607, Value((w_16612 * 0.2))), Value((num(add(y_16608, Value(d_16610))) - (h4_16613 * 0.8)))}; invoke(t29626, NM(147), SITE(19184), t29627, uint32_t(2)); }); });
(void)({ const Value t29628 = c2_16522; ({ const Value t29629[] = {add(x_16607, Value((w_16612 * 0.95))), Value((num(add(y_16608, Value(d_16610))) - (h4_16613 * 0.1)))}; invoke(t29628, NM(147), SITE(19185), t29629, uint32_t(2)); }); });
(void)({ const Value t29630 = c2_16522; ({ const Value t29631[] = {add(x_16607, Value((w_16612 * 0.5))), add(add(y_16608, Value(d_16610)), Value((h4_16613 * 0.8)))}; invoke(t29630, NM(147), SITE(19186), t29631, uint32_t(2)); }); });
(void)({ const Value t29632 = c2_16522; ({ const Value t29633[] = {Value((num(x_16607) - (w_16612 * 0.35))), add(add(y_16608, Value(d_16610)), Value(h4_16613))}; invoke(t29632, NM(147), SITE(19187), t29633, uint32_t(2)); }); });
(void)({ const Value t29634 = c2_16522; invoke(t29634, NM(146), SITE(19188), nullptr, uint32_t(0)); });
return undefined;
}
// homes 53036
Value f1970(double n3_18356, Value z_18357, double dx_18358, double i0_18359, double N8_18360, Value x02_18361, Box* f3_17735, Box* dz_17727, Value world_17716, Box* B12_17871, Box* Y_17870, Box* PY_17751, Box* land_17732, Box* win3_17791, Box* airy2_17809, Box* PX_17750, Box* keep4_17822, Box* c2_17714, Box* tone3_17811, Box* L2_17771, Box* white2_17765, Box* line8_17807, Box* yh_17747, Box* H0_17744, Value st4_17717, Box* here3_17742, Box* carX_17745, Box* s2_17737, Value STILL_17820, Value still__17821, Value box10_17715, Box* ground4_17804, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Box* right_17749, Box* v_17724, Box* vel_17723, Box* k_17734, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* pale2_17806, Box* here__17769, Box* time_17729, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* frost_17801, Box* dry6_17802, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818) { Globals& G = *now_; 
double every_18362 = 6.0; double m3_18363 = (num(f3_17735->v) / num(add(z_18357, dz_17727->v))); bool solid3_18364 = less(z_18357, Value(1000.0), 0); double G15_18365 = (((every_18362 * G.STEP7_1538) * num(z_18357)) / 600.0); double wide4_18366 = (solid3_18364 ? std::ceil((42.0 / G15_18365)) : 0.0);
{ Box* i_18367 = box(Value((std::floor(((i0_18359 * dx_18358) / G15_18365)) - wide4_18366)));
for (bool t33720 = false;; t33720 = true) { if (t33720) { i_18367 = box(i_18367->v); (i_18367->v = Value((num(i_18367->v) + 1.0)));
 } if (!((num(i_18367->v) * G15_18365) < ((i0_18359 + N8_18360) * dx_18358))) break;
{
double X_18368 = (num(i_18367->v) * G15_18365); Value r_18369 = ({ const Value t33721[] = {get(world_17716, NM(86), SITE(21728)), Value((760.0 + n3_18356)), i_18367->v}; call(G.hash_29, undefined, t33721, uint32_t(3)); });
if (less(r_18369, Value(0.85), 1)) {
continue;
}
double p_18370 = ({ Value t33724 = ({ const Value t33722 = world_17716; ({ const Value t33723[] = {Value(X_18368), Value(function(w1971, "", 1, {}, 2))}; invoke(t33722, NM(274), SITE(21729), t33723, uint32_t(2)); }); }); (num(t33724) * (less(z_18357, Value(3000.0), 1) ? 1.7 : (solid3_18364 ? 0.8 : 1.0))); });
if (less(r_18369, Value(p_18370), 1)) {
continue;
}
double j_18371 = (std::floor((X_18368 / dx_18358)) - i0_18359);
if ((((j_18371 >= N8_18360) || ((j_18371 < 0.0) && !solid3_18364)) || ((j_18371 >= 0.0) && (({ Value t33725 = element(B12_17871->v, j_18371); (num(t33725) - num(element(Y_17870->v, j_18371))); }) < 1.0)))) {
continue;
}
Value yj_18372 = ((j_18371 < 0.0) ? Value(f2155(({ Value t33728 = get(element(get(land_17732->v, NM(586), SITE(21730)), n3_18356), NM(167), SITE(21731)); element(t33728, ({ const Value t33726 = land_17732->v; ({ const Value t33727[] = {Value(n3_18356), f3_17735->v, Value((i0_18359 + j_18371))}; invoke(t33726, NM(1363), SITE(21732), t33727, uint32_t(3)); }); })); }), z_18357, yh_17747, H0_17744, f3_17735, dz_17727)) : element(Y_17870->v, j_18371));
if (truthy(({ const Value t33729 = get(land_17732->v, NM(309), SITE(21733)); ({ const Value t33730[] = {Value(X_18368), z_18357}; invoke(t33729, NM(468), SITE(21734), t33730, uint32_t(2)); }); }))) {
continue;
}
double on13_18373 = ({ double t33735 = ({ Value t33734 = ({ const Value t33731[] = {({ const Value t33732[] = {get(world_17716, NM(86), SITE(21735)), Value(761.0), i_18367->v, Value(n3_18356)}; call(G.hash_29, undefined, t33732, uint32_t(4)); }), ({ const Value t33733[] = {get(world_17716, NM(86), SITE(21736)), Value(759.0), i_18367->v, Value(n3_18356)}; call(G.hash_29, undefined, t33733, uint32_t(4)); })}; call(win3_17791->v, undefined, t33731, uint32_t(2)); }); (num(t33734) * (0.9 - (0.6 * f2172(z_18357, st4_17717, here3_17742)))); }); (t33735 * (0.55 + ((0.45 * num(r_18369)) / p_18370))); }); bool awake_18374 = (on13_18373 > 0.01); Value sz_18375 = ({ const Value t33736[] = {Value((1.6 * m3_18363)), Value(1.0), Value(2.2)}; call(G.clamp_25, undefined, t33736, uint32_t(3)); }); Value x12_18376 = f2154(Value(X_18368), z_18357, carX_17745, s2_17737, f3_17735, dz_17727);
if (solid3_18364) {
{
if (less(({ const Value t33737 = land_17732->v; ({ const Value t33738[] = {Value(X_18368), z_18357}; invoke(t33737, NM(278), SITE(21737), t33738, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
if (truthy(get(get(world_17716, NM(63), SITE(21738)), NM(1396), SITE(21739)))) {
{
(void)({ Value t33739 = add(Value((n3_18356 * 1000000.0)), i_18367->v); Value t33740 = add(yj_18372, Value(1.5)); Value t33741 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2187(t33739, x12_18376, t33740, Value(m3_18363), t33741, Value(function(w1972, "", 1, {world_17716, x12_18376, yj_18372, Value(m3_18363), Value(reinterpret_cast<uint64_t>(i_18367), 0), Value(n3_18356), z_18357, Value(X_18368), Value(awake_18374), Value(on13_18373), r_18369, Value(p_18370)}, 2)), undefined, STILL_17820, c2_17714, still__17821, box10_17715, keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); });
continue;
}
}
double W8_18379 = ((9.0 + (5.0 * num(({ const Value t33742[] = {get(world_17716, NM(86), SITE(21740)), Value(763.0), i_18367->v}; call(G.hash_29, undefined, t33742, uint32_t(3)); })))) * m3_18363); double H6_18380 = (5.0 * m3_18363); Value y_18381 = add(yj_18372, Value(1.5));
(void)({ const Value t33743 = c2_17714->v; invoke(t33743, NM(141), SITE(21741), nullptr, uint32_t(0)); });
(void)({ const Value t33744 = c2_17714->v; ({ const Value t33745[] = {x12_18376, y_18381}; invoke(t33744, NM(148), SITE(21742), t33745, uint32_t(2)); }); });
(void)({ const Value t33746 = c2_17714->v; ({ const Value t33747[] = {x12_18376, Value((num(y_18381) - H6_18380))}; invoke(t33746, NM(147), SITE(21743), t33747, uint32_t(2)); }); });
(void)({ const Value t33748 = c2_17714->v; ({ const Value t33749[] = {add(x12_18376, Value((W8_18379 * 0.5))), Value(((num(y_18381) - H6_18380) - (3.4 * m3_18363)))}; invoke(t33748, NM(147), SITE(21744), t33749, uint32_t(2)); }); });
(void)({ const Value t33750 = c2_17714->v; ({ const Value t33751[] = {add(x12_18376, Value(W8_18379)), Value((num(y_18381) - H6_18380))}; invoke(t33750, NM(147), SITE(21745), t33751, uint32_t(2)); }); });
(void)({ const Value t33752 = c2_17714->v; ({ const Value t33753[] = {add(x12_18376, Value(W8_18379)), y_18381}; invoke(t33752, NM(147), SITE(21746), t33753, uint32_t(2)); }); });
if (less(r_18369, Value((p_18370 * 0.5)), 0)) {
{
(void)({ const Value t33754 = c2_17714->v; ({ const Value t33755[] = {add(x12_18376, Value((W8_18379 * 1.12))), y_18381}; invoke(t33754, NM(147), SITE(21747), t33755, uint32_t(2)); }); });
(void)({ const Value t33756 = c2_17714->v; ({ const Value t33757[] = {add(x12_18376, Value((W8_18379 * 1.12))), Value((num(y_18381) - (H6_18380 * 0.8)))}; invoke(t33756, NM(147), SITE(21748), t33757, uint32_t(2)); }); });
(void)({ const Value t33758 = c2_17714->v; ({ const Value t33759[] = {add(x12_18376, Value((W8_18379 * 2.4))), Value((num(y_18381) - (H6_18380 * 0.8)))}; invoke(t33758, NM(147), SITE(21749), t33759, uint32_t(2)); }); });
(void)({ const Value t33760 = c2_17714->v; ({ const Value t33761[] = {add(x12_18376, Value((W8_18379 * 2.4))), y_18381}; invoke(t33760, NM(147), SITE(21750), t33761, uint32_t(2)); }); });
}
}
(void)({ const Value t33762 = c2_17714->v; invoke(t33762, NM(146), SITE(21751), nullptr, uint32_t(0)); });
Value q2_18382 = ({ const Value t33763[] = {get(world_17716, NM(86), SITE(21752)), Value(764.0), i_18367->v}; call(G.hash_29, undefined, t33763, uint32_t(3)); }); Value wall4_18383 = (less(q2_18382, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_18382, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t33765 = c2_17714->v; ({ const Value t33764 = f1973(wall4_18383, tone3_17811, z_18357, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742); set(t33765, NM(49), t33764, SITE(21753)); t33764; }); });
(void)({ const Value t33766 = c2_17714->v; invoke(t33766, NM(143), SITE(21754), nullptr, uint32_t(0)); });
if (less(get(L2_17771->v, NM(231), SITE(21755)), Value(0.1), 1)) {
{
(void)({ const Value t33767 = c2_17714->v; invoke(t33767, NM(141), SITE(21756), nullptr, uint32_t(0)); });
(void)({ const Value t33768 = c2_17714->v; ({ const Value t33769[] = {x12_18376, Value((num(y_18381) - H6_18380))}; invoke(t33768, NM(148), SITE(21757), t33769, uint32_t(2)); }); });
(void)({ const Value t33770 = c2_17714->v; ({ const Value t33771[] = {add(x12_18376, Value((W8_18379 * 0.5))), Value(((num(y_18381) - H6_18380) - (3.4 * m3_18363)))}; invoke(t33770, NM(147), SITE(21758), t33771, uint32_t(2)); }); });
(void)({ const Value t33772 = c2_17714->v; ({ const Value t33773[] = {add(x12_18376, Value(W8_18379)), Value((num(y_18381) - H6_18380))}; invoke(t33772, NM(147), SITE(21759), t33773, uint32_t(2)); }); });
(void)({ const Value t33774 = c2_17714->v; invoke(t33774, NM(146), SITE(21760), nullptr, uint32_t(0)); });
if (less(r_18369, Value((p_18370 * 0.5)), 0)) {
{
(void)({ const Value t33775 = c2_17714->v; ({ const Value t33776[] = {add(x12_18376, Value((W8_18379 * 1.12))), Value((num(y_18381) - (H6_18380 * 0.8))), Value((W8_18379 * 1.28)), Value((H6_18380 * 0.3))}; invoke(t33775, NM(235), SITE(21761), t33776, uint32_t(4)); }); });
}
}
(void)({ Value t33785 = c2_17714->v; ({ const Value t33784 = (less(white2_17765->v, Value(0.3), 1) ? ({ const Value t33777[] = {({ const Value t33778[] = {f2174(z_18357, ({ const Value t33779[] = {get(L2_17771->v, NM(63), SITE(21762)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L2_17771->v, NM(231), SITE(21763))))))}; call(G.mixc_1468, undefined, t33779, uint32_t(3)); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), get(L2_17771->v, NM(63), SITE(21764)), Value((0.3 * (1.0 - num(get(L2_17771->v, NM(231), SITE(21765))))))}; call(G.mixc_1468, undefined, t33778, uint32_t(3)); })}; call(G.css_1467, undefined, t33777, uint32_t(1)); }) : ({ const Value t33780[] = {({ const Value t33781[] = {f2174(z_18357, ({ const Value t33782 = L2_17771->v; ({ const Value t33783[] = {(less(q2_18382, Value(0.7), 0) ? G.ROOF_1549 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t33782, NM(357), SITE(21766), t33783, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), get(L2_17771->v, NM(63), SITE(21767)), Value((0.2 + (0.5 * (1.0 - num(get(L2_17771->v, NM(231), SITE(21768)))))))}; call(G.mixc_1468, undefined, t33781, uint32_t(3)); })}; call(G.css_1467, undefined, t33780, uint32_t(1)); })); set(t33785, NM(49), t33784, SITE(21769)); t33784; }); });
(void)({ const Value t33786 = c2_17714->v; invoke(t33786, NM(143), SITE(21770), nullptr, uint32_t(0)); });
(void)({ const Value t33787 = c2_17714->v; invoke(t33787, NM(141), SITE(21771), nullptr, uint32_t(0)); });
(void)({ const Value t33788 = c2_17714->v; ({ const Value t33789[] = {x12_18376, y_18381}; invoke(t33788, NM(148), SITE(21772), t33789, uint32_t(2)); }); });
(void)({ const Value t33790 = c2_17714->v; ({ const Value t33791[] = {x12_18376, Value((num(y_18381) - H6_18380))}; invoke(t33790, NM(147), SITE(21773), t33791, uint32_t(2)); }); });
(void)({ const Value t33792 = c2_17714->v; ({ const Value t33793[] = {add(x12_18376, Value((W8_18379 * 0.5))), Value(((num(y_18381) - H6_18380) - (3.4 * m3_18363)))}; invoke(t33792, NM(147), SITE(21774), t33793, uint32_t(2)); }); });
(void)({ const Value t33794 = c2_17714->v; ({ const Value t33795[] = {add(x12_18376, Value(W8_18379)), Value((num(y_18381) - H6_18380))}; invoke(t33794, NM(147), SITE(21775), t33795, uint32_t(2)); }); });
(void)({ const Value t33796 = c2_17714->v; ({ const Value t33797[] = {add(x12_18376, Value(W8_18379)), y_18381}; invoke(t33796, NM(147), SITE(21776), t33797, uint32_t(2)); }); });
}
}
(void)({ Value t33801 = c2_17714->v; ({ const Value t33800 = ({ const Value t33798[] = {({ const Value t33799[] = {line8_17807->v, get(L2_17771->v, NM(246), SITE(21777)), Value(f2172(z_18357, st4_17717, here3_17742))}; call(G.mixc_1468, undefined, t33799, uint32_t(3)); }), Value(0.5)}; call(G.css_1467, undefined, t33798, uint32_t(2)); }); set(t33801, NM(140), t33800, SITE(21778)); t33800; }); });
(void)({ const double t33802 = 0.8; set(c2_17714->v, NM(144), Value(t33802), SITE(21779)); t33802; });
(void)({ const Value t33803 = c2_17714->v; invoke(t33803, NM(145), SITE(21780), nullptr, uint32_t(0)); });
if (awake_18374) {
{
(void)({ Value t33806 = c2_17714->v; ({ const Value t33805 = ({ const Value t33804[] = {G.WARM7_1542, Value(on13_18373)}; call(G.css_1467, undefined, t33804, uint32_t(2)); }); set(t33806, NM(49), t33805, SITE(21781)); t33805; }); });
(void)({ const Value t33807 = c2_17714->v; ({ const Value t33808[] = {add(x12_18376, Value((W8_18379 * 0.22))), Value((num(y_18381) - (H6_18380 * 0.62))), sz_18375, Value((num(sz_18375) * 1.1))}; invoke(t33807, NM(243), SITE(21782), t33808, uint32_t(4)); }); });
if (less(r_18369, Value((p_18370 * 0.6)), 0)) {
(void)({ const Value t33809 = c2_17714->v; ({ const Value t33810[] = {add(x12_18376, Value((W8_18379 * 0.6))), Value((num(y_18381) - (H6_18380 * 0.62))), sz_18375, Value((num(sz_18375) * 1.1))}; invoke(t33809, NM(243), SITE(21783), t33810, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_18374) {
continue;
}
(void)({ Value t33813 = c2_17714->v; ({ const Value t33812 = ({ const Value t33811[] = {G.WARM7_1542, Value(on13_18373)}; call(G.css_1467, undefined, t33811, uint32_t(2)); }); set(t33813, NM(49), t33812, SITE(21784)); t33812; }); });
Value y12_18377 = ({ Value t33817 = add(element(Y_17870->v, j_18371), Value(1.0)); add(t33817, Value(({ double t33816 = Jmin(14.0, (({ Value t33814 = element(B12_17871->v, j_18371); (num(t33814) - num(element(Y_17870->v, j_18371))); }) * 0.3)); (t33816 * num(({ const Value t33815[] = {get(world_17716, NM(86), SITE(21785)), Value(762.0), i_18367->v}; call(G.hash_29, undefined, t33815, uint32_t(3)); }))); }))); });
(void)({ const Value t33818 = c2_17714->v; ({ const Value t33819[] = {x12_18376, y12_18377, sz_18375, sz_18375}; invoke(t33818, NM(243), SITE(21786), t33819, uint32_t(4)); }); });
if (less(r_18369, Value((p_18370 * 0.35)), 0)) {
(void)({ const Value t33820 = c2_17714->v; ({ const Value t33821[] = {add(x12_18376, Value((num(sz_18375) * 2.4))), add(y12_18377, Value(0.4)), sz_18375, sz_18375}; invoke(t33820, NM(243), SITE(21787), t33821, uint32_t(4)); }); });
}
if (less(r_18369, Value((p_18370 * 0.15)), 0)) {
(void)({ const Value t33822 = c2_17714->v; ({ const Value t33823[] = {add(x12_18376, Value((num(sz_18375) * 6.0))), add(y12_18377, sz_18375), sz_18375, sz_18375}; invoke(t33822, NM(243), SITE(21788), t33823, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// z 54752
double f2082(Value X_19199, Value world_17716) { 
return (num(f2197(X_19199, world_17716)) - 0.02);
}
// base9 54858
double f2100(Value X_19277, Value world_17716, Value a2_19249) { 
return ({ double t36462 = Jround(num(({ const Value t36460 = world_17716; ({ const Value t36461[] = {a2_19249}; invoke(t36460, NM(344), SITE(23312), t36461, uint32_t(1)); }); }))); (t36462 + (0.05 * (num(X_19277) - num(a2_19249)))); });
}
// sign4 55027
Value f2107(Value i_19354, Value hot4_19355, Value world_17716, Box* f3_17735, Box* dz_17727, Box* PX_17750, Value box10_17715, Box* right_17749, Box* L2_17771, Box* c2_17714, Box* near13_17854, Box* board9_17944, Value st4_17717, Box* PY_17751, Box* line8_17807, Box* pale2_17806, Box* smear_17812, Box* RG_17728, Box* land_17732, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
bool US2_19356 = equal(get(get(world_17716, NM(63), SITE(23403)), NM(1294), SITE(23404)), TX(1738));
Value z_19357 = f2199(get(i_19354, NM(64), SITE(23405)), world_17716, land_17732); double K_19358 = (num(f3_17735->v) / num(add(z_19357, dz_17727->v)));
if (equal(get(i_19354, NM(9), SITE(23406)), TX(17))) {
for (Walk t36641(listed({Value(2000.0), Value(1000.0), Value(300.0), Value(200.0), Value(100.0)})); t36641.next();) { Value d_19373 = t36641.now();
{
Box* X_19374 = box(Value((({ Value t36642 = get(i_19354, NM(64), SITE(23407)); (num(t36642) - num(get(G.STOP_553, NM(80), SITE(23408)))); }) - num(d_19373))));
if (truthy(({ const Value t36643 = near13_17854->v; ({ const Value t36644[] = {Value(function(w2111, "", 1, {Value(reinterpret_cast<uint64_t>(X_19374), 0)}, 2))}; invoke(t36643, NM(8), SITE(23409), t36644, uint32_t(1)); }); }))) {
(void)(X_19374->v = Value((num(X_19374->v) - 26.0)));
}
if (!f2108(X_19374->v, MISSING, PX_17750, z_19357, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727)) {
continue;
}
Value a2_19375 = f2109(X_19374->v, L2_17771, hot4_19355); double W8_19376 = (less(d_19373, Value(300.0), 1) ? 44.0 : 13.0); const Value t36651 = listOf(({ Value t36648 = X_19374->v; double t36649 = (less(d_19373, Value(300.0), 1) ? 17.0 : 17.0); Value t36650 = ({ const Value t36645[] = {({ const Value t36646[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_19375}; call(G.mixc_1468, undefined, t36646, uint32_t(3)); })}; call(G.css_1467, undefined, t36645, uint32_t(1)); }); f2105(t36648, z_19357, Value(1.5), Value(W8_19376), Value(t36649), t36650, ({ const Value t36647[] = {G.WHITE8_1543, Value((0.8 * num(a2_19375)))}; call(G.css_1467, undefined, t36647, uint32_t(2)); }), f3_17735, dz_17727, PX_17750, PY_17751, world_17716, smear_17812, line8_17807, c2_17714, carX_17745, s2_17737, yh_17747, H0_17744); })); Value x_19377 = element(t36651, 0.0); Value y_19378 = element(t36651, 1.0);
if (less(d_19373, Value(300.0), 1)) {
{
(void)f2114((num(x_19377) - 15.0), y_19378, a2_19375, c2_17714);
(void)({ Value t36653 = (equal(get(st4_17717, NM(843), SITE(23410)), TX(649)) ? add((equal(d_19373, Value(2000.0)) ? TX(1813) : TX(1814)), TX(1815)) : add(Value((num(d_19373) / 1000.0)), TX(1816))); Value t36654 = add(x_19377, Value(7.0)); Value t36655 = add(y_19378, Value(4.0)); f2110(t36653, t36654, t36655, ({ const Value t36652[] = {G.WHITE8_1543, a2_19375}; call(G.css_1467, undefined, t36652, uint32_t(2)); }), 10.5, MISSING, c2_17714); });
}
} else {
{
(void)({ Value t36658 = c2_17714->v; ({ const Value t36657 = ({ const Value t36656[] = {G.WHITE8_1543, a2_19375}; call(G.css_1467, undefined, t36656, uint32_t(2)); }); set(t36658, NM(140), t36657, SITE(23411)); t36657; }); });
(void)({ const double t36659 = 1.5; set(c2_17714->v, NM(144), Value(t36659), SITE(23412)); t36659; });
(void)({ const Value t36660 = c2_17714->v; invoke(t36660, NM(141), SITE(23413), nullptr, uint32_t(0)); });
{ double e_19380 = 0.0;
for (; ({ double t36662 = e_19380; (t36662 < (num(d_19373) / 100.0)); }); (e_19380 = (e_19380 + 1.0))) {
{
(void)({ const Value t36663 = c2_17714->v; ({ const Value t36664[] = {Value((num(x_19377) - 3.5)), Value(({ Value t36665 = add(y_19378, Value(5.0)); (num(t36665) - (e_19380 * 4.4)); }))}; invoke(t36663, NM(148), SITE(23414), t36664, uint32_t(2)); }); });
(void)({ const Value t36666 = c2_17714->v; ({ const Value t36667[] = {add(x_19377, Value(3.5)), Value(({ Value t36668 = add(y_19378, Value(2.0)); (num(t36668) - (e_19380 * 4.4)); }))}; invoke(t36666, NM(147), SITE(23415), t36667, uint32_t(2)); }); });
}
} }
(void)({ const Value t36669 = c2_17714->v; invoke(t36669, NM(145), SITE(23416), nullptr, uint32_t(0)); });
}
}
(void)({ const double t36670 = 1.0; set(c2_17714->v, NM(163), Value(t36670), SITE(23417)); t36670; });
}
}
}
if ((equal(get(i_19354, NM(9), SITE(23418)), TX(188)) && US2_19356)) {
{
if (!f2108(get(i_19354, NM(64), SITE(23419)), MISSING, PX_17750, z_19357, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727)) {
return undefined;
}
Value a2_19381 = f2109(get(i_19354, NM(64), SITE(23420)), L2_17771, hot4_19355); Value n3_19382 = (equal(get(st4_17717, NM(843), SITE(23423)), TX(649)) ? Value((Jround(((num(get(i_19354, NM(150), SITE(23421))) / 1.609) / 5.0)) * 5.0)) : get(i_19354, NM(150), SITE(23422))); const Value t36674 = listOf(({ Value t36673 = get(i_19354, NM(64), SITE(23424)); f2105(t36673, z_19357, Value(1.9), Value(19.0), Value(24.0), ({ const Value t36671[] = {({ const Value t36672[] = {get(L2_17771->v, NM(63), SITE(23425)), G.WHITE8_1543, Value((0.82 * num(a2_19381)))}; call(G.mixc_1468, undefined, t36672, uint32_t(3)); })}; call(G.css_1467, undefined, t36671, uint32_t(1)); }), TX(1817), f3_17735, dz_17727, PX_17750, PY_17751, world_17716, smear_17812, line8_17807, c2_17714, carX_17745, s2_17737, yh_17747, H0_17744); })); Value x_19383 = element(t36674, 0.0); Value y_19384 = element(t36674, 1.0);
(void)f2110(TX(1818), x_19383, Value((num(y_19384) - 5.4)), TX(1817), 5.0, 700.0, c2_17714);
(void)f2110(TX(1819), x_19383, Value((num(y_19384) - 0.6)), TX(1817), 5.0, 700.0, c2_17714);
(void)({ Value t36675 = add(y_19384, Value(9.4)); f2110(n3_19382, x_19383, t36675, TX(1817), (less(n3_19382, Value(99.0), 1) ? 9.6 : 11.5), 700.0, c2_17714); });
(void)({ const double t36676 = 1.0; set(c2_17714->v, NM(163), Value(t36676), SITE(23426)); t36676; });
return undefined;
}
}
if ((equal(get(i_19354, NM(9), SITE(23427)), TX(188)) && f2108(get(i_19354, NM(64), SITE(23428)), MISSING, PX_17750, z_19357, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727))) {
{
Value a2_19385 = f2109(get(i_19354, NM(64), SITE(23429)), L2_17771, hot4_19355); Value x_19386 = f2154(get(i_19354, NM(64), SITE(23430)), z_19357, carX_17745, s2_17737, f3_17735, dz_17727); double y_19387 = f2155(({ const Value t36677 = world_17716; ({ const Value t36678[] = {get(i_19354, NM(64), SITE(23431))}; invoke(t36677, NM(344), SITE(23432), t36678, uint32_t(1)); }); }), z_19357, yh_17747, H0_17744, f3_17735, dz_17727); double yy_19388 = (y_19387 - (2.5 * K_19358)); double R3_19389 = 8.6;
(void)({ Value t36682 = c2_17714->v; ({ const Value t36681 = ({ const Value t36679[] = {({ const Value t36680[] = {line8_17807->v, pale2_17806->v, Value(0.45)}; call(G.mixc_1468, undefined, t36680, uint32_t(3)); }), Value(0.9)}; call(G.css_1467, undefined, t36679, uint32_t(2)); }); set(t36682, NM(140), t36681, SITE(23433)); t36681; }); });
(void)({ const double t36683 = Jmax(1.4, (0.07 * K_19358)); set(c2_17714->v, NM(144), Value(t36683), SITE(23434)); t36683; });
(void)({ const Value t36684 = c2_17714->v; invoke(t36684, NM(141), SITE(23435), nullptr, uint32_t(0)); });
(void)({ const Value t36685 = c2_17714->v; ({ const Value t36686[] = {x_19386, Value(y_19387)}; invoke(t36685, NM(148), SITE(23436), t36686, uint32_t(2)); }); });
(void)({ const Value t36687 = c2_17714->v; ({ const Value t36688[] = {x_19386, Value((yy_19388 + R3_19389))}; invoke(t36687, NM(147), SITE(23437), t36688, uint32_t(2)); }); });
(void)({ const Value t36689 = c2_17714->v; invoke(t36689, NM(145), SITE(23438), nullptr, uint32_t(0)); });
(void)({ Value t36692 = c2_17714->v; ({ const double t36691 = (1.0 - (0.5 * num(({ const Value t36690[] = {Value(((num(smear_17812->v) * K_19358) / 30.0))}; call(G.clamp_25, undefined, t36690, uint32_t(1)); })))); set(t36692, NM(163), Value(t36691), SITE(23439)); t36691; }); });
(void)({ const Value t36693 = c2_17714->v; invoke(t36693, NM(141), SITE(23440), nullptr, uint32_t(0)); });
(void)({ const Value t36694 = c2_17714->v; ({ const Value t36695[] = {x_19386, Value(yy_19388), Value(R3_19389), Value(0.0), Value(G.TAU32_1532)}; invoke(t36694, NM(158), SITE(23441), t36695, uint32_t(5)); }); });
(void)({ Value t36699 = c2_17714->v; ({ const Value t36698 = ({ const Value t36696[] = {({ const Value t36697[] = {get(L2_17771->v, NM(63), SITE(23442)), G.WHITE8_1543, Value((0.82 * num(a2_19385)))}; call(G.mixc_1468, undefined, t36697, uint32_t(3)); })}; call(G.css_1467, undefined, t36696, uint32_t(1)); }); set(t36699, NM(49), t36698, SITE(23443)); t36698; }); });
(void)({ const Value t36700 = c2_17714->v; invoke(t36700, NM(143), SITE(23444), nullptr, uint32_t(0)); });
if (truthy(get(i_19354, NM(150), SITE(23445)))) {
{
(void)({ Value t36704 = c2_17714->v; ({ const Value t36703 = ({ const Value t36701[] = {({ const Value t36702[] = {get(L2_17771->v, NM(63), SITE(23446)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_19385}; call(G.mixc_1468, undefined, t36702, uint32_t(3)); })}; call(G.css_1467, undefined, t36701, uint32_t(1)); }); set(t36704, NM(140), t36703, SITE(23447)); t36703; }); });
(void)({ const double t36705 = 2.2; set(c2_17714->v, NM(144), Value(t36705), SITE(23448)); t36705; });
(void)({ const Value t36706 = c2_17714->v; invoke(t36706, NM(141), SITE(23449), nullptr, uint32_t(0)); });
(void)({ const Value t36707 = c2_17714->v; ({ const Value t36708[] = {x_19386, Value(yy_19388), Value((R3_19389 - 1.2)), Value(0.0), Value(G.TAU32_1532)}; invoke(t36707, NM(158), SITE(23450), t36708, uint32_t(5)); }); });
(void)({ const Value t36709 = c2_17714->v; invoke(t36709, NM(145), SITE(23451), nullptr, uint32_t(0)); });
(void)({ Value t36710 = (equal(get(st4_17717, NM(843), SITE(23454)), TX(649)) ? Value((Jround(((num(get(i_19354, NM(150), SITE(23452))) / 1.609) / 5.0)) * 5.0)) : get(i_19354, NM(150), SITE(23453))); f2110(t36710, x_19386, Value((yy_19388 + 3.8)), TX(1817), (less(get(i_19354, NM(150), SITE(23455)), Value(99.0), 1) ? 10.0 : 11.5), 700.0, c2_17714); });
}
} else {
{
(void)({ const Value t36711 = TX(324); set(c2_17714->v, NM(140), t36711, SITE(23456)); t36711; });
(void)({ const double t36712 = 1.0; set(c2_17714->v, NM(144), Value(t36712), SITE(23457)); t36712; });
(void)({ const Value t36713 = c2_17714->v; invoke(t36713, NM(141), SITE(23458), nullptr, uint32_t(0)); });
for (Walk t36714(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t36714.next();) { Value q2_19390 = t36714.now();
{
(void)({ const Value t36715 = c2_17714->v; ({ const Value t36716[] = {add(Value((num(x_19386) - 5.0)), q2_19390), Value(((yy_19388 + 5.0) + (num(q2_19390) * 0.5)))}; invoke(t36715, NM(148), SITE(23459), t36716, uint32_t(2)); }); });
(void)({ const Value t36717 = c2_17714->v; ({ const Value t36718[] = {add(add(x_19386, Value(5.0)), q2_19390), Value(((yy_19388 - 5.0) + (num(q2_19390) * 0.5)))}; invoke(t36717, NM(147), SITE(23460), t36718, uint32_t(2)); }); });
}
}
(void)({ const Value t36719 = c2_17714->v; invoke(t36719, NM(145), SITE(23461), nullptr, uint32_t(0)); });
}
}
(void)({ const double t36720 = 1.0; set(c2_17714->v, NM(163), Value(t36720), SITE(23462)); t36720; });
}
}

if (equal(get(i_19354, NM(9), SITE(23463)), TX(168))) {
(void)({ Value t36725 = get(i_19354, NM(64), SITE(23464)); Value t36726 = get(i_19354, NM(18), SITE(23465)); f2112(t36725, t36726, (equal(get(st4_17717, NM(843), SITE(23470)), TX(649)) ? add(({ const Value t36721 = Value(Jround((num(get(i_19354, NM(344), SITE(23466))) * 3.281))); ({ const Value t36722[] = {TX(1820)}; invoke(t36721, NM(1433), SITE(23467), t36722, uint32_t(1)); }); }), TX(1821)) : add(({ const Value t36723 = get(i_19354, NM(344), SITE(23468)); ({ const Value t36724[] = {TX(1820)}; invoke(t36723, NM(1433), SITE(23469), t36724, uint32_t(1)); }); }), TX(1741))), undefined, undefined, c2_17714, board9_17944, z_19357, US2_19356, L2_17771, PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727, hot4_19355, PY_17751, world_17716, smear_17812, line8_17807, yh_17747, H0_17744); });
}
if (equal(get(i_19354, NM(9), SITE(23471)), TX(40))) {
{
Value id_19401 = get(get(world_17716, NM(63), SITE(23472)), NM(1), SITE(23473));
(void)({ Value t36727 = get(i_19354, NM(64), SITE(23474)); Value t36728 = get(i_19354, NM(18), SITE(23475)); Value t36729 = (equal(id_19401, TX(12)) ? listed({Value(240.0), Value(200.0), Value(40.0)}) : (equal(id_19401, TX(19)) ? listed({Value(28.0), Value(66.0), Value(130.0)}) : null)); f2112(t36727, t36728, null, t36729, (equal(id_19401, TX(12)) ? listed({Value(22.0), Value(22.0), Value(20.0)}) : null), c2_17714, board9_17944, z_19357, US2_19356, L2_17771, PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727, hot4_19355, PY_17751, world_17716, smear_17812, line8_17807, yh_17747, H0_17744); });
}
}
if (equal(get(i_19354, NM(9), SITE(23476)), TX(166))) {
(void)({ Value t36734 = get(i_19354, NM(64), SITE(23477)); Value t36735 = add(TX(1822), get(i_19354, NM(97), SITE(23478))); f2112(t36734, t36735, (equal(get(st4_17717, NM(843), SITE(23483)), TX(649)) ? add(({ const Value t36730 = Value(Jround((num(get(i_19354, NM(344), SITE(23479))) * 3.281))); ({ const Value t36731[] = {TX(1820)}; invoke(t36730, NM(1433), SITE(23480), t36731, uint32_t(1)); }); }), TX(1821)) : add(({ const Value t36732 = get(i_19354, NM(344), SITE(23481)); ({ const Value t36733[] = {TX(1820)}; invoke(t36732, NM(1433), SITE(23482), t36733, uint32_t(1)); }); }), TX(1741))), undefined, undefined, c2_17714, board9_17944, z_19357, US2_19356, L2_17771, PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727, hot4_19355, PY_17751, world_17716, smear_17812, line8_17807, yh_17747, H0_17744); });
}
if (equal(get(i_19354, NM(9), SITE(23484)), TX(44))) {
(void)({ double t36736 = (num(get(i_19354, NM(64), SITE(23485))) - 45.0); f2112(Value(t36736), get(i_19354, NM(18), SITE(23486)), undefined, undefined, undefined, c2_17714, board9_17944, z_19357, US2_19356, L2_17771, PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727, hot4_19355, PY_17751, world_17716, smear_17812, line8_17807, yh_17747, H0_17744); });
}
if (equal(get(i_19354, NM(9), SITE(23487)), TX(45))) {
(void)({ double t36741 = (num(get(i_19354, NM(64), SITE(23488))) - 130.0); Value t36742 = get(i_19354, NM(18), SITE(23489)); f2112(Value(t36741), t36742, (equal(get(st4_17717, NM(843), SITE(23496)), TX(649)) ? add(({ const Value t36737 = Value((num(get(i_19354, NM(11), SITE(23490))) / 1609.0)); ({ const Value t36738[] = {Value(1.0)}; invoke(t36737, NM(157), SITE(23491), t36738, uint32_t(1)); }); }), TX(1815)) : (less(get(i_19354, NM(11), SITE(23495)), Value(950.0), 1) ? add(({ const Value t36739 = Value((num(get(i_19354, NM(11), SITE(23492))) / 1000.0)); ({ const Value t36740[] = {Value(1.0)}; invoke(t36739, NM(157), SITE(23493), t36740, uint32_t(1)); }); }), TX(1816)) : add(Value((Jround((num(get(i_19354, NM(11), SITE(23494))) / 10.0)) * 10.0)), TX(1741)))), undefined, undefined, c2_17714, board9_17944, z_19357, US2_19356, L2_17771, PX_17750, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727, hot4_19355, PY_17751, world_17716, smear_17812, line8_17807, yh_17747, H0_17744); });
}
if (equal(get(i_19354, NM(9), SITE(23497)), TX(18))) {
for (Walk t36743(listed({Value(1000.0), Value(300.0)})); t36743.next();) { Value e_19402 = t36743.now();
{
double X_19403 = (({ Value t36744 = get(i_19354, NM(64), SITE(23498)); (num(t36744) - num(get(G.STOP_553, NM(80), SITE(23499)))); }) - num(e_19402));
if (!f2108(Value(X_19403), 90.0, PX_17750, z_19357, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727)) {
continue;
}
Value q2_19404 = f2109(Value(X_19403), L2_17771, hot4_19355); Value t_19405 = (equal(e_19402, Value(1000.0)) ? (equal(get(st4_17717, NM(843), SITE(23500)), TX(649)) ? TX(1823) : TX(1824)) : (equal(get(st4_17717, NM(843), SITE(23501)), TX(649)) ? TX(1825) : TX(1826))); const Value t36749 = listOf(({ Value t36748 = ({ const Value t36745[] = {({ const Value t36746[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_19404}; call(G.mixc_1468, undefined, t36746, uint32_t(3)); })}; call(G.css_1467, undefined, t36745, uint32_t(1)); }); f2105(Value(X_19403), z_19357, Value(1.6), Value((US2_19356 ? 66.0 : 56.0)), Value((US2_19356 ? 26.0 : 17.0)), t36748, ({ const Value t36747[] = {G.WHITE8_1543, Value((0.7 * num(q2_19404)))}; call(G.css_1467, undefined, t36747, uint32_t(2)); }), f3_17735, dz_17727, PX_17750, PY_17751, world_17716, smear_17812, line8_17807, c2_17714, carX_17745, s2_17737, yh_17747, H0_17744); })); Value x_19406 = element(t36749, 0.0); Value y_19407 = element(t36749, 1.0);
if (US2_19356) {
{
(void)({ double t36751 = (num(y_19407) - 1.0); f2110(TX(1827), x_19406, Value(t36751), ({ const Value t36750[] = {G.WHITE8_1543, q2_19404}; call(G.css_1467, undefined, t36750, uint32_t(2)); }), 10.5, MISSING, c2_17714); });
(void)({ Value t36753 = add(y_19407, Value(9.5)); f2110(t_19405, x_19406, t36753, ({ const Value t36752[] = {G.WHITE8_1543, q2_19404}; call(G.css_1467, undefined, t36752, uint32_t(2)); }), 9.5, MISSING, c2_17714); });
}
} else {
{
(void)({ double t36755 = (num(x_19406) - 20.0); Value t36756 = add(y_19407, Value(4.8)); f2110(TX(1430), Value(t36755), t36756, ({ const Value t36754[] = {G.WHITE8_1543, q2_19404}; call(G.css_1467, undefined, t36754, uint32_t(2)); }), 13.0, 700.0, c2_17714); });
(void)f2113((num(x_19406) - 6.0), y_19407, q2_19404, c2_17714);
(void)({ Value t36758 = add(x_19406, Value(14.0)); Value t36759 = add(y_19407, Value(4.0)); f2110(t_19405, t36758, t36759, ({ const Value t36757[] = {G.WHITE8_1543, q2_19404}; call(G.css_1467, undefined, t36757, uint32_t(2)); }), 10.0, MISSING, c2_17714); });
}
}
(void)({ const double t36760 = 1.0; set(c2_17714->v, NM(163), Value(t36760), SITE(23502)); t36760; });
}
}
}
if ((((equal(get(i_19354, NM(9), SITE(23503)), TX(18)) || equal(get(i_19354, NM(9), SITE(23504)), TX(169))) && f2108(Value((num(get(i_19354, NM(64), SITE(23505))) - 20.0)), MISSING, PX_17750, z_19357, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727)) && !truthy(get(element(RG_17728->v, get(({ const Value t36761 = world_17716; ({ const Value t36762[] = {get(i_19354, NM(64), SITE(23506))}; invoke(t36761, NM(66), SITE(23507), t36762, uint32_t(1)); }); }), NM(68), SITE(23508))), NM(109), SITE(23509))))) {
{
bool wide4_19408 = (US2_19356 && equal(get(i_19354, NM(9), SITE(23510)), TX(18))); const Value t36768 = listOf(({ double t36766 = (num(get(i_19354, NM(64), SITE(23511))) - 20.0); Value t36767 = ({ const Value t36763[] = {({ const Value t36764[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2109(get(i_19354, NM(64), SITE(23512)), L2_17771, hot4_19355)}; call(G.mixc_1468, undefined, t36764, uint32_t(3)); })}; call(G.css_1467, undefined, t36763, uint32_t(1)); }); f2105(Value(t36766), z_19357, Value(1.5), Value((wide4_19408 ? 54.0 : 15.0)), Value(15.0), t36767, ({ const Value t36765[] = {G.WHITE8_1543, Value(0.7)}; call(G.css_1467, undefined, t36765, uint32_t(2)); }), f3_17735, dz_17727, PX_17750, PY_17751, world_17716, smear_17812, line8_17807, c2_17714, carX_17745, s2_17737, yh_17747, H0_17744); })); Value x_19409 = element(t36768, 0.0); Value y_19410 = element(t36768, 1.0);
if (equal(get(i_19354, NM(9), SITE(23513)), TX(18))) {
(void)({ Value t36770 = add(y_19410, Value((wide4_19408 ? 3.8 : 4.6))); f2110((wide4_19408 ? TX(1827) : TX(1430)), x_19409, t36770, ({ const Value t36769[] = {G.WHITE8_1543, Value(0.95)}; call(G.css_1467, undefined, t36769, uint32_t(2)); }), (wide4_19408 ? 10.5 : 13.0), MISSING, c2_17714); });
} else {
{
(void)({ Value t36773 = c2_17714->v; ({ const Value t36772 = ({ const Value t36771[] = {G.WHITE8_1543, Value(0.95)}; call(G.css_1467, undefined, t36771, uint32_t(2)); }); set(t36773, NM(140), t36772, SITE(23514)); t36772; }); });
(void)({ const double t36774 = 1.1; set(c2_17714->v, NM(144), Value(t36774), SITE(23515)); t36774; });
(void)({ const Value t36775 = c2_17714->v; invoke(t36775, NM(141), SITE(23516), nullptr, uint32_t(0)); });
(void)({ const Value t36776 = c2_17714->v; ({ const Value t36777[] = {Value((num(x_19409) - 5.0)), add(y_19410, Value(3.5))}; invoke(t36776, NM(148), SITE(23517), t36777, uint32_t(2)); }); });
(void)({ const Value t36778 = c2_17714->v; ({ const Value t36779[] = {Value((num(x_19409) - 1.5)), Value((num(y_19410) - 2.5))}; invoke(t36778, NM(147), SITE(23518), t36779, uint32_t(2)); }); });
(void)({ const Value t36780 = c2_17714->v; ({ const Value t36781[] = {add(x_19409, Value(1.0)), add(y_19410, Value(1.0))}; invoke(t36780, NM(147), SITE(23519), t36781, uint32_t(2)); }); });
(void)({ const Value t36782 = c2_17714->v; ({ const Value t36783[] = {add(x_19409, Value(2.8)), Value((num(y_19410) - 1.0))}; invoke(t36782, NM(147), SITE(23520), t36783, uint32_t(2)); }); });
(void)({ const Value t36784 = c2_17714->v; ({ const Value t36785[] = {add(x_19409, Value(5.4)), add(y_19410, Value(3.5))}; invoke(t36784, NM(147), SITE(23521), t36785, uint32_t(2)); }); });
(void)({ const Value t36786 = c2_17714->v; invoke(t36786, NM(145), SITE(23522), nullptr, uint32_t(0)); });
}
}
(void)({ const double t36787 = 1.0; set(c2_17714->v, NM(163), Value(t36787), SITE(23523)); t36787; });
}
}
return undefined;
}
Value w2107(const Call& c) { (void)c; const Value world_17716 = c.fn->held_()[0]; Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17715 = c.fn->held_()[4]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board9_17944 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_17717 = c.fn->held_()[10]; Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[20].b); return Value(f2107(c[0], c[1], world_17716, f3_17735, dz_17727, PX_17750, box10_17715, right_17749, L2_17771, c2_17714, near13_17854, board9_17944, st4_17717, PY_17751, line8_17807, pale2_17806, smear_17812, RG_17728, land_17732, carX_17745, s2_17737, yh_17747, H0_17744)); }
// plate5 55100
Value f2112(Value X_19391, Value a2_19392, Value b_19393, Value col_19394, Value ink_19395, Box* c2_17714, Box* board9_17944, Value z_19357, bool US2_19356, Box* L2_17771, Box* PX_17750, Value box10_17715, Box* right_17749, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Value hot4_19355, Box* PY_17751, Value world_17716, Box* smear_17812, Box* line8_17807, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
if (!f2108(X_19391, 90.0, PX_17750, z_19357, box10_17715, right_17749, carX_17745, s2_17737, f3_17735, dz_17727)) {
return undefined;
}
Value q2_19396 = f2109(X_19391, L2_17771, hot4_19355);
(void)({ Value t36802 = c2_17714->v; ({ const Value t36801 = ({ const Value t36800[] = {Value(12.0), Value(600.0)}; call(G.F_114, undefined, t36800, uint32_t(2)); }); set(t36802, NM(48), t36801, SITE(23533)); t36801; }); });
double W8_19397 = (({ Value t36807 = get(({ const Value t36803 = c2_17714->v; ({ const Value t36804[] = {a2_19392}; invoke(t36803, NM(50), SITE(23534), t36804, uint32_t(1)); }); }), NM(51), SITE(23535)); Jmax(num(t36807), (truthy(b_19393) ? (num(get(({ const Value t36805 = c2_17714->v; ({ const Value t36806[] = {b_19393}; invoke(t36805, NM(50), SITE(23536), t36806, uint32_t(1)); }); }), NM(51), SITE(23537))) * 0.92) : 0.0)); }) + 14.0); double H6_19398 = (truthy(b_19393) ? 30.0 : 18.0); const Value t36816 = listOf(({ Value t36815 = ({ const Value t36808[] = {(US2_19356 ? ({ const Value t36809[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_19396}; call(G.mixc_1468, undefined, t36809, uint32_t(3)); }) : (truthy(col_19394) ? ({ const Value t36810[] = {({ const Value t36811[] = {col_19394, G.BLACK7_1546, Value(0.8)}; call(G.mixc_1468, undefined, t36811, uint32_t(3)); }), col_19394, q2_19396}; call(G.mixc_1468, undefined, t36810, uint32_t(3)); }) : ({ const Value t36812[] = {get(L2_17771->v, NM(63), SITE(23538)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc_1468, undefined, t36812, uint32_t(3)); })))}; call(G.css_1467, undefined, t36808, uint32_t(1)); }); f2105(X_19391, z_19357, Value(1.7), Value(W8_19397), Value(H6_19398), t36815, ({ const Value t36813[] = {({ const Value t36814 = ink_19395; truthy(t36814) ? t36814 : G.WHITE8_1543; }), Value(((truthy(ink_19395) ? 0.8 : 0.55) * num(q2_19396)))}; call(G.css_1467, undefined, t36813, uint32_t(2)); }), f3_17735, dz_17727, PX_17750, PY_17751, world_17716, smear_17812, line8_17807, c2_17714, carX_17745, s2_17737, yh_17747, H0_17744); })); Value x_19399 = element(t36816, 0.0); Value y_19400 = element(t36816, 1.0);
(void)({ Value t36819 = (truthy(b_19393) ? Value((num(y_19400) - 2.0)) : add(y_19400, Value(4.0))); f2110(a2_19392, x_19399, t36819, ({ const Value t36817[] = {({ const Value t36818 = ink_19395; truthy(t36818) ? t36818 : G.WHITE8_1543; }), q2_19396}; call(G.css_1467, undefined, t36817, uint32_t(2)); }), 12.0, MISSING, c2_17714); });
if (truthy(b_19393)) {
(void)({ Value t36822 = add(y_19400, Value(11.0)); f2110(b_19393, x_19399, t36822, ({ const Value t36820[] = {({ const Value t36821[] = {get(G.C_113, NM(59), SITE(23539))}; call(G.hex3_1466, undefined, t36821, uint32_t(1)); }), q2_19396}; call(G.css_1467, undefined, t36820, uint32_t(2)); }), 11.0, 500.0, c2_17714); });
}
(void)({ const double t36823 = 1.0; set(c2_17714->v, NM(163), Value(t36823), SITE(23540)); t36823; });
return undefined;
}
// RZ 54441
Value f2231(double i_20032, Value z_20033) { 
return (equal(Value(kindOf(z_20033)), TX(1736)) ? z_20033 : element(z_20033, i_20032));
}
// lay3 55721
Value f2260(Value q2_20198, Value dir_20163, double up6_20180, double lean5_20181, Value x_20170, double y_20171) { 
(void)({ const Value t38227 = q2_20198; ({ const Value t38228[] = {dir_20163, Value(up6_20180), Value(lean5_20181), Value(1.0), x_20170, Value(y_20171)}; invoke(t38227, NM(1477), SITE(24426), t38228, uint32_t(6)); }); });
(void)({ const bool t38229 = true; set(q2_20198, NM(1136), Value(t38229), SITE(24427)); t38229; });
return undefined;
}
// function 56975
Value w2289(const Call& c) { (void)c;     Value p_20352 = c[0]; 
return element(p_20352, 0.0);
}
// r 60332
Value f2366(Value n3_20867, Value world_20843, Box* i_20861) { Globals& G = *now_; 
return ({ const Value t39605[] = {get(world_20843, NM(86), SITE(25399)), add(Value(1900.0), n3_20867), i_20861->v}; call(G.hash_29, undefined, t39605, uint32_t(3)); });
}
// function 61099
Value w2424(const Call& c) { Globals& G = *now_; (void)c;   const Value z_21301 = c.fn->held_()[0]; const double X_21299 = num(c.fn->held_()[1]); const Value w_21300 = c.fn->held_()[2];  Value q2_21302 = c[0]; 
return Value(((({ Value t40484 = get(q2_21302, NM(88), SITE(25911)); less(t40484, Value((num(z_21301) - 25.0)), 1); }) && ({ Value t40487 = add(Value(X_21299), w_21300); less(t40487, Value(({ Value t40486 = get(q2_21302, NM(64), SITE(25912)); (num(t40486) - num(({ Value t40485 = G.HALF2_1819; element(t40485, get(q2_21302, NM(149), SITE(25913))); }))); })), 1); })) && less(Value(X_21299), ({ Value t40489 = get(q2_21302, NM(64), SITE(25914)); add(t40489, ({ Value t40488 = G.HALF2_1819; element(t40488, get(q2_21302, NM(149), SITE(25915))); })); }), 0)));
}
// function 61204
Value w2438(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_21365 = c.fn->held_()[0]; const Value d_21366 = c.fn->held_()[1];  Value P14_21367 = c[0]; Value r_21368 = c[1]; Value i_21369 = c[2]; Value X_21370 = c[3]; Value Q_21371 = c[4]; Value K2_21372 = c[5]; Value on13_21373 = c[6]; 
Value k_21374 = ({ const Value t40612[] = {K2_21372, i_21369}; call(G.kindOf3_1832, undefined, t40612, uint32_t(2)); }); Value C4_21375 = ({ Value t40614 = G.NEON2_1727; element(t40614, ({ Value t40613 = G.COLS2_1760; element(t40613, Jmod((Jmod(num(i_21369), 6.0) + 6.0), 6.0)); })); }); Value D9_21376 = ({ Value t40616 = G.NEON2_1727; element(t40616, ({ Value t40615 = G.COLS2_1760; element(t40615, Jmod((Jmod(((num(i_21369) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_21377 = ({ const Value t40617[] = {K2_21372}; call(G.near5_1728, undefined, t40617, uint32_t(1)); });
if (less(k_21374, Value(0.24), 0)) {
{
double w_21378 = 21.0; double h4_21379 = 5.2; Value q2_21380 = ({ Value t40619 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t40619, double(i32((num(({ const Value t40618[] = {Value(1.0)}; call(r_21368, undefined, t40618, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t40620 = P14_21367; ({ const Value t40621[] = {Value(0.0), Value(0.0), Value(w_21378), Value(h4_21379), q2_21380}; invoke(t40620, NM(212), SITE(25993), t40621, uint32_t(5)); }); });
{ double e_21381 = 0.0;
for (; (e_21381 < 3.0); (e_21381 = (e_21381 + 1.0))) {
{
double a2_21382 = (0.5 + (e_21381 * 7.0)); Value n3_21383 = ({ Value t40624 = G.SMALL2_1827; element(t40624, Jmod((Jmod(({ double t40623 = (num(i_21369) * 3.0); (t40623 + e_21381); }), 10.0) + 10.0), 10.0)); }); Value cc_21384 = ({ Value t40626 = G.NEON2_1727; element(t40626, ({ Value t40625 = G.COLS2_1760; element(t40625, Jmod((Jmod(num(add(i_21369, Value(e_21381))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t40627 = P14_21367; ({ const Value t40628[] = {Value(a2_21382), Value(0.5), Value(5.9), Value(2.4), ({ const Value t40629 = K2_21372; ({ const Value t40630[] = {({ const Value t40631 = K2_21372; ({ const Value t40632[] = {({ const Value t40633 = L2_21365; ({ const Value t40634[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t40633, NM(237), SITE(25994), t40634, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t40635 = L2_21365; ({ const Value t40636[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t40635, NM(81), SITE(25995), t40636, uint32_t(4)); }); }))))}; invoke(t40631, NM(199), SITE(25996), t40632, uint32_t(3)); }); })}; invoke(t40629, NM(198), SITE(25997), t40630, uint32_t(1)); }); })}; invoke(t40627, NM(212), SITE(25998), t40628, uint32_t(5)); }); });
(void)({ const Value t40637[] = {K2_21372, P14_21367, Value(a2_21382), Value(0.5), Value(5.9), Value(2.4), made(SHAPE(34), {n3_21383, Value(({ double t40638 = (num(i_21369) * 3.0); (t40638 + e_21381); })), ({ const Value t40639 = L2_21365; ({ const Value t40640[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t40639, NM(81), SITE(25999), t40640, uint32_t(4)); }); })})}; call(G.goods_5473, undefined, t40637, uint32_t(7)); });
(void)({ const Value t40641 = P14_21367; ({ const Value t40642[] = {listed({listed({listed({Value((a2_21382 + 2.0)), Value(0.5)}), listed({Value((a2_21382 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_21382 + 4.0)), Value(0.5)}), listed({Value((a2_21382 + 4.0)), Value(2.9)})})}), get(P14_21367, NM(205), SITE(26000)), Value(0.8)}; invoke(t40641, NM(213), SITE(26001), t40642, uint32_t(3)); }); });
(void)({ const Value t40643 = P14_21367; ({ const Value t40644[] = {Value((a2_21382 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t40643, NM(212), SITE(26002), t40644, uint32_t(5)); }); });
(void)({ const Value t40645[] = {K2_21372, Q_21371, n3_21383, Value((a2_21382 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_21383, SITE(26003)))))), cc_21384, ((e_21381 == 1.0) ? on13_21373 : Value(1.0))}; call(G.neonText_1733, undefined, t40645, uint32_t(8)); });
}
} }
(void)({ const Value t40646 = P14_21367; ({ const Value t40647[] = {Value((-0.2)), Value(h4_21379), Value((w_21378 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t40646, NM(212), SITE(26004), t40647, uint32_t(5)); }); });
}
} else {
if (less(k_21374, Value(0.42), 0)) {
{
double h4_21385 = (11.0 + (3.0 * num(({ const Value t40648[] = {Value(2.0)}; call(r_21368, undefined, t40648, uint32_t(1)); })))); double w_21386 = 7.4; Value q2_21387 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t40649 = P14_21367; ({ const Value t40650[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_21385 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t40649, NM(212), SITE(26005), t40650, uint32_t(5)); }); });
(void)({ const Value t40651 = P14_21367; ({ const Value t40652[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_21385 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t40651, NM(212), SITE(26006), t40652, uint32_t(5)); }); });
(void)({ const Value t40653 = P14_21367; ({ const Value t40654[] = {Value((10.0 - (w_21386 / 2.0))), Value((h4_21385 - 6.4)), Value(w_21386), Value(6.4), q2_21387}; invoke(t40653, NM(212), SITE(26007), t40654, uint32_t(5)); }); });
Value n3_21388 = ({ const Value t40655[] = {i_21369}; call(G.signName_1830, undefined, t40655, uint32_t(1)); });
(void)({ const Value t40656[] = {K2_21372, Q_21371, n3_21388, Value(10.0), Value((h4_21385 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_21388, SITE(26008)))))), C4_21375, on13_21373}; call(G.neonText_1733, undefined, t40656, uint32_t(8)); });
(void)({ const Value t40657 = P14_21367; ({ const Value t40658[] = {Value(((10.0 - (w_21386 / 2.0)) + 0.4)), Value((h4_21385 - 5.9)), Value((w_21386 - 0.8)), Value(3.0), ({ const Value t40659 = K2_21372; ({ const Value t40660[] = {({ const Value t40661 = K2_21372; ({ const Value t40662[] = {({ const Value t40663 = L2_21365; ({ const Value t40664[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t40663, NM(237), SITE(26009), t40664, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_21366)))}; invoke(t40661, NM(199), SITE(26010), t40662, uint32_t(3)); }); })}; invoke(t40659, NM(198), SITE(26011), t40660, uint32_t(1)); }); })}; invoke(t40657, NM(212), SITE(26012), t40658, uint32_t(5)); }); });
(void)({ const Value t40665 = P14_21367; ({ const Value t40666[] = {({ Value t40668 = listed({TX(1907), TX(1908), TX(1909), TX(1910)}); element(t40668, double(i32((num(({ const Value t40667[] = {Value(3.0)}; call(r_21368, undefined, t40667, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_21385 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t40665, NM(60), SITE(26013), t40666, uint32_t(5)); }); });
(void)({ const Value t40669 = P14_21367; ({ const Value t40670[] = {({ Value t40672 = listed({TX(1911), TX(1912), TX(1913), TX(1914)}); element(t40672, double(i32((num(({ const Value t40671[] = {Value(4.0)}; call(r_21368, undefined, t40671, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_21385 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t40669, NM(60), SITE(26014), t40670, uint32_t(5)); }); });
(void)({ const Value t40673[] = {K2_21372, Q_21371, listed({listed({listed({Value((10.0 - (w_21386 / 2.0))), Value((h4_21385 - 6.4))}), listed({Value((10.0 - (w_21386 / 2.0))), Value(h4_21385)}), listed({Value((10.0 + (w_21386 / 2.0))), Value(h4_21385)}), listed({Value((10.0 + (w_21386 / 2.0))), Value((h4_21385 - 6.4))}), listed({Value((10.0 - (w_21386 / 2.0))), Value((h4_21385 - 6.4))})})}), D9_21376, Value(1.6)}; call(G.tube3_1732, undefined, t40673, uint32_t(5)); });
(void)({ const Value t40674[] = {K2_21372, P14_21367, Value(function(w2439, "", 2, {Value(w_21386), Value(h4_21385)}, 2))}; call(G.alive_1521, undefined, t40674, uint32_t(3)); });
(void)({ const Value t40675 = P14_21367; ({ const Value t40676[] = {Value(2.0), Value(0.0), Value(1.4), TX(79), Value(double(i32(num(i_21369)) & i32(3.0)))}; invoke(t40675, NM(229), SITE(26015), t40676, uint32_t(5)); }); });
(void)({ const Value t40677[] = {P14_21367, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_21369)) & i32(15.0)))}; call(G.palm_1613, undefined, t40677, uint32_t(5)); });
(void)({ const Value t40678[] = {P14_21367, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_21369, Value(5.0)))) & i32(15.0)))}; call(G.palm_1613, undefined, t40678, uint32_t(5)); });
}
} else {
if (less(k_21374, Value(0.56), 0)) {
{
(void)({ const Value t40679 = P14_21367; ({ const Value t40680[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t40679, NM(212), SITE(26016), t40680, uint32_t(5)); }); });
(void)({ const Value t40681 = P14_21367; ({ const Value t40682[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t40683 = P14_21367; ({ const Value t40684[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t40683, NM(217), SITE(26017), t40684, uint32_t(1)); }); })}; invoke(t40681, NM(211), SITE(26018), t40682, uint32_t(2)); }); });
(void)({ const Value t40685 = P14_21367; ({ const Value t40686[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t40685, NM(211), SITE(26019), t40686, uint32_t(2)); }); });
(void)({ const Value t40687 = P14_21367; ({ const Value t40688[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t40687, NM(212), SITE(26020), t40688, uint32_t(5)); }); });
(void)({ const Value t40689 = P14_21367; ({ const Value t40690[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t40691 = P14_21367; ({ const Value t40692[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t40691, NM(217), SITE(26021), t40692, uint32_t(1)); }); })}; invoke(t40689, NM(211), SITE(26022), t40690, uint32_t(2)); }); });
(void)({ const Value t40693 = P14_21367; ({ const Value t40694[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t40693, NM(211), SITE(26023), t40694, uint32_t(2)); }); });
(void)({ const Value t40695 = P14_21367; ({ const Value t40696[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_21369)) & i32(255.0))), made(SHAPE(423), {Value(1.0)})}; invoke(t40695, NM(222), SITE(26024), t40696, uint32_t(10)); }); });
(void)({ const Value t40697 = P14_21367; ({ const Value t40698[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_21369)) & i32(255.0))), made(SHAPE(423), {Value(1.0)})}; invoke(t40697, NM(222), SITE(26025), t40698, uint32_t(10)); }); });
Value h4_21392 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t40699[] = {K2_21372, Q_21371, listed({h4_21392}), get(G.NEON2_1727, NM(786), SITE(26026)), Value(1.7)}; call(G.tube3_1732, undefined, t40699, uint32_t(5)); });
(void)({ const Value t40700 = P14_21367; ({ const Value t40701[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t40700, NM(212), SITE(26027), t40701, uint32_t(5)); }); });
(void)({ const Value t40702 = P14_21367; ({ const Value t40703[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t40702, NM(212), SITE(26028), t40703, uint32_t(5)); }); });
(void)({ const Value t40704[] = {K2_21372, Q_21371, TX(1915), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_1727, NM(786), SITE(26029)), on13_21373}; call(G.neonText_1733, undefined, t40704, uint32_t(8)); });
(void)({ const Value t40705 = P14_21367; ({ const Value t40706[] = {Value(15.0), Value(0.0), Value(1.1), TX(79), Value(1.0)}; invoke(t40705, NM(229), SITE(26030), t40706, uint32_t(5)); }); });
}
} else {
if (less(k_21374, Value(0.7), 0)) {
{
double n3_21393 = 5.0; double h4_21394 = (2.9 * n3_21393);
{ double e_21395 = 0.0;
for (; (e_21395 < n3_21393); (e_21395 = (e_21395 + 1.0))) {
{
(void)({ const Value t40708 = P14_21367; ({ const Value t40709[] = {Value(1.0), Value((e_21395 * 2.9)), Value(21.0), Value(2.9), ({ const Value t40710 = K2_21372; ({ const Value t40711[] = {({ const Value t40712 = K2_21372; ({ const Value t40713[] = {({ const Value t40714 = L2_21365; ({ const Value t40715[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t40714, NM(237), SITE(26031), t40715, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t40716 = L2_21365; ({ const Value t40717[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t40716, NM(81), SITE(26032), t40717, uint32_t(4)); }); }))))}; invoke(t40712, NM(199), SITE(26033), t40713, uint32_t(3)); }); })}; invoke(t40710, NM(198), SITE(26034), t40711, uint32_t(1)); }); })}; invoke(t40708, NM(212), SITE(26035), t40709, uint32_t(5)); }); });
(void)({ const Value t40718 = P14_21367; ({ const Value t40719[] = {Value(0.8), Value(((e_21395 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t40718, NM(212), SITE(26036), t40719, uint32_t(5)); }); });
if (truthy(e_21395)) {
{
{ double q2_21396 = 0.0;
for (; (q2_21396 < 6.0); (q2_21396 = (q2_21396 + 1.0))) {
if (less(({ const Value t40721[] = {i_21369, Value(e_21395), Value(q2_21396)}; call(G.hash_29, undefined, t40721, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t40722 = P14_21367; ({ const Value t40723[] = {listed({listed({Value((2.0 + (q2_21396 * 3.5))), Value(((e_21395 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_21396 * 3.5))), Value(((e_21395 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_21396 * 3.5))), Value(((e_21395 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_21396 * 3.5))), Value(((e_21395 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_21396 * 3.5))), Value(((e_21395 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_21396 * 3.5))), Value(((e_21395 * 2.9) + 0.1))})}), ({ Value t40725 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t40725, double(i32((num(({ const Value t40724[] = {i_21369, Value(e_21395), Value((q2_21396 + 9.0))}; call(G.hash_29, undefined, t40724, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t40722, NM(211), SITE(26037), t40723, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t40726 = P14_21367; ({ const Value t40727[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t40726, NM(212), SITE(26038), t40727, uint32_t(5)); }); });
(void)({ const Value t40728 = P14_21367; ({ const Value t40729[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_21394 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t40728, NM(212), SITE(26039), t40729, uint32_t(5)); }); });
(void)({ const Value t40730 = P14_21367; ({ const Value t40731[] = {Value(22.2), Value((h4_21394 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t40730, NM(212), SITE(26040), t40731, uint32_t(5)); }); });
(void)({ const Value t40732 = P14_21367; ({ const Value t40733[] = {TX(1430), Value(23.0), Value((h4_21394 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t40732, NM(60), SITE(26041), t40733, uint32_t(5)); }); });
}
} else {
if (less(k_21374, Value(0.82), 0)) {
{
(void)({ const Value t40734 = P14_21367; ({ const Value t40735[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t40734, NM(212), SITE(26042), t40735, uint32_t(5)); }); });
(void)({ const Value t40736 = P14_21367; ({ const Value t40737[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t40738 = K2_21372; ({ const Value t40739[] = {({ const Value t40740 = K2_21372; ({ const Value t40741[] = {get(L2_21365, NM(246), SITE(26043)), ({ const Value t40742 = L2_21365; ({ const Value t40743[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t40742, NM(237), SITE(26044), t40743, uint32_t(1)); }); }), Value(0.6)}; invoke(t40740, NM(199), SITE(26045), t40741, uint32_t(3)); }); })}; invoke(t40738, NM(198), SITE(26046), t40739, uint32_t(1)); }); })}; invoke(t40736, NM(211), SITE(26047), t40737, uint32_t(2)); }); });
(void)({ const Value t40744[] = {K2_21372, P14_21367, Value(function(w2441, "", 2, {L2_21365, d_21366, i_21369}, 2))}; call(G.alive_1521, undefined, t40744, uint32_t(3)); });
(void)({ const Value t40745[] = {P14_21367, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_21369)) & i32(15.0)))}; call(G.palm_1613, undefined, t40745, uint32_t(5)); });
(void)({ const Value t40746[] = {P14_21367, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_21369, Value(3.0)))) & i32(15.0)))}; call(G.palm_1613, undefined, t40746, uint32_t(5)); });
}
} else {
if (less(k_21374, Value(0.92), 0)) {
{
(void)({ const Value t40747 = P14_21367; ({ const Value t40748[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t40747, NM(212), SITE(26048), t40748, uint32_t(5)); }); });
{ double f3_21408 = 0.0;
for (; (f3_21408 < 2.0); (f3_21408 = (f3_21408 + 1.0))) {
{ double e_21409 = 0.0;
for (; (e_21409 < 5.0); (e_21409 = (e_21409 + 1.0))) {
{
(void)({ const Value t40751 = P14_21367; ({ const Value t40752[] = {Value((0.8 + (e_21409 * 3.9))), Value(((f3_21408 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t40753 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t40753, double(i32(num(i_21369)) & i32(1.0))); })}; invoke(t40751, NM(212), SITE(26049), t40752, uint32_t(5)); }); });
(void)({ const Value t40754 = P14_21367; ({ const Value t40755[] = {Value((2.2 + (e_21409 * 3.9))), Value(((f3_21408 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t40757 = ({ double t40756 = (double(i32(num(i_21369)) & i32(127.0)) * 9.0); (t40756 + (f3_21408 * 5.0)); }); (t40757 + e_21409); }))}; invoke(t40754, NM(222), SITE(26050), t40755, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t40758 = P14_21367; ({ const Value t40759[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t40758, NM(212), SITE(26051), t40759, uint32_t(5)); }); });
(void)({ const Value t40760 = P14_21367; ({ const Value t40761[] = {({ const Value t40762 = global(NM(136), SITE(26052)); ({ const Value t40763[] = {made(SHAPE(10), {Value(20.0)}), Value(function(w2443, "", 2, {}, 2))}; invoke(t40762, NM(80), SITE(26053), t40763, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t40760, NM(213), SITE(26054), t40761, uint32_t(3)); }); });
(void)({ const Value t40764 = P14_21367; ({ const Value t40765[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t40764, NM(212), SITE(26055), t40765, uint32_t(5)); }); });
(void)({ const Value t40766 = P14_21367; ({ const Value t40767[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t40766, NM(212), SITE(26056), t40767, uint32_t(5)); }); });
(void)({ const Value t40768 = P14_21367; ({ const Value t40769[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t40768, NM(212), SITE(26057), t40769, uint32_t(5)); }); });
(void)({ const Value t40770[] = {K2_21372, Q_21371, TX(1870), Value(21.4), Value(8.6), Value(1.0), C4_21375, on13_21373}; call(G.neonText_1733, undefined, t40770, uint32_t(8)); });
(void)({ const Value t40771[] = {K2_21372, Q_21371, (less(({ const Value t40772[] = {Value(5.0)}; call(r_21368, undefined, t40772, uint32_t(1)); }), Value(0.5), 0) ? TX(1916) : TX(1917)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_1727, NM(1079), SITE(26058))}; call(G.neonText_1733, undefined, t40771, uint32_t(7)); });
}
} else {
{
(void)({ const Value t40773 = P14_21367; ({ const Value t40774[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t40773, NM(212), SITE(26059), t40774, uint32_t(5)); }); });
{ double e_21412 = 0.0;
for (; (e_21412 < 5.0); (e_21412 = (e_21412 + 1.0))) {
(void)({ const Value t40776 = P14_21367; ({ const Value t40777[] = {Value((2.0 + (e_21412 * 4.4))), Value(0.2), Value(1.3), TX(79), Value(e_21412)}; invoke(t40776, NM(229), SITE(26060), t40777, uint32_t(5)); }); });
} }
(void)({ const Value t40778[] = {P14_21367, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_21369)) & i32(15.0)))}; call(G.palm_1613, undefined, t40778, uint32_t(5)); });
(void)({ const Value t40779[] = {P14_21367, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_21369, Value(2.0)))) & i32(15.0)))}; call(G.palm_1613, undefined, t40779, uint32_t(5)); });
(void)({ const Value t40780[] = {P14_21367, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_21369, Value(7.0)))) & i32(15.0)))}; call(G.palm_1613, undefined, t40780, uint32_t(5)); });
(void)({ const Value t40781 = P14_21367; ({ const Value t40782[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t40781, NM(212), SITE(26061), t40782, uint32_t(5)); }); });
(void)({ const Value t40783[] = {K2_21372, P14_21367, Value(function(w2444, "", 2, {i_21369}, 2))}; call(G.alive_1521, undefined, t40783, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// shop 68264
double f2544(Value K_22072, Value P14_22073, Value r_22074, Value mat5_22075, double id_22076) { Globals& G = *now_; 
Value k_22077 = ({ const Value t42277[] = {Value(1.0)}; call(r_22074, undefined, t42277, uint32_t(1)); }); Value lit6_22078 = get(get(K_22072, NM(154), SITE(26986)), NM(189), SITE(26987)); Value col_22079 = ({ Value t42279 = G.STRONG_1989; element(t42279, double(i32((num(({ const Value t42278[] = {Value(2.0)}; call(r_22074, undefined, t42278, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_22080 = ({ Value t42281 = G.STRONG_1989; element(t42281, double(i32((num(({ const Value t42280[] = {Value(3.0)}; call(r_22074, undefined, t42280, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word3_22081 = ({ Value t42284 = G.SIGNS_2029; element(t42284, double(i32(({ Value t42283 = ({ const Value t42282[] = {Value(4.0)}; call(r_22074, undefined, t42282, uint32_t(1)); }); (num(t42283) * num(lengthOf(G.SIGNS_2029, SITE(26988)))); })) | i32(0.0))); }); bool all6_22082 = less(get(P14_22073, NM(200), SITE(26989)), Value(4.0), 1); double W8_22084 = (less(k_22077, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t42285[] = {Value(5.0)}; call(r_22074, undefined, t42285, uint32_t(1)); })))));
if (less(k_22077, Value(0.2), 0)) {
{
(void)({ const Value t42286 = P14_22073; ({ const Value t42287[] = {Value(0.0), Value(0.15), Value(W8_22084), Value(2.5), ({ const Value t42288[] = {col_22079}; call(mat5_22075, undefined, t42288, uint32_t(1)); })}; invoke(t42286, NM(212), SITE(26990), t42287, uint32_t(5)); }); });
if (all6_22082) {
(void)({ const Value t42289 = P14_22073; ({ const Value t42290[] = {({ const Value t42291 = global(NM(136), SITE(26991)); ({ const Value t42292[] = {made(SHAPE(10), {Value(17.0)}), Value(function(w2549, "", 2, {}, 2))}; invoke(t42291, NM(80), SITE(26992), t42292, uint32_t(2)); }); }), ({ const Value t42293 = K_22072; ({ const Value t42294[] = {G.BLACK9_1988, Value(0.14)}; invoke(t42293, NM(198), SITE(26993), t42294, uint32_t(2)); }); }), Value(0.7)}; invoke(t42289, NM(213), SITE(26994), t42290, uint32_t(3)); }); });
}
(void)f2547(0.6, 2.6, 1.05, 1.1, P14_22073, K_22072, r_22074, lit6_22078, all6_22082);
(void)({ const Value t42295 = P14_22073; ({ const Value t42296[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t42297[] = {col2_22080}; call(mat5_22075, undefined, t42297, uint32_t(1)); })}; invoke(t42295, NM(211), SITE(26995), t42296, uint32_t(2)); }); });
(void)f2548(4.2, P14_22073, mat5_22075, col_22079);
(void)({ const Value t42298 = P14_22073; ({ const Value t42299[] = {Value(0.0), Value(2.65), Value(W8_22084), Value(0.75), ({ const Value t42300[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_22075, undefined, t42300, uint32_t(1)); })}; invoke(t42298, NM(212), SITE(26996), t42299, uint32_t(5)); }); });
(void)({ const Value t42301 = P14_22073; ({ const Value t42302[] = {word3_22081, Value((W8_22084 / 2.0)), Value(2.82), Value(Jmin(0.56, (((W8_22084 * 0.9) / num(lengthOf(word3_22081, SITE(26997)))) * 1.7))), ({ const Value t42303 = K_22072; ({ const Value t42304[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t42303, NM(198), SITE(26998), t42304, uint32_t(2)); }); })}; invoke(t42301, NM(60), SITE(26999), t42302, uint32_t(5)); }); });
}
} else {
if (less(k_22077, Value(0.62), 0)) {
{
double H6_22099 = 3.1; double top2_22100 = (4.5 + (0.5 * num(({ const Value t42305[] = {Value(6.0)}; call(r_22074, undefined, t42305, uint32_t(1)); })))); Value step4_22101 = ({ const Value t42306[] = {Value(7.0)}; call(r_22074, undefined, t42306, uint32_t(1)); });
(void)({ const Value t42307 = P14_22073; ({ const Value t42308[] = {Value(0.0), Value(0.0), Value(W8_22084), Value(H6_22099), ({ const Value t42309[] = {col_22079}; call(mat5_22075, undefined, t42309, uint32_t(1)); })}; invoke(t42307, NM(212), SITE(27000), t42308, uint32_t(5)); }); });
(void)({ const Value t42310 = P14_22073; ({ const Value t42311[] = {(less(step4_22101, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H6_22099)}), listed({Value(0.0), Value((top2_22100 - 0.5))}), listed({Value((W8_22084 * 0.25)), Value((top2_22100 - 0.5))}), listed({Value((W8_22084 * 0.25)), Value(top2_22100)}), listed({Value((W8_22084 * 0.75)), Value(top2_22100)}), listed({Value((W8_22084 * 0.75)), Value((top2_22100 - 0.5))}), listed({Value(W8_22084), Value((top2_22100 - 0.5))}), listed({Value(W8_22084), Value(H6_22099)})}) : (less(step4_22101, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H6_22099)}), listed({Value(0.0), Value((top2_22100 - 0.3))}), listed({Value(W8_22084), Value((top2_22100 - 0.3))}), listed({Value(W8_22084), Value(H6_22099)})}) : listed({listed({Value(0.0), Value(H6_22099)}), listed({Value(0.0), Value((top2_22100 - 0.6))}), listed({Value((W8_22084 / 2.0)), Value((top2_22100 + 0.3))}), listed({Value(W8_22084), Value((top2_22100 - 0.6))}), listed({Value(W8_22084), Value(H6_22099)})}))), ({ const Value t42312[] = {col_22079}; call(mat5_22075, undefined, t42312, uint32_t(1)); })}; invoke(t42310, NM(211), SITE(27001), t42311, uint32_t(2)); }); });
(void)({ const Value t42313 = P14_22073; ({ const Value t42314[] = {Value(0.0), Value(0.0), Value(W8_22084), Value(0.6), ({ const Value t42315[] = {col2_22080}; call(mat5_22075, undefined, t42315, uint32_t(1)); }), Value(false)}; invoke(t42313, NM(212), SITE(27002), t42314, uint32_t(6)); }); });
(void)f2547(0.7, (W8_22084 * 0.42), MISSING, MISSING, P14_22073, K_22072, r_22074, lit6_22078, all6_22082);
(void)f2548((W8_22084 * 0.62), P14_22073, mat5_22075, col_22079);
(void)({ const Value t42316 = P14_22073; ({ const Value t42317[] = {Value((W8_22084 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t42318[] = {K_22072, ({ const Value t42319[] = {Value(11.0)}; call(r_22074, undefined, t42319, uint32_t(1)); })}; call(G.pane2_1729, undefined, t42318, uint32_t(2)); })}; invoke(t42316, NM(212), SITE(27003), t42317, uint32_t(5)); }); });
(void)f2546((H6_22099 + 0.35), 0.8, col_22079, P14_22073, word3_22081, W8_22084, K_22072, lit6_22078);
if (less(({ const Value t42320[] = {Value(8.0)}; call(r_22074, undefined, t42320, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t42321 = P14_22073; ({ const Value t42322[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W8_22084), Value(3.0)}), listed({Value((W8_22084 + 0.3)), Value(2.55)})}), ({ const Value t42323[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_22075, undefined, t42323, uint32_t(1)); })}; invoke(t42321, NM(211), SITE(27004), t42322, uint32_t(2)); }); });
(void)({ const Value t42324 = P14_22073; ({ const Value t42325[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W8_22084 * 0.5)), Value(0.0)}), listed({Value((W8_22084 * 0.5)), Value(2.6)})}), listed({listed({Value(W8_22084), Value(0.0)}), listed({Value(W8_22084), Value(2.6)})})}), ({ const Value t42326[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_22075, undefined, t42326, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_22073, NM(200), SITE(27005))))))}; invoke(t42324, NM(213), SITE(27006), t42325, uint32_t(3)); }); });
}
}
if (less(lit6_22078, Value(0.25), 1)) {
(void)({ const Value t42327[] = {K_22072, ({ const Value t42328 = P14_22073; ({ const Value t42329[] = {Value((W8_22084 * 0.35))}; invoke(t42328, NM(90), SITE(27007), t42329, uint32_t(1)); }); }), ({ const Value t42330 = P14_22073; ({ const Value t42331[] = {Value(2.3)}; invoke(t42330, NM(207), SITE(27008), t42331, uint32_t(1)); }); }), Value((3.0 * num(get(P14_22073, NM(200), SITE(27009))))), G.WARM9_1987, Value((0.3 * num(lit6_22078)))}; call(G.glow_1731, undefined, t42327, uint32_t(6)); });
}
}
} else {
if (less(k_22077, Value(0.8), 0)) {
{
(void)({ const Value t42332[] = {K_22072, P14_22073, mat5_22075, Value(((id_22076 * 7.0) + 3.0)), made(SHAPE(431), {Value(W8_22084), Value(2.8), col_22079, ({ const Value t42333[] = {K_22072}; call(G.lampOn2_2016, undefined, t42333, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_5741, undefined, t42332, uint32_t(5)); });
if (less(({ const Value t42334[] = {Value(8.0)}; call(r_22074, undefined, t42334, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t42335 = P14_22073; ({ const Value t42336[] = {Value((W8_22084 * 0.2)), Value(3.1), Value((W8_22084 * 0.6)), Value(0.7), ({ const Value t42337[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_22075, undefined, t42337, uint32_t(1)); })}; invoke(t42335, NM(212), SITE(27010), t42336, uint32_t(5)); }); });
(void)({ const Value t42338 = P14_22073; ({ const Value t42339[] = {word3_22081, Value((W8_22084 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W8_22084 * 0.56) / num(lengthOf(word3_22081, SITE(27011)))) * 1.7))), ({ const Value t42340 = K_22072; ({ const Value t42341[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t42340, NM(198), SITE(27012), t42341, uint32_t(2)); }); })}; invoke(t42338, NM(60), SITE(27013), t42339, uint32_t(5)); }); });
}
}
}
} else {
{
double H6_22102 = 6.2; Value wall4_22103 = ({ const Value t42342[] = {col_22079}; call(mat5_22075, undefined, t42342, uint32_t(1)); });
(void)({ const Value t42343 = P14_22073; ({ const Value t42344[] = {Value(0.0), Value(0.0), Value(W8_22084), Value(H6_22102), wall4_22103}; invoke(t42343, NM(212), SITE(27014), t42344, uint32_t(5)); }); });
(void)({ const Value t42345 = P14_22073; ({ const Value t42346[] = {Value((-0.3)), Value(3.0), Value((W8_22084 + 0.6)), Value(0.3), ({ const Value t42347[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_22075, undefined, t42347, uint32_t(1)); })}; invoke(t42345, NM(212), SITE(27015), t42346, uint32_t(5)); }); });
(void)({ const Value t42348 = P14_22073; ({ const Value t42349[] = {Value((-0.2)), Value(H6_22102), Value((W8_22084 + 0.4)), Value(0.4), ({ const Value t42350[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_22075, undefined, t42350, uint32_t(1)); })}; invoke(t42348, NM(212), SITE(27016), t42349, uint32_t(5)); }); });
{ double e_22104 = 0.0;
for (; (e_22104 < 3.0); (e_22104 = (e_22104 + 1.0))) {
(void)({ const Value t42352 = P14_22073; ({ const Value t42353[] = {Value((W8_22084 * (0.12 + (0.29 * e_22104)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t42354[] = {K_22072, ({ const Value t42355[] = {Value((12.0 + e_22104))}; call(r_22074, undefined, t42355, uint32_t(1)); })}; call(G.pane2_1729, undefined, t42354, uint32_t(2)); })}; invoke(t42352, NM(212), SITE(27017), t42353, uint32_t(5)); }); });
} }
if (all6_22082) {
{
(void)({ const Value t42356 = P14_22073; ({ const Value t42357[] = {({ Arr* t42358 = array(2); t42358->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W8_22084 + 0.2)), Value(4.2)})})); spread(t42358, ({ const Value t42359 = global(NM(136), SITE(27018)); ({ const Value t42360[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w2550, "", 2, {Value(W8_22084)}, 2))}; invoke(t42359, NM(80), SITE(27019), t42360, uint32_t(2)); }); })); Value{t42358}; }), ({ const Value t42361[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_22075, undefined, t42361, uint32_t(1)); }), Value(1.0)}; invoke(t42356, NM(213), SITE(27020), t42357, uint32_t(3)); }); });
(void)({ const Value t42362 = P14_22073; ({ const Value t42363[] = {listed({listed({listed({Value((W8_22084 * 0.2)), Value((H6_22102 + 0.4))}), listed({Value((W8_22084 * 0.2)), Value((H6_22102 + 1.6))})}), listed({listed({Value((W8_22084 * 0.7)), Value((H6_22102 + 0.4))}), listed({Value((W8_22084 * 0.7)), Value((H6_22102 + 1.3))})})}), get(K_22072, NM(205), SITE(27021)), Value(0.8)}; invoke(t42362, NM(213), SITE(27022), t42363, uint32_t(3)); }); });
}
}
(void)f2547(0.6, (W8_22084 * 0.5), MISSING, MISSING, P14_22073, K_22072, r_22074, lit6_22078, all6_22082);
(void)f2548((W8_22084 * 0.7), P14_22073, mat5_22075, col_22079);
(void)f2546(2.5, 0.5, col_22079, P14_22073, word3_22081, W8_22084, K_22072, lit6_22078);
(void)f2520(K_22072, ({ Obj* t42364 = object(5); copyInto(t42364, P14_22073); t42364->put(NM(90), Value(function(w2551, "X", 1, {P14_22073}, 2))); t42364->put(NM(207), Value(function(w2552, "Y", 1, {P14_22073, Value(H6_22102)}, 2))); t42364->put(NM(212), get(P14_22073, NM(212), SITE(27023))); t42364->put(NM(211), get(P14_22073, NM(211), SITE(27024))); Value{t42364}; }), mat5_22075, (W8_22084 * 0.8), 0.0);
}
}
}
}
return W8_22084;
}
// function 68321
Value w2555(const Call& c) { Globals& G = *now_; (void)c;   const double X_22128 = num(c.fn->held_()[0]);  Value q2_22133 = c[0]; 
return Value(((equal(get(q2_22133, NM(9), SITE(27062)), TX(165)) && less(get(q2_22133, NM(88), SITE(27063)), Value(90.0), 0)) && ({ double t42426 = std::fabs(((X_22128 + 5.0) - num(get(q2_22133, NM(64), SITE(27064))))); less(Value(t42426), add(({ const Value t42425 = ({ Value t42424 = G.ROOM5_2030; element(t42424, get(q2_22133, NM(149), SITE(27065))); }); !t42425.none() ? t42425 : Value(16.0); }), Value(5.0)), 0); })));
}
// water2 68346
Value f2559(Value K_22148) { Globals& G = *now_; 
const Value t42473 = K_22148; needObject(t42473); Value c2_22149 = get(t42473, NM(110), SITE(27104)); Value css11_22150 = get(t42473, NM(198), SITE(27105)); Value mixc14_22151 = get(t42473, NM(199), SITE(27106)); Value L2_22152 = get(t42473, NM(154), SITE(27107)); Value PX_22153 = get(t42473, NM(268), SITE(27108)); Value PY_22154 = get(t42473, NM(269), SITE(27109)); Value f3_22155 = get(t42473, NM(166), SITE(27110)); Value dz_22156 = get(t42473, NM(257), SITE(27111)); Value box10_22157 = get(t42473, NM(212), SITE(27112)); Value right_22158 = get(t42473, NM(272), SITE(27113)); Value world_22159 = get(t42473, NM(101), SITE(27114)); Value tone3_22160 = get(t42473, NM(256), SITE(27115)); Value sd_22161 = get(world_22159, NM(86), SITE(27116)); Value top2_22163 = Value(array()); double step4_22164 = 12.0;
bool any2_22165 = false;
{ double x_22178 = (num(get(box10_22157, NM(0), SITE(27117))) - 6.0);
for (; ({ double t42475 = x_22178; less(Value(t42475), add(add(right_22158, Value(6.0)), Value(step4_22164)), 2); }); (void)(x_22178 = (x_22178 + step4_22164))) {
{
Value zf_22179 = Value(330.0); Value X_22180 = Value(0.0);
{ double e_22181 = 0.0;
for (; (e_22181 < 3.0); (e_22181 = (e_22181 + 1.0))) {
{
(void)(X_22180 = ({ Value t42480 = get(K_22148, NM(64), SITE(27118)); add(t42480, Value((({ double t42479 = ({ double t42478 = x_22178; (t42478 - num(({ const Value t42477[] = {get(K_22148, NM(64), SITE(27119)), Value(30.0)}; call(PX_22153, undefined, t42477, uint32_t(2)); }))); }); (t42479 * num(add(zf_22179, dz_22156))); }) / num(f3_22155)))); }));
(void)(zf_22179 = element(f2560(X_22180, sd_22161, world_22159), 1.0));
}
} }
if (less(zf_22179, Value(100.0), 1)) {
(void)(any2_22165 = true);
}
(void)({ const Value t42481 = top2_22163; ({ const Value t42482[] = {listed({Value(x_22178), ({ const Value t42483[] = {Value(G.RIVER2_2027), zf_22179}; call(PY_22154, undefined, t42483, uint32_t(2)); }), X_22180, zf_22179})}; invoke(t42481, NM(5), SITE(27120), t42482, uint32_t(1)); }); });
}
} }
if (!any2_22165) {
return undefined;
}
Value y12_22166 = ({ const Value t42484[] = {Value(G.RIVER2_2027), Value(74.0)}; call(PY_22154, undefined, t42484, uint32_t(2)); }); double y02_22167 = num(({ const Value t42485 = global(NM(39), SITE(27121)); ({ Arr* t42486 = array(1); spread(t42486, ({ const Value t42487 = top2_22163; ({ const Value t42488[] = {Value(function(w2562, "", 1, {}, 2))}; invoke(t42487, NM(41), SITE(27122), t42488, uint32_t(1)); }); })); const Value t42486r = invoke(t42485, NM(259), SITE(27123), t42486->a, uint32_t(t42486->n)); keep(t42486); t42486r; }); })); Value g_22168 = ({ const Value t42489 = c2_22149; ({ const Value t42490[] = {Value(0.0), Value(y02_22167), Value(0.0), Value(Jmax(num(y12_22166), (y02_22167 + 4.0)))}; invoke(t42489, NM(233), SITE(27124), t42490, uint32_t(4)); }); }); Value trees2_22169 = ({ const Value t42491[] = {({ const Value t42492[] = {Value(480.0), ({ const Value t42493 = L2_22152; ({ const Value t42494[] = {listed({Value(88.0), Value(102.0), Value(66.0)})}; invoke(t42493, NM(237), SITE(27125), t42494, uint32_t(1)); }); })}; call(tone3_22160, undefined, t42492, uint32_t(2)); }), get(L2_22152, NM(63), SITE(27126)), Value(0.3)}; call(mixc14_22151, undefined, t42491, uint32_t(3)); }); Value sky2_22170 = ({ const Value t42495[] = {get(L2_22152, NM(38), SITE(27127)), get(L2_22152, NM(246), SITE(27128)), Value(0.6)}; call(mixc14_22151, undefined, t42495, uint32_t(3)); }); Value mud_22171 = ({ const Value t42496[] = {sky2_22170, ({ const Value t42497 = L2_22152; ({ const Value t42498[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t42497, NM(237), SITE(27129), t42498, uint32_t(1)); }); }), Value(0.42)}; call(mixc14_22151, undefined, t42496, uint32_t(3)); });
(void)({ const Value t42499 = g_22168; ({ const Value t42500[] = {Value(0.0), ({ const Value t42501[] = {({ const Value t42502[] = {trees2_22169, mud_22171, Value(0.2)}; call(mixc14_22151, undefined, t42502, uint32_t(3)); })}; call(css11_22150, undefined, t42501, uint32_t(1)); })}; invoke(t42499, NM(234), SITE(27130), t42500, uint32_t(2)); }); });
(void)({ const Value t42503 = g_22168; ({ const Value t42504[] = {Value(0.22), ({ const Value t42505[] = {({ const Value t42506[] = {trees2_22169, mud_22171, Value(0.75)}; call(mixc14_22151, undefined, t42506, uint32_t(3)); })}; call(css11_22150, undefined, t42505, uint32_t(1)); })}; invoke(t42503, NM(234), SITE(27131), t42504, uint32_t(2)); }); });
(void)({ const Value t42507 = g_22168; ({ const Value t42508[] = {Value(0.7), ({ const Value t42509[] = {mud_22171}; call(css11_22150, undefined, t42509, uint32_t(1)); })}; invoke(t42507, NM(234), SITE(27132), t42508, uint32_t(2)); }); });
(void)({ const Value t42510 = g_22168; ({ const Value t42511[] = {Value(1.0), ({ const Value t42512[] = {({ const Value t42513[] = {mud_22171, get(L2_22152, NM(63), SITE(27133)), Value(0.3)}; call(mixc14_22151, undefined, t42513, uint32_t(3)); })}; call(css11_22150, undefined, t42512, uint32_t(1)); })}; invoke(t42510, NM(234), SITE(27134), t42511, uint32_t(2)); }); });

(void)f2563(c2_22149, top2_22163, y12_22166);
(void)({ const Value t42514 = g_22168; set(c2_22149, NM(49), t42514, SITE(27135)); t42514; });
(void)({ const Value t42515 = c2_22149; invoke(t42515, NM(143), SITE(27136), nullptr, uint32_t(0)); });
(void)f144(K_22148, 0.7);
(void)({ const Value t42516 = c2_22149; invoke(t42516, NM(54), SITE(27137), nullptr, uint32_t(0)); });
(void)f2563(c2_22149, top2_22163, y12_22166);
(void)({ const Value t42517 = c2_22149; invoke(t42517, NM(262), SITE(27138), nullptr, uint32_t(0)); });
(void)({ const Value t42518 = c2_22149; invoke(t42518, NM(141), SITE(27139), nullptr, uint32_t(0)); });
(void)({ const Value t42519 = top2_22163; ({ const Value t42520[] = {Value(function(w2564, "", 2, {c2_22149}, 2))}; invoke(t42519, NM(12), SITE(27140), t42520, uint32_t(1)); }); });
(void)({ const Value t42525 = ({ const Value t42521[] = {({ const Value t42522[] = {Value(330.0), ({ const Value t42523 = L2_22152; ({ const Value t42524[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t42523, NM(237), SITE(27141), t42524, uint32_t(1)); }); })}; call(tone3_22160, undefined, t42522, uint32_t(2)); }), Value(0.8)}; call(css11_22150, undefined, t42521, uint32_t(2)); }); set(c2_22149, NM(140), t42525, SITE(27142)); t42525; });
(void)({ const double t42526 = 2.4; set(c2_22149, NM(144), Value(t42526), SITE(27143)); t42526; });
(void)({ const Value t42527 = c2_22149; invoke(t42527, NM(145), SITE(27144), nullptr, uint32_t(0)); });
{ double j_22188 = std::floor(((num(get(K_22148, NM(64), SITE(27145))) - 300.0) / 420.0));
for (; ({ double t42529 = j_22188; (t42529 <= (num(add(get(K_22148, NM(64), SITE(27146)), Value(500.0))) / 420.0)); }); (j_22188 = (j_22188 + 1.0))) {
{
if (less(({ const Value t42530[] = {sd_22161, Value(1840.0), Value(j_22188)}; call(G.hash_29, undefined, t42530, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_22189 = (num(({ double t42532 = j_22188; add(Value(t42532), ({ const Value t42531[] = {sd_22161, Value(1841.0), Value(j_22188)}; call(G.hash_29, undefined, t42531, uint32_t(3)); })); })) * 420.0); const Value t42533 = listOf(f2560(Value(X_22189), sd_22161, world_22159)); Value a2_22190 = element(t42533, 0.0); Value b_22191 = element(t42533, 1.0);
if (less(b_22191, Value(200.0), 0)) {
continue;
}
Value z_22192 = ({ const Value t42534[] = {a2_22190, b_22191, Value((0.35 + (0.4 * num(({ const Value t42535[] = {sd_22161, Value(1842.0), Value(j_22188)}; call(G.hash_29, undefined, t42535, uint32_t(3)); })))))}; call(G.mix_26, undefined, t42534, uint32_t(3)); }); double m3_22193 = (num(f3_22155) / num(add(z_22192, dz_22156))); double w_22194 = ((18.0 + (26.0 * num(({ const Value t42536[] = {sd_22161, Value(1843.0), Value(j_22188)}; call(G.hash_29, undefined, t42536, uint32_t(3)); })))) * m3_22193); Value x_22195 = ({ const Value t42537[] = {Value(X_22189), z_22192}; call(PX_22153, undefined, t42537, uint32_t(2)); }); Value y_22196 = ({ const Value t42538[] = {Value(G.RIVER2_2027), z_22192}; call(PY_22154, undefined, t42538, uint32_t(2)); });
(void)({ const Value t42539 = c2_22149; invoke(t42539, NM(141), SITE(27147), nullptr, uint32_t(0)); });
(void)({ const Value t42540 = c2_22149; ({ const Value t42541[] = {x_22195, y_22196, Value(w_22194), Value(Jmax(1.3, (0.9 * m3_22193))), Value(0.0), Value(0.0), Value(G.TAU36_1985)}; invoke(t42540, NM(142), SITE(27148), t42541, uint32_t(7)); }); });
(void)({ const Value t42546 = ({ const Value t42542[] = {({ const Value t42543[] = {z_22192, ({ const Value t42544 = L2_22152; ({ const Value t42545[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t42544, NM(237), SITE(27149), t42545, uint32_t(1)); }); })}; call(tone3_22160, undefined, t42543, uint32_t(2)); }), Value(0.95)}; call(css11_22150, undefined, t42542, uint32_t(2)); }); set(c2_22149, NM(49), t42546, SITE(27150)); t42546; });
(void)({ const Value t42547 = c2_22149; invoke(t42547, NM(143), SITE(27151), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t42548[] = {K_22148, made(SHAPE(434), {Value(G.RIVER2_2027), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_5453, undefined, t42548, uint32_t(2)); });
(void)({ const Value t42549 = c2_22149; invoke(t42549, NM(61), SITE(27152), nullptr, uint32_t(0)); });
return undefined;
}
// function 68814
Value w2584(const Call& c) { (void)c;   const Value K_22394 = c.fn->held_()[0]; const double i_22397 = num(c.fn->held_()[1]); const Value o_22398 = c.fn->held_()[2]; const Value S37_22408 = c.fn->held_()[3]; const Value X_22395 = c.fn->held_()[4]; const Value z_22396 = c.fn->held_()[5];  Value x_22424 = c[0]; Value t42987 = c[1]; if (t42987.undef()) t42987 = Value(object()); Value q2_22425 = t42987; Value t42988 = c[2]; if (t42988.undef()) t42988 = Value(0.0); Value e_22426 = t42988; 
Value lk_22427 = ({ Obj* t42989 = object(2); copyInto(t42989, ({ const Value t42990 = K_22394; ({ const Value t42991[] = {Value(double(i32(num(add(Value((i_22397 * 3.0)), e_22426))) & i32(8191.0)))}; invoke(t42990, NM(330), SITE(27469), t42991, uint32_t(1)); }); })); copyInto(t42989, q2_22425); Value{t42989}; });
if (truthy(get(o_22398, NM(107), SITE(27470)))) { (void)({ const Value t42992 = o_22398; ({ const Value t42993[] = {S37_22408, x_22424, lk_22427, e_22426}; invoke(t42992, NM(107), SITE(27471), t42993, uint32_t(4)); }); });
 } else { (void)({ const Value t42994 = K_22394; ({ const Value t42995[] = {add(X_22395, x_22424), Value((num(z_22396) - num(({ const Value t42996 = get(q2_22425, NM(183), SITE(27472)); truthy(t42996) ? t42996 : Value(0.5); })))), lk_22427}; invoke(t42994, NM(107), SITE(27473), t42995, uint32_t(3)); }); });
 }
return undefined;
}
// path4 70238
Value f2675(double up6_23077, Value c2_23069, Value N8_23060, Value i0_23059, Value dx_23062, Value x02_23061, Value SP_23063, Value Y_23064, double m3_23072, Value K_23056) { 
bool p_23078 = false;
(void)({ const Value t44262 = c2_23069; invoke(t44262, NM(141), SITE(28254), nullptr, uint32_t(0)); });
{ double i_23079 = 0.0;
for (; less(Value(i_23079), N8_23060, 0); (i_23079 = (i_23079 + 1.0))) {
{
if (!f2673((num(add(i0_23059, Value(i_23079))) * num(dx_23062)), K_23056)) {
{
(void)(p_23078 = false);
continue;
}
}
(void)({ const Value t44264 = c2_23069; const Value t44265 = element(t44264, (p_23078 ? TX(89) : TX(90))); ({ const Value t44266[] = {add(x02_23061, Value((i_23079 * num(SP_23063)))), Value((num(element(Y_23064, i_23079)) - (up6_23077 * m3_23072)))}; call(t44265, t44264, t44266, uint32_t(2)); }); });
(void)(p_23078 = true);
}
} }
return undefined;
}
// capehouse 74032
Value f2765(Value K_23992, Value P14_23993, Value mat5_23994, Value r_23995, double w_23996, double kind3_23997) { Globals& G = *now_; 
Value white2_23998 = ({ const Value t46225[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_23994, undefined, t46225, uint32_t(1)); }); Value th_23999 = ({ const Value t46226[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_23994, undefined, t46226, uint32_t(1)); }); Value sh3_24000 = ({ const Value t46227[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_23994, undefined, t46227, uint32_t(1)); }); bool big3_24001 = less(get(P14_23993, NM(200), SITE(29341)), Value(3.0), 1);
(void)({ const Value t46228 = P14_23993; ({ const Value t46229[] = {Value(((-w_23996) / 2.0)), Value(0.0), Value(w_23996), Value(3.2), white2_23998}; invoke(t46228, NM(212), SITE(29342), t46229, uint32_t(5)); }); });
(void)({ const Value t46230 = P14_23993; ({ const Value t46231[] = {listed({listed({Value((((-w_23996) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_23996) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_23996 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_23996 / 2.0) + 0.4)), Value(3.0)})}), th_23999}; invoke(t46230, NM(211), SITE(29343), t46231, uint32_t(2)); }); });
Value G15_24002 = ((kind3_23997 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_23997 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t46232(listed({Value((-1.0)), Value(1.0)})); t46232.next();) { Value d_24004 = t46232.now();
(void)({ const Value t46233 = P14_23993; ({ const Value t46234[] = {listed({listed({Value(((num(d_24004) * w_23996) / 2.0)), Value(0.0)}), listed({Value(((num(d_24004) * w_23996) / 2.0)), Value(3.2)}), listed({Value((num(d_24004) * ((w_23996 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_24004) * ((w_23996 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_24004) * ((w_23996 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_24004) * ((w_23996 / 2.0) - 1.2))), Value(3.0)})}), white2_23998}; invoke(t46233, NM(211), SITE(29344), t46234, uint32_t(2)); }); });
}
(void)({ const Value t46235 = P14_23993; ({ const Value t46236[] = {G15_24002, white2_23998}; invoke(t46235, NM(211), SITE(29345), t46236, uint32_t(2)); }); });
(void)({ const Value t46237 = P14_23993; ({ const Value t46238[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t46239[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_23994, undefined, t46239, uint32_t(1)); })}; invoke(t46237, NM(212), SITE(29346), t46238, uint32_t(5)); }); });
(void)({ const Value t46240 = P14_23993; ({ const Value t46241[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t46242[] = {K_23992, ({ const Value t46243[] = {Value(40.0)}; call(r_23995, undefined, t46243, uint32_t(1)); })}; call(G.pane3_2077, undefined, t46242, uint32_t(2)); })}; invoke(t46240, NM(212), SITE(29347), t46241, uint32_t(5)); }); });
double nw_24003 = std::floor((((w_23996 / 2.0) - 3.4) / 2.4));
for (Walk t46244(listed({Value((-1.0)), Value(1.0)})); t46244.next();) { Value d_24005 = t46244.now();
{ double e_24006 = 0.0;
for (; (e_24006 < nw_24003); (e_24006 = (e_24006 + 1.0))) {
{
double x_24007 = (num(d_24005) * (4.0 + (e_24006 * 2.4)));
(void)({ const Value t46246 = P14_23993; ({ const Value t46247[] = {Value((x_24007 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t46248[] = {K_23992, ({ const Value t46249[] = {Value(({ double t46250 = (41.0 + e_24006); (t46250 + (less(d_24005, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_23995, undefined, t46249, uint32_t(1)); })}; call(G.pane3_2077, undefined, t46248, uint32_t(2)); })}; invoke(t46246, NM(212), SITE(29348), t46247, uint32_t(5)); }); });
if (big3_24001) {
{
(void)({ const Value t46251 = P14_23993; ({ const Value t46252[] = {Value((x_24007 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh3_24000}; invoke(t46251, NM(212), SITE(29349), t46252, uint32_t(5)); }); });
(void)({ const Value t46253 = P14_23993; ({ const Value t46254[] = {Value((x_24007 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh3_24000}; invoke(t46253, NM(212), SITE(29350), t46254, uint32_t(5)); }); });
(void)({ const Value t46255 = P14_23993; ({ const Value t46256[] = {listed({listed({listed({Value(x_24007), Value(1.0)}), listed({Value(x_24007), Value(2.5)})}), listed({listed({Value((x_24007 - 0.5)), Value(1.75)}), listed({Value((x_24007 + 0.5)), Value(1.75)})})}), white2_23998, Value(0.7)}; invoke(t46255, NM(213), SITE(29351), t46256, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t46257 = P14_23993; ({ const Value t46258[] = {Value((((-w_23996) / 2.0) - 0.8)), Value(0.0), Value((w_23996 + 1.6)), Value(0.3), ({ const Value t46259[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_23994, undefined, t46259, uint32_t(1)); })}; invoke(t46257, NM(212), SITE(29352), t46258, uint32_t(5)); }); });
return undefined;
}
// function 80117
Value w2853(const Call& c) { (void)c;   const double y_24802 = num(c.fn->held_()[0]);  Value x_24803 = c[0]; 
return listed({listed({x_24803, Value(y_24802)}), listed({x_24803, Value((y_24802 + 2.9))})});
}
// r 82642
Value f2904(double n3_25327, Value K_25316, Value i_25317) { Globals& G = *now_; 
return ({ const Value t49273[] = {get(get(K_25316, NM(101), SITE(30940)), NM(86), SITE(30941)), Value((2760.0 + n3_25327)), i_25317}; call(G.hash_29, undefined, t49273, uint32_t(3)); });
}
// apron 86885
Value f3105(Value K_26642, Value t_26643) { 
for (Walk t52437(get(t_26643, NM(1315), SITE(32955))); t52437.next();) { Value h4_26644 = t52437.now();
(void)f3106(K_26642, h4_26644);
}
return undefined;
}
Value w3105(const Call& c) { (void)c;  return Value(f3105(c[0], c[1])); }
// night7 87244
Value w3158(const Call& c) { Globals& G = *now_; (void)c;     Value c2_26924 = c[0]; Value r_26925 = c[1]; const Value t52973 = listOf(c[2]); Value a2_26926 = element(t52973, 0.0); Value k_26927 = element(t52973, 1.0); Value t52974 = c[3]; if (t52974.undef()) t52974 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark4_26928 = t52974; Value t52975 = c[4]; if (t52975.undef()) t52975 = Value(0.95); Value deep4_26929 = t52975; 
(void)({ const Value t52976 = c2_26924; invoke(t52976, NM(54), SITE(33370), nullptr, uint32_t(0)); });
(void)({ const Value t52977 = c2_26924; ({ const Value t52978[] = {a2_26926}; invoke(t52977, NM(531), SITE(33371), t52978, uint32_t(1)); }); });
{ double i_26930 = 0.0;
for (; (i_26930 < 6.0); (i_26930 = (i_26930 + 1.0))) {
{
Value e_26931 = ({ const Value t52980[] = {Value(({ double t52981 = (1.0 - (2.0 * num(k_26927))); (t52981 + ((i_26930 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t52980, uint32_t(3)); });
(void)({ const Value t52982 = c2_26924; invoke(t52982, NM(141), SITE(33372), nullptr, uint32_t(0)); });
(void)({ const Value t52983 = c2_26924; ({ const Value t52984[] = {Value(0.0), Value(0.0), add(r_26925, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t52983, NM(158), SITE(33373), t52984, uint32_t(5)); }); });
(void)({ const Value t52985 = c2_26924; ({ const Value t52986[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_26931)) * num(add(r_26925, Value(0.7))))), add(r_26925, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_26931, Value(0.0), 0))}; invoke(t52985, NM(142), SITE(33374), t52986, uint32_t(8)); }); });
(void)({ const Value t52988 = ({ const Value t52987[] = {dark4_26928, Value((1.0 - Jpow((1.0 - num(deep4_26929)), (1.0 / 5.0))))}; call(G.css_1467, undefined, t52987, uint32_t(2)); }); set(c2_26924, NM(49), t52988, SITE(33375)); t52988; });
(void)({ const Value t52989 = c2_26924; invoke(t52989, NM(143), SITE(33376), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t52990 = c2_26924; invoke(t52990, NM(61), SITE(33377), nullptr, uint32_t(0)); });
return undefined;
}
// function 88302
Value w3216(const Call& c) { Globals& G = *now_; (void)c;   const Value w_27473 = c.fn->held_()[0]; const Value time_27478 = c.fn->held_()[1]; const Value q2_27474 = c.fn->held_()[2]; const Value S37_27475 = c.fn->held_()[3]; const Value i_27476 = c.fn->held_()[4]; const Value k_27477 = c.fn->held_()[5];  Value c2_27479 = c[0]; 
return ({ Value t54161 = ({ const Value t54159[] = {c2_27479, w_27473, Value((std::floor((num(time_27478) * 10.0)) / 10.0))}; call(G.FAKE_2672, undefined, t54159, uint32_t(3)); }); Value t54162 = element(get(S37_27475, NM(584), SITE(34030)), i_27476); f3177(t54161, q2_27474, S37_27475, i_27476, k_27477, Value(0.0), Value(0.0), Value(0.0), 20.0, t54162, (truthy(get(q2_27474, NM(91), SITE(34032))) ? ({ const Value t54160[] = {element(get(S37_27475, NM(584), SITE(34031)), i_27476)}; call(G.tone_2653, undefined, t54160, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// half5 91651
Value f3345(double h4_28520) { Globals& G = *now_; 
return ((h4_28520 < 300.0) ? ({ const Value t56361[] = {Value(34.0), Value(15.0), Value(Jpow((h4_28520 / 300.0), 0.7))}; call(G.mix_26, undefined, t56361, uint32_t(3)); }) : ((h4_28520 < 497.0) ? ({ const Value t56362[] = {Value(15.0), Value(9.0), Value(((h4_28520 - 300.0) / 197.0))}; call(G.mix_26, undefined, t56362, uint32_t(3)); }) : ({ const Value t56363[] = {Value(4.0), Value(1.6), Value(((h4_28520 - 497.0) / 137.0))}; call(G.mix_26, undefined, t56363, uint32_t(3)); })));
}
// r 91881
Value f3366(double n4_28699, Value s2_28685) { Globals& G = *now_; 
return ({ const Value t56890[] = {s2_28685, Value(n4_28699), Value(33.0)}; call(G.hash_29, undefined, t56890, uint32_t(3)); });
}
// townhouse_ 92060
Value f3384(Value K_28783, Value P14_28784, Value a2_28785, Value w_28786, Value s2_28787, Value X_28788) { Globals& G = *now_; 
const Value t57130 = K_28783; needObject(t57130); Value L2_28789 = get(t57130, NM(154), SITE(35754)); Value f3_28790 = ({ const Value t57131[] = {K_28783}; call(G.near6_2075, undefined, t57131, uint32_t(1)); }); double fl_28792 = (2.0 + (less(f3385(1.0, s2_28787), Value(0.4), 0) ? 1.0 : 0.0)); double h4_28793 = 2.85; double top2_28794 = (fl_28792 * h4_28793); Value ti_28795 = ({ Value t57132 = listed({listed({Value(214.0), Value(208.0), Value(194.0)}), listed({Value(188.0), Value(184.0), Value(176.0)}), listed({Value(156.0), Value(138.0), Value(120.0)}), listed({Value(222.0), Value(220.0), Value(214.0)}), listed({Value(120.0), Value(118.0), Value(116.0)}), listed({Value(196.0), Value(178.0), Value(150.0)})}); element(t57132, double(i32((num(f3385(2.0, s2_28787)) * 6.0)) | i32(0.0))); }); Value tile_28796 = ({ const Value t57133[] = {({ Value t57134 = listed({listed({Value(86.0), Value(92.0), Value(100.0)}), listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t57134, double(i32((num(f3385(3.0, s2_28787)) * 3.0)) | i32(0.0))); })}; call(f3_28790, undefined, t57133, uint32_t(1)); });
(void)({ const Value t57135[] = {K_28783, P14_28784, X_28788, add(a2_28785, Value(0.25)), Value((num(w_28786) - 0.5)), Value(top2_28794), Value(G.FZ_2854), Value(8.0), ({ const Value t57136[] = {({ const Value t57137 = ti_28795; ({ const Value t57138[] = {Value(function(w3386, "", 1, {}, 2))}; invoke(t57137, NM(41), SITE(35755), t57138, uint32_t(1)); }); })}; call(f3_28790, undefined, t57136, uint32_t(1)); })}; call(G.flank2_2862, undefined, t57135, uint32_t(9)); });
(void)({ const Value t57139 = P14_28784; ({ const Value t57140[] = {add(a2_28785, Value(0.25)), Value(0.0), Value((num(w_28786) - 0.5)), Value(top2_28794), ({ const Value t57141[] = {ti_28795}; call(f3_28790, undefined, t57141, uint32_t(1)); })}; invoke(t57139, NM(212), SITE(35756), t57140, uint32_t(5)); }); });
if (less(f3385(4.0, s2_28787), Value(0.5), 0)) {
(void)({ const Value t57142 = P14_28784; ({ const Value t57143[] = {add(a2_28785, Value(0.25)), Value(0.0), Value((num(w_28786) - 0.5)), Value(h4_28793), ({ const Value t57144[] = {({ const Value t57145 = ti_28795; ({ const Value t57146[] = {Value(function(w3387, "", 1, {}, 2))}; invoke(t57145, NM(41), SITE(35757), t57146, uint32_t(1)); }); })}; call(f3_28790, undefined, t57144, uint32_t(1)); })}; invoke(t57142, NM(212), SITE(35758), t57143, uint32_t(5)); }); });
}
(void)({ const Value t57147[] = {K_28783, P14_28784, add(a2_28785, Value(0.6)), Value(h4_28793), Value((num(w_28786) - 1.2)), Value(((fl_28792 - 1.0) * h4_28793)), Value(2.0), Value((fl_28792 - 1.0)), s2_28787, made(SHAPE(527), {Value(0.56), Value(0.46), Value(0.3)})}; call(G.panes4_2808, undefined, t57147, uint32_t(10)); });
(void)({ const Value t57148 = P14_28784; ({ const Value t57149[] = {add(a2_28785, Value((num(w_28786) * 0.56))), Value(0.0), Value(1.0), Value(2.1), ({ const Value t57150[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(f3_28790, undefined, t57150, uint32_t(1)); })}; invoke(t57148, NM(212), SITE(35759), t57149, uint32_t(5)); }); });
(void)({ const Value t57151 = P14_28784; ({ const Value t57152[] = {add(add(a2_28785, Value((num(w_28786) * 0.56))), Value(1.1)), Value(1.3), Value(0.3), Value(0.4), ({ const Value t57153[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(f3_28790, undefined, t57153, uint32_t(1)); })}; invoke(t57151, NM(212), SITE(35760), t57152, uint32_t(5)); }); });
(void)({ const Value t57154 = P14_28784; ({ const Value t57155[] = {add(a2_28785, Value(0.5)), Value(0.0), Value((num(w_28786) * 0.42)), Value(2.2), ({ const Value t57156[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(f3_28790, undefined, t57156, uint32_t(1)); })}; invoke(t57154, NM(212), SITE(35761), t57155, uint32_t(5)); }); });
double y_28797 = (h4_28793 + 0.2);
if (less(f3385(5.0, s2_28787), Value(0.7), 0)) {
{
(void)({ const Value t57157 = P14_28784; ({ const Value t57158[] = {add(a2_28785, Value(0.5)), Value(y_28797), Value((num(w_28786) - 1.0)), Value(0.85), ({ const Value t57159[] = {({ const Value t57160 = ti_28795; ({ const Value t57161[] = {Value(function(w3388, "", 1, {}, 2))}; invoke(t57160, NM(41), SITE(35762), t57161, uint32_t(1)); }); })}; call(f3_28790, undefined, t57159, uint32_t(1)); })}; invoke(t57157, NM(212), SITE(35763), t57158, uint32_t(5)); }); });
if (((less(get(get(K_28783, NM(102), SITE(35764)), NM(83), SITE(35765)), Value(0.05), 0) && less(get(L2_28789, NM(231), SITE(35766)), Value(0.4), 1)) && less(f3385(6.0, s2_28787), Value(0.7), 0))) {
{
{ double e_28802 = 0.0;
for (; (e_28802 < 5.0); (e_28802 = (e_28802 + 1.0))) {
if (less(({ const Value t57163[] = {s2_28787, Value(e_28802), Value(8.0)}; call(G.hash_29, undefined, t57163, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t57164 = P14_28784; ({ const Value t57165[] = {({ Value t57167 = add(a2_28785, Value(0.8)); add(t57167, Value((({ double t57166 = e_28802; (t57166 * (num(w_28786) - 1.8)); }) / 5.0))); }), Value((y_28797 + 0.55)), Value(0.5), Value(0.9), ({ const Value t57168[] = {({ Value t57170 = G.BAND_2788; element(t57170, double(i32((num(({ const Value t57169[] = {s2_28787, Value(e_28802), Value(9.0)}; call(G.hash_29, undefined, t57169, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_28790, undefined, t57168, uint32_t(1)); }), Value(false)}; invoke(t57164, NM(212), SITE(35767), t57165, uint32_t(6)); }); });
}
} }
}
}
}
}
if (less(f3385(7.0, s2_28787), Value(0.7), 0)) {
(void)({ const Value t57171[] = {K_28783, P14_28784, add(a2_28785, Value((num(w_28786) / 2.0))), Value((num(w_28786) - 0.5)), Value(top2_28794), Value(1.7), tile_28796, made(SHAPE(535), {(less(f3385(8.0, s2_28787), Value(0.5), 0) ? TX(146) : TX(151)), Value(0.4), Value(0.3), Value(false)})}; call(G.roof2_2810, undefined, t57171, uint32_t(8)); });
} else {
(void)({ const Value t57172 = P14_28784; ({ const Value t57173[] = {add(a2_28785, Value(0.15)), Value(top2_28794), Value((num(w_28786) - 0.3)), Value(0.6), ({ const Value t57174[] = {({ const Value t57175 = ti_28795; ({ const Value t57176[] = {Value(function(w3389, "", 1, {}, 2))}; invoke(t57175, NM(41), SITE(35768), t57176, uint32_t(1)); }); })}; call(f3_28790, undefined, t57174, uint32_t(1)); })}; invoke(t57172, NM(212), SITE(35769), t57173, uint32_t(5)); }); });
}
if (less(({ const Value t57177[] = {K_28783}; call(G.eve3_2801, undefined, t57177, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t57178[] = {K_28783, P14_28784, listed({listed({add(add(a2_28785, Value((num(w_28786) * 0.56))), Value(0.5)), Value(2.3)})}), G.WARM21_2782, ({ const Value t57179[] = {K_28783, f3385(9.0, s2_28787), Value(0.3)}; call(G.windows2_2802, undefined, t57179, uint32_t(3)); }), Value(1.4)}; call(G.lampRow_2128, undefined, t57178, uint32_t(6)); });
}
return undefined;
}
Value w3384(const Call& c) { (void)c;  return Value(f3384(c[0], c[1], c[2], c[3], c[4], c[5])); }
// scramble 92968
Value f3475(Value K_29376, Value i_29377, Value T4_29378) { Globals& G = *now_; 
Value P14_29379 = ({ const Value t58616[] = {K_29376, T4_29378}; call(G.at6_2906, undefined, t58616, uint32_t(2)); }); Value f3_29380 = ({ const Value t58617[] = {K_29376}; call(G.near6_2075, undefined, t58617, uint32_t(1)); }); const Value t58618 = K_29376; needObject(t58618); Value L2_29381 = get(t58618, NM(154), SITE(36471)); Value c2_29382 = get(t58618, NM(110), SITE(36472)); Value s2_29383 = get(i_29377, NM(86), SITE(36473)); const Value t58619 = T4_29378; needObject(t58619); Value r_29384 = get(t58619, NM(108), SITE(36474));
(void)({ const Value t58620 = P14_29379; ({ const Value t58621[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t58622[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_29380, undefined, t58622, uint32_t(1)); })}; invoke(t58620, NM(212), SITE(36475), t58621, uint32_t(5)); }); });
(void)({ const Value t58623[] = {K_29376, P14_29379, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_29383, made(SHAPE(530), {Value(0.8), Value(0.6)})}; call(G.panes4_2808, undefined, t58623, uint32_t(10)); });
(void)({ const Value t58624[] = {K_29376, P14_29379, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_29383}; call(G.face2_2915, undefined, t58624, uint32_t(8)); });
(void)({ const Value t58625[] = {K_29376, P14_29379, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_29383, Value(3.0))}; call(G.face2_2915, undefined, t58625, uint32_t(8)); });
{ double e_29390 = 0.0;
for (; (e_29390 < 4.0); (e_29390 = (e_29390 + 1.0))) {
(void)({ const Value t58627[] = {K_29376, P14_29379, Value(((-16.4) + (e_29390 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t58628[] = {get(G.WORD_2798, NM(981), SITE(36476)), ({ const Value t58629[] = {Value((20.0 + e_29390))}; call(r_29384, undefined, t58629, uint32_t(1)); })}; call(G.pickOf2_2856, undefined, t58628, uint32_t(2)); }), ({ Value t58631 = G.BAND_2788; element(t58631, ({ const Value t58630[] = {add(s2_29383, Value(e_29390)), Value(8.0)}; call(G.mod2_2855, undefined, t58630, uint32_t(2)); })); }), made(SHAPE(548), {Value(1.0)})}; call(G.plate3_2807, undefined, t58627, uint32_t(9)); });
} }
(void)({ const Value t58632 = P14_29379; ({ const Value t58633[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t58634[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_29380, undefined, t58634, uint32_t(1)); })}; invoke(t58632, NM(212), SITE(36477), t58633, uint32_t(5)); }); });
(void)({ const Value t58635[] = {K_29376, P14_29379, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_29383, Value(9.0)), made(SHAPE(530), {Value(0.8), Value(0.6)})}; call(G.panes4_2808, undefined, t58635, uint32_t(10)); });
(void)({ const Value t58636[] = {K_29376, P14_29379, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_29383, Value(6.0))}; call(G.face2_2915, undefined, t58636, uint32_t(8)); });
(void)({ const Value t58637[] = {K_29376, P14_29379, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t58638[] = {get(G.WORD_2798, NM(1622), SITE(36478)), ({ const Value t58639[] = {Value(3.0)}; call(r_29384, undefined, t58639, uint32_t(1)); })}; call(G.pickOf2_2856, undefined, t58638, uint32_t(2)); }), ({ Value t58641 = G.BAND_2788; element(t58641, ({ const Value t58640[] = {add(s2_29383, Value(2.0)), Value(8.0)}; call(G.mod2_2855, undefined, t58640, uint32_t(2)); })); }), Value(object())}; call(G.plate3_2807, undefined, t58637, uint32_t(9)); });
Value g_29385 = ({ const Value t58642 = c2_29382; ({ const Value t58643[] = {({ const Value t58644 = P14_29379; ({ const Value t58645[] = {Value((-9.0))}; invoke(t58644, NM(90), SITE(36479), t58645, uint32_t(1)); }); }), Value(0.0), ({ const Value t58646 = P14_29379; ({ const Value t58647[] = {Value(9.0)}; invoke(t58646, NM(90), SITE(36480), t58647, uint32_t(1)); }); }), Value(0.0)}; invoke(t58642, NM(233), SITE(36481), t58643, uint32_t(4)); }); }); Value ga_29386 = ({ const Value t58648 = L2_29381; ({ const Value t58649[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t58648, NM(237), SITE(36482), t58649, uint32_t(1)); }); }); Value hi_29387 = ({ const Value t58650 = K_29376; ({ const Value t58651[] = {ga_29386, get(L2_29381, NM(246), SITE(36483)), Value(0.45)}; invoke(t58650, NM(199), SITE(36484), t58651, uint32_t(3)); }); });
(void)({ const Value t58652 = g_29385; ({ const Value t58653[] = {Value(0.0), ({ const Value t58654 = K_29376; ({ const Value t58655[] = {({ const Value t58656 = K_29376; ({ const Value t58657[] = {ga_29386, G.BLACK20_2784, Value(0.3)}; invoke(t58656, NM(199), SITE(36485), t58657, uint32_t(3)); }); })}; invoke(t58654, NM(198), SITE(36486), t58655, uint32_t(1)); }); })}; invoke(t58652, NM(234), SITE(36487), t58653, uint32_t(2)); }); });
(void)({ const Value t58658 = g_29385; ({ const Value t58659[] = {Value(0.36), ({ const Value t58660 = K_29376; ({ const Value t58661[] = {hi_29387}; invoke(t58660, NM(198), SITE(36488), t58661, uint32_t(1)); }); })}; invoke(t58658, NM(234), SITE(36489), t58659, uint32_t(2)); }); });
(void)({ const Value t58662 = g_29385; ({ const Value t58663[] = {Value(1.0), ({ const Value t58664 = K_29376; ({ const Value t58665[] = {({ const Value t58666 = K_29376; ({ const Value t58667[] = {ga_29386, G.BLACK20_2784, Value(0.34)}; invoke(t58666, NM(199), SITE(36490), t58667, uint32_t(3)); }); })}; invoke(t58664, NM(198), SITE(36491), t58665, uint32_t(1)); }); })}; invoke(t58662, NM(234), SITE(36492), t58663, uint32_t(2)); }); });
(void)({ const Value t58668 = P14_29379; ({ const Value t58669[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_29385}; invoke(t58668, NM(212), SITE(36493), t58669, uint32_t(5)); }); });
{ double e_29391 = 1.0;
for (; (e_29391 < 9.0); (e_29391 = (e_29391 + 1.0))) {
(void)({ const Value t58671 = P14_29379; ({ const Value t58672[] = {Value((-9.0)), Value((e_29391 * 3.0)), Value(18.0), Value(0.3), ({ const Value t58673[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_29380, undefined, t58673, uint32_t(1)); }), Value(false)}; invoke(t58671, NM(212), SITE(36494), t58672, uint32_t(6)); }); });
} }
if (less(({ const Value t58674[] = {K_29376}; call(G.eve3_2801, undefined, t58674, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_29392 = 0.0;
for (; (e_29392 < 8.0); (e_29392 = (e_29392 + 1.0))) {
if (((e_29392 < 3.0) || less(({ const Value t58676[] = {Value((30.0 + e_29392))}; call(r_29384, undefined, t58676, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t58677 = P14_29379; ({ const Value t58678[] = {Value((-9.0)), Value(((e_29392 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t58679 = K_29376; ({ const Value t58680[] = {({ const Value t58681 = K_29376; ({ const Value t58682[] = {G.WARM21_2782, G.COOL4_2783, ({ const Value t58683[] = {Value((40.0 + e_29392))}; call(r_29384, undefined, t58683, uint32_t(1)); })}; invoke(t58681, NM(199), SITE(36495), t58682, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t58684[] = {K_29376}; call(G.eve3_2801, undefined, t58684, uint32_t(1)); }))))}; invoke(t58679, NM(198), SITE(36496), t58680, uint32_t(2)); }); }), Value(false)}; invoke(t58677, NM(212), SITE(36497), t58678, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t58685[] = {K_29376, P14_29379, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t58687 = listed({TX(2280), TX(2281), TX(2282)}); element(t58687, ({ const Value t58686[] = {s2_29383, Value(3.0)}; call(G.mod2_2855, undefined, t58686, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate3_2807, undefined, t58685, uint32_t(9)); });
(void)({ const Value t58688 = P14_29379; ({ const Value t58689[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t58690 = K_29376; ({ const Value t58691[] = {({ const Value t58692 = K_29376; ({ const Value t58693[] = {({ const Value t58694 = L2_29381; ({ const Value t58695[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t58694, NM(237), SITE(36498), t58695, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t58696[] = {K_29376}; call(G.eve3_2801, undefined, t58696, uint32_t(1)); })))))}; invoke(t58692, NM(199), SITE(36499), t58693, uint32_t(3)); }); })}; invoke(t58690, NM(198), SITE(36500), t58691, uint32_t(1)); }); })}; invoke(t58688, NM(212), SITE(36501), t58689, uint32_t(5)); }); });
(void)({ const Value t58697 = P14_29379; ({ const Value t58698[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t58699[] = {K_29376, ({ Value t58701 = G.BAND_2788; element(t58701, ({ const Value t58700[] = {s2_29383, Value(8.0)}; call(G.mod2_2855, undefined, t58700, uint32_t(2)); })); }), Value(0.8)}; call(G.lit4_2803, undefined, t58699, uint32_t(3)); })}; invoke(t58697, NM(212), SITE(36502), t58698, uint32_t(5)); }); });
(void)({ const Value t58702 = P14_29379; ({ const Value t58703[] = {({ const Value t58704[] = {get(G.WORD_2798, NM(839), SITE(36503)), ({ const Value t58705[] = {Value(4.0)}; call(r_29384, undefined, t58705, uint32_t(1)); })}; call(G.pickOf2_2856, undefined, t58704, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t58706 = K_29376; ({ const Value t58707[] = {G.WHITE23_2781, Value(0.95)}; invoke(t58706, NM(198), SITE(36504), t58707, uint32_t(2)); }); })}; invoke(t58702, NM(60), SITE(36505), t58703, uint32_t(5)); }); });
(void)({ const Value t58708 = P14_29379; ({ const Value t58709[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t58710[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_29380, undefined, t58710, uint32_t(1)); })}; invoke(t58708, NM(212), SITE(36506), t58709, uint32_t(5)); }); });
(void)({ const Value t58711 = P14_29379; ({ const Value t58712[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t58713 = K_29376; ({ const Value t58714[] = {({ const Value t58715 = K_29376; ({ const Value t58716[] = {({ const Value t58717 = L2_29381; ({ const Value t58718[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t58717, NM(237), SITE(36507), t58718, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t58719[] = {K_29376}; call(G.eve3_2801, undefined, t58719, uint32_t(1)); })))))}; invoke(t58715, NM(199), SITE(36508), t58716, uint32_t(3)); }); })}; invoke(t58713, NM(198), SITE(36509), t58714, uint32_t(1)); }); })}; invoke(t58711, NM(212), SITE(36510), t58712, uint32_t(5)); }); });
double y_29388 = (-1.05);
(void)({ const Value t58720 = P14_29379; ({ const Value t58721[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t58722[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_29380, undefined, t58722, uint32_t(1)); }), Value(false)}; invoke(t58720, NM(211), SITE(36511), t58721, uint32_t(3)); }); });
{ double e_29393 = 0.0;
for (; (e_29393 < 11.0); (e_29393 = (e_29393 + 1.0))) {
{
double x_29394 = ((-8.2) + (e_29393 * 1.62));
(void)({ const Value t58724 = P14_29379; ({ const Value t58725[] = {listed({listed({Value(x_29394), Value((-0.16))}), listed({Value((x_29394 + 0.8)), Value((-0.16))}), listed({Value(((x_29394 + 0.8) + ((x_29394 + 0.8) * 0.12))), Value(y_29388)}), listed({Value((x_29394 + (x_29394 * 0.12))), Value(y_29388)})}), ({ const Value t58726[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_29380, undefined, t58726, uint32_t(1)); }), Value(false)}; invoke(t58724, NM(211), SITE(36512), t58725, uint32_t(3)); }); });
}
} }
double walk4_29389 = Jmod(num(({ double t58728 = (num(get(K_29376, NM(105), SITE(36513))) * 0.036); add(Value(t58728), ({ const Value t58727[] = {Value(5.0)}; call(r_29384, undefined, t58727, uint32_t(1)); })); })), 1.0);
(void)({ const Value t58729[] = {K_29376, Value((num(get(i_29377, NM(64), SITE(36514))) - 13.0)), Value((num(get(i_29377, NM(88), SITE(36515))) - 0.6)), Value(6.0), s2_29383, Value(7.0)}; call(G.crowd_2908, undefined, t58729, uint32_t(6)); });
(void)({ const Value t58730[] = {K_29376, add(get(i_29377, NM(64), SITE(36516)), Value(13.0)), Value((num(get(i_29377, NM(88), SITE(36517))) - 0.6)), Value(6.0), add(s2_29383, Value(1.0)), Value(7.0)}; call(G.crowd_2908, undefined, t58730, uint32_t(6)); });
{ double e_29395 = 0.0;
for (; (e_29395 < 9.0); (e_29395 = (e_29395 + 1.0))) {
{
double d_29396 = (truthy(double(i32(e_29395) & i32(1.0))) ? 1.0 : (-1.0)); double u_29397 = (((walk4_29389 * 34.0) - 4.0) - (2.4 * num(({ const Value t58732[] = {s2_29383, Value(e_29395), Value(8.0)}; call(G.hash_29, undefined, t58732, uint32_t(3)); })))); Value a2_29398 = ({ const Value t58733[] = {Value(u_29397), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_2851, undefined, t58733, uint32_t(4)); });
if (less(a2_29398, Value(0.02), 1)) {
{
Value g0_29399 = get(c2_29382, NM(163), SITE(36518));
(void)({ const double t58734 = (num(g0_29399) * num(a2_29398)); set(c2_29382, NM(163), Value(t58734), SITE(36519)); t58734; });
(void)({ const Value t58735 = K_29376; ({ const Value t58736[] = {add(get(i_29377, NM(64), SITE(36520)), Value((d_29396 * (u_29397 - 13.0)))), Value(({ double t58737 = (num(get(i_29377, NM(88), SITE(36521))) - 0.3); (t58737 - (0.5 * Jmod(e_29395, 3.0))); })), ({ Obj* t58738 = object(4); copyInto(t58738, ({ const Value t58739 = K_29376; ({ const Value t58740[] = {Value(({ double t58741 = (num(s2_29383) * 3.0); (t58741 + e_29395); }))}; invoke(t58739, NM(330), SITE(36522), t58740, uint32_t(1)); }); })); t58738->put(NM(96), Value(d_29396)); t58738->put(NM(93), Value(((u_29397 / 0.72) * M_PI))); t58738->put(NM(10), ((Jmod(e_29395, 4.0) == 1.0) ? TX(62) : ({ 0.0; undefined; }))); Value{t58738}; })}; invoke(t58735, NM(107), SITE(36523), t58736, uint32_t(3)); }); });
(void)({ const Value t58742 = g0_29399; set(c2_29382, NM(163), t58742, SITE(36524)); t58742; });
}
}
}
} }
(void)f3476(K_29376, P14_29379, (-10.6), 0.0, s2_29383);
(void)f3476(K_29376, P14_29379, 10.6, 1.0, s2_29383);
return undefined;
}
Value w3475(const Call& c) { (void)c;  return Value(f3475(c[0], c[1], c[2])); }
// h4 97643
Value f3600(double q2_30378, Value w_30369, double k_30374, Value n3_30370) { Globals& G = *now_; 
return ({ const Value t61001[] = {get(w_30369, NM(86), SITE(37628)), Value((1400.0 + q2_30378)), Value(k_30374), n3_30370}; call(G.hash_29, undefined, t61001, uint32_t(4)); });
}
// function 97643
Value w3601(const Call& c) { (void)c;     Value q2_30379 = c[0]; 
return Value((truthy(get(q2_30379, NM(1648), SITE(37629))) ? 1.0 : 0.0));
}
// A3 98607
Value f3665(Value f3_30900, Value o_30901, double y_30902, Value R3_30856, Value H6_30865, Value out8_30860) { 
Value z_30903 = ({ const Value t61763[] = {f3_30900, o_30901, Value(0.0)}; call(R3_30856, undefined, t61763, uint32_t(3)); });
return listed({element(z_30903, 0.0), Value(((num(H6_30865) - num(get(out8_30860, NM(33), SITE(37991)))) + y_30902)), element(z_30903, 2.0)});
}
// joint3 99765
Value f3708(Value X_31159, double f3_31160, double w_31161, Value out8_31140, Value L2_31141, Value R3_31142) { if (missing(f3_31160)) f3_31160 = 0.62; if (missing(w_31161)) w_31161 = 0.06; 
return ({ const Value t62152 = out8_31140; ({ const Value t62153[] = {made(SHAPE(577), {listed({listed({X_31159, L2_31141}), listed({X_31159, R3_31142})}), Value(w_31161), listed({Value(f3_31160), Value(f3_31160), Value(f3_31160)})})}; invoke(t62152, NM(5), SITE(38240), t62153, uint32_t(1)); }); });
}
// function 102376
Value w3850(const Call& c) { (void)c;   const Value w_31993 = c.fn->held_()[0];  Value v_32013 = c[0]; 
return Value(less(v_32013, Value((num(w_31993) * 1.1)), 1));
}
// edge5 102410
double f3858(Value x_32060, bool hi_32061, Value t_32052) { Globals& G = *now_; 
double y_32062 = (hi_32061 ? (-1000000000.0) : 1000000000.0);
for (Walk t63903(get(t_32052, NM(584), SITE(39604))); t63903.next();) { Value q2_32063 = t63903.now();
if (less(({ const Value t63904[] = {Value((num(element(q2_32063, 0.0)) - num(x_32060)))}; call(G.abs10_3211, undefined, t63904, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_32062 = (hi_32061 ? ({ double t63905 = y_32062; Jmax(t63905, num(element(q2_32063, 1.0))); }) : ({ double t63906 = y_32062; Jmin(t63906, num(element(q2_32063, 1.0))); })));
}
}
return y_32062;
}
// function 102741
Value w3901(const Call& c) { (void)c;     Value s2_32328 = c[0]; 
return ({ Value t64362 = get(s2_32328, NM(76), SITE(40004)); add(t64362, get(s2_32328, NM(840), SITE(40005))); });
}
// function 104306
Value w4059(const Call& c) { (void)c;   const double M7_33317 = num(c.fn->held_()[0]); const Value seed2_33316 = c.fn->held_()[1]; const double X_33311 = num(c.fn->held_()[2]); const double wide4_33314 = num(c.fn->held_()[3]); const double z_33312 = num(c.fn->held_()[4]); const double deep4_33318 = num(c.fn->held_()[5]); const Value side7_33313 = c.fn->held_()[6]; const Value c0_33320 = c.fn->held_()[7]; const double H6_33315 = num(c.fn->held_()[8]); const Value sc_33294 = c.fn->held_()[9]; const Value out8_33298 = c.fn->held_()[10];  const Value t65957 = listOf(c[0]); Value u_33323 = element(t65957, 0.0); Value k_33324 = element(t65957, 1.0); Value e_33325 = c[1]; 
return ({ const Value t65958 = global(NM(136), SITE(41028)); ({ const Value t65959[] = {made(SHAPE(10), {Value(M7_33317)}), Value(function(w4060, "", 2, {Value(M7_33317), k_33324, seed2_33316, Value(X_33311), Value(wide4_33314), Value(z_33312), Value(deep4_33318), side7_33313, c0_33320, u_33323, Value(H6_33315), e_33325, sc_33294, out8_33298}, 2))}; invoke(t65958, NM(80), SITE(41029), t65959, uint32_t(2)); }); });
}
// rim4 107260
Value w4276(const Call& c) { (void)c;   const double N8_34521 = num(c.fn->held_()[0]); const Value M__34520 = c.fn->held_()[1];  Value f3_34528 = c[0]; Value dz_34529 = c[1]; Value t_34530 = c[2]; 
double a2_34531 = (((num(t_34530) / N8_34521) * 2.0) * M_PI); double c__34532 = std::cos(a2_34531); double i_34533 = std::sin(a2_34531);
return listed({({ Value t67624 = get(M__34520, NM(0), SITE(41887)); add(t67624, Value(((({ double t67623 = f4277(c__34532); (t67623 * num(get(M__34520, NM(30), SITE(41888)))); }) / 2.0) * num(f3_34528)))); }), ({ Value t67626 = get(M__34520, NM(33), SITE(41889)); add(t67626, Value(((({ double t67625 = f4277(i_34533); (t67625 * num(get(M__34520, NM(167), SITE(41890)))); }) / 2.0) * num(f3_34528)))); }), add(get(M__34520, NM(88), SITE(41891)), dz_34529)});
}
// e 107261
double f4277(double v_34535) { 
return (Jsign(v_34535) * Jpow(std::fabs(v_34535), 0.62));
}
// bikehat 111303
Value f4357(Value P14_34898, double y_34899, double front6_34900) { Globals& G = *now_; 
Value d_34901 = glue({TX(2471), Value((y_34899 - 1.0)), TX(2472), Value((y_34899 + 11.0)), TX(2473), Value((y_34899 + 13.0)), TX(2474), Value((y_34899 + 13.0)), TX(2475), Value((y_34899 + 13.0)), TX(2476), Value((y_34899 + 11.0)), TX(2477), Value((y_34899 - 1.0)), TX(2444), Value((y_34899 - (truthy(front6_34900) ? (-2.0) : 4.0))), TX(2478), Value((y_34899 - 1.0)), TX(2427)});
if (!truthy(front6_34900)) {
(void)({ const Value t68638 = P14_34898; ({ const Value t68639[] = {({ const Value t68640[] = {Value(0.0), Value((y_34899 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov_3414, undefined, t68640, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t68638, NM(166), SITE(42328), t68639, uint32_t(2)); }); });
}
(void)({ const Value t68641 = P14_34898; ({ const Value t68642[] = {d_34901, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t68641, NM(166), SITE(42329), t68642, uint32_t(2)); }); });
(void)({ const Value t68643 = P14_34898; ({ const Value t68644[] = {d_34901, Value((y_34899 - 3.0)), Value((y_34899 + 13.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t68643, NM(201), SITE(42330), t68644, uint32_t(4)); }); });
for (Walk t68645(listed({Value(3.6)})); t68645.next();) { Value x_34902 = t68645.now();
(void)({ const Value t68646 = P14_34898; ({ const Value t68647[] = {glue({TX(1625), x_34902, TX(25), Value((y_34899 + 1.0)), TX(2426), Value((num(x_34902) * 0.7)), TX(25), Value((y_34899 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t68646, NM(1753), SITE(42331), t68647, uint32_t(4)); }); });
}
(void)({ const Value t68648 = P14_34898; ({ const Value t68649[] = {({ const Value t68650[] = {Value((-0.9)), Value((y_34899 + 1.0)), Value(0.9), Value((y_34899 + 11.0)), Value(0.8)}; call(G.bx_3413, undefined, t68650, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t68648, NM(166), SITE(42332), t68649, uint32_t(2)); }); });
(void)({ const Value t68651 = P14_34898; ({ const Value t68652[] = {d_34901, Value(0.4), TX(1414), Value(0.6)}; invoke(t68651, NM(168), SITE(42333), t68652, uint32_t(4)); }); });
return undefined;
}
// function 134417
Value w4463(const Call& c) { (void)c;     Value v_35621 = c[0]; 
return Value((num(v_35621) * 0.86));
}
// function 135150
Value w4474(const Call& c) { (void)c;     Value g2_35654 = c[0]; 
return lengthOf(get(g2_35654, NM(1375), SITE(43117)), SITE(43118));
}
// print 139586
Value f4510(Value x_35836, Value X_35837, double y_35838, Value k_35839, Value d_35840, Value wet6_35841, Value col_35842) { if (missing(col_35842)) col_35842 = TX(2567); 
double h4_35843 = Jmax(1.05, (0.026 * num(k_35839)));
(void)({ const Value t70410 = x_35836; invoke(t70410, NM(54), SITE(43334), nullptr, uint32_t(0)); });
(void)({ const Value t70411 = x_35836; ({ const Value t70412[] = {X_35837, Value(y_35838)}; invoke(t70411, NM(165), SITE(43335), t70412, uint32_t(2)); }); });
(void)({ const Value t70413 = x_35836; ({ const Value t70414[] = {Value((num(d_35840) * num(k_35839))), Value(h4_35843)}; invoke(t70413, NM(137), SITE(43336), t70414, uint32_t(2)); }); });
(void)({ const Value t70415 = glue({TX(75), col_35842, TX(25), Value((0.88 * num(wet6_35841))), TX(76)}); set(x_35836, NM(49), t70415, SITE(43337)); t70415; });
(void)({ const Value t70416 = x_35836; invoke(t70416, NM(141), SITE(43338), nullptr, uint32_t(0)); });
(void)({ const Value t70417 = x_35836; ({ const Value t70418[] = {Value((-0.035)), Value((-0.55))}; invoke(t70417, NM(148), SITE(43339), t70418, uint32_t(2)); }); });
(void)({ const Value t70419 = x_35836; ({ const Value t70420[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t70419, NM(340), SITE(43340), t70420, uint32_t(6)); }); });
(void)({ const Value t70421 = x_35836; ({ const Value t70422[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t70421, NM(340), SITE(43341), t70422, uint32_t(6)); }); });
(void)({ const Value t70423 = x_35836; ({ const Value t70424[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t70423, NM(329), SITE(43342), t70424, uint32_t(4)); }); });
(void)({ const Value t70425 = x_35836; invoke(t70425, NM(146), SITE(43343), nullptr, uint32_t(0)); });
(void)({ const Value t70426 = x_35836; ({ const Value t70427[] = {Value((-0.075)), Value((-0.6))}; invoke(t70426, NM(148), SITE(43344), t70427, uint32_t(2)); }); });
(void)({ const Value t70428 = x_35836; ({ const Value t70429[] = {Value((-0.075)), Value(0.6)}; invoke(t70428, NM(147), SITE(43345), t70429, uint32_t(2)); }); });
(void)({ const Value t70430 = x_35836; ({ const Value t70431[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t70430, NM(329), SITE(43346), t70431, uint32_t(4)); }); });
(void)({ const Value t70432 = x_35836; ({ const Value t70433[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t70432, NM(329), SITE(43347), t70433, uint32_t(4)); }); });
(void)({ const Value t70434 = x_35836; invoke(t70434, NM(143), SITE(43348), nullptr, uint32_t(0)); });
(void)({ const Value t70435 = x_35836; invoke(t70435, NM(61), SITE(43349), nullptr, uint32_t(0)); });
return undefined;
}
// dreamFor 143371
Value f4588(Value s2_36200, Value c2_36201, Box* die2_35948) { 
Value k_36202 = ({ const Value t71113 = f4585(s2_36200, die2_35948); ({ const Value t71114[] = {Value(function(w4589, "", 1, {c2_36201}, 2))}; invoke(t71113, NM(332), SITE(44099), t71114, uint32_t(1)); }); });
return (truthy(({ const Value t71117 = k_36202; !truthy(t71117) ? t71117 : Value(!truthy(({ const Value t71116 = get(get(s2_36200, NM(1852), SITE(44100)), NM(1855), SITE(44101)); !truthy(t71116) ? t71116 : Value(({ Value t71115 = get(get(get(s2_36200, NM(1852), SITE(44102)), NM(1855), SITE(44103)), NM(1), SITE(44104)); !equal(t71115, get(c2_36201, NM(1), SITE(44105))); })); }))); })) ? k_36202 : TX(26));
}
// age 144300
Value f4681(Value s2_36479, Value car3_36480, double k_36481) { Globals& G = *now_; 
if (truthy(({ const Value t71935 = get(car3_36480, NM(1878), SITE(44775)); truthy(t71935) ? t71935 : Value(!truthy(({ Value t71934 = G.CARS4_4344; element(t71934, get(car3_36480, NM(92), SITE(44776))); }))); }))) {
return undefined;
}
for (Walk t71936(get(car3_36480, NM(1838), SITE(44777))); t71936.next();) { Value x_36482 = t71936.now();
if (!looseEqual(get(x_36482, NM(201), SITE(44778)), null)) {
(void)({ const double t71938 = Jmin(1.0, num(({ const Value t71937[] = {add(get(x_36482, NM(201), SITE(44779)), Value((0.035 * k_36481)))}; call(G.r3_4331, undefined, t71937, uint32_t(1)); }))); set(x_36482, NM(201), Value(t71938), SITE(44780)); t71938; });
}
}
if (truthy(({ const bool t71940 = less(lengthOf(get(car3_36480, NM(1838), SITE(44781)), SITE(44782)), Value(3.0), 0); !t71940 ? Value(t71940) : ({ const Value t71939[] = {s2_36479, Value((0.035 * k_36481))}; call(G.hit_4340, undefined, t71939, uint32_t(2)); }); }))) {
{
Value f3_36483 = ({ const Value t71941[] = {s2_36479, ({ const Value t71943 = ({ const Value t71942[] = {get(car3_36480, NM(92), SITE(44783))}; call(G.canHave_4365, undefined, t71942, uint32_t(1)); }); ({ const Value t71944[] = {Value(function(w4682, "", 1, {car3_36480}, 2))}; invoke(t71943, NM(4), SITE(44784), t71944, uint32_t(1)); }); })}; call(G.pick4_4338, undefined, t71941, uint32_t(2)); });
if (truthy(f3_36483)) {
(void)({ const Value t71945 = get(car3_36480, NM(1838), SITE(44785)); ({ const Value t71946[] = {made(SHAPE(722), {f3_36483, Value(false), Value(0.1)})}; invoke(t71945, NM(5), SITE(44786), t71946, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 148631
Value w5019(const Call& c) { (void)c;     Value q2_37672 = c[0]; 
return listed({get(q2_37672, NM(1), SITE(48047)), q2_37672});
}
// function 150584
Value w5160(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_38122 = c.fn->held_()[0]; Box* n3_38172 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_38174 = c[0]; 
return ({ const Value t77234[] = {p3_38174, Value(({ double t77235 = (num(get(H6_38122, NM(1937), SITE(48861))) - 1.0); (t77235 - num(n3_38172->v)); }))}; call(G.cup_4744, undefined, t77234, uint32_t(2)); });
}
// function 150599
Value w5165(const Call& c) { (void)c;     Value p2_38179 = c[0]; 
return ({ const Value t77252 = listed({listed({TX(3998), TX(1679)}), listed({TX(3999), TX(3582)}), listed({TX(4000), TX(1607)})}); ({ const Value t77253[] = {Value(function(w5166, "", 2, {p2_38179}, 2))}; invoke(t77252, NM(12), SITE(48869), t77253, uint32_t(1)); }); });
}
// fx 152159
Value w5362(const Call& c) { (void)c;   const double hit2_38705 = num(c.fn->held_()[0]); const Value t_38713 = c.fn->held_()[1];  Value x__38726 = c[0]; Value V3_38727 = c[1]; 
{ double n3_38728 = 0.0;
for (; (n3_38728 < 10.0); (n3_38728 = (n3_38728 + 1.0))) {
{
double s2_38729 = ((n3_38728 / 10.0) * hit2_38705); double u_38730 = ((num(t_38713) - s2_38729) / 1.7);
if (((u_38730 > 0.0) && (u_38730 < 1.0))) {
(void)({ Value t78496 = ({ const Value t78493 = V3_38727; ({ const Value t78494[] = {Value((f5353(Value(s2_38729), hit2_38705) + 0.2))}; invoke(t78493, NM(90), SITE(49623), t78494, uint32_t(1)); }); }); double t78497 = ({ Value t78495 = get(V3_38727, NM(33), SITE(49624)); (num(t78495) - ((0.15 + (u_38730 * 0.6)) * num(get(V3_38727, NM(117), SITE(49625))))); }); double t78498 = ((0.2 + (u_38730 * 0.5)) * num(get(V3_38727, NM(117), SITE(49626)))); Value t78499 = listed({Value(206.0), Value(184.0), Value(138.0)}); f55(x__38726, t78496, Value(t78497), t78498, t78499, Value((0.55 * (1.0 - u_38730))), Value(n3_38728)); });
}
}
} }
return undefined;
}
// function 152209
Value w5378(const Call& c) { Globals& G = *now_; (void)c;   const bool v_38769 = truthy(c.fn->held_()[0]);  Value p2_38778 = c[0]; 
if (v_38769) {
{
(void)({ const Value t78559 = p2_38778; ({ const Value t78560[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4187), G.INK14_4772, Value(0.02)}; invoke(t78559, NM(108), SITE(49665), t78560, uint32_t(7)); }); });
(void)({ const Value t78561 = p2_38778; ({ const Value t78562[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4188)}; invoke(t78561, NM(108), SITE(49666), t78562, uint32_t(5)); }); });
(void)({ const Value t78563 = p2_38778; ({ const Value t78564[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(1643)}; invoke(t78563, NM(94), SITE(49667), t78564, uint32_t(4)); }); });
(void)({ const Value t78565 = p2_38778; ({ const Value t78566[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(1642), G.INK14_4772, Value(0.004)}; invoke(t78565, NM(108), SITE(49668), t78566, uint32_t(7)); }); });
(void)({ const Value t78567 = p2_38778; ({ const Value t78568[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(1607), G.INK14_4772, Value(0.004)}; invoke(t78567, NM(584), SITE(49669), t78568, uint32_t(4)); }); });
(void)({ const Value t78569 = p2_38778; ({ const Value t78570[] = {TX(4189), Value(0.0), TX(1618), Value(0.009)}; invoke(t78569, NM(766), SITE(49670), t78570, uint32_t(4)); }); });
(void)({ const Value t78571 = p2_38778; ({ const Value t78572[] = {TX(4190), Value(0.0), Value(0.115), Value(0.026), TX(1692)}; invoke(t78571, NM(104), SITE(49671), t78572, uint32_t(5)); }); });
}
} else {
for (Walk t78573(listed({Value((-0.04)), Value(0.03)})); t78573.next();) { Value a2_38779 = t78573.now();
{
(void)({ const Value t78574 = p2_38778; ({ const Value t78575[] = {a2_38779, Value(0.0), Value(0.02), Value(0.09), TX(1679), G.INK14_4772, Value(0.004)}; invoke(t78574, NM(108), SITE(49672), t78575, uint32_t(7)); }); });
(void)({ const Value t78576 = p2_38778; ({ const Value t78577[] = {Value((num(a2_38779) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(1643), G.INK14_4772, Value(0.004)}; invoke(t78576, NM(108), SITE(49673), t78577, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 152563
Value w5438(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_39031 = c.fn->held_()[0]; const Value n3_39032 = c.fn->held_()[1]; const Value c2_39030 = c.fn->held_()[2];  Value p3_39053 = c[0]; 
return ({ const Value t79124[] = {p3_39053, get(G15_39031, NM(92), SITE(50016)), n3_39032, Value(0.4), get(c2_39030, NM(1002), SITE(50017))}; call(G.wheel3_1343, undefined, t79124, uint32_t(5)); });
}
// look4 152808
Value f5498(Value c2_39263) { Globals& G = *now_; 
const Value t79465 = c2_39263; needObject(t79465); Value G15_39264 = get(t79465, NM(404), SITE(50201)); Value d_39265 = ({ const Value t79466[] = {G15_39264}; call(G.side6_4838, undefined, t79466, uint32_t(1)); }); double mx_39266 = ({ Value t79468 = ({ const Value t79467[] = {G15_39264}; call(G.lean4_4839, undefined, t79467, uint32_t(1)); }); (num(t79468) - (num(d_39265) * 0.05)); }); bool mix__39267 = equal(get(c2_39263, NM(1254), SITE(50202)), TX(2359));
return made(SHAPE(805), {TX(171), listed({Value((mx_39266 - (num(d_39265) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_39263, NM(889), SITE(50203)), (mix__39267 ? TX(2359) : TX(2364))})}), listed({listed({Value(0.06), TX(4259)}), listed({Value(3.63), TX(4253)})}), Value(function(w5499, "at", 1, {c2_39263, Value(mix__39267), Value(mx_39266), d_39265, G15_39264}, 0))});
}
Value w5498(const Call& c) { (void)c;  return Value(f5498(c[0])); }
// function 161015
Value w5674(const Call& c) { (void)c;     const Value t81018 = listOf(c[0]); Value q2_40004 = element(t81018, 0.0); Value n3_40005 = element(t81018, 1.0); Value k_40006 = c[1]; 
return glue({TX(4439), q2_40004, TX(4440), add(k_40006, Value(1.0)), TX(2674), add(k_40006, Value(2.0)), TX(2701), element(listed({TX(4441), TX(3015), TX(2630), TX(4442)}), q2_40004), TX(190), Value(double(i32(num(n3_40005)) | i32(0.0))), TX(4443)});
}
// function 162081
Value w5694(const Call& c) { Globals& G = *now_; (void)c;     Value b_40044 = c[0]; 
return ({ const Value t81330 = get(b_40044, NM(43), SITE(51888)); ({ const Value t81331[] = {TX(2376), Value(({ Value t81332 = get(get(b_40044, NM(2256), SITE(51889)), NM(898), SITE(51890)); equal(t81332, (truthy(get(G.S36_5175, NM(2191), SITE(51892))) ? TX(4444) : get(G.S36_5175, NM(296), SITE(51891)))); }))}; invoke(t81330, NM(44), SITE(51893), t81331, uint32_t(2)); }); });
}
// function 265
Value w5775(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_40251 = c[0]; 
if (!truthy(get(r_40251, NM(1196), SITE(53250)))) {
throw Thrown{get(r_40251, NM(2386), SITE(53251))};
}
(void)({ const double t82551 = 0.0; set(self, NM(2324), Value(t82551), SITE(53252)); t82551; });
return undefined;
}
// function 272
Value w5777(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t82562 = false; set(self, NM(903), Value(t82562), SITE(53260)); t82562; });
return undefined;
}
// line 899
Value w5842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_40546 = c[0]; Value css11_40547 = c[1]; Value x_40548 = c[2]; Value y_40549 = c[3]; Value l_40550 = c[4]; Value col_40551 = c[5]; Value a2_40552 = c[6]; Value w_40553 = c[7]; 
Value g_40554 = ({ const Value t83194 = c2_40546; ({ const Value t83195[] = {x_40548, Value(0.0), add(x_40548, l_40550), Value(0.0)}; invoke(t83194, NM(233), SITE(53772), t83195, uint32_t(4)); }); });
(void)({ const Value t83196 = g_40554; ({ const Value t83197[] = {Value(0.0), ({ const Value t83198[] = {col_40551, a2_40552}; call(css11_40547, undefined, t83198, uint32_t(2)); })}; invoke(t83196, NM(234), SITE(53773), t83197, uint32_t(2)); }); });
(void)({ const Value t83199 = g_40554; ({ const Value t83200[] = {Value(0.35), ({ const Value t83201[] = {col_40551, Value((num(a2_40552) * 0.42))}; call(css11_40547, undefined, t83201, uint32_t(2)); })}; invoke(t83199, NM(234), SITE(53774), t83200, uint32_t(2)); }); });
(void)({ const Value t83202 = g_40554; ({ const Value t83203[] = {Value(1.0), ({ const Value t83204[] = {col_40551, Value(0.0)}; call(css11_40547, undefined, t83204, uint32_t(2)); })}; invoke(t83202, NM(234), SITE(53775), t83203, uint32_t(2)); }); });
(void)({ const Value t83205 = g_40554; set(c2_40546, NM(49), t83205, SITE(53776)); t83205; });
(void)({ const Value t83206 = c2_40546; invoke(t83206, NM(141), SITE(53777), nullptr, uint32_t(0)); });
(void)({ const Value t83207 = c2_40546; ({ const Value t83208[] = {x_40548, Value((num(y_40549) - (num(w_40553) / 2.0)))}; invoke(t83207, NM(148), SITE(53778), t83208, uint32_t(2)); }); });
(void)({ const Value t83209 = c2_40546; ({ const Value t83210[] = {add(x_40548, l_40550), Value((num(y_40549) - (num(w_40553) * 0.2)))}; invoke(t83209, NM(147), SITE(53779), t83210, uint32_t(2)); }); });
(void)({ const Value t83211 = c2_40546; ({ const Value t83212[] = {add(x_40548, l_40550), add(y_40549, Value((num(w_40553) * 0.2)))}; invoke(t83211, NM(147), SITE(53780), t83212, uint32_t(2)); }); });
(void)({ const Value t83213 = c2_40546; ({ const Value t83214[] = {x_40548, add(y_40549, Value((num(w_40553) / 2.0)))}; invoke(t83213, NM(147), SITE(53781), t83214, uint32_t(2)); }); });
(void)({ const Value t83215 = c2_40546; invoke(t83215, NM(143), SITE(53782), nullptr, uint32_t(0)); });
return undefined;
}
// read 1567
Value w5895(const Call& c) { Globals& G = *now_; (void)c;     const Value t83983 = listOf(c[0]); Value k_40882 = element(t83983, 0.0); Value name_40883 = element(t83983, 1.0); Value unit3_40884 = element(t83983, 2.0); Value dec_40885 = element(t83983, 3.0); Value top2_40886 = element(t83983, 4.0); Value t83984 = element(t83983, 5.0); if (t83984.undef()) t83984 = Value(0.0); Value warn_40887 = t83984; Value t83985 = element(t83983, 6.0); if (t83985.undef()) t83985 = Value(0.0); Value alarm_40888 = t83985; Value t83986 = element(t83983, 7.0); if (t83986.undef()) t83986 = Value(0.0); Value low9_40889 = t83986; Value t83987 = element(t83983, 8.0); if (t83987.undef()) t83987 = Value(1.0); Value mul_40890 = t83987; 
if (!truthy(element(get(G.U_107, NM(529), SITE(54514)), unit3_40884))) {
return listed({k_40882, name_40883, unit3_40884, dec_40885, top2_40886, warn_40887, alarm_40888, low9_40889, mul_40890, Value(0.0)});
}

return listed({k_40882, name_40883, ({ const Value t83988 = G.U_107; ({ const Value t83989[] = {unit3_40884}; invoke(t83988, NM(18), SITE(54515), t83989, uint32_t(1)); }); }), ({ const Value t83990 = G.U_107; ({ const Value t83991[] = {unit3_40884, dec_40885}; invoke(t83990, NM(2414), SITE(54516), t83991, uint32_t(2)); }); }), f5896(top2_40886, unit3_40884), ({ const Value t83992 = warn_40887; !truthy(t83992) ? t83992 : f5896(warn_40887, unit3_40884); }), ({ const Value t83993 = alarm_40888; !truthy(t83993) ? t83993 : f5896(alarm_40888, unit3_40884); }), (truthy(({ const Value t83994 = low9_40889; truthy(t83994) ? t83994 : element(element(get(G.U_107, NM(529), SITE(54517)), unit3_40884), 2.0); })) ? f5896(low9_40889, unit3_40884) : Value(0.0)), Value((num(mul_40890) * num(element(element(get(G.U_107, NM(529), SITE(54518)), unit3_40884), 0.0)))), ({ const Value t83995 = element(element(get(G.U_107, NM(529), SITE(54519)), unit3_40884), 2.0); truthy(t83995) ? t83995 : Value(0.0); })});
}
// c2 1569
Value f5896(Value v_40892, Value unit3_40884) { Globals& G = *now_; 
return ({ const Value t83996 = G.U_107; ({ const Value t83997[] = {unit3_40884, v_40892}; invoke(t83996, NM(274), SITE(54520), t83997, uint32_t(2)); }); });
}
// function 1863
Value w5948(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_41099 = num(c.fn->held_()[0]); const Value x_41096 = c.fn->held_()[1]; const double cnt_41103 = num(c.fn->held_()[2]); const double W8_41102 = num(c.fn->held_()[3]); const double dx_41104 = num(c.fn->held_()[4]); const Value t_41095 = c.fn->held_()[5]; const Value w_41097 = c.fn->held_()[6];  const Value t84405 = listOf(c[0]); Value k_41109 = element(t84405, 0.0); Value top2_41110 = element(t84405, 2.0); Value col_41111 = element(t84405, 3.0); Value low9_41112 = element(t84405, 4.0); Value mul_41113 = element(t84405, 5.0); Value unit3_41114 = element(t84405, 6.0); Value t84406 = element(t84405, 7.0); if (t84406.undef()) t84406 = Value(0.0); Value plus2_41115 = t84406; Value dec_41116 = element(t84405, 8.0); Value q2_41117 = c[1]; 
double y02_41118 = ((num(add(q2_41117, Value(1.0))) * lh_41099) - 4.0); double H6_41119 = (lh_41099 - 9.0); Value B12_41120 = element(get(self, NM(2449), SITE(54885)), k_41109);
(void)({ const Value t84407 = col_41111; set(x_41096, NM(140), t84407, SITE(54886)); t84407; });
(void)({ const double t84408 = 1.5; set(x_41096, NM(144), Value(t84408), SITE(54887)); t84408; });
(void)({ const Value t84409 = TX(72); set(x_41096, NM(138), t84409, SITE(54888)); t84409; });
(void)({ const Value t84410 = x_41096; invoke(t84410, NM(141), SITE(54889), nullptr, uint32_t(0)); });
{ double j_41123 = 0.0;
for (; (j_41123 < cnt_41103); (j_41123 = (j_41123 + 1.0))) {
{
Value v2_41124 = element(B12_41120, ({ double t84413 = ({ double t84412 = (num(get(self, NM(92), SITE(54890))) - cnt_41103); (t84412 + j_41123); }); Jmod(t84413, num(get(self, NM(97), SITE(54891)))); })); double px3_41125 = (W8_41102 - (((cnt_41103 - 1.0) - j_41123) * dx_41104)); double py2_41126 = (y02_41118 - (num(({ const Value t84414[] = {Value(({ double t84415 = (num(v2_41124) - num(low9_41112)); (t84415 / (num(top2_41110) - num(low9_41112))); }))}; call(G.clamp2_117, undefined, t84414, uint32_t(1)); })) * H6_41119));
if (truthy(j_41123)) { (void)({ const Value t84416 = x_41096; ({ const Value t84417[] = {Value(px3_41125), Value(py2_41126)}; invoke(t84416, NM(147), SITE(54892), t84417, uint32_t(2)); }); });
 } else { (void)({ const Value t84418 = x_41096; ({ const Value t84419[] = {Value(px3_41125), Value(py2_41126)}; invoke(t84418, NM(148), SITE(54893), t84419, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t84420 = x_41096; invoke(t84420, NM(145), SITE(54894), nullptr, uint32_t(0)); });
Value v_41121 = ({ const Value t84421 = element(t_41095, k_41109); !t84421.none() ? t84421 : Value(0.0); });
(void)({ const Value t84422 = col_41111; set(x_41096, NM(49), t84422, SITE(54895)); t84422; });
(void)({ const Value t84423 = x_41096; invoke(t84423, NM(141), SITE(54896), nullptr, uint32_t(0)); });
(void)({ const Value t84424 = x_41096; ({ const Value t84425[] = {Value(W8_41102), Value((y02_41118 - (num(({ const Value t84426[] = {Value(({ double t84427 = (num(v_41121) - num(low9_41112)); (t84427 / (num(top2_41110) - num(low9_41112))); }))}; call(G.clamp2_117, undefined, t84426, uint32_t(1)); })) * H6_41119))), Value(2.6), Value(0.0), Value(G.TAU2_116)}; invoke(t84424, NM(158), SITE(54897), t84425, uint32_t(5)); }); });
(void)({ const Value t84428 = x_41096; invoke(t84428, NM(143), SITE(54898), nullptr, uint32_t(0)); });
Value D9_41122 = ({ const Value t84429 = dec_41116; !t84429.none() ? t84429 : Value((equal(k_41109, TX(1346)) ? 2.0 : 0.0)); });
(void)({ Value t84434 = ({ const Value t84430[] = {({ const Value t84431 = get(self, NM(737), SITE(54899)); ({ const Value t84432[] = {k_41109, add(Value((num(v_41121) * num(mul_41113))), plus2_41115), Value(((num(top2_41110) - num(low9_41112)) * num(mul_41113))), D9_41122}; invoke(t84431, NM(6), SITE(54900), t84432, uint32_t(4)); }); }), D9_41122}; call(G.fix_115, undefined, t84430, uint32_t(2)); }); double t84435 = (num(w_41097) - 2.0); double t84436 = ((num(q2_41117) * lh_41099) + Jmin((lh_41099 - 4.0), 32.0)); Value t84437 = ({ const Value t84433[] = {Value(16.0), Value(600.0)}; call(G.F_114, undefined, t84433, uint32_t(2)); }); f19(x_41096, t84434, Value(t84435), Value(t84436), t84437, get(G.C_113, NM(60), SITE(54901)), undefined); });
if ((lh_41099 > 52.0)) {
(void)({ const Value t84438[] = {x_41096, unit3_41114, Value((num(w_41097) - 2.0)), Value(((num(q2_41117) * lh_41099) + 45.0)), Value(11.0), get(G.C_113, NM(218), SITE(54902)), TX(32)}; call(G.label_133, undefined, t84438, uint32_t(7)); });
}
return undefined;
}
// Y 1916
Value w5954(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base9_41137 = num(c.fn->held_()[0]); const double H6_41138 = num(c.fn->held_()[1]);  Value v_41150 = c[0]; 
return Value((base9_41137 - (num(({ const Value t84526[] = {Value((num(v_41150) / num(get(self, NM(38), SITE(54960)))))}; call(G.clamp2_117, undefined, t84526, uint32_t(1)); })) * H6_41138)));
}
// k 1945
Value f5957(Value d_41159) { 
return ({ const Value t84549 = get(d_41159, NM(29), SITE(54984)); ({ const Value t84550[] = {Value(function(w5958, "", 2, {d_41159}, 2))}; invoke(t84549, NM(41), SITE(54985), t84550, uint32_t(1)); }); });
}
Value w5957(const Call& c) { (void)c;  return Value(f5957(c[0])); }
// at14 2078
Value f5984(Value v_41287, double km_41288, Value clamp51_41244, Value U2_41253) { 
return ({ const Value t84705[] = {Value(({ double t84707 = ({ Value t84706 = get(v_41287, NM(1777), SITE(55126)); (num(t84706) / (f5982(U2_41253) ? 1.609 : 1.0)); }); (t84707 / num(f5983(Value(km_41288), U2_41253))); })), Value(0.0), Value(1.03)}; call(clamp51_41244, undefined, t84705, uint32_t(3)); });
}
// function 3066
Value w6061(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value clamp51_41244 = c.fn->held_()[1]; const Value p_41810 = c.fn->held_()[2]; const Value N8_41815 = c.fn->held_()[3]; const Value l_41816 = c.fn->held_()[4]; const Value q2_41818 = c.fn->held_()[5]; const Value m3_41817 = c.fn->held_()[6];  const Value t86185 = listOf(c[0]); Value f3_41825 = element(t86185, 0.0); Value s2_41826 = element(t86185, 1.0); 
Value w_41827 = ({ const Value t86186[] = {add(s2_41826, Value((76.0 * num(({ const Value t86187[] = {f3_41825, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t86187, uint32_t(3)); })))))}; call(clk2_41242, undefined, t86186, uint32_t(1)); });
(void)({ const Value t86188 = p_41810; ({ const Value t86189[] = {N8_41815, Value(2.4), add(l_41816, Value(((std::cos(num(w_41827)) * num(q2_41818)) * 0.7))), add(m3_41817, Value(((std::sin(num(w_41827)) * num(q2_41818)) * 0.7))), add(l_41816, Value((std::cos(num(w_41827)) * (num(q2_41818) - 3.0)))), add(m3_41817, Value((std::sin(num(w_41827)) * (num(q2_41818) - 3.0))))}; invoke(t86188, NM(204), SITE(55994), t86189, uint32_t(6)); }); });
return undefined;
}
// function 3804
Value w6125(const Call& c) { (void)c;   const Value p_42279 = c.fn->held_()[0];  const Value t87337 = listOf(c[0]); Value c2_42291 = element(t87337, 0.0); Value on13_42292 = element(t87337, 1.0); Value i_42293 = c[1]; 
return ({ const Value t87338 = p_42279; ({ const Value t87339[] = {Value(((-22.0) + (num(i_42293) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on13_42292) ? c2_42291 : TX(5100))}; invoke(t87338, NM(212), SITE(56640), t87339, uint32_t(6)); }); });
}
// function 3905
Value w6136(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_42352 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value N8_42357 = c.fn->held_()[3]; const Value hub2_42358 = c.fn->held_()[4];  Value f3_42359 = c[0]; Value i_42360 = c[1]; 
const Value t87492 = listOf(element(get(self, NM(1135), SITE(56732)), i_42360)); Value X_42361 = element(t87492, 0.0); Value y_42362 = element(t87492, 1.0);
(void)({ const Value t87493 = p_42352; ({ const Value t87494[] = {X_42361, add(y_42362, Value(5.0)), ({ const Value t87495[] = {Value(((-52.0) + (104.0 * num(({ const Value t87496[] = {f3_42359, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t87496, uint32_t(3)); })))))}; call(clk2_41242, undefined, t87495, uint32_t(1)); }), TX(4866), Value(20.0), Value(2.4), N8_42357, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t87493, NM(527), SITE(56733), t87494, uint32_t(9)); }); });
(void)({ const Value t87497 = p_42352; ({ const Value t87498[] = {X_42361, add(y_42362, Value(5.0)), Value(4.0), hub2_42358}; invoke(t87497, NM(215), SITE(56734), t87498, uint32_t(4)); }); });
return undefined;
}
// hand 5071
Value w6199(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_42792 = c[0]; Value py2_42793 = c[1]; Value a2_42794 = c[2]; Value kind3_42795 = c[3]; Value L2_42796 = c[4]; Value w_42797 = c[5]; Value c2_42798 = c[6]; Value t88213 = c[7]; if (t88213.undef()) t88213 = Value(0.0); Value tail3_42799 = t88213; Value t88214 = c[8]; if (t88214.undef()) t88214 = Value(object()); Value o_42800 = t88214; 
Value x_42801 = get(self, NM(0), SITE(57183)); Value T4_42802 = tail3_42799; double h4_42803 = (num(w_42797) / 2.0);
(void)({ const Value t88215 = x_42801; invoke(t88215, NM(54), SITE(57184), nullptr, uint32_t(0)); });
(void)({ const Value t88216 = x_42801; ({ const Value t88217[] = {px3_42792, py2_42793}; invoke(t88216, NM(165), SITE(57185), t88217, uint32_t(2)); }); });
if ((!equal(kind3_42795, TX(4373)) && !truthy(get(o_42800, NM(618), SITE(57186))))) {
{
(void)({ const Value t88218 = x_42801; invoke(t88218, NM(54), SITE(57187), nullptr, uint32_t(0)); });
(void)({ const Value t88219 = x_42801; ({ const Value t88220[] = {Value(1.2), Value(2.2)}; invoke(t88219, NM(165), SITE(57188), t88220, uint32_t(2)); }); });
(void)({ const Value t88221 = x_42801; ({ const Value t88222[] = {a2_42794}; invoke(t88221, NM(531), SITE(57189), t88222, uint32_t(1)); }); });
(void)f6200(x_42801, kind3_42795, T4_42802, h4_42803, L2_42796, w_42797, o_42800);
(void)({ const Value t88223 = TX(3856); set(x_42801, NM(49), t88223, SITE(57190)); t88223; });
(void)({ const Value t88224 = x_42801; invoke(t88224, NM(143), SITE(57191), nullptr, uint32_t(0)); });
(void)({ const Value t88225 = x_42801; invoke(t88225, NM(61), SITE(57192), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t88226 = x_42801; ({ const Value t88227[] = {a2_42794}; invoke(t88226, NM(531), SITE(57193), t88227, uint32_t(1)); }); });
if (truthy(get(o_42800, NM(288), SITE(57194)))) {
{
(void)({ const Value t88228 = x_42801; invoke(t88228, NM(54), SITE(57195), nullptr, uint32_t(0)); });
(void)({ const double t88229 = 0.22; set(x_42801, NM(163), Value(t88229), SITE(57196)); t88229; });
(void)({ const double t88230 = (num(w_42797) * 1.2); set(x_42801, NM(144), Value(t88230), SITE(57197)); t88230; });
(void)({ const Value t88231 = TX(72); set(x_42801, NM(138), t88231, SITE(57198)); t88231; });
(void)({ const Value t88232 = get(o_42800, NM(288), SITE(57199)); set(x_42801, NM(140), t88232, SITE(57200)); t88232; });
(void)f6200(x_42801, kind3_42795, T4_42802, h4_42803, L2_42796, w_42797, o_42800);
(void)({ const Value t88233 = x_42801; invoke(t88233, NM(145), SITE(57201), nullptr, uint32_t(0)); });
(void)({ const Value t88234 = x_42801; invoke(t88234, NM(61), SITE(57202), nullptr, uint32_t(0)); });
}
}
(void)f6200(x_42801, kind3_42795, T4_42802, h4_42803, L2_42796, w_42797, o_42800);
(void)({ const Value t88235 = c2_42798; set(x_42801, NM(49), t88235, SITE(57203)); t88235; });
(void)({ const Value t88236 = x_42801; invoke(t88236, NM(143), SITE(57204), nullptr, uint32_t(0)); });
(void)({ const Value t88237 = x_42801; invoke(t88237, NM(61), SITE(57205), nullptr, uint32_t(0)); });
return undefined;
}
// back 5501
Value w6241(const Call& c) { Globals& G = *now_; (void)c;     Value p_43012 = c[0]; Value S37_43013 = c[1]; 
(void)({ const Value t88878 = p_43012; ({ const Value t88879[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(238), TX(5537), Value(1.2)}; invoke(t88878, NM(250), SITE(57620), t88879, uint32_t(5)); }); });

(void)f6242((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_43012);
(void)f6242(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_43012);
(void)f6242((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_43012);
(void)f6242(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_43012);
(void)({ const Value t88880 = p_43012; ({ const Value t88881[] = {TX(4794), Value((-121.0)), Value(40.0), Value(7.4), TX(5538), made(SHAPE(102), {Value(5.6)})}; invoke(t88880, NM(570), SITE(57621), t88881, uint32_t(6)); }); });
(void)({ const Value t88882 = p_43012; ({ const Value t88883[] = {get(G.U_107, NM(97), SITE(57622)), Value(121.0), Value(40.0), Value(7.4), TX(5538), made(SHAPE(1073), {Value(1.0), Value(20.0)})}; invoke(t88882, NM(60), SITE(57623), t88883, uint32_t(6)); }); });
(void)({ const Value t88884 = p_43012; ({ const Value t88885[] = {Value(0.0), Value(0.0), Value(100.0), TX(4818)}; invoke(t88884, NM(215), SITE(57624), t88885, uint32_t(4)); }); });
(void)({ const Value t88886 = p_43012; ({ const Value t88887[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(5539)}; invoke(t88886, NM(313), SITE(57625), t88887, uint32_t(5)); }); });
(void)({ const Value t88888 = p_43012; ({ const Value t88889[] = {Value(0.0), Value(0.0), Value(94.0), TX(4844)}; invoke(t88888, NM(215), SITE(57626), t88889, uint32_t(4)); }); });
(void)({ const Value t88890 = p_43012; ({ const Value t88891[] = {Value(0.0), Value(0.0), Value(92.0), TX(1692), TX(5073)}; invoke(t88890, NM(661), SITE(57627), t88891, uint32_t(5)); }); });
(void)({ const Value t88892 = p_43012; ({ const Value t88893[] = {S37_43013, Value(90.0), made(SHAPE(1067), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(1347), TX(1347), TX(5540)}), TX(5541)})}; invoke(t88892, NM(2465), SITE(57628), t88893, uint32_t(3)); }); });
(void)({ const Value t88894 = p_43012; ({ const Value t88895[] = {S37_43013, get(S37_43013, NM(1079), SITE(57629)), get(S37_43013, NM(260), SITE(57630)), Value(91.0), Value(2.6), TX(5541)}; invoke(t88894, NM(881), SITE(57631), t88895, uint32_t(6)); }); });
(void)({ const Value t88896 = p_43012; ({ const Value t88897[] = {S37_43013, Value(65.0), Value(16.5), TX(259), made(SHAPE(1081), {G.DIN_192})}; invoke(t88896, NM(2466), SITE(57632), t88897, uint32_t(5)); }); });
(void)({ const Value t88898 = p_43012; ({ const Value t88899[] = {add(TX(4883), get(S37_43013, NM(2467), SITE(57633))), Value(0.0), Value(33.0), Value(8.0), TX(5538)}; invoke(t88898, NM(570), SITE(57634), t88899, uint32_t(5)); }); });
(void)({ const Value t88900 = p_43012; ({ const Value t88901[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4299), TX(5542)}; invoke(t88900, NM(212), SITE(57635), t88901, uint32_t(7)); }); });
return undefined;
}
// top 5823
Value w6258(const Call& c) { (void)c;     Value f3_43127 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_43127) * 1.9))), 1.7))));
}
// function 7104
Value w6390(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_43725 = c[0]; 
return Value(({ Value t91271 = get(e_43725, NM(1), SITE(59155)); equal(t91271, get(self, NM(539), SITE(59156))); }));
}
// wAt 9808
Value f6537(double b_44471, double H6_44468) { Globals& G = *now_; 
return ({ const Value t92866[] = {Value(4.2), Value(2.5), Value((b_44471 / H6_44468))}; call(G.mix_26, undefined, t92866, uint32_t(3)); });
}
// draw 10202
Value w6581(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44715 = c[0]; Value r_44716 = c[1]; Value s2_44717 = c[2]; 
for (Walk t93305(listed({Value(9.0), Value(37.0)})); t93305.next();) { Value a2_44718 = t93305.now();
{
(void)({ const Value t93306 = P14_44715; ({ const Value t93307[] = {a2_44718, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_361}; invoke(t93306, NM(223), SITE(60732), t93307, uint32_t(5)); }); });
(void)({ const Value t93308[] = {P14_44715, a2_44718, Value(39.0), Value(6.4), Value(9.0), G.LEAD_366}; call(G.tri_371, undefined, t93308, uint32_t(6)); });
(void)({ const Value t93309[] = {P14_44715, add(a2_44718, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_44717, a2_44718), Value(0.2)}; call(G.win_372, undefined, t93309, uint32_t(9)); });
}
}
(void)({ const Value t93310 = P14_44715; ({ const Value t93311[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_361}; invoke(t93310, NM(212), SITE(60733), t93311, uint32_t(5)); }); });
(void)({ const Value t93312 = P14_44715; ({ const Value t93313[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_361}; invoke(t93312, NM(212), SITE(60734), t93313, uint32_t(5)); }); });
(void)({ const Value t93314[] = {P14_44715, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_44717}; call(G.win_372, undefined, t93314, uint32_t(8)); });
(void)({ const Value t93315 = P14_44715; ({ const Value t93316[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t93317 = P14_44715; ({ const Value t93318[] = {G.LEAD_366}; invoke(t93317, NM(217), SITE(60735), t93318, uint32_t(1)); }); })}; invoke(t93315, NM(211), SITE(60736), t93316, uint32_t(2)); }); });
(void)({ const Value t93319[] = {P14_44715, Value(26.0), Value(44.5)}; call(G.cross_373, undefined, t93319, uint32_t(3)); });
(void)({ const Value t93320[] = {P14_44715, Value(0.0), Value(17.0), Value(16.0), G.TUFF_361, G.LEAD_366, add(s2_44717, Value(1.0))}; call(G.apse_375, undefined, t93320, uint32_t(7)); });
(void)({ const Value t93321[] = {P14_44715, Value(35.0), Value(17.0), Value(16.0), G.TUFF_361, G.LEAD_366, add(s2_44717, Value(2.0))}; call(G.apse_375, undefined, t93321, uint32_t(7)); });
(void)({ const Value t93322 = P14_44715; ({ const Value t93323[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_361}; invoke(t93322, NM(223), SITE(60737), t93323, uint32_t(5)); }); });
(void)({ const Value t93324 = P14_44715; ({ const Value t93325[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t93326 = P14_44715; ({ const Value t93327[] = {G.LEAD_366}; invoke(t93326, NM(217), SITE(60738), t93327, uint32_t(1)); }); })}; invoke(t93324, NM(211), SITE(60739), t93325, uint32_t(2)); }); });
(void)({ const Value t93328[] = {P14_44715, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_44717, Value(3.0))}; call(G.win_372, undefined, t93328, uint32_t(8)); });
(void)({ const Value t93329 = P14_44715; ({ const Value t93330[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_44715, NM(200), SITE(60740))))))}; invoke(t93329, NM(213), SITE(60741), t93330, uint32_t(3)); }); });
return undefined;
}
// function 10414
Value w6596(const Call& c) { (void)c;   const Value l_44795 = c.fn->held_()[0]; const double at14_44796 = num(c.fn->held_()[1]);  Value __44800 = c[0]; Value e_44801 = c[1]; 
return element(l_44795, ({ Value t93607 = add(Value(at14_44796), e_44801); Jmod(num(t93607), num(lengthOf(l_44795, SITE(60865)))); }));
}
// q2 10696
Value f6622(Value R3_44915) { 
return get(R3_44915, NM(2506), SITE(61047));
}
Value w6622(const Call& c) { (void)c;  return Value(f6622(c[0])); }
// X 11359
Value f6663(Value a2_45200, Value x_45189, Value m3_45191) { 
return add(x_45189, Value((num(a2_45200) * num(m3_45191))));
}
// H6 11498
Value f6681(Value X_45307, Value i_45291, Value K_45290, Value z_45298, Value deck4_45304) { Globals& G = *now_; 
double q2_45308 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_45307) - num(get(i_45291, NM(64), SITE(61774))))) - 75.0)) / 150.0)));
return ({ const Value t94932[] = {add(({ const Value t94933 = get(K_45290, NM(63), SITE(61775)); ({ const Value t94934[] = {X_45307, z_45298}; invoke(t94933, NM(6), SITE(61776), t94934, uint32_t(2)); }); }), Value(1.0)), deck4_45304, Value(((q2_45308 * q2_45308) * (3.0 - (2.0 * q2_45308))))}; call(G.mix_26, undefined, t94932, uint32_t(3)); });
}
// peakcable 11571
Value w6684(const Call& c) { Globals& G = *now_; (void)c;     Value K_45333 = c[0]; Value i_45334 = c[1]; Value T4_45335 = c[2]; 
Value P14_45336 = f92(K_45333, T4_45335, made(SHAPE(177), {Value((less(({ const Value t94941 = T4_45335; ({ const Value t94942[] = {Value(1.0)}; invoke(t94941, NM(108), SITE(61781), t94942, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_45337 = (215.0 + (60.0 * num(({ const Value t94943 = T4_45335; ({ const Value t94944[] = {Value(2.0)}; invoke(t94943, NM(108), SITE(61782), t94944, uint32_t(1)); }); })))); double W8_45338 = 230.0; double peak3_45339 = 330.0; Value l_45342 = Value(array());
{ double a3_45356 = (peak3_45339 - W8_45338);
for (; (a3_45356 <= ((peak3_45339 + W8_45338) + 0.1)); (void)(a3_45356 = (a3_45356 + (W8_45338 / 20.0)))) {
(void)({ const Value t94946 = l_45342; ({ const Value t94947[] = {listed({Value(a3_45356), Value(f6686(a3_45356, peak3_45339, W8_45338, h4_45337, i_45334, K_45333, P14_45336))})}; invoke(t94946, NM(5), SITE(61783), t94947, uint32_t(1)); }); });
} }
Value foot7_45343 = Value(array());
{ double a3_45357 = (peak3_45339 + W8_45338);
for (; (a3_45357 >= ((peak3_45339 - W8_45338) - 0.1)); (void)(a3_45357 = (a3_45357 - (W8_45338 / 6.0)))) {
(void)({ const Value t94949 = foot7_45343; ({ const Value t94950[] = {listed({Value(a3_45357), Value((f6685(Value(a3_45357), K_45333, i_45334, P14_45336) - 2.0))})}; invoke(t94949, NM(5), SITE(61784), t94950, uint32_t(1)); }); });
} }
(void)({ const Value t94951 = P14_45336; ({ const Value t94952[] = {({ Arr* t94953 = array(2); spread(t94953, l_45342); spread(t94953, foot7_45343); Value{t94953}; }), ({ const Value t94954 = K_45333; ({ const Value t94955[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t94954, NM(253), SITE(61785), t94955, uint32_t(2)); }); })}; invoke(t94951, NM(211), SITE(61786), t94952, uint32_t(2)); }); });
(void)({ const Value t94956 = P14_45336; ({ const Value t94957[] = {({ Arr* t94958 = array(5); t94958->push(listed({Value(peak3_45339), Value(f6686(peak3_45339, peak3_45339, W8_45338, h4_45337, i_45334, K_45333, P14_45336))})); spread(t94958, ({ const Value t94959 = l_45342; ({ const Value t94960[] = {Value(function(w6687, "", 1, {Value(peak3_45339)}, 2))}; invoke(t94959, NM(4), SITE(61787), t94960, uint32_t(1)); }); })); t94958->push(listed({Value((peak3_45339 + W8_45338)), Value((f6685(Value((peak3_45339 + W8_45338)), K_45333, i_45334, P14_45336) - 1.0))})); t94958->push(listed({Value((peak3_45339 + 60.0)), Value((f6685(Value((peak3_45339 + 60.0)), K_45333, i_45334, P14_45336) - 1.0))})); t94958->push(listed({Value((peak3_45339 + 26.0)), Value((h4_45337 * 0.5))})); Value{t94958}; }), Value(0.16)}; invoke(t94956, NM(218), SITE(61788), t94957, uint32_t(2)); }); });
Value v_45344 = Value(array());
{ double e_45359 = 0.0;
for (; (e_45359 < 16.0); (e_45359 = (e_45359 + 1.0))) {
{
double a3_45360 = (peak3_45339 + (((num(({ const Value t94962 = T4_45335; ({ const Value t94963[] = {Value(3.0), Value(e_45359)}; invoke(t94962, NM(108), SITE(61789), t94963, uint32_t(2)); }); })) - 0.5) * W8_45338) * 1.5)); double b_45361 = ({ double t94966 = f6686(a3_45360, peak3_45339, W8_45338, h4_45337, i_45334, K_45333, P14_45336); (t94966 * (0.35 + (0.6 * num(({ const Value t94964 = T4_45335; ({ const Value t94965[] = {Value(4.0), Value(e_45359)}; invoke(t94964, NM(108), SITE(61790), t94965, uint32_t(2)); }); }))))); });
if ((b_45361 > (f6685(Value(a3_45360), K_45333, i_45334, P14_45336) + 20.0))) {
(void)({ const Value t94967 = v_45344; ({ const Value t94968[] = {listed({listed({Value(a3_45360), Value(b_45361)}), listed({Value((a3_45360 + 2.0)), Value((b_45361 - 9.0))}), listed({Value((a3_45360 + (6.0 * (num(({ const Value t94969 = T4_45335; ({ const Value t94970[] = {Value(5.0), Value(e_45359)}; invoke(t94969, NM(108), SITE(61791), t94970, uint32_t(2)); }); })) - 0.3)))), Value((b_45361 - 20.0))})})}; invoke(t94967, NM(5), SITE(61792), t94968, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t94971 = P14_45336; ({ const Value t94972[] = {v_45344, ({ const Value t94973 = K_45333; ({ const Value t94974[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t94973, NM(198), SITE(61793), t94974, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P14_45336, NM(200), SITE(61794))))))}; invoke(t94971, NM(213), SITE(61795), t94972, uint32_t(3)); }); });
if (less(get(K_45333, NM(307), SITE(61796)), Value(0.3), 1)) {
(void)({ const Value t94975[] = {K_45333, P14_45336, ({ const Value t94976 = l_45342; ({ const Value t94977[] = {Value(function(w6688, "", 1, {K_45333, i_45334, P14_45336}, 2))}; invoke(t94976, NM(4), SITE(61797), t94977, uint32_t(1)); }); }), Value(function(w6689, "", 1, {T4_45335, K_45333, i_45334, P14_45336}, 2))}; call(G.cap_435, undefined, t94975, uint32_t(4)); });
}
{ double e_45364 = 0.0;
for (; (e_45364 < 22.0); (e_45364 = (e_45364 + 1.0))) {
{
double a3_45365 = ((peak3_45339 - W8_45338) + (((2.0 * W8_45338) * ({ double t94981 = e_45364; (t94981 + (0.8 * num(({ const Value t94979 = T4_45335; ({ const Value t94980[] = {Value(6.0), Value(e_45364)}; invoke(t94979, NM(108), SITE(61798), t94980, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t94982 = P14_45336; ({ const Value t94983[] = {Value(a3_45365), Value(({ double t94988 = (f6685(Value(a3_45365), K_45333, i_45334, P14_45336) - 0.5); (t94988 + ({ double t94987 = (({ double t94984 = f6686(a3_45365, peak3_45339, W8_45338, h4_45337, i_45334, K_45333, P14_45336); (t94984 - f6685(Value(a3_45365), K_45333, i_45334, P14_45336)); }) * 0.12); (t94987 * num(({ const Value t94985 = T4_45335; ({ const Value t94986[] = {Value(7.0), Value(e_45364)}; invoke(t94985, NM(108), SITE(61799), t94986, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t94989 = T4_45335; ({ const Value t94990[] = {Value(8.0), Value(e_45364)}; invoke(t94989, NM(108), SITE(61800), t94990, uint32_t(2)); }); }))))), TX(92), Value(e_45364)}; invoke(t94982, NM(229), SITE(61801), t94983, uint32_t(5)); }); });
}
} }
double mast4_45345 = 178.0; double top2_45346 = (h4_45337 - 1.0); Value a0_45347 = listed({Value(6.0), Value(8.0)}); Value a1_45348 = listed({Value(mast4_45345), Value((f6686(mast4_45345, peak3_45339, W8_45338, h4_45337, i_45334, K_45333, P14_45336) + 26.0))}); Value a2_45349 = listed({Value((peak3_45339 - 10.0)), Value((top2_45346 + 6.0))});
(void)({ const Value t94991 = P14_45336; ({ const Value t94992[] = {Value((peak3_45339 - 14.0)), Value((h4_45337 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t94991, NM(212), SITE(61802), t94992, uint32_t(5)); }); });
(void)({ const Value t94993 = P14_45336; ({ const Value t94994[] = {listed({listed({Value((peak3_45339 - 16.0)), Value((h4_45337 + 2.0))}), listed({Value((peak3_45339 - 14.0)), Value((h4_45337 + 7.0))}), listed({Value((peak3_45339 + 14.0)), Value((h4_45337 + 4.5))}), listed({Value((peak3_45339 + 17.0)), Value((h4_45337 + 1.5))})}), ({ const Value t94995 = P14_45336; ({ const Value t94996[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t94995, NM(217), SITE(61803), t94996, uint32_t(1)); }); })}; invoke(t94993, NM(211), SITE(61804), t94994, uint32_t(2)); }); });
(void)({ const Value t94997 = P14_45336; ({ const Value t94998[] = {Value((peak3_45339 - 10.0)), Value((h4_45337 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_45334, NM(86), SITE(61805)), made(SHAPE(423), {Value(1.0)})}; invoke(t94997, NM(222), SITE(61806), t94998, uint32_t(10)); }); });
(void)({ const Value t94999 = P14_45336; ({ const Value t95000[] = {listed({listed({Value((mast4_45345 - 4.0)), Value((f6686(mast4_45345, peak3_45339, W8_45338, h4_45337, i_45334, K_45333, P14_45336) - 4.0))}), listed({Value((mast4_45345 - 1.2)), element(a1_45348, 1.0)}), listed({Value((mast4_45345 + 1.2)), element(a1_45348, 1.0)}), listed({Value((mast4_45345 + 4.0)), Value((f6686(mast4_45345, peak3_45339, W8_45338, h4_45337, i_45334, K_45333, P14_45336) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t94999, NM(211), SITE(61807), t95000, uint32_t(2)); }); });
(void)({ const Value t95001 = P14_45336; ({ const Value t95002[] = {listed({listed({listed({Value((mast4_45345 - 5.0)), element(a1_45348, 1.0)}), listed({Value((mast4_45345 + 5.0)), element(a1_45348, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P14_45336, NM(200), SITE(61808))))))}; invoke(t95001, NM(213), SITE(61809), t95002, uint32_t(3)); }); });
for (Walk t95003(listed({Value(0.0), Value(2.4)})); t95003.next();) { Value o_45371 = t95003.now();
{
Value q2_45372 = Value(array());
{ double e_45373 = 0.0;
for (; (e_45373 <= 26.0); (e_45373 = (e_45373 + 1.0))) {
{
const Value t95005 = listOf(f6691((e_45373 / 26.0), a0_45347, a1_45348, a2_45349)); Value a3_45374 = element(t95005, 0.0); Value b_45375 = element(t95005, 1.0);
(void)({ const Value t95006 = q2_45372; ({ const Value t95007[] = {listed({a3_45374, Value((num(b_45375) - num(o_45371)))})}; invoke(t95006, NM(5), SITE(61810), t95007, uint32_t(1)); }); });
}
} }
(void)({ const Value t95008 = P14_45336; ({ const Value t95009[] = {listed({q2_45372}), get(P14_45336, NM(205), SITE(61811)), Value(0.7)}; invoke(t95008, NM(213), SITE(61812), t95009, uint32_t(3)); }); });
}
}
double u_45352 = ((1.0 - std::cos(num(({ double t95010 = (num(get(K_45333, NM(105), SITE(61813))) / 42.0); add(Value(t95010), get(i_45334, NM(86), SITE(61814))); })))) / 2.0);
if (less(get(get(K_45333, NM(154), SITE(61815)), NM(328), SITE(61816)), Value((-5.0)), 1)) {
for (Walk t95011(listed({listed({Value(u_45352), Value(0.0)}), listed({Value((1.0 - u_45352)), Value(2.4)})})); t95011.next();) { const Value t95012 = listOf(t95011.now()); Value q2_45376 = element(t95012, 0.0); Value o_45377 = element(t95012, 1.0);
{
const Value t95013 = listOf(f6691((0.03 + (0.94 * num(q2_45376))), a0_45347, a1_45348, a2_45349)); Value a3_45378 = element(t95013, 0.0); Value b_45379 = element(t95013, 1.0); double s2_45380 = Jmax(1.0, (1.5 / num(get(P14_45336, NM(200), SITE(61817)))));
(void)({ const Value t95014 = P14_45336; ({ const Value t95015[] = {listed({listed({listed({a3_45378, Value((num(b_45379) - num(o_45377)))}), listed({a3_45378, Value(((num(b_45379) - num(o_45377)) - (3.4 * s2_45380)))})})}), get(P14_45336, NM(205), SITE(61818)), Value(0.8)}; invoke(t95014, NM(213), SITE(61819), t95015, uint32_t(3)); }); });
(void)({ const Value t95016 = P14_45336; ({ const Value t95017[] = {Value((num(a3_45378) - (3.0 * s2_45380))), Value(((num(b_45379) - num(o_45377)) - (6.4 * s2_45380))), Value((6.0 * s2_45380)), Value((3.2 * s2_45380)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t95016, NM(212), SITE(61820), t95017, uint32_t(5)); }); });
(void)({ Value t95020 = get(P14_45336, NM(110), SITE(61821)); ({ const Value t95019 = ({ const Value t95018[] = {K_45333, Value(0.8)}; call(G.css__436, undefined, t95018, uint32_t(2)); }); set(t95020, NM(49), t95019, SITE(61822)); t95019; }); });
(void)({ const Value t95021 = get(P14_45336, NM(110), SITE(61823)); ({ const Value t95022[] = {Value(({ Value t95027 = ({ const Value t95023 = P14_45336; ({ const Value t95024[] = {Value((num(a3_45378) - (2.5 * s2_45380)))}; invoke(t95023, NM(90), SITE(61824), t95024, uint32_t(1)); }); }); Jmin(num(t95027), num(({ const Value t95025 = P14_45336; ({ const Value t95026[] = {add(a3_45378, Value((2.5 * s2_45380)))}; invoke(t95025, NM(90), SITE(61825), t95026, uint32_t(1)); }); }))); })), ({ const Value t95028 = P14_45336; ({ const Value t95029[] = {Value(((num(b_45379) - num(o_45377)) - (3.7 * s2_45380)))}; invoke(t95028, NM(207), SITE(61826), t95029, uint32_t(1)); }); }), Value(((5.0 * s2_45380) * num(get(P14_45336, NM(200), SITE(61827))))), Value(((1.3 * s2_45380) * num(get(P14_45336, NM(200), SITE(61828)))))}; invoke(t95021, NM(243), SITE(61829), t95022, uint32_t(4)); }); });
}
}
}
(void)({ const Value t95030 = P14_45336; ({ const Value t95031[] = {Value((-20.0)), Value((f6685(Value((-20.0)), K_45333, i_45334, P14_45336) - 2.0)), Value(28.0), Value((11.0 - f6685(Value((-20.0)), K_45333, i_45334, P14_45336))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t95030, NM(212), SITE(61830), t95031, uint32_t(5)); }); });
(void)({ const Value t95032 = P14_45336; ({ const Value t95033[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t95034 = P14_45336; ({ const Value t95035[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t95034, NM(217), SITE(61831), t95035, uint32_t(1)); }); })}; invoke(t95032, NM(211), SITE(61832), t95033, uint32_t(2)); }); });
(void)({ const Value t95036 = P14_45336; ({ const Value t95037[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_45334, NM(86), SITE(61833)), Value(1.0)), made(SHAPE(423), {Value(1.0)})}; invoke(t95036, NM(222), SITE(61834), t95037, uint32_t(10)); }); });
(void)({ const Value t95038 = P14_45336; ({ const Value t95039[] = {Value(3.4), Value((f6685(Value(4.0), K_45333, i_45334, P14_45336) - 1.0)), Value(2.0), Value((3.0 - (f6685(Value(4.0), K_45333, i_45334, P14_45336) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t95038, NM(212), SITE(61835), t95039, uint32_t(5)); }); });
return undefined;
}
// hill2 11800
Value f6713(double d_45515, Value c2_45505, Value X_45509, double w_45511, Value m3_45508, Value y_45510, double h4_45512, double top2_45513, Value i_45503, Value K_45502, Value L2_45507, Value T4_45504, Value css11_45506) { Globals& G = *now_; 
(void)({ const Value t95395 = c2_45505; invoke(t95395, NM(141), SITE(62084), nullptr, uint32_t(0)); });
(void)({ const Value t95396 = c2_45505; ({ const Value t95397[] = {add(X_45509, Value((((d_45515 * w_45511) * 0.55) * num(m3_45508)))), add(y_45510, Value((8.0 * num(m3_45508))))}; invoke(t95396, NM(148), SITE(62085), t95397, uint32_t(2)); }); });
(void)({ const Value t95398 = c2_45505; ({ const Value t95399[] = {add(X_45509, Value((((d_45515 * w_45511) * 0.8) * num(m3_45508)))), Value((num(y_45510) - ((h4_45512 * 0.5) * num(m3_45508))))}; invoke(t95398, NM(147), SITE(62086), t95399, uint32_t(2)); }); });
(void)({ const Value t95400 = c2_45505; ({ const Value t95401[] = {add(X_45509, Value((((d_45515 * w_45511) * 0.97) * num(m3_45508)))), Value((top2_45513 - (3.0 * num(m3_45508))))}; invoke(t95400, NM(147), SITE(62087), t95401, uint32_t(2)); }); });
{ double e_45518 = 1.0;
for (; (e_45518 <= 6.0); (e_45518 = (e_45518 + 1.0))) {
(void)({ const Value t95403 = c2_45505; ({ const Value t95404[] = {add(X_45509, Value(((d_45515 * (w_45511 + (e_45518 * 34.0))) * num(m3_45508)))), Value((top2_45513 - (({ double t95408 = ({ double t95406 = (10.0 + (26.0 * std::sin((e_45518 * 0.52)))); (t95406 - (({ double t95405 = e_45518; (t95405 * e_45518); }) * 1.6)); }); (t95408 + (9.0 * num(({ const Value t95407[] = {add(get(i_45503, NM(86), SITE(62088)), Value(d_45515)), Value(5.0), Value((e_45518 * 1.3))}; call(G.noise_30, undefined, t95407, uint32_t(3)); })))); }) * num(m3_45508))))}; invoke(t95403, NM(147), SITE(62089), t95404, uint32_t(2)); }); });
} }
Value g_45516 = ({ const Value t95409 = c2_45505; ({ const Value t95410[] = {Value(0.0), Value(top2_45513), Value(0.0), add(y_45510, Value((8.0 * num(m3_45508))))}; invoke(t95409, NM(233), SITE(62090), t95410, uint32_t(4)); }); }); Value far6_45517 = ({ const Value t95411 = K_45502; ({ const Value t95412[] = {get(K_45502, NM(342), SITE(62091)), get(L2_45507, NM(246), SITE(62092)), get(T4_45504, NM(343), SITE(62093))}; invoke(t95411, NM(199), SITE(62094), t95412, uint32_t(3)); }); });
(void)({ const Value t95413 = g_45516; ({ const Value t95414[] = {Value(0.0), ({ const Value t95415[] = {K_45502, get(i_45503, NM(88), SITE(62095)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__434, undefined, t95415, uint32_t(3)); })}; invoke(t95413, NM(234), SITE(62096), t95414, uint32_t(2)); }); });
(void)({ const Value t95416 = g_45516; ({ const Value t95417[] = {Value(0.72), ({ const Value t95418[] = {K_45502, get(i_45503, NM(88), SITE(62097)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__434, undefined, t95418, uint32_t(3)); })}; invoke(t95416, NM(234), SITE(62098), t95417, uint32_t(2)); }); });
(void)({ const Value t95419 = g_45516; ({ const Value t95420[] = {Value(1.0), ({ const Value t95421[] = {far6_45517}; call(css11_45506, undefined, t95421, uint32_t(1)); })}; invoke(t95419, NM(234), SITE(62099), t95420, uint32_t(2)); }); });
(void)({ const Value t95422 = get(T4_45504, NM(204), SITE(62100)); set(c2_45505, NM(140), t95422, SITE(62101)); t95422; });
(void)({ const double t95423 = 0.8; set(c2_45505, NM(144), Value(t95423), SITE(62102)); t95423; });
(void)({ const Value t95424 = c2_45505; invoke(t95424, NM(145), SITE(62103), nullptr, uint32_t(0)); });
(void)({ const Value t95425 = c2_45505; ({ const Value t95426[] = {add(X_45509, Value(((d_45515 * (w_45511 + 260.0)) * num(m3_45508)))), add(y_45510, Value((8.0 * num(m3_45508))))}; invoke(t95425, NM(147), SITE(62104), t95426, uint32_t(2)); }); });
(void)({ const Value t95427 = c2_45505; invoke(t95427, NM(146), SITE(62105), nullptr, uint32_t(0)); });
(void)({ const Value t95428 = g_45516; set(c2_45505, NM(49), t95428, SITE(62106)); t95428; });
(void)({ const Value t95429 = c2_45505; invoke(t95429, NM(143), SITE(62107), nullptr, uint32_t(0)); });
return undefined;
}
// cattledrive 12390
Value w6740(const Call& c) { Globals& G = *now_; (void)c;     Value K_45722 = c[0]; Value q2_45723 = c[1]; Value T4_45724 = c[2]; 
double a2_45725 = (Jmod(({ double t96127 = (num(get(K_45722, NM(105), SITE(62648))) * 1.05); (t96127 + (num(({ const Value t96125 = T4_45724; ({ const Value t96126[] = {Value(1.0)}; invoke(t96125, NM(108), SITE(62649), t96126, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t96128 = K_45722; needObject(t96128); Value c2_45726 = get(t96128, NM(110), SITE(62650)); const Value t96129 = T4_45724; needObject(t96129); Value m3_45727 = get(t96129, NM(200), SITE(62651));
(void)({ const Value t96130 = c2_45726; const Value t96132 = get(t96130, NM(163), SITE(62652)); const double t96133 = (num(t96132) * num(({ const Value t96134[] = {Value(((119.0 - std::fabs(a2_45725)) / 9.0))}; call(G.clamp_25, undefined, t96134, uint32_t(1)); }))); set(t96130, NM(163), Value(t96133), SITE(62653)); t96133; });
{ double j_45728 = 0.0;
for (; (j_45728 < 8.0); (j_45728 = (j_45728 + 1.0))) {
{
double X_45729 = ({ double t96137 = ({ Value t96136 = add(get(q2_45723, NM(64), SITE(62654)), Value(a2_45725)); (num(t96136) - (j_45728 * 3.1)); }); (t96137 - (truthy(j_45728) ? 2.0 : 0.0)); }); const Value t96140 = listOf(({ const Value t96138 = T4_45724; ({ const Value t96139[] = {Value(X_45729)}; invoke(t96138, NM(6), SITE(62655), t96139, uint32_t(1)); }); })); Value x_45730 = element(t96140, 0.0); Value y_45731 = element(t96140, 1.0);
if (!truthy(j_45728)) {
{
(void)({ const Value t96141 = K_45722; ({ const Value t96142[] = {Value((X_45729 + 1.8)), get(q2_45723, NM(88), SITE(62656)), made(SHAPE(1180), {TX(351), TX(6078), Value(2.0), TX(6079), Value((num(get(K_45722, NM(105), SITE(62657))) * 4.6)), TX(924), Value(1.0)})}; invoke(t96141, NM(107), SITE(62658), t96142, uint32_t(3)); }); });
}
}
(void)({ const Value t96143 = K_45722; ({ const Value t96144[] = {TX(440), Value(X_45729), get(q2_45723, NM(88), SITE(62659)), made(SHAPE(1181), {Value(1.0), Value(({ double t96145 = (num(get(K_45722, NM(105), SITE(62660))) * 3.4); (t96145 + (j_45728 * 1.3)); })), ({ Value t96146 = listed({TX(6061), TX(6062), TX(6064)}); element(t96146, Jmod(j_45728, 3.0)); }), ((Jmod(j_45728, 3.0) == 2.0) ? TX(6065) : null), Value(true), ({ Value t96147 = get(K_45722, NM(105), SITE(62661)); add(t96147, Value(j_45728)); })})}; invoke(t96143, NM(926), SITE(62662), t96144, uint32_t(4)); }); });
{ double e_45732 = 0.0;
for (; (e_45732 < 7.0); (e_45732 = (e_45732 + 1.0))) {
{
(void)({ const Value t96153 = ({ const Value t96149 = T4_45724; ({ const Value t96150[] = {({ Value t96152 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(127.0), Value(147.0), Value(94.0)})}); element(t96152, Jmod(({ double t96151 = e_45732; (t96151 + j_45728); }), 4.0)); })}; invoke(t96149, NM(143), SITE(62663), t96150, uint32_t(1)); }); }); set(c2_45726, NM(49), t96153, SITE(62664)); t96153; });
(void)({ const Value t96154 = c2_45726; invoke(t96154, NM(141), SITE(62665), nullptr, uint32_t(0)); });
(void)({ const Value t96155 = c2_45726; ({ const Value t96156[] = {add(x_45730, Value(((1.12 + (Jmod(e_45732, 4.0) * 0.14)) * num(m3_45727)))), Value((num(y_45731) - (({ double t96157 = (1.7 + ((e_45732 > 3.0) ? 0.2 : 0.0)); (t96157 + (truthy(j_45728) ? 0.0 : 0.12)); }) * num(m3_45727)))), Value((0.1 * num(m3_45727))), Value(0.0), Value(G.TAU10_420)}; invoke(t96155, NM(158), SITE(62666), t96156, uint32_t(5)); }); });
(void)({ const Value t96158 = c2_45726; invoke(t96158, NM(143), SITE(62667), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t96159 = K_45722; ({ const Value t96160[] = {({ Obj* t96161 = object(2); copyInto(t96161, q2_45723); t96161->put(NM(64), Value(((num(add(get(q2_45723, NM(64), SITE(62668)), Value(a2_45725))) - 28.0) + 0.0))); Value{t96161}; }), Value(0.01), Value(9.0), ({ Obj* t96162 = object(4); copyInto(t96162, ({ const Value t96163 = K_45722; ({ const Value t96164[] = {get(q2_45723, NM(92), SITE(62669))}; invoke(t96163, NM(330), SITE(62670), t96164, uint32_t(1)); }); })); t96162->put(NM(10), TX(924)); t96162->put(NM(125), Value(2.0)); t96162->put(NM(126), TX(6079)); Value{t96162}; }), null}; invoke(t96159, NM(1456), SITE(62671), t96160, uint32_t(5)); }); });
return undefined;
}
// gasometer 13163
Value w6779(const Call& c) { Globals& G = *now_; (void)c;     Value K_46020 = c[0]; Value i_46021 = c[1]; Value T4_46022 = c[2]; 
Value P14_46023 = f92(K_46020, T4_46022, made(SHAPE(1161), {Value(1.0)})); bool big3_46024 = less(({ const Value t97094 = T4_46022; ({ const Value t97095[] = {Value(1.0)}; invoke(t97094, NM(108), SITE(63376), t97095, uint32_t(1)); }); }), Value(0.6), 0); double w_46025 = (big3_46024 ? 68.0 : 45.0); double h4_46026 = (big3_46024 ? 112.0 : 66.0); Value q2_46027 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t97096 = P14_46023; ({ const Value t97097[] = {Value(((-w_46025) / 2.0)), Value(0.0), Value(w_46025), Value(h4_46026), q2_46027}; invoke(t97096, NM(223), SITE(63377), t97097, uint32_t(5)); }); });
(void)({ const Value t97098 = P14_46023; ({ const Value t97099[] = {listed({listed({Value(((-w_46025) / 2.0)), Value(h4_46026)}), listed({Value(((-w_46025) * 0.3)), Value((h4_46026 + (w_46025 * 0.07)))}), listed({Value((w_46025 * 0.3)), Value((h4_46026 + (w_46025 * 0.07)))}), listed({Value((w_46025 / 2.0)), Value(h4_46026)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t97098, NM(211), SITE(63378), t97099, uint32_t(2)); }); });
Value l_46028 = Value(array());
{ double e_46029 = 1.0;
for (; (e_46029 < 10.0); (e_46029 = (e_46029 + 1.0))) {
{
double a2_46030 = (((-std::cos(((e_46029 / 10.0) * M_PI))) * w_46025) / 2.0);
(void)({ const Value t97101 = l_46028; ({ const Value t97102[] = {listed({listed({Value(a2_46030), Value(0.0)}), listed({Value(a2_46030), Value(h4_46026)})})}; invoke(t97101, NM(5), SITE(63379), t97102, uint32_t(1)); }); });
}
} }
{ double e_46031 = 1.0;
for (; (e_46031 < 8.0); (e_46031 = (e_46031 + 1.0))) {
(void)({ const Value t97104 = l_46028; ({ const Value t97105[] = {listed({listed({Value(((-w_46025) / 2.0)), Value(((h4_46026 * e_46031) / 8.0))}), listed({Value((w_46025 / 2.0)), Value(((h4_46026 * e_46031) / 8.0))})})}; invoke(t97104, NM(5), SITE(63380), t97105, uint32_t(1)); }); });
} }
(void)({ const Value t97106 = P14_46023; ({ const Value t97107[] = {l_46028, ({ const Value t97108 = K_46020; ({ const Value t97109[] = {({ const Value t97110 = K_46020; ({ const Value t97111[] = {get(get(K_46020, NM(154), SITE(63381)), NM(63), SITE(63382)), G.BLACK2_276, Value(0.4)}; invoke(t97110, NM(199), SITE(63383), t97111, uint32_t(3)); }); }), Value(0.32)}; invoke(t97108, NM(198), SITE(63384), t97109, uint32_t(2)); }); }), Value(0.7)}; invoke(t97106, NM(213), SITE(63385), t97107, uint32_t(3)); }); });
(void)({ const Value t97112 = P14_46023; ({ const Value t97113[] = {Value(((w_46025 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_277}; invoke(t97112, NM(212), SITE(63386), t97113, uint32_t(5)); }); });
(void)({ const Value t97114 = P14_46023; ({ const Value t97115[] = {Value(((w_46025 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_46021, NM(86), SITE(63387))}; invoke(t97114, NM(222), SITE(63388), t97115, uint32_t(9)); }); });
{ double e_46032 = 0.0;
for (; (e_46032 < 9.0); (e_46032 = (e_46032 + 1.0))) {
(void)({ const Value t97117 = P14_46023; ({ const Value t97118[] = {Value((((e_46032 - 4.0) * w_46025) / 9.0)), Value((h4_46026 + (w_46025 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_46032 * 0.02)))}; invoke(t97117, NM(225), SITE(63389), t97118, uint32_t(6)); }); });
} }
(void)({ const Value t97119 = P14_46023; ({ const Value t97120[] = {Value(0.0), Value((h4_46026 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t97119, NM(225), SITE(63390), t97120, uint32_t(5)); }); });
return undefined;
}
// bavfarm 13574
Value w6802(const Call& c) { (void)c;     Value K_46246 = c[0]; Value i_46247 = c[1]; Value T4_46248 = c[2]; 
Value P14_46249 = f92(K_46246, T4_46248, made(SHAPE(1191), {Value(1.0), Value((less(({ const Value t97794 = T4_46248; ({ const Value t97795[] = {Value(1.0)}; invoke(t97794, NM(108), SITE(63803), t97795, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_46250 = ({ Value t97798 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t97798, double(i32((num(({ const Value t97796 = T4_46248; ({ const Value t97797[] = {Value(2.0)}; invoke(t97796, NM(108), SITE(63804), t97797, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_46251 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t97799 = P14_46249; ({ const Value t97800[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_46251, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t97799, NM(133), SITE(63805), t97800, uint32_t(9)); }); });
(void)({ const Value t97801 = P14_46249; ({ const Value t97802[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood4_46250}; invoke(t97801, NM(212), SITE(63806), t97802, uint32_t(5)); }); });
(void)({ const Value t97803 = P14_46249; ({ const Value t97804[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t97803, NM(212), SITE(63807), t97804, uint32_t(5)); }); });
(void)({ const Value t97805 = P14_46249; ({ const Value t97806[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_46251}; invoke(t97805, NM(211), SITE(63808), t97806, uint32_t(2)); }); });
(void)({ const Value t97807 = P14_46249; ({ const Value t97808[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood4_46250}; invoke(t97807, NM(211), SITE(63809), t97808, uint32_t(2)); }); });
(void)({ const Value t97809 = P14_46249; ({ const Value t97810[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_46247, NM(86), SITE(63810)), made(SHAPE(27), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t97809, NM(222), SITE(63811), t97810, uint32_t(10)); }); });
(void)({ const Value t97811 = P14_46249; ({ const Value t97812[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood4_46250}; invoke(t97811, NM(212), SITE(63812), t97812, uint32_t(5)); }); });
if ((less(get(get(K_46246, NM(154), SITE(63813)), NM(231), SITE(63814)), Value(0.1), 1) && less(get(K_46246, NM(307), SITE(63815)), Value(0.3), 0))) {
(void)({ const Value t97813 = P14_46249; ({ const Value t97814[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t97817 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t97817, double(i32((num(({ const Value t97815 = T4_46248; ({ const Value t97816[] = {Value(4.0)}; invoke(t97815, NM(108), SITE(63816), t97816, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t97813, NM(212), SITE(63817), t97814, uint32_t(6)); }); });
}
(void)({ const Value t97818 = P14_46249; ({ const Value t97819[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t97820 = P14_46249; ({ const Value t97821[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t97820, NM(217), SITE(63818), t97821, uint32_t(1)); }); })}; invoke(t97818, NM(211), SITE(63819), t97819, uint32_t(2)); }); });
(void)({ const Value t97822 = P14_46249; ({ const Value t97823[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t97822, NM(212), SITE(63820), t97823, uint32_t(5)); }); });
(void)({ const Value t97824 = P14_46249; ({ const Value t97825[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t97824, NM(211), SITE(63821), t97825, uint32_t(2)); }); });
(void)({ const Value t97826 = P14_46249; ({ const Value t97827[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(72), Value(Jmod(num(get(i_46247, NM(86), SITE(63822))), 6.0))}; invoke(t97826, NM(229), SITE(63823), t97827, uint32_t(5)); }); });
if (less(({ const Value t97828 = T4_46248; ({ const Value t97829[] = {Value(5.0)}; invoke(t97828, NM(108), SITE(63824), t97829, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_46252 = 0.0;
for (; (e_46252 < 5.0); (e_46252 = (e_46252 + 1.0))) {
(void)({ const Value t97831 = P14_46249; ({ const Value t97832[] = {Value((43.0 + (e_46252 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t97831, NM(212), SITE(63825), t97832, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 14276
Value w6849(const Call& c) { Globals& G = *now_; (void)c;     Value K_46655 = c[0]; Value i_46656 = c[1]; Value T4_46657 = c[2]; 
Value P14_46658 = f92(K_46655, T4_46657, made(SHAPE(1191), {Value(1.0), Value((less(({ const Value t99147 = T4_46657; ({ const Value t99148[] = {Value(1.0)}; invoke(t99147, NM(108), SITE(64604), t99148, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_46659 = (less(({ const Value t99149 = T4_46657; ({ const Value t99150[] = {Value(2.0)}; invoke(t99149, NM(108), SITE(64605), t99150, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_277 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t99151(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t99153 = T4_46657; ({ const Value t99154[] = {Value(3.0)}; invoke(t99153, NM(108), SITE(64606), t99154, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t99155 = T4_46657; ({ const Value t99156[] = {Value(4.0)}; invoke(t99155, NM(108), SITE(64607), t99156, uint32_t(1)); }); }))))), Value(5.6)})})); t99151.next();) { const Value t99152 = listOf(t99151.now()); Value a2_46660 = element(t99152, 0.0); Value h4_46661 = element(t99152, 1.0); Value w_46662 = element(t99152, 2.0);
{
(void)({ const Value t99157 = P14_46658; ({ const Value t99158[] = {Value((num(a2_46660) - (num(w_46662) / 2.0))), Value(0.0), w_46662, h4_46661, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_46662) * 0.62))}; invoke(t99157, NM(223), SITE(64608), t99158, uint32_t(6)); }); });
(void)({ const Value t99159 = P14_46658; ({ const Value t99160[] = {Value((num(a2_46660) - (num(w_46662) * 0.33))), Value((num(h4_46661) - 3.0)), Value((num(w_46662) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t99159, NM(212), SITE(64609), t99160, uint32_t(6)); }); });
(void)({ const Value t99161 = P14_46658; ({ const Value t99162[] = {a2_46660, add(h4_46661, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t99161, NM(225), SITE(64610), t99162, uint32_t(6)); }); });
}
}
(void)({ const Value t99163 = P14_46658; ({ const Value t99164[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t99165 = T4_46657; ({ const Value t99166[] = {Value(4.0)}; invoke(t99165, NM(108), SITE(64611), t99166, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t99163, NM(228), SITE(64612), t99164, uint32_t(7)); }); });
for (Walk t99167(listed({Value(30.0), Value(38.0)})); t99167.next();) { Value a2_46663 = t99167.now();
{
(void)({ const Value t99168 = P14_46658; ({ const Value t99169[] = {a2_46663, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t99168, NM(223), SITE(64613), t99169, uint32_t(5)); }); });
(void)({ const Value t99170 = P14_46658; ({ const Value t99171[] = {add(a2_46663, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t99170, NM(216), SITE(64614), t99171, uint32_t(5)); }); });
}
}
{ double e_46664 = 0.0;
for (; (e_46664 < 6.0); (e_46664 = (e_46664 + 1.0))) {
{
double a2_46665 = ((-62.0) + (e_46664 * 11.4));
(void)({ const Value t99173 = P14_46658; ({ const Value t99174[] = {listed({listed({Value(a2_46665), Value(9.6)}), listed({Value(a2_46665), Value(15.0)}), listed({Value((a2_46665 + 11.4)), Value(9.6)})}), ({ const Value t99175 = P14_46658; ({ const Value t99176[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t99175, NM(217), SITE(64615), t99176, uint32_t(1)); }); })}; invoke(t99173, NM(211), SITE(64616), t99174, uint32_t(2)); }); });
(void)({ const Value t99177 = P14_46658; ({ const Value t99178[] = {Value((a2_46665 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t99177, NM(212), SITE(64617), t99178, uint32_t(6)); }); });
}
} }
(void)({ const Value t99179 = P14_46658; ({ const Value t99180[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall4_46659}; invoke(t99179, NM(212), SITE(64618), t99180, uint32_t(5)); }); });
(void)({ const Value t99181 = P14_46658; ({ const Value t99182[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_46656, NM(86), SITE(64619)), made(SHAPE(1158), {Value(0.95)})}; invoke(t99181, NM(222), SITE(64620), t99182, uint32_t(10)); }); });
(void)({ const Value t99183 = P14_46658; ({ const Value t99184[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t99183, NM(212), SITE(64621), t99184, uint32_t(5)); }); });
(void)({ const Value t99185 = P14_46658; ({ const Value t99186[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall4_46659}; invoke(t99185, NM(212), SITE(64622), t99186, uint32_t(5)); }); });
(void)({ const Value t99187 = P14_46658; ({ const Value t99188[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t99187, NM(212), SITE(64623), t99188, uint32_t(5)); }); });
(void)({ const Value t99189 = P14_46658; ({ const Value t99190[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_46656, NM(86), SITE(64624)), Value(2.0))}; invoke(t99189, NM(222), SITE(64625), t99190, uint32_t(9)); }); });
(void)({ const Value t99191 = P14_46658; ({ const Value t99192[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T4_46657, NM(200), SITE(64626))))))}; invoke(t99191, NM(213), SITE(64627), t99192, uint32_t(3)); }); });
(void)({ const Value t99193 = P14_46658; ({ const Value t99194[] = {({ const Value t99195 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t99196[] = {Value(function(w6850, "", 1, {}, 2))}; invoke(t99195, NM(41), SITE(64628), t99196, uint32_t(1)); }); }), get(P14_46658, NM(205), SITE(64629)), Value(0.6)}; invoke(t99193, NM(213), SITE(64630), t99194, uint32_t(3)); }); });
for (Walk t99197(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t99197.next();) { Value a2_46667 = t99197.now();
(void)({ const Value t99198 = P14_46658; ({ const Value t99199[] = {a2_46667, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t99198, NM(225), SITE(64631), t99199, uint32_t(5)); }); });
}
return undefined;
}
// port 14349
Value w6855(const Call& c) { Globals& G = *now_; (void)c;     Value sd_46697 = c[0]; Value X_46698 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t99306[] = {sd_46697, Value(1421.0), Value((num(X_46698) / 2200.0))}; call(G.noise_30, undefined, t99306, uint32_t(3)); })))));
}
// hall 14655
Value w6888(const Call& c) { Globals& G = *now_; (void)c;     Value P14_46945 = c[0]; Value r_46946 = c[1]; Value s2_46947 = c[2]; 
(void)({ const Value t99794 = P14_46945; ({ const Value t99795[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t99797 = G.BRICKS_477; element(t99797, double(i32((num(({ const Value t99796[] = {Value(2.0)}; call(r_46946, undefined, t99796, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t99794, NM(212), SITE(64953), t99795, uint32_t(5)); }); });
(void)({ const Value t99798 = P14_46945; ({ const Value t99799[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_46947, made(SHAPE(420), {Value(1.0), Value(0.4)})}; invoke(t99798, NM(222), SITE(64954), t99799, uint32_t(10)); }); });
(void)({ const Value t99800 = P14_46945; ({ const Value t99801[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t99800, NM(212), SITE(64955), t99801, uint32_t(5)); }); });
if (less(({ const Value t99802[] = {Value(3.0)}; call(r_46946, undefined, t99802, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t99803 = P14_46945; ({ const Value t99804[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P14_46945, NM(200), SITE(64956))))))}; invoke(t99803, NM(213), SITE(64957), t99804, uint32_t(3)); }); });
(void)({ const Value t99805 = P14_46945; ({ const Value t99806[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t99805, NM(215), SITE(64958), t99806, uint32_t(4)); }); });
(void)({ const Value t99807 = P14_46945; ({ const Value t99808[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t99807, NM(213), SITE(64959), t99808, uint32_t(3)); }); });
}
} else {
(void)({ const Value t99809 = P14_46945; ({ const Value t99810[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t99809, NM(223), SITE(64960), t99810, uint32_t(6)); }); });
}
return undefined;
}
// gate 15118
Value w6921(const Call& c) { Globals& G = *now_; (void)c;     Value K_47092 = c[0]; Value X_47093 = c[1]; Value z_47094 = c[2]; Value m3_47095 = c[3]; Value h4_47096 = c[4]; 
Value P14_47097 = f92(K_47092, made(SHAPE(31), {({ const Value t100067 = K_47092; ({ const Value t100068[] = {X_47093, z_47094}; invoke(t100067, NM(268), SITE(65147), t100068, uint32_t(2)); }); }), add(({ const Value t100069 = K_47092; ({ const Value t100070[] = {({ const Value t100071 = get(K_47092, NM(101), SITE(65148)); ({ const Value t100072[] = {add(X_47093, Value(20.0))}; invoke(t100071, NM(344), SITE(65149), t100072, uint32_t(1)); }); }), z_47094}; invoke(t100069, NM(269), SITE(65150), t100070, uint32_t(2)); }); }), Value(2.0)), m3_47095, ({ const Value t100073[] = {K_47092}; call(G.near_345, undefined, t100073, uint32_t(1)); }), get(K_47092, NM(205), SITE(65151)), Value(function(w6922, "r", 1, {h4_47096}, 2))}), undefined); Value s2_47098 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t100074 = P14_47097; ({ const Value t100075[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_47098}; invoke(t100074, NM(212), SITE(65152), t100075, uint32_t(5)); }); });
(void)({ const Value t100076 = P14_47097; ({ const Value t100077[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t100078 = P14_47097; ({ const Value t100079[] = {G.TILE_279}; invoke(t100078, NM(217), SITE(65153), t100079, uint32_t(1)); }); })}; invoke(t100076, NM(211), SITE(65154), t100077, uint32_t(2)); }); });
(void)({ const Value t100080 = P14_47097; ({ const Value t100081[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1199), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t100080, NM(222), SITE(65155), t100081, uint32_t(10)); }); });
for (Walk t100082(listed({Value((-7.0)), Value(45.6)})); t100082.next();) { Value a2_47100 = t100082.now();
{
(void)({ const Value t100083 = P14_47097; ({ const Value t100084[] = {a2_47100, Value((-0.3)), Value(5.0), Value(9.4), s2_47098}; invoke(t100083, NM(223), SITE(65156), t100084, uint32_t(5)); }); });
(void)({ const Value t100085 = P14_47097; ({ const Value t100086[] = {listed({listed({Value((num(a2_47100) - 0.5)), Value(9.0)}), listed({add(a2_47100, Value(2.5)), Value(14.0)}), listed({add(a2_47100, Value(5.5)), Value(9.0)})}), ({ const Value t100087 = P14_47097; ({ const Value t100088[] = {G.TILE_279}; invoke(t100087, NM(217), SITE(65157), t100088, uint32_t(1)); }); })}; invoke(t100085, NM(211), SITE(65158), t100086, uint32_t(2)); }); });
(void)({ const Value t100089 = P14_47097; ({ const Value t100090[] = {add(a2_47100, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1199), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t100089, NM(222), SITE(65159), t100090, uint32_t(10)); }); });
}
}
(void)({ const Value t100091 = P14_47097; ({ const Value t100092[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_47098}; invoke(t100091, NM(212), SITE(65160), t100092, uint32_t(5)); }); });
(void)({ const Value t100093 = P14_47097; ({ const Value t100094[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t100093, NM(220), SITE(65161), t100094, uint32_t(3)); }); });
(void)({ const Value t100095 = P14_47097; ({ const Value t100096[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t100095, NM(213), SITE(65162), t100096, uint32_t(3)); }); });
(void)({ const Value t100097 = P14_47097; ({ const Value t100098[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t100097, NM(222), SITE(65163), t100098, uint32_t(9)); }); });
(void)({ const Value t100099 = P14_47097; ({ const Value t100100[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t100101 = P14_47097; ({ const Value t100102[] = {G.TILE_279}; invoke(t100101, NM(217), SITE(65164), t100102, uint32_t(1)); }); })}; invoke(t100099, NM(211), SITE(65165), t100100, uint32_t(2)); }); });
(void)({ const Value t100103 = P14_47097; ({ const Value t100104[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t100103, NM(212), SITE(65166), t100104, uint32_t(5)); }); });
(void)({ const Value t100105 = P14_47097; ({ const Value t100106[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t100105, NM(211), SITE(65167), t100106, uint32_t(2)); }); });
(void)({ const Value t100107 = P14_47097; ({ const Value t100108[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t100107, NM(215), SITE(65168), t100108, uint32_t(4)); }); });
(void)({ const Value t100109 = P14_47097; ({ const Value t100110[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_47095))))}; invoke(t100109, NM(213), SITE(65169), t100110, uint32_t(3)); }); });
return undefined;
}
// function 15149
Value w6928(const Call& c) { Globals& G = *now_; (void)c;   const Value k_47114 = c.fn->held_()[0];  Value K_47115 = c[0]; Value i_47116 = c[1]; Value T4_47117 = c[2]; 
if (truthy(({ const Value t100136[] = {K_47115, i_47116, get(i_47116, NM(88), SITE(65201))}; call(G.wet2_507, undefined, t100136, uint32_t(3)); }))) {
(void)({ const Value t100137 = G.sights2_460; const Value t100138 = element(t100137, k_47114); ({ const Value t100139[] = {K_47115, i_47116, T4_47117}; call(t100138, t100137, t100139, uint32_t(3)); }); });
}
return undefined;
}
// hayracks 15937
Value w6987(const Call& c) { Globals& G = *now_; (void)c;     Value K_47356 = c[0]; Value q2_47357 = c[1]; Value T4_47358 = c[2]; 
Value P14_47359 = f92(K_47356, T4_47358, undefined);
(void)({ const Value t100652 = P14_47359; ({ const Value t100653[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t100652, NM(221), SITE(65544), t100653, uint32_t(8)); }); });
(void)({ const Value t100654 = P14_47359; ({ const Value t100655[] = {({ const Value t100656 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t100657[] = {Value(function(w6988, "", 1, {}, 2))}; invoke(t100656, NM(41), SITE(65545), t100657, uint32_t(1)); }); }), get(P14_47359, NM(205), SITE(65546)), Value(0.6)}; invoke(t100654, NM(213), SITE(65547), t100655, uint32_t(3)); }); });
(void)({ const Value t100658 = P14_47359; ({ const Value t100659[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t100658, NM(212), SITE(65548), t100659, uint32_t(5)); }); });
(void)({ const Value t100660 = P14_47359; ({ const Value t100661[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P14_47359, NM(205), SITE(65549)), Value(0.7)}; invoke(t100660, NM(213), SITE(65550), t100661, uint32_t(3)); }); });
if ((less(get(K_47356, NM(307), SITE(65551)), Value(0.5), 1) || less(get(K_47356, NM(248), SITE(65552)), Value(0.7), 1))) {
return undefined;
}
{ double e_47361 = 0.0;
for (; (e_47361 < 5.0); (e_47361 = (e_47361 + 1.0))) {
{
double a2_47362 = (e_47361 * 2.6);
(void)({ const Value t100663 = P14_47359; ({ const Value t100664[] = {listed({listed({Value((a2_47362 - 0.95)), Value(0.25)}), listed({Value((a2_47362 - 0.8)), Value(1.2)}), listed({Value((a2_47362 - 0.1)), Value(2.0)}), listed({Value((a2_47362 + 0.6)), Value(1.3)}), listed({Value((a2_47362 + 0.95)), Value(0.3)})}), ({ Value t100665 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t100665, double(i32(e_47361) & i32(1.0))); })}; invoke(t100663, NM(211), SITE(65553), t100664, uint32_t(2)); }); });
(void)({ const Value t100666 = P14_47359; ({ const Value t100667[] = {listed({listed({listed({Value(a2_47362), Value(0.0)}), listed({Value(a2_47362), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t100666, NM(213), SITE(65554), t100667, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t100670 = ({ const Value t100668[] = {K_47356}; call(G.out_521, undefined, t100668, uint32_t(1)); }); !truthy(t100670) ? t100670 : ({ const Value t100669[] = {K_47356}; call(G.warm2_522, undefined, t100669, uint32_t(1)); }); }))) {
(void)({ const Value t100671[] = {K_47356, q2_47357, Value(12.4), made(SHAPE(1209), {TX(615), TX(924), Value(2.0), TX(6138)})}; call(G.one2_523, undefined, t100671, uint32_t(4)); });
}
return undefined;
}
// cranes 15991
Value w6993(const Call& c) { Globals& G = *now_; (void)c;     Value K_47390 = c[0]; Value q2_47391 = c[1]; Value T4_47392 = c[2]; 
Value doy_47393 = ({ const Value t100742[] = {K_47390}; call(G.doyOf_283, undefined, t100742, uint32_t(1)); });
double n3_47394 = (((less(doy_47393, Value(250.0), 1) && less(doy_47393, Value(320.0), 0)) || (less(doy_47393, Value(60.0), 1) && less(doy_47393, Value(95.0), 0))) ? 12.0 : 3.0); const Value t100743 = K_47390; needObject(t100743); Value c2_47395 = get(t100743, NM(110), SITE(65591));
{ double e_47396 = 0.0;
for (; (e_47396 < n3_47394); (e_47396 = (e_47396 + 1.0))) {
{
Value X_47397 = ({ Value t100748 = ({ Value t100745 = get(q2_47391, NM(64), SITE(65592)); add(t100745, Value(((e_47396 - (n3_47394 / 2.0)) * 3.0))); }); add(t100748, Value((2.0 * num(({ const Value t100746 = T4_47392; ({ const Value t100747[] = {Value(e_47396)}; invoke(t100746, NM(108), SITE(65593), t100747, uint32_t(1)); }); }))))); }); const Value t100751 = listOf(({ const Value t100749 = T4_47392; ({ const Value t100750[] = {X_47397}; invoke(t100749, NM(6), SITE(65594), t100750, uint32_t(1)); }); })); Value x_47398 = element(t100751, 0.0); Value y_47399 = element(t100751, 1.0); Value P14_47400 = ({ Value t100755 = ({ Obj* t100752 = object(3); copyInto(t100752, T4_47392); t100752->put(NM(0), x_47398); t100752->put(NM(33), y_47399); Value{t100752}; }); f92(K_47390, t100755, made(SHAPE(177), {Value((less(({ const Value t100753 = T4_47392; ({ const Value t100754[] = {Value((e_47396 + 20.0))}; invoke(t100753, NM(108), SITE(65595), t100754, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_47401 = ((std::sin(({ double t100756 = (num(get(K_47390, NM(105), SITE(65596))) * 0.3); (t100756 + (e_47396 * 2.2)); })) > 0.2) && !(e_47396 == 1.0));
(void)({ const Value t100757 = P14_47400; ({ const Value t100758[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t100757, NM(213), SITE(65597), t100758, uint32_t(3)); }); });
(void)({ const Value t100759 = P14_47400; ({ const Value t100760[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t100759, NM(216), SITE(65598), t100760, uint32_t(5)); }); });
(void)({ const Value t100761 = P14_47400; ({ const Value t100762[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t100761, NM(211), SITE(65599), t100762, uint32_t(3)); }); });
(void)({ const Value t100763 = P14_47400; ({ const Value t100764[] = {listed({(eat_47401 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t100763, NM(213), SITE(65600), t100764, uint32_t(3)); }); });
(void)({ const Value t100765 = P14_47400; ({ const Value t100766[] = {Value((eat_47401 ? 0.62 : 0.43)), Value((eat_47401 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t100765, NM(215), SITE(65601), t100766, uint32_t(5)); }); });
}
} }
(void)({ c2_47395; undefined; });
return undefined;
}
// function 16009
Value w6995(const Call& c) { (void)c;     Value e_47408 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_47408) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_47408)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_47408) * 0.45))), Value(9.5)})});
}
// farmshop 16030
Value w6997(const Call& c) { Globals& G = *now_; (void)c;     Value K_47417 = c[0]; Value q2_47418 = c[1]; Value T4_47419 = c[2]; 
Value P14_47420 = f92(K_47417, T4_47419, undefined);
(void)({ const Value t100797 = P14_47420; ({ const Value t100798[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_279, Value(0.5)}; invoke(t100797, NM(221), SITE(65617), t100798, uint32_t(8)); }); });
(void)({ const Value t100799 = P14_47420; ({ const Value t100800[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t100799, NM(212), SITE(65618), t100800, uint32_t(5)); }); });
(void)({ const Value t100801 = P14_47420; ({ const Value t100802[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_47418, NM(92), SITE(65619))}; invoke(t100801, NM(222), SITE(65620), t100802, uint32_t(9)); }); });
(void)({ const Value t100803 = P14_47420; ({ const Value t100804[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_47418, NM(92), SITE(65621)), Value(1.0))}; invoke(t100803, NM(222), SITE(65622), t100804, uint32_t(9)); }); });
(void)({ const Value t100805 = P14_47420; ({ const Value t100806[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t100805, NM(212), SITE(65623), t100806, uint32_t(5)); }); });
(void)({ const Value t100807 = P14_47420; ({ const Value t100808[] = {TX(6143), Value(0.0), Value(3.17), Value(0.56)}; invoke(t100807, NM(60), SITE(65624), t100808, uint32_t(4)); }); });
bool fall2_47421 = (less(({ const Value t100809[] = {K_47417}; call(G.doyOf_283, undefined, t100809, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t100810[] = {K_47417}; call(G.doyOf_283, undefined, t100810, uint32_t(1)); }), Value(325.0), 0));
{ double e_47422 = 0.0;
for (; (e_47422 < 5.0); (e_47422 = (e_47422 + 1.0))) {
if (fall2_47421) {
(void)({ const Value t100812 = P14_47420; ({ const Value t100813[] = {Value((3.7 + (e_47422 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t100814 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t100814, double(i32(e_47422) & i32(1.0))); })}; invoke(t100812, NM(216), SITE(65625), t100813, uint32_t(5)); }); });
} else {
if ((e_47422 < 3.0)) {
{
(void)({ const Value t100815 = P14_47420; ({ const Value t100816[] = {Value((3.4 + (e_47422 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t100815, NM(212), SITE(65626), t100816, uint32_t(5)); }); });
(void)({ const Value t100817[] = {({ Obj* t100818 = object(2); copyInto(t100818, P14_47420); t100818->put(NM(215), Value(function(w6998, "disc", 5, {P14_47420}, 2))); Value{t100818}; }), Value((3.52 + (e_47422 * 1.15))), Value(0.78), Value(6.0), ({ Value t100819 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t100819, e_47422); }), Value(0.11)}; call(G.heap_530, undefined, t100817, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t100820 = P14_47420; ({ const Value t100821[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t100820, NM(211), SITE(65627), t100821, uint32_t(2)); }); });
(void)({ const Value t100822 = P14_47420; ({ const Value t100823[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P14_47420, NM(205), SITE(65628)), Value(0.9)}; invoke(t100822, NM(213), SITE(65629), t100823, uint32_t(3)); }); });
if (truthy(({ const Value t100824[] = {K_47417}; call(G.out_521, undefined, t100824, uint32_t(1)); }))) {
{
(void)({ const Value t100825[] = {K_47417, q2_47418, Value(2.2), made(SHAPE(181), {Value((-1.0)), TX(613)})}; call(G.one2_523, undefined, t100825, uint32_t(4)); });
if (less(({ const Value t100826 = T4_47419; ({ const Value t100827[] = {Value(3.0)}; invoke(t100826, NM(108), SITE(65630), t100827, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t100828[] = {K_47417, q2_47418, Value((-4.8)), made(SHAPE(177), {Value(1.0)}), Value(2.0)}; call(G.one2_523, undefined, t100828, uint32_t(5)); });
}
}
}
return undefined;
}
// classOf 18642
Value w7103(const Call& c) { Globals& G = *now_; (void)c;     Value o_47852 = c[0]; 
return ({ const Value t101856 = ({ Value t101855 = G.CLASS_619; element(t101855, get(o_47852, NM(117), SITE(66238))); }); truthy(t101856) ? t101856 : (less(get(o_47852, NM(11), SITE(66240)), Value(9.0), 1) ? TX(1275) : (less(get(o_47852, NM(11), SITE(66239)), Value(2.6), 0) ? TX(1216) : TX(2441))); });
}
// fresh 19090
Value w7138(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t102215 = null; set(self, NM(2191), t102215, SITE(66651)); t102215; });
(void)({ const bool t102216 = false; set(self, NM(2560), Value(t102216), SITE(66652)); t102216; });
(void)({ const Value t102217 = null; set(self, NM(2559), t102217, SITE(66653)); t102217; });
(void)({ const Value t102218 = null; set(self, NM(2141), t102218, SITE(66654)); t102218; });
(void)({ const bool t102219 = false; set(self, NM(2561), Value(t102219), SITE(66655)); t102219; });
(void)({ const bool t102220 = false; set(self, NM(2274), Value(t102220), SITE(66656)); t102220; });
(void)({ const Value t102221 = null; set(self, NM(2562), t102221, SITE(66657)); t102221; });
(void)({ const double t102222 = 0.0; set(self, NM(2563), Value(t102222), SITE(66658)); t102222; });
return undefined;
}
// function 19263
Value w7155(const Call& c) { (void)c;   const Value prep_48074 = c.fn->held_()[0]; const Value L2_48065 = c.fn->held_()[1]; const Value V3_48059 = c.fn->held_()[2]; const Value moto2_48056 = c.fn->held_()[3];  Value o2_48076 = c[0]; 
(void)({ const Value t102537[] = {o2_48076}; call(prep_48074, undefined, t102537, uint32_t(1)); });
(void)({ const Value t102538 = L2_48065; set(o2_48076, NM(129), t102538, SITE(66966)); t102538; });
(void)({ const double t102539 = 1200.0; set(o2_48076, NM(312), Value(t102539), SITE(66967)); t102539; });
(void)({ const double t102540 = 9.0; set(o2_48076, NM(459), Value(t102540), SITE(66968)); t102540; });
(void)({ const double t102541 = 9.0; set(o2_48076, NM(1022), Value(t102541), SITE(66969)); t102541; });
(void)({ const Value t102543 = ({ const Value t102542 = V3_48059; set(o2_48076, NM(570), t102542, SITE(66970)); t102542; }); set(o2_48076, NM(450), t102543, SITE(66971)); t102543; });
(void)({ const double t102544 = 7.5; set(o2_48076, NM(91), Value(t102544), SITE(66972)); t102544; });
(void)({ const bool t102545 = !truthy(moto2_48056); set(o2_48076, NM(2565), Value(t102545), SITE(66973)); t102545; });
(void)({ const double t102546 = 3.4; set(o2_48076, NM(2566), Value(t102546), SITE(66974)); t102546; });
(void)({ const double t102547 = 3.4; set(o2_48076, NM(574), Value(t102547), SITE(66975)); t102547; });
(void)({ const double t102548 = 0.4; set(o2_48076, NM(275), Value(t102548), SITE(66976)); t102548; });
(void)({ const double t102549 = Jmax(num(get(o2_48076, NM(38), SITE(66977))), 72.0); set(o2_48076, NM(38), Value(t102549), SITE(66978)); t102549; });
(void)({ const double t102550 = Jmax(num(get(o2_48076, NM(568), SITE(66979))), 190.0); set(o2_48076, NM(568), Value(t102550), SITE(66980)); t102550; });
return undefined;
}
// lane 20371
Value w7269(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(117), SITE(68441)), null) ? get(self, NM(168), SITE(68436)) : ({ Value t103953 = ({ const Value t103952 = ({ Value t103950; t103950 = ({ const Value t103951 = get(self, NM(529), SITE(68437)); if (t103951.none()) goto L103949; get(t103951, NM(97), SITE(68438)); }); L103949: t103950; }); !t103952.none() ? t103952 : get(self, NM(97), SITE(68439)); }); add(t103953, get(self, NM(117), SITE(68440))); }));
}
// thin 21046
Value w7323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_48973 = c[0]; 
(void)({ const Value t104941 = ({ const Value t104939 = get(self, NM(168), SITE(69488)); ({ const Value t104940[] = {Value(function(w7324, "", 1, {k_48973, self}, 2))}; invoke(t104939, NM(4), SITE(69489), t104940, uint32_t(1)); }); }); set(self, NM(168), t104941, SITE(69490)); t104941; });
return undefined;
}
// call 22218
Value w7367(const Call& c) { Globals& G = *now_; (void)c;     Value t_49358 = c[0]; 
return made(SHAPE(1283), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t106211[] = {Value(0.0), ({ const Value t106212[] = {Value((num(t_49358) * 1.3))}; call(G.sin2_708, undefined, t106212, uint32_t(1)); })}; call(G.max2_711, undefined, t106211, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t106213[] = {Value((num(t_49358) * 0.6))}; call(G.sin2_708, undefined, t106213, uint32_t(1)); })))), Value(0.03)});
}
// drink 22224
Value w7373(const Call& c) { Globals& G = *now_; (void)c;     Value t_49364 = c[0]; 
Value u_49365 = ({ const Value t106228[] = {t_49364, Value(5.0), Value(1.4)}; call(G.tog_719, undefined, t106228, uint32_t(3)); });
return made(SHAPE(1282), {({ const Value t106229[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_49365}; call(G.mid2_720, undefined, t106229, uint32_t(3)); }), G.E_722, Value(((-0.35) * num(u_49365)))});
}
// lie 22290
Value w7399(const Call& c) { Globals& G = *now_; (void)c;     Value t_49404 = c[0]; 
return made(SHAPE(1291), {Value(0.14), Value(((-num(G.PI3_713)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t106288[] = {Value((num(t_49404) * 1.1))}; call(G.sin2_708, undefined, t106288, uint32_t(1)); }))))});
}
// sing 22325
Value w7416(const Call& c) { Globals& G = *now_; (void)c;     Value t_49427 = c[0]; 
return made(SHAPE(1282), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t106342[] = {Value((num(t_49427) * 1.5))}; call(G.sin2_708, undefined, t106342, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t106343[] = {Value(((num(t_49427) * 1.5) + 0.9))}; call(G.sin2_708, undefined, t106343, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t106344[] = {Value((num(t_49427) * 2.0))}; call(G.sin2_708, undefined, t106344, uint32_t(1)); })))))});
}
// toss 22369
Value w7451(const Call& c) { Globals& G = *now_; (void)c;     Value t_49459 = c[0]; 
Value u_49460 = ({ const Value t106387[] = {t_49459, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_719, undefined, t106387, uint32_t(4)); });
return made(SHAPE(597), {({ const Value t106388[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_49460}; call(G.mid2_720, undefined, t106388, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_49460))))});
}
// offer 22425
Value w7482(const Call& c) { (void)c;     Value t_49499 = c[0]; 
return made(SHAPE(1319), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// much 26334
Value w7555(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49800 = c[0]; 
return Value(({ Value t106947 = element(q2_49800, 1.0); (num(t106947) * (truthy(({ const Value t106945 = G.LAW_850; ({ const Value t106946[] = {element(q2_49800, 0.0)}; invoke(t106945, NM(10), SITE(71361), t106946, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// width 26588
Value w7603(const Call& c) { Globals& G = *now_; (void)c;     Value o_50006 = c[0]; 
return ({ const Value t107379 = o_50006; Value t107378 = get(t107379, NM(2644), SITE(71666)); if (t107378.none()) { t107378 = ({ const Value t107381 = ({ Value t107380 = G.WIDTH_872; element(t107380, get(o_50006, NM(117), SITE(71668))); }); truthy(t107381) ? t107381 : Value((less(get(o_50006, NM(11), SITE(71671)), Value(2.7), 0) ? 0.8 : (less(get(o_50006, NM(11), SITE(71670)), Value(5.4), 0) ? 1.8 : (less(get(o_50006, NM(11), SITE(71669)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t107379, NM(2644), t107378, SITE(71667)); } t107378; });
}
// most 26967
double f7651(bool wide4_50148, Value S37_50144) { 
return (f7652(S37_50144) ? 1.0 : (wide4_50148 ? 3.0 : 2.0));
}
// hx3 27342
Value w7661(const Call& c) { (void)c;     Value s2_50176 = c[0]; 
return ({ const Value t107966 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t107967[] = {Value(function(w7662, "", 1, {s2_50176}, 2))}; invoke(t107966, NM(41), SITE(72178), t107967, uint32_t(1)); }); });
}
// try_ 27885
Value f7710(Value V3_50381, double far6_50382, double back4_50383, Value tightest_50384, Value g_50341, Value i_50342, Value solid3_50376) { Globals& G = *now_; 
Value rec_50385 = Value(array()); Value q2_50386 = ({ Value t108869 = element(G.YARD_862, V3_50381); Value t108870 = get(i_50342, NM(64), SITE(73009)); f714(g_50341, t108869, t108870, solid3_50376, Value(far6_50382), back4_50383, tightest_50384, rec_50385, Value(less(get(g_50341, NM(834), SITE(73010)), Value(6.0), 1))); });
return (({ Value t108872 = get(q2_50386, NM(838), SITE(73011)); equal(t108872, ({ 0.0; undefined; })); }) ? null : ({ Obj* t108871 = object(5); copyInto(t108871, q2_50386); t108871->put(NM(168), rec_50385); t108871->put(NM(484), V3_50381); t108871->put(NM(2474), tightest_50384); t108871->put(NM(513), Value(back4_50383)); Value{t108871}; }));
}
// function 32648
static Sleeper g7810(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50684 = c[0]; 
Value a2_50685 = ({ const Value t109961 = S37_50684; ({ const Value t109962[] = {({ const Value t109963 = S37_50684; ({ const Value t109964[] = {TX(16), TX(662), TX(902), TX(661)}; invoke(t109963, NM(899), SITE(73857), t109964, uint32_t(4)); }); })}; invoke(t109961, NM(900), SITE(73858), t109962, uint32_t(1)); }); }); Value b_50686 = ({ const Value t109965 = S37_50684; ({ const Value t109966[] = {TX(1796), get(S37_50684, NM(0), SITE(73859)), add(get(S37_50684, NM(88), SITE(73860)), Value(0.1))}; invoke(t109965, NM(907), SITE(73861), t109966, uint32_t(3)); }); });
(void)({ const Value t109967 = TX(683); set(a2_50685, NM(10), t109967, SITE(73862)); t109967; });
(void)(co_await Each{({ const Value t109968 = a2_50685; ({ const Value t109969[] = {Value((num(get(S37_50684, NM(0), SITE(73863))) - 0.1)), get(S37_50684, NM(88), SITE(73864))}; invoke(t109968, NM(898), SITE(73865), t109969, uint32_t(2)); }); })});
(void)({ const double t109970 = 1.0; set(a2_50685, NM(96), Value(t109970), SITE(73866)); t109970; });
Value t_50687 = ({ const Value t109971 = S37_50684; ({ const Value t109972[] = {Value(25.0), Value(60.0)}; invoke(t109971, NM(97), SITE(73867), t109972, uint32_t(2)); }); });
(void)({ const Value t109973 = TX(856); set(a2_50685, NM(438), t109973, SITE(73868)); t109973; });
{ double u_50688 = 0.0;
for (; less(Value(u_50688), t_50687, 0); (void)(u_50688 = (u_50688 + 8.0))) {
{
(void)(co_await Each{({ const Value t109975 = a2_50685; ({ const Value t109976[] = {TX(1000), Value(0.8), made(SHAPE(98), {TX(683)})}; invoke(t109975, NM(902), SITE(73869), t109976, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t109977 = a2_50685; ({ const Value t109978[] = {TX(856), Value(7.0), made(SHAPE(98), {TX(683)})}; invoke(t109977, NM(902), SITE(73870), t109978, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t109979 = S37_50684; ({ const Value t109980[] = {Value(0.4)}; invoke(t109979, NM(584), SITE(73871), t109980, uint32_t(1)); }); }))) {
{
(void)({ const Value t109981 = a2_50685; ({ const Value t109982[] = {TX(997), Value((-26.0))}; invoke(t109981, NM(947), SITE(73872), t109982, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t109983 = a2_50685; ({ const Value t109984[] = {TX(1001), ({ const Value t109985 = S37_50684; ({ const Value t109986[] = {Value(8.0), Value(20.0)}; invoke(t109985, NM(97), SITE(73873), t109986, uint32_t(2)); }); })}; invoke(t109983, NM(902), SITE(73874), t109984, uint32_t(2)); }); })});
(void)({ const Value t109987 = S37_50684; ({ const Value t109988[] = {TX(976), Value((-28.0)), a2_50685}; invoke(t109987, NM(882), SITE(73875), t109988, uint32_t(3)); }); });
}
}
(void)({ const double t109989 = 0.0; set(a2_50685, NM(438), Value(t109989), SITE(73876)); t109989; });
(void)({ const Value t109990 = TX(51); set(a2_50685, NM(95), t109990, SITE(73877)); t109990; });
(void)(co_await Each{({ const Value t109991 = a2_50685; ({ const Value t109992[] = {TX(720), Value(3.0)}; invoke(t109991, NM(902), SITE(73878), t109992, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109993 = a2_50685; invoke(t109993, NM(904), SITE(73879), nullptr, uint32_t(0)); })});
(void)({ const bool t109994 = true; set(b_50686, NM(908), Value(t109994), SITE(73880)); t109994; });
co_return undefined;
}
Value w7810(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7810(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32724
static Sleeper g7814(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50703 = c[0]; 
Value a2_50704 = ({ const Value t110125 = S37_50703; ({ const Value t110126[] = {TX(674), TX(35)}; invoke(t110125, NM(900), SITE(73973), t110126, uint32_t(2)); }); }); Value b_50705 = ({ const Value t110127 = S37_50703; ({ const Value t110128[] = {TX(674), TX(32)}; invoke(t110127, NM(900), SITE(73974), t110128, uint32_t(2)); }); }); Value d_50706 = ({ const Value t110129 = S37_50703; ({ const Value t110130[] = {({ const Value t110131[] = {S37_50703}; call(G.breed_989, undefined, t110131, uint32_t(1)); }), a2_50704}; invoke(t110129, NM(901), SITE(73975), t110130, uint32_t(2)); }); }); Value e_50707 = ({ const Value t110132 = S37_50703; ({ const Value t110133[] = {({ const Value t110134[] = {S37_50703}; call(G.breed_989, undefined, t110134, uint32_t(1)); }), b_50705}; invoke(t110132, NM(901), SITE(73976), t110133, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t110135 = S37_50703; ({ const Value t110136[] = {({ const Value t110137 = a2_50704; ({ const Value t110138[] = {Value((num(get(S37_50703, NM(0), SITE(73977))) - 1.4)), get(S37_50703, NM(88), SITE(73978))}; invoke(t110137, NM(898), SITE(73979), t110138, uint32_t(2)); }); }), ({ const Value t110139 = b_50705; ({ const Value t110140[] = {add(get(S37_50703, NM(0), SITE(73980)), Value(1.4)), get(S37_50703, NM(88), SITE(73981))}; invoke(t110139, NM(898), SITE(73982), t110140, uint32_t(2)); }); })}; invoke(t110135, NM(240), SITE(73983), t110136, uint32_t(2)); }); })});
(void)({ const bool t110142 = ({ const bool t110141 = true; set(e_50707, NM(903), Value(t110141), SITE(73984)); t110141; }); set(d_50706, NM(903), Value(t110142), SITE(73985)); t110142; });
Value D9_50708 = add(({ const Value t110143 = S37_50703; ({ const Value t110144[] = {d_50706}; invoke(t110143, NM(321), SITE(73986), t110144, uint32_t(1)); }); }), Value(0.08)); Value F6_50709 = add(({ const Value t110145 = S37_50703; ({ const Value t110146[] = {e_50707}; invoke(t110145, NM(321), SITE(73987), t110146, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t110147 = S37_50703; ({ const Value t110148[] = {({ const Value t110149 = d_50706; ({ const Value t110150[] = {Value((num(get(S37_50703, NM(0), SITE(73988))) - num(D9_50708))), Value((num(get(S37_50703, NM(88), SITE(73989))) - 0.5))}; invoke(t110149, NM(898), SITE(73990), t110150, uint32_t(2)); }); }), ({ const Value t110151 = e_50707; ({ const Value t110152[] = {add(get(S37_50703, NM(0), SITE(73991)), F6_50709), Value((num(get(S37_50703, NM(88), SITE(73992))) - 0.5))}; invoke(t110151, NM(898), SITE(73993), t110152, uint32_t(2)); }); })}; invoke(t110147, NM(240), SITE(73994), t110148, uint32_t(2)); }); })});
(void)({ const double t110153 = 1.0; set(d_50706, NM(96), Value(t110153), SITE(73995)); t110153; });
(void)({ const double t110154 = (-1.0); set(e_50707, NM(96), Value(t110154), SITE(73996)); t110154; });
(void)({ const double t110156 = ({ const double t110155 = 0.4; set(e_50707, NM(738), Value(t110155), SITE(73997)); t110155; }); set(d_50706, NM(738), Value(t110156), SITE(73998)); t110156; });
(void)({ const Value t110157[] = {S37_50703, d_50706, Value((-22.0))}; call(G.bark_990, undefined, t110157, uint32_t(3)); });
Value q2_50710 = ({ const Value t110158 = S37_50703; ({ const Value t110159[] = {({ const Value t110160[] = {S37_50703, a2_50704, b_50705, ({ const Value t110161 = S37_50703; ({ const Value t110162[] = {Value(9.0), Value(18.0)}; invoke(t110161, NM(97), SITE(73999), t110162, uint32_t(2)); }); })}; call(G.chat_5579, undefined, t110160, uint32_t(4)); })}; invoke(t110158, NM(291), SITE(74000), t110159, uint32_t(1)); }); });
{ double i_50711 = 0.0;
for (; (i_50711 < 3.0); (i_50711 = (i_50711 + 1.0))) {
{
(void)(co_await Each{({ const Value t110164 = S37_50703; ({ const Value t110165[] = {({ const Value t110166 = S37_50703; ({ const Value t110167[] = {Value(1.0), Value(3.0)}; invoke(t110166, NM(97), SITE(74001), t110167, uint32_t(2)); }); })}; invoke(t110164, NM(835), SITE(74002), t110165, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t110168 = S37_50703; ({ const Value t110169[] = {({ const Value t110170 = d_50706; ({ const Value t110171[] = {({ Value t110172 = get(S37_50703, NM(0), SITE(74003)); add(t110172, (truthy(double(i32(i_50711) & i32(1.0))) ? Value((-num(D9_50708))) : D9_50708)); }), Value((num(get(S37_50703, NM(88), SITE(74004))) - 0.5))}; invoke(t110170, NM(898), SITE(74005), t110171, uint32_t(2)); }); }), ({ const Value t110173 = e_50707; ({ const Value t110174[] = {({ Value t110175 = get(S37_50703, NM(0), SITE(74006)); add(t110175, (truthy(double(i32(i_50711) & i32(1.0))) ? F6_50709 : Value((-num(F6_50709))))); }), Value((num(get(S37_50703, NM(88), SITE(74007))) - 0.9))}; invoke(t110173, NM(898), SITE(74008), t110174, uint32_t(2)); }); })}; invoke(t110168, NM(240), SITE(74009), t110169, uint32_t(2)); }); })});
(void)({ const double t110177 = (({ Value t110176 = get(d_50706, NM(0), SITE(74010)); less(t110176, get(e_50707, NM(0), SITE(74011)), 0); }) ? 1.0 : (-1.0)); set(d_50706, NM(96), Value(t110177), SITE(74012)); t110177; });
(void)({ const double t110178 = (-num(get(d_50706, NM(96), SITE(74013)))); set(e_50707, NM(96), Value(t110178), SITE(74014)); t110178; });
}
} }
(void)(co_await Each{({ const Value t110179 = S37_50703; ({ const Value t110180[] = {Value(function(w7815, "", 0, {q2_50710}, 2))}; invoke(t110179, NM(915), SITE(74015), t110180, uint32_t(1)); }); })});
(void)({ const double t110182 = ({ const double t110181 = 0.0; set(e_50707, NM(738), Value(t110181), SITE(74016)); t110181; }); set(d_50706, NM(738), Value(t110182), SITE(74017)); t110182; });
(void)({ const bool t110184 = ({ const bool t110183 = false; set(e_50707, NM(903), Value(t110183), SITE(74018)); t110183; }); set(d_50706, NM(903), Value(t110184), SITE(74019)); t110184; });
(void)(co_await Each{({ const Value t110185 = S37_50703; ({ const Value t110186[] = {({ const Value t110187 = a2_50704; ({ const Value t110188[] = {Value(1.0)}; invoke(t110187, NM(904), SITE(74020), t110188, uint32_t(1)); }); }), ({ const Value t110189 = b_50705; ({ const Value t110190[] = {Value((-1.0))}; invoke(t110189, NM(904), SITE(74021), t110190, uint32_t(1)); }); })}; invoke(t110185, NM(240), SITE(74022), t110186, uint32_t(2)); }); })});
co_return undefined;
}
Value w7814(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7814(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32909
static Sleeper g7827(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_50748 = c.fn->held_()[0]; const Value b_50749 = c.fn->held_()[1];  
while (!truthy(get(a2_50748, NM(908), SITE(74235)))) {
{
(void)({ const Value t110477 = ({ Value t110476 = get(a2_50748, NM(0), SITE(74236)); add(t110476, Value((num(get(a2_50748, NM(96), SITE(74237))) * 0.6))); }); set(b_50749, NM(0), t110477, SITE(74238)); t110477; });
(void)({ const Value t110478 = get(a2_50748, NM(96), SITE(74239)); set(b_50749, NM(96), t110478, SITE(74240)); t110478; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t110479 = true; set(b_50749, NM(908), Value(t110479), SITE(74241)); t110479; });
co_return undefined;
}
Value w7827(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7827(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group4 33559
Value w7894(const Call& c) { (void)c;     Value S37_50929 = c[0]; Value who4_50930 = c[1]; Value n3_50931 = c[2]; Value t111835 = c[3]; if (t111835.undef()) t111835 = TX(35); Value from3_50932 = t111835; Value t111836 = c[4]; if (t111836.undef()) t111836 = Value(1.0); Value gap3_50933 = t111836; 
return ({ const Value t111837 = global(NM(136), SITE(75178)); ({ const Value t111838[] = {made(SHAPE(10), {n3_50931}), Value(function(w7895, "", 2, {S37_50929, who4_50930, from3_50932, gap3_50933}, 2))}; invoke(t111837, NM(80), SITE(75179), t111838, uint32_t(2)); }); });
}
// quadraticCurveTo 37264
Value w8202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52370 = c[0]; Value b_52371 = c[1]; Value x_52372 = c[2]; Value y_52373 = c[3]; 
const Value t115263 = listOf(get(self, NM(6), SITE(77945))); Value X_52374 = element(t115263, 0.0); Value Y_52375 = element(t115263, 1.0);
(void)({ const Value t115264 = self; ({ const Value t115265[] = {add(X_52374, Value((((num(a2_52370) - num(X_52374)) * 2.0) / 3.0))), add(Y_52375, Value((((num(b_52371) - num(Y_52375)) * 2.0) / 3.0))), add(x_52372, Value((((num(a2_52370) - num(x_52372)) * 2.0) / 3.0))), add(y_52373, Value((((num(b_52371) - num(y_52373)) * 2.0) / 3.0))), x_52372, y_52373}; invoke(t115264, NM(340), SITE(77946), t115265, uint32_t(6)); }); });
return undefined;
}
// function 38746
Value w8246(const Call& c) { (void)c;     Value q2_52586 = c[0]; 
return ({ const Value t115643 = q2_52586; ({ const Value t115644[] = {TX(1377)}; invoke(t115643, NM(45), SITE(78121), t115644, uint32_t(1)); }); });
}
// function 43973
Value w8491(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_53290 = c.fn->held_()[0]; const Value ox_53302 = c.fn->held_()[1]; const Value oy_53303 = c.fn->held_()[2]; const Value foot7_53295 = c.fn->held_()[3]; const Value torn_53297 = c.fn->held_()[4]; const Value crisp_53296 = c.fn->held_()[5]; const Value base9_53300 = c.fn->held_()[6]; const Value hazy2_53301 = c.fn->held_()[7]; const Value Z6_53291 = c.fn->held_()[8]; const Value dark4_53298 = c.fn->held_()[9]; const Value high4_53299 = c.fn->held_()[10]; const Value C4_53292 = c.fn->held_()[11];  Value x_53304 = c[0]; Value y_53305 = c[1]; Value o_53306 = c[2]; 
Value s2_53307 = element(S37_53290, o_53306);
if (less(s2_53307, Value((-0.075)), 0)) {
{
(void)(G.A_1221 = (G.H2_1222 = (G.O_1223 = Value(0.0))));
(void)(G.F__1224 = Value(0.0));
return undefined;
}
}
(void)(G.F__1224 = ({ const Value t116991[] = {s2_53307, Value((-0.012)), Value(0.035)}; call(G.ease_28, undefined, t116991, uint32_t(3)); }));
Value g_53308 = ({ const Value t116992[] = {add(Value((num(x_53304) * 0.95)), ox_53302), add(Value((num(y_53305) * 0.95)), oy_53303)}; call(G.wo_1220, undefined, t116992, uint32_t(2)); }); Value f3_53309 = ({ const Value t116993[] = {add(Value((num(x_53304) * 1.3)), ox_53302), add(Value((num(y_53305) * 1.3)), oy_53303)}; call(G.fb_1219, undefined, t116993, uint32_t(2)); }); Value f22_53310 = ({ const Value t116994[] = {add(Value((num(x_53304) * 4.3)), oy_53303), add(Value((num(y_53305) * 4.3)), ox_53302)}; call(G.fb_1219, undefined, t116994, uint32_t(2)); }); Value f32_53311 = ({ const Value t116995[] = {add(Value((num(x_53304) * 9.1)), ox_53302), add(Value((num(y_53305) * 9.1)), oy_53303)}; call(G.fb_1219, undefined, t116995, uint32_t(2)); }); double low9_53312 = (1.0 - num(({ const Value t116996[] = {y_53305, foot7_53295, add(foot7_53295, Value(0.22))}; call(G.ease_28, undefined, t116996, uint32_t(3)); }))); Value t_53313 = ({ const Value t116997[] = {add(torn_53297, Value((0.5 * low9_53312)))}; call(G.clamp_25, undefined, t116997, uint32_t(1)); }); double q2_53314 = (num(({ Value t117000 = ({ Value t116999 = ({ Value t116998 = add(s2_53307, Value((0.012 * (num(g_53308) - 0.52)))); add(t116998, Value(((0.012 + (0.022 * num(t_53313))) * num(f22_53310)))); }); add(t116999, Value(((0.008 + (0.008 * num(t_53313))) * num(f32_53311)))); }); add(t117000, Value((num(torn_53297) * ((0.05 * num(f3_53309)) - 0.012)))); })) - (0.01 * low9_53312)); double e_53315 = ({ double t117001 = ((0.022 + (0.035 * (1.0 - num(crisp_53296)))) + (0.055 * low9_53312)); (t117001 + (0.045 * num(torn_53297))); });
(void)(G.A_1221 = Value(({ double t117015 = ({ double t117012 = ({ Value t117008 = ({ const Value t117002[] = {Value(q2_53314), Value((-0.004)), Value(e_53315)}; call(G.ease_28, undefined, t117002, uint32_t(3)); }); Jmax(num(t117008), ({ double t117007 = (0.42 * num(({ const Value t117003[] = {({ Value t117004 = add(s2_53307, Value((0.03 * num(f3_53309)))); add(t117004, Value((0.034 * num(f22_53310)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_28, undefined, t117003, uint32_t(3)); }))); (t117007 * num(({ const Value t117005[] = {({ Value t117006 = add(Value(0.55), f3_53309); add(t117006, Value((0.8 * num(f22_53310)))); })}; call(G.clamp_25, undefined, t117005, uint32_t(1)); }))); })); }); (t117012 * num(({ const Value t117009[] = {y_53305, Value(({ double t117010 = (num(foot7_53295) - 0.016); (t117010 + (num(base9_53300) * num(f3_53309))); })), ({ Value t117011 = add(foot7_53295, Value(0.03)); add(t117011, Value((num(base9_53300) * num(add(Value(1.4), f3_53309))))); })}; call(G.ease_28, undefined, t117009, uint32_t(3)); }))); }); (t117015 * num(({ const Value t117013[] = {Value((1.0 - num(hazy2_53301))), Value(1.0), ({ const Value t117014[] = {y_53305, foot7_53295, add(foot7_53295, Value(0.3))}; call(G.ease_28, undefined, t117014, uint32_t(3)); })}; call(G.mix_26, undefined, t117013, uint32_t(3)); }))); })));
(void)(G.H2_1222 = ({ Value t117017 = ({ Value t117016 = element(Z6_53291, o_53306); add(t117016, Value((0.004 * num(g_53308)))); }); add(t117017, Value((0.01 * num(f3_53309)))); }));
(void)(G.O_1223 = ({ const Value t117018[] = {({ Value t117024 = ({ Value t117023 = ({ Value t117022 = ({ double t117021 = (num(dark4_53298) * (1.0 - num(({ const Value t117019[] = {y_53305, foot7_53295, add(foot7_53295, high4_53299)}; call(G.ease_28, undefined, t117019, uint32_t(3)); })))); add(Value(t117021), ({ const Value t117020[] = {element(C4_53292, o_53306)}; call(G.clamp_25, undefined, t117020, uint32_t(1)); })); }); add(t117022, Value((0.5 * Jmin(0.0, num(element(C4_53292, o_53306)))))); }); add(t117023, Value((0.05 * (1.0 - num(g_53308))))); }); add(t117024, Value((0.1 * num(f3_53309)))); })}; call(G.clamp_25, undefined, t117018, uint32_t(1)); }));
return undefined;
}
// function 44356
Value w8530(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_53740 = c.fn->held_()[0]; const Value s1_53741 = c.fn->held_()[1]; const Value ph_53739 = c.fn->held_()[2];  Value U2_53742 = c[0]; Value Z6_53743 = c[1]; Value lod_53744 = c[2]; 
Value m3_53745 = ({ const Value t117578[] = {add(Value((num(U2_53742) * 0.034)), s0_53740), ({ Value t117579 = add(Value((num(Z6_53743) * 0.05)), s1_53741); add(t117579, Value((num(ph_53739) * 0.004))); })}; call(G.fb_1219, undefined, t117578, uint32_t(2)); }); Value n3_53746 = ({ const Value t117580[] = {({ Value t117581 = add(Value((num(U2_53742) * 0.1)), s1_53741); add(t117581, Value((0.1 * num(m3_53745)))); }), Value((num(Z6_53743) * 0.15))}; call(G.fb_1219, undefined, t117580, uint32_t(2)); }); Value f3_53747 = ({ const Value t117582[] = {Value(({ double t117583 = (num(U2_53742) * 0.27); (t117583 + (0.1 * num(n3_53746))); })), add(Value((num(Z6_53743) * 0.4)), s0_53740)}; call(G.fb_1219, undefined, t117582, uint32_t(2)); });
(void)(G.A_1221 = ({ const Value t117584[] = {Value((0.95 + (0.25 * num(m3_53745))))}; call(G.clamp_25, undefined, t117584, uint32_t(1)); }));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = ({ const Value t117585[] = {Value(({ double t117587 = (0.52 + (0.75 * num(m3_53745))); (t117587 + (({ double t117586 = (0.42 * num(n3_53746)); (t117586 + (0.26 * num(f3_53747))); }) * num(lod_53744))); }))}; call(G.clamp_25, undefined, t117585, uint32_t(1)); }));
return undefined;
}
// function 44959
Value w8556(const Call& c) { (void)c;     Value a2_53874 = c[0]; Value q2_53875 = c[1]; 
return Value(double(i32(num(({ double t117765 = (num(a2_53874) * 31.0); add(Value(t117765), ({ const Value t117763 = q2_53875; ({ const Value t117764[] = {Value(0.0)}; invoke(t117763, NM(132), SITE(78820), t117764, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// function 45681
Value w8585(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value T4_54034 = c.fn->held_()[0]; const Value arid_54035 = c.fn->held_()[1];  const Value t118321 = listOf(c[0]); Value k_54038 = element(t118321, 0.0); Value w_54039 = element(t118321, 1.0); 
return listed({k_54038, Value((equal(k_54038, get(self, NM(919), SITE(79430))) ? 0.0 : (num(w_54039) * (((equal(k_54038, TX(6464)) || equal(k_54038, TX(6465))) || equal(k_54038, TX(6466))) ? (less(T4_54034, Value(5.0), 0) ? 1.8 : (less(T4_54034, Value(12.0), 0) ? 0.5 : 0.06)) : (equal(k_54038, TX(3009)) ? (less(T4_54034, Value(17.0), 1) ? 2.0 : 0.1) : (equal(k_54038, TX(6463)) ? (less(T4_54034, Value(16.0), 1) ? 1.0 : 0.2) : (equal(k_54038, TX(6462)) ? (0.5 + (4.0 * num(arid_54035))) : 1.0)))))))});
}
// e 48135
Value w8775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55557 = c[0]; Value b_55558 = c[1]; Value r_55559 = c[2]; Value q2_55560 = c[3]; Value f3_55561 = c[4]; Value t122063 = c[5]; if (t122063.undef()) t122063 = Value(1.0); Value s2_55562 = t122063; Value lw_55563 = c[6]; 
Value x_55564 = get(self, NM(0), SITE(82568));
(void)({ const Value t122064 = x_55564; invoke(t122064, NM(141), SITE(82569), nullptr, uint32_t(0)); });
(void)({ const Value t122065 = x_55564; ({ const Value t122066[] = {a2_55557, b_55558, r_55559, q2_55560, Value(0.0), Value(0.0), Value(G.TAU27_1327)}; invoke(t122065, NM(142), SITE(82570), t122066, uint32_t(7)); }); });
if (truthy(f3_55561)) {
{
(void)({ const Value t122067 = f3_55561; set(x_55564, NM(49), t122067, SITE(82571)); t122067; });
(void)({ const Value t122068 = x_55564; invoke(t122068, NM(143), SITE(82572), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t122069 = self; ({ const Value t122070[] = {s2_55562, lw_55563}; invoke(t122069, NM(205), SITE(82573), t122070, uint32_t(2)); }); });
return undefined;
}
// key 49182
Value w8909(const Call& c) { (void)c;      
return TX(6728);
}
// limitMag 50873
Value w8983(const Call& c) { Globals& G = *now_; (void)c;     Value L2_56367 = c[0]; 
return Value(({ Value t123897 = ({ const Value t123895[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t123896[] = {get(L2_56367, NM(328), SITE(83616)), Value((-3.5)), Value((-17.0))}; call(G.ease_28, undefined, t123896, uint32_t(3)); })), 0.72))}; call(G.mix_26, undefined, t123895, uint32_t(3)); }); (num(t123897) - (1.6 * num(get(L2_56367, NM(299), SITE(83617))))); }));
}
// kept4 51032
Value w8996(const Call& c) { (void)c;     Value K_56400 = c[0]; Value key7_56401 = c[1]; Value x_56402 = c[2]; Value y_56403 = c[3]; Value m3_56404 = c[4]; Value box10_56405 = c[5]; Value paint4_56406 = c[6]; Value mk_56407 = c[7]; 
return (truthy(get(K_56400, NM(619), SITE(83693))) ? ({ const Value t124000 = K_56400; ({ const Value t124001[] = {key7_56401, x_56402, y_56403, m3_56404, box10_56405, paint4_56406, mk_56407}; invoke(t124000, NM(619), SITE(83692), t124001, uint32_t(7)); }); }) : ({ const Value t124002[] = {K_56400, ({ const Value t124003[] = {K_56400}; call(mk_56407, undefined, t124003, uint32_t(1)); })}; call(paint4_56406, undefined, t124002, uint32_t(2)); }));
}
// at14 51637
Value f9033(double i_56642, double d_56643, double n3_56639, double w_56640, Value s2_56636) { Globals& G = *now_; 
double u_56644 = (i_56642 / n3_56639); double y_56645 = (0.055 + (0.93 * Jpow(u_56644, 0.93)));
return listed({Value(((w_56640 * Jpow((1.0 - u_56644), 0.86)) * (0.78 + (0.44 * num(({ const Value t124554[] = {s2_56636, Value(i_56642), Value(d_56643)}; call(G.hash_29, undefined, t124554, uint32_t(3)); })))))), Value(y_56645)});
}
// cypress 56005
Value w9076(const Call& c) { Globals& G = *now_; (void)c;     Value P14_56847 = c[0]; Value a2_56848 = c[1]; Value b_56849 = c[2]; Value h4_56850 = c[3]; Value t124926 = c[4]; if (t124926.undef()) t124926 = Value(0.0); Value n3_56851 = t124926; 
double w_56852 = (num(h4_56850) * (0.085 + (0.02 * double(i32(num(n3_56851)) & i32(1.0))))); double N8_56853 = (((num(h4_56850) * num(get(P14_56847, NM(200), SITE(84321)))) > 40.0) ? 14.0 : 6.0); Value L__56855 = Value(array()); Value R__56856 = Value(array());
{ double e_56858 = 0.0;
for (; (e_56858 <= N8_56853); (e_56858 = (e_56858 + 1.0))) {
{
double u_56859 = (e_56858 / N8_56853);
(void)({ const Value t124928 = L__56855; ({ const Value t124929[] = {listed({Value((num(a2_56848) - f9077(u_56859, w_56852, n3_56851))), add(b_56849, Value((num(h4_56850) * u_56859)))})}; invoke(t124928, NM(5), SITE(84322), t124929, uint32_t(1)); }); });
(void)({ const Value t124930 = R__56856; ({ const Value t124931[] = {listed({add(a2_56848, Value((f9077(u_56859, w_56852, n3_56851) * 0.97))), add(b_56849, Value((num(h4_56850) * u_56859)))})}; invoke(t124930, NM(954), SITE(84323), t124931, uint32_t(1)); }); });
}
} }
(void)({ const Value t124932 = P14_56847; ({ const Value t124933[] = {Value((num(a2_56848) - 0.16)), Value((num(b_56849) - 0.2)), Value(0.32), Value((num(h4_56850) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t124932, NM(212), SITE(84324), t124933, uint32_t(6)); }); });
(void)({ const Value t124934 = P14_56847; ({ const Value t124935[] = {({ Arr* t124936 = array(2); spread(t124936, L__56855); spread(t124936, R__56856); Value{t124936}; }), ({ const Value t124937 = get(P14_56847, NM(968), SITE(84325)); ({ const Value t124938[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t124937, NM(253), SITE(84326), t124938, uint32_t(2)); }); })}; invoke(t124934, NM(211), SITE(84327), t124935, uint32_t(2)); }); });
(void)({ const Value t124939 = P14_56847; ({ const Value t124940[] = {({ Arr* t124941 = array(3); t124941->push(listed({add(a2_56848, Value((w_56852 * 0.1))), add(b_56849, Value((num(h4_56850) * 0.97)))})); spread(t124941, R__56856); t124941->push(listed({add(a2_56848, Value((w_56852 * 0.1))), b_56849})); Value{t124941}; }), Value(0.16)}; invoke(t124939, NM(218), SITE(84328), t124940, uint32_t(2)); }); });
if ((N8_56853 > 6.0)) {
{
Value l_56860 = Value(array()); Value d_56861 = Value(array());
{ double e_56862 = 0.0;
for (; (e_56862 < 26.0); (e_56862 = (e_56862 + 1.0))) {
{
double u_56863 = (0.05 + ((0.84 * num(({ double t124944 = e_56862; add(Value(t124944), ({ const Value t124943[] = {n3_56851, Value(e_56862), Value(6.0)}; call(G.hash_29, undefined, t124943, uint32_t(3)); })); }))) / 26.0)); Value x_56864 = add(a2_56848, Value(({ double t124946 = (f9077(u_56863, w_56852, n3_56851) * 1.5); (t124946 * (num(({ const Value t124945[] = {n3_56851, Value(e_56862), Value(7.0)}; call(G.hash_29, undefined, t124945, uint32_t(3)); })) - 0.5)); }))); double s2_56865 = (w_56852 * (0.16 + (0.14 * num(({ const Value t124947[] = {n3_56851, Value(e_56862), Value(8.0)}; call(G.hash_29, undefined, t124947, uint32_t(3)); })))));
(void)({ const Value t124948 = (truthy(double(i32(e_56862) & i32(1.0))) ? l_56860 : d_56861); ({ const Value t124949[] = {listed({listed({Value((num(x_56864) - s2_56865)), add(b_56849, Value((num(h4_56850) * u_56863)))}), listed({x_56864, add(add(b_56849, Value((num(h4_56850) * u_56863))), Value((s2_56865 * 1.1)))}), listed({add(x_56864, Value(s2_56865)), Value((num(add(b_56849, Value((num(h4_56850) * u_56863)))) - (s2_56865 * 0.2)))})})}; invoke(t124948, NM(5), SITE(84329), t124949, uint32_t(1)); }); });
}
} }
(void)({ const Value t124950 = P14_56847; ({ const Value t124951[] = {d_56861, ({ const Value t124952 = get(P14_56847, NM(968), SITE(84330)); ({ const Value t124953[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t124952, NM(198), SITE(84331), t124953, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_56847, NM(200), SITE(84332))))))}; invoke(t124950, NM(213), SITE(84333), t124951, uint32_t(3)); }); });
(void)({ const Value t124954 = P14_56847; ({ const Value t124955[] = {l_56860, ({ const Value t124956 = get(P14_56847, NM(968), SITE(84334)); ({ const Value t124957[] = {({ const Value t124958 = get(get(P14_56847, NM(968), SITE(84335)), NM(154), SITE(84336)); ({ const Value t124959[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t124958, NM(237), SITE(84337), t124959, uint32_t(1)); }); }), Value(0.4)}; invoke(t124956, NM(198), SITE(84338), t124957, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_56847, NM(200), SITE(84339))))))}; invoke(t124954, NM(213), SITE(84340), t124955, uint32_t(3)); }); });
}
}
return undefined;
}
// swisslake 57234
Value w9194(const Call& c) { Globals& G = *now_; (void)c;     Value sd_57625 = c[0]; Value X_57626 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t127088[] = {sd_57625, Value(1422.0), Value((num(X_57626) / 3000.0))}; call(G.noise_30, undefined, t127088, uint32_t(3)); })))));
}
// between2 57579
Value w9246(const Call& c) { (void)c;     Value a2_57849 = c[0]; Value b_57850 = c[1]; Value u_57851 = c[2]; 
return ({ const Value t127476 = a2_57849; ({ const Value t127477[] = {Value(function(w9247, "", 2, {b_57850, u_57851}, 2))}; invoke(t127476, NM(41), SITE(85877), t127477, uint32_t(1)); }); });
}
// larchwood 57580
Value w9248(const Call& c) { Globals& G = *now_; (void)c;     Value doy_57854 = c[0]; 
double y_57855 = Jmod((Jmod(num(doy_57854), 365.0) + 365.0), 365.0); Value k_57856 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_57857 = listed({listed({Value(100.0), Value(116.0), Value(75.0)}), listed({Value(125.0), Value(142.0), Value(92.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_57858 = ({ const Value t127478 = k_57856; ({ const Value t127479[] = {Value(function(w9249, "", 2, {Value(y_57855), k_57856}, 2))}; invoke(t127478, NM(480), SITE(85878), t127479, uint32_t(1)); }); });
return ({ const Value t127480[] = {element(c2_57857, element(element(k_57856, i_57858), 1.0)), element(c2_57857, element(element(k_57856, add(i_57858, Value(1.0))), 1.0)), Value(({ double t127482 = (y_57855 - num(element(element(k_57856, i_57858), 0.0))); (t127482 / ({ Value t127481 = element(element(k_57856, add(i_57858, Value(1.0))), 0.0); (num(t127481) - num(element(element(k_57856, i_57858), 0.0))); })); }))}; call(G.between2_1686, undefined, t127480, uint32_t(3)); });
}
// gelato 57903
Value w9278(const Call& c) { Globals& G = *now_; (void)c;     Value K_57938 = c[0]; Value q2_57939 = c[1]; Value T4_57940 = c[2]; 
if ((!truthy(({ const Value t127579[] = {K_57938}; call(G.warm5_1695, undefined, t127579, uint32_t(1)); })) || less(get(get(K_57938, NM(102), SITE(85965)), NM(83), SITE(85966)), Value(0.3), 1))) {
return undefined;
}
Value P14_57941 = f92(K_57938, T4_57940, undefined);
(void)({ const Value t127580[] = {P14_57941, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_1700, undefined, t127580, uint32_t(6)); });
for (Walk t127581(listed({Value((-0.8)), Value(0.8)})); t127581.next();) { Value a2_57942 = t127581.now();
(void)({ const Value t127582 = P14_57941; ({ const Value t127583[] = {a2_57942, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t127582, NM(215), SITE(85967), t127583, uint32_t(4)); }); });
}
(void)({ const Value t127584[] = {P14_57941, TX(6873), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_1703, undefined, t127584, uint32_t(6)); });
if (truthy(({ const Value t127585[] = {K_57938}; call(G.out4_1694, undefined, t127585, uint32_t(1)); }))) {
{
(void)({ const Value t127586[] = {K_57938, q2_57939, Value((-2.0)), made(SHAPE(1501), {Value(1.0), TX(2081)})}; call(G.one3_1697, undefined, t127586, uint32_t(4)); });
{ double e_57943 = 0.0;
for (; (e_57943 < 4.0); (e_57943 = (e_57943 + 1.0))) {
(void)({ const Value t127588 = K_57938; ({ const Value t127589[] = {({ Value t127590 = add(get(q2_57939, NM(64), SITE(85968)), Value(2.2)); add(t127590, Value((e_57943 * 0.95))); }), get(q2_57939, NM(88), SITE(85969)), (truthy(double(i32(e_57943) & i32(1.0))) ? ({ const Value t127591[] = {K_57938, ({ Value t127592 = get(q2_57939, NM(92), SITE(85970)); add(t127592, Value(e_57943)); }), made(SHAPE(177), {Value((-1.0))})}; call(G.kids_284, undefined, t127591, uint32_t(3)); }) : ({ Obj* t127593 = object(3); copyInto(t127593, ({ const Value t127594 = K_57938; ({ const Value t127595[] = {({ Value t127596 = get(q2_57939, NM(92), SITE(85971)); add(t127596, Value(e_57943)); })}; invoke(t127594, NM(330), SITE(85972), t127595, uint32_t(1)); }); })); t127593->put(NM(96), Value((-1.0))); t127593->put(NM(10), ((e_57943 == 0.0) ? TX(613) : ({ 0.0; undefined; }))); Value{t127593}; }))}; invoke(t127588, NM(107), SITE(85973), t127589, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// dwarf 58604
Value w9340(const Call& c) { (void)c;     Value set7_58229 = c[0]; Value h4_58230 = c[1]; Value S37_58231 = c[2]; 
return get(S37_58231, NM(867), SITE(86332));
}
// roof 58666
Value w9344(const Call& c) { (void)c;     Value K_58244 = c[0]; Value i_58245 = c[1]; Value B12_58246 = c[2]; Value T4_58247 = c[3]; Value box10_58248 = c[4]; 
const Value t128290 = K_58244; needObject(t128290); Value c2_58249 = get(t128290, NM(110), SITE(86385)); Value css11_58250 = get(t128290, NM(198), SITE(86386)); Value L2_58251 = get(t128290, NM(154), SITE(86387)); Value F6_58252 = ({ const Value t128291[] = {Value(22.0)}; call(box10_58248, undefined, t128291, uint32_t(1)); }); double y_58253 = 4.5; Value wood4_58254 = ({ const Value t128292 = T4_58247; ({ const Value t128293[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t128292, NM(614), SITE(86388), t128293, uint32_t(1)); }); }); Value snow2_58255 = get(K_58244, NM(307), SITE(86389));
for (Walk t128294(listed({Value((-12.0)), Value(12.0)})); t128294.next();) { Value x_58257 = t128294.now();
{
(void)({ const Value t128295 = B12_58246; ({ const Value t128296[] = {Value((num(x_58257) - 0.16)), Value(0.0), Value(0.32), Value(y_58253), wood4_58254}; invoke(t128295, NM(235), SITE(86390), t128296, uint32_t(5)); }); });
(void)({ const Value t128297 = B12_58246; ({ const Value t128298[] = {listed({listed({listed({x_58257, Value(3.4)}), listed({add(x_58257, Value((less(x_58257, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_58253)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t128297, NM(213), SITE(86391), t128298, uint32_t(4)); }); });
}
}
(void)({ const Value t128299 = c2_58249; invoke(t128299, NM(141), SITE(86392), nullptr, uint32_t(0)); });
(void)({ const Value t128300 = c2_58249; ({ const Value t128301[] = {({ const Value t128302 = B12_58246; ({ const Value t128303[] = {Value((-13.4))}; invoke(t128302, NM(90), SITE(86393), t128303, uint32_t(1)); }); }), ({ const Value t128304 = B12_58246; ({ const Value t128305[] = {Value(y_58253)}; invoke(t128304, NM(207), SITE(86394), t128305, uint32_t(1)); }); })}; invoke(t128300, NM(148), SITE(86395), t128301, uint32_t(2)); }); });
(void)({ const Value t128306 = c2_58249; ({ const Value t128307[] = {({ const Value t128308 = B12_58246; ({ const Value t128309[] = {Value(13.4)}; invoke(t128308, NM(90), SITE(86396), t128309, uint32_t(1)); }); }), ({ const Value t128310 = B12_58246; ({ const Value t128311[] = {Value(y_58253)}; invoke(t128310, NM(207), SITE(86397), t128311, uint32_t(1)); }); })}; invoke(t128306, NM(147), SITE(86398), t128307, uint32_t(2)); }); });
(void)({ const Value t128312 = c2_58249; ({ const Value t128313[] = {({ const Value t128314 = F6_58252; ({ const Value t128315[] = {Value(13.4)}; invoke(t128314, NM(90), SITE(86399), t128315, uint32_t(1)); }); }), ({ const Value t128316 = F6_58252; ({ const Value t128317[] = {Value(y_58253)}; invoke(t128316, NM(207), SITE(86400), t128317, uint32_t(1)); }); })}; invoke(t128312, NM(147), SITE(86401), t128313, uint32_t(2)); }); });
(void)({ const Value t128318 = c2_58249; ({ const Value t128319[] = {({ const Value t128320 = F6_58252; ({ const Value t128321[] = {Value((-13.4))}; invoke(t128320, NM(90), SITE(86402), t128321, uint32_t(1)); }); }), ({ const Value t128322 = F6_58252; ({ const Value t128323[] = {Value(y_58253)}; invoke(t128322, NM(207), SITE(86403), t128323, uint32_t(1)); }); })}; invoke(t128318, NM(147), SITE(86404), t128319, uint32_t(2)); }); });
(void)({ const Value t128324 = c2_58249; invoke(t128324, NM(146), SITE(86405), nullptr, uint32_t(0)); });
(void)({ const Value t128330 = ({ const Value t128325[] = {({ const Value t128326 = K_58244; ({ const Value t128327[] = {({ const Value t128328 = T4_58247; ({ const Value t128329[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t128328, NM(614), SITE(86406), t128329, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L2_58251, NM(189), SITE(86407)))))}; invoke(t128326, NM(199), SITE(86408), t128327, uint32_t(3)); }); })}; call(css11_58250, undefined, t128325, uint32_t(1)); }); set(c2_58249, NM(49), t128330, SITE(86409)); t128330; });
(void)({ const Value t128331 = c2_58249; invoke(t128331, NM(143), SITE(86410), nullptr, uint32_t(0)); });
(void)({ const Value t128332 = B12_58246; ({ const Value t128333[] = {listed({listed({Value((-14.0)), Value((y_58253 - 0.1))}), listed({Value((-12.6)), Value((y_58253 + 1.5))}), listed({Value(12.6), Value((y_58253 + 1.5))}), listed({Value(14.0), Value((y_58253 - 0.1))})}), ({ const Value t128334 = T4_58247; ({ const Value t128335[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t128334, NM(614), SITE(86411), t128335, uint32_t(1)); }); })}; invoke(t128332, NM(250), SITE(86412), t128333, uint32_t(2)); }); });
Value l_58256 = Value(array());
{ double e_58258 = 1.0;
for (; (e_58258 < 4.0); (e_58258 = (e_58258 + 1.0))) {
(void)({ const Value t128337 = l_58256; ({ const Value t128338[] = {listed({listed({Value(((-14.0) + ((1.4 * e_58258) / 4.0))), Value(((y_58253 - 0.1) + ((1.6 * e_58258) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_58258) / 4.0))), Value(((y_58253 - 0.1) + ((1.6 * e_58258) / 4.0)))})})}; invoke(t128337, NM(5), SITE(86413), t128338, uint32_t(1)); }); });
} }
(void)({ const Value t128339 = B12_58246; ({ const Value t128340[] = {l_58256, Value(0.8), Value(0.4)}; invoke(t128339, NM(213), SITE(86414), t128340, uint32_t(3)); }); });
if (less(snow2_58255, Value(0.3), 1)) {
(void)({ const Value t128341 = B12_58246; ({ const Value t128342[] = {listed({listed({Value((-14.0)), Value((y_58253 + 0.1))}), listed({Value((-12.7)), Value((y_58253 + 1.5))}), listed({Value((-12.4)), Value(((y_58253 + 1.5) + (0.4 * num(snow2_58255))))}), listed({Value(12.4), Value(((y_58253 + 1.5) + (0.4 * num(snow2_58255))))}), listed({Value(12.7), Value((y_58253 + 1.5))}), listed({Value(14.0), Value((y_58253 + 0.1))}), listed({Value(12.4), Value((y_58253 + 0.9))}), listed({Value(6.0), Value((y_58253 + 0.7))}), listed({Value(0.0), Value((y_58253 + 1.0))}), listed({Value((-7.0)), Value((y_58253 + 0.75))})}), ({ const Value t128343 = K_58244; ({ const Value t128344[] = {get(L2_58251, NM(63), SITE(86415)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L2_58251, NM(231), SITE(86416))))))}; invoke(t128343, NM(199), SITE(86417), t128344, uint32_t(3)); }); }), Value(false)}; invoke(t128341, NM(250), SITE(86418), t128342, uint32_t(3)); }); });
}
(void)({ const Value t128345 = B12_58246; ({ const Value t128346[] = {Value((-13.8)), Value((y_58253 - 0.32)), Value(27.6), Value(0.3), wood4_58254}; invoke(t128345, NM(235), SITE(86419), t128346, uint32_t(5)); }); });
(void)({ const Value t128347 = B12_58246; ({ const Value t128348[] = {get(i_58245, NM(18), SITE(86420)), Value(0.0), Value((y_58253 + 0.45)), Value(0.74), ({ const Value t128349[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css11_58250, undefined, t128349, uint32_t(2)); }), Value(700.0), TX(34)}; invoke(t128347, NM(60), SITE(86421), t128348, uint32_t(7)); }); });
if (less(get(L2_58251, NM(189), SITE(86422)), Value(0.01), 1)) {
{
(void)({ const Value t128353 = ({ const Value t128350[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t128351 = L2_58251; ({ const Value t128352[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t128351, NM(81), SITE(86423), t128352, uint32_t(4)); }); }))))}; call(css11_58250, undefined, t128350, uint32_t(2)); }); set(c2_58249, NM(49), t128353, SITE(86424)); t128353; });
{ double e_58259 = (-10.0);
for (; (e_58259 <= 10.0); (void)(e_58259 = (e_58259 + 4.0))) {
(void)({ const Value t128355 = c2_58249; ({ const Value t128356[] = {({ const Value t128357 = B12_58246; ({ const Value t128358[] = {Value(e_58259)}; invoke(t128357, NM(90), SITE(86425), t128358, uint32_t(1)); }); }), ({ const Value t128359 = B12_58246; ({ const Value t128360[] = {Value((y_58253 - 0.34))}; invoke(t128359, NM(207), SITE(86426), t128360, uint32_t(1)); }); }), Value((1.4 * num(get(B12_58246, NM(200), SITE(86427))))), Value(1.6)}; invoke(t128355, NM(243), SITE(86428), t128356, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// yucca 58955
Value w9391(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t128655[] = {Value(5.0), G.yucca_1744}; call(G.set3_1735, undefined, t128655, uint32_t(2)); });
}
// species 61497
Value w9600(const Call& c) { (void)c;     Value r_59494 = c[0]; 
return (less(r_59494, Value(0.4), 0) ? listed({TX(7236), Value(2.2), Value(5.0)}) : (less(r_59494, Value(0.66), 0) ? listed({TX(1811), Value(0.4), Value(1.1)}) : (less(r_59494, Value(0.8), 0) ? listed({TX(7237), Value(7.0), Value(13.0)}) : listed({TX(97), Value(0.7), Value(3.0)}))));
}
// haulroad 63550
Value w9756(const Call& c) { Globals& G = *now_; (void)c;     Value K_60366 = c[0]; Value i_60367 = c[1]; Value T4_60368 = c[2]; 
Value P14_60369 = ({ const Value t133680[] = {K_60366, T4_60368, made(SHAPE(177), {Value((less(({ const Value t133681 = T4_60368; ({ const Value t133682[] = {Value(1.0)}; invoke(t133681, NM(108), SITE(89654), t133682, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133680, uint32_t(3)); });
(void)({ const Value t133683 = P14_60369; ({ const Value t133684[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t133685 = K_60366; ({ const Value t133686[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t133685, NM(253), SITE(89655), t133686, uint32_t(2)); }); })}; invoke(t133683, NM(211), SITE(89656), t133684, uint32_t(2)); }); });
(void)({ const Value t133687 = P14_60369; ({ const Value t133688[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t133689 = K_60366; ({ const Value t133690[] = {({ const Value t133691 = get(K_60366, NM(154), SITE(89657)); ({ const Value t133692[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t133691, NM(237), SITE(89658), t133692, uint32_t(1)); }); }), Value(0.6)}; invoke(t133689, NM(198), SITE(89659), t133690, uint32_t(2)); }); }), Value(1.0)}; invoke(t133687, NM(213), SITE(89660), t133688, uint32_t(3)); }); });
{ double e_60370 = 0.0;
for (; (e_60370 < 2.0); (e_60370 = (e_60370 + 1.0))) {
{
double d_60371 = (truthy(e_60370) ? (-1.0) : 1.0); Value x_60372 = ({ const Value t133694[] = {K_60366, Value(250.0), Value(6.0), ({ const Value t133695 = T4_60368; ({ const Value t133696[] = {Value((3.0 + e_60370))}; invoke(t133695, NM(108), SITE(89661), t133696, uint32_t(1)); }); }), Value(d_60371)}; call(G.run_281, undefined, t133694, uint32_t(5)); });
if ((std::fabs(num(x_60372)) > 82.0)) {
continue;
}
double al_60373 = (1.0 - num(({ const Value t133697[] = {Value(std::fabs(num(x_60372))), Value(66.0), Value(82.0)}; call(G.ease_28, undefined, t133697, uint32_t(3)); })));
(void)({ const Value t133698 = get(K_60366, NM(110), SITE(89662)); const Value t133700 = get(t133698, NM(163), SITE(89663)); const double t133701 = (num(t133700) * al_60373); set(t133698, NM(163), Value(t133701), SITE(89664)); t133701; });
(void)({ double t133702 = (4.6 + (num(x_60372) * 0.012)); f2472(P14_60369, x_60372, t133702, d_60371, !truthy(e_60370)); });
(void)({ const Value t133703 = get(K_60366, NM(110), SITE(89665)); const Value t133705 = get(t133703, NM(163), SITE(89666)); const double t133706 = (num(t133705) / ({ const double t133707 = al_60373; truthy(t133707) ? t133707 : 1.0; })); set(t133703, NM(163), Value(t133706), SITE(89667)); t133706; });
}
} }
(void)({ const Value t133708 = P14_60369; ({ const Value t133709[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t133708, NM(212), SITE(89668), t133709, uint32_t(5)); }); });
(void)({ const Value t133710 = P14_60369; ({ const Value t133711[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t133710, NM(225), SITE(89669), t133711, uint32_t(4)); }); });
return undefined;
}
// fossilhall 63607
Value w9759(const Call& c) { Globals& G = *now_; (void)c;     Value K_60406 = c[0]; Value i_60407 = c[1]; Value T4_60408 = c[2]; 
Value P14_60409 = ({ const Value t133783[] = {K_60406, T4_60408}; call(G.kit3_1879, undefined, t133783, uint32_t(2)); }); Value q2_60410 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t133784 = P14_60409; ({ const Value t133785[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_60410}; invoke(t133784, NM(212), SITE(89702), t133785, uint32_t(5)); }); });
(void)({ const Value t133786 = P14_60409; ({ const Value t133787[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t133786, NM(212), SITE(89703), t133787, uint32_t(5)); }); });
(void)({ const Value t133788 = P14_60409; ({ const Value t133789[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t133790 = K_60406; ({ const Value t133791[] = {({ const Value t133792 = K_60406; ({ const Value t133793[] = {({ const Value t133794 = get(K_60406, NM(154), SITE(89704)); ({ const Value t133795[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t133794, NM(237), SITE(89705), t133795, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t133796 = get(K_60406, NM(154), SITE(89706)); ({ const Value t133797[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t133796, NM(81), SITE(89707), t133797, uint32_t(4)); }); }))))}; invoke(t133792, NM(199), SITE(89708), t133793, uint32_t(3)); }); })}; invoke(t133790, NM(198), SITE(89709), t133791, uint32_t(1)); }); })}; invoke(t133788, NM(211), SITE(89710), t133789, uint32_t(2)); }); });
(void)({ const Value t133798 = P14_60409; ({ const Value t133799[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t133798, NM(212), SITE(89711), t133799, uint32_t(5)); }); });
Value b_60411 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t133800 = P14_60409; ({ const Value t133801[] = {({ Arr* t133802 = array(4); t133802->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t133802->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t133802->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t133802, ({ const Value t133803 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t133804[] = {Value(function(w9760, "", 1, {}, 2))}; invoke(t133803, NM(41), SITE(89712), t133804, uint32_t(1)); }); })); Value{t133802}; }), b_60411, Value(Jmax(1.4, (0.3 * num(get(P14_60409, NM(200), SITE(89713))))))}; invoke(t133800, NM(213), SITE(89714), t133801, uint32_t(3)); }); });
(void)({ const Value t133805 = P14_60409; ({ const Value t133806[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_60411, Value(false)}; invoke(t133805, NM(211), SITE(89715), t133806, uint32_t(3)); }); });
(void)({ const Value t133807 = P14_60409; ({ const Value t133808[] = {({ const Value t133809 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t133810[] = {Value(function(w9761, "", 1, {}, 2))}; invoke(t133809, NM(41), SITE(89716), t133810, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t133807, NM(213), SITE(89717), t133808, uint32_t(3)); }); });
(void)({ const Value t133811 = P14_60409; ({ const Value t133812[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_60407, NM(86), SITE(89718))}; invoke(t133811, NM(222), SITE(89719), t133812, uint32_t(9)); }); });
(void)({ const Value t133813 = P14_60409; ({ const Value t133814[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t133813, NM(212), SITE(89720), t133814, uint32_t(5)); }); });
(void)({ const Value t133815 = P14_60409; ({ const Value t133816[] = {TX(7301), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t133815, NM(60), SITE(89721), t133816, uint32_t(5)); }); });
(void)({ const Value t133817 = P14_60409; ({ const Value t133818[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t133817, NM(213), SITE(89722), t133818, uint32_t(3)); }); });
(void)({ const Value t133819 = P14_60409; ({ const Value t133820[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t133819, NM(211), SITE(89723), t133820, uint32_t(2)); }); });
(void)({ const Value t133821 = K_60406; ({ const Value t133822[] = {made(SHAPE(430), {TX(7285), Value((num(get(i_60407, NM(64), SITE(89724))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(7286), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_60407, NM(88), SITE(89725))) - 1.0)), Value(function(w9762, "", 1, {K_60406, i_60407}, 2))}; invoke(t133821, NM(1454), SITE(89726), t133822, uint32_t(3)); }); });
(void)({ const Value t133823[] = {K_60406, i_60407, Value((num(get(i_60407, NM(88), SITE(89727))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1555), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1555), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1555), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1500), {Value((-1.0)), Value(2.0), TX(298)})})})}; call(G.people3_1885, undefined, t133823, uint32_t(4)); });
return undefined;
}
// schoolkids 64418
Value w9859(const Call& c) { Globals& G = *now_; (void)c;     Value K_60945 = c[0]; Value q2_60946 = c[1]; Value T4_60947 = c[2]; 
if (less(get(get(K_60945, NM(102), SITE(90575)), NM(83), SITE(90576)), Value(0.4), 1)) {
return undefined;
}
Value P14_60948 = f92(K_60945, T4_60947, undefined);
(void)({ const Value t135112 = P14_60948; ({ const Value t135113[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P14_60948, NM(205), SITE(90577)), Value(1.1)}; invoke(t135112, NM(213), SITE(90578), t135113, uint32_t(3)); }); });
(void)({ const Value t135114 = P14_60948; ({ const Value t135115[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t135114, NM(211), SITE(90579), t135115, uint32_t(2)); }); });
for (Walk t135116(listed({Value((-0.15)), Value(0.14)})); t135116.next();) { Value a2_60949 = t135116.now();
{
(void)({ const Value t135117 = P14_60948; ({ const Value t135118[] = {a2_60949, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t135117, NM(215), SITE(90580), t135118, uint32_t(5)); }); });
(void)({ const Value t135119 = P14_60948; ({ const Value t135120[] = {listed({listed({listed({a2_60949, Value(2.1)}), listed({a2_60949, Value(1.96)}), listed({Value((num(a2_60949) - 0.07)), Value(1.8)})}), listed({listed({a2_60949, Value(1.96)}), listed({add(a2_60949, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t135119, NM(213), SITE(90581), t135120, uint32_t(3)); }); });
}
}
{ double e_60950 = 0.0;
for (; (e_60950 < 5.0); (e_60950 = (e_60950 + 1.0))) {
(void)({ const Value t135122 = K_60945; ({ const Value t135123[] = {({ Value t135124 = add(get(q2_60946, NM(64), SITE(90582)), Value(1.2)); add(t135124, Value((e_60950 * 0.8))); }), get(q2_60946, NM(88), SITE(90583)), ({ const Value t135125[] = {K_60945, ({ Value t135126 = get(q2_60946, NM(92), SITE(90584)); add(t135126, Value(e_60950)); }), made(SHAPE(1587), {Value((truthy(Jmod(e_60950, 2.0)) ? 1.0 : (-1.0))), TX(62), ({ Value t135127 = listed({TX(7341), TX(951), TX(979)}); element(t135127, Jmod(e_60950, 3.0)); })})}; call(G.kids_284, undefined, t135125, uint32_t(3)); })}; invoke(t135122, NM(107), SITE(90585), t135123, uint32_t(3)); }); });
} }
(void)({ const Value t135128[] = {K_60945, q2_60946, Value((-1.4)), made(SHAPE(181), {Value(1.0), TX(613)})}; call(G.one4_1905, undefined, t135128, uint32_t(4)); });
return undefined;
}
// function 64878
Value w9913(const Call& c) { (void)c;   const double w_61235 = num(c.fn->held_()[0]);  Value e_61236 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_61235 + (num(e_61236) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_61235 + (num(e_61236) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_61235 + (num(e_61236) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_61235 + (num(e_61236) * 1.05))))))})});
}
// kit4 65077
Value w9934(const Call& c) { (void)c;     Value K_61350 = c[0]; Value T4_61351 = c[1]; Value o_61352 = c[2]; 
return ({ const Value t136150 = global(NM(2), SITE(91216)); ({ const Value t136151[] = {f92(K_61350, T4_61351, o_61352), made(SHAPE(414), {K_61350})}; invoke(t136150, NM(406), SITE(91217), t136151, uint32_t(2)); }); });
}
// h4 66559
Value f10048(double n4_62045, Value s2_62039) { Globals& G = *now_; 
return ({ const Value t137659[] = {s2_62039, Value(n4_62045)}; call(G.hash_29, undefined, t137659, uint32_t(2)); });
}
// safaristop 67366
Value w10186(const Call& c) { Globals& G = *now_; (void)c;     Value K_62586 = c[0]; Value q2_62587 = c[1]; Value T4_62588 = c[2]; 
(void)({ const Value t138913[] = {K_62586, q2_62587, made(SHAPE(1643), {TX(230), get(q2_62587, NM(64), SITE(92781)), Value(5.4), TX(1959)})}; call(G.van_2012, undefined, t138913, uint32_t(3)); });
Value P14_62589 = ({ const Value t138914[] = {K_62586, q2_62587, T4_62588}; call(G.straight2_1998, undefined, t138914, uint32_t(3)); });
{ double j_62590 = 0.0;
for (; (j_62590 < 3.0); (j_62590 = (j_62590 + 1.0))) {
{
Value a2_62591 = ({ Value t138916 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t138916, j_62590); }); Value up6_62592 = ({ Value t138917 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t138917, j_62590); });
(void)({ const Value t138918 = P14_62589; ({ const Value t138919[] = {listed({listed({Value((num(a2_62591) - 0.2)), Value((num(up6_62592) - 0.98))}), listed({Value((num(a2_62591) - 0.21)), Value((num(up6_62592) - 0.26))}), listed({Value((num(a2_62591) - 0.1)), Value((num(up6_62592) - 0.13))}), listed({add(a2_62591, Value(0.1)), Value((num(up6_62592) - 0.13))}), listed({add(a2_62591, Value(0.2)), Value((num(up6_62592) - 0.28))}), listed({add(a2_62591, Value(0.34)), Value((num(up6_62592) - 0.62))}), listed({add(a2_62591, Value(0.3)), Value((num(up6_62592) - 0.7))}), listed({add(a2_62591, Value(0.16)), Value((num(up6_62592) - 0.5))}), listed({add(a2_62591, Value(0.18)), Value((num(up6_62592) - 0.98))})}), ({ const Value t138920 = T4_62588; ({ const Value t138921[] = {({ Value t138923 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t138923, Jmod(double(i32(num(({ double t138922 = j_62590; add(Value(t138922), get(q2_62587, NM(92), SITE(92782))); }))) & i32(7.0)), 3.0)); })}; invoke(t138920, NM(143), SITE(92783), t138921, uint32_t(1)); }); })}; invoke(t138918, NM(211), SITE(92784), t138919, uint32_t(2)); }); });
(void)({ const Value t138924 = P14_62589; ({ const Value t138925[] = {a2_62591, ({ Value t138926 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t138926, j_62590); }), Value(0.13), ({ const Value t138927 = T4_62588; ({ const Value t138928[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t138927, NM(143), SITE(92785), t138928, uint32_t(1)); }); }), Value(true)}; invoke(t138924, NM(215), SITE(92786), t138925, uint32_t(5)); }); });
(void)({ const Value t138929 = P14_62589; ({ const Value t138930[] = {listed({listed({Value((num(a2_62591) - 0.2)), Value((2.36 - (j_62590 * 0.1)))}), listed({Value((num(a2_62591) - 0.12)), Value((2.48 - (j_62590 * 0.1)))}), listed({add(a2_62591, Value(0.12)), Value((2.48 - (j_62590 * 0.1)))}), listed({add(a2_62591, Value(0.2)), Value((2.36 - (j_62590 * 0.1)))})}), ({ const Value t138931 = T4_62588; ({ const Value t138932[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t138931, NM(143), SITE(92787), t138932, uint32_t(1)); }); })}; invoke(t138929, NM(211), SITE(92788), t138930, uint32_t(2)); }); });
}
} }
(void)({ const Value t138933 = K_62586; ({ const Value t138934[] = {add(get(q2_62587, NM(64), SITE(92789)), Value(3.6)), Value((num(get(q2_62587, NM(88), SITE(92790))) - 0.2)), ({ Obj* t138935 = object(6); copyInto(t138935, ({ const Value t138936 = K_62586; ({ const Value t138937[] = {get(q2_62587, NM(92), SITE(92791))}; invoke(t138936, NM(330), SITE(92792), t138937, uint32_t(1)); }); })); t138935->put(NM(112), TX(7502)); t138935->put(NM(113), TX(298)); t138935->put(NM(125), Value(2.0)); t138935->put(NM(126), TX(298)); t138935->put(NM(95), ((Jmod(num(get(K_62586, NM(105), SITE(92793))), 7.0) < 3.0) ? TX(949) : TX(51))); Value{t138935}; })}; invoke(t138933, NM(107), SITE(92794), t138934, uint32_t(3)); }); });
return undefined;
}
// function 68658
Value w10290(const Call& c) { (void)c;     Value a2_63205 = c[0]; 
return listed({listed({Value((num(a2_63205) * 0.5)), Value(6.5)}), listed({a2_63205, Value(2.9)})});
}
// function 68698
Value w10297(const Call& c) { (void)c;   const double y_63220 = num(c.fn->held_()[0]);  Value a2_63234 = c[0]; 
return listed({listed({Value((num(a2_63234) * 0.62)), Value((y_63220 + 2.7))}), listed({Value((num(a2_63234) * 1.08)), Value(y_63220)})});
}
// glow2 69505
Value w10411(const Call& c) { (void)c;     Value K_63605 = c[0]; Value x_63606 = c[1]; Value y_63607 = c[2]; Value r_63608 = c[3]; Value col_63609 = c[4]; Value a2_63610 = c[5]; 
if ((less(a2_63610, Value(0.02), 0) || less(r_63608, Value(1.0), 0))) {
return undefined;
}
const Value t141940 = K_63605; needObject(t141940); Value c2_63611 = get(t141940, NM(110), SITE(94771)); Value g_63612 = ({ const Value t141941 = c2_63611; ({ const Value t141942[] = {x_63606, y_63607, Value(0.0), x_63606, y_63607, r_63608}; invoke(t141941, NM(244), SITE(94772), t141942, uint32_t(6)); }); });
(void)({ const Value t141943 = g_63612; ({ const Value t141944[] = {Value(0.0), ({ const Value t141945 = K_63605; ({ const Value t141946[] = {col_63609, a2_63610}; invoke(t141945, NM(198), SITE(94773), t141946, uint32_t(2)); }); })}; invoke(t141943, NM(234), SITE(94774), t141944, uint32_t(2)); }); });
(void)({ const Value t141947 = g_63612; ({ const Value t141948[] = {Value(0.4), ({ const Value t141949 = K_63605; ({ const Value t141950[] = {col_63609, Value((num(a2_63610) * 0.34))}; invoke(t141949, NM(198), SITE(94775), t141950, uint32_t(2)); }); })}; invoke(t141947, NM(234), SITE(94776), t141948, uint32_t(2)); }); });
(void)({ const Value t141951 = g_63612; ({ const Value t141952[] = {Value(1.0), ({ const Value t141953 = K_63605; ({ const Value t141954[] = {col_63609, Value(0.0)}; invoke(t141953, NM(198), SITE(94777), t141954, uint32_t(2)); }); })}; invoke(t141951, NM(234), SITE(94778), t141952, uint32_t(2)); }); });
(void)({ const Value t141955 = g_63612; set(c2_63611, NM(49), t141955, SITE(94779)); t141955; });
(void)({ const Value t141956 = c2_63611; ({ const Value t141957[] = {Value((num(x_63606) - num(r_63608))), Value((num(y_63607) - num(r_63608))), Value((num(r_63608) * 2.0)), Value((num(r_63608) * 2.0))}; invoke(t141956, NM(243), SITE(94780), t141957, uint32_t(4)); }); });
return undefined;
}
// mid3 69711
Value w10436(const Call& c) { (void)c;     Value f3_63783 = c[0]; 
return Value(function(w10437, "", 1, {f3_63783}, 2));
}
// bamboo 69718
Value w10441(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t142243[] = {Value(5.0), ({ const Value t142244[] = {G.bamboo_2097}; call(G.mid3_2103, undefined, t142244, uint32_t(1)); })}; call(G.set6_2086, undefined, t142243, uint32_t(2)); });
}
// basketboats 71567
Value w10544(const Call& c) { Globals& G = *now_; (void)c;     Value K_64712 = c[0]; Value q2_64713 = c[1]; Value T4_64714 = c[2]; 
Value P14_64715 = ({ const Value t145015[] = {K_64712, get(T4_64714, NM(0), SITE(96761)), get(T4_64714, NM(33), SITE(96762)), get(T4_64714, NM(200), SITE(96763)), get(T4_64714, NM(205), SITE(96764))}; call(G.pen5_2078, undefined, t145015, uint32_t(5)); }); Value f3_64716 = get(T4_64714, NM(143), SITE(96765)); double n3_64717 = (3.0 + double(i32((num(({ const Value t145016 = T4_64714; ({ const Value t145017[] = {Value(1.0)}; invoke(t145016, NM(108), SITE(96766), t145017, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t145018 = 0.9; set(get(K_64712, NM(110), SITE(96767)), NM(144), Value(t145018), SITE(96768)); t145018; });
{ double j_64718 = 0.0;
for (; (j_64718 < n3_64717); (j_64718 = (j_64718 + 1.0))) {
{
double a2_64719 = ((j_64718 - (n3_64717 / 2.0)) * 2.6);
(void)({ const Value t145020 = P14_64715; ({ const Value t145021[] = {listed({listed({Value((a2_64719 - 1.05)), Value(0.0)}), listed({Value((a2_64719 - 1.0)), Value(0.82), Value(a2_64719), Value(0.85)}), listed({Value((a2_64719 + 1.0)), Value(0.82), Value((a2_64719 + 1.05)), Value(0.0)})}), ({ const Value t145022[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_64716, undefined, t145022, uint32_t(1)); })}; invoke(t145020, NM(461), SITE(96769), t145021, uint32_t(2)); }); });
if (less(get(T4_64714, NM(200), SITE(96770)), Value(3.4), 1)) {
for (Walk t145023(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t145023.next();) { Value u_64720 = t145023.now();
(void)({ const Value t145024 = P14_64715; ({ const Value t145025[] = {listed({listed({add(Value(a2_64719), u_64720), Value(0.02)}), listed({Value((a2_64719 + (num(u_64720) * 0.7))), Value(0.5), Value((a2_64719 + (num(u_64720) * 0.3))), Value(0.82)})}), null, ({ const Value t145026 = K_64712; ({ const Value t145027[] = {G.BLACK11_2070, Value(0.2)}; invoke(t145026, NM(198), SITE(96771), t145027, uint32_t(2)); }); })}; invoke(t145024, NM(461), SITE(96772), t145025, uint32_t(3)); }); });
}
}
}
} }
{
Value X_64721 = ({ Value t145028 = add(get(q2_64713, NM(64), SITE(96773)), Value(7.0)); add(t145028, Value((3.0 * std::sin((num(get(K_64712, NM(105), SITE(96774))) * 0.1))))); }); const Value t145030 = listOf(({ const Value t145029[] = {K_64712, X_64721, get(q2_64713, NM(88), SITE(96775))}; call(G.foot4_2120, undefined, t145029, uint32_t(3)); })); Value x_64722 = element(t145030, 0.0); Value y_64723 = element(t145030, 1.0); Value m3_64724 = element(t145030, 2.0); Value Q_64725 = ({ const Value t145031[] = {K_64712, x_64722, y_64723, m3_64724, get(T4_64714, NM(205), SITE(96776))}; call(G.pen5_2078, undefined, t145031, uint32_t(5)); });
(void)({ const Value t145032 = K_64712; ({ const Value t145033[] = {X_64721, get(q2_64713, NM(88), SITE(96777)), ({ Obj* t145034 = object(3); copyInto(t145034, ({ const Value t145035 = K_64712; ({ const Value t145036[] = {get(q2_64713, NM(92), SITE(96778))}; invoke(t145035, NM(330), SITE(96779), t145036, uint32_t(1)); }); })); t145034->put(NM(93), Value((num(get(K_64712, NM(105), SITE(96780))) * 2.4))); t145034->put(NM(96), Value(((std::cos((num(get(K_64712, NM(105), SITE(96781))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t145034}; })}; invoke(t145032, NM(107), SITE(96782), t145033, uint32_t(3)); }); });
(void)({ const Value t145037 = Q_64725; ({ const Value t145038[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t145039[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_64716, undefined, t145039, uint32_t(1)); })}; invoke(t145037, NM(461), SITE(96783), t145038, uint32_t(2)); }); });
}
return undefined;
}
// lantern 71644
Value w10550(const Call& c) { Globals& G = *now_; (void)c;     Value K_64768 = c[0]; Value q2_64769 = c[1]; Value T4_64770 = c[2]; 
Value P14_64771 = ({ const Value t145138[] = {K_64768, get(T4_64770, NM(0), SITE(96859)), get(T4_64770, NM(33), SITE(96860)), get(T4_64770, NM(200), SITE(96861)), get(T4_64770, NM(205), SITE(96862))}; call(G.pen5_2078, undefined, t145138, uint32_t(5)); }); Value l_64772 = Value(array()); double k_64773 = double(i32((num(({ const Value t145139 = T4_64770; ({ const Value t145140[] = {Value(1.0)}; invoke(t145139, NM(108), SITE(96863), t145140, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_64774 = 0.0;
for (; (e_64774 <= 12.0); (e_64774 = (e_64774 + 1.0))) {
(void)({ const Value t145142 = l_64772; ({ const Value t145143[] = {listed({Value(((-5.0) + ((e_64774 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_64774 / 12.0) * M_PI)))))})}; invoke(t145142, NM(5), SITE(96864), t145143, uint32_t(1)); }); });
} }
(void)({ const Value t145144 = P14_64771; ({ const Value t145145[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_64772}), get(T4_64770, NM(205), SITE(96865)), Value(0.9)}; invoke(t145144, NM(213), SITE(96866), t145145, uint32_t(3)); }); });
{ double e_64775 = 1.0;
for (; (e_64775 < 12.0); (e_64775 = (e_64775 + 1.0))) {
{
const Value t145147 = listOf(element(l_64772, e_64775)); Value a2_64776 = element(t145147, 0.0); Value b_64777 = element(t145147, 1.0); Value q22_64778 = ({ Value t145149 = G.NEON3_2073; element(t145149, ({ Value t145148 = G.COLS3_2074; element(t145148, Jmod((e_64775 + k_64773), 7.0)); })); }); double y_64779 = ({ double t145151 = (num(b_64777) - 0.38); (t145151 + (0.02 * std::sin(({ double t145150 = (num(get(K_64768, NM(105), SITE(96867))) * 2.0); (t145150 + e_64775); })))); });
(void)({ const Value t145152[] = {K_64768, ({ const Value t145153 = P14_64771; ({ const Value t145154[] = {a2_64776}; invoke(t145153, NM(90), SITE(96868), t145154, uint32_t(1)); }); }), ({ const Value t145155 = P14_64771; ({ const Value t145156[] = {Value(y_64779)}; invoke(t145155, NM(207), SITE(96869), t145156, uint32_t(1)); }); }), Value((1.1 * num(get(T4_64770, NM(200), SITE(96870))))), q22_64778, Value((0.4 * num(get(get(K_64768, NM(154), SITE(96871)), NM(189), SITE(96872)))))}; call(G.glow2_2079, undefined, t145152, uint32_t(6)); });
(void)({ const Value t145157 = get(K_64768, NM(110), SITE(96873)); invoke(t145157, NM(141), SITE(96874), nullptr, uint32_t(0)); });
(void)({ const Value t145158 = get(K_64768, NM(110), SITE(96875)); ({ const Value t145159[] = {({ const Value t145160 = P14_64771; ({ const Value t145161[] = {a2_64776}; invoke(t145160, NM(90), SITE(96876), t145161, uint32_t(1)); }); }), ({ const Value t145162 = P14_64771; ({ const Value t145163[] = {Value(y_64779)}; invoke(t145162, NM(207), SITE(96877), t145163, uint32_t(1)); }); }), Value((0.24 * num(get(T4_64770, NM(200), SITE(96878))))), Value((0.3 * num(get(T4_64770, NM(200), SITE(96879))))), Value(0.0), Value(0.0), Value(G.TAU38_2067)}; invoke(t145158, NM(142), SITE(96880), t145159, uint32_t(7)); }); });
(void)({ Value t145173 = get(K_64768, NM(110), SITE(96888)); ({ const Value t145172 = ({ const Value t145164 = K_64768; ({ const Value t145165[] = {({ const Value t145166 = K_64768; ({ const Value t145167[] = {({ const Value t145168 = get(K_64768, NM(154), SITE(96881)); ({ const Value t145169[] = {q22_64778}; invoke(t145168, NM(237), SITE(96882), t145169, uint32_t(1)); }); }), ({ const Value t145170 = K_64768; ({ const Value t145171[] = {q22_64778, G.WHITE12_2068, Value(0.2)}; invoke(t145170, NM(199), SITE(96883), t145171, uint32_t(3)); }); }), get(get(K_64768, NM(154), SITE(96884)), NM(189), SITE(96885))}; invoke(t145166, NM(199), SITE(96886), t145167, uint32_t(3)); }); }), Value(0.95)}; invoke(t145164, NM(198), SITE(96887), t145165, uint32_t(2)); }); }); set(t145173, NM(49), t145172, SITE(96889)); t145172; }); });
(void)({ const Value t145174 = get(K_64768, NM(110), SITE(96890)); invoke(t145174, NM(143), SITE(96891), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// louvre 72382
Value w10588(const Call& c) { Globals& G = *now_; (void)c;     Value K_64955 = c[0]; Value P14_64956 = c[1]; Value a2_64957 = c[2]; Value b_64958 = c[3]; Value w_64959 = c[4]; Value h4_64960 = c[5]; Value col_64961 = c[6]; Value k_64962 = c[7]; Value big3_64963 = c[8]; 
(void)({ const Value t145576 = P14_64956; ({ const Value t145577[] = {a2_64957, b_64958, w_64959, h4_64960, (less(k_64962, Value(0.5), 0) ? ({ const Value t145578[] = {K_64955, Value((num(k_64962) * 2.0))}; call(G.pane3_2077, undefined, t145578, uint32_t(2)); }) : col_64961)}; invoke(t145576, NM(212), SITE(97124), t145577, uint32_t(5)); }); });
if (less(k_64962, Value(0.5), 0)) {
{
(void)({ const Value t145579 = P14_64956; ({ const Value t145580[] = {Value((num(a2_64957) - (num(w_64959) * 0.42))), b_64958, Value((num(w_64959) * 0.42)), h4_64960, col_64961}; invoke(t145579, NM(212), SITE(97125), t145580, uint32_t(5)); }); });
(void)({ const Value t145581 = P14_64956; ({ const Value t145582[] = {add(a2_64957, w_64959), b_64958, Value((num(w_64959) * 0.42)), h4_64960, col_64961}; invoke(t145581, NM(212), SITE(97126), t145582, uint32_t(5)); }); });
}
}
if (truthy(big3_64963)) {
{
Value l_64964 = Value(array());
{ double e_64965 = 1.0;
for (; (e_64965 < 6.0); (e_64965 = (e_64965 + 1.0))) {
(void)({ const Value t145584 = l_64964; ({ const Value t145585[] = {listed({listed({add(a2_64957, Value((less(k_64962, Value(0.5), 0) ? ((-num(w_64959)) * 0.42) : 0.0))), add(b_64958, Value(((num(h4_64960) * e_64965) / 6.0)))}), listed({add(a2_64957, (less(k_64962, Value(0.5), 0) ? Value(0.0) : w_64959)), add(b_64958, Value(((num(h4_64960) * e_64965) / 6.0)))})})}; invoke(t145584, NM(5), SITE(97127), t145585, uint32_t(1)); }); });
} }
if (less(k_64962, Value(0.5), 0)) {
{ double e_64966 = 1.0;
for (; (e_64966 < 6.0); (e_64966 = (e_64966 + 1.0))) {
(void)({ const Value t145587 = l_64964; ({ const Value t145588[] = {listed({listed({add(a2_64957, w_64959), add(b_64958, Value(((num(h4_64960) * e_64966) / 6.0)))}), listed({add(a2_64957, Value((num(w_64959) * 1.42))), add(b_64958, Value(((num(h4_64960) * e_64966) / 6.0)))})})}; invoke(t145587, NM(5), SITE(97128), t145588, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t145589 = l_64964; ({ const Value t145590[] = {listed({listed({add(a2_64957, Value((num(w_64959) / 2.0))), b_64958}), listed({add(a2_64957, Value((num(w_64959) / 2.0))), add(b_64958, h4_64960)})})}; invoke(t145589, NM(5), SITE(97129), t145590, uint32_t(1)); }); });
}
(void)({ const Value t145591 = P14_64956; ({ const Value t145592[] = {l_64964, ({ const Value t145593[] = {K_64955, Value(0.26)}; call(G.shade5_2149, undefined, t145593, uint32_t(2)); }), Value(0.6)}; invoke(t145591, NM(213), SITE(97130), t145592, uint32_t(3)); }); });
}
}
return undefined;
}
// villagemosque 73321
Value w10645(const Call& c) { Globals& G = *now_; (void)c;     Value K_65427 = c[0]; Value i_65428 = c[1]; Value T4_65429 = c[2]; 
const Value t147086 = T4_65429; needObject(t147086); Value r_65430 = get(t147086, NM(108), SITE(97997)); Value P14_65431 = ({ const Value t147087[] = {K_65427, T4_65429, Value((less(({ const Value t147088[] = {Value(1.0)}; call(r_65430, undefined, t147088, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2148, undefined, t147087, uint32_t(4)); }); Value wall4_65432 = ({ const Value t147089 = T4_65429; ({ const Value t147090[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t147089, NM(206), SITE(97998), t147090, uint32_t(1)); }); }); Value green4_65433 = ({ const Value t147091 = T4_65429; ({ const Value t147092[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t147091, NM(206), SITE(97999), t147092, uint32_t(1)); }); }); Value gold_65434 = ({ const Value t147093 = T4_65429; ({ const Value t147094[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t147093, NM(206), SITE(98000), t147094, uint32_t(1)); }); }); bool old3_65435 = less(({ const Value t147095[] = {Value(2.0)}; call(r_65430, undefined, t147095, uint32_t(1)); }), Value(0.5), 0); const Value t147096 = K_65427; needObject(t147096); Value L2_65436 = get(t147096, NM(154), SITE(98001));
(void)({ const Value t147097 = P14_65431; ({ const Value t147098[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t147099 = T4_65429; ({ const Value t147100[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t147099, NM(206), SITE(98002), t147100, uint32_t(1)); }); })}; invoke(t147097, NM(212), SITE(98003), t147098, uint32_t(5)); }); });
(void)({ const Value t147101 = P14_65431; ({ const Value t147102[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall4_65432}; invoke(t147101, NM(212), SITE(98004), t147102, uint32_t(5)); }); });
{ double e_65438 = 0.0;
for (; (e_65438 < 5.0); (e_65438 = (e_65438 + 1.0))) {
{
double a3_65439 = ((-7.0) + (e_65438 * 3.5));
(void)({ const Value t147104 = P14_65431; ({ const Value t147105[] = {listed({listed({Value((a3_65439 - 1.0)), Value(0.6)}), listed({Value((a3_65439 - 1.0)), Value(2.6)}), listed({Value((a3_65439 - 0.9)), Value(3.6), Value(a3_65439), Value(4.0)}), listed({Value((a3_65439 + 0.9)), Value(3.6), Value((a3_65439 + 1.0)), Value(2.6)}), listed({Value((a3_65439 + 1.0)), Value(0.6)})}), ((e_65438 == 2.0) ? ({ const Value t147106 = T4_65429; ({ const Value t147107[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t147106, NM(206), SITE(98005), t147107, uint32_t(1)); }); }) : ({ const Value t147108[] = {K_65427, Value((0.1 + (0.1 * e_65438)))}; call(G.pane3_2077, undefined, t147108, uint32_t(2)); }))}; invoke(t147104, NM(461), SITE(98006), t147105, uint32_t(2)); }); });
}
} }
(void)({ const Value t147109 = P14_65431; ({ const Value t147110[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green4_65433}; invoke(t147109, NM(212), SITE(98007), t147110, uint32_t(5)); }); });
if (old3_65435) {
for (Walk t147111(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t147111.next();) { const Value t147112 = listOf(t147111.now()); Value w_65440 = element(t147112, 0.0); Value y_65441 = element(t147112, 1.0); Value h4_65442 = element(t147112, 2.0);
{
(void)({ const Value t147113 = P14_65431; ({ const Value t147114[] = {listed({listed({Value((-num(w_65440))), y_65441}), listed({Value(((-num(w_65440)) * 0.4)), add(y_65441, h4_65442)}), listed({Value((num(w_65440) * 0.4)), add(y_65441, h4_65442)}), listed({w_65440, y_65441})}), green4_65433}; invoke(t147113, NM(211), SITE(98008), t147114, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t147115 = P14_65431; ({ const Value t147116[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall4_65432}; invoke(t147115, NM(212), SITE(98009), t147116, uint32_t(5)); }); });
(void)({ const Value t147117 = P14_65431; ({ const Value t147118[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold_65434}; invoke(t147117, NM(461), SITE(98010), t147118, uint32_t(2)); }); });
}
}
(void)({ const Value t147119 = P14_65431; ({ const Value t147120[] = {listed({listed({listed({Value(0.0), Value((old3_65435 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old3_65435 ? 14.0 : 13.4))})})}), gold_65434, Value(1.3)}; invoke(t147119, NM(213), SITE(98011), t147120, uint32_t(3)); }); });
double a2_65437 = 13.0;
(void)({ const Value t147121 = P14_65431; ({ const Value t147122[] = {Value((a2_65437 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall4_65432}; invoke(t147121, NM(212), SITE(98012), t147122, uint32_t(5)); }); });
(void)({ const Value t147123 = P14_65431; ({ const Value t147124[] = {Value((a2_65437 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green4_65433}; invoke(t147123, NM(212), SITE(98013), t147124, uint32_t(5)); }); });
(void)({ const Value t147125 = P14_65431; ({ const Value t147126[] = {Value((a2_65437 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall4_65432}; invoke(t147125, NM(212), SITE(98014), t147126, uint32_t(5)); }); });
(void)({ const Value t147127 = P14_65431; ({ const Value t147128[] = {listed({listed({Value((a2_65437 - 1.1)), Value(15.6)}), listed({Value((a2_65437 - 1.2)), Value(17.2), Value(a2_65437), Value(18.4)}), listed({Value((a2_65437 + 1.2)), Value(17.2), Value((a2_65437 + 1.1)), Value(15.6)})}), (old3_65435 ? green4_65433 : gold_65434)}; invoke(t147127, NM(461), SITE(98015), t147128, uint32_t(2)); }); });
(void)({ const Value t147129[] = {K_65427, P14_65431, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t147130 = T4_65429; ({ const Value t147131[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t147130, NM(206), SITE(98016), t147131, uint32_t(1)); }); })}; call(G.plant3_2122, undefined, t147129, uint32_t(6)); });
if (less(get(L2_65436, NM(189), SITE(98017)), Value(0.01), 1)) {
{
(void)({ const Value t147132[] = {K_65427, ({ const Value t147133 = P14_65431; ({ const Value t147134[] = {Value(0.0)}; invoke(t147133, NM(90), SITE(98018), t147134, uint32_t(1)); }); }), ({ const Value t147135 = P14_65431; ({ const Value t147136[] = {Value(5.0)}; invoke(t147135, NM(207), SITE(98019), t147136, uint32_t(1)); }); }), Value((14.0 * num(get(T4_65429, NM(200), SITE(98020))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L2_65436, NM(189), SITE(98021)))))}; call(G.glow2_2079, undefined, t147132, uint32_t(6)); });
(void)({ const Value t147137[] = {K_65427, P14_65431, listed({listed({listed({Value((a2_65437 - 1.7)), Value(12.9)}), listed({Value((a2_65437 + 1.7)), Value(12.9)})})}), get(G.NEON3_2073, NM(25), SITE(98022)), Value(1.2)}; call(G.tube4_2080, undefined, t147137, uint32_t(5)); });
(void)({ const Value t147138[] = {K_65427, P14_65431, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM12_2145, Value(1.0), Value(2.6)}; call(G.lampRow_2128, undefined, t147138, uint32_t(6)); });
}
}
return undefined;
}
// function 74694
Value w10746(const Call& c) { (void)c;   const Value K_66181 = c.fn->held_()[0]; const Value i_66182 = c.fn->held_()[1];   
{ double e_66199 = 0.0;
for (; (e_66199 < 4.0); (e_66199 = (e_66199 + 1.0))) {
(void)({ double t149220 = ({ double t149218 = (num(get(i_66182, NM(64), SITE(99237))) - 20.0); (t149218 + (e_66199 * 13.0)); }); double t149221 = (num(get(i_66182, NM(88), SITE(99238))) - 2.0); Value t149222 = ({ Value t149219 = get(i_66182, NM(86), SITE(99239)); add(t149219, Value(e_66199)); }); f2794(K_66181, Value(t149220), Value(t149221), t149222, Value((truthy(double(i32(e_66199) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// function 75011
Value w10780(const Call& c) { (void)c;   const double n3_66419 = num(c.fn->held_()[0]); const Value K_66413 = c.fn->held_()[1]; const Value q2_66414 = c.fn->held_()[2]; const double dir_66416 = num(c.fn->held_()[3]); const Value u_66417 = c.fn->held_()[4];   
{ double j_66420 = 0.0;
for (; (j_66420 < n3_66419); (j_66420 = (j_66420 + 1.0))) {
(void)({ const Value t149937 = K_66413; ({ const Value t149938[] = {((j_66420 == (n3_66419 - 1.0)) ? TX(1808) : TX(1146)), ({ Value t149939 = get(q2_66414, NM(64), SITE(99695)); add(t149939, Value((dir_66416 * (num(u_66417) - (j_66420 * 2.7))))); }), ({ Value t149940 = get(q2_66414, NM(88), SITE(99696)); add(t149940, Value((Jmod(j_66420, 3.0) * 0.9))); }), made(SHAPE(1702), {Value(dir_66416), Value(({ double t149941 = (num(u_66417) * 1.6); (t149941 + j_66420); })), ({ Value t149942 = get(K_66413, NM(105), SITE(99697)); add(t149942, Value(j_66420)); }), TX(6942), Value(double(i32(j_66420) & i32(3.0)))})}; invoke(t149937, NM(926), SITE(99698), t149938, uint32_t(4)); }); });
} }
(void)({ Value t149944 = ({ Value t149943 = get(q2_66414, NM(64), SITE(99699)); add(t149943, Value((dir_66416 * num(add(u_66417, Value(3.0)))))); }); Value t149945 = get(q2_66414, NM(88), SITE(99700)); Value t149946 = get(q2_66414, NM(92), SITE(99701)); f2793(K_66413, t149944, t149945, t149946, dir_66416, Value((num(u_66417) * 4.2))); });
(void)({ Value t149948 = ({ Value t149947 = get(q2_66414, NM(64), SITE(99702)); add(t149947, Value((dir_66416 * ((num(u_66417) - (n3_66419 * 2.7)) - 0.6)))); }); double t149949 = (num(get(q2_66414, NM(88), SITE(99703))) - 0.3); Value t149950 = add(get(q2_66414, NM(92), SITE(99704)), Value(1.0)); f2793(K_66413, t149948, Value(t149949), t149950, dir_66416, Value(((num(u_66417) * 4.2) + 1.0))); });
return undefined;
}
// species 75464
Value w10836(const Call& c) { (void)c;     Value r_66708 = c[0]; 
return (less(r_66708, Value(0.22), 0) ? listed({TX(1956), Value(5.0), Value(11.0)}) : (less(r_66708, Value(0.4), 0) ? listed({TX(2021), Value(2.0), Value(4.6)}) : (less(r_66708, Value(0.92), 0) ? listed({TX(1724), Value(0.5), Value(1.2)}) : listed({TX(1792), Value(0.7), Value(1.6)}))));
}
// clothes 76691
Value w10896(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66821 = c[0]; 
const Value t150802 = S37_66821; needObject(t150802); Value P14_66822 = get(t150802, NM(614), SITE(100200));
(void)({ const Value t150803 = P14_66822; ({ const Value t150804[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t150805 = S37_66821; ({ const Value t150806[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t150805, NM(206), SITE(100201), t150806, uint32_t(1)); }); }), get(S37_66821, NM(792), SITE(100202))}; invoke(t150803, NM(213), SITE(100203), t150804, uint32_t(3)); }); });
(void)({ const Value t150807 = S37_66821; ({ const Value t150808[] = {Value(function(w10897, "", 0, {S37_66821}, 2))}; invoke(t150807, NM(1015), SITE(100204), t150808, uint32_t(1)); }); });
(void)({ const Value t150809[] = {S37_66821, Value(2.6)}; call(G.seller2_2254, undefined, t150809, uint32_t(2)); });
(void)({ const Value t150810[] = {S37_66821, listed({Value((-0.8))})}; call(G.buyers2_2255, undefined, t150810, uint32_t(2)); });
(void)({ const Value t150811 = S37_66821; ({ const Value t150812[] = {Value(0.0), Value(2.25)}; invoke(t150811, NM(1526), SITE(100205), t150812, uint32_t(2)); }); });
return undefined;
}
// species 77795
Value w10982(const Call& c) { (void)c;     Value r_67110 = c[0]; 
return (less(r_67110, Value(0.5), 0) ? listed({TX(7034), Value(7.0), Value(12.0)}) : listed({TX(7673), Value(7.0), Value(12.0)}));
}
// tint 77934
Value w11001(const Call& c) { (void)c;   const Value f3_67181 = c.fn->held_()[0]; const Value K_67169 = c.fn->held_()[1];  Value q2_67183 = c[0]; 
return (((equal(Value(kindOf(q2_67183)), TX(88)) && equal(element(q2_67183, 0.0), TX(1331))) && equal(lengthOf(q2_67183, SITE(100624)), Value(7.0))) ? ({ const Value t151517[] = {({ const Value t151518 = K_67169; ({ const Value t151519[] = {q2_67183}; invoke(t151518, NM(1452), SITE(100623), t151519, uint32_t(1)); }); })}; call(f3_67181, undefined, t151517, uint32_t(1)); }) : q2_67183);
}
// gatorpark 78949
Value w11075(const Call& c) { Globals& G = *now_; (void)c;     Value K_67675 = c[0]; Value i_67676 = c[1]; Value T4_67677 = c[2]; 
Value P14_67678 = ({ const Value t152944[] = {K_67675, i_67676, T4_67677}; call(G.begin_2315, undefined, t152944, uint32_t(3)); }); Value mat5_67679 = ({ const Value t152945[] = {K_67675}; call(G.near6_2075, undefined, t152945, uint32_t(1)); }); Value g_67680 = ({ const Value t152946[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_67679, undefined, t152946, uint32_t(1)); }); Value dk_67681 = ({ const Value t152947[] = {listed({Value(80.0), Value(95.0), Value(63.0)})}; call(mat5_67679, undefined, t152947, uint32_t(1)); }); const Value t152948 = K_67675; needObject(t152948); Value L2_67682 = get(t152948, NM(154), SITE(101407));
(void)({ const Value t152949 = P14_67678; ({ const Value t152950[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t152951[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_67679, undefined, t152951, uint32_t(1)); })}; invoke(t152949, NM(212), SITE(101408), t152950, uint32_t(5)); }); });
(void)({ const Value t152952 = P14_67678; ({ const Value t152953[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t152954[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_67679, undefined, t152954, uint32_t(1)); })}; invoke(t152952, NM(211), SITE(101409), t152953, uint32_t(2)); }); });
(void)({ const Value t152955 = P14_67678; ({ const Value t152956[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t152957[] = {K_67675, Value(0.3)}; call(G.pane3_2077, undefined, t152957, uint32_t(2)); })}; invoke(t152955, NM(212), SITE(101410), t152956, uint32_t(5)); }); });
(void)({ const Value t152958 = P14_67678; ({ const Value t152959[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t152960[] = {K_67675, Value(0.5)}; call(G.pane3_2077, undefined, t152960, uint32_t(2)); })}; invoke(t152958, NM(212), SITE(101411), t152959, uint32_t(5)); }); });
(void)({ const Value t152961 = P14_67678; ({ const Value t152962[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t152963 = K_67675; ({ const Value t152964[] = {({ const Value t152965 = K_67675; ({ const Value t152966[] = {({ const Value t152967 = L2_67682; ({ const Value t152968[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t152967, NM(237), SITE(101412), t152968, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L2_67682, NM(189), SITE(101413)))))}; invoke(t152965, NM(199), SITE(101414), t152966, uint32_t(3)); }); })}; invoke(t152963, NM(198), SITE(101415), t152964, uint32_t(1)); }); })}; invoke(t152961, NM(212), SITE(101416), t152962, uint32_t(5)); }); });
(void)({ const Value t152969 = P14_67678; ({ const Value t152970[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_67680}; invoke(t152969, NM(461), SITE(101417), t152970, uint32_t(2)); }); });
{ double e_67683 = 0.0;
for (; (e_67683 < 9.0); (e_67683 = (e_67683 + 1.0))) {
{
double x_67684 = ((-5.7) + (e_67683 * 1.28));
(void)({ const Value t152972 = P14_67678; ({ const Value t152973[] = {listed({listed({Value(x_67684), Value((4.5 - ((0.28 * std::fabs((e_67683 - 4.0))) * 0.5)))}), listed({Value((x_67684 + 0.5)), Value(3.2)}), listed({Value((x_67684 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_67683 - 3.4))) * 0.5)))})}), ({ const Value t152974[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_67679, undefined, t152974, uint32_t(1)); })}; invoke(t152972, NM(211), SITE(101418), t152973, uint32_t(2)); }); });
}
} }
for (Walk t152975(listed({Value((-1.9)), Value(4.2)})); t152975.next();) { Value x_67685 = t152975.now();
{
(void)({ const Value t152976 = P14_67678; ({ const Value t152977[] = {x_67685, Value(7.8), Value(0.9), ({ const Value t152978[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_67679, undefined, t152978, uint32_t(1)); })}; invoke(t152976, NM(215), SITE(101419), t152977, uint32_t(4)); }); });
(void)({ const Value t152979 = P14_67678; ({ const Value t152980[] = {listed({listed({Value((num(x_67685) - 0.16)), Value(7.1)}), listed({x_67685, Value(8.5)}), listed({add(x_67685, Value(0.16)), Value(7.1)})}), ({ const Value t152981 = K_67675; ({ const Value t152982[] = {G.BLACK14_2306}; invoke(t152981, NM(198), SITE(101420), t152982, uint32_t(1)); }); }), Value(false)}; invoke(t152979, NM(211), SITE(101421), t152980, uint32_t(3)); }); });
if (less(get(L2_67682, NM(189), SITE(101422)), Value(0.05), 1)) {
(void)({ const Value t152983[] = {K_67675, ({ const Value t152984 = P14_67678; ({ const Value t152985[] = {x_67685}; invoke(t152984, NM(90), SITE(101423), t152985, uint32_t(1)); }); }), ({ const Value t152986 = P14_67678; ({ const Value t152987[] = {Value(7.8)}; invoke(t152986, NM(207), SITE(101424), t152987, uint32_t(1)); }); }), Value((2.2 * num(get(P14_67678, NM(200), SITE(101425))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L2_67682, NM(189), SITE(101426)))))}; call(G.glow2_2079, undefined, t152983, uint32_t(6)); });
}
}
}
(void)({ const Value t152988 = P14_67678; ({ const Value t152989[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_67681, Value(2.0)}; invoke(t152988, NM(213), SITE(101427), t152989, uint32_t(3)); }); });
(void)({ const Value t152990 = P14_67678; ({ const Value t152991[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t152992[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_67679, undefined, t152992, uint32_t(1)); })}; invoke(t152990, NM(212), SITE(101428), t152991, uint32_t(5)); }); });
(void)({ const Value t152993 = P14_67678; ({ const Value t152994[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_67680, Value(2.0)}; invoke(t152993, NM(213), SITE(101429), t152994, uint32_t(3)); }); });
(void)({ const Value t152995 = P14_67678; ({ const Value t152996[] = {TX(7764), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t152997 = K_67675; ({ const Value t152998[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t152997, NM(198), SITE(101430), t152998, uint32_t(1)); }); })}; invoke(t152995, NM(60), SITE(101431), t152996, uint32_t(5)); }); });
(void)({ const Value t152999 = P14_67678; ({ const Value t153000[] = {TX(7765), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t153001 = K_67675; ({ const Value t153002[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t153001, NM(198), SITE(101432), t153002, uint32_t(1)); }); })}; invoke(t152999, NM(60), SITE(101433), t153000, uint32_t(5)); }); });
(void)({ const Value t153003[] = {K_67675, P14_67678, ({ const Value t153004 = global(NM(136), SITE(101434)); ({ const Value t153005[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w11076, "", 2, {}, 2))}; invoke(t153004, NM(80), SITE(101435), t153005, uint32_t(2)); }); }), G.WARM14_2305}; call(G.lampRow_2128, undefined, t153003, uint32_t(4)); });
(void)({ const Value t153006[] = {K_67675, i_67676, Value((num(get(i_67676, NM(88), SITE(101436))) - 4.0)), listed({listed({Value(12.0), TX(6088), TX(6336), Value(1.0)}), listed({Value(24.0), TX(1943), ({ Value t153007 = G.COATS4_2320; element(t153007, Jmod(num(get(i_67676, NM(86), SITE(101437))), 8.0)); }), Value(1.0)})})}; call(G.cars4_2318, undefined, t153006, uint32_t(4)); });
return undefined;
}
// gator 79711
Value w11142(const Call& c) { (void)c;     Value K_68203 = c[0]; Value q2_68204 = c[1]; Value T4_68205 = c[2]; 
double n3_68206 = (1.0 + double(i32((num(({ const Value t154642 = T4_68205; ({ const Value t154643[] = {Value(1.0)}; invoke(t154642, NM(108), SITE(102474), t154643, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_68207 = 0.0;
for (; (j_68207 < n3_68206); (j_68207 = (j_68207 + 1.0))) {
(void)({ const Value t154645 = K_68203; ({ const Value t154646[] = {TX(986), ({ Value t154647 = get(q2_68204, NM(64), SITE(102475)); add(t154647, Value((j_68207 * 3.6))); }), ({ Value t154648 = get(q2_68204, NM(88), SITE(102476)); add(t154648, Value((0.5 * j_68207))); }), made(SHAPE(1724), {Value((less(({ const Value t154649 = T4_68205; ({ const Value t154650[] = {Value((3.0 + j_68207))}; invoke(t154649, NM(108), SITE(102477), t154650, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t154651 = listed({TX(7828), TX(7829), TX(7830)}); element(t154651, Jmod(j_68207, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t154652 = T4_68205; ({ const Value t154653[] = {Value((6.0 + j_68207))}; invoke(t154652, NM(108), SITE(102478), t154653, uint32_t(1)); }); })))))})}; invoke(t154645, NM(926), SITE(102479), t154646, uint32_t(4)); }); });
} }
return undefined;
}
// PT3 80305
Value w11187(const Call& c) { Globals& G = *now_; (void)c;     Value K_68453 = c[0]; Value i_68454 = c[1]; Value T4_68455 = c[2]; Value t155390 = c[3]; if (t155390.undef()) t155390 = Value(1.0); Value dir_68456 = t155390; 
(void)({ const double t155391 = 0.9; set(get(K_68453, NM(110), SITE(103003)), NM(144), Value(t155391), SITE(103004)); t155391; });
return ({ const Value t155392[] = {K_68453, get(T4_68455, NM(90), SITE(103005)), add(({ const Value t155393 = K_68453; ({ const Value t155394[] = {({ const Value t155395 = get(K_68453, NM(101), SITE(103006)); ({ const Value t155396[] = {get(i_68454, NM(64), SITE(103007))}; invoke(t155395, NM(344), SITE(103008), t155396, uint32_t(1)); }); }), get(i_68454, NM(88), SITE(103009))}; invoke(t155393, NM(269), SITE(103010), t155394, uint32_t(2)); }); }), Value(2.0)), get(T4_68455, NM(200), SITE(103011)), get(T4_68455, NM(204), SITE(103012)), dir_68456}; call(G.pen5_2078, undefined, t155392, uint32_t(6)); });
}
// function 82339
Value w11355(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69597 = c.fn->held_()[0]; const Value q2_69598 = c.fn->held_()[1]; const double dir_69600 = num(c.fn->held_()[2]); const Value u_69601 = c.fn->held_()[3]; const Value T4_69599 = c.fn->held_()[4];   
{ double e_69607 = 0.0;
for (; (e_69607 < 6.0); (e_69607 = (e_69607 + 1.0))) {
(void)({ const Value t158869 = K_69597; ({ const Value t158870[] = {({ Value t158872 = get(q2_69598, NM(64), SITE(104848)); add(t158872, Value((dir_69600 * ({ double t158871 = (num(u_69601) - (truthy(e_69607) ? 1.6 : 0.0)); (t158871 - (e_69607 * 0.8)); })))); }), ({ Value t158873 = get(q2_69598, NM(88), SITE(104849)); add(t158873, Value((Jmod(e_69607, 3.0) * 0.4))); }), ({ Obj* t158874 = object(4); copyInto(t158874, ({ const Value t158875 = K_69597; ({ const Value t158876[] = {({ Value t158877 = get(q2_69598, NM(92), SITE(104850)); add(t158877, Value(e_69607)); })}; invoke(t158875, NM(330), SITE(104851), t158876, uint32_t(1)); }); })); t158874->put(NM(96), Value(dir_69600)); t158874->put(NM(93), Value(({ double t158878 = (num(u_69601) * 4.0); (t158878 + e_69607); }))); copyInto(t158874, (truthy(e_69607) ? Value(object()) : made(SHAPE(159), {TX(7891), TX(7891)}))); Value{t158874}; })}; invoke(t158869, NM(107), SITE(104852), t158870, uint32_t(3)); }); });
} }
const Value t158881 = listOf(({ const Value t158879[] = {K_69597, ({ Value t158880 = get(q2_69598, NM(64), SITE(104853)); add(t158880, Value((dir_69600 * num(add(u_69601, Value(0.5)))))); }), get(q2_69598, NM(88), SITE(104854))}; call(G.foot4_2120, undefined, t158879, uint32_t(3)); })); Value x_69603 = element(t158881, 0.0); Value y_69604 = element(t158881, 1.0); Value m3_69605 = element(t158881, 2.0); Value P14_69606 = ({ const Value t158882[] = {K_69597, x_69603, y_69604, m3_69605, get(T4_69599, NM(205), SITE(104855)), Value(dir_69600)}; call(G.pen5_2078, undefined, t158882, uint32_t(6)); });
(void)({ const Value t158883 = P14_69606; ({ const Value t158884[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t158885 = K_69597; ({ const Value t158886[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t158885, NM(198), SITE(104856), t158886, uint32_t(1)); }); })}; invoke(t158883, NM(212), SITE(104857), t158884, uint32_t(5)); }); });
(void)({ const Value t158887 = P14_69606; ({ const Value t158888[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t158889 = T4_69599; ({ const Value t158890[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t158889, NM(143), SITE(104858), t158890, uint32_t(1)); }); }), Value(1.0)}; invoke(t158887, NM(213), SITE(104859), t158888, uint32_t(3)); }); });
(void)({ const Value t158891[] = {K_69597, ({ const Value t158892 = P14_69606; ({ const Value t158893[] = {Value(0.0)}; invoke(t158892, NM(90), SITE(104860), t158893, uint32_t(1)); }); }), ({ const Value t158894 = P14_69606; ({ const Value t158895[] = {Value(0.83)}; invoke(t158894, NM(207), SITE(104861), t158895, uint32_t(1)); }); }), Value((6.0 * num(m3_69605))), G.WARM15_2372, Value(0.6)}; call(G.glow2_2079, undefined, t158891, uint32_t(6)); });
return undefined;
}
// plain5 82829
Value w11410(const Call& c) { Globals& G = *now_; (void)c;     Value X_69840 = c[0]; Value z_69841 = c[1]; Value base9_69842 = c[2]; Value k_69843 = c[3]; Value sd_69844 = c[4]; 
Value n3_69845 = ({ const Value t159423[] = {sd_69844, k_69843, X_69840, Value(((num(z_69841) * 0.42) + 230.0)), Value(((num(z_69841) * 0.15) + 70.0)), Value(((num(z_69841) * 0.05) + 22.0))}; call(G.N32_2459, undefined, t159423, uint32_t(6)); });
return Value(({ double t159426 = ({ double t159424 = (num(base9_69842) - 0.8); (t159424 + ((Jmin(num(z_69841), 1400.0) * 0.0011) * num(n3_69845))); }); (t159426 + (less(z_69841, Value(1500.0), 1) ? (4.0 + ({ double t159425 = (0.0009 * num(z_69841)); (t159425 * num(add(Value(1.0), n3_69845))); })) : 0.0)); }));
}
// L2 84401
double f11538(double u_70228, Value w_70219) { 
return ({ double t160019 = ((-num(w_70219)) / 2.0); (t160019 + ((num(w_70219) * 0.5) * Jpow(u_70228, 2.2))); });
}
// function 84628
Value w11561(const Call& c) { Globals& G = *now_; (void)c;   const Value w_70390 = c.fn->held_()[0];  Value k_70392 = c[0]; Value i_70393 = c[1]; 
return listed({({ const Value t160321[] = {get(w_70390, NM(86), SITE(105710)), Value(7900.0), i_70393}; call(G.hash_29, undefined, t160321, uint32_t(3)); }), k_70392});
}
// man4 84810
Value f11583(Value x_70541, Value y_70542, double a2_70543, Value B12_70529, Value F6_70539) { if (missing(a2_70543)) a2_70543 = 0.0; 
(void)({ const Value t160661 = B12_70529; ({ const Value t160662[] = {x_70541, add(y_70542, Value(1.5)), Value(0.14), F6_70539}; invoke(t160661, NM(215), SITE(105846), t160662, uint32_t(4)); }); });
(void)({ const Value t160663 = B12_70529; ({ const Value t160664[] = {listed({listed({x_70541, add(y_70542, Value(1.35))}), listed({add(x_70541, Value((a2_70543 * 0.2))), add(y_70542, Value(0.7))})}), F6_70539, Value(0.26)}; invoke(t160663, NM(204), SITE(105847), t160664, uint32_t(3)); }); });
(void)({ const Value t160665 = B12_70529; ({ const Value t160666[] = {listed({listed({add(x_70541, Value((a2_70543 * 0.2))), add(y_70542, Value(0.7))}), listed({Value((num(x_70541) - 0.2)), y_70542})}), F6_70539, Value(0.13)}; invoke(t160665, NM(204), SITE(105848), t160666, uint32_t(3)); }); });
(void)({ const Value t160667 = B12_70529; ({ const Value t160668[] = {listed({listed({add(x_70541, Value((a2_70543 * 0.2))), add(y_70542, Value(0.7))}), listed({add(x_70541, Value(0.25)), add(y_70542, Value(0.05))})}), F6_70539, Value(0.13)}; invoke(t160667, NM(204), SITE(105849), t160668, uint32_t(3)); }); });
(void)({ const Value t160669 = B12_70529; ({ const Value t160670[] = {listed({listed({x_70541, add(y_70542, Value(1.25))}), listed({add(x_70541, Value(0.45)), add(add(y_70542, Value(1.5)), Value((a2_70543 * 0.2)))})}), F6_70539, Value(0.1)}; invoke(t160669, NM(204), SITE(105850), t160670, uint32_t(3)); }); });
return undefined;
}
// campus 84858
Value w11587(const Call& c) { (void)c;     Value r_70555 = c[0]; 
return Value((9.0 + (4.0 * num(r_70555))));
}
// pong 84943
Value w11600(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70597 = c[0]; 
(void)({ const Value t160793 = B12_70597; ({ const Value t160794[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t160793, NM(212), SITE(105898), t160794, uint32_t(5)); }); });
for (Walk t160795(listed({Value((-1.0)), Value(0.95)})); t160795.next();) { Value x_70598 = t160795.now();
(void)({ const Value t160796 = B12_70597; ({ const Value t160797[] = {listed({listed({x_70598, Value(0.0)}), listed({x_70598, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t160796, NM(204), SITE(105899), t160797, uint32_t(3)); }); });
}
(void)({ const Value t160798 = B12_70597; ({ const Value t160799[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE17_2539, Value(0.03)}; invoke(t160798, NM(204), SITE(105900), t160799, uint32_t(3)); }); });
return undefined;
}
// crates 84982
Value w11606(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70610 = c[0]; Value w_70611 = c[1]; Value h4_70612 = c[2]; Value sd_70613 = c[3]; 
{ double i_70614 = 0.0;
for (; (i_70614 < 5.0); (i_70614 = (i_70614 + 1.0))) {
{
double x_70615 = ({ double t160853 = ((-1.4) + (Jmod(i_70614, 3.0) * 0.95)); (t160853 + ((i_70614 > 2.0) ? 0.45 : 0.0)); }); double y_70616 = ((i_70614 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t160854 = B12_70610; ({ const Value t160855[] = {Value(x_70615), Value(y_70616), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t160854, NM(212), SITE(105924), t160855, uint32_t(5)); }); });
{ double k_70617 = 0.0;
for (; (k_70617 < 4.0); (k_70617 = (k_70617 + 1.0))) {
(void)({ const Value t160857 = B12_70610; ({ const Value t160858[] = {Value(((x_70615 + 0.14) + (k_70617 * 0.2))), Value((y_70616 + 0.52)), Value(0.12), ({ const Value t160859[] = {B12_70610, ({ Value t160860 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t160860, double(i32(num(add(Value(i_70614), sd_70613))) & i32(3.0))); }), Value(0.8)}; call(G.dim_2545, undefined, t160859, uint32_t(3)); })}; invoke(t160857, NM(215), SITE(105925), t160858, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// surveyor 88617
Value w11809(const Call& c) { Globals& G = *now_; (void)c;     Value K_71404 = c[0]; Value q2_71405 = c[1]; Value T4_71406 = c[2]; 
Value P14_71407 = ({ const Value t162718[] = {K_71404, T4_71406}; call(G.small7_2737, undefined, t162718, uint32_t(2)); });
(void)({ const Value t162719 = P14_71407; ({ const Value t162720[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t162719, NM(213), SITE(107111), t162720, uint32_t(3)); }); });
(void)({ const Value t162721 = P14_71407; ({ const Value t162722[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t162723 = T4_71406; ({ const Value t162724[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t162723, NM(143), SITE(107112), t162724, uint32_t(1)); }); })}; invoke(t162721, NM(212), SITE(107113), t162722, uint32_t(5)); }); });
(void)({ const Value t162725[] = {K_71404, Value((num(get(q2_71405, NM(64), SITE(107114))) - 0.9)), get(q2_71405, NM(88), SITE(107115)), made(SHAPE(1783), {Value(1.0), TX(615), ({ Value t162726 = G.HUE_2745; element(t162726, double(i32(num(get(q2_71405, NM(92), SITE(107116)))) & i32(3.0))); })})}; call(G.who_2746, undefined, t162725, uint32_t(4)); });
(void)({ const Value t162727[] = {K_71404, add(get(q2_71405, NM(64), SITE(107117)), Value(13.0)), get(q2_71405, NM(88), SITE(107118)), made(SHAPE(1784), {Value((-1.0)), ({ Value t162728 = G.HUE_2745; element(t162728, double(i32(num(add(get(q2_71405, NM(92), SITE(107119)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_2746, undefined, t162727, uint32_t(4)); });
(void)({ const Value t162729 = P14_71407; ({ const Value t162730[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t162731 = T4_71406; ({ const Value t162732[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t162731, NM(143), SITE(107120), t162732, uint32_t(1)); }); }), Value(1.6)}; invoke(t162729, NM(213), SITE(107121), t162730, uint32_t(3)); }); });
return undefined;
}
// leap2 89306
Value w11863(const Call& c) { Globals& G = *now_; (void)c;     Value K_71701 = c[0]; Value X_71702 = c[1]; Value seed2_71703 = c[2]; 
double g_71704 = 1.62; double T4_71705 = 1.5; double q2_71706 = ({ double t163583 = (num(get(K_71701, NM(105), SITE(107611))) / T4_71705); (t163583 + (num(seed2_71703) * 7.1)); }); double u_71707 = Jmod(q2_71706, 1.0); Value air_71708 = ({ const Value t163584[] = {Value((u_71707 / 0.82))}; call(G.clamp_25, undefined, t163584, uint32_t(1)); });
return made(SHAPE(1791), {Value(({ double t163585 = (((g_71704 / 2.0) * Jpow((T4_71705 * 0.82), 2.0)) * num(air_71708)); (t163585 * (1.0 - num(air_71708))); })), Value(((((truthy(double(i32(std::floor(q2_71706)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_71707 * M_PI))) + (truthy(double(i32(std::floor(q2_71706)) & i32(1.0))) ? M_PI : 0.0)))});
}
// susuki 90520
Value w11955(const Call& c) { Globals& G = *now_; (void)c;     Value d_72184 = c[0]; 
return ({ const Value t164738[] = {d_72184, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_2793, undefined, t164738, uint32_t(5)); });
}
// chaRow 90818
Value w12005(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72481 = c[0]; 
Value l_72482 = listed({listed({Value((-0.54)), Value(0.0)})}); double n3_72483 = (5.0 + Jmod(num(s2_72481), 3.0)); double p_72484 = (3.0 * num(({ const Value t165261[] = {s2_72481, Value(7.0)}; call(G.hash_29, undefined, t165261, uint32_t(2)); })));
{ double i_72485 = 0.0;
for (; (i_72485 <= 44.0); (i_72485 = (i_72485 + 1.0))) {
{
double a2_72486 = (M_PI * (1.0 - (i_72485 / 44.0))); double k_72487 = ({ double t165264 = ((0.92 + (0.08 * std::fabs(std::sin(((n3_72483 * a2_72486) + p_72484))))) + (0.035 * (num(({ const Value t165263[] = {s2_72481, Value(i_72485)}; call(G.hash_29, undefined, t165263, uint32_t(2)); })) - 0.5))); (t165264 + (truthy(double(i32(i_72485) & i32(1.0))) ? 0.012 : (-0.012))); }); double q2_72488 = std::cos(a2_72486);
(void)({ const Value t165265 = l_72482; ({ const Value t165266[] = {listed({Value((((Jsign(q2_72488) * Jpow(std::fabs(q2_72488), 0.85)) * 0.72) * k_72487)), Value((0.02 + ((0.84 * Jpow(std::sin(a2_72486), 0.72)) * k_72487)))})}; invoke(t165265, NM(5), SITE(108520), t165266, uint32_t(1)); }); });
}
} }
(void)({ const Value t165267 = l_72482; ({ const Value t165268[] = {listed({Value(0.54), Value(0.0)})}; invoke(t165267, NM(5), SITE(108521), t165268, uint32_t(1)); }); });
return l_72482;
}
// toriipath 93808
Value w12130(const Call& c) { Globals& G = *now_; (void)c;     Value K_73211 = c[0]; Value i_73212 = c[1]; Value T4_73213 = c[2]; 
Value P14_73214 = ({ const Value t166701[] = {K_73211, T4_73213}; call(G.at6_2906, undefined, t166701, uint32_t(2)); }); Value s2_73215 = get(i_73212, NM(86), SITE(109220)); Value f3_73216 = ({ const Value t166702[] = {K_73211}; call(G.near6_2075, undefined, t166702, uint32_t(1)); }); double n3_73217 = 26.0; double dir_73218 = (less(({ const Value t166703 = T4_73213; ({ const Value t166704[] = {Value(1.0)}; invoke(t166703, NM(108), SITE(109221), t166704, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t166705[] = {K_73211, P14_73214, listed({listed({Value((-20.0)), Value(20.0), TX(2314)}), listed({Value((-13.0)), Value(24.0), TX(2314)}), listed({Value((-5.0)), Value(21.0), TX(2314)}), listed({Value(4.0), Value(25.0), TX(2314)}), listed({Value(12.0), Value(22.0), TX(2314)}), listed({Value(20.0), Value(19.0), TX(2314)})}), s2_73215}; call(G.trees_2911, undefined, t166705, uint32_t(4)); });

(void)({ const Value t166706 = P14_73214; ({ const Value t166707[] = {({ Arr* t166708 = array(4); t166708->push(listed({Value((num(element(f12131(Value(0.0), dir_73218), 0.0)) - (dir_73218 * 3.0))), Value((-1.0))})); spread(t166708, ({ const Value t166709 = global(NM(136), SITE(109222)); ({ const Value t166710[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w12132, "", 2, {Value(dir_73218)}, 2))}; invoke(t166709, NM(80), SITE(109223), t166710, uint32_t(2)); }); })); t166708->push(listed({add(element(f12131(Value(1.0), dir_73218), 0.0), Value((dir_73218 * 4.0))), Value(10.6)})); t166708->push(listed({add(element(f12131(Value(1.0), dir_73218), 0.0), Value((dir_73218 * 9.0))), Value(8.0), add(element(f12131(Value(1.0), dir_73218), 0.0), Value((dir_73218 * 13.0))), Value((-1.0))})); Value{t166708}; }), ({ const Value t166711[] = {listed({Value(83.0), Value(96.0), Value(63.0)})}; call(f3_73216, undefined, t166711, uint32_t(1)); })}; invoke(t166706, NM(461), SITE(109224), t166707, uint32_t(2)); }); });
(void)({ const Value t166712 = P14_73214; ({ const Value t166713[] = {listed({({ const Value t166714 = global(NM(136), SITE(109225)); ({ const Value t166715[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w12133, "", 2, {Value(dir_73218)}, 2))}; invoke(t166714, NM(80), SITE(109226), t166715, uint32_t(2)); }); })}), ({ const Value t166716[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_73216, undefined, t166716, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P14_73214, NM(200), SITE(109227))))))}; invoke(t166712, NM(213), SITE(109228), t166713, uint32_t(3)); }); });
{ double e_73225 = n3_73217;
for (; (e_73225 >= 0.0); (e_73225 = (e_73225 - 1.0))) {
{
const Value t166718 = listOf(f12131(Value((e_73225 / n3_73217)), dir_73218)); Value x_73226 = element(t166718, 0.0); Value y_73227 = element(t166718, 1.0); Value h4_73228 = ({ const Value t166719[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_73225 / n3_73217)))}; call(G.mix_26, undefined, t166719, uint32_t(3)); });
(void)({ const Value t166720 = get(K_73211, NM(110), SITE(109229)); invoke(t166720, NM(54), SITE(109230), nullptr, uint32_t(0)); });
(void)({ const Value t166721 = get(K_73211, NM(110), SITE(109231)); ({ const Value t166722[] = {Value(0.0), Value(({ double t166723 = (-num(y_73227)); (t166723 * num(get(P14_73214, NM(200), SITE(109232)))); }))}; invoke(t166721, NM(165), SITE(109233), t166722, uint32_t(2)); }); });
(void)({ const Value t166724[] = {K_73211, P14_73214, x_73226, h4_73228, ((Jmod(e_73225, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_2786), made(SHAPE(1816), {Value(1.0)})}; call(G.torii_2812, undefined, t166724, uint32_t(6)); });
(void)({ const Value t166725 = get(K_73211, NM(110), SITE(109234)); invoke(t166725, NM(61), SITE(109235), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t166726[] = {K_73211, P14_73214, Value((num(element(f12131(Value(0.0), dir_73218), 0.0)) - (dir_73218 * 4.4))), Value(1.0)}; call(G.foxes_2932, undefined, t166726, uint32_t(4)); });
if (less(({ const Value t166727[] = {K_73211}; call(G.eve3_2801, undefined, t166727, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t166728(listed({Value(0.1), Value(0.35), Value(0.6)})); t166728.next();) { Value u_73229 = t166728.now();
{
const Value t166729 = listOf(f12131(u_73229, dir_73218)); Value x_73230 = element(t166729, 0.0); Value y_73231 = element(t166729, 1.0);
(void)({ const Value t166730[] = {K_73211, ({ const Value t166731 = P14_73214; ({ const Value t166732[] = {x_73230}; invoke(t166731, NM(90), SITE(109236), t166732, uint32_t(1)); }); }), ({ const Value t166733 = P14_73214; ({ const Value t166734[] = {add(y_73231, Value(2.4))}; invoke(t166733, NM(207), SITE(109237), t166734, uint32_t(1)); }); }), Value((4.0 * num(get(P14_73214, NM(200), SITE(109238))))), G.WARM21_2782, Value((0.4 * num(({ const Value t166735[] = {K_73211}; call(G.eve3_2801, undefined, t166735, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t166730, uint32_t(6)); });
}
}
}
if (less(get(get(K_73211, NM(154), SITE(109239)), NM(231), SITE(109240)), Value(0.3), 1)) {
(void)({ const Value t166736[] = {K_73211, ({ Value t166737 = get(i_73212, NM(64), SITE(109241)); add(t166737, element(f12131(Value(0.0), dir_73218), 0.0)); }), Value((num(get(i_73212, NM(88), SITE(109242))) - 0.4)), Value(2.0), s2_73215, Value(5.0), made(SHAPE(98), {TX(614)})}; call(G.crowd_2908, undefined, t166736, uint32_t(7)); });
}
return undefined;
}
// footbath 94283
Value w12173(const Call& c) { Globals& G = *now_; (void)c;     Value K_73557 = c[0]; Value i_73558 = c[1]; Value T4_73559 = c[2]; 
Value P14_73560 = ({ const Value t167814[] = {K_73557, T4_73559}; call(G.at6_2906, undefined, t167814, uint32_t(2)); }); Value f3_73561 = ({ const Value t167815[] = {K_73557}; call(G.near6_2075, undefined, t167815, uint32_t(1)); }); Value s2_73562 = get(i_73558, NM(86), SITE(109793));
(void)({ const Value t167816 = P14_73560; ({ const Value t167817[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t167818[] = {element(G.WOOD4_2895, 1.0)}; call(f3_73561, undefined, t167818, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P14_73560, NM(200), SITE(109794))))))}; invoke(t167816, NM(213), SITE(109795), t167817, uint32_t(3)); }); });
(void)({ const Value t167819 = P14_73560; ({ const Value t167820[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t167821[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_73561, undefined, t167821, uint32_t(1)); })}; invoke(t167819, NM(212), SITE(109796), t167820, uint32_t(5)); }); });
(void)({ const Value t167822 = P14_73560; ({ const Value t167823[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t167824 = K_73557; ({ const Value t167825[] = {({ const Value t167826 = K_73557; ({ const Value t167827[] = {get(get(K_73557, NM(154), SITE(109797)), NM(246), SITE(109798)), ({ const Value t167828 = get(K_73557, NM(154), SITE(109799)); ({ const Value t167829[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t167828, NM(237), SITE(109800), t167829, uint32_t(1)); }); }), Value(0.5)}; invoke(t167826, NM(199), SITE(109801), t167827, uint32_t(3)); }); })}; invoke(t167824, NM(198), SITE(109802), t167825, uint32_t(1)); }); }), Value(false)}; invoke(t167822, NM(212), SITE(109803), t167823, uint32_t(6)); }); });
(void)({ const Value t167830[] = {K_73557, P14_73560, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t167831[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_73561, undefined, t167831, uint32_t(1)); }), made(SHAPE(534), {Value(0.8)})}; call(G.roof2_2810, undefined, t167830, uint32_t(8)); });
(void)({ const Value t167832[] = {K_73557, P14_73560, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(8129), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(526), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate3_2807, undefined, t167832, uint32_t(9)); });
Value t_73563 = ({ const Value t167833[] = {K_73557}; call(G.hourOf_2790, undefined, t167833, uint32_t(1)); });
if ((less(t_73563, Value(7.0), 1) && less(t_73563, Value(22.0), 0))) {
{
{ double e_73564 = 0.0;
for (; (e_73564 < 4.0); (e_73564 = (e_73564 + 1.0))) {
if (less(({ const Value t167835 = T4_73559; ({ const Value t167836[] = {Value(e_73564)}; invoke(t167835, NM(108), SITE(109804), t167836, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t167837 = K_73557; ({ const Value t167838[] = {Value(({ double t167839 = (num(get(i_73558, NM(64), SITE(109805))) - 2.8); (t167839 + (e_73564 * 1.8)); })), Value((num(get(i_73558, NM(88), SITE(109806))) - 0.2)), ({ Obj* t167840 = object(4); copyInto(t167840, ({ const Value t167841 = K_73557; ({ const Value t167842[] = {add(s2_73562, Value(e_73564))}; invoke(t167841, NM(330), SITE(109807), t167842, uint32_t(1)); }); })); t167840->put(NM(95), TX(856)); t167840->put(NM(96), Value((truthy(double(i32(e_73564) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t167840, (truthy(double(i32(e_73564) & i32(1.0))) ? made(SHAPE(159), {TX(8130), TX(8130)}) : Value(object()))); Value{t167840}; })}; invoke(t167837, NM(107), SITE(109808), t167838, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t167843[] = {K_73557, P14_73560, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_73562}; call(G.steam_2850, undefined, t167843, uint32_t(8)); });
(void)({ const Value t167844[] = {K_73557, P14_73560, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2267), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2814, undefined, t167844, uint32_t(9)); });
return undefined;
}
// neon 94739
Value w12217(const Call& c) { Globals& G = *now_; (void)c;     Value t_73836 = c[0]; 
return Value(Jmin(1.0, ({ double t168424 = (0.1 + (0.5 * num(({ const Value t168422[] = {t_73836, Value(13.0), Value(3.0)}; call(G.bump_2962, undefined, t168422, uint32_t(3)); })))); (t168424 + (0.95 * num(({ const Value t168423[] = {t_73836, Value(20.5), Value(2.6)}; call(G.bump_2962, undefined, t168423, uint32_t(3)); })))); })));
}
// roadwork 94919
Value w12238(const Call& c) { Globals& G = *now_; (void)c;     Value K_73953 = c[0]; Value q2_73954 = c[1]; Value T4_73955 = c[2]; 
Value P14_73956 = ({ const Value t168800[] = {K_73953, T4_73955}; call(G.at7_2945, undefined, t168800, uint32_t(2)); }); Value f3_73957 = ({ const Value t168801[] = {K_73953}; call(G.near6_2075, undefined, t168801, uint32_t(1)); }); const Value t168802 = K_73953; needObject(t168802); Value L2_73958 = get(t168802, NM(154), SITE(110322)); double on13_73959 = double(i32(std::floor((num(get(K_73953, NM(105), SITE(110323))) * 1.3))) & i32(1.0));
(void)({ const Value t168803 = T4_73955; ({ const Value t168804[] = {get(T4_73955, NM(0), SITE(110324)), get(T4_73955, NM(33), SITE(110325)), Value(2.4)}; invoke(t168803, NM(289), SITE(110326), t168804, uint32_t(3)); }); });
{ double e_73962 = 0.0;
for (; (e_73962 < 6.0); (e_73962 = (e_73962 + 1.0))) {
{
double a2_73963 = ((-3.4) + (e_73962 * 1.3));
(void)({ const Value t168806 = P14_73956; ({ const Value t168807[] = {listed({listed({Value((a2_73963 - 0.2)), Value(0.0)}), listed({Value((a2_73963 - 0.05)), Value(0.68)}), listed({Value((a2_73963 + 0.05)), Value(0.68)}), listed({Value((a2_73963 + 0.2)), Value(0.0)})}), ({ const Value t168808[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_73957, undefined, t168808, uint32_t(1)); })}; invoke(t168806, NM(211), SITE(110327), t168807, uint32_t(2)); }); });
(void)({ const Value t168809 = P14_73956; ({ const Value t168810[] = {Value((a2_73963 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t168811[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_73957, undefined, t168811, uint32_t(1)); }), Value(false)}; invoke(t168809, NM(212), SITE(110328), t168810, uint32_t(6)); }); });
if (truthy(({ const bool t168813 = less(({ const Value t168812[] = {K_73953}; call(G.eve3_2801, undefined, t168812, uint32_t(1)); }), Value(0.1), 1); !t168813 ? Value(t168813) : Value(double(i32((e_73962 + on13_73959)) & i32(1.0))); }))) {
{
(void)({ const Value t168814 = P14_73956; ({ const Value t168815[] = {Value(a2_73963), Value(0.76), Value(0.06), ({ const Value t168816 = K_73953; ({ const Value t168817[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t168816, NM(198), SITE(110329), t168817, uint32_t(1)); }); }), Value(false)}; invoke(t168814, NM(215), SITE(110330), t168815, uint32_t(5)); }); });
(void)({ const Value t168818[] = {K_73953, ({ const Value t168819 = P14_73956; ({ const Value t168820[] = {Value(a2_73963)}; invoke(t168819, NM(90), SITE(110331), t168820, uint32_t(1)); }); }), ({ const Value t168821 = P14_73956; ({ const Value t168822[] = {Value(0.76)}; invoke(t168821, NM(207), SITE(110332), t168822, uint32_t(1)); }); }), Value((0.8 * num(get(P14_73956, NM(200), SITE(110333))))), G.RED13_2785, Value((0.5 * num(({ const Value t168823[] = {K_73953}; call(G.eve3_2801, undefined, t168823, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t168818, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t168824 = P14_73956; ({ const Value t168825[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t168826[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_73957, undefined, t168826, uint32_t(1)); })}; invoke(t168824, NM(212), SITE(110334), t168825, uint32_t(5)); }); });
(void)({ const Value t168827 = P14_73956; ({ const Value t168828[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t168829[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_73957, undefined, t168829, uint32_t(1)); }), Value(false)}; invoke(t168827, NM(212), SITE(110335), t168828, uint32_t(6)); }); });
(void)({ const Value t168830 = P14_73956; ({ const Value t168831[] = {TX(8156), Value(0.0), Value(0.64), Value(0.42), ({ const Value t168832[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_73957, undefined, t168832, uint32_t(1)); })}; invoke(t168830, NM(60), SITE(110336), t168831, uint32_t(5)); }); });
(void)({ const Value t168833 = P14_73956; ({ const Value t168834[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t168835[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_73957, undefined, t168835, uint32_t(1)); }), Value(1.0)}; invoke(t168833, NM(213), SITE(110337), t168834, uint32_t(3)); }); });
double w_73960 = std::sin((num(get(K_73953, NM(105), SITE(110338))) * 2.6)); Value Q_73961 = ({ const Value t168836[] = {K_73953, ({ Value t168837 = get(T4_73955, NM(0), SITE(110339)); add(t168837, Value((4.2 * num(get(T4_73955, NM(200), SITE(110340)))))); }), get(T4_73955, NM(33), SITE(110341)), get(T4_73955, NM(200), SITE(110342)), get(T4_73955, NM(205), SITE(110343))}; call(G.pen6_2792, undefined, t168836, uint32_t(5)); });
(void)({ const Value t168838 = K_73953; ({ const Value t168839[] = {add(get(q2_73954, NM(64), SITE(110344)), Value(4.2)), get(q2_73954, NM(88), SITE(110345)), ({ Obj* t168840 = object(7); copyInto(t168840, ({ const Value t168841 = K_73953; ({ const Value t168842[] = {get(q2_73954, NM(92), SITE(110346))}; invoke(t168841, NM(330), SITE(110347), t168842, uint32_t(1)); }); })); t168840->put(NM(112), TX(8157)); t168840->put(NM(113), TX(8157)); t168840->put(NM(125), Value(4.0)); t168840->put(NM(126), TX(6029)); t168840->put(NM(96), Value((-1.0))); t168840->put(NM(95), TX(647)); Value{t168840}; })}; invoke(t168838, NM(107), SITE(110348), t168839, uint32_t(3)); }); });
(void)({ const Value t168843 = Q_73961; ({ const Value t168844[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t168845[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_73957, undefined, t168845, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_73956, NM(200), SITE(110349))))))}; invoke(t168843, NM(213), SITE(110350), t168844, uint32_t(3)); }); });
(void)({ const Value t168846 = Q_73961; ({ const Value t168847[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_73960 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_73960 * 0.7)))))})})}), ({ const Value t168848 = K_73953; ({ const Value t168849[] = {({ const Value t168850 = K_73953; ({ const Value t168851[] = {({ const Value t168852 = L2_73958; ({ const Value t168853[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t168852, NM(237), SITE(110351), t168853, uint32_t(1)); }); }), G.RED13_2785, ({ const Value t168854[] = {K_73953}; call(G.eve3_2801, undefined, t168854, uint32_t(1)); })}; invoke(t168850, NM(199), SITE(110352), t168851, uint32_t(3)); }); })}; invoke(t168848, NM(198), SITE(110353), t168849, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P14_73956, NM(200), SITE(110354))))))}; invoke(t168846, NM(213), SITE(110355), t168847, uint32_t(3)); }); });
if (less(({ const Value t168855 = T4_73955; ({ const Value t168856[] = {Value(2.0)}; invoke(t168855, NM(108), SITE(110356), t168856, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_73964 = (-7.6);
(void)({ const Value t168857 = P14_73956; ({ const Value t168858[] = {Value(a2_73964), Value(0.3), Value(2.4), Value(0.9), ({ const Value t168859[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_73957, undefined, t168859, uint32_t(1)); })}; invoke(t168857, NM(212), SITE(110357), t168858, uint32_t(5)); }); });
(void)({ const Value t168860 = P14_73956; ({ const Value t168861[] = {Value((a2_73964 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t168862[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_73957, undefined, t168862, uint32_t(1)); })}; invoke(t168860, NM(212), SITE(110358), t168861, uint32_t(5)); }); });
(void)({ const Value t168863 = P14_73956; ({ const Value t168864[] = {Value((a2_73964 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t168865[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_73957, undefined, t168865, uint32_t(1)); }), Value(false)}; invoke(t168863, NM(212), SITE(110359), t168864, uint32_t(6)); }); });
(void)({ const Value t168866 = P14_73956; ({ const Value t168867[] = {Value((a2_73964 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t168868[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_73957, undefined, t168868, uint32_t(1)); })}; invoke(t168866, NM(212), SITE(110360), t168867, uint32_t(5)); }); });
(void)({ const Value t168869 = P14_73956; ({ const Value t168870[] = {({ const Value t168871 = listed({listed({Value((a2_73964 + 1.6)), Value(1.4)}), listed({Value((a2_73964 + 2.6)), Value(3.2), Value((a2_73964 + 3.4)), Value(2.6)}), listed({Value((a2_73964 + 4.0)), Value(1.4)}), listed({Value((a2_73964 + 3.8)), Value(1.3)}), listed({Value((a2_73964 + 3.2)), Value(2.3), Value((a2_73964 + 2.6)), Value(2.6)}), listed({Value((a2_73964 + 1.9)), Value(1.2)})}); ({ const Value t168872[] = {Value(function(w12239, "", 1, {}, 2))}; invoke(t168871, NM(41), SITE(110361), t168872, uint32_t(1)); }); }), ({ const Value t168873[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_73957, undefined, t168873, uint32_t(1)); })}; invoke(t168869, NM(461), SITE(110362), t168870, uint32_t(2)); }); });
(void)({ const Value t168874 = P14_73956; ({ const Value t168875[] = {listed({listed({Value((a2_73964 + 3.6)), Value(1.5)}), listed({Value((a2_73964 + 4.3)), Value(1.4)}), listed({Value((a2_73964 + 4.1)), Value(0.7)}), listed({Value((a2_73964 + 3.5)), Value(0.9)})}), ({ const Value t168876[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_73957, undefined, t168876, uint32_t(1)); })}; invoke(t168874, NM(211), SITE(110363), t168875, uint32_t(2)); }); });
}
}
return undefined;
}
// photographers 95619
Value w12314(const Call& c) { Globals& G = *now_; (void)c;     Value K_74469 = c[0]; Value q2_74470 = c[1]; Value T4_74471 = c[2]; 
double n3_74472 = (1.0 + double(i32((num(({ const Value t170374 = T4_74471; ({ const Value t170375[] = {Value(1.0)}; invoke(t170374, NM(108), SITE(111222), t170375, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_74473 = ({ const Value t170376[] = {K_74469, T4_74471}; call(G.at7_2945, undefined, t170376, uint32_t(2)); }); Value f3_74474 = ({ const Value t170377[] = {K_74469}; call(G.near6_2075, undefined, t170377, uint32_t(1)); });
{ double j_74475 = 0.0;
for (; (j_74475 < n3_74472); (j_74475 = (j_74475 + 1.0))) {
{
double a2_74476 = (j_74475 * 1.7);
(void)({ const Value t170379 = P14_74473; ({ const Value t170380[] = {listed({listed({listed({Value((a2_74476 + 0.4)), Value(0.0)}), listed({Value((a2_74476 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_74476 + 0.8)), Value(0.0)}), listed({Value((a2_74476 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_74476 + 0.6)), Value(0.0)}), listed({Value((a2_74476 + 0.6)), Value(1.3)})})}), ({ const Value t170381[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_74474, undefined, t170381, uint32_t(1)); }), Value(1.0)}; invoke(t170379, NM(213), SITE(111223), t170380, uint32_t(3)); }); });
(void)({ const Value t170382 = P14_74473; ({ const Value t170383[] = {Value((a2_74476 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t170384[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_74474, undefined, t170384, uint32_t(1)); })}; invoke(t170382, NM(212), SITE(111224), t170383, uint32_t(5)); }); });
(void)({ const Value t170385 = P14_74473; ({ const Value t170386[] = {Value((a2_74476 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t170387[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_74474, undefined, t170387, uint32_t(1)); })}; invoke(t170385, NM(212), SITE(111225), t170386, uint32_t(5)); }); });
(void)({ const Value t170388 = K_74469; ({ const Value t170389[] = {add(get(q2_74470, NM(64), SITE(111226)), Value(a2_74476)), get(q2_74470, NM(88), SITE(111227)), ({ Obj* t170390 = object(6); copyInto(t170390, ({ const Value t170391 = K_74469; ({ const Value t170392[] = {({ Value t170393 = get(q2_74470, NM(92), SITE(111228)); add(t170393, Value(j_74475)); })}; invoke(t170391, NM(330), SITE(111229), t170392, uint32_t(1)); }); })); t170390->put(NM(95), TX(647)); t170390->put(NM(96), Value(1.0)); t170390->put(NM(10), TX(62)); t170390->put(NM(125), Value(1.0)); t170390->put(NM(126), TX(8217)); Value{t170390}; })}; invoke(t170388, NM(107), SITE(111230), t170389, uint32_t(3)); }); });
}
} }
return undefined;
}
// eve4 96137
Value w12355(const Call& c) { (void)c;     Value e_74666 = c[0]; 
return Value(less(get(e_74666, NM(189), SITE(111507)), Value(0.3), 1));
}
// one 97404
Value w12446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75011 = c[0]; 
Value c2_75012 = get(get(self, NM(871), SITE(111903)), NM(110), SITE(111904)); double z_75013 = 150.0; double n3_75014 = 8.0; double T4_75015 = ({ double t171448 = G.TREE_3036; (t171448 * num(get(q2_75011, NM(160), SITE(111905)))); }); double high4_75016 = 10.0; double k_75017 = 2.0; double m3_75018 = ((T4_75015 / k_75017) / high4_75016); Value hour_75019 = get(self, NM(82), SITE(111906));
(void)({ const double t171449 = 12.4; set(self, NM(82), Value(t171449), SITE(111907)); t171449; });
(void)({ const Value t171450 = c2_75012; ({ const Value t171451[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t171450, NM(1020), SITE(111908), t171451, uint32_t(6)); }); });
(void)({ const Value t171452 = c2_75012; ({ const Value t171453[] = {Value(0.0), Value(0.0), Value(G.TREE_3036), Value(G.TREE_3036)}; invoke(t171452, NM(1723), SITE(111909), t171453, uint32_t(4)); }); });
(void)({ const Value t171454 = c2_75012; invoke(t171454, NM(54), SITE(111910), nullptr, uint32_t(0)); });
(void)({ const Value t171455 = Value(function(w12447, "", 0, {}, 2)); set(c2_75012, NM(262), t171455, SITE(111911)); t171455; });
{ Finally fin_171456([&] {
(void)eraseName(c2_75012, NM(262));
(void)({ const Value t171457 = c2_75012; invoke(t171457, NM(61), SITE(111912), nullptr, uint32_t(0)); });
(void)({ const Value t171458 = hour_75019; set(self, NM(82), t171458, SITE(111913)); t171458; });
});
try {
(void)({ const Value t171460 = self; ({ const Value t171461[] = {c2_75012, Value(1200.0), Value(900.0), made(SHAPE(1841), {({ const Value t171462 = get(self, NM(6), SITE(111914)); !t171462.none() ? t171462 : Value(0.0); }), Value(((m3_75018 * z_75013) / 30.0)), Value(1.0)}), Value(function(w12448, "", 1, {c2_75012, Value(n3_75014), Value(z_75013), q2_75011, Value(high4_75016), Value(k_75017)}, 2))}; invoke(t171460, NM(2571), SITE(111915), t171461, uint32_t(5)); }); });
}
 catch (Thrown& t171459) { (void)t171459; Value e_75031 = t171459.v;
(void)({ const Value t171463 = global(NM(2184), SITE(111916)); ({ const Value t171464[] = {TX(250), get(q2_75011, NM(18), SITE(111917)), get(e_75031, NM(2347), SITE(111918))}; invoke(t171463, NM(58), SITE(111919), t171464, uint32_t(3)); }); });
} }
(void)({ const Value t171465 = get(self, NM(286), SITE(111920)); ({ const Value t171466[] = {get(self, NM(2387), SITE(111921)), get(c2_75012, NM(1476), SITE(111922)), Value(({ double t171467 = Jmod(num(get(q2_75011, NM(97), SITE(111923))), 8.0); (t171467 * G.TREE_3036); })), Value(({ double t171468 = double(i32(num(get(q2_75011, NM(97), SITE(111924)))) >> (u32(3.0) & 31)); (t171468 * G.TREE_3036); })), Value(false)}; invoke(t171465, NM(143), SITE(111925), t171466, uint32_t(5)); }); });
return undefined;
}
// function 98010
Value w12475(const Call& c) { (void)c;   const Value g_75114 = c.fn->held_()[0];  Value i_75123 = c[0]; 
return Value(({ Value t171645 = get(i_75123, NM(64), SITE(112060)); !equal(t171645, get(g_75114, NM(64), SITE(112061))); }));
}
// r 98137
Value f12497(Value n3_75261, Value i_75262, Value l_75253) { Globals& G = *now_; if (missing(i_75262)) i_75262 = Value(0.0); 
return ({ const Value t171856[] = {get(l_75253, NM(86), SITE(112236)), n3_75261, i_75262}; call(G.hash_29, undefined, t171856, uint32_t(3)); });
}
Value w12497(const Call& c) { (void)c; const Value l_75253 = c.fn->held_()[0]; return Value(f12497(c[0], c[1], l_75253)); }
// van 98945
Value w12546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75556 = c[0]; Value d_75557 = c[1]; Value c2_75558 = c[2]; Value t172148 = c[3]; if (t172148.undef()) t172148 = Value(5.4); Value long3_75559 = t172148; Value t172149 = c[4]; if (t172149.undef()) t172149 = Value(2.45); Value high4_75560 = t172149; 
(void)({ const Value t172150 = self; ({ const Value t172151[] = {X_75556, d_75557}; invoke(t172150, NM(6), SITE(112398), t172151, uint32_t(2)); }); });
double h0_75561 = 0.42; double y_75562 = (num(high4_75560) * 0.5); Value D9_75563 = add(d_75557, Value(1.95));
(void)({ const Value t172152 = self; ({ const Value t172153[] = {X_75556, Value((num(add(X_75556, long3_75559)) - 1.0)), d_75557, D9_75563, Value(h0_75561), high4_75560, c2_75558}; invoke(t172152, NM(212), SITE(112399), t172153, uint32_t(7)); }); });
(void)({ const Value t172154 = self; ({ const Value t172155[] = {listed({listed({Value((num(add(X_75556, long3_75559)) - 1.0)), Value(h0_75561), d_75557}), listed({add(X_75556, long3_75559), Value(h0_75561), d_75557}), listed({add(X_75556, long3_75559), Value(y_75562), d_75557}), listed({Value((num(add(X_75556, long3_75559)) - 1.0)), high4_75560, d_75557})}), ({ const Value t172156[] = {c2_75558, Value(0.92)}; call(G.dim5_3127, undefined, t172156, uint32_t(2)); })}; invoke(t172154, NM(625), SITE(112400), t172155, uint32_t(2)); }); });
(void)({ const Value t172157 = self; ({ const Value t172158[] = {listed({listed({add(X_75556, long3_75559), Value(y_75562), d_75557}), listed({add(X_75556, long3_75559), Value(y_75562), D9_75563}), listed({Value((num(add(X_75556, long3_75559)) - 1.0)), high4_75560, D9_75563}), listed({Value((num(add(X_75556, long3_75559)) - 1.0)), high4_75560, d_75557})}), get(G.C2_3128, NM(236), SITE(112401))}; invoke(t172157, NM(625), SITE(112402), t172158, uint32_t(2)); }); });
(void)({ const Value t172159 = self; ({ const Value t172160[] = {add(X_75556, long3_75559), d_75557, D9_75563, Value(h0_75561), Value(y_75562), ({ const Value t172161[] = {c2_75558, Value(0.8)}; call(G.dim5_3127, undefined, t172161, uint32_t(2)); })}; invoke(t172159, NM(91), SITE(112403), t172160, uint32_t(6)); }); });
(void)({ const Value t172162 = self; ({ const Value t172163[] = {Value((num(add(X_75556, long3_75559)) - 1.9)), Value((num(add(X_75556, long3_75559)) - 0.85)), Value((y_75562 + 0.05)), Value((num(high4_75560) - 0.3)), Value((num(d_75557) - 0.02)), get(G.C2_3128, NM(236), SITE(112404))}; invoke(t172162, NM(317), SITE(112405), t172163, uint32_t(6)); }); });
(void)({ const Value t172164 = self; ({ const Value t172165[] = {listed({add(X_75556, Value(0.95)), Value((num(add(X_75556, long3_75559)) - 0.95))}), Value((num(d_75557) - 0.03)), Value(0.36)}; invoke(t172164, NM(1414), SITE(112406), t172165, uint32_t(3)); }); });
return undefined;
}
// make4 101918
Value w12946(const Call& c) { (void)c;     Value q2_77572 = c[0]; Value roof4_77573 = c[1]; Value how_77574 = c[2]; 
return made(SHAPE(1875), {get(q2_77572, NM(1681), SITE(114797)), get(q2_77572, NM(584), SITE(114798)), get(q2_77572, NM(304), SITE(114799)), get(q2_77572, NM(610), SITE(114800)), get(q2_77572, NM(611), SITE(114801)), get(q2_77572, NM(612), SITE(114802)), get(q2_77572, NM(30), SITE(114803)), get(q2_77572, NM(167), SITE(114804)), get(q2_77572, NM(110), SITE(114805)), get(q2_77572, NM(575), SITE(114806)), get(q2_77572, NM(143), SITE(114807)), get(q2_77572, NM(38), SITE(114808)), get(q2_77572, NM(429), SITE(114809)), get(q2_77572, NM(40), SITE(114810)), get(q2_77572, NM(223), SITE(114811)), get(q2_77572, NM(97), SITE(114812)), ({ const Value t175755 = roof4_77573; truthy(t175755) ? t175755 : null; }), how_77574, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// function 104688
Value w13118(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_78181 = c.fn->held_()[0]; const Value side7_78180 = c.fn->held_()[1]; const Value at14_78139 = c.fn->held_()[2]; const Value oy_78119 = c.fn->held_()[3];  Value p_78195 = c[0]; Value i_78196 = c[1]; 
Value l_78197 = element(col_78181, i_78196); Value q2_78198 = element(l_78197, (num(lengthOf(l_78197, SITE(116045))) - 1.0)); Value e_78199 = (less(side7_78180, Value(0.0), 0) ? get(p_78195, NM(1646), SITE(116046)) : get(p_78195, NM(1647), SITE(116047))); double o02_78200 = std::fabs(num(({ const Value t177329[] = {p_78195, Value((num(side7_78180) * num(add(e_78199, get(q2_78198, NM(766), SITE(116048))))))}; call(G.bow2_3027, undefined, t177329, uint32_t(2)); }))); Value u0_78201 = ({ const Value t177330[] = {Value((num(add(e_78199, get(q2_78198, NM(766), SITE(116049)))) - o02_78200)), Value(60.0), Value(700.0)}; call(G.ease_28, undefined, t177330, uint32_t(3)); }); Value deep4_78202 = (!equal(get(q2_78198, NM(468), SITE(116057)), null) ? get(q2_78198, NM(167), SITE(116050)) : ({ const Value t177331[] = {get(q2_78198, NM(167), SITE(116051)), Value(({ Value t177334 = get(q2_78198, NM(167), SITE(116052)); Jmin(num(t177334), num((truthy(get(self, NM(299), SITE(116056))) ? Value((num(get(p_78195, NM(186), SITE(116053))) - 30.0)) : ({ const Value t177332 = self; ({ const Value t177333[] = {get(p_78195, NM(64), SITE(116054))}; invoke(t177332, NM(2990), SITE(116055), t177333, uint32_t(1)); }); })))); })), u0_78201}; call(G.mix_26, undefined, t177331, uint32_t(3)); }));
(void)({ const Value t177335 = l_78197; ({ const Value t177336[] = {({ Obj* t177337 = object(5); copyInto(t177337, q2_78198); t177337->put(NM(584), f13112(p_78195, Value((num(side7_78180) * num(add(e_78199, get(q2_78198, NM(766), SITE(116058)))))), deep4_78202, oy_78119)); t177337->put(NM(167), deep4_78202); t177337->put(NM(766), add(get(q2_78198, NM(766), SITE(116059)), Value(1.0))); t177337->put(NM(1042), Value(0.0)); Value{t177337}; })}; invoke(t177335, NM(5), SITE(116060), t177336, uint32_t(1)); }); });
for (Walk t177338(listed({Value(4900.0), Value(7200.0)})); t177338.next();) { Value d_78203 = t177338.now();
{
double u_78204 = (1.0 - num(({ const Value t177339[] = {Value(((std::fabs(num(({ const Value t177340[] = {p_78195, Value((num(side7_78180) * num(add(e_78199, d_78203))))}; call(G.bow2_3027, undefined, t177340, uint32_t(2)); }))) - o02_78200) / 900.0))}; call(G.clamp_25, undefined, t177339, uint32_t(1)); }))); Value h4_78205 = (!equal(get(q2_78198, NM(468), SITE(116065)), null) ? get(q2_78198, NM(167), SITE(116061)) : Value(Jmin(num(deep4_78202), num(({ const Value t177341[] = {Value(({ double t177342 = (num(get(p_78195, NM(186), SITE(116062))) - 30.0); Jmin(t177342, num(get(q2_78198, NM(167), SITE(116063)))); })), get(q2_78198, NM(167), SITE(116064)), Value(u_78204)}; call(G.mix_26, undefined, t177341, uint32_t(3)); }))))); double o_78206 = (num(side7_78180) * num(add(e_78199, d_78203)));
(void)({ const Value t177343 = l_78197; ({ const Value t177344[] = {({ Obj* t177345 = object(5); copyInto(t177345, q2_78198); t177345->put(NM(584), (less(u0_78201, Value(0.02), 1) ? listed({({ Value t177346 = get(p_78195, NM(0), SITE(116066)); add(t177346, Value((num(get(p_78195, NM(110), SITE(116067))) * o_78206))); }), Value((num(h4_78205) - num(oy_78119))), ({ Value t177347 = get(p_78195, NM(88), SITE(116068)); add(t177347, Value((num(get(p_78195, NM(97), SITE(116069))) * o_78206))); })}) : f13112(p_78195, Value(o_78206), h4_78205, oy_78119))); t177345->put(NM(167), h4_78205); t177345->put(NM(766), d_78203); t177345->put(NM(1042), Value(({ Value t177348 = get(q2_78198, NM(1042), SITE(116070)); (num(t177348) * (((u_78204 > 0.0) && less(u0_78201, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t177345}; })}; invoke(t177343, NM(5), SITE(116071), t177344, uint32_t(1)); }); });
}
}
return undefined;
}
// function 104812
Value w13145(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X2_78304 = c[0]; 
return ({ const Value t177374 = self; ({ const Value t177375[] = {({ const Value t177376[] = {get(({ const Value t177377 = self; ({ const Value t177378[] = {X2_78304, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t177377, NM(1670), SITE(116119), t177378, uint32_t(4)); }); }), NM(110), SITE(116120)), listed({Value(112.0), Value(106.0), Value(90.0)}), Value(0.45)}; call(G.mixc8_3363, undefined, t177376, uint32_t(3)); }), Value(0.9)}; invoke(t177374, NM(253), SITE(116121), t177375, uint32_t(2)); }); });
}
// pt 105662
Value f13302(Value p_79277, Value y_79278, Value out8_79255, Value i_79254, Value off3_79261) { 
return listed({({ Value t179145 = get(p_79277, NM(0), SITE(117922)); add(t179145, Value(({ Value t179144 = get(p_79277, NM(110), SITE(117923)); (num(t179144) * num(f13300(p_79277, i_79254, off3_79261))); }))); }), add(Value(({ Value t179146 = get(p_79277, NM(186), SITE(117924)); (num(t179146) - num(get(out8_79255, NM(33), SITE(117925)))); })), y_79278), ({ Value t179148 = get(p_79277, NM(88), SITE(117926)); add(t179148, Value(({ Value t179147 = get(p_79277, NM(97), SITE(117927)); (num(t179147) * num(f13300(p_79277, i_79254, off3_79261))); }))); })});
}
// sheet5 106554
Value w13380(const Call& c) { (void)c;     Value w_79645 = c[0]; Value h4_79646 = c[1]; 
Value k_79647 = ({ const Value t180111 = global(NM(31), SITE(118855)); ({ const Value t180112[] = {TX(310)}; invoke(t180111, NM(604), SITE(118856), t180112, uint32_t(1)); }); });
(void)({ const Value t180113 = w_79645; set(k_79647, NM(51), t180113, SITE(118857)); t180113; });
(void)({ const Value t180114 = h4_79646; set(k_79647, NM(344), t180114, SITE(118858)); t180114; });
return ({ const Value t180115 = k_79647; ({ const Value t180116[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t180115, NM(605), SITE(118859), t180116, uint32_t(2)); }); });
}
// dim7 107389
Value w13409(const Call& c) { (void)c;     Value P14_79756 = c[0]; 
return Value(!truthy(get(get(P14_79756, NM(94), SITE(118915)), NM(190), SITE(118916))));
}
// below 107450
Value w13412(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79764 = c[0]; Value w_79765 = c[1]; Value y_79766 = c[2]; Value t180293 = c[3]; if (t180293.undef()) t180293 = Value(12.0); Value h4_79767 = t180293; 
(void)({ const Value t180294 = P14_79764; ({ const Value t180295[] = {({ const Value t180296[] = {Value((-num(w_79765))), y_79766, w_79765, add(add(y_79766, h4_79767), Value(14.0)), Value(3.0)}; call(G.bx_3413, undefined, t180296, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t180294, NM(166), SITE(118921), t180295, uint32_t(2)); }); });
return undefined;
}
// back 110471
Value w13633(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80301 = c[0]; 
(void)f4333(P14_80301, 123.0, 118.0, 402.0, made(SHAPE(1947), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t183269 = P14_80301; ({ const Value t183270[] = {({ const Value t183271[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx_3413, undefined, t183271, uint32_t(4)); }), TX(2447)}; invoke(t183269, NM(76), SITE(119776), t183270, uint32_t(2)); }); });
(void)f4350(P14_80301, Value(112.0), MISSING);
(void)({ const Value t183272[] = {P14_80301, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_3502, undefined, t183272, uint32_t(4)); });
for (Walk t183273(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t183273.next();) { Value x_80302 = t183273.now();
(void)({ const Value t183274 = P14_80301; ({ const Value t183275[] = {({ const Value t183276[] = {Value((num(x_80302) - 4.0)), Value(406.0), add(x_80302, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx_3413, undefined, t183276, uint32_t(5)); }), TX(22)}; invoke(t183274, NM(166), SITE(119777), t183275, uint32_t(2)); }); });
}
(void)({ const Value t183277[] = {P14_80301, Value(122.0), Value(406.0)}; call(G.tops_3492, undefined, t183277, uint32_t(3)); });
return undefined;
}
// bars2 111043
Value w13684(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80440 = c[0]; Value y_80441 = c[1]; Value w_80442 = c[2]; Value t183989 = c[3]; if (t183989.undef()) t183989 = Value(118.0); Value m3_80443 = t183989; 
(void)({ const Value t183990 = P14_80440; ({ const Value t183991[] = {glue({TX(1625), Value((-num(w_80442))), TX(25), y_80441, TX(8542), Value((num(y_80441) - 3.0)), TX(8543), Value((num(y_80441) - 3.0)), TX(2426), w_80442, TX(25), y_80441}), Value(3.0), TX(2434), Value(1.0)}; invoke(t183990, NM(168), SITE(120009), t183991, uint32_t(4)); }); });
if (truthy(m3_80443)) {
{
(void)({ const Value t183992 = P14_80440; ({ const Value t183993[] = {glue({TX(1625), Value((num(w_80442) * 0.74)), TX(25), y_80441, TX(2426), Value((num(w_80442) * 0.92)), TX(25), Value((num(m3_80443) - 4.0))}), Value(1.6), TX(2434), Value(1.0)}; invoke(t183992, NM(1753), SITE(120010), t183993, uint32_t(4)); }); });
(void)({ const Value t183994 = P14_80440; ({ const Value t183995[] = {({ const Value t183996[] = {Value((num(w_80442) * 0.98)), m3_80443, Value(6.4), Value(4.4)}; call(G.ov_3414, undefined, t183996, uint32_t(4)); }), TX(2434)}; invoke(t183994, NM(76), SITE(120011), t183995, uint32_t(2)); }); });
}
}
return undefined;
}
// nose 111641
Value w13714(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80535 = c[0]; 
(void)({ const Value t184830 = P14_80535; ({ const Value t184831[] = {({ const Value t184832[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3413, undefined, t184832, uint32_t(5)); }), TX(2479), Value(0.8)}; invoke(t184830, NM(166), SITE(120302), t184831, uint32_t(3)); }); });
(void)f4309(P14_80535, TX(173), Value(54.0), 74.0, 11.0, TX(2466), undefined);
(void)f4309(P14_80535, TX(1838), Value(54.0), 54.0, 4.6, TX(2434), undefined);
(void)({ const Value t184833 = P14_80535; ({ const Value t184834[] = {({ const Value t184835[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan2_3415, undefined, t184835, uint32_t(5)); }), Value(0.7), TX(2429), Value(0.7)}; invoke(t184833, NM(168), SITE(120303), t184834, uint32_t(4)); }); });
(void)({ const Value t184836 = P14_80535; ({ const Value t184837[] = {({ const Value t184838[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx_3413, undefined, t184838, uint32_t(5)); }), TX(2434)}; invoke(t184836, NM(166), SITE(120304), t184837, uint32_t(2)); }); });
(void)({ const Value t184839[] = {P14_80535, Value(29.0), Value(42.0), TX(2448), Value(73.0), Value(66.0)}; call(G.bump2_6159, undefined, t184839, uint32_t(6)); });
return undefined;
}
// function 113299
Value w13824(const Call& c) { (void)c;   const Value k_80910 = c.fn->held_()[0];  Value t_80912 = c[0]; 
const Value t187625 = listOf(({ const Value t187623 = ({ const Value t187621 = t_80912; ({ const Value t187622[] = {TX(25)}; invoke(t187621, NM(45), SITE(121207), t187622, uint32_t(1)); }); }); ({ const Value t187624[] = {global(NM(1024), SITE(121208))}; invoke(t187623, NM(41), SITE(121209), t187624, uint32_t(1)); }); })); Value a2_80913 = element(t187625, 0.0); Value b_80914 = element(t187625, 1.0);
return glue({Value((num(a2_80913) * num(k_80910))), TX(25), b_80914});
}
// dash 113513
Value w13831(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80961 = c[0]; 
(void)({ const Value t187953 = P14_80961; ({ const Value t187954[] = {({ const Value t187955[] = {TX(9186)}; call(G.s_3542, undefined, t187955, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t187953, NM(166), SITE(121330), t187954, uint32_t(2)); }); });
(void)({ const Value t187956 = P14_80961; ({ const Value t187957[] = {({ const Value t187958[] = {TX(9187)}; call(G.s_3542, undefined, t187958, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t187956, NM(201), SITE(121331), t187957, uint32_t(4)); }); });
Value H6_80962 = ({ const Value t187959[] = {TX(9188)}; call(G.s_3542, undefined, t187959, uint32_t(1)); });
(void)({ const Value t187960 = P14_80961; ({ const Value t187961[] = {H6_80962, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t187960, NM(166), SITE(121332), t187961, uint32_t(2)); }); });
(void)({ const Value t187962 = P14_80961; ({ const Value t187963[] = {H6_80962, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t187962, NM(201), SITE(121333), t187963, uint32_t(4)); }); });
Value I2_80963 = ({ const Value t187964[] = {TX(9189)}; call(G.s_3542, undefined, t187964, uint32_t(1)); });
(void)({ const Value t187965 = P14_80961; ({ const Value t187966[] = {I2_80963, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t187965, NM(166), SITE(121334), t187966, uint32_t(2)); }); });
(void)({ const Value t187967 = P14_80961; ({ const Value t187968[] = {I2_80963, Value(0.4), TX(1414), Value(0.8)}; invoke(t187967, NM(168), SITE(121335), t187968, uint32_t(4)); }); });
(void)({ const Value t187969 = P14_80961; ({ const Value t187970[] = {({ const Value t187971[] = {TX(9190)}; call(G.s_3542, undefined, t187971, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t187969, NM(166), SITE(121336), t187970, uint32_t(3)); }); });
(void)({ const Value t187972 = P14_80961; ({ const Value t187973[] = {({ const Value t187974[] = {TX(9191)}; call(G.s_3542, undefined, t187974, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t187972, NM(166), SITE(121337), t187973, uint32_t(3)); }); });
(void)({ const Value t187975 = P14_80961; ({ const Value t187976[] = {({ const Value t187977[] = {TX(9192)}; call(G.s_3542, undefined, t187977, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t187975, NM(166), SITE(121338), t187976, uint32_t(2)); }); });
(void)({ const Value t187978 = P14_80961; ({ const Value t187979[] = {({ const Value t187980[] = {TX(9193)}; call(G.s_3542, undefined, t187980, uint32_t(1)); }), TX(1414)}; invoke(t187978, NM(166), SITE(121339), t187979, uint32_t(2)); }); });
{ double i_80964 = 0.0;
for (; (i_80964 < 5.0); (i_80964 = (i_80964 + 1.0))) {
(void)({ const Value t187982 = P14_80961; ({ const Value t187983[] = {({ const Value t187984[] = {Value(((-46.6) + (i_80964 * 1.5))), Value(((-23.4) + (i_80964 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box5_3546, undefined, t187984, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t187982, NM(166), SITE(121340), t187983, uint32_t(3)); }); });
} }
(void)({ const Value t187985 = P14_80961; ({ const Value t187986[] = {({ const Value t187987[] = {TX(9194)}; call(G.s_3542, undefined, t187987, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t187985, NM(166), SITE(121341), t187986, uint32_t(2)); }); });
(void)({ const Value t187988 = P14_80961; ({ const Value t187989[] = {({ const Value t187990[] = {TX(9195)}; call(G.s_3542, undefined, t187990, uint32_t(1)); }), TX(1414)}; invoke(t187988, NM(166), SITE(121342), t187989, uint32_t(2)); }); });
(void)({ const Value t187991 = P14_80961; ({ const Value t187992[] = {({ const Value t187993[] = {TX(9196)}; call(G.s_3542, undefined, t187993, uint32_t(1)); }), TX(1414)}; invoke(t187991, NM(166), SITE(121343), t187992, uint32_t(2)); }); });
for (Walk t187994(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t187994.next();) { const Value t187995 = listOf(t187994.now()); Value x_80965 = element(t187995, 0.0); Value y_80966 = element(t187995, 1.0); Value q2_80967 = element(t187995, 2.0);
{
(void)({ const Value t187996 = P14_80961; ({ const Value t187997[] = {({ const Value t187998[] = {x_80965, y_80966, Value(7.1)}; call(G.ring3_3545, undefined, t187998, uint32_t(3)); }), TX(1414)}; invoke(t187996, NM(166), SITE(121344), t187997, uint32_t(2)); }); });
(void)({ const Value t187999 = P14_80961; ({ const Value t188000[] = {({ const Value t188001[] = {x_80965, y_80966, Value(6.8)}; call(G.ring3_3545, undefined, t188001, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t187999, NM(168), SITE(121345), t188000, uint32_t(4)); }); });
(void)({ const Value t188002 = P14_80961; ({ const Value t188003[] = {({ const Value t188004[] = {x_80965, y_80966, Value(4.1)}; call(G.ring3_3545, undefined, t188004, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t188002, NM(168), SITE(121346), t188003, uint32_t(4)); }); });
{ double i_80968 = 0.0;
for (; (i_80968 < 3.0); (i_80968 = (i_80968 + 1.0))) {
{
Value v_80969 = add(q2_80967, Value((i_80968 * 2.094)));
(void)({ const Value t188006 = P14_80961; ({ const Value t188007[] = {glue({TX(1625), x_80965, TX(25), y_80966, TX(2426), add(x_80965, Value((std::cos(num(v_80969)) * 6.4))), TX(25), add(y_80966, Value((std::sin(num(v_80969)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t188006, NM(168), SITE(121347), t188007, uint32_t(4)); }); });
}
} }
(void)({ const Value t188008 = P14_80961; ({ const Value t188009[] = {({ const Value t188010[] = {x_80965, y_80966, Value(1.7)}; call(G.ring3_3545, undefined, t188010, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t188008, NM(166), SITE(121348), t188009, uint32_t(2)); }); });
}
}
{ double i_80970 = 0.0;
for (; (i_80970 < 4.0); (i_80970 = (i_80970 + 1.0))) {
(void)({ const Value t188012 = P14_80961; ({ const Value t188013[] = {({ const Value t188014[] = {Value(((-61.6) + (i_80970 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box5_3546, undefined, t188014, uint32_t(5)); }), TX(1414)}; invoke(t188012, NM(166), SITE(121349), t188013, uint32_t(2)); }); });
} }
(void)({ const Value t188015 = P14_80961; ({ const Value t188016[] = {({ const Value t188017[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box5_3546, undefined, t188017, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t188015, NM(168), SITE(121350), t188016, uint32_t(4)); }); });
for (Walk t188018(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t188018.next();) { const Value t188019 = listOf(t188018.now()); Value x_80971 = element(t188019, 0.0); Value y_80972 = element(t188019, 1.0);
{
(void)({ const Value t188020 = P14_80961; ({ const Value t188021[] = {({ const Value t188022[] = {x_80971, y_80972, Value(4.0)}; call(G.ring3_3545, undefined, t188022, uint32_t(3)); }), TX(1414)}; invoke(t188020, NM(166), SITE(121351), t188021, uint32_t(2)); }); });
(void)({ const Value t188023 = P14_80961; ({ const Value t188024[] = {({ const Value t188025[] = {x_80971, y_80972, Value(3.7)}; call(G.ring3_3545, undefined, t188025, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t188023, NM(168), SITE(121352), t188024, uint32_t(4)); }); });
}
}
(void)({ const Value t188026 = P14_80961; ({ const Value t188027[] = {({ const Value t188028[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box5_3546, undefined, t188028, uint32_t(5)); }), TX(1414)}; invoke(t188026, NM(166), SITE(121353), t188027, uint32_t(2)); }); });
(void)({ const Value t188029 = P14_80961; ({ const Value t188030[] = {({ const Value t188031[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring3_3545, undefined, t188031, uint32_t(3)); }), TX(1414)}; invoke(t188029, NM(166), SITE(121354), t188030, uint32_t(2)); }); });
(void)({ const Value t188032 = P14_80961; ({ const Value t188033[] = {({ const Value t188034[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring3_3545, undefined, t188034, uint32_t(3)); }), TX(1414)}; invoke(t188032, NM(166), SITE(121355), t188033, uint32_t(2)); }); });
(void)({ const Value t188035 = P14_80961; ({ const Value t188036[] = {({ const Value t188037[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring3_3545, undefined, t188037, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t188035, NM(168), SITE(121356), t188036, uint32_t(4)); }); });
(void)({ const Value t188038 = P14_80961; ({ const Value t188039[] = {({ const Value t188040[] = {TX(9197)}; call(G.s_3542, undefined, t188040, uint32_t(1)); }), TX(1414)}; invoke(t188038, NM(166), SITE(121357), t188039, uint32_t(2)); }); });
{ double q2_80973 = 0.0;
for (; (q2_80973 < 4.0); (q2_80973 = (q2_80973 + 1.0))) {
(void)({ const Value t188042 = P14_80961; ({ const Value t188043[] = {glue({TX(1625), Value(((-78.6) - (q2_80973 * 0.5))), TX(25), Value(((-30.4) - (q2_80973 * 1.9))), TX(2426), Value(((-83.8) - (q2_80973 * 0.1))), TX(25), Value(((-30.9) - (q2_80973 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t188042, NM(168), SITE(121358), t188043, uint32_t(4)); }); });
} }
(void)({ const Value t188044 = P14_80961; ({ const Value t188045[] = {({ const Value t188046[] = {TX(9198)}; call(G.s_3542, undefined, t188046, uint32_t(1)); }), Value(0.45), TX(1414), Value(0.8)}; invoke(t188044, NM(168), SITE(121359), t188045, uint32_t(4)); }); });
(void)({ const Value t188047 = P14_80961; ({ const Value t188048[] = {({ const Value t188049[] = {TX(9199)}; call(G.s_3542, undefined, t188049, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t188047, NM(168), SITE(121360), t188048, uint32_t(4)); }); });
(void)({ const Value t188050 = P14_80961; ({ const Value t188051[] = {({ const Value t188052[] = {TX(9200)}; call(G.s_3542, undefined, t188052, uint32_t(1)); }), TX(1414)}; invoke(t188050, NM(166), SITE(121361), t188051, uint32_t(2)); }); });
(void)({ const Value t188053 = P14_80961; ({ const Value t188054[] = {({ const Value t188055[] = {TX(9201)}; call(G.s_3542, undefined, t188055, uint32_t(1)); }), TX(1414)}; invoke(t188053, NM(166), SITE(121362), t188054, uint32_t(2)); }); });
(void)({ const Value t188056 = P14_80961; ({ const Value t188057[] = {({ const Value t188058[] = {TX(9202)}; call(G.s_3542, undefined, t188058, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t188056, NM(166), SITE(121363), t188057, uint32_t(2)); }); });
return undefined;
}
// dash 116256
Value w13947(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81658 = c[0]; 
(void)({ const Value t193630 = P14_81658; ({ const Value t193631[] = {({ const Value t193632[] = {TX(10209)}; call(G.shut_3569, undefined, t193632, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t193630, NM(166), SITE(123255), t193631, uint32_t(2)); }); });
(void)({ const Value t193633 = P14_81658; ({ const Value t193634[] = {TX(10210), Value(0.4), TX(2448), Value(0.5)}; invoke(t193633, NM(168), SITE(123256), t193634, uint32_t(4)); }); });
(void)({ const Value t193635 = P14_81658; ({ const Value t193636[] = {({ const Value t193637[] = {TX(10211)}; call(G.shut_3569, undefined, t193637, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t193635, NM(201), SITE(123257), t193636, uint32_t(4)); }); });

(void)f13948(({ const Value t193638[] = {TX(10212)}; call(G.shut_3569, undefined, t193638, uint32_t(1)); }), (-46.0), (-16.0), P14_81658);
(void)f13948(({ const Value t193639[] = {TX(10213)}; call(G.shut_3569, undefined, t193639, uint32_t(1)); }), (-60.0), (-23.0), P14_81658);
for (Walk t193640(listed({listed({TX(10214), Value(0.0)}), listed({TX(10215), Value(0.0)}), listed({TX(10216), Value(0.0)}), listed({TX(10217), Value(0.0)}), listed({TX(10218), Value(0.0)})})); t193640.next();) { const Value t193641 = listOf(t193640.now()); Value d_81664 = element(t193641, 0.0); Value y_81665 = element(t193641, 1.0);
(void)({ const Value t193642 = P14_81658; ({ const Value t193643[] = {d_81664, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t193642, NM(168), SITE(123258), t193643, uint32_t(4)); }); });
}

(void)f13949(Value((-8.4)), (-27.2), 11.2, Value(90.0), P14_81658);
(void)f13949(Value(12.6), (-27.2), 10.2, Value(200.0), P14_81658);
(void)f13949(Value((-25.8)), (-22.8), 4.4, Value(130.0), P14_81658);
(void)f13949(Value((-25.8)), (-32.6), 4.4, Value(60.0), P14_81658);
(void)f13949(Value(27.0), (-22.8), 3.8, Value(110.0), P14_81658);
(void)f13949(Value(27.0), (-31.6), 3.8, Value(70.0), P14_81658);
for (Walk t193644(listed({Value(42.4), Value(52.0), Value(61.6)})); t193644.next();) { Value x_81670 = t193644.now();
(void)f13949(x_81670, (-31.0), 4.4, undefined, P14_81658);
}
{ double x_81671 = 40.0;
for (; (x_81671 < 68.0); (void)(x_81671 = (x_81671 + 4.0))) {
{
(void)({ const Value t193646 = P14_81658; ({ const Value t193647[] = {glue({TX(1625), Value(x_81671), TX(10219)}), Value(1.2), TX(1413), Value(1.0)}; invoke(t193646, NM(168), SITE(123259), t193647, uint32_t(4)); }); });
(void)({ const Value t193648 = P14_81658; ({ const Value t193649[] = {({ const Value t193650[] = {Value(x_81671), Value((-46.4)), Value(1.0)}; call(G.ov2_3571, undefined, t193650, uint32_t(3)); }), TX(1413)}; invoke(t193648, NM(166), SITE(123260), t193649, uint32_t(2)); }); });
}
} }
(void)({ const Value t193651 = P14_81658; ({ const Value t193652[] = {({ const Value t193653[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3571, undefined, t193653, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t193651, NM(166), SITE(123261), t193652, uint32_t(2)); }); });
(void)({ const Value t193654 = P14_81658; ({ const Value t193655[] = {({ const Value t193656[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3571, undefined, t193656, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t193654, NM(166), SITE(123262), t193655, uint32_t(2)); }); });
(void)({ const Value t193657[] = {P14_81658, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent2_3580, undefined, t193657, uint32_t(7)); });
(void)({ const Value t193658[] = {P14_81658, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent2_3580, undefined, t193658, uint32_t(7)); });
return undefined;
}
// rear 119890
Value w14109(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82545 = c[0]; 
(void)({ const Value t199881 = P14_82545; ({ const Value t199882[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t199881, NM(518), SITE(125642), t199882, uint32_t(3)); }); });
(void)({ const Value t199883 = P14_82545; ({ const Value t199884[] = {TX(11474), TX(1414)}; invoke(t199883, NM(166), SITE(125643), t199884, uint32_t(2)); }); });
(void)({ const Value t199885[] = {P14_82545, ({ const Value t199886[] = {G.S33_3676}; call(G.hull5_3650, undefined, t199886, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(637), {Value(0.5)})}; call(G.shell3_3654, undefined, t199885, uint32_t(5)); });
(void)({ const Value t199887[] = {P14_82545, TX(11475), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(0.5), TX(1345), Value(0.4)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; call(G.side4_3658, undefined, t199887, uint32_t(5)); });
Value g_82546 = TX(11476);
(void)({ const Value t199888 = P14_82545; ({ const Value t199889[] = {g_82546, TX(1414)}; invoke(t199888, NM(76), SITE(125644), t199889, uint32_t(2)); }); });
(void)({ const Value t199890 = P14_82545; ({ const Value t199891[] = {g_82546, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t199890, NM(1754), SITE(125645), t199891, uint32_t(4)); }); });
(void)({ const Value t199892 = P14_82545; ({ const Value t199893[] = {g_82546, Value(0.8), TX(1414), Value(1.0)}; invoke(t199892, NM(1753), SITE(125646), t199893, uint32_t(4)); }); });
(void)({ const Value t199894 = P14_82545; ({ const Value t199895[] = {TX(11477), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t199894, NM(76), SITE(125647), t199895, uint32_t(2)); }); });
{ double x_82554 = 17.0;
for (; (x_82554 < 36.0); (void)(x_82554 = (x_82554 + 1.7))) {
(void)({ const Value t199897 = P14_82545; ({ const Value t199898[] = {glue({TX(1625), Value(x_82554), TX(11478), Value((x_82554 - 0.3)), TX(11479)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t199897, NM(1753), SITE(125648), t199898, uint32_t(4)); }); });
} }
Value d_82547 = TX(11480);
(void)({ const Value t199899 = P14_82545; ({ const Value t199900[] = {d_82547, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t199899, NM(166), SITE(125649), t199900, uint32_t(2)); }); });
(void)({ const Value t199901 = P14_82545; ({ const Value t199902[] = {d_82547, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(1414), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1414), Value(0.8)})})}; invoke(t199901, NM(1752), SITE(125650), t199902, uint32_t(4)); }); });
(void)({ const Value t199903 = P14_82545; ({ const Value t199904[] = {d_82547, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.4), TX(1414), Value(0.15)}), listed({Value(1.0), TX(1557), Value(0.12)})})}; invoke(t199903, NM(201), SITE(125651), t199904, uint32_t(4)); }); });
(void)({ const Value t199905 = P14_82545; ({ const Value t199906[] = {d_82547, Value(0.45), TX(1414), Value(0.9)}; invoke(t199905, NM(168), SITE(125652), t199906, uint32_t(4)); }); });
(void)({ const Value t199907 = P14_82545; ({ const Value t199908[] = {TX(11481), Value(0.8), TX(1414), Value(1.0)}; invoke(t199907, NM(168), SITE(125653), t199908, uint32_t(4)); }); });
(void)({ const Value t199909 = P14_82545; ({ const Value t199910[] = {TX(11482), Value(0.8), TX(1414), Value(1.0)}; invoke(t199909, NM(168), SITE(125654), t199910, uint32_t(4)); }); });
Value t_82548 = ({ const Value t199911[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull5_3650, undefined, t199911, uint32_t(1)); });
(void)({ const Value t199912 = P14_82545; ({ const Value t199913[] = {t_82548, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t199912, NM(166), SITE(125655), t199913, uint32_t(2)); }); });
(void)({ const Value t199914 = P14_82545; ({ const Value t199915[] = {t_82548, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.4), TX(1414), Value(0.1)}), listed({Value(0.9), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t199914, NM(201), SITE(125656), t199915, uint32_t(4)); }); });
(void)({ const Value t199916 = P14_82545; ({ const Value t199917[] = {t_82548, Value(0.5), TX(1414), Value(0.9)}; invoke(t199916, NM(168), SITE(125657), t199917, uint32_t(4)); }); });
Value m3_82549 = TX(11483);
(void)({ const Value t199918 = P14_82545; ({ const Value t199919[] = {m3_82549, TX(1414)}; invoke(t199918, NM(76), SITE(125658), t199919, uint32_t(2)); }); });

(void)({ const Value t199920 = P14_82545; ({ const Value t199921[] = {TX(11484), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t199920, NM(76), SITE(125659), t199921, uint32_t(3)); }); });
(void)({ const Value t199922 = P14_82545; ({ const Value t199923[] = {TX(11485), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t199922, NM(1753), SITE(125660), t199923, uint32_t(4)); }); });
(void)f14110(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P14_82545);
(void)f14110(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P14_82545);
(void)({ const Value t199924 = P14_82545; ({ const Value t199925[] = {TX(11486), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t199924, NM(1753), SITE(125661), t199925, uint32_t(4)); }); });
(void)({ const Value t199926 = P14_82545; ({ const Value t199927[] = {TX(11487), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t199926, NM(1753), SITE(125662), t199927, uint32_t(4)); }); });
(void)({ const Value t199928 = P14_82545; ({ const Value t199929[] = {({ const Value t199930[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_3653, undefined, t199930, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t199928, NM(76), SITE(125663), t199929, uint32_t(2)); }); });
(void)({ const Value t199931 = P14_82545; ({ const Value t199932[] = {({ const Value t199933[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_3653, undefined, t199933, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t199931, NM(76), SITE(125664), t199932, uint32_t(2)); }); });
(void)({ const Value t199934 = P14_82545; ({ const Value t199935[] = {({ const Value t199936[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_3653, undefined, t199936, uint32_t(3)); }), TX(1414)}; invoke(t199934, NM(76), SITE(125665), t199935, uint32_t(2)); }); });
(void)({ const Value t199937 = P14_82545; ({ const Value t199938[] = {TX(11488), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t199937, NM(76), SITE(125666), t199938, uint32_t(3)); }); });
(void)({ const Value t199939 = P14_82545; ({ const Value t199940[] = {({ const Value t199941[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_3653, undefined, t199941, uint32_t(3)); }), TX(1414)}; invoke(t199939, NM(76), SITE(125667), t199940, uint32_t(2)); }); });
(void)({ const Value t199942 = P14_82545; ({ const Value t199943[] = {({ const Value t199944[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_3667, undefined, t199944, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t199942, NM(76), SITE(125668), t199943, uint32_t(2)); }); });
for (Walk t199945(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t199945.next();) { const Value t199946 = listOf(t199945.now()); Value a2_82572 = element(t199946, 0.0); Value b_82573 = element(t199946, 1.0);
(void)({ const Value t199947 = P14_82545; ({ const Value t199948[] = {TX(23), ({ const Value t199949[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_82572, b_82573}; call(G.arc_3667, undefined, t199949, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t199947, NM(225), SITE(125669), t199948, uint32_t(3)); }); });
}
(void)({ const Value t199950 = P14_82545; ({ const Value t199951[] = {TX(1838), ({ const Value t199952[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_3667, undefined, t199952, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t199950, NM(225), SITE(125670), t199951, uint32_t(3)); }); });
(void)({ const Value t199953 = P14_82545; ({ const Value t199954[] = {TX(2459), ({ const Value t199955[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_3653, undefined, t199955, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t199953, NM(225), SITE(125671), t199954, uint32_t(3)); }); });
(void)({ const Value t199956 = P14_82545; ({ const Value t199957[] = {({ const Value t199958[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_3653, undefined, t199958, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t199956, NM(76), SITE(125672), t199957, uint32_t(3)); }); });
(void)({ const Value t199959 = P14_82545; ({ const Value t199960[] = {TX(11489), TX(1557), Value(0.3)}; invoke(t199959, NM(76), SITE(125673), t199960, uint32_t(3)); }); });
(void)({ const Value t199961 = P14_82545; ({ const Value t199962[] = {({ const Value t199963[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_3653, undefined, t199963, uint32_t(3)); }), TX(1414)}; invoke(t199961, NM(166), SITE(125674), t199962, uint32_t(2)); }); });
(void)({ const Value t199964 = P14_82545; ({ const Value t199965[] = {({ const Value t199966[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3653, undefined, t199966, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t199964, NM(166), SITE(125675), t199965, uint32_t(2)); }); });
(void)({ const Value t199967 = P14_82545; ({ const Value t199968[] = {({ const Value t199969[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3653, undefined, t199969, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1414), Value(0.6)})})}; invoke(t199967, NM(201), SITE(125676), t199968, uint32_t(4)); }); });
(void)({ const Value t199970 = P14_82545; ({ const Value t199971[] = {({ const Value t199972[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3653, undefined, t199972, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t199970, NM(166), SITE(125677), t199971, uint32_t(2)); }); });
for (Walk t199973(listed({Value(6.4), Value(9.6), Value(12.8)})); t199973.next();) { Value r_82574 = t199973.now();
(void)({ const Value t199974 = P14_82545; ({ const Value t199975[] = {({ const Value t199976[] = {Value(0.0), Value(79.4), r_82574}; call(G.el_3653, undefined, t199976, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t199974, NM(168), SITE(125678), t199975, uint32_t(4)); }); });
}
{ double i_82575 = 0.0;
for (; (i_82575 < 8.0); (i_82575 = (i_82575 + 1.0))) {
{
double a2_82576 = ((((i_82575 * 45.0) + 14.0) * M_PI) / 180.0); double x_82577 = std::cos(a2_82576); double y_82578 = std::sin(a2_82576); double n3_82579 = 0.42;
(void)({ const Value t199978 = P14_82545; ({ const Value t199979[] = {glue({TX(1625), Value(((2.0 * x_82577) - (n3_82579 * y_82578))), TX(25), Value(((79.4 + (2.0 * y_82578)) + (n3_82579 * x_82577))), TX(2426), Value(((15.6 * x_82577) - (0.2 * y_82578))), TX(25), Value(((79.4 + (15.6 * y_82578)) + (0.2 * x_82577))), TX(2426), Value(((15.6 * x_82577) + (0.2 * y_82578))), TX(25), Value(((79.4 + (15.6 * y_82578)) - (0.2 * x_82577))), TX(2426), Value(((2.0 * x_82577) + (n3_82579 * y_82578))), TX(25), Value(((79.4 + (2.0 * y_82578)) - (n3_82579 * x_82577))), TX(2427)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t199978, NM(166), SITE(125679), t199979, uint32_t(2)); }); });
}
} }
(void)({ const Value t199980 = P14_82545; ({ const Value t199981[] = {({ const Value t199982[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3653, undefined, t199982, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.9)}; invoke(t199980, NM(168), SITE(125680), t199981, uint32_t(4)); }); });
(void)({ const Value t199983 = P14_82545; ({ const Value t199984[] = {({ const Value t199985[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_3653, undefined, t199985, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t199983, NM(166), SITE(125681), t199984, uint32_t(2)); }); });
(void)({ const Value t199986 = P14_82545; ({ const Value t199987[] = {({ const Value t199988[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_3653, undefined, t199988, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t199986, NM(166), SITE(125682), t199987, uint32_t(3)); }); });
(void)({ const Value t199989 = P14_82545; ({ const Value t199990[] = {({ const Value t199991[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_3652, undefined, t199991, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t199989, NM(166), SITE(125683), t199990, uint32_t(2)); }); });
Value c2_82551 = TX(11490);
(void)({ const Value t199992 = P14_82545; ({ const Value t199993[] = {c2_82551, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t199992, NM(166), SITE(125684), t199993, uint32_t(2)); }); });
(void)f14110(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P14_82545);
(void)({ const Value t199994 = P14_82545; ({ const Value t199995[] = {c2_82551, Value(0.6), TX(1414), Value(0.9)}; invoke(t199994, NM(168), SITE(125685), t199995, uint32_t(4)); }); });
(void)({ const Value t199996 = P14_82545; ({ const Value t199997[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t199996, NM(547), SITE(125686), t199997, uint32_t(4)); }); });
Value u_82552 = TX(11491);
(void)({ const Value t199998 = P14_82545; ({ const Value t199999[] = {u_82552, TX(1414)}; invoke(t199998, NM(76), SITE(125687), t199999, uint32_t(2)); }); });
(void)({ const Value t200000 = P14_82545; ({ const Value t200001[] = {TX(11492), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t200000, NM(1753), SITE(125688), t200001, uint32_t(4)); }); });
(void)f14110(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P14_82545);
(void)({ const Value t200002 = P14_82545; ({ const Value t200003[] = {TX(11493), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t200002, NM(76), SITE(125689), t200003, uint32_t(2)); }); });
(void)({ const Value t200004 = P14_82545; ({ const Value t200005[] = {TX(11493), Value(0.3), TX(1414), Value(0.8)}; invoke(t200004, NM(1753), SITE(125690), t200005, uint32_t(4)); }); });
Value f3_82553 = TX(11494);
(void)({ const Value t200006 = P14_82545; ({ const Value t200007[] = {f3_82553, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t200006, NM(166), SITE(125691), t200007, uint32_t(2)); }); });
(void)({ const Value t200008 = P14_82545; ({ const Value t200009[] = {f3_82553, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t200008, NM(201), SITE(125692), t200009, uint32_t(4)); }); });
(void)({ const Value t200010 = P14_82545; ({ const Value t200011[] = {({ const Value t200012[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_3652, undefined, t200012, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t200010, NM(166), SITE(125693), t200011, uint32_t(3)); }); });
(void)({ const Value t200013 = P14_82545; ({ const Value t200014[] = {({ const Value t200015[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_3653, undefined, t200015, uint32_t(3)); }), TX(1414)}; invoke(t200013, NM(76), SITE(125694), t200014, uint32_t(2)); }); });
(void)({ const Value t200016 = P14_82545; ({ const Value t200017[] = {({ const Value t200018[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3653, undefined, t200018, uint32_t(3)); }), TX(22)}; invoke(t200016, NM(76), SITE(125695), t200017, uint32_t(2)); }); });
(void)({ const Value t200019 = P14_82545; ({ const Value t200020[] = {({ const Value t200021[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3653, undefined, t200021, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1414), Value(0.25)}), listed({Value(1.0), TX(1557), Value(0.22)})})}; invoke(t200019, NM(1754), SITE(125696), t200020, uint32_t(4)); }); });
for (Walk t200022(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t200022.next();) { Value y_82580 = t200022.now();
(void)({ const Value t200023 = P14_82545; ({ const Value t200024[] = {glue({TX(8593), y_82580, TX(2426), Value((less(y_82580, Value(50.0), 0) ? (82.6 - ((num(y_82580) - 44.0) * 0.5)) : 78.4)), TX(25), y_82580}), Value(0.35), TX(1414), Value(0.8)}; invoke(t200023, NM(1753), SITE(125697), t200024, uint32_t(4)); }); });
}
(void)({ const Value t200025[] = {P14_82545, TX(11495), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.35), TX(1345), Value(0.7)}), listed({Value(0.7), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1748), Value(0.35)})})}; call(G.side4_3658, undefined, t200025, uint32_t(5)); });
return undefined;
}
// draw 120733
Value w14143(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82801 = c[0]; 
(void)({ const Value t201354 = P14_82801; ({ const Value t201355[] = {({ const Value t201356[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3620, undefined, t201356, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t201354, NM(168), SITE(126214), t201355, uint32_t(4)); }); });
(void)({ const Value t201357 = P14_82801; ({ const Value t201358[] = {({ const Value t201359[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_3620, undefined, t201359, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t201357, NM(168), SITE(126215), t201358, uint32_t(4)); }); });
(void)({ const Value t201360 = P14_82801; ({ const Value t201361[] = {({ const Value t201362[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_3620, undefined, t201362, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t201360, NM(168), SITE(126216), t201361, uint32_t(4)); }); });
{ double i_82802 = 0.0;
for (; (i_82802 < 44.0); (i_82802 = (i_82802 + 1.0))) {
{
double a2_82803 = (i_82802 * 0.1428); double r_82804 = (18.3 + (Jmod(i_82802, 3.0) * 0.35));
(void)({ const Value t201364 = P14_82801; ({ const Value t201365[] = {glue({TX(1625), ({ const Value t201366 = Value((r_82804 * std::cos(a2_82803))); ({ const Value t201367[] = {Value(2.0)}; invoke(t201366, NM(157), SITE(126217), t201367, uint32_t(1)); }); }), TX(25), ({ const Value t201368 = Value((r_82804 * std::sin(a2_82803))); ({ const Value t201369[] = {Value(2.0)}; invoke(t201368, NM(157), SITE(126218), t201369, uint32_t(1)); }); }), TX(2426), ({ const Value t201370 = Value((r_82804 * std::cos((a2_82803 + 0.1)))); ({ const Value t201371[] = {Value(2.0)}; invoke(t201370, NM(157), SITE(126219), t201371, uint32_t(1)); }); }), TX(25), ({ const Value t201372 = Value((r_82804 * std::sin((a2_82803 + 0.1)))); ({ const Value t201373[] = {Value(2.0)}; invoke(t201372, NM(157), SITE(126220), t201373, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t201364, NM(168), SITE(126221), t201365, uint32_t(4)); }); });
}
} }
for (Walk t201374(listed({Value(8.0), Value(172.0), Value(270.0)})); t201374.next();) { Value a2_82805 = t201374.now();
{
double c2_82806 = std::cos(((num(a2_82805) * M_PI) / 180.0)); double s2_82807 = std::sin(((num(a2_82805) * M_PI) / 180.0)); Value S37_82809 = glue({TX(1625), f14144(4.0, 3.4, c2_82806, s2_82807), TX(2442), f14144(9.0, 2.0, c2_82806, s2_82807), TX(190), f14144(13.0, 1.9, c2_82806, s2_82807), TX(190), f14144(18.2, 2.8, c2_82806, s2_82807), TX(2426), f14144(18.2, (-2.8), c2_82806, s2_82807), TX(2442), f14144(13.0, (-1.9), c2_82806, s2_82807), TX(190), f14144(9.0, (-2.0), c2_82806, s2_82807), TX(190), f14144(4.0, (-3.4), c2_82806, s2_82807), TX(2427)});
(void)({ const Value t201375 = P14_82801; ({ const Value t201376[] = {S37_82809, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t201375, NM(166), SITE(126222), t201376, uint32_t(2)); }); });
(void)({ const Value t201377 = P14_82801; ({ const Value t201378[] = {S37_82809, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t201377, NM(168), SITE(126223), t201378, uint32_t(4)); }); });
(void)({ const Value t201379 = P14_82801; ({ const Value t201380[] = {glue({TX(1625), f14144(11.0, 0.8, c2_82806, s2_82807), TX(2426), f14144(15.4, 0.9, c2_82806, s2_82807), TX(2426), f14144(15.4, (-0.9), c2_82806, s2_82807), TX(2426), f14144(11.0, (-0.8), c2_82806, s2_82807), TX(2427)}), TX(1414)}; invoke(t201379, NM(166), SITE(126224), t201380, uint32_t(2)); }); });
}
}
(void)({ const Value t201381 = P14_82801; ({ const Value t201382[] = {({ const Value t201383[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3620, undefined, t201383, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t201381, NM(166), SITE(126225), t201382, uint32_t(2)); }); });
(void)({ const Value t201384 = P14_82801; ({ const Value t201385[] = {({ const Value t201386[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3620, undefined, t201386, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t201384, NM(201), SITE(126226), t201385, uint32_t(4)); }); });
(void)({ const Value t201387 = P14_82801; ({ const Value t201388[] = {({ const Value t201389[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3620, undefined, t201389, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t201387, NM(168), SITE(126227), t201388, uint32_t(4)); }); });
(void)({ const Value t201390 = P14_82801; ({ const Value t201391[] = {({ const Value t201392[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_3620, undefined, t201392, uint32_t(3)); }), Value(0.25), TX(1414), Value(0.6)}; invoke(t201390, NM(168), SITE(126228), t201391, uint32_t(4)); }); });
(void)({ const Value t201393 = P14_82801; ({ const Value t201394[] = {({ const Value t201395[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_3620, undefined, t201395, uint32_t(3)); }), TX(2466)}; invoke(t201393, NM(166), SITE(126229), t201394, uint32_t(2)); }); });
(void)({ const Value t201396 = P14_82801; ({ const Value t201397[] = {({ const Value t201398[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_3620, undefined, t201398, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t201396, NM(166), SITE(126230), t201397, uint32_t(2)); }); });
return undefined;
}
// draw 124035
Value w14282(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83763 = c[0]; Value L2_83764 = c[1]; Value X_83765 = c[2]; 
const Value t207554 = listOf(({ const Value t207553[] = {P14_83763, L2_83764, X_83765, made(SHAPE(1962), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3732, undefined, t207553, uint32_t(4)); })); Value x_83766 = element(t207554, 0.0); Value y_83767 = element(t207554, 1.0);
(void)({ const Value t207555[] = {P14_83763, ({ const Value t207556[] = {Value((num(x_83766) * 0.6)), Value(0.0), Value((num(x_83766) * 0.36)), y_83767}; call(G.between4_3742, undefined, t207556, uint32_t(4)); }), Value(0.0), y_83767, Value(0.07)}; call(G.raise_3735, undefined, t207555, uint32_t(5)); });
(void)({ const Value t207557[] = {P14_83763, ({ const Value t207558[] = {Value((num(x_83766) * 0.6)), Value(0.0), Value((num(x_83766) * 0.36)), y_83767}; call(G.two5_3740, undefined, t207558, uint32_t(4)); }), Value(0.36)}; call(G.fold_3734, undefined, t207557, uint32_t(3)); });
(void)({ const Value t207559[] = {P14_83763, Value((num(x_83766) * 0.3)), Value((num(L2_83764) * 0.36))}; call(G.jets_3739, undefined, t207559, uint32_t(3)); });
return undefined;
}
// function 124486
Value w14360(const Call& c) { (void)c;   const Value z0_84105 = c.fn->held_()[0]; const Value z1_84106 = c.fn->held_()[1]; const double n3_84107 = num(c.fn->held_()[2]);  Value __84109 = c[0]; Value i_84110 = c[1]; 
return add(z0_84105, Value((((num(z1_84106) - num(z0_84105)) * num(i_84110)) / n3_84107)));
}
// function 124825
Value w14400(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_84280 = c[0]; 
return Value((!truthy(({ const Value t208626 = get(i_84280, NM(1695), SITE(128900)); !truthy(t208626) ? t208626 : Value(!truthy(get(i_84280, NM(838), SITE(128901)))); })) && ({ Value t208627 = get(i_84280, NM(90), SITE(128902)); less(t208627, Value((num(get(get(self, NM(529), SITE(128903)), NM(64), SITE(128904))) - 55.0)), 1); })));
}
// pools 125851
Value w14512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_84835 = c[0]; Value K_84836 = c[1]; Value s2_84837 = c[2]; 
Value dark4_84838 = ({ const Value t209991 = get(get(K_84836, NM(154), SITE(130035)), NM(189), SITE(130036)); truthy(t209991) ? t209991 : Value(0.0); });
if (truthy(({ const bool t209996 = less(dark4_84838, Value(0.06), 0); t209996 ? Value(t209996) : ({ const bool t209995 = !truthy(get(A3_84835, NM(299), SITE(130037))); !t209995 ? Value(t209995) : ({ const Value t209994 = get(K_84836, NM(106), SITE(130038)); truthy(t209994) ? t209994 : Value((!truthy(({ const Value t209992[] = {get(A3_84835, NM(30), SITE(130039)), add(s2_84837, Value(60.0))}; call(G.glowOf_221, undefined, t209992, uint32_t(2)); })) && !truthy(({ const Value t209993[] = {get(A3_84835, NM(30), SITE(130040)), s2_84837}; call(G.glowOf_221, undefined, t209993, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_84839 = (truthy(get(A3_84835, NM(299), SITE(130043))) ? ({ Value t209997 = get(A3_84835, NM(30), SITE(130041)); double t209998 = (num(s2_84837) - 4.0); f4399(t209997, t209998, add(s2_84837, Value(260.0))); }) : ({ Value t209999 = get(A3_84835, NM(30), SITE(130042)); double t210000 = (num(s2_84837) - 4.0); f34(t209999, t210000, add(s2_84837, Value(260.0))); }));
if (!truthy(lengthOf(l_84839, SITE(130044)))) {
return undefined;
}
const Value t210001 = self; needObject(t210001); Value gl_84840 = get(t210001, NM(286), SITE(130045)); Value g_84841 = get(gl_84840, NM(201), SITE(130046)); Value w_84842 = get(A3_84835, NM(30), SITE(130047)); const Value t210002 = A3_84835; needObject(t210002); Value T4_84843 = get(t210002, NM(1415), SITE(130048)); Value eye3_84844 = get(t210002, NM(783), SITE(130049)); Value F6_84845 = ({ const Value t210004 = self; Value t210003 = get(t210004, NM(599), SITE(130050)); if (!truthy(t210003)) { t210003 = ({ const Value t210005[] = {Value((54.0 * 96.0))}; construct(global(NM(490), SITE(130052)), t210005, uint32_t(1)); }); set(t210004, NM(599), t210003, SITE(130051)); } t210003; });
Box* n3_84846 = box(Value(0.0));

for (Walk t210006(l_84839); t210006.next();) { Value q2_84858 = t210006.now();
{
if (less(n3_84846->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t210007(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t210007.next();) { const Value t210008 = listOf(t210007.now()); Value u_84859 = element(t210008, 0.0); Value v_84860 = element(t210008, 1.0);
(void)({ Value t210011 = ({ Value t210009 = get(q2_84858, NM(90), SITE(130053)); add(t210009, Value((num(u_84859) * num(get(q2_84858, NM(108), SITE(130054)))))); }); Value t210012 = ({ Value t210010 = get(q2_84858, NM(94), SITE(130055)); add(t210010, Value((num(v_84860) * num(get(q2_84858, NM(109), SITE(130056)))))); }); Value t210013 = get(q2_84858, NM(110), SITE(130057)); f14513(t210011, t210012, u_84859, v_84860, t210013, get(q2_84858, NM(75), SITE(130058)), T4_84843, n3_84846, eye3_84844, F6_84845, w_84842, dark4_84838); });
}
}
}
Value cull_84848 = ({ const Value t210014 = g_84841; ({ const Value t210015[] = {get(g_84841, NM(3083), SITE(130059))}; invoke(t210014, NM(3084), SITE(130060), t210015, uint32_t(1)); }); });
(void)({ const Value t210016 = g_84841; ({ const Value t210017[] = {get(g_84841, NM(3083), SITE(130061))}; invoke(t210016, NM(3029), SITE(130062), t210017, uint32_t(1)); }); });
(void)({ const Value t210018 = g_84841; ({ const Value t210019[] = {Value(false)}; invoke(t210018, NM(1713), SITE(130063), t210019, uint32_t(1)); }); });
(void)({ const Value t210020 = g_84841; ({ const Value t210021[] = {get(g_84841, NM(3040), SITE(130064)), get(g_84841, NM(3085), SITE(130065))}; invoke(t210020, NM(3086), SITE(130066), t210021, uint32_t(2)); }); });
(void)({ const Value t210022 = gl_84840; ({ const Value t210023[] = {TX(12890)}; invoke(t210022, NM(573), SITE(130067), t210023, uint32_t(1)); }); });
(void)({ const Value t210024 = g_84841; ({ const Value t210025[] = {element(get(get(get(get(gl_84840, NM(584), SITE(130068)), NM(288), SITE(130069)), NM(832), SITE(130070)), NM(6), SITE(130071)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t210024, NM(1714), SITE(130072), t210025, uint32_t(4)); }); });
(void)({ const Value t210026 = gl_84840; ({ const Value t210027[] = {TX(12890), F6_84845, Value((num(n3_84846->v) * 9.0))}; invoke(t210026, NM(768), SITE(130073), t210027, uint32_t(3)); }); });
(void)({ const Value t210028 = g_84841; ({ const Value t210029[] = {Value(true)}; invoke(t210028, NM(1713), SITE(130074), t210029, uint32_t(1)); }); });
(void)({ const Value t210030 = g_84841; ({ const Value t210031[] = {get(g_84841, NM(3040), SITE(130075)), get(g_84841, NM(3041), SITE(130076))}; invoke(t210030, NM(3086), SITE(130077), t210031, uint32_t(2)); }); });
if (truthy(cull_84848)) {
(void)({ const Value t210032 = g_84841; ({ const Value t210033[] = {get(g_84841, NM(3083), SITE(130078))}; invoke(t210032, NM(1712), SITE(130079), t210033, uint32_t(1)); }); });
}
(void)({ const Value t210034 = gl_84840; ({ const Value t210035[] = {TX(2382)}; invoke(t210034, NM(573), SITE(130080), t210035, uint32_t(1)); }); });
return undefined;
}
// sure 126426
Value w14538(const Call& c) { Globals& G = *now_; (void)c;     Value o_85068 = c[0]; Value f3_85069 = c[1]; 
{ try {
return call(f3_85069, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t210648) { (void)t210648; Value e_85070 = t210648.v;
Value k_85071 = glue({get(o_85068, NM(117), SITE(130651))});
if (!truthy(({ const Value t210649 = G.told_3841; ({ const Value t210650[] = {k_85071}; invoke(t210649, NM(10), SITE(130652), t210650, uint32_t(1)); }); }))) {
{
(void)({ const Value t210651 = G.told_3841; ({ const Value t210652[] = {k_85071}; invoke(t210651, NM(437), SITE(130653), t210652, uint32_t(1)); }); });
(void)({ const Value t210653 = global(NM(2184), SITE(130654)); ({ const Value t210654[] = {TX(12913), k_85071, get(e_85070, NM(2347), SITE(130655))}; invoke(t210653, NM(58), SITE(130656), t210654, uint32_t(3)); }); });
}
}
return null;
} }
}
// function 126571
Value w14556(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st4_85174 = c.fn->held_()[0]; const Value o_85169 = c.fn->held_()[1]; const Value t_85160 = c.fn->held_()[2]; const Value s2_85157 = c.fn->held_()[3]; const Value v_85163 = c.fn->held_()[4];  Value p_85175 = c[0]; Value n3_85176 = c[1]; 
Value q2_85177 = ({ const Value t211074 = element(st4_85174, n3_85176); truthy(t211074) ? t211074 : element(st4_85174, 0.0); }); Value X_85178 = ({ Value t211076 = get(q2_85177, NM(90), SITE(131052)); add(t211076, Value((truthy(get(o_85169, NM(1377), SITE(131055))) ? 0.0 : ({ Value t211075 = get(o_85169, NM(96), SITE(131053)); (num(t211075) * num(get(p_85175, NM(528), SITE(131054)))); })))); }); Value at14_85179 = ({ const Value t211077 = t_85160; ({ const Value t211078[] = {X_85178, Value(object())}; invoke(t211077, NM(6), SITE(131056), t211078, uint32_t(2)); }); });
(void)({ const Value t211079 = get(self, NM(168), SITE(131057)); ({ const Value t211080[] = {made(SHAPE(2013), {o_85169, p_85175, n3_85176, Value((num(X_85178) - num(s2_85157))), ({ Value t211082 = get(at14_85179, NM(0), SITE(131058)); add(t211082, Value(({ double t211081 = std::cos(num(get(at14_85179, NM(75), SITE(131059)))); (t211081 * num(get(v_85163, NM(373), SITE(131060)))); }))); }), ({ Value t211084 = get(q2_85177, NM(167), SITE(131061)); add(t211084, Value(({ double t211083 = (num(X_85178) - num(get(q2_85177, NM(90), SITE(131062)))); (t211083 * std::tan(num(get(q2_85177, NM(75), SITE(131063))))); }))); }), ({ Value t211086 = get(at14_85179, NM(88), SITE(131064)); add(t211086, Value(({ double t211085 = std::sin(num(get(at14_85179, NM(75), SITE(131065)))); (t211085 * num(get(v_85163, NM(373), SITE(131066)))); }))); }), ({ Value t211087 = get(at14_85179, NM(75), SITE(131067)); add(t211087, Value((less(get(o_85169, NM(96), SITE(131068)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t211088 = get(q2_85177, NM(75), SITE(131069)); (num(t211088) * num(get(o_85169, NM(96), SITE(131070)))); })), Value(0.0)})}; invoke(t211079, NM(5), SITE(131071), t211080, uint32_t(1)); }); });
return undefined;
}
// on 127716
Value w14687(const Call& c) { Globals& G = *now_; (void)c;     Value p_85934 = c[0]; Value v_85935 = c[1]; 
(void)({ const Value t213041 = p_85934; ({ const Value t213042[] = {TX(197), Value((-1.45)), Value(0.0), Value(1.5), (less(get(v_85935, NM(420), SITE(132831)), Value(0.1), 0) ? TX(12944) : TX(12945))}; invoke(t213041, NM(1481), SITE(132832), t213042, uint32_t(5)); }); });
(void)({ const Value t213043 = p_85934; ({ const Value t213044[] = {Value((-0.3)), Value((-0.42)), Value(2.3), Value(0.84), TX(12946)}; invoke(t213043, NM(235), SITE(132833), t213044, uint32_t(5)); }); });
(void)({ const Value t213045 = p_85934; ({ const Value t213046[] = {Value((-0.3)), Value((-0.42)), Value((2.3 * num(({ const Value t213047[] = {get(v_85935, NM(420), SITE(132834))}; call(G.clamp13_3863, undefined, t213047, uint32_t(1)); })))), Value(0.84), (less(get(v_85935, NM(420), SITE(132835)), Value(0.1), 0) ? TX(12944) : TX(12945))}; invoke(t213045, NM(235), SITE(132836), t213046, uint32_t(5)); }); });
return undefined;
}
// function 128092
Value w14713(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_86055 = c.fn->held_()[0];  Value c2_86056 = c[0]; 
return ({ Obj* t213271 = object(5); copyInto(t213271, ({ Value t213272 = G.KIND11_3877; element(t213272, get(c2_86056, NM(117), SITE(133017))); })); copyInto(t213271, look7_86055); copyInto(t213271, c2_86056); t213271->put(NM(207), Value((-num(get(c2_86056, NM(33), SITE(133018)))))); t213271->put(NM(833), ({ const Value t213273 = get(c2_86056, NM(833), SITE(133019)); truthy(t213273) ? t213273 : listed({Value(0.0), Value(0.0)}); })); Value{t213271}; });
}
// felt 128729
Value w14799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t214297 = c[0]; if (t214297.undef()) t214297 = Value(0.9); Value w_86538 = t214297; Value t214298 = c[1]; if (t214298.undef()) t214298 = TX(1414); Value col_86539 = t214298; 
Value e_86540 = Value(array());
{ Value u_86541 = ({ Value t214301 = element(get(get(self, NM(529), SITE(133921)), NM(173), SITE(133922)), 0.0); add(t214301, Value((num(element(({ const Value t214300 = get(get(self, NM(529), SITE(133923)), NM(271), SITE(133924)); truthy(t214300) ? t214300 : listed({Value(9.0)}); }), 0.0)) * 0.6))); });
for (; less(u_86541, Value(104.0), 2); (void)(u_86541 = add(u_86541, Value(6.0)))) {
(void)({ const Value t214302 = e_86540; ({ const Value t214303[] = {listed({u_86541, ({ Value t214306 = ({ const Value t214304 = self; ({ const Value t214305[] = {u_86541}; invoke(t214304, NM(38), SITE(133925), t214305, uint32_t(1)); }); }); add(t214306, Value((num(w_86538) * 0.3))); })})}; invoke(t214302, NM(5), SITE(133926), t214303, uint32_t(1)); }); });
} }
(void)({ const Value t214307 = get(self, NM(614), SITE(133927)); ({ const Value t214308[] = {({ const Value t214309 = self; ({ const Value t214310[] = {e_86540, Value(false)}; invoke(t214309, NM(584), SITE(133928), t214310, uint32_t(2)); }); }), w_86538, col_86539, Value(0.95)}; invoke(t214307, NM(168), SITE(133929), t214308, uint32_t(4)); }); });
return undefined;
}
// door 128995
Value w14829(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86684 = c[0]; 
(void)({ const Value t214721 = D9_86684; ({ const Value t214722[] = {({ const Value t214723 = D9_86684; ({ const Value t214724[] = {Value(0.0), Value(60.0)}; invoke(t214723, NM(1150), SITE(134163), t214724, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1414), Value(0.74)}), listed({Value(0.7), TX(1414), Value(0.46)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t214721, NM(201), SITE(134164), t214722, uint32_t(2)); }); });
Value I2_86685 = TX(13046);
(void)({ const Value t214725 = D9_86684; ({ const Value t214726[] = {I2_86685, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t214725, NM(166), SITE(134165), t214726, uint32_t(2)); }); });
(void)({ const Value t214727 = D9_86684; ({ const Value t214728[] = {I2_86685, listed({listed({Value(0.0), TX(1414), Value(0.74)}), listed({Value(0.6), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.04)})})}; invoke(t214727, NM(201), SITE(134166), t214728, uint32_t(2)); }); });
(void)({ const Value t214729 = D9_86684; ({ const Value t214730[] = {I2_86685, Value(0.5), TX(1414), Value(0.8)}; invoke(t214729, NM(313), SITE(134167), t214730, uint32_t(4)); }); });
(void)({ const Value t214731 = D9_86684; ({ const Value t214732[] = {TX(13047), Value(0.5), TX(1414), Value(0.7)}; invoke(t214731, NM(168), SITE(134168), t214732, uint32_t(4)); }); });
(void)({ const Value t214733 = D9_86684; ({ const Value t214734[] = {TX(13048), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t214733, NM(168), SITE(134169), t214734, uint32_t(4)); }); });
(void)({ const Value t214735 = D9_86684; ({ const Value t214736[] = {({ const Value t214737 = D9_86684; ({ const Value t214738[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t214737, NM(40), SITE(134170), t214738, uint32_t(3)); }); }), TX(2447), Value(1.0), Value(1.0)}; invoke(t214735, NM(166), SITE(134171), t214736, uint32_t(4)); }); });
(void)({ const Value t214739 = D9_86684; ({ const Value t214740[] = {TX(13049), Value(1.3), TX(2447), Value(1.0), Value(2.5)}; invoke(t214739, NM(168), SITE(134172), t214740, uint32_t(5)); }); });
(void)({ const Value t214741[] = {D9_86684, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_3912, undefined, t214741, uint32_t(5)); });
(void)({ const Value t214742 = D9_86684; ({ const Value t214743[] = {TX(13050), Value(1.6), TX(1414), Value(1.0), Value(4.0)}; invoke(t214742, NM(168), SITE(134173), t214743, uint32_t(5)); }); });
(void)({ const Value t214744 = D9_86684; ({ const Value t214745[] = {({ const Value t214746 = D9_86684; ({ const Value t214747[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t214746, NM(212), SITE(134174), t214747, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t214744, NM(166), SITE(134175), t214745, uint32_t(2)); }); });
(void)({ const Value t214748 = D9_86684; ({ const Value t214749[] = {TX(13051), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t214748, NM(168), SITE(134176), t214749, uint32_t(4)); }); });
return undefined;
}
// door 129118
Value w14837(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86710 = c[0]; 
(void)({ const Value t214883 = D9_86710; ({ const Value t214884[] = {TX(13068), Value(0.5), TX(1414), Value(0.7)}; invoke(t214883, NM(168), SITE(134240), t214884, uint32_t(4)); }); });
Value I2_86711 = TX(13069);
(void)({ const Value t214885 = D9_86710; ({ const Value t214886[] = {I2_86711, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t214885, NM(166), SITE(134241), t214886, uint32_t(2)); }); });
(void)({ const Value t214887 = D9_86710; ({ const Value t214888[] = {I2_86711, listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.1)})})}; invoke(t214887, NM(201), SITE(134242), t214888, uint32_t(2)); }); });
(void)({ const Value t214889 = D9_86710; ({ const Value t214890[] = {I2_86711, Value(0.4), TX(1414), Value(0.7)}; invoke(t214889, NM(313), SITE(134243), t214890, uint32_t(4)); }); });
(void)({ const Value t214891[] = {D9_86710, Value(5.0), Value(10.0)}; call(G.opener_3916, undefined, t214891, uint32_t(3)); });
(void)({ const Value t214892 = D9_86710; ({ const Value t214893[] = {TX(13070), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t214892, NM(166), SITE(134244), t214893, uint32_t(4)); }); });
(void)({ const Value t214894 = D9_86710; ({ const Value t214895[] = {TX(13071), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t214894, NM(168), SITE(134245), t214895, uint32_t(5)); }); });
(void)({ const Value t214896 = D9_86710; ({ const Value t214897[] = {({ const Value t214898 = D9_86710; ({ const Value t214899[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t214898, NM(212), SITE(134246), t214899, uint32_t(5)); }); }), TX(1414), Value(0.8), Value(5.4)}; invoke(t214896, NM(166), SITE(134247), t214897, uint32_t(4)); }); });
(void)({ const Value t214900[] = {D9_86710, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_3915, undefined, t214900, uint32_t(4)); });
return undefined;
}
// door 129918
Value w14887(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86863 = c[0]; 
(void)({ const Value t215872 = D9_86863; ({ const Value t215873[] = {TX(13211), Value(0.9), TX(1413), Value(0.95)}; invoke(t215872, NM(168), SITE(134706), t215873, uint32_t(4)); }); });
(void)({ const Value t215874 = D9_86863; ({ const Value t215875[] = {TX(13212), Value(0.3), TX(1414), Value(0.7)}; invoke(t215874, NM(168), SITE(134707), t215875, uint32_t(4)); }); });
(void)({ const Value t215876 = D9_86863; ({ const Value t215877[] = {TX(13213), Value(0.8), TX(1413), Value(0.9)}; invoke(t215876, NM(168), SITE(134708), t215877, uint32_t(4)); }); });
(void)({ const Value t215878 = D9_86863; ({ const Value t215879[] = {TX(13214), Value(0.3), TX(1414), Value(0.7)}; invoke(t215878, NM(168), SITE(134709), t215879, uint32_t(4)); }); });
(void)({ const Value t215880 = D9_86863; ({ const Value t215881[] = {({ const Value t215882 = D9_86863; ({ const Value t215883[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t215882, NM(40), SITE(134710), t215883, uint32_t(3)); }); }), TX(1413), Value(1.0), Value(1.0)}; invoke(t215880, NM(166), SITE(134711), t215881, uint32_t(4)); }); });
(void)({ const Value t215884 = D9_86863; ({ const Value t215885[] = {TX(13215), Value(1.4), TX(1413), Value(1.0), Value(3.0)}; invoke(t215884, NM(168), SITE(134712), t215885, uint32_t(5)); }); });
(void)({ const Value t215886 = D9_86863; ({ const Value t215887[] = {TX(13216), Value(0.35), TX(1557), Value(0.5), Value(3.0)}; invoke(t215886, NM(168), SITE(134713), t215887, uint32_t(5)); }); });
(void)({ const Value t215888[] = {D9_86863, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(1413)}; call(G.crank4_3925, undefined, t215888, uint32_t(6)); });
(void)({ const Value t215889 = D9_86863; ({ const Value t215890[] = {TX(13217), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t215889, NM(166), SITE(134714), t215890, uint32_t(4)); }); });
(void)({ const Value t215891 = D9_86863; ({ const Value t215892[] = {TX(13218), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t215891, NM(168), SITE(134715), t215892, uint32_t(5)); }); });
return undefined;
}
// foot5 130403
Value w14925(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86968 = c[0]; Value i_86969 = c[1]; Value C4_86970 = c[2]; 
Value w_86971 = get(C4_86970, NM(518), SITE(135004)); Value y_86972 = ({ const Value t216418 = G.Cab_3948; ({ const Value t216419[] = {i_86969}; invoke(t216418, NM(3205), SITE(135005), t216419, uint32_t(1)); }); });
if (!equal(i_86969, Value(5.0))) {
{
Value d_86973 = glue({TX(1625), Value((num(get(w_86971, NM(0), SITE(135006))) - 4.2)), TX(25), y_86972, TX(2426), add(get(w_86971, NM(0), SITE(135007)), Value(4.2)), TX(25), y_86972, TX(2426), add(get(w_86971, NM(0), SITE(135008)), Value(5.4)), TX(13275), Value((num(get(w_86971, NM(0), SITE(135009))) - 5.4)), TX(13276)});
(void)({ const Value t216420 = P14_86968; ({ const Value t216421[] = {d_86973, Value((num(get(w_86971, NM(0), SITE(135010))) - 5.0)), add(get(w_86971, NM(0), SITE(135011)), Value(5.0)), listed({listed({Value(0.0), TX(1414)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t216420, NM(1752), SITE(135012), t216421, uint32_t(4)); }); });
}
}
(void)({ const Value t216422 = P14_86968; ({ const Value t216423[] = {TX(13277), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(0.22), TX(1414), Value(0.3)}), listed({Value(0.44), TX(1414), Value(0.93)}), listed({Value(0.6), TX(1414), Value(1.0)}), listed({Value(1.0), TX(1414), Value(1.0)})})}; invoke(t216422, NM(201), SITE(135013), t216423, uint32_t(4)); }); });
return undefined;
}
// function 134629
Value w15235(const Call& c) { Globals& G = *now_; (void)c;     Value n3_88913 = c[0]; Value k_88914 = c[1]; 
return Value(((num(n3_88913) * num(element(G.LAMPS2_1529, k_88914))) * 1.18));
}
// write 135166
Value w15292(const Call& c) { (void)c;     Value k_89169 = c[0]; Value v_89170 = c[1]; 
{ try {
(void)({ const Value t222711 = global(NM(3347), SITE(140560)); ({ const Value t222712[] = {k_89169, ({ const Value t222713 = global(NM(2348), SITE(140561)); ({ const Value t222714[] = {v_89170}; invoke(t222713, NM(2349), SITE(140562), t222714, uint32_t(1)); }); })}; invoke(t222711, NM(3350), SITE(140563), t222712, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t222710) { (void)t222710; 
return Value(false);
} }
}
// set7 135487
Value f15345(Value k_89281, Value name_89282, double lo_89283, Value hi_89284, double st4_89285, Value note2_89286, Value open10_89272) { 
return glue({TX(13468), name_89282, TX(13469), k_89281, TX(13470), k_89281, TX(13471), Value(lo_89283), TX(13472), hi_89284, TX(13473), Value(st4_89285), TX(13474), (equal(k_89281, TX(17)) ? TX(26) : (truthy(open10_89272) ? TX(26) : TX(13475))), TX(13476), note2_89286, TX(13477)});
}
// function 136490
Value w15436(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_89543 = c.fn->held_()[0]; const Value has8_89549 = c.fn->held_()[1];  Value c3_89555 = c[0]; 
return Value(({ double t224316 = std::exp(({ double t224313 = ((-std::fabs((num(get(c3_89555, NM(160), SITE(142110))) - num(want_89543)))) * 1.5); (t224313 - (Jpow(({ Value t224312 = get(c3_89555, NM(1022), SITE(142111)); (num(t224312) - (num(get(self, NM(1022), SITE(142112))) * 0.9)); }), 2.0) * 3.0)); })); (t224316 * (truthy(({ const Value t224314 = has8_89549; ({ const Value t224315[] = {get(c3_89555, NM(1), SITE(142113))}; invoke(t224314, NM(10), SITE(142114), t224315, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// function 136916
Value w15539(const Call& c) { Globals& G = *now_; (void)c;     Value e_89772 = c[0]; 
return Value((({ double t225323 = ({ Value t225320 = ({ const Value t225317[] = {e_89772, TX(1893)}; call(G.at11_4146, undefined, t225317, uint32_t(2)); }); (num(t225320) * num(({ const Value t225318 = e_89772; ({ const Value t225319[] = {Value((-1.0)), Value(4.0)}; invoke(t225318, NM(357), SITE(142945), t225319, uint32_t(2)); }); }))); }); (t225323 * num(({ const Value t225321 = e_89772; ({ const Value t225322[] = {Value(100.0), Value(200.0)}; invoke(t225321, NM(374), SITE(142946), t225322, uint32_t(2)); }); }))); }) * 0.9));
}
// function 136955
Value w15575(const Call& c) { Globals& G = *now_; (void)c;     Value e_89808 = c[0]; 
return Value((({ Value t225549 = ({ const Value t225546[] = {e_89808, TX(13569), TX(13570), TX(13573)}; call(G.at11_4146, undefined, t225546, uint32_t(4)); }); (num(t225549) * num(({ Value t225548 = ({ double t225547 = (0.5 * num(get(e_89808, NM(231), SITE(143050)))); add(Value(t225547), get(e_89808, NM(3473), SITE(143051))); }); add(t225548, Value((0.6 * num(get(e_89808, NM(300), SITE(143052)))))); }))); }) * 0.7));
}
// function 137083
Value w15692(const Call& c) { Globals& G = *now_; (void)c;     Value e_89928 = c[0]; 
return Value(({ Value t226342 = ({ const Value t226340[] = {e_89928}; call(G.eve5_4162, undefined, t226340, uint32_t(1)); }); (num(t226342) * num(({ const Value t226341[] = {e_89928}; call(G.dry5_4160, undefined, t226341, uint32_t(1)); }))); }));
}
// function 137273
Value w15820(const Call& c) { (void)c;     Value e_90061 = c[0]; 
return Value((({ Value t227125 = ({ const Value t227121 = e_90061; ({ const Value t227122[] = {TX(13564), TX(40), TX(192)}; invoke(t227121, NM(6), SITE(143842), t227122, uint32_t(3)); }); }); (num(t227125) * num(({ const Value t227123 = e_90061; ({ const Value t227124[] = {Value((-1.0)), Value(3.0)}; invoke(t227123, NM(357), SITE(143843), t227124, uint32_t(2)); }); }))); }) * 1.1));
}
// join 137542
Value w15885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90194 = c[0]; Value t227804 = c[1]; if (t227804.undef()) t227804 = null; Value wait_90195 = t227804; 
Value V3_90196 = element(G.VOX_4172, v_90194); Value m3_90197 = element(V3_90196, 7.0); const Value t227805 = listOf(element(V3_90196, 2.0)); Value a2_90198 = element(t227805, 0.0); Value b_90199 = element(t227805, 1.0); Value spot6_90200 = ({ const Value t227810 = get(m3_90197, NM(805), SITE(144362)); !truthy(t227810) ? t227810 : ({ Value t227807; t227807 = element(({ const Value t227808 = get(self, NM(434), SITE(144363)); if (t227808.none()) goto L227806; ({ const Value t227809[] = {Value(function(w15886, "", 1, {m3_90197, b_90199, self}, 2))}; invoke(t227808, NM(4), SITE(144364), t227809, uint32_t(1)); }); }), 0.0); L227806: t227807; }); }); Value home2_90201 = ({ const Value t227813 = get(m3_90197, NM(426), SITE(144365)); !truthy(t227813) ? t227813 : ({ const Value t227811 = get(self, NM(62), SITE(144366)); ({ const Value t227812[] = {Value(function(w15887, "", 1, {b_90199, self}, 2))}; invoke(t227811, NM(4), SITE(144367), t227812, uint32_t(1)); }); }); }); Value at14_90202 = (truthy(({ Value t227817; t227817 = ({ const Value t227818 = home2_90201; if (t227818.none()) goto L227816; lengthOf(t227818, SITE(144370)); }); L227816: t227817; })) ? element(home2_90201, double(i32(({ Value t227815 = ({ const Value t227814 = self; invoke(t227814, NM(1250), SITE(144368), nullptr, uint32_t(0)); }); (num(t227815) * num(lengthOf(home2_90201, SITE(144369)))); })) | i32(0.0))) : null); Value all6_90203 = ({ const Value t227819 = self; ({ const Value t227820[] = {v_90194}; invoke(t227819, NM(3496), SITE(144371), t227820, uint32_t(1)); }); }); Value who4_90204 = (truthy(get(m3_90197, NM(889), SITE(144375))) ? ({ const Value t227825 = ({ Arr* t227821 = array(1); spread(t227821, ({ const Value t227822[] = {({ const Value t227823 = all6_90203; ({ const Value t227824[] = {Value(function(w15888, "", 1, {}, 2))}; invoke(t227823, NM(41), SITE(144372), t227824, uint32_t(1)); }); })}; construct(global(NM(433), SITE(144373)), t227822, uint32_t(1)); })); Value{t227821}; }); ({ const Value t227826[] = {Value(function(w15889, "", 1, {self}, 2))}; invoke(t227825, NM(4), SITE(144374), t227826, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_90197, NM(1841), SITE(144376)))) {
(void)({ const Value t227829 = ({ Value t227828 = add(get(self, NM(104), SITE(144377)), Value(150.0)); add(t227828, Value((150.0 * num(({ const Value t227827 = self; invoke(t227827, NM(1250), SITE(144378), nullptr, uint32_t(0)); }))))); }); set(self, NM(3481), t227829, SITE(144379)); t227829; });
}
Value z_90205 = undefined; Value x_90206 = undefined; double vx_90207 = 0.0;
if (truthy(spot6_90200)) {
{
(void)(z_90205 = Value(({ double t227830 = (num(a2_90198) * 0.6); Jmax(t227830, num(get(spot6_90200, NM(88), SITE(144380)))); })));
(void)(x_90206 = get(spot6_90200, NM(64), SITE(144381)));
}
} else {
if (truthy(at14_90202)) {
{
(void)(z_90205 = Value(({ double t227833 = (num(a2_90198) * 0.6); Jmax(t227833, num(({ Value t227832 = get(at14_90202, NM(88), SITE(144382)); add(t227832, Value((120.0 * (num(({ const Value t227831 = self; invoke(t227831, NM(1250), SITE(144383), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_90206 = ({ Value t227835 = get(at14_90202, NM(64), SITE(144384)); add(t227835, Value((340.0 * (num(({ const Value t227834 = self; invoke(t227834, NM(1250), SITE(144385), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_90205 = Value((num(a2_90198) * ({ double t227837 = (num(b_90199) / num(a2_90198)); Jpow(t227837, num(({ const Value t227836 = self; invoke(t227836, NM(1250), SITE(144386), nullptr, uint32_t(0)); }))); }))));
(void)(x_90206 = ({ Value t227844 = ({ Value t227840 = get(self, NM(1716), SITE(144387)); add(t227840, Value(({ Value t227839 = z_90205; (num(t227839) * ((2.2 * num(({ const Value t227838 = self; invoke(t227838, NM(1250), SITE(144388), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t227844, Value(({ double t227843 = Jmin(400.0, (num(({ const Value t227841 = get(get(self, NM(599), SITE(144389)), NM(1777), SITE(144390)); truthy(t227841) ? t227841 : Value(0.0); })) * 8.0)); (t227843 * num(({ const Value t227842 = self; invoke(t227842, NM(1250), SITE(144391), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_90197, NM(920), SITE(144392)))) {
{
(void)(vx_90207 = ({ Value t227848 = ({ const Value t227845 = self; ({ const Value t227846[] = {get(m3_90197, NM(920), SITE(144393))}; invoke(t227845, NM(1360), SITE(144394), t227846, uint32_t(1)); }); }); (num(t227848) * (less(({ const Value t227847 = self; invoke(t227847, NM(1250), SITE(144395), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_90206 = Value(({ Value t227852 = get(self, NM(1716), SITE(144396)); (num(t227852) - ({ double t227851 = ({ double t227849 = Jsign(vx_90207); (t227849 * num(z_90205)); }); (t227851 * (1.1 + (0.5 * num(({ const Value t227850 = self; invoke(t227850, NM(1250), SITE(144397), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_90208 = ({ const Value t227853 = self; invoke(t227853, NM(1250), SITE(144398), nullptr, uint32_t(0)); }); Value t_90209 = get(self, NM(104), SITE(144399)); Value r_90210 = made(SHAPE(2154), {v_90194, V3_90196, x_90206, z_90205, ({ const Value t227854 = get(m3_90197, NM(167), SITE(144400)); truthy(t227854) ? t227854 : Value(0.0); }), Value(vx_90207), Value((1.0 + ({ double t227856 = (equal(v_90194, TX(13612)) ? 0.1 : (truthy(({ const bool t227855 = equal(v_90194, TX(1028)); t227855 ? Value(t227855) : get(m3_90197, NM(889), SITE(144401)); })) ? 0.05 : 0.035)); (t227856 * ((2.0 * num(sd_90208)) - 1.0)); }))), (truthy(lengthOf(who4_90204, SITE(144404))) ? element(who4_90204, double(i32(({ Value t227858 = ({ const Value t227857 = self; invoke(t227857, NM(1250), SITE(144402), nullptr, uint32_t(0)); }); (num(t227858) * num(lengthOf(who4_90204, SITE(144403)))); })) | i32(0.0))) : null), Value(0.0), add(t_90209, Value((truthy(({ const Value t227860 = get(m3_90197, NM(920), SITE(144406)); !truthy(t227860) ? t227860 : Value((std::fabs(vx_90207) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t227859 = self; invoke(t227859, NM(1250), SITE(144405), nullptr, uint32_t(0)); }))))))), add(t_90209, ({ const Value t227867 = wait_90195; !t227867.none() ? t227867 : Value(({ double t227866 = (less(lengthOf(get(self, NM(768), SITE(144409)), SITE(144410)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t227861 = self; invoke(t227861, NM(1250), SITE(144407), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t227862 = self; invoke(t227862, NM(1250), SITE(144408), nullptr, uint32_t(0)); }))))); (t227866 + ({ Value t227865 = ({ const Value t227863 = get(m3_90197, NM(3497), SITE(144411)); truthy(t227863) ? t227863 : Value(0.0); }); (num(t227865) * (less(get(self, NM(502), SITE(144413)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t227864 = self; invoke(t227864, NM(1250), SITE(144412), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t227868 = get(m3_90197, NM(3497), SITE(144414)); !truthy(t227868) ? t227868 : Value(less(get(self, NM(2646), SITE(144415)), t_90209, 1)); }))) {
(void)({ const double t227872 = ({ Value t227871 = get(r_90210, NM(474), SITE(144416)); Jmax(num(t227871), num(({ Value t227870 = get(self, NM(2646), SITE(144417)); add(t227870, Value((12.0 * num(({ const Value t227869 = self; invoke(t227869, NM(1250), SITE(144418), nullptr, uint32_t(0)); }))))); }))); }); set(r_90210, NM(474), Value(t227872), SITE(144419)); t227872; });
}
(void)({ const Value t227873 = get(self, NM(768), SITE(144420)); ({ const Value t227874[] = {r_90210}; invoke(t227873, NM(5), SITE(144421), t227874, uint32_t(1)); }); });
(void)({ Value t227876; t227876 = ({ const Value t227877 = get(self, NM(94), SITE(144422)); const Value t227878 = get(t227877, NM(488), SITE(144423)); if (t227878.none()) goto L227875; ({ const Value t227879[] = {(truthy(get(r_90210, NM(889), SITE(144425))) ? ({ const Value t227880 = all6_90203; ({ const Value t227881[] = {Value(function(w15891, "", 1, {r_90210}, 2))}; invoke(t227880, NM(4), SITE(144424), t227881, uint32_t(1)); }); }) : all6_90203)}; call(t227878, t227877, t227879, uint32_t(1)); }); }); L227875: t227876; });
(void)({ Value t227883; t227883 = ({ const Value t227884 = self; const Value t227885 = get(t227884, NM(1839), SITE(144426)); if (t227885.none()) goto L227882; ({ const Value t227886[] = {made(SHAPE(2155), {t_90209, v_90194, Value(({ Value t227887 = x_90206; (num(t227887) - num(get(self, NM(1716), SITE(144427)))); })), z_90205})}; call(t227885, t227884, t227886, uint32_t(1)); }); }); L227882: t227883; });
return r_90210;
}
// function 137543
Value w15888(const Call& c) { (void)c;     Value k_90213 = c[0]; 
return ({ const Value t227895 = k_90213; ({ const Value t227896[] = {regex(TX(13613), ""), TX(26)}; invoke(t227895, NM(1515), SITE(144436), t227896, uint32_t(2)); }); });
}
// function 137585
Value w15894(const Call& c) { (void)c;   const Value r_90217 = c.fn->held_()[0]; const Value m3_90220 = c.fn->held_()[1];  Value q2_90233 = c[0]; 
return Value((({ Value t228024 = get(q2_90233, NM(150), SITE(144578)); equal(t228024, get(r_90217, NM(150), SITE(144579))); }) && !truthy(get(m3_90220, NM(3498), SITE(144580)))));
}
// D9 138581
Value f16016(Value s2_90673, Value c2_90660) { 
Value d_90674 = ({ const Value t229639 = c2_90660; ({ const Value t229640[] = {Value(0.4)}; invoke(t229639, NM(3449), SITE(146146), t229640, uint32_t(1)); }); });
(void)({ const Value t229641 = s2_90673; set(get(d_90674, NM(3450), SITE(146147)), NM(475), t229641, SITE(146148)); t229641; });
return d_90674;
}
// ground 138675
Value w16020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_90697 = c[0]; Value t229682 = c[1]; if (t229682.undef()) t229682 = Value(0.0); Value h4_90698 = t229682; 
return Value(({ double t229689 = ({ double t229683 = (-Jmin(9.0, (num(d_90697) / 45.0))); (t229683 * (less(h4_90698, Value(25.0), 1) ? 0.25 : (less(h4_90698, Value(8.0), 1) ? 0.6 : 1.0))); }); (t229689 * (truthy(({ Value t229685; t229685 = ({ const Value t229687 = ({ const Value t229686 = get(get(self, NM(3521), SITE(146198)), NM(599), SITE(146199)); if (t229686.none()) goto L229684; get(t229686, NM(3483), SITE(146200)); }); if (t229687.none()) goto L229684; ({ const Value t229688[] = {TX(40)}; invoke(t229687, NM(10), SITE(146201), t229688, uint32_t(1)); }); }); L229684: t229685; })) ? 0.5 : 1.0)); }));
}
// make6 138952
Value f16043(double sec6_90856, Value f3_90857, Value c2_90835) { 
double n3_90858 = double(i32((num(get(c2_90835, NM(3555), SITE(146631))) * sec6_90856)) | i32(0.0)); double h4_90859 = double(i32((num(get(c2_90835, NM(3555), SITE(146632))) * 0.4)) | i32(0.0)); Value b_90860 = ({ const Value t230179 = c2_90835; ({ const Value t230180[] = {Value(2.0), Value(n3_90858), get(c2_90835, NM(3555), SITE(146633))}; invoke(t230179, NM(3556), SITE(146634), t230180, uint32_t(3)); }); });
{ double ch2_90862 = 0.0;
for (; (ch2_90862 < 2.0); (ch2_90862 = (ch2_90862 + 1.0))) {
{
Value x_90863 = ({ const Value t230182 = b_90860; ({ const Value t230183[] = {Value(ch2_90862)}; invoke(t230182, NM(3557), SITE(146635), t230183, uint32_t(1)); }); });
(void)({ const Value t230184[] = {x_90863, Value(n3_90858)}; call(f3_90857, undefined, t230184, uint32_t(2)); });
{ double i_90864 = 0.0;
for (; (i_90864 < h4_90859); (i_90864 = (i_90864 + 1.0))) {
{
double w_90865 = (i_90864 / h4_90859);
(void)({ double t230188 = i_90864; ({ const double t230187 = ({ double t230186 = (num(element(x_90863, i_90864)) * std::sqrt(w_90865)); (t230186 + (num(element(x_90863, ((n3_90858 - h4_90859) + i_90864))) * std::sqrt((1.0 - w_90865)))); }); put(x_90863, Value(t230188), Value(t230187)); t230187; }); });
}
} }
}
} }
Value s2_90861 = ({ const Value t230189 = c2_90835; invoke(t230189, NM(3457), SITE(146636), nullptr, uint32_t(0)); });
(void)({ const Value t230190 = b_90860; set(s2_90861, NM(1643), t230190, SITE(146637)); t230190; });
(void)({ const bool t230191 = true; set(s2_90861, NM(917), Value(t230191), SITE(146638)); t230191; });
(void)({ const double t230192 = (sec6_90856 - 0.4); set(s2_90861, NM(3467), Value(t230192), SITE(146639)); t230192; });
(void)({ const Value t230193 = s2_90861; invoke(t230193, NM(912), SITE(146640), nullptr, uint32_t(0)); });
return s2_90861;
}
// function 139456
Value w16116(const Call& c) { (void)c;     Value c2_91097 = c[0]; 
return Value(!equal(Value(kindOf(c2_91097)), TX(1736)));
}
// stand 140129
Value w16176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91375 = c[0]; Value c2_91376 = c[1]; Value B12_91377 = c[2]; Value k_91378 = c[3]; Value box10_91379 = c[4]; Value foot7_91380 = c[5]; 
(void)({ const Value t231727[] = {c2_91376, B12_91377, Value((0.6 * num(k_91378)))}; call(foot7_91380, undefined, t231727, uint32_t(3)); });
(void)({ const Value t231728 = G.DARK10_4225; set(x_91375, NM(140), t231728, SITE(148022)); t231728; });
(void)({ const double t231729 = Jmax(1.5, (0.06 * num(k_91378))); set(x_91375, NM(144), Value(t231729), SITE(148023)); t231729; });
(void)({ const Value t231730 = x_91375; invoke(t231730, NM(141), SITE(148024), nullptr, uint32_t(0)); });
(void)({ const Value t231731 = x_91375; ({ const Value t231732[] = {Value((num(c2_91376) - (0.5 * num(k_91378)))), Value((num(B12_91377) - (0.05 * num(k_91378))))}; invoke(t231731, NM(148), SITE(148025), t231732, uint32_t(2)); }); });
(void)({ const Value t231733 = x_91375; ({ const Value t231734[] = {add(c2_91376, Value((0.5 * num(k_91378)))), Value((num(B12_91377) - (0.05 * num(k_91378))))}; invoke(t231733, NM(147), SITE(148026), t231734, uint32_t(2)); }); });
(void)({ const Value t231735 = x_91375; ({ const Value t231736[] = {add(c2_91376, Value((0.4 * num(k_91378)))), Value((num(B12_91377) - (0.05 * num(k_91378))))}; invoke(t231735, NM(148), SITE(148027), t231736, uint32_t(2)); }); });
(void)({ const Value t231737 = x_91375; ({ const Value t231738[] = {add(c2_91376, Value((0.4 * num(k_91378)))), Value((num(B12_91377) - (0.85 * num(k_91378))))}; invoke(t231737, NM(147), SITE(148028), t231738, uint32_t(2)); }); });
(void)({ const Value t231739 = x_91375; ({ const Value t231740[] = {add(c2_91376, Value((0.28 * num(k_91378)))), Value((num(B12_91377) - (0.85 * num(k_91378))))}; invoke(t231739, NM(147), SITE(148029), t231740, uint32_t(2)); }); });
(void)({ const Value t231741 = x_91375; invoke(t231741, NM(145), SITE(148030), nullptr, uint32_t(0)); });
(void)({ const Value t231742 = G.INK8_4221; set(x_91375, NM(49), t231742, SITE(148031)); t231742; });
for (Walk t231743(listed({Value((-0.48)), Value(0.48)})); t231743.next();) { Value d_91381 = t231743.now();
{
(void)({ const Value t231744 = x_91375; invoke(t231744, NM(141), SITE(148032), nullptr, uint32_t(0)); });
(void)({ const Value t231745 = x_91375; ({ const Value t231746[] = {add(c2_91376, Value((num(d_91381) * num(k_91378)))), Value((num(B12_91377) - (0.03 * num(k_91378)))), Value((0.05 * num(k_91378))), Value(0.0), Value(G.TAU64_4219)}; invoke(t231745, NM(158), SITE(148033), t231746, uint32_t(5)); }); });
(void)({ const Value t231747 = x_91375; invoke(t231747, NM(143), SITE(148034), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t231748[] = {Value((num(c2_91376) - (0.45 * num(k_91378)))), Value((num(B12_91377) - (1.02 * num(k_91378)))), Value((0.74 * num(k_91378))), Value((0.34 * num(k_91378))), TX(3638), G.INK8_4221, Value(0.9), Value(1.0)}; call(box10_91379, undefined, t231748, uint32_t(8)); });
(void)({ const Value t231749[] = {Value((num(c2_91376) - (0.42 * num(k_91378)))), Value((num(B12_91377) - (0.68 * num(k_91378)))), Value((0.66 * num(k_91378))), Value((0.13 * num(k_91378))), TX(3659), G.INK8_4221, Value(0.8), Value(1.5)}; call(box10_91379, undefined, t231749, uint32_t(8)); });
(void)({ const Value t231750[] = {Value((num(c2_91376) - (0.43 * num(k_91378)))), Value((num(B12_91377) - (1.17 * num(k_91378)))), Value((0.7 * num(k_91378))), Value((0.15 * num(k_91378))), TX(1611), G.INK8_4221, Value(0.8), Value(1.5)}; call(box10_91379, undefined, t231750, uint32_t(8)); });
{ double n3_91382 = 0.0;
for (; (n3_91382 < 6.0); (n3_91382 = (n3_91382 + 1.0))) {
{
(void)({ const Value t231752 = TX(1643); set(x_91375, NM(49), t231752, SITE(148035)); t231752; });
(void)({ const Value t231753 = x_91375; ({ const Value t231754[] = {Value(({ double t231755 = (num(c2_91376) - (0.38 * num(k_91378))); (t231755 + ((n3_91382 * 0.115) * num(k_91378))); })), Value((num(B12_91377) - (1.23 * num(k_91378)))), Value((0.035 * num(k_91378))), Value((0.06 * num(k_91378)))}; invoke(t231753, NM(243), SITE(148036), t231754, uint32_t(4)); }); });
}
} }
(void)({ const Value t231756 = TX(1611); set(x_91375, NM(49), t231756, SITE(148037)); t231756; });
(void)({ const Value t231757 = G.INK8_4221; set(x_91375, NM(140), t231757, SITE(148038)); t231757; });
(void)({ const Value t231758 = x_91375; invoke(t231758, NM(141), SITE(148039), nullptr, uint32_t(0)); });
(void)({ const Value t231759 = x_91375; ({ const Value t231760[] = {Value((num(c2_91376) - (0.47 * num(k_91378)))), Value((num(B12_91377) - (0.78 * num(k_91378)))), Value((0.1 * num(k_91378))), Value(0.0), Value(G.TAU64_4219)}; invoke(t231759, NM(158), SITE(148040), t231760, uint32_t(5)); }); });
(void)({ const Value t231761 = x_91375; invoke(t231761, NM(143), SITE(148041), nullptr, uint32_t(0)); });
(void)({ const Value t231762 = x_91375; invoke(t231762, NM(145), SITE(148042), nullptr, uint32_t(0)); });
return undefined;
}
// draw 140647
Value w16206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91600 = c[0]; Value light4_91601 = c[1]; 
if (!truthy(get(get(self, NM(64), SITE(148522)), NM(0), SITE(148523)))) {
return undefined;
}
if (!truthy(get(G.CHIP_126, NM(1849), SITE(148524)))) {
(void)({ Value t232387; t232387 = ({ const Value t232389 = ({ const Value t232388 = get(G.CHIP_126, NM(255), SITE(148525)); if (t232388.none()) goto L232386; get(t232388, NM(2086), SITE(148526)); }); if (t232389.none()) goto L232386; ({ const Value t232390[] = {Value(false)}; invoke(t232389, NM(2310), SITE(148527), t232390, uint32_t(1)); }); }); L232386: t232387; });
}
(void)({ Value t232392; t232392 = ({ const Value t232393 = get(self, NM(64), SITE(148528)); const Value t232394 = get(t232393, NM(2310), SITE(148529)); if (t232394.none()) goto L232391; ({ const Value t232395[] = {get(G.CHIP_126, NM(1849), SITE(148530))}; call(t232394, t232393, t232395, uint32_t(1)); }); }); L232391: t232392; });
{ Finally fin_232396([&] {
(void)({ Value t232398; t232398 = ({ const Value t232399 = get(self, NM(64), SITE(148531)); const Value t232400 = get(t232399, NM(65), SITE(148532)); if (t232400.none()) goto L232397; call(t232400, t232399, nullptr, uint32_t(0)); }); L232397: t232398; });
});
{
(void)({ const Value t232401 = self; ({ const Value t232402[] = {t_91600, light4_91601}; invoke(t232401, NM(237), SITE(148533), t232402, uint32_t(2)); }); });
}
}
return undefined;
}
// share 140943
Value w16241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_91706 = c[0]; 
Value h4_91707 = get(self, NM(102), SITE(148892));
if (truthy(({ const bool t232771 = !truthy(h4_91707); t232771 ? Value(t232771) : get(self, NM(326), SITE(148893)); }))) {
return Value(1.0);
}
Value g_91708 = ({ const Value t232772[] = {v_91706, ({ const Value t232773 = get(h4_91707, NM(1786), SITE(148894)); truthy(t232773) ? t232773 : Value(0.0); })}; call(G.wetShare_4239, undefined, t232772, uint32_t(2)); });
(void)(g_91708 = ({ Value t232777 = g_91708; add(t232777, Value(({ double t232776 = ({ double t232774 = Jmin(num(g_91708), 0.1); (t232774 - num(g_91708)); }); (t232776 * num(({ const Value t232775[] = {get(h4_91707, NM(2727), SITE(148895)), Value(0.0), Value(0.6)}; call(G.ease_28, undefined, t232775, uint32_t(3)); }))); }))); }));
return ({ Value t232780 = g_91708; add(t232780, Value(({ double t232779 = ({ double t232778 = Jmin(num(g_91708), 0.04); (t232778 - num(g_91708)); }); (t232779 * num(get(h4_91707, NM(2707), SITE(148896)))); }))); });
}
// PY 141143
double f16267(Value y_91942, Value d_91943, Value foot7_91900, double lift6_91914, Value m3_91902) { Globals& G = *now_; 
return ({ double t233285 = (num(foot7_91900) - ({ double t233284 = (lift6_91914 * num(d_91943)); (t233284 / num(add(Value(G.Z02_4251), d_91943))); })); (t233285 - (num(y_91942) * f16265(d_91943, m3_91902))); });
}
// resting 142087
Value w16361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t234336; t234336 = ({ const Value t234337 = get(self, NM(420), SITE(150485)); if (t234337.none()) goto L234335; get(t234337, NM(499), SITE(150486)); }); L234335: t234336; }), TX(18)));
}
// mid6 142795
Value f16436(Value v2_92674) { Globals& G = *now_; 
return ({ const Value t235507[] = {Value(4.0), Value((-8.0)), v2_92674}; call(G.mix16_4299, undefined, t235507, uint32_t(3)); });
}
// constructor 143111
Value w16475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad2_92766 = c[0]; 
(void)({ const Value t235791 = pad2_92766; set(self, NM(716), t235791, SITE(152087)); t235791; });
(void)({ const double t235792 = 1.0; set(self, NM(1378), Value(t235792), SITE(152088)); t235792; });
(void)({ const Value t235793 = Value(array()); set(self, NM(2621), t235793, SITE(152089)); t235793; });
(void)({ const double t235794 = 0.0; set(self, NM(809), Value(t235794), SITE(152090)); t235794; });
(void)({ const double t235796 = ({ const double t235795 = 0.0; set(self, NM(30), Value(t235795), SITE(152091)); t235795; }); set(self, NM(64), Value(t235796), SITE(152092)); t235796; });
(void)({ const Value t235797 = listed({Value(0.0), Value(0.0)}); set(self, NM(2323), t235797, SITE(152093)); t235797; });
(void)({ const Value t235798 = null; set(self, NM(57), t235798, SITE(152094)); t235798; });
(void)({ const double t235799 = 0.0; set(self, NM(133), Value(t235799), SITE(152095)); t235799; });
(void)({ const double t235800 = 0.0; set(self, NM(117), Value(t235800), SITE(152096)); t235800; });
return self;
}
// function 144270
Value w16585(const Call& c) { (void)c;   const Value n3_93007 = c.fn->held_()[0];  Value h4_93008 = c[0]; 
return Value(equal(get(h4_93008, NM(97), SITE(152420)), n3_93007));
}
// ofWorth 144291
Value w16598(const Call& c) { Globals& G = *now_; (void)c;     Value car3_93022 = c[0]; Value k_93023 = c[1]; 
return ({ const Value t236286[] = {Value((f4664(car3_93022) * num(k_93023)))}; call(G.round52_4334, undefined, t236286, uint32_t(1)); });
}
// ok 144688
Value w16672(const Call& c) { (void)c;     Value s2_93109 = c[0]; 
return ({ const Value t236460 = get(s2_93109, NM(1375), SITE(152581)); ({ const Value t236461[] = {Value(function(w16673, "", 1, {s2_93109}, 2))}; invoke(t236460, NM(8), SITE(152582), t236461, uint32_t(1)); }); });
}
// ok 144690
Value w16680(const Call& c) { (void)c;     Value s2_93113 = c[0]; 
return Value((less(get(s2_93113, NM(1826), SITE(152586)), Value(3.0), 1) && looseEqual(get(get(s2_93113, NM(1852), SITE(152587)), NM(1980), SITE(152588)), null)));
}
// title 144694
Value w16698(const Call& c) { (void)c;      
return TX(13960);
}
// function 144952
Value w16743(const Call& c) { (void)c;   const Value c2_93212 = c.fn->held_()[0];  Value g_93215 = c[0]; 
return Value(({ Value t236767 = get(g_93215, NM(910), SITE(152821)); !equal(t236767, get(c2_93212, NM(1), SITE(152822))); }));
}
// finalPrice 145592
Value w16808(const Call& c) { Globals& G = *now_; (void)c;     Value i_93416 = c[0]; Value t237667 = c[1]; if (t237667.undef()) t237667 = TX(2726); Value who4_93417 = t237667; 
return ({ const Value t237668[] = {({ Value t237673 = ({ const Value t237669[] = {Value((num(({ Value t237671; t237671 = ({ const Value t237672 = element(G.CARS4_4344, i_93416); if (t237672.none()) goto L237670; get(t237672, NM(212), SITE(153502)); }); L237670: t237671; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp29_4329, undefined, t237669, uint32_t(3)); }); add(t237673, Value((equal(who4_93417, TX(2726)) ? 0.0 : (3.0 * num(get(element(G.HANDS_4368, who4_93417), NM(1569), SITE(153503))))))); })}; call(G.round52_4334, undefined, t237668, uint32_t(1)); });
}
// weekSum 145595
Value w16811(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93422 = c[0]; 
Value n3_93423 = get(f4733(s2_93422), NM(1923), SITE(153515));
return ({ const Value t237686 = listed({listed({TX(3353), Value((num(n3_93423) * num(({ const Value t237683[] = {s2_93422}; call(G.shiftPay_4428, undefined, t237683, uint32_t(1)); }))))}), listed({TX(2817), Value((truthy(get(s2_93422, NM(1887), SITE(153519))) ? (-Jround(({ Value t237685 = get(get(s2_93422, NM(1887), SITE(153516)), NM(37), SITE(153517)); Jmin(num(t237685), num(({ const Value t237684[] = {get(s2_93422, NM(1887), SITE(153518))}; call(G.weekly_4505, undefined, t237684, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3318), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_93422, NM(1375), SITE(153520)), SITE(153521))) - 1.0))))})}); ({ const Value t237687[] = {Value(function(w16812, "", 1, {}, 2))}; invoke(t237686, NM(4), SITE(153522), t237687, uint32_t(1)); }); });
}
// function 146659
Value w16869(const Call& c) { (void)c;     Value c2_93542 = c[0]; 
return get(c2_93542, NM(1), SITE(153880));
}
// function 146670
Value w16883(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93534 = c.fn->held_()[0];  Value c2_93563 = c[0]; 
return ({ const bool t238038 = less(get(c2_93563, NM(1479), SITE(153933)), Value(800.0), 0); !t238038 ? Value(t238038) : ({ const Value t238037[] = {s2_93534, c2_93563}; call(G.ready6_4427, undefined, t238037, uint32_t(2)); }); });
}
// land 146912
Value w17012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_93820 = ({ Value t239190; t239190 = ({ const Value t239192 = get(({ const Value t239191 = get(self, NM(3339), SITE(155132)); invoke(t239191, NM(3332), SITE(155133), nullptr, uint32_t(0)); }), NM(162), SITE(155134)); if (t239192.none()) goto L239189; get(t239192, NM(63), SITE(155135)); }); L239189: t239190; }); Value l_93821 = ({ const Value t239195 = element(G.LANDS6_4559, v_93820); truthy(t239195) ? t239195 : ({ const Value t239193 = G.LANDS6_4559; ({ const Value t239194[] = {Value(function(w17013, "", 1, {v_93820}, 2))}; invoke(t239193, NM(332), SITE(155136), t239194, uint32_t(1)); }); }); });
return ({ const Value t239196[] = {({ const Value t239200 = ({ Value t239198; t239198 = ({ const Value t239199 = l_93821; if (t239199.none()) goto L239197; get(t239199, NM(1), SITE(155137)); }); L239197: t239198; }); !t239200.none() ? t239200 : v_93820; })}; call(G.landOf3_4461, undefined, t239196, uint32_t(1)); });
}
// hit2 147011
Value w17028(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_93855 = c.fn->held_()[0];  Value k_93870 = c[0]; 
if (truthy(({ const Value t239372 = get(r_93855, NM(1828), SITE(155382)); ({ const Value t239373[] = {k_93870}; invoke(t239372, NM(10), SITE(155383), t239373, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t239374 = get(r_93855, NM(1828), SITE(155384)); ({ const Value t239375[] = {k_93870}; invoke(t239374, NM(437), SITE(155385), t239375, uint32_t(1)); }); });
Value x_93871 = ({ Value t239377; t239377 = ({ const Value t239378 = get(get(r_93855, NM(1594), SITE(155386)), NM(1867), SITE(155387)); if (t239378.none()) goto L239376; ({ const Value t239379[] = {Value(function(w17029, "", 1, {k_93870}, 2))}; invoke(t239378, NM(332), SITE(155388), t239379, uint32_t(1)); }); }); L239376: t239377; });
if (truthy(x_93871)) {
{
(void)({ const bool t239380 = true; set(x_93871, NM(2234), Value(t239380), SITE(155389)); t239380; });
(void)({ const Value t239381 = get(self, NM(3339), SITE(155390)); ({ const Value t239382[] = {get(x_93871, NM(104), SITE(155391)), TX(4605), Value(6000.0)}; invoke(t239381, NM(947), SITE(155392), t239382, uint32_t(3)); }); });
}
}
return undefined;
}
// result 147128
Value w17045(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93925 = c[0]; 
const Value t239492 = get(self, NM(3339), SITE(155578)); needObject(t239492); Value S37_93926 = get(t239492, NM(575), SITE(155579)); Value r_93927 = get(S37_93926, NM(311), SITE(155580)); bool left_93928 = ((!looseEqual(get(r_93927, NM(1954), SITE(155581)), null) || less(lengthOf(get(r_93927, NM(2232), SITE(155582)), SITE(155583)), Value(0.0), 1)) || less(get(t_93925, NM(1716), SITE(155584)), Value(0.4), 1));
return made(SHAPE(2397), {({ const Value t239493 = get(r_93927, NM(1954), SITE(155585)); !t239493.none() ? t239493 : null; }), ({ const Value t239494 = get(r_93927, NM(1907), SITE(155586)); !t239494.none() ? t239494 : null; }), ((left_93928 || less(get(t_93925, NM(1715), SITE(155588)), Value(0.0), 1)) ? get(t_93925, NM(1449), SITE(155587)) : Value(0.0)), get(t_93925, NM(1817), SITE(155589)), get(t_93925, NM(1837), SITE(155590)), get(t_93925, NM(1664), SITE(155591)), Value((less(get(t_93925, NM(1847), SITE(155592)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_93925, NM(1974), SITE(155593)), Value(0.0), 1)), ({ const Value t239495 = get(r_93927, NM(2039), SITE(155594)); truthy(t239495) ? t239495 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_93925, NM(654), SITE(155595))) / 100.0)))), get(get(S37_93926, NM(2191), SITE(155596)), NM(1972), SITE(155597)), get(get(S37_93926, NM(2191), SITE(155598)), NM(3702), SITE(155599)), ({ const Value t239496 = get(self, NM(3339), SITE(155600)); invoke(t239496, NM(3714), SITE(155601), nullptr, uint32_t(0)); })});
}
// function 148209
Value w17142(const Call& c) { (void)c;     Value c2_94179 = c[0]; 
return ({ const Value t240178 = c2_94179; ({ const Value t240179[] = {TX(3530), Value(function(w17143, "", 1, {c2_94179}, 2))}; invoke(t240178, NM(2107), SITE(156266), t240179, uint32_t(2)); }); });
}
// function 148272
Value w17162(const Call& c) { (void)c;     Value c2_94219 = c[0]; 
return ({ const Value t240269 = get(c2_94219, NM(1471), SITE(156397)); ({ const Value t240270[] = {get(c2_94219, NM(0), SITE(156398))}; invoke(t240269, NM(3577), SITE(156399), t240270, uint32_t(1)); }); });
}
// swing2 148344
Value w17172(const Call& c) { (void)c;     Value t_94239 = c[0]; Value from3_94240 = c[1]; 
return Value((-std::cos(((num(t_94239) - num(from3_94240)) * 9.0))));
}
// at 148397
Value w17186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94274 = c[0]; 
Value m3_94275 = ({ Value t240376 = get(self, NM(889), SITE(156498)); Value t240377 = get(self, NM(117), SITE(156499)); f4980(t_94274, t240376, t240377, get(get(self, NM(94), SITE(156500)), NM(67), SITE(156501))); });
if (truthy(get(m3_94275, NM(908), SITE(156502)))) {
return null;
}
if (truthy(({ const Value t240379 = get(m3_94275, NM(10), SITE(156503)); !truthy(t240379) ? t240379 : Value(({ Value t240378 = get(m3_94275, NM(93), SITE(156504)); !equal(t240378, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t240380 = 1.0; set(m3_94275, NM(619), Value(t240380), SITE(156505)); t240380; });
}
return m3_94275;
}
// LOW 148416
Value w17196(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW10_4640);
}
// act 148420
Value w17200(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_6332;
}
// function 149256
Value w17307(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94514 = c.fn->held_()[0];  Value p2_94520 = c[0]; 
(void)({ const Value t241033[] = {p2_94520, made(SHAPE(732), {get(c2_94514, NM(104), SITE(156926))})}; call(G.mouse_1387, undefined, t241033, uint32_t(2)); });
(void)({ const Value t241034 = p2_94520; ({ const Value t241035[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(4008), TX(3732), Value(0.003)}; invoke(t241034, NM(108), SITE(156927), t241035, uint32_t(7)); }); });
return undefined;
}
// function 149520
Value w17350(const Call& c) { (void)c;   const Value P14_94649 = c.fn->held_()[0];  Value p_94653 = c[0]; 
return ({ const Value t241304 = p_94653; ({ const Value t241305[] = {Value((num(get(P14_94649, NM(426), SITE(157135))) - 0.3)), Value(1.2), Value(function(w17351, "", 1, {}, 2))}; invoke(t241304, NM(410), SITE(157136), t241305, uint32_t(3)); }); });
}
// function 149542
Value w17357(const Call& c) { (void)c;     Value q2_94666 = c[0]; 
return Value(!equal(get(q2_94666, NM(1826), SITE(157164)), Value(0.0)));
}
// still 149652
Value w17411(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_6336;
}
// function 150073
Value w17448(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94766 = c[0]; 
if (!truthy(get(get(c2_94766, NM(64), SITE(157397)), NM(2135), SITE(157398)))) {
return undefined;
}
{ Box* n3_94767 = box(Value(0.0));
for (bool t241644 = false;; t241644 = true) { if (t241644) { n3_94767 = box(n3_94767->v); (n3_94767->v = Value((num(n3_94767->v) + 1.0)));
 } if (!less(n3_94767->v, Value(3.0), 0)) break;
{
Value u_94768 = ({ const Value t241645[] = {Value(({ double t241646 = (num(get(get(c2_94766, NM(64), SITE(157399)), NM(2135), SITE(157400))) * 1.6); (t241646 - (num(n3_94767->v) * 0.3)); }))}; call(G.clamp36_4700, undefined, t241645, uint32_t(1)); }); double a2_94769 = ({ double t241647 = (num(element(get(get(c2_94766, NM(614), SITE(157401)), NM(423), SITE(157402)), 0.0)) - 0.42); (t241647 - (num(n3_94767->v) * 0.42)); });
if (less(u_94768, Value(0.0), 1)) {
(void)({ const Value t241648 = get(c2_94766, NM(584), SITE(157403)); ({ const Value t241649[] = {({ const Value t241650 = c2_94766; ({ const Value t241651[] = {Value(a2_94769)}; invoke(t241650, NM(90), SITE(157404), t241651, uint32_t(1)); }); }), Value(({ Value t241655 = get(get(c2_94766, NM(2101), SITE(157405)), NM(67), SITE(157406)); (num(t241655) - ({ double t241654 = ({ double t241653 = (0.62 + (0.3 * num(u_94768))); (t241653 + (0.012 * std::sin(({ double t241652 = (num(get(c2_94766, NM(104), SITE(157407))) * 2.3); (t241652 + (num(n3_94767->v) * 2.0)); })))); }); (t241654 * num(get(get(c2_94766, NM(2101), SITE(157408)), NM(117), SITE(157409)))); })); })), Value(function(w17449, "", 1, {u_94768, Value(reinterpret_cast<uint64_t>(n3_94767), 0)}, 2))}; invoke(t241648, NM(6), SITE(157410), t241649, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// shaft 150394
Value w17500(const Call& c) { (void)c;     Value p_94910 = c[0]; 
(void)({ const Value t242101 = p_94910; ({ const Value t242102[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3775)}; invoke(t242101, NM(108), SITE(157726), t242102, uint32_t(5)); }); });
(void)({ const double t242103 = 0.03; set(get(p_94910, NM(0), SITE(157727)), NM(144), Value(t242103), SITE(157728)); t242103; });
{ Box* n3_94911 = box(Value(0.0));
for (bool t242104 = false;; t242104 = true) { if (t242104) { n3_94911 = box(n3_94911->v); (n3_94911->v = Value((num(n3_94911->v) + 1.0)));
 } if (!less(n3_94911->v, Value(9.0), 0)) break;
(void)({ const Value t242105 = p_94910; ({ const Value t242106[] = {Value((0.045 + (num(n3_94911->v) * 0.031))), Value(0.13), Value(function(w17501, "", 1, {Value(reinterpret_cast<uint64_t>(n3_94911), 0)}, 2)), Value(0.5)}; invoke(t242105, NM(410), SITE(157729), t242106, uint32_t(4)); }); });
} }
(void)({ const Value t242107 = p_94910; ({ const Value t242108[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(14930), Value(0.006)}; invoke(t242107, NM(168), SITE(157730), t242108, uint32_t(3)); }); });
for (Walk t242109(listed({Value(0.03), Value(0.31)})); t242109.next();) { Value a2_94913 = t242109.now();
(void)({ const Value t242110 = p_94910; ({ const Value t242111[] = {a2_94913, Value(0.13), Value(0.026), TX(1607)}; invoke(t242110, NM(94), SITE(157731), t242111, uint32_t(4)); }); });
}
for (Walk t242112(listed({Value(0.08), Value(0.26)})); t242112.next();) { Value a2_94914 = t242112.now();
(void)({ const Value t242113 = p_94910; ({ const Value t242114[] = {listed({listed({a2_94914, Value(0.02)}), listed({a2_94914, Value(0.11)})}), TX(3975), Value(0.008)}; invoke(t242113, NM(168), SITE(157732), t242114, uint32_t(3)); }); });
}
(void)({ const Value t242115 = p_94910; ({ const Value t242116[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(3973), Value(1.0), Value(0.004)}; invoke(t242115, NM(108), SITE(157733), t242116, uint32_t(7)); }); });
(void)({ const Value t242117 = p_94910; ({ const Value t242118[] = {TX(14931), Value(0.17), Value(0.064), Value(0.023), TX(4056)}; invoke(t242117, NM(104), SITE(157734), t242118, uint32_t(5)); }); });
(void)({ const Value t242119 = p_94910; ({ const Value t242120[] = {TX(14932), Value(0.17), Value(0.036), Value(0.023), TX(4056)}; invoke(t242119, NM(104), SITE(157735), t242120, uint32_t(5)); }); });
return undefined;
}
// function 150835
Value w17532(const Call& c) { (void)c;     Value c2_94996 = c[0]; 
double u_94997 = Jmod((num(get(c2_94996, NM(104), SITE(157869))) * 0.7), 1.0); Value q2_94998 = get(get(get(c2_94996, NM(614), SITE(157870)), NM(6), SITE(157871)), NM(3750), SITE(157872));
(void)({ const Value t242318 = get(c2_94996, NM(584), SITE(157873)); ({ const Value t242319[] = {({ const Value t242320 = c2_94996; ({ const Value t242321[] = {add(get(q2_94998, NM(0), SITE(157874)), Value(0.32))}; invoke(t242320, NM(90), SITE(157875), t242321, uint32_t(1)); }); }), Value(({ Value t242323 = get(get(c2_94996, NM(2101), SITE(157876)), NM(67), SITE(157877)); (num(t242323) - ({ double t242322 = (num(get(q2_94998, NM(33), SITE(157878))) - 0.32); (t242322 * num(get(get(c2_94996, NM(2101), SITE(157879)), NM(117), SITE(157880)))); })); })), Value(function(w17533, "", 1, {c2_94996, Value(u_94997)}, 2))}; invoke(t242318, NM(6), SITE(157881), t242319, uint32_t(3)); }); });
(void)({ const Value t242324 = get(c2_94996, NM(584), SITE(157882)); ({ const Value t242325[] = {({ const Value t242326 = c2_94996; ({ const Value t242327[] = {add(get(q2_94998, NM(0), SITE(157883)), Value(0.33))}; invoke(t242326, NM(90), SITE(157884), t242327, uint32_t(1)); }); }), Value(({ Value t242328 = get(get(c2_94996, NM(2101), SITE(157885)), NM(67), SITE(157886)); (num(t242328) - (0.85 * num(get(get(c2_94996, NM(2101), SITE(157887)), NM(117), SITE(157888))))); })), Value(function(w17534, "", 1, {Value(u_94997)}, 2))}; invoke(t242324, NM(6), SITE(157889), t242325, uint32_t(3)); }); });
return undefined;
}
// hazyAt 151980
Value w17729(const Call& c) { Globals& G = *now_; (void)c;     Value x_95498 = c[0]; Value V3_95499 = c[1]; Value G15_95500 = c[2]; Value i_95501 = c[3]; Value t_95502 = c[4]; Value dx_95503 = c[5]; Value col_95504 = c[6]; Value a2_95505 = c[7]; 
return ({ const Value t243718[] = {x_95498, ({ Obj* t243719 = object(2); copyInto(t243719, V3_95499); t243719->put(NM(90), Value(function(w17730, "X", 1, {V3_95499, dx_95503}, 2))); Value{t243719}; }), G15_95500, i_95501, t_95502, Value(6.0), col_95504, a2_95505}; call(G.hazy_4789, undefined, t243718, uint32_t(8)); });
}
// half4 152863
Value w17757(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95610 = c[0]; 
return ((!equal(get(a2_95610, NM(1), SITE(158880)), TX(2586)) || less(get(a2_95610, NM(11), SITE(158881)), Value(12.0), 0)) ? a2_95610 : ({ Obj* t243852 = object(9); copyInto(t243852, a2_95610); t243852->put(NM(11), Value(({ Value t243853 = get(a2_95610, NM(11), SITE(158867)); (num(t243853) - G.HALF7_4846); }))); t243852->put(NM(77), ({ const Value t243854 = get(a2_95610, NM(77), SITE(158868)); ({ const Value t243855[] = {Value(function(w17758, "", 1, {}, 2))}; invoke(t243854, NM(41), SITE(158869), t243855, uint32_t(1)); }); })); t243852->put(NM(912), ({ const Value t243856 = get(a2_95610, NM(912), SITE(158870)); ({ const Value t243857[] = {Value(function(w17759, "", 1, {}, 2))}; invoke(t243856, NM(41), SITE(158871), t243857, uint32_t(1)); }); })); t243852->put(NM(2085), ({ const Value t243860 = ({ const Value t243858 = get(a2_95610, NM(2085), SITE(158872)); ({ const Value t243859[] = {Value(function(w17760, "", 1, {}, 2))}; invoke(t243858, NM(4), SITE(158873), t243859, uint32_t(1)); }); }); ({ const Value t243861[] = {Value(function(w17761, "", 1, {}, 2))}; invoke(t243860, NM(41), SITE(158874), t243861, uint32_t(1)); }); })); t243852->put(NM(296), Value(function(w17762, "view", 1, {a2_95610}, 2))); t243852->put(NM(213), ({ const Value t243862 = get(a2_95610, NM(213), SITE(158875)); ({ const Value t243863[] = {Value(function(w17763, "", 1, {}, 2))}; invoke(t243862, NM(41), SITE(158876), t243863, uint32_t(1)); }); })); t243852->put(NM(2083), ({ const Value t243866 = ({ const Value t243864 = get(a2_95610, NM(2083), SITE(158877)); ({ const Value t243865[] = {Value(function(w17764, "", 1, {}, 2))}; invoke(t243864, NM(4), SITE(158878), t243865, uint32_t(1)); }); }); ({ const Value t243867[] = {Value(function(w17765, "", 1, {}, 2))}; invoke(t243866, NM(41), SITE(158879), t243867, uint32_t(1)); }); })); t243852->put(NM(6), Value(function(w17766, "at", 1, {a2_95610}, 2))); Value{t243852}; }));
}
// function 153255
Value w17793(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95676 = c[0]; 
const Value t243984 = c2_95676; needObject(t243984); Value P14_95677 = get(t243984, NM(614), SITE(158960)); Value G15_95678 = get(t243984, NM(404), SITE(158961)); double a2_95679 = (({ Value t243985 = get(P14_95677, NM(110), SITE(158962)); (num(t243985) - (num(get(G15_95678, NM(11), SITE(158963))) / 2.0)); }) - 0.15); Value b_95680 = add(({ Value t243986 = get(P14_95677, NM(110), SITE(158964)); add(t243986, Value((num(get(G15_95678, NM(11), SITE(158965))) / 2.0))); }), Value(0.55)); Value w_95681 = ({ const Value t243987[] = {TX(2730), get(P14_95677, NM(426), SITE(158966))}; construct(G.Way2_4614, t243987, uint32_t(2)); });
(void)({ const Value t243992 = ({ const Value t243990 = ({ const Value t243988 = w_95681; ({ const Value t243989[] = {Value((a2_95679 - 0.3))}; invoke(t243988, NM(898), SITE(158967), t243989, uint32_t(1)); }); }); ({ const Value t243991[] = {Value(1.0)}; invoke(t243990, NM(625), SITE(158968), t243991, uint32_t(1)); }); }); ({ const Value t243993[] = {TX(779), Value(1.0)}; invoke(t243992, NM(902), SITE(158969), t243993, uint32_t(2)); }); });
Value t0_95682 = get(w_95681, NM(104), SITE(158970)); double slide3_95683 = Jmax(2.6, ((num(b_95680) - a2_95679) / 1.45)); Value t1_95684 = add(t0_95682, Value(slide3_95683)); Value t2_95685 = add(t1_95684, Value(2.6)); Value t3_95686 = add(t2_95685, Value(slide3_95683));
return made(SHAPE(2460), {({ Value t243994 = add(t3_95686, Value(2.0)); add(t243994, Value((std::fabs(((a2_95679 - 0.3) - num(get(P14_95677, NM(426), SITE(158971))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_95684, Value(0.4)), TX(2730), TX(15130)})}), listed({listed({add(t0_95682, Value(0.1)), TX(3684), Value(0.0), Value(0.35), Value((num(t1_95684) - 0.1))}), listed({add(t2_95685, Value(0.1)), TX(3684), Value(0.0), Value(0.6), Value((num(t3_95686) - 0.1))})}), Value(function(w17794, "at", 1, {t0_95682, w_95681, Value(a2_95679), t2_95685, t1_95684, t3_95686, b_95680, P14_95677}, 0))});
}
// function 153408
Value w17843(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_95808 = c.fn->held_()[0]; const Value x_95822 = c.fn->held_()[1]; const Value r_95809 = c.fn->held_()[2]; const Value c2_95806 = c.fn->held_()[3];  Value p2_95824 = c[0]; 
return ({ const Value t244337[] = {p2_95824, get(G15_95808, NM(92), SITE(159252)), get(G15_95808, NM(518), SITE(159253)), Value(((-num(x_95822)) / num(r_95809))), get(c2_95806, NM(1002), SITE(159254))}; call(G.wheel3_1343, undefined, t244337, uint32_t(5)); });
}
// function 153535
Value w17881(const Call& c) { (void)c;     Value c2_95937 = c[0]; 
return ({ const Value t244630 = get(get(c2_95937, NM(404), SITE(159482)), NM(910), SITE(159483)); !truthy(t244630) ? t244630 : Value(equal(get(get(c2_95937, NM(404), SITE(159484)), NM(9), SITE(159485)), TX(2441))); });
}
// function 153741
Value w17926(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_96000 = c.fn->held_()[0];  Value k_96003 = c[0]; 
return ({ const Value t244794 = ({ const Value t244792 = self; ({ const Value t244793[] = {k_96003}; invoke(t244792, NM(10), SITE(159630), t244793, uint32_t(1)); }); }); !truthy(t244794) ? t244794 : Value(!equal(k_96003, element(get(self, NM(1252), SITE(159631)), id_96000))); });
}
// get 154034
static Sleeper g17950(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_96084 = c[0]; Value how_96085 = c[1]; 
Value r_96086 = (co_await Wait{({ const Value t245077[] = {({ const Value t245078[] = {u_96084, TX(12880)}; construct(global(NM(3064), SITE(159892)), t245078, uint32_t(2)); })}; call(global(NM(1189), SITE(159891)), undefined, t245077, uint32_t(1)); })});
if (!truthy(get(r_96086, NM(1196), SITE(159893)))) {
throw Thrown{({ const Value t245079[] = {u_96084}; construct(global(NM(1469), SITE(159894)), t245079, uint32_t(1)); })};
}
co_return ({ const Value t245080 = r_96086; const Value t245081 = element(t245080, how_96085); call(t245081, t245080, nullptr, uint32_t(0)); });
}
Value w17950(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17950(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 154082
Value w17963(const Call& c) { (void)c;   Box* top2_96110 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_96118 = c[0]; 
return Value(less(s2_96118, Value((num(top2_96110->v) * 0.0251)), 1));
}
// save 154366
Value w17990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t245524; t245524 = ({ const Value t245525 = get(self, NM(2086), SITE(160325)); const Value t245526 = get(t245525, NM(54), SITE(160326)); if (t245526.none()) goto L245523; ({ const Value t245527[] = {get(self, NM(2376), SITE(160327))}; call(t245526, t245525, t245527, uint32_t(1)); }); }); L245523: t245524; });
return undefined;
}
// function 154914
Value w18086(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96497 = c.fn->held_()[0];  Value p2_96518 = c[0]; 
return ({ const Value t246661[] = {p2_96518, get(s2_96497, NM(3762), SITE(161475))}; call(G.drawing_4602, undefined, t246661, uint32_t(2)); });
}
// into 155004
Value w18111(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room7_96554 = c[0]; 
(void)({ const Value t246815 = room7_96554; set(get(get(self, NM(337), SITE(161616)), NM(2376), SITE(161617)), NM(398), t246815, SITE(161618)); t246815; });
(void)({ const Value t246816 = get(self, NM(337), SITE(161619)); invoke(t246816, NM(54), SITE(161620), nullptr, uint32_t(0)); });
(void)({ Value t246818; t246818 = ({ const Value t246822 = ({ const Value t246819 = get(get(self, NM(212), SITE(161621)), NM(3803), SITE(161622)); if (t246819.none()) goto L246817; const Value t246820 = get(t246819, NM(2267), SITE(161623)); if (t246820.none()) goto L246817; ({ const Value t246821[] = {TX(15218)}; call(t246820, t246819, t246821, uint32_t(1)); }); }); ({ const Value t246823[] = {Value(function(w18112, "", 1, {room7_96554}, 2))}; invoke(t246822, NM(12), SITE(161624), t246823, uint32_t(1)); }); }); L246817: t246818; });
return undefined;
}
// cloth3 155989
Value w18275(const Call& c) { Globals& G = *now_; (void)c;     Value p_96987 = c[0]; Value u_96988 = c[1]; Value T4_96989 = c[2]; 
Value C4_96990 = TX(15338); Value xe_96991 = ({ const Value t247824[] = {Value(3.46), Value((-0.86)), u_96988}; call(G.mix34_4969, undefined, t247824, uint32_t(3)); }); double n3_96992 = 22.0; Value L2_96993 = Value(array());
if (less(u_96988, Value(0.985), 0)) {
{
double a0_96996 = (-0.8);
{ double i_96999 = 0.0;
for (; (i_96999 <= n3_96992); (i_96999 = (i_96999 + 1.0))) {
{
Value a2_97000 = ({ const Value t247826[] = {Value(a0_96996), xe_96991, Value((i_96999 / n3_96992))}; call(G.mix34_4969, undefined, t247826, uint32_t(3)); });
(void)({ const Value t247827 = L2_96993; ({ const Value t247828[] = {listed({a2_97000, ({ Value t247831 = add(({ const Value t247829[] = {({ const Value t247830[] = {a2_97000, Value((-0.72)), Value(3.36)}; call(G.clamp46_4968, undefined, t247830, uint32_t(3)); })}; call(G.topAt_4990, undefined, t247829, uint32_t(1)); }), Value(0.045)); add(t247831, Value(((i_96999 == n3_96992) ? (-0.03) : (0.012 * std::sin((num(a2_97000) * 7.0)))))); })})}; invoke(t247827, NM(5), SITE(162395), t247828, uint32_t(1)); }); });
}
} }
Value hand5_96997 = (less(u_96988, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_96988)))), Value(1.02)}) : null); Value low9_96998 = Value(array());
{ double i_97001 = n3_96992;
for (; (i_97001 >= 0.0); (i_97001 = (i_97001 - 1.0))) {
{
Value a2_97002 = ({ const Value t247833[] = {Value((a0_96996 - 0.04)), add(xe_96991, Value((0.07 * (1.0 - num(u_96988))))), Value((i_97001 / n3_96992))}; call(G.mix34_4969, undefined, t247833, uint32_t(3)); });
(void)({ const Value t247834 = low9_96998; ({ const Value t247835[] = {listed({a2_97002, Value(({ double t247836 = f18276(a2_97002, u_96988); (t247836 + ((less(u_96988, Value(0.0), 1) && (i_97001 > (n3_96992 - 3.0))) ? ((0.1 * ((i_97001 - n3_96992) + 3.0)) * num(u_96988)) : 0.0)); }))})}; invoke(t247834, NM(5), SITE(162396), t247835, uint32_t(1)); }); });
}
} }
(void)({ const Value t247837 = p_96987; ({ const Value t247838[] = {({ Arr* t247839 = array(3); spread(t247839, L2_96993); spread(t247839, low9_96998); spread(t247839, (truthy(hand5_96997) ? listed({listed({Value((-1.0)), Value(0.25)}), hand5_96997, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t247839}; }), ({ const Value t247840 = p_96987; ({ const Value t247841[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(15339)}), listed({Value(0.45), C4_96990}), listed({Value(1.0), TX(15340)})}; invoke(t247840, NM(201), SITE(162397), t247841, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t247837, NM(584), SITE(162398), t247838, uint32_t(4)); }); });
{ double i_97003 = 1.0;
for (; (i_97003 < 13.0); (i_97003 = (i_97003 + 1.0))) {
{
Value a2_97004 = ({ const Value t247843[] = {Value(a0_96996), xe_96991, Value((i_97003 / 13.0))}; call(G.mix34_4969, undefined, t247843, uint32_t(3)); }); Value y_97005 = ({ const Value t247844[] = {({ const Value t247845[] = {a2_97004, Value((-0.72)), Value(3.36)}; call(G.clamp46_4968, undefined, t247845, uint32_t(3)); })}; call(G.topAt_4990, undefined, t247844, uint32_t(1)); }); double w_97006 = (0.05 * std::sin((i_97003 * 2.7))); double e_97007 = (0.5 + (0.5 * std::sin((i_97003 * 4.1))));
(void)({ const Value t247846 = p_96987; ({ const Value t247847[] = {listed({listed({a2_97004, add(y_97005, Value(0.02))}), listed({add(a2_97004, Value(w_97006)), ({ const Value t247848[] = {y_97005, Value(0.2), Value(0.5)}; call(G.mix34_4969, undefined, t247848, uint32_t(3)); })}), listed({add(a2_97004, Value((w_97006 * 1.7))), Value((f18276(a2_97004, u_96988) + 0.02))})}), glue({TX(15341), Value((0.16 + (0.16 * e_97007))), TX(76)}), Value((0.018 + (0.014 * e_97007)))}; invoke(t247846, NM(168), SITE(162399), t247847, uint32_t(3)); }); });
(void)({ const Value t247849 = p_96987; ({ const Value t247850[] = {listed({listed({add(a2_97004, Value(0.05)), Value((num(y_97005) - 0.02))}), listed({add(add(a2_97004, Value(0.05)), Value(w_97006)), ({ const Value t247851[] = {y_97005, Value(0.2), Value(0.45)}; call(G.mix34_4969, undefined, t247851, uint32_t(3)); })})}), TX(15342), Value(0.02)}; invoke(t247849, NM(168), SITE(162400), t247850, uint32_t(3)); }); });
}
} }
(void)({ const Value t247852 = p_96987; ({ const Value t247853[] = {({ const Value t247854[] = {Value(a0_96996), xe_96991, Value(0.42)}; call(G.mix34_4969, undefined, t247854, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_96991) - a0_96996)) * 0.2))), Value(0.3), TX(15343), TX(15344), Value(0.0), Value(0.008)}; invoke(t247852, NM(108), SITE(162401), t247853, uint32_t(8)); }); });
if (truthy(hand5_96997)) {
for (Walk t247855(listed({Value(0.3), Value(0.6)})); t247855.next();) { Value q2_97008 = t247855.now();
(void)({ const Value t247856 = p_96987; ({ const Value t247857[] = {listed({listed({({ const Value t247858[] = {Value((-0.8)), element(hand5_96997, 0.0), q2_97008}; call(G.mix34_4969, undefined, t247858, uint32_t(3)); }), ({ const Value t247859[] = {Value(1.05), element(hand5_96997, 1.0), q2_97008}; call(G.mix34_4969, undefined, t247859, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_97008)))), Value(0.3)})}), TX(15345), Value(0.014)}; invoke(t247856, NM(168), SITE(162402), t247857, uint32_t(3)); }); });
}
}
}
}
if (less(u_96988, Value(0.03), 1)) {
{
double w_97009 = (0.16 + (0.36 * num(u_96988))); double h4_97010 = (0.1 + (0.3 * num(u_96988))); double x_97011 = (-0.93);
(void)({ const Value t247860 = get(p_96987, NM(0), SITE(162403)); invoke(t247860, NM(141), SITE(162404), nullptr, uint32_t(0)); });
(void)({ const Value t247861 = get(p_96987, NM(0), SITE(162405)); ({ const Value t247862[] = {Value((x_97011 - w_97009)), Value((-0.05))}; invoke(t247861, NM(148), SITE(162406), t247862, uint32_t(2)); }); });
{ double i_97012 = 0.0;
for (; (i_97012 <= 12.0); (i_97012 = (i_97012 + 1.0))) {
{
double e_97013 = (i_97012 / 12.0);
(void)({ const Value t247864 = get(p_96987, NM(0), SITE(162407)); ({ const Value t247865[] = {Value(((x_97011 - w_97009) + ((2.0 * w_97009) * e_97013))), Value(((-0.05) + ((Jpow(std::sin((e_97013 * M_PI)), 0.7) * h4_97010) * (1.0 + (0.16 * std::sin(((i_97012 * 2.3) + 1.0)))))))}; invoke(t247864, NM(147), SITE(162408), t247865, uint32_t(2)); }); });
}
} }
(void)({ const Value t247866 = get(p_96987, NM(0), SITE(162409)); invoke(t247866, NM(146), SITE(162410), nullptr, uint32_t(0)); });
(void)({ Value t247870 = get(p_96987, NM(0), SITE(162412)); ({ const Value t247869 = ({ const Value t247867 = p_96987; ({ const Value t247868[] = {Value(0.0), Value(h4_97010), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(15339)}), listed({Value(1.0), TX(15346)})}; invoke(t247867, NM(201), SITE(162411), t247868, uint32_t(6)); }); }); set(t247870, NM(49), t247869, SITE(162413)); t247869; }); });
(void)({ const Value t247871 = get(p_96987, NM(0), SITE(162414)); invoke(t247871, NM(143), SITE(162415), nullptr, uint32_t(0)); });
(void)({ const Value t247872 = p_96987; ({ const Value t247873[] = {Value(1.0), Value(0.012)}; invoke(t247872, NM(205), SITE(162416), t247873, uint32_t(2)); }); });
{ double i_97014 = 0.0;
for (; (i_97014 < 6.0); (i_97014 = (i_97014 + 1.0))) {
(void)({ const Value t247875 = p_96987; ({ const Value t247876[] = {listed({listed({Value(((x_97011 - (w_97009 * 0.8)) + ((i_97014 * w_97009) * 0.3))), Value(0.0)}), listed({Value(((x_97011 - (w_97009 * 0.6)) + ((i_97014 * w_97009) * 0.26))), Value((h4_97010 * (0.35 + (0.35 * Jpow(std::sin((i_97014 * 1.9)), 2.0)))))}), listed({Value(((x_97011 - (w_97009 * 0.3)) + ((i_97014 * w_97009) * 0.2))), Value((h4_97010 * 0.3))})}), TX(15347), Value(0.014)}; invoke(t247875, NM(168), SITE(162417), t247876, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 156049
Value w18279(const Call& c) { Globals& G = *now_; (void)c;   const Value col_97025 = c.fn->held_()[0];  Value p2_97039 = c[0]; 
return ({ const Value t247908 = p2_97039; ({ const Value t247909[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_5002, col_97025), 1.0), Value(0.0)}; invoke(t247908, NM(599), SITE(162429), t247909, uint32_t(6)); }); });
}
// function 156514
Value w18338(const Call& c) { Globals& G = *now_; (void)c;   const Value w_97310 = c.fn->held_()[0]; const double rear2_97313 = num(c.fn->held_()[1]); const Value r_97314 = c.fn->held_()[2]; const double a2_97312 = num(c.fn->held_()[3]); const Value c2_97309 = c.fn->held_()[4];  Value p2_97316 = c[0]; 
if (truthy(get(w_97310, NM(1106), SITE(162854)))) {
(void)({ const Value t248661 = p2_97316; ({ const Value t248662[] = {get(w_97310, NM(90), SITE(162855)), Value(0.0), Value(function(w18339, "", 1, {w_97310}, 2))}; invoke(t248661, NM(410), SITE(162856), t248662, uint32_t(3)); }); });
}
(void)({ const Value t248663 = p2_97316; ({ const Value t248664[] = {Value((rear2_97313 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t248663, NM(289), SITE(162857), t248664, uint32_t(4)); }); });
(void)({ const Value t248665[] = {p2_97316, Value(rear2_97313), Value(0.0), Value(function(w18340, "", 2, {r_97314, Value(a2_97312), c2_97309, w_97310}, 2))}; call(G.px2_4978, undefined, t248665, uint32_t(4)); });
return undefined;
}
// wob 157190
Value f18405(double v_97628, Value V3_97598, Value r_97623, Box* j_97621, double s2_97601) { 
return ({ Value t249656 = ({ Value t249652 = get(V3_97598, NM(0), SITE(163827)); add(t249652, Value(({ Value t249651 = ({ const Value t249650[] = {Value(1.0)}; call(r_97623, undefined, t249650, uint32_t(1)); }); (num(t249651) * num(get(V3_97598, NM(30), SITE(163828)))); }))); }); add(t249656, Value((({ double t249655 = (2.6 * std::sin(({ double t249653 = ((v_97628 * num(get(V3_97598, NM(167), SITE(163829)))) * 0.021); (t249653 + (num(j_97621->v) * 2.0)); }))); (t249655 + (1.1 * std::sin(num(({ double t249654 = ((v_97628 * num(get(V3_97598, NM(167), SITE(163830)))) * 0.057); add(Value(t249654), j_97621->v); }))))); }) * s2_97601))); });
}
// smoke5 158391
Value w18581(const Call& c) { Globals& G = *now_; (void)c;     Value p_98344 = c[0]; Value t_98345 = c[1]; Value a2_98346 = c[2]; Value y_98347 = c[3]; Value n3_98348 = c[4]; Value rate_98349 = c[5]; Value size2_98350 = c[6]; Value col_98351 = c[7]; Value al_98352 = c[8]; Value t251302 = c[9]; if (t251302.undef()) t251302 = Value(0.4); Value way2_98353 = t251302; Value t251303 = c[10]; if (t251303.undef()) t251303 = Value(0.5); Value up6_98354 = t251303; Value t251304 = c[11]; if (t251304.undef()) t251304 = Value(3.0); Value seed2_98355 = t251304; 
return ({ const Value t251305[] = {p_98344, a2_98346, y_98347, Value(function(w18582, "", 2, {n3_98348, t_98345, rate_98349, seed2_98355, way2_98353, up6_98354, size2_98350, col_98351, al_98352}, 2))}; call(G.px2_4978, undefined, t251305, uint32_t(4)); });
}
// function 158587
Value w18609(const Call& c) { (void)c;     Value p2_98498 = c[0]; 
(void)({ const Value t251676 = p2_98498; ({ const Value t251677[] = {TX(15787), TX(6491)}; invoke(t251676, NM(766), SITE(165084), t251677, uint32_t(2)); }); });
(void)({ const Value t251678 = p2_98498; ({ const Value t251679[] = {TX(15788), TX(4884)}; invoke(t251678, NM(766), SITE(165085), t251679, uint32_t(2)); }); });
(void)({ const Value t251680 = p2_98498; ({ const Value t251681[] = {Value(0.0), Value(0.21), Value(0.165), TX(1679)}; invoke(t251680, NM(94), SITE(165086), t251681, uint32_t(4)); }); });
{ double i_98499 = 0.0;
for (; (i_98499 < 5.0); (i_98499 = (i_98499 + 1.0))) {
(void)({ const Value t251683 = p2_98498; ({ const Value t251684[] = {Value((std::cos((i_98499 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_98499 * 1.26)) * 0.09))), Value(0.026), TX(1479), Value(0.0)}; invoke(t251683, NM(94), SITE(165087), t251684, uint32_t(5)); }); });
} }
return undefined;
}
// function 158675
Value w18619(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_98520 = truthy(c.fn->held_()[0]); const Value on13_98521 = c.fn->held_()[1];  Value p4_98526 = c[0]; 
(void)({ const Value t251764 = p4_98526; ({ const Value t251765[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t251766 = p4_98526; ({ const Value t251767[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(15802)}), listed({Value(1.0), TX(15803)})}; invoke(t251766, NM(201), SITE(165112), t251767, uint32_t(6)); }); }), G.INK21_5095, Value(0.03)}; invoke(t251764, NM(108), SITE(165113), t251765, uint32_t(7)); }); });
(void)({ const Value t251768 = p4_98526; ({ const Value t251769[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_98520 ? TX(15804) : TX(15805)), G.INK21_5095, Value(0.03)}; invoke(t251768, NM(108), SITE(165114), t251769, uint32_t(7)); }); });
if (!dead2_98520) {
{
(void)({ const Value t251770 = p4_98526; ({ const Value t251771[] = {TX(15806), Value(0.28), Value(0.3), Value(0.11), TX(15807), TX(34), Value(600.0)}; invoke(t251770, NM(104), SITE(165115), t251771, uint32_t(7)); }); });
(void)({ const Value t251772 = p4_98526; ({ const Value t251773[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(15808), Value(0.0)}; invoke(t251772, NM(108), SITE(165116), t251773, uint32_t(6)); }); });
}
} else {
if (less(on13_98521, Value(0.0), 1)) {
(void)({ const Value t251774 = p4_98526; ({ const Value t251775[] = {Value((0.28 - (0.18 * num(on13_98521)))), Value(0.33), Value((0.36 * num(on13_98521))), Value(0.008), TX(15809), Value(0.0)}; invoke(t251774, NM(108), SITE(165117), t251775, uint32_t(6)); }); });
}
}
(void)({ const Value t251776 = p4_98526; ({ const Value t251777[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5064), Value(0.02)}; invoke(t251776, NM(168), SITE(165118), t251777, uint32_t(3)); }); });
return undefined;
}
// function 159332
Value w18733(const Call& c) { (void)c;   Box* i_98798 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_98796 = c.fn->held_()[1];  Value p2_98799 = c[0]; 
(void)({ const Value t252536 = p2_98799; ({ const Value t252537[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t252539 = listed({TX(14992), TX(3818), TX(15901), TX(15902)}); element(t252539, Jmod(double(i32(num(({ Value t252538 = i_98798->v; add(t252538, Value((num(a2_98796) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t252536, NM(584), SITE(165418), t252537, uint32_t(3)); }); });
return undefined;
}
// function 159366
Value w18738(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98820 = c[0]; 
return ({ const Value t252583[] = {p3_98820, Value(object())}; call(G.gearbox_1356, undefined, t252583, uint32_t(2)); });
}
// draw 159689
Value w18796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(67), SITE(165669)))) {
(void)({ const Value t253012 = self; invoke(t253012, NM(3818), SITE(165670), nullptr, uint32_t(0)); });
}
Value E2_98972 = get(self, NM(405), SITE(165671)); Value x_98973 = get(self, NM(0), SITE(165672)); Value t_98974 = ({ const Value t253013 = self; invoke(t253013, NM(919), SITE(165673), nullptr, uint32_t(0)); }); Value p_98975 = ({ const Value t253014[] = {x_98973, get(self, NM(1283), SITE(165674))}; construct(G.Pen8_5093, t253014, uint32_t(2)); }); Value at14_98976 = Value(function(w18797, "at14", 1, {p_98975, self}, 2));
(void)({ const Value t253015 = x_98973; ({ const Value t253016[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t253015, NM(1020), SITE(165675), t253016, uint32_t(6)); }); });
(void)({ const Value t253017 = x_98973; ({ const Value t253018[] = {get(self, NM(67), SITE(165676)), Value(0.0), Value(0.0)}; invoke(t253017, NM(164), SITE(165677), t253018, uint32_t(3)); }); });
(void)({ const Value t253019[] = {Value(function(w18798, "", 1, {E2_98972, t_98974}, 2))}; call(at14_98976, undefined, t253019, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(614), SITE(165678)), NM(527), SITE(165679)), SITE(165680)))) {
(void)({ const Value t253020[] = {Value(function(w18799, "", 1, {self}, 2))}; call(at14_98976, undefined, t253020, uint32_t(1)); });
}
if (truthy(get(E2_98972, NM(698), SITE(165681)))) {
(void)({ const Value t253021 = self; ({ const Value t253022[] = {get(self, NM(241), SITE(165682)), ({ const Value t253023 = E2_98972; ({ const Value t253024[] = {t_98974}; invoke(t253023, NM(698), SITE(165683), t253024, uint32_t(1)); }); })}; invoke(t253021, NM(225), SITE(165684), t253022, uint32_t(2)); }); });
}
(void)({ const Value t253025 = TX(1849); set(x_98973, NM(281), t253025, SITE(165685)); t253025; });
(void)({ const Value t253026 = x_98973; ({ const Value t253027[] = {get(self, NM(241), SITE(165686)), Value(0.0), Value(0.0)}; invoke(t253026, NM(164), SITE(165687), t253027, uint32_t(3)); }); });
(void)({ const Value t253028 = TX(99); set(x_98973, NM(281), t253028, SITE(165688)); t253028; });
if (truthy(get(E2_98972, NM(459), SITE(165689)))) {
(void)({ const Value t253029[] = {Value(function(w18800, "", 1, {E2_98972, t_98974}, 2))}; call(at14_98976, undefined, t253029, uint32_t(1)); });
}
return undefined;
}
// function 159778
Value w18820(const Call& c) { (void)c;      
return Value(0.0);
}
// function 160135
Value w18863(const Call& c) { (void)c;   const Value s2_99079 = c.fn->held_()[0];  Value __99080 = c[0]; Value k_99081 = c[1]; 
return glue({TX(16025), (less(k_99081, get(s2_99079, NM(1885), SITE(166322)), 0) ? TX(2376) : TX(26)), TX(13388)});
}
// box 160165
Value w18881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_99122 = c[0]; Value t253721 = c[1]; if (t253721.undef()) t253721 = get(g_99122, NM(1879), SITE(166449)); Value rows3_99123 = t253721; 
if (equal(get(g_99122, NM(9), SITE(166450)), TX(2797))) {
return ({ const Value t253722 = self; ({ const Value t253723[] = {g_99122}; invoke(t253722, NM(3834), SITE(166451), t253723, uint32_t(1)); }); });
}
return glue({TX(16042), (truthy(get(g_99122, NM(1321), SITE(166452))) ? TX(16043) : TX(26)), TX(4440), (truthy(get(g_99122, NM(1865), SITE(166454))) ? glue({TX(16044), ({ const Value t253724[] = {get(g_99122, NM(1865), SITE(166453))}; call(G.h3_5140, undefined, t253724, uint32_t(1)); }), TX(16045)}) : TX(26)), (truthy(get(g_99122, NM(60), SITE(166456))) ? glue({TX(14631), ({ const Value t253725[] = {get(g_99122, NM(60), SITE(166455))}; call(G.h3_5140, undefined, t253725, uint32_t(1)); }), TX(4474)}) : TX(26)), ({ const Value t253728 = ({ const Value t253726 = rows3_99123; ({ const Value t253727[] = {Value(function(w18882, "", 1, {self}, 2))}; invoke(t253726, NM(41), SITE(166457), t253727, uint32_t(1)); }); }); ({ const Value t253729[] = {TX(26)}; invoke(t253728, NM(42), SITE(166458), t253729, uint32_t(1)); }); }), TX(4426)});
}
// function 161724
Value w19187(const Call& c) { (void)c;     const Value t255567 = listOf(c[0]); Value w2_99571 = element(t255567, 0.0); Value q2_99572 = element(t255567, 1.0); 
return glue({w2_99571, TX(190), element(({ const Value t255568 = q2_99572; ({ const Value t255569[] = {regex(TX(16565), "")}; invoke(t255568, NM(45), SITE(168259), t255569, uint32_t(1)); }); }), 0.0)});
}
// first2 162339
Value w19303(const Call& c) { Globals& G = *now_; (void)c;      
Value l_99678 = call(G.things19_5360, undefined, nullptr, uint32_t(0));
return ({ const Value t256150 = ({ const Value t256148 = l_99678; ({ const Value t256149[] = {Value(function(w19304, "", 1, {}, 2))}; invoke(t256148, NM(332), SITE(168740), t256149, uint32_t(1)); }); }); truthy(t256150) ? t256150 : element(l_99678, 0.0); });
}
// function 162382
Value w19320(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256202 = G.tour_5348; ({ const Value t256203[] = {Value(1.0)}; invoke(t256202, NM(2281), SITE(168778), t256203, uint32_t(1)); }); });
}
// function 162389
Value w19331(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t256206 = true; set(G.S36_5175, NM(1685), Value(t256206), SITE(168779)); t256206; });
(void)({ const Value t256207 = G.host3_5156; ({ const Value t256208[] = {TX(4568), made(SHAPE(58), {Value(0.0)})}; invoke(t256207, NM(2207), SITE(168780), t256208, uint32_t(2)); }); });
return undefined;
}
// ask2 163043
Value f19372(Box* t0_99735, Box* every_99737, Box* id_99736, Box* ask2_99738) { Globals& G = *now_; 
Value n3_99739 = ({ const Value t256368 = global(NM(1009), SITE(168954)); invoke(t256368, NM(919), SITE(168955), nullptr, uint32_t(0)); }); double dt_99740 = Jmin(0.1, ((num(n3_99739) - num(t0_99735->v)) / 1000.0));
(void)(t0_99735->v = n3_99739);
if (truthy(({ const Value t256369 = get(G.S36_5175, NM(910), SITE(168956)); !truthy(t256369) ? t256369 : Value(!truthy(get(global(NM(31), SITE(168957)), NM(931), SITE(168958)))); }))) {
{
(void)({ const Value t256370 = G.pad_5371; ({ const Value t256371[] = {Value(dt_99740)}; invoke(t256370, NM(3868), SITE(168959), t256371, uint32_t(1)); }); });
if (truthy(get(G.pad_5371, NM(81), SITE(168960)))) {
{
(void)call(G.footwork_5333, undefined, nullptr, uint32_t(0));
(void)({ Value t256375 = G.rum_5370; ({ const Value t256374 = ({ const Value t256373 = ({ Value t256372 = G.POWER2_4317; element(t256372, get(get(G.S36_5175, NM(2254), SITE(168961)), NM(3114), SITE(168962))); }); !t256373.none() ? t256373 : Value(1.0); }); set(t256375, NM(1378), t256374, SITE(168963)); t256374; }); });
bool road6_99742 = equal(get(G.S36_5175, NM(1000), SITE(168964)), TX(2631));
(void)({ const Value t256376 = G.rum_5370; ({ const Value t256377[] = {get(G.host3_5156, NM(919), SITE(168965)), Value(dt_99740), made(SHAPE(2646), {({ const Value t256380 = get(G.S36_5175, NM(2230), SITE(168966)); !truthy(t256380) ? t256380 : ({ const Value t256378 = listed({TX(2631), TX(15), TX(2185)}); ({ const Value t256379[] = {get(G.S36_5175, NM(296), SITE(168967))}; invoke(t256378, NM(249), SITE(168968), t256379, uint32_t(1)); }); }); }), (road6_99742 ? get(G.tour_5348, NM(1900), SITE(168969)) : null)})}; invoke(t256376, NM(376), SITE(168970), t256377, uint32_t(3)); }); });
if (truthy(({ const bool t256381 = road6_99742; !t256381 ? Value(t256381) : get(G.tour_5348, NM(1900), SITE(168971)); }))) {
(void)({ const bool t256382 = false; set(get(G.tour_5348, NM(1900), SITE(168972)), NM(265), Value(t256382), SITE(168973)); t256382; });
}
}
}
}
}
double e_99741 = (truthy(({ const Value t256383 = get(G.pad_5371, NM(81), SITE(168974)); !truthy(t256383) ? t256383 : Value(!truthy(get(global(NM(31), SITE(168975)), NM(931), SITE(168976)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_99741), every_99737->v)) {
{
(void)({ const Value t256384[] = {id_99736->v}; call(global(NM(2228), SITE(168977)), undefined, t256384, uint32_t(1)); });
(void)(id_99736->v = ({ const Value t256385[] = {ask2_99738->v, (every_99737->v = Value(e_99741))}; call(global(NM(2231), SITE(168978)), undefined, t256385, uint32_t(2)); }));
}
}
return undefined;
}
Value w19372(const Call& c) { (void)c; Box* t0_99735 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every_99737 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_99736 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_99738 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f19372(t0_99735, every_99737, id_99736, ask2_99738)); }
// function 163089
Value w19376(const Call& c) { Globals& G = *now_; (void)c;   const Value b_99744 = c.fn->held_()[0];   
(void)f5697(get(get(b_99744, NM(2256), SITE(168985)), NM(1180), SITE(168986)));
(void)call(G.begin3_6468, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)w119, "germanykit.js:33 smoke"},
{(const void*)f148, "waterface.js:33 off3"},
{(const void*)f186, "germanydom.js:22 cathedral"},
{(const void*)f392, "road.js:194 pressure"},
{(const void*)f475, "massif.js:22 y"},
{(const void*)f489, "figure.js:148 hand5"},
{(const void*)f515, "figure.js:187 rect"},
{(const void*)w593, "figure.js:200 pan"},
{(const void*)w636, "fauna.js:195 function"},
{(const void*)f690, "wildkin.js:119 legs"},
{(const void*)w721, "stationroom.js:15 function"},
{(const void*)f797, "restplace.js:20 far6"}, {(const void*)w797, "restplace.js:20 far6"},
{(const void*)g874, "stationlocal.js:61 function"}, {(const void*)w874, "stationlocal.js:61 function"},
{(const void*)w936, "stationlocal.js:104 n"},
{(const void*)w966, "stationlocal.js:121 function"},
{(const void*)g1130, "stationwild.js:47 function"}, {(const void*)w1130, "stationwild.js:47 function"},
{(const void*)g1184, "stationwild.js:63 function"}, {(const void*)w1184, "stationwild.js:63 function"},
{(const void*)f1580, "carart.js:1300 of2"},
{(const void*)f1631, "carart.js:1419 lorry"},
{(const void*)f1674, "clouds.js:100 small9"},
{(const void*)w1715, "weatherview.js:22 function"},
{(const void*)f1750, "roadcut.js:21 shape11"},
{(const void*)w1766, "roadcut.js:46 function"},
{(const void*)f1776, "groundwork.js:18 bare6"},
{(const void*)f1970, "roadview.js:355 homes"},
{(const void*)f2082, "roadview.js:585 z"},
{(const void*)f2100, "roadview.js:599 base9"},
{(const void*)f2107, "roadview.js:622 sign4"}, {(const void*)w2107, "roadview.js:622 sign4"},
{(const void*)f2112, "roadview.js:628 plate5"},
{(const void*)f2231, "roadview.js:530 RZ"},
{(const void*)f2260, "roadview.js:730 lay3"},
{(const void*)w2289, "alpsvillage.js:34 function"},
{(const void*)f2366, "nevadaview.js:314 r"},
{(const void*)w2424, "nevadaland.js:125 function"},
{(const void*)w2438, "nevadaland.js:153 function"},
{(const void*)f2544, "africaview.js:86 shop"},
{(const void*)w2555, "africaview.js:97 function"},
{(const void*)f2559, "africaview.js:106 water2"},
{(const void*)w2584, "stalls.js:31 function"},
{(const void*)f2675, "asiaview.js:162 path4"},
{(const void*)f2765, "africaplaces.js:65 capehouse"},
{(const void*)w2853, "floridaview.js:343 function"},
{(const void*)f2904, "floridacity.js:38 r"},
{(const void*)f3105, "mooncity.js:202 apron"}, {(const void*)w3105, "mooncity.js:202 apron"},
{(const void*)w3158, "moonsky.js:37 night7"},
{(const void*)w3216, "moonlockview.js:131 function"},
{(const void*)f3345, "japantokyo.js:76 half5"},
{(const void*)f3366, "japantokyo.js:134 r"},
{(const void*)f3384, "japantokyo.js:160 townhouse_"}, {(const void*)w3384, "japantokyo.js:160 townhouse_"},
{(const void*)f3475, "japansights.js:28 scramble"}, {(const void*)w3475, "japansights.js:28 scramble"},
{(const void*)f3600, "coarse.js:52 h4"},
{(const void*)w3601, "coarse.js:52 function"},
{(const void*)f3665, "bridges.js:31 A3"},
{(const void*)f3708, "sites.js:155 joint3"},
{(const void*)w3850, "form3.js:114 function"},
{(const void*)f3858, "form3.js:117 edge5"},
{(const void*)w3901, "houses.js:16 function"},
{(const void*)w4059, "wetland.js:24 function"},
{(const void*)w4276, "solid.js:120 rim4"},
{(const void*)f4277, "solid.js:120 e"},
{(const void*)f4357, "traffic.js:563 bikehat"},
{(const void*)w4463, "crash.js:143 function"},
{(const void*)w4474, "order.js:12 function"},
{(const void*)f4510, "stage.js:18 print"},
{(const void*)f4588, "builder.js:16 dreamFor"},
{(const void*)f4681, "career.js:305 age"},
{(const void*)w5019, "shopollie.js:20 function"},
{(const void*)w5160, "shophome.js:56 function"},
{(const void*)w5165, "shophome.js:57 function"},
{(const void*)w5362, "shopshed.js:272 fx"},
{(const void*)w5378, "shopshed.js:287 function"},
{(const void*)w5438, "shopacts.js:39 function"},
{(const void*)f5498, "shopacts.js:137 look4"}, {(const void*)w5498, "shopacts.js:137 look4"},
{(const void*)w5674, "main.js:183 function"},
{(const void*)w5694, "main.js:394 function"},
{(const void*)w5775, "report.js:47 function"},
{(const void*)w5777, "report.js:47 function"},
{(const void*)w5842, "motion.js:101 line"},
{(const void*)w5895, "draw.js:105 read"},
{(const void*)f5896, "draw.js:105 c2"},
{(const void*)w5948, "draw.js:196 function"},
{(const void*)w5954, "draw.js:214 Y"},
{(const void*)f5957, "draw.js:224 k"}, {(const void*)w5957, "draw.js:224 k"},
{(const void*)f5984, "dials2.js:10 at14"},
{(const void*)w6061, "dials2.js:214 function"},
{(const void*)w6125, "dials2.js:370 function"},
{(const void*)w6136, "dials2.js:393 function"},
{(const void*)w6199, "dials.js:81 hand"},
{(const void*)w6241, "dials.js:176 back"},
{(const void*)w6258, "dials.js:235 top"},
{(const void*)w6390, "dials.js:430 function"},
{(const void*)f6537, "germanyview.js:77 wAt"},
{(const void*)w6581, "germanchurches.js:20 draw"},
{(const void*)w6596, "germanchurches.js:62 function"},
{(const void*)f6622, "germanydom.js:44 q2"}, {(const void*)w6622, "germanydom.js:44 q2"},
{(const void*)f6663, "alpsview.js:33 X"},
{(const void*)f6681, "alpsview.js:51 H6"},
{(const void*)w6684, "alpsview.js:59 peakcable"},
{(const void*)f6713, "alpsview.js:90 hill2"},
{(const void*)w6740, "alpsview.js:141 cattledrive"},
{(const void*)w6779, "germanysights.js:24 gasometer"},
{(const void*)w6802, "germanysights.js:81 bavfarm"},
{(const void*)w6849, "germanysights.js:169 function"},
{(const void*)w6855, "germanyland.js:6 port"},
{(const void*)w6888, "germanyland.js:50 hall"},
{(const void*)w6921, "germanyland.js:155 gate"},
{(const void*)w6928, "germanyland.js:163 function"},
{(const void*)w6987, "germanylittles.js:54 hayracks"},
{(const void*)w6993, "germanylittles.js:65 cranes"},
{(const void*)w6995, "germanylittles.js:67 function"},
{(const void*)w6997, "germanylittles.js:71 farmshop"},
{(const void*)w7103, "roadhorn.js:10 classOf"},
{(const void*)w7138, "roadfast.js:10 fresh"},
{(const void*)w7155, "roadfast.js:49 function"},
{(const void*)w7269, "roadhand.js:12 lane"},
{(const void*)w7323, "traffic.js:27 thin"},
{(const void*)w7367, "figure.js:15 call"},
{(const void*)w7373, "figure.js:21 drink"},
{(const void*)w7399, "figure.js:48 lie"},
{(const void*)w7416, "figure.js:65 sing"},
{(const void*)w7451, "figure.js:100 toss"},
{(const void*)w7482, "figure.js:132 offer"},
{(const void*)w7555, "roadside.js:25 much"},
{(const void*)w7603, "roadyard.js:21 width"},
{(const void*)f7651, "stationroom.js:46 most"},
{(const void*)w7661, "roadstop.js:11 hx3"},
{(const void*)f7710, "roadstop.js:156 try_"},
{(const void*)g7810, "stationplays.js:76 function"}, {(const void*)w7810, "stationplays.js:76 function"},
{(const void*)g7814, "stationplays.js:80 function"}, {(const void*)w7814, "stationplays.js:80 function"},
{(const void*)g7827, "stationplays.js:87 function"}, {(const void*)w7827, "stationplays.js:87 function"},
{(const void*)w7894, "stationmoon.js:7 group4"},
{(const void*)w8202, "carlines.js:70 quadraticCurveTo"},
{(const void*)w8246, "carvents.js:37 function"},
{(const void*)w8491, "cloudpaint.js:64 function"},
{(const void*)w8530, "cloudpaint.js:173 function"},
{(const void*)w8556, "clouds.js:115 function"},
{(const void*)w8585, "weather.js:57 function"},
{(const void*)w8775, "shopthings.js:30 e"},
{(const void*)w8909, "shopwrecks.js:107 key"},
{(const void*)w8983, "light.js:151 limitMag"},
{(const void*)w8996, "stills.js:12 kept4"},
{(const void*)f9033, "roadview.js:101 at14"},
{(const void*)w9076, "alpssights.js:10 cypress"},
{(const void*)w9194, "alpsland.js:5 swisslake"},
{(const void*)w9246, "alpsregions.js:7 between2"},
{(const void*)w9248, "alpsregions.js:7 larchwood"},
{(const void*)w9278, "alpslittles.js:19 gelato"},
{(const void*)w9340, "alps.js:65 dwarf"},
{(const void*)w9344, "alps.js:81 roof"},
{(const void*)w9391, "nevadaview.js:41 yucca"},
{(const void*)w9600, "nevadaregions.js:22 species"},
{(const void*)w9756, "nevadasights.js:139 haulroad"},
{(const void*)w9759, "nevadasights.js:146 fossilhall"},
{(const void*)w9859, "nevadalittles.js:101 schoolkids"},
{(const void*)w9913, "nevadalittles.js:162 function"},
{(const void*)w9934, "nevadacity.js:5 kit4"},
{(const void*)f10048, "africaplants.js:28 h4"},
{(const void*)w10186, "africalittles.js:88 safaristop"},
{(const void*)w10290, "africaview.js:156 function"},
{(const void*)w10297, "africaview.js:161 function"},
{(const void*)w10411, "asiaview.js:18 glow2"},
{(const void*)w10436, "asiaview.js:52 mid3"},
{(const void*)w10441, "asiaview.js:53 bamboo"},
{(const void*)w10544, "asiaview.js:358 basketboats"},
{(const void*)w10550, "asiaview.js:367 lantern"},
{(const void*)w10588, "asiaplaces.js:85 louvre"},
{(const void*)w10645, "asiaplaces.js:210 villagemosque"},
{(const void*)w10746, "africaplaces.js:160 function"},
{(const void*)w10780, "africaplaces.js:203 function"},
{(const void*)w10836, "africa.js:60 species"},
{(const void*)w10896, "asiabazaar.js:26 clothes"},
{(const void*)w10982, "asia.js:106 species"},
{(const void*)w11001, "floridaview.js:17 tint"},
{(const void*)w11075, "floridaview.js:184 gatorpark"},
{(const void*)w11142, "floridaview.js:261 gator"},
{(const void*)w11187, "floridaplaces.js:7 PT3"},
{(const void*)w11355, "floridaplaces.js:282 function"},
{(const void*)w11410, "florida.js:18 plain5"},
{(const void*)f11538, "moonstamp.js:60 L2"},
{(const void*)w11561, "moontown.js:9 function"},
{(const void*)f11583, "moontown.js:42 man4"},
{(const void*)w11587, "moontown.js:45 campus"},
{(const void*)w11600, "moontown.js:59 pong"},
{(const void*)w11606, "moontown.js:64 crates"},
{(const void*)w11809, "moonsights.js:50 surveyor"},
{(const void*)w11863, "dreamview.js:25 leap2"},
{(const void*)w11955, "japankit.js:16 susuki"},
{(const void*)w12005, "japankit.js:98 chaRow"},
{(const void*)w12130, "japanplaces.js:39 toriipath"},
{(const void*)w12173, "japanplaces.js:79 footbath"},
{(const void*)w12217, "japanlittles.js:40 neon"},
{(const void*)w12238, "japanlittles.js:65 roadwork"},
{(const void*)w12314, "japanlittles.js:140 photographers"},
{(const void*)w12355, "japan.js:4 eve4"},
{(const void*)w12446, "stamps.js:48 one"},
{(const void*)w12475, "rails.js:19 function"},
{(const void*)f12497, "rails.js:62 r"}, {(const void*)w12497, "rails.js:62 r"},
{(const void*)w12546, "sites.js:33 van"},
{(const void*)w12946, "form3.js:41 make4"},
{(const void*)w13118, "scene.js:87 function"},
{(const void*)w13145, "scene.js:96 function"},
{(const void*)f13302, "scene.js:273 pt"},
{(const void*)w13380, "solid.js:4 sheet5"},
{(const void*)w13409, "traffic.js:17 dim7"},
{(const void*)w13412, "traffic.js:37 below"},
{(const void*)w13633, "traffic.js:466 back"},
{(const void*)w13684, "traffic.js:543 bars2"},
{(const void*)w13714, "traffic.js:606 nose"},
{(const void*)w13824, "eight.js:362 function"},
{(const void*)w13831, "eight.js:424 dash"},
{(const void*)w13947, "young.js:586 dash"},
{(const void*)w14109, "icons.js:587 rear"},
{(const void*)w14143, "cars3.js:158 draw"},
{(const void*)w14282, "hoods.js:64 draw"},
{(const void*)w14360, "out.js:43 function"},
{(const void*)w14400, "maker.js:31 function"},
{(const void*)w14512, "folk.js:14 pools"},
{(const void*)w14538, "others.js:14 sure"},
{(const void*)w14556, "others.js:46 function"},
{(const void*)w14687, "clocks.js:55 on"},
{(const void*)w14713, "clocks.js:206 function"},
{(const void*)w14799, "room.js:43 felt"},
{(const void*)w14829, "young.js:39 door"},
{(const void*)w14837, "street.js:11 door"},
{(const void*)w14887, "cars3.js:20 door"},
{(const void*)w14925, "cab.js:23 foot5"},
{(const void*)w15235, "ride.js:61 function"},
{(const void*)w15292, "profile.js:2 write"},
{(const void*)f15345, "garage.js:50 set7"},
{(const void*)w15436, "crowd.js:231 function"},
{(const void*)w15539, "surroundlife.js:60 function"},
{(const void*)w15575, "surroundlife.js:98 function"},
{(const void*)w15692, "surroundlife.js:209 function"},
{(const void*)w15820, "surround.js:146 function"},
{(const void*)w15885, "surround.js:221 join"},
{(const void*)w15888, "surround.js:222 function"},
{(const void*)w15894, "surround.js:229 function"},
{(const void*)f16016, "station.js:162 D9"},
{(const void*)w16020, "station.js:177 ground"},
{(const void*)f16043, "station.js:225 make6"},
{(const void*)w16116, "announcer.js:65 function"},
{(const void*)w16176, "stage.js:109 stand"},
{(const void*)w16206, "stage.js:164 draw"},
{(const void*)w16241, "venue.js:50 share"},
{(const void*)f16267, "venue.js:92 PY"},
{(const void*)w16361, "tour.js:65 resting"},
{(const void*)f16436, "hello.js:30 mid6"},
{(const void*)w16475, "rumble.js:7 constructor"},
{(const void*)w16585, "career.js:282 function"},
{(const void*)w16598, "career.js:298 ofWorth"},
{(const void*)w16672, "career.js:461 ok"},
{(const void*)w16680, "career.js:463 ok"},
{(const void*)w16698, "career.js:467 title"},
{(const void*)w16743, "career.js:527 function"},
{(const void*)w16808, "career.js:601 finalPrice"},
{(const void*)w16811, "career.js:606 weekSum"},
{(const void*)w16869, "career.js:891 function"},
{(const void*)w16883, "career.js:895 function"},
{(const void*)w17012, "careerrun.js:36 land"},
{(const void*)w17028, "careerrun.js:58 hit2"},
{(const void*)w17045, "careerrun.js:96 result"},
{(const void*)w17142, "shopmarta.js:32 function"},
{(const void*)w17162, "shopmarta.js:42 function"},
{(const void*)w17172, "shopway.js:11 swing2"},
{(const void*)w17186, "shopway.js:26 at"},
{(const void*)w17196, "shopollie.js:1 LOW"},
{(const void*)w17200, "shopollie.js:1 act"},
{(const void*)w17307, "shopollie.js:110 function"},
{(const void*)w17350, "shopollie.js:180 function"},
{(const void*)w17357, "shopollie.js:181 function"},
{(const void*)w17411, "shophome.js:1 still"},
{(const void*)w17448, "shopdrive.js:60 function"},
{(const void*)w17500, "shophome.js:36 shaft"},
{(const void*)w17532, "shophome.js:94 function"},
{(const void*)w17729, "shopshed.js:204 hazyAt"},
{(const void*)w17757, "shopacts.js:169 half4"},
{(const void*)w17793, "shoplife.js:23 function"},
{(const void*)w17843, "shoplife.js:36 function"},
{(const void*)w17881, "shoplife.js:48 function"},
{(const void*)w17926, "shopvoice.js:53 function"},
{(const void*)g17950, "shopsound.js:30 get"}, {(const void*)w17950, "shopsound.js:30 get"},
{(const void*)w17963, "shopsound.js:36 function"},
{(const void*)w17990, "shop.js:24 save"},
{(const void*)w18086, "shop.js:116 function"},
{(const void*)w18111, "shopview.js:30 into"},
{(const void*)w18275, "firstplaces.js:47 cloth3"},
{(const void*)w18279, "firstplaces.js:57 function"},
{(const void*)w18338, "firstplaces.js:158 function"},
{(const void*)f18405, "firstevening.js:138 wob"},
{(const void*)w18581, "weekcard.js:30 smoke5"},
{(const void*)w18609, "weekcard.js:65 function"},
{(const void*)w18619, "weekcard.js:81 function"},
{(const void*)w18733, "weekcard.js:157 function"},
{(const void*)w18738, "weekcard.js:163 function"},
{(const void*)w18796, "weekcard.js:206 draw"},
{(const void*)w18820, "careerview.js:68 function"},
{(const void*)w18863, "careerview.js:135 function"},
{(const void*)w18881, "careerview.js:154 box"},
{(const void*)w19187, "main.js:333 function"},
{(const void*)w19303, "main.js:435 first2"},
{(const void*)w19320, "main.js:442 function"},
{(const void*)w19331, "main.js:442 function"},
{(const void*)f19372, "main.js:584 ask2"}, {(const void*)w19372, "main.js:584 ask2"},
{(const void*)w19376, "main.js:587 function"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
