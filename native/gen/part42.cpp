#include "game.hpp"
// function 8209
Value w86(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_7273 = num(c.fn->held_()[0]); Box* y02_7185 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_7181 = c.fn->held_()[2];  Value p_7281 = c[0]; 
return (truthy(({ Value t845 = element(p_7281, 0.0); f78(t845, element(p_7281, 1.0), y02_7185, leafy_7181); })) ? p_7281 : listed({({ const Value t843[] = {element(p_7281, 0.0), Value(mid6_7273), Value(0.12)}; call(G.mix_26, undefined, t843, uint32_t(3)); }), Value(({ Value t844 = y02_7185->v; Jmax(num(t844), num(element(p_7281, 1.0))); }))}));
}
// cover 8650
bool f125(Value K_7630, Value z_7631, Value i0_7632, Value N8_7633, Value x02_7634, Value dx_7635, Value SP_7636, Value Y_7637, Value col_7638, Value share6_7639, double al_7640) { Globals& G = *now_; if (missing(al_7640)) al_7640 = 1.0; 
const Value t1398 = K_7630; needObject(t1398); Value c2_7641 = get(t1398, NM(110), SITE(902)); Value css11_7642 = get(t1398, NM(198), SITE(903)); Value q2_7643 = ({ const Value t1399 = K_7630; ({ const Value t1400[] = {z_7631, ({ const Value t1401 = K_7630; ({ const Value t1402[] = {({ const Value t1403 = get(K_7630, NM(154), SITE(904)); ({ const Value t1404[] = {col_7638}; invoke(t1403, NM(237), SITE(905), t1404, uint32_t(1)); }); }), Value(0.8)}; invoke(t1401, NM(253), SITE(906), t1402, uint32_t(2)); }); })}; invoke(t1399, NM(256), SITE(907), t1400, uint32_t(2)); }); }); Value g_7644 = ({ const Value t1405 = c2_7641; ({ const Value t1406[] = {x02_7634, Value(0.0), add(x02_7634, Value(((num(N8_7633) - 1.0) * num(SP_7636)))), Value(0.0)}; invoke(t1405, NM(233), SITE(908), t1406, uint32_t(4)); }); });
double any2_7645 = 0.0;
{ double e_7646 = 0.0;
for (; (e_7646 <= 12.0); (e_7646 = (e_7646 + 1.0))) {
{
Value v_7647 = ({ const Value t1408[] = {({ const Value t1409[] = {Value((num(add(i0_7632, Value(({ double t1410 = (e_7646 / 12.0); (t1410 * (num(N8_7633) - 1.0)); })))) * num(dx_7635)))}; call(share6_7639, undefined, t1409, uint32_t(1)); })}; call(G.clamp_25, undefined, t1408, uint32_t(1)); });
(void)(any2_7645 = Jmax(any2_7645, num(v_7647)));
(void)({ const Value t1411 = g_7644; ({ const Value t1412[] = {Value((e_7646 / 12.0)), ({ const Value t1413[] = {q2_7643, Value((num(v_7647) * al_7640))}; call(css11_7642, undefined, t1413, uint32_t(2)); })}; invoke(t1411, NM(234), SITE(909), t1412, uint32_t(2)); }); });
}
} }
if ((any2_7645 < 0.01)) {
return false;
}
(void)({ const Value t1414 = c2_7641; invoke(t1414, NM(141), SITE(910), nullptr, uint32_t(0)); });
{ double i_7648 = 0.0;
for (; less(Value(i_7648), N8_7633, 0); (i_7648 = (i_7648 + 1.0))) {
(void)({ const Value t1416 = c2_7641; ({ const Value t1417[] = {add(x02_7634, Value((i_7648 * num(SP_7636)))), element(Y_7637, i_7648)}; invoke(t1416, NM(147), SITE(911), t1417, uint32_t(2)); }); });
} }
(void)({ const Value t1418 = c2_7641; ({ const Value t1419[] = {add(x02_7634, Value(((num(N8_7633) - 1.0) * num(SP_7636)))), add(get(K_7630, NM(266), SITE(912)), Value(2.0))}; invoke(t1418, NM(147), SITE(913), t1419, uint32_t(2)); }); });
(void)({ const Value t1420 = c2_7641; ({ const Value t1421[] = {x02_7634, add(get(K_7630, NM(266), SITE(914)), Value(2.0))}; invoke(t1420, NM(147), SITE(915), t1421, uint32_t(2)); }); });
(void)({ const Value t1422 = c2_7641; invoke(t1422, NM(146), SITE(916), nullptr, uint32_t(0)); });
(void)({ const Value t1423 = g_7644; set(c2_7641, NM(49), t1423, SITE(917)); t1423; });
(void)({ const Value t1424 = c2_7641; invoke(t1424, NM(143), SITE(918), nullptr, uint32_t(0)); });
return true;
}
// f0 9957
Value f160(double X_8028, Value PY_8019, Value land_8017) { 
return ({ const Value t2182[] = {({ const Value t2183 = land_8017; ({ const Value t2184[] = {Value(X_8028), Value(112.0)}; invoke(t2183, NM(6), SITE(1472), t2184, uint32_t(2)); }); }), Value(112.0)}; call(PY_8019, undefined, t2182, uint32_t(2)); });
}
// x 10049
Value f175(double a2_8117, Value T4_8095, Value X_8101) { 
return element(({ const Value t2356 = T4_8095; ({ const Value t2357[] = {add(X_8101, Value(a2_8117))}; invoke(t2356, NM(6), SITE(1564), t2357, uint32_t(1)); }); }), 0.0);
}
// cathedral 10560
Value f186(Value K_8208, Value T4_8209, Value seed2_8210) { Globals& G = *now_; 
Value P14_8211 = f92(K_8208, ({ const Value t2456[] = {K_8208, ({ Obj* t2457 = object(2); copyInto(t2457, T4_8209); t2457->put(NM(88), ({ const Value t2458 = get(T4_8209, NM(88), SITE(1626)); truthy(t2458) ? t2458 : Value(150.0); })); Value{t2457}; })}; call(G.lit2_401, undefined, t2456, uint32_t(2)); }), undefined); Value s2_8212 = ({ const Value t2459[] = {Value(0.94)}; call(G.stone_402, undefined, t2459, uint32_t(1)); }); Value glass3_8213 = ({ const Value t2460[] = {K_8208}; call(G.windowsLit_400, undefined, t2460, uint32_t(1)); }); Value S210_8214 = ({ const Value t2461[] = {Value(0.8)}; call(G.stone_402, undefined, t2461, uint32_t(1)); });
(void)({ const Value t2466 = ({ const Value t2462 = K_8208; ({ const Value t2463[] = {({ const Value t2464 = K_8208; ({ const Value t2465[] = {get(get(K_8208, NM(154), SITE(1627)), NM(63), SITE(1628)), G.BLACK2_277, Value(0.4)}; invoke(t2464, NM(199), SITE(1629), t2465, uint32_t(3)); }); }), Value(0.5)}; invoke(t2462, NM(198), SITE(1630), t2463, uint32_t(2)); }); }); set(P14_8211, NM(335), t2466, SITE(1631)); t2466; });
(void)f184(K_8208, P14_8211, 6.0, 27.0, 157.0, ({ const Value t2467[] = {Value(0.86)}; call(G.stone_402, undefined, t2467, uint32_t(1)); }));
(void)({ const Value t2468 = P14_8211; ({ const Value t2469[] = {Value(26.0), Value((-1.0)), Value(100.0), Value(45.0), s2_8212}; invoke(t2468, NM(212), SITE(1632), t2469, uint32_t(5)); }); });
(void)({ const Value t2470 = P14_8211; ({ const Value t2471[] = {listed({listed({Value(24.0), Value(43.6)}), listed({Value(24.0), Value(60.5)}), listed({Value(120.0), Value(60.5)}), listed({Value(127.0), Value(52.0)}), listed({Value(130.0), Value(43.6)})}), ({ const Value t2472 = P14_8211; ({ const Value t2473[] = {G.LEAD2_394}; invoke(t2472, NM(217), SITE(1633), t2473, uint32_t(1)); }); })}; invoke(t2470, NM(211), SITE(1634), t2471, uint32_t(2)); }); });
if (less(get(P14_8211, NM(200), SITE(1635)), Value(0.8), 1)) {
(void)({ const Value t2474 = P14_8211; ({ const Value t2475[] = {listed({listed({listed({Value(24.0), Value(60.7)}), listed({Value(120.0), Value(60.7)})})}), listed({Value(150.0), Value(150.0), Value(120.0)}), Value(Jmax(1.0, (0.5 * num(get(P14_8211, NM(200), SITE(1636))))))}; invoke(t2474, NM(213), SITE(1637), t2475, uint32_t(3)); }); });
}
Value l_8215 = Value(array()); Value pin_8216 = Value(array()); Value fly3_8217 = Value(array());
{ double e_8218 = 0.0;
for (; (e_8218 < 13.0); (e_8218 = (e_8218 + 1.0))) {
{
double a2_8219 = (36.0 + (e_8218 * 7.4));
if (((a2_8219 > 71.0) && (a2_8219 < 92.0))) {
continue;
}
(void)({ const Value t2477 = l_8215; ({ const Value t2478[] = {listed({Value((a2_8219 + 1.0)), Value(24.0), Value(4.6), Value(19.0)})}; invoke(t2477, NM(5), SITE(1638), t2478, uint32_t(1)); }); });
if (less(get(P14_8211, NM(200), SITE(1639)), Value(1.4), 1)) {
(void)({ const Value t2479 = l_8215; ({ const Value t2480[] = {listed({Value((a2_8219 + 1.2)), Value(4.0), Value(4.4), Value(13.0)})}; invoke(t2479, NM(5), SITE(1640), t2480, uint32_t(1)); }); });
}
(void)({ const Value t2481 = pin_8216; ({ const Value t2482[] = {listed({Value(a2_8219), Value(20.0), Value(1.9), Value(21.0)})}; invoke(t2481, NM(5), SITE(1641), t2482, uint32_t(1)); }); });
(void)({ const Value t2483 = fly3_8217; ({ const Value t2484[] = {listed({listed({Value(a2_8219), Value(34.0)}), listed({Value((a2_8219 + 0.2)), Value(43.5)})}), listed({listed({Value((a2_8219 - 0.1)), Value(28.0)}), listed({Value((a2_8219 + 0.2)), Value(38.0)})})}; invoke(t2483, NM(5), SITE(1642), t2484, uint32_t(2)); }); });
}
} }
(void)({ const Value t2485[] = {P14_8211, l_8215, glass3_8213}; call(G.arches_398, undefined, t2485, uint32_t(3)); });
(void)({ const Value t2486 = P14_8211; ({ const Value t2487[] = {Value(30.0), Value((-1.0)), Value(100.0), Value(20.0), s2_8212}; invoke(t2486, NM(212), SITE(1643), t2487, uint32_t(5)); }); });
(void)({ const Value t2488 = P14_8211; ({ const Value t2489[] = {listed({listed({Value(29.0), Value(19.0)}), listed({Value(31.0), Value(23.4)}), listed({Value(128.0), Value(23.4)}), listed({Value(131.0), Value(19.0)})}), ({ const Value t2490 = P14_8211; ({ const Value t2491[] = {G.LEAD2_394}; invoke(t2490, NM(217), SITE(1644), t2491, uint32_t(1)); }); })}; invoke(t2488, NM(211), SITE(1645), t2489, uint32_t(2)); }); });
(void)({ const Value t2492[] = {P14_8211, (truthy(lengthOf(({ const Value t2497 = l_8215; ({ const Value t2498[] = {Value(function(w187, "", 1, {}, 2))}; invoke(t2497, NM(4), SITE(1649), t2498, uint32_t(1)); }); }), SITE(1650))) ? ({ const Value t2493 = l_8215; ({ const Value t2494[] = {Value(function(w188, "", 1, {}, 2))}; invoke(t2493, NM(4), SITE(1646), t2494, uint32_t(1)); }); }) : ({ const Value t2495 = global(NM(136), SITE(1647)); ({ const Value t2496[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w189, "", 2, {}, 2))}; invoke(t2495, NM(80), SITE(1648), t2496, uint32_t(2)); }); })), glass3_8213}; call(G.arches_398, undefined, t2492, uint32_t(3)); });
{ double e_8224 = 0.0;
for (; (e_8224 < 13.0); (e_8224 = (e_8224 + 1.0))) {
{
double a2_8225 = (36.0 + (e_8224 * 7.4));
if (((a2_8225 > 71.0) && (a2_8225 < 92.0))) {
continue;
}
(void)({ const Value t2500 = P14_8211; ({ const Value t2501[] = {Value((a2_8225 - 0.8)), Value((-1.0)), Value(1.7), Value(22.0), s2_8212, Value(less(get(P14_8211, NM(200), SITE(1651)), Value(1.2), 1))}; invoke(t2500, NM(212), SITE(1652), t2501, uint32_t(6)); }); });
}
} }
(void)({ const Value t2502 = P14_8211; ({ const Value t2503[] = {fly3_8217, S210_8214, Value(Jmax(1.2, (0.8 * num(get(P14_8211, NM(200), SITE(1653))))))}; invoke(t2502, NM(213), SITE(1654), t2503, uint32_t(3)); }); });
(void)({ const Value t2504[] = {P14_8211, pin_8216, S210_8214}; call(G.spikes_399, undefined, t2504, uint32_t(3)); });
(void)({ const Value t2505 = P14_8211; ({ const Value t2506[] = {Value(74.0), Value((-1.0)), Value(17.0), Value(46.0), s2_8212}; invoke(t2505, NM(212), SITE(1655), t2506, uint32_t(5)); }); });
(void)({ const Value t2507 = P14_8211; ({ const Value t2508[] = {listed({listed({Value(73.0), Value(45.0)}), listed({Value(82.5), Value(69.0)}), listed({Value(92.0), Value(45.0)})}), s2_8212}; invoke(t2507, NM(211), SITE(1656), t2508, uint32_t(2)); }); });
(void)({ const Value t2509[] = {P14_8211, listed({listed({Value(77.0), Value(20.0), Value(11.0), Value(22.0)}), listed({Value(78.0), Value(0.0), Value(4.0), Value(10.0)}), listed({Value(83.4), Value(0.0), Value(4.0), Value(10.0)})}), glass3_8213}; call(G.arches_398, undefined, t2509, uint32_t(3)); });
(void)({ const Value t2510[] = {P14_8211, listed({listed({Value(74.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(91.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(82.5), Value(66.0), Value(1.4), Value(9.0)})}), S210_8214}; call(G.spikes_399, undefined, t2510, uint32_t(3)); });
if (less(get(P14_8211, NM(200), SITE(1657)), Value(1.2), 1)) {
{
(void)({ const Value t2511 = P14_8211; ({ const Value t2512[] = {listed({listed({listed({Value(82.5), Value(20.0)}), listed({Value(82.5), Value(40.0)})}), listed({listed({Value(79.8), Value(20.0)}), listed({Value(79.8), Value(38.0)})}), listed({listed({Value(85.2), Value(20.0)}), listed({Value(85.2), Value(38.0)})}), listed({listed({Value(74.0), Value(45.0)}), listed({Value(91.0), Value(45.0)})})}), S210_8214, Value(1.2)}; invoke(t2511, NM(213), SITE(1658), t2512, uint32_t(3)); }); });
(void)({ const Value t2513 = P14_8211; ({ const Value t2514[] = {Value(82.5), Value(52.0), Value(3.0), glass3_8213}; invoke(t2513, NM(215), SITE(1659), t2514, uint32_t(4)); }); });
}
}
(void)({ const Value t2515 = P14_8211; ({ const Value t2516[] = {listed({listed({Value(126.0), Value((-1.0))}), listed({Value(126.0), Value(45.0)}), listed({Value(136.0), Value(42.0)}), listed({Value(139.0), Value(36.0)}), listed({Value(139.0), Value((-1.0))})}), s2_8212}; invoke(t2515, NM(211), SITE(1660), t2516, uint32_t(2)); }); });
(void)({ const Value t2517 = P14_8211; ({ const Value t2518[] = {listed({listed({Value(126.0), Value(45.0)}), listed({Value(124.0), Value(58.0)}), listed({Value(130.0), Value(54.0)}), listed({Value(136.0), Value(45.0)}), listed({Value(138.0), Value(41.0)})}), ({ const Value t2519 = P14_8211; ({ const Value t2520[] = {G.LEAD2_394}; invoke(t2519, NM(217), SITE(1661), t2520, uint32_t(1)); }); })}; invoke(t2517, NM(211), SITE(1662), t2518, uint32_t(2)); }); });
(void)({ const Value t2521[] = {P14_8211, listed({listed({Value(128.0), Value(24.0), Value(3.6), Value(16.0)}), listed({Value(133.4), Value(22.0), Value(3.0), Value(14.0)})}), glass3_8213}; call(G.arches_398, undefined, t2521, uint32_t(3)); });
(void)({ const Value t2522 = P14_8211; ({ const Value t2523[] = {listed({listed({Value(130.0), Value((-1.0))}), listed({Value(130.0), Value(19.0)}), listed({Value(141.0), Value(18.0)}), listed({Value(144.0), Value(14.0)}), listed({Value(144.0), Value((-1.0))})}), s2_8212}; invoke(t2522, NM(211), SITE(1663), t2523, uint32_t(2)); }); });
(void)({ const Value t2524[] = {P14_8211, listed({listed({Value(132.0), Value(4.0), Value(3.6), Value(11.0)}), listed({Value(138.0), Value(4.0), Value(3.2), Value(10.0)})}), glass3_8213}; call(G.arches_398, undefined, t2524, uint32_t(3)); });
(void)({ const Value t2525[] = {P14_8211, listed({listed({Value(130.0), Value(19.0), Value(1.8), Value(20.0)}), listed({Value(138.0), Value(17.0), Value(1.7), Value(19.0)}), listed({Value(143.6), Value(13.0), Value(1.5), Value(15.0)})}), S210_8214}; call(G.spikes_399, undefined, t2525, uint32_t(3)); });
(void)({ const Value t2526 = P14_8211; ({ const Value t2527[] = {listed({listed({Value(80.6), Value(60.0)}), listed({Value(80.9), Value(76.0)}), listed({Value(82.5), Value(109.0)}), listed({Value(84.1), Value(76.0)}), listed({Value(84.4), Value(60.0)})}), G.LEAD2_394}; invoke(t2526, NM(211), SITE(1664), t2527, uint32_t(2)); }); });
(void)({ const Value t2528[] = {P14_8211, listed({listed({Value(80.4), Value(66.0), Value(1.0), Value(9.0)}), listed({Value(84.6), Value(66.0), Value(1.0), Value(9.0)})}), G.LEAD2_394}; call(G.spikes_399, undefined, t2528, uint32_t(3)); });
(void)f184(K_8208, P14_8211, 0.0, 29.0, 157.0, s2_8212);
(void)({ const Value t2529 = P14_8211; ({ const Value t2530[] = {Value(27.0), Value(0.0), Value(6.0), Value(44.0), s2_8212}; invoke(t2529, NM(212), SITE(1665), t2530, uint32_t(5)); }); });
(void)({ const Value t2531[] = {P14_8211, listed({listed({Value(30.0), Value(38.0), Value(2.2), Value(22.0)})}), S210_8214}; call(G.spikes_399, undefined, t2531, uint32_t(3)); });
(void)({ seed2_8210; undefined; });
return undefined;
}
// goods 12959
Value w222(const Call& c) { Globals& G = *now_; (void)c;     Value K_8542 = c[0]; Value P14_8543 = c[1]; Value a2_8544 = c[2]; Value b_8545 = c[3]; Value w_8546 = c[4]; Value h4_8547 = c[5]; Value t3294 = c[6]; if (t3294.undef()) t3294 = Value(object()); const Value t3295 = t3294; needObject(t3295); Value t3296 = get(t3295, NM(149), SITE(2156)); if (t3296.undef()) t3296 = TX(26); Value what_8548 = t3296; Value t3297 = get(t3295, NM(86), SITE(2157)); if (t3297.undef()) t3297 = Value(1.0); Value seed2_8549 = t3297; Value t3298 = get(t3295, NM(350), SITE(2158)); if (t3298.undef()) t3298 = Value(1.0); Value open11_8550 = t3298; 
if (((less(get(P14_8543, NM(200), SITE(2159)), Value(4.0), 0) || less(w_8546, Value(1.0), 0)) || less(h4_8547, Value(1.0), 0))) {
return undefined;
}
const Value t3299 = K_8542; needObject(t3299); Value L3_8551 = get(t3299, NM(154), SITE(2160)); double on13_8553 = (num(open11_8550) * num(get(L3_8551, NM(189), SITE(2161)))); Value kind3_8554 = ({ const Value t3300[] = {what_8548, seed2_8549}; call(G.kindOf_452, undefined, t3300, uint32_t(2)); });

const Value t3301 = K_8542; needObject(t3301); Value c2_8557 = get(t3301, NM(110), SITE(2162)); Value x02_8558 = ({ const Value t3302 = P14_8543; ({ const Value t3303[] = {a2_8544}; invoke(t3302, NM(90), SITE(2163), t3303, uint32_t(1)); }); }); Value x12_8559 = ({ const Value t3304 = P14_8543; ({ const Value t3305[] = {add(a2_8544, w_8546)}; invoke(t3304, NM(90), SITE(2164), t3305, uint32_t(1)); }); }); Value y02_8560 = ({ const Value t3306 = P14_8543; ({ const Value t3307[] = {add(b_8545, h4_8547)}; invoke(t3306, NM(207), SITE(2165), t3307, uint32_t(1)); }); }); Value y12_8561 = ({ const Value t3308 = P14_8543; ({ const Value t3309[] = {b_8545}; invoke(t3308, NM(207), SITE(2166), t3309, uint32_t(1)); }); }); Value G15_8562 = ({ const Value t3310 = c2_8557; ({ const Value t3311[] = {Value(0.0), y02_8560, Value(0.0), y12_8561}; invoke(t3310, NM(233), SITE(2167), t3311, uint32_t(4)); }); });
(void)({ const Value t3312 = G15_8562; ({ const Value t3313[] = {Value(0.0), ({ const Value t3314 = K_8542; ({ const Value t3315[] = {G.LAMP_442, Value((0.34 * on13_8553))}; invoke(t3314, NM(198), SITE(2168), t3315, uint32_t(2)); }); })}; invoke(t3312, NM(234), SITE(2169), t3313, uint32_t(2)); }); });
(void)({ const Value t3316 = G15_8562; ({ const Value t3317[] = {Value(0.3), ({ const Value t3318 = K_8542; ({ const Value t3319[] = {listed({Value(120.0), Value(84.0), Value(52.0)}), Value((0.1 * on13_8553))}; invoke(t3318, NM(198), SITE(2170), t3319, uint32_t(2)); }); })}; invoke(t3316, NM(234), SITE(2171), t3317, uint32_t(2)); }); });
(void)({ const Value t3320 = G15_8562; ({ const Value t3321[] = {Value(1.0), ({ const Value t3322 = K_8542; ({ const Value t3323[] = {listed({Value(74.0), Value(48.0), Value(34.0)}), Value(((0.5 * on13_8553) + 0.08))}; invoke(t3322, NM(198), SITE(2172), t3323, uint32_t(2)); }); })}; invoke(t3320, NM(234), SITE(2173), t3321, uint32_t(2)); }); });
(void)({ const Value t3324 = G15_8562; set(c2_8557, NM(49), t3324, SITE(2174)); t3324; });
(void)({ const Value t3325 = c2_8557; invoke(t3325, NM(141), SITE(2175), nullptr, uint32_t(0)); });
(void)({ const Value t3326 = c2_8557; ({ const Value t3327[] = {x02_8558, y02_8560}; invoke(t3326, NM(148), SITE(2176), t3327, uint32_t(2)); }); });
(void)({ const Value t3328 = c2_8557; ({ const Value t3329[] = {x12_8559, y02_8560}; invoke(t3328, NM(147), SITE(2177), t3329, uint32_t(2)); }); });
(void)({ const Value t3330 = c2_8557; ({ const Value t3331[] = {x12_8559, y12_8561}; invoke(t3330, NM(147), SITE(2178), t3331, uint32_t(2)); }); });
(void)({ const Value t3332 = c2_8557; ({ const Value t3333[] = {x02_8558, y12_8561}; invoke(t3332, NM(147), SITE(2179), t3333, uint32_t(2)); }); });
(void)({ const Value t3334 = c2_8557; invoke(t3334, NM(146), SITE(2180), nullptr, uint32_t(0)); });
(void)({ const Value t3335 = c2_8557; invoke(t3335, NM(143), SITE(2181), nullptr, uint32_t(0)); });

if (equal(kind3_8554, TX(138))) {
{
double n3_8583 = Jmax(2.0, Jround((num(h4_8547) / 0.55))); double d_8584 = ((num(h4_8547) * 0.86) / n3_8583);
{ double j_8585 = 0.0;
for (; (j_8585 < n3_8583); (j_8585 = (j_8585 + 1.0))) {
{
double y_8586 = (0.08 + (j_8585 * d_8584));
(void)({ double t3337 = (num(w_8546) - 0.24); f227(0.12, y_8586, Value(t3337), 0.05, G.WOOD2_447, 0.75, P14_8543, a2_8544, b_8545, K_8542, L3_8551, on13_8553); });
{ double x_8587 = 0.2; double e_8588 = 0.0;
for (; ({ double t3339 = x_8587; (t3339 < (num(w_8546) - 0.4)); }); (e_8588 = (e_8588 + 1.0))) {
{
double u_8589 = (0.1 + (0.16 * num(({ double t3340 = e_8588; f223(t3340, j_8585, seed2_8549); })))); double v_8590 = (d_8584 * (0.42 + (0.38 * num(({ double t3341 = e_8588; f223(t3341, (j_8585 + 9.0), seed2_8549); })))));
if (less(({ double t3342 = e_8588; f223(t3342, (j_8585 + 20.0), seed2_8549); }), Value(0.86), 0)) {
(void)({ double t3345 = x_8587; f227(t3345, (y_8586 + 0.05), Value(u_8589), v_8590, ({ Value t3344 = G.BOOKS_444; element(t3344, double(i32((num(({ double t3343 = e_8588; f223(t3343, (j_8585 + 30.0), seed2_8549); })) * 6.0)) | i32(0.0))); }), 0.82, P14_8543, a2_8544, b_8545, K_8542, L3_8551, on13_8553); });
}
(void)(x_8587 = (x_8587 + (u_8589 + 0.035)));
}
} }
}
} }
if ((less(w_8546, Value(2.4), 1) && less(f223(5.0, MISSING, seed2_8549), Value(0.7), 0))) {
(void)f228((num(w_8546) * (0.25 + (0.5 * num(f223(6.0, MISSING, seed2_8549))))), 7.0, MISSING, P14_8543, a2_8544, b_8545, seed2_8549, K_8542, L3_8551, on13_8553);
}
}
} else {
if (equal(kind3_8554, TX(139))) {
{
{ double j_8591 = 0.0;
for (; (j_8591 < 3.0); (j_8591 = (j_8591 + 1.0))) {
{
double y_8592 = (0.3 + ((j_8591 * num(h4_8547)) * 0.27));
(void)({ double t3347 = (num(w_8546) - 0.3); f227(0.15, y_8592, Value(t3347), 0.045, listed({Value(196.0), Value(190.0), Value(176.0)}), 0.8, P14_8543, a2_8544, b_8545, K_8542, L3_8551, on13_8553); });
{ double x_8593 = 0.3; double e_8594 = 0.0;
for (; ({ double t3349 = x_8593; (t3349 < (num(w_8546) - 0.35)); }); (e_8594 = (e_8594 + 1.0)), (void)(x_8593 = (x_8593 + 0.34))) {
if (less(({ double t3350 = e_8594; f223(t3350, j_8591, seed2_8549); }), Value(0.74), 0)) {
{
(void)({ double t3354 = x_8593; double t3355 = (0.1 + (0.1 * num(({ double t3351 = e_8594; f223(t3351, (j_8591 + 4.0), seed2_8549); })))); f227(t3354, (y_8592 + 0.045), Value(0.2), t3355, ({ Value t3353 = listed({listed({Value(92.0), Value(34.0), Value(44.0)}), listed({Value(40.0), Value(48.0), Value(72.0)}), listed({Value(226.0), Value(222.0), Value(210.0)})}); element(t3353, double(i32((num(({ double t3352 = double(i32(e_8594) >> (u32(2.0) & 31)); f223(t3352, (j_8591 + 8.0), seed2_8549); })) * 3.0)) | i32(0.0))); }), 0.8, P14_8543, a2_8544, b_8545, K_8542, L3_8551, on13_8553); });
(void)({ double t3357 = (x_8593 + 0.06); double t3358 = ((y_8592 + 0.13) + (0.1 * num(({ double t3356 = e_8594; f223(t3356, (j_8591 + 4.0), seed2_8549); })))); f227(t3357, t3358, Value(0.08), 0.06, listed({Value(246.0), Value(222.0), Value(150.0)}), 1.0, P14_8543, a2_8544, b_8545, K_8542, L3_8551, on13_8553); });
}
}
} }
}
} }
if (less(w_8546, Value(2.2), 1)) {
(void)f228((num(w_8546) * (0.3 + (0.5 * num(f223(6.0, MISSING, seed2_8549))))), 7.0, MISSING, P14_8543, a2_8544, b_8545, seed2_8549, K_8542, L3_8551, on13_8553);
}
}
} else {
if (equal(kind3_8554, TX(140))) {
{
double n3_8595 = Jmax(1.0, Jround((num(w_8546) / 1.25)));
(void)f227(0.0, 0.0, w_8546, 0.16, G.WOOD2_447, 0.7, P14_8543, a2_8544, b_8545, K_8542, L3_8551, on13_8553);
{ double e_8596 = 0.0;
for (; (e_8596 < n3_8595); (e_8596 = (e_8596 + 1.0))) {
{
double x_8597 = ((num(w_8546) * (e_8596 + 0.5)) / n3_8595); Value q2_8598 = ({ Value t3360 = G.CLOTH_445; element(t3360, double(i32((num(f223(e_8596, 1.0, seed2_8549)) * 6.0)) | i32(0.0))); }); double t_8599 = Jmin((num(h4_8547) - 0.1), 1.62);
if (less(f223(e_8596, 2.0, seed2_8549), Value(0.78), 0)) {
{
(void)({ const Value t3361 = P14_8543; ({ const Value t3362[] = {listed({listed({Value((num(add(a2_8544, Value(x_8597))) - 0.24)), add(b_8545, Value((t_8599 * 0.84)))}), listed({add(add(a2_8544, Value(x_8597)), Value(0.24)), add(b_8545, Value((t_8599 * 0.84)))}), listed({add(add(a2_8544, Value(x_8597)), Value(0.17)), add(b_8545, Value((t_8599 * 0.58)))}), listed({add(add(a2_8544, Value(x_8597)), Value(0.26)), add(b_8545, Value((t_8599 * 0.34)))}), listed({Value((num(add(a2_8544, Value(x_8597))) - 0.26)), add(b_8545, Value((t_8599 * 0.34)))}), listed({Value((num(add(a2_8544, Value(x_8597))) - 0.17)), add(b_8545, Value((t_8599 * 0.58)))})}), f224(q2_8598, 0.85, K_8542, L3_8551, on13_8553), Value(false)}; invoke(t3361, NM(211), SITE(2182), t3362, uint32_t(3)); }); });
(void)f227((x_8597 - 0.07), (t_8599 * 0.84), Value(0.14), (t_8599 * 0.15), listed({Value(224.0), Value(214.0), Value(200.0)}), 0.9, P14_8543, a2_8544, b_8545, K_8542, L3_8551, on13_8553);
(void)f227((x_8597 - 0.03), 0.16, Value(0.06), ((t_8599 * 0.34) - 0.16), G.DARK2_448, 0.6, P14_8543, a2_8544, b_8545, K_8542, L3_8551, on13_8553);
}
} else {
{
(void)f227((x_8597 - 0.4), 0.16, Value(0.8), 0.5, G.WOOD2_447, 0.8, P14_8543, a2_8544, b_8545, K_8542, L3_8551, on13_8553);
{ double i_8600 = 0.0;
for (; (i_8600 < 3.0); (i_8600 = (i_8600 + 1.0))) {
(void)({ double t3367 = ((x_8597 - 0.34) + (i_8600 * 0.24)); double t3368 = (0.12 + (0.2 * num(({ double t3364 = e_8596; f223(t3364, (i_8600 + 5.0), seed2_8549); })))); f227(t3367, 0.66, Value(0.18), t3368, ({ Value t3366 = G.CLOTH_445; element(t3366, double(i32((num(({ double t3365 = e_8596; f223(t3365, (i_8600 + 11.0), seed2_8549); })) * 6.0)) | i32(0.0))); }), 0.9, P14_8543, a2_8544, b_8545, K_8542, L3_8551, on13_8553); });
} }
}
}
}
} }
}
} else {
if (equal(kind3_8554, TX(141))) {
{
{ double x_8601 = 0.25; double e_8602 = 0.0;
for (; ({ double t3370 = x_8601; (t3370 < (num(w_8546) - 0.3)); }); (e_8602 = (e_8602 + 1.0)), (void)(x_8601 = (x_8601 + 0.42))) {
{
double v_8603 = ({ double t3371 = (0.28 + (0.5 * double(i32(e_8602) & i32(1.0)))); (t3371 + (0.2 * num(f223(e_8602, 1.0, seed2_8549)))); }); Value q2_8604 = ({ Value t3372 = G.BLOOM_446; element(t3372, double(i32((num(f223(e_8602, 2.0, seed2_8549)) * 4.0)) | i32(0.0))); });
(void)({ double t3373 = (x_8601 - 0.13); f227(t3373, 0.0, Value(0.26), v_8603, listed({Value(126.0), Value(132.0), Value(130.0)}), 0.7, P14_8543, a2_8544, b_8545, K_8542, L3_8551, on13_8553); });
(void)({ const Value t3374 = P14_8543; ({ const Value t3375[] = {listed({listed({Value((num(add(a2_8544, Value(x_8601))) - 0.1)), add(b_8545, Value(v_8603))}), listed({add(add(a2_8544, Value(x_8601)), Value(0.1)), add(b_8545, Value(v_8603))}), listed({add(add(a2_8544, Value(x_8601)), Value(0.27)), add(add(b_8545, Value(v_8603)), Value(0.36))}), listed({Value((num(add(a2_8544, Value(x_8601))) - 0.27)), add(add(b_8545, Value(v_8603)), Value(0.36))})}), f224(listed({Value(92.0), Value(122.0), Value(74.0)}), 0.8, K_8542, L3_8551, on13_8553), Value(false)}; invoke(t3374, NM(211), SITE(2183), t3375, uint32_t(3)); }); });
for (Walk t3376(listed({Value((-0.18)), Value(0.0), Value(0.17)})); t3376.next();) { Value d_8605 = t3376.now();
(void)({ double t3378 = (num(add(Value(x_8601), d_8605)) - 0.08); f227(t3378, ((v_8603 + 0.3) + (0.1 * num(({ double t3377 = e_8602; f223(t3377, ((num(d_8605) * 9.0) + 4.0), seed2_8549); })))), Value(0.16), 0.15, q2_8604, 0.95, P14_8543, a2_8544, b_8545, K_8542, L3_8551, on13_8553); });
}
}
} }
if (less(w_8546, Value(2.2), 1)) {
(void)f228((num(w_8546) * 0.7), 5.0, MISSING, P14_8543, a2_8544, b_8545, seed2_8549, K_8542, L3_8551, on13_8553);
}
}
} else {
if (equal(kind3_8554, TX(142))) {
{
{ double x_8606 = 0.8; double e_8607 = 0.0;
for (; ({ double t3380 = x_8606; (t3380 < (num(w_8546) - 0.4)); }); (e_8607 = (e_8607 + 1.0)), (void)(x_8606 = (x_8606 + 1.75))) {
{
(void)({ double t3381 = (x_8606 - 0.4); f227(t3381, 0.42, Value(0.8), 0.06, G.WOOD2_447, 0.8, P14_8543, a2_8544, b_8545, K_8542, L3_8551, on13_8553); });
(void)({ double t3382 = (x_8606 - 0.03); f227(t3382, 0.0, Value(0.06), 0.42, G.DARK2_448, 0.7, P14_8543, a2_8544, b_8545, K_8542, L3_8551, on13_8553); });
for (Walk t3383(listed({Value((-0.56)), Value(0.56)})); t3383.next();) { Value d_8608 = t3383.now();
if (((less(({ double t3384 = e_8607; f223(t3384, ((num(d_8608) * 9.0) + 9.0), seed2_8549); }), Value(0.66), 0) && less(add(Value(x_8606), d_8608), Value(0.2), 1)) && ({ Value t3385 = add(Value(x_8606), d_8608); less(t3385, Value((num(w_8546) - 0.2)), 0); }))) {
{
(void)({ Value t3387; t3387 = ({ const Value t3388 = P14_8543; const Value t3389 = get(t3388, NM(215), SITE(2184)); if (t3389.none()) goto L3386; ({ const Value t3390[] = {add(add(a2_8544, Value(x_8606)), d_8608), add(b_8545, Value(0.94)), Value(0.12), f224(G.SKIN2_449, 0.7, K_8542, L3_8551, on13_8553), Value(false)}; call(t3389, t3388, t3390, uint32_t(5)); }); }); L3386: t3387; });
(void)({ double t3393 = (num(add(Value(x_8606), d_8608)) - 0.19); f227(t3393, 0.1, Value(0.38), 0.72, ({ Value t3392 = G.CLOTH_445; element(t3392, double(i32((num(({ double t3391 = e_8607; f223(t3391, ((num(d_8608) * 9.0) + 20.0), seed2_8549); })) * 6.0)) | i32(0.0))); }), 0.6, P14_8543, a2_8544, b_8545, K_8542, L3_8551, on13_8553); });
}
}
}
(void)({ const Value t3394 = P14_8543; ({ const Value t3395[] = {listed({listed({listed({add(a2_8544, Value(x_8606)), add(b_8545, h4_8547)}), listed({add(a2_8544, Value(x_8606)), Value((num(add(b_8545, h4_8547)) - 0.36))})})}), f224(G.DARK2_448, 0.6, K_8542, L3_8551, on13_8553), Value(0.7)}; invoke(t3394, NM(213), SITE(2185), t3395, uint32_t(3)); }); });
(void)({ double t3396 = (x_8606 - 0.16); double t3397 = (num(h4_8547) - 0.5); f227(t3396, t3397, Value(0.32), 0.16, G.LAMP_442, 1.05, P14_8543, a2_8544, b_8545, K_8542, L3_8551, on13_8553); });
}
} }
}
} else {
{
(void)f227(0.0, 0.0, w_8546, 0.78, listed({Value(150.0), Value(116.0), Value(84.0)}), 0.74, P14_8543, a2_8544, b_8545, K_8542, L3_8551, on13_8553);
(void)f227(0.0, 0.78, w_8546, 0.06, listed({Value(220.0), Value(212.0), Value(196.0)}), 0.95, P14_8543, a2_8544, b_8545, K_8542, L3_8551, on13_8553);
{ double x_8609 = 0.14; double e_8610 = 0.0;
for (; ({ double t3399 = x_8609; (t3399 < (num(w_8546) - 0.3)); }); (e_8610 = (e_8610 + 1.0)), (void)(x_8609 = (x_8609 + 0.36))) {
if (less(f223(e_8610, 1.0, seed2_8549), Value(0.85), 0)) {
(void)({ double t3401 = x_8609; double t3402 = (0.1 + (0.14 * num(f223(e_8610, 2.0, seed2_8549)))); f227(t3401, 0.84, Value(0.28), t3402, ({ Value t3400 = listed({listed({Value(196.0), Value(138.0), Value(78.0)}), listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(168.0), Value(104.0), Value(66.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t3400, double(i32((num(f223(e_8610, 3.0, seed2_8549)) * 4.0)) | i32(0.0))); }), 0.9, P14_8543, a2_8544, b_8545, K_8542, L3_8551, on13_8553); });
}
} }
(void)({ double t3403 = (num(w_8546) * 0.08); double t3404 = (num(h4_8547) * 0.78); double t3405 = (num(w_8546) * 0.84); f227(t3403, t3404, Value(t3405), 0.05, G.WOOD2_447, 0.7, P14_8543, a2_8544, b_8545, K_8542, L3_8551, on13_8553); });
{ double x_8611 = (num(w_8546) * 0.1); double e_8612 = 0.0;
for (; ({ double t3407 = x_8611; (t3407 < (num(w_8546) * 0.88)); }); (e_8612 = (e_8612 + 1.0)), (void)(x_8611 = (x_8611 + 0.24))) {
(void)({ double t3409 = x_8611; double t3410 = ((num(h4_8547) * 0.78) + 0.05); double t3411 = (0.14 + (0.12 * num(f223(e_8612, 6.0, seed2_8549)))); f227(t3409, t3410, Value(0.16), t3411, ({ Value t3408 = G.BOOKS_444; element(t3408, double(i32((num(f223(e_8612, 7.0, seed2_8549)) * 6.0)) | i32(0.0))); }), 0.8, P14_8543, a2_8544, b_8545, K_8542, L3_8551, on13_8553); });
} }
if (less(w_8546, Value(1.8), 1)) {
(void)f228((num(w_8546) * num(({ const Value t3412[] = {Value(0.25), Value(0.7), f223(8.0, MISSING, seed2_8549)}; call(G.mix_26, undefined, t3412, uint32_t(3)); }))), 9.0, 0.62, P14_8543, a2_8544, b_8545, seed2_8549, K_8542, L3_8551, on13_8553);
}
}
}
}
}
}
}
return undefined;
}
// man4 12977
Value f228(double x_8578, double q2_8579, double up6_8580, Value P14_8543, Value a2_8544, Value b_8545, Value seed2_8549, Value K_8542, Value L3_8551, double on13_8553) { Globals& G = *now_; if (missing(up6_8580)) up6_8580 = 0.5; 
double t_8581 = (1.6 + (0.16 * num(f223(q2_8579, 3.0, seed2_8549)))); double y_8582 = (-0.35);
(void)({ Value t3428; t3428 = ({ const Value t3429 = P14_8543; const Value t3430 = get(t3429, NM(215), SITE(2192)); if (t3430.none()) goto L3427; ({ const Value t3431[] = {add(a2_8544, Value(x_8578)), add(add(b_8545, Value(y_8582)), Value(t_8581)), Value(0.125), f224(G.SKIN2_449, up6_8580, K_8542, L3_8551, on13_8553), Value(false)}; call(t3430, t3429, t3431, uint32_t(5)); }); }); L3427: t3428; });
if (!truthy(get(P14_8543, NM(215), SITE(2193)))) {
(void)f227((x_8578 - 0.11), ((y_8582 + t_8581) - 0.12), Value(0.22), 0.24, G.SKIN2_449, up6_8580, P14_8543, a2_8544, b_8545, K_8542, L3_8551, on13_8553);
}
(void)f227((x_8578 - 0.22), (y_8582 + 0.72), Value(0.44), (t_8581 - 0.88), ({ Value t3432 = G.CLOTH_445; element(t3432, double(i32((num(f223(q2_8579, 4.0, seed2_8549)) * 6.0)) | i32(0.0))); }), up6_8580, P14_8543, a2_8544, b_8545, K_8542, L3_8551, on13_8553);
(void)f227((x_8578 - 0.16), Jmax(0.0, y_8582), Value(0.32), (0.72 - Jmax(0.0, (-y_8582))), G.DARK2_448, up6_8580, P14_8543, a2_8544, b_8545, K_8542, L3_8551, on13_8553);
return undefined;
}
// function 14985
Value w253(const Call& c) { (void)c;     Value v_8777 = c[0]; 
return Value((num(v_8777) * 0.85));
}
// level_ 16975
double f275(Value a2_9002, Value b_9003, Box* REG_8854) { 
return (truthy(({ const Value t4496 = f325(a2_9002, TX(181), REG_8854); truthy(t4496) ? t4496 : f325(b_9003, TX(181), REG_8854); })) ? 0.0 : 0.012);
}
// function 17487
Value w400(const Call& c) { (void)c;     Value p_9451 = c[0]; Value q2_9452 = c[1]; 
return Value(({ Value t5027 = get(p_9451, NM(64), SITE(3249)); (num(t5027) - num(get(q2_9452, NM(64), SITE(3250)))); }));
}
// function 18048
Value w434(const Call& c) { (void)c;     Value e_9709 = c[0]; 
return get(e_9709, NM(407), SITE(3571));
}
// function 18209
Value w445(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9751 = c.fn->held_()[0]; const Value o_9752 = c.fn->held_()[1]; const double m3_9755 = num(c.fn->held_()[2]); const double w_9766 = num(c.fn->held_()[3]); const Value night_2_9770 = c.fn->held_()[4];  Value e_9787 = c[0]; Value i_9788 = c[1]; 
return ({ const Value t5783[] = {c2_9751, o_9752, e_9787, i_9788, Value(m3_9755), Value(w_9766), night_2_9770}; call(G.carried_5660, undefined, t5783, uint32_t(7)); });
}
// function 22455
Value w487(const Call& c) { (void)c;     Value q2_10289 = c[0]; 
return q2_10289;
}
// gun 23136
Value w586(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value it_10402 = c.fn->held_()[3]; const Value line8_10393 = c.fn->held_()[4]; const Value c2_10389 = c.fn->held_()[5]; const Value w_10390 = c.fn->held_()[6]; const Value area5_10395 = c.fn->held_()[7];   
(void)({ Value t7654 = listed({listed({Value((num(x_10400) - 0.01)), Value((num(y_10401) - 0.1))}), listed({add(x_10400, Value(0.02)), add(y_10401, Value(0.01))})}); f516(t7654, 0.045, ({ const Value t7653[] = {TX(65)}; call(tint4_10392, undefined, t7653, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)f515(Value((num(x_10400) - 0.04)), y_10401, 0.17, 0.085, it_10402, undefined, area5_10395);
(void)({ Value t7656 = listed({listed({add(x_10400, Value(0.13)), add(y_10401, Value(0.042))}), listed({add(x_10400, Value(0.2)), add(y_10401, Value(0.042))})}); f516(t7656, 0.03, ({ const Value t7655[] = {TX(384)}; call(tint4_10392, undefined, t7655, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
return undefined;
}
// pad 23158
Value w591(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value area5_10395 = c.fn->held_()[3];   
(void)({ double t7680 = (num(x_10400) - 0.02); double t7681 = (num(y_10401) - 0.06); f515(Value(t7680), Value(t7681), 0.24, 0.17, ({ const Value t7679[] = {TX(410)}; call(tint4_10392, undefined, t7679, uint32_t(1)); }), undefined, area5_10395); });
(void)({ double t7683 = (num(y_10401) - 0.04); f515(x_10400, Value(t7683), 0.2, 0.13, ({ const Value t7682[] = {TX(411)}; call(tint4_10392, undefined, t7682, uint32_t(1)); }), Value(false), area5_10395); });
return undefined;
}
// lower2 23804
Value f622(Value L3_10683, Value col_10684, Box* c2_10474) { Globals& G = *now_; 
(void)({ const Value t8503 = c2_10474->v; invoke(t8503, NM(141), SITE(5502), nullptr, uint32_t(0)); });
for (Walk t8504(L3_10683); t8504.next();) { Value l_10685 = t8504.now();
(void)({ Value t8507 = c2_10474->v; Value t8508 = listed({listed({({ const Value t8505[] = {element(element(get(l_10685, NM(584), SITE(5503)), 1.0), 0.0), element(element(get(l_10685, NM(584), SITE(5504)), 2.0), 0.0), Value(0.6)}; call(G.mix_26, undefined, t8505, uint32_t(3)); }), ({ const Value t8506[] = {element(element(get(l_10685, NM(584), SITE(5505)), 1.0), 1.0), element(element(get(l_10685, NM(584), SITE(5506)), 2.0), 1.0), Value(0.6)}; call(G.mix_26, undefined, t8506, uint32_t(3)); })}), element(get(l_10685, NM(584), SITE(5507)), 2.0), element(get(l_10685, NM(584), SITE(5508)), 3.0), element(get(l_10685, NM(584), SITE(5509)), 4.0)}); f609(t8507, t8508, listed({Value((num(element(get(l_10685, NM(30), SITE(5510)), 2.0)) * 0.96)), Value((num(element(get(l_10685, NM(30), SITE(5511)), 2.0)) * 1.02)), Value((num(element(get(l_10685, NM(30), SITE(5512)), 3.0)) * 1.03)), Value((num(element(get(l_10685, NM(30), SITE(5513)), 4.0)) * 1.03))})); });
}
(void)({ const Value t8509 = col_10684; set(c2_10474->v, NM(49), t8509, SITE(5514)); t8509; });
(void)({ const Value t8510 = c2_10474->v; invoke(t8510, NM(143), SITE(5515), nullptr, uint32_t(0)); });
return undefined;
}
// function 26313
Value w705(const Call& c) { (void)c;     Value q2_11413 = c[0]; 
return (less(lengthOf(q2_11413, SITE(7295)), Value(4.0), 1) ? ({ Arr* t11381 = array(3); spread(t11381, ({ const Value t11382 = q2_11413; ({ const Value t11383[] = {Value(0.0), Value(4.0)}; invoke(t11382, NM(197), SITE(7293), t11383, uint32_t(2)); }); })); t11381->push(f700(element(q2_11413, 4.0), true)); spread(t11381, ({ const Value t11384 = q2_11413; ({ const Value t11385[] = {Value(5.0)}; invoke(t11384, NM(197), SITE(7294), t11385, uint32_t(1)); }); })); Value{t11381}; }) : q2_11413);
}
// hits 26610
bool f712(Value p_11454, Value q2_11455, Value m3_11456, Value n3_11457) { Globals& G = *now_; if (missing(m3_11456)) m3_11456 = Value(0.0); if (missing(n3_11457)) n3_11457 = m3_11456; 
double X_11458 = ({ Value t11466 = get(q2_11455, NM(0), SITE(7345)); (num(t11466) - num(get(p_11454, NM(0), SITE(7346)))); }); double Y_11459 = ({ Value t11467 = get(q2_11455, NM(33), SITE(7347)); (num(t11467) - num(get(p_11454, NM(33), SITE(7348)))); }); Value a2_11460 = add(get(p_11454, NM(75), SITE(7349)), n3_11457); Value b_11461 = add(get(p_11454, NM(76), SITE(7350)), m3_11456);
if ((((X_11458 * X_11458) + (Y_11459 * Y_11459)) > Jpow(num(({ Value t11469 = ({ Value t11468 = add(a2_11460, b_11461); add(t11468, get(q2_11455, NM(75), SITE(7351))); }); add(t11469, get(q2_11455, NM(76), SITE(7352))); })), 2.0))) {
return false;
}
Value C5_11462 = ({ const Value t11470[] = {Value(({ double t11473 = ({ Value t11471 = get(p_11454, NM(110), SITE(7353)); (num(t11471) * num(get(q2_11455, NM(110), SITE(7354)))); }); (t11473 + ({ Value t11472 = get(p_11454, NM(64), SITE(7355)); (num(t11472) * num(get(q2_11455, NM(64), SITE(7356)))); })); }))}; call(G.abs4_855, undefined, t11470, uint32_t(1)); }); Value S37_11463 = ({ const Value t11474[] = {Value(({ double t11477 = ({ Value t11475 = get(p_11454, NM(110), SITE(7357)); (num(t11475) * num(get(q2_11455, NM(64), SITE(7358)))); }); (t11477 - ({ Value t11476 = get(p_11454, NM(64), SITE(7359)); (num(t11476) * num(get(q2_11455, NM(110), SITE(7360)))); })); }))}; call(G.abs4_855, undefined, t11474, uint32_t(1)); });
return (((({ Value t11481 = ({ const Value t11478[] = {Value(({ double t11479 = (X_11458 * num(get(p_11454, NM(110), SITE(7361)))); (t11479 + (Y_11459 * num(get(p_11454, NM(64), SITE(7362))))); }))}; call(G.abs4_855, undefined, t11478, uint32_t(1)); }); less(t11481, ({ Value t11480 = add(a2_11460, Value((num(get(q2_11455, NM(75), SITE(7363))) * num(C5_11462)))); add(t11480, Value((num(get(q2_11455, NM(76), SITE(7364))) * num(S37_11463)))); }), 0); }) && ({ Value t11485 = ({ const Value t11482[] = {Value(({ double t11483 = ((-X_11458) * num(get(p_11454, NM(64), SITE(7365)))); (t11483 + (Y_11459 * num(get(p_11454, NM(110), SITE(7366))))); }))}; call(G.abs4_855, undefined, t11482, uint32_t(1)); }); less(t11485, ({ Value t11484 = add(b_11461, Value((num(get(q2_11455, NM(75), SITE(7367))) * num(S37_11463)))); add(t11484, Value((num(get(q2_11455, NM(76), SITE(7368))) * num(C5_11462)))); }), 0); })) && ({ Value t11490 = ({ const Value t11486[] = {Value(({ double t11487 = (X_11458 * num(get(q2_11455, NM(110), SITE(7369)))); (t11487 + (Y_11459 * num(get(q2_11455, NM(64), SITE(7370))))); }))}; call(G.abs4_855, undefined, t11486, uint32_t(1)); }); less(t11490, ({ Value t11489 = ({ Value t11488 = get(q2_11455, NM(75), SITE(7371)); add(t11488, Value((num(a2_11460) * num(C5_11462)))); }); add(t11489, Value((num(b_11461) * num(S37_11463)))); }), 0); })) && ({ Value t11495 = ({ const Value t11491[] = {Value(({ double t11492 = ((-X_11458) * num(get(q2_11455, NM(64), SITE(7372)))); (t11492 + (Y_11459 * num(get(q2_11455, NM(110), SITE(7373))))); }))}; call(G.abs4_855, undefined, t11491, uint32_t(1)); }); less(t11495, ({ Value t11494 = ({ Value t11493 = get(q2_11455, NM(76), SITE(7374)); add(t11493, Value((num(a2_11460) * num(S37_11463)))); }); add(t11494, Value((num(b_11461) * num(C5_11462)))); }), 0); }));
}
// function 26844
Value w721(const Call& c) { (void)c;     Value u_11548 = c[0]; 
return Value(!equal(get(u_11548, NM(117), SITE(7492)), TX(629)));
}
// X 27444
Value w767(const Call& c) { (void)c;   const Value PX_11819 = c.fn->held_()[0]; const Value i_11813 = c.fn->held_()[1]; const Value z_11826 = c.fn->held_()[2];  Value x_11828 = c[0]; 
return ({ const Value t12352[] = {add(get(i_11813, NM(64), SITE(7907)), x_11828), z_11826}; call(PX_11819, undefined, t12352, uint32_t(2)); });
}
// function 28205
Value w816(const Call& c) { (void)c;   const Value look7_12032 = c.fn->held_()[0]; const Value P14_12033 = c.fn->held_()[1]; const Value x_12062 = c.fn->held_()[2];  Value K2_12064 = c[0]; Value B12_12065 = c[1]; 
return (truthy(get(look7_12032, NM(875), SITE(8282))) ? ({ const Value t12881 = look7_12032; ({ const Value t12882[] = {K2_12064, B12_12065, look7_12032, P14_12033, x_12062, Value(0.0)}; invoke(t12881, NM(875), SITE(8281), t12882, uint32_t(6)); }); }) : f842(B12_12065, look7_12032, P14_12033, x_12062, 0.0));
}
// function 28209
Value w819(const Call& c) { (void)c;   const Value P14_12033 = c.fn->held_()[0]; const Value css11_12024 = c.fn->held_()[1]; const Value mixc14_12025 = c.fn->held_()[2]; const Value n3_12035 = c.fn->held_()[3]; const Value c2_12022 = c.fn->held_()[4]; const Value look7_12032 = c.fn->held_()[5]; const Value K_12020 = c.fn->held_()[6]; const Value box10_12030 = c.fn->held_()[7]; const Value out9_12031 = c.fn->held_()[8];  Value x_12070 = c[0]; Value q2_12071 = c[1]; 
return ({ double t12885 = (num(x_12070) - 1.0); Value t12886 = add(x_12070, Value(1.0)); f807(24.55, t12885, t12886, Value(function(w820, "", 1, {x_12070, P14_12033, q2_12071, css11_12024, mixc14_12025, n3_12035, c2_12022, look7_12032, K_12020}, 2)), box10_12030, out9_12031, c2_12022); });
}
// function 28247
Value w827(const Call& c) { (void)c;   const Value K_12020 = c.fn->held_()[0];  Value q2_12088 = c[0]; 
return ({ Value t12948 = get(K_12020, NM(247), SITE(8309)); element(t12948, element(q2_12088, 0.0)); });
}
// function 28872
Value w880(const Call& c) { (void)c;     Value a2_12315 = c[0]; 
return Value(({ const double t13926 = (-1.0); set(a2_12315, NM(96), Value(t13926), SITE(8839)); t13926; }));
}
// function 30310
Value w1109(const Call& c) { (void)c;     Value a2_12802 = c[0]; 
return Value(({ const double t17248 = 0.0; set(a2_12802, NM(649), Value(t17248), SITE(11066)); t17248; }));
}
// function 31064
Value w1194(const Call& c) { (void)c;     Value a2_12973 = c[0]; 
return ({ const Value t18670 = TX(781); set(a2_12973, NM(95), t18670, SITE(12089)); t18670; });
}
// function 31520
Value w1248(const Call& c) { (void)c;   const Value S37_13114 = c.fn->held_()[0];  Value a2_13124 = c[0]; Value i_13125 = c[1]; 
return ({ const Value t19560 = a2_13124; ({ const Value t19561[] = {Value(({ double t19562 = (num(get(S37_13114, NM(0), SITE(12624))) - 0.9); (t19562 + (num(i_13125) * 1.8)); })), get(S37_13114, NM(88), SITE(12625))}; invoke(t19560, NM(900), SITE(12626), t19561, uint32_t(2)); }); });
}
// function 31936
static Sleeper g1288(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13267 = c[0]; 
Value T4_13268 = ({ const Value t20401 = get(S37_13267, NM(854), SITE(13189)); ({ const Value t20402[] = {S37_13267, get(S37_13267, NM(0), SITE(13190))}; invoke(t20401, NM(940), SITE(13191), t20402, uint32_t(2)); }); });
if (!truthy(T4_13268)) {
co_return undefined;
}
Value m3_13269 = ({ const Value t20403 = S37_13267; ({ const Value t20404[] = {({ const Value t20405 = S37_13267; ({ const Value t20406[] = {TX(877), TX(663)}; invoke(t20405, NM(901), SITE(13192), t20406, uint32_t(2)); }); }), TX(35)}; invoke(t20403, NM(902), SITE(13193), t20404, uint32_t(2)); }); }); Value k_13270 = ({ const Value t20407 = S37_13267; ({ const Value t20408[] = {TX(1112), TX(35)}; invoke(t20407, NM(902), SITE(13194), t20408, uint32_t(2)); }); }); const Value t20410 = listOf(({ const Value t20409[] = {T4_13268}; call(G.seats_975, undefined, t20409, uint32_t(1)); })); Value p_13271 = element(t20410, 0.0); Value q2_13272 = element(t20410, 1.0);
(void)({ const Value t20411 = ({ 0.0; undefined; }); set(m3_13269, NM(10), t20411, SITE(13195)); t20411; });
(void)({ const Value t20412 = k_13270; const Value t20414 = get(t20412, NM(0), SITE(13196)); const double t20415 = (num(t20414) - 0.7); set(t20412, NM(0), Value(t20415), SITE(13197)); t20415; });
(void)(co_await Each{({ const Value t20416 = S37_13267; ({ const Value t20417[] = {({ const Value t20418 = m3_13269; ({ const Value t20419[] = {element(p_13271, 0.0), element(p_13271, 1.0), G.slow_981}; invoke(t20418, NM(900), SITE(13198), t20419, uint32_t(3)); }); }), ({ const Value t20420 = k_13270; ({ const Value t20421[] = {add(get(T4_13268, NM(0), SITE(13199)), Value(1.7)), Value((G.TZ_944 - 0.3)), G.slow_981}; invoke(t20420, NM(900), SITE(13200), t20421, uint32_t(3)); }); })}; invoke(t20416, NM(240), SITE(13201), t20417, uint32_t(2)); }); })});
(void)({ const Value t20422 = element(p_13271, 2.0); set(m3_13269, NM(96), t20422, SITE(13202)); t20422; });
(void)({ const Value t20424 = ({ const Value t20423 = TX(857); set(m3_13269, NM(95), t20423, SITE(13203)); t20423; }); set(m3_13269, NM(438), t20424, SITE(13204)); t20424; });
(void)({ const double t20425 = (-1.0); set(k_13270, NM(96), Value(t20425), SITE(13205)); t20425; });
{ double i_13273 = 0.0;
for (; (i_13273 < 4.0); (i_13273 = (i_13273 + 1.0))) {
{
(void)(co_await Each{({ const Value t20427 = S37_13267; ({ const Value t20428[] = {({ const Value t20429 = m3_13269; ({ const Value t20430[] = {({ const Value t20431 = S37_13267; ({ const Value t20432[] = {TX(1265), TX(1001), TX(857)}; invoke(t20431, NM(901), SITE(13206), t20432, uint32_t(3)); }); }), Value(4.0), made(SHAPE(101), {TX(685), TX(1266)})}; invoke(t20429, NM(904), SITE(13207), t20430, uint32_t(3)); }); }), ({ const Value t20433 = k_13270; ({ const Value t20434[] = {({ const Value t20435 = S37_13267; ({ const Value t20436[] = {TX(941), TX(612), TX(782), TX(173)}; invoke(t20435, NM(901), SITE(13208), t20436, uint32_t(4)); }); }), Value(4.0), made(SHAPE(101), {(truthy(({ const Value t20437 = S37_13267; ({ const Value t20438[] = {Value(0.5)}; invoke(t20437, NM(584), SITE(13209), t20438, uint32_t(1)); }); })) ? TX(685) : ({ 0.0; undefined; })), TX(1267)})}; invoke(t20433, NM(904), SITE(13210), t20434, uint32_t(3)); }); })}; invoke(t20427, NM(240), SITE(13211), t20428, uint32_t(2)); }); })});
if (truthy(({ const Value t20439 = S37_13267; ({ const Value t20440[] = {Value(0.6)}; invoke(t20439, NM(584), SITE(13212), t20440, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20441[] = {S37_13267, k_13270, ({ Value t20444 = get(T4_13268, NM(0), SITE(13213)); add(t20444, ({ const Value t20442 = S37_13267; ({ const Value t20443[] = {Value(1.7), Value(3.2)}; invoke(t20442, NM(97), SITE(13214), t20443, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_5735, undefined, t20441, uint32_t(4)); })});
}
}
} }
(void)({ q2_13272; undefined; });
(void)({ const double t20445 = 0.0; set(m3_13269, NM(438), Value(t20445), SITE(13215)); t20445; });
(void)({ const Value t20446 = TX(51); set(m3_13269, NM(95), t20446, SITE(13216)); t20446; });
(void)(co_await Each{({ const Value t20447 = m3_13269; ({ const Value t20448[] = {add(get(T4_13268, NM(0), SITE(13217)), Value(1.2)), Value(24.2), G.slow_981}; invoke(t20447, NM(900), SITE(13218), t20448, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20449 = S37_13267; ({ const Value t20450[] = {({ const Value t20451 = m3_13269; ({ const Value t20452[] = {Value(1.0), G.slow_981}; invoke(t20451, NM(906), SITE(13219), t20452, uint32_t(2)); }); }), ({ const Value t20453 = k_13270; ({ const Value t20454[] = {Value(1.0), G.slow_981}; invoke(t20453, NM(906), SITE(13220), t20454, uint32_t(2)); }); })}; invoke(t20449, NM(240), SITE(13221), t20450, uint32_t(2)); }); })});
co_return undefined;
}
Value w1288(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1288(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pee 32259
static Sleeper g1327(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13370 = c[0]; Value d_13371 = c[1]; Value t21159 = c[2]; if (t21159.undef()) t21159 = ({ const Value t21160 = S37_13370; ({ const Value t21161[] = {Value(0.4)}; invoke(t21160, NM(584), SITE(13653), t21161, uint32_t(1)); }); }); Value girl_13372 = t21159; 
(void)({ const bool t21162 = true; set(d_13371, NM(905), Value(t21162), SITE(13654)); t21162; });
if (truthy(girl_13372)) {
(void)({ const double t21163 = 0.8; set(d_13371, NM(741), Value(t21163), SITE(13655)); t21163; });
} else {
(void)({ const bool t21164 = true; set(d_13371, NM(953), Value(t21164), SITE(13656)); t21164; });
}
(void)({ const Value t21165 = S37_13370; ({ const Value t21166[] = {TX(1195), Value((-30.0)), d_13371, Value(0.4)}; invoke(t21165, NM(884), SITE(13657), t21166, uint32_t(4)); }); });
Value secs_13373 = ({ const Value t21167 = S37_13370; ({ const Value t21168[] = {Value(2.2), Value(5.0)}; invoke(t21167, NM(97), SITE(13658), t21168, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21169 = S37_13370; ({ const Value t21170[] = {Value((num(secs_13373) * 0.4))}; invoke(t21169, NM(837), SITE(13659), t21170, uint32_t(1)); }); })});
(void)({ const Value t21171 = S37_13370; ({ const Value t21172[] = {TX(986), Value(({ Value t21173 = get(d_13371, NM(0), SITE(13660)); (num(t21173) - (num(get(d_13371, NM(96), SITE(13661))) * 0.3)); })), add(get(d_13371, NM(88), SITE(13662)), Value(0.05)), Value(90.0), made(SHAPE(190), {({ const Value t21174 = S37_13370; ({ const Value t21175[] = {Value(0.18), Value(0.4)}; invoke(t21174, NM(97), SITE(13663), t21175, uint32_t(2)); }); })})}; invoke(t21171, NM(915), SITE(13664), t21172, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21176 = S37_13370; ({ const Value t21177[] = {Value((num(secs_13373) * 0.6))}; invoke(t21176, NM(837), SITE(13665), t21177, uint32_t(1)); }); })});
(void)({ const double t21178 = 0.0; set(d_13371, NM(741), Value(t21178), SITE(13666)); t21178; });
(void)({ const bool t21179 = false; set(d_13371, NM(953), Value(t21179), SITE(13667)); t21179; });
(void)({ const bool t21180 = false; set(d_13371, NM(905), Value(t21180), SITE(13668)); t21180; });
co_return undefined;
}
Value w1327(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1327(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33974
Value w1412(const Call& c) { (void)c;     Value a2_13632 = c[0]; 
return ({ const Value t22698 = a2_13632; ({ const Value t22699[] = {TX(673), Value(4.0)}; invoke(t22698, NM(904), SITE(14662), t22699, uint32_t(2)); }); });
}
// pic2 38422
Value f1503(Value q3_14388, double w_14358, double h4_14359) { 
Value c3_14389 = ({ const Value t24345 = global(NM(31), SITE(15929)); ({ const Value t24346[] = {TX(310)}; invoke(t24345, NM(604), SITE(15930), t24346, uint32_t(1)); }); });
(void)({ const double t24347 = w_14358; set(c3_14389, NM(51), Value(t24347), SITE(15931)); t24347; });
(void)({ const double t24348 = h4_14359; set(c3_14389, NM(344), Value(t24348), SITE(15932)); t24348; });
(void)({ const Value t24351 = ({ const Value t24349 = c3_14389; ({ const Value t24350[] = {TX(311)}; invoke(t24349, NM(605), SITE(15933), t24350, uint32_t(1)); }); }); ({ const Value t24352[] = {q3_14388, Value(0.0), Value(0.0)}; invoke(t24351, NM(608), SITE(15934), t24352, uint32_t(3)); }); });
return c3_14389;
}
// function 42542
Value w1622(const Call& c) { (void)c;   const Value z_15183 = c.fn->held_()[0]; const Value tone3_14962 = c.fn->held_()[1];  const Value t26509 = listOf(c[0]); Value t_15184 = element(t26509, 0.0); Value h4_15185 = element(t26509, 1.0); 
return ({ const Value t26510 = z_15183; ({ const Value t26511[] = {t_15184, ({ const Value t26512[] = {h4_15185}; call(tone3_14962, undefined, t26512, uint32_t(1)); })}; invoke(t26510, NM(234), SITE(17549), t26511, uint32_t(2)); }); });
}
// is 44840
Value f1671(Value k_15931, Value R3_15897) { 
return (truthy(get(R3_15897, NM(1167), SITE(18246))) ? ({ const Value t28088 = R3_15897; ({ const Value t28089[] = {k_15931}; invoke(t28088, NM(1167), SITE(18245), t28089, uint32_t(1)); }); }) : Value((truthy(element(R3_15897, k_15931)) ? 1.0 : 0.0)));
}
// sunAt 46121
Value f1703(Value world_16299, double day17_16300, double el2_16301) { 

return listed({f1705(0.3, 12.5, world_16299, day17_16300, el2_16301), f1705(12.5, 23.9, world_16299, day17_16300, el2_16301)});
}
// function 50116
Value w1817(const Call& c) { (void)c;   const Value z_17056 = c.fn->held_()[0]; const Value noise3_17024 = c.fn->held_()[1]; const Value sd_17028 = c.fn->held_()[2];  Value X_17057 = c[0]; 
return Value(({ double t30087 = (num(z_17056) - 0.2); (t30087 - (0.1 * num(({ const Value t30086[] = {sd_17028, Value((1754.0 + double(i32(num(z_17056)) | i32(0.0)))), Value((num(X_17057) / 5.0))}; call(noise3_17024, undefined, t30086, uint32_t(3)); })))); }));
}
// function 50251
Value w1856(const Call& c) { (void)c;   const Value Q_17087 = c.fn->held_()[0];  Value i_17222 = c[0]; 
return Value(f1854(element(Q_17087, i_17222)));
}
// function 50620
Value w1884(const Call& c) { (void)c;     Value x_17497 = c[0]; 
return x_17497;
}
// lightning 51897
Value f1922(Value world_17901, Value land_17902, Value time_17903, Value here3_17904) { 
double often_17905 = (({ Value t31507 = get(here3_17904, NM(1146), SITE(20281)); !equal(t31507, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_17904, NM(1146), SITE(20277)))) : ((less(get(here3_17904, NM(83), SITE(20279)), Value(0.75), 0) || less(get(here3_17904, NM(84), SITE(20280)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_17904, NM(83), SITE(20278))) - 0.55))));
if ((often_17905 <= 0.0)) {
return null;
}
double n3_17906 = std::floor((num(time_17903) / 11.0));
if (less(f1923(1300.0, world_17901, n3_17906), Value(often_17905), 1)) {
return null;
}
double u_17908 = ({ double t31508 = (num(time_17903) - (n3_17906 * 11.0)); (t31508 - (9.0 * num(f1923(1301.0, world_17901, n3_17906)))); });
if (((u_17908 < 0.0) || (u_17908 > 0.55))) {
return null;
}
double dist_17909 = (700.0 + (7000.0 * Jpow(num(f1923(1302.0, world_17901, n3_17906)), 1.4)));
if (!equal(get(land_17902, NM(1322), SITE(20282)), Value(n3_17906))) {
{
(void)({ const double t31509 = n3_17906; set(land_17902, NM(1322), Value(t31509), SITE(20283)); t31509; });
(void)({ const Value t31512 = ({ const Value t31511 = land_17902; Value t31510 = get(t31511, NM(1320), SITE(20284)); if (!truthy(t31510)) { t31510 = Value(array()); set(t31511, NM(1320), t31510, SITE(20285)); } t31510; }); ({ const Value t31513[] = {made(SHAPE(340), {TX(1743), Value(dist_17909), Value(((num(f1923(1303.0, world_17901, n3_17906)) * 1.6) - 0.8))})}; invoke(t31512, NM(5), SITE(20286), t31513, uint32_t(1)); }); });
}
}
return made(SHAPE(341), {f1923(1303.0, world_17901, n3_17906), Value(dist_17909), Value((std::exp(((-u_17908) * 7.0)) * (((u_17908 > 0.12) && (u_17908 < 0.2)) ? 0.25 : 1.0))), Value(n3_17906)});
}
// winter3 53565
Value f2007(Value l_18822, Value name_18823, Value z_18824, double blur3_18825, Box* tone3_18008, Box* L3_17968, Box* c2_17911, Box* WX_17969, Box* frost_17998, Box* ground4_18001, Box* snowy7_17997, Box* white2_17962, Box* airy2_18006, Value st4_17914, Box* here3_17939) { Globals& G = *now_; 
Value list4_18826 = ({ Value t34463 = G.SHAPES2_1574; element(t34463, (equal(name_18823, TX(1756)) ? TX(85) : (equal(name_18823, TX(1757)) ? TX(537) : TX(1726)))); }); Value wood4_18827 = ({ const Value t34464[] = {f2174(z_18824, ({ const Value t34465 = L3_17968->v; ({ const Value t34466[] = {(equal(name_18823, TX(1757)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t34465, NM(237), SITE(22185), t34466, uint32_t(1)); }); }), ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939), get(L3_17968->v, NM(63), SITE(22186)), Value((0.5 * (1.0 - num(get(L3_17968->v, NM(231), SITE(22187))))))}; call(G.mixc_1469, undefined, t34464, uint32_t(3)); }); double soft9_18828 = (1.0 / (1.0 + (blur3_18825 / 10.0)));
for (Walk t34467(listed({Value(0.0), Value(1.0)})); t34467.next();) { Value pass2_18829 = t34467.now();
{
(void)({ const Value t34468 = c2_17911->v; invoke(t34468, NM(141), SITE(22188), nullptr, uint32_t(0)); });
double W8_18830 = 0.0;
{ double i_18831 = 0.0;
for (; ({ double t34470 = i_18831; less(Value(t34470), lengthOf(l_18822, SITE(22189)), 0); }); (void)(i_18831 = (i_18831 + 5.0))) {
{
Value X_18832 = element(l_18822, (i_18831 + 1.0)); Value Y2_18833 = element(l_18822, (i_18831 + 2.0)); Value T5_18834 = element(l_18822, (i_18831 + 3.0)); Value q2_18835 = element(list4_18826, ({ Value t34473 = ({ double t34472 = ({ Value t34471 = element(l_18822, (i_18831 + 4.0)); Jmod(num(t34471), num(lengthOf(list4_18826, SITE(22190)))); }); add(Value(t34472), lengthOf(list4_18826, SITE(22191))); }); Jmod(num(t34473), num(lengthOf(list4_18826, SITE(22192)))); })); double turn6_18836 = (truthy(double(i32(num(element(l_18822, (i_18831 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_18837 = (less(T5_18834, Value(34.0), 0) ? 1.0 : 0.0); double lean5_18838 = (truthy(WX_17969->v) ? (num(({ const Value t34474 = WX_17969->v; ({ const Value t34475[] = {X_18832, element(l_18822, (i_18831 + 4.0)), name_18823}; invoke(t34474, NM(417), SITE(22193), t34475, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W8_18830 = Jmax(W8_18830, num(T5_18834)));
for (Walk t34476(q2_18835); t34476.next();) { const Value t34477 = listOf(t34476.now()); Value a2_18839 = element(t34477, 0.0); Value b_18840 = element(t34477, 1.0); Value e_18841 = element(t34477, 2.0); Value g_18842 = element(t34477, 3.0); Value deep5_18843 = element(t34477, 4.0);
{
if ((!equal(Value((less(deep5_18843, Value(2.0), 1) ? 0.0 : 1.0)), pass2_18829) || less(deep5_18843, Value(cut3_18837), 0))) {
continue;
}
(void)({ const Value t34478 = c2_17911->v; ({ const Value t34479[] = {add(X_18832, Value((({ double t34480 = (num(a2_18839) * turn6_18836); (t34480 + ((lean5_18838 * num(b_18840)) * num(b_18840))); }) * num(T5_18834)))), Value((num(Y2_18833) - (num(b_18840) * num(T5_18834))))}; invoke(t34478, NM(148), SITE(22194), t34479, uint32_t(2)); }); });
(void)({ const Value t34481 = c2_17911->v; ({ const Value t34482[] = {add(X_18832, Value((({ double t34483 = (num(e_18841) * turn6_18836); (t34483 + ((lean5_18838 * num(g_18842)) * num(g_18842))); }) * num(T5_18834)))), Value((num(Y2_18833) - (num(g_18842) * num(T5_18834))))}; invoke(t34481, NM(147), SITE(22195), t34482, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t34484 = TX(72); set(c2_17911->v, NM(139), t34484, SITE(22196)); t34484; });
(void)({ Value t34487 = c2_17911->v; ({ const Value t34486 = ({ const Value t34485[] = {(truthy(pass2_18829) ? f2170(wood4_18827, Value(0.18), snowy7_17997, white2_17962) : wood4_18827), Value(((truthy(pass2_18829) ? 0.66 : 0.95) * soft9_18828))}; call(G.css_1468, undefined, t34485, uint32_t(2)); }); set(t34487, NM(140), t34486, SITE(22197)); t34486; }); });
(void)({ Value t34492 = c2_17911->v; ({ const Value t34491 = (truthy(pass2_18829) ? ({ const Value t34488[] = {Value((W8_18830 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp_25, undefined, t34488, uint32_t(3)); }) : (equal(name_18823, TX(1757)) ? ({ const Value t34489[] = {Value((W8_18830 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp_25, undefined, t34489, uint32_t(3)); }) : ({ const Value t34490[] = {Value((W8_18830 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp_25, undefined, t34490, uint32_t(3)); }))); set(t34492, NM(144), t34491, SITE(22198)); t34491; }); });
(void)({ const Value t34493 = c2_17911->v; invoke(t34493, NM(145), SITE(22199), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34494 = TX(657); set(c2_17911->v, NM(139), t34494, SITE(22200)); t34494; });
return undefined;
}
// function 55137
Value w2111(const Call& c) { (void)c;   Box* X_19577 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19582 = c[0]; 
return Value((equal(get(q2_19582, NM(9), SITE(23557)), TX(40)) && (std::fabs(({ Value t36842 = get(q2_19582, NM(64), SITE(23558)); (num(t36842) - num(X_19577->v)); })) < 14.0)));
}
// self2 55446
Value f2137(Box* lamps3_17981, Box* highK_17979, Box* here3_17939, Box* own8_17919, Box* len_17930, Box* PX_17947, Box* zMe_18150, Value world_17913, Box* PY_17948, Box* lampK_17978, Box* thick_17985, Box* glare_17983, Box* L3_17968, Box* me_18151, Box* c2_17911, Box* myX_18163, Box* carY_18162, Box* vel_17920, Box* stopK_17980, Box* WX_17969, Box* bored_17936, Value st4_17914, Box* T4_18148, Box* v_17921, Box* pitch_18164, Box* mine5_18167, Box* out9_18149, Box* time_17926, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924, Box* yh_17944, Box* H0_17941, Box* bore_17975, Box* SOFT7_17971, Box* onGround_17974, Box* keep4_18019, Box* big3_18012, Box* turn5_17928, Box* sunX_17953, Box* view10_17949, Box* along3_18118, Box* inTunnel_18025, Value box10_17912, Box* right_17946, Box* land_17929, Box* k_17931, Box* bot_17945, Box* X02_18043, Box* X12_18044, Box* line8_18004, Box* pale2_18003, Box* white2_17962, Box* here__17966, Box* sky2_17950, Box* win3_17988, Box* hour_17984, Box* dew_18011, Box* doy_17957, Box* sunEl_17951, Box* bare6_17959, Box* autumn2_17958, Box* snow2_17960, Box* ra_17963, Box* rb_17964, Box* rt_17965, Box* RG_17925, Box* now4_17990, Box* water5_18024, Box* seaNow_18033, Box* FARS2_18038, Box* motor_18039, Box* tone3_18008, Box* across2_18079, Box* airy2_18006, Box* frost_17998, Box* dry6_17999, Box* ground4_18001, Box* rock3_18002, Box* smear_18009, Box* ride4_18155, Box* veh_18157, Box* folk3_18111, Box* lives_18107, Box* herd_18115, Box* animal_18113, Box* stroll2_18112, Box* looks_18110, Box* dust2_18116, Box* blinkOn_18117, Box* headlamp_18159, Box* near13_18051, Box* clearOf_18058, Box* kit__18015, Box* eye4_17940) { Globals& G = *now_; 
if (truthy(lamps3_17981->v)) {
{
double reach6_19742 = ({ Value t37213 = ({ const Value t37212[] = {Value(75.0), Value(120.0), highK_17979->v}; call(G.mix_26, undefined, t37212, uint32_t(3)); }); Jmin(num(t37213), (14.0 + (0.9 * num(get(here3_17939->v, NM(169), SITE(23808)))))); }); Value X_19743 = add(own8_17919->v, Value((num(len_17930->v) * 0.46))); Value fx2_19744 = f2154(X_19743, zMe_18150->v, carX_17942, s2_17934, f3_17932, dz_17924); Value X3_19745 = add(X_19743, Value(20.0)); Value H02_19746 = ({ const Value t37214 = world_17913; ({ const Value t37215[] = {X_19743}; invoke(t37214, NM(344), SITE(23809), t37215, uint32_t(1)); }); });
double air__19748 = ({ double t37225 = ({ double t37218 = ({ double t37216 = (Jmax(num(lampK_17978->v), num(highK_17979->v)) * (1.0 + (0.6 * num(highK_17979->v)))); (t37216 * (0.03 + (0.42 * num(thick_17985->v)))); }); (t37218 * num(({ const Value t37217[] = {Value(0.3), Value(1.0), glare_17983->v}; call(G.mix_26, undefined, t37217, uint32_t(3)); }))); }); (t37225 * (truthy(({ const Value t37224 = get(L3_17968->v, NM(1333), SITE(23810)); !truthy(t37224) ? t37224 : Value(!truthy(({ Value t37220; t37220 = ({ const Value t37221 = get(world_17913, NM(63), SITE(23811)); const Value t37222 = get(t37221, NM(867), SITE(23812)); if (t37222.none()) goto L37219; ({ const Value t37223[] = {world_17913, X_19743}; call(t37222, t37221, t37223, uint32_t(2)); }); }); L37219: t37220; }))); })) ? 0.0 : 1.0)); }); double hi_19749 = ((num(({ const Value t37226[] = {Value(1.7), Value(3.6), highK_17979->v}; call(G.mix_26, undefined, t37226, uint32_t(3)); })) * reach6_19742) / 75.0); double y02_19750 = f2155(add(H02_19746, Value(0.66)), zMe_18150->v, yh_17944, H0_17941, f3_17932, dz_17924);
(void)({ double t37227 = (reach6_19742 * num(me_18151->v)); double t37228 = (hi_19749 * num(me_18151->v)); f2136(fx2_19744, y02_19750, Value(1.0), t37227, t37228, (f2138(num(zMe_18150->v), PY_17948, world_17913, X3_19745, H02_19746, PX_17947, X_19743, yh_17944, H0_17941, f3_17932, dz_17924, carX_17942, s2_17934) - std::atan(((hi_19749 - 0.9) / (reach6_19742 / 2.0)))), (air__19748 * 1.5), undefined, c2_17911); });
}
}

(void)f2115(myX_18163->v, num(carY_18162->v), (num(len_17930->v) * num(me_18151->v)), zMe_18150->v, undefined, f3_17932, dz_17924, world_17913, L3_17968, bore_17975, SOFT7_17971, onGround_17974, s2_17934, carX_17942, PX_17947, PY_17948, c2_17911, yh_17944, H0_17941);
(void)({ Value t37230; t37230 = ({ const Value t37231 = get(world_17913, NM(63), SITE(23813)); const Value t37232 = get(t37231, NM(1437), SITE(23814)); if (t37232.none()) goto L37229; ({ const Value t37233[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), made(SHAPE(400), {own8_17919->v, vel_17920->v, Value(1.0), len_17930->v, Value(true)}), myX_18163->v, carY_18162->v, me_18151->v, zMe_18150->v}; call(t37232, t37231, t37233, uint32_t(6)); }); }); L37229: t37230; });
if (truthy(lamps3_17981->v)) {
(void)({ Value t37234 = f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); Value t37235 = add(myX_18163->v, Value(((num(len_17930->v) * 0.47) * num(me_18151->v)))); double t37236 = (num(carY_18162->v) - (0.66 * num(me_18151->v))); double t37237 = (4.0 * num(me_18151->v)); Value t37238 = G.LAMP2_1546; f1913(t37234, t37235, t37236, t37237, t37238, ((0.7 * Jmax(num(lampK_17978->v), num(highK_17979->v))) * (0.2 + (0.8 * num(glare_17983->v))))); });
}
if (less(stopK_17980->v, Value(0.01), 1)) {
(void)({ Value t37239 = f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); double t37240 = (num(myX_18163->v) - ((num(len_17930->v) * 0.485) * num(me_18151->v))); f1916(t37239, t37240, num(carY_18162->v), num(me_18151->v), stopK_17980->v, get(here3_17939->v, NM(468), SITE(23815))); });
}
if (truthy(({ const Value t37241 = WX_17969->v; !truthy(t37241) ? t37241 : Value(((truthy(bored_17936->v) ? f1919(world_17913, own8_17919->v) : 0.0) < 0.4)); }))) {
(void)({ const Value t37242 = WX_17969->v; ({ const Value t37243[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), myX_18163->v, carY_18162->v, me_18151->v, len_17930->v}; invoke(t37242, NM(1440), SITE(23816), t37243, uint32_t(5)); }); });
}
if (truthy(get(st4_17914, NM(912), SITE(23817)))) {
{
(void)({ const Value t37244 = c2_17911->v; invoke(t37244, NM(54), SITE(23818), nullptr, uint32_t(0)); });
(void)f2119(Value(1.0), Value((num(get(T4_18148->v, NM(1441), SITE(23819))) * 3.7)), v_17921->v, myX_18163->v, num(carY_18162->v), undefined, c2_17911, eye4_17940);
(void)({ const Value t37245[] = {Value(function(w2140, "", 0, {st4_17914, Value(reinterpret_cast<uint64_t>(c2_17911), 0), Value(reinterpret_cast<uint64_t>(myX_18163), 0), Value(reinterpret_cast<uint64_t>(carY_18162), 0), Value(reinterpret_cast<uint64_t>(me_18151), 0), Value(reinterpret_cast<uint64_t>(pitch_18164), 0), Value(reinterpret_cast<uint64_t>(mine5_18167), 0)}, 2))}; call(G.plain_322, undefined, t37245, uint32_t(1)); });
(void)({ const Value t37246 = c2_17911->v; invoke(t37246, NM(61), SITE(23820), nullptr, uint32_t(0)); });
}
}
if (less(highK_17979->v, Value(0.01), 1)) {
(void)({ Value t37247 = f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); Value t37248 = add(myX_18163->v, Value(((num(len_17930->v) * 0.475) * num(me_18151->v)))); f1915(t37247, t37248, (num(carY_18162->v) - (0.66 * num(me_18151->v))), num(me_18151->v), highK_17979->v); });
}
if (truthy(({ const Value t37252 = ({ const bool t37251 = !equal(get(st4_17914, NM(1379), SITE(23821)), Value(false)); !t37251 ? Value(t37251) : ({ const Value t37250 = ({ const Value t37249 = get(st4_17914, NM(816), SITE(23822)); truthy(t37249) ? t37249 : Value(((!truthy(get(st4_17914, NM(835), SITE(23823))) && less(out9_18149->v, Value((-0.6)), 0)) && less(v_17921->v, Value(8.0), 0))); }); truthy(t37250) ? t37250 : Value(((std::fabs((num(get(T4_18148->v, NM(1442), SITE(23824))) - num(out9_18149->v))) > 0.12) && less(v_17921->v, Value(1.0), 1))); }); }); !truthy(t37252) ? t37252 : Value((Jmod(num(time_17926->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t37253 = c2_17911->v; invoke(t37253, NM(54), SITE(23825), nullptr, uint32_t(0)); });
(void)({ const Value t37254 = c2_17911->v; ({ const Value t37255[] = {myX_18163->v, carY_18162->v}; invoke(t37254, NM(165), SITE(23826), t37255, uint32_t(2)); }); });
(void)({ const Value t37256 = c2_17911->v; ({ const Value t37257[] = {Value((-num(pitch_18164->v)))}; invoke(t37256, NM(531), SITE(23827), t37257, uint32_t(1)); }); });
(void)({ Value t37260 = c2_17911->v; ({ const Value t37259 = ({ const Value t37258[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css_1468, undefined, t37258, uint32_t(1)); }); set(t37260, NM(49), t37259, SITE(23828)); t37259; }); });
(void)({ const Value t37261 = c2_17911->v; ({ const Value t37262[] = {Value((((-num(len_17930->v)) * 0.485) * num(me_18151->v))), Value(((-0.72) * num(me_18151->v))), Value(2.2), Value(2.0)}; invoke(t37261, NM(243), SITE(23829), t37262, uint32_t(4)); }); });
(void)({ const Value t37263 = c2_17911->v; ({ const Value t37264[] = {Value(((num(len_17930->v) * 0.47) * num(me_18151->v))), Value(((-0.66) * num(me_18151->v))), Value(2.2), Value(2.0)}; invoke(t37263, NM(243), SITE(23830), t37264, uint32_t(4)); }); });
(void)({ const Value t37265 = c2_17911->v; invoke(t37265, NM(61), SITE(23831), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2137(const Call& c) { (void)c; Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_17979 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_18150 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_17913 = c.fn->held_()[7]; Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_18151 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_18163 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_18162 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_17980 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_17969 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* bored_17936 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_17914 = c.fn->held_()[21]; Box* T4_18148 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* pitch_18164 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* mine5_18167 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* out9_18149 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bore_17975 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* SOFT7_17971 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* onGround_17974 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[43].b); const Value box10_17912 = c.fn->held_()[44]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[92].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[93].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[94].b); Box* eye4_17940 = reinterpret_cast<Box*>(c.fn->held_()[95].b); return Value(f2137(lamps3_17981, highK_17979, here3_17939, own8_17919, len_17930, PX_17947, zMe_18150, world_17913, PY_17948, lampK_17978, thick_17985, glare_17983, L3_17968, me_18151, c2_17911, myX_18163, carY_18162, vel_17920, stopK_17980, WX_17969, bored_17936, st4_17914, T4_18148, v_17921, pitch_18164, mine5_18167, out9_18149, time_17926, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941, bore_17975, SOFT7_17971, onGround_17974, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, box10_17912, right_17946, land_17929, k_17931, bot_17945, X02_18043, X12_18044, line8_18004, pale2_18003, white2_17962, here__17966, sky2_17950, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015, eye4_17940)); }
// function 55740
Value w2150(const Call& c) { Globals& G = *now_; (void)c;   Box* j_19903 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G15_19788 = num(c.fn->held_()[1]);  Value i_19910 = c[0]; 
return Value(({ double t37721 = std::fabs(({ double t37720 = (num(add(j_19903->v, Value(0.5))) * G15_19788); (t37720 - num(get(i_19910, NM(64), SITE(24079)))); })); less(Value(t37721), add(get(G.STOP_554, NM(80), SITE(24080)), Value(G15_19788)), 0); }));
}
// onGround 52001
Value f2161(Value X_19962, Value z_19963, Box* land_17929, Value world_17913) { Globals& G = *now_; 
return (less(z_19963, Value(53.0), 3) ? ({ const Value t37747 = land_17929->v; ({ const Value t37748[] = {X_19962, z_19963}; invoke(t37747, NM(6), SITE(24087), t37748, uint32_t(2)); }); }) : (less(z_19963, Value(45.0), 2) ? ({ const Value t37749 = world_17913; ({ const Value t37750[] = {X_19962}; invoke(t37749, NM(344), SITE(24088), t37750, uint32_t(1)); }); }) : ({ const Value t37751[] = {({ const Value t37752 = world_17913; ({ const Value t37753[] = {X_19962}; invoke(t37752, NM(344), SITE(24089), t37753, uint32_t(1)); }); }), ({ const Value t37754 = land_17929->v; ({ const Value t37755[] = {X_19962, Value(53.0)}; invoke(t37754, NM(6), SITE(24090), t37755, uint32_t(2)); }); }), Value(((num(z_19963) - 45.0) / 8.0))}; call(G.mix_26, undefined, t37751, uint32_t(3)); })));
}
Value w2161(const Call& c) { (void)c; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_17913 = c.fn->held_()[1]; return Value(f2161(c[0], c[1], land_17929, world_17913)); }
// fore2 52689
Value f2229(Value k2_20222, Value R22_20211, Box* land_17929, Box* n3_20175, Box* f3_17932, double u2_20215, double q2_20216) { 
return ({ Value t38102 = get(R22_20211, NM(439), SITE(24310)); element(t38102, ({ const Value t38100 = land_17929->v; ({ const Value t38101[] = {add(n3_20175->v, Value(1.0)), f3_17932->v, Value(Jround((u2_20215 + (num(k2_20222) * q2_20216))))}; invoke(t38100, NM(1364), SITE(24311), t38101, uint32_t(3)); }); })); });
}
// area5 60998
Value f2415(Value l_21453, Value q2_21454, Value c2_21436, Value o_21435, Value x_21432, Value m3_21434, Value y_21433) { 
(void)({ const Value t40387 = c2_21436; invoke(t40387, NM(141), SITE(25841), nullptr, uint32_t(0)); });
{ double i_21455 = 0.0;
for (; ({ double t40389 = i_21455; less(Value(t40389), lengthOf(l_21453, SITE(25842)), 0); }); (i_21455 = (i_21455 + 1.0))) {
(void)({ const Value t40390 = c2_21436; const Value t40391 = element(t40390, (truthy(i_21455) ? TX(89) : TX(90))); ({ const Value t40392[] = {f2413(element(element(l_21453, i_21455), 0.0), x_21432, m3_21434), Value(f2414(element(element(l_21453, i_21455), 1.0), y_21433, m3_21434))}; call(t40391, t40390, t40392, uint32_t(2)); }); });
} }
(void)({ const Value t40393 = c2_21436; invoke(t40393, NM(146), SITE(25843), nullptr, uint32_t(0)); });
(void)({ const Value t40394 = q2_21454; set(c2_21436, NM(49), t40394, SITE(25844)); t40394; });
(void)({ const Value t40395 = c2_21436; invoke(t40395, NM(143), SITE(25845), nullptr, uint32_t(0)); });
if (less(get(o_21435, NM(88), SITE(25846)), Value(1000.0), 0)) {
(void)({ const Value t40396 = c2_21436; invoke(t40396, NM(145), SITE(25847), nullptr, uint32_t(0)); });
}
return undefined;
}
// fire2 66796
Value f2530(Value K_22151, Value P14_22152, double x_22153, double k_22154) { Globals& G = *now_; if (missing(k_22154)) k_22154 = 1.0; 
const Value t42002 = K_22151; needObject(t42002); Value c2_22155 = get(t42002, NM(110), SITE(26800)); Value L3_22156 = get(t42002, NM(154), SITE(26801)); Value time_22157 = get(t42002, NM(105), SITE(26802)); double t_22158 = ((num(time_22157) * 7.0) + (x_22153 * 3.0));
{
double a2_22159 = ((0.14 + (0.3 * num(get(L3_22156, NM(189), SITE(26803))))) * (0.85 + (0.15 * std::sin(t_22158))));
(void)({ const Value t42003 = c2_22155; invoke(t42003, NM(54), SITE(26804), nullptr, uint32_t(0)); });
(void)({ const Value t42004 = c2_22155; ({ const Value t42005[] = {({ const Value t42006 = P14_22152; ({ const Value t42007[] = {Value(x_22153)}; invoke(t42006, NM(90), SITE(26805), t42007, uint32_t(1)); }); }), ({ const Value t42008 = P14_22152; ({ const Value t42009[] = {Value(0.05)}; invoke(t42008, NM(207), SITE(26806), t42009, uint32_t(1)); }); })}; invoke(t42004, NM(165), SITE(26807), t42005, uint32_t(2)); }); });
(void)({ const Value t42010 = c2_22155; ({ const Value t42011[] = {Value(1.0), Value(0.13)}; invoke(t42010, NM(137), SITE(26808), t42011, uint32_t(2)); }); });
(void)({ const Value t42012[] = {K_22151, Value(0.0), Value(0.0), Value(((5.5 * k_22154) * num(get(P14_22152, NM(200), SITE(26809))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_22159)}; call(G.glow_1732, undefined, t42012, uint32_t(6)); });
(void)({ const Value t42013 = c2_22155; invoke(t42013, NM(61), SITE(26810), nullptr, uint32_t(0)); });
(void)({ const Value t42014[] = {K_22151, ({ const Value t42015 = P14_22152; ({ const Value t42016[] = {Value(x_22153)}; invoke(t42015, NM(90), SITE(26811), t42016, uint32_t(1)); }); }), ({ const Value t42017 = P14_22152; ({ const Value t42018[] = {Value((0.9 * k_22154))}; invoke(t42017, NM(207), SITE(26812), t42018, uint32_t(1)); }); }), Value(((1.5 * k_22154) * num(get(P14_22152, NM(200), SITE(26813))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_22159 * 0.8))}; call(G.glow_1732, undefined, t42014, uint32_t(6)); });
}
(void)({ const Value t42019 = P14_22152; ({ const Value t42020[] = {listed({listed({listed({Value((x_22153 - (0.5 * k_22154))), Value(0.02)}), listed({Value((x_22153 + (0.4 * k_22154))), Value(0.2)})}), listed({listed({Value((x_22153 + (0.5 * k_22154))), Value(0.02)}), listed({Value((x_22153 - (0.35 * k_22154))), Value(0.2)})})}), ({ const Value t42021 = K_22151; ({ const Value t42022[] = {({ const Value t42023 = K_22151; ({ const Value t42024[] = {({ const Value t42025 = get(K_22151, NM(154), SITE(26814)); ({ const Value t42026[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t42025, NM(237), SITE(26815), t42026, uint32_t(1)); }); }), get(get(K_22151, NM(154), SITE(26816)), NM(63), SITE(26817)), Value(0.2)}; invoke(t42023, NM(199), SITE(26818), t42024, uint32_t(3)); }); })}; invoke(t42021, NM(198), SITE(26819), t42022, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P14_22152, NM(200), SITE(26820))))))}; invoke(t42019, NM(213), SITE(26821), t42020, uint32_t(3)); }); });
for (Walk t42027(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t42027.next();) { const Value t42028 = listOf(t42027.now()); Value a2_22160 = element(t42028, 0.0); Value h4_22161 = element(t42028, 1.0); Value w_22162 = element(t42028, 2.0); Value col_22163 = element(t42028, 3.0);
{
double H6_22164 = ({ double t42029 = (num(h4_22161) * k_22154); (t42029 * (0.8 + (0.25 * std::sin((t_22158 + (num(a2_22160) * 30.0)))))); }); double W8_22165 = (num(w_22162) * k_22154);
(void)({ const Value t42030 = P14_22152; ({ const Value t42031[] = {listed({listed({Value((num(add(Value(x_22153), a2_22160)) - W8_22165)), Value(0.1)}), listed({Value((num(add(Value(x_22153), a2_22160)) - (W8_22165 * 0.7))), Value((H6_22164 * 0.5))}), listed({({ Value t42032 = add(Value(x_22153), a2_22160); add(t42032, Value((0.05 * std::sin(((t_22158 * 1.3) + (num(a2_22160) * 9.0)))))); }), Value((H6_22164 + 0.1))}), listed({add(add(Value(x_22153), a2_22160), Value((W8_22165 * 0.8))), Value((H6_22164 * 0.45))}), listed({add(add(Value(x_22153), a2_22160), Value(W8_22165)), Value(0.1)})}), ({ const Value t42033 = K_22151; ({ const Value t42034[] = {col_22163, Value(0.9)}; invoke(t42033, NM(198), SITE(26822), t42034, uint32_t(2)); }); }), Value(false)}; invoke(t42030, NM(211), SITE(26823), t42031, uint32_t(3)); }); });
}
}
if (less(get(L3_22156, NM(189), SITE(26824)), Value(0.01), 1)) {
{ double j_22166 = 0.0;
for (; (j_22166 < 5.0); (j_22166 = (j_22166 + 1.0))) {
{
Value u_22167 = f47(time_22157, 0.5, j_22166, Value(5.0), undefined);
(void)({ const Value t42039 = ({ const Value t42036 = K_22151; ({ const Value t42037[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t42038 = ((1.0 - num(u_22167)) * 0.8); (t42038 * num(get(L3_22156, NM(189), SITE(26825)))); }))}; invoke(t42036, NM(198), SITE(26826), t42037, uint32_t(2)); }); }); set(c2_22155, NM(49), t42039, SITE(26827)); t42039; });
(void)({ const Value t42040 = c2_22155; ({ const Value t42041[] = {({ const Value t42042 = P14_22152; ({ const Value t42043[] = {Value((x_22153 + (0.3 * std::sin(({ double t42044 = (j_22166 * 5.0); (t42044 + (num(u_22167) * 4.0)); })))))}; invoke(t42042, NM(90), SITE(26828), t42043, uint32_t(1)); }); }), ({ const Value t42045 = P14_22152; ({ const Value t42046[] = {Value((0.5 + ((num(u_22167) * 2.4) * k_22154)))}; invoke(t42045, NM(207), SITE(26829), t42046, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t42040, NM(243), SITE(26830), t42041, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 69006
Value w2606(const Call& c) { (void)c;   const Value n3_22795 = c.fn->held_()[0];  Value q2_22804 = c[0]; 
return ({ const double t43284 = Jmod(num(n3_22795), num(q2_22804)); truthy(t43284) ? Value(t43284) : Value(equal(q2_22804, Value(1.0))); });
}
// lo 69867
Value f2628(double X_22923, Value PY_22907, Value land_22905, Value n3_22892, Value K_22891, double dx2_22913, Value z2_22910) { 
return ({ const Value t43601[] = {({ Value t43605 = get(({ Value t43602 = get(land_22905, NM(586), SITE(27813)); element(t43602, add(n3_22892, Value(1.0))); }), NM(167), SITE(27814)); element(t43605, ({ const Value t43603 = land_22905; ({ const Value t43604[] = {add(n3_22892, Value(1.0)), get(K_22891, NM(166), SITE(27815)), Value(Jround((X_22923 / dx2_22913)))}; invoke(t43603, NM(1364), SITE(27816), t43604, uint32_t(3)); }); })); }), z2_22910}; call(PY_22907, undefined, t43601, uint32_t(2)); });
}
// function 70007
Value w2641(const Call& c) { (void)c;   const Value c2_22968 = c.fn->held_()[0];  Value p_23003 = c[0]; Value i_23004 = c[1]; 
return ({ const Value t43739 = c2_22968; const Value t43740 = element(t43739, (truthy(i_23004) ? TX(89) : TX(90))); ({ const Value t43741[] = {element(p_23003, 0.0), element(p_23003, 1.0)}; call(t43740, t43739, t43741, uint32_t(2)); }); });
}
// function 72675
Value w2743(const Call& c) { (void)c;   const double a2_23971 = num(c.fn->held_()[0]); const double w_23970 = num(c.fn->held_()[1]); const double top2_23969 = num(c.fn->held_()[2]);  Value __23974 = c[0]; Value e_23975 = c[1]; 
return listed({listed({Value((a2_23971 + ((w_23970 * num(add(e_23975, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_23971 + ((w_23970 * num(add(e_23975, Value(1.0)))) / 6.0))), Value(top2_23969)})});
}
// at14 73998
Value f2762(Value X_24111, Value z_24112, Value PX_24104, Value PY_24105, Value H6_24108) { 
return listed({({ const Value t46193[] = {X_24111, z_24112}; call(PX_24104, undefined, t46193, uint32_t(2)); }), ({ const Value t46194[] = {H6_24108, z_24112}; call(PY_24105, undefined, t46194, uint32_t(2)); })});
}
// r 74177
Value f2778(Value e_24292, Value i_24284, Value n3_24285) { Globals& G = *now_; 
return ({ const Value t46454[] = {i_24284, e_24292, n3_24285}; call(G.hash_29, undefined, t46454, uint32_t(3)); });
}
Value w2778(const Call& c) { (void)c; const Value i_24284 = c.fn->held_()[0]; const Value n3_24285 = c.fn->held_()[1]; return Value(f2778(c[0], i_24284, n3_24285)); }
// function 78329
Value w2817(const Call& c) { (void)c;     Value b_24648 = c[0]; 
return ({ const Value t47314 = get(b_24648, NM(350), SITE(29884)); !truthy(t47314) ? t47314 : Value(less(get(b_24648, NM(11), SITE(29885)), Value(1450.0), 1)); });
}
// P14 83906
Value f2920(Value i2_25639, Value lo_25634, Value q2_25632, Value hi_25635, Value S37_25633) { 
return (less(i2_25639, Value(0.0), 0) ? lo_25634 : (less(i2_25639, get(q2_25632, NM(1566), SITE(31055)), 3) ? hi_25635 : element(get(S37_25633, NM(584), SITE(31054)), i2_25639)));
}
// P14 84076
Value f2937(Value i_25761, Value lo_25680, Value q2_25652, Value hi_25681, Box* S37_25653) { 
return (less(i_25761, Value(0.0), 0) ? lo_25680 : (less(i_25761, get(q2_25652, NM(1566), SITE(31355)), 3) ? hi_25681 : element(get(S37_25653->v, NM(584), SITE(31354)), i_25761)));
}
// function 86185
Value w3021(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_26267 = c.fn->held_()[0]; const double X_26343 = num(c.fn->held_()[1]); const double z_26345 = num(c.fn->held_()[2]); const double sd_26346 = num(c.fn->held_()[3]); const Value seen2_26265 = c.fn->held_()[4]; const Value K_26255 = c.fn->held_()[5]; const Value Q_26256 = c.fn->held_()[6];   
return f3006(TX(2095), Value(X_26343), Value(z_26345), Value(3.0), Value(3.0), Value(Jmod(sd_26346, 3.0)), G.KIOSK_2601, seen2_26265, K_26255, Q_26256);
}
// crane 86827
Value f3095(Value K_26776, Value Q_26777, double z_26778, double H6_26779) { Globals& G = *now_; 
if (truthy(get(K_26776, NM(1575), SITE(32814)))) {
{
(void)({ const Value t52271 = K_26776; ({ const Value t52272[] = {TX(2140), made(SHAPE(474), {Value(z_26778), Value(H6_26779)})}; invoke(t52271, NM(1575), SITE(32815), t52272, uint32_t(2)); }); });
return undefined;
}
}
const Value t52273 = K_26776; needObject(t52273); Value c2_26780 = get(t52273, NM(110), SITE(32816)); Value f3_26781 = get(t52273, NM(166), SITE(32817)); Value dz_26782 = get(t52273, NM(257), SITE(32818)); Value time_26783 = get(t52273, NM(105), SITE(32819)); double m3_26784 = (num(f3_26781) / num(add(Value(z_26778), dz_26782))); const Value t52275 = listOf(({ const Value t52274[] = {K_26776, Value(z_26778), Value(40.0)}; call(G.span3_2577, undefined, t52274, uint32_t(3)); })); Value x02_26785 = element(t52275, 0.0); Value x12_26786 = element(t52275, 1.0); double a2_26787 = Jmax(num(x02_26785), num(add(({ const Value t52276 = Q_26777; ({ const Value t52277[] = {Value(z_26778)}; invoke(t52276, NM(75), SITE(32820), t52277, uint32_t(1)); }); }), Value(4.0)))); double b_26788 = Jmin(num(x12_26786), (num(({ const Value t52278 = Q_26777; ({ const Value t52279[] = {Value(z_26778)}; invoke(t52278, NM(76), SITE(32821), t52279, uint32_t(1)); }); })) - 4.0));
if ((b_26788 <= a2_26787)) {
return undefined;
}

(void)({ const Value t52280 = f3097(listed({Value(146.0), Value(148.0), Value(148.0)}), K_26776); set(c2_26780, NM(140), t52280, SITE(32822)); t52280; });
(void)({ const double t52281 = Jmax(1.4, (1.5 * m3_26784)); set(c2_26780, NM(144), Value(t52281), SITE(32823)); t52281; });
(void)({ const Value t52282 = c2_26780; invoke(t52282, NM(141), SITE(32824), nullptr, uint32_t(0)); });
(void)({ const Value t52283 = c2_26780; ({ const Value t52284[] = {({ const Value t52285 = K_26776; ({ const Value t52286[] = {Value(a2_26787), Value(z_26778)}; invoke(t52285, NM(268), SITE(32825), t52286, uint32_t(2)); }); }), f3096(a2_26787, H6_26779, K_26776, Q_26777, z_26778)}; invoke(t52283, NM(148), SITE(32826), t52284, uint32_t(2)); }); });
(void)({ const Value t52287 = c2_26780; ({ const Value t52288[] = {({ const Value t52289 = K_26776; ({ const Value t52290[] = {Value(b_26788), Value(z_26778)}; invoke(t52289, NM(268), SITE(32827), t52290, uint32_t(2)); }); }), f3096(b_26788, H6_26779, K_26776, Q_26777, z_26778)}; invoke(t52287, NM(147), SITE(32828), t52288, uint32_t(2)); }); });
{ double X_26795 = (std::ceil((a2_26787 / 64.0)) * 64.0);
for (; (X_26795 < b_26788); (void)(X_26795 = (X_26795 + 64.0))) {
{
(void)({ const Value t52292 = c2_26780; ({ const Value t52293[] = {({ const Value t52294 = K_26776; ({ const Value t52295[] = {Value(X_26795), Value(z_26778)}; invoke(t52294, NM(268), SITE(32829), t52295, uint32_t(2)); }); }), f3096(X_26795, H6_26779, K_26776, Q_26777, z_26778)}; invoke(t52292, NM(148), SITE(32830), t52293, uint32_t(2)); }); });
(void)({ const Value t52296 = c2_26780; ({ const Value t52297[] = {({ const Value t52298 = K_26776; ({ const Value t52299[] = {Value(X_26795), Value(z_26778)}; invoke(t52298, NM(268), SITE(32831), t52299, uint32_t(2)); }); }), f3096(X_26795, 0.0, K_26776, Q_26777, z_26778)}; invoke(t52296, NM(147), SITE(32832), t52297, uint32_t(2)); }); });
}
} }
(void)({ const Value t52300 = c2_26780; invoke(t52300, NM(145), SITE(32833), nullptr, uint32_t(0)); });
double G15_26791 = 230.0;
{ double i_26796 = std::floor((num(x02_26785) / G15_26791));
for (; ({ double t52302 = i_26796; (t52302 <= std::ceil((num(x12_26786) / G15_26791))); }); (i_26796 = (i_26796 + 1.0))) {
{
Value r_26797 = ({ const Value t52303[] = {get(Q_26777, NM(86), SITE(32834)), Value(7670.0), Value(double(i32(z_26778) | i32(0.0))), Value(i_26796)}; call(G.hash_29, undefined, t52303, uint32_t(4)); }); double u_26798 = std::sin(({ double t52304 = (num(time_26783) * 0.07); (t52304 + (num(r_26797) * 20.0)); })); double X_26799 = (((i_26796 + 0.5) * G15_26791) + (74.0 * u_26798)); double drop3_26800 = (H6_26779 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t52305 = (num(time_26783) * 0.11); (t52305 + (num(r_26797) * 9.0)); })))))));
if ((less(Value(X_26799), add(({ const Value t52306 = Q_26777; ({ const Value t52307[] = {Value(z_26778)}; invoke(t52306, NM(75), SITE(32835), t52307, uint32_t(1)); }); }), Value(12.0)), 0) || (X_26799 > (num(({ const Value t52308 = Q_26777; ({ const Value t52309[] = {Value(z_26778)}; invoke(t52308, NM(76), SITE(32836), t52309, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P14_26801 = ({ const Value t52310[] = {K_26776, ({ const Value t52311 = K_26776; ({ const Value t52312[] = {Value(X_26799), Value(z_26778)}; invoke(t52311, NM(268), SITE(32837), t52312, uint32_t(2)); }); }), f3096(X_26799, H6_26779, K_26776, Q_26777, z_26778), Value(m3_26784), ({ const Value t52313 = K_26776; ({ const Value t52314[] = {get(K_26776, NM(204), SITE(32838)), Value(0.7)}; invoke(t52313, NM(198), SITE(32839), t52314, uint32_t(2)); }); })}; call(G.pen5_2079, undefined, t52310, uint32_t(5)); });
(void)({ const double t52315 = 0.8; set(c2_26780, NM(144), Value(t52315), SITE(32840)); t52315; });
(void)({ const Value t52316 = P14_26801; ({ const Value t52317[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3097(listed({Value(222.0), Value(160.0), Value(62.0)}), K_26776)}; invoke(t52316, NM(212), SITE(32841), t52317, uint32_t(5)); }); });
(void)({ const Value t52318 = P14_26801; ({ const Value t52319[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop3_26800))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop3_26800))})})}), null, Value(1.0)}; invoke(t52318, NM(213), SITE(32842), t52319, uint32_t(3)); }); });
(void)({ const Value t52320 = P14_26801; ({ const Value t52321[] = {Value((-3.4)), Value(((-drop3_26800) - 2.8)), Value(6.8), Value(2.8), f3097(({ Value t52322 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t52322, Jmod(std::fabs(i_26796), 3.0)); }), K_26776)}; invoke(t52320, NM(212), SITE(32843), t52321, uint32_t(5)); }); });
bool on__26802 = (Jmod(num(add(Value((num(time_26783) * 0.8)), r_26797)), 1.0) < 0.3);
(void)({ const Value t52325 = ({ const Value t52323 = K_26776; ({ const Value t52324[] = {G.AMBER_2524, Value((on__26802 ? 1.0 : 0.3))}; invoke(t52323, NM(198), SITE(32844), t52324, uint32_t(2)); }); }); set(c2_26780, NM(49), t52325, SITE(32845)); t52325; });
(void)({ const Value t52326 = c2_26780; ({ const Value t52327[] = {Value((num(({ const Value t52328 = P14_26801; ({ const Value t52329[] = {Value(0.0)}; invoke(t52328, NM(90), SITE(32846), t52329, uint32_t(1)); }); })) - 1.2)), ({ const Value t52330 = P14_26801; ({ const Value t52331[] = {Value(1.8)}; invoke(t52330, NM(207), SITE(32847), t52331, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t52326, NM(243), SITE(32848), t52327, uint32_t(4)); }); });
if (on__26802) {
(void)({ const Value t52332[] = {K_26776, ({ const Value t52333 = P14_26801; ({ const Value t52334[] = {Value(0.0)}; invoke(t52333, NM(90), SITE(32849), t52334, uint32_t(1)); }); }), ({ const Value t52335 = P14_26801; ({ const Value t52336[] = {Value(1.8)}; invoke(t52335, NM(207), SITE(32850), t52336, uint32_t(1)); }); }), Value(9.0), G.AMBER_2524, Value(0.6)}; call(G.glow2_2080, undefined, t52332, uint32_t(6)); });
}
}
} }
return undefined;
}
// lining 86950
Value f3109(Value K_26869, Value t_26870) { Globals& G = *now_; 
const Value t52488 = K_26869; needObject(t52488); Value c2_26871 = get(t52488, NM(110), SITE(32951)); Value PX_26872 = get(t52488, NM(268), SITE(32952)); Value PY_26873 = get(t52488, NM(269), SITE(32953)); Value world_26874 = get(t52488, NM(101), SITE(32954)); Value X02_26875 = get(t52488, NM(99), SITE(32955)); Value X12_26876 = get(t52488, NM(100), SITE(32956)); Value L3_26877 = get(t52488, NM(154), SITE(32957)); double a2_26878 = Jmax(num(add(get(t_26870, NM(64), SITE(32958)), Value(1.0))), num(X02_26875)); double b_26879 = Jmin((num(get(t_26870, NM(65), SITE(32959))) - 1.0), num(X12_26876));
if ((b_26879 <= a2_26878)) {
return undefined;
}
double z_26880 = 37.0; Value tone3_26881 = ({ Value t52490 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t52490, ({ const Value t52489 = get(t_26870, NM(1070), SITE(32960)); truthy(t52489) ? t52489 : Value(0.0); })); });
(void)({ const Value t52491 = c2_26871; invoke(t52491, NM(141), SITE(32961), nullptr, uint32_t(0)); });
{ double X_26890 = (std::floor((a2_26878 / 6.0)) * 6.0);
for (; (X_26890 <= b_26879); (void)(X_26890 = (X_26890 + 6.0))) {
{
if ((((X_26890 < a2_26878) || !f3111(X_26890, t_26870)) || !f3111((X_26890 + 6.0), t_26870))) {
continue;
}
Value xa_26891 = ({ const Value t52493[] = {Value(X_26890), Value(z_26880)}; call(PX_26872, undefined, t52493, uint32_t(2)); }); Value xb_26892 = ({ const Value t52494[] = {Value((X_26890 + 6.0)), Value(z_26880)}; call(PX_26872, undefined, t52494, uint32_t(2)); }); Value y02_26893 = ({ const Value t52495[] = {add(f3110(X_26890, world_26874), Value(6.1)), Value(z_26880)}; call(PY_26873, undefined, t52495, uint32_t(2)); }); Value y12_26894 = ({ const Value t52496[] = {f3110(X_26890, world_26874), Value(z_26880)}; call(PY_26873, undefined, t52496, uint32_t(2)); });
(void)({ const Value t52497 = c2_26871; ({ const Value t52498[] = {xa_26891, y02_26893, Value(((num(xb_26892) - num(xa_26891)) + 0.6)), Value((num(y12_26894) - num(y02_26893)))}; invoke(t52497, NM(235), SITE(32962), t52498, uint32_t(4)); }); });
}
} }
(void)({ const Value t52499 = f3113(listed({Value(70.0), Value(72.0), Value(78.0)}), K_26869); set(c2_26871, NM(49), t52499, SITE(32963)); t52499; });
(void)({ const Value t52500 = c2_26871; invoke(t52500, NM(143), SITE(32964), nullptr, uint32_t(0)); });
(void)({ const Value t52501 = c2_26871; invoke(t52501, NM(141), SITE(32965), nullptr, uint32_t(0)); });
for (Walk t52502(listed({Value(1.1), Value(4.6), Value(5.1)})); t52502.next();) { Value h4_26895 = t52502.now();
{ double X_26896 = (std::floor((a2_26878 / 6.0)) * 6.0);
for (; (X_26896 <= b_26879); (void)(X_26896 = (X_26896 + 6.0))) {
if ((((X_26896 >= a2_26878) && f3111(X_26896, t_26870)) && f3111((X_26896 + 6.0), t_26870))) {
{
(void)({ const Value t52504 = c2_26871; ({ const Value t52505[] = {({ const Value t52506[] = {Value(X_26896), Value(z_26880)}; call(PX_26872, undefined, t52506, uint32_t(2)); }), ({ const Value t52507[] = {add(f3110(X_26896, world_26874), h4_26895), Value(z_26880)}; call(PY_26873, undefined, t52507, uint32_t(2)); })}; invoke(t52504, NM(148), SITE(32966), t52505, uint32_t(2)); }); });
(void)({ const Value t52508 = c2_26871; ({ const Value t52509[] = {add(({ const Value t52510[] = {Value((X_26896 + 6.0)), Value(z_26880)}; call(PX_26872, undefined, t52510, uint32_t(2)); }), Value(0.5)), ({ const Value t52511[] = {add(f3110((X_26896 + 6.0), world_26874), h4_26895), Value(z_26880)}; call(PY_26873, undefined, t52511, uint32_t(2)); })}; invoke(t52508, NM(147), SITE(32967), t52509, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t52512 = f3113(listed({Value(140.0), Value(142.0), Value(144.0)}), K_26869); set(c2_26871, NM(140), t52512, SITE(32968)); t52512; });
(void)({ const double t52513 = 1.2; set(c2_26871, NM(144), Value(t52513), SITE(32969)); t52513; });
(void)({ const Value t52514 = c2_26871; invoke(t52514, NM(145), SITE(32970), nullptr, uint32_t(0)); });
double calm2_26885 = (1.0 - (0.85 * num(({ const Value t52515[] = {Value((num(get(K_26869, NM(349), SITE(32971))) / 1.2))}; call(G.clamp_25, undefined, t52515, uint32_t(1)); }))));
if ((calm2_26885 > 0.1)) {
{
(void)({ const Value t52516 = c2_26871; invoke(t52516, NM(141), SITE(32972), nullptr, uint32_t(0)); });
{ double X_26897 = (std::ceil((a2_26878 / 12.0)) * 12.0);
for (; (X_26897 < b_26879); (void)(X_26897 = (X_26897 + 12.0))) {
{
if (!f3111(X_26897, t_26870)) {
continue;
}
(void)({ const Value t52518 = c2_26871; ({ const Value t52519[] = {({ const Value t52520[] = {Value(X_26897), Value(28.6)}; call(PX_26872, undefined, t52520, uint32_t(2)); }), ({ const Value t52521[] = {add(f3110(X_26897, world_26874), Value(6.2)), Value(28.6)}; call(PY_26873, undefined, t52521, uint32_t(2)); })}; invoke(t52518, NM(148), SITE(32973), t52519, uint32_t(2)); }); });
(void)({ const Value t52522 = c2_26871; ({ const Value t52523[] = {({ const Value t52524[] = {Value(X_26897), Value(z_26880)}; call(PX_26872, undefined, t52524, uint32_t(2)); }), ({ const Value t52525[] = {add(f3110(X_26897, world_26874), Value(6.1)), Value(z_26880)}; call(PY_26873, undefined, t52525, uint32_t(2)); })}; invoke(t52522, NM(147), SITE(32974), t52523, uint32_t(2)); }); });
(void)({ const Value t52526 = c2_26871; ({ const Value t52527[] = {({ const Value t52528[] = {Value(X_26897), Value(z_26880)}; call(PX_26872, undefined, t52528, uint32_t(2)); }), ({ const Value t52529[] = {f3110(X_26897, world_26874), Value(z_26880)}; call(PY_26873, undefined, t52529, uint32_t(2)); })}; invoke(t52526, NM(147), SITE(32975), t52527, uint32_t(2)); }); });
}
} }
(void)({ const Value t52532 = ({ const Value t52530 = K_26869; ({ const Value t52531[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_26885))}; invoke(t52530, NM(198), SITE(32976), t52531, uint32_t(2)); }); }); set(c2_26871, NM(140), t52532, SITE(32977)); t52532; });
(void)({ const double t52533 = 2.6; set(c2_26871, NM(144), Value(t52533), SITE(32978)); t52533; });
(void)({ const Value t52534 = c2_26871; invoke(t52534, NM(145), SITE(32979), nullptr, uint32_t(0)); });
(void)({ const Value t52537 = ({ const Value t52535 = K_26869; ({ const Value t52536[] = {tone3_26881, Value((0.22 * calm2_26885))}; invoke(t52535, NM(198), SITE(32980), t52536, uint32_t(2)); }); }); set(c2_26871, NM(140), t52537, SITE(32981)); t52537; });
(void)({ const double t52538 = 0.8; set(c2_26871, NM(144), Value(t52538), SITE(32982)); t52538; });
(void)({ const Value t52539 = c2_26871; invoke(t52539, NM(145), SITE(32983), nullptr, uint32_t(0)); });
}
}
{ double X_26898 = (std::ceil((a2_26878 / 96.0)) * 96.0);
for (; (X_26898 < b_26879); (void)(X_26898 = (X_26898 + 96.0))) {
{
if ((!f3111((X_26898 - 4.0), t_26870) || !f3111((X_26898 + 4.0), t_26870))) {
continue;
}
double m3_26899 = ({ Value t52541 = get(K_26869, NM(166), SITE(32984)); (num(t52541) / num(add(Value(z_26880), get(K_26869, NM(257), SITE(32985))))); }); Value Q_26900 = ({ const Value t52542[] = {K_26869, ({ const Value t52543[] = {Value(X_26898), Value(z_26880)}; call(PX_26872, undefined, t52543, uint32_t(2)); }), ({ const Value t52544[] = {f3110(X_26898, world_26874), Value(z_26880)}; call(PY_26873, undefined, t52544, uint32_t(2)); }), Value(m3_26899), ({ const Value t52545 = K_26869; ({ const Value t52546[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t52545, NM(198), SITE(32986), t52546, uint32_t(2)); }); })}; call(G.pen5_2079, undefined, t52542, uint32_t(5)); });
(void)({ const Value t52547 = Q_26900; ({ const Value t52548[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t52549 = K_26869; ({ const Value t52550[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t52549, NM(198), SITE(32987), t52550, uint32_t(1)); }); })}; invoke(t52547, NM(212), SITE(32988), t52548, uint32_t(5)); }); });
(void)({ const Value t52551 = Q_26900; ({ const Value t52552[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t52553 = K_26869; ({ const Value t52554[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t52553, NM(198), SITE(32989), t52554, uint32_t(2)); }); })}; invoke(t52551, NM(212), SITE(32990), t52552, uint32_t(5)); }); });
(void)({ const Value t52555[] = {K_26869, ({ const Value t52556 = Q_26900; ({ const Value t52557[] = {Value(0.0)}; invoke(t52556, NM(90), SITE(32991), t52557, uint32_t(1)); }); }), ({ const Value t52558 = Q_26900; ({ const Value t52559[] = {Value(2.4)}; invoke(t52558, NM(207), SITE(32992), t52559, uint32_t(1)); }); }), Value((3.4 * m3_26899)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow2_2080, undefined, t52555, uint32_t(6)); });
(void)({ const Value t52560 = Q_26900; ({ const Value t52561[] = {({ const Value t52563 = Value((({ double t52562 = X_26898; (t52562 - num(get(t_26870, NM(64), SITE(32993)))); }) / 1000.0)); ({ const Value t52564[] = {Value(1.0)}; invoke(t52563, NM(157), SITE(32994), t52564, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t52565 = K_26869; ({ const Value t52566[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t52565, NM(198), SITE(32995), t52566, uint32_t(2)); }); })}; invoke(t52560, NM(60), SITE(32996), t52561, uint32_t(5)); }); });
}
} }
(void)({ L3_26877; undefined; });
return undefined;
}
// function 87071
Value w3118(const Call& c) { Globals& G = *now_; (void)c;   const Value d_26940 = c.fn->held_()[0];   
Value l_26959 = Value(array());
{ double i_26960 = 0.0;
for (; ({ double t52815 = i_26960; (t52815 <= G.NU_2617); }); (i_26960 = (i_26960 + 1.0))) {
{
double u_26961 = ({ double t52817 = ({ double t52816 = i_26960; (t52816 / G.NU_2617); }); (t52817 * G.TAU46_2573); }); Value row7_26962 = Value(array());
{ double j_26963 = 0.0;
for (; ({ double t52819 = j_26963; (t52819 <= G.NV2_2618); }); (j_26963 = (j_26963 + 1.0))) {
{
double e_26964 = ((Jpow(({ double t52820 = j_26963; (t52820 / G.NV2_2618); }), 0.86) * M_PI) / 2.0); double r_26965 = std::cos(e_26964);
(void)({ const Value t52821 = row7_26962; ({ const Value t52822[] = {listed({({ Value t52823 = get(d_26940, NM(1040), SITE(33173)); add(t52823, Value(((num(get(d_26940, NM(69), SITE(33174))) * r_26965) * std::cos(u_26961)))); }), ({ Value t52824 = get(d_26940, NM(1602), SITE(33175)); add(t52824, Value(((num(get(d_26940, NM(69), SITE(33176))) * r_26965) * std::sin(u_26961)))); }), Value((num(get(d_26940, NM(407), SITE(33177))) * std::sin(e_26964))), Value(((r_26965 * std::cos(u_26961)) / num(get(d_26940, NM(69), SITE(33178))))), Value(((r_26965 * std::sin(u_26961)) / num(get(d_26940, NM(69), SITE(33179))))), Value((std::sin(e_26964) / num(get(d_26940, NM(407), SITE(33180)))))})}; invoke(t52821, NM(5), SITE(33181), t52822, uint32_t(1)); }); });
}
} }
(void)({ const Value t52825 = l_26959; ({ const Value t52826[] = {row7_26962}; invoke(t52825, NM(5), SITE(33182), t52826, uint32_t(1)); }); });
}
} }
return l_26959;
}
// css 87238
Value w3147(const Call& c) { (void)c;      
return TX(26);
}
// roof 88074
Value f3189(Value K_27493, Value q2_27494, double a2_27495, double b_27496) { Globals& G = *now_; 
const Value t53739 = K_27493; needObject(t53739); Value c2_27497 = get(t53739, NM(110), SITE(33784)); Value f3_27498 = get(t53739, NM(166), SITE(33785)); Value dz_27499 = get(t53739, NM(257), SITE(33786)); Value PX_27500 = get(t53739, NM(268), SITE(33787)); Value PY_27501 = get(t53739, NM(269), SITE(33788)); double m3_27502 = (num(f3_27498) / num(add(G.Z0_2643, dz_27499)));
{ Box* i_27507 = box(Value(std::floor((a2_27495 / G.P12_2651))));
for (bool t53740 = false;; t53740 = true) { if (t53740) { i_27507 = box(i_27507->v); (i_27507->v = Value((num(i_27507->v) + 1.0)));
 } if (!({ Value t53741 = i_27507->v; less(t53741, Value(std::ceil((b_27496 / G.P12_2651))), 2); })) break;
{
double X2_27508 = ({ Value t53742 = add(i_27507->v, Value(0.5)); (num(t53742) * G.P12_2651); });
if ((((X2_27508 - 6.0) < (num(get(q2_27494, NM(75), SITE(33789))) - 1.0)) || less(Value((X2_27508 + 6.0)), add(get(q2_27494, NM(76), SITE(33790)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t53743[] = {K_27493, glue({TX(2174), Value(Jmod((Jmod(num(i_27507->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t53744[] = {Value(X2_27508), G.Z0_2643}; call(PX_27500, undefined, t53744, uint32_t(2)); }), ({ const Value t53745[] = {Value((num(({ Value t53746 = f3190(Value(X2_27508), K_27493); add(t53746, Value(G.H3_2645)); })) - 0.04)), G.Z0_2643}; call(PY_27501, undefined, t53745, uint32_t(2)); }), Value(m3_27502), Value(function(w3191, "", 1, {Value(reinterpret_cast<uint64_t>(i_27507), 0)}, 2))}; call(G.lay_6024, undefined, t53743, uint32_t(9)); });
}
} }
Value X_27504 = ({ Value t53749 = add(get(q2_27494, NM(75), SITE(33791)), Value(52.0)); add(t53749, Value((30.0 * num(({ const Value t53747[] = {({ const Value t53748[] = {q2_27494}; call(G.sum2_2667, undefined, t53748, uint32_t(1)); }), Value(4.0)}; call(G.hash_29, undefined, t53747, uint32_t(2)); }))))); }); Value x_27505 = ({ const Value t53750[] = {X_27504, G.Z0_2643}; call(PX_27500, undefined, t53750, uint32_t(2)); });
if (((less(({ const Value t53751[] = {({ const Value t53752[] = {q2_27494}; call(G.sum2_2667, undefined, t53752, uint32_t(1)); }), Value(5.0)}; call(G.hash_29, undefined, t53751, uint32_t(2)); }), Value(0.7), 0) && less(x_27505, Value((num(get(get(K_27493, NM(212), SITE(33792)), NM(0), SITE(33793))) - 30.0)), 1)) && less(x_27505, add(get(K_27493, NM(272), SITE(33794)), Value(30.0)), 0))) {
{
(void)({ Value t53758 = ({ const Value t53753[] = {add(({ Value t53754 = f3190(X_27504, K_27493); add(t53754, Value(G.H3_2645)); }), Value(1.48)), G.Z0_2643}; call(PY_27501, undefined, t53753, uint32_t(2)); }); f3241(K_27493, x_27505, t53758, m3_27502, made(SHAPE(500), {({ const Value t53755 = K_27493; ({ const Value t53756[] = {G.BLACK17_2648, Value(0.6)}; invoke(t53755, NM(198), SITE(33795), t53756, uint32_t(2)); }); }), add(({ const Value t53757[] = {q2_27494}; call(G.sum2_2667, undefined, t53757, uint32_t(1)); }), Value(3.0)), TX(780), Value(1.0)})); });
double t_27510 = Jmod((num(get(K_27493, NM(105), SITE(33796))) * 1.7), 5.0);
if ((t_27510 < 1.6)) {
{
double s2_27511 = (0.4 + (0.6 * num(({ const Value t53759[] = {Value(std::floor((num(get(K_27493, NM(105), SITE(33797))) * 24.0))), Value(3.0)}; call(G.hash_29, undefined, t53759, uint32_t(2)); }))));
(void)({ const Value t53760[] = {K_27493, add(x_27505, Value((0.5 * m3_27502))), ({ const Value t53761[] = {add(({ Value t53762 = f3190(X_27504, K_27493); add(t53762, Value(G.H3_2645)); }), Value(1.8)), G.Z0_2643}; call(PY_27501, undefined, t53761, uint32_t(2)); }), Value((1.6 * m3_27502)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_27511))}; call(G.glow2_2080, undefined, t53760, uint32_t(6)); });
}
}
}
}
return undefined;
}
// function 91664
Value w3347(const Call& c) { (void)c;   const Value c2_28687 = c.fn->held_()[0]; const double top2_28701 = num(c.fn->held_()[1]); const Value K_28678 = c.fn->held_()[2]; const Value mixc14_28690 = c.fn->held_()[3]; const Value tone3_28691 = c.fn->held_()[4]; const Value z_28679 = c.fn->held_()[5]; const Value L3_28688 = c.fn->held_()[6]; const double dim11_28697 = num(c.fn->held_()[7]); const Value css11_28689 = c.fn->held_()[8];  Value q2_28707 = c[0]; 
Value g_28708 = ({ const Value t56371 = c2_28687; ({ const Value t56372[] = {Value(0.0), Value(top2_28701), Value(0.0), get(K_28678, NM(587), SITE(35416))}; invoke(t56371, NM(233), SITE(35417), t56372, uint32_t(4)); }); });
Value b_28709 = ({ const Value t56373[] = {({ const Value t56374[] = {z_28679, ({ const Value t56375 = L3_28688; ({ const Value t56376[] = {q2_28707}; invoke(t56375, NM(237), SITE(35418), t56376, uint32_t(1)); }); })}; call(tone3_28691, undefined, t56374, uint32_t(2)); }), get(L3_28688, NM(63), SITE(35419)), Value(dim11_28697)}; call(mixc14_28690, undefined, t56373, uint32_t(3)); });
(void)({ const Value t56377 = g_28708; ({ const Value t56378[] = {Value(0.0), ({ const Value t56379[] = {({ const Value t56380[] = {b_28709, get(L3_28688, NM(38), SITE(35420)), Value(((0.5 * num(get(L3_28688, NM(231), SITE(35421)))) + 0.06))}; call(mixc14_28690, undefined, t56380, uint32_t(3)); })}; call(css11_28689, undefined, t56379, uint32_t(1)); })}; invoke(t56377, NM(234), SITE(35422), t56378, uint32_t(2)); }); });
(void)({ const Value t56381 = g_28708; ({ const Value t56382[] = {Value(0.7), ({ const Value t56383[] = {({ const Value t56384[] = {b_28709, get(L3_28688, NM(246), SITE(35423)), Value(((0.34 * num(get(L3_28688, NM(231), SITE(35424)))) + 0.05))}; call(mixc14_28690, undefined, t56384, uint32_t(3)); })}; call(css11_28689, undefined, t56383, uint32_t(1)); })}; invoke(t56381, NM(234), SITE(35425), t56382, uint32_t(2)); }); });
(void)({ const Value t56385 = g_28708; ({ const Value t56386[] = {Value(1.0), ({ const Value t56387[] = {({ const Value t56388[] = {b_28709, get(L3_28688, NM(246), SITE(35426)), Value(((0.5 * num(get(L3_28688, NM(231), SITE(35427)))) + 0.08))}; call(mixc14_28690, undefined, t56388, uint32_t(3)); })}; call(css11_28689, undefined, t56387, uint32_t(1)); })}; invoke(t56385, NM(234), SITE(35428), t56386, uint32_t(2)); }); });
return g_28708;
}
// function 91872
Value w3363(const Call& c) { (void)c;   const Value a2_28845 = c.fn->held_()[0]; const double w_28846 = num(c.fn->held_()[1]);  Value __28860 = c[0]; Value e_28861 = c[1]; 
return listed({listed({a2_28845, Value((0.3 + (num(e_28861) * 0.34)))}), listed({add(a2_28845, Value(w_28846)), Value((0.3 + (num(e_28861) * 0.34)))})});
}
// flag2 93401
Value f3511(Value K_29873, Value P14_29874, double a2_29875, double h4_29876, Value q2_29877, Value t_29878, Value seed2_29879) { Globals& G = *now_; if (missing(seed2_29879)) seed2_29879 = Value(0.0); 
Value f3_29880 = ({ const Value t59504[] = {K_29873}; call(G.near6_2076, undefined, t59504, uint32_t(1)); }); double sw_29881 = ({ double t59506 = (0.12 * std::sin(num(add(Value(((num(get(K_29873, NM(105), SITE(36817))) * 2.1) + (a2_29875 * 1.7))), seed2_29879)))); (t59506 + (num(({ const Value t59505 = get(get(K_29873, NM(102), SITE(36818)), NM(245), SITE(36819)); truthy(t59505) ? t59505 : Value(0.0); })) * 0.012)); });
(void)({ const Value t59507 = P14_29874; ({ const Value t59508[] = {listed({listed({listed({Value(a2_29875), Value(0.0)}), listed({Value(a2_29875), Value(h4_29876)}), listed({Value((a2_29875 + 0.62)), Value(h4_29876)})})}), ({ const Value t59509[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_29880, undefined, t59509, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P14_29874, NM(200), SITE(36820))))))}; invoke(t59507, NM(213), SITE(36821), t59508, uint32_t(3)); }); });
(void)({ const Value t59510 = P14_29874; ({ const Value t59511[] = {listed({listed({Value((a2_29875 + 0.02)), Value((h4_29876 - 0.02))}), listed({Value((a2_29875 + 0.6)), Value((h4_29876 - 0.02))}), listed({Value(((a2_29875 + 0.62) + sw_29881)), Value((h4_29876 * 0.56))}), listed({Value(((a2_29875 + 0.58) + (sw_29881 * 1.7))), Value((h4_29876 * 0.24))}), listed({Value((a2_29875 + 0.03)), Value((h4_29876 * 0.24))})}), ({ const Value t59512[] = {q2_29877}; call(f3_29880, undefined, t59512, uint32_t(1)); })}; invoke(t59510, NM(211), SITE(36822), t59511, uint32_t(2)); }); });
if (truthy(t_29878)) {
(void)({ const Value t59513[] = {K_29873, P14_29874, t_29878, Value(((a2_29875 + 0.32) + (sw_29881 * 0.5))), Value((h4_29876 * 0.96)), Value(Jmin(0.44, ((h4_29876 * 0.68) / num(lengthOf(({ Arr* t59514 = array(1); spread(t59514, t_29878); Value{t59514}; }), SITE(36823)))))), ({ const Value t59515 = K_29873; ({ const Value t59516[] = {({ const Value t59517 = K_29873; ({ const Value t59518[] = {({ const Value t59519 = get(K_29873, NM(154), SITE(36824)); ({ const Value t59520[] = {(less(({ Value t59522 = ({ Value t59521 = element(q2_29877, 0.0); add(t59521, element(q2_29877, 1.0)); }); add(t59522, element(q2_29877, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE23_2782)}; invoke(t59519, NM(237), SITE(36825), t59520, uint32_t(1)); }); }), get(get(K_29873, NM(154), SITE(36826)), NM(63), SITE(36827)), Value(0.1)}; invoke(t59517, NM(199), SITE(36828), t59518, uint32_t(3)); }); })}; invoke(t59515, NM(198), SITE(36829), t59516, uint32_t(1)); }); })}; call(G.down2_2801, undefined, t59513, uint32_t(7)); });
}
return undefined;
}
// function 93525
Value w3517(const Call& c) { (void)c;     Value __29965 = c[0]; Value k_29966 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_29966) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_29966) * 17.0) / 11.0))), Value(2.8)})});
}
// W8 93690
double f3536(double u_30092, Value K_30074, Value e_30085, Value s2_30078, double d_30087, Value L__30084) { 
return ({ double t60231 = ((0.22 * std::sin(num(add(Value((({ Value t60230 = get(K_30074, NM(105), SITE(37202)); (num(t60230) * (2.4 + (num(e_30085) * 0.3))); }) - (u_30092 * 5.0))), s2_30078)))) * u_30092); (t60231 - (((d_30087 * num(L__30084)) * 0.7) * u_30092)); });
}
// at14 97163
Value f3564(Value c2_30334, Value x_30335, Value y_30336, Box* M7_30324) { 
(void)({ Value t60794 = M7_30324->v; if (!truthy(t60794)) { t60794 = ({ const Value t60795 = c2_30334; invoke(t60795, NM(1311), SITE(37513), nullptr, uint32_t(0)); }); M7_30324->v = t60794; } t60794; });
return listed({({ double t60797 = ({ double t60796 = (num(get(M7_30324->v, NM(75), SITE(37514))) * num(x_30335)); (t60796 + (num(get(M7_30324->v, NM(110), SITE(37515))) * num(y_30336))); }); add(Value(t60797), get(M7_30324->v, NM(599), SITE(37516))); }), ({ double t60799 = ({ double t60798 = (num(get(M7_30324->v, NM(76), SITE(37517))) * num(x_30335)); (t60798 + (num(get(M7_30324->v, NM(768), SITE(37518))) * num(y_30336))); }); add(Value(t60799), get(M7_30324->v, NM(166), SITE(37519))); })});
}
// go4 97166
Value f3565(Value c2_30337, Value x_30338, Value y_30339, Value r_30340, Box* cur_30326, Box* subs_30325, Box* M7_30324) { Globals& G = *now_; 
if (!truthy(cur_30326->v)) {
{
(void)({ const Value t60800 = subs_30325->v; ({ const Value t60801[] = {(cur_30326->v = Value(array()))}; invoke(t60800, NM(5), SITE(37520), t60801, uint32_t(1)); }); });
}
}
if (truthy(r_30340)) {
(void)({ const double t60802 = 1.0; set(cur_30326->v, NM(40), Value(t60802), SITE(37521)); t60802; });
}
if (({ Value t60803 = lengthOf(cur_30326->v, SITE(37522)); less(t60803, Value(G.MOST9_3032), 0); })) {
(void)({ const Value t60804 = cur_30326->v; ({ const Value t60805[] = {f3564(c2_30337, x_30338, y_30339, M7_30324)}; invoke(t60804, NM(5), SITE(37523), t60805, uint32_t(1)); }); });
} else {
(void)({ const double t60806 = 1.0; set(cur_30326->v, NM(1563), Value(t60806), SITE(37524)); t60806; });
}
return undefined;
}
// function 101435
Value w3782(const Call& c) { Globals& G = *now_; (void)c;   const double S03_31747 = num(c.fn->held_()[0]); const Value S110_31748 = c.fn->held_()[1]; const Value P14_31745 = c.fn->held_()[2]; const double step4_31752 = num(c.fn->held_()[3]); const Value at14_31746 = c.fn->held_()[4];  Value q2_31853 = c[0]; 
return ((less(element(q2_31853, 0.0), Value((S03_31747 - 0.000001)), 3) && ({ Value t62958 = element(q2_31853, 0.0); less(t62958, add(S110_31748, Value(0.000001)), 2); })) ? ({ Value t62957 = ({ const Value t62955[] = {Value(S03_31747), ({ const Value t62956[] = {S110_31748, element(q2_31853, 0.0)}; call(G.min10_3163, undefined, t62956, uint32_t(2)); })}; call(G.max10_3164, undefined, t62955, uint32_t(2)); }); f3767(t62957, element(q2_31853, 1.0), P14_31745, S03_31747, step4_31752, at14_31746); }) : null);
}
// function 103717
Value w3853(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_32309 = c.fn->held_()[0]; const Value ys_32326 = c.fn->held_()[1];  Value y_32340 = c[0]; Value i_32341 = c[1]; 
return listed({y_32340, ({ const Value t64232 = ({ const Value t64231[] = {get(r4_32309, NM(584), SITE(39623)), (equal(i_32341, Value(0.0)) ? add(get(r4_32309, NM(611), SITE(39624)), Value(0.02)) : (equal(i_32341, Value((num(lengthOf(ys_32326, SITE(39626))) - 1.0))) ? Value((num(get(r4_32309, NM(612), SITE(39625))) - 0.02)) : y_32340))}; call(G.span5_3234, undefined, t64231, uint32_t(2)); }); truthy(t64232) ? t64232 : listed({get(r4_32309, NM(304), SITE(39627)), get(r4_32309, NM(610), SITE(39628))}); })});
}
// function 104179
Value w3940(const Call& c) { (void)c;     Value s2_32785 = c[0]; Value i_32786 = c[1]; 
(void)({ const Value t64763 = i_32786; set(s2_32785, NM(1699), t64763, SITE(40050)); t64763; });
return undefined;
}
// build5 104327
Value f3970(Value sc_32979, Value i_32980, Value out9_32981, Value P14_32982) { 
Value f3_32983 = get(i_32980, NM(361), SITE(40233)); Value c2_32984 = get(i_32980, NM(1698), SITE(40234)); Value t_32985 = get(c2_32984, NM(256), SITE(40235)); Value V3_32986 = ({ Value t64961 = get(P14_32982, NM(32), SITE(40236)); Value t64962 = ({ Obj* t64960 = object(2); copyInto(t64960, t_32985); t64960->put(NM(901), get(c2_32984, NM(901), SITE(40237))); Value{t64960}; }); Value t64963 = ({ 0.0; undefined; }); f3839(f3_32983, c2_32984, t64961, t64962, t64963, get(P14_32982, NM(77), SITE(40238))); });
if (truthy(get(P14_32982, NM(1701), SITE(40239)))) {
(void)f3966(f3_32983, get(({ const Value t64964 = P14_32982; ({ const Value t64965[] = {element(get(f3_32983, NM(168), SITE(40240)), 0.0)}; invoke(t64964, NM(32), SITE(40241), t64965, uint32_t(1)); }); }), NM(6), SITE(40242)), t_32985, V3_32986);
}
(void)({ const Value t64969 = (truthy(get(V3_32986, NM(97), SITE(40246))) ? ({ const Value t64966 = get(sc_32979, NM(286), SITE(40243)); ({ const Value t64967[] = {TX(651), ({ const Value t64968 = V3_32986; invoke(t64968, NM(607), SITE(40244), nullptr, uint32_t(0)); })}; invoke(t64966, NM(1702), SITE(40245), t64967, uint32_t(2)); }); }) : null); set(i_32980, NM(423), t64969, SITE(40247)); t64969; });
Value L3_32989 = Value(array());
Value S37_32990 = (truthy(get(sc_32979, NM(299), SITE(40248))) ? null : Value(array()));
for (Walk t64970(get(f3_32983, NM(1391), SITE(40249))); t64970.next();) { const Value t64971 = listOf(t64970.now()); Box* x02_32993 = box(element(t64971, 0.0)); Value y02_32994 = element(t64971, 1.0); Box* x12_32995 = box(element(t64971, 2.0)); Value y12_32996 = element(t64971, 3.0); Value b_32997 = element(t64971, 4.0); Value mid6_32998 = element(t64971, 5.0); Value low9_32999 = element(t64971, 6.0); Value leafy_33000 = element(t64971, 7.0);
{
if (truthy(get(P14_32982, NM(77), SITE(40250)))) {
{
if (equal(mid6_32998, null)) {
{
(void)(x02_32993->v = Value(({ Value t64972 = x02_32993->v; Jmax(num(t64972), num(element(get(P14_32982, NM(77), SITE(40251)), 0.0))); })));
(void)(x12_32995->v = Value(({ Value t64973 = x12_32995->v; Jmin(num(t64973), num(element(get(P14_32982, NM(77), SITE(40252)), 1.0))); })));
if ((({ Value t64974 = x12_32995->v; (num(t64974) - num(x02_32993->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid6_32998, element(get(P14_32982, NM(77), SITE(40253)), 0.0), 0) || less(mid6_32998, element(get(P14_32982, NM(77), SITE(40254)), 1.0), 3))) {
continue;
}
}
}
}
Value g_33001 = ({ const Value t64975 = P14_32982; ({ const Value t64976[] = {({ const Value t64978 = mid6_32998; !t64978.none() ? t64978 : Value((num(({ Value t64977 = x02_32993->v; add(t64977, x12_32995->v); })) / 2.0)); }), b_32997, low9_32999}; invoke(t64975, NM(1148), SITE(40255), t64976, uint32_t(3)); }); });
if (truthy(({ const Value t64983 = ({ const Value t64981 = ({ const Value t64980 = ({ const Value t64979 = S37_32990; !truthy(t64979) ? t64979 : low9_32999; }); !truthy(t64980) ? t64980 : Value(less(y12_32996, Value(0.8), 1)); }); !truthy(t64981) ? t64981 : Value(less(get(P14_32982, NM(88), SITE(40256)), Value(420.0), 0)); }); !truthy(t64983) ? t64983 : Value((({ Value t64982 = x12_32995->v; (num(t64982) - num(x02_32993->v)); }) < 60.0)); }))) {
for (Walk t64984(listed({listed({x02_32993->v, y02_32994}), listed({x12_32995->v, y02_32994}), listed({x12_32995->v, y12_32996}), listed({x02_32993->v, y02_32994}), listed({x12_32995->v, y12_32996}), listed({x02_32993->v, y12_32996})})); t64984.next();) { const Value t64985 = listOf(t64984.now()); Value x_33012 = element(t64985, 0.0); Value y_33013 = element(t64985, 1.0);
{
Value q2_33014 = (equal(mid6_32998, null) ? f3974(x_33012, P14_32982, mid6_32998, b_32997, x02_32993, x12_32995, g_33001) : listed({element(g_33001, 0.0), element(g_33001, 2.0)}));
(void)({ const Value t64986 = S37_32990; ({ Arr* t64987 = array(8); t64987->push(element(q2_33014, 0.0)); t64987->push(element(g_33001, 1.0)); t64987->push(element(q2_33014, 1.0)); t64987->push(Value(f3971(x_33012, c2_32984))); t64987->push(Value(f3972(y_33013, c2_32984))); t64987->push(Value((equal(mid6_32998, null) ? 0.0 : (num(x_33012) - num(mid6_32998))))); t64987->push(Value(Jmax(0.0, num(y_33013)))); spread(t64987, get(P14_32982, NM(620), SITE(40257))); const Value t64987r = invoke(t64986, NM(5), SITE(40258), t64987->a, uint32_t(t64987->n)); keep(t64987); t64987r; }); });
}
}
}
if (truthy(leafy_33000)) {
{

(void)({ Value t64988 = f3975(x02_32993->v, g_33001, P14_32982, mid6_32998); f3973(t64988, f3975(x12_32995->v, g_33001, P14_32982, mid6_32998), g_33001, x02_32993, y02_32994, x12_32995, y12_32996, L3_32989, c2_32984); });
continue;
}
}
(void)({ Value t64989 = f3974(x02_32993->v, P14_32982, mid6_32998, b_32997, x02_32993, x12_32995, g_33001); f3973(t64989, f3974(x12_32995->v, P14_32982, mid6_32998, b_32997, x02_32993, x12_32995, g_33001), g_33001, x02_32993, y02_32994, x12_32995, y12_32996, L3_32989, c2_32984); });
if (!equal(mid6_32998, null)) {
{

(void)({ Value t64990 = f3976(x02_32993->v, g_33001, P14_32982, mid6_32998); f3973(t64990, f3976(x12_32995->v, g_33001, P14_32982, mid6_32998), g_33001, x02_32993, y02_32994, x12_32995, y12_32996, L3_32989, c2_32984); });
}
}
}
}
if (truthy(({ Value t64992; t64992 = ({ const Value t64993 = S37_32990; if (t64993.none()) goto L64991; lengthOf(t64993, SITE(40259)); }); L64991: t64992; }))) {
(void)({ const Value t64997 = ({ const Value t64994 = get(sc_32979, NM(286), SITE(40260)); ({ const Value t64995[] = {TX(1345), ({ const Value t64996[] = {S37_32990}; construct(global(NM(490), SITE(40261)), t64996, uint32_t(1)); })}; invoke(t64994, NM(1702), SITE(40262), t64995, uint32_t(2)); }); }); set(i_32980, NM(1017), t64997, SITE(40263)); t64997; });
}
(void)({ const Value t65001 = (truthy(lengthOf(L3_32989, SITE(40267))) ? ({ const Value t64998 = get(sc_32979, NM(286), SITE(40264)); ({ const Value t64999[] = {TX(2406), ({ const Value t65000[] = {L3_32989}; construct(global(NM(490), SITE(40265)), t65000, uint32_t(1)); })}; invoke(t64998, NM(1702), SITE(40266), t64999, uint32_t(2)); }); }) : null); set(i_32980, NM(200), t65001, SITE(40268)); t65001; });
if ((!truthy(get(i_32980, NM(200), SITE(40269))) && !truthy(get(i_32980, NM(423), SITE(40270))))) {
(void)({ const bool t65002 = true; set(i_32980, NM(1703), Value(t65002), SITE(40271)); t65002; });
}
return undefined;
}
// hh 106130
double f4118(Value X_33963, double H6_33942, Value a0_33954, Value b0_33955) { Globals& G = *now_; 
return (H6_33942 * num(({ const Value t66915[] = {Value(({ double t66916 = (num(X_33963) - num(a0_33954)); Jmin(t66916, (num(b0_33955) - num(X_33963))); })), Value(0.0), Value(190.0)}; call(G.ease_28, undefined, t66915, uint32_t(3)); })));
}
Value w4118(const Call& c) { (void)c; const double H6_33942 = num(c.fn->held_()[0]); const Value a0_33954 = c.fn->held_()[1]; const Value b0_33955 = c.fn->held_()[2]; return Value(f4118(c[0], H6_33942, a0_33954, b0_33955)); }
// X 108739
double f4251(Value v_34682, double x_34674, double tw_34629, double kE_34631) { 
return ((x_34674 + (tw_34629 / 2.0)) + (num(v_34682) * kE_34631));
}
// card3 108906
Value f4276(double z_34822, double r_34823, double dir_34824, double X_34818, double Y_34819, Value put6_34663, Value V3_34662, Value len_34625, double tw_34629, double kE_34631, double S37_34619, double sideY_34628, double th_34630, double TT_34621) { 
Value a2_34825 = listed({Value((-X_34818)), Value(0.0), Value(z_34822)}); Value b_34826 = listed({Value(X_34818), Value(0.0), Value(z_34822)}); Value d_34827 = listed({Value(X_34818), Value(Y_34819), Value(z_34822)}); Value e_34828 = listed({Value((-X_34818)), Value(Y_34819), Value(z_34822)}); double m3_34829 = (truthy(r_34823) ? 2.0 : 1.0); Value n3_34831 = listed({Value(0.0), Value(0.0), Value(((dir_34824 > 0.0) ? (-1.0) : 1.0))});
for (Walk t68467(listed({a2_34825, b_34826, d_34827, a2_34825, d_34827, e_34828})); t68467.next();) { Value p_34833 = t68467.now();
(void)f4275(p_34833, f4277(p_34833, dir_34824, r_34823, tw_34629, kE_34631, S37_34619, sideY_34628, th_34630, TT_34621), Value(6.0), Value(m3_34829), n3_34831, V3_34662, len_34625);
}
return undefined;
}
// function 108926
Value w4279(const Call& c) { (void)c;   const Value u_34876 = c.fn->held_()[0];  Value v_34877 = c[0]; 
return Value((std::fabs((num(v_34877) - num(u_34876))) > 0.003));
}
// function 109037
Value w4309(const Call& c) { (void)c;     Value q2_34994 = c[0]; 
return element(get(q2_34994, NM(584), SITE(42447)), 2.0);
}
// function 109270
Value w4357(const Call& c) { (void)c;   const Value a2_35282 = c.fn->held_()[0];  Value v_35290 = c[0]; Value i_35291 = c[1]; 
return Value((num(v_35290) - num(element(a2_35282, i_35291))));
}
// function 127491
Value w4482(const Call& c) { Globals& G = *now_; (void)c;   const Value w_35860 = c.fn->held_()[0];  Value h4_35870 = c[0]; 
return listed({add(get(h4_35870, NM(75), SITE(43164)), Value(20.0)), Value((num(get(h4_35870, NM(76), SITE(43165))) - 20.0)), Value((equal(get(h4_35870, NM(9), SITE(43167)), TX(2092)) ? 0.7 : (equal(get(h4_35870, NM(9), SITE(43166)), TX(174)) ? 1.6 : 3.0))), get(({ const Value t70250[] = {w_35860, h4_35870, Value((-1.0))}; call(G.linesOf_3226, undefined, t70250, uint32_t(3)); }), NM(1592), SITE(43168))});
}
// function 141337
Value w4602(const Call& c) { (void)c;   const double far6_36636 = num(c.fn->held_()[0]); const Value near13_36655 = c.fn->held_()[1];  Value k_36660 = c[0]; 
return Value((!truthy(far6_36636) || !truthy(({ const Value t71652 = near13_36655; ({ const Value t71653[] = {k_36660}; invoke(t71652, NM(249), SITE(43957), t71653, uint32_t(1)); }); }))));
}
// begin 146111
Value w4698(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_36772 = c.fn->held_()[0]; Box* own8_36747 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_36743 = c.fn->held_()[2]; Box* ready7_36748 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_36741 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_36740 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_36733 = c.fn->held_()[6]; Box* stamp3_36746 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_36794 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_36793 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_36736 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_37052 = c[0]; Value id_37053 = c[1]; Value eid_37054 = c[2]; 
(void)({ const Value t72467[] = {s2_37052}; call(free4_36772, undefined, t72467, uint32_t(1)); });
Value c2_37055 = ({ const Value t72468[] = {s2_37052, id_37053}; call(own8_36747->v, undefined, t72468, uint32_t(2)); }); Value e_37056 = ({ const Value t72469 = f4664(s2_37052); ({ const Value t72470[] = {Value(function(w4699, "", 1, {eid_37054}, 2))}; invoke(t72469, NM(332), SITE(44838), t72470, uint32_t(1)); }); });
(void)({ const Value t72471[] = {e_37056, TX(2827)}; call(need3_36743, undefined, t72471, uint32_t(2)); });
(void)f4690(s2_37052, c2_37055, get(e_37056, NM(117), SITE(44839)), need3_36743, stamp3_36746);
(void)({ const Value t72472[] = {({ const Value t72476 = ({ const Value t72475 = ({ const Value t72474 = ({ const Value t72473[] = {s2_37052, c2_37055}; call(ready7_36748->v, undefined, t72473, uint32_t(2)); }); truthy(t72474) ? t72474 : Value(less(get(c2_37055, NM(1840), SITE(44840)), Value(0.0), 2)); }); truthy(t72475) ? t72475 : Value(less(get(c2_37055, NM(1860), SITE(44841)), Value(0.0), 2)); }); truthy(t72476) ? t72476 : Value(less(get(c2_37055, NM(1868), SITE(44842)), Value(0.0), 2)); }), TX(2710)}; call(need3_36743, undefined, t72472, uint32_t(2)); });
(void)({ const Value t72477[] = {Value(!truthy(get(c2_37055, NM(1909), SITE(44843)))), TX(2724)}; call(need3_36743, undefined, t72477, uint32_t(2)); });
(void)({ const Value t72478[] = {Value(({ Value t72482 = ({ Value t72480; t72480 = ({ const Value t72481 = get(s2_37052, NM(1910), SITE(44844)); if (t72481.none()) goto L72479; get(t72481, NM(81), SITE(44845)); }); L72479: t72480; }); !equal(t72482, get(c2_37055, NM(1), SITE(44846))); })), TX(2741)}; call(need3_36743, undefined, t72478, uint32_t(2)); });
(void)({ const Value t72483[] = {Value(!truthy(get(c2_37055, NM(1911), SITE(44847)))), TX(2758)}; call(need3_36743, undefined, t72483, uint32_t(2)); });
(void)({ const Value t72484[] = {Value(less(get(s2_37052, NM(1908), SITE(44848)), Value(0.0), 1)), TX(2828)}; call(need3_36743, undefined, t72484, uint32_t(2)); });
Value again3_37057 = ({ Value t72486; t72486 = ({ const Value t72487 = get(e_37056, NM(1078), SITE(44849)); if (t72487.none()) goto L72485; get(t72487, NM(240), SITE(44850)); }); L72485: t72486; });
if (truthy(again3_37057)) {
(void)({ const Value t72488[] = {s2_37052, Value(G.GASKETS_4370)}; call(cash3_36741->v, undefined, t72488, uint32_t(2)); });
}
(void)({ Value t72492 = get(s2_37052, NM(1067), SITE(44852)); ({ const Value t72491 = ({ const Value t72489 = f4664(s2_37052); ({ const Value t72490[] = {Value(function(w4700, "", 1, {e_37056}, 2))}; invoke(t72489, NM(4), SITE(44851), t72490, uint32_t(1)); }); }); set(t72492, NM(1920), t72491, SITE(44853)); t72491; }); });
(void)f4688(s2_37052, c2_37055, e_37056, bodily_36794, OWNED2_36793, FAULTS2_36736);
if (truthy(get(e_37056, NM(1078), SITE(44854)))) {
{
(void)({ Value t72496 = get(c2_37055, NM(428), SITE(44858)); ({ const Value t72495 = ({ const Value t72493 = get(get(e_37056, NM(1078), SITE(44855)), NM(840), SITE(44856)); ({ const Value t72494[] = {Value(function(w4701, "", 1, {}, 2))}; invoke(t72493, NM(4), SITE(44857), t72494, uint32_t(1)); }); }); set(t72496, NM(840), t72495, SITE(44859)); t72495; }); });
if (truthy(again3_37057)) {
{
(void)({ const Value t72497[] = {s2_37052, Value((-G.GASKETS_4370)), TX(2822)}; call(pay2_36740->v, undefined, t72497, uint32_t(3)); });
(void)({ Value t72504 = get(c2_37055, NM(428), SITE(44864)); ({ const Value t72503 = ({ const Value t72501 = ({ const Value t72499 = get(({ Value t72498 = G.KITS_164; element(t72498, get(e_37056, NM(117), SITE(44860))); }), NM(602), SITE(44861)); ({ const Value t72500[] = {Value(function(w4702, "", 1, {}, 2))}; invoke(t72499, NM(41), SITE(44862), t72500, uint32_t(1)); }); }); ({ const Value t72502[] = {Value(function(w4703, "", 1, {}, 2))}; invoke(t72501, NM(4), SITE(44863), t72502, uint32_t(1)); }); }); set(t72504, NM(840), t72503, SITE(44865)); t72503; }); });
}
}
}
}
(void)({ const Value t72505 = made(SHAPE(711), {TX(2641), (truthy(again3_37057) ? TX(2649) : TX(2642)), Value((truthy(again3_37057) ? 4.0 : 1.0)), Value(0.0)}); set(c2_37055, NM(1864), t72505, SITE(44866)); t72505; });
(void)({ const Value t72506 = get(K_36733, NM(1927), SITE(44867)); ({ const Value t72507[] = {s2_37052, id_37053}; invoke(t72506, NM(1928), SITE(44868), t72507, uint32_t(2)); }); });
return undefined;
}
// ctx 147373
Value f4761(Value s2_37246, Box* n3_37153, Value D9_37152) { 
Value st4_37247 = ({ const Value t72955 = get(s2_37246, NM(1934), SITE(45303)); truthy(t72955) ? t72955 : made(SHAPE(723), {Value(object()), Value(object())}); }); Value bests_37248 = ({ const Value t72958 = ({ const Value t72956 = global(NM(2), SITE(45304)); ({ const Value t72957[] = {get(get(s2_37246, NM(1862), SITE(45305)), NM(1957), SITE(45306))}; invoke(t72956, NM(3), SITE(45307), t72957, uint32_t(1)); }); }); ({ const Value t72959[] = {Value(function(w4762, "", 1, {}, 2))}; invoke(t72958, NM(41), SITE(45308), t72959, uint32_t(1)); }); }); Value best2_37249 = element(({ const Value t72960 = bests_37248; ({ const Value t72961[] = {Value(function(w4763, "", 2, {}, 2))}; invoke(t72960, NM(21), SITE(45309), t72961, uint32_t(1)); }); }), 0.0); Value both_37250 = ({ const Value t72965 = ({ const Value t72962 = global(NM(2), SITE(45310)); ({ const Value t72963[] = {({ const Value t72964 = get(get(s2_37246, NM(1862), SITE(45311)), NM(312), SITE(45312)); truthy(t72964) ? t72964 : Value(object()); })}; invoke(t72962, NM(421), SITE(45313), t72963, uint32_t(1)); }); }); ({ const Value t72966[] = {Value(function(w4764, "", 1, {s2_37246}, 2))}; invoke(t72965, NM(332), SITE(45314), t72966, uint32_t(1)); }); });
return made(SHAPE(724), {s2_37246, get(st4_37247, NM(166), SITE(45315)), get(st4_37247, NM(1851), SITE(45316)), Value(f4760(s2_37246, D9_37152)), ({ const Value t72967 = D9_37152; ({ const Value t72968[] = {s2_37246}; invoke(t72967, NM(1326), SITE(45317), t72968, uint32_t(1)); }); }), ({ const Value t72969 = best2_37249; !truthy(t72969) ? t72969 : element(best2_37249, 1.0); }), (truthy(both_37250) ? element(get(get(s2_37246, NM(1862), SITE(45318)), NM(1957), SITE(45319)), both_37250) : Value(0.0)), (truthy(both_37250) ? element(get(get(s2_37246, NM(1862), SITE(45320)), NM(312), SITE(45321)), both_37250) : Value(0.0)), ({ const Value t72971 = get(get(st4_37247, NM(166), SITE(45322)), NM(239), SITE(45323)); !t72971.none() ? t72971 : Value((less(get(get(s2_37246, NM(1862), SITE(45324)), NM(1958), SITE(45325)), Value(4.0), 1) && (({ Value t72970 = get(get(s2_37246, NM(1862), SITE(45326)), NM(1958), SITE(45327)); (num(t72970) / Jmax(1.0, num(get(get(s2_37246, NM(1862), SITE(45328)), NM(944), SITE(45329))))); }) > 0.55))); })});
}
Value w4761(const Call& c) { (void)c; Box* n3_37153 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_37152 = c.fn->held_()[1]; return Value(f4761(c[0], n3_37153, D9_37152)); }
// function 147999
Value w4809(const Call& c) { (void)c;     Value x_37423 = c[0]; Value y_37424 = c[1]; 
return Value(({ const double t73415 = ({ Value t73413 = get(y_37424, NM(1981), SITE(45693)); (num(t73413) - num(get(x_37423, NM(1981), SITE(45694)))); }); truthy(t73415) ? t73415 : ({ Value t73414 = get(y_37424, NM(2009), SITE(45695)); (num(t73414) - num(get(x_37423, NM(2009), SITE(45696)))); }); }));
}
// function 149493
Value w4889(const Call& c) { (void)c;     Value l_37707 = c[0]; 
return Value((equal(get(l_37707, NM(768), SITE(46566)), Value(2.0)) && !truthy(get(l_37707, NM(201), SITE(46567)))));
}
// function 150163
Value w4950(const Call& c) { (void)c;     Value x_37951 = c[0]; 
return ({ const Value t75578 = regex(TX(3374), ""); ({ const Value t75579[] = {x_37951}; invoke(t75578, NM(196), SITE(47845), t75579, uint32_t(1)); }); });
}
// function 151320
Value w5038(const Call& c) { (void)c;     Value q2_38248 = c[0]; 
return listed({get(q2_38248, NM(1), SITE(48585)), q2_38248});
}
// function 151450
Value w5069(const Call& c) { Globals& G = *now_; (void)c;     Value p3_38322 = c[0]; 
return ({ const Value t76685[] = {p3_38322, Value(2.0)}; call(G.lying_1345, undefined, t76685, uint32_t(2)); });
}
// pipe3 152364
Value f5138(Value c2_38575) { Globals& G = *now_; 
const Value t77193 = c2_38575; needObject(t77193); Value G15_38576 = get(t77193, NM(404), SITE(49043)); Value up6_38577 = ({ const Value t77194[] = {G15_38576}; call(G.heightFor_4702, undefined, t77194, uint32_t(1)); }); double X_38578 = ({ Value t77196 = add(get(G15_38576, NM(514), SITE(49044)), Value(0.5)); Jmax(num(t77196), (({ Value t77195 = get(get(G15_38576, NM(513), SITE(49045)), NM(0), SITE(49046)); (num(t77195) - num(get(get(G15_38576, NM(513), SITE(49047)), NM(108), SITE(49048)))); }) - 0.02)); }); double y02_38579 = (num(add(up6_38577, get(G15_38576, NM(508), SITE(49049)))) - 0.08); double d_38580 = 1.0; double x_38581 = (X_38578 + 0.86); double fl_38582 = (num(get(G15_38576, NM(514), SITE(49050))) - 0.5); Value HITS_38583 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(828), {TX(3787), listed({Value((X_38578 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t77197 = get(c2_38575, NM(1341), SITE(49051)); truthy(t77197) ? t77197 : get(c2_38575, NM(891), SITE(49052)); }), TX(3787)})}), ({ Arr* t77198 = array(3); spread(t77198, ({ const Value t77199[] = {HITS_38583, TX(3792)}; call(G.cue_4690, undefined, t77199, uint32_t(2)); })); t77198->push(listed({Value(1.08), TX(3793)})); spread(t77198, ({ const Value t77200[] = {({ const Value t77201[] = {Value(2.95), Value(4.8)}; call(G.backs2_4686, undefined, t77201, uint32_t(2)); }), TX(3788)}; call(G.cue_4690, undefined, t77200, uint32_t(2)); })); Value{t77198}; }), Value(function(w5139, "at", 1, {c2_38575, Value(x_38581), Value(d_38580), Value(y02_38579), Value(X_38578), HITS_38583, up6_38577, Value(fl_38582)}, 0))});
}
// function 152673
Value w5162(const Call& c) { (void)c;   const Value w_38656 = c.fn->held_()[0]; const Value k_38653 = c.fn->held_()[1]; const Value X_38654 = c.fn->held_()[2]; const Value P14_38651 = c.fn->held_()[3];  Value p2_38683 = c[0]; 
double L3_38684 = (num(w_38656) / num(k_38653));
(void)({ const Value t77441 = p2_38683; ({ const Value t77442[] = {Value(0.0), Value(0.02), Value(L3_38684), Value(0.11), TX(3835)}; invoke(t77441, NM(108), SITE(49175), t77442, uint32_t(5)); }); });
(void)({ const Value t77443 = p2_38683; ({ const Value t77444[] = {Value(0.0), Value(0.0), Value(L3_38684), Value(0.025), TX(3836)}; invoke(t77443, NM(108), SITE(49176), t77444, uint32_t(5)); }); });
(void)({ const Value t77445 = p2_38683; ({ const Value t77446[] = {Value(0.0), Value(0.125), Value(L3_38684), Value(0.02), TX(3837)}; invoke(t77445, NM(108), SITE(49177), t77446, uint32_t(5)); }); });
(void)({ const Value t77447 = p2_38683; ({ const Value t77448[] = {TX(3838), Value((num(({ const Value t77449[] = {Value((num(get(P14_38651, NM(110), SITE(49178))) - 0.2))}; call(X_38654, undefined, t77449, uint32_t(1)); })) / num(k_38653))), Value(0.05), Value(0.055), TX(3839)}; invoke(t77447, NM(104), SITE(49179), t77448, uint32_t(5)); }); });
return undefined;
}
// function 152715
Value w5166(const Call& c) { (void)c;   const Value r_38702 = c.fn->held_()[0];  Value p3_38705 = c[0]; 
return ({ const Value t77465 = p3_38705; ({ const Value t77466[] = {Value((-0.006)), Value((num(r_38702) - 0.004)), Value(0.012), Value(0.014), TX(3840), Value(0.0)}; invoke(t77465, NM(108), SITE(49185), t77466, uint32_t(6)); }); });
}
// function 152956
Value w5198(const Call& c) { (void)c;   const Value p2_38774 = c.fn->held_()[0]; const double h4_38761 = num(c.fn->held_()[1]); const Value t_38763 = c.fn->held_()[2]; const Value d_38764 = c.fn->held_()[3];  const Value t77735 = listOf(c[0]); Value a2_38780 = element(t77735, 0.0); Value c2_38781 = element(t77735, 1.0); Value n3_38782 = c[1]; 
return ({ const Value t77736 = p2_38774; ({ const Value t77737[] = {a2_38780, Value((h4_38761 * 0.47)), Value(function(w5199, "", 1, {n3_38782, c2_38781, d_38764}, 2)), Value((std::sin(num(add(Value((num(t_38763) * 1.3)), n3_38782))) * 0.1))}; invoke(t77736, NM(410), SITE(49304), t77737, uint32_t(4)); }); });
}
// function 153780
Value w5267(const Call& c) { (void)c;     Value p3_39045 = c[0]; 
(void)({ const Value t78487 = p3_39045; ({ const Value t78488[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(3977)}; invoke(t78487, NM(108), SITE(49695), t78488, uint32_t(5)); }); });
(void)({ const Value t78489 = p3_39045; ({ const Value t78490[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(3977)}; invoke(t78489, NM(108), SITE(49696), t78490, uint32_t(5)); }); });
(void)({ const Value t78491 = p3_39045; ({ const Value t78492[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(4020), Value(0.0)}; invoke(t78491, NM(108), SITE(49697), t78492, uint32_t(6)); }); });
return undefined;
}
// view 155609
Value w5387(const Call& c) { Globals& G = *now_; (void)c;   const Value X_39362 = c.fn->held_()[0];  Value t_39365 = c[0]; 
return (less(t_39365, Value(7.2), 0) ? listed({Value((num(X_39362) - 0.1)), Value(1.0), ({ const Value t79566[] = {Value(1.5), Value(1.75), ({ const Value t79567[] = {t_39365, Value(0.0), Value(6.0)}; call(G.S19_4850, undefined, t79567, uint32_t(3)); })}; call(G.mix25_4845, undefined, t79566, uint32_t(3)); })}) : (less(t_39365, Value(12.2), 0) ? listed({({ const Value t79568[] = {add(X_39362, Value(0.16)), add(X_39362, Value(0.34)), ({ const Value t79569[] = {t_39365, Value(9.6), Value(10.8)}; call(G.S19_4850, undefined, t79569, uint32_t(3)); })}; call(G.mix25_4845, undefined, t79568, uint32_t(3)); }), ({ const Value t79570[] = {Value(1.02), Value(0.66), ({ const Value t79571[] = {t_39365, Value(9.6), Value(10.8)}; call(G.S19_4850, undefined, t79571, uint32_t(3)); })}; call(G.mix25_4845, undefined, t79570, uint32_t(3)); }), ({ const Value t79572[] = {Value(5.4), Value(5.8), ({ const Value t79573[] = {t_39365, Value(9.6), Value(10.8)}; call(G.S19_4850, undefined, t79573, uint32_t(3)); })}; call(G.mix25_4845, undefined, t79572, uint32_t(3)); })}) : listed({X_39362, Value(1.0), Value(1.7)})));
}
// function 155777
Value w5417(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39456 = c.fn->held_()[0]; const double t1_39451 = num(c.fn->held_()[1]); const Value G15_39448 = c.fn->held_()[2]; const Value f3_39453 = c.fn->held_()[3];  Value p_39467 = c[0]; 
double j_39468 = (0.012 * std::sin((num(t_39456) * 34.0)));
if (less(t_39456, Value(t1_39451), 1)) {
{
for (Walk t79754(listed({listed({add(get(G15_39448, NM(512), SITE(50385)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G15_39448, NM(512), SITE(50386))) - 0.1)), Value(0.015)}), listed({add(get(f3_39453, NM(0), SITE(50387)), Value(0.5)), Value(0.018)})})); t79754.next();) { const Value t79755 = listOf(t79754.now()); Value q2_39469 = element(t79755, 0.0); Value b_39470 = element(t79755, 1.0);
(void)({ const Value t79756 = p_39467; ({ const Value t79757[] = {listed({listed({q2_39469, Value(0.0)}), listed({add(q2_39469, Value(0.06)), Value(0.0)}), listed({add(q2_39469, Value(0.04)), Value((num(b_39470) * 2.0))})}), TX(1607), G.INK14_4849, Value(0.006)}; invoke(t79756, NM(584), SITE(50388), t79757, uint32_t(4)); }); });
}
(void)({ const Value t79758 = p_39467; ({ const Value t79759[] = {Value((({ Value t79760 = get(f3_39453, NM(0), SITE(50389)); (num(t79760) - num(get(f3_39453, NM(108), SITE(50390)))); }) - 0.1)), Value(0.03), Value(function(w5418, "", 1, {}, 2))}; invoke(t79758, NM(410), SITE(50391), t79759, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t79761[] = {t_39456, Value(1.0), Value(12.4)}; call(G.on6_4851, undefined, t79761, uint32_t(3)); }))) {
(void)({ const Value t79762 = p_39467; ({ const Value t79763[] = {Value((num(get(G15_39448, NM(512), SITE(50392))) - 0.5)), add(get(G15_39448, NM(2123), SITE(50393)), Value(0.02)), Value(function(w5419, "", 1, {Value(j_39468)}, 2))}; invoke(t79762, NM(410), SITE(50394), t79763, uint32_t(3)); }); });
}
return undefined;
}
// function 156407
Value w5579(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_40034 = c.fn->held_()[0]; const double F6_40037 = num(c.fn->held_()[1]); const bool lift6_40035 = truthy(c.fn->held_()[2]); const Value t_40044 = c.fn->held_()[3]; const double run9_40050 = num(c.fn->held_()[4]); const double y02_40041 = num(c.fn->held_()[5]); const double mouth2_40042 = num(c.fn->held_()[6]);  Value p_40052 = c[0]; 
(void)({ const Value t80779 = p_40052; ({ const Value t80780[] = {ex_40034, Value(F6_40037), Value(function(w5580, "", 1, {Value(lift6_40035), t_40044}, 2))}; invoke(t80779, NM(410), SITE(51081), t80780, uint32_t(3)); }); });
if ((run9_40050 > 0.03)) {
{
double w_40055 = (0.008 + (0.016 * run9_40050));
(void)({ const Value t80781 = p_40052; ({ const Value t80782[] = {listed({listed({ex_40034, Value(y02_40041)}), listed({add(ex_40034, Value((0.006 * std::sin((num(t_40044) * 23.0))))), ({ const Value t80783[] = {Value(y02_40041), Value(mouth2_40042), ({ const Value t80784[] = {t_40044, Value(0.6), Value(0.8)}; call(G.S21_4908, undefined, t80784, uint32_t(3)); })}; call(G.mix27_4904, undefined, t80783, uint32_t(3)); })})}), TX(3791), Value(w_40055)}; invoke(t80781, NM(168), SITE(51082), t80782, uint32_t(3)); }); });
(void)({ const Value t80785 = p_40052; ({ const Value t80786[] = {listed({listed({Value((num(ex_40034) - (w_40055 * 0.25))), Value((y02_40041 - 0.05))}), listed({Value((num(ex_40034) - (w_40055 * 0.25))), ({ const Value t80787[] = {Value(y02_40041), Value(mouth2_40042), Value((num(({ const Value t80788[] = {t_40044, Value(0.6), Value(0.8)}; call(G.S21_4908, undefined, t80788, uint32_t(3)); })) * 0.8))}; call(G.mix27_4904, undefined, t80787, uint32_t(3)); })})}), TX(4364), Value(0.004)}; invoke(t80785, NM(168), SITE(51083), t80786, uint32_t(3)); }); });
}
}
return undefined;
}
// function 156448
Value w5589(const Call& c) { (void)c;   const Value G15_40062 = c.fn->held_()[0];  Value p3_40076 = c[0]; 
return ({ Value t80837 = get(G15_40062, NM(92), SITE(51104)); f1717(p3_40076, t80837, made(SHAPE(815), {Value(0.0)})); });
}
// layer 1455
Value w6052(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_41951 = c[0]; 
if (truthy(({ const bool t85865 = !truthy(get(self, NM(513), SITE(55720))); t85865 ? Value(t85865) : get(self, NM(2320), SITE(55721)); }))) {
{
Value b_41952 = ({ const Value t85867 = self; Value t85866 = get(t85867, NM(513), SITE(55722)); if (!truthy(t85866)) { t85866 = ({ const Value t85868 = global(NM(31), SITE(55724)); ({ const Value t85869[] = {TX(310)}; invoke(t85868, NM(604), SITE(55725), t85869, uint32_t(1)); }); }); set(t85867, NM(513), t85866, SITE(55723)); } t85866; });
(void)({ const Value t85870 = get(get(self, NM(298), SITE(55726)), NM(51), SITE(55727)); set(b_41952, NM(51), t85870, SITE(55728)); t85870; });
(void)({ const Value t85871 = get(get(self, NM(298), SITE(55729)), NM(344), SITE(55730)); set(b_41952, NM(344), t85871, SITE(55731)); t85871; });
Value x_41953 = ({ const Value t85872 = b_41952; ({ const Value t85873[] = {TX(311), get(self, NM(770), SITE(55732))}; invoke(t85872, NM(605), SITE(55733), t85873, uint32_t(2)); }); });
(void)({ const Value t85874 = x_41953; invoke(t85874, NM(54), SITE(55734), nullptr, uint32_t(0)); });
(void)({ const Value t85875 = x_41953; ({ const Value t85876[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t85875, NM(1021), SITE(55735), t85876, uint32_t(6)); }); });
(void)({ const Value t85877 = x_41953; ({ const Value t85878[] = {Value(0.0), Value(0.0), get(b_41952, NM(51), SITE(55736)), get(b_41952, NM(344), SITE(55737))}; invoke(t85877, NM(1746), SITE(55738), t85878, uint32_t(4)); }); });
(void)({ const Value t85879 = x_41953; ({ const Value t85880[] = {get(self, NM(768), SITE(55739)), Value(0.0), Value(0.0), get(self, NM(768), SITE(55740)), Value(0.0), Value(0.0)}; invoke(t85879, NM(1021), SITE(55741), t85880, uint32_t(6)); }); });
(void)({ const Value t85881[] = {x_41953}; call(paint4_41951, undefined, t85881, uint32_t(1)); });
(void)({ const Value t85882 = x_41953; invoke(t85882, NM(61), SITE(55742), nullptr, uint32_t(0)); });
(void)({ const bool t85883 = false; set(self, NM(2320), Value(t85883), SITE(55743)); t85883; });
}
}
(void)({ const Value t85884 = get(self, NM(0), SITE(55744)); invoke(t85884, NM(54), SITE(55745), nullptr, uint32_t(0)); });
(void)({ const Value t85885 = get(self, NM(0), SITE(55746)); ({ const Value t85886[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t85885, NM(1021), SITE(55747), t85886, uint32_t(6)); }); });
(void)({ const Value t85887 = get(self, NM(0), SITE(55748)); ({ const Value t85888[] = {get(self, NM(513), SITE(55749)), Value(0.0), Value(0.0)}; invoke(t85887, NM(164), SITE(55750), t85888, uint32_t(3)); }); });
(void)({ const Value t85889 = get(self, NM(0), SITE(55751)); invoke(t85889, NM(61), SITE(55752), nullptr, uint32_t(0)); });
return undefined;
}
// function 1907
Value w6119(const Call& c) { Globals& G = *now_; (void)c;   const double base9_42243 = num(c.fn->held_()[0]); const Value w_42238 = c.fn->held_()[1]; const bool two6_42240 = truthy(c.fn->held_()[2]); const Value h4_42239 = c.fn->held_()[3];  Value q2_42251 = c[0]; 
(void)({ const Value t86503 = get(G.C_114, NM(204), SITE(56268)); set(q2_42251, NM(49), t86503, SITE(56269)); t86503; });
(void)({ const Value t86504 = q2_42251; ({ const Value t86505[] = {Value(0.0), Value(base9_42243), w_42238, Value(1.0)}; invoke(t86504, NM(243), SITE(56270), t86505, uint32_t(4)); }); });
Value marks5_42252 = (two6_42240 ? listed({listed({Value(0.0), TX(2623)}), listed({Value(0.5), TX(4983)}), listed({Value(1.0), TX(2623)})}) : listed({listed({Value(0.0), TX(4984)}), listed({Value(0.25), TX(4985)}), listed({Value(0.5), TX(4986)}), listed({Value(0.75), TX(3787)})}));
for (Walk t86506(marks5_42252); t86506.next();) { const Value t86507 = listOf(t86506.now()); Value f3_42253 = element(t86507, 0.0); Value n4_42254 = element(t86507, 1.0);
{
(void)({ const Value t86508 = TX(1476); set(q2_42251, NM(49), t86508, SITE(56271)); t86508; });
if (truthy(({ const Value t86509 = f3_42253; !truthy(t86509) ? t86509 : Value(less(f3_42253, Value(1.0), 0)); }))) {
(void)({ const Value t86510 = q2_42251; ({ const Value t86511[] = {Value((num(w_42238) * num(f3_42253))), Value(0.0), Value(1.0), Value(base9_42243)}; invoke(t86510, NM(243), SITE(56272), t86511, uint32_t(4)); }); });
}
(void)({ const Value t86512[] = {q2_42251, n4_42254, ({ const Value t86513[] = {Value(({ double t86514 = (num(f3_42253) * num(w_42238)); (t86514 + (truthy(f3_42253) ? 0.0 : 0.0)); })), Value(0.0), w_42238}; call(G.clamp2_118, undefined, t86513, uint32_t(3)); }), Value((num(h4_42239) - 5.0)), Value(11.0), get(G.C_114, NM(218), SITE(56273)), (equal(f3_42253, Value(0.0)) ? TX(35) : (equal(f3_42253, Value(1.0)) ? TX(32) : TX(34)))}; call(G.label_134, undefined, t86512, uint32_t(7)); });
}
}
return undefined;
}
// X 1917
double f6120(double i_42255, double a2_42241, double b_42242, Value w_42238) { 
return (((i_42255 - a2_42241) / ((b_42242 - 1.0) - a2_42241)) * num(w_42238));
}
// draw 2027
Value w6140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_42321 = c[0]; Value ratios_42322 = c[1]; Value shiftAt_42323 = c[2]; Value trap_42324 = c[3]; 
Value x_42325 = ({ const Value t86636 = get(self, NM(64), SITE(56388)); invoke(t86636, NM(1170), SITE(56389), nullptr, uint32_t(0)); });
if (!truthy(x_42325)) {
return undefined;
}
const Value t86637 = get(self, NM(64), SITE(56390)); needObject(t86637); Value w_42326 = get(t86637, NM(30), SITE(56391)); Value h4_42327 = get(t86637, NM(167), SITE(56392)); double end_42328 = (num(trap_42324) * num(get(G.U_107, NM(117), SITE(56393)))); double foot7_42329 = 18.0; Value red_42330 = get(car3_42321, NM(1811), SITE(56394)); double vmax_42332 = (f6141(red_42330, element(ratios_42322, (num(lengthOf(ratios_42322, SITE(56395))) - 1.0))) * 1.04);
double step4_42335 = ((vmax_42332 > 160.0) ? 50.0 : 20.0);
{ double v_42341 = step4_42335;
for (; (v_42341 < vmax_42332); (void)(v_42341 = (v_42341 + step4_42335))) {
{
(void)({ const Value t86639 = TX(1476); set(x_42325, NM(49), t86639, SITE(56396)); t86639; });
(void)({ const Value t86640 = x_42325; ({ const Value t86641[] = {Value(f6142(v_42341, vmax_42332, w_42326)), Value(0.0), Value(1.0), Value((num(h4_42327) - foot7_42329))}; invoke(t86640, NM(243), SITE(56397), t86641, uint32_t(4)); }); });
(void)({ const Value t86642[] = {x_42325, Value(toStr(Value(v_42341))), Value(f6142(v_42341, vmax_42332, w_42326)), Value((num(h4_42327) - 4.0)), Value(11.0), get(G.C_114, NM(218), SITE(56398)), TX(34)}; call(G.label_134, undefined, t86642, uint32_t(7)); });
}
} }
(void)({ const Value t86643 = TX(4988); set(x_42325, NM(49), t86643, SITE(56399)); t86643; });
(void)({ const Value t86644 = x_42325; ({ const Value t86645[] = {Value(0.0), Value(f6143(red_42330, h4_42327, foot7_42329, red_42330)), w_42326, Value(1.0)}; invoke(t86644, NM(243), SITE(56400), t86645, uint32_t(4)); }); });
if (truthy(trap_42324)) {
{
(void)({ const Value t86646 = get(G.C_114, NM(881), SITE(56401)); set(x_42325, NM(49), t86646, SITE(56402)); t86646; });
(void)({ const Value t86647 = x_42325; ({ const Value t86648[] = {Value(f6142(Jmin(end_42328, vmax_42332), vmax_42332, w_42326)), Value(0.0), Value(1.0), Value((num(h4_42327) - foot7_42329))}; invoke(t86647, NM(243), SITE(56403), t86648, uint32_t(4)); }); });
(void)({ const Value t86649[] = {x_42325, TX(4990), Value((f6142(Jmin(end_42328, vmax_42332), vmax_42332, w_42326) - 4.0)), Value(((num(h4_42327) - foot7_42329) - 5.0)), Value(11.0), get(G.C_114, NM(59), SITE(56404)), TX(32)}; call(G.label_134, undefined, t86649, uint32_t(7)); });
}
}
Box* from3_42336 = box(Value(0.0));
(void)({ const Value t86650 = ratios_42322; ({ const Value t86651[] = {Value(function(w6144, "", 2, {shiftAt_42323, red_42330, ratios_42322, x_42325, Value(reinterpret_cast<uint64_t>(from3_42336), 0), Value(vmax_42332), w_42326, h4_42327, Value(foot7_42329)}, 2))}; invoke(t86650, NM(12), SITE(56405), t86651, uint32_t(1)); }); });
return undefined;
}
// function 2784
Value w6204(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_42743 = c.fn->held_()[0]; const Value clk2_42348 = c.fn->held_()[1]; const Value clamp52_42350 = c.fn->held_()[2]; const Value N8_42748 = c.fn->held_()[3]; const Value hub2_42749 = c.fn->held_()[4];  Value f3_42750 = c[0]; Value i_42751 = c[1]; 
const Value t87750 = listOf(element(get(self, NM(1136), SITE(57050)), i_42751)); Value X_42752 = element(t87750, 0.0); Value y_42753 = element(t87750, 1.0);
(void)({ const Value t87751 = p_42743; ({ const Value t87752[] = {X_42752, add(y_42753, Value(8.0)), ({ const Value t87753[] = {Value(((-56.0) + (112.0 * num(({ const Value t87754[] = {f3_42750, Value((-0.02)), Value(1.02)}; call(clamp52_42350, undefined, t87754, uint32_t(3)); })))))}; call(clk2_42348, undefined, t87753, uint32_t(1)); }), TX(925), Value(18.0), Value(2.0), N8_42748, Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t87751, NM(527), SITE(57051), t87752, uint32_t(9)); }); });
(void)({ const Value t87755 = p_42743; ({ const Value t87756[] = {X_42752, add(y_42753, Value(8.0)), Value(3.6), hub2_42749}; invoke(t87755, NM(215), SITE(57052), t87756, uint32_t(4)); }); });
return undefined;
}
// function 3896
Value w6301(const Call& c) { (void)c;   const Value clk2_42348 = c.fn->held_()[0]; const Value p_43436 = c.fn->held_()[1]; const Value W8_43439 = c.fn->held_()[2]; const Value dim11_43441 = c.fn->held_()[3];  const Value t89448 = listOf(c[0]); Value X_43451 = element(t89448, 0.0); Value y_43452 = element(t89448, 1.0); Value i_43453 = c[1]; 
{ double k_43454 = 0.0;
for (; (k_43454 <= 4.0); (k_43454 = (k_43454 + 1.0))) {
{
Value w_43455 = ({ const Value t89450[] = {Value(((-52.0) + (k_43454 * 26.0)))}; call(clk2_42348, undefined, t89450, uint32_t(1)); }); double c2_43456 = std::cos(num(w_43455)); double s2_43457 = std::sin(num(w_43455));
(void)({ const Value t89451 = p_43436; ({ const Value t89452[] = {((truthy(i_43453) ? (k_43454 == 0.0) : (k_43454 == 4.0)) ? TX(5588) : W8_43439), Value((truthy(Jmod(k_43454, 2.0)) ? 1.0 : 2.0)), add(X_43451, Value((c2_43456 * 24.0))), add(add(y_43452, Value(5.0)), Value((s2_43457 * 24.0))), add(X_43451, Value((c2_43456 * 18.5))), add(add(y_43452, Value(5.0)), Value((s2_43457 * 18.5)))}; invoke(t89451, NM(204), SITE(58023), t89452, uint32_t(6)); }); });
}
} }
(void)({ const Value t89453 = p_43436; ({ const Value t89454[] = {(truthy(i_43453) ? TX(5001) : TX(5004)), X_43451, add(y_43452, Value(17.0)), Value(6.0), dim11_43441}; invoke(t89453, NM(570), SITE(58024), t89454, uint32_t(5)); }); });
return undefined;
}
// X 5823
Value w6424(const Call& c) { (void)c;     Value f3_44232 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_44232))));
}
// T 6607
Value w6493(const Call& c) { Globals& G = *now_; (void)c;     Value f3_44579 = c[0]; 
return Value(({ double t92503 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t92502 = Jmin(1.0, (num(f3_44579) * 1.12)); (t92502 * G.PI_168); }) / 2.0)), 1.6))); (t92503 + ((10.0 * Jmax(0.0, (num(f3_44579) - 0.86))) * 7.0)); }));
}
// function 7086
Value w6554(const Call& c) { (void)c;   const Value p_44811 = c.fn->held_()[0]; const Value x_44817 = c.fn->held_()[1]; const Value v_44814 = c.fn->held_()[2]; const Value f3_44818 = c.fn->held_()[3];  Value i_44819 = c[0]; Value q2_44820 = c[1]; 
return ({ const Value t93202 = p_44811; ({ const Value t93203[] = {add(x_44817, Value((num(i_44819) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t93205 = get(v_44814, NM(196), SITE(60429)); truthy(t93205) ? t93205 : ({ const Value t93204 = get(v_44814, NM(81), SITE(60430)); !truthy(t93204) ? t93204 : Value(less(q2_44820, f3_44818, 0)); }); })) ? TX(6170) : TX(6174))}; invoke(t93202, NM(235), SITE(60431), t93203, uint32_t(5)); }); });
}
// mirrorPx 8685
Value w6622(const Call& c) { Globals& G = *now_; (void)c;     Value K_45143 = c[0]; Value x02_45144 = c[1]; Value x12_45145 = c[2]; Value y02_45146 = c[3]; Value H6_45147 = c[4]; Value t93806 = c[5]; if (t93806.undef()) t93806 = Value(1.0); Value m3_45148 = t93806; 
const Value t93807 = K_45143; needObject(t93807); Value c2_45149 = get(t93807, NM(110), SITE(60978)); Value css11_45150 = get(t93807, NM(198), SITE(60979)); Value mixc14_45151 = get(t93807, NM(199), SITE(60980)); Value L3_45152 = get(t93807, NM(154), SITE(60981)); Value q2_45153 = ({ const Value t93808[] = {get(L3_45152, NM(63), SITE(60982)), G.BLACK2_277, Value(0.3)}; call(mixc14_45151, undefined, t93808, uint32_t(3)); }); double n3_45154 = 9.0;
(void)({ const Value t93809 = c2_45149; invoke(t93809, NM(141), SITE(60983), nullptr, uint32_t(0)); });
(void)({ const Value t93810 = c2_45149; ({ const Value t93811[] = {x02_45144, y02_45146}; invoke(t93810, NM(148), SITE(60984), t93811, uint32_t(2)); }); });
(void)({ const Value t93812 = c2_45149; ({ const Value t93813[] = {x12_45145, y02_45146}; invoke(t93812, NM(147), SITE(60985), t93813, uint32_t(2)); }); });
if (less(H6_45147, Value(4.0), 0)) {
{
(void)({ const Value t93814 = c2_45149; ({ const Value t93815[] = {x12_45145, add(y02_45146, H6_45147)}; invoke(t93814, NM(147), SITE(60986), t93815, uint32_t(2)); }); });
(void)({ const Value t93816 = c2_45149; ({ const Value t93817[] = {x02_45144, add(y02_45146, H6_45147)}; invoke(t93816, NM(147), SITE(60987), t93817, uint32_t(2)); }); });
}
} else {
{
{ double e_45156 = 0.0;
for (; (e_45156 <= n3_45154); (e_45156 = (e_45156 + 1.0))) {
{
double v_45157 = (e_45156 / n3_45154); double d_45158 = (((truthy(double(i32(e_45156) & i32(1.0))) ? 0.8 : 2.6) * v_45157) * num(m3_45148));
(void)({ const Value t93819 = c2_45149; ({ const Value t93820[] = {Value((num(x12_45145) - d_45158)), add(y02_45146, Value((num(H6_45147) * v_45157)))}; invoke(t93819, NM(147), SITE(60988), t93820, uint32_t(2)); }); });
}
} }
{ double e_45159 = n3_45154;
for (; (e_45159 >= 0.0); (e_45159 = (e_45159 - 1.0))) {
{
double v_45160 = (e_45159 / n3_45154); double d_45161 = (((truthy(double(i32(e_45159) & i32(1.0))) ? 0.8 : 2.6) * v_45160) * num(m3_45148));
(void)({ const Value t93822 = c2_45149; ({ const Value t93823[] = {add(x02_45144, Value(d_45161)), add(y02_45146, Value((num(H6_45147) * v_45160)))}; invoke(t93822, NM(147), SITE(60989), t93823, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t93824 = c2_45149; invoke(t93824, NM(146), SITE(60990), nullptr, uint32_t(0)); });
Value G15_45155 = ({ const Value t93825 = c2_45149; ({ const Value t93826[] = {Value(0.0), y02_45146, Value(0.0), add(y02_45146, H6_45147)}; invoke(t93825, NM(233), SITE(60991), t93826, uint32_t(4)); }); });
(void)({ const Value t93827 = G15_45155; ({ const Value t93828[] = {Value(0.0), ({ const Value t93829[] = {q2_45153, Value(0.34)}; call(css11_45150, undefined, t93829, uint32_t(2)); })}; invoke(t93827, NM(234), SITE(60992), t93828, uint32_t(2)); }); });
(void)({ const Value t93830 = G15_45155; ({ const Value t93831[] = {Value(1.0), ({ const Value t93832[] = {q2_45153, Value((less(H6_45147, Value(4.0), 0) ? 0.2 : 0.04))}; call(css11_45150, undefined, t93832, uint32_t(2)); })}; invoke(t93830, NM(234), SITE(60993), t93831, uint32_t(2)); }); });
(void)({ const Value t93833 = G15_45155; set(c2_45149, NM(49), t93833, SITE(60994)); t93833; });
(void)({ const Value t93834 = c2_45149; invoke(t93834, NM(143), SITE(60995), nullptr, uint32_t(0)); });
return undefined;
}
// function 9953
Value w6730(const Call& c) { Globals& G = *now_; (void)c;   const Value world_45640 = c.fn->held_()[0];  Value q2_45725 = c[0]; 
return ({ const Value t95100[] = {world_45640, element(q2_45725, 2.0)}; call(G.far2_359, undefined, t95100, uint32_t(2)); });
}
// draw 10246
Value w6751(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45834 = c[0]; Value r_45835 = c[1]; Value s2_45836 = c[2]; 
(void)({ const Value t95356 = P14_45834; ({ const Value t95357[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED_364}; invoke(t95356, NM(212), SITE(62069), t95357, uint32_t(5)); }); });
(void)({ const Value t95358 = P14_45834; ({ const Value t95359[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t95360 = P14_45834; ({ const Value t95361[] = {G.SLATE2_369}; invoke(t95360, NM(217), SITE(62070), t95361, uint32_t(1)); }); })}; invoke(t95358, NM(211), SITE(62071), t95359, uint32_t(2)); }); });
{ double e_45837 = 0.0;
for (; (e_45837 < 3.0); (e_45837 = (e_45837 + 1.0))) {
{
double a2_45838 = (13.0 + (e_45837 * 11.0));
(void)({ const Value t95363 = P14_45834; ({ const Value t95364[] = {listed({listed({Value(a2_45838), Value((-2.0))}), listed({Value(a2_45838), Value(13.0)}), listed({Value((a2_45838 + 4.6)), Value(21.5)}), listed({Value((a2_45838 + 9.2)), Value(13.0)}), listed({Value((a2_45838 + 9.2)), Value((-2.0))})}), G.RED_364}; invoke(t95363, NM(211), SITE(62072), t95364, uint32_t(2)); }); });
(void)({ const Value t95365 = P14_45834; ({ const Value t95366[] = {listed({listed({listed({Value(a2_45838), Value(13.0)}), listed({Value((a2_45838 + 4.6)), Value(21.5)}), listed({Value((a2_45838 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_45834, NM(200), SITE(62073))))))}; invoke(t95365, NM(213), SITE(62074), t95366, uint32_t(3)); }); });
(void)({ const Value t95367[] = {P14_45834, listed({listed({Value((a2_45838 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK_379}; call(G.gothic_378, undefined, t95367, uint32_t(3)); });
(void)({ const Value t95368[] = {P14_45834, Value((a2_45838 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_45836, Value(e_45837)), Value(0.3)}; call(G.win_373, undefined, t95368, uint32_t(9)); });
}
} }
(void)({ const Value t95369 = P14_45834; ({ const Value t95370[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED_364}; invoke(t95369, NM(212), SITE(62075), t95370, uint32_t(5)); }); });
for (Walk t95371(listed({Value(12.0), Value(24.0), Value(35.0)})); t95371.next();) { Value b_45839 = t95371.now();
(void)({ const Value t95372 = P14_45834; ({ const Value t95373[] = {listed({listed({listed({Value(0.0), b_45839}), listed({Value(10.0), b_45839})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P14_45834, NM(200), SITE(62076))))))}; invoke(t95372, NM(213), SITE(62077), t95373, uint32_t(3)); }); });
}
(void)({ const Value t95374[] = {P14_45834, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK_379}; call(G.gothic_378, undefined, t95374, uint32_t(3)); });
(void)({ const Value t95375[] = {P14_45834, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_375, undefined, t95375, uint32_t(4)); });
(void)({ const Value t95376 = P14_45834; ({ const Value t95377[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t95378 = P14_45834; ({ const Value t95379[] = {G.COPPER_368}; invoke(t95378, NM(217), SITE(62078), t95379, uint32_t(1)); }); })}; invoke(t95376, NM(211), SITE(62079), t95377, uint32_t(2)); }); });
for (Walk t95380(listed({Value((-0.4)), Value(8.2)})); t95380.next();) { Value a2_45840 = t95380.now();
{
(void)({ const Value t95381 = P14_45834; ({ const Value t95382[] = {a2_45840, Value(33.0), Value(2.2), Value(5.0), G.RED_364}; invoke(t95381, NM(212), SITE(62080), t95382, uint32_t(5)); }); });
(void)({ const Value t95383[] = {P14_45834, a2_45840, Value(38.0), Value(2.2), Value(6.4), G.COPPER_368, Value(0.2)}; call(G.tri_372, undefined, t95383, uint32_t(7)); });
}
}
(void)({ const Value t95384[] = {P14_45834, Value(5.0), Value(63.0)}; call(G.cross_374, undefined, t95384, uint32_t(3)); });
return undefined;
}
// brickchurch 13939
Value w6993(const Call& c) { Globals& G = *now_; (void)c;     Value K_47576 = c[0]; Value i_47577 = c[1]; Value T4_47578 = c[2]; 
Value P14_47579 = f92(K_47576, T4_47578, made(SHAPE(1229), {Value(1.0), Value((less(({ const Value t100483 = T4_47578; ({ const Value t100484[] = {Value(1.0)}; invoke(t100483, NM(108), SITE(65519), t100484, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_47580 = ({ Value t100487 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t100487, double(i32((num(({ const Value t100485 = T4_47578; ({ const Value t100486[] = {Value(2.0)}; invoke(t100485, NM(108), SITE(65520), t100486, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_47581 = (34.0 + (14.0 * num(({ const Value t100488 = T4_47578; ({ const Value t100489[] = {Value(3.0)}; invoke(t100488, NM(108), SITE(65521), t100489, uint32_t(1)); }); }))));
(void)({ const Value t100490 = P14_47579; ({ const Value t100491[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_47580, G.TILE_280, Value(0.0)}; invoke(t100490, NM(133), SITE(65522), t100491, uint32_t(8)); }); });
{ double e_47582 = 0.0;
for (; (e_47582 < 7.0); (e_47582 = (e_47582 + 1.0))) {
(void)({ const Value t100493 = P14_47579; ({ const Value t100494[] = {Value((10.0 + (e_47582 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T4_47578, NM(200), SITE(65523)), Value(1.0), 1))}; invoke(t100493, NM(212), SITE(65524), t100494, uint32_t(6)); }); });
} }
(void)({ const Value t100495 = P14_47579; ({ const Value t100496[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_47577, NM(86), SITE(65525)), made(SHAPE(420), {Value(1.0), Value(0.5)})}; invoke(t100495, NM(222), SITE(65526), t100496, uint32_t(10)); }); });
(void)({ const Value t100497 = P14_47579; ({ const Value t100498[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_47581), b_47580}; invoke(t100497, NM(212), SITE(65527), t100498, uint32_t(5)); }); });
for (Walk t100499(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t100499.next();) { const Value t100500 = listOf(t100499.now()); Value u_47583 = element(t100500, 0.0); Value n3_47584 = element(t100500, 1.0); Value d_47585 = element(t100500, 2.0); Value w_47586 = element(t100500, 3.0); Value hh_47587 = element(t100500, 4.0);
(void)({ const Value t100501 = P14_47579; ({ const Value t100502[] = {Value((-0.6)), Value((h4_47581 * num(u_47583))), n3_47584, Value(1.0), d_47585, Value(0.0), w_47586, hh_47587, add(get(i_47577, NM(86), SITE(65528)), Value(3.0)), made(SHAPE(1235), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t100501, NM(222), SITE(65529), t100502, uint32_t(10)); }); });
}
if (less(({ const Value t100503 = T4_47578; ({ const Value t100504[] = {Value(4.0)}; invoke(t100503, NM(108), SITE(65530), t100504, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t100505 = P14_47579; ({ const Value t100506[] = {listed({listed({Value((-3.6)), Value(h4_47581)}), listed({Value(3.5), Value((h4_47581 + 34.0))}), listed({Value(10.6), Value(h4_47581)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t100505, NM(211), SITE(65531), t100506, uint32_t(2)); }); });
} else {
{
(void)({ const Value t100507 = P14_47579; ({ const Value t100508[] = {listed({listed({Value((-3.0)), Value(h4_47581)}), listed({Value((-3.0)), Value((h4_47581 + 3.0))}), listed({Value((-0.6)), Value((h4_47581 + 3.0))}), listed({Value((-0.6)), Value((h4_47581 + 6.0))}), listed({Value(1.6), Value((h4_47581 + 6.0))}), listed({Value(1.6), Value((h4_47581 + 9.0))}), listed({Value(5.4), Value((h4_47581 + 9.0))}), listed({Value(5.4), Value((h4_47581 + 6.0))}), listed({Value(7.6), Value((h4_47581 + 6.0))}), listed({Value(7.6), Value((h4_47581 + 3.0))}), listed({Value(10.0), Value((h4_47581 + 3.0))}), listed({Value(10.0), Value(h4_47581)})}), b_47580}; invoke(t100507, NM(211), SITE(65532), t100508, uint32_t(2)); }); });
(void)({ const Value t100509 = P14_47579; ({ const Value t100510[] = {Value(0.4), Value((h4_47581 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1235), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t100509, NM(222), SITE(65533), t100510, uint32_t(10)); }); });
}
}
(void)({ const Value t100511 = P14_47579; ({ const Value t100512[] = {Value(3.5), Value((h4_47581 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t100511, NM(215), SITE(65534), t100512, uint32_t(5)); }); });
(void)({ const Value t100513 = P14_47579; ({ const Value t100514[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_47581)}), listed({Value(10.0), Value(h4_47581)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t100513, NM(220), SITE(65535), t100514, uint32_t(3)); }); });
(void)({ const Value t100515 = P14_47579; ({ const Value t100516[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(72), Value(3.0)}; invoke(t100515, NM(229), SITE(65536), t100516, uint32_t(5)); }); });
(void)({ const Value t100517 = P14_47579; ({ const Value t100518[] = {Value(56.0), Value(0.0), Value(14.0), TX(72), Value(1.0)}; invoke(t100517, NM(229), SITE(65537), t100518, uint32_t(5)); }); });
return undefined;
}
// quay 14699
Value w7063(const Call& c) { Globals& G = *now_; (void)c;     Value K_48085 = c[0]; Value l_48086 = c[1]; Value T4_48087 = c[2]; 
Value P14_48088 = f92(K_48085, made(SHAPE(31), {get(element(l_48086, 0.0), NM(0), SITE(66330)), get(element(l_48086, 0.0), NM(33), SITE(66331)), get(T4_48087, NM(200), SITE(66332)), ({ const Value t101858[] = {K_48085, get(T4_48087, NM(88), SITE(66333))}; call(G.near22_484, undefined, t101858, uint32_t(2)); }), get(T4_48087, NM(205), SITE(66334)), get(T4_48087, NM(108), SITE(66335))}), undefined);
double a2_48089 = ({ get(element(l_48086, 0.0), NM(0), SITE(66336)); (0.0); }); double w_48090 = ({ double t101862 = ({ Value t101861 = get(({ const Value t101859 = l_48086; ({ const Value t101860[] = {Value((-1.0))}; invoke(t101859, NM(6), SITE(66337), t101860, uint32_t(1)); }); }), NM(0), SITE(66338)); (num(t101861) - num(get(element(l_48086, 0.0), NM(0), SITE(66339)))); }); (t101862 / num(get(T4_48087, NM(200), SITE(66340)))); });
(void)({ a2_48089; undefined; });
(void)({ const Value t101863 = P14_48088; ({ const Value t101864[] = {({ Arr* t101865 = array(3); t101865->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_48090), Value(1.0)})})); t101865->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_48090), Value(0.55)})})); spread(t101865, ({ const Value t101866 = l_48086; ({ const Value t101867[] = {Value(function(w7064, "", 1, {l_48086, T4_48087}, 2))}; invoke(t101866, NM(41), SITE(66341), t101867, uint32_t(1)); }); })); Value{t101865}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t101863, NM(213), SITE(66342), t101864, uint32_t(3)); }); });
for (Walk t101868(l_48086); t101868.next();) { Value p_48092 = t101868.now();
if ((Jmod(num(get(p_48092, NM(92), SITE(66343))), 6.0) == 2.0)) {
{
double u_48093 = ({ double t101870 = ({ Value t101869 = get(p_48092, NM(0), SITE(66344)); (num(t101869) - num(get(element(l_48086, 0.0), NM(0), SITE(66345)))); }); (t101870 / num(get(T4_48087, NM(200), SITE(66346)))); });
(void)({ const Value t101871 = P14_48088; ({ const Value t101872[] = {listed({listed({listed({Value(u_48093), Value(0.0)}), listed({Value(u_48093), Value(6.0)})}), listed({listed({Value(u_48093), Value(6.0)}), listed({Value((u_48093 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t101871, NM(213), SITE(66347), t101872, uint32_t(3)); }); });
(void)({ const Value t101873 = P14_48088; ({ const Value t101874[] = {Value((u_48093 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t101873, NM(212), SITE(66348), t101874, uint32_t(5)); }); });
(void)({ const Value t101875 = P14_48088; ({ const Value t101876[] = {Value((u_48093 + 1.3)), Value(5.9), Value(2.6), G.WARM3_276, Value(1.0), Value(0.4)}; invoke(t101875, NM(225), SITE(66349), t101876, uint32_t(6)); }); });
(void)({ const Value t101877 = P14_48088; ({ const Value t101878[] = {Value((u_48093 + 1.3)), Value(5.9), Value(3.0), G.WARM3_276, Value(0.26), Value(0.4)}; invoke(t101877, NM(227), SITE(66350), t101878, uint32_t(6)); }); });
}
}
}
return undefined;
}
// snowAt 17519
Value w7224(const Call& c) { (void)c;     Value land_48829 = c[0]; Value day17_48830 = c[1]; 
return (truthy(get(land_48829, NM(209), SITE(67441))) ? ({ const Value t103622 = land_48829; ({ const Value t103623[] = {day17_48830}; invoke(t103622, NM(209), SITE(67440), t103623, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(((((num(day17_48830) - 205.0) / 365.0) * 2.0) * M_PI))))));
}
// P2 17956
Value w7238(const Call& c) { Globals& G = *now_; (void)c;     Value t_48874 = c[0]; 
return (G.DOM_589 ? ({ const Value t103670[] = {t_48874}; construct(global(NM(348), SITE(67462)), t103670, uint32_t(1)); }) : t_48874);
}
// mind 18776
Value w7282(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49003 = c[0]; Value odd3_49004 = c[1]; Value back4_49005 = c[2]; Value town2_49006 = c[3]; 
if (truthy(({ const Value t104043 = ({ const Value t104040 = get(get(self, NM(811), SITE(67752)), NM(2593), SITE(67753)); truthy(t104040) ? t104040 : ({ const Value t104039 = odd3_49004; !truthy(t104039) ? t104039 : get(get(self, NM(811), SITE(67754)), NM(2077), SITE(67755)); }); }); !truthy(t104043) ? t104043 : Value(!truthy(({ const Value t104041 = G.SILENT_621; ({ const Value t104042[] = {get(o_49003, NM(117), SITE(67756))}; invoke(t104041, NM(10), SITE(67757), t104042, uint32_t(1)); }); }))); }))) {
return ({ const Value t104044 = self; ({ const Value t104045[] = {o_49003, odd3_49004}; invoke(t104044, NM(857), SITE(67758), t104045, uint32_t(2)); }); });
}
Value q2_49007 = get(self, NM(1136), SITE(67759)); double p_49008 = ({ double t104047 = ({ Value t104046 = (truthy(odd3_49004) ? get(q2_49007, NM(2594), SITE(67760)) : get(q2_49007, NM(613), SITE(67761))); (num(t104046) * (less(get(o_49003, NM(96), SITE(67762)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t104047 * (truthy(town2_49006) ? 0.5 : 1.0)); });
(void)({ const double t104048 = 0.0; set(o_49003, NM(2595), Value(t104048), SITE(67763)); t104048; });
Value r_49009 = ({ const Value t104049 = self; invoke(t104049, NM(1251), SITE(67764), nullptr, uint32_t(0)); });
if (({ Value t104051 = ({ const Value t104050 = self; invoke(t104050, NM(1251), SITE(67765), nullptr, uint32_t(0)); }); less(t104051, Value((truthy(odd3_49004) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t104053 = (0.7 + (0.5 * num(({ const Value t104052 = self; invoke(t104052, NM(1251), SITE(67766), nullptr, uint32_t(0)); })))); set(o_49003, NM(190), Value(t104053), SITE(67767)); t104053; });
}
if ((less(r_49009, Value(p_49008), 1) || ({ Value t104054 = get(get(self, NM(811), SITE(67768)), NM(105), SITE(67769)); less(t104054, get(self, NM(2052), SITE(67770)), 0); }))) {
return undefined;
}
Value how_49010 = ({ const Value t104055[] = {get(q2_49007, NM(2587), SITE(67771)), ({ const Value t104056 = self; invoke(t104056, NM(1251), SITE(67772), nullptr, uint32_t(0)); })}; call(G.pickWay_630, undefined, t104055, uint32_t(2)); });
if (truthy(({ const Value t104060 = ({ const Value t104058 = back4_49005; !truthy(t104058) ? t104058 : Value(({ Value t104057 = how_49010; equal(t104057, Value(G.TAP_625)); })); }); !truthy(t104060) ? t104060 : Value(less(({ const Value t104059 = self; invoke(t104059, NM(1251), SITE(67773), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_49010 = Value(G.SHORT3_626));
}
if (truthy(({ const Value t104061 = self; ({ const Value t104062[] = {o_49003, how_49010, (truthy(odd3_49004) ? (truthy(back4_49005) ? TX(6394) : TX(6395)) : TX(51))}; invoke(t104061, NM(2583), SITE(67774), t104062, uint32_t(3)); }); }))) {
{
(void)({ const double t104063 = 1.0; set(o_49003, NM(2595), Value(t104063), SITE(67775)); t104063; });
(void)({ const Value t104068 = ({ Value t104067 = get(get(self, NM(811), SITE(67776)), NM(105), SITE(67777)); add(t104067, ({ Arr* t104064 = array(2); spread(t104064, ({ const Value t104065 = get(q2_49007, NM(438), SITE(67778)); truthy(t104065) ? t104065 : listed({Value(15.0), Value(90.0)}); })); t104064->push(Value(Jpow(num(({ const Value t104066 = self; invoke(t104066, NM(1251), SITE(67779), nullptr, uint32_t(0)); })), 2.2))); const Value t104064r = call(G.mix_26, undefined, t104064->a, uint32_t(t104064->n)); keep(t104064); t104064r; })); }); set(self, NM(2052), t104068, SITE(67780)); t104068; });
}
}
return undefined;
}
// flash 18822
Value w7288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_49030 = get(self, NM(811), SITE(67847)); Value s2_49031 = get(T4_49030, NM(64), SITE(67848));
(void)({ const double t104118 = Jmin(6.0, num(add(get(self, NM(2134), SITE(67849)), Value(1.0)))); set(self, NM(2134), Value(t104118), SITE(67850)); t104118; });
if (less(get(self, NM(2134), SITE(67851)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t104119 = self; ({ const Value t104120[] = {Value(true)}; invoke(t104119, NM(497), SITE(67852), t104120, uint32_t(1)); }); });
double n3_49032 = 0.0;
for (Walk t104121(get(T4_49030, NM(168), SITE(67853))); t104121.next();) { Value o_49033 = t104121.now();
{
double d_49034 = (num(get(o_49033, NM(64), SITE(67854))) - num(s2_49031));
if (truthy(({ const Value t104127 = ({ const Value t104125 = ({ const Value t104122 = get(o_49033, NM(502), SITE(67855)); truthy(t104122) ? t104122 : get(o_49033, NM(552), SITE(67856)); }); truthy(t104125) ? t104125 : ({ const Value t104123 = G.SILENT_621; ({ const Value t104124[] = {get(o_49033, NM(117), SITE(67857))}; invoke(t104123, NM(10), SITE(67858), t104124, uint32_t(1)); }); }); }); truthy(t104127) ? t104127 : Value(!truthy((less(get(o_49033, NM(96), SITE(67860)), Value(0.0), 0) ? Value(((d_49034 > 12.0) && (d_49034 < 150.0))) : ({ const Value t104126 = get(o_49033, NM(504), SITE(67859)); !truthy(t104126) ? t104126 : Value((std::fabs(d_49034) < 25.0)); })))); }))) {
continue;
}
if (((n3_49032 < 2.0) && ({ Value t104130 = ({ const Value t104128 = self; invoke(t104128, NM(1251), SITE(67861), nullptr, uint32_t(0)); }); less(t104130, ({ const Value t104129 = get(get(get(self, NM(1136), SITE(67862)), NM(1850), SITE(67863)), NM(816), SITE(67864)); !t104129.none() ? t104129 : Value(0.22); }), 0); }))) {
{
(n3_49032 = (n3_49032 + 1.0));
(void)({ const Value t104131 = get(self, NM(1896), SITE(67865)); ({ const Value t104132[] = {made(SHAPE(1271), {o_49033, Value((0.4 + (0.7 * num(({ const Value t104133 = self; invoke(t104133, NM(1251), SITE(67866), nullptr, uint32_t(0)); }))))), Value(function(w7289, "do", 1, {}, 2))})}; invoke(t104131, NM(5), SITE(67867), t104132, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// W0 19175
double f7317(Value moto2_49121, Box* free4_49123, Value T4_49111, Value here3_49109, double wild3_49124, double lim9_49120, Box* over21_49122, double cap4_49117) { 
return ({ Value t104366 = (truthy(moto2_49121) ? free4_49123->v : Value((num(({ const Value t104364 = T4_49111; ({ const Value t104365[] = {here3_49109}; invoke(t104364, NM(460), SITE(68107), t104365, uint32_t(1)); }); })) * wild3_49124))); Jmin(Jmin(num(t104366), (truthy(lim9_49120) ? (lim9_49120 * num(over21_49122->v)) : 1000000000.0)), cap4_49117); });
}
// rnd 19490
Value w7355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t104857 = get(self, NM(811), SITE(68614)); invoke(t104857, NM(1251), SITE(68615), nullptr, uint32_t(0)); });
}
// function 20321
Value w7428(const Call& c) { (void)c;   const Value z0_49742 = c.fn->held_()[0]; const Value to_49745 = c.fn->held_()[1]; const Value h4_49741 = c.fn->held_()[2];  Value e_49748 = c[0]; 
return Value((({ Value t105862 = get(e_49748, NM(76), SITE(69688)); less(t105862, Value((Jmin(num(z0_49742), num(to_49745)) - num(h4_49741))), 1); }) && ({ Value t105863 = get(e_49748, NM(75), SITE(69689)); less(t105863, add(Value(Jmax(num(z0_49742), num(to_49745))), h4_49741), 0); })));
}
// ok2 20597
bool f7455(Value c3_49880, double top2_49870, Value no_49869, Value me_49852) { 
if ((less(c3_49880, Value((-0.1)), 0) || less(c3_49880, Value(top2_49870), 1))) {
return false;
}
{ double i_49881 = 0.0;
for (; ({ double t106261 = i_49881; less(Value(t106261), lengthOf(no_49869, SITE(70087)), 0); }); (void)(i_49881 = (i_49881 + 3.0))) {
{
if ((less(c3_49880, add(element(no_49869, i_49881), Value(0.000001)), 1) && less(c3_49880, Value((num(element(no_49869, (i_49881 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_49852, add(element(no_49869, i_49881), Value(0.05)), 2) && less(c3_49880, Value((num(element(no_49869, (i_49881 + 1.0))) - 0.000001)), 3)) && ({ Value t106262 = element(no_49869, (i_49881 + 2.0)); less(t106262, Value((((num(element(no_49869, (i_49881 + 1.0))) - num(me_49852)) / 1.6) + 0.15)), 0); })) || ((less(me_49852, Value((num(element(no_49869, (i_49881 + 1.0))) - 0.05)), 3) && less(c3_49880, add(element(no_49869, i_49881), Value(0.000001)), 2)) && ({ Value t106263 = element(no_49869, (i_49881 + 2.0)); less(t106263, Value((((num(me_49852) - num(element(no_49869, i_49881))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// home 20742
Value w7468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49951 = c[0]; 
Value T4_49952 = get(self, NM(811), SITE(70277)); Value S37_49953 = get(self, NM(575), SITE(70278)); Value q2_49954 = get(o_49951, NM(529), SITE(70279)); bool wrong_49955 = (less(get(o_49951, NM(96), SITE(70283)), Value(0.0), 1) ? ({ Value t106429 = get(o_49951, NM(6), SITE(70280)); less(t106429, Value((num(get(q2_49954, NM(97), SITE(70281))) - 0.7)), 1); }) : less(get(o_49951, NM(6), SITE(70282)), Value((-0.3)), 1));
if (!wrong_49955) {
{
if (!less(get(o_49951, NM(2630), SITE(70284)), Value(0.0), 1)) {
(void)({ const Value t106430 = ({ 0.0; undefined; }); set(o_49951, NM(2632), t106430, SITE(70285)); t106430; });
}
return undefined;
}
}
double l_49956 = Jmax(0.0, ({ Value t106432 = get(o_49951, NM(498), SITE(70286)); Jmin(num(t106432), (num(({ const Value t106431[] = {q2_49954, get(o_49951, NM(96), SITE(70287))}; call(G.lanesOf_44, undefined, t106431, uint32_t(2)); })) - 1.0)); })); Value z_49957 = ({ const Value t106433 = get(T4_49952, NM(30), SITE(70288)); ({ const Value t106434[] = {get(o_49951, NM(64), SITE(70289)), Value((less(get(o_49951, NM(96), SITE(70291)), Value(0.0), 1) ? l_49956 : (l_49956 - num(get(q2_49954, NM(200), SITE(70290)))))), get(o_49951, NM(96), SITE(70292))}; invoke(t106433, NM(88), SITE(70293), t106434, uint32_t(3)); }); }); Value z0_49958 = ({ const Value t106435 = S37_49953; ({ const Value t106436[] = {o_49951}; invoke(t106435, NM(88), SITE(70294), t106436, uint32_t(1)); }); }); Value free4_49959 = ({ const Value t106437 = S37_49953; ({ const Value t106438[] = {o_49951, z0_49958, z_49957, ({ const Value t106439[] = {o_49951}; call(G.halfOf_675, undefined, t106439, uint32_t(1)); }), ({ const Value t106440 = S37_49953; ({ const Value t106441[] = {o_49951, Value(1.2)}; invoke(t106440, NM(961), SITE(70295), t106441, uint32_t(2)); }); }), Value(G.TINY_684)}; invoke(t106437, NM(196), SITE(70296), t106438, uint32_t(6)); }); });
(void)({ const Value t106442 = add(get(T4_49952, NM(105), SITE(70297)), Value(0.3)); set(o_49951, NM(2633), t106442, SITE(70298)); t106442; });
if ((equal(({ Value t106444; t106444 = ({ const Value t106445 = get(get(T4_49952, NM(814), SITE(70299)), NM(1674), SITE(70300)); if (t106445.none()) goto L106443; get(t106445, NM(1284), SITE(70301)); }); L106443: t106444; }), o_49951) && less(({ const Value t106446 = get(T4_49952, NM(814), SITE(70302)); ({ const Value t106447[] = {o_49951}; invoke(t106446, NM(498), SITE(70303), t106447, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_49959, null) && !less(get(S37_49953, NM(436), SITE(70304)), Value(0.0), 1))) {
{
(void)({ const Value t106448 = ({ 0.0; undefined; }); set(o_49951, NM(1944), t106448, SITE(70305)); t106448; });
(void)({ const double t106449 = 0.0; set(o_49951, NM(2630), Value(t106449), SITE(70306)); t106449; });
(void)({ const double t106450 = l_49956; set(o_49951, NM(2632), Value(t106450), SITE(70307)); t106450; });
}
}
(void)({ const Value t106451 = get(T4_49952, NM(814), SITE(70308)); ({ const Value t106452[] = {o_49951, get(o_49951, NM(2632), SITE(70309)), Value(0.3), Value(true)}; invoke(t106451, NM(1944), SITE(70310), t106452, uint32_t(4)); }); });
return undefined;
}
// sip 22284
Value w7560(const Call& c) { Globals& G = *now_; (void)c;     Value t_50503 = c[0]; 
Value u_50504 = ({ const Value t108273[] = {t_50503, Value(5.0), Value(2.0)}; call(G.tog_720, undefined, t108273, uint32_t(3)); });
return made(SHAPE(1321), {({ const Value t108274[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_50504}; call(G.mid2_721, undefined, t108274, uint32_t(3)); }), ({ const Value t108275[] = {G.E_723, listed({Value(0.24), Value((-0.2))}), u_50504}; call(G.mid2_721, undefined, t108275, uint32_t(3)); }), Value((0.16 * num(u_50504)))});
}
// steady 22433
Value w7651(const Call& c) { Globals& G = *now_; (void)c;     Value t_50608 = c[0]; 
return made(SHAPE(1359), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t108451[] = {Value((num(t_50608) * 3.0))}; call(G.sin2_709, undefined, t108451, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// STRIDE 23413
Value w7670(const Call& c) { Globals& G = *now_; (void)c;     Value name_50688 = c[0]; Value run9_50689 = c[1]; Value t108604 = c[2]; if (t108604.undef()) t108604 = Value(1.0); Value k_50690 = t108604; 
Value q2_50691 = element(G.KIN_760, name_50688);
if (!truthy(q2_50691)) {
return Value((truthy(element(G.GO_765, name_50688)) ? (num(({ const Value t108605 = G.GO_765; const Value t108606 = element(t108605, name_50688); ({ const Value t108607[] = {run9_50689}; call(t108606, t108605, t108607, uint32_t(1)); }); })) * num(k_50690)) : 0.0));
}
Value d_50692 = element(({ Value t108608 = G.GAITS_762; element(t108608, (truthy(run9_50689) ? (truthy(get(q2_50691, NM(745), SITE(72502))) ? TX(444) : TX(445)) : TX(52))); }), 1.0);
return Value((({ double t108610 = ((2.0 * num(({ const Value t108609[] = {q2_50691, run9_50689, d_50692}; call(G.reach__764, undefined, t108609, uint32_t(3)); }))) / num(d_50692)); (t108610 * num(get(q2_50691, NM(64), SITE(72503)))); }) * num(k_50690)));
}
// function 23429
Value w7674(const Call& c) { (void)c;     Value a2_50712 = c[0]; Value b_50713 = c[1]; 
return add(Value((num(a2_50712) * 7.0)), b_50713);
}
// veil 25992
Value w7711(const Call& c) { (void)c;     Value c2_50872 = c[0]; Value q2_50873 = c[1]; 
if (!truthy(get(q2_50873, NM(817), SITE(72640)))) {
{
Value H6_50874 = get(q2_50873, NM(407), SITE(72641)); Value g_50875 = ({ const Value t108893 = ({ const Value t108891 = c2_50872; ({ const Value t108892[] = {Value(0.0), Value(0.0), Value(0.0), H6_50874}; invoke(t108891, NM(233), SITE(72642), t108892, uint32_t(4)); }); }); set(q2_50873, NM(817), t108893, SITE(72643)); t108893; });
(void)({ const Value t108894 = g_50875; ({ const Value t108895[] = {Value(0.0), TX(6442)}; invoke(t108894, NM(234), SITE(72644), t108895, uint32_t(2)); }); });
(void)({ const Value t108896 = g_50875; ({ const Value t108897[] = {Value(0.42), TX(6443)}; invoke(t108896, NM(234), SITE(72645), t108897, uint32_t(2)); }); });
(void)({ const Value t108898 = g_50875; ({ const Value t108899[] = {Value(0.62), TX(6444)}; invoke(t108898, NM(234), SITE(72646), t108899, uint32_t(2)); }); });
(void)({ const Value t108900 = g_50875; ({ const Value t108901[] = {Value(1.0), TX(6445)}; invoke(t108900, NM(234), SITE(72647), t108901, uint32_t(2)); }); });
}
}
return get(q2_50873, NM(817), SITE(72648));
}
// inLane 26639
Value w7774(const Call& c) { Globals& G = *now_; (void)c;     Value du_51121 = c[0]; Value yaw_51122 = c[1]; 
return Value((less(({ const Value t109384[] = {du_51121}; call(G.abs4_855, undefined, t109384, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t109385[] = {yaw_51122}; call(G.abs4_855, undefined, t109385, uint32_t(1)); }), Value(0.06), 0)));
}
// function 28185
Value w7901(const Call& c) { Globals& G = *now_; (void)c;   const Value b_51563 = c.fn->held_()[0]; const Value u_51564 = c.fn->held_()[1];  Value v_51565 = c[0]; Value q2_51566 = c[1]; 
return add(v_51565, Value(({ double t110991 = (num(element(b_51563, q2_51566)) - num(v_51565)); (t110991 * num(({ const Value t110990[] = {u_51564}; call(G.clamp_25, undefined, t110990, uint32_t(1)); }))); })));
}
// function 33292
static Sleeper g8034(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51959 = c[0]; 
Value s2_51960 = ({ const Value t113255 = S37_51959; ({ const Value t113256[] = {Value((-1.0)), Value(1.0)}; invoke(t113255, NM(901), SITE(76080), t113256, uint32_t(2)); }); }); const Value t113257 = listOf(get(S37_51959, NM(296), SITE(76081))); Value a2_51961 = element(t113257, 0.0); Value b_51962 = element(t113257, 1.0); Value c2_51963 = ({ const Value t113258 = S37_51959; ({ const Value t113259[] = {TX(901), null, made(SHAPE(191), {(less(s2_51960, Value(0.0), 0) ? add(b_51962, Value(1.0)) : Value((num(a2_51961) - 1.0))), get(S37_51959, NM(88), SITE(76082))})}; invoke(t113258, NM(903), SITE(76083), t113259, uint32_t(3)); }); });
(void)({ const Value t113260 = s2_51960; set(c2_51963, NM(96), t113260, SITE(76084)); t113260; });
(void)(co_await Each{({ const Value t113261 = c2_51963; ({ const Value t113262[] = {get(S37_51959, NM(0), SITE(76085)), get(S37_51959, NM(88), SITE(76086)), made(SHAPE(175), {Value(0.6)})}; invoke(t113261, NM(900), SITE(76087), t113262, uint32_t(3)); }); })});
if (truthy(({ const Value t113263 = S37_51959; ({ const Value t113264[] = {Value(0.5)}; invoke(t113263, NM(584), SITE(76088), t113264, uint32_t(1)); }); }))) {
(void)({ const Value t113265 = S37_51959; ({ const Value t113266[] = {TX(6482), Value((-22.0)), c2_51963}; invoke(t113265, NM(884), SITE(76089), t113266, uint32_t(3)); }); });
}
(void)({ const Value t113267 = TX(1261); set(c2_51963, NM(928), t113267, SITE(76090)); t113267; });
{ double i_51964 = 0.0;
for (; (i_51964 < 4.0); (i_51964 = (i_51964 + 1.0))) {
{
(void)({ const double t113269 = (truthy(double(i32(i_51964) & i32(1.0))) ? 1.0 : 0.0); set(c2_51963, NM(740), Value(t113269), SITE(76091)); t113269; });
(void)(co_await Each{({ const Value t113270 = S37_51959; ({ const Value t113271[] = {({ const Value t113272 = S37_51959; ({ const Value t113273[] = {Value(2.0), Value(5.0)}; invoke(t113272, NM(97), SITE(76092), t113273, uint32_t(2)); }); })}; invoke(t113270, NM(837), SITE(76093), t113271, uint32_t(1)); }); })});
}
} }
if (less(get(get(S37_51959, NM(921), SITE(76094)), NM(929), SITE(76095)), Value(0.5), 1)) {
(void)({ const Value t113274 = S37_51959; ({ const Value t113275[] = {TX(1123), Value((-20.0)), c2_51963}; invoke(t113274, NM(884), SITE(76096), t113275, uint32_t(3)); }); });
}
(void)({ const double t113276 = 0.0; set(c2_51963, NM(740), Value(t113276), SITE(76097)); t113276; });
(void)({ const Value t113277 = TX(901); set(c2_51963, NM(928), t113277, SITE(76098)); t113277; });
(void)(co_await Each{({ const Value t113278 = c2_51963; ({ const Value t113279[] = {(less(s2_51960, Value(0.0), 0) ? Value((num(element(get(S37_51959, NM(296), SITE(76099)), 0.0)) - 1.0)) : add(element(get(S37_51959, NM(296), SITE(76100)), 1.0), Value(1.0))), get(S37_51959, NM(88), SITE(76101)), made(SHAPE(175), {Value((truthy(({ const Value t113280 = S37_51959; ({ const Value t113281[] = {Value(0.3)}; invoke(t113280, NM(584), SITE(76102), t113281, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t113278, NM(900), SITE(76103), t113279, uint32_t(3)); }); })});
(void)({ const bool t113282 = true; set(c2_51963, NM(910), Value(t113282), SITE(76104)); t113282; });
co_return undefined;
}
Value w8034(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8034(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// prop 34646
Value w8107(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_52222 = c[0]; Value t114409 = c[1]; if (t114409.undef()) t114409 = get(self, NM(0), SITE(76981)); Value x_52223 = t114409; Value t114410 = c[2]; if (t114410.undef()) t114410 = get(self, NM(88), SITE(76982)); Value z_52224 = t114410; Value t114411 = c[3]; if (t114411.undef()) t114411 = Value(object()); Value o_52225 = t114411; 
return ({ const Value t114412 = self; ({ const Value t114413[] = {({ Obj* t114414 = object(2); t114414->put(NM(918), kind3_52222); copyInto(t114414, o_52225); Value{t114414}; }), x_52223, z_52224}; invoke(t114412, NM(427), SITE(76983), t114413, uint32_t(3)); }); });
}
// follow 34777
Value w8136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52275 = c[0]; Value dt_52276 = c[1]; 
Value o_52277 = get(a2_52275, NM(938), SITE(77137)); Value L3_52278 = get(self, NM(854), SITE(77138));
if (truthy(get(o_52277, NM(910), SITE(77139)))) {
{
(void)({ const bool t114587 = true; set(a2_52275, NM(910), Value(t114587), SITE(77140)); t114587; });
return undefined;
}
}
(void)({ const Value t114588 = get(o_52277, NM(933), SITE(77141)); set(a2_52275, NM(933), t114588, SITE(77142)); t114588; });
(void)({ const Value t114589 = get(o_52277, NM(410), SITE(77143)); set(a2_52275, NM(410), t114589, SITE(77144)); t114589; });
if (truthy(get(o_52277, NM(933), SITE(77145)))) {
{
(void)({ const Value t114590 = get(o_52277, NM(0), SITE(77146)); set(a2_52275, NM(0), t114590, SITE(77147)); t114590; });
(void)({ const Value t114591 = get(o_52277, NM(88), SITE(77148)); set(a2_52275, NM(88), t114591, SITE(77149)); t114591; });
return undefined;
}
}
if (truthy(get(a2_52275, NM(905), SITE(77150)))) {
return undefined;
}
const Value t114593 = listOf(({ const Value t114592 = f1416(a2_52275); truthy(t114592) ? t114592 : listed({Value(0.3), Value(0.1)}); })); Value w_52279 = element(t114593, 0.0); Value h4_52280 = element(t114593, 1.0); double far6_52281 = ({ double t114598 = Jsign(num(({ const Value t114594 = get(a2_52275, NM(920), SITE(77151)); truthy(t114594) ? t114594 : Value(1.0); }))); (t114598 * num(({ const Value t114595[] = {({ const Value t114596[] = {({ const Value t114597 = get(a2_52275, NM(920), SITE(77152)); truthy(t114597) ? t114597 : Value(1.0); })}; call(G.abs7_1024, undefined, t114596, uint32_t(1)); }), add(w_52279, Value(0.32))}; call(G.max8_1023, undefined, t114595, uint32_t(2)); }))); });
Value X_52282 = ({ Value t114599 = get(o_52277, NM(0), SITE(77153)); add(t114599, Value((num((truthy(get(a2_52275, NM(939), SITE(77156))) ? Value((-num(get(o_52277, NM(96), SITE(77154))))) : get(o_52277, NM(96), SITE(77155)))) * far6_52281))); }); Value Z6_52283 = ({ const Value t114600[] = {({ const Value t114601[] = {Value(9.9), get(o_52277, NM(88), SITE(77157))}; call(G.min8_1022, undefined, t114601, uint32_t(2)); }), Value(((num(get(o_52277, NM(88), SITE(77158))) - 0.24) - num(h4_52280)))}; call(G.max8_1023, undefined, t114600, uint32_t(2)); });

if (truthy(({ const bool t114603 = (!truthy(get(L3_52278, NM(382), SITE(77159))) && !truthy(get(o_52277, NM(410), SITE(77160)))); !t114603 ? Value(t114603) : ({ Value t114602 = X_52282; f8137(t114602, Z6_52283, L3_52278, a2_52275, w_52279, h4_52280); }); }))) {
{
for (Walk t114604(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t114606 = X_52282; (num(t114606) - num(get(o_52277, NM(0), SITE(77161)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t114607 = X_52282; (num(t114607) - num(get(o_52277, NM(0), SITE(77162)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t114604.next();) { const Value t114605 = listOf(t114604.now()); Value u_52291 = element(t114605, 0.0); Value v_52292 = element(t114605, 1.0);
if ((less(add(Z6_52283, v_52292), Value(9.7), 1) && !truthy(({ Value t114608 = add(X_52282, u_52291); f8137(t114608, add(Z6_52283, v_52292), L3_52278, a2_52275, w_52279, h4_52280); })))) {
{
(void)(X_52282 = add(X_52282, u_52291));
(void)(Z6_52283 = add(Z6_52283, v_52292));
break;
}
}
}
}
}
double d_52285 = ({ Value t114609 = X_52282; (num(t114609) - num(get(a2_52275, NM(0), SITE(77163)))); }); double dz_52286 = ({ Value t114610 = Z6_52283; (num(t114610) - num(get(a2_52275, NM(88), SITE(77164)))); }); Value D9_52287 = ({ const Value t114611[] = {Value(d_52285), Value(dz_52286)}; call(G.hypot5_1025, undefined, t114611, uint32_t(2)); });
Value D02_52288 = D9_52287;
if (((less(D9_52287, Value(1.3), 1) && !truthy(get(o_52277, NM(410), SITE(77165)))) && !truthy(get(L3_52278, NM(382), SITE(77166))))) {
{
Value W8_52293 = ({ const Value t114612 = L3_52278; ({ const Value t114613[] = {get(a2_52275, NM(0), SITE(77167)), get(a2_52275, NM(88), SITE(77168)), X_52282, Z6_52283, a2_52275}; invoke(t114612, NM(1181), SITE(77169), t114613, uint32_t(5)); }); }); Value q2_52294 = ({ const Value t114618 = ({ const bool t114617 = less(({ const Value t114614[] = {Value(({ Value t114615 = element(element(W8_52293, 0.0), 0.0); (num(t114615) - num(get(a2_52275, NM(0), SITE(77170)))); })), Value(({ Value t114616 = element(element(W8_52293, 0.0), 1.0); (num(t114616) - num(get(a2_52275, NM(88), SITE(77171)))); }))}; call(G.hypot5_1025, undefined, t114614, uint32_t(2)); }), Value(0.15), 0); !t114617 ? Value(t114617) : element(W8_52293, 1.0); }); truthy(t114618) ? t114618 : element(W8_52293, 0.0); });
(void)(d_52285 = ({ Value t114619 = element(q2_52294, 0.0); (num(t114619) - num(get(a2_52275, NM(0), SITE(77172)))); }));
(void)(dz_52286 = ({ Value t114620 = element(q2_52294, 1.0); (num(t114620) - num(get(a2_52275, NM(88), SITE(77173)))); }));
(void)(D9_52287 = ({ const Value t114622 = ({ const Value t114621[] = {Value(d_52285), Value(dz_52286)}; call(G.hypot5_1025, undefined, t114621, uint32_t(2)); }); truthy(t114622) ? t114622 : Value(0.01); }));
}
}
if ((less(D9_52287, Value(0.12), 1) || (({ Value t114623 = get(o_52277, NM(93), SITE(77174)); !equal(t114623, ({ 0.0; undefined; })); }) && less(D9_52287, Value(0.02), 1)))) {
{
Value v_52295 = ({ const Value t114624[] = {Value((num(D02_52288) * 2.2)), Value(0.5), Value((truthy(get(o_52277, NM(311), SITE(77175))) ? 4.4 : 2.0))}; call(G.clamp5_1028, undefined, t114624, uint32_t(3)); }); Value q2_52296 = ({ const Value t114625[] = {D9_52287, Value((num(v_52295) * num(dt_52276)))}; call(G.min8_1022, undefined, t114625, uint32_t(2)); }); Value to_52297 = (truthy(({ const Value t114635 = ({ const Value t114634 = get(L3_52278, NM(382), SITE(77180)); truthy(t114634) ? t114634 : get(o_52277, NM(410), SITE(77181)); }); truthy(t114635) ? t114635 : Value(less(D02_52288, Value(9.0), 1)); })) ? listed({Value(({ double t114626 = d_52285; (t114626 / num(D9_52287)); })), Value(({ double t114627 = dz_52286; (t114627 / num(D9_52287)); }))}) : ({ const Value t114633 = ({ const Value t114628[] = {L3_52278, a2_52275, ({ Value t114629 = get(a2_52275, NM(0), SITE(77176)); add(t114629, Value(d_52285)); }), ({ Value t114630 = get(a2_52275, NM(88), SITE(77177)); add(t114630, Value(dz_52286)); }), made(SHAPE(58), {v_52295}), made(SHAPE(1395), {Value((less(get(a2_52275, NM(362), SITE(77178)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_5758, undefined, t114628, uint32_t(6)); }); truthy(t114633) ? t114633 : ((less(D02_52288, Value(2.6), 1) && less(get(a2_52275, NM(362), SITE(77179)), Value(9.0), 1)) ? listed({Value(({ double t114631 = d_52285; (t114631 / num(D9_52287)); })), Value(({ double t114632 = dz_52286; (t114632 / num(D9_52287)); }))}) : null); }));
(void)({ const Value t114640 = (truthy(to_52297) ? ({ const Value t114636[] = {Value(0.0), Value(({ Value t114638 = ({ const Value t114637 = get(a2_52275, NM(362), SITE(77182)); truthy(t114637) ? t114637 : Value(0.0); }); (num(t114638) - (num(dt_52276) * 0.5)); }))}; call(G.max8_1023, undefined, t114636, uint32_t(2)); }) : add(({ const Value t114639 = get(a2_52275, NM(362), SITE(77183)); truthy(t114639) ? t114639 : Value(0.0); }), dt_52276)); set(a2_52275, NM(362), t114640, SITE(77184)); t114640; });
if (truthy(({ const bool t114648 = !truthy(to_52297); t114648 ? Value(t114648) : ({ const bool t114647 = (!truthy(get(a2_52275, NM(410), SITE(77185))) && less(D02_52288, Value(5.0), 0)); !t114647 ? Value(t114647) : ({ const Value t114641 = L3_52278; ({ const Value t114642[] = {({ Value t114644 = get(a2_52275, NM(0), SITE(77186)); add(t114644, Value(({ Value t114643 = element(to_52297, 0.0); (num(t114643) * num(add(q2_52296, Value(0.1)))); }))); }), ({ Value t114646 = get(a2_52275, NM(88), SITE(77187)); add(t114646, Value(({ Value t114645 = element(to_52297, 1.0); (num(t114645) * num(add(q2_52296, Value(0.1)))); }))); }), get(a2_52275, NM(0), SITE(77188)), get(a2_52275, NM(88), SITE(77189))}; invoke(t114641, NM(923), SITE(77190), t114642, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t114649 = a2_52275; invoke(t114649, NM(502), SITE(77191), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t114650 = a2_52275; const Value t114652 = get(t114650, NM(0), SITE(77192)); const Value t114653 = add(t114652, Value((num(element(to_52297, 0.0)) * num(q2_52296)))); set(t114650, NM(0), t114653, SITE(77193)); t114653; });
(void)({ const Value t114654 = a2_52275; const Value t114656 = get(t114654, NM(88), SITE(77194)); const Value t114657 = add(t114656, Value((num(element(to_52297, 1.0)) * num(q2_52296)))); set(t114654, NM(88), t114657, SITE(77195)); t114657; });
if ((less(({ const Value t114658[] = {Value(d_52285)}; call(G.abs7_1024, undefined, t114658, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t114659[] = {element(to_52297, 0.0)}; call(G.abs7_1024, undefined, t114659, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t114660 = (less(element(to_52297, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_52275, NM(96), Value(t114660), SITE(77196)); t114660; });
}
(void)({ const Value t114661 = listed({Value((num(element(to_52297, 0.0)) * num(v_52295))), Value((num(element(to_52297, 1.0)) * num(v_52295)))}); set(a2_52275, NM(965), t114661, SITE(77197)); t114661; });
(void)({ const Value t114662 = a2_52275; ({ const Value t114663[] = {q2_52296, v_52295}; invoke(t114662, NM(1693), SITE(77198), t114663, uint32_t(2)); }); });
(void)({ const double t114664 = 0.0; set(a2_52275, NM(740), Value(t114664), SITE(77199)); t114664; });
}
} else {
{
(void)({ const Value t114665 = a2_52275; invoke(t114665, NM(502), SITE(77200), nullptr, uint32_t(0)); });
if (({ Value t114666 = get(o_52277, NM(93), SITE(77201)); !equal(t114666, ({ 0.0; undefined; })); })) {
(void)({ const Value t114667 = get(o_52277, NM(96), SITE(77202)); set(a2_52275, NM(96), t114667, SITE(77203)); t114667; });
}
}
}
return undefined;
}
// chair 35477
Value w8258(const Call& c) { Globals& G = *now_; (void)c;     Value K_52770 = c[0]; Value a2_52771 = c[1]; Value x_52772 = c[2]; Value y_52773 = c[3]; Value m3_52774 = c[4]; Value t_52775 = c[5]; Value line8_52776 = c[6]; 
Value P14_52777 = ({ const Value t115719[] = {K_52770, a2_52771, x_52772, y_52773, m3_52774, line8_52776}; call(G.pen2_1046, undefined, t115719, uint32_t(6)); }); Value q2_52778 = ({ const Value t115720[] = {({ const Value t115721 = get(a2_52771, NM(131), SITE(78105)); truthy(t115721) ? t115721 : TX(6545); })}; call(t_52775, undefined, t115720, uint32_t(1)); });
(void)({ const Value t115722 = P14_52777; ({ const Value t115723[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_52778, Value(0.06)}; invoke(t115722, NM(204), SITE(78106), t115723, uint32_t(3)); }); });
(void)({ const Value t115724 = P14_52777; ({ const Value t115725[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t115726[] = {TX(384)}; call(t_52775, undefined, t115726, uint32_t(1)); }), Value(0.025)}; invoke(t115724, NM(204), SITE(78107), t115725, uint32_t(3)); }); });
(void)({ const Value t115727 = P14_52777; ({ const Value t115728[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t115729[] = {TX(384)}; call(t_52775, undefined, t115729, uint32_t(1)); }), Value(0.025)}; invoke(t115727, NM(204), SITE(78108), t115728, uint32_t(3)); }); });
return undefined;
}
// guitarcase 35522
Value w8271(const Call& c) { Globals& G = *now_; (void)c;     Value K_52871 = c[0]; Value a2_52872 = c[1]; Value x_52873 = c[2]; Value y_52874 = c[3]; Value m3_52875 = c[4]; Value t_52876 = c[5]; Value line8_52877 = c[6]; 
Value P14_52878 = ({ const Value t115803[] = {K_52871, a2_52872, x_52873, y_52874, m3_52875, line8_52877}; call(G.pen2_1046, undefined, t115803, uint32_t(6)); });
(void)({ const Value t115804 = P14_52878; ({ const Value t115805[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t115806[] = {TX(65)}; call(t_52876, undefined, t115806, uint32_t(1)); })}; invoke(t115804, NM(250), SITE(78138), t115805, uint32_t(2)); }); });
if (truthy(get(a2_52872, NM(2714), SITE(78139)))) {
{ double i_52879 = 0.0;
for (; ({ double t115809 = i_52879; less(Value(t115809), ({ const Value t115808[] = {Value(5.0), get(a2_52872, NM(2714), SITE(78140))}; call(G.min8_1022, undefined, t115808, uint32_t(2)); }), 0); }); (i_52879 = (i_52879 + 1.0))) {
(void)({ const Value t115810 = P14_52878; ({ const Value t115811[] = {Value(((-0.3) + (i_52879 * 0.14))), Value(0.13), Value(0.025), ({ const Value t115812[] = {TX(314)}; call(t_52876, undefined, t115812, uint32_t(1)); }), Value(false)}; invoke(t115810, NM(215), SITE(78141), t115811, uint32_t(5)); }); });
} }
}
return undefined;
}
// trolley 35621
Value w8287(const Call& c) { Globals& G = *now_; (void)c;     Value K_52999 = c[0]; Value a2_53000 = c[1]; Value x_53001 = c[2]; Value y_53002 = c[3]; Value m3_53003 = c[4]; Value t_53004 = c[5]; Value line8_53005 = c[6]; 
Value P14_53006 = ({ const Value t115989[] = {K_52999, a2_53000, x_53001, y_53002, m3_53003, line8_53005}; call(G.pen2_1046, undefined, t115989, uint32_t(6)); });
(void)({ const Value t115990 = P14_53006; ({ const Value t115991[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t115992[] = {TX(384)}; call(t_53004, undefined, t115992, uint32_t(1)); }), Value(0.035)}; invoke(t115990, NM(204), SITE(78225), t115991, uint32_t(3)); }); });
(void)({ const Value t115993 = P14_53006; ({ const Value t115994[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_53000, NM(1661), SITE(78226))) ? ({ const Value t115995[] = {TX(419)}; call(t_53004, undefined, t115995, uint32_t(1)); }) : null)}; invoke(t115993, NM(250), SITE(78227), t115994, uint32_t(2)); }); });
(void)({ const Value t115996[] = {P14_53006, t_53004, Value((-0.32)), Value(0.08)}; call(G.wheel2_1047, undefined, t115996, uint32_t(4)); });
(void)({ const Value t115997[] = {P14_53006, t_53004, Value(0.32), Value(0.08)}; call(G.wheel2_1047, undefined, t115997, uint32_t(4)); });
return undefined;
}
// come 35841
Value w8310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_53170 = c[0]; Value seen2_53171 = c[1]; 
Value R3_53172 = ({ Value t116345 = get(get(get(self, NM(30), SITE(78468)), NM(63), SITE(78469)), NM(371), SITE(78470)); element(t116345, element(({ const Value t116343 = get(self, NM(30), SITE(78471)); ({ const Value t116344[] = {get(st4_53170, NM(64), SITE(78472))}; invoke(t116343, NM(379), SITE(78473), t116344, uint32_t(1)); }); }), 0.0)); }); Value list4_53173 = ({ const Value t116348 = ({ const Value t116347 = ({ const Value t116346 = get(R3_53172, NM(470), SITE(78474)); truthy(t116346) ? t116346 : get(get(get(self, NM(30), SITE(78475)), NM(63), SITE(78476)), NM(470), SITE(78477)); }); truthy(t116347) ? t116347 : listed({listed({TX(6245), Value(1.0)})}); }); ({ const Value t116349[] = {Value(function(w8311, "", 1, {st4_53170, self}, 2))}; invoke(t116348, NM(4), SITE(78478), t116349, uint32_t(1)); }); });
if ((!truthy(lengthOf(list4_53173, SITE(78479))) || less(lengthOf(get(self, NM(168), SITE(78480)), SITE(78481)), Value(3.0), 1))) {
return undefined;
}
double a2_53174 = ({ Value t116353 = ({ const Value t116350 = self; invoke(t116350, NM(1251), SITE(78482), nullptr, uint32_t(0)); }); (num(t116353) * num(({ const Value t116351 = list4_53173; ({ const Value t116352[] = {Value(function(w8312, "", 2, {}, 2)), Value(0.0)}; invoke(t116351, NM(478), SITE(78483), t116352, uint32_t(2)); }); }))); }); Value k_53175 = element(element(list4_53173, 0.0), 0.0);
for (Walk t116354(list4_53173); t116354.next();) { Value r_53190 = t116354.now();
if (((a2_53174 = ({ double t116355 = a2_53174; (t116355 - num(element(r_53190, 1.0))); })) <= 0.0)) {
{
(void)(k_53175 = element(r_53190, 0.0));
break;
}
}
}
(void)({ const Value t116356 = get(self, NM(1253), SITE(78484)); ({ const Value t116357[] = {k_53175}; invoke(t116356, NM(5), SITE(78485), t116357, uint32_t(1)); }); });
if (({ Value t116360 = lengthOf(get(self, NM(1253), SITE(78486)), SITE(78487)); less(t116360, Value(Jmin(3.0, (num(lengthOf(({ const Value t116359 = ({ const Value t116358 = get(R3_53172, NM(470), SITE(78488)); truthy(t116358) ? t116358 : get(get(get(self, NM(30), SITE(78489)), NM(63), SITE(78490)), NM(470), SITE(78491)); }); truthy(t116359) ? t116359 : Value(array()); }), SITE(78492))) - 1.0))), 1); })) {
(void)({ const Value t116361 = get(self, NM(1253), SITE(78493)); invoke(t116361, NM(208), SITE(78494), nullptr, uint32_t(0)); });
}
Value K_53176 = ({ Value t116362 = G.KIND6_1050; element(t116362, k_53175); }); Value z_53177 = ({ Arr* t116363 = array(2); spread(t116363, get(K_53176, NM(88), SITE(78495))); t116363->push(({ const Value t116364 = self; invoke(t116364, NM(1251), SITE(78496), nullptr, uint32_t(0)); })); const Value t116363r = call(G.mix_26, undefined, t116363->a, uint32_t(t116363->n)); keep(t116363); t116363r; }); Value v_53178 = ({ Arr* t116365 = array(2); spread(t116365, get(K_53176, NM(150), SITE(78497))); t116365->push(({ const Value t116366 = self; invoke(t116366, NM(1251), SITE(78498), nullptr, uint32_t(0)); })); const Value t116365r = call(G.mix_26, undefined, t116365->a, uint32_t(t116365->n)); keep(t116365); t116365r; }); double n3_53179 = Jround(num(({ Arr* t116367 = array(2); spread(t116367, get(K_53176, NM(97), SITE(78499))); t116367->push(Value(Jpow(num(({ const Value t116368 = self; invoke(t116368, NM(1251), SITE(78500), nullptr, uint32_t(0)); })), 1.5))); const Value t116367r = call(G.mix_26, undefined, t116367->a, uint32_t(t116367->n)); keep(t116367); t116367r; }))); Value pad2_53180 = add(({ Value t116371 = ({ const Value t116369 = get(K_53176, NM(435), SITE(78501)); truthy(t116369) ? t116369 : Value(6.0); }); add(t116371, Value((truthy(({ const Value t116370 = get(K_53176, NM(802), SITE(78502)); truthy(t116370) ? t116370 : get(K_53176, NM(204), SITE(78503)); })) ? (n3_53179 * 2.4) : 0.0))); }), Value(8.0)); double dir_53181 = (less(({ const Value t116372 = self; invoke(t116372, NM(1251), SITE(78504), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_53182 = ({ double t116375 = ({ double t116374 = (num(v_53178) * dir_53181); (t116374 - (num(({ const Value t116373 = get(st4_53170, NM(245), SITE(78505)); truthy(t116373) ? t116373 : Value(0.0); })) / 0.72)); }); (t116375 - num(get(st4_53170, NM(150), SITE(78506)))); }); double side7_53183 = ((std::fabs(rel_53182) < 2.0) ? (less(get(st4_53170, NM(150), SITE(78507)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_53182 < 0.0) ? 1.0 : (-1.0)));
Value g_53184 = made(SHAPE(1433), {k_53175, K_53176, z_53177, v_53178, Value(n3_53179), pad2_53180, Value(dir_53181), (truthy(seen2_53171) ? ({ Value t116378 = get(st4_53170, NM(64), SITE(78508)); add(t116378, Value((num(({ const Value t116376[] = {Value((-num(get(st4_53170, NM(37), SITE(78509))))), get(st4_53170, NM(272), SITE(78510)), Value((0.15 + (0.75 * num(({ const Value t116377 = self; invoke(t116377, NM(1251), SITE(78511), nullptr, uint32_t(0)); })))))}; call(G.mix_26, undefined, t116376, uint32_t(3)); })) * num(z_53177)))); }) : ({ Value t116379 = get(st4_53170, NM(64), SITE(78512)); add(t116379, ((side7_53183 > 0.0) ? add(Value((num(get(st4_53170, NM(272), SITE(78513))) * num(z_53177))), pad2_53180) : Value((((-num(get(st4_53170, NM(37), SITE(78514)))) * num(z_53177)) - num(pad2_53180))))); })), ({ Value t116382 = get(st4_53170, NM(588), SITE(78515)); add(t116382, Value((num(z_53177) * num(({ Arr* t116380 = array(2); spread(t116380, get(K_53176, NM(616), SITE(78516))); t116380->push(({ const Value t116381 = self; invoke(t116381, NM(1251), SITE(78517), nullptr, uint32_t(0)); })); const Value t116380r = call(G.mix_26, undefined, t116380->a, uint32_t(t116380->n)); keep(t116380); t116380r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t116383 = self; invoke(t116383, NM(1251), SITE(78518), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t116387 = (16.0 * num(({ const Value t116384 = get(K_53176, NM(973), SITE(78519)); truthy(t116384) ? t116384 : Value(1.0); }))); (t116387 * num(({ const Value t116385[] = {Value(0.8), Value(1.3), ({ const Value t116386 = self; invoke(t116386, NM(1251), SITE(78520), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t116385, uint32_t(3)); }))); })), Value((less(({ const Value t116388 = self; invoke(t116388, NM(1251), SITE(78521), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t116389 = self; invoke(t116389, NM(1251), SITE(78522), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(97), SITE(78523)), Value(((num(({ const Value t116390 = self; invoke(t116390, NM(1251), SITE(78524), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach6_53185 = ((num(({ Value t116391 = get(st4_53170, NM(37), SITE(78525)); add(t116391, get(st4_53170, NM(272), SITE(78526))); })) * num(z_53177)) / Jmax(4.0, std::fabs(rel_53182)));
(void)({ const double t116394 = (reach6_53185 * num(({ const Value t116392[] = {Value(0.12), Value(0.4), ({ const Value t116393 = self; invoke(t116393, NM(1251), SITE(78527), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t116392, uint32_t(3)); }))); set(g_53184, NM(410), Value(t116394), SITE(78528)); t116394; });
(void)({ const Value t116398 = ({ Value t116397 = get(g_53184, NM(410), SITE(78529)); add(t116397, ({ const Value t116395[] = {Value(14.0), Value(55.0), ({ const Value t116396 = self; invoke(t116396, NM(1251), SITE(78530), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t116395, uint32_t(3)); })); }); set(g_53184, NM(906), t116398, SITE(78531)); t116398; });
(void)({ const Value t116399 = get(self, NM(168), SITE(78532)); ({ const Value t116400[] = {g_53184}; invoke(t116399, NM(5), SITE(78533), t116400, uint32_t(1)); }); });
if (truthy(get(K_53176, NM(2065), SITE(78534)))) {
(void)({ const Value t116401 = get(self, NM(1320), SITE(78535)); ({ const Value t116402[] = {made(SHAPE(340), {get(K_53176, NM(2065), SITE(78536)), z_53177, Value((side7_53183 * 0.8))})}; invoke(t116401, NM(5), SITE(78537), t116402, uint32_t(1)); }); });
}
return undefined;
}
// function 41921
Value w8452(const Call& c) { (void)c;     Value q2_53837 = c[0]; 
Value n3_53838 = ({ const Value t117942 = ({ const Value t117941 = ({ const Value t117939 = q2_53837; ({ const Value t117940[] = {regex(TX(1389), "g")}; invoke(t117939, NM(1027), SITE(79599), t117940, uint32_t(1)); }); }); truthy(t117941) ? t117941 : Value(array()); }); ({ const Value t117943[] = {Value(function(w8453, "", 1, {}, 2))}; invoke(t117942, NM(41), SITE(79600), t117943, uint32_t(1)); }); }); Value x_53839 = ({ const Value t117944 = n3_53838; ({ const Value t117945[] = {Value(function(w8454, "", 1, {}, 2))}; invoke(t117944, NM(41), SITE(79601), t117945, uint32_t(1)); }); }); Value y_53840 = ({ const Value t117946 = n3_53838; ({ const Value t117947[] = {Value(function(w8455, "", 1, {}, 2))}; invoke(t117946, NM(41), SITE(79602), t117947, uint32_t(1)); }); });
return listed({({ const Value t117948 = global(NM(39), SITE(79603)); ({ Arr* t117949 = array(1); spread(t117949, x_53839); const Value t117949r = invoke(t117948, NM(259), SITE(79604), t117949->a, uint32_t(t117949->n)); keep(t117949); t117949r; }); }), ({ const Value t117950 = global(NM(39), SITE(79605)); ({ Arr* t117951 = array(1); spread(t117951, y_53840); const Value t117951r = invoke(t117950, NM(259), SITE(79606), t117951->a, uint32_t(t117951->n)); keep(t117951); t117951r; }); }), ({ const Value t117952 = global(NM(39), SITE(79607)); ({ Arr* t117953 = array(1); spread(t117953, x_53839); const Value t117953r = invoke(t117952, NM(260), SITE(79608), t117953->a, uint32_t(t117953->n)); keep(t117953); t117953r; }); }), ({ const Value t117954 = global(NM(39), SITE(79609)); ({ Arr* t117955 = array(1); spread(t117955, y_53840); const Value t117955r = invoke(t117954, NM(260), SITE(79610), t117955->a, uint32_t(t117955->n)); keep(t117955); t117955r; }); })});
}
// hubclock 43278
Value w8519(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_1384;
}
// constructor 45627
Value w8746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t120225 = c[0]; if (t120225.undef()) t120225 = Value(object()); const Value t120226 = t120225; needObject(t120226); Value world_55125 = get(t120226, NM(101), SITE(80650)); Value t120227 = get(t120226, NM(2766), SITE(80651)); if (t120227.undef()) t120227 = Value(0.0); Value choice_55126 = t120227; Value t120228 = get(t120226, NM(1251), SITE(80652)); if (t120228.undef()) t120228 = get(global(NM(39), SITE(80653)), NM(1252), SITE(80654)); Value rnd5_55127 = t120228; Value t120229 = get(t120226, NM(770), SITE(80655)); if (t120229.undef()) t120229 = null; Value live3_55128 = t120229; Value t120230 = get(t120226, NM(2767), SITE(80656)); if (t120230.undef()) t120230 = Value(true); Value instant_55129 = t120230; Value t120231 = get(t120226, NM(74), SITE(80657)); if (t120231.undef()) t120231 = null; Value own8_55130 = t120231; 
(void)({ const Value t120233 = ({ Obj* t120232 = object(2); copyInto(t120232, G.OWN4_1288); copyInto(t120232, own8_55130); Value{t120232}; }); set(self, NM(74), t120233, SITE(80658)); t120233; });
(void)({ const Value t120235 = ({ Obj* t120234 = object(1); copyInto(t120234, get(self, NM(74), SITE(80659))); Value{t120234}; }); set(self, NM(2758), t120235, SITE(80660)); t120235; });
(void)({ const Value t120236 = listed({Value(0.0), Value(0.0)}); set(self, NM(2768), t120236, SITE(80661)); t120236; });
(void)({ const Value t120237 = world_55125; set(self, NM(101), t120237, SITE(80662)); t120237; });
(void)({ const Value t120238 = get(world_55125, NM(63), SITE(80663)); set(self, NM(63), t120238, SITE(80664)); t120238; });
(void)({ const Value t120239 = get(world_55125, NM(86), SITE(80665)); set(self, NM(86), t120239, SITE(80666)); t120239; });
(void)({ const Value t120240 = rnd5_55127; set(self, NM(1251), t120240, SITE(80667)); t120240; });
{
Value q2_55131 = get(get(self, NM(63), SITE(80668)), NM(911), SITE(80669));
(void)({ const Value t120243 = (truthy(q2_55131) ? made(SHAPE(1496), {get(q2_55131, NM(18), SITE(80670)), get(q2_55131, NM(373), SITE(80671)), get(q2_55131, NM(1191), SITE(80672)), get(q2_55131, NM(883), SITE(80673))}) : ({ const Value t120242 = ({ Value t120241 = G.PLACES3_1294; element(t120241, get(get(self, NM(63), SITE(80674)), NM(1), SITE(80675))); }); truthy(t120242) ? t120242 : get(G.PLACES3_1294, NM(516), SITE(80676)); })); set(self, NM(911), t120243, SITE(80677)); t120243; });
}
(void)({ const Value t120244 = live3_55128; set(self, NM(770), t120244, SITE(80678)); t120244; });
(void)({ const bool t120245 = !!truthy(get(get(self, NM(63), SITE(80679)), NM(2770), SITE(80680))); set(self, NM(248), Value(t120245), SITE(80681)); t120245; });
(void)({ const Value t120246 = TX(3113); set(self, NM(921), t120246, SITE(80682)); t120246; });
(void)({ const Value t120247 = null; set(self, NM(1182), t120247, SITE(80683)); t120247; });
(void)({ const double t120248 = 1.0; set(self, NM(834), Value(t120248), SITE(80684)); t120248; });
(void)({ const double t120249 = 1.0; set(self, NM(151), Value(t120249), SITE(80685)); t120249; });
(void)({ const double t120250 = 0.0; set(self, NM(105), Value(t120250), SITE(80686)); t120250; });
(void)({ const double t120251 = 0.0; set(self, NM(474), Value(t120251), SITE(80687)); t120251; });
(void)({ const double t120252 = 0.0; set(self, NM(64), Value(t120252), SITE(80688)); t120252; });
(void)({ const double t120253 = 12.0; set(self, NM(104), Value(t120253), SITE(80689)); t120253; });
(void)({ const double t120254 = 0.0; set(self, NM(1118), Value(t120254), SITE(80690)); t120254; });
(void)({ const double t120255 = 0.0; set(self, NM(930), Value(t120255), SITE(80691)); t120255; });
(void)({ const double t120256 = 0.0; set(self, NM(201), Value(t120256), SITE(80692)); t120256; });
(void)({ const double t120257 = 0.0; set(self, NM(2659), Value(t120257), SITE(80693)); t120257; });
(void)({ const double t120258 = 0.0; set(self, NM(2771), Value(t120258), SITE(80694)); t120258; });
(void)({ const bool t120259 = true; set(self, NM(2772), Value(t120259), SITE(80695)); t120259; });
(void)({ const Value t120260 = null; set(self, NM(2773), t120260, SITE(80696)); t120260; });
(void)({ const double t120261 = 4.0; set(self, NM(2774), Value(t120261), SITE(80697)); t120261; });
(void)({ const double t120262 = 0.0; set(self, NM(460), Value(t120262), SITE(80698)); t120262; });
(void)({ const double t120263 = 100000.0; set(self, NM(857), Value(t120263), SITE(80699)); t120263; });
(void)({ const Value t120264 = Value(array()); set(self, NM(2775), t120264, SITE(80700)); t120264; });
(void)({ const Value t120265 = made(SHAPE(1497), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(342), t120265, SITE(80701)); t120265; });
(void)({ const Value t120266 = call(G.blank_1302, undefined, nullptr, uint32_t(0)); set(self, NM(1370), t120266, SITE(80702)); t120266; });
(void)({ const Value t120267 = call(G.blank_1302, undefined, nullptr, uint32_t(0)); set(self, NM(779), t120267, SITE(80703)); t120267; });
(void)({ const Value t120268 = construct(global(NM(375), SITE(80704)), nullptr, uint32_t(0)); set(self, NM(2777), t120268, SITE(80705)); t120268; });
(void)({ const Value t120269 = construct(global(NM(375), SITE(80706)), nullptr, uint32_t(0)); set(self, NM(2778), t120269, SITE(80707)); t120269; });
(void)({ const bool t120270 = true; set(self, NM(2779), Value(t120270), SITE(80708)); t120270; });
(void)({ const Value t120271 = self; set(world_55125, NM(389), t120271, SITE(80709)); t120271; });
if (!truthy(get(self, NM(248), SITE(80710)))) {
(void)({ const Value t120272 = Value(function(w8747, "", 3, {self}, 2)); set(world_55125, NM(470), t120272, SITE(80711)); t120272; });
}
(void)({ const Value t120273 = instant_55129; set(self, NM(1255), t120273, SITE(80712)); t120273; });
(void)({ const Value t120274 = self; ({ const Value t120275[] = {choice_55126, instant_55129}; invoke(t120274, NM(427), SITE(80713), t120275, uint32_t(2)); }); });
return self;
}
// function 47043
Value w8857(const Call& c) { (void)c;   const double d_55701 = num(c.fn->held_()[0]); const double k_55702 = num(c.fn->held_()[1]); const double m3_55674 = num(c.fn->held_()[2]); const Value K_55664 = c.fn->held_()[3]; const Value q2_55665 = c.fn->held_()[4]; const Value time_55671 = c.fn->held_()[5]; const Value z_55673 = c.fn->held_()[6]; const double slim2_55680 = num(c.fn->held_()[7]); const double H6_55676 = num(c.fn->held_()[8]); const double tip2_55679 = num(c.fn->held_()[9]); const Value G15_55675 = c.fn->held_()[10];  Value h4_55703 = c[0]; 
return listed({({ Value t122437 = f8852(h4_55703, K_55664, q2_55665, time_55671, z_55673); add(t122437, Value((((d_55701 * k_55702) * f8854(h4_55703, q2_55665, slim2_55680, H6_55676, time_55671, tip2_55679)) * m3_55674))); }), f8853(h4_55703, K_55664, G15_55675, z_55673)});
}
// function 47460
Value w8890(const Call& c) { (void)c;   const Value R3_55915 = c.fn->held_()[0];  Value i_55967 = c[0]; 
return add(element(get(R3_55915, NM(1371), SITE(82982)), i_55967), Value(0.1));
}
// paint 49864
Value w9113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_57281 = c[0]; Value kind3_57282 = c[1]; Value s2_57283 = c[2]; 
const Value t125629 = K_57281; needObject(t125629); Value L3_57284 = get(t125629, NM(154), SITE(84812)); Value mixc14_57285 = get(t125629, NM(199), SITE(84813)); Value ground4_57286 = get(t125629, NM(342), SITE(84814)); Value WHITE30_57287 = get(t125629, NM(1005), SITE(84815)); Value BLACK22_57288 = get(t125629, NM(1006), SITE(84816));
(void)({ s2_57283; undefined; });
return (equal(kind3_57282, TX(1727)) ? ({ const Value t125630[] = {get(L3_57284, NM(63), SITE(84817)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L3_57284, NM(231), SITE(84818))))))}; call(mixc14_57285, undefined, t125630, uint32_t(3)); }) : (equal(kind3_57282, TX(1560)) ? ({ const Value t125631[] = {ground4_57286, WHITE30_57287, Value(0.12)}; call(mixc14_57285, undefined, t125631, uint32_t(3)); }) : (equal(kind3_57282, TX(1728)) ? ({ const Value t125632[] = {ground4_57286, BLACK22_57288, Value(0.45)}; call(mixc14_57285, undefined, t125632, uint32_t(3)); }) : (equal(kind3_57282, TX(660)) ? ({ const Value t125633[] = {({ const Value t125634 = L3_57284; ({ const Value t125635[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t125634, NM(237), SITE(84819), t125635, uint32_t(1)); }); }), ({ const Value t125636[] = {get(L3_57284, NM(246), SITE(84820)), ground4_57286, Value(0.5)}; call(mixc14_57285, undefined, t125636, uint32_t(3)); }), Value(0.25)}; call(mixc14_57285, undefined, t125633, uint32_t(3)); }) : ({ const Value t125637[] = {ground4_57286, ({ const Value t125638[] = {get(L3_57284, NM(246), SITE(84821)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L3_57284, NM(231), SITE(84822)))))}; call(mixc14_57285, undefined, t125638, uint32_t(3)); }), Value((equal(kind3_57282, TX(1729)) ? 0.5 : 0.46))}; call(mixc14_57285, undefined, t125637, uint32_t(3)); })))));
}
// drop 51112
Value w9174(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_57557 = c[0]; Value e_57558 = c[1]; 
(void)({ const Value t126094 = get(self, NM(200), SITE(85074)); ({ const Value t126095[] = {k_57557}; invoke(t126094, NM(476), SITE(85075), t126095, uint32_t(1)); }); });
(void)({ const Value t126096 = self; const Value t126098 = get(t126096, NM(2832), SITE(85076)); const double t126099 = (num(t126098) - (({ Value t126100 = get(e_57558, NM(749), SITE(85077)); (num(t126100) * num(get(e_57558, NM(186), SITE(85078)))); }) * 4.0)); set(t126096, NM(2832), Value(t126099), SITE(85079)); t126099; });
(void)({ Value t126103 = get(e_57558, NM(298), SITE(85082)); ({ const double t126102 = ({ const double t126101 = 0.0; set(get(e_57558, NM(298), SITE(85080)), NM(344), Value(t126101), SITE(85081)); t126101; }); set(t126103, NM(51), Value(t126102), SITE(85083)); t126102; }); });
return undefined;
}
// woodbridge 56380
Value w9273(const Call& c) { Globals& G = *now_; (void)c;     Value K_58188 = c[0]; Value i_58189 = c[1]; Value T4_58190 = c[2]; 
Value R3_58191 = ({ const Value t127504[] = {K_58188}; call(G.river3_1604, undefined, t127504, uint32_t(1)); });
if (!truthy(R3_58191)) {
return undefined;
}
double z_58192 = 128.0;
if ((less(({ const Value t127505[] = {get(K_58188, NM(101), SITE(85950)), Value((num(get(i_58189, NM(64), SITE(85951))) - 80.0))}; call(G.far2_359, undefined, t127505, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t127506[] = {get(K_58188, NM(101), SITE(85952)), add(get(i_58189, NM(64), SITE(85953)), Value(80.0))}; call(G.far2_359, undefined, t127506, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_58193 = ({ Value t127507 = get(K_58188, NM(166), SITE(85954)); (num(t127507) / num(add(Value(z_58192), get(K_58188, NM(257), SITE(85955))))); }); Value P14_58194 = ({ const Value t127508[] = {K_58188, ({ Obj* t127509 = object(4); copyInto(t127509, T4_58190); t127509->put(NM(90), ({ const Value t127510 = K_58188; ({ const Value t127511[] = {get(i_58189, NM(64), SITE(85956)), Value(z_58192)}; invoke(t127510, NM(268), SITE(85957), t127511, uint32_t(2)); }); })); t127509->put(NM(33), ({ const Value t127512 = K_58188; ({ const Value t127513[] = {get(R3_58191, NM(401), SITE(85958)), Value(z_58192)}; invoke(t127512, NM(269), SITE(85959), t127513, uint32_t(2)); }); })); t127509->put(NM(200), Value(m3_58193)); Value{t127509}; }), made(SHAPE(177), {Value((less(({ const Value t127514 = T4_58190; ({ const Value t127515[] = {Value(1.0)}; invoke(t127514, NM(108), SITE(85960), t127515, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1615, undefined, t127508, uint32_t(3)); }); Value wood4_58195 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_58196 = 92.0;
Value st4_58197 = Value(array());
{ double e_58198 = 0.0;
for (; (e_58198 <= 16.0); (e_58198 = (e_58198 + 1.0))) {
{
double a2_58199 = ((-l_58196) + (((e_58198 * 2.0) * l_58196) / 16.0));
(void)({ const Value t127517 = st4_58197; ({ const Value t127518[] = {listed({listed({Value(a2_58199), Value((-1.0))}), listed({Value(a2_58199), Value(2.6)})}), listed({listed({Value((a2_58199 + 1.2)), Value((-1.0))}), listed({Value((a2_58199 + 1.2)), Value(2.6)})})}; invoke(t127517, NM(5), SITE(85961), t127518, uint32_t(2)); }); });
}
} }
(void)({ const Value t127519 = P14_58194; ({ const Value t127520[] = {st4_58197, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_58193)))}; invoke(t127519, NM(213), SITE(85962), t127520, uint32_t(3)); }); });
for (Walk t127521(listed({Value((-1.0)), Value(1.0)})); t127521.next();) { Value d_58200 = t127521.now();
{
(void)({ const Value t127522 = P14_58194; ({ const Value t127523[] = {listed({listed({Value((num(d_58200) * (l_58196 - 2.0))), Value((-1.0))}), listed({Value((num(d_58200) * (l_58196 - 2.0))), Value(2.4)}), listed({Value((num(d_58200) * (l_58196 + 22.0))), Value(1.6)}), listed({Value((num(d_58200) * (l_58196 + 30.0))), Value((-1.0))})}), G.STONE2_1607}; invoke(t127522, NM(211), SITE(85963), t127523, uint32_t(2)); }); });
(void)({ const Value t127524 = P14_58194; ({ const Value t127525[] = {Value((num(d_58200) * (l_58196 + 9.0))), Value(1.8), Value(12.0), TX(72), add(Value(2.0), d_58200)}; invoke(t127524, NM(229), SITE(85964), t127525, uint32_t(5)); }); });
(void)({ const Value t127526 = P14_58194; ({ const Value t127527[] = {Value((num(d_58200) * (l_58196 + 18.0))), Value(1.4), Value(9.0), TX(72), Value(4.0)}; invoke(t127526, NM(229), SITE(85965), t127527, uint32_t(5)); }); });
}
}
(void)({ const Value t127528 = P14_58194; ({ const Value t127529[] = {Value((-l_58196)), Value(2.5), Value((2.0 * l_58196)), Value(1.3), wood4_58195}; invoke(t127528, NM(212), SITE(85966), t127529, uint32_t(5)); }); });
(void)({ const Value t127530 = P14_58194; ({ const Value t127531[] = {Value((-l_58196)), Value(3.8), Value((2.0 * l_58196)), Value(1.5), ({ const Value t127532 = K_58188; ({ const Value t127533[] = {({ const Value t127534 = K_58188; ({ const Value t127535[] = {({ const Value t127536 = get(K_58188, NM(154), SITE(85967)); ({ const Value t127537[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t127536, NM(237), SITE(85968), t127537, uint32_t(1)); }); }), G.WARM3_276, Value((0.45 * num(({ const Value t127538 = get(K_58188, NM(154), SITE(85969)); ({ const Value t127539[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t127538, NM(81), SITE(85970), t127539, uint32_t(4)); }); }))))}; invoke(t127534, NM(199), SITE(85971), t127535, uint32_t(3)); }); })}; invoke(t127532, NM(198), SITE(85972), t127533, uint32_t(1)); }); }), Value(false)}; invoke(t127530, NM(212), SITE(85973), t127531, uint32_t(6)); }); });
(void)({ const Value t127540 = P14_58194; ({ const Value t127541[] = {({ const Value t127542 = global(NM(136), SITE(85974)); ({ const Value t127543[] = {made(SHAPE(10), {Value(47.0)}), Value(function(w9274, "", 2, {Value(l_58196)}, 2))}; invoke(t127542, NM(80), SITE(85975), t127543, uint32_t(2)); }); }), wood4_58195, Value(1.0)}; invoke(t127540, NM(213), SITE(85976), t127541, uint32_t(3)); }); });
(void)({ const Value t127544 = P14_58194; ({ const Value t127545[] = {listed({listed({Value(((-l_58196) - 1.0)), Value(5.1)}), listed({Value(((-l_58196) + 0.6)), Value(7.9)}), listed({Value((l_58196 - 0.6)), Value(7.9)}), listed({Value((l_58196 + 1.0)), Value(5.1)})}), ({ const Value t127546 = P14_58194; ({ const Value t127547[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t127546, NM(217), SITE(85977), t127547, uint32_t(1)); }); })}; invoke(t127544, NM(211), SITE(85978), t127545, uint32_t(2)); }); });
if ((less(get(K_58188, NM(307), SITE(85979)), Value(0.3), 0) && less(get(K_58188, NM(248), SITE(85980)), Value(0.5), 0))) {
{ double e_58203 = 0.0;
for (; (e_58203 < 46.0); (e_58203 = (e_58203 + 1.0))) {
(void)({ const Value t127549 = P14_58194; ({ const Value t127550[] = {Value((((-l_58196) + 1.0) + (e_58203 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t127551 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t127551, double(i32(e_58203) & i32(1.0))); }), Value(false)}; invoke(t127549, NM(212), SITE(85981), t127550, uint32_t(6)); }); });
} }
}
(void)({ const Value t127552 = P14_58194; ({ const Value t127553[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t127552, NM(223), SITE(85982), t127553, uint32_t(5)); }); });
(void)({ const Value t127554 = P14_58194; ({ const Value t127555[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t127556 = P14_58194; ({ const Value t127557[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t127556, NM(217), SITE(85983), t127557, uint32_t(1)); }); })}; invoke(t127554, NM(211), SITE(85984), t127555, uint32_t(2)); }); });
(void)({ const Value t127558 = P14_58194; ({ const Value t127559[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_58189, NM(86), SITE(85985))}; invoke(t127558, NM(222), SITE(85986), t127559, uint32_t(9)); }); });
(void)({ const Value t127560 = P14_58194; ({ const Value t127561[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t127560, NM(220), SITE(85987), t127561, uint32_t(3)); }); });
{ double e_58204 = 0.0;
for (; (e_58204 < 5.0); (e_58204 = (e_58204 + 1.0))) {
{
double a2_58205 = ({ double t127564 = ((-70.0) + (e_58204 * 8.0)); (t127564 + (2.0 * std::sin(({ double t127563 = (num(get(K_58188, NM(105), SITE(85988))) * 0.2); (t127563 + e_58204); })))); });
(void)({ const Value t127565 = P14_58194; ({ const Value t127566[] = {listed({listed({Value(a2_58205), Value(0.0)}), listed({Value((a2_58205 + 0.3)), Value(0.5)}), listed({Value((a2_58205 + 1.0)), Value(0.45)}), listed({Value((a2_58205 + 1.1)), Value(1.1)}), listed({Value((a2_58205 + 1.4)), Value(0.9)}), listed({Value((a2_58205 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t127565, NM(211), SITE(85989), t127566, uint32_t(3)); }); });
}
} }
(void)({ const Value t127567[] = {K_58188, P14_58194, Value((-l_58196)), Value(l_58196), Value(3.0)}; call(G.mirror_287, undefined, t127567, uint32_t(5)); });
return undefined;
}
// palewall 56478
Value w9280(const Call& c) { Globals& G = *now_; (void)c;     Value K_58254 = c[0]; Value i_58255 = c[1]; Value T4_58256 = c[2]; 
Value g_58257 = ({ const Value t127663 = K_58254; ({ const Value t127664[] = {Value(0.3), get(T4_58256, NM(200), SITE(86052)), Value(3.2)}; invoke(t127663, NM(356), SITE(86053), t127664, uint32_t(3)); }); }); Value P14_58258 = f92(K_58254, T4_58256, made(SHAPE(1233), {g_58257, Value((less(({ const Value t127665 = T4_58256; ({ const Value t127666[] = {Value(1.0)}; invoke(t127665, NM(108), SITE(86054), t127666, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_58259 = get(i_58255, NM(86), SITE(86055)); Value l_58260 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_58263 = 0.0;
for (; (e_58263 <= 34.0); (e_58263 = (e_58263 + 1.0))) {
{
double u_58264 = (e_58263 / 34.0);
(void)({ const Value t127668 = l_58260; ({ const Value t127669[] = {listed({Value(((-440.0) + (880.0 * u_58264))), Value(({ double t127672 = ((66.0 + (78.0 * Jpow(std::sin((u_58264 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t127670[] = {h4_58259, Value((60.0 + double(i32(e_58263) >> (u32(1.0) & 31))))}; call(G.hash_29, undefined, t127670, uint32_t(2)); }))))); (t127672 + (16.0 * num(({ const Value t127671[] = {h4_58259, Value((90.0 + e_58263))}; call(G.hash_29, undefined, t127671, uint32_t(2)); })))); }))})}; invoke(t127668, NM(5), SITE(86056), t127669, uint32_t(1)); }); });
}
} }
(void)({ const Value t127673 = l_58260; ({ const Value t127674[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t127673, NM(5), SITE(86057), t127674, uint32_t(2)); }); });
(void)({ const Value t127675 = P14_58258; ({ const Value t127676[] = {l_58260, ({ const Value t127677 = K_58254; ({ const Value t127678[] = {({ const Value t127679 = G.PALE2_1608; ({ const Value t127680[] = {Value(function(w9281, "", 1, {}, 2))}; invoke(t127679, NM(41), SITE(86058), t127680, uint32_t(1)); }); }), Value(0.22)}; invoke(t127677, NM(253), SITE(86059), t127678, uint32_t(2)); }); })}; invoke(t127675, NM(211), SITE(86060), t127676, uint32_t(2)); }); });
Value v_58261 = Value(array());
{ double e_58266 = 0.0;
for (; (e_58266 < 24.0); (e_58266 = (e_58266 + 1.0))) {
{
double a3_58267 = ({ double t127683 = ((-410.0) + (e_58266 * 35.0)); (t127683 + (16.0 * num(({ const Value t127682[] = {h4_58259, Value((130.0 + e_58266))}; call(G.hash_29, undefined, t127682, uint32_t(2)); })))); }); double y_58268 = (30.0 + (60.0 * num(({ const Value t127684[] = {h4_58259, Value((160.0 + e_58266))}; call(G.hash_29, undefined, t127684, uint32_t(2)); }))));
(void)({ const Value t127685 = v_58261; ({ const Value t127686[] = {listed({listed({Value(a3_58267), Value(y_58268)}), listed({Value((a3_58267 + 3.0)), Value(((y_58268 + 26.0) + (26.0 * num(({ const Value t127687[] = {h4_58259, Value((190.0 + e_58266))}; call(G.hash_29, undefined, t127687, uint32_t(2)); })))))})})}; invoke(t127685, NM(5), SITE(86061), t127686, uint32_t(1)); }); });
}
} }
(void)({ const Value t127688 = P14_58258; ({ const Value t127689[] = {v_58261, ({ const Value t127690 = K_58254; ({ const Value t127691[] = {G.BLACK2_277, Value(0.2)}; invoke(t127690, NM(198), SITE(86062), t127691, uint32_t(2)); }); }), Value(0.8)}; invoke(t127688, NM(213), SITE(86063), t127689, uint32_t(3)); }); });
double a2_58262 = (-400.0);
{ double e_58269 = 0.0;
for (; ((a2_58262 < 380.0) && (e_58269 < 9.0)); (e_58269 = (e_58269 + 1.0))) {
{
double u_58270 = ((a2_58262 + 420.0) / 840.0); double w_58271 = (70.0 + (130.0 * Jpow(num(({ const Value t127693 = T4_58256; ({ const Value t127694[] = {Value(7.0), Value(e_58269)}; invoke(t127693, NM(108), SITE(86064), t127694, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t127695[] = {K_58254, P14_58258, Value((a2_58262 + (w_58271 / 2.0))), Value(w_58271), Value(((96.0 + (104.0 * std::sin((u_58270 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t127696 = T4_58256; ({ const Value t127697[] = {Value(8.0), Value(e_58269)}; invoke(t127696, NM(108), SITE(86065), t127697, uint32_t(2)); }); })))))), add(h4_58259, Value((e_58269 * 3.0)))}; call(G.tower2_1618, undefined, t127695, uint32_t(6)); });
(void)(a2_58262 = ({ double t127700 = a2_58262; (t127700 + (((w_58271 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t127698 = T4_58256; ({ const Value t127699[] = {Value(6.0), Value(e_58269)}; invoke(t127698, NM(108), SITE(86066), t127699, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t127701[] = {K_58254, P14_58258, Value(500.0), Value(40.0), add(h4_58259, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1619, undefined, t127701, uint32_t(6)); });
return undefined;
}
// function 56858
Value w9307(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58496 = c.fn->held_()[0]; const Value K_58495 = c.fn->held_()[1];  Value q2_58505 = c[0]; 
return Value(Jmax(4.0, ({ Value t128441 = element(q2_58505, 1.0); (num(t128441) - ({ double t128440 = ({ double t128439 = (14.0 + (56.0 * num(({ const Value t128438[] = {get(i_58496, NM(86), SITE(86533)), Value(Jround(num(element(q2_58505, 0.0)))), Value(9.0)}; call(G.hash_29, undefined, t128438, uint32_t(3)); })))); (t128439 * num(get(K_58495, NM(307), SITE(86534)))); }); (t128440 * ((std::fabs(num(element(q2_58505, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// species 57713
Value w9426(const Call& c) { (void)c;     Value r_59018 = c[0]; 
return (less(r_59018, Value(0.5), 0) ? listed({TX(72), Value(8.0), Value(16.0)}) : (less(r_59018, Value(0.74), 0) ? listed({TX(7077), Value(11.0), Value(19.0)}) : (less(r_59018, Value(0.84), 0) ? listed({TX(93), Value(10.0), Value(16.0)}) : listed({TX(79), Value(1.2), Value(3.0)}))));
}
// species 57857
Value w9430(const Call& c) { (void)c;     Value r_59022 = c[0]; 
return (less(r_59022, Value(0.16), 0) ? listed({TX(1757), Value(4.0), Value(9.0)}) : (less(r_59022, Value(0.4), 0) ? listed({TX(7078), Value(0.8), Value(1.8)}) : listed({TX(97), Value(0.7), Value(3.4)})));
}
// carver 58222
Value w9474(const Call& c) { Globals& G = *now_; (void)c;     Value K_59215 = c[0]; Value q2_59216 = c[1]; Value T4_59217 = c[2]; 
Value P14_59218 = f92(K_59215, T4_59217, undefined);
for (Walk t129950(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t129950.next();) { const Value t129951 = listOf(t129950.now()); Value a2_59219 = element(t129951, 0.0); Value h4_59220 = element(t129951, 1.0);
{
(void)({ const Value t129952 = P14_59218; ({ const Value t129953[] = {listed({listed({Value((num(a2_59219) - 0.32)), Value(0.0)}), listed({Value((num(a2_59219) - 0.42)), Value((num(h4_59220) * 0.5))}), listed({Value((num(a2_59219) - 0.26)), Value((num(h4_59220) * 0.8))}), listed({Value((num(a2_59219) - 0.22)), h4_59220}), listed({add(a2_59219, Value(0.22)), h4_59220}), listed({add(a2_59219, Value(0.26)), Value((num(h4_59220) * 0.8))}), listed({add(a2_59219, Value(0.42)), Value((num(h4_59220) * 0.5))}), listed({add(a2_59219, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t129952, NM(211), SITE(87494), t129953, uint32_t(2)); }); });
(void)({ const Value t129954 = P14_59218; ({ const Value t129955[] = {Value((num(a2_59219) - 0.1)), Value((num(h4_59220) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t129954, NM(215), SITE(87495), t129955, uint32_t(5)); }); });
(void)({ const Value t129956 = P14_59218; ({ const Value t129957[] = {add(a2_59219, Value(0.12)), Value((num(h4_59220) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t129956, NM(215), SITE(87496), t129957, uint32_t(5)); }); });
}
}
(void)({ const Value t129958 = P14_59218; ({ const Value t129959[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t129958, NM(223), SITE(87497), t129959, uint32_t(5)); }); });
(void)({ const Value t129960 = P14_59218; ({ const Value t129961[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t129960, NM(211), SITE(87498), t129961, uint32_t(3)); }); });
if (truthy(({ const Value t129962[] = {K_59215}; call(G.out4_1695, undefined, t129962, uint32_t(1)); }))) {
(void)({ const Value t129963[] = {K_59215, q2_59216, Value(0.9), made(SHAPE(1249), {TX(616), Value((-1.0)), Value(2.0), TX(7099)})}; call(G.one3_1698, undefined, t129963, uint32_t(4)); });
}
return undefined;
}
// tortoise 60144
Value w9643(const Call& c) { (void)c;     Value K_60081 = c[0]; Value q2_60082 = c[1]; Value T4_60083 = c[2]; 
Value X_60084 = ({ Value t132341 = get(q2_60082, NM(64), SITE(88962)); add(t132341, Value((2.4 * std::sin(({ double t132340 = (num(get(K_60081, NM(105), SITE(88963))) * 0.02); (t132340 + (num(({ const Value t132338 = T4_60083; ({ const Value t132339[] = {Value(1.0)}; invoke(t132338, NM(108), SITE(88964), t132339, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t132342 = K_60081; ({ const Value t132343[] = {TX(1012), X_60084, get(q2_60082, NM(88), SITE(88965)), made(SHAPE(1552), {Value(((std::cos(({ double t132346 = (num(get(K_60081, NM(105), SITE(88966))) * 0.02); (t132346 + (num(({ const Value t132344 = T4_60083; ({ const Value t132345[] = {Value(1.0)}; invoke(t132344, NM(108), SITE(88967), t132345, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_60081, NM(105), SITE(88968))) * 1.4)), TX(7202)})}; invoke(t132342, NM(928), SITE(88969), t132343, uint32_t(4)); }); });
return undefined;
}
// dogs 60188
Value w9649(const Call& c) { Globals& G = *now_; (void)c;     Value K_60114 = c[0]; Value q2_60115 = c[1]; Value T4_60116 = c[2]; 
Value P14_60117 = ({ const Value t132442[] = {K_60114, q2_60115, T4_60116}; call(G.straight_1768, undefined, t132442, uint32_t(3)); });
Value lies3_60118 = (less(({ const Value t132446 = T4_60116; ({ const Value t132447[] = {Value(1.0)}; invoke(t132446, NM(108), SITE(89047), t132447, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t132443[] = {K_60114, ({ const Value t132444 = T4_60116; ({ const Value t132445[] = {Value(5.0)}; invoke(t132444, NM(108), SITE(89046), t132445, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__1763, undefined, t132443, uint32_t(4)); }));
(void)({ const Value t132448[] = {K_60114, lies3_60118, Value(function(w9650, "", 0, {K_60114, P14_60117, q2_60115, T4_60116}, 2))}; call(G.shown_1764, undefined, t132448, uint32_t(3)); });
if (less(lies3_60118, Value(0.985), 0)) {
{
double u_60119 = Jmod(num(({ double t132451 = (num(get(K_60114, NM(105), SITE(89048))) / 30.0); add(Value(t132451), ({ const Value t132449 = T4_60116; ({ const Value t132450[] = {Value(3.0)}; invoke(t132449, NM(108), SITE(89049), t132450, uint32_t(1)); }); })); })), 2.0); double go4_60120 = (((u_60119 < 1.0) ? u_60119 : (2.0 - u_60119)) * 34.0); double dir_60121 = ((u_60119 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t132452[] = {K_60114, Value((1.0 - num(lies3_60118))), Value(function(w9651, "", 0, {K_60114, q2_60115, Value(go4_60120), Value(dir_60121)}, 2))}; call(G.shown_1764, undefined, t132452, uint32_t(3)); });
}
}
return undefined;
}
// species 62336
Value w9805(const Call& c) { (void)c;     Value r_60719 = c[0]; Value d_60720 = c[1]; Value H6_60721 = c[2]; 
return (less(H6_60721, Value(1990.0), 0) ? listed({TX(1812), Value(0.5), Value(1.4)}) : (less(r_60719, Value(0.34), 0) ? listed({TX(7468), Value(11.0), Value(24.0)}) : (less(r_60719, Value(0.62), 0) ? listed({TX(7442), Value(3.0), Value(6.4)}) : (less(r_60719, Value(0.8), 0) ? listed({TX(96), Value(2.4), Value(5.4)}) : (less(r_60719, Value(0.92), 0) ? listed({TX(1812), Value(0.4), Value(1.0)}) : listed({TX(97), Value(0.5), Value(1.6)}))))));
}
// saltworks 62556
Value w9835(const Call& c) { Globals& G = *now_; (void)c;     Value K_60867 = c[0]; Value i_60868 = c[1]; Value T4_60869 = c[2]; 
Value P14_60870 = ({ const Value t133826[] = {K_60867, T4_60869, made(SHAPE(1233), {({ const Value t133827 = K_60867; ({ const Value t133828[] = {Value(0.8), get(T4_60869, NM(200), SITE(89862))}; invoke(t133827, NM(356), SITE(89863), t133828, uint32_t(2)); }); }), Value((less(({ const Value t133829 = T4_60869; ({ const Value t133830[] = {Value(1.0)}; invoke(t133829, NM(108), SITE(89864), t133830, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t133826, uint32_t(3)); });
{ double e_60871 = 0.0;
for (; (e_60871 < 5.0); (e_60871 = (e_60871 + 1.0))) {
(void)({ const Value t133832 = P14_60870; ({ const Value t133833[] = {listed({listed({Value(((-96.0) + (e_60871 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_60871 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_60871 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_60871 * 34.0))), Value((-5.0))})}), ({ const Value t133834 = K_60867; ({ const Value t133835[] = {({ Value t133836 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t133836, e_60871); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t133834, NM(199), SITE(89865), t133835, uint32_t(3)); }); }), Value(false)}; invoke(t133832, NM(211), SITE(89866), t133833, uint32_t(3)); }); });
} }
for (Walk t133837(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t133837.next();) { const Value t133838 = listOf(t133837.now()); Value a2_60872 = element(t133838, 0.0); Value h4_60873 = element(t133838, 1.0);
{
(void)({ const Value t133839 = P14_60870; ({ const Value t133840[] = {listed({listed({Value((num(a2_60872) - (num(h4_60873) * 1.45))), Value((-1.0))}), listed({Value((num(a2_60872) - (num(h4_60873) * 0.3))), Value((num(h4_60873) * 0.86))}), listed({a2_60872, h4_60873}), listed({add(a2_60872, Value((num(h4_60873) * 0.34))), Value((num(h4_60873) * 0.84))}), listed({add(a2_60872, Value((num(h4_60873) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t133839, NM(211), SITE(89867), t133840, uint32_t(2)); }); });
(void)({ const Value t133841 = P14_60870; ({ const Value t133842[] = {listed({listed({a2_60872, h4_60873}), listed({add(a2_60872, Value((num(h4_60873) * 0.34))), Value((num(h4_60873) * 0.84))}), listed({add(a2_60872, Value((num(h4_60873) * 1.45))), Value((-1.0))}), listed({add(a2_60872, Value((num(h4_60873) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t133841, NM(218), SITE(89868), t133842, uint32_t(2)); }); });
}
}
(void)({ const Value t133843 = P14_60870; ({ const Value t133844[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t133843, NM(224), SITE(89869), t133844, uint32_t(5)); }); });
for (Walk t133845(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t133845.next();) { Value a2_60874 = t133845.now();
(void)({ const Value t133846 = P14_60870; ({ const Value t133847[] = {listed({listed({listed({Value((num(a2_60874) - 2.0)), Value(0.0)}), listed({a2_60874, Value((less(a2_60874, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_60874, Value(2.0)), Value(0.0)})})}), get(P14_60870, NM(205), SITE(89870)), Value(1.0)}; invoke(t133846, NM(213), SITE(89871), t133847, uint32_t(3)); }); });
}
(void)({ const Value t133848[] = {P14_60870, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_1896, undefined, t133848, uint32_t(7)); });
(void)({ const Value t133849 = P14_60870; ({ const Value t133850[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_60868, NM(86), SITE(89872)), made(SHAPE(428), {Value(0.8)})}; invoke(t133849, NM(222), SITE(89873), t133850, uint32_t(10)); }); });
(void)({ const Value t133851 = P14_60870; ({ const Value t133852[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t133851, NM(223), SITE(89874), t133852, uint32_t(5)); }); });
(void)({ const Value t133853 = P14_60870; ({ const Value t133854[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t133853, NM(212), SITE(89875), t133854, uint32_t(5)); }); });
(void)({ const Value t133855 = P14_60870; ({ const Value t133856[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t133855, NM(212), SITE(89876), t133856, uint32_t(5)); }); });
for (Walk t133857(listed({Value((-12.6)), Value((-8.6))})); t133857.next();) { Value a2_60875 = t133857.now();
(void)({ const Value t133858 = P14_60870; ({ const Value t133859[] = {a2_60875, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t133858, NM(215), SITE(89877), t133859, uint32_t(4)); }); });
}
return undefined;
}
// function 63076
Value w9878(const Call& c) { Globals& G = *now_; (void)c;   const Value i_61178 = c.fn->held_()[0];  Value __61186 = c[0]; Value e_61187 = c[1]; 
return listed({Value(((-32.0) + (num(e_61187) * 8.6))), ({ Value t134773 = listed({TX(1944), TX(1275), TX(2041), TX(2042)}); element(t134773, double(i32(num(add(e_61187, get(i_61178, NM(86), SITE(90424))))) & i32(3.0))); }), ({ Value t134775 = G.PAINT_1890; element(t134775, Jmod(num(({ double t134774 = (num(e_61187) * 3.0); add(Value(t134774), get(i_61178, NM(86), SITE(90425))); })), 7.0)); }), Value((truthy(double(i32(num(e_61187)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// manAt 63954
Value w9966(const Call& c) { (void)c;     Value K_61709 = c[0]; Value z_61710 = c[1]; Value x_61711 = c[2]; Value y_61712 = c[3]; Value seed2_61713 = c[4]; Value o_61714 = c[5]; 
Value l_61715 = ({ Obj* t136304 = object(2); copyInto(t136304, ({ const Value t136305 = K_61709; ({ const Value t136306[] = {seed2_61713}; invoke(t136305, NM(330), SITE(91355), t136306, uint32_t(1)); }); })); copyInto(t136304, o_61714); Value{t136304}; });
(void)({ Value t136314 = get(K_61709, NM(110), SITE(91356)); double t136315 = ({ Value t136307 = get(K_61709, NM(166), SITE(91357)); (num(t136307) / num(add(z_61710, get(K_61709, NM(257), SITE(91358))))); }); f486(t136314, x_61711, y_61712, Value(t136315), ({ Obj* t136308 = object(6); copyInto(t136308, l_61715); t136308->put(NM(105), get(K_61709, NM(105), SITE(91359))); t136308->put(NM(115), ({ const Value t136309 = get(l_61715, NM(115), SITE(91360)); truthy(t136309) ? t136309 : TX(297); })); t136308->put(NM(129), get(o_61714, NM(129), SITE(91361))); t136308->put(NM(263), Value(function(w9967, "tint", 1, {K_61709, z_61710}, 2))); t136308->put(NM(204), ({ const Value t136310 = K_61709; ({ const Value t136311[] = {get(K_61709, NM(204), SITE(91362)), Value((0.7 * (1.0 - num(({ const Value t136312 = K_61709; ({ const Value t136313[] = {z_61710}; invoke(t136312, NM(264), SITE(91363), t136313, uint32_t(1)); }); })))))}; invoke(t136310, NM(198), SITE(91364), t136311, uint32_t(2)); }); })); Value{t136308}; })); });
return undefined;
}
// kit4 65173
Value w10109(const Call& c) { (void)c;     Value K_62500 = c[0]; Value T4_62501 = c[1]; Value o_62502 = c[2]; 
return ({ const Value t138217 = global(NM(2), SITE(92570)); ({ const Value t138218[] = {f92(K_62500, T4_62501, o_62502), made(SHAPE(414), {K_62500})}; invoke(t138217, NM(406), SITE(92571), t138218, uint32_t(2)); }); });
}
// bulbs 65203
Value w10117(const Call& c) { Globals& G = *now_; (void)c;     Value K_62535 = c[0]; Value P14_62536 = c[1]; Value a2_62537 = c[2]; Value b_62538 = c[3]; Value d_62539 = c[4]; Value e_62540 = c[5]; Value n3_62541 = c[6]; Value t138272 = c[7]; if (t138272.undef()) t138272 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_62542 = t138272; Value t138273 = c[8]; if (t138273.undef()) t138273 = Value(1.6); Value r_62543 = t138273; Value t138274 = c[9]; if (t138274.undef()) t138274 = Value(2.4); Value v_62544 = t138274; 
if (less(get(get(K_62535, NM(154), SITE(92621)), NM(189), SITE(92622)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t138275[] = {K_62535, P14_62536, Value(function(w10118, "", 2, {n3_62541, a2_62537, d_62539, b_62538, e_62540, v_62544, r_62543, q2_62542}, 2))}; call(G.alive_1522, undefined, t138275, uint32_t(3)); });
return undefined;
}
// function 65798
Value w10167(const Call& c) { Globals& G = *now_; (void)c;   const Value K_62904 = c.fn->held_()[0]; const Value i_62905 = c.fn->held_()[1];  const Value t139376 = listOf(c[0]); Value d_62915 = element(t139376, 0.0); Value o_62916 = element(t139376, 1.0); Value e_62917 = c[1]; 
if (equal(get(o_62916, NM(95), SITE(93268)), TX(857))) {
(void)({ const Value t139377[] = {K_62904, add(get(i_62905, NM(64), SITE(93269)), d_62915), Value((num(get(i_62905, NM(88), SITE(93270))) - 0.6)), get(o_62916, NM(96), SITE(93271)), e_62917}; call(G.chair_1900, undefined, t139377, uint32_t(5)); });
}
(void)({ const Value t139378 = K_62904; ({ const Value t139379[] = {add(get(i_62905, NM(64), SITE(93272)), d_62915), Value((num(get(i_62905, NM(88), SITE(93273))) - 0.6)), ({ Obj* t139380 = object(2); copyInto(t139380, ({ const Value t139381 = K_62904; ({ const Value t139382[] = {add(get(i_62905, NM(86), SITE(93274)), e_62917)}; invoke(t139381, NM(330), SITE(93275), t139382, uint32_t(1)); }); })); copyInto(t139380, o_62916); Value{t139380}; })}; invoke(t139378, NM(107), SITE(93276), t139379, uint32_t(3)); }); });
return undefined;
}
// cushion 66494
Value w10198(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63016 = c[0]; Value x_63017 = c[1]; Value y_63018 = c[2]; Value rx_63019 = c[3]; Value ry_63020 = c[4]; Value t139488 = c[5]; if (t139488.undef()) t139488 = Value(9.0); Value n3_63021 = t139488; 
Value l_63022 = listed({listed({Value((num(x_63017) - num(rx_63019))), y_63018})});
{ double e_63023 = 0.0;
for (; less(Value(e_63023), n3_63021, 2); (e_63023 = (e_63023 + 1.0))) {
{
double u_63024 = (e_63023 / num(n3_63021)); double a2_63025 = (M_PI * (1.0 - u_63024));
(void)({ const Value t139490 = l_63022; ({ const Value t139491[] = {listed({add(x_63017, Value(({ double t139493 = (std::cos(a2_63025) * num(rx_63019)); (t139493 * (0.94 + (0.1 * num(({ const Value t139492[] = {s2_63016, Value(e_63023)}; call(G.hash_29, undefined, t139492, uint32_t(2)); }))))); }))), add(y_63018, Value(({ double t139495 = (Jpow(std::sin(a2_63025), 0.7) * num(ry_63020)); (t139495 * (0.8 + (0.34 * num(({ const Value t139494[] = {s2_63016, Value(e_63023), Value(2.0)}; call(G.hash_29, undefined, t139494, uint32_t(3)); }))))); })))})}; invoke(t139490, NM(5), SITE(93347), t139491, uint32_t(1)); }); });
}
} }
(void)({ const Value t139496 = l_63022; ({ const Value t139497[] = {listed({add(x_63017, rx_63019), y_63018})}; invoke(t139496, NM(5), SITE(93348), t139497, uint32_t(1)); }); });
{ double e_63026 = 1.0;
for (; (e_63026 < 6.0); (e_63026 = (e_63026 + 1.0))) {
(void)({ const Value t139499 = l_63022; ({ const Value t139500[] = {listed({Value(({ Value t139502 = add(x_63017, rx_63019); (num(t139502) - (({ double t139501 = (2.0 * num(rx_63019)); (t139501 * e_63026); }) / 6.0)); })), Value((num(y_63018) - ({ double t139504 = (num(ry_63020) * 0.22); (t139504 * num(({ const Value t139503[] = {s2_63016, Value(e_63026), Value(3.0)}; call(G.hash_29, undefined, t139503, uint32_t(3)); }))); })))})}; invoke(t139499, NM(5), SITE(93349), t139500, uint32_t(1)); }); });
} }
return l_63022;
}
// fever 66693
Value w10243(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139762[] = {Value(6.0), G.fever_1967}; call(G.set5_1955, undefined, t139762, uint32_t(2)); });
}
// function 68890
Value w10492(const Call& c) { (void)c;   const Value K2_64454 = c.fn->held_()[0]; const Value X_64451 = c.fn->held_()[1]; const Value z_64452 = c.fn->held_()[2]; const Value o_64453 = c.fn->held_()[3];   
return ({ const Value t143128 = K2_64454; ({ const Value t143129[] = {X_64451, z_64452, o_64453}; invoke(t143128, NM(107), SITE(95610), t143129, uint32_t(3)); }); });
}
// set6 69656
Value w10593(const Call& c) { (void)c;     Value n3_64793 = c[0]; Value f3_64794 = c[1]; 
return ({ const Value t144099 = global(NM(136), SITE(96184)); ({ const Value t144100[] = {made(SHAPE(10), {n3_64793}), Value(function(w10594, "", 2, {f3_64794}, 2))}; invoke(t144099, NM(80), SITE(96185), t144100, uint32_t(2)); }); });
}
// towering 70013
Value w10626(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64955 = c[0]; Value X_64956 = c[1]; Value share6_64957 = c[2]; 
return Value(({ Value t144372 = ({ const Value t144371[] = {sd_64955, Value(1910.0), Value((num(X_64956) / 5200.0))}; call(G.noise_30, undefined, t144371, uint32_t(3)); }); less(t144372, Value(((1.0 - (2.0 * num(share6_64957))) * 0.42)), 1); }));
}
// mirrorOf 70536
Value w10635(const Call& c) { Globals& G = *now_; (void)c;     Value K_65011 = c[0]; Value x_65012 = c[1]; Value y_65013 = c[2]; Value w_65014 = c[3]; Value h4_65015 = c[4]; Value t144465 = c[5]; if (t144465.undef()) t144465 = Value(0.3); Value a2_65016 = t144465; 
const Value t144466 = K_65011; needObject(t144466); Value c2_65017 = get(t144466, NM(110), SITE(96349)); double r_65018 = (num(w_65014) / 2.0);
(void)(h4_65015 = Value(Jmax(1.0, num(h4_65015))));
(void)({ const Value t144471 = ({ const Value t144467 = K_65011; ({ const Value t144468[] = {({ const Value t144469 = K_65011; ({ const Value t144470[] = {get(get(K_65011, NM(154), SITE(96350)), NM(63), SITE(96351)), G.BLACK11_2071, Value(0.2)}; invoke(t144469, NM(199), SITE(96352), t144470, uint32_t(3)); }); }), a2_65016}; invoke(t144467, NM(198), SITE(96353), t144468, uint32_t(2)); }); }); set(c2_65017, NM(49), t144471, SITE(96354)); t144471; });
(void)({ const Value t144472 = c2_65017; invoke(t144472, NM(141), SITE(96355), nullptr, uint32_t(0)); });
(void)({ const Value t144473 = c2_65017; ({ const Value t144474[] = {Value((num(x_65012) - r_65018)), y_65013}; invoke(t144473, NM(148), SITE(96356), t144474, uint32_t(2)); }); });
(void)({ const Value t144475 = c2_65017; ({ const Value t144476[] = {Value((num(x_65012) - (r_65018 * 0.94))), add(y_65013, Value((num(h4_65015) * 0.9))), Value((num(x_65012) - (r_65018 * 0.62))), add(y_65013, h4_65015)}; invoke(t144475, NM(329), SITE(96357), t144476, uint32_t(4)); }); });
(void)({ const Value t144477 = c2_65017; ({ const Value t144478[] = {add(x_65012, Value((r_65018 * 0.62))), add(y_65013, h4_65015)}; invoke(t144477, NM(147), SITE(96358), t144478, uint32_t(2)); }); });
(void)({ const Value t144479 = c2_65017; ({ const Value t144480[] = {add(x_65012, Value((r_65018 * 0.94))), add(y_65013, Value((num(h4_65015) * 0.9))), add(x_65012, Value(r_65018)), y_65013}; invoke(t144479, NM(329), SITE(96359), t144480, uint32_t(4)); }); });
(void)({ const Value t144481 = c2_65017; invoke(t144481, NM(146), SITE(96360), nullptr, uint32_t(0)); });
(void)({ const Value t144482 = c2_65017; invoke(t144482, NM(143), SITE(96361), nullptr, uint32_t(0)); });
return undefined;
}
// buffalojam 71569
Value w10710(const Call& c) { Globals& G = *now_; (void)c;     Value K_65778 = c[0]; Value q2_65779 = c[1]; Value T4_65780 = c[2]; 
double dir_65781 = (less(({ const Value t146855 = T4_65780; ({ const Value t146856[] = {Value(1.0)}; invoke(t146855, NM(108), SITE(97921), t146856, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_65782 = (Jmod(({ double t146859 = (num(get(K_65778, NM(105), SITE(97922))) * 0.7); (t146859 + (num(({ const Value t146857 = T4_65780; ({ const Value t146858[] = {Value(2.0)}; invoke(t146857, NM(108), SITE(97923), t146858, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_65783 = 6.0;
for (; (j_65783 >= 0.0); (j_65783 = (j_65783 - 1.0))) {
(void)({ const Value t146861 = K_65778; ({ const Value t146862[] = {TX(1097), ({ Value t146866 = get(q2_65779, NM(64), SITE(97924)); add(t146866, Value((dir_65781 * ({ double t146865 = (u_65782 - (j_65783 * 2.7)); (t146865 + (0.5 * num(({ const Value t146863 = T4_65780; ({ const Value t146864[] = {Value((5.0 + j_65783))}; invoke(t146863, NM(108), SITE(97925), t146864, uint32_t(1)); }); })))); })))); }), Value(({ Value t146867 = get(q2_65779, NM(88), SITE(97926)); (num(t146867) - (0.5 * Jmod(j_65783, 2.0))); })), made(SHAPE(1724), {Value(dir_65781), Value(((u_65782 * 1.7) + (j_65783 * 1.3))), ((Jmod(j_65783, 4.0) == 3.0) ? TX(7795) : TX(7796)), Value(({ double t146868 = (num(get(K_65778, NM(105), SITE(97927))) * 1.5); (t146868 + j_65783); })), TX(7786)})}; invoke(t146861, NM(928), SITE(97928), t146862, uint32_t(4)); }); });
} }
(void)({ const Value t146869[] = {K_65778, add(get(q2_65779, NM(64), SITE(97929)), Value((dir_65781 * (u_65782 - 21.0)))), get(q2_65779, NM(88), SITE(97930)), get(q2_65779, NM(92), SITE(97931)), made(SHAPE(1725), {Value((num(get(K_65778, NM(105), SITE(97932))) * 3.0)), Value(dir_65781), Value(0.7), TX(925)})}; call(G.farmer_2122, undefined, t146869, uint32_t(5)); });
return undefined;
}
// waterlights 71592
Value w10713(const Call& c) { Globals& G = *now_; (void)c;     Value K_65800 = c[0]; Value q2_65801 = c[1]; Value T4_65802 = c[2]; 
const Value t146906 = K_65800; needObject(t146906); Value c2_65803 = get(t146906, NM(110), SITE(97970)); Value css11_65804 = get(t146906, NM(198), SITE(97971)); Value L3_65805 = get(t146906, NM(154), SITE(97972)); Value lev_65806 = ({ const Value t146907[] = {K_65800}; call(G.level_2128, undefined, t146907, uint32_t(1)); }); double full_65807 = (less(get(get(get(K_65800, NM(295), SITE(97973)), NM(299), SITE(97974)), NM(190), SITE(97975)), Value(0.85), 1) ? 1.0 : 0.4);
{ double j_65808 = 0.0;
for (; (j_65808 < 44.0); (j_65808 = (j_65808 + 1.0))) {
{
double z_65809 = (82.0 + (90.0 * num(({ const Value t146909[] = {get(q2_65801, NM(92), SITE(97976)), Value(j_65808)}; call(G.hash_29, undefined, t146909, uint32_t(2)); })))); double X_65810 = (num(({ Value t146912 = get(q2_65801, NM(64), SITE(97977)); add(t146912, Value(Jmod(({ double t146911 = (num(({ const Value t146910[] = {get(q2_65801, NM(92), SITE(97978)), Value(j_65808), Value(1.0)}; call(G.hash_29, undefined, t146910, uint32_t(3)); })) * 150.0); (t146911 + (num(get(K_65800, NM(105), SITE(97979))) * 0.5)); }), 150.0))); })) - 75.0); Value x_65811 = ({ const Value t146913 = K_65800; ({ const Value t146914[] = {Value(X_65810), Value(z_65809)}; invoke(t146913, NM(268), SITE(97980), t146914, uint32_t(2)); }); }); Value y_65812 = ({ const Value t146915 = K_65800; ({ const Value t146916[] = {lev_65806, Value(z_65809)}; invoke(t146915, NM(269), SITE(97981), t146916, uint32_t(2)); }); }); double w_65813 = (1.4 + (100.0 / z_65809));
if (((less(x_65811, get(get(K_65800, NM(212), SITE(97982)), NM(0), SITE(97983)), 0) || less(x_65811, get(K_65800, NM(272), SITE(97984)), 1)) || less(({ const Value t146917[] = {get(q2_65801, NM(92), SITE(97985)), Value(j_65808), Value(2.0)}; call(G.hash_29, undefined, t146917, uint32_t(3)); }), Value(full_65807), 1))) {
continue;
}
double p_65814 = (0.75 + (0.25 * std::sin(({ double t146918 = (num(get(K_65800, NM(105), SITE(97986))) * 5.0); (t146918 + (j_65808 * 3.0)); })))); Value col_65815 = ({ Value t146919 = listed({G.WARM11_2070, get(G.NEON3_2074, NM(788), SITE(97987)), get(G.NEON3_2074, NM(878), SITE(97988)), listed({Value(255.0), Value(150.0), Value(80.0)})}); element(t146919, double(i32(j_65808) & i32(3.0))); });
(void)({ const Value t146921 = ({ const Value t146920[] = {col_65815, Value(((0.16 * num(get(L3_65805, NM(189), SITE(97989)))) * p_65814))}; call(css11_65804, undefined, t146920, uint32_t(2)); }); set(c2_65803, NM(49), t146921, SITE(97990)); t146921; });
(void)({ const Value t146922 = c2_65803; ({ const Value t146923[] = {Value((num(x_65811) - (w_65813 * 1.7))), Value((num(y_65812) - (w_65813 * 1.6))), Value((w_65813 * 3.4)), Value((w_65813 * 2.6))}; invoke(t146922, NM(243), SITE(97991), t146923, uint32_t(4)); }); });
(void)({ const Value t146927 = ({ const Value t146924[] = {({ const Value t146925 = K_65800; ({ const Value t146926[] = {col_65815, G.WHITE12_2069, Value(0.3)}; invoke(t146925, NM(199), SITE(97992), t146926, uint32_t(3)); }); }), Value(((0.95 * num(get(L3_65805, NM(189), SITE(97993)))) * p_65814))}; call(css11_65804, undefined, t146924, uint32_t(2)); }); set(c2_65803, NM(49), t146927, SITE(97994)); t146927; });
(void)({ const Value t146928 = c2_65803; ({ const Value t146929[] = {Value((num(x_65811) - (w_65813 / 2.0))), Value((num(y_65812) - w_65813)), Value(w_65813), Value(w_65813)}; invoke(t146928, NM(243), SITE(97995), t146929, uint32_t(4)); }); });
(void)({ const Value t146931 = ({ const Value t146930[] = {col_65815, Value((0.3 * num(get(L3_65805, NM(189), SITE(97996)))))}; call(css11_65804, undefined, t146930, uint32_t(2)); }); set(c2_65803, NM(49), t146931, SITE(97997)); t146931; });
(void)({ const Value t146932 = c2_65803; ({ const Value t146933[] = {Value((num(x_65811) - (w_65813 * 0.3))), add(y_65812, Value(0.8)), Value((w_65813 * 0.6)), Value((w_65813 * 2.4))}; invoke(t146932, NM(243), SITE(97998), t146933, uint32_t(4)); }); });
}
} }
(void)({ T4_65802; undefined; });
return undefined;
}
// H6 73067
Value f10786(Value X_66294, Value K_66287, Value i_66288) { 
return ({ const Value t148320 = get(K_66287, NM(63), SITE(98876)); ({ const Value t148321[] = {X_66294, get(i_66288, NM(88), SITE(98877))}; invoke(t148320, NM(6), SITE(98878), t148321, uint32_t(2)); }); });
}
Value w10786(const Call& c) { (void)c; const Value K_66287 = c.fn->held_()[0]; const Value i_66288 = c.fn->held_()[1]; return Value(f10786(c[0], K_66287, i_66288)); }
// function 73242
Value w10802(const Call& c) { (void)c;   const double u_66428 = num(c.fn->held_()[0]);  Value y_66436 = c[0]; 
double q2_66437 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_66436) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_66437) * u_66428)), Value((num(y_66436) * u_66428))}), listed({Value((q2_66437 * u_66428)), Value((num(y_66436) * u_66428))})});
}
// teakhall 73302
Value w10806(const Call& c) { Globals& G = *now_; (void)c;     Value K_66470 = c[0]; Value i_66471 = c[1]; Value T4_66472 = c[2]; 
Value P14_66473 = ({ const Value t148855[] = {K_66470, T4_66472}; call(G.P0_2149, undefined, t148855, uint32_t(2)); }); const Value t148856 = T4_66472; needObject(t148856); Value r_66474 = get(t148856, NM(108), SITE(99187)); Value wood4_66475 = ({ const Value t148857 = T4_66472; ({ const Value t148858[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t148857, NM(206), SITE(99188), t148858, uint32_t(1)); }); }); Value dark4_66476 = ({ const Value t148859 = T4_66472; ({ const Value t148860[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t148859, NM(206), SITE(99189), t148860, uint32_t(1)); }); }); Value roof4_66477 = ({ const Value t148861 = T4_66472; ({ const Value t148862[] = {({ Value t148864 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t148864, double(i32((num(({ const Value t148863[] = {Value(1.0)}; call(r_66474, undefined, t148863, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t148861, NM(206), SITE(99190), t148862, uint32_t(1)); }); }); Value gold_66478 = ({ const Value t148865 = T4_66472; ({ const Value t148866[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t148865, NM(206), SITE(99191), t148866, uint32_t(1)); }); });
(void)({ const Value t148867 = P14_66473; ({ const Value t148868[] = {({ const Value t148869 = global(NM(136), SITE(99192)); ({ const Value t148870[] = {made(SHAPE(10), {Value(14.0)}), Value(function(w10807, "", 2, {}, 2))}; invoke(t148869, NM(80), SITE(99193), t148870, uint32_t(2)); }); }), dark4_66476, Value(Jmax(1.2, (0.4 * num(get(T4_66472, NM(200), SITE(99194))))))}; invoke(t148867, NM(213), SITE(99195), t148868, uint32_t(3)); }); });
(void)({ const Value t148871 = P14_66473; ({ const Value t148872[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood4_66475}; invoke(t148871, NM(212), SITE(99196), t148872, uint32_t(5)); }); });
(void)({ const Value t148873 = P14_66473; ({ const Value t148874[] = {({ Arr* t148875 = array(2); t148875->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t148875, ({ const Value t148876 = global(NM(136), SITE(99197)); ({ const Value t148877[] = {made(SHAPE(10), {Value(27.0)}), Value(function(w10808, "", 2, {}, 2))}; invoke(t148876, NM(80), SITE(99198), t148877, uint32_t(2)); }); })); Value{t148875}; }), wood4_66475, Value(1.0)}; invoke(t148873, NM(213), SITE(99199), t148874, uint32_t(3)); }); });
(void)({ const Value t148878 = P14_66473; ({ const Value t148879[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood4_66475}; invoke(t148878, NM(212), SITE(99200), t148879, uint32_t(5)); }); });
{ double e_66486 = 0.0;
for (; (e_66486 < 7.0); (e_66486 = (e_66486 + 1.0))) {
{
(void)({ const Value t148881 = P14_66473; ({ const Value t148882[] = {Value(((-14.4) + (e_66486 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_66486 == 3.0) ? ({ const Value t148883[] = {K_66470, Value(0.1), G.KEROSENE_2116}; call(G.pane3_2078, undefined, t148883, uint32_t(3)); }) : dark4_66476)}; invoke(t148881, NM(212), SITE(99201), t148882, uint32_t(5)); }); });
(void)({ const Value t148884 = P14_66473; ({ const Value t148885[] = {listed({listed({Value(((-14.8) + (e_66486 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_66486 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_66486 * 4.4))), Value(5.9)})}), gold_66478, Value(false)}; invoke(t148884, NM(211), SITE(99202), t148885, uint32_t(3)); }); });
}
} }

(void)f10809(0.0, 19.0, 6.8, 2.6, P14_66473, roof4_66477, gold_66478, T4_66472);
(void)({ const Value t148886 = P14_66473; ({ const Value t148887[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood4_66475}; invoke(t148886, NM(212), SITE(99203), t148887, uint32_t(5)); }); });
(void)f10809(0.0, 12.0, 10.6, 2.2, P14_66473, roof4_66477, gold_66478, T4_66472);
double y_66480 = 12.8; double w_66481 = 5.0;
{ double e_66494 = 0.0;
for (; (e_66494 < 4.0); (e_66494 = (e_66494 + 1.0))) {
{
(void)({ const Value t148889 = P14_66473; ({ const Value t148890[] = {Value(((-w_66481) * 0.7)), Value(y_66480), Value((w_66481 * 1.4)), Value(1.0), wood4_66475}; invoke(t148889, NM(212), SITE(99204), t148890, uint32_t(5)); }); });
(void)({ double t148891 = w_66481; f10809(0.0, t148891, (y_66480 + 0.9), 1.6, P14_66473, roof4_66477, gold_66478, T4_66472); });
(void)(y_66480 = (y_66480 + 2.4));
(void)(w_66481 = (w_66481 * 0.74));
}
} }
(void)({ const Value t148892 = P14_66473; ({ const Value t148893[] = {listed({listed({listed({Value(0.0), Value(y_66480)}), listed({Value(0.0), Value((y_66480 + 3.0))})})}), gold_66478, Value(Jmax(1.2, (0.24 * num(get(T4_66472, NM(200), SITE(99205))))))}; invoke(t148892, NM(213), SITE(99206), t148893, uint32_t(3)); }); });
(void)({ const Value t148894 = P14_66473; ({ const Value t148895[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t148896 = T4_66472; ({ const Value t148897[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t148896, NM(206), SITE(99207), t148897, uint32_t(1)); }); })}; invoke(t148894, NM(211), SITE(99208), t148895, uint32_t(2)); }); });
(void)({ const Value t148898 = P14_66473; ({ const Value t148899[] = {({ const Value t148900 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t148901[] = {Value(function(w10811, "", 1, {}, 2))}; invoke(t148900, NM(41), SITE(99209), t148901, uint32_t(1)); }); }), ({ const Value t148902[] = {K_66470, Value(0.2)}; call(G.shade5_2150, undefined, t148902, uint32_t(2)); }), Value(0.8)}; invoke(t148898, NM(213), SITE(99210), t148899, uint32_t(3)); }); });
(void)({ const Value t148903 = P14_66473; ({ const Value t148904[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood4_66475, Value(1.2)}; invoke(t148903, NM(213), SITE(99211), t148904, uint32_t(3)); }); });
if (less(get(T4_66472, NM(200), SITE(99212)), Value(3.0), 1)) {
{ double e_66496 = 0.0;
for (; (e_66496 < 2.0); (e_66496 = (e_66496 + 1.0))) {
(void)({ const Value t148906 = K_66470; ({ const Value t148907[] = {Value(({ double t148908 = (num(get(i_66471, NM(64), SITE(99213))) - 24.0); (t148908 - (e_66496 * 1.4)); })), Value((num(get(i_66471, NM(88), SITE(99214))) - 1.0)), made(SHAPE(1732), {TX(7817), TX(7817), TX(7782), Value((truthy(e_66496) ? 1.0 : (-1.0))), Value((truthy(e_66496) ? 0.7 : 1.0))})}; invoke(t148906, NM(107), SITE(99215), t148907, uint32_t(3)); }); });
} }
}
if (less(get(get(K_66470, NM(154), SITE(99216)), NM(189), SITE(99217)), Value(0.01), 1)) {
(void)({ const Value t148909[] = {K_66470, P14_66473, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_2116, Value(1.0), Value(3.0)}; call(G.lampRow_2129, undefined, t148909, uint32_t(6)); });
}
return undefined;
}
// greens 76720
Value w11059(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67937 = c[0]; 
const Value t152728 = S37_67937; needObject(t152728); Value P14_67938 = get(t152728, NM(614), SITE(101468)); Value mat5_67939 = get(t152728, NM(206), SITE(101469)); Value K_67940 = get(t152728, NM(970), SITE(101470));
(void)({ const Value t152729 = P14_67938; ({ const Value t152730[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t152731[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_67939, undefined, t152731, uint32_t(1)); })}; invoke(t152729, NM(211), SITE(101471), t152730, uint32_t(2)); }); });
(void)({ const Value t152732 = S37_67937; ({ const Value t152733[] = {Value(function(w11060, "", 0, {S37_67937, K_67940}, 2))}; invoke(t152732, NM(1016), SITE(101472), t152733, uint32_t(1)); }); });
(void)({ const Value t152734[] = {S37_67937, listed({Value((-0.4))})}; call(G.buyers2_2256, undefined, t152734, uint32_t(2)); });
return undefined;
}
// P27 78008
Value w11167(const Call& c) { (void)c;     Value t_68288 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(348)))), TX(24)) ? t_68288 : ({ const Value t153536[] = {t_68288}; construct(global(NM(348), SITE(101925)), t153536, uint32_t(1)); }));
}
// function 78928
Value w11237(const Call& c) { (void)c;     Value __68745 = c[0]; Value e_68746 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_68746) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_68746) * 4.0))), Value(1.7)})});
}
// function 82399
Value w11525(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_70714 = c.fn->held_()[0]; const double dir_70716 = num(c.fn->held_()[1]); const Value u_70717 = c.fn->held_()[2]; const Value K_70713 = c.fn->held_()[3]; const Value T4_70715 = c.fn->held_()[4]; const Value f3_70719 = c.fn->held_()[5];   
Value X_70720 = ({ Value t160831 = get(q2_70714, NM(64), SITE(106153)); add(t160831, Value((dir_70716 * num(u_70717)))); }); const Value t160833 = listOf(({ const Value t160832[] = {K_70713, X_70720, get(q2_70714, NM(88), SITE(106154))}; call(G.foot4_2121, undefined, t160832, uint32_t(3)); })); Value x_70721 = element(t160833, 0.0); Value y_70722 = element(t160833, 1.0); Value m3_70723 = element(t160833, 2.0); Value P14_70724 = ({ const Value t160834[] = {K_70713, x_70721, y_70722, m3_70723, get(T4_70715, NM(205), SITE(106155)), Value(dir_70716)}; call(G.pen5_2079, undefined, t160834, uint32_t(6)); }); Value w_70725 = ({ const Value t160835[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_70719, undefined, t160835, uint32_t(1)); }); Value red_70726 = ({ const Value t160836[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_70719, undefined, t160836, uint32_t(1)); });
(void)({ const Value t160837 = K_70713; ({ const Value t160838[] = {TX(968), add(X_70720, Value((dir_70716 * 3.4))), get(q2_70714, NM(88), SITE(106156)), made(SHAPE(1770), {Value(dir_70716), Value((num(u_70717) * 1.6)), get(K_70713, NM(105), SITE(106157)), ({ Value t160839 = listed({TX(6307), TX(7142), TX(7143)}); element(t160839, Jmod(double(i32(num(get(q2_70714, NM(92), SITE(106158)))) & i32(1023.0)), 3.0)); }), TX(625)})}; invoke(t160837, NM(928), SITE(106159), t160838, uint32_t(4)); }); });
(void)({ const Value t160840 = P14_70724; ({ const Value t160841[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t160842[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_70719, undefined, t160842, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_70723))))}; invoke(t160840, NM(213), SITE(106160), t160841, uint32_t(3)); }); });
(void)({ const Value t160843 = P14_70724; ({ const Value t160844[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_70725}; invoke(t160843, NM(461), SITE(106161), t160844, uint32_t(2)); }); });
(void)({ const Value t160845 = P14_70724; ({ const Value t160846[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_70726, Value(false)}; invoke(t160845, NM(212), SITE(106162), t160846, uint32_t(6)); }); });
(void)({ const Value t160847 = P14_70724; ({ const Value t160848[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t160849[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_70719, undefined, t160849, uint32_t(1)); }), Value(1.2)}; invoke(t160847, NM(213), SITE(106163), t160848, uint32_t(3)); }); });
(void)({ const Value t160850 = P14_70724; ({ const Value t160851[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_70726}; invoke(t160850, NM(211), SITE(106164), t160851, uint32_t(2)); }); });
if (less(m3_70723, Value(4.0), 1)) {
(void)({ const Value t160852 = P14_70724; ({ const Value t160853[] = {listed({({ const Value t160854 = global(NM(136), SITE(106165)); ({ const Value t160855[] = {made(SHAPE(10), {Value(19.0)}), Value(function(w11526, "", 2, {}, 2))}; invoke(t160854, NM(80), SITE(106166), t160855, uint32_t(2)); }); })}), w_70725, Value(1.0)}; invoke(t160852, NM(213), SITE(106167), t160853, uint32_t(3)); }); });
}
for (Walk t160856(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t160856.next();) { const Value t160857 = listOf(t160856.now()); Value a__70729 = element(t160857, 0.0); Value r_70730 = element(t160857, 1.0);
{
const Value t160858 = K_70713; needObject(t160858); Value c2_70731 = get(t160858, NM(110), SITE(106168));
(void)({ const Value t160859 = c2_70731; invoke(t160859, NM(141), SITE(106169), nullptr, uint32_t(0)); });
(void)({ const Value t160860 = c2_70731; ({ const Value t160861[] = {({ const Value t160862 = P14_70724; ({ const Value t160863[] = {a__70729}; invoke(t160862, NM(90), SITE(106170), t160863, uint32_t(1)); }); }), ({ const Value t160864 = P14_70724; ({ const Value t160865[] = {r_70730}; invoke(t160864, NM(207), SITE(106171), t160865, uint32_t(1)); }); }), Value((num(r_70730) * num(m3_70723))), Value(0.0), Value(G.TAU42_2371)}; invoke(t160860, NM(158), SITE(106172), t160861, uint32_t(5)); }); });
(void)({ const Value t160867 = ({ const Value t160866[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_70719, undefined, t160866, uint32_t(1)); }); set(c2_70731, NM(140), t160867, SITE(106173)); t160867; });
(void)({ const double t160868 = Jmax(1.2, (0.09 * num(m3_70723))); set(c2_70731, NM(144), Value(t160868), SITE(106174)); t160868; });
(void)({ const Value t160869 = c2_70731; invoke(t160869, NM(145), SITE(106175), nullptr, uint32_t(0)); });
(void)({ const double t160870 = 0.8; set(c2_70731, NM(144), Value(t160870), SITE(106176)); t160870; });
(void)({ const Value t160871 = c2_70731; invoke(t160871, NM(141), SITE(106177), nullptr, uint32_t(0)); });
{ double e_70732 = 0.0;
for (; (e_70732 < 4.0); (e_70732 = (e_70732 + 1.0))) {
{
double g_70733 = ({ double t160873 = (num(u_70717) / num(r_70730)); (t160873 + ((e_70732 * M_PI) / 4.0)); });
(void)({ const Value t160874 = c2_70731; ({ const Value t160875[] = {({ const Value t160876 = P14_70724; ({ const Value t160877[] = {Value((num(a__70729) - (std::cos(g_70733) * num(r_70730))))}; invoke(t160876, NM(90), SITE(106178), t160877, uint32_t(1)); }); }), ({ const Value t160878 = P14_70724; ({ const Value t160879[] = {Value((num(r_70730) - (std::sin(g_70733) * num(r_70730))))}; invoke(t160878, NM(207), SITE(106179), t160879, uint32_t(1)); }); })}; invoke(t160874, NM(148), SITE(106180), t160875, uint32_t(2)); }); });
(void)({ const Value t160880 = c2_70731; ({ const Value t160881[] = {({ const Value t160882 = P14_70724; ({ const Value t160883[] = {add(a__70729, Value((std::cos(g_70733) * num(r_70730))))}; invoke(t160882, NM(90), SITE(106181), t160883, uint32_t(1)); }); }), ({ const Value t160884 = P14_70724; ({ const Value t160885[] = {add(r_70730, Value((std::sin(g_70733) * num(r_70730))))}; invoke(t160884, NM(207), SITE(106182), t160885, uint32_t(1)); }); })}; invoke(t160880, NM(147), SITE(106183), t160881, uint32_t(2)); }); });
}
} }
(void)({ const Value t160886 = c2_70731; invoke(t160886, NM(145), SITE(106184), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t160887[] = {K_70713, P14_70724, Value(0.7), Value(1.24), ({ const Value t160888[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_70719, undefined, t160888, uint32_t(1)); }), ({ const Value t160889[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_70719, undefined, t160889, uint32_t(1)); })}; call(G.body_2390, undefined, t160887, uint32_t(6)); });
(void)({ const Value t160890 = P14_70724; ({ const Value t160891[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t160892[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_70719, undefined, t160892, uint32_t(1)); }), Value(false)}; invoke(t160890, NM(212), SITE(106185), t160891, uint32_t(6)); }); });
(void)({ const Value t160893[] = {K_70713, P14_70724, Value((-1.5)), Value(1.26), ({ const Value t160894[] = {({ Value t160895 = G.SHADE_2312; element(t160895, Jmod(double(i32(num(get(q2_70714, NM(92), SITE(106186)))) & i32(1023.0)), 6.0)); })}; call(f3_70719, undefined, t160894, uint32_t(1)); }), ({ const Value t160896[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_70719, undefined, t160896, uint32_t(1)); })}; call(G.body_2390, undefined, t160893, uint32_t(6)); });
(void)({ const Value t160897[] = {K_70713, P14_70724, Value((-0.9)), Value(1.2), ({ const Value t160898[] = {({ Value t160899 = G.SHADE_2312; element(t160899, Jmod((double(i32(num(get(q2_70714, NM(92), SITE(106187)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_70719, undefined, t160898, uint32_t(1)); }), ({ const Value t160900[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_70719, undefined, t160900, uint32_t(1)); })}; call(G.body_2390, undefined, t160897, uint32_t(6)); });
(void)({ const Value t160901[] = {K_70713, P14_70724, listed({listed({Value(1.2), Value(1.7)})}), G.WARM15_2373, Value(1.0), Value(3.0)}; call(G.lampRow_2129, undefined, t160901, uint32_t(6)); });
return undefined;
}
// ok 82864
Value w11573(const Call& c) { Globals& G = *now_; (void)c;     Value e_70946 = c[0]; 
return ({ const Value t161450 = ({ const Value t161449[] = {e_70946}; call(G.day14_2451, undefined, t161449, uint32_t(1)); }); !truthy(t161450) ? t161450 : Value(less(get(get(e_70946, NM(102), SITE(106501)), NM(83), SITE(106502)), Value(0.15), 0)); });
}
// function 83325
Value w11609(const Call& c) { (void)c;     Value e_71018 = c[0]; 
return Value(less(get(get(e_71018, NM(102), SITE(106539)), NM(83), SITE(106540)), Value(0.3), 0));
}
// text 84375
Value w11698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_71315 = c[0]; Value x_71316 = c[1]; Value y_71317 = c[2]; Value h4_71318 = c[3]; Value v_71319 = c[4]; Value t161956 = c[5]; if (t161956.undef()) t161956 = Value(700.0); Value w_71320 = t161956; Value t161957 = c[6]; if (t161957.undef()) t161957 = TX(34); Value al_71321 = t161957; 
const Value t161958 = self; needObject(t161958); Value c2_71322 = get(t161958, NM(110), SITE(106890));
(void)({ const Value t161959 = c2_71322; invoke(t161959, NM(54), SITE(106891), nullptr, uint32_t(0)); });
(void)({ const Value t161960 = c2_71322; ({ const Value t161961[] = {x_71316, y_71317}; invoke(t161960, NM(165), SITE(106892), t161961, uint32_t(2)); }); });
(void)({ const Value t161962 = c2_71322; ({ const Value t161963[] = {Value(1.0), Value((-1.0))}; invoke(t161962, NM(137), SITE(106893), t161963, uint32_t(2)); }); });
(void)({ const Value t161964 = glue({w_71320, TX(190), h4_71318, TX(4901)}); set(c2_71322, NM(48), t161964, SITE(106894)); t161964; });
(void)({ const Value t161965 = al_71321; set(c2_71322, NM(52), t161965, SITE(106895)); t161965; });
if (truthy(get(self, NM(97), SITE(106896)))) {
{
(void)({ const Value t161967 = ({ const Value t161966[] = {v_71319, Value(0.8)}; call(G.css2_2518, undefined, t161966, uint32_t(2)); }); set(c2_71322, NM(55), t161967, SITE(106897)); t161967; });
(void)({ const double t161968 = 5.0; set(c2_71322, NM(56), Value(t161968), SITE(106898)); t161968; });
}
}
(void)({ const Value t161971 = ({ const Value t161969 = self; ({ const Value t161970[] = {v_71319, Value(1.0), Value(0.8)}; invoke(t161969, NM(81), SITE(106899), t161970, uint32_t(3)); }); }); set(c2_71322, NM(49), t161971, SITE(106900)); t161971; });
(void)({ const Value t161972 = c2_71322; ({ const Value t161973[] = {t_71315, Value(0.0), Value(0.0)}; invoke(t161972, NM(53), SITE(106901), t161973, uint32_t(3)); }); });
(void)({ const Value t161974 = c2_71322; invoke(t161974, NM(61), SITE(106902), nullptr, uint32_t(0)); });
return undefined;
}
// hives 84994
Value w11767(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71717 = c[0]; 
for (Walk t162767(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t162767.next();) { const Value t162768 = listOf(t162767.now()); Value x_71718 = element(t162768, 0.0); Value q2_71719 = element(t162768, 1.0);
{
for (Walk t162769(listed({Value((-0.3)), Value(0.3)})); t162769.next();) { Value e_71720 = t162769.now();
(void)({ const Value t162770 = B12_71717; ({ const Value t162771[] = {Value((num(add(x_71718, e_71720)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST_2560}; invoke(t162770, NM(212), SITE(107216), t162771, uint32_t(5)); }); });
}
{ double i_71721 = 0.0;
for (; (i_71721 < 3.0); (i_71721 = (i_71721 + 1.0))) {
(void)({ const Value t162773 = B12_71717; ({ const Value t162774[] = {Value((num(x_71718) - 0.42)), Value((0.3 + (i_71721 * 0.32))), Value(0.84), Value(0.3), q2_71719}; invoke(t162773, NM(212), SITE(107217), t162774, uint32_t(5)); }); });
} }
(void)({ const Value t162775 = B12_71717; ({ const Value t162776[] = {Value((num(x_71718) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t162775, NM(212), SITE(107218), t162776, uint32_t(5)); }); });
(void)({ const Value t162777 = B12_71717; ({ const Value t162778[] = {Value((num(x_71718) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t162777, NM(212), SITE(107219), t162778, uint32_t(6)); }); });
}
}
return undefined;
}
// swing 85188
Value w11797(const Call& c) { Globals& G = *now_; (void)c;     Value E2_71831 = c[0]; 
(void)({ const Value t163069 = E2_71831; ({ const Value t163070[] = {TX(1328), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t163069, NM(427), SITE(107368), t163070, uint32_t(5)); }); });
double L3_71832 = 3.5;
for (Walk t163071(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t163071.next();) { const Value t163072 = listOf(t163071.now()); Value k_71833 = element(t163072, 0.0); Value x_71834 = element(t163072, 1.0); Value T4_71835 = element(t163072, 2.0);
{
double a2_71836 = (truthy(({ const bool t163076 = less(get(E2_71831, NM(905), SITE(107370)), Value(0.3), 1); !t163076 ? Value(t163076) : get(E2_71831, NM(231), SITE(107371)); })) ? (0.55 * std::sin(({ double t163075 = ({ Value t163073 = add(get(E2_71831, NM(104), SITE(107369)), T4_71835); (num(t163073) * G.TAU45_2538); }); (t163075 / ({ double t163074 = G.TAU45_2538; (t163074 * std::sqrt((L3_71832 / G.G6_2539))); })); }))) : 0.0); Value sx_71837 = add(x_71834, Value((((equal(k_71833, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_71836)) * L3_71832))); double sy_71838 = (4.2 - (std::cos(a2_71836) * L3_71832));
(void)({ const Value t163077 = get(E2_71831, NM(614), SITE(107372)); ({ const Value t163078[] = {listed({listed({listed({x_71834, Value(4.2)}), listed({sx_71837, Value(sy_71838)})})}), ({ const Value t163079 = E2_71831; ({ const Value t163080[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t163079, NM(156), SITE(107373), t163080, uint32_t(1)); }); }), Value(1.0)}; invoke(t163077, NM(213), SITE(107374), t163078, uint32_t(3)); }); });
(void)({ const Value t163081 = get(E2_71831, NM(614), SITE(107375)); ({ const Value t163082[] = {Value((num(sx_71837) - 0.25)), Value((sy_71838 - 0.05)), Value(0.5), Value(0.06), ({ const Value t163083 = E2_71831; ({ const Value t163084[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t163083, NM(156), SITE(107376), t163084, uint32_t(1)); }); }), Value(false)}; invoke(t163081, NM(212), SITE(107377), t163082, uint32_t(6)); }); });
if (truthy(({ const bool t163085 = less(get(E2_71831, NM(905), SITE(107378)), Value(0.3), 1); !t163085 ? Value(t163085) : get(E2_71831, NM(231), SITE(107379)); }))) {
(void)({ const Value t163086[] = {E2_71831, k_71833, Value((num(sx_71837) - 0.1)), made(SHAPE(1789), {TX(857), Value(1.0), Value((sy_71838 - 0.3))})}; call(G.kid2_2566, undefined, t163086, uint32_t(4)); });
}
}
}
return undefined;
}
// function 85460
Value w11829(const Call& c) { Globals& G = *now_; (void)c;     Value e_71958 = c[0]; 
return Value(!truthy(({ const Value t163422 = G.ONCE_2569; ({ const Value t163423[] = {element(e_71958, 0.0)}; invoke(t163422, NM(249), SITE(107632), t163423, uint32_t(1)); }); })));
}
// ground 87230
Value w11895(const Call& c) { Globals& G = *now_; (void)c;   const Value w_72129 = c.fn->held_()[0]; const Value s2_72135 = c.fn->held_()[1]; const Value q2_72130 = c.fn->held_()[2]; const Value sum5_72134 = c.fn->held_()[3];  Value X_72141 = c[0]; 
return Value((num(({ const Value t163710 = w_72129; ({ const Value t163711[] = {({ const Value t163712[] = {Value(f11894(X_72141, sum5_72134)), get(q2_72130, NM(75), SITE(107856)), get(q2_72130, NM(76), SITE(107857))}; call(G.clamp_25, undefined, t163712, uint32_t(3)); })}; invoke(t163710, NM(344), SITE(107858), t163711, uint32_t(1)); }); })) - 0.3));
}
// roof 89180
Value w12015(const Call& c) { Globals& G = *now_; (void)c;     Value K_72766 = c[0]; Value i_72767 = c[1]; Value B12_72768 = c[2]; Value T4_72769 = c[3]; Value box10_72770 = c[4]; 
Value P14_72771 = ({ const Value t165518[] = {K_72766, ({ const Value t165519 = B12_72768; ({ const Value t165520[] = {Value(0.0)}; invoke(t165519, NM(90), SITE(108856), t165520, uint32_t(1)); }); }), ({ const Value t165521 = B12_72768; ({ const Value t165522[] = {Value(0.0)}; invoke(t165521, NM(207), SITE(108857), t165522, uint32_t(1)); }); }), get(B12_72768, NM(200), SITE(108858)), get(T4_72769, NM(205), SITE(108859))}; call(G.pen5_2079, undefined, t165518, uint32_t(5)); }); Value mat5_72772 = Value(function(w12016, "mat5", 1, {K_72766, T4_72769}, 2));
(void)({ const Value t165523 = Value(function(w12017, "", 1, {T4_72769}, 2)); set(mat5_72772, NM(1611), t165523, SITE(108860)); t165523; });
(void)({ const Value t165524 = G.ROOF3_2710; const Value t165525 = element(t165524, ({ const Value t165526[] = {i_72767}; call(G.kindOf5_2702, undefined, t165526, uint32_t(1)); })); ({ const Value t165527[] = {K_72766, i_72767, B12_72768, T4_72769, P14_72771, mat5_72772, ({ const Value t165528[] = {Value(22.0)}; call(box10_72770, undefined, t165528, uint32_t(1)); })}; call(t165525, t165524, t165527, uint32_t(7)); }); });
return undefined;
}
// bigdig 89885
Value w12061(const Call& c) { Globals& G = *now_; (void)c;     Value K_72981 = c[0]; Value i_72982 = c[1]; Value T4_72983 = c[2]; 
Value P14_72984 = ({ const Value t166044[] = {K_72981, i_72982, T4_72983}; call(G.begin2_2737, undefined, t166044, uint32_t(3)); }); Value mat5_72985 = ({ const Value t166045[] = {K_72981, T4_72983}; call(G.matOf_2754, undefined, t166045, uint32_t(2)); }); const Value t166046 = K_72981; needObject(t166046); Value c2_72986 = get(t166046, NM(110), SITE(109191)); Value time_72987 = get(t166046, NM(105), SITE(109192)); Value body3_72988 = ({ const Value t166047[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_72985, undefined, t166047, uint32_t(1)); });
(void)({ const Value t166048 = P14_72984; ({ const Value t166049[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t166050[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_72985, undefined, t166050, uint32_t(1)); })}; invoke(t166048, NM(461), SITE(109193), t166049, uint32_t(2)); }); });
(void)({ const Value t166051 = P14_72984; ({ const Value t166052[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t166051, NM(213), SITE(109194), t166052, uint32_t(3)); }); });
(void)({ const Value t166053 = P14_72984; ({ const Value t166054[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t166053, NM(213), SITE(109195), t166054, uint32_t(3)); }); });
(void)({ const Value t166055 = P14_72984; ({ const Value t166056[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_72988}; invoke(t166055, NM(211), SITE(109196), t166056, uint32_t(2)); }); });
(void)({ const Value t166057 = P14_72984; ({ const Value t166058[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t166059[] = {K_72981, Value(0.4)}; call(G.pane3_2078, undefined, t166059, uint32_t(2)); })}; invoke(t166057, NM(212), SITE(109197), t166058, uint32_t(5)); }); });
(void)({ const Value t166060 = P14_72984; ({ const Value t166061[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t166062[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_72985, undefined, t166062, uint32_t(1)); })}; invoke(t166060, NM(212), SITE(109198), t166061, uint32_t(5)); }); });
{ double e_72993 = 0.0;
for (; (e_72993 < 6.0); (e_72993 = (e_72993 + 1.0))) {
(void)({ const Value t166064 = P14_72984; ({ const Value t166065[] = {Value((1.0 + (e_72993 * 5.2))), Value(2.4), Value(1.8), ({ const Value t166066[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_72985, undefined, t166066, uint32_t(1)); }), Value(true)}; invoke(t166064, NM(215), SITE(109199), t166065, uint32_t(5)); }); });
} }
(void)({ const Value t166067 = P14_72984; ({ const Value t166068[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_72988}; invoke(t166067, NM(211), SITE(109200), t166068, uint32_t(2)); }); });
double cx_72989 = 48.0; double cy_72990 = 14.0; double R3_72991 = 10.0;
(void)({ const Value t166069 = P14_72984; ({ const Value t166070[] = {Value(cx_72989), Value(cy_72990), Value(R3_72991), null, Value(true)}; invoke(t166069, NM(215), SITE(109201), t166070, uint32_t(5)); }); });
(void)({ const Value t166071 = P14_72984; ({ const Value t166072[] = {Value(cx_72989), Value(cy_72990), Value((R3_72991 * 0.72)), null, Value(true)}; invoke(t166071, NM(215), SITE(109202), t166072, uint32_t(5)); }); });
double a0_72992 = (num(time_72987) * 0.22);
(void)({ const Value t166073 = P14_72984; ({ const Value t166074[] = {({ const Value t166075 = global(NM(136), SITE(109203)); ({ const Value t166076[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w12062, "", 2, {Value(a0_72992), Value(cx_72989), Value(cy_72990), Value(R3_72991)}, 2))}; invoke(t166075, NM(80), SITE(109204), t166076, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t166073, NM(213), SITE(109205), t166074, uint32_t(3)); }); });
(void)({ const Value t166077 = body3_72988; set(c2_72986, NM(49), t166077, SITE(109206)); t166077; });
{ double e_72997 = 0.0;
for (; (e_72997 < 12.0); (e_72997 = (e_72997 + 1.0))) {
{
double a2_72998 = (a0_72992 + (({ double t166079 = e_72997; (t166079 * G.TAU51_2725); }) / 12.0)); Value x_72999 = ({ const Value t166080 = P14_72984; ({ const Value t166081[] = {Value((cx_72989 + ((std::cos(a2_72998) * R3_72991) * 1.06)))}; invoke(t166080, NM(90), SITE(109207), t166081, uint32_t(1)); }); }); Value y_73000 = ({ const Value t166082 = P14_72984; ({ const Value t166083[] = {Value((cy_72990 + ((std::sin(a2_72998) * R3_72991) * 1.06)))}; invoke(t166082, NM(207), SITE(109208), t166083, uint32_t(1)); }); });
(void)({ const Value t166084 = c2_72986; ({ const Value t166085[] = {Value((num(x_72999) - (1.1 * num(get(P14_72984, NM(200), SITE(109209)))))), Value((num(y_73000) - (1.1 * num(get(P14_72984, NM(200), SITE(109210)))))), Value((2.2 * num(get(P14_72984, NM(200), SITE(109211))))), Value((2.2 * num(get(P14_72984, NM(200), SITE(109212)))))}; invoke(t166084, NM(243), SITE(109213), t166085, uint32_t(4)); }); });
}
} }
(void)({ const Value t166086[] = {K_72981, P14_72984, Value(16.0), Value(35.0)}; call(G.blinker_2755, undefined, t166086, uint32_t(4)); });
(void)({ const Value t166087 = P14_72984; ({ const Value t166088[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t166089[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_72985, undefined, t166089, uint32_t(1)); })}; invoke(t166087, NM(461), SITE(109214), t166088, uint32_t(2)); }); });
return undefined;
}
// bigdome 89954
Value w12069(const Call& c) { Globals& G = *now_; (void)c;     Value K_73042 = c[0]; Value i_73043 = c[1]; Value T4_73044 = c[2]; 
Value P14_73045 = ({ const Value t166175[] = {K_73042, i_73043, T4_73044}; call(G.begin2_2737, undefined, t166175, uint32_t(3)); }); Value mat5_73046 = ({ const Value t166176[] = {K_73042, T4_73044}; call(G.matOf_2754, undefined, t166176, uint32_t(2)); }); const Value t166177 = K_73042; needObject(t166177); Value c2_73047 = get(t166177, NM(110), SITE(109250)); Value L3_73048 = get(t166177, NM(154), SITE(109251)); double R3_73049 = 52.0; Value r_73050 = get(T4_73044, NM(108), SITE(109252));
(void)f3265(K_73042, P14_73045, Value(0.0), Value(R3_73049), made(SHAPE(1833), {mat5_73046, get(i_73043, NM(86), SITE(109253)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_73051 = 0.0;
for (; (e_73051 < 7.0); (e_73051 = (e_73051 + 1.0))) {
{
double x_73052 = ({ double t166180 = ((e_73051 - 3.0) * 12.0); (t166180 + (4.0 * (num(({ const Value t166179[] = {Value(e_73051)}; call(r_73050, undefined, t166179, uint32_t(1)); })) - 0.5))); }); double h4_73053 = (12.0 + ({ double t166182 = (20.0 * num(({ const Value t166181[] = {Value((e_73051 + 9.0))}; call(r_73050, undefined, t166181, uint32_t(1)); }))); (t166182 * (1.0 - (std::fabs((e_73051 - 3.0)) / 4.4))); })); double w_73054 = (3.4 + (2.0 * num(({ const Value t166183[] = {Value((e_73051 + 20.0))}; call(r_73050, undefined, t166183, uint32_t(1)); }))));
(void)({ const Value t166184 = P14_73045; ({ const Value t166185[] = {Value((x_73052 - w_73054)), Value(1.0), Value((2.0 * w_73054)), Value(h4_73053), ({ const Value t166186[] = {({ Value t166187 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t166187, Jmod(e_73051, 3.0)); })}; call(mat5_73046, undefined, t166186, uint32_t(1)); })}; invoke(t166184, NM(212), SITE(109254), t166185, uint32_t(5)); }); });
if (less(get(P14_73045, NM(200), SITE(109255)), Value(0.7), 1)) {
{ double y_73055 = 3.0;
for (; (y_73055 < (h4_73053 - 1.0)); (void)(y_73055 = (y_73055 + 3.4))) {
{ double q2_73056 = (-1.0);
for (; (q2_73056 <= 1.0); (q2_73056 = (q2_73056 + 1.0))) {
{
(void)({ const Value t166193 = ({ const Value t166190[] = {K_73042, ({ const Value t166191[] = {({ Value t166192 = get(i_73043, NM(86), SITE(109256)); add(t166192, Value(e_73051)); }), Value(double(i32(y_73055) | i32(0.0))), Value((q2_73056 + 2.0))}; call(G.hash_29, undefined, t166191, uint32_t(3)); })}; call(G.pane3_2078, undefined, t166190, uint32_t(2)); }); set(c2_73047, NM(49), t166193, SITE(109257)); t166193; });
(void)({ const Value t166194 = c2_73047; ({ const Value t166195[] = {({ const Value t166196 = P14_73045; ({ const Value t166197[] = {Value(((x_73052 + ((q2_73056 * w_73054) * 0.6)) - 0.7))}; invoke(t166196, NM(90), SITE(109258), t166197, uint32_t(1)); }); }), ({ const Value t166198 = P14_73045; ({ const Value t166199[] = {Value((y_73055 + 1.8))}; invoke(t166198, NM(207), SITE(109259), t166199, uint32_t(1)); }); }), Value((1.4 * num(get(P14_73045, NM(200), SITE(109260))))), Value((1.7 * num(get(P14_73045, NM(200), SITE(109261)))))}; invoke(t166194, NM(243), SITE(109262), t166195, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t166200(listed({Value(((-R3_73049) - 15.0)), Value((R3_73049 + 15.0))})); t166200.next();) { Value x_73057 = t166200.now();
(void)f3265(K_73042, P14_73045, x_73057, Value(13.0), made(SHAPE(1834), {mat5_73046, add(get(i_73043, NM(86), SITE(109263)), x_73057), Value(0.66)}));
}
return undefined;
}
// maple 90628
Value w12127(const Call& c) { Globals& G = *now_; (void)c;     Value d_73331 = c[0]; 
return ({ const Value t166802[] = {d_73331, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_2794, undefined, t166802, uint32_t(5)); });
}
// koi 90632
Value w12131(const Call& c) { (void)c;     Value d_73335 = c[0]; 
return Value((less(d_73335, Value(104.0), 1) && less(d_73335, Value(127.0), 0)));
}
// halo4 90712
Value w12149(const Call& c) { Globals& G = *now_; (void)c;     Value K_73390 = c[0]; Value P14_73391 = c[1]; Value a2_73392 = c[2]; Value b_73393 = c[3]; Value w_73394 = c[4]; Value h4_73395 = c[5]; Value q2_73396 = c[6]; Value al_73397 = c[7]; 
double n3_73398 = (num(({ const Value t166919[] = {K_73390}; call(G.eve3_2802, undefined, t166919, uint32_t(1)); })) * num(al_73397));
if ((n3_73398 < 0.03)) {
return undefined;
}
const Value t166920 = K_73390; needObject(t166920); Value c2_73399 = get(t166920, NM(110), SITE(109697)); double r_73400 = (Jmax(num(w_73394), num(h4_73395)) * num(get(P14_73391, NM(200), SITE(109698))));
if ((r_73400 < 7.0)) {
return undefined;
}
(void)({ const Value t166921 = c2_73399; invoke(t166921, NM(54), SITE(109699), nullptr, uint32_t(0)); });
(void)({ const Value t166922 = c2_73399; ({ const Value t166923[] = {({ const Value t166924 = P14_73391; ({ const Value t166925[] = {add(a2_73392, Value((num(w_73394) / 2.0)))}; invoke(t166924, NM(90), SITE(109700), t166925, uint32_t(1)); }); }), ({ const Value t166926 = P14_73391; ({ const Value t166927[] = {add(b_73393, Value((num(h4_73395) / 2.0)))}; invoke(t166926, NM(207), SITE(109701), t166927, uint32_t(1)); }); })}; invoke(t166922, NM(165), SITE(109702), t166923, uint32_t(2)); }); });
(void)({ const Value t166928 = c2_73399; ({ const Value t166929[] = {Value((less(w_73394, h4_73395, 3) ? 1.0 : Jmax(0.35, ((num(w_73394) / num(h4_73395)) * 1.6)))), Value((less(w_73394, h4_73395, 3) ? Jmax(0.35, ((num(h4_73395) / num(w_73394)) * 1.6)) : 1.0))}; invoke(t166928, NM(137), SITE(109703), t166929, uint32_t(2)); }); });
(void)({ const Value t166930[] = {K_73390, Value((r_73400 * 0.85)), q2_73396, Value(n3_73398)}; call(G.soft6_2806, undefined, t166930, uint32_t(4)); });
(void)({ const Value t166931 = c2_73399; invoke(t166931, NM(61), SITE(109704), nullptr, uint32_t(0)); });
return undefined;
}
// crown2 90874
Value w12172(const Call& c) { (void)c;     Value n3_73578 = c[0]; Value wide4_73579 = c[1]; Value low9_73580 = c[2]; Value high4_73581 = c[3]; Value rx_73582 = c[4]; Value ry_73583 = c[5]; Value t167255 = c[6]; if (t167255.undef()) t167255 = Value(0.0); Value lay2_73584 = t167255; 
return Value(function(w12173, "", 1, {low9_73580, n3_73578, wide4_73579, lay2_73584, high4_73581, rx_73582, ry_73583}, 2));
}
// placeOf 91045
Value w12197(const Call& c) { (void)c;     Value w_73716 = c[0]; Value s2_73717 = c[1]; 
Value m3_73718 = ({ const Value t167495 = w_73716; Value t167494 = get(t167495, NM(2942), SITE(109924)); if (!truthy(t167494)) { t167494 = construct(global(NM(375), SITE(109926)), nullptr, uint32_t(0)); set(t167495, NM(2942), t167494, SITE(109925)); } t167494; }); Value c2_73719 = ({ const Value t167496 = w_73716; ({ const Value t167497[] = {s2_73717}; invoke(t167496, NM(66), SITE(109927), t167497, uint32_t(1)); }); }); Value RG_73720 = get(get(w_73716, NM(63), SITE(109928)), NM(371), SITE(109929));
Value q2_73721 = ({ const Value t167498 = m3_73718; ({ const Value t167499[] = {get(c2_73719, NM(333), SITE(109930))}; invoke(t167498, NM(159), SITE(109931), t167499, uint32_t(1)); }); });
if (({ Value t167500 = q2_73721; equal(t167500, ({ 0.0; undefined; })); })) {
{
Value a2_73722 = ({ const Value t167501 = w_73716; ({ const Value t167502[] = {Value(((num(get(c2_73719, NM(333), SITE(109932))) * 230000.0) + 100.0))}; invoke(t167501, NM(66), SITE(109933), t167502, uint32_t(1)); }); }); Value best2_73723 = null;
Value l_73724 = Value(array());
{ Value x_73727 = Value(((num(get(c2_73719, NM(333), SITE(109934))) * 230000.0) + 100.0)); double n3_73728 = 0.0;
for (; (n3_73728 < 40.0); (n3_73728 = (n3_73728 + 1.0))) {
{
(void)(a2_73722 = ({ const Value t167504 = w_73716; ({ const Value t167505[] = {x_73727}; invoke(t167504, NM(66), SITE(109935), t167505, uint32_t(1)); }); }));
if (({ Value t167506 = get(a2_73722, NM(333), SITE(109936)); !equal(t167506, get(c2_73719, NM(333), SITE(109937))); })) {
break;
}
(void)({ const Value t167507 = l_73724; ({ const Value t167508[] = {listed({get(a2_73722, NM(68), SITE(109938)), get(a2_73722, NM(78), SITE(109939)), get(a2_73722, NM(154), SITE(109940))})}; invoke(t167507, NM(5), SITE(109941), t167508, uint32_t(1)); }); });
(void)(x_73727 = add(({ Value t167509 = get(a2_73722, NM(78), SITE(109942)); add(t167509, get(a2_73722, NM(154), SITE(109943))); }), Value(50.0)));
}
} }
for (Walk t167510(listed({TX(2007), TX(1970), TX(8275), TX(143)})); t167510.next();) { Value k_73729 = t167510.now();
if (!truthy(best2_73723)) {
(void)(best2_73723 = ({ const Value t167513 = ({ const Value t167511 = l_73724; ({ const Value t167512[] = {Value(function(w12198, "", 1, {k_73729, RG_73720}, 2))}; invoke(t167511, NM(332), SITE(109944), t167512, uint32_t(1)); }); }); truthy(t167513) ? t167513 : null; }));
}
}
Value mid6_73725 = ({ const Value t167515 = best2_73723; !truthy(t167515) ? t167515 : ({ Value t167514 = element(best2_73723, 1.0); add(t167514, Value((num(element(best2_73723, 2.0)) * 0.5))); }); }); Value rest5_73726 = ({ const Value t167521 = best2_73723; !truthy(t167521) ? t167521 : element(({ const Value t167519 = ({ const Value t167516 = w_73716; ({ const Value t167517[] = {element(best2_73723, 1.0), ({ Value t167518 = element(best2_73723, 1.0); add(t167518, element(best2_73723, 2.0)); }), TX(18)}; invoke(t167516, NM(73), SITE(109945), t167517, uint32_t(3)); }); }); ({ const Value t167520[] = {Value(function(w12199, "", 2, {mid6_73725}, 2))}; invoke(t167519, NM(21), SITE(109946), t167520, uint32_t(1)); }); }), 0.0); });
(void)(q2_73721 = (truthy(best2_73723) ? (truthy(rest5_73726) ? add(get(rest5_73726, NM(64), SITE(109947)), Value(300.0)) : mid6_73725) : null));
(void)({ const Value t167522 = m3_73718; ({ const Value t167523[] = {get(c2_73719, NM(333), SITE(109948)), q2_73721}; invoke(t167522, NM(162), SITE(109949), t167523, uint32_t(2)); }); });
if (less(get(m3_73718, NM(160), SITE(109950)), Value(12.0), 1)) {
(void)({ const Value t167524 = m3_73718; ({ const Value t167525[] = {get(({ const Value t167527 = ({ const Value t167526 = m3_73718; invoke(t167526, NM(421), SITE(109951), nullptr, uint32_t(0)); }); invoke(t167527, NM(474), SITE(109952), nullptr, uint32_t(0)); }), NM(475), SITE(109953))}; invoke(t167524, NM(476), SITE(109954), t167525, uint32_t(1)); }); });
}
}
}
return q2_73721;
}
// function 91502
Value w12211(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_73781 = c.fn->held_()[0];  Value K2_73789 = c[0]; 
return ({ const Value t167609[] = {K2_73789, ({ const Value t167610 = P14_73781; ({ const Value t167611[] = {Value(0.0)}; invoke(t167610, NM(90), SITE(109995), t167611, uint32_t(1)); }); }), ({ const Value t167612 = P14_73781; ({ const Value t167613[] = {Value(0.0)}; invoke(t167612, NM(207), SITE(109996), t167613, uint32_t(1)); }); }), get(P14_73781, NM(200), SITE(109997)), get(P14_73781, NM(205), SITE(109998))}; call(G.pen6_2793, undefined, t167609, uint32_t(5)); });
}
// foxes 94606
Value w12365(const Call& c) { Globals& G = *now_; (void)c;     Value K_74849 = c[0]; Value P14_74850 = c[1]; Value x_74851 = c[2]; Value d_74852 = c[3]; 
for (Walk t170248(listed({Value((-1.0)), Value(1.0)})); t170248.next();) { Value e_74853 = t170248.now();
{
Value a2_74854 = add(x_74851, Value((num(e_74853) * 1.5))); Value f3_74855 = ({ const Value t170250 = ({ const Value t170249[] = {K_74849}; call(G.near6_2076, undefined, t170249, uint32_t(1)); }); ({ const Value t170251[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t170250, undefined, t170251, uint32_t(1)); }); });
(void)({ const Value t170252 = P14_74850; ({ const Value t170253[] = {Value((num(a2_74854) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t170255 = ({ const Value t170254[] = {K_74849}; call(G.near6_2076, undefined, t170254, uint32_t(1)); }); ({ const Value t170256[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t170255, undefined, t170256, uint32_t(1)); }); })}; invoke(t170252, NM(212), SITE(111327), t170253, uint32_t(5)); }); });
(void)({ const Value t170257 = P14_74850; ({ const Value t170258[] = {listed({listed({Value((num(a2_74854) - ((0.3 * num(e_74853)) * num(d_74852)))), Value(0.9)}), listed({Value((num(a2_74854) - ((0.5 * num(e_74853)) * num(d_74852)))), Value(1.5)}), listed({Value((num(a2_74854) - ((0.3 * num(e_74853)) * num(d_74852)))), Value(1.9)}), listed({Value((num(a2_74854) - ((0.16 * num(e_74853)) * num(d_74852)))), Value(1.5)}), listed({a2_74854, Value(1.7)}), listed({add(a2_74854, Value(((0.06 * num(e_74853)) * num(d_74852)))), Value(2.05)}), listed({add(a2_74854, Value(((0.14 * num(e_74853)) * num(d_74852)))), Value(1.94)}), listed({add(a2_74854, Value(((0.24 * num(e_74853)) * num(d_74852)))), Value(2.04)}), listed({add(a2_74854, Value(((0.4 * num(e_74853)) * num(d_74852)))), Value(1.76)}), listed({add(a2_74854, Value(((0.2 * num(e_74853)) * num(d_74852)))), Value(1.6)}), listed({add(a2_74854, Value(((0.24 * num(e_74853)) * num(d_74852)))), Value(0.9)})}), f3_74855}; invoke(t170257, NM(211), SITE(111328), t170258, uint32_t(2)); }); });
(void)({ const Value t170259 = P14_74850; ({ const Value t170260[] = {Value((num(a2_74854) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t170262 = ({ const Value t170261[] = {K_74849}; call(G.near6_2076, undefined, t170261, uint32_t(1)); }); ({ const Value t170263[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t170262, undefined, t170263, uint32_t(1)); }); }), Value(false)}; invoke(t170259, NM(212), SITE(111329), t170260, uint32_t(6)); }); });
}
}
return undefined;
}
// salarymen 95268
Value w12433(const Call& c) { Globals& G = *now_; (void)c;     Value K_75255 = c[0]; Value q2_75256 = c[1]; Value T4_75257 = c[2]; 
bool eve6_75258 = less(({ const Value t171337[] = {K_75255}; call(G.hourOf_2791, undefined, t171337, uint32_t(1)); }), Value(18.0), 1); double n3_75259 = 3.0;
{ double j_75260 = 0.0;
for (; (j_75260 < n3_75259); (j_75260 = (j_75260 + 1.0))) {
{
double s2_75261 = ({ double t171339 = (num(get(q2_75256, NM(92), SITE(111956))) * 5.0); (t171339 + j_75260); }); double dir_75262 = (less(({ const Value t171340 = T4_75257; ({ const Value t171341[] = {Value(1.0)}; invoke(t171340, NM(108), SITE(111957), t171341, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t171346 = listOf(({ const Value t171342[] = {get(K_75255, NM(105), SITE(111958)), Value((eve6_75258 ? 1.0 : 1.5)), Value(50.0), Value(({ double t171345 = (num(({ const Value t171343 = T4_75257; ({ const Value t171344[] = {Value(2.0)}; invoke(t171343, NM(108), SITE(111959), t171344, uint32_t(1)); }); })) * 50.0); (t171345 + (j_75260 * (eve6_75258 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_2853, undefined, t171342, uint32_t(5)); })); Value u_75263 = element(t171346, 0.0); Value a2_75264 = element(t171346, 1.0); Value g_75265 = get(get(K_75255, NM(110), SITE(111960)), NM(163), SITE(111961));
if (less(a2_75264, Value(0.02), 0)) {
continue;
}
(void)({ Value t171348 = get(K_75255, NM(110), SITE(111962)); ({ const double t171347 = (num(g_75265) * num(a2_75264)); set(t171348, NM(163), Value(t171347), SITE(111963)); t171347; }); });
Value X_75266 = ({ Value t171349 = get(q2_75256, NM(64), SITE(111964)); add(t171349, Value((dir_75262 * num(u_75263)))); });
(void)({ const Value t171350 = K_75255; ({ const Value t171351[] = {X_75266, ({ Value t171352 = get(q2_75256, NM(88), SITE(111965)); add(t171352, Value((0.2 * j_75260))); }), ({ Obj* t171353 = object(5); copyInto(t171353, ({ const Value t171354 = K_75255; ({ const Value t171355[] = {Value(s2_75261)}; invoke(t171354, NM(330), SITE(111966), t171355, uint32_t(1)); }); })); t171353->put(NM(112), ({ Value t171356 = listed({TX(8375), TX(8376), TX(8377)}); element(t171356, j_75260); })); t171353->put(NM(113), ({ Value t171357 = listed({TX(8375), TX(8376), TX(8377)}); element(t171357, j_75260); })); t171353->put(NM(96), Value(dir_75262)); t171353->put(NM(93), ({ Value t171359 = ({ const Value t171358[] = {u_75263}; call(G.step3_2952, undefined, t171358, uint32_t(1)); }); add(t171359, Value(j_75260)); })); Value{t171353}; })}; invoke(t171350, NM(107), SITE(111967), t171351, uint32_t(3)); }); });
Value P14_75267 = ({ const Value t171360[] = {K_75255, ({ const Value t171361 = K_75255; ({ const Value t171362[] = {X_75266, get(q2_75256, NM(88), SITE(111968))}; invoke(t171361, NM(268), SITE(111969), t171362, uint32_t(2)); }); }), ({ const Value t171363 = K_75255; ({ const Value t171364[] = {({ const Value t171365 = get(K_75255, NM(101), SITE(111970)); ({ const Value t171366[] = {X_75266}; invoke(t171365, NM(344), SITE(111971), t171366, uint32_t(1)); }); }), get(q2_75256, NM(88), SITE(111972))}; invoke(t171363, NM(269), SITE(111973), t171364, uint32_t(2)); }); }), get(T4_75257, NM(200), SITE(111974)), null, Value(dir_75262)}; call(G.pen6_2793, undefined, t171360, uint32_t(6)); });
(void)({ const Value t171367 = P14_75267; ({ const Value t171368[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t171370 = ({ const Value t171369[] = {K_75255}; call(G.near6_2076, undefined, t171369, uint32_t(1)); }); ({ const Value t171371[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t171370, undefined, t171371, uint32_t(1)); }); }), Value(false)}; invoke(t171367, NM(212), SITE(111975), t171368, uint32_t(6)); }); });
(void)({ const Value t171372 = g_75265; set(get(K_75255, NM(110), SITE(111976)), NM(163), t171372, SITE(111977)); t171372; });
}
} }
return undefined;
}
// ama 95598
Value w12469(const Call& c) { Globals& G = *now_; (void)c;     Value K_75494 = c[0]; Value q2_75495 = c[1]; Value T4_75496 = c[2]; 
Value P14_75497 = ({ const Value t172107[] = {K_75494, T4_75496}; call(G.at7_2947, undefined, t172107, uint32_t(2)); }); Value f3_75498 = ({ const Value t172108[] = {K_75494}; call(G.near6_2076, undefined, t172108, uint32_t(1)); });
(void)({ const Value t172109 = T4_75496; ({ const Value t172110[] = {get(T4_75496, NM(0), SITE(112438)), get(T4_75496, NM(33), SITE(112439)), Value(2.0)}; invoke(t172109, NM(289), SITE(112440), t172110, uint32_t(3)); }); });
(void)({ const Value t172111[] = {K_75494, P14_75497, Value(0.0), get(q2_75495, NM(92), SITE(112441))}; call(G.fire3_2933, undefined, t172111, uint32_t(4)); });
for (Walk t172112(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t172112.next();) { const Value t172113 = listOf(t172112.now()); Value a2_75499 = element(t172113, 0.0); Value d_75500 = element(t172113, 1.0);
(void)({ const Value t172114 = K_75494; ({ const Value t172115[] = {add(get(q2_75495, NM(64), SITE(112442)), a2_75499), get(q2_75495, NM(88), SITE(112443)), ({ Obj* t172116 = object(7); copyInto(t172116, ({ const Value t172117 = K_75494; ({ const Value t172118[] = {Value(double(i32(num(({ Value t172119 = get(q2_75495, NM(92), SITE(112444)); add(t172119, Value((num(a2_75499) * 10.0))); }))) | i32(0.0)))}; invoke(t172117, NM(330), SITE(112445), t172118, uint32_t(1)); }); })); t172116->put(NM(112), TX(7604)); t172116->put(NM(113), TX(7604)); t172116->put(NM(114), TX(7604)); t172116->put(NM(95), TX(857)); t172116->put(NM(517), TX(919)); t172116->put(NM(96), d_75500); Value{t172116}; })}; invoke(t172114, NM(107), SITE(112446), t172115, uint32_t(3)); }); });
}
(void)({ const Value t172120 = P14_75497; ({ const Value t172121[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t172122[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_75498, undefined, t172122, uint32_t(1)); })}; invoke(t172120, NM(212), SITE(112447), t172121, uint32_t(5)); }); });
(void)({ const Value t172123 = P14_75497; ({ const Value t172124[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t172125[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_75498, undefined, t172125, uint32_t(1)); })}; invoke(t172123, NM(215), SITE(112448), t172124, uint32_t(4)); }); });
(void)({ const Value t172126[] = {K_75494, P14_75497, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_75495, NM(92), SITE(112449)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_2851, undefined, t172126, uint32_t(9)); });
return undefined;
}
// eve4 96278
Value w12531(const Call& c) { (void)c;     Value e_75818 = c[0]; 
return Value(less(get(e_75818, NM(189), SITE(112867)), Value(0.3), 1));
}
// species 96841
Value w12568(const Call& c) { (void)c;     Value r_75948 = c[0]; 
return (less(r_75948, Value(0.4), 0) ? listed({TX(2278), Value(5.0), Value(9.0)}) : (less(r_75948, Value(0.7), 0) ? listed({TX(2315), Value(12.0), Value(22.0)}) : listed({TX(8270), Value(7.0), Value(12.0)})));
}
// paint 97355
Value w12599(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_76044 = c[0]; Value draw4_76045 = c[1]; 
(void)({ const Value t173317 = ({ const Value t173316 = get(at14_76044, NM(307), SITE(113083)); truthy(t173316) ? t173316 : Value(0.0); }); set(self, NM(828), t173317, SITE(113084)); t173317; });
{ Finally fin_173318([&] {
(void)({ const double t173319 = 0.0; set(self, NM(828), Value(t173319), SITE(113085)); t173319; });
});
{
return ({ const Value t173320 = self; ({ const Value t173321[] = {at14_76044, draw4_76045}; invoke(t173320, NM(2962), SITE(113086), t173321, uint32_t(2)); }); });
}
}
}
// size2 97414
Value f12607(double q2_76106) { Globals& G = *now_; 
return ({ const Value t173405 = ({ const Value t173403 = G.STEPS2_3042; ({ const Value t173404[] = {Value(function(w12608, "", 1, {Value(q2_76106)}, 2))}; invoke(t173403, NM(332), SITE(113164), t173404, uint32_t(1)); }); }); truthy(t173405) ? t173405 : Value(2048.0); });
}
// near8 98008
Value w12640(const Call& c) { Globals& G = *now_; (void)c;     Value w_76219 = c[0]; Value X_76220 = c[1]; 
if (truthy(({ const bool t173599 = !equal(get(get(w_76219, NM(63), SITE(113335)), NM(1), SITE(113336)), TX(19)); t173599 ? Value(t173599) : get(w_76219, NM(71), SITE(113337)); }))) {
return G.NONE2_3067;
}
Value m3_76221 = ({ const Value t173600 = G.M2_3066; ({ const Value t173601[] = {w_76219}; invoke(t173600, NM(159), SITE(113338), t173601, uint32_t(1)); }); });
if (!truthy(m3_76221)) {
(void)({ const Value t173602 = G.M2_3066; ({ const Value t173603[] = {w_76219, (m3_76221 = construct(global(NM(375), SITE(113339)), nullptr, uint32_t(0)))}; invoke(t173602, NM(162), SITE(113340), t173603, uint32_t(2)); }); });
}
double k_76222 = std::floor((num(X_76220) / G.CELL9_3059));
Value l_76223 = ({ const Value t173604 = m3_76221; ({ const Value t173605[] = {Value(k_76222)}; invoke(t173604, NM(159), SITE(113341), t173605, uint32_t(1)); }); });
if (!truthy(l_76223)) {
{
if (less(get(m3_76221, NM(160), SITE(113342)), Value(400.0), 1)) {
(void)({ const Value t173606 = m3_76221; invoke(t173606, NM(161), SITE(113343), nullptr, uint32_t(0)); });
}
(void)({ const Value t173607 = m3_76221; ({ const Value t173608[] = {Value(k_76222), (l_76223 = ({ const Value t173609 = w_76219; ({ const Value t173610[] = {Value((({ double t173611 = (k_76222 * G.CELL9_3059); (t173611 - G.REACH3_3060); }) - 2.0)), Value((({ double t173612 = ((k_76222 + 1.0) * G.CELL9_3059); (t173612 + G.REACH3_3060); }) + 2.0)), TX(46)}; invoke(t173609, NM(73), SITE(113344), t173610, uint32_t(3)); }); }))}; invoke(t173607, NM(162), SITE(113345), t173608, uint32_t(2)); }); });
}
}
return l_76223;
}
// at 99166
Value w12714(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76624 = c[0]; Value d_76625 = c[1]; 
(void)({ const Value t174146 = listed({X_76624, d_76625}); set(self, NM(201), t174146, SITE(113726)); t174146; });
return self;
}
// function 100632
Value w12855(const Call& c) { (void)c;   const Value K_77540 = c.fn->held_()[0]; const Value SHEET3_77548 = c.fn->held_()[1]; const Value CHAIR_77551 = c.fn->held_()[2];  Value a2_77596 = c[0]; 
(void)({ const Value t176544 = K_77540; ({ const Value t176545[] = {a2_77596, Value(3.6), Value(4.0), Value(3.0), ({ const Value t176546 = K_77540; ({ const Value t176547[] = {SHEET3_77548}; invoke(t176546, NM(901), SITE(114868), t176547, uint32_t(1)); }); })}; invoke(t176544, NM(1148), SITE(114869), t176545, uint32_t(5)); }); });
{ double i_77597 = 0.0;
for (; (i_77597 < 4.0); (i_77597 = (i_77597 + 1.0))) {
(void)({ const Value t176549 = K_77540; ({ const Value t176550[] = {({ Value t176551 = add(a2_77596, Value(0.5)); add(t176551, Value((i_77597 * 0.95))); }), Value((4.0 + (0.5 * num(({ const Value t176552 = K_77540; invoke(t176552, NM(108), SITE(114870), nullptr, uint32_t(0)); }))))), ({ const Value t176553 = K_77540; ({ const Value t176554[] = {CHAIR_77551}; invoke(t176553, NM(901), SITE(114871), t176554, uint32_t(1)); }); })}; invoke(t176549, NM(517), SITE(114872), t176550, uint32_t(3)); }); });
} }
return undefined;
}
// function 100652
Value w12859(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77540 = c.fn->held_()[0];  Value a2_77604 = c[0]; 
(void)({ const Value t176588 = K_77540; ({ const Value t176589[] = {add(a2_77604, Value(1.6)), Value(5.0)}; invoke(t176588, NM(6), SITE(114889), t176589, uint32_t(2)); }); });
(void)({ const Value t176590 = K_77540; ({ const Value t176591[] = {add(a2_77604, Value(1.6)), Value(0.9), Value(5.6), Value(1.7), get(G.C2_3138, NM(2980), SITE(114890)), Value(0.75)}; invoke(t176590, NM(688), SITE(114891), t176591, uint32_t(6)); }); });
(void)({ const Value t176592 = K_77540; ({ const Value t176593[] = {add(a2_77604, Value(1.6)), Value(2.2), Value(5.6), Value(0.95), ({ const Value t176594[] = {get(G.C2_3138, NM(2980), SITE(114892)), Value(1.05)}; call(G.dim5_3137, undefined, t176594, uint32_t(2)); }), Value(0.9)}; invoke(t176592, NM(688), SITE(114893), t176593, uint32_t(6)); }); });
return undefined;
}
// function 101347
Value w12881(const Call& c) { (void)c;     Value q2_77723 = c[0]; 
return get(q2_77723, NM(464), SITE(115086));
}
// cell 101786
Value w12906(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_77812 = c[0]; Value pick7_77813 = c[1]; Value draw4_77814 = c[2]; Value t177052 = c[3]; if (t177052.undef()) t177052 = Value(1.0); Value wide4_77815 = t177052; 
Value key7_77816 = add(name_77812, pick7_77813);
Value q2_77817 = ({ const Value t177053 = get(self, NM(1591), SITE(115196)); ({ const Value t177054[] = {key7_77816}; invoke(t177053, NM(159), SITE(115197), t177054, uint32_t(1)); }); });
if (truthy(q2_77817)) {
return q2_77817;
}
Value n3_77818 = get(get(self, NM(1591), SITE(115198)), NM(160), SITE(115199));
if (less(n3_77818, Value(({ double t177055 = G.ROW4_3203; (t177055 * G.ROW4_3203); })), 3)) {
return get(({ const Value t177057 = ({ const Value t177056 = get(self, NM(1591), SITE(115200)); invoke(t177056, NM(1278), SITE(115201), nullptr, uint32_t(0)); }); invoke(t177057, NM(474), SITE(115202), nullptr, uint32_t(0)); }), NM(475), SITE(115203));
}
Value c2_77819 = get(self, NM(110), SITE(115204)); double k_77820 = ((G.CELL13_3202 / Jmax(num(wide4_77815), 1.02)) * 0.97);
(void)({ const Value t177058 = c2_77819; ({ const Value t177059[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t177058, NM(1021), SITE(115205), t177059, uint32_t(6)); }); });
(void)({ const Value t177060 = c2_77819; ({ const Value t177061[] = {Value(0.0), Value(0.0), Value(G.CELL13_3202), Value(G.CELL13_3202)}; invoke(t177060, NM(1746), SITE(115206), t177061, uint32_t(4)); }); });
(void)({ const Value t177062 = c2_77819; ({ const Value t177063[] = {Value(k_77820), Value(0.0), Value(0.0), Value((-k_77820)), Value((G.CELL13_3202 / 2.0)), Value((G.CELL13_3202 - 1.0))}; invoke(t177062, NM(1021), SITE(115207), t177063, uint32_t(6)); }); });
(void)({ const Value t177065 = ({ const Value t177064 = TX(72); set(c2_77819, NM(139), t177064, SITE(115208)); t177064; }); set(c2_77819, NM(138), t177065, SITE(115209)); t177065; });
(void)({ const Value t177066[] = {c2_77819, pick7_77813}; call(draw4_77814, undefined, t177066, uint32_t(2)); });
(void)(q2_77817 = made(SHAPE(1911), {Value(({ double t177067 = Jmod(num(n3_77818), G.ROW4_3203); (t177067 / G.ROW4_3203); })), Value(({ double t177068 = double(i32((num(n3_77818) / G.ROW4_3203)) | i32(0.0)); (t177068 / G.ROW4_3203); })), Value((G.CELL13_3202 / k_77820)), Value((G.CELL13_3202 / k_77820))}));
(void)({ const Value t177069 = get(self, NM(1591), SITE(115210)); ({ const Value t177070[] = {key7_77816, q2_77817}; invoke(t177069, NM(162), SITE(115211), t177070, uint32_t(2)); }); });
(void)({ const Value t177071 = get(self, NM(286), SITE(115212)); ({ const Value t177072[] = {get(self, NM(1303), SITE(115213)), get(c2_77819, NM(1477), SITE(115214)), Value(({ double t177073 = Jmod(num(n3_77818), G.ROW4_3203); (t177073 * G.CELL13_3202); })), Value(({ double t177074 = double(i32((num(n3_77818) / G.ROW4_3203)) | i32(0.0)); (t177074 * G.CELL13_3202); })), Value(false)}; invoke(t177071, NM(143), SITE(115215), t177072, uint32_t(5)); }); });
(void)({ const bool t177075 = true; set(self, NM(1336), Value(t177075), SITE(115216)); t177075; });
return q2_77817;
}
// kit 102016
Value w12935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_77999 = c[0]; 
Box* k_78000 = box(null);
{ try {
(void)({ const Value t177414 = get(self, NM(103), SITE(115452)); ({ const Value t177415[] = {s2_77999, Value(function(w12936, "", 1, {Value(reinterpret_cast<uint64_t>(k_78000), 0)}, 2))}; invoke(t177414, NM(1751), SITE(115453), t177415, uint32_t(2)); }); });
}
 catch (Thrown& t177413) { (void)t177413; 
} }
return k_78000->v;
}
// wr 102307
Value f13017(Value e_78320, double o3_78321, Value r_78322, Value W8_78273) { 
Value v_78323 = ({ const Value t178056[] = {e_78320, Value(o3_78321)}; call(W8_78273, undefined, t178056, uint32_t(2)); });
return listed({({ Value t178057 = element(v_78323, 0.0); add(t178057, Value((num(r_78322) * 0.55))); }), ({ Value t178058 = element(v_78323, 1.0); add(t178058, Value((num(r_78322) * 0.5))); })});
}
// at14 102387
Value f13031(Value p_78438, Value o_78439, Value y_78440, Value pt_78421) { 
return ({ const Value t178159[] = {p_78438, o_78439, Value((num(y_78440) - num(get(p_78438, NM(186), SITE(115890)))))}; call(pt_78421, undefined, t178159, uint32_t(3)); });
}
Value w13031(const Call& c) { (void)c; const Value pt_78421 = c.fn->held_()[0]; return Value(f13031(c[0], c[1], c[2], pt_78421)); }
// dome 102485
Value w13047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_78526 = c[0]; Value d_78527 = c[1]; 
const Value t178255 = k_78526; needObject(t178255); Value sc_78528 = get(t178255, NM(1128), SITE(115918)); Value L3_78529 = get(t178255, NM(154), SITE(115919)); Value F6_78530 = get(t178255, NM(255), SITE(115920)); Value pt_78531 = get(t178255, NM(3014), SITE(115921)); Value band5_78532 = get(t178255, NM(542), SITE(115922)); Value line8_78533 = get(t178255, NM(204), SITE(115923)); Value fine_78534 = get(t178255, NM(813), SITE(115924)); Value out9_78535 = get(t178255, NM(906), SITE(115925)); Value S03_78536 = get(t178255, NM(3015), SITE(115926)); Value S110_78537 = get(t178255, NM(3016), SITE(115927)); Value M7_78538 = get(t178255, NM(1284), SITE(115928)); Value w_78539 = get(self, NM(30), SITE(115929)); double a2_78540 = Jmax(num(S03_78536), (({ Value t178256 = get(d_78527, NM(1040), SITE(115930)); (num(t178256) - num(get(d_78527, NM(69), SITE(115931)))); }) + 1.0)); double b_78541 = Jmin(num(S110_78537), (num(({ Value t178257 = get(d_78527, NM(1040), SITE(115932)); add(t178257, get(d_78527, NM(69), SITE(115933))); })) - 1.0)); Value G15_78542 = ({ const Value t178258 = w_78539; ({ const Value t178259[] = {get(d_78527, NM(1040), SITE(115934))}; invoke(t178258, NM(344), SITE(115935), t178259, uint32_t(1)); }); }); double nu_78543 = 40.0; double nv_78544 = 7.0; Value stops2_78545 = ({ const Value t178260 = get(out9_78535, NM(73), SITE(115936)); ({ const Value t178261[] = {Value(function(w13048, "", 1, {}, 2))}; invoke(t178260, NM(4), SITE(115937), t178261, uint32_t(1)); }); }); Value stopNear_78546 = Value(function(w13049, "stopNear", 1, {stops2_78545}, 2));
if ((b_78541 > a2_78540)) {
{
Value l_78560 = ({ const Value t178262[] = {Value(a2_78540), Value(b_78541), Value((truthy(fine_78534) ? 10.0 : 40.0)), ({ const Value t178263 = get(M7_78538, NM(2917), SITE(115938)); ({ const Value t178264[] = {Value(function(w13051, "", 1, {}, 2))}; invoke(t178263, NM(452), SITE(115939), t178264, uint32_t(1)); }); })}; call(line8_78533, undefined, t178262, uint32_t(4)); }); Value Z6_78562 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows3_78563 = ({ const Value t178267 = ({ const Value t178265 = Z6_78562; ({ const Value t178266[] = {Value(function(w13053, "", 2, {}, 2))}; invoke(t178265, NM(41), SITE(115940), t178266, uint32_t(1)); }); }); invoke(t178267, NM(187), SITE(115941), nullptr, uint32_t(0)); });
(void)({ const Value t178268 = rows3_78563; ({ const Value t178269[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t178268, NM(5), SITE(115942), t178269, uint32_t(1)); }); });
(void)({ const Value t178270 = self; ({ const Value t178271[] = {k_78526, l_78560, ({ const Value t178272[] = {made(SHAPE(1578), {w_78539}), ({ const Value t178273[] = {w_78539, d_78527, Value((-1.0))}; call(G.place32_2619, undefined, t178273, uint32_t(3)); })}; call(G.lookAt_2621, undefined, t178272, uint32_t(2)); }), rows3_78563, Value(2600.0), Value(0.0), stopNear_78546, Value(function(w13054, "", 3, {d_78527}, 2))}; invoke(t178270, NM(342), SITE(115943), t178271, uint32_t(8)); }); });
double p_78564 = Jmax(a2_78540, num(get(d_78527, NM(64), SITE(115944)))); double q2_78565 = Jmin(b_78541, num(get(d_78527, NM(65), SITE(115945))));
if ((q2_78565 > p_78564)) {
(void)({ const Value t178274 = self; ({ const Value t178275[] = {k_78526, d_78527, Value(p_78564), Value(q2_78565), Value(0.0), stopNear_78546}; invoke(t178274, NM(3020), SITE(115946), t178275, uint32_t(6)); }); });
}
(void)({ const Value t178276 = self; ({ const Value t178277[] = {k_78526, d_78527, l_78560, Value(a2_78540), Value(b_78541), Value(3.0)}; invoke(t178276, NM(74), SITE(115947), t178277, uint32_t(6)); }); });
}
}
Value C5_78548 = ({ const Value t178278[] = {({ const Value t178279[] = {get(d_78527, NM(1040), SITE(115948))}; call(F6_78530, undefined, t178279, uint32_t(1)); }), Value((30.0 - num(get(d_78527, NM(1602), SITE(115949))))), Value(0.0)}; call(pt_78531, undefined, t178278, uint32_t(3)); }); Value pts3_78554 = construct(global(NM(375), SITE(115950)), nullptr, uint32_t(0));

{ double i_78611 = 0.0;
for (; (i_78611 < nu_78543); (i_78611 = (i_78611 + 1.0))) {
{
double u_78612 = ((((i_78611 + 0.5) / nu_78543) * M_PI) * 2.0);
if ((!f13061(({ Value t178281 = get(d_78527, NM(1040), SITE(115951)); add(t178281, Value((num(get(d_78527, NM(69), SITE(115952))) * std::cos(u_78612)))); }), S03_78536, S110_78537) && ({ double t178283 = std::fabs(({ Value t178282 = get(d_78527, NM(1040), SITE(115953)); (num(t178282) - (num(add(S03_78536, S110_78537)) / 2.0)); })); less(Value(t178283), add(get(d_78527, NM(69), SITE(115954)), Value(500.0)), 1); }))) {
continue;
}
{ double j_78613 = 0.0;
for (; (j_78613 < nv_78544); (j_78613 = (j_78613 + 1.0))) {
{
Value p_78614 = ({ double t178285 = i_78611; f13062(t178285, j_78613, nu_78543, pts3_78554, nv_78544, d_78527, F6_78530, pt_78531, G15_78542, out9_78535); }); Value q2_78615 = ({ double t178286 = (i_78611 + 1.0); f13062(t178286, j_78613, nu_78543, pts3_78554, nv_78544, d_78527, F6_78530, pt_78531, G15_78542, out9_78535); }); Value r_78616 = ({ double t178287 = (i_78611 + 1.0); f13062(t178287, (j_78613 + 1.0), nu_78543, pts3_78554, nv_78544, d_78527, F6_78530, pt_78531, G15_78542, out9_78535); }); Value g_78617 = ({ double t178288 = i_78611; f13062(t178288, (j_78613 + 1.0), nu_78543, pts3_78554, nv_78544, d_78527, F6_78530, pt_78531, G15_78542, out9_78535); }); double X_78618 = (num(({ Value t178291 = ({ Value t178290 = ({ Value t178289 = element(p_78614, 3.0); add(t178289, element(q2_78615, 3.0)); }); add(t178290, element(r_78616, 3.0)); }); add(t178291, element(g_78617, 3.0)); })) / 4.0);
if (!f13061(Value(X_78618), S03_78536, S110_78537)) {
continue;
}
bool main_78619 = !truthy(Jmod(i_78611, 4.0)); Value st4_78620 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_78621 = ({ const Value t178292[] = {get(d_78527, NM(86), SITE(115955)), Value(i_78611), Value(j_78613)}; call(G.hash_29, undefined, t178292, uint32_t(3)); });
if (truthy(({ const bool t178293 = main_78619; t178293 ? Value(t178293) : fine_78534; }))) {
(void)f13063(p_78614, g_78617, (main_78619 ? (truthy(fine_78534) ? 2.4 : 3.4) : 1.1), st4_78620, C5_78548, d_78527, L3_78529);
}
bool cut3_78623 = (((j_78613 == 0.0) && (({ Value t178294 = element(p_78614, 4.0); Jmin(num(t178294), num(element(q2_78615, 4.0))); }) < 4.6)) && (({ Value t178295 = element(p_78614, 4.0); Jmax(num(t178295), num(element(q2_78615, 4.0))); }) > (-9.6))); Value ts_78624 = (cut3_78623 ? ({ const Value t178298 = ({ const Value t178296 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t178297[] = {Value(function(w13066, "", 1, {p_78614, q2_78615}, 2))}; invoke(t178296, NM(41), SITE(115956), t178297, uint32_t(1)); }); }); ({ const Value t178299[] = {Value(function(w13067, "", 2, {}, 2))}; invoke(t178298, NM(21), SITE(115957), t178299, uint32_t(1)); }); }) : null); Value runs5_78625 = (cut3_78623 ? ({ const Value t178300 = listed({listed({Value(0.0), element(ts_78624, 0.0)}), listed({element(ts_78624, 1.0), Value(1.0)})}); ({ const Value t178301[] = {Value(function(w13068, "", 1, {}, 2))}; invoke(t178300, NM(4), SITE(115958), t178301, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t178303 = ({ const bool t178302 = (j_78613 == 0.0); t178302 ? Value(t178302) : fine_78534; }); truthy(t178303) ? t178303 : Value((Jmod(j_78613, 2.0) == 0.0)); }))) {
for (Walk t178304(runs5_78625); t178304.next();) { const Value t178305 = listOf(t178304.now()); Value t0_78633 = element(t178305, 0.0); Value t1_78634 = element(t178305, 1.0);
(void)({ Value t178306 = f13065(p_78614, q2_78615, t0_78633); Value t178307 = f13065(p_78614, q2_78615, t1_78634); f13063(t178306, t178307, ((j_78613 == 0.0) ? 3.0 : (truthy(fine_78534) ? 1.1 : 1.8)), st4_78620, C5_78548, d_78527, L3_78529); });
}
}
if (truthy(get(self, NM(59), SITE(115959)))) {
{
Value c2_78635 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_78636 = (0.035 + ((0.075 * num(die2_78621)) * num(die2_78621)));
if (!cut3_78623) {
(void)({ const Value t178308 = self; ({ const Value t178309[] = {p_78614, q2_78615, r_78616, g_78617, c2_78635, Value(al_78636)}; invoke(t178308, NM(817), SITE(115960), t178309, uint32_t(6)); }); });
} else {
{
for (Walk t178310(runs5_78625); t178310.next();) { const Value t178311 = listOf(t178310.now()); Value t02_78644 = element(t178311, 0.0); Value t12_78645 = element(t178311, 1.0);
(void)({ const Value t178312 = self; ({ const Value t178313[] = {f13065(p_78614, q2_78615, t02_78644), f13065(p_78614, q2_78615, t12_78645), f13065(g_78617, r_78616, t12_78645), f13065(g_78617, r_78616, t02_78644), c2_78635, Value(al_78636)}; invoke(t178312, NM(817), SITE(115961), t178313, uint32_t(6)); }); });
}
const Value t178314 = listOf(ts_78624); Value t0_78637 = element(t178314, 0.0); Value t1_78638 = element(t178314, 1.0); Value A3_78639 = f13065(p_78614, q2_78615, t0_78637); Value B12_78640 = f13065(p_78614, q2_78615, t1_78638); Value C22_78641 = f13065(g_78617, r_78616, t1_78638); Value D22_78642 = f13065(g_78617, r_78616, t0_78637); double h4_78643 = (9.9 / Jmax(10.0, ({ Value t178315 = element(D22_78642, 1.0); (num(t178315) - num(element(A3_78639, 1.0))); })));
(void)({ const Value t178316 = self; ({ const Value t178317[] = {f13065(A3_78639, D22_78642, Value(h4_78643)), f13065(B12_78640, C22_78641, Value(h4_78643)), C22_78641, D22_78642, c2_78635, Value(al_78636)}; invoke(t178316, NM(817), SITE(115962), t178317, uint32_t(6)); }); });
}
}
}
}
if ((main_78619 && (j_78613 < nv_78544))) {
(void)({ const Value t178318 = get(out9_78535, NM(226), SITE(115963)); ({ const Value t178319[] = {made(SHAPE(1922), {({ const Value t178320 = g_78617; ({ const Value t178321[] = {Value(0.0), Value(3.0)}; invoke(t178320, NM(197), SITE(115964), t178321, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t178322 = (i_78611 * 9.0); (t178322 + j_78613); }))})}; invoke(t178318, NM(5), SITE(115965), t178319, uint32_t(1)); }); });
}
if ((j_78613 == 0.0)) {
for (Walk t178323(runs5_78625); t178323.next();) { const Value t178324 = listOf(t178323.now()); Value t0_78646 = element(t178324, 0.0); Value t1_78647 = element(t178324, 1.0);
{
Value p__78648 = p_78614; Value q__78649 = q2_78615;
{
Value p2_78650 = f13065(p__78648, q__78649, t0_78646); Value q3_78651 = f13065(p__78648, q__78649, t1_78647);

(void)({ const Value t178325 = L3_78529; ({ const Value t178326[] = {f13069(p2_78650), f13069(q3_78651), f13070(q3_78651), f13070(p2_78650), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t178325, NM(1606), SITE(115966), t178326, uint32_t(6)); }); });
Value o_78654 = f13060(p2_78650, f13058(f13056(p2_78650, C5_78548)), 6.0); Value e_78655 = f13060(q3_78651, f13058(f13056(q3_78651, C5_78548)), 6.0);
(void)({ const Value t178327 = L3_78529; ({ const Value t178328[] = {f13070(p2_78650), f13070(q3_78651), listed({element(e_78655, 0.0), Value((num(element(e_78655, 1.0)) - 3.0)), element(e_78655, 2.0)}), listed({element(o_78654, 0.0), Value((num(element(o_78654, 1.0)) - 3.0)), element(o_78654, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t178327, NM(1606), SITE(115967), t178328, uint32_t(6)); }); });
}
}
}
}
}
} }
}
} }
return undefined;
}
// function 102701
Value w13135(const Call& c) { (void)c;   const Value o_78896 = c.fn->held_()[0]; const Value x_78902 = c.fn->held_()[1];  Value f3_78904 = c[0]; 
return add(add(({ const Value t178690[] = {f3_78904}; call(o_78896, undefined, t178690, uint32_t(1)); }), x_78902), Value(0.06));
}
// measure 102955
Value w13176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_79121 = c[0]; 
Value W8_79122 = get(d_79121, NM(30), SITE(116578)); double H6_79123 = ({ Value t179039 = get(d_79121, NM(600), SITE(116579)); (num(t179039) - num(get(d_79121, NM(1036), SITE(116580)))); }); double q2_79124 = Jmin(4.0, (110.0 / Jmax(num(W8_79122), H6_79123))); Value c2_79125 = get(get(self, NM(1284), SITE(116581)), NM(110), SITE(116582)); double w_79126 = Jmax(2.0, std::ceil((num(W8_79122) * q2_79124))); double h4_79127 = Jmax(2.0, std::ceil((H6_79123 * q2_79124)));
(void)({ const double t179040 = w_79126; set(get(c2_79125, NM(1477), SITE(116583)), NM(51), Value(t179040), SITE(116584)); t179040; });
(void)({ const double t179041 = h4_79127; set(get(c2_79125, NM(1477), SITE(116585)), NM(344), Value(t179041), SITE(116586)); t179041; });
(void)({ const Value t179042 = c2_79125; ({ const Value t179043[] = {Value(q2_79124), Value(0.0), Value(0.0), Value((-q2_79124)), Value((w_79126 / 2.0)), Value((h4_79127 + (num(get(d_79121, NM(1036), SITE(116587))) * q2_79124)))}; invoke(t179042, NM(1021), SITE(116588), t179043, uint32_t(6)); }); });
{ try {
(void)({ const Value t179045 = d_79121; ({ const Value t179046[] = {({ const Value t179047[] = {c2_79125, Value(0.0), Value((1.0 / q2_79124))}; construct(G.Brush_2530, t179047, uint32_t(3)); })}; invoke(t179045, NM(237), SITE(116589), t179046, uint32_t(1)); }); });
}
 catch (Thrown& t179044) { (void)t179044; Value e_79138 = t179044.v;
(void)({ const Value t179048 = global(NM(2228), SITE(116590)); ({ const Value t179049[] = {TX(8506), get(d_79121, NM(179), SITE(116591)), get(e_79138, NM(2405), SITE(116592))}; invoke(t179048, NM(58), SITE(116593), t179049, uint32_t(3)); }); });
return undefined;
} }
Value p_79128 = ({ const Value t179050[] = {get(get(({ const Value t179051 = c2_79125; ({ const Value t179052[] = {Value(0.0), Value(0.0), Value(w_79126), Value(h4_79127)}; invoke(t179051, NM(1022), SITE(116594), t179052, uint32_t(4)); }); }), NM(607), SITE(116595)), NM(1644), SITE(116596))}; construct(global(NM(1645), SITE(116597)), t179050, uint32_t(1)); });
double x02_79129 = w_79126; double x12_79130 = (-1.0); double y02_79131 = h4_79127; double y12_79132 = (-1.0);
Value rows3_79133 = Value(array());
{ double y_79139 = 0.0;
for (; (y_79139 < h4_79127); (y_79139 = (y_79139 + 1.0))) {
{
double a2_79140 = w_79126; double b_79141 = (-1.0); double n3_79142 = 0.0;
{ double x_79143 = 0.0; double i_79144 = (y_79139 * w_79126);
for (; (x_79143 < w_79126); (x_79143 = (x_79143 + 1.0)), (i_79144 = (i_79144 + 1.0))) {
{
double v_79145 = double(u32(num(element(p_79128, i_79144))) >> (u32(24.0) & 31));
if ((v_79145 > 20.0)) {
{
if (({ double t179055 = x_79143; (t179055 < x02_79129); })) {
(void)(x02_79129 = x_79143);
}
if (({ double t179056 = x_79143; (t179056 > x12_79130); })) {
(void)(x12_79130 = x_79143);
}
if (({ double t179057 = y_79139; (t179057 < y02_79131); })) {
(void)(y02_79131 = y_79139);
}
if (({ double t179058 = y_79139; (t179058 > y12_79132); })) {
(void)(y12_79132 = y_79139);
}
}
}
if ((v_79145 > 150.0)) {
{
if (({ double t179059 = x_79143; (t179059 < a2_79140); })) {
(void)(a2_79140 = x_79143);
}
if (({ double t179060 = x_79143; (t179060 > b_79141); })) {
(void)(b_79141 = x_79143);
}
(n3_79142 = (n3_79142 + 1.0));
}
}
}
} }
(void)({ const Value t179061 = rows3_79133; ({ const Value t179062[] = {listed({Value(a2_79140), Value(b_79141), Value(n3_79142)})}; invoke(t179061, NM(5), SITE(116598), t179062, uint32_t(1)); }); });
}
} }
if ((x12_79130 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t179063 = G.GLOWS_3224; ({ const Value t179064[] = {get(d_79121, NM(179), SITE(116599))}; invoke(t179063, NM(196), SITE(116600), t179064, uint32_t(1)); }); }))) {
{
double m3_79148 = (5.0 * q2_79124);
(void)(x02_79129 = Jmax(1.0, (x02_79129 - m3_79148)));
(void)(x12_79130 = Jmin((w_79126 - 2.0), (x12_79130 + m3_79148)));
(void)(y02_79131 = Jmax(1.0, (y02_79131 - m3_79148)));
}
}
(void)({ const Value t179069 = listed({Value(({ double t179065 = ((-num(W8_79122)) / 2.0); Jmax(t179065, f13177(Value((x02_79129 - 1.0)), w_79126, q2_79124)); })), Value(({ Value t179066 = get(d_79121, NM(1036), SITE(116601)); Jmax(num(t179066), num(f13178((y12_79132 + 2.0), h4_79127, q2_79124, d_79121))); })), Value(({ double t179067 = (num(W8_79122) / 2.0); Jmin(t179067, f13177(Value((x12_79130 + 2.0)), w_79126, q2_79124)); })), Value(({ Value t179068 = get(d_79121, NM(600), SITE(116602)); Jmin(num(t179068), num(f13178((y02_79131 - 1.0), h4_79127, q2_79124, d_79121))); }))}); set(d_79121, NM(212), t179069, SITE(116603)); t179069; });
if (!truthy(({ const Value t179070 = G.BOX4_3223; ({ const Value t179071[] = {get(d_79121, NM(9), SITE(116604))}; invoke(t179070, NM(10), SITE(116605), t179071, uint32_t(1)); }); }))) {
return undefined;
}
Value l_79136 = Value(array());
Value cur_79137 = null;
{ double y_79149 = (h4_79127 - 1.0);
for (; (y_79149 >= 0.0); (y_79149 = (y_79149 - 1.0))) {
{
const Value t179073 = listOf(element(rows3_79133, y_79149)); Value a2_79150 = element(t179073, 0.0); Value b_79151 = element(t179073, 1.0); Value n3_79152 = element(t179073, 2.0);
if ((((((num(b_79151) - num(a2_79150)) < ((2.0 / q2_79124) * q2_79124)) && less(b_79151, a2_79150, 0)) || ((((num(b_79151) - num(a2_79150)) + 1.0) / q2_79124) < 3.0)) || less(n3_79152, Value(((num(b_79151) - num(a2_79150)) * 0.55)), 0))) {
{
(void)(cur_79137 = null);
continue;
}
}
double L3_79153 = f13177(a2_79150, w_79126, q2_79124); double R3_79154 = f13177(add(b_79151, Value(1.0)), w_79126, q2_79124);
if (truthy(({ const Value t179075 = ({ const Value t179074 = cur_79137; !truthy(t179074) ? t179074 : Value((std::fabs((L3_79153 - num(element(cur_79137, 2.0)))) < (1.1 + (1.0 / q2_79124)))); }); !truthy(t179075) ? t179075 : Value((std::fabs((R3_79154 - num(element(cur_79137, 3.0)))) < (1.1 + (1.0 / q2_79124)))); }))) {
(void)({ Value t179077 = cur_79137; ({ const Value t179076 = f13178(y_79149, h4_79127, q2_79124, d_79121); put(t179077, Value(1.0), t179076); t179076; }); });
} else {
(void)({ const Value t179078 = l_79136; ({ const Value t179079[] = {(cur_79137 = listed({f13178((y_79149 + 1.0), h4_79127, q2_79124, d_79121), f13178(y_79149, h4_79127, q2_79124, d_79121), Value(L3_79153), Value(R3_79154)}))}; invoke(t179078, NM(5), SITE(116606), t179079, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t179084 = ({ const Value t179082 = ({ const Value t179080 = l_79136; ({ const Value t179081[] = {Value(function(w13179, "", 1, {}, 2))}; invoke(t179080, NM(4), SITE(116607), t179081, uint32_t(1)); }); }); ({ const Value t179083[] = {Value(0.0), Value(14.0)}; invoke(t179082, NM(197), SITE(116608), t179083, uint32_t(2)); }); }); set(d_79121, NM(3030), t179084, SITE(116609)); t179084; });
return undefined;
}
// quad2 103097
Value f13192(Value p_79231, Value q2_79232, Value r_79233, Value w_79234, Value F6_79216) { 
for (Walk t179227(listed({p_79231, q2_79232, r_79233, p_79231, r_79233, w_79234})); t179227.next();) { Value e2_79235 = t179227.now();
(void)({ Arr* t179228 = array(1); spread(t179228, e2_79235); const Value t179228r = call(F6_79216, undefined, t179228->a, uint32_t(t179228->n)); keep(t179228); t179228r; });
}
return undefined;
}
// here3 103140
bool f13205(Value s2_79299, double a2_79269, double b_79270) { 
return (less(s2_79299, Value(a2_79269), 3) && less(s2_79299, Value(b_79270), 0));
}
// v 103173
Value w13211(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_79331 = c.fn->held_()[0];  Value h4_79342 = c[0]; 
return Value(({ Value t179327 = ({ Value t179326 = get(d_79331, NM(33), SITE(116845)); add(t179326, Value(({ double t179325 = (num(element(get(d_79331, NM(212), SITE(116846)), 3.0)) - num(h4_79342)); (t179325 * num(get(d_79331, NM(529), SITE(116847)))); }))); }); (num(t179327) / num(get(self, NM(3025), SITE(116848)))); }));
}
// mid22 103690
Value w13239(const Call& c) { (void)c;     Value l_79455 = c[0]; 
return ({ Value t179543 = ({ const Value t179541 = ({ const Value t179540 = l_79455; invoke(t179540, NM(197), SITE(116993), nullptr, uint32_t(0)); }); ({ const Value t179542[] = {Value(function(w13240, "", 2, {}, 2))}; invoke(t179541, NM(21), SITE(116994), t179542, uint32_t(1)); }); }); element(t179543, double(i32(num(lengthOf(l_79455, SITE(116995)))) >> (u32(1.0) & 31))); });
}
// recolour 104142
Value w13248(const Call& c) { Globals& G = *now_; (void)c;     Value f3_79480 = c[0]; Value c2_79481 = c[1]; 
if (!truthy(get(c2_79481, NM(2031), SITE(117010)))) {
return undefined;
}
Value m3_79482 = construct(global(NM(375), SITE(117011)), nullptr, uint32_t(0));
for (Walk t179581(get(c2_79481, NM(2031), SITE(117012))); t179581.next();) { Value q2_79483 = t179581.now();
if (truthy(get(q2_79483, NM(110), SITE(117013)))) {
(void)({ const Value t179582 = m3_79482; ({ const Value t179583[] = {({ const Value t179584[] = {q2_79483}; call(G.key2_3266, undefined, t179584, uint32_t(1)); }), get(q2_79483, NM(110), SITE(117014))}; invoke(t179582, NM(162), SITE(117015), t179583, uint32_t(2)); }); });
}
}
for (Walk t179585(get(f3_79480, NM(168), SITE(117016))); t179585.next();) { Value s2_79484 = t179585.now();
for (Walk t179586(listed({s2_79484, get(s2_79484, NM(217), SITE(117017)), get(s2_79484, NM(1151), SITE(117018))})); t179586.next();) { Value q2_79485 = t179586.now();
if (truthy(q2_79485)) {
(void)({ const Value t179594 = ({ const Value t179593 = ({ const Value t179587 = m3_79482; ({ const Value t179588[] = {({ const Value t179589[] = {q2_79485}; call(G.key2_3266, undefined, t179589, uint32_t(1)); })}; invoke(t179587, NM(159), SITE(117019), t179588, uint32_t(1)); }); }); truthy(t179593) ? t179593 : (truthy(({ const Value t179592 = get(q2_79485, NM(2967), SITE(117023)); !truthy(t179592) ? t179592 : get(c2_79481, NM(972), SITE(117024)); })) ? ({ const Value t179590 = c2_79481; ({ const Value t179591[] = {get(q2_79485, NM(2967), SITE(117020))}; invoke(t179590, NM(972), SITE(117021), t179591, uint32_t(1)); }); }) : get(q2_79485, NM(110), SITE(117022))); }); set(q2_79485, NM(110), t179594, SITE(117025)); t179594; });
}
}
}
return undefined;
}
// call 104496
Value w13279(const Call& c) { Globals& G = *now_; (void)c;     Value pos_79507 = c[0]; Value phase2_79508 = c[1]; 
return (less(phase2_79508, Value(1.0), 3) ? TX(2433) : (less(pos_79507, Value(G.WIDE8_3276), 3) ? TX(653) : (less(pos_79507, Value((-G.EARLY_3277)), 3) ? TX(2432) : (less(pos_79507, Value((-1.5)), 1) ? TX(669) : TX(1339)))));
}
// function 106770
Value w13419(const Call& c) { (void)c;     Value v_80116 = c[0]; 
return Value((num(v_80116) * 1.04));
}
// function 107695
Value w13598(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_81121 = c.fn->held_()[0]; const Value sg_81146 = c.fn->held_()[1]; const Value out9_81122 = c.fn->held_()[2]; const Value off3_81128 = c.fn->held_()[3];  Value m3_81149 = c[0]; Value b_81150 = c[1]; 
Value p_81151 = ({ const Value t183001 = self; ({ const Value t183002[] = {Value(({ Value t183003 = add(get(i_81121, NM(90), SITE(120191)), Value(25.0)); (num(t183003) - (num(sg_81146) * num(m3_81149))); })), out9_81122}; invoke(t183001, NM(156), SITE(120192), t183002, uint32_t(2)); }); }); Value o_81152 = ({ const Value t183004[] = {p_81151, ({ Value t183005 = f13595(p_81151, i_81121, off3_81128); add(t183005, Value((num(sg_81146) * num(b_81150)))); })}; call(G.bow2_3029, undefined, t183004, uint32_t(2)); });
return listed({({ Value t183006 = get(p_81151, NM(0), SITE(120193)); add(t183006, Value((num(get(p_81151, NM(110), SITE(120194))) * num(o_81152)))); }), Value(({ Value t183007 = get(p_81151, NM(186), SITE(120195)); (num(t183007) - num(get(out9_81122, NM(33), SITE(120196)))); })), ({ Value t183008 = get(p_81151, NM(88), SITE(120197)); add(t183008, Value((num(get(p_81151, NM(97), SITE(120198))) * num(o_81152)))); })});
}
// step 108118
Value w13633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_81325 = c[0]; Value a2_81326 = c[1]; Value dt_81327 = c[2]; 
(void)({ const Value t183575 = self; ({ const Value t183576[] = {get(st4_81325, NM(64), SITE(120823)), a2_81326, dt_81327}; invoke(t183575, NM(2044), SITE(120824), t183576, uint32_t(3)); }); });
Value p_81328 = element(get(self, NM(117), SITE(120825)), 0.0); double far6_81329 = (truthy(p_81328) ? std::fabs(num(({ const Value t183577[] = {Value((num(a2_81326) - num(get(p_81328, NM(75), SITE(120826)))))}; call(G.wrap_3417, undefined, t183577, uint32_t(1)); }))) : 9.0); double room8_81330 = (truthy(p_81328) ? Jmax(0.12, (({ double t183579 = ({ double t183578 = (num(get(p_81328, NM(749), SITE(120827))) / 2.0); (t183578 / num(get(p_81328, NM(255), SITE(120828)))); }); (t183579 - num(get(self, NM(321), SITE(120829)))); }) * 0.7)) : 0.0);
(void)({ const Value t183580 = self; const Value t183582 = get(t183580, NM(1118), SITE(120830)); const Value t183583 = add(t183582, dt_81327); set(t183580, NM(1118), t183583, SITE(120831)); t183583; });
bool jump_81331 = ((({ Value t183584 = get(self, NM(1121), SITE(120832)); !equal(t183584, ({ 0.0; undefined; })); }) && ({ Value t183585 = get(st4_81325, NM(104), SITE(120833)); !equal(t183585, ({ 0.0; undefined; })); })) && ({ double t183589 = std::fabs(({ double t183588 = ({ Value t183586 = get(st4_81325, NM(104), SITE(120834)); (num(t183586) - num(get(self, NM(1121), SITE(120835)))); }); (t183588 - (24.0 * Jround((({ Value t183587 = get(st4_81325, NM(104), SITE(120836)); (num(t183587) - num(get(self, NM(1121), SITE(120837)))); }) / 24.0)))); })); (t183589 > (0.15 + (num(dt_81327) * 0.2))); }));
(void)({ const Value t183590 = get(st4_81325, NM(104), SITE(120838)); set(self, NM(1121), t183590, SITE(120839)); t183590; });
if (jump_81331) {
(void)({ const bool t183591 = true; set(self, NM(3089), Value(t183591), SITE(120840)); t183591; });
}
if (truthy(({ const Value t183592 = get(self, NM(3089), SITE(120841)); !truthy(t183592) ? t183592 : Value(less(get(self, NM(104), SITE(120842)), Value(1.0), 0)); }))) {
(void)({ const double t183593 = Jmin(num(get(self, NM(459), SITE(120843))), 1.0); set(self, NM(459), Value(t183593), SITE(120844)); t183593; });
}
if (less(get(self, NM(104), SITE(120845)), Value(1.0), 0)) {
{
(void)({ const double t183595 = Jmin(1.0, num(({ Value t183594 = get(self, NM(104), SITE(120846)); add(t183594, Value((num(dt_81327) / num(get(self, NM(459), SITE(120847)))))); }))); set(self, NM(104), Value(t183595), SITE(120848)); t183595; });
if (less(get(self, NM(104), SITE(120849)), Value(1.0), 3)) {
{
(void)({ const Value t183596 = listed({element(get(self, NM(117), SITE(120850)), 1.0), null}); set(self, NM(117), t183596, SITE(120851)); t183596; });
}
}
return undefined;
}
}
Value soon2_81332 = ({ const Value t183598 = p_81328; !truthy(t183598) ? t183598 : ({ const Value t183597 = get(self, NM(3089), SITE(120852)); truthy(t183597) ? t183597 : Value((far6_81329 > room8_81330)); }); }); Value late_81333 = ({ const Value t183604 = ({ const Value t183602 = ({ const Value t183600 = p_81328; !truthy(t183600) ? t183600 : Value(({ Value t183599 = get(st4_81325, NM(104), SITE(120853)); !equal(t183599, ({ 0.0; undefined; })); })); }); !truthy(t183602) ? t183602 : Value(({ Value t183601 = get(self, NM(1120), SITE(120854)); !equal(t183601, ({ 0.0; undefined; })); })); }); !truthy(t183604) ? t183604 : Value((std::fabs((Jmod((({ Value t183603 = get(st4_81325, NM(104), SITE(120855)); (num(t183603) - num(get(self, NM(1120), SITE(120856)))); }) + 36.0), 24.0) - 12.0)) > 0.3)); }); Value swift_81334 = ({ const Value t183610 = ({ const Value t183607 = ({ const Value t183605 = p_81328; !truthy(t183605) ? t183605 : Value(less(get(self, NM(2647), SITE(120857)), Value(4.0), 1)); }); !truthy(t183607) ? t183607 : Value(({ Value t183606 = get(st4_81325, NM(171), SITE(120858)); !equal(t183606, ({ 0.0; undefined; })); })); }); !truthy(t183610) ? t183610 : Value((std::fabs(({ Value t183609 = get(st4_81325, NM(171), SITE(120859)); (num(t183609) - num(({ const Value t183608 = get(self, NM(171), SITE(120860)); !t183608.none() ? t183608 : get(st4_81325, NM(171), SITE(120861)); }))); })) > 0.2)); }); double way2_81335 = std::fabs(({ Value t183612 = get(st4_81325, NM(64), SITE(120862)); (num(t183612) - num(({ const Value t183611 = get(self, NM(64), SITE(120863)); !t183611.none() ? t183611 : get(st4_81325, NM(64), SITE(120864)); }))); })); bool on13_81336 = (({ Value t183613 = get(self, NM(1118), SITE(120865)); less(t183613, Value(G.GO2_3418), 1); }) || ((way2_81335 > G.WAY4_3419) && ({ Value t183614 = get(self, NM(2647), SITE(120866)); less(t183614, Value(G.SOON3_3420), 1); })));
(void)({ const Value t183616 = add(({ const Value t183615 = get(self, NM(2647), SITE(120867)); !t183615.none() ? t183615 : Value(0.0); }), dt_81327); set(self, NM(2647), t183616, SITE(120868)); t183616; });
if (truthy(({ const bool t183621 = !truthy(get(self, NM(2610), SITE(120869))); !t183621 ? Value(t183621) : ({ const Value t183620 = ({ const Value t183619 = ({ const Value t183618 = ({ const bool t183617 = !truthy(p_81328); t183617 ? Value(t183617) : soon2_81332; }); truthy(t183618) ? t183618 : swift_81334; }); truthy(t183619) ? t183619 : late_81333; }); truthy(t183620) ? t183620 : Value(on13_81336); }); }))) {
{
(void)({ const Value t183622 = get(st4_81325, NM(171), SITE(120870)); set(self, NM(171), t183622, SITE(120871)); t183622; });
(void)({ const Value t183623 = get(st4_81325, NM(104), SITE(120872)); set(self, NM(1120), t183623, SITE(120873)); t183623; });
double pace5_81337 = (way2_81335 / Jmax(0.1, num(get(self, NM(2647), SITE(120874)))));
(void)({ const double t183625 = (truthy(soon2_81332) ? 1.2 : (truthy(late_81333) ? 2.5 : (truthy(swift_81334) ? 4.0 : ({ double t183624 = (G.SOON3_3420 - 0.5); Jmax(t183624, Jmin(14.0, (G.WAY4_3419 / Jmax(1.0, pace5_81337)))); })))); set(self, NM(459), Value(t183625), SITE(120875)); t183625; });
(void)({ const double t183626 = 0.0; set(self, NM(2647), Value(t183626), SITE(120876)); t183626; });
(void)({ const Value t183627 = get(st4_81325, NM(64), SITE(120877)); set(self, NM(64), t183627, SITE(120878)); t183627; });
(void)({ const double t183632 = ({ const Value t183628 = self; const Value t183630 = get(t183628, NM(97), SITE(120879)); const double t183631 = (num(t183630) + 1.0); set(t183628, NM(97), Value(t183631), SITE(120880)); t183631; }); set(self, NM(2610), Value(t183632), SITE(120881)); t183632; });
(void)({ const bool t183633 = false; set(self, NM(3089), Value(t183633), SITE(120882)); t183633; });
Value k_81338 = ({ const Value t183635 = ({ const bool t183634 = !truthy(p_81328); !t183634 ? Value(t183634) : get(self, NM(1306), SITE(120883)); }); set(self, NM(3100), t183635, SITE(120884)); t183635; });
(void)({ const Value t183636 = self; ({ const Value t183637[] = {made(SHAPE(1987), {get(self, NM(2610), SITE(120885)), a2_81326, (truthy(k_81338) ? Value(double(i32(num(get(self, NM(749), SITE(120886)))) >> (u32(1.0) & 31))) : get(self, NM(749), SITE(120887))), (truthy(k_81338) ? Value(double(i32(num(get(self, NM(186), SITE(120888)))) >> (u32(1.0) & 31))) : get(self, NM(186), SITE(120889))), (truthy(k_81338) ? Value(({ double t183639 = ({ Value t183638 = get(self, NM(255), SITE(120890)); (num(t183638) * double(i32(num(get(self, NM(749), SITE(120891)))) >> (u32(1.0) & 31))); }); (t183639 / num(get(self, NM(749), SITE(120892)))); })) : get(self, NM(255), SITE(120893))), get(self, NM(1255), SITE(120894)), st4_81325})}; invoke(t183636, NM(497), SITE(120895), t183637, uint32_t(1)); }); });
(void)({ const bool t183640 = false; set(self, NM(1255), Value(t183640), SITE(120896)); t183640; });
}
}
return undefined;
}
// function 108294
Value w13663(const Call& c) { (void)c;     Value __81460 = c[0]; Value i_81461 = c[1]; 
return Value(!truthy(double(i32(num(i_81461)) & i32(1.0))));
}
// hex6 108588
Value w13678(const Call& c) { (void)c;     Value s2_81517 = c[0]; 
return ({ const Value t183973 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t183974[] = {Value(function(w13679, "", 1, {s2_81517}, 2))}; invoke(t183973, NM(41), SITE(121125), t183974, uint32_t(1)); }); });
}
// line4 108589
Value w13680(const Call& c) { Globals& G = *now_; (void)c;     Value l_81519 = c[0]; Value x_81520 = c[1]; 
if (less(x_81520, element(element(l_81519, 0.0), 0.0), 2)) {
return element(element(l_81519, 0.0), 1.0);
}
{ double i_81521 = 1.0;
for (; ({ double t183979 = i_81521; less(Value(t183979), lengthOf(l_81519, SITE(121128)), 0); }); (i_81521 = (i_81521 + 1.0))) {
if (less(x_81520, element(element(l_81519, i_81521), 0.0), 2)) {
return ({ const Value t183980[] = {element(element(l_81519, (i_81521 - 1.0)), 1.0), element(element(l_81519, i_81521), 1.0), Value(({ double t183982 = (num(x_81520) - num(element(element(l_81519, (i_81521 - 1.0)), 0.0))); (t183982 / Jmax(0.000001, ({ Value t183981 = element(element(l_81519, i_81521), 0.0); (num(t183981) - num(element(element(l_81519, (i_81521 - 1.0)), 0.0))); }))); }))}; call(G.mix_26, undefined, t183980, uint32_t(3)); });
}
} }
return element(({ const Value t183983 = l_81519; ({ const Value t183984[] = {Value((-1.0))}; invoke(t183983, NM(6), SITE(121129), t183984, uint32_t(1)); }); }), 1.0);
}
// livery 109919
Value w13735(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81702 = c[0]; Value s2_81703 = c[1]; Value t184457 = c[2]; if (t184457.undef()) t184457 = get(get(P14_81702, NM(94), SITE(121273)), NM(538), SITE(121274)); Value k_81704 = t184457; 
return ({ const Value t184458[] = {P14_81702, ({ const Value t184459[] = {s2_81703}; call(G.shell2_3456, undefined, t184459, uint32_t(1)); }), Value(function(w13736, "", 0, {k_81704, P14_81702}, 2))}; call(G.inside9_3458, undefined, t184458, uint32_t(3)); });
}
// lid 111283
Value w13841(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81954 = c[0]; 
(void)({ const Value t186046 = P14_81954; ({ const Value t186047[] = {({ const Value t186048[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3451, undefined, t186048, uint32_t(4)); }), TX(2534), Value(0.9)}; invoke(t186046, NM(166), SITE(121718), t186047, uint32_t(3)); }); });
return undefined;
}
// nose 111816
Value w13886(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82046 = c[0]; 
(void)f4432(P14_82046, 0.0);
(void)({ const Value t186535 = P14_82046; ({ const Value t186536[] = {({ const Value t186537[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx_3451, undefined, t186537, uint32_t(4)); }), TX(2489)}; invoke(t186535, NM(76), SITE(121851), t186536, uint32_t(2)); }); });
return undefined;
}
// first 112036
Value w13896(const Call& c) { (void)c;     Value P14_82067 = c[0]; Value back4_82068 = c[1]; 
Value d_82069 = TX(8711);
if (truthy(back4_82068)) {
{
(void)({ const Value t186653 = P14_82067; ({ const Value t186654[] = {d_82069, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t186653, NM(166), SITE(121885), t186654, uint32_t(2)); }); });
(void)({ const Value t186655 = P14_82067; ({ const Value t186656[] = {d_82069, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t186655, NM(201), SITE(121886), t186656, uint32_t(4)); }); });
}
}
return undefined;
}
// first 112720
Value w13953(const Call& c) { (void)c;     Value P14_82220 = c[0]; 
(void)f4444(P14_82220);
return undefined;
}
// function 112858
Value w13964(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_82240 = c.fn->held_()[0];   
return ({ const Value t187591 = P14_82240; ({ const Value t187592[] = {({ const Value t187593[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_3450, undefined, t187593, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t187591, NM(76), SITE(122182), t187592, uint32_t(3)); }); });
}
// first 113439
Value w13994(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82359 = c[0]; Value back4_82360 = c[1]; 
Value r_82361 = ({ const Value t188403[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan2_3453, undefined, t188403, uint32_t(7)); });
if (truthy(back4_82360)) {
{
(void)({ const Value t188404 = P14_82359; ({ const Value t188405[] = {({ const Value t188406[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3450, undefined, t188406, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t188404, NM(166), SITE(122470), t188405, uint32_t(2)); }); });
(void)({ const Value t188407 = P14_82359; ({ const Value t188408[] = {({ const Value t188409[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan2_3453, undefined, t188409, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t188407, NM(166), SITE(122471), t188408, uint32_t(3)); }); });
(void)({ const Value t188410[] = {P14_82359, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd2_3564, undefined, t188410, uint32_t(3)); });
(void)({ const Value t188411 = P14_82359; ({ const Value t188412[] = {({ const Value t188413[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx_3451, undefined, t188413, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t188411, NM(76), SITE(122472), t188412, uint32_t(2)); }); });
(void)({ const Value t188414[] = {P14_82359, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd2_3564, undefined, t188414, uint32_t(3)); });
(void)({ const Value t188415[] = {P14_82359, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd2_3564, undefined, t188415, uint32_t(3)); });
for (Walk t188416(listed({Value(142.0), Value(168.0)})); t188416.next();) { Value y_82362 = t188416.now();
(void)({ const Value t188417 = P14_82359; ({ const Value t188418[] = {glue({TX(8832), y_82362, TX(8833), y_82362}), Value(2.0), TX(2521), Value(0.9)}; invoke(t188417, NM(1775), SITE(122473), t188418, uint32_t(4)); }); });
}
}
}
(void)({ const Value t188419 = P14_82359; ({ const Value t188420[] = {({ const Value t188421[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx_3451, undefined, t188421, uint32_t(5)); }), TX(1437)}; invoke(t188419, NM(76), SITE(122474), t188420, uint32_t(2)); }); });
(void)({ const Value t188422 = P14_82359; ({ const Value t188423[] = {TX(8834), Value(1.0), TX(1415), Value(0.4)}; invoke(t188422, NM(1775), SITE(122475), t188423, uint32_t(4)); }); });
(void)({ const Value t188424 = P14_82359; ({ const Value t188425[] = {r_82361, TX(1437)}; invoke(t188424, NM(166), SITE(122476), t188425, uint32_t(2)); }); });
(void)({ const Value t188426 = P14_82359; ({ const Value t188427[] = {r_82361, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_3459, Value(0.4)}), listed({Value(0.5), G.SH_3459, Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.26)})})}; invoke(t188426, NM(201), SITE(122477), t188427, uint32_t(4)); }); });
(void)({ const Value t188428 = P14_82359; ({ const Value t188429[] = {r_82361, Value(0.6), TX(2484), Value(0.7)}; invoke(t188428, NM(168), SITE(122478), t188429, uint32_t(4)); }); });
(void)({ const Value t188430 = P14_82359; ({ const Value t188431[] = {({ const Value t188432[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx_3451, undefined, t188432, uint32_t(5)); }), TX(2534)}; invoke(t188430, NM(166), SITE(122479), t188431, uint32_t(2)); }); });
{ double x_82363 = 10.0;
for (; (x_82363 < 80.0); (void)(x_82363 = (x_82363 + 14.0))) {
(void)({ const Value t188434 = P14_82359; ({ const Value t188435[] = {({ const Value t188436[] = {Value(x_82363), Value(209.0), Value(2.4)}; call(G.ov_3452, undefined, t188436, uint32_t(3)); }), ((Jmod(x_82363, 28.0) == 10.0) ? TX(1417) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t188434, NM(76), SITE(122480), t188435, uint32_t(2)); }); });
} }
return undefined;
}
// dash 116196
Value w14144(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82994 = c[0]; 
Value TW_82995 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t193107 = P14_82994; ({ const Value t193108[] = {({ const Value t193109[] = {TX(9651)}; call(G.s_3580, undefined, t193109, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t193107, NM(166), SITE(124062), t193108, uint32_t(2)); }); });
(void)({ const Value t193110 = P14_82994; ({ const Value t193111[] = {({ const Value t193112[] = {TX(9651)}; call(G.s_3580, undefined, t193112, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t193110, NM(201), SITE(124063), t193111, uint32_t(4)); }); });
(void)({ const Value t193113 = P14_82994; ({ const Value t193114[] = {({ const Value t193115[] = {TX(9652)}; call(G.s_3580, undefined, t193115, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t193113, NM(166), SITE(124064), t193114, uint32_t(2)); }); });
(void)({ const Value t193116 = P14_82994; ({ const Value t193117[] = {({ const Value t193118[] = {TX(9652)}; call(G.s_3580, undefined, t193118, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t193116, NM(201), SITE(124065), t193117, uint32_t(4)); }); });
for (Walk t193119(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t193119.next();) { Value x_83002 = t193119.now();
(void)({ const Value t193120 = P14_82994; ({ const Value t193121[] = {glue({TX(1626), x_83002, TX(9653), add(x_83002, Value(12.0)), TX(9654)}), Value(0.7), TX(1415), Value(0.9)}; invoke(t193120, NM(168), SITE(124066), t193121, uint32_t(4)); }); });
}
(void)({ const Value t193122 = P14_82994; ({ const Value t193123[] = {({ const Value t193124[] = {TX(9655)}; call(G.s_3580, undefined, t193124, uint32_t(1)); }), Value(0.7), TX(1415), Value(1.0)}; invoke(t193122, NM(168), SITE(124067), t193123, uint32_t(4)); }); });
(void)({ const Value t193125 = P14_82994; ({ const Value t193126[] = {({ const Value t193127[] = {TX(9656)}; call(G.s_3580, undefined, t193127, uint32_t(1)); }), Value(0.7), TX(1415), Value(1.0)}; invoke(t193125, NM(168), SITE(124068), t193126, uint32_t(4)); }); });
Value K_82997 = ({ const Value t193128[] = {TX(9657)}; call(G.s_3580, undefined, t193128, uint32_t(1)); });
(void)({ const Value t193129 = P14_82994; ({ const Value t193130[] = {K_82997, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t193129, NM(166), SITE(124069), t193130, uint32_t(2)); }); });
(void)({ const Value t193131 = P14_82994; ({ const Value t193132[] = {K_82997, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1415), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t193131, NM(201), SITE(124070), t193132, uint32_t(4)); }); });
(void)({ const Value t193133 = P14_82994; ({ const Value t193134[] = {K_82997, Value(0.4), TX(1415), Value(0.8)}; invoke(t193133, NM(168), SITE(124071), t193134, uint32_t(4)); }); });
(void)({ const Value t193135 = P14_82994; ({ const Value t193136[] = {TX(9658), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t193135, NM(168), SITE(124072), t193136, uint32_t(4)); }); });
(void)({ const Value t193137 = P14_82994; ({ const Value t193138[] = {({ const Value t193139[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring3_3583, undefined, t193139, uint32_t(3)); }), TX(1417), Value(0.85)}; invoke(t193137, NM(166), SITE(124073), t193138, uint32_t(3)); }); });
(void)({ const Value t193140 = P14_82994; ({ const Value t193141[] = {({ const Value t193142[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring3_3583, undefined, t193142, uint32_t(3)); }), TX(1415)}; invoke(t193140, NM(166), SITE(124074), t193141, uint32_t(2)); }); });
(void)({ const Value t193143 = P14_82994; ({ const Value t193144[] = {({ const Value t193145[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring3_3583, undefined, t193145, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t193143, NM(166), SITE(124075), t193144, uint32_t(2)); }); });
(void)({ const Value t193146 = P14_82994; ({ const Value t193147[] = {({ const Value t193148[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring3_3583, undefined, t193148, uint32_t(3)); }), TX(1558), Value(0.3)}; invoke(t193146, NM(166), SITE(124076), t193147, uint32_t(3)); }); });
for (Walk t193149(listed({Value((-27.6)), Value((-30.4))})); t193149.next();) { Value y_83003 = t193149.now();
{
(void)({ const Value t193150 = P14_82994; ({ const Value t193151[] = {({ const Value t193152[] = {Value(28.6), y_83003, Value(1.0)}; call(G.ring3_3583, undefined, t193152, uint32_t(3)); }), TX(2521)}; invoke(t193150, NM(166), SITE(124077), t193151, uint32_t(2)); }); });
(void)({ const Value t193153 = P14_82994; ({ const Value t193154[] = {glue({TX(9659), y_83003, TX(9660), add(y_83003, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t193153, NM(168), SITE(124078), t193154, uint32_t(4)); }); });
}
}
(void)({ const Value t193155 = P14_82994; ({ const Value t193156[] = {({ const Value t193157[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box5_3584, undefined, t193157, uint32_t(5)); }), TX(1415)}; invoke(t193155, NM(166), SITE(124079), t193156, uint32_t(2)); }); });
{ double y_83004 = (-38.2);
for (; (y_83004 < (-34.0)); (void)(y_83004 = (y_83004 + 1.2))) {
(void)({ const Value t193159 = P14_82994; ({ const Value t193160[] = {glue({TX(9661), Value(y_83004), TX(9662), Value(y_83004)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t193159, NM(168), SITE(124080), t193160, uint32_t(4)); }); });
} }
Value Q_82998 = ({ const Value t193161[] = {TX(9663)}; call(G.s_3580, undefined, t193161, uint32_t(1)); });
(void)({ const Value t193162 = P14_82994; ({ const Value t193163[] = {Q_82998, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t193162, NM(166), SITE(124081), t193163, uint32_t(2)); }); });
(void)({ const Value t193164 = P14_82994; ({ const Value t193165[] = {Q_82998, Value(0.35), TX(1415), Value(0.8)}; invoke(t193164, NM(168), SITE(124082), t193165, uint32_t(4)); }); });
for (Walk t193166(listed({Value((-20.8)), Value((-24.4))})); t193166.next();) { Value y_83005 = t193166.now();
{ double x_83006 = 41.0;
for (; (x_83006 < 57.0); (void)(x_83006 = (x_83006 + 3.0))) {
{
(void)({ const Value t193168 = P14_82994; ({ const Value t193169[] = {({ const Value t193170[] = {Value(x_83006), y_83005, Value(1.0)}; call(G.ring3_3583, undefined, t193170, uint32_t(3)); }), TX(1415)}; invoke(t193168, NM(166), SITE(124083), t193169, uint32_t(2)); }); });
(void)({ const Value t193171 = P14_82994; ({ const Value t193172[] = {({ const Value t193173[] = {Value(x_83006), y_83005, Value(0.5)}; call(G.ring3_3583, undefined, t193173, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t193171, NM(166), SITE(124084), t193172, uint32_t(2)); }); });
}
} }
}
for (Walk t193174(listed({Value((-29.4)), Value((-34.2))})); t193174.next();) { Value y_83007 = t193174.now();
{ double x_83008 = 41.6;
for (; (x_83008 < 56.0); (void)(x_83008 = (x_83008 + 4.4))) {
{
(void)({ const Value t193176 = P14_82994; ({ const Value t193177[] = {({ const Value t193178[] = {Value(x_83008), y_83007, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_3584, undefined, t193178, uint32_t(5)); }), TX(1415)}; invoke(t193176, NM(166), SITE(124085), t193177, uint32_t(2)); }); });
(void)({ const Value t193179 = P14_82994; ({ const Value t193180[] = {({ const Value t193181[] = {Value(x_83008), y_83007, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_3584, undefined, t193181, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t193179, NM(168), SITE(124086), t193180, uint32_t(4)); }); });
}
} }
}
{ double x_83009 = 41.0;
for (; (x_83009 < 57.0); (void)(x_83009 = (x_83009 + 3.0))) {
{
(void)({ const Value t193183 = P14_82994; ({ const Value t193184[] = {({ const Value t193185[] = {Value(x_83009), Value((-39.4)), Value(1.0)}; call(G.ring3_3583, undefined, t193185, uint32_t(3)); }), TX(1415)}; invoke(t193183, NM(166), SITE(124087), t193184, uint32_t(2)); }); });
(void)({ const Value t193186 = P14_82994; ({ const Value t193187[] = {({ const Value t193188[] = {Value(x_83009), Value((-39.4)), Value(0.5)}; call(G.ring3_3583, undefined, t193188, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t193186, NM(166), SITE(124088), t193187, uint32_t(2)); }); });
}
} }
for (Walk t193189(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t193189.next();) { const Value t193190 = listOf(t193189.now()); Value x_83010 = element(t193190, 0.0); Value c2_83011 = element(t193190, 1.0);
{
(void)({ const Value t193191 = P14_82994; ({ const Value t193192[] = {({ const Value t193193[] = {x_83010, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box5_3584, undefined, t193193, uint32_t(5)); }), TX(1415)}; invoke(t193191, NM(166), SITE(124089), t193192, uint32_t(2)); }); });
(void)({ const Value t193194 = P14_82994; ({ const Value t193195[] = {({ const Value t193196[] = {x_83010, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box5_3584, undefined, t193196, uint32_t(5)); }), c2_83011}; invoke(t193194, NM(166), SITE(124090), t193195, uint32_t(2)); }); });
}
}
Value Z6_82999 = ({ const Value t193197[] = {TX(9664)}; call(G.s_3580, undefined, t193197, uint32_t(1)); });
(void)({ const Value t193198 = P14_82994; ({ const Value t193199[] = {Z6_82999, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t193198, NM(166), SITE(124091), t193199, uint32_t(2)); }); });
(void)({ const Value t193200 = P14_82994; ({ const Value t193201[] = {Z6_82999, Value(0.35), TX(1415), Value(0.8)}; invoke(t193200, NM(168), SITE(124092), t193201, uint32_t(4)); }); });
(void)({ const Value t193202 = P14_82994; ({ const Value t193203[] = {({ const Value t193204[] = {TX(9665)}; call(G.s_3580, undefined, t193204, uint32_t(1)); }), TX(1415)}; invoke(t193202, NM(166), SITE(124093), t193203, uint32_t(2)); }); });
{ double y_83012 = (-36.0);
for (; (y_83012 < (-31.6)); (void)(y_83012 = (y_83012 + 1.1))) {
(void)({ const Value t193206 = P14_82994; ({ const Value t193207[] = {glue({TX(9666), Value(y_83012), TX(9667), Value(y_83012)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t193206, NM(168), SITE(124094), t193207, uint32_t(4)); }); });
} }
(void)f14145(TX(9668), 3.2, P14_82994);
(void)({ const Value t193208 = P14_82994; ({ const Value t193209[] = {({ const Value t193210[] = {TX(9669)}; call(G.s_3580, undefined, t193210, uint32_t(1)); }), TW_82995}; invoke(t193208, NM(166), SITE(124095), t193209, uint32_t(2)); }); });
(void)({ const Value t193211 = P14_82994; ({ const Value t193212[] = {({ const Value t193213[] = {TX(9669)}; call(G.s_3580, undefined, t193213, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1415), Value(0.02)})})}; invoke(t193211, NM(201), SITE(124096), t193212, uint32_t(4)); }); });
(void)({ const Value t193214 = P14_82994; ({ const Value t193215[] = {({ const Value t193216[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring3_3583, undefined, t193216, uint32_t(3)); }), TX(1415)}; invoke(t193214, NM(166), SITE(124097), t193215, uint32_t(2)); }); });
(void)({ const Value t193217 = P14_82994; ({ const Value t193218[] = {({ const Value t193219[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring3_3583, undefined, t193219, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t193217, NM(168), SITE(124098), t193218, uint32_t(4)); }); });
(void)({ const Value t193220 = P14_82994; ({ const Value t193221[] = {({ const Value t193222[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring3_3583, undefined, t193222, uint32_t(3)); }), TX(1558), Value(0.25)}; invoke(t193220, NM(166), SITE(124099), t193221, uint32_t(3)); }); });
(void)({ const Value t193223 = P14_82994; ({ const Value t193224[] = {({ const Value t193225[] = {TX(9056)}; call(G.s_3580, undefined, t193225, uint32_t(1)); }), TX(1415)}; invoke(t193223, NM(166), SITE(124100), t193224, uint32_t(2)); }); });
(void)({ const Value t193226 = P14_82994; ({ const Value t193227[] = {({ const Value t193228[] = {TX(9670)}; call(G.s_3580, undefined, t193228, uint32_t(1)); }), TX(1415)}; invoke(t193226, NM(166), SITE(124101), t193227, uint32_t(2)); }); });
(void)({ const Value t193229 = P14_82994; ({ const Value t193230[] = {({ const Value t193231[] = {TX(9671)}; call(G.s_3580, undefined, t193231, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t193229, NM(166), SITE(124102), t193230, uint32_t(2)); }); });
return undefined;
}
// function 116558
Value w14154(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_83088 = c.fn->held_()[0]; const Value f3_83089 = c.fn->held_()[1];  Value s2_83090 = c[0]; 
Value k_83091 = add(n3_83088, s2_83090);
Value v_83092 = ({ const Value t193843 = G.kept12_3599; ({ const Value t193844[] = {k_83091}; invoke(t193843, NM(159), SITE(124312), t193844, uint32_t(1)); }); });
if (({ Value t193845 = v_83092; equal(t193845, ({ 0.0; undefined; })); })) {
(void)({ const Value t193846 = G.kept12_3599; ({ const Value t193847[] = {k_83091, (v_83092 = ({ const Value t193848[] = {s2_83090}; call(f3_83089, undefined, t193848, uint32_t(1)); }))}; invoke(t193846, NM(162), SITE(124313), t193847, uint32_t(2)); }); });
}
return v_83092;
}
// h4 116607
double f14173(double j_83167, double k3_83165, double k2_83164, Value p_83148, Value k_83163, Value A3_83155, Value q2_83149, Value B12_83156) { 
return ({ double t193949 = ({ double t193948 = ({ double t193947 = ((((2.0 * k3_83165) - (3.0 * k2_83164)) + 1.0) * num(element(p_83148, j_83167))); (t193947 + ({ Value t193946 = add(Value((k3_83165 - (2.0 * k2_83164))), k_83163); (num(t193946) * num(element(A3_83155, j_83167))); })); }); (t193948 + (((3.0 * k2_83164) - (2.0 * k3_83165)) * num(element(q2_83149, j_83167)))); }); (t193949 + ((k3_83165 - k2_83164) * num(element(B12_83156, j_83167)))); });
}
// rear 118113
Value w14239(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83495 = c[0]; 
Value st4_83496 = ({ const Value t197107[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box6_3610, undefined, t197107, uint32_t(4)); });
(void)({ const Value t197108 = P14_83495; ({ const Value t197109[] = {st4_83496, TX(1414)}; invoke(t197108, NM(76), SITE(125386), t197109, uint32_t(2)); }); });
(void)({ const Value t197110 = P14_83495; ({ const Value t197111[] = {({ const Value t197112[] = {TX(10402)}; call(G.shut_3607, undefined, t197112, uint32_t(1)); }), TX(1414)}; invoke(t197110, NM(76), SITE(125387), t197111, uint32_t(2)); }); });
(void)({ const Value t197113[] = {P14_83495, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME_3629, undefined, t197113, uint32_t(5)); });
(void)({ const Value t197114 = P14_83495; ({ const Value t197115[] = {({ const Value t197116[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov2_3609, undefined, t197116, uint32_t(4)); }), TX(1415)}; invoke(t197114, NM(76), SITE(125388), t197115, uint32_t(2)); }); });
(void)({ const Value t197117 = P14_83495; ({ const Value t197118[] = {({ const Value t197119[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov2_3609, undefined, t197119, uint32_t(4)); }), Value(0.8), TX(2502), Value(0.9)}; invoke(t197117, NM(1775), SITE(125389), t197118, uint32_t(4)); }); });
(void)({ const Value t197120 = P14_83495; ({ const Value t197121[] = {TX(10403), Value(1.8), TX(1414), Value(1.0)}; invoke(t197120, NM(1775), SITE(125390), t197121, uint32_t(4)); }); });
(void)({ const Value t197122 = P14_83495; ({ const Value t197123[] = {TX(10404), Value(1.8), TX(1414), Value(1.0)}; invoke(t197122, NM(1775), SITE(125391), t197123, uint32_t(4)); }); });
(void)({ const Value t197124 = P14_83495; ({ const Value t197125[] = {({ const Value t197126[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3610, undefined, t197126, uint32_t(5)); }), TX(1414)}; invoke(t197124, NM(76), SITE(125392), t197125, uint32_t(2)); }); });
(void)({ const Value t197127 = P14_83495; ({ const Value t197128[] = {({ const Value t197129[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box6_3610, undefined, t197129, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t197127, NM(1776), SITE(125393), t197128, uint32_t(4)); }); });
(void)({ const Value t197130 = P14_83495; ({ const Value t197131[] = {({ const Value t197132[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box6_3610, undefined, t197132, uint32_t(5)); }), Value(0.6), TX(1415), Value(0.6)}; invoke(t197130, NM(1775), SITE(125394), t197131, uint32_t(4)); }); });
(void)({ const Value t197133 = P14_83495; ({ const Value t197134[] = {({ const Value t197135[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box6_3610, undefined, t197135, uint32_t(4)); }), TX(1415)}; invoke(t197133, NM(166), SITE(125395), t197134, uint32_t(2)); }); });
(void)({ const Value t197136 = P14_83495; ({ const Value t197137[] = {({ const Value t197138[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box6_3610, undefined, t197138, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t197136, NM(166), SITE(125396), t197137, uint32_t(2)); }); });
(void)({ const Value t197139 = P14_83495; ({ const Value t197140[] = {({ const Value t197141[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3609, undefined, t197141, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t197139, NM(201), SITE(125397), t197140, uint32_t(4)); }); });
(void)({ const Value t197142 = P14_83495; ({ const Value t197143[] = {({ const Value t197144[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3609, undefined, t197144, uint32_t(3)); }), Value(0.6), TX(1415), Value(0.8)}; invoke(t197142, NM(168), SITE(125398), t197143, uint32_t(4)); }); });
(void)({ const Value t197145 = P14_83495; ({ const Value t197146[] = {({ const Value t197147[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov2_3609, undefined, t197147, uint32_t(3)); }), Value(0.5), TX(1415), Value(0.5)}; invoke(t197145, NM(168), SITE(125399), t197146, uint32_t(4)); }); });
(void)({ const Value t197148 = P14_83495; ({ const Value t197149[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t197148, NM(518), SITE(125400), t197149, uint32_t(3)); }); });
(void)({ const Value t197150 = P14_83495; ({ const Value t197151[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t197150, NM(518), SITE(125401), t197151, uint32_t(3)); }); });
Value b_83497 = ({ const Value t197152[] = {G.E15_3652}; call(G.half2_3605, undefined, t197152, uint32_t(1)); });
(void)({ const Value t197153 = P14_83495; ({ const Value t197154[] = {b_83497}; invoke(t197153, NM(166), SITE(125402), t197154, uint32_t(1)); }); });
(void)({ const Value t197155 = P14_83495; ({ const Value t197156[] = {b_83497, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1749), Value(0.65)}), listed({Value(0.12), TX(1749), Value(0.2)}), listed({Value(0.5), TX(1437), Value(0.0)}), listed({Value(0.85), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.75)})})}; invoke(t197155, NM(201), SITE(125403), t197156, uint32_t(4)); }); });
(void)({ const Value t197157 = P14_83495; ({ const Value t197158[] = {b_83497, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1749), Value(0.72)}), listed({Value(0.05), TX(1749), Value(0.3)}), listed({Value(0.11), TX(1749), Value(0.0)}), listed({Value(0.89), TX(1749), Value(0.0)}), listed({Value(0.95), TX(1749), Value(0.3)}), listed({Value(1.0), TX(1749), Value(0.72)})})}; invoke(t197157, NM(1774), SITE(125404), t197158, uint32_t(4)); }); });
(void)({ const Value t197159 = P14_83495; ({ const Value t197160[] = {b_83497, Value(0.9), TX(2484), Value(0.75)}; invoke(t197159, NM(168), SITE(125405), t197160, uint32_t(4)); }); });
(void)({ const Value t197161 = P14_83495; ({ const Value t197162[] = {({ const Value t197163[] = {TX(10405)}; call(G.arch2_3606, undefined, t197163, uint32_t(1)); }), Value(0.6), TX(2484), Value(0.6)}; invoke(t197161, NM(168), SITE(125406), t197162, uint32_t(4)); }); });
(void)({ const Value t197164 = P14_83495; ({ const Value t197165[] = {({ const Value t197166[] = {TX(10406)}; call(G.run4_3608, undefined, t197166, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.45)}; invoke(t197164, NM(1775), SITE(125407), t197165, uint32_t(4)); }); });
{ double x_83500 = 6.0;
for (; (x_83500 < 102.0); (void)(x_83500 = (x_83500 + 9.6))) {
(void)({ const Value t197168 = P14_83495; ({ const Value t197169[] = {glue({TX(1626), ({ const Value t197170[] = {Value(x_83500)}; call(G.R_3601, undefined, t197170, uint32_t(1)); }), TX(10407)}), Value(1.0), TX(2484), Value(0.4)}; invoke(t197168, NM(1775), SITE(125408), t197169, uint32_t(4)); }); });
} }
Value d_83498 = ({ const Value t197171[] = {TX(10408)}; call(G.half2_3605, undefined, t197171, uint32_t(1)); });
(void)({ const Value t197172 = P14_83495; ({ const Value t197173[] = {d_83498, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t197172, NM(166), SITE(125409), t197173, uint32_t(2)); }); });
(void)({ const Value t197174 = P14_83495; ({ const Value t197175[] = {d_83498, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t197174, NM(201), SITE(125410), t197175, uint32_t(4)); }); });
(void)({ const Value t197176 = P14_83495; ({ const Value t197177[] = {({ const Value t197178[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3610, undefined, t197178, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t197176, NM(166), SITE(125411), t197177, uint32_t(2)); }); });
(void)({ const Value t197179 = P14_83495; ({ const Value t197180[] = {({ const Value t197181[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3610, undefined, t197181, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t197179, NM(201), SITE(125412), t197180, uint32_t(4)); }); });
(void)({ const Value t197182 = P14_83495; ({ const Value t197183[] = {({ const Value t197184[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box6_3610, undefined, t197184, uint32_t(5)); }), Value(0.6), TX(1415), Value(0.7)}; invoke(t197182, NM(168), SITE(125413), t197183, uint32_t(4)); }); });
(void)({ const Value t197185 = P14_83495; ({ const Value t197186[] = {TX(10409), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t197185, NM(1775), SITE(125414), t197186, uint32_t(4)); }); });
Value f3_83499 = ({ const Value t197187[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box6_3610, undefined, t197187, uint32_t(5)); });
(void)({ const Value t197188 = P14_83495; ({ const Value t197189[] = {f3_83499, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t197188, NM(76), SITE(125415), t197189, uint32_t(2)); }); });
(void)({ const Value t197190 = P14_83495; ({ const Value t197191[] = {f3_83499, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.8), TX(1558), Value(0.02)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t197190, NM(1776), SITE(125416), t197191, uint32_t(4)); }); });
(void)({ const Value t197192 = P14_83495; ({ const Value t197193[] = {f3_83499, Value(0.6), TX(1415), Value(0.8)}; invoke(t197192, NM(1775), SITE(125417), t197193, uint32_t(4)); }); });
(void)({ const Value t197194 = P14_83495; ({ const Value t197195[] = {({ const Value t197196[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_3610, undefined, t197196, uint32_t(5)); }), TX(2502)}; invoke(t197194, NM(76), SITE(125418), t197195, uint32_t(2)); }); });
(void)({ const Value t197197 = P14_83495; ({ const Value t197198[] = {({ const Value t197199[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box6_3610, undefined, t197199, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t197197, NM(1776), SITE(125419), t197198, uint32_t(4)); }); });
(void)({ const Value t197200 = P14_83495; ({ const Value t197201[] = {({ const Value t197202[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box6_3610, undefined, t197202, uint32_t(5)); }), TX(1415)}; invoke(t197200, NM(76), SITE(125420), t197201, uint32_t(2)); }); });
(void)({ const Value t197203 = P14_83495; ({ const Value t197204[] = {TX(2514), ({ const Value t197205[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov2_3609, undefined, t197205, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t197203, NM(225), SITE(125421), t197204, uint32_t(3)); }); });
(void)({ const Value t197206 = P14_83495; ({ const Value t197207[] = {TX(1839), ({ const Value t197208[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3609, undefined, t197208, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t197206, NM(225), SITE(125422), t197207, uint32_t(3)); }); });
(void)({ const Value t197209[] = {P14_83495, ({ const Value t197210[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3609, undefined, t197210, uint32_t(3)); })}; call(G.redTurn_3627, undefined, t197209, uint32_t(2)); });
(void)({ const Value t197211 = P14_83495; ({ const Value t197212[] = {TX(23), ({ const Value t197213[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov2_3609, undefined, t197213, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t197211, NM(225), SITE(125423), t197212, uint32_t(3)); }); });
(void)({ const Value t197214 = P14_83495; ({ const Value t197215[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t197214, NM(547), SITE(125424), t197215, uint32_t(4)); }); });
return undefined;
}
// on2 120553
Value w14347(const Call& c) { (void)c;     Value P14_84104 = c[0]; Value kind3_84105 = c[1]; 
return Value((equal(get(get(P14_84104, NM(94), SITE(126990)), NM(190), SITE(126991)), TX(8541)) || less(({ const Value t201365 = ({ Value t201363; t201363 = ({ const Value t201364 = get(get(P14_84104, NM(94), SITE(126992)), NM(190), SITE(126993)); if (t201364.none()) goto L201362; element(t201364, kind3_84105); }); L201362: t201363; }); truthy(t201365) ? t201365 : Value(0.0); }), Value(0.3), 1)));
}
// rocker 122303
Value w14417(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84514 = c[0]; Value x_84515 = c[1]; Value y_84516 = c[2]; Value t204415 = c[3]; if (t204415.undef()) t204415 = Value(2.6); Value w_84517 = t204415; Value t204416 = c[4]; if (t204416.undef()) t204416 = Value(4.2); Value h4_84518 = t204416; Value t204417 = c[5]; if (t204417.undef()) t204417 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face4_84519 = t204417; 
(void)({ const Value t204418 = P14_84514; ({ const Value t204419[] = {({ const Value t204420[] = {x_84515, y_84516, w_84517, h4_84518, Value(0.3)}; call(G.box7_3659, undefined, t204420, uint32_t(5)); }), TX(1415)}; invoke(t204418, NM(166), SITE(128174), t204419, uint32_t(2)); }); });
(void)({ const Value t204421 = P14_84514; ({ const Value t204422[] = {({ const Value t204423[] = {x_84515, y_84516, w_84517, h4_84518, Value(0.3)}; call(G.box7_3659, undefined, t204423, uint32_t(5)); }), Value(0.3), TX(2521), Value(0.85)}; invoke(t204421, NM(168), SITE(128175), t204422, uint32_t(4)); }); });
(void)({ const Value t204424 = P14_84514; ({ const Value t204425[] = {({ const Value t204426[] = {x_84515, y_84516, Value((num(w_84517) - 0.9)), Value((num(h4_84518) - 1.0)), Value(0.2)}; call(G.box7_3659, undefined, t204426, uint32_t(5)); }), Value((num(y_84516) - (num(h4_84518) / 2.0))), add(y_84516, Value((num(h4_84518) / 2.0))), listed({listed({Value(0.0), face4_84519, Value(0.5)}), listed({Value(0.5), face4_84519}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t204424, NM(201), SITE(128176), t204425, uint32_t(4)); }); });
return undefined;
}
// dash 122909
Value w14443(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84710 = c[0]; 
Value T4_84711 = TX(12064);
(void)({ const Value t205465 = P14_84710; ({ const Value t205466[] = {T4_84711, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t205465, NM(166), SITE(128580), t205466, uint32_t(2)); }); });
(void)({ const Value t205467 = P14_84710; ({ const Value t205468[] = {TX(12065), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1415), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t205467, NM(201), SITE(128581), t205468, uint32_t(4)); }); });
(void)({ const Value t205469 = P14_84710; ({ const Value t205470[] = {TX(12066), Value(0.35), TX(1415), Value(0.8)}; invoke(t205469, NM(168), SITE(128582), t205470, uint32_t(4)); }); });
(void)({ const Value t205471 = P14_84710; ({ const Value t205472[] = {TX(12067), TX(2521)}; invoke(t205471, NM(166), SITE(128583), t205472, uint32_t(2)); }); });
for (Walk t205473(listed({Value((-1.0)), Value(1.0)})); t205473.next();) { Value s2_84714 = t205473.now();
(void)({ const Value t205474 = P14_84710; ({ const Value t205475[] = {glue({TX(1626), Value((num(s2_84714) * 2.2)), TX(12068), Value((num(s2_84714) * 5.4)), TX(12069), Value((num(s2_84714) * 2.2)), TX(12070)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t205474, NM(166), SITE(128584), t205475, uint32_t(2)); }); });
}
for (Walk t205476(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t205476.next();) { const Value t205477 = listOf(t205476.now()); Value x_84715 = element(t205477, 0.0); Value y_84716 = element(t205477, 1.0); Value c2_84717 = element(t205477, 2.0);
{
(void)({ const Value t205478 = P14_84710; ({ const Value t205479[] = {({ const Value t205480[] = {x_84715, y_84716, Value(1.9)}; call(G.ell_3658, undefined, t205480, uint32_t(3)); }), TX(1415)}; invoke(t205478, NM(166), SITE(128585), t205479, uint32_t(2)); }); });
(void)({ const Value t205481 = P14_84710; ({ const Value t205482[] = {({ const Value t205483[] = {x_84715, y_84716, Value(1.6)}; call(G.ell_3658, undefined, t205483, uint32_t(3)); }), Value(0.5), TX(2521), Value(0.9)}; invoke(t205481, NM(168), SITE(128586), t205482, uint32_t(4)); }); });
(void)({ const Value t205484 = P14_84710; ({ const Value t205485[] = {({ const Value t205486[] = {x_84715, y_84716, Value(1.0)}; call(G.ell_3658, undefined, t205486, uint32_t(3)); }), c2_84717}; invoke(t205484, NM(166), SITE(128587), t205485, uint32_t(2)); }); });
}
}
Value A3_84712 = TX(12071);
(void)({ const Value t205487 = P14_84710; ({ const Value t205488[] = {A3_84712, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t205487, NM(201), SITE(128588), t205488, uint32_t(4)); }); });
{
Value c2_84718 = get(P14_84710, NM(110), SITE(128589));
(void)({ const Value t205489 = c2_84718; invoke(t205489, NM(54), SITE(128590), nullptr, uint32_t(0)); });
(void)({ const Value t205490 = c2_84718; ({ const Value t205491[] = {({ const Value t205492[] = {A3_84712}; construct(global(NM(348), SITE(128591)), t205492, uint32_t(1)); })}; invoke(t205490, NM(262), SITE(128592), t205491, uint32_t(1)); }); });
{ double y_84719 = (-36.6); double i_84720 = 0.0;
for (; (y_84719 < (-21.0)); (void)(y_84719 = (y_84719 + 0.8)), (i_84720 = (i_84720 + 1.0))) {
(void)({ const Value t205494 = P14_84710; ({ const Value t205495[] = {glue({TX(12072), Value(y_84719), TX(12073), Value(y_84719)}), Value(0.22), (truthy(Jmod(i_84720, 2.0)) ? TX(1558) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t205494, NM(168), SITE(128593), t205495, uint32_t(4)); }); });
} }
{ double x_84721 = 18.6;
for (; (x_84721 < 53.0); (void)(x_84721 = (x_84721 + 0.8))) {
(void)({ const Value t205497 = P14_84710; ({ const Value t205498[] = {glue({TX(1626), Value(x_84721), TX(12074), Value(x_84721), TX(12075)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t205497, NM(168), SITE(128594), t205498, uint32_t(4)); }); });
} }
(void)({ const Value t205499 = c2_84718; invoke(t205499, NM(61), SITE(128595), nullptr, uint32_t(0)); });
}
(void)({ const Value t205500 = P14_84710; ({ const Value t205501[] = {A3_84712, Value(0.4), TX(1415), Value(0.8)}; invoke(t205500, NM(168), SITE(128596), t205501, uint32_t(4)); }); });
(void)({ const Value t205502 = P14_84710; ({ const Value t205503[] = {({ const Value t205504[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_3658, undefined, t205504, uint32_t(3)); }), TX(1415)}; invoke(t205502, NM(166), SITE(128597), t205503, uint32_t(2)); }); });
(void)({ const Value t205505 = P14_84710; ({ const Value t205506[] = {({ const Value t205507[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_3658, undefined, t205507, uint32_t(3)); }), Value(0.3), TX(2521), Value(0.7)}; invoke(t205505, NM(168), SITE(128598), t205506, uint32_t(4)); }); });
(void)({ const Value t205508 = P14_84710; ({ const Value t205509[] = {({ const Value t205510[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_3658, undefined, t205510, uint32_t(3)); }), TX(2521)}; invoke(t205508, NM(166), SITE(128599), t205509, uint32_t(2)); }); });
(void)({ const Value t205511 = P14_84710; ({ const Value t205512[] = {TX(12076), Value(0.9), TX(2521), Value(1.0)}; invoke(t205511, NM(168), SITE(128600), t205512, uint32_t(4)); }); });
(void)({ const Value t205513 = P14_84710; ({ const Value t205514[] = {TX(12077), Value(0.25), TX(1558), Value(0.8)}; invoke(t205513, NM(168), SITE(128601), t205514, uint32_t(4)); }); });
for (Walk t205515(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t205515.next();) { Value x_84722 = t205515.now();
{
(void)({ const Value t205516 = P14_84710; ({ const Value t205517[] = {({ const Value t205518[] = {x_84722, Value((-32.2)), Value(1.05)}; call(G.ell_3658, undefined, t205518, uint32_t(3)); }), TX(2521)}; invoke(t205516, NM(166), SITE(128602), t205517, uint32_t(2)); }); });
(void)({ const Value t205519 = P14_84710; ({ const Value t205520[] = {({ const Value t205521[] = {x_84722, Value((-32.2)), Value(1.05)}; call(G.ell_3658, undefined, t205521, uint32_t(3)); }), Value(0.25), TX(2484), Value(0.8)}; invoke(t205519, NM(168), SITE(128603), t205520, uint32_t(4)); }); });
(void)({ const Value t205522 = P14_84710; ({ const Value t205523[] = {glue({TX(1626), Value((num(x_84722) - 0.5)), TX(12078), add(x_84722, Value(0.5)), TX(12078), add(x_84722, Value(0.9)), TX(12079), Value((num(x_84722) - 0.9)), TX(12080)}), TX(1415)}; invoke(t205522, NM(166), SITE(128604), t205523, uint32_t(2)); }); });
(void)({ const Value t205524 = P14_84710; ({ const Value t205525[] = {glue({TX(1626), Value((num(x_84722) - 0.3)), TX(12081), Value((num(x_84722) - 0.5)), TX(12082)}), Value(0.2), TX(2503), Value(0.8)}; invoke(t205524, NM(168), SITE(128605), t205525, uint32_t(4)); }); });
}
}
(void)({ const Value t205526 = P14_84710; ({ const Value t205527[] = {({ const Value t205528[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3658, undefined, t205528, uint32_t(3)); }), TX(1415)}; invoke(t205526, NM(166), SITE(128606), t205527, uint32_t(2)); }); });
(void)({ const Value t205529 = P14_84710; ({ const Value t205530[] = {({ const Value t205531[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3658, undefined, t205531, uint32_t(3)); }), Value(0.25), TX(2521), Value(0.9)}; invoke(t205529, NM(168), SITE(128607), t205530, uint32_t(4)); }); });
(void)({ const Value t205532 = P14_84710; ({ const Value t205533[] = {({ const Value t205534[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3658, undefined, t205534, uint32_t(3)); }), TX(1415)}; invoke(t205532, NM(166), SITE(128608), t205533, uint32_t(2)); }); });
(void)({ const Value t205535 = P14_84710; ({ const Value t205536[] = {({ const Value t205537[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3658, undefined, t205537, uint32_t(3)); }), Value(0.3), TX(2521), Value(0.9)}; invoke(t205535, NM(168), SITE(128609), t205536, uint32_t(4)); }); });
(void)({ const Value t205538 = P14_84710; ({ const Value t205539[] = {({ const Value t205540[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3658, undefined, t205540, uint32_t(3)); }), TX(2521)}; invoke(t205538, NM(166), SITE(128610), t205539, uint32_t(2)); }); });
(void)({ const Value t205541 = P14_84710; ({ const Value t205542[] = {({ const Value t205543[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3658, undefined, t205543, uint32_t(3)); }), Value(0.25), TX(2484), Value(0.8)}; invoke(t205541, NM(168), SITE(128611), t205542, uint32_t(4)); }); });
(void)({ const Value t205544 = P14_84710; ({ const Value t205545[] = {TX(12083), Value(0.35), TX(1415), Value(0.9)}; invoke(t205544, NM(168), SITE(128612), t205545, uint32_t(4)); }); });
(void)({ const Value t205546 = P14_84710; ({ const Value t205547[] = {TX(12084), TX(1415)}; invoke(t205546, NM(166), SITE(128613), t205547, uint32_t(2)); }); });
(void)({ const Value t205548 = P14_84710; ({ const Value t205549[] = {({ const Value t205550[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_3659, undefined, t205550, uint32_t(5)); }), TX(2521)}; invoke(t205548, NM(166), SITE(128614), t205549, uint32_t(2)); }); });
(void)({ const Value t205551 = P14_84710; ({ const Value t205552[] = {({ const Value t205553[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_3659, undefined, t205553, uint32_t(5)); }), Value(0.3), TX(2484), Value(0.8)}; invoke(t205551, NM(168), SITE(128615), t205552, uint32_t(4)); }); });
(void)({ const Value t205554 = P14_84710; ({ const Value t205555[] = {({ const Value t205556[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box7_3659, undefined, t205556, uint32_t(5)); }), TX(1415)}; invoke(t205554, NM(166), SITE(128616), t205555, uint32_t(2)); }); });
(void)({ const Value t205557 = P14_84710; ({ const Value t205558[] = {({ const Value t205559[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box7_3659, undefined, t205559, uint32_t(5)); }), TX(1414)}; invoke(t205557, NM(166), SITE(128617), t205558, uint32_t(2)); }); });
(void)({ const Value t205560 = P14_84710; ({ const Value t205561[] = {({ const Value t205562[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_3658, undefined, t205562, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t205560, NM(166), SITE(128618), t205561, uint32_t(2)); }); });
Value G15_84713 = TX(12085);
(void)({ const Value t205563 = P14_84710; ({ const Value t205564[] = {G15_84713, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(1415)})})}; invoke(t205563, NM(201), SITE(128619), t205564, uint32_t(4)); }); });
(void)({ const Value t205565 = P14_84710; ({ const Value t205566[] = {G15_84713, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t205565, NM(168), SITE(128620), t205566, uint32_t(4)); }); });
(void)({ const Value t205567 = P14_84710; ({ const Value t205568[] = {TX(12086), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t205567, NM(166), SITE(128621), t205568, uint32_t(2)); }); });
(void)({ const Value t205569 = P14_84710; ({ const Value t205570[] = {TX(12086), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.15)})})}; invoke(t205569, NM(201), SITE(128622), t205570, uint32_t(4)); }); });
(void)({ const Value t205571 = P14_84710; ({ const Value t205572[] = {({ const Value t205573[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_3659, undefined, t205573, uint32_t(5)); }), TX(1414)}; invoke(t205571, NM(166), SITE(128623), t205572, uint32_t(2)); }); });
(void)({ const Value t205574 = P14_84710; ({ const Value t205575[] = {({ const Value t205576[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_3659, undefined, t205576, uint32_t(5)); }), Value(0.3), TX(2484), Value(0.8)}; invoke(t205574, NM(168), SITE(128624), t205575, uint32_t(4)); }); });
(void)({ const Value t205577 = P14_84710; ({ const Value t205578[] = {({ const Value t205579[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_3659, undefined, t205579, uint32_t(5)); }), TX(1415)}; invoke(t205577, NM(166), SITE(128625), t205578, uint32_t(2)); }); });
(void)({ const Value t205580 = P14_84710; ({ const Value t205581[] = {({ const Value t205582[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_3659, undefined, t205582, uint32_t(5)); }), Value(0.4), TX(2521), Value(0.9)}; invoke(t205580, NM(168), SITE(128626), t205581, uint32_t(4)); }); });
(void)({ const Value t205583 = P14_84710; ({ const Value t205584[] = {({ const Value t205585[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box7_3659, undefined, t205585, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t205583, NM(166), SITE(128627), t205584, uint32_t(2)); }); });
for (Walk t205586(listed({Value(28.6), Value(42.2)})); t205586.next();) { Value x_84723 = t205586.now();
(void)({ const Value t205587 = P14_84710; ({ const Value t205588[] = {({ const Value t205589[] = {x_84723, Value((-48.8)), Value(1.3)}; call(G.ell_3658, undefined, t205589, uint32_t(3)); }), TX(2521)}; invoke(t205587, NM(166), SITE(128628), t205588, uint32_t(2)); }); });
}
(void)({ const Value t205590[] = {P14_84710, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror7_3664, undefined, t205590, uint32_t(5)); });
return undefined;
}
// bonnet 123587
Value w14460(const Call& c) { (void)c;     Value P14_84890 = c[0]; 
(void)({ const Value t206685 = P14_84890; ({ const Value t206686[] = {TX(11752), TX(1415)}; invoke(t206685, NM(166), SITE(129062), t206686, uint32_t(2)); }); });
Value N8_84891 = TX(12301);
(void)({ const Value t206687 = P14_84890; ({ const Value t206688[] = {N8_84891, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.5), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t206687, NM(201), SITE(129063), t206688, uint32_t(4)); }); });
(void)({ const Value t206689 = P14_84890; ({ const Value t206690[] = {TX(12302), Value(0.4), TX(2484), Value(0.55)}; invoke(t206689, NM(168), SITE(129064), t206690, uint32_t(4)); }); });
(void)({ const Value t206691 = P14_84890; ({ const Value t206692[] = {TX(12303), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1415), Value(0.9)}), listed({Value(1.0), TX(1749), Value(0.6)})})}; invoke(t206691, NM(201), SITE(129065), t206692, uint32_t(4)); }); });
(void)({ const Value t206693 = P14_84890; ({ const Value t206694[] = {TX(12304), TX(1415)}; invoke(t206693, NM(166), SITE(129066), t206694, uint32_t(2)); }); });
(void)({ const Value t206695 = P14_84890; ({ const Value t206696[] = {TX(12305), Value(1.6), TX(1415), Value(1.0)}; invoke(t206695, NM(168), SITE(129067), t206696, uint32_t(4)); }); });
(void)({ const Value t206697 = P14_84890; ({ const Value t206698[] = {TX(12306), Value(0.4), TX(2503), Value(0.6)}; invoke(t206697, NM(168), SITE(129068), t206698, uint32_t(4)); }); });
return undefined;
}
// draw 123656
Value w14464(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84922 = c[0]; 
(void)({ const Value t206800 = P14_84922; ({ const Value t206801[] = {({ const Value t206802[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_3658, undefined, t206802, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t206800, NM(168), SITE(129106), t206801, uint32_t(4)); }); });
(void)({ const Value t206803 = P14_84922; ({ const Value t206804[] = {({ const Value t206805[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3658, undefined, t206805, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t206803, NM(168), SITE(129107), t206804, uint32_t(4)); }); });
(void)({ const Value t206806 = P14_84922; ({ const Value t206807[] = {({ const Value t206808[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_3658, undefined, t206808, uint32_t(3)); }), Value(0.5), TX(1415), Value(0.9)}; invoke(t206806, NM(168), SITE(129108), t206807, uint32_t(4)); }); });
{ double i_84923 = 0.0;
for (; (i_84923 < 52.0); (i_84923 = (i_84923 + 1.0))) {
{
double a2_84924 = (i_84923 * 0.1208);
(void)({ const Value t206810 = P14_84922; ({ const Value t206811[] = {glue({TX(1626), ({ const Value t206812 = Value((14.9 * std::cos(a2_84924))); ({ const Value t206813[] = {Value(2.0)}; invoke(t206812, NM(157), SITE(129109), t206813, uint32_t(1)); }); }), TX(25), ({ const Value t206814 = Value((14.9 * std::sin(a2_84924))); ({ const Value t206815[] = {Value(2.0)}; invoke(t206814, NM(157), SITE(129110), t206815, uint32_t(1)); }); }), TX(2481), ({ const Value t206816 = Value((15.5 * std::cos(a2_84924))); ({ const Value t206817[] = {Value(2.0)}; invoke(t206816, NM(157), SITE(129111), t206817, uint32_t(1)); }); }), TX(25), ({ const Value t206818 = Value((15.5 * std::sin(a2_84924))); ({ const Value t206819[] = {Value(2.0)}; invoke(t206818, NM(157), SITE(129112), t206819, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t206810, NM(168), SITE(129113), t206811, uint32_t(4)); }); });
}
} }
for (Walk t206820(listed({Value(4.0), Value(176.0), Value(270.0)})); t206820.next();) { Value a2_84925 = t206820.now();
{
double c2_84926 = std::cos(((num(a2_84925) * M_PI) / 180.0)); double s2_84927 = std::sin(((num(a2_84925) * M_PI) / 180.0)); Value S37_84929 = glue({TX(1626), f14465(4.0, 3.4, c2_84926, s2_84927), TX(2481), f14465(10.0, 2.3, c2_84926, s2_84927), TX(2481), f14465(15.0, 2.8, c2_84926, s2_84927), TX(2481), f14465(15.0, (-2.8), c2_84926, s2_84927), TX(2481), f14465(10.0, (-2.3), c2_84926, s2_84927), TX(2481), f14465(4.0, (-3.4), c2_84926, s2_84927), TX(2482)});
(void)({ const Value t206821 = P14_84922; ({ const Value t206822[] = {S37_84929, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t206821, NM(166), SITE(129114), t206822, uint32_t(2)); }); });
(void)({ const Value t206823 = P14_84922; ({ const Value t206824[] = {S37_84929, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t206823, NM(168), SITE(129115), t206824, uint32_t(4)); }); });
(void)({ const Value t206825 = P14_84922; ({ const Value t206826[] = {glue({TX(1626), f14465(8.0, 1.0, c2_84926, s2_84927), TX(2481), f14465(13.4, 1.3, c2_84926, s2_84927), TX(2481), f14465(13.4, (-1.3), c2_84926, s2_84927), TX(2481), f14465(8.0, (-1.0), c2_84926, s2_84927), TX(2482)}), TX(1415)}; invoke(t206825, NM(166), SITE(129116), t206826, uint32_t(2)); }); });
}
}
(void)({ const Value t206827 = P14_84922; ({ const Value t206828[] = {({ const Value t206829[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3658, undefined, t206829, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t206827, NM(166), SITE(129117), t206828, uint32_t(2)); }); });
(void)({ const Value t206830 = P14_84922; ({ const Value t206831[] = {({ const Value t206832[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3658, undefined, t206832, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t206830, NM(201), SITE(129118), t206831, uint32_t(4)); }); });
(void)({ const Value t206833 = P14_84922; ({ const Value t206834[] = {({ const Value t206835[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3658, undefined, t206835, uint32_t(3)); }), Value(0.4), TX(1415), Value(0.9)}; invoke(t206833, NM(168), SITE(129119), t206834, uint32_t(4)); }); });
(void)({ const Value t206836 = P14_84922; ({ const Value t206837[] = {({ const Value t206838[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_3659, undefined, t206838, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t206836, NM(166), SITE(129120), t206837, uint32_t(2)); }); });
(void)({ const Value t206839 = P14_84922; ({ const Value t206840[] = {({ const Value t206841[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_3659, undefined, t206841, uint32_t(5)); }), Value(0.2), TX(2521), Value(0.7)}; invoke(t206839, NM(168), SITE(129121), t206840, uint32_t(4)); }); });
return undefined;
}
// lens 123906
Value w14473(const Call& c) { (void)c;     Value P14_84988 = c[0]; Value d_84989 = c[1]; Value y02_84990 = c[2]; Value y12_84991 = c[3]; 
return ({ const Value t207216 = P14_84988; ({ const Value t207217[] = {d_84989, y02_84990, y12_84991, listed({listed({Value(0.0), TX(1415), Value(0.22)}), listed({Value(0.5), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.16)})})}; invoke(t207216, NM(1776), SITE(129271), t207217, uint32_t(4)); }); });
}
// bonnet 125759
Value w14536(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85400 = c[0]; 
for (Walk t210794(listed({Value(1.0), Value((-1.0))})); t210794.next();) { Value s2_85402 = t210794.now();
{
(void)({ const Value t210795[] = {P14_85400, Value((num(s2_85402) * 14.0)), Value((-15.0)), Value((num(s2_85402) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod_3764, undefined, t210795, uint32_t(6)); });
(void)({ const Value t210796[] = {P14_85400, Value((num(s2_85402) * 15.0)), Value((-21.0)), Value((num(s2_85402) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod_3764, undefined, t210796, uint32_t(6)); });
Value T4_85403 = ({ const Value t210797[] = {glue({Value((num(s2_85402) * 33.0)), TX(13071), Value((num(s2_85402) * 33.0)), TX(13072), Value((num(s2_85402) * 34.4)), TX(10398), Value((num(s2_85402) * 47.0)), TX(10398), Value((num(s2_85402) * 48.4)), TX(13072), Value((num(s2_85402) * 48.4)), TX(13073)})}; call(G.shut_3607, undefined, t210797, uint32_t(1)); });
(void)({ const Value t210798 = P14_85400; ({ const Value t210799[] = {T4_85403, TX(2523)}; invoke(t210798, NM(166), SITE(130507), t210799, uint32_t(2)); }); });
(void)({ const Value t210800 = P14_85400; ({ const Value t210801[] = {T4_85403, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t210800, NM(201), SITE(130508), t210801, uint32_t(4)); }); });
{ double y_85404 = (-42.0);
for (; (y_85404 < (-7.0)); (void)(y_85404 = (y_85404 + 2.6))) {
for (Walk t210803(listed({Value(35.4), Value(40.4)})); t210803.next();) { Value x_85405 = t210803.now();
(void)({ const Value t210804 = P14_85400; ({ const Value t210805[] = {glue({TX(1626), Value((num(s2_85402) * num(x_85405))), TX(25), Value(y_85404), TX(2485), Value((num(s2_85402) * 2.5)), TX(13074), Value((num(s2_85402) * 2.5))}), Value(0.5), TX(1415), Value(0.7)}; invoke(t210804, NM(168), SITE(130509), t210805, uint32_t(4)); }); });
}
} }
}
}
Value N8_85401 = ({ const Value t210806[] = {TX(13075)}; call(G.half2_3605, undefined, t210806, uint32_t(1)); });
(void)({ const Value t210807 = P14_85400; ({ const Value t210808[] = {N8_85401, TX(1437)}; invoke(t210807, NM(166), SITE(130510), t210808, uint32_t(2)); }); });
(void)({ const Value t210809 = P14_85400; ({ const Value t210810[] = {N8_85401, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(0.6), TX(1415), Value(0.04)}), listed({Value(1.0), TX(1558), Value(0.28)})})}; invoke(t210809, NM(201), SITE(130511), t210810, uint32_t(4)); }); });
(void)({ const Value t210811 = P14_85400; ({ const Value t210812[] = {N8_85401, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(1415), Value(0.45)}), listed({Value(0.28), TX(1558), Value(0.1)}), listed({Value(0.5), TX(1558), Value(0.0)}), listed({Value(0.72), TX(1558), Value(0.1)}), listed({Value(1.0), TX(1415), Value(0.45)})})}; invoke(t210811, NM(1774), SITE(130512), t210812, uint32_t(4)); }); });
(void)({ const Value t210813 = P14_85400; ({ const Value t210814[] = {({ const Value t210815[] = {TX(13076)}; call(G.half2_3605, undefined, t210815, uint32_t(1)); }), ({ const Value t210816[] = {P14_85400}; call(G.T44_3763, undefined, t210816, uint32_t(1)); })}; invoke(t210813, NM(166), SITE(130513), t210814, uint32_t(2)); }); });
(void)({ const Value t210817 = P14_85400; ({ const Value t210818[] = {({ const Value t210819[] = {TX(13076)}; call(G.half2_3605, undefined, t210819, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t210817, NM(201), SITE(130514), t210818, uint32_t(4)); }); });
(void)({ const Value t210820 = P14_85400; ({ const Value t210821[] = {({ const Value t210822[] = {TX(13077)}; call(G.shut_3607, undefined, t210822, uint32_t(1)); }), TX(1415)}; invoke(t210820, NM(166), SITE(130515), t210821, uint32_t(2)); }); });
(void)({ const Value t210823 = P14_85400; ({ const Value t210824[] = {({ const Value t210825[] = {TX(13078)}; call(G.run4_3608, undefined, t210825, uint32_t(1)); }), Value(0.35), TX(1415), Value(0.5)}; invoke(t210823, NM(168), SITE(130516), t210824, uint32_t(4)); }); });
return undefined;
}
// q2 126175
Value f14592(Value d_85712, Value c2_85713, Value a2_85714, Value P14_85703) { 
return ({ const Value t211649 = P14_85703; ({ const Value t211650[] = {d_85712, c2_85713, a2_85714}; invoke(t211649, NM(76), SITE(130665), t211650, uint32_t(3)); }); });
}
// draw 126296
Value w14607(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85800 = c[0]; Value L3_85801 = c[1]; Value X_85802 = c[2]; 
const Value t211862 = listOf(({ const Value t211861[] = {P14_85800, L3_85801, X_85802, made(SHAPE(2025), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap2_3770, undefined, t211861, uint32_t(4)); })); Value x_85803 = element(t211862, 0.0); Value y_85804 = element(t211862, 1.0); double a2_85805 = (num(x_85803) * 0.66); double b_85806 = (num(x_85803) * 0.52);
(void)({ const Value t211863[] = {P14_85800, ({ const Value t211864[] = {Value(a2_85805), Value(0.0), Value(b_85806), Value((num(y_85804) - 3.0))}; call(G.between4_3780, undefined, t211864, uint32_t(4)); }), Value(0.0), y_85804, Value(0.11)}; call(G.raise_3773, undefined, t211863, uint32_t(5)); });
(void)({ const Value t211865[] = {P14_85800, ({ const Value t211866[] = {Value(a2_85805), Value(0.0), Value(b_85806), Value((num(y_85804) - 3.0))}; call(G.two5_3778, undefined, t211866, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3772, undefined, t211865, uint32_t(4)); });
(void)({ const Value t211867[] = {P14_85800, ({ const Value t211868[] = {Value((a2_85805 + 2.4)), Value(0.0), Value((b_85806 + 2.4)), Value((num(y_85804) - 3.0))}; call(G.two5_3778, undefined, t211868, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim9_3769, undefined, t211867, uint32_t(4)); });
(void)({ const Value t211869[] = {P14_85800, Value(a2_85805), Value(b_85806), Value(0.0), Value((num(y_85804) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_3767, undefined, t211869, uint32_t(7)); });
(void)({ const Value t211870[] = {P14_85800, Value(0.0), Value(5.0), Value(12.0), Value((num(x_85803) * 0.46)), Value(3.0), Value(false)}; call(G.slits_3774, undefined, t211870, uint32_t(7)); });
(void)({ const Value t211871[] = {P14_85800, Value(0.0), Value((num(y_85804) * 0.62)), Value((num(y_85804) * 0.82)), Value((num(x_85803) * 0.38)), Value(6.0), Value(false)}; call(G.slits_3774, undefined, t211871, uint32_t(7)); });
(void)({ const Value t211872[] = {P14_85800, Value((num(x_85803) * 0.76)), Value((num(y_85804) * 0.72)), Value((num(y_85804) * 0.84)), Value((num(x_85803) * 0.1)), Value(4.0)}; call(G.slits_3774, undefined, t211872, uint32_t(6)); });
(void)({ const Value t211873[] = {P14_85800, Value((num(x_85803) * 0.3)), Value(2.6)}; call(G.jets_3777, undefined, t211873, uint32_t(3)); });
return undefined;
}
// at 126989
Value w14712(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_86176 = c[0]; 
(void)({ const Value t212595 = q2_86176; set(self, NM(1253), t212595, SITE(131304)); t212595; });
if (truthy(get(q2_86176, NM(2958), SITE(131305)))) {
(void)({ const Value t212596 = get(q2_86176, NM(2958), SITE(131306)); set(self, NM(1780), t212596, SITE(131307)); t212596; });
}
if (truthy(get(self, NM(117), SITE(131308)))) {
(void)({ const Value t212597 = get(self, NM(117), SITE(131309)); ({ const Value t212598[] = {made(SHAPE(242), {q2_86176})}; invoke(t212597, NM(2393), SITE(131310), t212598, uint32_t(1)); }); });
} else {
(void)({ const Value t212599 = get(self, NM(200), SITE(131311)); ({ const Value t212600[] = {q2_86176}; invoke(t212599, NM(6), SITE(131312), t212600, uint32_t(1)); }); });
}
return undefined;
}
// unit2 128869
Value w14886(const Call& c) { (void)c;     Value c2_87237 = c[0]; 
return listed({Value((num(element(c2_87237, 0.0)) / 255.0)), Value((num(element(c2_87237, 1.0)) / 255.0)), Value((num(element(c2_87237, 2.0)) / 255.0))});
}
// function 130041
Value w15016(const Call& c) { Globals& G = *now_; (void)c;   const Value p_87937 = c.fn->held_()[0];  const Value t217214 = listOf(c[0]); Value n3_87940 = element(t217214, 0.0); Value f3_87941 = element(t217214, 1.0); Value i_87942 = c[1]; 
(void)({ const Value t217215 = p_87937; ({ const Value t217216[] = {n3_87940, Value((-7.4)), Value(((-2.6) + (num(i_87942) * 2.6))), Value(1.1), TX(13216), TX(35)}; invoke(t217215, NM(3158), SITE(135345), t217216, uint32_t(6)); }); });
(void)({ const Value t217217[] = {p_87937, Value((-0.8)), Value(((-3.0) + (num(i_87942) * 2.6))), Value(8.2), Value(0.9), f3_87941, element(listed({TX(13217), TX(13218), TX(13219)}), i_87942)}; call(G.bar_3929, undefined, t217217, uint32_t(7)); });
return undefined;
}
// side7 130095
Value f15020(Value v_87948, Value p_87947) { 
(void)({ const Value t217248 = listed({listed({TX(13181), Value(((num(get(v_87948, NM(1451), SITE(135373))) - 40.0) / 90.0)), Value(less(get(v_87948, NM(1451), SITE(135374)), Value(116.0), 1)), Value((-1.0))}), listed({TX(197), get(v_87948, NM(420), SITE(135375)), Value(less(get(v_87948, NM(420), SITE(135376)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t217249[] = {Value(function(w15021, "", 1, {p_87947}, 2))}; invoke(t217248, NM(12), SITE(135377), t217249, uint32_t(1)); }); });
return undefined;
}
// angle 130327
Value w15050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_88059 = c[0]; Value v_88060 = c[1]; 
double e_88061 = (({ Value t217441 = get(c2_88059, NM(600), SITE(135560)); (num(t217441) - num(get(c2_88059, NM(1036), SITE(135561)))); }) * 0.014);
(void)(v_88060 = ({ const Value t217442[] = {v_88060, Value((num(get(c2_88059, NM(1036), SITE(135562))) - e_88061)), add(get(c2_88059, NM(600), SITE(135563)), Value(e_88061))}; call(G.clamp13_3906, undefined, t217442, uint32_t(3)); }));
if (truthy(get(c2_88059, NM(310), SITE(135564)))) {
{
Value b_88062 = get(c2_88059, NM(310), SITE(135565));
{ double i_88063 = 1.0;
for (; ({ double t217444 = i_88063; less(Value(t217444), lengthOf(b_88062, SITE(135566)), 0); }); (i_88063 = (i_88063 + 1.0))) {
if ((({ Value t217445 = v_88060; less(t217445, element(element(b_88062, i_88063), 0.0), 2); }) || ({ double t217446 = i_88063; (t217446 == (num(lengthOf(b_88062, SITE(135567))) - 1.0)); }))) {
return ({ const Value t217447[] = {({ const Value t217448[] = {element(element(b_88062, (i_88063 - 1.0)), 1.0), element(element(b_88062, i_88063), 1.0), Value(({ double t217451 = ({ Value t217449 = v_88060; (num(t217449) - num(element(element(b_88062, (i_88063 - 1.0)), 0.0))); }); (t217451 / ({ Value t217450 = element(element(b_88062, i_88063), 0.0); (num(t217450) - num(element(element(b_88062, (i_88063 - 1.0)), 0.0))); })); }))}; call(G.mix10_3907, undefined, t217448, uint32_t(3)); })}; call(G.rad_3908, undefined, t217447, uint32_t(1)); });
}
} }
}
}
return ({ const Value t217452[] = {({ const Value t217453[] = {element(get(c2_88059, NM(75), SITE(135568)), 0.0), element(get(c2_88059, NM(75), SITE(135569)), 1.0), Value(({ double t217456 = ({ Value t217454 = v_88060; (num(t217454) - num(get(c2_88059, NM(1036), SITE(135570)))); }); (t217456 / ({ Value t217455 = get(c2_88059, NM(600), SITE(135571)); (num(t217455) - num(get(c2_88059, NM(1036), SITE(135572)))); })); }))}; call(G.mix10_3907, undefined, t217453, uint32_t(3)); })}; call(G.rad_3908, undefined, t217452, uint32_t(1)); });
}
// tan 130748
Value f15089(double i_88348, Value shut3_88339, Value n3_88340, Value a2_88338) { 
Value p_88349 = f15087(i_88348, shut3_88339, a2_88338, n3_88340); Value u_88350 = f15087((i_88348 - 1.0), shut3_88339, a2_88338, n3_88340); Value v_88351 = f15087((i_88348 + 1.0), shut3_88339, a2_88338, n3_88340); double l_88352 = ({ double t218150 = f15088(p_88349, u_88350); (t218150 + f15088(v_88351, p_88349)); });
return (truthy(({ const Value t218153 = element(p_88349, 2.0); truthy(t218153) ? t218153 : Value((!truthy(shut3_88339) && ((i_88348 == 0.0) || (i_88348 == (num(n3_88340) - 1.0))))); })) ? null : listed({Value((({ Value t218151 = element(v_88351, 0.0); (num(t218151) - num(element(u_88350, 0.0))); }) / l_88352)), Value((({ Value t218152 = element(v_88351, 1.0); (num(t218152) - num(element(u_88350, 1.0))); }) / l_88352))}));
}
// strip 130814
Value w15103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_88413 = c[0]; Value h1_88414 = c[1]; Value t218246 = c[2]; if (t218246.undef()) t218246 = Value((-14.0)); Value from3_88415 = t218246; Value t218247 = c[3]; if (t218247.undef()) t218247 = Value(60.0); Value to_88416 = t218247; 
Value a2_88417 = (truthy(({ const Value t218248 = global(NM(136), SITE(136273)); ({ const Value t218249[] = {h0_88413}; invoke(t218248, NM(1446), SITE(136274), t218249, uint32_t(1)); }); })) ? h0_88413 : listed({h0_88413, h0_88413})); Value b_88418 = (truthy(({ const Value t218250 = global(NM(136), SITE(136275)); ({ const Value t218251[] = {h1_88414}; invoke(t218250, NM(1446), SITE(136276), t218251, uint32_t(1)); }); })) ? h1_88414 : listed({h1_88414, h1_88414})); double n3_88419 = 6.0; Value q2_88420 = Value(array()); double m3_88421 = Jmin(num(to_88416), num(add(get(self, NM(312), SITE(136277)), Value(4.0))));
{ double i_88422 = 0.0;
for (; (i_88422 <= n3_88419); (i_88422 = (i_88422 + 1.0))) {
{
double t_88423 = (i_88422 / n3_88419);
(void)({ const Value t218253 = q2_88420; ({ const Value t218254[] = {listed({({ const Value t218255[] = {from3_88415, Value(m3_88421), Value(t_88423)}; call(G.mix11_3949, undefined, t218255, uint32_t(3)); }), ({ const Value t218256[] = {element(a2_88417, 0.0), element(a2_88417, 1.0), Value(t_88423)}; call(G.mix11_3949, undefined, t218256, uint32_t(3)); }), Value(((i_88422 == 0.0) || (i_88422 == n3_88419)))})}; invoke(t218253, NM(5), SITE(136278), t218254, uint32_t(1)); }); });
}
} }
{ double i_88424 = n3_88419;
for (; (i_88424 >= 0.0); (i_88424 = (i_88424 - 1.0))) {
{
double t_88425 = (i_88424 / n3_88419);
(void)({ const Value t218258 = q2_88420; ({ const Value t218259[] = {listed({({ const Value t218260[] = {from3_88415, Value(m3_88421), Value(t_88425)}; call(G.mix11_3949, undefined, t218260, uint32_t(3)); }), ({ const Value t218261[] = {element(b_88418, 0.0), element(b_88418, 1.0), Value(t_88425)}; call(G.mix11_3949, undefined, t218261, uint32_t(3)); }), Value(((i_88424 == 0.0) || (i_88424 == n3_88419)))})}; invoke(t218258, NM(5), SITE(136279), t218259, uint32_t(1)); }); });
}
} }
return q2_88420;
}
// rings 135804
Value w15465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90258 = c[0]; Value v_90259 = c[1]; 
Value S37_90260 = get(self, NM(575), SITE(140728)); Value k_90261 = get(v_90259, NM(117), SITE(140729)); Value y_90262 = get(v_90259, NM(33), SITE(140730)); Value now4_90263 = ({ const Value t224489 = G.SM_3296; ({ const Value t224490[] = {Value(function(w15466, "", 2, {self}, 2))}; invoke(t224489, NM(41), SITE(140731), t224490, uint32_t(1)); }); });
{ double j_90269 = 0.0;
for (; ({ double t224492 = j_90269; (t224492 < G.NS2_3297); }); (j_90269 = (j_90269 + 1.0))) {
{
double i_90270 = (({ Value t224494 = ({ Value t224493 = get(self, NM(3034), SITE(140732)); add(t224493, Value(j_90269)); }); Jmod(num(t224494), G.NS2_3297); }) * 9.0);
if (!less(element(S37_90260, (i_90270 + 4.0)), Value(0.0), 1)) {
continue;
}
Value ty_90271 = element(S37_90260, (i_90270 + 6.0)); Value m3_90272 = element(G.SM_3296, ty_90271); double f3_90273 = ({ Value t224495 = element(S37_90260, (i_90270 + 5.0)); (num(t224495) / num(element(S37_90260, (i_90270 + 4.0)))); }); double r_90274 = Jmax(0.9, (num(({ Value t224498 = element(m3_90272, 2.0); add(t224498, Value(({ double t224497 = (({ Value t224496 = element(m3_90272, 3.0); (num(t224496) - num(element(m3_90272, 2.0))); }) * std::sqrt(f3_90273)); (t224497 * num(element(S37_90260, (i_90270 + 7.0)))); }))); })) * num(k_90261))); Value X_90275 = ({ const Value t224499 = v_90259; ({ const Value t224500[] = {element(S37_90260, i_90270)}; invoke(t224499, NM(90), SITE(140733), t224500, uint32_t(1)); }); }); double Y_90276 = ({ double t224501 = (num(y_90262) - (r_90274 * 0.55)); Jmin(t224501, (num(y_90262) - (num(element(S37_90260, (i_90270 + 1.0))) * num(k_90261)))); });
if (((less(X_90275, Value(((-r_90274) * 1.4)), 0) || less(X_90275, add(get(v_90259, NM(30), SITE(140734)), Value((r_90274 * 1.4))), 1)) || (Y_90276 < ((-r_90274) * 1.4)))) {
continue;
}
double al_90277 = ({ double t224502 = ((Jpow((1.0 - f3_90273), 1.35) * Jmin(1.0, ((f3_90273 * 9.0) + 0.25))) * num(element(m3_90272, 6.0))); (t224502 * (truthy(element(m3_90272, 1.0)) ? 0.95 : 0.72)); }); Value pic2_90278 = ((r_90274 > 1.6) ? ({ const Value t224503[] = {ty_90271, Value(double(i32(num(({ double t224504 = j_90269; add(Value(t224504), get(self, NM(3034), SITE(140735))); }))) & i32(3.0))), element(now4_90263, ty_90271)}; call(G.billow2_4090, undefined, t224503, uint32_t(3)); }) : null);
if ((al_90277 < 0.01)) {
continue;
}
(void)({ const double t224505 = al_90277; set(x_90258, NM(163), Value(t224505), SITE(140736)); t224505; });
if (!truthy(pic2_90278)) {
{
(void)({ const Value t224506 = element(now4_90263, ty_90271); set(x_90258, NM(49), t224506, SITE(140737)); t224506; });
(void)({ const double t224507 = (al_90277 * 0.7); set(x_90258, NM(163), Value(t224507), SITE(140738)); t224507; });
(void)({ const Value t224508 = x_90258; invoke(t224508, NM(141), SITE(140739), nullptr, uint32_t(0)); });
(void)({ const Value t224509 = x_90258; ({ const Value t224510[] = {X_90275, Value(Y_90276), Value(r_90274), Value(0.0), Value(G.TAU62_4020)}; invoke(t224509, NM(158), SITE(140740), t224510, uint32_t(5)); }); });
(void)({ const Value t224511 = x_90258; invoke(t224511, NM(143), SITE(140741), nullptr, uint32_t(0)); });
continue;
}
}
Value a2_90279 = add(element(S37_90260, (i_90270 + 8.0)), Value((f3_90273 * 1.3))); double R3_90280 = (r_90274 * 1.45);
(void)({ const Value t224512 = x_90258; ({ const Value t224513[] = {X_90275, Value(Y_90276)}; invoke(t224512, NM(165), SITE(140742), t224513, uint32_t(2)); }); });
(void)({ const Value t224514 = x_90258; ({ const Value t224515[] = {a2_90279}; invoke(t224514, NM(531), SITE(140743), t224515, uint32_t(1)); }); });
(void)({ const Value t224516 = x_90258; ({ const Value t224517[] = {pic2_90278, Value((-R3_90280)), Value((-R3_90280)), Value((2.0 * R3_90280)), Value((2.0 * R3_90280))}; invoke(t224516, NM(164), SITE(140744), t224517, uint32_t(5)); }); });
(void)({ const Value t224518 = x_90258; ({ const Value t224519[] = {Value((-num(a2_90279)))}; invoke(t224518, NM(531), SITE(140745), t224519, uint32_t(1)); }); });
(void)({ const Value t224520 = x_90258; ({ const Value t224521[] = {Value((-num(X_90275))), Value((-Y_90276))}; invoke(t224520, NM(165), SITE(140746), t224521, uint32_t(2)); }); });
}
} }
(void)({ const double t224522 = 1.0; set(x_90258, NM(163), Value(t224522), SITE(140747)); t224522; });
return undefined;
}
// crush 136213
Value w15495(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_90503 = c[0]; 
Value f3_90504 = get(get(self, NM(584), SITE(141345)), NM(1797), SITE(141346));
if (truthy(({ const bool t225141 = less(f3_90504, Value(0.01), 0); t225141 ? Value(t225141) : get(sh3_90503, NM(618), SITE(141347)); }))) {
return null;
}
double nose_90505 = ((-num(get(sh3_90503, NM(11), SITE(141348)))) / 2.0); double l_90506 = ({ double t225142 = (num(get(sh3_90503, NM(11), SITE(141349))) * 0.27); Jmax(t225142, (num(f3_90504) * 1.6)); }); Value o_90507 = ({ const Value t225144 = self; Value t225143 = get(t225144, NM(1622), SITE(141350)); if (!truthy(t225143)) { t225143 = made(SHAPE(1301), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t225144, NM(1622), t225143, SITE(141351)); } t225143; });
(void)({ const double t225145 = (nose_90505 + l_90506); put(get(o_90507, NM(75), SITE(141352)), Value(0.0), Value(t225145)); t225145; });
(void)({ const Value t225146 = f3_90504; put(get(o_90507, NM(75), SITE(141353)), Value(1.0), t225146); t225146; });
(void)({ Value t225148 = get(o_90507, NM(75), SITE(141355)); ({ const double t225147 = (num(element(get(self, NM(86), SITE(141354)), 5.0)) * 9.0); put(t225148, Value(2.0), Value(t225147)); t225147; }); });
(void)({ Value t225150 = get(o_90507, NM(75), SITE(141357)); ({ const Value t225149 = get(self, NM(1104), SITE(141356)); put(t225150, Value(3.0), t225149); t225149; }); });
(void)({ Value t225157 = get(o_90507, NM(76), SITE(141363)); ({ const Value t225156 = (truthy(({ Value t225154; t225154 = ({ const Value t225155 = get(sh3_90503, NM(557), SITE(141361)); if (t225155.none()) goto L225153; lengthOf(t225155, SITE(141362)); }); L225153: t225154; })) ? ({ const Value t225151 = global(NM(39), SITE(141358)); ({ Arr* t225152 = array(1); spread(t225152, get(sh3_90503, NM(557), SITE(141359))); const Value t225152r = invoke(t225151, NM(259), SITE(141360), t225152->a, uint32_t(t225152->n)); keep(t225152); t225152r; }); }) : Value((nose_90505 + 0.8))); put(t225157, Value(0.0), t225156); t225156; }); });
(void)({ Value t225159 = get(o_90507, NM(76), SITE(141366)); ({ const Value t225158 = get(get(self, NM(110), SITE(141364)), NM(108), SITE(141365)); put(t225159, Value(1.0), t225158); t225158; }); });
(void)({ const double t225160 = nose_90505; put(get(o_90507, NM(76), SITE(141367)), Value(2.0), Value(t225160)); t225160; });
(void)({ Value t225162 = get(o_90507, NM(76), SITE(141369)); ({ const Value t225161 = get(sh3_90503, NM(167), SITE(141368)); put(t225162, Value(3.0), t225161); t225161; }); });
return o_90507;
}
// warm12 136567
Value w15517(const Call& c) { Globals& G = *now_; (void)c;     Value worker_90738 = c[0]; 
(void)({ const Value t225575 = G.GL2_3864; invoke(t225575, NM(488), SITE(141698), nullptr, uint32_t(0)); });
if (truthy(worker_90738)) {
(void)call(G.warm11_3811, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// m3 136942
Value f15572(Value a2_90937, Value b_90938, double e_90935) { 
return add(a2_90937, Value(((num(b_90938) - num(a2_90937)) * e_90935)));
}
// function 137276
Value w15595(const Call& c) { (void)c;     Value c2_91097 = c[0]; 
return Value(equal(get(get(c2_91097, NM(1151), SITE(142955)), NM(3408), SITE(142956)), Value(5.0)));
}
// function 137278
Value w15600(const Call& c) { (void)c;     Value h4_91102 = c[0]; 
return element(h4_91102, 0.0);
}
// function 138966
Value w15797(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_91629 = c.fn->held_()[0];  Value c2_91633 = c[0]; 
return ({ const Value t228824 = ({ const Value t228821 = get(c2_91633, NM(1), SITE(144999)); ({ const Value t228822[] = {kind3_91629}; invoke(t228821, NM(331), SITE(145000), t228822, uint32_t(1)); }); }); !truthy(t228824) ? t228824 : Value(({ Value t228823 = get(c2_91633, NM(1), SITE(145001)); !equal(t228823, get(self, NM(3527), SITE(145002))); })); });
}
// lim3 139069
Value w15804(const Call& c) { (void)c;     Value x_91661 = c[0]; Value t228973 = c[1]; if (t228973.undef()) t228973 = Value(0.0); Value a2_91662 = t228973; Value t228974 = c[2]; if (t228974.undef()) t228974 = Value(1.0); Value b_91663 = t228974; 
return (less(x_91661, a2_91662, 0) ? a2_91662 : (less(x_91661, b_91663, 1) ? b_91663 : x_91661));
}
// function 139210
Value w15930(const Call& c) { (void)c;     Value e_91798 = c[0]; 
return Value((({ double t229861 = ({ Value t229858 = ({ const Value t229854 = e_91798; ({ const Value t229855[] = {TX(1836), TX(40), TX(175)}; invoke(t229854, NM(6), SITE(145585), t229855, uint32_t(3)); }); }); (num(t229858) * num(({ const Value t229856 = e_91798; ({ const Value t229857[] = {Value((-1.0)), Value(3.0)}; invoke(t229856, NM(357), SITE(145586), t229857, uint32_t(2)); }); }))); }); (t229861 * num(add(Value(0.35), ({ const Value t229859 = e_91798; ({ const Value t229860[] = {Value(25.0), Value(195.0)}; invoke(t229859, NM(374), SITE(145587), t229860, uint32_t(2)); }); })))); }) * 0.8));
}
// function 139274
Value w15989(const Call& c) { Globals& G = *now_; (void)c;     Value e_91857 = c[0]; 
return Value(({ double t230305 = ({ Value t230304 = ({ const Value t230301[] = {e_91857}; call(G.wet4_4208, undefined, t230301, uint32_t(1)); }); (num(t230304) * num(({ const Value t230302 = e_91857; ({ const Value t230303[] = {TX(1836), TX(7879), TX(2032), TX(1782), TX(13804), TX(13787)}; invoke(t230302, NM(6), SITE(145787), t230303, uint32_t(6)); }); }))); }); (t230305 * double(less(get(e_91857, NM(84), SITE(145788)), Value(1.0), 1))); }));
}
// function 139320
Value w16026(const Call& c) { (void)c;     Value e_91897 = c[0]; 
return Value(1.0);
}
// function 139384
Value w16042(const Call& c) { (void)c;     Value e_91918 = c[0]; 
return Value(({ double t230531 = ({ double t230530 = ({ double t230527 = ({ double t230524 = (truthy(({ const Value t230520 = e_91918; ({ const Value t230521[] = {TX(143)}; invoke(t230520, NM(6), SITE(145882), t230521, uint32_t(1)); }); })) ? 0.15 : 1.0); (t230524 * num(({ const Value t230522 = e_91918; ({ const Value t230523[] = {TX(198), TX(13791)}; invoke(t230522, NM(6), SITE(145883), t230523, uint32_t(2)); }); }))); }); (t230527 * num(({ const Value t230525 = e_91918; ({ const Value t230526[] = {Value((-2.0)), Value(4.0)}; invoke(t230525, NM(357), SITE(145884), t230526, uint32_t(2)); }); }))); }); (t230530 * num(({ const Value t230528 = e_91918; ({ const Value t230529[] = {Value(70.0), Value(225.0)}; invoke(t230528, NM(374), SITE(145885), t230529, uint32_t(2)); }); }))); }); (t230531 * (truthy(get(e_91918, NM(2967), SITE(145886))) ? 1.1 : 0.8)); }));
}
// function 139481
Value w16133(const Call& c) { (void)c;     Value e_92009 = c[0]; 
return Value(({ double t231157 = ({ double t231155 = (0.15 + (0.8 * num(({ const Value t231151 = e_92009; ({ const Value t231152[] = {Value(1500.0)}; invoke(t231151, NM(183), SITE(146232), t231152, uint32_t(1)); }); })))); (t231155 * num(({ const Value t231153 = e_92009; ({ const Value t231154[] = {TX(175), TX(40), TX(3220)}; invoke(t231153, NM(6), SITE(146233), t231154, uint32_t(3)); }); }))); }); (t231157 * ({ double t231156 = (0.5 + (0.6 * num(get(e_92009, NM(3535), SITE(146234))))); (t231156 + (0.3 * num(get(e_92009, NM(300), SITE(146235))))); })); }));
}
// function 140241
Value w16264(const Call& c) { (void)c;     Value v_92387 = c[0]; 
return made(SHAPE(2245), {get(get(v_92387, NM(584), SITE(147609)), NM(150), SITE(147610)), get(get(v_92387, NM(584), SITE(147611)), NM(3563), SITE(147612))});
}
// call 140343
Value w16280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92447 = c[0]; 
if ((less(get(self, NM(101), SITE(147808)), Value(0.004), 0) || !truthy(({ Value t232972 = get(self, NM(3448), SITE(147809)); element(t232972, get(q2_92447, NM(117), SITE(147810))); })))) {
return null;
}
double from3_92448 = ({ double t232975 = ({ Value t232973 = get(q2_92447, NM(0), SITE(147811)); (num(t232973) - num(get(get(self, NM(3583), SITE(147812)), NM(1730), SITE(147813)))); }); Value t232976 = get(q2_92447, NM(88), SITE(147814)); Jhypot({t232975, num(t232976), num(({ const Value t232974 = get(q2_92447, NM(167), SITE(147815)); truthy(t232974) ? t232974 : Value(0.0); }))}); });
return ({ const Value t232977 = self; ({ const Value t232978[] = {made(SHAPE(2252), {get(q2_92447, NM(117), SITE(147816)), get(q2_92447, NM(150), SITE(147817)), made(SHAPE(574), {get(q2_92447, NM(0), SITE(147818)), get(q2_92447, NM(88), SITE(147819)), ({ const Value t232979 = get(q2_92447, NM(167), SITE(147820)); truthy(t232979) ? t232979 : Value(0.0); })}), ({ const Value t232980 = get(q2_92447, NM(2458), SITE(147821)); truthy(t232980) ? t232980 : Value(0.0); }), get(q2_92447, NM(3563), SITE(147822)), Value(Jmax(5.0, from3_92448)), Value(((-18.0) + (0.7 * (({ Value t232981 = get(q2_92447, NM(3563), SITE(147823)); Jmin(num(t232981), (46.0 + (0.5 * (num(get(q2_92447, NM(3563), SITE(147824))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t232982 = get(q2_92447, NM(1570), SITE(147825)); truthy(t232982) ? t232982 : Value(1.0); }), TX(1746), ({ const Value t232983 = get(q2_92447, NM(3480), SITE(147826)); truthy(t232983) ? t232983 : Value(1.0); }), ({ const Value t232984 = get(q2_92447, NM(447), SITE(147827)); truthy(t232984) ? t232984 : Value(0.0); }), Value((num(({ const Value t232985 = self; invoke(t232985, NM(1251), SITE(147828), nullptr, uint32_t(0)); })) * 99.0)), get(q2_92447, NM(80), SITE(147829))})}; invoke(t232977, NM(914), SITE(147830), t232978, uint32_t(1)); }); });
}
// function 141675
Value w16429(const Call& c) { (void)c;     Value a2_93039 = c[0]; const Value t234937 = listOf(c[1]); Value c2_93040 = element(t234937, 1.0); 
return add(a2_93039, element(c2_93040, 1.0));
}
// function 141772
Value w16456(const Call& c) { (void)c;     Value c2_93109 = c[0]; 
return get(c2_93109, NM(2540), SITE(149868));
}
// height 143226
Value f16578(Value X_93711, Value s2_93707, Value H6_93708, Value w_93706) { Globals& G = *now_; 
Value u_93712 = ({ const Value t237147[] = {Value((less(X_93711, s2_93707, 0) ? ((num(s2_93707) - 500.0) - num(X_93711)) : ((num(X_93711) - num(s2_93707)) - 2400.0))), Value(0.0), Value(1600.0)}; call(G.ease_28, undefined, t237147, uint32_t(3)); });
return (less(u_93712, Value(0.0), 2) ? H6_93708 : ({ const Value t237148[] = {H6_93708, ({ const Value t237149 = w_93706; ({ const Value t237150[] = {X_93711}; invoke(t237149, NM(344), SITE(151520), t237150, uint32_t(1)); }); }), u_93712}; call(G.mix_26, undefined, t237148, uint32_t(3)); }));
}
Value w16578(const Call& c) { (void)c; const Value s2_93707 = c.fn->held_()[0]; const Value H6_93708 = c.fn->held_()[1]; const Value w_93706 = c.fn->held_()[2]; return Value(f16578(c[0], s2_93707, H6_93708, w_93706)); }
// part 143519
Value w16614(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_93943 = c[0]; Value finish2_93944 = c[1]; 
Value S37_93945 = get(get(self, NM(970), SITE(151980)), NM(1716), SITE(151981)); Value key7_93946 = n3_93943;
Value M7_93947 = get(self, NM(1363), SITE(151982));
if (((!truthy(M7_93947) || !equal(get(M7_93947, NM(1716), SITE(151983)), S37_93945)) || !equal(get(M7_93947, NM(1677), SITE(151984)), finish2_93944))) {
{
(void)(M7_93947 = ({ const Value t237671 = construct(global(NM(375), SITE(151985)), nullptr, uint32_t(0)); set(self, NM(1363), t237671, SITE(151986)); t237671; }));
(void)({ const Value t237672 = S37_93945; set(M7_93947, NM(1716), t237672, SITE(151987)); t237672; });
(void)({ const Value t237673 = finish2_93944; set(M7_93947, NM(1677), t237673, SITE(151988)); t237673; });
}
}
Value q2_93948 = ({ const Value t237674 = M7_93947; ({ const Value t237675[] = {key7_93946}; invoke(t237674, NM(159), SITE(151989), t237675, uint32_t(1)); }); });
if (!truthy(q2_93948)) {
{
Value k_93949 = f3719(S37_93945, n3_93943, Value((-1.0)), finish2_93944, MISSING);
(void)({ const Value t237676 = get(k_93949, NM(166), SITE(151990)); ({ const Value t237677[] = {Value(function(w16615, "", 2, {}, 2))}; invoke(t237676, NM(12), SITE(151991), t237677, uint32_t(1)); }); });
Value l_93950 = ({ const Value t237678 = get(k_93949, NM(166), SITE(151992)); ({ const Value t237679[] = {Value(function(w16616, "", 2, {}, 2))}; invoke(t237678, NM(21), SITE(151993), t237679, uint32_t(1)); }); });
(void)(q2_93948 = made(SHAPE(2321), {({ const Value t237680 = l_93950; ({ const Value t237681[] = {Value(function(w16617, "", 1, {}, 2))}; invoke(t237680, NM(4), SITE(151994), t237681, uint32_t(1)); }); }), ({ const Value t237682 = l_93950; ({ const Value t237683[] = {Value(function(w16618, "", 1, {}, 2))}; invoke(t237682, NM(4), SITE(151995), t237683, uint32_t(1)); }); }), ({ const Value t237684 = get(k_93949, NM(107), SITE(151996)); ({ const Value t237685[] = {Value(function(w16619, "", 2, {}, 2))}; invoke(t237684, NM(21), SITE(151997), t237685, uint32_t(1)); }); }), get(k_93949, NM(226), SITE(151998)), get(k_93949, NM(1738), SITE(151999))}));
(void)({ const Value t237686 = M7_93947; ({ const Value t237687[] = {key7_93946, q2_93948}; invoke(t237686, NM(162), SITE(152000), t237687, uint32_t(2)); }); });
if (less(get(M7_93947, NM(160), SITE(152001)), Value(60.0), 1)) {
(void)({ const Value t237688 = M7_93947; ({ const Value t237689[] = {get(({ const Value t237691 = ({ const Value t237690 = M7_93947; invoke(t237690, NM(421), SITE(152002), nullptr, uint32_t(0)); }); invoke(t237691, NM(474), SITE(152003), nullptr, uint32_t(0)); }), NM(475), SITE(152004))}; invoke(t237688, NM(476), SITE(152005), t237689, uint32_t(1)); }); });
}
}
}
return q2_93948;
}
// PY 143539
double f16623(Value y_94002, Value d_94003, Value foot7_93959, double lift6_93973, Value sc_93975, Value m3_93961) { Globals& G = *now_; 
return ({ double t237877 = (num(foot7_93959) - ({ double t237876 = (lift6_93973 * num(d_94003)); (t237876 / num(add(Value(G.Z02_4297), d_94003))); })); (t237877 - (num(y_94002) * f16621(d_94003, m3_93961))); });
}
Value w16623(const Call& c) { (void)c; const Value foot7_93959 = c.fn->held_()[0]; const double lift6_93973 = num(c.fn->held_()[1]); const Value sc_93975 = c.fn->held_()[2]; const Value m3_93961 = c.fn->held_()[3]; return Value(f16623(c[0], c[1], foot7_93959, lift6_93973, sc_93975, m3_93961)); }
// function 143574
Value w16631(const Call& c) { (void)c;      
return Value(0.0);
}
// constructor 144446
Value w16711(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_94511 = c[0]; Value app_94512 = c[1]; 
(void)({ const Value t238960 = self; ({ const Value t238961[] = {el2_94511}; invoke(t238960, NM(3335), SITE(153167), t238961, uint32_t(1)); }); });
(void)({ const Value t238963 = ({ const Value t238962[] = {el2_94511}; construct(G.Surface_131, t238962, uint32_t(1)); }); set(self, NM(64), t238963, SITE(153168)); t238963; });
(void)({ Value t238966 = get(self, NM(64), SITE(153169)); ({ const Value t238965 = ({ const Value t238964[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_122, t238964, uint32_t(3)); }); set(t238966, NM(460), t238965, SITE(153170)); t238965; }); });
(void)({ const Value t238967 = app_94512; set(self, NM(3402), t238967, SITE(153171)); t238967; });
(void)({ const Value t238970 = ({ const Value t238968 = get(app_94512, NM(1498), SITE(153172)); ({ const Value t238969[] = {TX(14003), Value(object())}; invoke(t238968, NM(159), SITE(153173), t238969, uint32_t(2)); }); }); set(self, NM(1363), t238970, SITE(153174)); t238970; });
{
Value o_94513 = ({ Obj* t238971 = object(1); copyInto(t238971, ({ const Value t238972 = get(app_94512, NM(1498), SITE(153175)); ({ const Value t238973[] = {TX(14004), Value(object())}; invoke(t238972, NM(159), SITE(153176), t238973, uint32_t(2)); }); })); Value{t238971}; });
if ((({ Value t238974 = get(o_94513, NM(150), SITE(153177)); equal(t238974, ({ 0.0; undefined; })); }) && ({ Value t238975 = get(o_94513, NM(82), SITE(153178)); !equal(t238975, ({ 0.0; undefined; })); }))) {
(void)({ const Value t238978 = ({ const Value t238977 = ({ Value t238976 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t238976, get(o_94513, NM(82), SITE(153179))); }); !t238977.none() ? t238977 : Value(0.0); }); set(o_94513, NM(82), t238978, SITE(153180)); t238978; });
}
if (!equal(get(o_94513, NM(150), SITE(153181)), Value(3.0))) {
{
for (Walk t238979(listed({listed({TX(14005), Value(0.0)}), listed({TX(14006), Value(1.0)}), listed({TX(14007), Value(0.0)}), listed({TX(14008), Value(0.0)})})); t238979.next();) { const Value t238980 = listOf(t238979.now()); Value k_94514 = element(t238980, 0.0); Value was_94515 = element(t238980, 1.0);
if (equal(element(o_94513, k_94514), was_94515)) {
(void)eraseAt(o_94513, k_94514);
}
}
(void)({ const double t238981 = 3.0; set(o_94513, NM(150), Value(t238981), SITE(153182)); t238981; });
}
}
(void)({ const Value t238983 = ({ Obj* t238982 = object(2); copyInto(t238982, G.TOUR_4327); copyInto(t238982, o_94513); Value{t238982}; }); set(self, NM(162), t238983, SITE(153183)); t238983; });
}
{
Value b_94516 = ({ const Value t238984 = get(app_94512, NM(1498), SITE(153184)); ({ const Value t238985[] = {TX(14009), null}; invoke(t238984, NM(159), SITE(153185), t238985, uint32_t(2)); }); });
(void)({ const Value t238989 = (truthy(({ const Value t238988 = b_94516; !truthy(t238988) ? t238988 : Value((std::fabs(({ Value t238987 = ({ const Value t238986 = global(NM(491), SITE(153186)); invoke(t238986, NM(921), SITE(153187), nullptr, uint32_t(0)); }); (num(t238987) - num(get(b_94516, NM(6), SITE(153188)))); })) < 600000.0)); })) ? b_94516 : null); set(self, NM(513), t238989, SITE(153189)); t238989; });
}
if (!truthy(({ Value t238990 = G.LANDS_3023; element(t238990, get(get(self, NM(162), SITE(153190)), NM(63), SITE(153191))); }))) {
(void)({ const double t238991 = 0.0; set(get(self, NM(162), SITE(153192)), NM(63), Value(t238991), SITE(153193)); t238991; });
}
(void)({ const Value t238994 = ({ const Value t238993 = ({ Value t238992 = get(self, NM(1363), SITE(153194)); element(t238992, get(self, NM(1), SITE(153195))); }); truthy(t238993) ? t238993 : (truthy(get(get(self, NM(162), SITE(153197)), NM(63), SITE(153198))) ? Value(object()) : get(self, NM(1363), SITE(153196))); }); set(self, NM(619), t238994, SITE(153199)); t238994; });
(void)({ const Value t238995 = Value(array()); set(self, NM(1320), t238995, SITE(153200)); t238995; });
(void)({ const double t238996 = 0.34; set(self, NM(6), Value(t238996), SITE(153201)); t238996; });
(void)({ const double t238997 = 0.0; set(self, NM(105), Value(t238997), SITE(153202)); t238997; });
(void)({ const double t238998 = 0.0; set(self, NM(518), Value(t238998), SITE(153203)); t238998; });
(void)({ const Value t238999 = construct(G.Scene3_4101, nullptr, uint32_t(0)); set(self, NM(1939), t238999, SITE(153204)); t238999; });
(void)({ const bool t239000 = true; set(get(self, NM(1939), SITE(153205)), NM(3351), Value(t239000), SITE(153206)); t239000; });
(void)({ const Value t239001 = construct(G.Motion_88, nullptr, uint32_t(0)); set(self, NM(1323), t239001, SITE(153207)); t239001; });
(void)({ const bool t239002 = false; set(self, NM(497), Value(t239002), SITE(153208)); t239002; });
(void)({ const Value t239003 = made(SHAPE(2331), {TX(196), Value(0.0)}); set(self, NM(420), t239003, SITE(153209)); t239003; });
(void)({ const double t239004 = 0.0; set(self, NM(2051), Value(t239004), SITE(153210)); t239004; });
(void)({ const double t239005 = 0.0; set(self, NM(97), Value(t239005), SITE(153211)); t239005; });
(void)({ const Value t239007 = ({ const Value t239006 = get(get(self, NM(619), SITE(153212)), NM(64), SITE(153213)); !t239006.none() ? t239006 : Value(1200.0); }); set(self, NM(1730), t239007, SITE(153214)); t239007; });
(void)({ const Value t239009 = ({ const Value t239008 = get(get(self, NM(619), SITE(153215)), NM(3256), SITE(153216)); !t239008.none() ? t239008 : Value(0.0); }); set(self, NM(3256), t239009, SITE(153217)); t239009; });
(void)({ const Value t239010 = null; set(self, NM(101), t239010, SITE(153218)); t239010; });
return self;
}
// draw 145373
Value w16814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94874 = c[0]; 
Value c2_94875 = get(self, NM(110), SITE(154813)); Value x_94876 = get(self, NM(0), SITE(154814)); Value w_94877 = get(c2_94875, NM(3390), SITE(154815)); Value h4_94878 = get(c2_94875, NM(3432), SITE(154816)); double d_94879 = Jmin(3.0, num(({ const Value t240275 = global(NM(1094), SITE(154817)); truthy(t240275) ? t240275 : Value(1.0); })));
if ((!truthy(w_94877) || !truthy(h4_94878))) {
return undefined;
}
double W8_94880 = Jround((num(w_94877) * d_94879)); double H6_94881 = Jround((num(h4_94878) * d_94879));
if ((!equal(get(c2_94875, NM(51), SITE(154818)), Value(W8_94880)) || !equal(get(c2_94875, NM(344), SITE(154819)), Value(H6_94881)))) {
{
(void)({ const double t240276 = W8_94880; set(c2_94875, NM(51), Value(t240276), SITE(154820)); t240276; });
(void)({ const double t240277 = H6_94881; set(c2_94875, NM(344), Value(t240277), SITE(154821)); t240277; });
}
}
Value m3_94882 = f4612(t_94874); double S37_94883 = ({ double t240278 = (num(w_94877) / 128.0); Jmin(t240278, (num(h4_94878) / 172.0)); });
(void)({ const Value t240279 = x_94876; ({ const Value t240280[] = {Value(d_94879), Value(0.0), Value(0.0), Value(d_94879), Value(0.0), Value(0.0)}; invoke(t240279, NM(1021), SITE(154822), t240280, uint32_t(6)); }); });
(void)({ const Value t240281 = x_94876; ({ const Value t240282[] = {Value(0.0), Value(0.0), w_94877, h4_94878}; invoke(t240281, NM(1746), SITE(154823), t240282, uint32_t(4)); }); });
(void)({ const Value t240283 = x_94876; ({ const Value t240284[] = {Value((num(w_94877) / 2.0)), Value(((num(h4_94878) / 2.0) + (4.0 * S37_94883)))}; invoke(t240283, NM(165), SITE(154824), t240284, uint32_t(2)); }); });
(void)({ const Value t240285 = x_94876; ({ const Value t240286[] = {Value(S37_94883), Value(S37_94883)}; invoke(t240285, NM(137), SITE(154825), t240286, uint32_t(2)); }); });
for (Walk t240287(listed({Value((-1.0)), Value(1.0)})); t240287.next();) { Value s2_94898 = t240287.now();
{
bool on13_94899 = equal(get(m3_94882, NM(91), SITE(154826)), s2_94898);
(void)({ const Value t240288 = (on13_94899 ? TX(14096) : TX(14097)); set(x_94876, NM(140), t240288, SITE(154827)); t240288; });
(void)({ const double t240289 = 3.0; set(x_94876, NM(144), Value(t240289), SITE(154828)); t240289; });
(void)({ const Value t240290 = TX(72); set(x_94876, NM(139), t240290, SITE(154829)); t240290; });
(void)({ const Value t240291 = TX(72); set(x_94876, NM(138), t240291, SITE(154830)); t240291; });
double a0_94900 = (((-M_PI) / 2.0) + (num(s2_94898) * 0.22)); double a1_94901 = (((-M_PI) / 2.0) + (num(s2_94898) * 0.74)); double r_94902 = 82.0;
(void)({ const Value t240292 = x_94876; invoke(t240292, NM(141), SITE(154831), nullptr, uint32_t(0)); });
(void)({ const Value t240293 = x_94876; ({ const Value t240294[] = {Value(0.0), Value(0.0), Value(r_94902), Value(a0_94900), Value(a1_94901), Value(less(s2_94898, Value(0.0), 0))}; invoke(t240293, NM(158), SITE(154832), t240294, uint32_t(6)); }); });
(void)({ const Value t240295 = x_94876; invoke(t240295, NM(145), SITE(154833), nullptr, uint32_t(0)); });
double ex_94903 = (std::cos(a1_94901) * r_94902); double ey_94904 = (std::sin(a1_94901) * r_94902); double ux_94905 = ((-std::sin(a1_94901)) * num(s2_94898)); double uy_94906 = (std::cos(a1_94901) * num(s2_94898));
(void)({ const Value t240296 = x_94876; invoke(t240296, NM(141), SITE(154834), nullptr, uint32_t(0)); });
(void)({ const Value t240297 = x_94876; ({ const Value t240298[] = {Value(((ex_94903 - (ux_94905 * 8.0)) - (uy_94906 * 6.0))), Value(((ey_94904 - (uy_94906 * 8.0)) + (ux_94905 * 6.0)))}; invoke(t240297, NM(148), SITE(154835), t240298, uint32_t(2)); }); });
(void)({ const Value t240299 = x_94876; ({ const Value t240300[] = {Value(ex_94903), Value(ey_94904)}; invoke(t240299, NM(147), SITE(154836), t240300, uint32_t(2)); }); });
(void)({ const Value t240301 = x_94876; ({ const Value t240302[] = {Value(((ex_94903 - (ux_94905 * 8.0)) + (uy_94906 * 6.0))), Value(((ey_94904 - (uy_94906 * 8.0)) - (ux_94905 * 6.0)))}; invoke(t240301, NM(147), SITE(154837), t240302, uint32_t(2)); }); });
(void)({ const Value t240303 = x_94876; invoke(t240303, NM(145), SITE(154838), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t240304 = x_94876; ({ const Value t240305[] = {Value(((num(get(m3_94882, NM(341), SITE(154839))) * M_PI) / 180.0))}; invoke(t240304, NM(531), SITE(154840), t240305, uint32_t(1)); }); });
double pw_94884 = 66.0; double ph_94885 = 132.0;
(void)({ const Value t240306 = TX(14098); set(x_94876, NM(49), t240306, SITE(154841)); t240306; });
(void)f16815(4.5, 9.0, x_94876, pw_94884, ph_94885);
(void)({ const Value t240307 = x_94876; invoke(t240307, NM(143), SITE(154842), nullptr, uint32_t(0)); });
(void)({ const Value t240308 = TX(5650); set(x_94876, NM(49), t240308, SITE(154843)); t240308; });
(void)f16815(3.0, 9.0, x_94876, pw_94884, ph_94885);
(void)({ const Value t240309 = x_94876; invoke(t240309, NM(143), SITE(154844), nullptr, uint32_t(0)); });
(void)({ const Value t240310 = x_94876; invoke(t240310, NM(54), SITE(154845), nullptr, uint32_t(0)); });
(void)f16815(0.0, 9.0, x_94876, pw_94884, ph_94885);
(void)({ const Value t240311 = x_94876; invoke(t240311, NM(262), SITE(154846), nullptr, uint32_t(0)); });
double top2_94887 = (-22.0); double foot7_94888 = (ph_94885 / 2.0);
Value g_94892 = ({ const Value t240312 = x_94876; ({ const Value t240313[] = {Value(0.0), Value(((-ph_94885) / 2.0)), Value(0.0), Value(top2_94887)}; invoke(t240312, NM(233), SITE(154847), t240313, uint32_t(4)); }); });
(void)({ const Value t240314 = g_94892; ({ const Value t240315[] = {Value(0.0), TX(14099)}; invoke(t240314, NM(234), SITE(154848), t240315, uint32_t(2)); }); });
(void)({ const Value t240316 = g_94892; ({ const Value t240317[] = {Value(1.0), TX(14100)}; invoke(t240316, NM(234), SITE(154849), t240317, uint32_t(2)); }); });
(void)({ const Value t240318 = g_94892; set(x_94876, NM(49), t240318, SITE(154850)); t240318; });
(void)({ const Value t240319 = x_94876; ({ const Value t240320[] = {Value(((-pw_94884) / 2.0)), Value(((-ph_94885) / 2.0)), Value(pw_94884), Value((((ph_94885 / 2.0) + top2_94887) + 1.0))}; invoke(t240319, NM(243), SITE(154851), t240320, uint32_t(4)); }); });
(void)({ const Value t240321 = TX(14101); set(x_94876, NM(49), t240321, SITE(154852)); t240321; });
(void)({ const Value t240322 = x_94876; ({ const Value t240323[] = {Value(((-pw_94884) / 2.0)), Value(top2_94887), Value(pw_94884), Value((foot7_94888 - top2_94887))}; invoke(t240322, NM(243), SITE(154853), t240323, uint32_t(4)); }); });
(void)({ const Value t240324 = TX(14102); set(x_94876, NM(49), t240324, SITE(154854)); t240324; });
(void)({ const Value t240325 = x_94876; invoke(t240325, NM(141), SITE(154855), nullptr, uint32_t(0)); });
(void)({ const Value t240326 = x_94876; ({ const Value t240327[] = {Value(((-pw_94884) / 2.0)), Value((top2_94887 + 1.0))}; invoke(t240326, NM(148), SITE(154856), t240327, uint32_t(2)); }); });
{ double i_94913 = 0.0;
for (; (i_94913 <= 12.0); (i_94913 = (i_94913 + 1.0))) {
(void)({ const Value t240329 = x_94876; ({ const Value t240330[] = {Value((((-pw_94884) / 2.0) + ((i_94913 * pw_94884) / 12.0))), Value(({ double t240331 = ((top2_94887 - 3.0) - (2.4 * std::sin(((i_94913 * 1.3) + 0.6)))); (t240331 - (1.6 * std::sin((i_94913 * 2.9)))); }))}; invoke(t240329, NM(147), SITE(154857), t240330, uint32_t(2)); }); });
} }
(void)({ const Value t240332 = x_94876; ({ const Value t240333[] = {Value((pw_94884 / 2.0)), Value((top2_94887 + 1.0))}; invoke(t240332, NM(147), SITE(154858), t240333, uint32_t(2)); }); });
(void)({ const Value t240334 = x_94876; invoke(t240334, NM(143), SITE(154859), nullptr, uint32_t(0)); });
(void)({ const Value t240335 = TX(14103); set(x_94876, NM(49), t240335, SITE(154860)); t240335; });
(void)({ const Value t240336 = x_94876; invoke(t240336, NM(141), SITE(154861), nullptr, uint32_t(0)); });
(void)({ const Value t240337 = x_94876; ({ const Value t240338[] = {Value(f16817(Value(0.0), 0.0, m3_94882)), Value(top2_94887)}; invoke(t240337, NM(148), SITE(154862), t240338, uint32_t(2)); }); });
(void)({ const Value t240339 = x_94876; ({ const Value t240340[] = {Value(f16817(Value(1.0), 0.0, m3_94882)), Value(top2_94887)}; invoke(t240339, NM(147), SITE(154863), t240340, uint32_t(2)); }); });
(void)({ const Value t240341 = x_94876; ({ const Value t240342[] = {Value(f16817(Value(1.0), 1.0, m3_94882)), Value(foot7_94888)}; invoke(t240341, NM(147), SITE(154864), t240342, uint32_t(2)); }); });
(void)({ const Value t240343 = x_94876; ({ const Value t240344[] = {Value(f16817(Value(0.0), 1.0, m3_94882)), Value(foot7_94888)}; invoke(t240343, NM(147), SITE(154865), t240344, uint32_t(2)); }); });
(void)({ const Value t240345 = x_94876; invoke(t240345, NM(143), SITE(154866), nullptr, uint32_t(0)); });
(void)({ const Value t240346 = TX(14104); set(x_94876, NM(49), t240346, SITE(154867)); t240346; });
for (Walk t240347(listed({Value(0.02), Value(0.98)})); t240347.next();) { Value u_94914 = t240347.now();
{
(void)({ const Value t240348 = x_94876; invoke(t240348, NM(141), SITE(154868), nullptr, uint32_t(0)); });
(void)({ const Value t240349 = x_94876; ({ const Value t240350[] = {Value(f16817(u_94914, 0.0, m3_94882)), Value(top2_94887)}; invoke(t240349, NM(148), SITE(154869), t240350, uint32_t(2)); }); });
(void)({ const Value t240351 = x_94876; ({ const Value t240352[] = {Value(f16817(add(u_94914, Value(0.022)), 0.0, m3_94882)), Value(top2_94887)}; invoke(t240351, NM(147), SITE(154870), t240352, uint32_t(2)); }); });
(void)({ const Value t240353 = x_94876; ({ const Value t240354[] = {Value(f16817(add(u_94914, Value(0.022)), 1.0, m3_94882)), Value(foot7_94888)}; invoke(t240353, NM(147), SITE(154871), t240354, uint32_t(2)); }); });
(void)({ const Value t240355 = x_94876; ({ const Value t240356[] = {Value(f16817(u_94914, 1.0, m3_94882)), Value(foot7_94888)}; invoke(t240355, NM(147), SITE(154872), t240356, uint32_t(2)); }); });
(void)({ const Value t240357 = x_94876; invoke(t240357, NM(143), SITE(154873), nullptr, uint32_t(0)); });
}
}
{ double i_94915 = 0.0;
for (; (i_94915 < 7.0); (i_94915 = (i_94915 + 1.0))) {
{
double z_94916 = ({ double t240359 = (i_94915 + 1.0); (t240359 - Jmod((num(t_94874) * 1.9), 1.0)); }); double a2_94917 = (1.0 / (1.0 + (z_94916 * 1.15))); double b_94918 = (1.0 / (1.0 + ((z_94916 + 0.42) * 1.15)));
if ((a2_94917 <= 0.0)) {
continue;
}
double v0_94919 = Jmin(1.0, (a2_94917 * 1.32)); double v1_94920 = Jmin(1.0, (b_94918 * 1.32));
if ((v0_94919 <= v1_94920)) {
continue;
}
(void)({ const Value t240360 = x_94876; invoke(t240360, NM(141), SITE(154874), nullptr, uint32_t(0)); });
(void)({ const Value t240361 = x_94876; ({ const Value t240362[] = {Value(f16817(Value(0.489), v1_94920, m3_94882)), f16818(v1_94920, top2_94887, foot7_94888)}; invoke(t240361, NM(148), SITE(154875), t240362, uint32_t(2)); }); });
(void)({ const Value t240363 = x_94876; ({ const Value t240364[] = {Value(f16817(Value(0.511), v1_94920, m3_94882)), f16818(v1_94920, top2_94887, foot7_94888)}; invoke(t240363, NM(147), SITE(154876), t240364, uint32_t(2)); }); });
(void)({ const Value t240365 = x_94876; ({ const Value t240366[] = {Value(f16817(Value(0.511), v0_94919, m3_94882)), f16818(v0_94919, top2_94887, foot7_94888)}; invoke(t240365, NM(147), SITE(154877), t240366, uint32_t(2)); }); });
(void)({ const Value t240367 = x_94876; ({ const Value t240368[] = {Value(f16817(Value(0.489), v0_94919, m3_94882)), f16818(v0_94919, top2_94887, foot7_94888)}; invoke(t240367, NM(147), SITE(154878), t240368, uint32_t(2)); }); });
(void)({ const Value t240369 = x_94876; invoke(t240369, NM(143), SITE(154879), nullptr, uint32_t(0)); });
}
} }
double v_94893 = 0.72; double cw_94894 = 25.0; double cx_94895 = f16817(Value((0.28 + (0.44 * num(get(m3_94882, NM(498), SITE(154880)))))), v_94893, m3_94882); Value cy_94896 = f16818(v_94893, top2_94887, foot7_94888); double lean5_94897 = (num(({ double t240376 = ({ double t240374 = ({ Value t240372 = ({ const Value t240370[] = {Value(1.15), Value(1.6), Value(Jmod(num(t_94874), G.ROUND_4348))}; call(G.ease12_4346, undefined, t240370, uint32_t(3)); }); (num(t240372) - num(({ const Value t240371[] = {Value(1.6), Value(2.05), Value(Jmod(num(t_94874), G.ROUND_4348))}; call(G.ease12_4346, undefined, t240371, uint32_t(3)); }))); }); (t240374 - num(({ const Value t240373[] = {Value(4.65), Value(5.1), Value(Jmod(num(t_94874), G.ROUND_4348))}; call(G.ease12_4346, undefined, t240373, uint32_t(3)); }))); }); add(Value(t240376), ({ const Value t240375[] = {Value(5.1), Value(5.55), Value(Jmod(num(t_94874), G.ROUND_4348))}; call(G.ease12_4346, undefined, t240375, uint32_t(3)); })); })) * 0.06);
(void)({ const Value t240377 = x_94876; ({ const Value t240378[] = {Value(cx_94895), cy_94896}; invoke(t240377, NM(165), SITE(154881), t240378, uint32_t(2)); }); });
(void)({ const Value t240379 = TX(13239); set(x_94876, NM(49), t240379, SITE(154882)); t240379; });
(void)({ const Value t240380 = x_94876; invoke(t240380, NM(141), SITE(154883), nullptr, uint32_t(0)); });
(void)({ const Value t240381 = x_94876; ({ const Value t240382[] = {Value(0.0), Value(0.5), Value((cw_94894 * 0.56)), Value(2.2), Value(0.0), Value(0.0), Value(G.TAU67_4345)}; invoke(t240381, NM(142), SITE(154884), t240382, uint32_t(7)); }); });
(void)({ const Value t240383 = x_94876; invoke(t240383, NM(143), SITE(154885), nullptr, uint32_t(0)); });
(void)({ const Value t240384 = x_94876; ({ const Value t240385[] = {Value((-lean5_94897))}; invoke(t240384, NM(531), SITE(154886), t240385, uint32_t(1)); }); });
(void)({ const Value t240386 = TX(5051); set(x_94876, NM(49), t240386, SITE(154887)); t240386; });
(void)({ const Value t240387 = x_94876; ({ const Value t240388[] = {Value(((-cw_94894) * 0.47)), Value((-5.0)), Value(5.0), Value(5.4)}; invoke(t240387, NM(243), SITE(154888), t240388, uint32_t(4)); }); });
(void)({ const Value t240389 = x_94876; ({ const Value t240390[] = {Value(((cw_94894 * 0.47) - 5.0)), Value((-5.0)), Value(5.0), Value(5.4)}; invoke(t240389, NM(243), SITE(154889), t240390, uint32_t(4)); }); });
(void)({ const Value t240391 = TX(14105); set(x_94876, NM(49), t240391, SITE(154890)); t240391; });
(void)({ const Value t240392 = x_94876; invoke(t240392, NM(141), SITE(154891), nullptr, uint32_t(0)); });
(void)({ const Value t240393 = x_94876; ({ const Value t240394[] = {Value(((-cw_94894) / 2.0)), Value((-12.0)), Value(cw_94894), Value(9.4), Value(2.4)}; invoke(t240393, NM(1487), SITE(154892), t240394, uint32_t(5)); }); });
(void)({ const Value t240395 = x_94876; invoke(t240395, NM(143), SITE(154893), nullptr, uint32_t(0)); });
(void)({ const Value t240396 = x_94876; invoke(t240396, NM(141), SITE(154894), nullptr, uint32_t(0)); });
(void)({ const Value t240397 = x_94876; ({ const Value t240398[] = {Value(((-cw_94894) * 0.38)), Value((-11.5))}; invoke(t240397, NM(148), SITE(154895), t240398, uint32_t(2)); }); });
(void)({ const Value t240399 = x_94876; ({ const Value t240400[] = {Value(((-cw_94894) * 0.27)), Value((-18.4))}; invoke(t240399, NM(147), SITE(154896), t240400, uint32_t(2)); }); });
(void)({ const Value t240401 = x_94876; ({ const Value t240402[] = {Value((cw_94894 * 0.27)), Value((-18.4))}; invoke(t240401, NM(147), SITE(154897), t240402, uint32_t(2)); }); });
(void)({ const Value t240403 = x_94876; ({ const Value t240404[] = {Value((cw_94894 * 0.38)), Value((-11.5))}; invoke(t240403, NM(147), SITE(154898), t240404, uint32_t(2)); }); });
(void)({ const Value t240405 = x_94876; invoke(t240405, NM(143), SITE(154899), nullptr, uint32_t(0)); });
(void)({ const Value t240406 = TX(14106); set(x_94876, NM(49), t240406, SITE(154900)); t240406; });
(void)({ const Value t240407 = x_94876; invoke(t240407, NM(141), SITE(154901), nullptr, uint32_t(0)); });
(void)({ const Value t240408 = x_94876; ({ const Value t240409[] = {Value(((-cw_94894) * 0.31)), Value((-12.0))}; invoke(t240408, NM(148), SITE(154902), t240409, uint32_t(2)); }); });
(void)({ const Value t240410 = x_94876; ({ const Value t240411[] = {Value(((-cw_94894) * 0.235)), Value((-17.3))}; invoke(t240410, NM(147), SITE(154903), t240411, uint32_t(2)); }); });
(void)({ const Value t240412 = x_94876; ({ const Value t240413[] = {Value((cw_94894 * 0.235)), Value((-17.3))}; invoke(t240412, NM(147), SITE(154904), t240413, uint32_t(2)); }); });
(void)({ const Value t240414 = x_94876; ({ const Value t240415[] = {Value((cw_94894 * 0.31)), Value((-12.0))}; invoke(t240414, NM(147), SITE(154905), t240415, uint32_t(2)); }); });
(void)({ const Value t240416 = x_94876; invoke(t240416, NM(143), SITE(154906), nullptr, uint32_t(0)); });
(void)({ const Value t240417 = TX(14107); set(x_94876, NM(49), t240417, SITE(154907)); t240417; });
(void)({ const Value t240418 = x_94876; ({ const Value t240419[] = {Value((((-cw_94894) / 2.0) + 1.0)), Value((-5.6)), Value((cw_94894 - 2.0)), Value(2.6)}; invoke(t240418, NM(243), SITE(154908), t240419, uint32_t(4)); }); });
(void)({ const Value t240420 = TX(14108); set(x_94876, NM(49), t240420, SITE(154909)); t240420; });
(void)({ const Value t240421 = x_94876; ({ const Value t240422[] = {Value(((-cw_94894) * 0.46)), Value((-10.4)), Value(5.4), Value(2.5)}; invoke(t240421, NM(243), SITE(154910), t240422, uint32_t(4)); }); });
(void)({ const Value t240423 = x_94876; ({ const Value t240424[] = {Value(((cw_94894 * 0.46) - 5.4)), Value((-10.4)), Value(5.4), Value(2.5)}; invoke(t240423, NM(243), SITE(154911), t240424, uint32_t(4)); }); });
(void)({ const Value t240425 = TX(14109); set(x_94876, NM(49), t240425, SITE(154912)); t240425; });
(void)({ const Value t240426 = x_94876; ({ const Value t240427[] = {Value((-3.0)), Value((-8.6)), Value(6.0), Value(2.0)}; invoke(t240426, NM(243), SITE(154913), t240427, uint32_t(4)); }); });
(void)({ const Value t240428 = x_94876; invoke(t240428, NM(61), SITE(154914), nullptr, uint32_t(0)); });
return undefined;
}
// find 145532
Value w16826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_94931 = null;
for (Walk t240462(({ const Value t240463 = self; invoke(t240463, NM(159), SITE(154933), nullptr, uint32_t(0)); })); t240462.next();) { Value p_94932 = t240462.now();
if (truthy(({ const Value t240468 = ({ const Value t240465 = ({ const Value t240464 = p_94932; !truthy(t240464) ? t240464 : Value(!equal(get(p_94932, NM(3707), SITE(154934)), Value(false))); }); !truthy(t240465) ? t240465 : Value(less(lengthOf(get(p_94932, NM(2486), SITE(154935)), SITE(154936)), Value(6.0), 3)); }); !truthy(t240468) ? t240468 : Value((!truthy(best2_94931) || (({ Value t240466 = get(p_94932, NM(3708), SITE(154937)); less(t240466, get(best2_94931, NM(3708), SITE(154938)), 1); }) && (std::fabs(({ Value t240467 = get(p_94932, NM(3708), SITE(154939)); (num(t240467) - num(get(best2_94931, NM(3708), SITE(154940)))); })) > 4000.0)))); }))) {
(void)(best2_94931 = p_94932);
}
}
return best2_94931;
}
// act 146848
Value w16990(const Call& c) { (void)c;     Value x_95162 = c[0]; 
(void)({ const double t240940 = 1.0; set(get(x_95162, NM(166), SITE(155410)), NM(1953), Value(t240940), SITE(155411)); t240940; });
return undefined;
}
// lines 147083
Value w17056(const Call& c) { (void)c;     Value x_95227 = c[0]; 
return listed({listed({TX(26), TX(14841)}), listed({TX(26), TX(14842)}), listed({TX(2438), TX(14843), TX(14844)}), listed({TX(1383), TX(14845)}), listed({TX(2675), TX(14846), TX(14847)}), listed({TX(26), TX(14848)}), listed({TX(1383), TX(14849)}), listed({TX(26), TX(14850)}), listed({TX(26), TX(14851)}), listed({TX(1383), TX(2147)}), listed({TX(26), TX(14852)}), listed({TX(3058), TX(14853), TX(14854)}), listed({TX(26), TX(14855)}), listed({TX(1383), TX(14856)}), listed({TX(26), TX(14857)}), listed({TX(2438), TX(14858), TX(14185)}), listed({TX(2438), TX(14859), TX(14185)}), listed({TX(1383), TX(14860)}), listed({TX(2675), TX(14861), TX(14715)}), listed({TX(3058), TX(14862), TX(3228)}), listed({TX(2675), TX(14863), TX(14864)})});
}
// quick 148381
Value w17283(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95583 = c[0]; 
Value c2_95584 = element(get(s2_95583, NM(1376), SITE(155992)), 0.0);
if (!truthy(c2_95584)) {
return ({ const Value t241543 = G.GOALS_4555; ({ const Value t241544[] = {s2_95583}; invoke(t241543, NM(1016), SITE(155993), t241544, uint32_t(1)); }); });
}
Value t_95585 = ({ const Value t241545[] = {Value((({ Value t241547 = ({ const Value t241546[] = {c2_95584}; call(G.expected_4499, undefined, t241546, uint32_t(1)); }); Jmin(num(t241547), f4796(c2_95584, undefined, undefined)); }) * 0.985))}; call(G.r2_4398, undefined, t241545, uint32_t(1)); });
return made(SHAPE(2384), {TX(3069), get(c2_95584, NM(92), SITE(155994)), t_95585, Value(1.0), glue({TX(15119), ({ const Value t241548[] = {t_95585}; call(G.sec5_4403, undefined, t241548, uint32_t(1)); }), TX(15120), ({ const Value t241549[] = {get(c2_95584, NM(92), SITE(155995))}; call(G.ours2_4421, undefined, t241549, uint32_t(1)); })})});
}
// function 148431
Value w17289(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_95592 = c.fn->held_()[0];  Value c3_95594 = c[0]; 
return ({ const Value t241565 = ({ const Value t241564[] = {s2_95592, c3_95594}; call(G.fit_4559, undefined, t241564, uint32_t(2)); }); !truthy(t241565) ? t241565 : Value((f4795(c3_95594) > 1200.0)); });
}
// ok 148446
Value w17316(const Call& c) { (void)c;      
return Value(true);
}
// title 148452
Value w17338(const Call& c) { (void)c;      
return TX(15155);
}
// week 148587
Value w17372(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95653 = c[0]; 
(void)({ const Value t241663[] = {s2_95653}; call(G.free2_4568, undefined, t241663, uint32_t(1)); });
Value l_95654 = f4864(s2_95653);
for (Walk t241664(get(l_95654, NM(2039), SITE(156098))); t241664.next();) { Value id_95655 = t241664.now();
(void)({ const Value t241665 = G.A2_4571; ({ const Value t241666[] = {s2_95653, id_95655}; invoke(t241665, NM(1928), SITE(156099), t241666, uint32_t(2)); }); });
}
{ double k_95656 = 0.0;
for (; ({ double t241668 = k_95656; less(Value(t241668), get(l_95654, NM(1974), SITE(156100)), 0); }); (k_95656 = (k_95656 + 1.0))) {
(void)({ const Value t241669 = G.A2_4571; ({ const Value t241670[] = {s2_95653}; invoke(t241669, NM(208), SITE(156101), t241670, uint32_t(1)); }); });
} }
(void)f4951(s2_95653);
return undefined;
}
// sit 149031
Value w17433(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95844 = c[0]; Value yes_95845 = c[1]; 
(void)({ const Value t242394[] = {s2_95844}; call(G.free2_4568, undefined, t242394, uint32_t(1)); });
Value q2_95846 = get(s2_95844, NM(748), SITE(156603));
(void)({ const Value t242395[] = {q2_95846, TX(15278)}; call(G.need2_4567, undefined, t242395, uint32_t(2)); });
(void)(yes_95845 = Value(num(yes_95845)));
if (equal(({ Value t242397; t242397 = ({ const Value t242399 = ({ Value t242398 = G.SITS2_4560; element(t242398, get(q2_95846, NM(117), SITE(156604))); }); if (t242399.none()) goto L242396; get(t242399, NM(391), SITE(156605)); }); L242396: t242397; }), Value(2.0))) {
{
(void)({ const Value t242400[] = {({ const bool t242404 = !truthy(yes_95845); t242404 ? Value(t242404) : ({ const Value t242402 = ({ Value t242401 = G.SITS2_4560; element(t242401, get(q2_95846, NM(117), SITE(156606))); }); ({ const Value t242403[] = {s2_95844}; invoke(t242402, NM(1197), SITE(156607), t242403, uint32_t(1)); }); }); }), (equal(get(q2_95846, NM(117), SITE(156608)), TX(2668)) ? TX(15280) : TX(15281))}; call(G.need2_4567, undefined, t242400, uint32_t(2)); });
(void)({ const Value t242405 = null; set(s2_95844, NM(748), t242405, SITE(156609)); t242405; });
(void)({ const Value t242406 = G.W7_4632; ({ const Value t242407[] = {s2_95844, q2_95846, yes_95845}; invoke(t242406, NM(1850), SITE(156610), t242407, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t242408[] = {({ const Value t242415 = ({ const bool t242411 = !truthy(yes_95845); t242411 ? Value(t242411) : ({ const Value t242409 = listed({TX(611), TX(15282), TX(15283)}); ({ const Value t242410[] = {get(q2_95846, NM(117), SITE(156611))}; invoke(t242409, NM(249), SITE(156612), t242410, uint32_t(1)); }); }); }); truthy(t242415) ? t242415 : ({ const Value t242413 = ({ Value t242412 = G.SITS2_4560; element(t242412, get(q2_95846, NM(117), SITE(156613))); }); ({ const Value t242414[] = {s2_95844}; invoke(t242413, NM(1197), SITE(156614), t242414, uint32_t(1)); }); }); }), TX(15284)}; call(G.need2_4567, undefined, t242408, uint32_t(2)); });
(void)({ const Value t242416 = null; set(s2_95844, NM(748), t242416, SITE(156615)); t242416; });
Value r_95847 = ({ const Value t242418 = get(q2_95846, NM(1), SITE(156616)); !truthy(t242418) ? t242418 : ({ Value t242417 = G.RIVALS_4455; element(t242417, get(q2_95846, NM(1), SITE(156617))); }); }); Value m3_95848 = ({ const Value t242420 = get(q2_95846, NM(1), SITE(156618)); !truthy(t242420) ? t242420 : ({ Value t242419 = get(s2_95844, NM(1900), SITE(156619)); element(t242419, get(q2_95846, NM(1), SITE(156620))); }); });
if (equal(get(q2_95846, NM(117), SITE(156621)), TX(15285))) {
{
if (truthy(yes_95845)) {
{
Value c2_95849 = ({ const Value t242423 = ({ const Value t242421 = get(s2_95844, NM(1376), SITE(156622)); ({ const Value t242422[] = {Value(function(w17434, "", 1, {}, 2))}; invoke(t242421, NM(332), SITE(156623), t242422, uint32_t(1)); }); }); truthy(t242423) ? t242423 : element(get(s2_95844, NM(1376), SITE(156624)), 0.0); });
if (truthy(c2_95849)) {
(void)({ Value t242425 = get(c2_95849, NM(1669), SITE(156627)); ({ const double t242424 = Jmax(5.0, (num(get(get(c2_95849, NM(1669), SITE(156625)), NM(37), SITE(156626))) - 10.0)); set(t242425, NM(37), Value(t242424), SITE(156628)); t242424; }); });
}
(void)({ const bool t242426 = true; set(m3_95848, NM(1995), Value(t242426), SITE(156629)); t242426; });
(void)({ const Value t242427[] = {s2_95844, glue({TX(15286), get(r_95847, NM(97), SITE(156630)), TX(15287), ({ const Value t242428[] = {({ const Value t242429[] = {r_95847}; call(G.he_4463, undefined, t242429, uint32_t(1)); })}; call(G.cap3_4465, undefined, t242428, uint32_t(1)); }), TX(15288)})}; call(G.note_4468, undefined, t242427, uint32_t(2)); });
}
} else {
{
({ const Value t242430 = m3_95848; const Value t242432 = get(t242430, NM(1992), SITE(156631)); const double t242433 = (num(t242432) + 1.0); set(t242430, NM(1992), Value(t242433), SITE(156632)); t242433; });
(void)({ const Value t242434[] = {s2_95844, glue({get(r_95847, NM(97), SITE(156633)), TX(15289)})}; call(G.note_4468, undefined, t242434, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t242435 = equal(get(q2_95846, NM(117), SITE(156634)), TX(611)); !t242435 ? Value(t242435) : yes_95845; }))) {
{
(void)({ const Value t242436[] = {s2_95844, Value(2.0)}; call(G.known2_4472, undefined, t242436, uint32_t(2)); });
Value c2_95851 = element(get(s2_95844, NM(1376), SITE(156635)), 0.0);
if (truthy(({ const Value t242437 = c2_95851; !truthy(t242437) ? t242437 : lengthOf(get(c2_95851, NM(1862), SITE(156636)), SITE(156637)); }))) {
(void)({ Value t242447 = get(s2_95844, NM(303), SITE(156645)); Value t242448 = get(c2_95851, NM(92), SITE(156646)); ({ const Value t242446 = ({ const Value t242438 = global(NM(39), SITE(156638)); ({ Arr* t242439 = array(3); t242439->push(({ const Value t242441 = ({ Value t242440 = get(s2_95844, NM(303), SITE(156639)); element(t242440, get(c2_95851, NM(92), SITE(156640))); }); !t242441.none() ? t242441 : Value(99.0); })); spread(t242439, ({ const Value t242444 = ({ const Value t242442 = get(c2_95851, NM(1862), SITE(156641)); ({ const Value t242443[] = {Value(function(w17435, "", 1, {}, 2))}; invoke(t242442, NM(4), SITE(156642), t242443, uint32_t(1)); }); }); ({ const Value t242445[] = {Value(function(w17436, "", 1, {}, 2))}; invoke(t242444, NM(41), SITE(156643), t242445, uint32_t(1)); }); })); t242439->push(Value(99.0)); const Value t242439r = invoke(t242438, NM(259), SITE(156644), t242439->a, uint32_t(t242439->n)); keep(t242439); t242439r; }); }); put(t242447, t242448, t242446); t242446; }); });
}
(void)({ const Value t242449[] = {s2_95844, ({ const Value t242450[] = {s2_95844, TX(15290), ({ Arr* t242451 = array(3); t242451->push(TX(15291)); t242451->push(TX(15292)); spread(t242451, (truthy(({ Value t242453; t242453 = lengthOf(({ const Value t242454 = c2_95851; if (t242454.none()) goto L242452; get(t242454, NM(1862), SITE(156647)); }), SITE(156648)); L242452: t242453; })) ? listed({TX(15293)}) : Value(array()))); Value{t242451}; })}; call(G.say2_4410, undefined, t242450, uint32_t(3)); })}; call(G.note_4468, undefined, t242449, uint32_t(2)); });
}
}
if (truthy(({ const bool t242455 = equal(get(q2_95846, NM(117), SITE(156649)), TX(15282)); !t242455 ? Value(t242455) : yes_95845; }))) {
{
(void)({ const Value t242456[] = {Value(!truthy(get(s2_95844, NM(1976), SITE(156650)))), TX(3180)}; call(G.need2_4567, undefined, t242456, uint32_t(2)); });
(void)({ const bool t242457 = true; set(s2_95844, NM(1976), Value(t242457), SITE(156651)); t242457; });
(void)f4791(s2_95844, Value(180.0), TX(3467));
(void)({ const Value t242458[] = {s2_95844, Value(3.0)}; call(G.known2_4472, undefined, t242458, uint32_t(2)); });
if ((Jmod(num(get(s2_95844, NM(1849), SITE(156652))), 2.0) == 0.0)) {
for (Walk t242459(({ const Value t242460 = global(NM(2), SITE(156653)); ({ const Value t242461[] = {G.CLASSES_4438}; invoke(t242460, NM(421), SITE(156654), t242461, uint32_t(1)); }); })); t242459.next();) { Value c2_95854 = t242459.now();
(void)f4810(s2_95844, c2_95854);
}
}
(void)({ const Value t242462[] = {s2_95844, TX(15294)}; call(G.note_4468, undefined, t242462, uint32_t(2)); });
}
}
if (equal(get(q2_95846, NM(117), SITE(156655)), TX(15283))) {
{
if (truthy(yes_95845)) {
{
(void)f4791(s2_95844, Value(250.0), TX(2674));
(void)({ Value t242465 = get(s2_95844, NM(1875), SITE(156656)); ({ const Value t242464 = ({ const Value t242463[] = {s2_95844}; call(G.stamp2_4502, undefined, t242463, uint32_t(1)); }); set(t242465, NM(2064), t242464, SITE(156657)); t242464; }); });
if (truthy(({ const Value t242466[] = {s2_95844, Value(0.25)}; call(G.hit_4408, undefined, t242466, uint32_t(2)); }))) {
{
(void)({ const Value t242467[] = {s2_95844, Value((-15.0))}; call(G.known2_4472, undefined, t242467, uint32_t(2)); });
(void)({ const Value t242469 = add(({ const Value t242468[] = {s2_95844}; call(G.stamp2_4502, undefined, t242468, uint32_t(1)); }), Value(8.0)); set(s2_95844, NM(1984), t242469, SITE(156658)); t242469; });
(void)({ const Value t242470[] = {s2_95844, TX(15295), TX(2653)}; call(G.note_4468, undefined, t242470, uint32_t(3)); });
}
} else {
(void)({ const Value t242471[] = {s2_95844, TX(15296)}; call(G.note_4468, undefined, t242471, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t242472 = Jmax(0.0, (num(get(m3_95848, NM(1992), SITE(156659))) - 1.0)); set(m3_95848, NM(1992), Value(t242472), SITE(156660)); t242472; });
(void)({ const Value t242473[] = {s2_95844, Value(1.0)}; call(G.known2_4472, undefined, t242473, uint32_t(2)); });
(void)({ const Value t242474[] = {s2_95844, TX(15297)}; call(G.note_4468, undefined, t242474, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t242475 = equal(get(q2_95846, NM(117), SITE(156661)), TX(2915)); !t242475 ? Value(t242475) : yes_95845; }))) {
{
Value c2_95855 = ({ const Value t242476 = get(s2_95844, NM(1376), SITE(156662)); ({ const Value t242477[] = {Value(function(w17437, "", 1, {s2_95844}, 2))}; invoke(t242476, NM(332), SITE(156663), t242477, uint32_t(1)); }); }); Value v_95856 = ({ const Value t242478[] = {Value(f4795(c2_95855))}; call(G.round52_4402, undefined, t242478, uint32_t(1)); });
(void)f4791(s2_95844, v_95856, TX(3277));
(void)({ const Value t242481 = ({ const Value t242479 = get(s2_95844, NM(1376), SITE(156664)); ({ const Value t242480[] = {Value(function(w17438, "", 1, {c2_95855}, 2))}; invoke(t242479, NM(4), SITE(156665), t242480, uint32_t(1)); }); }); set(s2_95844, NM(1376), t242481, SITE(156666)); t242481; });
(void)({ const Value t242484 = ({ const Value t242482 = get(s2_95844, NM(1884), SITE(156667)); ({ const Value t242483[] = {Value(function(w17439, "", 1, {c2_95855}, 2))}; invoke(t242482, NM(4), SITE(156668), t242483, uint32_t(1)); }); }); set(s2_95844, NM(1884), t242484, SITE(156669)); t242484; });
(void)({ const Value t242485[] = {s2_95844, glue({TX(2841), ({ const Value t242486[] = {get(c2_95855, NM(92), SITE(156670))}; call(G.the_4422, undefined, t242486, uint32_t(1)); }), TX(15298), ({ const Value t242487[] = {v_95856}; call(G.money_4401, undefined, t242487, uint32_t(1)); }), TX(15299)})}; call(G.note_4468, undefined, t242485, uint32_t(2)); });
}
}
if (truthy(({ const bool t242488 = equal(get(q2_95846, NM(117), SITE(156671)), TX(242)); !t242488 ? Value(t242488) : yes_95845; }))) {
{
(void)({ const Value t242489[] = {s2_95844, Value(120.0)}; call(G.cash_4570, undefined, t242489, uint32_t(2)); });
(void)f4791(s2_95844, Value((-120.0)), TX(2674));
Value c2_95860 = element(get(s2_95844, NM(1376), SITE(156672)), 0.0);
if (truthy(({ const Value t242490[] = {s2_95844, Value(0.55)}; call(G.hit_4408, undefined, t242490, uint32_t(2)); }))) {
{
Value kind3_95861 = ({ const Value t242491[] = {s2_95844, ({ const Value t242492[] = {get(c2_95860, NM(92), SITE(156673))}; call(G.kindsFor_4427, undefined, t242492, uint32_t(1)); })}; call(G.pick4_4406, undefined, t242491, uint32_t(2)); });
(void)({ const Value t242497 = ({ const Value t242495 = ({ Arr* t242493 = array(2); spread(t242493, get(c2_95860, NM(851), SITE(156674))); t242493->push(made(SHAPE(737), {kind3_95861, Value(Jround(num(({ const Value t242494[] = {s2_95844, Value(45.0), Value(90.0)}; call(G.between5_4407, undefined, t242494, uint32_t(3)); }))))})); Value{t242493}; }); ({ const Value t242496[] = {Value((-2.0))}; invoke(t242495, NM(197), SITE(156675), t242496, uint32_t(1)); }); }); set(c2_95860, NM(851), t242497, SITE(156676)); t242497; });
(void)({ const Value t242498[] = {s2_95844, glue({TX(15300), ({ const Value t242499 = get(element(G.TYRES2_4426, kind3_95861), NM(18), SITE(156677)); invoke(t242499, NM(1930), SITE(156678), nullptr, uint32_t(0)); }), TX(15301)}), TX(2685)}; call(G.note_4468, undefined, t242498, uint32_t(3)); });
}
} else {
(void)({ const Value t242500[] = {s2_95844, TX(15302)}; call(G.note_4468, undefined, t242500, uint32_t(2)); });
}
}
}
if (equal(get(q2_95846, NM(117), SITE(156679)), TX(935))) {
{
if (truthy(({ const Value t242501 = yes_95845; !truthy(t242501) ? t242501 : get(s2_95844, NM(1908), SITE(156680)); }))) {
{
(void)({ const Value t242502[] = {s2_95844}; call(G.evening_4569, undefined, t242502, uint32_t(1)); });
(void)({ const Value t242504 = ({ const Value t242503[] = {add(get(s2_95844, NM(1922), SITE(156681)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp29_4397, undefined, t242503, uint32_t(3)); }); set(s2_95844, NM(1922), t242504, SITE(156682)); t242504; });
(void)({ const bool t242505 = true; set(m3_95848, NM(1995), Value(t242505), SITE(156683)); t242505; });
(void)({ const Value t242506[] = {s2_95844, TX(15303)}; call(G.note_4468, undefined, t242506, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t242507 = equal(get(q2_95846, NM(117), SITE(156684)), TX(4476)); !t242507 ? Value(t242507) : yes_95845; }))) {
{
Value c2_95862 = ({ const Value t242510 = ({ const Value t242508 = get(s2_95844, NM(1376), SITE(156685)); ({ const Value t242509[] = {Value(function(w17440, "", 1, {s2_95844}, 2))}; invoke(t242508, NM(332), SITE(156686), t242509, uint32_t(1)); }); }); truthy(t242510) ? t242510 : element(get(s2_95844, NM(1376), SITE(156687)), 0.0); });
(void)f4791(s2_95844, Value(400.0), TX(2674));
(void)({ Value t242512 = get(c2_95862, NM(1669), SITE(156690)); ({ const double t242511 = Jmax(5.0, (num(get(get(c2_95862, NM(1669), SITE(156688)), NM(37), SITE(156689))) - 25.0)); set(t242512, NM(37), Value(t242511), SITE(156691)); t242511; }); });
(void)({ const double t242513 = Jmax(8.0, (num(get(c2_95862, NM(1868), SITE(156692))) - 14.0)); set(c2_95862, NM(1868), Value(t242513), SITE(156693)); t242513; });
(void)({ const Value t242514[] = {s2_95844, TX(15304)}; call(G.note_4468, undefined, t242514, uint32_t(2)); });
}
}
if (truthy(({ const bool t242515 = equal(get(q2_95846, NM(117), SITE(156694)), TX(8209)); !t242515 ? Value(t242515) : yes_95845; }))) {
{
(void)({ const Value t242516[] = {s2_95844}; call(G.evening_4569, undefined, t242516, uint32_t(1)); });
for (Walk t242517(({ const Value t242518 = global(NM(2), SITE(156695)); ({ const Value t242519[] = {G.RIVALS_4455}; invoke(t242518, NM(421), SITE(156696), t242519, uint32_t(1)); }); })); t242517.next();) { Value id_95864 = t242517.now();
{
Value p_95865 = element(G.RIVALS_4455, id_95864);
(void)({ Value t242524 = element(get(s2_95844, NM(1900), SITE(156700)), id_95864); ({ const Value t242523 = ({ const Value t242520[] = {Value(({ Value t242522 = element(get(({ Value t242521 = G.T3_4417; element(t242521, get(p_95865, NM(92), SITE(156697))); }), NM(1807), SITE(156698)), 0.0); (num(t242522) * num(get(p_95865, NM(835), SITE(156699)))); }))}; call(G.r2_4398, undefined, t242520, uint32_t(1)); }); set(t242524, NM(1107), t242523, SITE(156701)); t242523; }); });
}
}
(void)({ const Value t242525[] = {s2_95844, TX(15305)}; call(G.note_4468, undefined, t242525, uint32_t(2)); });
}
}
if (equal(get(q2_95846, NM(117), SITE(156702)), TX(15306))) {
{
if (truthy(yes_95845)) {
{
(void)({ const Value t242526[] = {s2_95844}; call(G.evening_4569, undefined, t242526, uint32_t(1)); });
(void)({ const bool t242527 = true; set(m3_95848, NM(1995), Value(t242527), SITE(156703)); t242527; });
(void)({ const double t242528 = Jmax(0.0, (num(get(m3_95848, NM(1992), SITE(156704))) - 1.0)); set(m3_95848, NM(1992), Value(t242528), SITE(156705)); t242528; });
(void)({ const Value t242529[] = {s2_95844, glue({TX(15307), get(r_95847, NM(97), SITE(156706)), TX(2661), ({ const Value t242530[] = {({ const Value t242531[] = {r_95847}; call(G.he_4463, undefined, t242531, uint32_t(1)); })}; call(G.cap3_4465, undefined, t242530, uint32_t(1)); }), TX(15308)})}; call(G.note_4468, undefined, t242529, uint32_t(2)); });
}
} else {
{
({ const Value t242532 = m3_95848; const Value t242534 = get(t242532, NM(1992), SITE(156707)); const double t242535 = (num(t242534) + 1.0); set(t242532, NM(1992), Value(t242535), SITE(156708)); t242535; });
(void)({ const Value t242536[] = {s2_95844, glue({get(r_95847, NM(97), SITE(156709)), TX(15309)})}; call(G.note_4468, undefined, t242536, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t242537 = equal(get(q2_95846, NM(117), SITE(156710)), TX(2373)); !t242537 ? Value(t242537) : yes_95845; }))) {
{
(void)({ const Value t242538[] = {s2_95844}; call(G.evening_4569, undefined, t242538, uint32_t(1)); });
(void)({ const Value t242539[] = {s2_95844, Value(2.5)}; call(G.known2_4472, undefined, t242539, uint32_t(2)); });
(void)({ const Value t242540[] = {s2_95844, ({ const Value t242541[] = {s2_95844, TX(2373), listed({TX(15310), TX(15311)})}; call(G.say2_4410, undefined, t242541, uint32_t(3)); })}; call(G.note_4468, undefined, t242540, uint32_t(2)); });
}
}
if (truthy(({ const bool t242542 = equal(get(q2_95846, NM(117), SITE(156711)), TX(13182)); !t242542 ? Value(t242542) : yes_95845; }))) {
{
Value c2_95866 = ({ const Value t242543 = get(s2_95844, NM(1376), SITE(156712)); ({ const Value t242544[] = {Value(function(w17441, "", 1, {s2_95844}, 2))}; invoke(t242543, NM(332), SITE(156713), t242544, uint32_t(1)); }); });
if (truthy(({ const Value t242545[] = {s2_95844, Value(0.25)}; call(G.hit_4408, undefined, t242545, uint32_t(2)); }))) {
{
(void)({ const double t242546 = Jmax(6.0, (num(get(c2_95866, NM(1840), SITE(156714))) - 9.0)); set(c2_95866, NM(1840), Value(t242546), SITE(156715)); t242546; });
(void)({ const Value t242547[] = {s2_95844, TX(15312), TX(2653)}; call(G.note_4468, undefined, t242547, uint32_t(3)); });
}
} else {
{
(void)({ const double t242548 = 0.8; set(c2_95866, NM(1869), Value(t242548), SITE(156716)); t242548; });
(void)({ const Value t242549[] = {s2_95844, TX(15313)}; call(G.note_4468, undefined, t242549, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_95846, NM(117), SITE(156717)), TX(503))) {
{
if (truthy(yes_95845)) {
{
(void)({ const Value t242550[] = {s2_95844, Value(60.0)}; call(G.cash_4570, undefined, t242550, uint32_t(2)); });
(void)f4791(s2_95844, Value((-60.0)), TX(2674));
(void)({ Value t242553 = get(s2_95844, NM(1875), SITE(156718)); ({ const Value t242552 = ({ const Value t242551[] = {s2_95844}; call(G.stamp2_4502, undefined, t242551, uint32_t(1)); }); set(t242553, NM(2028), t242552, SITE(156719)); t242552; }); });
(void)({ const Value t242554[] = {s2_95844, TX(15314), TX(2685)}; call(G.note_4468, undefined, t242554, uint32_t(3)); });
}
} else {
{
(void)({ const double t242555 = 0.0; set(get(s2_95844, NM(1875), SITE(156720)), NM(2028), Value(t242555), SITE(156721)); t242555; });
(void)({ const Value t242556[] = {s2_95844, TX(15315)}; call(G.note_4468, undefined, t242556, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t242557 = equal(get(q2_95846, NM(117), SITE(156722)), TX(937)); !t242557 ? Value(t242557) : yes_95845; }))) {
{
(void)({ const Value t242558[] = {s2_95844}; call(G.evening_4569, undefined, t242558, uint32_t(1)); });
(void)f4791(s2_95844, Value(170.0), TX(2674));
Value c2_95868 = ({ const Value t242559 = get(s2_95844, NM(1376), SITE(156723)); ({ const Value t242560[] = {Value(function(w17442, "", 1, {s2_95844}, 2))}; invoke(t242559, NM(332), SITE(156724), t242560, uint32_t(1)); }); });
(void)({ Value t242562 = get(c2_95868, NM(1669), SITE(156727)); ({ const double t242561 = Jmax(5.0, (num(get(get(c2_95868, NM(1669), SITE(156725)), NM(37), SITE(156726))) - 6.0)); set(t242562, NM(37), Value(t242561), SITE(156728)); t242561; }); });
if (truthy(get(c2_95868, NM(1882), SITE(156729)))) {
(void)({ const Value t242563 = c2_95868; const Value t242565 = get(t242563, NM(1882), SITE(156730)); const Value t242566 = add(t242565, Value(600.0)); set(t242563, NM(1882), t242566, SITE(156731)); t242566; });
}
(void)({ const bool t242567 = true; set(m3_95848, NM(1995), Value(t242567), SITE(156732)); t242567; });
(void)({ const Value t242568[] = {s2_95844, TX(15316)}; call(G.note_4468, undefined, t242568, uint32_t(2)); });
}
}
if (equal(get(q2_95846, NM(117), SITE(156733)), TX(646))) {
{
if (truthy(yes_95845)) {
{
(void)({ const Value t242569[] = {s2_95844, Value(90.0)}; call(G.cash_4570, undefined, t242569, uint32_t(2)); });
(void)f4791(s2_95844, Value((-90.0)), TX(2674));
(void)({ const double t242570 = 1.0; set(get(s2_95844, NM(1875), SITE(156734)), NM(959), Value(t242570), SITE(156735)); t242570; });
(void)({ const Value t242571[] = {s2_95844, TX(15317)}; call(G.note_4468, undefined, t242571, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t242572[] = {s2_95844, Value(0.3)}; call(G.hit_4408, undefined, t242572, uint32_t(2)); }))) {
{
double v_95870 = Jmin(260.0, Jmax(0.0, num(get(s2_95844, NM(866), SITE(156736)))));
(void)f4791(s2_95844, Value((-v_95870)), TX(2674));
(void)({ const Value t242573[] = {s2_95844, glue({TX(15318), ({ const Value t242574[] = {Value(v_95870)}; call(G.money_4401, undefined, t242574, uint32_t(1)); }), TX(15319)}), TX(2653)}; call(G.note_4468, undefined, t242573, uint32_t(3)); });
}
} else {
(void)({ const Value t242575[] = {s2_95844, TX(15320)}; call(G.note_4468, undefined, t242575, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_95846, NM(117), SITE(156737)), TX(15321))) {
{
Value c2_95871 = ({ const Value t242576 = get(s2_95844, NM(1376), SITE(156738)); ({ const Value t242577[] = {Value(function(w17443, "", 1, {s2_95844}, 2))}; invoke(t242576, NM(332), SITE(156739), t242577, uint32_t(1)); }); });
if (truthy(({ const Value t242578 = yes_95845; !truthy(t242578) ? t242578 : c2_95871; }))) {
{
for (Walk t242579(get(c2_95871, NM(1861), SITE(156740))); t242579.next();) { Value x_95874 = t242579.now();
(void)({ const bool t242581 = ({ const bool t242580 = true; set(x_95874, NM(1844), Value(t242580), SITE(156741)); t242580; }); set(x_95874, NM(1824), Value(t242581), SITE(156742)); t242581; });
}
if (truthy(({ const Value t242582[] = {s2_95844, Value(0.16)}; call(G.hit_4408, undefined, t242582, uint32_t(2)); }))) {
{
(void)({ const double t242583 = Jmax(40.0, (num(get(c2_95871, NM(32), SITE(156743))) - 12.0)); set(c2_95871, NM(32), Value(t242583), SITE(156744)); t242583; });
(void)({ const Value t242584[] = {s2_95844, glue({TX(15322), ({ const Value t242585[] = {get(c2_95871, NM(92), SITE(156745))}; call(G.the_4422, undefined, t242585, uint32_t(1)); }), TX(15323)}), TX(2653)}; call(G.note_4468, undefined, t242584, uint32_t(3)); });
}
} else {
(void)({ const Value t242586[] = {s2_95844, glue({TX(15322), ({ const Value t242587[] = {get(c2_95871, NM(92), SITE(156746))}; call(G.the_4422, undefined, t242587, uint32_t(1)); }), TX(15324)})}; call(G.note_4468, undefined, t242586, uint32_t(2)); });
}
}
} else {
(void)({ const Value t242588[] = {s2_95844, TX(15325)}; call(G.note_4468, undefined, t242588, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t242589 = equal(get(q2_95846, NM(117), SITE(156747)), TX(2944)); !t242589 ? Value(t242589) : yes_95845; }))) {
{
(void)({ const Value t242590 = get(s2_95844, NM(1884), SITE(156748)); ({ const Value t242591[] = {get(q2_95846, NM(201), SITE(156749))}; invoke(t242590, NM(5), SITE(156750), t242591, uint32_t(1)); }); });
(void)({ const Value t242592[] = {s2_95844, glue({TX(15326), get(r_95847, NM(97), SITE(156751)), TX(15327), ({ const Value t242593[] = {get(get(q2_95846, NM(201), SITE(156752)), NM(2017), SITE(156753))}; call(G.money_4401, undefined, t242593, uint32_t(1)); }), TX(15328)})}; call(G.note_4468, undefined, t242592, uint32_t(2)); });
}
}
if (truthy(({ const bool t242594 = equal(get(q2_95846, NM(117), SITE(156754)), TX(2946)); !t242594 ? Value(t242594) : yes_95845; }))) {
(void)({ const Value t242598 = ({ const Value t242596 = ({ Arr* t242595 = array(2); spread(t242595, get(s2_95844, NM(391), SITE(156755))); t242595->push(get(q2_95846, NM(333), SITE(156756))); Value{t242595}; }); ({ const Value t242597[] = {Value((-2.0))}; invoke(t242596, NM(197), SITE(156757), t242597, uint32_t(1)); }); }); set(s2_95844, NM(391), t242598, SITE(156758)); t242598; });
}
if (truthy(({ const bool t242599 = equal(get(q2_95846, NM(117), SITE(156759)), TX(2949)); !t242599 ? Value(t242599) : yes_95845; }))) {
{
(void)({ const Value t242600 = get(s2_95844, NM(1699), SITE(156760)); ({ const Value t242601[] = {get(q2_95846, NM(168), SITE(156761))}; invoke(t242600, NM(5), SITE(156762), t242601, uint32_t(1)); }); });
(void)({ const Value t242602[] = {s2_95844, glue({TX(15329), ({ const Value t242603[] = {get(get(get(q2_95846, NM(168), SITE(156763)), NM(912), SITE(156764)), NM(92), SITE(156765))}; call(G.a_4425, undefined, t242603, uint32_t(1)); }), TX(2661), ({ const Value t242604[] = {get(get(q2_95846, NM(168), SITE(156766)), NM(497), SITE(156767))}; call(G.money_4401, undefined, t242604, uint32_t(1)); }), TX(2700)})}; call(G.note_4468, undefined, t242602, uint32_t(2)); });
}
}
if (equal(get(q2_95846, NM(117), SITE(156768)), TX(2951))) {
(void)({ Value t242606 = get(s2_95844, NM(1875), SITE(156769)); ({ const double t242605 = 1.0; put(t242606, add(TX(309), get(s2_95844, NM(374), SITE(156770))), Value(t242605)); t242605; }); });
}
if (truthy(({ const bool t242607 = equal(get(q2_95846, NM(117), SITE(156771)), TX(2951)); !t242607 ? Value(t242607) : yes_95845; }))) {
{
(void)({ const Value t242608[] = {s2_95844, Value(1.0)}; call(G.known2_4472, undefined, t242608, uint32_t(2)); });
(void)({ const Value t242609[] = {s2_95844, TX(15330)}; call(G.note_4468, undefined, t242609, uint32_t(2)); });
}
}
if (truthy(({ const bool t242610 = equal(get(q2_95846, NM(117), SITE(156772)), TX(2945)); !t242610 ? Value(t242610) : yes_95845; }))) {
{
(void)({ const Value t242611[] = {s2_95844, Value(5.0)}; call(G.cash_4570, undefined, t242611, uint32_t(2)); });
(void)f4791(s2_95844, Value((-5.0)), TX(2674));
(void)({ const Value t242615 = ({ const Value t242612[] = {Value(({ Value t242614 = element(get(({ Value t242613 = G.T3_4417; element(t242613, get(r_95847, NM(92), SITE(156773))); }), NM(1807), SITE(156774)), 0.0); (num(t242614) * num(get(r_95847, NM(835), SITE(156775)))); }))}; call(G.r2_4398, undefined, t242612, uint32_t(1)); }); set(m3_95848, NM(1107), t242615, SITE(156776)); t242615; });
(void)({ const Value t242616[] = {s2_95844, glue({TX(15331), get(r_95847, NM(97), SITE(156777)), TX(15332), ({ const Value t242617[] = {get(m3_95848, NM(1107), SITE(156778))}; call(G.sec5_4403, undefined, t242617, uint32_t(1)); }), TX(15333), ({ const Value t242618[] = {r_95847}; call(G.he_4463, undefined, t242618, uint32_t(1)); }), TX(15334)})}; call(G.note_4468, undefined, t242616, uint32_t(2)); });
}
}
if (truthy(({ const bool t242619 = equal(get(q2_95846, NM(117), SITE(156779)), TX(2950)); !t242619 ? Value(t242619) : yes_95845; }))) {
{
(void)({ const Value t242621 = ({ const Value t242620[] = {add(get(s2_95844, NM(1922), SITE(156780)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp29_4397, undefined, t242620, uint32_t(3)); }); set(s2_95844, NM(1922), t242621, SITE(156781)); t242621; });
(void)({ const Value t242622[] = {s2_95844, Value(1.5)}; call(G.known2_4472, undefined, t242622, uint32_t(2)); });
(void)({ const Value t242623[] = {s2_95844, TX(15335)}; call(G.note_4468, undefined, t242623, uint32_t(2)); });
}
}
if (truthy(({ const bool t242624 = equal(get(q2_95846, NM(117), SITE(156782)), TX(2694)); !t242624 ? Value(t242624) : yes_95845; }))) {
{
(void)({ const Value t242625[] = {s2_95844, Value(400.0)}; call(G.cash_4570, undefined, t242625, uint32_t(2)); });
(void)f4791(s2_95844, Value((-400.0)), TX(2674));
(void)({ Value t242628 = get(s2_95844, NM(1875), SITE(156783)); ({ const Value t242627 = add(({ const Value t242626[] = {s2_95844}; call(G.stamp2_4502, undefined, t242626, uint32_t(1)); }), Value(4.0)); set(t242628, NM(2035), t242627, SITE(156784)); t242627; }); });
}
}
if (equal(get(q2_95846, NM(117), SITE(156785)), TX(4483))) {
{
if (truthy(yes_95845)) {
{
Value c2_95875 = ({ const Value t242633 = ({ const Value t242629 = get(s2_95844, NM(1376), SITE(156786)); ({ const Value t242630[] = {Value(function(w17445, "", 1, {s2_95844}, 2))}; invoke(t242629, NM(332), SITE(156787), t242630, uint32_t(1)); }); }); truthy(t242633) ? t242633 : ({ const Value t242631 = get(s2_95844, NM(1376), SITE(156788)); ({ const Value t242632[] = {Value(function(w17447, "", 1, {s2_95844}, 2))}; invoke(t242631, NM(332), SITE(156789), t242632, uint32_t(1)); }); }); });
if (truthy(({ const Value t242634 = c2_95875; !truthy(t242634) ? t242634 : get(s2_95844, NM(1908), SITE(156790)); }))) {
(void)({ const Value t242635 = G.A2_4571; ({ const Value t242636[] = {s2_95844, get(c2_95875, NM(1), SITE(156791))}; invoke(t242635, NM(70), SITE(156792), t242636, uint32_t(2)); }); });
}
(void)({ const double t242637 = Jmax(0.0, (num(get(m3_95848, NM(1992), SITE(156793))) - 1.0)); set(m3_95848, NM(1992), Value(t242637), SITE(156794)); t242637; });
}
}
}
}
return undefined;
}
// next 149339
Value w17458(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95919 = c[0]; 
Value e_95920 = get(s2_95919, NM(1985), SITE(156957));
(void)({ const Value t242805[] = {Value(equal(({ Value t242807; t242807 = ({ const Value t242808 = e_95920; if (t242808.none()) goto L242806; get(t242808, NM(1731), SITE(156958)); }); L242806: t242807; }), TX(3219))), TX(15208)}; call(G.need2_4567, undefined, t242805, uint32_t(2)); });
(void)f4905(s2_95919);
return undefined;
}
// function 150466
Value w17543(const Call& c) { (void)c;     Value c2_96080 = c[0]; 
return ({ const Value t243205 = get(c2_96080, NM(1864), SITE(157404)); !truthy(t243205) ? t243205 : Value(less(get(get(c2_96080, NM(1864), SITE(157405)), NM(37), SITE(157406)), Value(0.0), 1)); });
}
// function 150553
Value w17595(const Call& c) { Globals& G = *now_; (void)c;     Value k2_96201 = c[0]; 
return get(element(G.GEAR_4504, k2_96201), NM(18), SITE(158120));
}
// function 150572
Value w17611(const Call& c) { (void)c;   const Value s2_96189 = c.fn->held_()[0];  Value x_96224 = c[0]; Value y_96225 = c[1]; 
return Value(({ const double t243991 = ({ Value t243989 = ({ const Value t243984 = ({ const Value t243983 = get(s2_96189, NM(2991), SITE(158175)); truthy(t243983) ? t243983 : Value(array()); }); ({ const Value t243985[] = {get(y_96225, NM(97), SITE(158176))}; invoke(t243984, NM(249), SITE(158177), t243985, uint32_t(1)); }); }); (num(t243989) - num(({ const Value t243987 = ({ const Value t243986 = get(s2_96189, NM(2991), SITE(158178)); truthy(t243986) ? t243986 : Value(array()); }); ({ const Value t243988[] = {get(x_96224, NM(97), SITE(158179))}; invoke(t243987, NM(249), SITE(158180), t243988, uint32_t(1)); }); }))); }); truthy(t243991) ? t243991 : ({ Value t243990 = get(x_96224, NM(457), SITE(158181)); (num(t243990) - num(get(y_96225, NM(457), SITE(158182)))); }); }));
}
// constructor 150681
Value w17681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_96340 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_96341 = c[0]; 
(void)({ const Value t244331 = app_96341; set(self, NM(3402), t244331, SITE(158544)); t244331; });
(void)({ const Value t244332 = self; set(_Runs_96340->v, NM(921), t244332, SITE(158545)); t244332; });
(void)({ const Value t244333[] = {Value(function(w17682, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2292), SITE(158546)), undefined, t244333, uint32_t(2)); });
return self;
}
// function 150761
Value w17695(const Call& c) { Globals& G = *now_; (void)c;   const Value more7_96373 = c.fn->held_()[0];  Value l_96379 = c[0]; 
return Value(({ Value t244458 = ({ const Value t244457[] = {get(l_96379, NM(1), SITE(158710))}; call(G.landOf3_4535, undefined, t244457, uint32_t(1)); }); equal(t244458, get(more7_96373, NM(63), SITE(158711))); }));
}
// over 150827
Value w17700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_96397 = c[0]; Value t_96398 = c[1]; 
return ({ const Value t244553 = ({ const bool t244552 = (!truthy(get(r_96397, NM(391), SITE(158844))) && !!truthy(({ const Value t244550[] = {get(get(r_96397, NM(912), SITE(158845)), NM(92), SITE(158846))}; call(G.doomOf_167, undefined, t244550, uint32_t(1)); }))); !t244552 ? Value(t244552) : ({ const Value t244551[] = {get(get(self, NM(3402), SITE(158847)), NM(575), SITE(158848)), r_96397}; call(G.settled_4642, undefined, t244551, uint32_t(2)); }); }); !truthy(t244553) ? t244553 : Value((less(get(t_96398, NM(1840), SITE(158849)), Value(0.0), 2) || less(get(t_96398, NM(1860), SITE(158850)), Value(0.0), 2))); });
}
// constructor 151676
Value w17796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245036 = construct(G.Scene3_4101, nullptr, uint32_t(0)); set(self, NM(1128), t245036, SITE(159487)); t245036; });
(void)({ Value t245039 = get(self, NM(1128), SITE(159490)); ({ const bool t245038 = ({ const bool t245037 = true; set(get(self, NM(1128), SITE(159488)), NM(1180), Value(t245037), SITE(159489)); t245037; }); set(t245039, NM(853), Value(t245038), SITE(159491)); t245038; }); });
return self;
}
// PARK 152247
Value w17874(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_4722);
}
// posts2 152881
Value w17943(const Call& c) { Globals& G = *now_; (void)c;     Value p_96957 = c[0]; Value R3_96958 = c[1]; Value deck4_96959 = c[2]; Value near13_96960 = c[3]; Value t245990 = c[4]; if (t245990.undef()) t245990 = Value(0.0); Value t_96961 = t245990; 
for (Walk t245991(listed({Value((-1.0)), Value(1.0)})); t245991.next();) { Value d_96962 = t245991.now();
{
double a2_96963 = (num(d_96962) * num(add(R3_96958, Value(0.13))));
(void)({ const Value t245992 = p_96957; ({ const Value t245993[] = {Value(a2_96963), Value(0.16), Value(0.4)}; invoke(t245992, NM(289), SITE(160240), t245993, uint32_t(3)); }); });
(void)({ const Value t245994 = p_96957; ({ const Value t245995[] = {Value((a2_96963 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near13_96960) ? TX(15982) : TX(15983))}; invoke(t245994, NM(108), SITE(160241), t245995, uint32_t(5)); }); });
(void)({ const Value t245996 = p_96957; ({ const Value t245997[] = {Value((a2_96963 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near13_96960) ? ({ const Value t245998 = p_96957; ({ const Value t245999[] = {Value((a2_96963 - 0.08)), Value(0.0), Value((a2_96963 + 0.08)), Value(0.0), listed({Value(0.0), TX(15984)}), listed({Value(0.4), TX(15985)}), listed({Value(1.0), TX(15986)})}; invoke(t245998, NM(201), SITE(160242), t245999, uint32_t(7)); }); }) : TX(15987))}; invoke(t245996, NM(108), SITE(160243), t245997, uint32_t(5)); }); });
if (truthy(near13_96960)) {
{
(void)({ const Value t246000 = p_96957; ({ const Value t246001[] = {Value((a2_96963 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(15988), Value(0.0)}; invoke(t246000, NM(108), SITE(160244), t246001, uint32_t(6)); }); });
{ double n3_96964 = 0.0;
for (; (n3_96964 < 26.0); (n3_96964 = (n3_96964 + 1.0))) {
{
double y_96965 = (0.12 + Jmod(({ double t246003 = (n3_96964 * 0.08); (t246003 + (num(deck4_96959) * 1.7)); }), 2.04));
(void)({ const Value t246004 = p_96957; ({ const Value t246005[] = {listed({listed({Value((a2_96963 - 0.02)), Value(y_96965)}), listed({Value((a2_96963 + 0.02)), Value((y_96965 + 0.03))})}), TX(15913), Value(0.01)}; invoke(t246004, NM(168), SITE(160245), t246005, uint32_t(3)); }); });
}
} }
(void)({ const Value t246006 = p_96957; ({ const Value t246007[] = {Value((a2_96963 - 0.1)), Value((num(deck4_96959) - 0.15)), Value(0.2), Value(0.17), TX(15973), Value(1.0), Value(0.015)}; invoke(t246006, NM(108), SITE(160246), t246007, uint32_t(7)); }); });
(void)({ const Value t246008 = p_96957; ({ const Value t246009[] = {Value(a2_96963), Value(2.24), Value(0.02), G.BRASS_4724}; invoke(t246008, NM(94), SITE(160247), t246009, uint32_t(4)); }); });
}
}
}
}
if (truthy(near13_96960)) {
{
(void)({ const Value t246010 = p_96957; ({ const Value t246011[] = {Value((num(add(R3_96958, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(6802)}; invoke(t246010, NM(108), SITE(160248), t246011, uint32_t(5)); }); });
(void)({ const Value t246012 = p_96957; ({ const Value t246013[] = {TX(15989), add(R3_96958, Value(0.13)), Value(1.555), Value(0.034), TX(3681)}; invoke(t246012, NM(104), SITE(160249), t246013, uint32_t(5)); }); });
(void)({ const Value t246014 = p_96957; ({ const Value t246015[] = {TX(8480), add(R3_96958, Value(0.13)), Value(1.515), Value(0.034), TX(3924)}; invoke(t246014, NM(104), SITE(160250), t246015, uint32_t(5)); }); });
(void)({ const Value t246016 = p_96957; ({ const Value t246017[] = {Value((((-num(R3_96958)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5297)}; invoke(t246016, NM(108), SITE(160251), t246017, uint32_t(5)); }); });
(void)({ const Value t246018 = p_96957; ({ const Value t246019[] = {Value(((-num(R3_96958)) - 0.13)), Value(1.365), Value(0.014), TX(4116), Value(0.0)}; invoke(t246018, NM(94), SITE(160252), t246019, uint32_t(5)); }); });
(void)({ const Value t246020 = p_96957; ({ const Value t246021[] = {Value(((-num(R3_96958)) - 0.13)), Value(1.315), Value(0.014), TX(3752), Value(0.0)}; invoke(t246020, NM(94), SITE(160253), t246021, uint32_t(5)); }); });
}
}
return undefined;
}
// at 153322
Value w18015(const Call& c) { Globals& G = *now_; (void)c;   const Value w_97174 = c.fn->held_()[0]; const Value t0_97176 = c.fn->held_()[1]; const Value x_97175 = c.fn->held_()[2];  Value t_97177 = c[0]; 
return made(SHAPE(2488), {({ const Value t246454 = w_97174; ({ const Value t246455[] = {t_97177}; invoke(t246454, NM(6), SITE(160616), t246455, uint32_t(1)); }); }), made(SHAPE(2489), {Value(less(t_97177, t0_97176, 0)), ({ const Value t246456[] = {t_97177, t0_97176, add(t0_97176, Value(2.4))}; call(G.on4_4714, undefined, t246456, uint32_t(3)); })}), (truthy(({ const Value t246457[] = {t_97177, t0_97176, add(t0_97176, Value(2.4))}; call(G.on4_4714, undefined, t246457, uint32_t(3)); })) ? listed({Value(function(w18016, "", 1, {x_97175, t_97177}, 2))}) : Value(array()))});
}
// function 153394
Value w18041(const Call& c) { (void)c;   const Value m3_97230 = c.fn->held_()[0]; const Value t_97229 = c.fn->held_()[1]; const Value t0_97223 = c.fn->held_()[2]; const Value t1_97226 = c.fn->held_()[3];  Value p_97231 = c[0]; 
return ({ const Value t246632 = p_97231; ({ const Value t246633[] = {add(get(m3_97230, NM(0), SITE(160742)), Value(0.14)), add(({ Value t246634 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t246634, (less(t_97229, add(t0_97223, Value(1.6)), 0) ? 0.0 : (less(t_97229, Value((num(t1_97226) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w18042, "", 1, {}, 2))}; invoke(t246632, NM(410), SITE(160743), t246633, uint32_t(3)); }); });
}
// function 153886
Value w18122(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_97301 = c.fn->held_()[0];  Value p_97302 = c[0]; 
Value s2_97303 = get(c2_97301, NM(64), SITE(160906)); Value d_97304 = ({ const Value t246844[] = {({ const Value t246845 = get(s2_97303, NM(82), SITE(160907)); !t246845.none() ? t246845 : Value(14.0); })}; call(G.dayOf4_4650, undefined, t246844, uint32_t(1)); }); Value lit6_97305 = ({ const bool t246846 = less(d_97304, Value(0.5), 0); t246846 ? Value(t246846) : get(s2_97303, NM(468), SITE(160908)); }); double j_97306 = (truthy(get(s2_97303, NM(93), SITE(160910))) ? (std::sin((num(get(c2_97301, NM(104), SITE(160909))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t246847 = p_97302; ({ const Value t246848[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit6_97305) ? TX(16047) : TX(16048))}; invoke(t246847, NM(108), SITE(160911), t246848, uint32_t(5)); }); });
(void)({ const Value t246849 = p_97302; ({ const Value t246850[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit6_97305) ? TX(4468) : TX(16049)), Value(0.0)}; invoke(t246849, NM(108), SITE(160912), t246850, uint32_t(6)); }); });
(void)({ const Value t246851 = listed({listed({TX(3929), Value(0.16)}), listed({TX(3712), Value(0.36)}), listed({TX(3687), Value(0.56)}), listed({TX(4138), Value(0.78)}), listed({TX(15965), Value(1.0)})}); ({ const Value t246852[] = {Value(function(w18123, "", 2, {s2_97303, p_97302, Value(j_97306)}, 2))}; invoke(t246851, NM(12), SITE(160913), t246852, uint32_t(1)); }); });
(void)({ const Value t246853 = p_97302; ({ const Value t246854[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit6_97305) ? TX(16050) : TX(16051)), Value(0.0)}; invoke(t246853, NM(108), SITE(160914), t246854, uint32_t(6)); }); });
(void)({ const Value t246855 = p_97302; ({ const Value t246856[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit6_97305) ? TX(15965) : TX(16052)), Value(0.0)}; invoke(t246855, NM(94), SITE(160915), t246856, uint32_t(5)); }); });
(void)({ const Value t246857 = p_97302; ({ const Value t246858[] = {glue({TX(16053), Value(0.3), TX(16054), Value((0.18 + (truthy(get(s2_97303, NM(2180), SITE(160916))) ? 0.1 : 0.0))), TX(16055)}), TX(16056), Value(0.0)}; invoke(t246857, NM(768), SITE(160917), t246858, uint32_t(3)); }); });
(void)({ const Value t246859 = p_97302; ({ const Value t246860[] = {TX(16057), TX(16056), Value(0.0)}; invoke(t246859, NM(768), SITE(160918), t246860, uint32_t(3)); }); });
if (truthy(get(s2_97303, NM(2180), SITE(160919)))) {
{
(void)({ const Value t246861 = p_97302; ({ const Value t246862[] = {TX(16058), TX(4129), G.INK12_4779, Value(0.01)}; invoke(t246861, NM(768), SITE(160920), t246862, uint32_t(4)); }); });
(void)({ const Value t246863 = p_97302; ({ const Value t246864[] = {Value(0.36), Value(0.38), Value(0.1), TX(3998), G.INK12_4779, Value(0.01)}; invoke(t246863, NM(94), SITE(160921), t246864, uint32_t(6)); }); });
(void)({ const Value t246865 = p_97302; ({ const Value t246866[] = {TX(16059), TX(6022), Value(0.0)}; invoke(t246865, NM(768), SITE(160922), t246866, uint32_t(3)); }); });
}
}
(void)({ const Value t246867 = p_97302; ({ const Value t246868[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(3973), Value(0.0)}; invoke(t246867, NM(108), SITE(160923), t246868, uint32_t(6)); }); });
(void)({ const Value t246869 = p_97302; ({ const Value t246870[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4325), Value(0.05)}; invoke(t246869, NM(168), SITE(160924), t246870, uint32_t(3)); }); });
return undefined;
}
// rng6 154999
Value w18289(const Call& c) { (void)c;     Box* s2_97721 = box(c[0]); 
return Value(function(w18290, "", 0, {Value(reinterpret_cast<uint64_t>(s2_97721), 0)}, 2));
}
// function 155706
Value w18399(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_98025 = c.fn->held_()[0];  Value p2_98026 = c[0]; 
(void)({ const Value t248891 = p2_98026; ({ const Value t248892[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(16311), G.INK14_4849, Value(0.12)}; invoke(t248891, NM(108), SITE(162279), t248892, uint32_t(7)); }); });
(void)({ const Value t248893 = p2_98026; ({ const Value t248894[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(16312), Value(0.0), Value(0.06)}; invoke(t248893, NM(108), SITE(162280), t248894, uint32_t(7)); }); });
{ double a2_98027 = (-0.24);
for (; (a2_98027 < 0.3); (void)(a2_98027 = (a2_98027 + 0.12))) {
{
(void)({ const Value t248896 = p2_98026; ({ const Value t248897[] = {listed({listed({Value(a2_98027), Value((-0.25))}), listed({Value(a2_98027), Value(0.29)})}), TX(16313), Value(0.016)}; invoke(t248896, NM(168), SITE(162281), t248897, uint32_t(3)); }); });
(void)({ const Value t248898 = p2_98026; ({ const Value t248899[] = {listed({listed({Value((-0.29)), Value(a2_98027)}), listed({Value(0.29), Value(a2_98027)})}), TX(16314), Value(0.009)}; invoke(t248898, NM(168), SITE(162282), t248899, uint32_t(3)); }); });
}
} }
(void)({ const Value t248900 = p2_98026; ({ const Value t248901[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(204), G.INK14_4849, Value(0.03)}; invoke(t248900, NM(108), SITE(162283), t248901, uint32_t(7)); }); });
(void)({ const Value t248902 = p2_98026; ({ const Value t248903[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4299), G.INK14_4849, Value(0.01)}; invoke(t248902, NM(108), SITE(162284), t248903, uint32_t(7)); }); });
if (truthy(bottle2_98025)) {
(void)({ const Value t248904 = p2_98026; ({ const Value t248905[] = {Value((-0.02)), Value(0.02), Value(function(w18400, "", 1, {}, 2)), Value(0.4)}; invoke(t248904, NM(410), SITE(162285), t248905, uint32_t(4)); }); });
} else {
(void)({ const Value t248906 = p2_98026; ({ const Value t248907[] = {Value(0.02), Value(0.02), Value(function(w18401, "", 1, {}, 2)), Value(0.5)}; invoke(t248906, NM(410), SITE(162286), t248907, uint32_t(4)); }); });
}
return undefined;
}
// function 157272
Value w18533(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98400 = c[0]; 
const Value t249650 = c2_98400; needObject(t249650); Value P14_98401 = get(t249650, NM(614), SITE(162846)); Value k_98402 = ({ const Value t249651[] = {TX(935), Value((num(get(P14_98401, NM(37), SITE(162847))) - 0.5))}; construct(G.Way2_4691, t249651, uint32_t(2)); }); Value h4_98403 = ({ const Value t249652[] = {TX(2787), get(P14_98401, NM(426), SITE(162848))}; construct(G.Way2_4691, t249652, uint32_t(2)); }); Value x_98404 = add(get(P14_98401, NM(2124), SITE(162849)), Value(0.45));
(void)({ const Value t249661 = ({ const Value t249659 = ({ const Value t249657 = ({ const Value t249655 = ({ const Value t249653 = k_98402; ({ const Value t249654[] = {add(x_98404, Value(0.25)), Value(1.1)}; invoke(t249653, NM(900), SITE(162850), t249654, uint32_t(2)); }); }); ({ const Value t249656[] = {Value((-1.0))}; invoke(t249655, NM(625), SITE(162851), t249656, uint32_t(1)); }); }); ({ const Value t249658[] = {TX(3938), Value(1.4), made(SHAPE(863), {made(SHAPE(912), {listed({Value(0.34), Value(0.18)})})})}; invoke(t249657, NM(904), SITE(162852), t249658, uint32_t(3)); }); }); ({ const Value t249660[] = {get(P14_98401, NM(3829), SITE(162853)), Value(1.1), made(SHAPE(101), {TX(614), TX(3765)})}; invoke(t249659, NM(900), SITE(162854), t249660, uint32_t(3)); }); }); ({ const Value t249662[] = {Value(1.0)}; invoke(t249661, NM(625), SITE(162855), t249662, uint32_t(1)); }); });
Value t0_98405 = get(k_98402, NM(104), SITE(162856));
(void)({ const Value t249669 = ({ const Value t249667 = ({ const Value t249665 = ({ const Value t249663 = k_98402; ({ const Value t249664[] = {TX(3790), Value(3.2), made(SHAPE(2512), {TX(614), TX(3765), made(SHAPE(2550), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t249663, NM(904), SITE(162857), t249664, uint32_t(3)); }); }); ({ const Value t249666[] = {add(x_98404, Value(0.25)), Value(1.2), made(SHAPE(101), {TX(614), TX(3765)})}; invoke(t249665, NM(900), SITE(162858), t249666, uint32_t(3)); }); }); ({ const Value t249668[] = {Value((num(get(P14_98401, NM(37), SITE(162859))) - 0.5)), Value(1.2)}; invoke(t249667, NM(900), SITE(162860), t249668, uint32_t(2)); }); }); ({ const Value t249670[] = {Value(1.0)}; invoke(t249669, NM(65), SITE(162861), t249670, uint32_t(1)); }); });
(void)({ const Value t249677 = ({ const Value t249675 = ({ const Value t249673 = ({ const Value t249671 = h4_98403; ({ const Value t249672[] = {Value((num(t0_98405) - 0.4))}; invoke(t249671, NM(917), SITE(162862), t249672, uint32_t(1)); }); }); ({ const Value t249674[] = {Value((-1.0))}; invoke(t249673, NM(625), SITE(162863), t249674, uint32_t(1)); }); }); ({ const Value t249676[] = {TX(753), Value(3.8)}; invoke(t249675, NM(904), SITE(162864), t249676, uint32_t(2)); }); }); invoke(t249677, NM(65), SITE(162865), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(k_98402, NM(104), SITE(162866)), listed({listed({Value((num(t0_98405) - 0.2)), TX(935), TX(16360)}), listed({add(t0_98405, Value(2.0)), TX(2787), TX(16361)})}), Value(array()), Value(function(w18534, "at", 1, {h4_98403, k_98402}, 2))});
}
// function 157893
Value w18636(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_98619 = c.fn->held_()[0];  Value k_98646 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t250352[] = {I2_98619, k_98646}; call(G.takes_4971, undefined, t250352, uint32_t(2)); }), SITE(163453))));
}
// enter 158162
Value w18665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98748 = c[0]; 
Value key7_98749 = ({ const Value t250699 = listed({get(q2_98748, NM(398), SITE(163780)), get(q2_98748, NM(1), SITE(163781)), get(q2_98748, NM(92), SITE(163782)), get(q2_98748, NM(1003), SITE(163783)), get(q2_98748, NM(1326), SITE(163784))}); invoke(t250699, NM(42), SITE(163785), nullptr, uint32_t(0)); });
if (equal(key7_98749, get(self, NM(179), SITE(163786)))) {
{
(void)({ const Value t250701 = ({ Obj* t250700 = object(2); copyInto(t250700, get(self, NM(529), SITE(163787))); copyInto(t250700, q2_98748); Value{t250700}; }); set(self, NM(529), t250701, SITE(163788)); t250701; });
return undefined;
}
}
Value same_98750 = ({ const Value t250703 = get(self, NM(179), SITE(163789)); !truthy(t250703) ? t250703 : Value(({ Value t250702 = get(self, NM(398), SITE(163790)); equal(t250702, get(q2_98748, NM(398), SITE(163791))); })); });
(void)({ const Value t250704 = key7_98749; set(self, NM(179), t250704, SITE(163792)); t250704; });
(void)({ const Value t250705 = q2_98748; set(self, NM(529), t250705, SITE(163793)); t250705; });
(void)({ const Value t250706 = get(q2_98748, NM(398), SITE(163794)); set(self, NM(398), t250706, SITE(163795)); t250706; });
Value d_98751 = ({ const Value t250711 = ({ Value t250708; t250708 = ({ const Value t250709 = get(self, NM(2135), SITE(163796)); const Value t250710 = get(t250709, NM(921), SITE(163797)); if (t250710.none()) goto L250707; call(t250710, t250709, nullptr, uint32_t(0)); }); L250707: t250708; }); truthy(t250711) ? t250711 : construct(global(NM(491), SITE(163798)), nullptr, uint32_t(0)); });
(void)({ const Value t250712 = get(self, NM(912), SITE(163799)); ({ const Value t250713[] = {get(q2_98748, NM(92), SITE(163800)), ({ const Value t250714 = get(q2_98748, NM(1003), SITE(163801)); truthy(t250714) ? t250714 : Value(0.0); }), get(q2_98748, NM(3295), SITE(163802))}; invoke(t250712, NM(162), SITE(163803), t250713, uint32_t(3)); }); });
(void)({ Value t250716 = get(self, NM(1564), SITE(163804)); ({ const Value t250715 = ({ 0.0; undefined; }); set(t250716, NM(92), t250715, SITE(163805)); t250715; }); });
(void)({ const Value t250717 = get(get(self, NM(912), SITE(163806)), NM(201), SITE(163807)); set(self, NM(404), t250717, SITE(163808)); t250717; });
(void)({ const Value t250718 = (truthy(same_98750) ? get(self, NM(104), SITE(163809)) : Value(0.0)); set(self, NM(104), t250718, SITE(163810)); t250718; });
(void)({ const Value t250719 = Value(object()); set(self, NM(1308), t250719, SITE(163811)); t250719; });
(void)({ const Value t250720 = null; set(self, NM(70), t250720, SITE(163812)); t250720; });
(void)({ const Value t250721 = null; set(self, NM(484), t250721, SITE(163813)); t250721; });
(void)({ const double t250722 = 1.0; set(get(self, NM(1327), SITE(163814)), NM(88), Value(t250722), SITE(163815)); t250722; });
(void)({ const Value t250723 = Value(object()); set(self, NM(3845), t250723, SITE(163816)); t250723; });
(void)({ const Value t250726 = ({ const Value t250725 = ({ const Value t250724 = null; set(self, NM(1989), t250724, SITE(163817)); t250724; }); set(self, NM(2061), t250725, SITE(163818)); t250725; }); set(self, NM(311), t250726, SITE(163819)); t250726; });
if (!truthy(same_98750)) {
{
(void)({ const double t250729 = ({ const double t250728 = ({ const double t250727 = 0.0; set(self, NM(859), Value(t250727), SITE(163820)); t250727; }); set(self, NM(3846), Value(t250728), SITE(163821)); t250728; }); set(self, NM(3460), Value(t250729), SITE(163822)); t250729; });
(void)({ const Value t250730 = ({ 0.0; undefined; }); set(self, NM(2662), t250730, SITE(163823)); t250730; });
}
}
(void)({ const Value t250731 = f5660(get(self, NM(398), SITE(163824)), q2_98748); set(self, NM(1046), t250731, SITE(163825)); t250731; });
(void)({ const Value t250738 = ({ Value t250736 = get(self, NM(2434), SITE(163826)); Value t250737 = get(self, NM(398), SITE(163827)); f5661(t250736, t250737, ({ Obj* t250732 = object(4); copyInto(t250732, q2_98748); t250732->put(NM(404), get(self, NM(404), SITE(163828))); t250732->put(NM(2170), d_98751); t250732->put(NM(82), ({ Value t250735 = ({ const Value t250733 = d_98751; invoke(t250733, NM(1249), SITE(163829), nullptr, uint32_t(0)); }); add(t250735, Value((num(({ const Value t250734 = d_98751; invoke(t250734, NM(1250), SITE(163830), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t250732}; })); }); set(self, NM(150), t250738, SITE(163831)); t250738; });
if (equal(get(self, NM(398), SITE(163832)), TX(2787))) {
(void)({ const Value t250739 = get(self, NM(1046), SITE(163833)); const Value t250741 = get(t250739, NM(2127), SITE(163834)); const Value t250742 = add(t250741, ({ const Value t250743 = get(get(self, NM(2434), SITE(163835)), NM(3847), SITE(163836)); truthy(t250743) ? t250743 : Value(0.0); })); set(t250739, NM(2127), t250742, SITE(163837)); t250742; });
}
(void)({ const Value t250744 = self; invoke(t250744, NM(54), SITE(163838), nullptr, uint32_t(0)); });
(void)({ const Value t250745 = null; set(self, NM(424), t250745, SITE(163839)); t250745; });
(void)({ const Value t250748 = ((equal(get(self, NM(2322), SITE(163843)), Value(2.0)) || equal(get(self, NM(2322), SITE(163844)), Value(1.0))) ? ({ const Value t250746 = get(get(self, NM(150), SITE(163840)), NM(2209), SITE(163841)); ({ const Value t250747[] = {Value(function(w18666, "", 2, {}, 2))}; invoke(t250746, NM(41), SITE(163842), t250747, uint32_t(1)); }); }) : Value(array())); set(self, NM(2961), t250748, SITE(163845)); t250748; });
if (truthy(({ const Value t250749 = get(get(self, NM(150), SITE(163846)), NM(2062), SITE(163847)); !truthy(t250749) ? t250749 : get(self, NM(2322), SITE(163848)); }))) {
(void)({ const Value t250750 = self; ({ const Value t250751[] = {({ const Value t250752[] = {get(self, NM(398), SITE(163849))}; call(G.VOICE3_4982, undefined, t250752, uint32_t(1)); }), get(get(self, NM(150), SITE(163850)), NM(2062), SITE(163851)), Value(1.2)}; invoke(t250750, NM(3811), SITE(163852), t250751, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(150), SITE(163853)), NM(1414), SITE(163854)))) {
(void)({ Value t250756 = ({ const Value t250754 = get(self, NM(2434), SITE(163857)); Value t250753 = get(t250754, NM(3763), SITE(163855)); if (!truthy(t250753)) { t250753 = Value(object()); set(t250754, NM(3763), t250753, SITE(163856)); } t250753; }); ({ const double t250755 = 1.0; put(t250756, get(get(self, NM(150), SITE(163858)), NM(1414), SITE(163859)), Value(t250755)); t250755; }); });
}
return undefined;
}
// constructor 160453
Value w19038(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_99921 = c[0]; Value take3_99922 = c[1]; 
(void)({ const Value t254011 = app_99921; set(self, NM(3402), t254011, SITE(166461)); t254011; });
(void)({ const Value t254012 = take3_99922; set(self, NM(1024), t254012, SITE(166462)); t254012; });
(void)({ const double t254013 = 40.0; set(self, NM(811), Value(t254013), SITE(166463)); t254013; });
(void)({ const Value t254014 = null; set(self, NM(81), t254014, SITE(166464)); t254014; });
(void)({ const double t254015 = 0.0; set(self, NM(104), Value(t254015), SITE(166465)); t254015; });
(void)({ const Value t254016 = null; set(self, NM(1253), t254016, SITE(166466)); t254016; });
(void)({ const Value t254017 = Value(object()); set(self, NM(3463), t254017, SITE(166467)); t254017; });
(void)({ const Value t254018 = made(SHAPE(2614), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1327), t254018, SITE(166468)); t254018; });
(void)({ const Value t254019 = made(SHAPE(2615), {TX(16690), null, Value(1.0)}); set(self, NM(1107), t254019, SITE(166469)); t254019; });
Value b_99923 = ({ const Value t254022 = ({ const Value t254020 = global(NM(31), SITE(166470)); ({ const Value t254021[] = {TX(16500)}; invoke(t254020, NM(604), SITE(166471), t254021, uint32_t(1)); }); }); set(self, NM(212), t254022, SITE(166472)); t254022; });
(void)({ const Value t254023 = TX(16691); set(b_99923, NM(2302), t254023, SITE(166473)); t254023; });
(void)({ const Value t254024 = b_99923; ({ const Value t254025[] = {TX(4671), TX(16692)}; invoke(t254024, NM(2309), SITE(166474), t254025, uint32_t(2)); }); });
(void)({ const Value t254026 = TX(16693); set(b_99923, NM(2306), t254026, SITE(166475)); t254026; });
(void)({ const Value t254029 = ({ const Value t254027 = b_99923; ({ const Value t254028[] = {TX(310)}; invoke(t254027, NM(2324), SITE(166476), t254028, uint32_t(1)); }); }); set(self, NM(110), t254029, SITE(166477)); t254029; });
(void)({ const Value t254032 = ({ const Value t254030 = get(self, NM(110), SITE(166478)); ({ const Value t254031[] = {TX(311), made(SHAPE(2616), {Value(true)})}; invoke(t254030, NM(605), SITE(166479), t254031, uint32_t(2)); }); }); set(self, NM(0), t254032, SITE(166480)); t254032; });
(void)({ const Value t254035 = ({ const Value t254033 = b_99923; ({ const Value t254034[] = {TX(2624)}; invoke(t254033, NM(2324), SITE(166481), t254034, uint32_t(1)); }); }); set(self, NM(2024), t254035, SITE(166482)); t254035; });
(void)({ const Value t254036 = Value(object()); set(self, NM(3865), t254036, SITE(166483)); t254036; });
for (Walk t254037(listed({TX(2916), TX(2915), TX(2918)})); t254037.next();) { Value id_99924 = t254037.now();
{
Value q2_99925 = ({ Value t254041 = get(self, NM(3865), SITE(166486)); ({ const Value t254040 = ({ const Value t254038 = global(NM(31), SITE(166484)); ({ const Value t254039[] = {TX(13630)}; invoke(t254038, NM(604), SITE(166485), t254039, uint32_t(1)); }); }); put(t254041, id_99924, t254040); t254040; }); });
(void)({ const Value t254042 = TX(13630); set(q2_99925, NM(68), t254042, SITE(166487)); t254042; });
(void)({ const Value t254043 = id_99924; set(get(q2_99925, NM(2316), SITE(166488)), NM(1170), t254043, SITE(166489)); t254043; });
(void)({ const Value t254044 = q2_99925; ({ const Value t254045[] = {TX(4700), TX(16694)}; invoke(t254044, NM(2309), SITE(166490), t254045, uint32_t(2)); }); });
(void)({ const Value t254046 = b_99923; ({ const Value t254047[] = {q2_99925}; invoke(t254046, NM(2301), SITE(166491), t254047, uint32_t(1)); }); });
}
}
(void)({ const Value t254050 = ({ const Value t254048 = global(NM(31), SITE(166492)); ({ const Value t254049[] = {TX(2381)}; invoke(t254048, NM(604), SITE(166493), t254049, uint32_t(1)); }); }); set(self, NM(2038), t254050, SITE(166494)); t254050; });
(void)({ const Value t254051 = get(self, NM(2038), SITE(166495)); ({ const Value t254052[] = {TX(16695), TX(16696)}; invoke(t254051, NM(2309), SITE(166496), t254052, uint32_t(2)); }); });
(void)({ const Value t254053 = b_99923; ({ const Value t254054[] = {get(self, NM(2038), SITE(166497))}; invoke(t254053, NM(2301), SITE(166498), t254054, uint32_t(1)); }); });
(void)({ const Value t254055 = b_99923; ({ const Value t254056[] = {TX(4264), Value(function(w19039, "", 1, {self}, 2))}; invoke(t254055, NM(2307), SITE(166499), t254056, uint32_t(2)); }); });
(void)({ Value t254058; t254058 = ({ const Value t254060 = ({ const Value t254059 = get(global(NM(1093), SITE(166500)), NM(31), SITE(166501)); if (t254059.none()) goto L254057; get(t254059, NM(3866), SITE(166502)); }); if (t254060.none()) goto L254057; const Value t254061 = get(t254060, NM(2307), SITE(166503)); if (t254061.none()) goto L254057; ({ const Value t254062[] = {TX(16424), Value(function(w19040, "", 0, {self}, 2))}; call(t254061, t254060, t254062, uint32_t(2)); }); }); L254057: t254058; });
return self;
}
// place 160762
Value w19069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_100014 = c[0]; 
const Value t254424 = self; needObject(t254424); Value L3_100015 = get(t254424, NM(154), SITE(166898)); Value pd_100016 = get(t254424, NM(3881), SITE(166899)); Value q2_100017 = element(G.PLACES7_5095, id_100014); Value b_100018 = ({ const Value t254425 = q2_100017; ({ const Value t254426[] = {get(L3_100015, NM(150), SITE(166900)), get(self, NM(768), SITE(166901))}; invoke(t254425, NM(212), SITE(166902), t254426, uint32_t(2)); }); }); double z_100019 = (equal(id_100014, TX(2915)) ? 0.6 : 1.0); double k_100020 = (num(get(L3_100015, NM(3882), SITE(166903))) * num(pd_100016)); double hi_100021 = ({ double t254430 = G.HIGH8_5051; Jmin(t254430, ((({ double t254429 = ({ double t254428 = ({ Value t254427 = get(get(L3_100015, NM(2579), SITE(166904)), NM(167), SITE(166905)); (num(t254427) / num(get(L3_100015, NM(312), SITE(166906)))); }); Jmax(t254428, num((truthy(get(self, NM(429), SITE(166908))) ? Value(0.0) : get(L3_100015, NM(811), SITE(166907))))); }); (t254429 / num(get(L3_100015, NM(3882), SITE(166909)))); }) / z_100019) + 0.3)); }); double lo_100022 = ({ double t254431 = G.DEEP5_5052; Jmax(t254431, (((-num(get(L3_100015, NM(3197), SITE(166910)))) / z_100019) - 0.3)); }); Value c2_100023 = ({ const Value t254432 = self; ({ const Value t254433[] = {Value((({ Value t254434 = element(b_100018, 1.0); (num(t254434) - num(element(b_100018, 0.0))); }) * k_100020)), Value(((hi_100021 - lo_100022) * k_100020))}; invoke(t254432, NM(1477), SITE(166911), t254433, uint32_t(2)); }); }); Value x_100024 = ({ const Value t254435 = c2_100023; ({ const Value t254436[] = {TX(311)}; invoke(t254435, NM(605), SITE(166912), t254436, uint32_t(1)); }); }); Value p_100025 = ({ const Value t254437[] = {x_100024, Value(k_100020)}; construct(G.Pen5_5098, t254437, uint32_t(2)); });
(void)({ const Value t254438 = p_100025; ({ const Value t254439[] = {Value(((-num(element(b_100018, 0.0))) * k_100020)), Value((hi_100021 * k_100020)), Value(function(w19070, "", 1, {q2_100017, b_100018, self}, 2))}; invoke(t254438, NM(6), SITE(166913), t254439, uint32_t(3)); }); });
return made(SHAPE(2623), {c2_100023, b_100018, Value(hi_100021), Value(lo_100022)});
}
// function 161683
Value w19185(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P14_100549 = c.fn->held_()[0]; const Value t_100550 = c.fn->held_()[1];  Value p2_100552 = c[0]; 
(void)({ const Value t255774 = self; ({ const Value t255775[] = {p2_100552}; invoke(t255774, NM(3888), SITE(167988), t255775, uint32_t(1)); }); });
Value v_100553 = element(({ const Value t255776[] = {get(P14_100549, NM(499), SITE(167989)), t_100550}; call(G.last_5145, undefined, t255776, uint32_t(2)); }), 1.0);
(void)({ const Value t255777 = self; ({ const Value t255778[] = {p2_100552, ({ const Value t255779[] = {v_100553}; call(G.heapOf_5143, undefined, t255779, uint32_t(1)); })}; invoke(t255777, NM(1532), SITE(167990), t255778, uint32_t(2)); }); });
(void)({ const Value t255780 = self; ({ const Value t255781[] = {p2_100552, ({ const Value t255782[] = {v_100553}; call(G.heapOf_5143, undefined, t255782, uint32_t(1)); }), ({ const Value t255783 = self; invoke(t255783, NM(981), SITE(167991), nullptr, uint32_t(0)); })}; invoke(t255780, NM(1711), SITE(167992), t255781, uint32_t(3)); }); });
if (truthy(({ const Value t255784 = get(P14_100549, NM(2231), SITE(167993)); !truthy(t255784) ? t255784 : Value(!truthy(get(self, NM(502), SITE(167994)))); }))) {
(void)({ const Value t255785 = self; ({ const Value t255786[] = {p2_100552}; invoke(t255785, NM(2231), SITE(167995), t255786, uint32_t(1)); }); });
}
return undefined;
}
// function 162017
Value w19233(const Call& c) { (void)c;     Value q2_100767 = c[0]; 
return Value((less(element(q2_100767, 0.0), Value(0.0), 1) && less(element(q2_100767, 0.0), Value(2.2), 0)));
}
// function 162129
Value w19245(const Call& c) { Globals& G = *now_; (void)c;     Value p3_100833 = c[0]; 
(void)({ const Value t256450 = p3_100833; ({ const Value t256451[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(16914), G.INK20_5150, Value(0.001), Value(0.0014)}; invoke(t256450, NM(108), SITE(168434), t256451, uint32_t(8)); }); });
(void)({ const Value t256452 = p3_100833; ({ const Value t256453[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(16762), G.INK20_5150, Value(0.0012)}; invoke(t256452, NM(584), SITE(168435), t256453, uint32_t(4)); }); });
(void)({ const Value t256454 = p3_100833; ({ const Value t256455[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(16915), Value(0.0)}; invoke(t256454, NM(584), SITE(168436), t256455, uint32_t(3)); }); });
return undefined;
}
// back 162858
Value w19356(const Call& c) { Globals& G = *now_; (void)c;     Value p_101216 = c[0]; Value w_101217 = c[1]; Value h4_101218 = c[2]; 
return ({ const Value t257351[] = {p_101216, w_101217, h4_101218, made(SHAPE(2654), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_5196, undefined, t257351, uint32_t(4)); });
}
// function 164033
Value w19526(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101764 = c[0]; 
return ({ const Value t258730[] = {p2_101764}; call(G.pegboard_1371, undefined, t258730, uint32_t(1)); });
}
// function 164050
Value w19532(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101772 = c.fn->held_()[0];  Value p2_101774 = c[0]; 
return ({ const Value t258752[] = {p2_101774, t_101772, Value(1.8), Value(2.5), Value(26.0), Value(2.0)}; call(G.rain_5187, undefined, t258752, uint32_t(6)); });
}
// function 164349
Value w19582(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101899 = c[0]; 
(void)({ const Value t259143 = p2_101899; ({ const Value t259144[] = {Value(1.15), Value(1.3), Value(0.5), Value(0.07)}; invoke(t259143, NM(289), SITE(169642), t259144, uint32_t(4)); }); });
(void)({ const Value t259145[] = {p2_101899, Value(0.0), Value(2.3), Value(1.0), TX(17335), Value(0.23)}; call(G.planks3_5201, undefined, t259145, uint32_t(6)); });
(void)({ const Value t259146 = p2_101899; ({ const Value t259147[] = {Value(0.06), Value(1.0), Value(2.18), Value(1.05), TX(16156)}; invoke(t259146, NM(108), SITE(169643), t259147, uint32_t(5)); }); });
for (Walk t259148(listed({Value(1.45), Value(1.78)})); t259148.next();) { Value y_101900 = t259148.now();
{
(void)({ const Value t259149 = p2_101899; ({ const Value t259150[] = {Value(0.1), y_101900, Value(2.1), Value(0.03), TX(3588)}; invoke(t259149, NM(108), SITE(169644), t259150, uint32_t(5)); }); });
{ double i_101901 = 0.0;
for (; (i_101901 < 15.0); (i_101901 = (i_101901 + 1.0))) {
{
(void)({ const Value t259152 = p2_101899; ({ const Value t259153[] = {Value((0.15 + (i_101901 * 0.135))), add(y_101900, Value(0.03)), Value(0.095), Value(0.12), ((Jmod(i_101901, 4.0) == 3.0) ? TX(1644) : TX(17336)), G.INK22_5224, Value(0.008)}; invoke(t259152, NM(108), SITE(169645), t259153, uint32_t(7)); }); });
(void)({ const Value t259154 = p2_101899; ({ const Value t259155[] = {Value((0.15 + (i_101901 * 0.135))), add(y_101900, Value(0.06)), Value(0.095), Value(0.05), TX(17337), Value(0.0)}; invoke(t259154, NM(108), SITE(169646), t259155, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t259156 = p2_101899; ({ const Value t259157[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17338)}; invoke(t259156, NM(108), SITE(169647), t259157, uint32_t(5)); }); });
for (Walk t259158(listed({Value(0.0), Value(2.23)})); t259158.next();) { Value a2_101902 = t259158.now();
(void)({ const Value t259159 = p2_101899; ({ const Value t259160[] = {a2_101902, Value(1.0), Value(0.07), Value(1.1), TX(17339)}; invoke(t259159, NM(108), SITE(169648), t259160, uint32_t(5)); }); });
}
(void)({ const Value t259161 = p2_101899; ({ const Value t259162[] = {listed({listed({Value((-0.2)), Value(2.08)}), listed({Value(2.5), Value(2.08)}), listed({Value(2.4), Value(2.36)}), listed({Value((-0.1)), Value(2.36)})}), TX(16513)}; invoke(t259161, NM(584), SITE(169649), t259162, uint32_t(2)); }); });
{ double i_101903 = 0.0;
for (; (i_101903 < 9.0); (void)(i_101903 = (i_101903 + 2.0))) {
(void)({ const Value t259164 = p2_101899; ({ const Value t259165[] = {listed({listed({Value(((-0.2) + (i_101903 * 0.3))), Value(2.08)}), listed({Value((0.1 + (i_101903 * 0.3))), Value(2.08)}), listed({Value((0.11 + (i_101903 * 0.29))), Value(2.36)}), listed({Value(((-0.1) + (i_101903 * 0.29))), Value(2.36)})}), TX(17340), Value(0.0)}; invoke(t259164, NM(584), SITE(169650), t259165, uint32_t(3)); }); });
} }
(void)({ const Value t259166 = p2_101899; ({ const Value t259167[] = {Value(0.35), Value(2.4), Value(1.6), Value(0.34), TX(17340)}; invoke(t259166, NM(108), SITE(169651), t259167, uint32_t(5)); }); });
(void)({ const Value t259168 = p2_101899; ({ const Value t259169[] = {TX(17341), Value(1.15), Value(2.47), Value(0.24), TX(3679)}; invoke(t259168, NM(104), SITE(169652), t259169, uint32_t(5)); }); });
(void)({ const Value t259170 = p2_101899; ({ const Value t259171[] = {Value(0.18), Value(0.42), Value(0.92), Value(0.42), TX(17219)}; invoke(t259170, NM(108), SITE(169653), t259171, uint32_t(5)); }); });
(void)({ const Value t259172 = p2_101899; ({ const Value t259173[] = {TX(17342), Value(0.64), Value(0.66), Value(0.115), TX(17337)}; invoke(t259172, NM(104), SITE(169654), t259173, uint32_t(5)); }); });
(void)({ const Value t259174 = p2_101899; ({ const Value t259175[] = {TX(17343), Value(0.64), Value(0.51), Value(0.09), TX(16835)}; invoke(t259174, NM(104), SITE(169655), t259175, uint32_t(5)); }); });
(void)({ const Value t259176 = p2_101899; ({ const Value t259177[] = {Value(1.45), Value(0.42), Value(0.62), Value(0.42), TX(17219)}; invoke(t259176, NM(108), SITE(169656), t259177, uint32_t(5)); }); });
(void)({ const Value t259178 = p2_101899; ({ const Value t259179[] = {TX(2442), Value(1.76), Value(0.66), Value(0.115), TX(3679)}; invoke(t259178, NM(104), SITE(169657), t259179, uint32_t(5)); }); });
(void)({ const Value t259180 = p2_101899; ({ const Value t259181[] = {TX(17344), Value(1.76), Value(0.51), Value(0.09), TX(16835)}; invoke(t259180, NM(104), SITE(169658), t259181, uint32_t(5)); }); });
return undefined;
}
// railheld 164594
Value w19627(const Call& c) { (void)c;      
return f5793(1.0);
}
// dusk 164773
Value w19659(const Call& c) { (void)c;     Value q2_102063 = c[0]; 
Value e_102064 = ({ Value t259710; t259710 = ({ const Value t259713 = ({ const Value t259712 = ({ const Value t259711 = get(q2_102063, NM(274), SITE(169869)); if (t259711.none()) goto L259709; get(t259711, NM(64), SITE(169870)); }); if (t259712.none()) goto L259709; get(t259712, NM(1934), SITE(169871)); }); if (t259713.none()) goto L259709; get(t259713, NM(65), SITE(169872)); }); L259709: t259710; });
return made(SHAPE(2720), {listed({Value(1.75), Value(0.3), Value(0.72)}), listed({Value(4.92), Value(2.86), Value(0.3), Value(2.2)}), Value(7.6), Value(0.6), listed({Value(140.0), Value(124.0), Value(142.0)}), listed({listed({Value(1.8), Value(2.4), Value(2.6), Value(2.4), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.5)}), listed({Value(5.6), Value(2.2), Value(3.0), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(4450), Value((-11.0)), Value(0.6), Value(0.7)}), listed({Value(2.6), TX(4575), Value((-11.0)), Value(0.8), Value(0.6)}), listed({Value(5.0), TX(17438), Value((-17.0)), Value(0.1), Value(0.7)})}), Value(function(w19660, "back", 3, {e_102064}, 2)), Value(function(w19661, "live", 3, {e_102064}, 2)), Value(function(w19663, "over", 1, {}, 2))});
}
// salt 164816
Value w19664(const Call& c) { (void)c;      
return made(SHAPE(2724), {Value(7.4), Value(0.7), listed({Value(252.0), Value(246.0), Value(236.0)}), listed({listed({Value(1.0), TX(4575), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w19665, "back", 3, {}, 2)), Value(function(w19666, "live", 3, {}, 2))});
}
// FAR12 164975
Value w19682(const Call& c) { Globals& G = *now_; (void)c;     Value p_102126 = c[0]; Value w_102127 = c[1]; Value h4_102128 = c[2]; Value t259903 = c[3]; if (t259903.undef()) t259903 = Value(object()); Value o_102129 = t259903; 
double y_102130 = (num(h4_102128) * num(({ const Value t259904 = get(o_102129, NM(33), SITE(169957)); !t259904.none() ? t259904 : Value(0.4); }))); Value k_102131 = ({ const Value t259905 = get(o_102129, NM(117), SITE(169958)); truthy(t259905) ? t259905 : Value(0.36); });
(void)({ Arr* t259906 = array(4); t259906->push(p_102126); t259906->push(w_102127); t259906->push(h4_102128); spread(t259906, ({ const Value t259907 = get(o_102129, NM(295), SITE(169959)); truthy(t259907) ? t259907 : listed({TX(17273), TX(17274)}); })); const Value t259906r = call(G.night10_5191, undefined, t259906->a, uint32_t(t259906->n)); keep(t259906); t259906r; });
if (truthy(get(o_102129, NM(2246), SITE(169960)))) {
(void)({ const Value t259908[] = {p_102126, w_102127, h4_102128, Value((y_102130 + 0.3)), get(o_102129, NM(2246), SITE(169961))}; call(G.stars_5236, undefined, t259908, uint32_t(5)); });
}
if (truthy(get(o_102129, NM(230), SITE(169962)))) {
(void)({ const Value t259909 = p_102126; ({ const Value t259910[] = {Value((num(element(get(o_102129, NM(230), SITE(169963)), 0.0)) * num(w_102127))), add(Value(y_102130), element(get(o_102129, NM(230), SITE(169964)), 1.0)), Value(0.5), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8)}; invoke(t259909, NM(288), SITE(169965), t259910, uint32_t(5)); }); });
}
(void)({ const Value t259911 = p_102126; ({ const Value t259912[] = {Value(0.0), Value(y_102130), Value(function(w19683, "", 1, {w_102127, k_102131, o_102129}, 2)), Value(0.0), k_102131}; invoke(t259911, NM(410), SITE(169966), t259912, uint32_t(5)); }); });
(void)({ const Value t259913 = p_102126; ({ const Value t259914[] = {Value((-0.1)), Value((-0.2)), add(w_102127, Value(0.2)), Value((y_102130 + 0.22)), ({ const Value t259915 = get(o_102129, NM(312), SITE(169967)); truthy(t259915) ? t259915 : TX(16939); }), Value(0.0)}; invoke(t259913, NM(108), SITE(169968), t259914, uint32_t(6)); }); });
if (!equal(get(o_102129, NM(391), SITE(169969)), Value(0.0))) {
{
(void)({ const Value t259916 = p_102126; ({ const Value t259917[] = {listed({listed({Value((-0.1)), Value((y_102130 - 0.05))}), listed({add(w_102127, Value(0.1)), Value((y_102130 - 0.02))}), listed({add(w_102127, Value(0.1)), Value((y_102130 - 0.2))}), listed({Value((-0.1)), Value((y_102130 - 0.3))})}), ({ const Value t259918 = get(o_102129, NM(391), SITE(169970)); truthy(t259918) ? t259918 : TX(17275); }), Value(0.0)}; invoke(t259916, NM(584), SITE(169971), t259917, uint32_t(3)); }); });
(void)({ const Value t259919 = p_102126; ({ const Value t259920[] = {listed({listed({Value((-0.1)), Value((y_102130 - 0.05))}), listed({add(w_102127, Value(0.1)), Value((y_102130 - 0.02))})}), TX(17276), Value(0.008)}; invoke(t259919, NM(168), SITE(169972), t259920, uint32_t(3)); }); });
}
}
return undefined;
}
// live 165206
Value w19734(const Call& c) { Globals& G = *now_; (void)c;     Value p_102306 = c[0]; Value t_102307 = c[1]; Value q3_102308 = c[2]; 
if (less(({ Value t260322; t260322 = ({ const Value t260323 = get(q3_102308, NM(768), SITE(170154)); if (t260323.none()) goto L260321; get(t260323, NM(97), SITE(170155)); }); L260321: t260322; }), Value(20.0), 1)) {
{
(void)({ const Value t260324 = p_102306; ({ const Value t260325[] = {Value(0.8), Value(((num(get(q3_102308, NM(186), SITE(170156))) * 0.02) + 0.025)), Value(function(w19735, "", 1, {t_102307}, 2))}; invoke(t260324, NM(410), SITE(170157), t260325, uint32_t(3)); }); });
return undefined;
}
}
Value u_102309 = ({ const Value t260326[] = {q3_102308, t_102307, Value(0.6), Value(2.4)}; call(G.since_5271, undefined, t260326, uint32_t(4)); });
(void)({ double t260329 = (0.98 - (0.16 * num(u_102309))); double t260330 = ((num(get(q3_102308, NM(186), SITE(170158))) * 0.5) - 0.1); double t260331 = ((-0.12) + (0.02 * num(({ const Value t260327[] = {Value((num(t_102307) * 1.4))}; call(G.sin11_5227, undefined, t260327, uint32_t(1)); })))); f5788(p_102306, TX(198), Value(t260329), Value(t260330), Value(t260331), 1.0, ({ Obj* t260328 = object(2); copyInto(t260328, get(G.CUFF_5275, NM(1954), SITE(170159))); t260328->put(NM(96), Value((-1.0))); Value{t260328}; })); });
return undefined;
}
// function 165208
Value w19735(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102307 = c.fn->held_()[0];  Value p2_102310 = c[0]; 
(void)({ const Value t260332 = p2_102310; ({ const Value t260333[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value((-0.02))})}), TX(1644), Value(0.012)}; invoke(t260332, NM(223), SITE(170160), t260333, uint32_t(3)); }); });
(void)({ const Value t260334 = p2_102310; ({ const Value t260335[] = {listed({listed({Value(0.01), Value((-0.01))}), listed({Value((0.03 + (0.008 * num(({ const Value t260336[] = {Value((num(t_102307) * 2.0))}; call(G.sin11_5227, undefined, t260336, uint32_t(1)); }))))), Value((-0.09))})}), TX(16960), Value(0.006)}; invoke(t260334, NM(168), SITE(170161), t260335, uint32_t(3)); }); });
return undefined;
}
// function 165653
Value w19830(const Call& c) { Globals& G = *now_; (void)c;   const Value who4_102601 = c.fn->held_()[0]; const Value a2_102602 = c.fn->held_()[1]; const Value o_102603 = c.fn->held_()[2];  Value p2_102604 = c[0]; 
return ({ const Value t261041[] = {p2_102604, Value(0.0), who4_102601, ({ Obj* t261042 = object(6); copyInto(t261042, ({ const Value t261043[] = {who4_102601}; call(G.LOOK7_5231, undefined, t261043, uint32_t(1)); })); t261042->put(NM(95), TX(50)); t261042->put(NM(104), Value((num(a2_102602) * 7.0))); t261042->put(NM(96), Value((less(a2_102602, Value(1.05), 0) ? 1.0 : (-1.0)))); t261042->put(NM(289), Value(0.0)); copyInto(t261042, o_102603); Value{t261042}; })}; call(G.man2_5182, undefined, t261041, uint32_t(4)); });
}
// function 165794
Value w19865(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102709 = c[0]; 
(void)({ const Value t261246 = p2_102709; ({ const Value t261247[] = {Value(0.0), Value((-0.02)), Value(0.02), Value(0.0), TX(1644), Value(0.005)}; invoke(t261246, NM(94), SITE(170596), t261247, uint32_t(6)); }); });
(void)({ const Value t261248 = p2_102709; ({ const Value t261249[] = {Value(0.0), Value((-0.04)), Value(function(w19866, "", 1, {}, 2)), Value(0.25)}; invoke(t261248, NM(410), SITE(170597), t261249, uint32_t(4)); }); });
(void)({ const Value t261250 = p2_102709; ({ const Value t261251[] = {listed({listed({Value((-0.004)), Value((-0.03))}), listed({Value((-0.03)), Value((-0.09))})}), TX(16960), Value(0.005)}; invoke(t261250, NM(168), SITE(170598), t261251, uint32_t(3)); }); });
(void)({ const Value t261252 = p2_102709; ({ const Value t261253[] = {Value((-0.056)), Value((-0.15)), Value(0.05), Value(0.062), TX(17537), G.INK22_5224, Value(0.006), Value(0.002)}; invoke(t261252, NM(108), SITE(170599), t261253, uint32_t(8)); }); });
(void)({ const Value t261254 = p2_102709; ({ const Value t261255[] = {TX(4456), Value((-0.031)), Value((-0.136)), Value(0.034), TX(17243)}; invoke(t261254, NM(104), SITE(170600), t261255, uint32_t(5)); }); });
return undefined;
}
// coatIn 166192
Value w19919(const Call& c) { (void)c;     Value v_102836 = c[0]; 
return (truthy(({ const Value t261751 = regex(TX(13240), ""); ({ const Value t261752[] = {v_102836}; invoke(t261751, NM(196), SITE(171135), t261752, uint32_t(1)); }); })) ? Value(num(v_102836)) : v_102836);
}
// near12 166194
Value w19920(const Call& c) { (void)c;     Value v_102837 = c[0]; 
return ({ const Value t261753 = Value((less(v_102837, Value(1000.0), 3) ? (Jround((num(v_102837) / 1000.0)) * 1000.0) : (less(v_102837, Value(100.0), 3) ? (Jround((num(v_102837) / 10.0)) * 10.0) : Jround(num(v_102837))))); ({ const Value t261754[] = {TX(1821)}; invoke(t261753, NM(1434), SITE(171136), t261754, uint32_t(1)); }); });
}
// function 166651
Value w19989(const Call& c) { Globals& G = *now_; (void)c;   const Value e_102945 = c.fn->held_()[0];  Value c2_102956 = c[0]; 
return ({ const Value t262399 = get(e_102945, NM(60), SITE(171865)); ({ const Value t262400[] = {({ const Value t262401[] = {get(c2_102956, NM(92), SITE(171866))}; call(G.ours2_4421, undefined, t262401, uint32_t(1)); })}; invoke(t262399, NM(249), SITE(171867), t262400, uint32_t(1)); }); });
}
// function 166680
Value w20006(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_102987 = c[0]; 
return ({ const Value t262483 = self; ({ const Value t262484[] = {c2_102987}; invoke(t262483, NM(1364), SITE(171948), t262484, uint32_t(1)); }); });
}
// function 166758
Value w20051(const Call& c) { (void)c;   const Value q2_103077 = c.fn->held_()[0];  Value a2_103080 = c[0]; Value c2_103081 = c[1]; 
return (({ double t262828 = std::fabs((num(get(c2_103081, NM(2004), SITE(172279))) - num(q2_103077))); (t262828 < (std::fabs((num(get(a2_103080, NM(2004), SITE(172280))) - num(q2_103077))) - 1e-9)); }) ? c2_103081 : a2_103080);
}
// function 166843
Value w20090(const Call& c) { (void)c;     Value g_103177 = c[0]; 
return ({ Value t263039; t263039 = ({ const Value t263040 = get(g_103177, NM(73), SITE(172514)); if (t263040.none()) goto L263038; lengthOf(t263040, SITE(172515)); }); L263038: t263039; });
}
// talks 168219
Value w20275(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t264075[] = {TX(18100), TX(18101), G.TALK_4257, get(get(G.S36_5332, NM(2233), SITE(173482)), NM(2233), SITE(173483))}; call(G.ask_5475, undefined, t264075, uint32_t(4)); }), (truthy(get(get(G.S36_5332, NM(2233), SITE(173488)), NM(2233), SITE(173489))) ? ({ Value t264078 = ({ const Value t264076[] = {TX(18102), TX(18103), G.WHO_4259, get(get(G.S36_5332, NM(2233), SITE(173484)), NM(891), SITE(173485))}; call(G.ask_5475, undefined, t264076, uint32_t(4)); }); add(t264078, ({ const Value t264077[] = {TX(18104), TX(18105), G.WILD4_4258, get(get(G.S36_5332, NM(2233), SITE(173486)), NM(1023), SITE(173487))}; call(G.ask_5475, undefined, t264077, uint32_t(4)); })); }) : TX(26)), ({ const Value t264079[] = {TX(18106), TX(18107), listed({TX(18108), TX(18109), TX(18110), TX(18111)}), get(get(G.S36_5332, NM(2233), SITE(173490)), NM(1662), SITE(173491))}; call(G.ask_5475, undefined, t264079, uint32_t(4)); })});
}
// sound 168254
Value w20298(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t264245[] = {TX(985), TX(18068), ({ const Value t264246[] = {Value(1.0)}; call(G.ears3_5440, undefined, t264246, uint32_t(1)); }), get(G.S36_5332, NM(705), SITE(173667))}; call(G.ask_5475, undefined, t264245, uint32_t(4)); }), ({ const Value t264247[] = {TX(4935), TX(18229), get(G.S36_5332, NM(2284), SITE(173668)), Value(1.4)}; call(G.slide2_5479, undefined, t264247, uint32_t(4)); }), ({ const Value t264250 = ({ const Value t264248 = listed({listed({TX(1342), TX(18230)}), listed({TX(2874), TX(18220)}), listed({TX(2686), TX(18231)}), listed({TX(2995), TX(18232)}), listed({TX(2599), TX(18233)}), listed({TX(788), TX(18234)}), listed({TX(2701), TX(18235)}), listed({TX(18236), TX(18237)}), listed({TX(4450), TX(18238)}), listed({TX(13778), TX(18239)}), listed({TX(168), TX(18240)}), listed({TX(309), TX(18241)}), listed({TX(735), TX(18242)}), listed({TX(3638), TX(18243)}), listed({TX(18244), TX(18245)}), listed({TX(1127), TX(18246)})}); ({ const Value t264249[] = {Value(function(w20299, "", 1, {}, 2))}; invoke(t264248, NM(41), SITE(173669), t264249, uint32_t(1)); }); }); ({ const Value t264251[] = {TX(26)}; invoke(t264250, NM(42), SITE(173670), t264251, uint32_t(1)); }); }), ({ const Value t264252[] = {TX(18247), TX(18248), listed({TX(18202), TX(18249)}), get(G.S36_5332, NM(2290), SITE(173671)), TX(18250)}; call(G.ask_5475, undefined, t264252, uint32_t(5)); }), call(G.talks_5477, undefined, nullptr, uint32_t(0))});
}
// sky 168352
Value w20340(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t264499(G.SKYSET_5499); t264499.next();) { Value k_103476 = t264499.now();
(void)({ const Value t264500 = G.tour_5510; ({ const Value t264501[] = {k_103476, element(G.TOUR_4327, k_103476)}; invoke(t264500, NM(427), SITE(173873), t264501, uint32_t(2)); }); });
}
(void)({ const Value t264502 = G.tour_5510; invoke(t264502, NM(350), SITE(173874), nullptr, uint32_t(0)); });
return undefined;
}
// worth2 168381
Value w20361(const Call& c) { (void)c;     Value i_103489 = c[0]; 
return Value((!equal(get(get(i_103489, NM(2316), SITE(173962)), NM(64), SITE(173963)), TX(735)) ? num(get(i_103489, NM(475), SITE(173958))) : (less(get(i_103489, NM(475), SITE(173961)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t264581 = Value(Jpow(2.0, num(get(i_103489, NM(475), SITE(173959))))); ({ const Value t264582[] = {Value(3.0)}; invoke(t264581, NM(157), SITE(173960), t264582, uint32_t(1)); }); })))));
}
// function 168917
Value w20443(const Call& c) { (void)c;   const Value d_103563 = c.fn->held_()[0];  Value e_103566 = c[0]; 
return ({ const Value t265031 = ({ const Value t265024 = d_103563; !truthy(t265024) ? t265024 : lengthOf(({ const Value t265022 = global(NM(2), SITE(174323)); ({ const Value t265023[] = {d_103563}; invoke(t265022, NM(421), SITE(174324), t265023, uint32_t(1)); }); }), SITE(174325)); }); !truthy(t265031) ? t265031 : Value(({ Value t265030 = ({ const Value t265025 = global(NM(2406), SITE(174326)); ({ const Value t265026[] = {({ Obj* t265027 = object(1); copyInto(t265027, get(e_103566, NM(2316), SITE(174327))); Value{t265027}; })}; invoke(t265025, NM(2407), SITE(174328), t265026, uint32_t(1)); }); }); equal(t265030, ({ const Value t265028 = global(NM(2406), SITE(174329)); ({ const Value t265029[] = {d_103563}; invoke(t265028, NM(2407), SITE(174330), t265029, uint32_t(1)); }); })); })); });
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)w86, "leafwork.js:31 function"},
{(const void*)f125, "germanykit.js:59 cover"},
{(const void*)f160, "germanyview.js:106 f0"},
{(const void*)f175, "germanyview.js:120 x"},
{(const void*)f186, "germanydom.js:22 cathedral"},
{(const void*)w222, "window.js:7 goods"},
{(const void*)f228, "window.js:11 man4"},
{(const void*)w253, "germanyland.js:130 function"},
{(const void*)f275, "road.js:71 level_"},
{(const void*)w400, "road.js:208 function"},
{(const void*)w434, "roadcars.js:72 function"},
{(const void*)w445, "roadcars.js:99 function"},
{(const void*)w487, "figure.js:144 function"},
{(const void*)w586, "figure.js:202 gun"},
{(const void*)w591, "figure.js:202 pad"},
{(const void*)f622, "fauna.js:180 lower2"},
{(const void*)w705, "nature.js:22 function"},
{(const void*)f712, "roadyard.js:26 hits"},
{(const void*)w721, "stationroom.js:15 function"},
{(const void*)w767, "roadstop.js:34 X"},
{(const void*)w816, "restplace.js:40 function"},
{(const void*)w819, "restplace.js:41 function"},
{(const void*)w827, "restplace.js:49 function"},
{(const void*)w880, "stationlocal.js:64 function"},
{(const void*)w1109, "stationwild.js:39 function"},
{(const void*)w1194, "stationwild.js:65 function"},
{(const void*)w1248, "stationrest.js:63 function"},
{(const void*)g1288, "stationmoonrest.js:23 function"}, {(const void*)w1288, "stationmoonrest.js:23 function"},
{(const void*)g1327, "stationplays.js:18 pee"}, {(const void*)w1327, "stationplays.js:18 pee"},
{(const void*)w1412, "stationmoon.js:35 function"},
{(const void*)f1503, "bodylight.js:68 pic2"},
{(const void*)w1622, "carart.js:1403 function"},
{(const void*)f1671, "clouds.js:54 is"},
{(const void*)f1703, "weather.js:182 sunAt"},
{(const void*)w1817, "roadpaint.js:48 function"},
{(const void*)w1856, "roadpaint.js:81 function"},
{(const void*)w1884, "light.js:56 function"},
{(const void*)f1922, "roadview.js:136 lightning"},
{(const void*)f2007, "roadview.js:425 winter3"},
{(const void*)w2111, "roadview.js:634 function"},
{(const void*)f2137, "roadview.js:687 self2"}, {(const void*)w2137, "roadview.js:687 self2"},
{(const void*)w2150, "roadview.js:727 function"},
{(const void*)f2161, "roadview.js:166 onGround"}, {(const void*)w2161, "roadview.js:166 onGround"},
{(const void*)f2229, "roadview.js:292 fore2"},
{(const void*)f2415, "nevadaland.js:86 area5"},
{(const void*)f2530, "africahouses.js:33 fire2"},
{(const void*)w2606, "stalls.js:55 function"},
{(const void*)f2628, "asiaview.js:81 lo"},
{(const void*)w2641, "asiaview.js:103 function"},
{(const void*)w2743, "asiaplaces.js:117 function"},
{(const void*)f2762, "africaplaces.js:35 at14"},
{(const void*)f2778, "africaplaces.js:72 r"}, {(const void*)w2778, "africaplaces.js:72 r"},
{(const void*)w2817, "floridaview.js:85 function"},
{(const void*)f2920, "moonlock.js:33 P14"},
{(const void*)f2937, "moonlock.js:69 P14"},
{(const void*)w3021, "mooncity.js:108 function"},
{(const void*)f3095, "mooncity.js:185 crane"},
{(const void*)f3109, "mooncity.js:199 lining"},
{(const void*)w3118, "mooncity.js:211 function"},
{(const void*)w3147, "mooncity.js:247 css"},
{(const void*)f3189, "moonlockview.js:66 roof"},
{(const void*)w3347, "japantokyo.js:58 function"},
{(const void*)w3363, "japantokyo.js:95 function"},
{(const void*)f3511, "japansights.js:68 flag2"},
{(const void*)w3517, "japansights.js:83 function"},
{(const void*)f3536, "japanplaces.js:11 W8"},
{(const void*)f3564, "mould.js:11 at14"},
{(const void*)f3565, "mould.js:11 go4"},
{(const void*)w3782, "mend.js:22 function"},
{(const void*)w3853, "form3.js:125 function"},
{(const void*)w3940, "houses.js:13 function"},
{(const void*)f3970, "houses.js:42 build5"},
{(const void*)f4118, "tokyo.js:35 hh"}, {(const void*)w4118, "tokyo.js:35 hh"},
{(const void*)f4251, "solid.js:34 X"},
{(const void*)f4276, "solid.js:55 card3"},
{(const void*)w4279, "solid.js:57 function"},
{(const void*)w4309, "solid.js:70 function"},
{(const void*)w4357, "solid.js:116 function"},
{(const void*)w4482, "moonview.js:28 function"},
{(const void*)w4602, "radio.js:24 function"},
{(const void*)w4698, "builder.js:45 begin"},
{(const void*)f4761, "story.js:530 ctx"}, {(const void*)w4761, "story.js:530 ctx"},
{(const void*)w4809, "career.js:274 function"},
{(const void*)w4889, "career.js:661 function"},
{(const void*)w4950, "career.js:816 function"},
{(const void*)w5038, "shoprudy.js:15 function"},
{(const void*)w5069, "shoprudy.js:39 function"},
{(const void*)f5138, "shopunder.js:35 pipe3"},
{(const void*)w5162, "shopollie.js:58 function"},
{(const void*)w5166, "shopollie.js:62 function"},
{(const void*)w5198, "shopollie.js:92 function"},
{(const void*)w5267, "shopdrive.js:47 function"},
{(const void*)w5387, "shopshed.js:143 view"},
{(const void*)w5417, "shopshed.js:193 function"},
{(const void*)w5579, "shopacts.js:47 function"},
{(const void*)w5589, "shopacts.js:56 function"},
{(const void*)w6052, "draw.js:59 layer"},
{(const void*)w6119, "draw.js:212 function"},
{(const void*)f6120, "draw.js:214 X"},
{(const void*)w6140, "draw.js:249 draw"},
{(const void*)w6204, "dials2.js:152 function"},
{(const void*)w6301, "dials2.js:392 function"},
{(const void*)w6424, "dials.js:235 X"},
{(const void*)w6493, "dials.js:360 T"},
{(const void*)w6554, "dials.js:417 function"},
{(const void*)w6622, "germanykit.js:68 mirrorPx"},
{(const void*)w6730, "germanyview.js:101 function"},
{(const void*)w6751, "germanchurches.js:26 draw"},
{(const void*)w6993, "germanysights.js:116 brickchurch"},
{(const void*)w7063, "germanyland.js:59 quay"},
{(const void*)w7224, "road.js:219 snowAt"},
{(const void*)w7238, "roadcars.js:5 P2"},
{(const void*)w7282, "roadhorn.js:44 mind"},
{(const void*)w7288, "roadhorn.js:62 flash"},
{(const void*)f7317, "roadfast.js:29 W0"},
{(const void*)w7355, "roadclose.js:11 rnd"},
{(const void*)w7428, "roadroom.js:53 function"},
{(const void*)f7455, "roadhand.js:52 ok2"},
{(const void*)w7468, "roadhand.js:82 home"},
{(const void*)w7560, "figure.js:43 sip"},
{(const void*)w7651, "figure.js:135 steady"},
{(const void*)w7670, "fauna.js:110 STRIDE"},
{(const void*)w7674, "fauna.js:114 function"},
{(const void*)w7711, "roadbeasts.js:40 veil"},
{(const void*)w7774, "roadyard.js:41 inLane"},
{(const void*)w7901, "restplace.js:30 function"},
{(const void*)g8034, "stationplays.js:107 function"}, {(const void*)w8034, "stationplays.js:107 function"},
{(const void*)w8107, "stationlife.js:92 prop"},
{(const void*)w8136, "stationlife.js:113 follow"},
{(const void*)w8258, "stationlife.js:255 chair"},
{(const void*)w8271, "stationlife.js:256 guitarcase"},
{(const void*)w8287, "stationlife.js:257 trolley"},
{(const void*)w8310, "roadsky.js:40 come"},
{(const void*)w8452, "carart.js:1319 function"},
{(const void*)w8519, "shopthings.js:1 hubclock"},
{(const void*)w8746, "weather.js:40 constructor"},
{(const void*)w8857, "wild.js:146 function"},
{(const void*)w8890, "weatherview.js:83 function"},
{(const void*)w9113, "roaddust.js:49 paint"},
{(const void*)w9174, "stills.js:21 drop"},
{(const void*)w9273, "alpssights.js:44 woodbridge"},
{(const void*)w9280, "alpssights.js:55 palewall"},
{(const void*)w9307, "alpssights.js:100 function"},
{(const void*)w9426, "alpsregions.js:14 species"},
{(const void*)w9430, "alpsregions.js:32 species"},
{(const void*)w9474, "alpslittles.js:53 carver"},
{(const void*)w9643, "nevadaview.js:271 tortoise"},
{(const void*)w9649, "nevadaview.js:276 dogs"},
{(const void*)w9805, "nevadathird.js:20 species"},
{(const void*)w9835, "nevadasights.js:27 saltworks"},
{(const void*)w9878, "nevadasights.js:79 function"},
{(const void*)w9966, "nevadalittles.js:14 manAt"},
{(const void*)w10109, "nevadacity.js:5 kit4"},
{(const void*)w10117, "nevadacity.js:11 bulbs"},
{(const void*)w10167, "nevadacity.js:115 function"},
{(const void*)w10198, "africaplants.js:7 cushion"},
{(const void*)w10243, "africaplants.js:32 fever"},
{(const void*)w10492, "stalls.js:22 function"},
{(const void*)w10593, "asiaview.js:33 set6"},
{(const void*)w10626, "asiaview.js:106 towering"},
{(const void*)w10635, "asiaview.js:197 mirrorOf"},
{(const void*)w10710, "asiaview.js:342 buffalojam"},
{(const void*)w10713, "asiaview.js:346 waterlights"},
{(const void*)f10786, "asiaplaces.js:174 H6"}, {(const void*)w10786, "asiaplaces.js:174 H6"},
{(const void*)w10802, "asiaplaces.js:193 function"},
{(const void*)w10806, "asiaplaces.js:199 teakhall"},
{(const void*)w11059, "asiabazaar.js:17 greens"},
{(const void*)w11167, "floridaview.js:9 P27"},
{(const void*)w11237, "floridaview.js:169 function"},
{(const void*)w11525, "floridaplaces.js:278 function"},
{(const void*)w11573, "floridacity.js:57 ok"},
{(const void*)w11609, "florida.js:68 function"},
{(const void*)w11698, "moonstamp.js:30 text"},
{(const void*)w11767, "moontown.js:51 hives"},
{(const void*)w11797, "moontown.js:84 swing"},
{(const void*)w11829, "moontown.js:134 function"},
{(const void*)w11895, "mooncity.js:241 ground"},
{(const void*)w12015, "moonstation.js:72 roof"},
{(const void*)w12061, "dreamview.js:116 bigdig"},
{(const void*)w12069, "dreamview.js:122 bigdome"},
{(const void*)w12127, "japankit.js:16 maple"},
{(const void*)w12131, "japankit.js:16 koi"},
{(const void*)w12149, "japankit.js:48 halo4"},
{(const void*)w12172, "japankit.js:93 crown2"},
{(const void*)w12197, "japankit.js:121 placeOf"},
{(const void*)w12211, "japantokyo.js:18 function"},
{(const void*)w12365, "japanplaces.js:101 foxes"},
{(const void*)w12433, "japanlittles.js:84 salarymen"},
{(const void*)w12469, "japanlittles.js:119 ama"},
{(const void*)w12531, "japan.js:4 eve4"},
{(const void*)w12568, "japan.js:86 species"},
{(const void*)w12599, "stamps.js:19 paint"},
{(const void*)f12607, "stamps.js:27 size2"},
{(const void*)w12640, "gallery.js:5 near8"},
{(const void*)w12714, "sites.js:22 at"},
{(const void*)w12855, "sites.js:230 function"},
{(const void*)w12859, "sites.js:232 function"},
{(const void*)w12881, "mend.js:8 function"},
{(const void*)w12906, "close.js:9 cell"},
{(const void*)w12935, "close.js:41 kit"},
{(const void*)f13017, "moon.js:80 wr"},
{(const void*)f13031, "moon.js:99 at14"}, {(const void*)w13031, "moon.js:99 at14"},
{(const void*)w13047, "moon.js:113 dome"},
{(const void*)w13135, "moon.js:149 function"},
{(const void*)w13176, "moon.js:193 measure"},
{(const void*)f13192, "moon.js:212 quad2"},
{(const void*)f13205, "moon.js:226 here3"},
{(const void*)w13211, "moon.js:232 v"},
{(const void*)w13239, "form3.js:95 mid22"},
{(const void*)w13248, "houses.js:6 recolour"},
{(const void*)w13279, "lineup.js:25 call"},
{(const void*)w13419, "scene.js:90 function"},
{(const void*)w13598, "scene.js:274 function"},
{(const void*)w13633, "sky.js:55 step"},
{(const void*)w13663, "pen.js:30 function"},
{(const void*)w13678, "solid.js:4 hex6"},
{(const void*)w13680, "solid.js:5 line4"},
{(const void*)w13735, "traffic.js:113 livery"},
{(const void*)w13841, "traffic.js:293 lid"},
{(const void*)w13886, "traffic.js:374 nose"},
{(const void*)w13896, "traffic.js:409 first"},
{(const void*)w13953, "traffic.js:500 first"},
{(const void*)w13964, "traffic.js:510 function"},
{(const void*)w13994, "traffic.js:578 first"},
{(const void*)w14144, "eight.js:630 dash"},
{(const void*)w14154, "young.js:5 function"},
{(const void*)f14173, "young.js:17 h4"},
{(const void*)w14239, "young.js:543 rear"},
{(const void*)w14347, "icons.js:13 on2"},
{(const void*)w14417, "cars3.js:8 rocker"},
{(const void*)w14443, "cars3.js:199 dash"},
{(const void*)w14460, "cars3.js:377 bonnet"},
{(const void*)w14464, "cars3.js:395 draw"},
{(const void*)w14473, "cars2.js:3 lens"},
{(const void*)w14536, "groupc.js:184 bonnet"},
{(const void*)f14592, "hoods.js:80 q2"},
{(const void*)w14607, "hoods.js:99 draw"},
{(const void*)w14712, "mirror.js:17 at"},
{(const void*)w14886, "view.js:5 unit2"},
{(const void*)w15016, "clocks.js:123 function"},
{(const void*)f15020, "clocks.js:156 side7"},
{(const void*)w15050, "clocks.js:232 angle"},
{(const void*)f15089, "room.js:13 tan"},
{(const void*)w15103, "room.js:32 strip"},
{(const void*)w15465, "scene.js:654 rings"},
{(const void*)w15495, "crash.js:84 crush"},
{(const void*)w15517, "ride.js:5 warm12"},
{(const void*)f15572, "strip.js:36 m3"},
{(const void*)w15595, "order.js:4 function"},
{(const void*)w15600, "order.js:5 function"},
{(const void*)w15797, "crowd.js:289 function"},
{(const void*)w15804, "surroundlife.js:6 lim3"},
{(const void*)w15930, "surroundlife.js:135 function"},
{(const void*)w15989, "surroundlife.js:197 function"},
{(const void*)w16026, "surroundlife.js:211 function"},
{(const void*)w16042, "surround.js:43 function"},
{(const void*)w16133, "surround.js:138 function"},
{(const void*)w16264, "station.js:37 function"},
{(const void*)w16280, "station.js:70 call"},
{(const void*)w16429, "announcer.js:59 function"},
{(const void*)w16456, "announcer.js:90 function"},
{(const void*)f16578, "venue.js:51 height"}, {(const void*)w16578, "venue.js:51 height"},
{(const void*)w16614, "venue.js:112 part"},
{(const void*)f16623, "venue.js:114 PY"}, {(const void*)w16623, "venue.js:114 PY"},
{(const void*)w16631, "venue.js:121 function"},
{(const void*)w16711, "tour.js:21 constructor"},
{(const void*)w16814, "hello.js:22 draw"},
{(const void*)w16826, "pad.js:27 find"},
{(const void*)w16990, "story.js:246 act"},
{(const void*)w17056, "story.js:353 lines"},
{(const void*)w17283, "career.js:434 quick"},
{(const void*)w17289, "career.js:453 function"},
{(const void*)w17316, "career.js:463 ok"},
{(const void*)w17338, "career.js:469 title"},
{(const void*)w17372, "career.js:521 week"},
{(const void*)w17433, "career.js:568 sit"},
{(const void*)w17458, "career.js:603 next"},
{(const void*)w17543, "career.js:907 function"},
{(const void*)w17595, "career.js:948 function"},
{(const void*)w17611, "career.js:957 function"},
{(const void*)w17681, "careerrun.js:18 constructor"},
{(const void*)w17695, "careerrun.js:41 function"},
{(const void*)w17700, "careerrun.js:54 over"},
{(const void*)w17796, "shopcar.js:5 constructor"},
{(const void*)w17874, "shopollie.js:1 PARK"},
{(const void*)w17943, "shopollie.js:82 posts2"},
{(const void*)w18015, "shopollie.js:177 at"},
{(const void*)w18041, "shopollie.js:183 function"},
{(const void*)w18122, "shopdrive.js:59 function"},
{(const void*)w18289, "shopshed.js:5 rng6"},
{(const void*)w18399, "shopshed.js:177 function"},
{(const void*)w18533, "shoplife.js:40 function"},
{(const void*)w18636, "shopsound.js:33 function"},
{(const void*)w18665, "shop.js:19 enter"},
{(const void*)w19038, "firstevening.js:36 constructor"},
{(const void*)w19069, "firstevening.js:94 place"},
{(const void*)w19185, "tin.js:91 function"},
{(const void*)w19233, "lastweek.js:66 function"},
{(const void*)w19245, "lastweek.js:87 function"},
{(const void*)w19356, "weekcard.js:121 back"},
{(const void*)w19526, "storyart.js:58 function"},
{(const void*)w19532, "storyart.js:61 function"},
{(const void*)w19582, "storyart.js:94 function"},
{(const void*)w19627, "storyart.js:114 railheld"},
{(const void*)w19659, "storyart.js:129 dusk"},
{(const void*)w19664, "storyart.js:131 salt"},
{(const void*)w19682, "storyart.js:143 FAR12"},
{(const void*)w19734, "storyart.js:171 live"},
{(const void*)w19735, "storyart.js:171 function"},
{(const void*)w19830, "storyart.js:202 function"},
{(const void*)w19865, "storyart.js:214 function"},
{(const void*)w19919, "careerview.js:8 coatIn"},
{(const void*)w19920, "careerview.js:11 near12"},
{(const void*)w19989, "careerview.js:139 function"},
{(const void*)w20006, "careerview.js:156 function"},
{(const void*)w20051, "careerview.js:197 function"},
{(const void*)w20090, "careerview.js:245 function"},
{(const void*)w20275, "main.js:303 talks"},
{(const void*)w20298, "main.js:322 sound"},
{(const void*)w20340, "main.js:356 sky"},
{(const void*)w20361, "main.js:368 worth2"},
{(const void*)w20443, "main.js:443 function"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
